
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

partial def bfs (start: Nat) (allEdges: (Std.HashMap Nat (Std.HashSet Nat))) (cornerVertices: (HashSet Nat)): Nat :=
  let queue := (Std.Queue.empty : Std.Queue (Nat × Nat)).enqueue (start, 0)
  go queue allEdges cornerVertices [] {start}
  where go (queue: Std.Queue (Nat × Nat)) (allEdges: (Std.HashMap Nat (Std.HashSet Nat))) cornerVertices (foundCorners: List (Nat × Nat)) (visitedNodes: Std.HashSet Nat): Nat :=
    let currrentNode := queue.dequeue?
    match currrentNode with
    | none => 0
    | some (node, rest) =>
      let newQueue := rest.enqueueAll (allEdges[node.1]!.fold
        (fun (acc: List (Nat × Nat)) x =>
          if !(visitedNodes.contains x) then
            ((x, (node.2 + 1)) :: acc)
          else
            acc
        )
        {})
      let newFoundCorners :=  (allEdges[node.1]!.fold
      (fun (acc) neighbour =>
        if (cornerVertices.contains neighbour) && (foundCorners.filter (fun x => x.1 == neighbour)).isEmpty then
            ((neighbour, node.2 +1) :: acc)
        else
          acc
        )
        foundCorners)
      if isMiddleFound newFoundCorners then start else go newQueue allEdges cornerVertices newFoundCorners (visitedNodes.insert node.1)


def solve1 (allEdges: (Std.HashMap Nat (Std.HashSet Nat))) (cornerVertices: (HashSet Nat)) :=
  let temp := allEdges.filterMap (fun node _ => if (bfs node allEdges cornerVertices) != 0 then some node else none)
  temp.keys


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
  let input ← readInput "day6/input.txt"
  let parsedInput := normalize (parseInput input)
  let corners := findCorners (normalize (parseInput input))
  -- return solve1 parsedInput corners


def main : IO Unit := do
  let input ← readInput "day6/input.txt"
  let graph := normalize (parseInput input)
  let corners := findCorners graph
  IO.println (solve1 graph corners)
