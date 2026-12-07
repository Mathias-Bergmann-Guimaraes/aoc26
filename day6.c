// Lean compiler output
// Module: day6.day6
// Imports: public import Init public meta import Init public import Std
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_get_x21Internal___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x21(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_Tactic_BVDecide_LRAT_Internal_State_propagateHints_spec__1___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_DHashMap_Internal_AssocList_length___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Std_Queue_empty___redArg();
lean_object* l_Std_Queue_enqueue___redArg(lean_object*, lean_object*);
lean_object* l_Std_Queue_dequeue_x3f___redArg(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_List_eraseDupsBy___redArg(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_HashSet_instInhabited___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Std_Queue_enqueueAll___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___redArg(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2_spec__4___redArg(lean_object*, lean_object*);
lean_object* l_IO_FS_lines(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00parseLine_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_parseLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_parseLine___closed__0 = (const lean_object*)&l_parseLine___closed__0_value;
static lean_once_cell_t l_parseLine___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_parseLine___closed__1;
static lean_once_cell_t l_parseLine___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_parseLine___closed__2;
static lean_once_cell_t l_parseLine___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_parseLine___closed__3;
static const lean_string_object l_parseLine___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_parseLine___closed__4 = (const lean_object*)&l_parseLine___closed__4_value;
static const lean_string_object l_parseLine___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_parseLine___closed__5 = (const lean_object*)&l_parseLine___closed__5_value;
LEAN_EXPORT lean_object* l_parseLine(lean_object*);
LEAN_EXPORT lean_object* l_parseLine___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00parseInput_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00parseInput_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_parseInput(lean_object*);
LEAN_EXPORT lean_object* l_parseInput___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00normalize_normalizeEdges_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00normalize_normalizeEdges_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00normalize_normalizeEdges_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00normalize_normalizeEdges_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00normalize_normalizeEdges_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_normalize_normalizeEdges(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00normalize_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00normalize_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00normalize_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00normalize_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_normalize(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00findCorners_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00findCorners_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00findCorners_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_findCorners(lean_object*);
LEAN_EXPORT lean_object* l_findCorners___boxed(lean_object*);
LEAN_EXPORT uint8_t l_isMiddleFound___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_isMiddleFound___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_isMiddleFound___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_isMiddleFound___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_isMiddleFound___closed__0 = (const lean_object*)&l_isMiddleFound___closed__0_value;
LEAN_EXPORT uint8_t l_isMiddleFound(lean_object*);
LEAN_EXPORT lean_object* l_isMiddleFound___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00bfs_go_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00bfs_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2(lean_object*);
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.Data.DHashMap.Internal.AssocList.Basic"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__0_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DHashMap.Internal.AssocList.get!"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__1_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "key is not present in hash table"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__2_value;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__3;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_bfs_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_bfs_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_bfs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_bfs___closed__0;
LEAN_EXPORT lean_object* l_bfs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_bfs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00solve1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00solve1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00solve1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00solve1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filterMap_go___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filterMap_go___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_solve1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_solve1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_readInput(lean_object*);
LEAN_EXPORT lean_object* l_readInput___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00main_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00main_spec__0_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00IO_println___at___00main_spec__0_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00IO_println___at___00main_spec__0_spec__0_spec__1___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00IO_println___at___00main_spec__0_spec__0_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00IO_println___at___00main_spec__0_spec__0_spec__1(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "day6/input.txt"};
static const lean_object* l_main___closed__0 = (const lean_object*)&l_main___closed__0_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* l_main___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00parseLine_spec__0(lean_object* v_a_1_, lean_object* v_a_2_){
_start:
{
if (lean_obj_tag(v_a_1_) == 0)
{
lean_object* v___x_3_; 
v___x_3_ = l_List_reverse___redArg(v_a_2_);
return v___x_3_;
}
else
{
lean_object* v_head_4_; lean_object* v_tail_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_17_; 
v_head_4_ = lean_ctor_get(v_a_1_, 0);
v_tail_5_ = lean_ctor_get(v_a_1_, 1);
v_isSharedCheck_17_ = !lean_is_exclusive(v_a_1_);
if (v_isSharedCheck_17_ == 0)
{
v___x_7_ = v_a_1_;
v_isShared_8_ = v_isSharedCheck_17_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_tail_5_);
lean_inc(v_head_4_);
lean_dec(v_a_1_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_17_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_14_; 
v___x_9_ = lean_unsigned_to_nat(0u);
v___x_10_ = lean_string_utf8_byte_size(v_head_4_);
v___x_11_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_11_, 0, v_head_4_);
lean_ctor_set(v___x_11_, 1, v___x_9_);
lean_ctor_set(v___x_11_, 2, v___x_10_);
v___x_12_ = l_String_Slice_toNat_x21(v___x_11_);
lean_dec_ref_known(v___x_11_, 3);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 1, v_a_2_);
lean_ctor_set(v___x_7_, 0, v___x_12_);
v___x_14_ = v___x_7_;
goto v_reusejp_13_;
}
else
{
lean_object* v_reuseFailAlloc_16_; 
v_reuseFailAlloc_16_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_16_, 0, v___x_12_);
lean_ctor_set(v_reuseFailAlloc_16_, 1, v_a_2_);
v___x_14_ = v_reuseFailAlloc_16_;
goto v_reusejp_13_;
}
v_reusejp_13_:
{
v_a_1_ = v_tail_5_;
v_a_2_ = v___x_14_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___redArg(lean_object* v_as_x27_18_, lean_object* v_b_19_){
_start:
{
if (lean_obj_tag(v_as_x27_18_) == 0)
{
return v_b_19_;
}
else
{
lean_object* v_head_20_; lean_object* v_tail_21_; lean_object* v___x_22_; lean_object* v_r_23_; 
v_head_20_ = lean_ctor_get(v_as_x27_18_, 0);
v_tail_21_ = lean_ctor_get(v_as_x27_18_, 1);
v___x_22_ = lean_box(0);
lean_inc(v_head_20_);
v_r_23_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(v_b_19_, v_head_20_, v___x_22_);
v_as_x27_18_ = v_tail_21_;
v_b_19_ = v_r_23_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___redArg___boxed(lean_object* v_as_x27_25_, lean_object* v_b_26_){
_start:
{
lean_object* v_res_27_; 
v_res_27_ = l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___redArg(v_as_x27_25_, v_b_26_);
lean_dec(v_as_x27_25_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1(lean_object* v_m_28_, lean_object* v_l_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___redArg(v_l_29_, v_m_28_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1___boxed(lean_object* v_m_31_, lean_object* v_l_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1(v_m_31_, v_l_32_);
lean_dec(v_l_32_);
return v_res_33_;
}
}
static lean_object* _init_l_parseLine___closed__1(void){
_start:
{
lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_35_ = lean_box(0);
v___x_36_ = lean_unsigned_to_nat(16u);
v___x_37_ = lean_mk_array(v___x_36_, v___x_35_);
return v___x_37_;
}
}
static lean_object* _init_l_parseLine___closed__2(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_38_ = lean_obj_once(&l_parseLine___closed__1, &l_parseLine___closed__1_once, _init_l_parseLine___closed__1);
v___x_39_ = lean_unsigned_to_nat(0u);
v___x_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_40_, 0, v___x_39_);
lean_ctor_set(v___x_40_, 1, v___x_38_);
return v___x_40_;
}
}
static lean_object* _init_l_parseLine___closed__3(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_41_ = lean_obj_once(&l_parseLine___closed__2, &l_parseLine___closed__2_once, _init_l_parseLine___closed__2);
v___x_42_ = lean_unsigned_to_nat(0u);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
lean_ctor_set(v___x_43_, 1, v___x_41_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_parseLine(lean_object* v_line_46_){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_47_ = ((lean_object*)(l_parseLine___closed__0));
v___x_48_ = lean_unsigned_to_nat(0u);
v___x_49_ = lean_box(0);
v___x_50_ = l_String_splitOnAux(v_line_46_, v___x_47_, v___x_48_, v___x_48_, v___x_48_, v___x_49_);
if (lean_obj_tag(v___x_50_) == 0)
{
lean_object* v___x_51_; 
v___x_51_ = lean_obj_once(&l_parseLine___closed__3, &l_parseLine___closed__3_once, _init_l_parseLine___closed__3);
return v___x_51_;
}
else
{
lean_object* v_head_52_; lean_object* v_tail_53_; lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_70_; 
v_head_52_ = lean_ctor_get(v___x_50_, 0);
v_tail_53_ = lean_ctor_get(v___x_50_, 1);
v_isSharedCheck_70_ = !lean_is_exclusive(v___x_50_);
if (v_isSharedCheck_70_ == 0)
{
v___x_55_ = v___x_50_;
v_isShared_56_ = v_isSharedCheck_70_;
goto v_resetjp_54_;
}
else
{
lean_inc(v_tail_53_);
lean_inc(v_head_52_);
lean_dec(v___x_50_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_70_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v_natNeighbours_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_68_; 
v___x_57_ = ((lean_object*)(l_parseLine___closed__4));
v___x_58_ = l_List_get_x21Internal___redArg(v___x_57_, v_tail_53_, v___x_48_);
lean_dec(v_tail_53_);
v___x_59_ = ((lean_object*)(l_parseLine___closed__5));
v___x_60_ = l_String_splitOnAux(v___x_58_, v___x_59_, v___x_48_, v___x_48_, v___x_48_, v___x_49_);
lean_dec(v___x_58_);
v___x_61_ = l_List_mapTR_loop___at___00parseLine_spec__0(v___x_60_, v___x_49_);
v___x_62_ = lean_obj_once(&l_parseLine___closed__2, &l_parseLine___closed__2_once, _init_l_parseLine___closed__2);
v_natNeighbours_63_ = l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___redArg(v___x_61_, v___x_62_);
lean_dec(v___x_61_);
v___x_64_ = lean_string_utf8_byte_size(v_head_52_);
v___x_65_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_65_, 0, v_head_52_);
lean_ctor_set(v___x_65_, 1, v___x_48_);
lean_ctor_set(v___x_65_, 2, v___x_64_);
v___x_66_ = l_String_Slice_toNat_x21(v___x_65_);
lean_dec_ref_known(v___x_65_, 3);
if (v_isShared_56_ == 0)
{
lean_ctor_set_tag(v___x_55_, 0);
lean_ctor_set(v___x_55_, 1, v_natNeighbours_63_);
lean_ctor_set(v___x_55_, 0, v___x_66_);
v___x_68_ = v___x_55_;
goto v_reusejp_67_;
}
else
{
lean_object* v_reuseFailAlloc_69_; 
v_reuseFailAlloc_69_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_69_, 0, v___x_66_);
lean_ctor_set(v_reuseFailAlloc_69_, 1, v_natNeighbours_63_);
v___x_68_ = v_reuseFailAlloc_69_;
goto v_reusejp_67_;
}
v_reusejp_67_:
{
return v___x_68_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_parseLine___boxed(lean_object* v_line_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_parseLine(v_line_71_);
lean_dec_ref(v_line_71_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1(lean_object* v_as_73_, lean_object* v_as_x27_74_, lean_object* v_b_75_, lean_object* v_a_76_){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___redArg(v_as_x27_74_, v_b_75_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1___boxed(lean_object* v_as_78_, lean_object* v_as_x27_79_, lean_object* v_b_80_, lean_object* v_a_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_List_forIn_x27_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00parseLine_spec__1_spec__1(v_as_78_, v_as_x27_79_, v_b_80_, v_a_81_);
lean_dec(v_as_x27_79_);
lean_dec(v_as_78_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00parseInput_spec__0(lean_object* v_x_83_, lean_object* v_x_84_){
_start:
{
if (lean_obj_tag(v_x_84_) == 0)
{
return v_x_83_;
}
else
{
lean_object* v_head_85_; lean_object* v_tail_86_; lean_object* v___x_87_; lean_object* v_fst_88_; lean_object* v_snd_89_; lean_object* v___x_90_; 
v_head_85_ = lean_ctor_get(v_x_84_, 0);
v_tail_86_ = lean_ctor_get(v_x_84_, 1);
v___x_87_ = l_parseLine(v_head_85_);
v_fst_88_ = lean_ctor_get(v___x_87_, 0);
lean_inc(v_fst_88_);
v_snd_89_ = lean_ctor_get(v___x_87_, 1);
lean_inc(v_snd_89_);
lean_dec_ref(v___x_87_);
v___x_90_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_Tactic_BVDecide_LRAT_Internal_State_propagateHints_spec__1___redArg(v_x_83_, v_fst_88_, v_snd_89_);
v_x_83_ = v___x_90_;
v_x_84_ = v_tail_86_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00parseInput_spec__0___boxed(lean_object* v_x_92_, lean_object* v_x_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_List_foldl___at___00parseInput_spec__0(v_x_92_, v_x_93_);
lean_dec(v_x_93_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_parseInput(lean_object* v_input_95_){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_96_ = lean_obj_once(&l_parseLine___closed__2, &l_parseLine___closed__2_once, _init_l_parseLine___closed__2);
v___x_97_ = l_List_foldl___at___00parseInput_spec__0(v___x_96_, v_input_95_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_parseInput___boxed(lean_object* v_input_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = l_parseInput(v_input_98_);
lean_dec(v_input_98_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00normalize_normalizeEdges_spec__0_spec__0(lean_object* v_node_100_, lean_object* v_a_101_, lean_object* v_x_102_){
_start:
{
if (lean_obj_tag(v_x_102_) == 0)
{
lean_dec(v_a_101_);
lean_dec(v_node_100_);
return v_x_102_;
}
else
{
lean_object* v_key_103_; lean_object* v_value_104_; lean_object* v_tail_105_; lean_object* v___x_107_; uint8_t v_isShared_108_; uint8_t v_isSharedCheck_119_; 
v_key_103_ = lean_ctor_get(v_x_102_, 0);
v_value_104_ = lean_ctor_get(v_x_102_, 1);
v_tail_105_ = lean_ctor_get(v_x_102_, 2);
v_isSharedCheck_119_ = !lean_is_exclusive(v_x_102_);
if (v_isSharedCheck_119_ == 0)
{
v___x_107_ = v_x_102_;
v_isShared_108_ = v_isSharedCheck_119_;
goto v_resetjp_106_;
}
else
{
lean_inc(v_tail_105_);
lean_inc(v_value_104_);
lean_inc(v_key_103_);
lean_dec(v_x_102_);
v___x_107_ = lean_box(0);
v_isShared_108_ = v_isSharedCheck_119_;
goto v_resetjp_106_;
}
v_resetjp_106_:
{
uint8_t v___x_109_; 
v___x_109_ = lean_nat_dec_eq(v_key_103_, v_a_101_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; lean_object* v___x_112_; 
v___x_110_ = l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00normalize_normalizeEdges_spec__0_spec__0(v_node_100_, v_a_101_, v_tail_105_);
if (v_isShared_108_ == 0)
{
lean_ctor_set(v___x_107_, 2, v___x_110_);
v___x_112_ = v___x_107_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_113_; 
v_reuseFailAlloc_113_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_113_, 0, v_key_103_);
lean_ctor_set(v_reuseFailAlloc_113_, 1, v_value_104_);
lean_ctor_set(v_reuseFailAlloc_113_, 2, v___x_110_);
v___x_112_ = v_reuseFailAlloc_113_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
return v___x_112_;
}
}
else
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_117_; 
lean_dec(v_key_103_);
v___x_114_ = lean_box(0);
v___x_115_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(v_value_104_, v_node_100_, v___x_114_);
if (v_isShared_108_ == 0)
{
lean_ctor_set(v___x_107_, 1, v___x_115_);
lean_ctor_set(v___x_107_, 0, v_a_101_);
v___x_117_ = v___x_107_;
goto v_reusejp_116_;
}
else
{
lean_object* v_reuseFailAlloc_118_; 
v_reuseFailAlloc_118_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_118_, 0, v_a_101_);
lean_ctor_set(v_reuseFailAlloc_118_, 1, v___x_115_);
lean_ctor_set(v_reuseFailAlloc_118_, 2, v_tail_105_);
v___x_117_ = v_reuseFailAlloc_118_;
goto v_reusejp_116_;
}
v_reusejp_116_:
{
return v___x_117_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00normalize_normalizeEdges_spec__0(lean_object* v_node_120_, lean_object* v_m_121_, lean_object* v_a_122_){
_start:
{
lean_object* v_size_123_; lean_object* v_buckets_124_; lean_object* v___x_125_; uint64_t v___x_126_; uint64_t v___x_127_; uint64_t v___x_128_; uint64_t v_fold_129_; uint64_t v___x_130_; uint64_t v___x_131_; uint64_t v___x_132_; size_t v___x_133_; size_t v___x_134_; size_t v___x_135_; size_t v___x_136_; size_t v___x_137_; lean_object* v_bucket_138_; uint8_t v___x_139_; 
v_size_123_ = lean_ctor_get(v_m_121_, 0);
v_buckets_124_ = lean_ctor_get(v_m_121_, 1);
v___x_125_ = lean_array_get_size(v_buckets_124_);
v___x_126_ = lean_uint64_of_nat(v_a_122_);
v___x_127_ = 32ULL;
v___x_128_ = lean_uint64_shift_right(v___x_126_, v___x_127_);
v_fold_129_ = lean_uint64_xor(v___x_126_, v___x_128_);
v___x_130_ = 16ULL;
v___x_131_ = lean_uint64_shift_right(v_fold_129_, v___x_130_);
v___x_132_ = lean_uint64_xor(v_fold_129_, v___x_131_);
v___x_133_ = lean_uint64_to_usize(v___x_132_);
v___x_134_ = lean_usize_of_nat(v___x_125_);
v___x_135_ = ((size_t)1ULL);
v___x_136_ = lean_usize_sub(v___x_134_, v___x_135_);
v___x_137_ = lean_usize_land(v___x_133_, v___x_136_);
v_bucket_138_ = lean_array_uget_borrowed(v_buckets_124_, v___x_137_);
v___x_139_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2_spec__4___redArg(v_a_122_, v_bucket_138_);
if (v___x_139_ == 0)
{
lean_dec(v_a_122_);
lean_dec(v_node_120_);
return v_m_121_;
}
else
{
lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_150_; 
lean_inc(v_bucket_138_);
lean_inc_ref(v_buckets_124_);
lean_inc(v_size_123_);
v_isSharedCheck_150_ = !lean_is_exclusive(v_m_121_);
if (v_isSharedCheck_150_ == 0)
{
lean_object* v_unused_151_; lean_object* v_unused_152_; 
v_unused_151_ = lean_ctor_get(v_m_121_, 1);
lean_dec(v_unused_151_);
v_unused_152_ = lean_ctor_get(v_m_121_, 0);
lean_dec(v_unused_152_);
v___x_141_ = v_m_121_;
v_isShared_142_ = v_isSharedCheck_150_;
goto v_resetjp_140_;
}
else
{
lean_dec(v_m_121_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_150_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; lean_object* v_buckets_144_; lean_object* v_bucket_145_; lean_object* v___x_146_; lean_object* v___x_148_; 
v___x_143_ = lean_box(0);
v_buckets_144_ = lean_array_uset(v_buckets_124_, v___x_137_, v___x_143_);
v_bucket_145_ = l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00normalize_normalizeEdges_spec__0_spec__0(v_node_120_, v_a_122_, v_bucket_138_);
v___x_146_ = lean_array_uset(v_buckets_144_, v___x_137_, v_bucket_145_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v___x_146_);
v___x_148_ = v___x_141_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_size_123_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v___x_146_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00normalize_normalizeEdges_spec__1(lean_object* v_node_153_, lean_object* v_x_154_, lean_object* v_x_155_){
_start:
{
if (lean_obj_tag(v_x_155_) == 0)
{
lean_dec(v_node_153_);
return v_x_154_;
}
else
{
lean_object* v_key_156_; lean_object* v_tail_157_; uint8_t v___x_158_; 
v_key_156_ = lean_ctor_get(v_x_155_, 0);
lean_inc(v_key_156_);
v_tail_157_ = lean_ctor_get(v_x_155_, 2);
lean_inc(v_tail_157_);
lean_dec_ref_known(v_x_155_, 3);
v___x_158_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___redArg(v_x_154_, v_key_156_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_159_ = lean_obj_once(&l_parseLine___closed__2, &l_parseLine___closed__2_once, _init_l_parseLine___closed__2);
v___x_160_ = lean_box(0);
lean_inc(v_node_153_);
v___x_161_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(v___x_159_, v_node_153_, v___x_160_);
v___x_162_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Std_Tactic_BVDecide_LRAT_Internal_State_propagateHints_spec__1___redArg(v_x_154_, v_key_156_, v___x_161_);
v_x_154_ = v___x_162_;
v_x_155_ = v_tail_157_;
goto _start;
}
else
{
lean_object* v___x_164_; 
lean_inc(v_node_153_);
v___x_164_ = l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00normalize_normalizeEdges_spec__0(v_node_153_, v_x_154_, v_key_156_);
v_x_154_ = v___x_164_;
v_x_155_ = v_tail_157_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00normalize_normalizeEdges_spec__2(lean_object* v_node_166_, lean_object* v_as_167_, size_t v_i_168_, size_t v_stop_169_, lean_object* v_b_170_){
_start:
{
uint8_t v___x_171_; 
v___x_171_ = lean_usize_dec_eq(v_i_168_, v_stop_169_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; size_t v___x_174_; size_t v___x_175_; 
v___x_172_ = lean_array_uget_borrowed(v_as_167_, v_i_168_);
lean_inc(v___x_172_);
lean_inc(v_node_166_);
v___x_173_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00normalize_normalizeEdges_spec__1(v_node_166_, v_b_170_, v___x_172_);
v___x_174_ = ((size_t)1ULL);
v___x_175_ = lean_usize_add(v_i_168_, v___x_174_);
v_i_168_ = v___x_175_;
v_b_170_ = v___x_173_;
goto _start;
}
else
{
lean_dec(v_node_166_);
return v_b_170_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00normalize_normalizeEdges_spec__2___boxed(lean_object* v_node_177_, lean_object* v_as_178_, lean_object* v_i_179_, lean_object* v_stop_180_, lean_object* v_b_181_){
_start:
{
size_t v_i_boxed_182_; size_t v_stop_boxed_183_; lean_object* v_res_184_; 
v_i_boxed_182_ = lean_unbox_usize(v_i_179_);
lean_dec(v_i_179_);
v_stop_boxed_183_ = lean_unbox_usize(v_stop_180_);
lean_dec(v_stop_180_);
v_res_184_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00normalize_normalizeEdges_spec__2(v_node_177_, v_as_178_, v_i_boxed_182_, v_stop_boxed_183_, v_b_181_);
lean_dec_ref(v_as_178_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l_normalize_normalizeEdges(lean_object* v_allEdges_185_, lean_object* v_seen_186_){
_start:
{
if (lean_obj_tag(v_allEdges_185_) == 0)
{
return v_seen_186_;
}
else
{
lean_object* v_head_187_; lean_object* v_snd_188_; lean_object* v_tail_189_; lean_object* v_fst_190_; lean_object* v_buckets_191_; lean_object* v___x_192_; lean_object* v___x_193_; uint8_t v___x_194_; 
v_head_187_ = lean_ctor_get(v_allEdges_185_, 0);
lean_inc(v_head_187_);
v_snd_188_ = lean_ctor_get(v_head_187_, 1);
lean_inc(v_snd_188_);
v_tail_189_ = lean_ctor_get(v_allEdges_185_, 1);
lean_inc(v_tail_189_);
lean_dec_ref_known(v_allEdges_185_, 2);
v_fst_190_ = lean_ctor_get(v_head_187_, 0);
lean_inc(v_fst_190_);
lean_dec(v_head_187_);
v_buckets_191_ = lean_ctor_get(v_snd_188_, 1);
lean_inc_ref(v_buckets_191_);
lean_dec(v_snd_188_);
v___x_192_ = lean_unsigned_to_nat(0u);
v___x_193_ = lean_array_get_size(v_buckets_191_);
v___x_194_ = lean_nat_dec_lt(v___x_192_, v___x_193_);
if (v___x_194_ == 0)
{
lean_dec_ref(v_buckets_191_);
lean_dec(v_fst_190_);
v_allEdges_185_ = v_tail_189_;
goto _start;
}
else
{
size_t v___x_196_; size_t v___x_197_; lean_object* v___x_198_; 
v___x_196_ = ((size_t)0ULL);
v___x_197_ = lean_usize_of_nat(v___x_193_);
v___x_198_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00normalize_normalizeEdges_spec__2(v_fst_190_, v_buckets_191_, v___x_196_, v___x_197_, v_seen_186_);
lean_dec_ref(v_buckets_191_);
v_allEdges_185_ = v_tail_189_;
v_seen_186_ = v___x_198_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00normalize_spec__0(lean_object* v_x_200_, lean_object* v_x_201_){
_start:
{
if (lean_obj_tag(v_x_201_) == 0)
{
lean_inc(v_x_200_);
return v_x_200_;
}
else
{
lean_object* v_key_202_; lean_object* v_value_203_; lean_object* v_tail_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v_key_202_ = lean_ctor_get(v_x_201_, 0);
v_value_203_ = lean_ctor_get(v_x_201_, 1);
v_tail_204_ = lean_ctor_get(v_x_201_, 2);
v___x_205_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00normalize_spec__0(v_x_200_, v_tail_204_);
lean_inc(v_value_203_);
lean_inc(v_key_202_);
v___x_206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_206_, 0, v_key_202_);
lean_ctor_set(v___x_206_, 1, v_value_203_);
v___x_207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_207_, 0, v___x_206_);
lean_ctor_set(v___x_207_, 1, v___x_205_);
return v___x_207_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00normalize_spec__0___boxed(lean_object* v_x_208_, lean_object* v_x_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00normalize_spec__0(v_x_208_, v_x_209_);
lean_dec(v_x_209_);
lean_dec(v_x_208_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00normalize_spec__1(lean_object* v_as_211_, size_t v_i_212_, size_t v_stop_213_, lean_object* v_b_214_){
_start:
{
uint8_t v___x_215_; 
v___x_215_ = lean_usize_dec_eq(v_i_212_, v_stop_213_);
if (v___x_215_ == 0)
{
size_t v___x_216_; size_t v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_216_ = ((size_t)1ULL);
v___x_217_ = lean_usize_sub(v_i_212_, v___x_216_);
v___x_218_ = lean_array_uget_borrowed(v_as_211_, v___x_217_);
v___x_219_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00normalize_spec__0(v_b_214_, v___x_218_);
lean_dec(v_b_214_);
v_i_212_ = v___x_217_;
v_b_214_ = v___x_219_;
goto _start;
}
else
{
return v_b_214_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00normalize_spec__1___boxed(lean_object* v_as_221_, lean_object* v_i_222_, lean_object* v_stop_223_, lean_object* v_b_224_){
_start:
{
size_t v_i_boxed_225_; size_t v_stop_boxed_226_; lean_object* v_res_227_; 
v_i_boxed_225_ = lean_unbox_usize(v_i_222_);
lean_dec(v_i_222_);
v_stop_boxed_226_ = lean_unbox_usize(v_stop_223_);
lean_dec(v_stop_223_);
v_res_227_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00normalize_spec__1(v_as_221_, v_i_boxed_225_, v_stop_boxed_226_, v_b_224_);
lean_dec_ref(v_as_221_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_normalize(lean_object* v_allEdges_228_){
_start:
{
lean_object* v_buckets_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; uint8_t v___x_233_; 
v_buckets_229_ = lean_ctor_get(v_allEdges_228_, 1);
v___x_230_ = lean_box(0);
v___x_231_ = lean_array_get_size(v_buckets_229_);
v___x_232_ = lean_unsigned_to_nat(0u);
v___x_233_ = lean_nat_dec_lt(v___x_232_, v___x_231_);
if (v___x_233_ == 0)
{
lean_object* v___x_234_; 
v___x_234_ = l_normalize_normalizeEdges(v___x_230_, v_allEdges_228_);
return v___x_234_;
}
else
{
size_t v___x_235_; size_t v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_235_ = lean_usize_of_nat(v___x_231_);
v___x_236_ = ((size_t)0ULL);
v___x_237_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00normalize_spec__1(v_buckets_229_, v___x_235_, v___x_236_, v___x_230_);
v___x_238_ = l_normalize_normalizeEdges(v___x_237_, v_allEdges_228_);
return v___x_238_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00findCorners_spec__0(lean_object* v_x_239_, lean_object* v_x_240_){
_start:
{
if (lean_obj_tag(v_x_240_) == 0)
{
return v_x_239_;
}
else
{
lean_object* v_value_241_; lean_object* v_key_242_; lean_object* v_tail_243_; lean_object* v_size_244_; lean_object* v___x_245_; uint8_t v___x_246_; 
v_value_241_ = lean_ctor_get(v_x_240_, 1);
lean_inc(v_value_241_);
v_key_242_ = lean_ctor_get(v_x_240_, 0);
lean_inc(v_key_242_);
v_tail_243_ = lean_ctor_get(v_x_240_, 2);
lean_inc(v_tail_243_);
lean_dec_ref_known(v_x_240_, 3);
v_size_244_ = lean_ctor_get(v_value_241_, 0);
lean_inc(v_size_244_);
lean_dec(v_value_241_);
v___x_245_ = lean_unsigned_to_nat(2u);
v___x_246_ = lean_nat_dec_eq(v_size_244_, v___x_245_);
lean_dec(v_size_244_);
if (v___x_246_ == 0)
{
lean_dec(v_key_242_);
v_x_240_ = v_tail_243_;
goto _start;
}
else
{
lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_248_ = lean_box(0);
v___x_249_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(v_x_239_, v_key_242_, v___x_248_);
v_x_239_ = v___x_249_;
v_x_240_ = v_tail_243_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00findCorners_spec__1(lean_object* v_as_251_, size_t v_i_252_, size_t v_stop_253_, lean_object* v_b_254_){
_start:
{
uint8_t v___x_255_; 
v___x_255_ = lean_usize_dec_eq(v_i_252_, v_stop_253_);
if (v___x_255_ == 0)
{
lean_object* v___x_256_; lean_object* v___x_257_; size_t v___x_258_; size_t v___x_259_; 
v___x_256_ = lean_array_uget_borrowed(v_as_251_, v_i_252_);
lean_inc(v___x_256_);
v___x_257_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00findCorners_spec__0(v_b_254_, v___x_256_);
v___x_258_ = ((size_t)1ULL);
v___x_259_ = lean_usize_add(v_i_252_, v___x_258_);
v_i_252_ = v___x_259_;
v_b_254_ = v___x_257_;
goto _start;
}
else
{
return v_b_254_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00findCorners_spec__1___boxed(lean_object* v_as_261_, lean_object* v_i_262_, lean_object* v_stop_263_, lean_object* v_b_264_){
_start:
{
size_t v_i_boxed_265_; size_t v_stop_boxed_266_; lean_object* v_res_267_; 
v_i_boxed_265_ = lean_unbox_usize(v_i_262_);
lean_dec(v_i_262_);
v_stop_boxed_266_ = lean_unbox_usize(v_stop_263_);
lean_dec(v_stop_263_);
v_res_267_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00findCorners_spec__1(v_as_261_, v_i_boxed_265_, v_stop_boxed_266_, v_b_264_);
lean_dec_ref(v_as_261_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l_findCorners(lean_object* v_allEdges_268_){
_start:
{
lean_object* v_buckets_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; uint8_t v___x_273_; 
v_buckets_269_ = lean_ctor_get(v_allEdges_268_, 1);
v___x_270_ = lean_unsigned_to_nat(0u);
v___x_271_ = lean_obj_once(&l_parseLine___closed__2, &l_parseLine___closed__2_once, _init_l_parseLine___closed__2);
v___x_272_ = lean_array_get_size(v_buckets_269_);
v___x_273_ = lean_nat_dec_lt(v___x_270_, v___x_272_);
if (v___x_273_ == 0)
{
return v___x_271_;
}
else
{
size_t v___x_274_; size_t v___x_275_; lean_object* v___x_276_; 
v___x_274_ = ((size_t)0ULL);
v___x_275_ = lean_usize_of_nat(v___x_272_);
v___x_276_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00findCorners_spec__1(v_buckets_269_, v___x_274_, v___x_275_, v___x_271_);
return v___x_276_;
}
}
}
LEAN_EXPORT lean_object* l_findCorners___boxed(lean_object* v_allEdges_277_){
_start:
{
lean_object* v_res_278_; 
v_res_278_ = l_findCorners(v_allEdges_277_);
lean_dec_ref(v_allEdges_277_);
return v_res_278_;
}
}
LEAN_EXPORT uint8_t l_isMiddleFound___lam__0(lean_object* v_x_279_, lean_object* v_x_280_){
_start:
{
lean_object* v_snd_281_; lean_object* v_snd_282_; uint8_t v___x_283_; 
v_snd_281_ = lean_ctor_get(v_x_279_, 1);
v_snd_282_ = lean_ctor_get(v_x_280_, 1);
v___x_283_ = lean_nat_dec_eq(v_snd_281_, v_snd_282_);
if (v___x_283_ == 0)
{
uint8_t v___x_284_; 
v___x_284_ = 1;
return v___x_284_;
}
else
{
uint8_t v___x_285_; 
v___x_285_ = 0;
return v___x_285_;
}
}
}
LEAN_EXPORT lean_object* l_isMiddleFound___lam__0___boxed(lean_object* v_x_286_, lean_object* v_x_287_){
_start:
{
uint8_t v_res_288_; lean_object* v_r_289_; 
v_res_288_ = l_isMiddleFound___lam__0(v_x_286_, v_x_287_);
lean_dec_ref(v_x_287_);
lean_dec_ref(v_x_286_);
v_r_289_ = lean_box(v_res_288_);
return v_r_289_;
}
}
LEAN_EXPORT uint8_t l_isMiddleFound(lean_object* v_foundCorners_291_){
_start:
{
lean_object* v___f_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v___f_292_ = ((lean_object*)(l_isMiddleFound___closed__0));
v___x_293_ = l_List_eraseDupsBy___redArg(v___f_292_, v_foundCorners_291_);
v___x_294_ = l_List_lengthTR___redArg(v___x_293_);
lean_dec(v___x_293_);
v___x_295_ = lean_unsigned_to_nat(4u);
v___x_296_ = lean_nat_dec_eq(v___x_294_, v___x_295_);
lean_dec(v___x_294_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_isMiddleFound___boxed(lean_object* v_foundCorners_297_){
_start:
{
uint8_t v_res_298_; lean_object* v_r_299_; 
v_res_298_ = l_isMiddleFound(v_foundCorners_297_);
v_r_299_ = lean_box(v_res_298_);
return v_r_299_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00bfs_go_spec__0(lean_object* v_x2_300_, lean_object* v_a_301_, lean_object* v_a_302_){
_start:
{
if (lean_obj_tag(v_a_301_) == 0)
{
lean_object* v___x_303_; 
v___x_303_ = l_List_reverse___redArg(v_a_302_);
return v___x_303_;
}
else
{
lean_object* v_head_304_; lean_object* v_tail_305_; lean_object* v___x_307_; uint8_t v_isShared_308_; uint8_t v_isSharedCheck_316_; 
v_head_304_ = lean_ctor_get(v_a_301_, 0);
v_tail_305_ = lean_ctor_get(v_a_301_, 1);
v_isSharedCheck_316_ = !lean_is_exclusive(v_a_301_);
if (v_isSharedCheck_316_ == 0)
{
v___x_307_ = v_a_301_;
v_isShared_308_ = v_isSharedCheck_316_;
goto v_resetjp_306_;
}
else
{
lean_inc(v_tail_305_);
lean_inc(v_head_304_);
lean_dec(v_a_301_);
v___x_307_ = lean_box(0);
v_isShared_308_ = v_isSharedCheck_316_;
goto v_resetjp_306_;
}
v_resetjp_306_:
{
lean_object* v_fst_309_; uint8_t v___x_310_; 
v_fst_309_ = lean_ctor_get(v_head_304_, 0);
v___x_310_ = lean_nat_dec_eq(v_fst_309_, v_x2_300_);
if (v___x_310_ == 0)
{
lean_del_object(v___x_307_);
lean_dec(v_head_304_);
v_a_301_ = v_tail_305_;
goto _start;
}
else
{
lean_object* v___x_313_; 
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 1, v_a_302_);
v___x_313_ = v___x_307_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v_head_304_);
lean_ctor_set(v_reuseFailAlloc_315_, 1, v_a_302_);
v___x_313_ = v_reuseFailAlloc_315_;
goto v_reusejp_312_;
}
v_reusejp_312_:
{
v_a_301_ = v_tail_305_;
v_a_302_ = v___x_313_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00bfs_go_spec__0___boxed(lean_object* v_x2_317_, lean_object* v_a_318_, lean_object* v_a_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l_List_filterTR_loop___at___00bfs_go_spec__0(v_x2_317_, v_a_318_, v_a_319_);
lean_dec(v_x2_317_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__2(lean_object* v_cornerVertices_321_, lean_object* v_foundCorners_322_, lean_object* v_fst_323_, lean_object* v_x_324_, lean_object* v_x_325_){
_start:
{
if (lean_obj_tag(v_x_325_) == 0)
{
lean_dec(v_foundCorners_322_);
return v_x_324_;
}
else
{
lean_object* v_key_326_; lean_object* v_tail_327_; uint8_t v___x_328_; 
v_key_326_ = lean_ctor_get(v_x_325_, 0);
v_tail_327_ = lean_ctor_get(v_x_325_, 2);
v___x_328_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___redArg(v_cornerVertices_321_, v_key_326_);
if (v___x_328_ == 0)
{
v_x_325_ = v_tail_327_;
goto _start;
}
else
{
lean_object* v___x_330_; lean_object* v___x_331_; uint8_t v___x_332_; 
v___x_330_ = lean_box(0);
lean_inc(v_foundCorners_322_);
v___x_331_ = l_List_filterTR_loop___at___00bfs_go_spec__0(v_key_326_, v_foundCorners_322_, v___x_330_);
v___x_332_ = l_List_isEmpty___redArg(v___x_331_);
lean_dec(v___x_331_);
if (v___x_332_ == 0)
{
v_x_325_ = v_tail_327_;
goto _start;
}
else
{
lean_object* v_snd_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v_snd_334_ = lean_ctor_get(v_fst_323_, 1);
v___x_335_ = lean_unsigned_to_nat(1u);
v___x_336_ = lean_nat_add(v_snd_334_, v___x_335_);
lean_inc(v_key_326_);
v___x_337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_337_, 0, v_key_326_);
lean_ctor_set(v___x_337_, 1, v___x_336_);
v___x_338_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_338_, 0, v___x_337_);
lean_ctor_set(v___x_338_, 1, v_x_324_);
v_x_324_ = v___x_338_;
v_x_325_ = v_tail_327_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__2___boxed(lean_object* v_cornerVertices_340_, lean_object* v_foundCorners_341_, lean_object* v_fst_342_, lean_object* v_x_343_, lean_object* v_x_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__2(v_cornerVertices_340_, v_foundCorners_341_, v_fst_342_, v_x_343_, v_x_344_);
lean_dec(v_x_344_);
lean_dec_ref(v_fst_342_);
lean_dec_ref(v_cornerVertices_340_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__3(lean_object* v_cornerVertices_346_, lean_object* v_foundCorners_347_, lean_object* v_fst_348_, lean_object* v_as_349_, size_t v_i_350_, size_t v_stop_351_, lean_object* v_b_352_){
_start:
{
uint8_t v___x_353_; 
v___x_353_ = lean_usize_dec_eq(v_i_350_, v_stop_351_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; lean_object* v___x_355_; size_t v___x_356_; size_t v___x_357_; 
v___x_354_ = lean_array_uget_borrowed(v_as_349_, v_i_350_);
lean_inc(v_foundCorners_347_);
v___x_355_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__2(v_cornerVertices_346_, v_foundCorners_347_, v_fst_348_, v_b_352_, v___x_354_);
v___x_356_ = ((size_t)1ULL);
v___x_357_ = lean_usize_add(v_i_350_, v___x_356_);
v_i_350_ = v___x_357_;
v_b_352_ = v___x_355_;
goto _start;
}
else
{
lean_dec(v_foundCorners_347_);
return v_b_352_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__3___boxed(lean_object* v_cornerVertices_359_, lean_object* v_foundCorners_360_, lean_object* v_fst_361_, lean_object* v_as_362_, lean_object* v_i_363_, lean_object* v_stop_364_, lean_object* v_b_365_){
_start:
{
size_t v_i_boxed_366_; size_t v_stop_boxed_367_; lean_object* v_res_368_; 
v_i_boxed_366_ = lean_unbox_usize(v_i_363_);
lean_dec(v_i_363_);
v_stop_boxed_367_ = lean_unbox_usize(v_stop_364_);
lean_dec(v_stop_364_);
v_res_368_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__3(v_cornerVertices_359_, v_foundCorners_360_, v_fst_361_, v_as_362_, v_i_boxed_366_, v_stop_boxed_367_, v_b_365_);
lean_dec_ref(v_as_362_);
lean_dec_ref(v_fst_361_);
lean_dec_ref(v_cornerVertices_359_);
return v_res_368_;
}
}
static lean_object* _init_l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2___closed__0(void){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = l_Std_HashSet_instInhabited___redArg();
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2(lean_object* v_msg_370_){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_371_ = lean_obj_once(&l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2___closed__0, &l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2___closed__0_once, _init_l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2___closed__0);
v___x_372_ = lean_panic_fn_borrowed(v___x_371_, v_msg_370_);
return v___x_372_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__3(void){
_start:
{
lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_376_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__2));
v___x_377_ = lean_unsigned_to_nat(11u);
v___x_378_ = lean_unsigned_to_nat(163u);
v___x_379_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__1));
v___x_380_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__0));
v___x_381_ = l_mkPanicMessageWithDecl(v___x_380_, v___x_379_, v___x_378_, v___x_377_, v___x_376_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1(lean_object* v_a_382_, lean_object* v_x_383_){
_start:
{
if (lean_obj_tag(v_x_383_) == 0)
{
lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_384_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___closed__3);
v___x_385_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1_spec__2(v___x_384_);
return v___x_385_;
}
else
{
lean_object* v_key_386_; lean_object* v_value_387_; lean_object* v_tail_388_; uint8_t v___x_389_; 
v_key_386_ = lean_ctor_get(v_x_383_, 0);
v_value_387_ = lean_ctor_get(v_x_383_, 1);
v_tail_388_ = lean_ctor_get(v_x_383_, 2);
v___x_389_ = lean_nat_dec_eq(v_key_386_, v_a_382_);
if (v___x_389_ == 0)
{
v_x_383_ = v_tail_388_;
goto _start;
}
else
{
lean_inc(v_value_387_);
return v_value_387_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1___boxed(lean_object* v_a_391_, lean_object* v_x_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1(v_a_391_, v_x_392_);
lean_dec(v_x_392_);
lean_dec(v_a_391_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1(lean_object* v_m_394_, lean_object* v_a_395_){
_start:
{
lean_object* v_buckets_396_; lean_object* v___x_397_; uint64_t v___x_398_; uint64_t v___x_399_; uint64_t v___x_400_; uint64_t v_fold_401_; uint64_t v___x_402_; uint64_t v___x_403_; uint64_t v___x_404_; size_t v___x_405_; size_t v___x_406_; size_t v___x_407_; size_t v___x_408_; size_t v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v_buckets_396_ = lean_ctor_get(v_m_394_, 1);
v___x_397_ = lean_array_get_size(v_buckets_396_);
v___x_398_ = lean_uint64_of_nat(v_a_395_);
v___x_399_ = 32ULL;
v___x_400_ = lean_uint64_shift_right(v___x_398_, v___x_399_);
v_fold_401_ = lean_uint64_xor(v___x_398_, v___x_400_);
v___x_402_ = 16ULL;
v___x_403_ = lean_uint64_shift_right(v_fold_401_, v___x_402_);
v___x_404_ = lean_uint64_xor(v_fold_401_, v___x_403_);
v___x_405_ = lean_uint64_to_usize(v___x_404_);
v___x_406_ = lean_usize_of_nat(v___x_397_);
v___x_407_ = ((size_t)1ULL);
v___x_408_ = lean_usize_sub(v___x_406_, v___x_407_);
v___x_409_ = lean_usize_land(v___x_405_, v___x_408_);
v___x_410_ = lean_array_uget_borrowed(v_buckets_396_, v___x_409_);
v___x_411_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1_spec__1(v_a_395_, v___x_410_);
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1___boxed(lean_object* v_m_412_, lean_object* v_a_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1(v_m_412_, v_a_413_);
lean_dec(v_a_413_);
lean_dec_ref(v_m_412_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__4(lean_object* v_visitedNodes_415_, lean_object* v_fst_416_, lean_object* v_x_417_, lean_object* v_x_418_){
_start:
{
if (lean_obj_tag(v_x_418_) == 0)
{
return v_x_417_;
}
else
{
lean_object* v_key_419_; lean_object* v_tail_420_; uint8_t v___x_421_; 
v_key_419_ = lean_ctor_get(v_x_418_, 0);
v_tail_420_ = lean_ctor_get(v_x_418_, 2);
v___x_421_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___redArg(v_visitedNodes_415_, v_key_419_);
if (v___x_421_ == 0)
{
lean_object* v_snd_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v_snd_422_ = lean_ctor_get(v_fst_416_, 1);
v___x_423_ = lean_unsigned_to_nat(1u);
v___x_424_ = lean_nat_add(v_snd_422_, v___x_423_);
lean_inc(v_key_419_);
v___x_425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_425_, 0, v_key_419_);
lean_ctor_set(v___x_425_, 1, v___x_424_);
v___x_426_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
lean_ctor_set(v___x_426_, 1, v_x_417_);
v_x_417_ = v___x_426_;
v_x_418_ = v_tail_420_;
goto _start;
}
else
{
v_x_418_ = v_tail_420_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__4___boxed(lean_object* v_visitedNodes_429_, lean_object* v_fst_430_, lean_object* v_x_431_, lean_object* v_x_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__4(v_visitedNodes_429_, v_fst_430_, v_x_431_, v_x_432_);
lean_dec(v_x_432_);
lean_dec_ref(v_fst_430_);
lean_dec_ref(v_visitedNodes_429_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__5(lean_object* v_visitedNodes_434_, lean_object* v_fst_435_, lean_object* v_as_436_, size_t v_i_437_, size_t v_stop_438_, lean_object* v_b_439_){
_start:
{
uint8_t v___x_440_; 
v___x_440_ = lean_usize_dec_eq(v_i_437_, v_stop_438_);
if (v___x_440_ == 0)
{
lean_object* v___x_441_; lean_object* v___x_442_; size_t v___x_443_; size_t v___x_444_; 
v___x_441_ = lean_array_uget_borrowed(v_as_436_, v_i_437_);
v___x_442_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00bfs_go_spec__4(v_visitedNodes_434_, v_fst_435_, v_b_439_, v___x_441_);
v___x_443_ = ((size_t)1ULL);
v___x_444_ = lean_usize_add(v_i_437_, v___x_443_);
v_i_437_ = v___x_444_;
v_b_439_ = v___x_442_;
goto _start;
}
else
{
return v_b_439_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__5___boxed(lean_object* v_visitedNodes_446_, lean_object* v_fst_447_, lean_object* v_as_448_, lean_object* v_i_449_, lean_object* v_stop_450_, lean_object* v_b_451_){
_start:
{
size_t v_i_boxed_452_; size_t v_stop_boxed_453_; lean_object* v_res_454_; 
v_i_boxed_452_ = lean_unbox_usize(v_i_449_);
lean_dec(v_i_449_);
v_stop_boxed_453_ = lean_unbox_usize(v_stop_450_);
lean_dec(v_stop_450_);
v_res_454_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__5(v_visitedNodes_446_, v_fst_447_, v_as_448_, v_i_boxed_452_, v_stop_boxed_453_, v_b_451_);
lean_dec_ref(v_as_448_);
lean_dec_ref(v_fst_447_);
lean_dec_ref(v_visitedNodes_446_);
return v_res_454_;
}
}
LEAN_EXPORT lean_object* l_bfs_go(lean_object* v_start_455_, lean_object* v_queue_456_, lean_object* v_allEdges_457_, lean_object* v_cornerVertices_458_, lean_object* v_foundCorners_459_, lean_object* v_visitedNodes_460_){
_start:
{
lean_object* v_currrentNode_461_; 
v_currrentNode_461_ = l_Std_Queue_dequeue_x3f___redArg(v_queue_456_);
if (lean_obj_tag(v_currrentNode_461_) == 0)
{
lean_object* v___x_462_; 
lean_dec_ref(v_visitedNodes_460_);
lean_dec(v_foundCorners_459_);
v___x_462_ = lean_unsigned_to_nat(0u);
return v___x_462_;
}
else
{
lean_object* v_val_463_; lean_object* v_fst_464_; lean_object* v_snd_465_; lean_object* v_fst_466_; lean_object* v___y_468_; lean_object* v___y_469_; lean_object* v___x_474_; lean_object* v_buckets_475_; lean_object* v___y_477_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; uint8_t v___x_488_; 
v_val_463_ = lean_ctor_get(v_currrentNode_461_, 0);
lean_inc(v_val_463_);
lean_dec_ref_known(v_currrentNode_461_, 1);
v_fst_464_ = lean_ctor_get(v_val_463_, 0);
lean_inc(v_fst_464_);
v_snd_465_ = lean_ctor_get(v_val_463_, 1);
lean_inc(v_snd_465_);
lean_dec(v_val_463_);
v_fst_466_ = lean_ctor_get(v_fst_464_, 0);
lean_inc(v_fst_466_);
v___x_474_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00bfs_go_spec__1(v_allEdges_457_, v_fst_466_);
v_buckets_475_ = lean_ctor_get(v___x_474_, 1);
lean_inc_ref(v_buckets_475_);
lean_dec_ref(v___x_474_);
v___x_485_ = lean_box(0);
v___x_486_ = lean_unsigned_to_nat(0u);
v___x_487_ = lean_array_get_size(v_buckets_475_);
v___x_488_ = lean_nat_dec_lt(v___x_486_, v___x_487_);
if (v___x_488_ == 0)
{
v___y_477_ = v___x_485_;
goto v___jp_476_;
}
else
{
size_t v___x_489_; size_t v___x_490_; lean_object* v___x_491_; 
v___x_489_ = ((size_t)0ULL);
v___x_490_ = lean_usize_of_nat(v___x_487_);
v___x_491_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__5(v_visitedNodes_460_, v_fst_464_, v_buckets_475_, v___x_489_, v___x_490_, v___x_485_);
v___y_477_ = v___x_491_;
goto v___jp_476_;
}
v___jp_467_:
{
uint8_t v___x_470_; 
lean_inc(v___y_469_);
v___x_470_ = l_isMiddleFound(v___y_469_);
if (v___x_470_ == 0)
{
lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_471_ = lean_box(0);
v___x_472_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(v_visitedNodes_460_, v_fst_466_, v___x_471_);
v_queue_456_ = v___y_468_;
v_foundCorners_459_ = v___y_469_;
v_visitedNodes_460_ = v___x_472_;
goto _start;
}
else
{
lean_dec(v___y_469_);
lean_dec_ref(v___y_468_);
lean_dec(v_fst_466_);
lean_dec_ref(v_visitedNodes_460_);
lean_inc(v_start_455_);
return v_start_455_;
}
}
v___jp_476_:
{
lean_object* v_newQueue_478_; lean_object* v___x_479_; lean_object* v___x_480_; uint8_t v___x_481_; 
v_newQueue_478_ = l_Std_Queue_enqueueAll___redArg(v___y_477_, v_snd_465_);
v___x_479_ = lean_unsigned_to_nat(0u);
v___x_480_ = lean_array_get_size(v_buckets_475_);
v___x_481_ = lean_nat_dec_lt(v___x_479_, v___x_480_);
if (v___x_481_ == 0)
{
lean_dec_ref(v_buckets_475_);
lean_dec(v_fst_464_);
v___y_468_ = v_newQueue_478_;
v___y_469_ = v_foundCorners_459_;
goto v___jp_467_;
}
else
{
size_t v___x_482_; size_t v___x_483_; lean_object* v___x_484_; 
v___x_482_ = ((size_t)0ULL);
v___x_483_ = lean_usize_of_nat(v___x_480_);
lean_inc(v_foundCorners_459_);
v___x_484_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00bfs_go_spec__3(v_cornerVertices_458_, v_foundCorners_459_, v_fst_464_, v_buckets_475_, v___x_482_, v___x_483_, v_foundCorners_459_);
lean_dec_ref(v_buckets_475_);
lean_dec(v_fst_464_);
v___y_468_ = v_newQueue_478_;
v___y_469_ = v___x_484_;
goto v___jp_467_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_bfs_go___boxed(lean_object* v_start_492_, lean_object* v_queue_493_, lean_object* v_allEdges_494_, lean_object* v_cornerVertices_495_, lean_object* v_foundCorners_496_, lean_object* v_visitedNodes_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_bfs_go(v_start_492_, v_queue_493_, v_allEdges_494_, v_cornerVertices_495_, v_foundCorners_496_, v_visitedNodes_497_);
lean_dec_ref(v_cornerVertices_495_);
lean_dec_ref(v_allEdges_494_);
lean_dec(v_start_492_);
return v_res_498_;
}
}
static lean_object* _init_l_bfs___closed__0(void){
_start:
{
lean_object* v___x_499_; 
v___x_499_ = l_Std_Queue_empty___redArg();
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_bfs(lean_object* v_start_500_, lean_object* v_allEdges_501_, lean_object* v_cornerVertices_502_){
_start:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v_queue_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_503_ = lean_unsigned_to_nat(0u);
lean_inc_n(v_start_500_, 2);
v___x_504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_504_, 0, v_start_500_);
lean_ctor_set(v___x_504_, 1, v___x_503_);
v___x_505_ = lean_obj_once(&l_bfs___closed__0, &l_bfs___closed__0_once, _init_l_bfs___closed__0);
v_queue_506_ = l_Std_Queue_enqueue___redArg(v___x_504_, v___x_505_);
v___x_507_ = lean_box(0);
v___x_508_ = lean_obj_once(&l_parseLine___closed__2, &l_parseLine___closed__2_once, _init_l_parseLine___closed__2);
v___x_509_ = lean_box(0);
v___x_510_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(v___x_508_, v_start_500_, v___x_509_);
v___x_511_ = l_bfs_go(v_start_500_, v_queue_506_, v_allEdges_501_, v_cornerVertices_502_, v___x_507_, v___x_510_);
lean_dec(v_start_500_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_bfs___boxed(lean_object* v_start_512_, lean_object* v_allEdges_513_, lean_object* v_cornerVertices_514_){
_start:
{
lean_object* v_res_515_; 
v_res_515_ = l_bfs(v_start_512_, v_allEdges_513_, v_cornerVertices_514_);
lean_dec_ref(v_cornerVertices_514_);
lean_dec_ref(v_allEdges_513_);
return v_res_515_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00solve1_spec__1(lean_object* v_x_516_, lean_object* v_x_517_){
_start:
{
if (lean_obj_tag(v_x_517_) == 0)
{
lean_inc(v_x_516_);
return v_x_516_;
}
else
{
lean_object* v_key_518_; lean_object* v_tail_519_; lean_object* v___x_520_; lean_object* v___x_521_; 
v_key_518_ = lean_ctor_get(v_x_517_, 0);
v_tail_519_ = lean_ctor_get(v_x_517_, 2);
v___x_520_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00solve1_spec__1(v_x_516_, v_tail_519_);
lean_inc(v_key_518_);
v___x_521_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_521_, 0, v_key_518_);
lean_ctor_set(v___x_521_, 1, v___x_520_);
return v___x_521_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00solve1_spec__1___boxed(lean_object* v_x_522_, lean_object* v_x_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00solve1_spec__1(v_x_522_, v_x_523_);
lean_dec(v_x_523_);
lean_dec(v_x_522_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00solve1_spec__2(lean_object* v_as_525_, size_t v_i_526_, size_t v_stop_527_, lean_object* v_b_528_){
_start:
{
uint8_t v___x_529_; 
v___x_529_ = lean_usize_dec_eq(v_i_526_, v_stop_527_);
if (v___x_529_ == 0)
{
size_t v___x_530_; size_t v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; 
v___x_530_ = ((size_t)1ULL);
v___x_531_ = lean_usize_sub(v_i_526_, v___x_530_);
v___x_532_ = lean_array_uget_borrowed(v_as_525_, v___x_531_);
v___x_533_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00solve1_spec__1(v_b_528_, v___x_532_);
lean_dec(v_b_528_);
v_i_526_ = v___x_531_;
v_b_528_ = v___x_533_;
goto _start;
}
else
{
return v_b_528_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00solve1_spec__2___boxed(lean_object* v_as_535_, lean_object* v_i_536_, lean_object* v_stop_537_, lean_object* v_b_538_){
_start:
{
size_t v_i_boxed_539_; size_t v_stop_boxed_540_; lean_object* v_res_541_; 
v_i_boxed_539_ = lean_unbox_usize(v_i_536_);
lean_dec(v_i_536_);
v_stop_boxed_540_ = lean_unbox_usize(v_stop_537_);
lean_dec(v_stop_537_);
v_res_541_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00solve1_spec__2(v_as_535_, v_i_boxed_539_, v_stop_boxed_540_, v_b_538_);
lean_dec_ref(v_as_535_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__2(lean_object* v_as_542_, size_t v_i_543_, size_t v_stop_544_, lean_object* v_b_545_){
_start:
{
uint8_t v___x_546_; 
v___x_546_ = lean_usize_dec_eq(v_i_543_, v_stop_544_);
if (v___x_546_ == 0)
{
lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; size_t v___x_550_; size_t v___x_551_; 
v___x_547_ = lean_array_uget_borrowed(v_as_542_, v_i_543_);
v___x_548_ = l_Std_DHashMap_Internal_AssocList_length___redArg(v___x_547_);
v___x_549_ = lean_nat_add(v_b_545_, v___x_548_);
lean_dec(v___x_548_);
lean_dec(v_b_545_);
v___x_550_ = ((size_t)1ULL);
v___x_551_ = lean_usize_add(v_i_543_, v___x_550_);
v_i_543_ = v___x_551_;
v_b_545_ = v___x_549_;
goto _start;
}
else
{
return v_b_545_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__2___boxed(lean_object* v_as_553_, lean_object* v_i_554_, lean_object* v_stop_555_, lean_object* v_b_556_){
_start:
{
size_t v_i_boxed_557_; size_t v_stop_boxed_558_; lean_object* v_res_559_; 
v_i_boxed_557_ = lean_unbox_usize(v_i_554_);
lean_dec(v_i_554_);
v_stop_boxed_558_ = lean_unbox_usize(v_stop_555_);
lean_dec(v_stop_555_);
v_res_559_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__2(v_as_553_, v_i_boxed_557_, v_stop_boxed_558_, v_b_556_);
lean_dec_ref(v_as_553_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filterMap_go___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__0(lean_object* v_allEdges_560_, lean_object* v_cornerVertices_561_, lean_object* v_acc_562_, lean_object* v_a_563_){
_start:
{
if (lean_obj_tag(v_a_563_) == 0)
{
return v_acc_562_;
}
else
{
lean_object* v_key_564_; lean_object* v_tail_565_; lean_object* v___x_567_; uint8_t v_isShared_568_; uint8_t v_isSharedCheck_577_; 
v_key_564_ = lean_ctor_get(v_a_563_, 0);
v_tail_565_ = lean_ctor_get(v_a_563_, 2);
v_isSharedCheck_577_ = !lean_is_exclusive(v_a_563_);
if (v_isSharedCheck_577_ == 0)
{
lean_object* v_unused_578_; 
v_unused_578_ = lean_ctor_get(v_a_563_, 1);
lean_dec(v_unused_578_);
v___x_567_ = v_a_563_;
v_isShared_568_ = v_isSharedCheck_577_;
goto v_resetjp_566_;
}
else
{
lean_inc(v_tail_565_);
lean_inc(v_key_564_);
lean_dec(v_a_563_);
v___x_567_ = lean_box(0);
v_isShared_568_ = v_isSharedCheck_577_;
goto v_resetjp_566_;
}
v_resetjp_566_:
{
lean_object* v___x_569_; lean_object* v___x_570_; uint8_t v___x_571_; 
lean_inc(v_key_564_);
v___x_569_ = l_bfs(v_key_564_, v_allEdges_560_, v_cornerVertices_561_);
v___x_570_ = lean_unsigned_to_nat(0u);
v___x_571_ = lean_nat_dec_eq(v___x_569_, v___x_570_);
lean_dec(v___x_569_);
if (v___x_571_ == 0)
{
lean_object* v___x_573_; 
lean_inc(v_key_564_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 2, v_acc_562_);
lean_ctor_set(v___x_567_, 1, v_key_564_);
v___x_573_ = v___x_567_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_575_; 
v_reuseFailAlloc_575_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_575_, 0, v_key_564_);
lean_ctor_set(v_reuseFailAlloc_575_, 1, v_key_564_);
lean_ctor_set(v_reuseFailAlloc_575_, 2, v_acc_562_);
v___x_573_ = v_reuseFailAlloc_575_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
v_acc_562_ = v___x_573_;
v_a_563_ = v_tail_565_;
goto _start;
}
}
else
{
lean_del_object(v___x_567_);
lean_dec(v_key_564_);
v_a_563_ = v_tail_565_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filterMap_go___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__0___boxed(lean_object* v_allEdges_579_, lean_object* v_cornerVertices_580_, lean_object* v_acc_581_, lean_object* v_a_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filterMap_go___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__0(v_allEdges_579_, v_cornerVertices_580_, v_acc_581_, v_a_582_);
lean_dec_ref(v_cornerVertices_580_);
lean_dec_ref(v_allEdges_579_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__1(lean_object* v_allEdges_584_, lean_object* v_cornerVertices_585_, size_t v_sz_586_, size_t v_i_587_, lean_object* v_bs_588_){
_start:
{
uint8_t v___x_589_; 
v___x_589_ = lean_usize_dec_lt(v_i_587_, v_sz_586_);
if (v___x_589_ == 0)
{
return v_bs_588_;
}
else
{
lean_object* v_v_590_; lean_object* v___x_591_; lean_object* v_bs_x27_592_; lean_object* v___x_593_; lean_object* v___x_594_; size_t v___x_595_; size_t v___x_596_; lean_object* v___x_597_; 
v_v_590_ = lean_array_uget(v_bs_588_, v_i_587_);
v___x_591_ = lean_unsigned_to_nat(0u);
v_bs_x27_592_ = lean_array_uset(v_bs_588_, v_i_587_, v___x_591_);
v___x_593_ = lean_box(0);
v___x_594_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filterMap_go___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__0(v_allEdges_584_, v_cornerVertices_585_, v___x_593_, v_v_590_);
v___x_595_ = ((size_t)1ULL);
v___x_596_ = lean_usize_add(v_i_587_, v___x_595_);
v___x_597_ = lean_array_uset(v_bs_x27_592_, v_i_587_, v___x_594_);
v_i_587_ = v___x_596_;
v_bs_588_ = v___x_597_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__1___boxed(lean_object* v_allEdges_599_, lean_object* v_cornerVertices_600_, lean_object* v_sz_601_, lean_object* v_i_602_, lean_object* v_bs_603_){
_start:
{
size_t v_sz_boxed_604_; size_t v_i_boxed_605_; lean_object* v_res_606_; 
v_sz_boxed_604_ = lean_unbox_usize(v_sz_601_);
lean_dec(v_sz_601_);
v_i_boxed_605_ = lean_unbox_usize(v_i_602_);
lean_dec(v_i_602_);
v_res_606_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__1(v_allEdges_599_, v_cornerVertices_600_, v_sz_boxed_604_, v_i_boxed_605_, v_bs_603_);
lean_dec_ref(v_cornerVertices_600_);
lean_dec_ref(v_allEdges_599_);
return v_res_606_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0(lean_object* v_allEdges_607_, lean_object* v_cornerVertices_608_, lean_object* v_m_609_){
_start:
{
lean_object* v_buckets_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_628_; 
v_buckets_610_ = lean_ctor_get(v_m_609_, 1);
v_isSharedCheck_628_ = !lean_is_exclusive(v_m_609_);
if (v_isSharedCheck_628_ == 0)
{
lean_object* v_unused_629_; 
v_unused_629_ = lean_ctor_get(v_m_609_, 0);
lean_dec(v_unused_629_);
v___x_612_ = v_m_609_;
v_isShared_613_ = v_isSharedCheck_628_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_buckets_610_);
lean_dec(v_m_609_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_628_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
size_t v_sz_614_; size_t v___x_615_; lean_object* v_newBuckets_616_; lean_object* v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v_sz_614_ = lean_array_size(v_buckets_610_);
v___x_615_ = ((size_t)0ULL);
v_newBuckets_616_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__1(v_allEdges_607_, v_cornerVertices_608_, v_sz_614_, v___x_615_, v_buckets_610_);
v___x_617_ = lean_unsigned_to_nat(0u);
v___x_618_ = lean_array_get_size(v_newBuckets_616_);
v___x_619_ = lean_nat_dec_lt(v___x_617_, v___x_618_);
if (v___x_619_ == 0)
{
lean_object* v___x_621_; 
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 1, v_newBuckets_616_);
lean_ctor_set(v___x_612_, 0, v___x_617_);
v___x_621_ = v___x_612_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v___x_617_);
lean_ctor_set(v_reuseFailAlloc_622_, 1, v_newBuckets_616_);
v___x_621_ = v_reuseFailAlloc_622_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
return v___x_621_;
}
}
else
{
size_t v___x_623_; lean_object* v___x_624_; lean_object* v___x_626_; 
v___x_623_ = lean_usize_of_nat(v___x_618_);
v___x_624_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0_spec__2(v_newBuckets_616_, v___x_615_, v___x_623_, v___x_617_);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 1, v_newBuckets_616_);
lean_ctor_set(v___x_612_, 0, v___x_624_);
v___x_626_ = v___x_612_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v___x_624_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v_newBuckets_616_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0___boxed(lean_object* v_allEdges_630_, lean_object* v_cornerVertices_631_, lean_object* v_m_632_){
_start:
{
lean_object* v_res_633_; 
v_res_633_ = l_Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0(v_allEdges_630_, v_cornerVertices_631_, v_m_632_);
lean_dec_ref(v_cornerVertices_631_);
lean_dec_ref(v_allEdges_630_);
return v_res_633_;
}
}
LEAN_EXPORT lean_object* l_solve1(lean_object* v_allEdges_634_, lean_object* v_cornerVertices_635_){
_start:
{
lean_object* v___x_636_; lean_object* v_buckets_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; uint8_t v___x_641_; 
lean_inc_ref(v_allEdges_634_);
v___x_636_ = l_Std_DHashMap_Internal_Raw_u2080_filterMap___at___00solve1_spec__0(v_allEdges_634_, v_cornerVertices_635_, v_allEdges_634_);
lean_dec_ref(v_allEdges_634_);
v_buckets_637_ = lean_ctor_get(v___x_636_, 1);
lean_inc_ref(v_buckets_637_);
lean_dec_ref(v___x_636_);
v___x_638_ = lean_box(0);
v___x_639_ = lean_array_get_size(v_buckets_637_);
v___x_640_ = lean_unsigned_to_nat(0u);
v___x_641_ = lean_nat_dec_lt(v___x_640_, v___x_639_);
if (v___x_641_ == 0)
{
lean_dec_ref(v_buckets_637_);
return v___x_638_;
}
else
{
size_t v___x_642_; size_t v___x_643_; lean_object* v___x_644_; 
v___x_642_ = lean_usize_of_nat(v___x_639_);
v___x_643_ = ((size_t)0ULL);
v___x_644_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00solve1_spec__2(v_buckets_637_, v___x_642_, v___x_643_, v___x_638_);
lean_dec_ref(v_buckets_637_);
return v___x_644_;
}
}
}
LEAN_EXPORT lean_object* l_solve1___boxed(lean_object* v_allEdges_645_, lean_object* v_cornerVertices_646_){
_start:
{
lean_object* v_res_647_; 
v_res_647_ = l_solve1(v_allEdges_645_, v_cornerVertices_646_);
lean_dec_ref(v_cornerVertices_646_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l_readInput(lean_object* v_path_648_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = l_IO_FS_lines(v_path_648_);
if (lean_obj_tag(v___x_650_) == 0)
{
lean_object* v_a_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_659_; 
v_a_651_ = lean_ctor_get(v___x_650_, 0);
v_isSharedCheck_659_ = !lean_is_exclusive(v___x_650_);
if (v_isSharedCheck_659_ == 0)
{
v___x_653_ = v___x_650_;
v_isShared_654_ = v_isSharedCheck_659_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_a_651_);
lean_dec(v___x_650_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_659_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_655_; lean_object* v___x_657_; 
v___x_655_ = lean_array_to_list(v_a_651_);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 0, v___x_655_);
v___x_657_ = v___x_653_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v___x_655_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
}
else
{
lean_object* v_a_660_; lean_object* v___x_662_; uint8_t v_isShared_663_; uint8_t v_isSharedCheck_667_; 
v_a_660_ = lean_ctor_get(v___x_650_, 0);
v_isSharedCheck_667_ = !lean_is_exclusive(v___x_650_);
if (v_isSharedCheck_667_ == 0)
{
v___x_662_ = v___x_650_;
v_isShared_663_ = v_isSharedCheck_667_;
goto v_resetjp_661_;
}
else
{
lean_inc(v_a_660_);
lean_dec(v___x_650_);
v___x_662_ = lean_box(0);
v_isShared_663_ = v_isSharedCheck_667_;
goto v_resetjp_661_;
}
v_resetjp_661_:
{
lean_object* v___x_665_; 
if (v_isShared_663_ == 0)
{
v___x_665_ = v___x_662_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v_a_660_);
v___x_665_ = v_reuseFailAlloc_666_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
return v___x_665_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_readInput___boxed(lean_object* v_path_668_, lean_object* v_a_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = l_readInput(v_path_668_);
lean_dec_ref(v_path_668_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00main_spec__0_spec__1(lean_object* v_s_671_){
_start:
{
lean_object* v___x_673_; lean_object* v_putStr_674_; lean_object* v___x_675_; 
v___x_673_ = lean_get_stdout();
v_putStr_674_ = lean_ctor_get(v___x_673_, 4);
lean_inc_ref(v_putStr_674_);
lean_dec_ref(v___x_673_);
v___x_675_ = lean_apply_2(v_putStr_674_, v_s_671_, lean_box(0));
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00main_spec__0_spec__1___boxed(lean_object* v_s_676_, lean_object* v_a_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_IO_print___at___00IO_println___at___00main_spec__0_spec__1(v_s_676_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00IO_println___at___00main_spec__0_spec__0_spec__1(lean_object* v_x_680_, lean_object* v_x_681_){
_start:
{
if (lean_obj_tag(v_x_681_) == 0)
{
return v_x_680_;
}
else
{
lean_object* v_head_682_; lean_object* v_tail_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v_head_682_ = lean_ctor_get(v_x_681_, 0);
lean_inc(v_head_682_);
v_tail_683_ = lean_ctor_get(v_x_681_, 1);
lean_inc(v_tail_683_);
lean_dec_ref_known(v_x_681_, 2);
v___x_684_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00IO_println___at___00main_spec__0_spec__0_spec__1___closed__0));
v___x_685_ = lean_string_append(v_x_680_, v___x_684_);
v___x_686_ = l_Nat_reprFast(v_head_682_);
v___x_687_ = lean_string_append(v___x_685_, v___x_686_);
lean_dec_ref(v___x_686_);
v_x_680_ = v___x_687_;
v_x_681_ = v_tail_683_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_x_692_){
_start:
{
if (lean_obj_tag(v_x_692_) == 0)
{
lean_object* v___x_693_; 
v___x_693_ = ((lean_object*)(l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__0));
return v___x_693_;
}
else
{
lean_object* v_tail_694_; 
v_tail_694_ = lean_ctor_get(v_x_692_, 1);
if (lean_obj_tag(v_tail_694_) == 0)
{
lean_object* v_head_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
v_head_695_ = lean_ctor_get(v_x_692_, 0);
lean_inc(v_head_695_);
lean_dec_ref_known(v_x_692_, 2);
v___x_696_ = ((lean_object*)(l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__1));
v___x_697_ = l_Nat_reprFast(v_head_695_);
v___x_698_ = lean_string_append(v___x_696_, v___x_697_);
lean_dec_ref(v___x_697_);
v___x_699_ = ((lean_object*)(l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__2));
v___x_700_ = lean_string_append(v___x_698_, v___x_699_);
return v___x_700_;
}
else
{
lean_object* v_head_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; uint32_t v___x_706_; lean_object* v___x_707_; 
lean_inc(v_tail_694_);
v_head_701_ = lean_ctor_get(v_x_692_, 0);
lean_inc(v_head_701_);
lean_dec_ref_known(v_x_692_, 2);
v___x_702_ = ((lean_object*)(l_List_toString___at___00IO_println___at___00main_spec__0_spec__0___closed__1));
v___x_703_ = l_Nat_reprFast(v_head_701_);
v___x_704_ = lean_string_append(v___x_702_, v___x_703_);
lean_dec_ref(v___x_703_);
v___x_705_ = l_List_foldl___at___00List_toString___at___00IO_println___at___00main_spec__0_spec__0_spec__1(v___x_704_, v_tail_694_);
v___x_706_ = 93;
v___x_707_ = lean_string_push(v___x_705_, v___x_706_);
return v___x_707_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00main_spec__0(lean_object* v_s_708_){
_start:
{
lean_object* v___x_710_; uint32_t v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; 
v___x_710_ = l_List_toString___at___00IO_println___at___00main_spec__0_spec__0(v_s_708_);
v___x_711_ = 10;
v___x_712_ = lean_string_push(v___x_710_, v___x_711_);
v___x_713_ = l_IO_print___at___00IO_println___at___00main_spec__0_spec__1(v___x_712_);
return v___x_713_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00main_spec__0___boxed(lean_object* v_s_714_, lean_object* v_a_715_){
_start:
{
lean_object* v_res_716_; 
v_res_716_ = l_IO_println___at___00main_spec__0(v_s_714_);
return v_res_716_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_719_; lean_object* v___x_720_; 
v___x_719_ = ((lean_object*)(l_main___closed__0));
v___x_720_ = l_readInput(v___x_719_);
if (lean_obj_tag(v___x_720_) == 0)
{
lean_object* v_a_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v_a_721_ = lean_ctor_get(v___x_720_, 0);
lean_inc(v_a_721_);
lean_dec_ref_known(v___x_720_, 1);
v___x_722_ = l_parseInput(v_a_721_);
lean_dec(v_a_721_);
v___x_723_ = l_normalize(v___x_722_);
v___x_724_ = l_findCorners(v___x_723_);
v___x_725_ = l_solve1(v___x_723_, v___x_724_);
lean_dec_ref(v___x_724_);
v___x_726_ = l_IO_println___at___00main_spec__0(v___x_725_);
return v___x_726_;
}
else
{
lean_object* v_a_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_734_; 
v_a_727_ = lean_ctor_get(v___x_720_, 0);
v_isSharedCheck_734_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_734_ == 0)
{
v___x_729_ = v___x_720_;
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_a_727_);
lean_dec(v___x_720_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_732_; 
if (v_isShared_730_ == 0)
{
v___x_732_ = v___x_729_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v_a_727_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___boxed(lean_object* v_a_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = _lean_main();
return v_res_736_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Std(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_day6_day6(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    return _lean_main();
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = initialize_day6_day6(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = 0;
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
