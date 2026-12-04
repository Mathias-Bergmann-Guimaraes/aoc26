def charToStep (c: Char): Int :=
    match c with
    | 'r' => 6
    | 'o' => 1
    | 'y' => 2
    | 'g' => 3
    | 'b' => 4
    | 'v' => 5
    | _ => 0


def distance (last current: Char):  Nat :=
    let dif := (charToStep current) - (charToStep last)
    if dif <= 0 then
        (dif + 6).toNat
    else
        (dif).toNat


def stepCount (input: String): (Nat × Char) :=
    input.toList.foldl
        (fun acc currentChar => (acc.1  + (distance acc.2 currentChar), currentChar))
        (0, 'r')

def sortByDistance (input: String): String :=
    input
    |> String.toList
    |>.mergeSort (fun a b => (charToStep a) > (charToStep b))
    |> String.ofList

#eval stepCount "roygbv"
#eval stepCount "vbgyor"
#eval stepCount "vvvvvv"
#eval stepCount "rvbgrogovrbrgobrgbgrbvvgrovrogrggrrgbvrboborbgggbggrrgroggggobbrvorrborgrrvbgorrgbvggbbggrvvgroorgbbbvbgrrvbgvgrorgggvoggrrobgggbvggrggbvrbgorgrorgrgrrbbrborggrgbogbrgorvogrvobbgbggggbrbrrvbgggggrbovgvgobooovorvgovgrgrroovgrbgvgoovbgvgrrrorboogobgrvrvborrgrbgbvbovvbobvbggbggorbbrrbgbvbbrgooggrvgoobvgbvvgvvrvroobgbgrggvvorbrrogbrorogbgboggbgggrvgggovvbgbvoggvogrrorvbgggrrobrbvbvgrbgggvrrorrgggrrgobgrvrogvrrggrrgrgrbrbvrbbobooogbvbgggvbbggggrroovrbbvgbrgborgrggbrrvggvgbbrbgogbogvgovgrbbrvggogoggrrbgbggbgvvgoorbggbgvgogrbbrgbbbrgobvvbbbbbgrgbgoorobvogvbrrbbrbbrggbrovrvborrbrbroogrrgrgggvggvbgbvovgbbbrbgbrogggbvvrggvrvggbggvbggrbrggbroorbrbgrbrvbgvvggrobgvbrbvggrvgrbbbbgogbgrvoggobrrrgggvvrbbbrbbggrbrboobbbgogbbvrvvbbbrggvgbbbbggbggvvvgroggbvoggbgobrvbrvbgvgrrrgbgobrbgoggrrogvobggogggbrrbrogvoggbrgrvbgororgorrbbogggobggogobgbbggbvgrbgrrrgvbgborbggvrbvbrvrggbgrgobbrbborgbgggggrvbbrbrbggbbgrbobvgrrgrrbbgogvgrbbbobgbvrgvboobrorgvobgbboooggggrgrgr"
#eval stepCount (sortByDistance "rvbgrogovrbrgobrgbgrbvvgrovrogrggrrgbvrboborbgggbggrrgroggggobbrvorrborgrrvbgorrgbvggbbggrvvgroorgbbbvbgrrvbgvgrorgggvoggrrobgggbvggrggbvrbgorgrorgrgrrbbrborggrgbogbrgorvogrvobbgbggggbrbrrvbgggggrbovgvgobooovorvgovgrgrroovgrbgvgoovbgvgrrrorboogobgrvrvborrgrbgbvbovvbobvbggbggorbbrrbgbvbbrgooggrvgoobvgbvvgvvrvroobgbgrggvvorbrrogbrorogbgboggbgggrvgggovvbgbvoggvogrrorvbgggrrobrbvbvgrbgggvrrorrgggrrgobgrvrogvrrggrrgrgrbrbvrbbobooogbvbgggvbbggggrroovrbbvgbrgborgrggbrrvggvgbbrbgogbogvgovgrbbrvggogoggrrbgbggbgvvgoorbggbgvgogrbbrgbbbrgobvvbbbbbgrgbgoorobvogvbrrbbrbbrggbrovrvborrbrbroogrrgrgggvggvbgbvovgbbbrbgbrogggbvvrggvrvggbggvbggrbrggbroorbrbgrbrvbgvvggrobgvbrbvggrvgrbbbbgogbgrvoggobrrrgggvvrbbbrbbggrbrboobbbgogbbvrvvbbbrggvgbbbbggbggvvvgroggbvoggbgobrvbrvbgvgrrrgbgobrbgoggrrogvobggogggbrrbrogvoggbrgrvbgororgorrbbogggobggogobgbbggbvgrbgrrrgvbgborbggvrbvbrvrggbgrgobbrbborgbgggggrvbbrbrbggbbgrbobvgrrgrrbbgogvgrbbbobgbvrgvboobrorgvobgbboooggggrgrgr")
