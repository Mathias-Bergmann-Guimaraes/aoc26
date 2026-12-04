


def readInput (path : System.FilePath) : IO (List (List Char)) := do
  let lines ← IO.FS.lines path
  return lines.toList.map (fun a => a |> String.toList)


def markTheForest (grid: (List (List Char))) (last: (Nat × Nat)): List (Nat × Nat) :=
  match grid with
  | hdx::tl =>
    match hdx with
    | hdy::tly =>
      if hdy == '#' then
        last :: markTheForest (tly::tl) (last.1, last.2 + 1)
      else
        markTheForest (tly::tl) (last.1, last.2 + 1)
    | [] => markTheForest tl (last.1 + 1, 1)
  | _ => []

def searchForMissingTrees (grid: List (Nat × Nat)) (base: (Nat × Nat)) (topRight: (Nat × Nat)) : Bool :=
  let dif := topRight.2 - base.2
  if (grid.contains (base.1+dif, base.2)) && (grid.contains  (base.1+dif, topRight.2)) then
    True
  else
    False


def searchForMissingTreesDiagonal (grid: List (Nat × Nat)) (base: (Nat × Nat)) (nextCorner: (Nat × Nat)) : Bool :=
  if base.1 == nextCorner.1 then
    searchForMissingTrees grid base nextCorner
  else if (nextCorner.2 < base.2) then
    --ccw
    let difx := nextCorner.1 - base.1 --b
    let dify := base.2 - nextCorner.2 --a
    if (grid.contains (nextCorner.1 + dify, nextCorner.2 + difx)) && (grid.contains  (base.1+ dify, base.2 + difx)) then
      True
    else
      False
  else
    --cw
    let difx := nextCorner.1 - base.1
    let dify := nextCorner.2 - base.2
    if (grid.contains (nextCorner.1 + dify, nextCorner.2 - difx)) && (grid.contains  (base.1+dify, base.2 -difx)) then
      True
    else
      False

#eval do
  let input ← readInput "day3/test1.txt"
  let grid := markTheForest input (1,1)
  return searchForMissingTreesDiagonal grid (1,2) (4,1)


def getDiag (base: (Nat × Nat)) (corner: (Nat × Nat)): (Nat × Nat) :=
  if (corner.2 < base.2) then
    --ccw
    let difx := corner.1 - base.1 --b
    let dify := base.2 - corner.2 --a
    (base.1+ dify, base.2 + difx)
  else
    --cw
    let difx := corner.1 - base.1
    let dify := corner.2 - base.2
    (base.1+dify, base.2 -difx)

#eval getDiag (1,2) (2,5)

def eraseDiagonal (base: (Nat × Nat) ) (ls: List (Nat × Nat)): List (Nat × Nat) :=
  match ls with
  | [] => []
  | hd::tl => if (eraseDiagonal base tl).contains (getDiag base hd) then eraseDiagonal base tl else hd :: (eraseDiagonal base tl)

def searchTheForest (grid: List (Nat × Nat)) : Nat:=
  match grid with
  | [] => 0
  | (currentX, currentY)::currentTail =>
  -- part1
    -- let possibleTopRightTree := currentTail.filter (fun x => x.1 == currentX)
    -- let confirmedTopRightCornerOfSquare := possibleTopRightTree.filter (fun coordinate => (searchForMissingTrees currentTail (currentX, currentY) coordinate))
  --part 2
    let confirmedCorners := (currentTail.filter (fun coordinate => (searchForMissingTreesDiagonal grid (currentX, currentY) coordinate)))


    -- confirmedCorners.append (searchTheForest currentTail)
    (eraseDiagonal (currentX, currentY) confirmedCorners).length + searchTheForest currentTail

#eval do
  let input ← readInput "day3/test1.txt"
  let grid := markTheForest input (1,1)
  return searchTheForest grid

#eval do
  let input ← readInput "day3/input.txt"
  let grid := markTheForest input (1,1)
  return searchTheForest grid
