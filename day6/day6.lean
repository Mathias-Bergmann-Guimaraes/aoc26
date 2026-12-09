
import Std
open Std

def parseLine(line: String): Nat × (Std.HashSet Nat) :=
  let input := line.splitOn "-"
  match input with
  | node :: neighbours =>
    let parsedNeighbors := (neighbours[0]!.splitOn ",")
    let natNeighbours: Std.HashSet Nat := Std.HashSet.ofList (parsedNeighbors.map (fun x => x.toNat!))
    (node.toNat!, natNeighbours)
  | [] => (0, {})


def parseInput (input: List String): Std.HashMap Nat (Std.HashSet Nat) :=
  input.foldl
  (fun (acc: (Std.HashMap Nat (Std.HashSet Nat))) line => acc.insert (parseLine line).1 (parseLine line).2)
  {}

def normalize (allEdges: (Std.HashMap Nat (Std.HashSet Nat))): Std.HashMap Nat (Std.HashSet Nat) :=
  normalizeEdges allEdges.toList allEdges
  where normalizeEdges allEdges seen :=
  match allEdges with
  | currentEdge :: tl =>
    let node := currentEdge.1
    let newNeighbours := currentEdge.2
    let newSeen := newNeighbours.fold
      (fun acc neighbour => if (acc.contains neighbour) then
        acc.modify neighbour (fun knownNeighbours => knownNeighbours.insert node)
      else
        acc.insert neighbour {node})
      seen
    normalizeEdges tl newSeen
  | [] => seen


def findCorners (allEdges: (Std.HashMap Nat (Std.HashSet Nat))): (Std.HashSet Nat) :=
  allEdges.fold
    (fun (acc: Std.HashSet Nat) node neighbours => if neighbours.size == 2 then acc.insert node else acc)
    {}


def isMiddleFound (foundCorners: List (Nat × Nat)): Bool :=
  (foundCorners.eraseDupsBy (fun (a, disA) (b, disB) => disA != disB)).length == 4

#eval isMiddleFound [(4,4), (2,4), (1,4), (8,4), (8,5)]

partial def bfs (start: Nat) (allEdges: (Std.HashMap Nat (Std.HashSet Nat))) : Std.HashSet (Nat × Nat) :=
  let queue := (Std.Queue.empty : Std.Queue (Nat × Nat)).enqueue (start, 0)
  go queue allEdges {start}
  where go (queue: Std.Queue (Nat × Nat)) (allEdges: (Std.HashMap Nat (Std.HashSet Nat))) (visitedNodes: Std.HashSet Nat) :=
    let currrentNode := queue.dequeue?
    match currrentNode with
    | none => {}
    | some ((node, dist), rest) =>
      let fresh := allEdges[node]!.fold
        (fun (acc: List Nat) x => if visitedNodes.contains x then acc else x :: acc) []
      let newVisited := fresh.foldl (fun s x => s.insert x) visitedNodes
      let newQueue := rest.enqueueAll (fresh.map (fun x => (x, dist + 1)))
      (go newQueue allEdges newVisited).insert (node, dist)


partial def solve1 (allEdges: (Std.HashMap Nat (Std.HashSet Nat))) (cornerVertices: (HashSet Nat)) :=
  let temp := cornerVertices.fold
    (fun acc x => acc ++ (bfs x allEdges).toList)
    []

  -- temp.map (fun x => (temp.filter (fun y => y == x)))
  temp.foldl (fun acc x => if (temp.filter (fun y => y == x)).length == 4 then (x.1) else acc) 0


def subAbs (a b: Nat): Nat :=
  if a<b then a-b else b-a


def manhattan (a b : Int × Int) : Nat :=
  (a.1 - b.1).natAbs + (a.2 - b.2).natAbs

-- all integer points at exactly manhattan distance d from c
def diamond (c : Int × Int) (d : Nat) : List (Int × Int) :=
  (List.range (2 * d + 1)).flatMap fun (i : Nat) =>
    let dx : Int := Int.ofNat i - d
    let dy : Int := (d : Int) - dx.natAbs
    if dy == 0 then [(c.1 + dx, c.2)]
    else [(c.1 + dx, c.2 + dy), (c.1 + dx, c.2 - dy)]

-- solves |xi - xA| + |yi - yA| = disi for every anchor ((xi, yi), disi):
-- walk the diamond of the anchor with the smallest distance, keep points matching all others
def locate (anchors : List ((Int × Int) × Nat)) : List (Int × Int) :=
  match anchors.mergeSort (fun a b => a.2 ≤ b.2) with
  | [] => []
  | (c, d) :: rest =>
    (diamond c d).filter fun p => rest.all fun (q, dq) => manhattan p q == dq

