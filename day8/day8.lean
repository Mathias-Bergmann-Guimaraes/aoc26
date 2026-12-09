-- Seed: vnjqwtdb
-- Password start: 1683
-- Password length: 16




partial def sovle1 (seed: String) (endC length: Nat):=
  go seed 1 (endC+length)
  where go (s: String) (step: Nat) (endC: Nat) :=
    if s.length < endC then
      let dropFirst := (s.drop (step-1)).toString
      let new := (dropFirst.dropEnd (dropFirst.length - step)).toString
      go (s++(String.ofList new.toList.reverse)) (step + 1) endC
    else
      s

partial def findOffset (f order: Float): Float :=
(go 1 f)
where go (offset: Float) f :=
  if offset/order > f then (if offset == 1.0 then 0 else order - (offset-1)) else go (offset + 1.0) f

#eval (Float.sqrt (1+8*100000000000060) - 1)/2
#eval findOffset 0.0 3.0
#eval findOffset 0 3
--4.531129

partial def findOrigin (index seedLength: Float): Float :=
  let origin := (Float.sqrt (1+8*(index-seedLength)) - 1)/2
  let offsett := (findOffset (origin - origin.floor) origin.ceil)
  if (origin.ceil + offsett) <= seedLength then
    origin.ceil + offsett
  else
    let newOrigin := origin.ceil + (findOffset (origin - origin.floor) origin.ceil)
    -- newOrigin
    findOrigin newOrigin seedLength


#eval  (Float.sqrt (1+8*7) - 1)/2
#eval (findOrigin 6 5)
#eval (findOrigin 13 5)
#eval (findOrigin 7 5)
#eval (findOrigin 11 5)
#eval (findOrigin 12 5)


def findPassword (seed: String) (offset length: Nat) : String :=
  let temp := (List.range length).map (fun x => findOrigin (offset + x).toFloat seed.length.toFloat)
  String.ofList (temp.map (fun x =>seed.toList[(x.toUInt64.toNat)-1]!))

#eval findPassword "vnjqwtdb" 100000000001683 16
#eval findPassword "abcde" 100000000000060 8

-- #eval (List.range 8).map (fun x => (findOrigin (100000000000060 + x.toFloat) 5))

--14142135.123735
-- 14142135.123850
--14.142.136


#eval findOffset 0.123850 14142135

-- #eval findPassword (sovle1 "abcde" 14142135 16) 14142135 16
