-- [0->9] [bksp] [1->9] [/2] [oct] [3] [2] [*9] [*5]
import Std
open Std

def Nat.toChar (n: Nat): Char :=
  let numAsCharList := n.repr.toList
  match numAsCharList with
  | hd::_ => hd
  | _ => '0'

partial def Nat.toOct (n: Nat): Nat :=
  calculate n ""
  where calculate n (s: String) :=
  let q := n/8
  let r := (n%8)
  match q with
  | 0 => (r.repr++s).toNat!
  | _ => calculate q (r.repr++s)

#eval (123).toOct

inductive Command where
| concat (a: Nat)
| multiply (a:Nat)
| divide (a: Nat)
| substitute (a b: Nat)
| toOct
| bksp
| noop
deriving Repr, BEq, Inhabited

def Command.execute (cmd: Command) (display: Nat): Nat :=
  match cmd with
  | Command.concat a =>
    let result := ((display.repr) ++ (a.repr)).toNat!
    if result >= 10000 then display else result
  | Command.multiply a =>
    let result := display * a
    if result >= 10000 then display else result
  | Command.divide a =>
    let result := if a != 0 then display / a else 0
    if result >= 10000 then display else result
  | Command.substitute a b =>
    let result := ((display.repr).map (fun x => if x == a.toChar then b.toChar else x)).toNat!
    if result >= 10000 then display else result
  | toOct =>
    let result := display.toOct
    if result >= 10000 then display else result
  | bksp =>
    let result := if display > 9 then (display.repr.dropEnd 1).toString.toNat! else 0
    if result >= 10000 then display else result
  | noop => display


#eval Command.bksp.execute 0
#eval (Command.concat 9).execute ((Command.concat 9).execute ((Command.concat 9).execute 0))
#eval (Command.substitute 8 2).execute 8
#eval Command.bksp.execute 8
#eval Command.bksp.execute 8

def parseCommand (input: String): Command :=
  match input.toList with
  | ['#'] => Command.noop
  | [a] => if a.toString.isNat then Command.concat a.toString.toNat! else panic! input++"concat issue"
  | ['*', a] =>  if a.toString.isNat then Command.multiply a.toString.toNat! else panic! input++"mul issue"
  | ['/', a] => if a.toString.isNat then Command.divide a.toString.toNat! else panic! input++"div issue"
  | [a, '-', '>', b] => if a.toString.isNat && b.toString.isNat then Command.substitute a.toString.toNat! b.toString.toNat! else panic! input++"sub issue"
  | ['o', 'c', 't'] => Command.toOct
  | ['b', 'k', 's', 'p'] => Command.bksp
  | a => panic! ((String.ofList a) ++ " Not a real Microwave D:" )

def solve1 (commands: String): (Nat) := -- String × String × String
  let allCommands := (commands.splitOn " ").map (fun x => (String.ofList (x.toList.filter (fun y => y != '[' && y != ']'))))

  let allPossibleInstruction := allCommands.foldr
    (fun x acc1 => allCommands.foldr
    (fun y acc2  => allCommands.foldr
    (fun z acc3 => (x, y, z) :: acc3)
    acc2)
    acc1)
    []

  let numberAfterInstruction := allPossibleInstruction.map (fun (x, y, z) =>
    (parseCommand z).execute ((parseCommand y).execute ((parseCommand x).execute 0)))
  numberAfterInstruction.eraseDups.sum


partial def solve2 (commands: String):  (Nat) := --
  let allCommands := (commands.splitOn " ").map (fun x => (String.ofList (x.toList.filter (fun y => y != '[' && y != ']'))))

  test allCommands (Std.HashSet.ofList [0])
  where test allCommands (seen: Std.HashSet Nat) :=
  let newSeen := seen.toList.foldl
    (fun acc x => acc ++ allCommands.map (fun c => (parseCommand c).execute x))
    []

  if (seen.insertMany newSeen).size > seen.size then
    test allCommands (seen.insertMany newSeen)
  else
    seen.toList.sum



#eval  '9'.toString
#eval (parseCommand "9").execute ((parseCommand "9").execute ((parseCommand "9").execute 0))

def readInput (path : System.FilePath) : IO String := do
  let lines ← IO.FS.lines path
  return lines[0]!


-- [9] [*9] [/2] [1->9] [oct] [bksp]
#eval do
  let input ← readInput "day5/input.txt"
  return solve1 input

#eval do
  let input ← readInput "day5/test1.txt"
  return solve1 input

#eval do
  let input ← readInput "day5/test1.txt"
  return solve2 (input ++ " #")

#eval do
  let input ← readInput "day5/input.txt"
  return solve2 (input ++ " #")

#eval (Command.multiply 2).execute 8192