#eval locate [((0, 0), 4), ((5, 0), 5), ((0, 5), 5)]  -- [(2, 2)]

def solve2 (searchID: Nat) (allEdges: (Std.HashMap Nat (Std.HashSet Nat))) (knownCoordinates: Std.HashMap Nat (Nat × Nat)) : List (Int × Int) :=
  let temp := bfs searchID allEdges
  let anchors := temp.toList.filterMap fun (p, dist) =>
    knownCoordinates[p]?.map fun (x, y) => (((x : Int), (y : Int)), dist)
  locate anchors

-- BFS result as node -> distance
def toDistMap (s : Std.HashSet (Nat × Nat)) : Std.HashMap Nat Int :=
  s.fold (fun acc (n, d) => acc.insert n (d : Int)) {}

-- (row, col) of every node in the square grid, measured from two adjacent corners A and B:
--   distA = row + col,  distB = row + (side - col)
def gridPositions (allEdges : Std.HashMap Nat (Std.HashSet Nat)) : Std.HashMap Nat (Int × Int) :=
  let corners := (findCorners allEdges).toList
  let a := corners.head!
  let distA := toDistMap (bfs a allEdges)
  let side : Int := (distA.fold (fun m _ d => max m d) 0) / 2
  let b := (corners.find? fun c => distA[c]? == some side).get!
  let distB := toDistMap (bfs b allEdges)
  distA.fold (fun acc n da =>
    let db := distB[n]!
    acc.insert n ((da + db - side) / 2, (da - db + side) / 2)) {}

-- the 8 ways to rotate / mirror a grid
def orientations : List (Int × Int → Int × Int) :=
  [fun (r, c) => (r, c),  fun (r, c) => (r, -c),  fun (r, c) => (-r, c),  fun (r, c) => (-r, -c),
   fun (r, c) => (c, r),  fun (r, c) => (c, -r),  fun (r, c) => (-c, r),  fun (r, c) => (-c, -r)]

-- find the rotation + shift that puts the known lights at their given coordinates,
-- then apply it to searchID
def solve2Grid (searchID : Nat) (allEdges : Std.HashMap Nat (Std.HashSet Nat))
    (knownCoordinates : Std.HashMap Nat (Nat × Nat)) : List (Int × Int) :=
  let grid := gridPositions allEdges
  let known := knownCoordinates.toList.map fun (n, (x, y)) => (grid[n]!, ((x : Int), (y : Int)))
  match known with
  | [] => []
  | (g0, w0) :: _ =>
    (orientations.filterMap fun f =>
      let t := (w0.1 - (f g0).1, w0.2 - (f g0).2)
      let place := fun g => ((f g).1 + t.1, (f g).2 + t.2)
      if known.all (fun (g, w) => place g == w) then some (place grid[searchID]!) else none).eraseDups




def readInput (path : System.FilePath) : IO (List (String)) := do
  let lines ← IO.FS.lines path
  return lines.toList


#eval do
  let input ← readInput "day6/test1.txt"
  return parseInput input

#eval do
  let input ← readInput "day6/test1.txt"
  return normalize (parseInput input)

#eval do
  let input ← readInput "day6/test1.txt"
  return findCorners (normalize (parseInput input))

#eval do
  let input ← readInput "day6/test1.txt"
  let parsedInput := normalize (parseInput input)
  let corners := findCorners (normalize (parseInput input))
  return solve1 parsedInput corners

#eval do
  let input ← readInput "day6/test1.txt"
  let parsedInput := normalize (parseInput input)
  let knownCoordinates := (((Std.HashMap.insert {} 1 (11, 20)).insert 2 (10,22)).insert 3 (12,20))
  return solve2 7 parsedInput knownCoordinates

#eval do
  let input ← readInput "day6/input.txt"
  let parsedInput := normalize (parseInput input)
  let knownCoordinates := (((Std.HashMap.insert {} 1 (47, 30)).insert 2 (29,59)).insert 3 (56,35))
  return solve2Grid 2026 parsedInput knownCoordinates

#eval do
  let input ← readInput "day6/input.txt"
  let parsedInput := normalize (parseInput input)
  let corners := findCorners (normalize (parseInput input))
  -- return solve1 parsedInput corners


-- def main : IO Unit := do
--   let input ← readInput "day6/input.txt"
--   let graph := normalize (parseInput input)
--   let corners := findCorners graph
--   IO.println (solve1 graph corners)
