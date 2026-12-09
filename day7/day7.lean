import Std
open Std


inductive Command where
| isAt (c: (Nat × Nat))
| isFrom (dif: (Int × Int)) (c: String)
| isBetween (c1 c2: String)
deriving Repr, BEq, Inhabited



def parseCoordinates (coordinates: String): (Nat × Nat) :=
  match coordinates.splitOn "," with
  | x :: y :: [] => (x.toNat!, y.toNat!)
  | _ => panic! s!"invalide coordinate{coordinates}"


#eval parseCoordinates "122,460"

def parseDifference (coordinates: String): (Int × Int) :=
  let noPlus := String.ofList (coordinates.toList.filter (fun x => x != '+'))
  match noPlus.splitOn "," with
  | x :: y :: [] => (x.toInt!, y.toInt!)
  | _ => panic! s!"invalide coordinate: {coordinates}"

def parseDifferenceInverse (coordinates: String): (Int × Int) :=
  let noPlus := String.ofList (coordinates.toList.filter (fun x => x != '+'))
  match noPlus.splitOn "," with
  | x :: y :: [] => (x.toInt! *-1, y.toInt! *-1)
  | _ => panic! s!"invalide coordinate: {coordinates}"

#eval parseDifference "-122,+460"
#eval parseDifferenceInverse "-122,+460"

def parseInput (line: String) : List (String × Command) :=
  match line.splitOn " " with
  | [x, "is", "at", c]  => [(x, Command.isAt (parseCoordinates c))]
  | [x, "is", d, "from", c]  => [(x, Command.isFrom (parseDifference d) c), (c, Command.isFrom (parseDifferenceInverse d) x)]
  | [x, "is", "between", y, "and", z]  => [(x , Command.isBetween y z)]
  | line => panic! s!"invalid input line: {line}"


partial def solve1 (input: List String) :=
  let allCommands := Std.HashMap.ofList (input.foldl (fun acc x => (acc.append (parseInput x))) [])
  go "QFFTF" allCommands
  where go (name: String) allCommands: (Nat × Nat) :=
    match allCommands[name]! with
    | Command.isAt c => c
    | Command.isFrom d c =>
      let res := (go c allCommands)
      ((res.1 + d.1).toNat, (res.2+ d.2).toNat)
    | Command.isBetween c1 c2 =>
      let resC1 := go c1 allCommands
      let resC2 := go c2 allCommands
      ((resC1.1 + resC2.1)/2, (resC1.2 + resC2.2)/2)

partial def solve2 (input: List String) :=
  let allCommands := (input.foldl (fun acc x => (acc.append (parseInput x))) [])
  allCommands
  -- go "X" allCommands
  -- where go (name: String) allCommands: (Nat × Nat) :=
  --   match allCommands[name]! with
  --   | Command.isAt c => c
  --   | Command.isFrom d c =>
  --     let res := (go c allCommands)
  --     ((res.1 + d.1).toNat, (res.2+ d.2).toNat)
  --   | Command.isBetween c1 c2 =>
  --     let resC1 := go c1 allCommands
  --     let resC2 := go c2 allCommands
  --     ((resC1.1 + resC2.1)/2, (resC1.2 + resC2.2)/2)

def readInput (path : System.FilePath) : IO (List String) := do
  let lines ← IO.FS.lines path
  return lines.toList

-- #eval do
--   let input ← readInput "day7/input.txt"
--   return solve1 input

#eval do
  let input ← readInput "day7/input.txt"
  return solve2 input
