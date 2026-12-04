
def indexedBarcode (barcode: List Char): List (Char × Nat) :=
  index barcode 0
  where index barcode (i: Nat) :=
  match barcode with
  | [] => []
  | hd::tl => (hd, i) :: index tl (i+1)


#eval indexedBarcode ("?rv".toList)
#eval ((indexedBarcode ( ("o??v???y".toList))).filter (fun x => x.1 != '?'))
partial def minimalInstruction (barcode: List Char): Nat :=
  let curatedBarcode := ((indexedBarcode (barcode)).filter (fun x => x.1 != '?'))

  minimal curatedBarcode curatedBarcode 1 []
  where minimal barcodes untouchedBarcode (count: Nat) (acc: List (Char × Nat)):=
  match barcodes with
  | [] => count
  | (color, index)::tl =>
    match (acc.find? (fun x => x.2 == (index %count))) with
    | none => minimal tl untouchedBarcode count ((color, (index%count)) :: acc)
    | some (c,_) =>
      if c == color then
        minimal tl untouchedBarcode count acc
      else
        minimal untouchedBarcode untouchedBarcode (count+1) []

#eval minimalInstruction ("?rv".toList)
#eval minimalInstruction ("o??v???y".toList)
#eval minimalInstruction ("rgbrgbrgbr".toList)
#eval minimalInstruction ("??b?????".toList)
#eval minimalInstruction ("??bg?v??".toList)
#eval minimalInstruction ("???".toList)



def solve1 (allBarcodes: (List String)): Nat :=
  allBarcodes.map (fun currentBarcode => minimalInstruction currentBarcode.toList)
  |> List.sum

def solve2 (allBarcodes: (List String)): Nat :=
  let barcoooooooooooode := allBarcodes.foldl
    (fun acc x => acc ++ x)
    ""
  minimalInstruction barcoooooooooooode.toList



def readInput (path : System.FilePath) : IO (List (String)) := do
  let lines ← IO.FS.lines path
  return lines.toList

#eval do
  let input ← readInput "day4/input.txt"
  return input.foldl
    (fun acc x => acc ++ x)
    ""

#eval do
  let input ← readInput "day4/input.txt"
  return solve1 input

#eval minimalInstruction "rro???g?g?????r???????g???yy?v?o???vb?g???y??v?or????r?o????????r??v?r".toList

#eval do
  let input ← readInput "day4/input.txt"
  return solve2 input


def main : IO Unit := do
  let input ← readInput "day4/input.txt"
  IO.println (solve1 input)
  IO.println (solve2 input)
