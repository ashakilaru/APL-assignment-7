(* stats.ml
   Functional OCaml implementation for Assignment 7.
   Compile: ocamlc -o stats stats.ml
   or run with: ocaml stats.ml (if your system supports direct execution)
*)

let mean lst =
  let sum = List.fold_left ( + ) 0 lst in
  (float_of_int sum) /. (float_of_int (List.length lst))

let median lst =
  let sorted = List.sort compare lst in
  let n = List.length sorted in
  if n = 0 then 0.0
  else if n mod 2 = 1 then float_of_int (List.nth sorted (n / 2))
  else
    let a = List.nth sorted (n/2 - 1) in
    let b = List.nth sorted (n/2) in
    (float_of_int (a + b)) /. 2.0

let mode lst =
  let freq =
    List.fold_left (fun acc x ->
      let count = try List.assoc x acc with Not_found -> 0 in
      (x, count + 1) :: (List.remove_assoc x acc)
    ) [] lst
  in
  let (m, _) = List.fold_left (fun (mv, mc) (v, c) ->
    if c > mc then (v, c) else (mv, mc)
  ) (0, 0) freq in
  m

let () =
  let nums = [1;2;2;3;4] in
  Printf.printf "Mean: %.2f\n" (mean nums);
  Printf.printf "Median: %.2f\n" (median nums);
  Printf.printf "Mode: %d\n" (mode nums)
