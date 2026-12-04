import Std
open Std

def readInput (path : System.FilePath) : IO (List Nat) := do
  let lines ← IO.FS.lines path
  return lines.toList.filterMap String.toNat?

def inclusions (list: List Nat): Std.HashMap Nat Nat :=
  list.foldl
    (fun acc a =>
      if acc.contains a then
        let oldValue := acc.get! a
        acc.insert a (oldValue + 1)
      else
        acc.insert a 1
      )
    {}


def topThree (map: Std.HashMap Nat Nat): List Nat :=
  let sortedMapAsList := map.toList.mergeSort (fun a b => a.2 > b.2)
  sortedMapAsList.filter (fun x => x.2 >= (sortedMapAsList[2]!.2))
  |> List.map (fun x => x.1)

def bottomThree (map: Std.HashMap Nat Nat): List Nat :=
  let sortedMapAsList := map.toList.mergeSort (fun a b => a.2 < b.2)
  sortedMapAsList.filter (fun x => x.2 <= (sortedMapAsList[2]!.2))
  |> List.map (fun x => x.1)

def listMul (ls: List Nat): Nat :=
  ls.foldl
    (fun acc el => acc * el)
    1

def solve1 (nums : List Nat) : Nat :=
  listMul (topThree (inclusions nums))

def solve2 (nums : List Nat) : Nat :=
  listMul (bottomThree (inclusions nums))

#eval do
  let nums ← readInput "input.txt"
  return solve1 nums

#eval do
  let nums ← readInput "input.txt"
  return solve2 nums
