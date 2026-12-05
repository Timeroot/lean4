// Lean compiler output
// Module: Lake.Check.Axioms
// Imports: public import LeanExport.Parse import Lake.Check.Util import Init.Data.ToString.Macro import Init.Data.Array.QSort import Lean.Data.Name import Lean.Declaration import Std.Data.HashSet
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
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Lean_isModeledFact___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_mkModeledInductiveModelName(lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_ConstantInfo_name(lean_object*);
lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Illegal axiom detected: '"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0_value;
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1_value;
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Constant not found in solution '"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___closed__0 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___closed__0_value;
static const lean_ctor_object l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___closed__0 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Check_usedAxioms___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_usedAxioms___closed__0;
static lean_once_cell_t l_Lake_Check_usedAxioms___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Check_usedAxioms___closed__1;
LEAN_EXPORT lean_object* l_Lake_Check_usedAxioms(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Solution constant is not a theorem: '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Const not found in solution: '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Solution constant is not a definition: '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Check_checkAxioms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Check_checkAxioms___closed__0 = (const lean_object*)&l_Lake_Check_checkAxioms___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(lean_object* v_a_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
lean_object* v___x_3_; 
v___x_3_ = lean_box(0);
return v___x_3_;
}
else
{
lean_object* v_key_4_; lean_object* v_value_5_; lean_object* v_tail_6_; uint8_t v___x_7_; 
v_key_4_ = lean_ctor_get(v_x_2_, 0);
v_value_5_ = lean_ctor_get(v_x_2_, 1);
v_tail_6_ = lean_ctor_get(v_x_2_, 2);
v___x_7_ = lean_name_eq(v_key_4_, v_a_1_);
if (v___x_7_ == 0)
{
v_x_2_ = v_tail_6_;
goto _start;
}
else
{
lean_object* v___x_9_; 
lean_inc(v_value_5_);
v___x_9_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_9_, 0, v_value_5_);
return v___x_9_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg___boxed(lean_object* v_a_10_, lean_object* v_x_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_10_, v_x_11_);
lean_dec(v_x_11_);
lean_dec(v_a_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(lean_object* v_m_13_, lean_object* v_a_14_){
_start:
{
lean_object* v_buckets_15_; lean_object* v___x_16_; uint64_t v___y_18_; 
v_buckets_15_ = lean_ctor_get(v_m_13_, 1);
v___x_16_ = lean_array_get_size(v_buckets_15_);
if (lean_obj_tag(v_a_14_) == 0)
{
uint64_t v___x_32_; 
v___x_32_ = 1723ULL;
v___y_18_ = v___x_32_;
goto v___jp_17_;
}
else
{
uint64_t v_hash_33_; 
v_hash_33_ = lean_ctor_get_uint64(v_a_14_, sizeof(void*)*2);
v___y_18_ = v_hash_33_;
goto v___jp_17_;
}
v___jp_17_:
{
uint64_t v___x_19_; uint64_t v___x_20_; uint64_t v_fold_21_; uint64_t v___x_22_; uint64_t v___x_23_; uint64_t v___x_24_; size_t v___x_25_; size_t v___x_26_; size_t v___x_27_; size_t v___x_28_; size_t v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_19_ = 32ULL;
v___x_20_ = lean_uint64_shift_right(v___y_18_, v___x_19_);
v_fold_21_ = lean_uint64_xor(v___y_18_, v___x_20_);
v___x_22_ = 16ULL;
v___x_23_ = lean_uint64_shift_right(v_fold_21_, v___x_22_);
v___x_24_ = lean_uint64_xor(v_fold_21_, v___x_23_);
v___x_25_ = lean_uint64_to_usize(v___x_24_);
v___x_26_ = lean_usize_of_nat(v___x_16_);
v___x_27_ = ((size_t)1ULL);
v___x_28_ = lean_usize_sub(v___x_26_, v___x_27_);
v___x_29_ = lean_usize_land(v___x_25_, v___x_28_);
v___x_30_ = lean_array_uget_borrowed(v_buckets_15_, v___x_29_);
v___x_31_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_14_, v___x_30_);
return v___x_31_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg___boxed(lean_object* v_m_34_, lean_object* v_a_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_m_34_, v_a_35_);
lean_dec(v_a_35_);
lean_dec_ref(v_m_34_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___lam__0(lean_object* v_constMap_37_, lean_object* v_x_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_constMap_37_, v_x_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___lam__0___boxed(lean_object* v_constMap_40_, lean_object* v_x_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___lam__0(v_constMap_40_, v_x_41_);
lean_dec(v_x_41_);
lean_dec_ref(v_constMap_40_);
return v_res_42_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(lean_object* v_a_43_, lean_object* v_x_44_){
_start:
{
if (lean_obj_tag(v_x_44_) == 0)
{
uint8_t v___x_45_; 
v___x_45_ = 0;
return v___x_45_;
}
else
{
lean_object* v_key_46_; lean_object* v_tail_47_; uint8_t v___x_48_; 
v_key_46_ = lean_ctor_get(v_x_44_, 0);
v_tail_47_ = lean_ctor_get(v_x_44_, 2);
v___x_48_ = lean_name_eq(v_key_46_, v_a_43_);
if (v___x_48_ == 0)
{
v_x_44_ = v_tail_47_;
goto _start;
}
else
{
return v___x_48_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg___boxed(lean_object* v_a_50_, lean_object* v_x_51_){
_start:
{
uint8_t v_res_52_; lean_object* v_r_53_; 
v_res_52_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_50_, v_x_51_);
lean_dec(v_x_51_);
lean_dec(v_a_50_);
v_r_53_ = lean_box(v_res_52_);
return v_r_53_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(lean_object* v_m_54_, lean_object* v_a_55_){
_start:
{
lean_object* v_buckets_56_; lean_object* v___x_57_; uint64_t v___y_59_; 
v_buckets_56_ = lean_ctor_get(v_m_54_, 1);
v___x_57_ = lean_array_get_size(v_buckets_56_);
if (lean_obj_tag(v_a_55_) == 0)
{
uint64_t v___x_73_; 
v___x_73_ = 1723ULL;
v___y_59_ = v___x_73_;
goto v___jp_58_;
}
else
{
uint64_t v_hash_74_; 
v_hash_74_ = lean_ctor_get_uint64(v_a_55_, sizeof(void*)*2);
v___y_59_ = v_hash_74_;
goto v___jp_58_;
}
v___jp_58_:
{
uint64_t v___x_60_; uint64_t v___x_61_; uint64_t v_fold_62_; uint64_t v___x_63_; uint64_t v___x_64_; uint64_t v___x_65_; size_t v___x_66_; size_t v___x_67_; size_t v___x_68_; size_t v___x_69_; size_t v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_60_ = 32ULL;
v___x_61_ = lean_uint64_shift_right(v___y_59_, v___x_60_);
v_fold_62_ = lean_uint64_xor(v___y_59_, v___x_61_);
v___x_63_ = 16ULL;
v___x_64_ = lean_uint64_shift_right(v_fold_62_, v___x_63_);
v___x_65_ = lean_uint64_xor(v_fold_62_, v___x_64_);
v___x_66_ = lean_uint64_to_usize(v___x_65_);
v___x_67_ = lean_usize_of_nat(v___x_57_);
v___x_68_ = ((size_t)1ULL);
v___x_69_ = lean_usize_sub(v___x_67_, v___x_68_);
v___x_70_ = lean_usize_land(v___x_66_, v___x_69_);
v___x_71_ = lean_array_uget_borrowed(v_buckets_56_, v___x_70_);
v___x_72_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_55_, v___x_71_);
return v___x_72_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg___boxed(lean_object* v_m_75_, lean_object* v_a_76_){
_start:
{
uint8_t v_res_77_; lean_object* v_r_78_; 
v_res_77_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_m_75_, v_a_76_);
lean_dec(v_a_76_);
lean_dec_ref(v_m_75_);
v_r_78_ = lean_box(v_res_77_);
return v_r_78_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(lean_object* v_n_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
lean_object* v___y_86_; lean_object* v_worklist_87_; lean_object* v_checked_88_; lean_object* v___y_99_; lean_object* v_solution_102_; lean_object* v_legalAxioms_103_; lean_object* v_constMap_104_; lean_object* v___x_105_; 
v_solution_102_ = lean_ctor_get(v_a_83_, 0);
v_legalAxioms_103_ = lean_ctor_get(v_a_83_, 1);
v_constMap_104_ = lean_ctor_get(v_solution_102_, 0);
v___x_105_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_constMap_104_, v_n_82_);
if (lean_obj_tag(v___x_105_) == 1)
{
lean_object* v_val_106_; 
v_val_106_ = lean_ctor_get(v___x_105_, 0);
lean_inc(v_val_106_);
lean_dec_ref_known(v___x_105_, 1);
if (lean_obj_tag(v_val_106_) == 0)
{
lean_object* v_val_107_; lean_object* v___x_109_; uint8_t v_isShared_110_; uint8_t v_isSharedCheck_139_; 
v_val_107_ = lean_ctor_get(v_val_106_, 0);
v_isSharedCheck_139_ = !lean_is_exclusive(v_val_106_);
if (v_isSharedCheck_139_ == 0)
{
v___x_109_ = v_val_106_;
v_isShared_110_ = v_isSharedCheck_139_;
goto v_resetjp_108_;
}
else
{
lean_inc(v_val_107_);
lean_dec(v_val_106_);
v___x_109_ = lean_box(0);
v_isShared_110_ = v_isSharedCheck_139_;
goto v_resetjp_108_;
}
v_resetjp_108_:
{
lean_object* v___f_111_; uint8_t v___x_112_; 
lean_inc_ref(v_constMap_104_);
v___f_111_ = lean_alloc_closure((void*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___lam__0___boxed), 2, 1);
lean_closure_set(v___f_111_, 0, v_constMap_104_);
lean_inc(v_n_82_);
v___x_112_ = l_Lean_isModeledFact___redArg(v___f_111_, v_n_82_);
if (v___x_112_ == 0)
{
lean_object* v_toConstantVal_113_; lean_object* v_name_114_; uint8_t v___x_115_; 
v_toConstantVal_113_ = lean_ctor_get(v_val_107_, 0);
lean_inc_ref(v_toConstantVal_113_);
lean_dec_ref(v_val_107_);
v_name_114_ = lean_ctor_get(v_toConstantVal_113_, 0);
lean_inc(v_name_114_);
lean_dec_ref(v_toConstantVal_113_);
v___x_115_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_legalAxioms_103_, v_name_114_);
lean_dec(v_name_114_);
if (v___x_115_ == 0)
{
uint8_t v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_123_; 
lean_dec_ref(v_a_84_);
v___x_116_ = 1;
v___x_117_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0));
v___x_118_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_82_, v___x_116_);
v___x_119_ = lean_string_append(v___x_117_, v___x_118_);
lean_dec_ref(v___x_118_);
v___x_120_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_121_ = lean_string_append(v___x_119_, v___x_120_);
if (v_isShared_110_ == 0)
{
lean_ctor_set(v___x_109_, 0, v___x_121_);
v___x_123_ = v___x_109_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v___x_121_);
v___x_123_ = v_reuseFailAlloc_124_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
return v___x_123_;
}
}
else
{
lean_del_object(v___x_109_);
v___y_99_ = v_a_84_;
goto v___jp_98_;
}
}
else
{
lean_object* v_worklist_125_; lean_object* v_checked_126_; lean_object* v___x_127_; uint8_t v___x_128_; 
lean_del_object(v___x_109_);
lean_dec_ref(v_val_107_);
v_worklist_125_ = lean_ctor_get(v_a_84_, 0);
lean_inc_ref(v_worklist_125_);
v_checked_126_ = lean_ctor_get(v_a_84_, 1);
lean_inc_ref(v_checked_126_);
lean_inc(v_n_82_);
v___x_127_ = l_Lean_mkModeledInductiveModelName(v_n_82_);
v___x_128_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_checked_126_, v___x_127_);
if (v___x_128_ == 0)
{
lean_object* v___x_130_; uint8_t v_isShared_131_; uint8_t v_isSharedCheck_136_; 
v_isSharedCheck_136_ = !lean_is_exclusive(v_a_84_);
if (v_isSharedCheck_136_ == 0)
{
lean_object* v_unused_137_; lean_object* v_unused_138_; 
v_unused_137_ = lean_ctor_get(v_a_84_, 1);
lean_dec(v_unused_137_);
v_unused_138_ = lean_ctor_get(v_a_84_, 0);
lean_dec(v_unused_138_);
v___x_130_ = v_a_84_;
v_isShared_131_ = v_isSharedCheck_136_;
goto v_resetjp_129_;
}
else
{
lean_dec(v_a_84_);
v___x_130_ = lean_box(0);
v_isShared_131_ = v_isSharedCheck_136_;
goto v_resetjp_129_;
}
v_resetjp_129_:
{
lean_object* v___x_132_; lean_object* v___x_134_; 
v___x_132_ = lean_array_push(v_worklist_125_, v___x_127_);
lean_inc_ref(v_checked_126_);
lean_inc_ref(v___x_132_);
if (v_isShared_131_ == 0)
{
lean_ctor_set(v___x_130_, 0, v___x_132_);
v___x_134_ = v___x_130_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v___x_132_);
lean_ctor_set(v_reuseFailAlloc_135_, 1, v_checked_126_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
v___y_86_ = v___x_134_;
v_worklist_87_ = v___x_132_;
v_checked_88_ = v_checked_126_;
goto v___jp_85_;
}
}
}
else
{
lean_dec(v___x_127_);
v___y_86_ = v_a_84_;
v_worklist_87_ = v_worklist_125_;
v_checked_88_ = v_checked_126_;
goto v___jp_85_;
}
}
}
}
else
{
lean_dec(v_val_106_);
v___y_99_ = v_a_84_;
goto v___jp_98_;
}
}
else
{
lean_object* v___x_140_; uint8_t v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; 
lean_dec(v___x_105_);
lean_dec_ref(v_a_84_);
v___x_140_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2));
v___x_141_ = 1;
v___x_142_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_82_, v___x_141_);
v___x_143_ = lean_string_append(v___x_140_, v___x_142_);
lean_dec_ref(v___x_142_);
v___x_144_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_145_ = lean_string_append(v___x_143_, v___x_144_);
v___x_146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_146_, 0, v___x_145_);
return v___x_146_;
}
v___jp_85_:
{
uint8_t v___x_89_; 
v___x_89_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_checked_88_, v_n_82_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
lean_dec_ref(v___y_86_);
v___x_90_ = lean_box(0);
v___x_91_ = lean_array_push(v_worklist_87_, v_n_82_);
v___x_92_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_92_, 0, v___x_91_);
lean_ctor_set(v___x_92_, 1, v_checked_88_);
v___x_93_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_90_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
v___x_94_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_94_, 0, v___x_93_);
return v___x_94_;
}
else
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
lean_dec_ref(v_checked_88_);
lean_dec_ref(v_worklist_87_);
lean_dec(v_n_82_);
v___x_95_ = lean_box(0);
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v___x_95_);
lean_ctor_set(v___x_96_, 1, v___y_86_);
v___x_97_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
return v___x_97_;
}
}
v___jp_98_:
{
lean_object* v_worklist_100_; lean_object* v_checked_101_; 
v_worklist_100_ = lean_ctor_get(v___y_99_, 0);
lean_inc_ref(v_worklist_100_);
v_checked_101_ = lean_ctor_get(v___y_99_, 1);
lean_inc_ref(v_checked_101_);
v___y_86_ = v___y_99_;
v_worklist_87_ = v_worklist_100_;
v_checked_88_ = v_checked_101_;
goto v___jp_85_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed(lean_object* v_n_147_, lean_object* v_a_148_, lean_object* v_a_149_){
_start:
{
lean_object* v_res_150_; 
v_res_150_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(v_n_147_, v_a_148_, v_a_149_);
lean_dec_ref(v_a_148_);
return v_res_150_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(lean_object* v_00_u03b2_151_, lean_object* v_m_152_, lean_object* v_a_153_){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_m_152_, v_a_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___boxed(lean_object* v_00_u03b2_155_, lean_object* v_m_156_, lean_object* v_a_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(v_00_u03b2_155_, v_m_156_, v_a_157_);
lean_dec(v_a_157_);
lean_dec_ref(v_m_156_);
return v_res_158_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(lean_object* v_00_u03b2_159_, lean_object* v_m_160_, lean_object* v_a_161_){
_start:
{
uint8_t v___x_162_; 
v___x_162_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_m_160_, v_a_161_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___boxed(lean_object* v_00_u03b2_163_, lean_object* v_m_164_, lean_object* v_a_165_){
_start:
{
uint8_t v_res_166_; lean_object* v_r_167_; 
v_res_166_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(v_00_u03b2_163_, v_m_164_, v_a_165_);
lean_dec(v_a_165_);
lean_dec_ref(v_m_164_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(lean_object* v_00_u03b2_168_, lean_object* v_a_169_, lean_object* v_x_170_){
_start:
{
lean_object* v___x_171_; 
v___x_171_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_169_, v_x_170_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___boxed(lean_object* v_00_u03b2_172_, lean_object* v_a_173_, lean_object* v_x_174_){
_start:
{
lean_object* v_res_175_; 
v_res_175_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(v_00_u03b2_172_, v_a_173_, v_x_174_);
lean_dec(v_x_174_);
lean_dec(v_a_173_);
return v_res_175_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(lean_object* v_00_u03b2_176_, lean_object* v_a_177_, lean_object* v_x_178_){
_start:
{
uint8_t v___x_179_; 
v___x_179_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_177_, v_x_178_);
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___boxed(lean_object* v_00_u03b2_180_, lean_object* v_a_181_, lean_object* v_x_182_){
_start:
{
uint8_t v_res_183_; lean_object* v_r_184_; 
v_res_183_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(v_00_u03b2_180_, v_a_181_, v_x_182_);
lean_dec(v_x_182_);
lean_dec(v_a_181_);
v_r_184_ = lean_box(v_res_183_);
return v_r_184_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(lean_object* v_x_185_, lean_object* v_x_186_){
_start:
{
if (lean_obj_tag(v_x_186_) == 0)
{
return v_x_185_;
}
else
{
lean_object* v_key_187_; lean_object* v_value_188_; lean_object* v_tail_189_; lean_object* v___x_191_; uint8_t v_isShared_192_; uint8_t v_isSharedCheck_215_; 
v_key_187_ = lean_ctor_get(v_x_186_, 0);
v_value_188_ = lean_ctor_get(v_x_186_, 1);
v_tail_189_ = lean_ctor_get(v_x_186_, 2);
v_isSharedCheck_215_ = !lean_is_exclusive(v_x_186_);
if (v_isSharedCheck_215_ == 0)
{
v___x_191_ = v_x_186_;
v_isShared_192_ = v_isSharedCheck_215_;
goto v_resetjp_190_;
}
else
{
lean_inc(v_tail_189_);
lean_inc(v_value_188_);
lean_inc(v_key_187_);
lean_dec(v_x_186_);
v___x_191_ = lean_box(0);
v_isShared_192_ = v_isSharedCheck_215_;
goto v_resetjp_190_;
}
v_resetjp_190_:
{
lean_object* v___x_193_; uint64_t v___y_195_; 
v___x_193_ = lean_array_get_size(v_x_185_);
if (lean_obj_tag(v_key_187_) == 0)
{
uint64_t v___x_213_; 
v___x_213_ = 1723ULL;
v___y_195_ = v___x_213_;
goto v___jp_194_;
}
else
{
uint64_t v_hash_214_; 
v_hash_214_ = lean_ctor_get_uint64(v_key_187_, sizeof(void*)*2);
v___y_195_ = v_hash_214_;
goto v___jp_194_;
}
v___jp_194_:
{
uint64_t v___x_196_; uint64_t v___x_197_; uint64_t v_fold_198_; uint64_t v___x_199_; uint64_t v___x_200_; uint64_t v___x_201_; size_t v___x_202_; size_t v___x_203_; size_t v___x_204_; size_t v___x_205_; size_t v___x_206_; lean_object* v___x_207_; lean_object* v___x_209_; 
v___x_196_ = 32ULL;
v___x_197_ = lean_uint64_shift_right(v___y_195_, v___x_196_);
v_fold_198_ = lean_uint64_xor(v___y_195_, v___x_197_);
v___x_199_ = 16ULL;
v___x_200_ = lean_uint64_shift_right(v_fold_198_, v___x_199_);
v___x_201_ = lean_uint64_xor(v_fold_198_, v___x_200_);
v___x_202_ = lean_uint64_to_usize(v___x_201_);
v___x_203_ = lean_usize_of_nat(v___x_193_);
v___x_204_ = ((size_t)1ULL);
v___x_205_ = lean_usize_sub(v___x_203_, v___x_204_);
v___x_206_ = lean_usize_land(v___x_202_, v___x_205_);
v___x_207_ = lean_array_uget_borrowed(v_x_185_, v___x_206_);
lean_inc(v___x_207_);
if (v_isShared_192_ == 0)
{
lean_ctor_set(v___x_191_, 2, v___x_207_);
v___x_209_ = v___x_191_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v_key_187_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v_value_188_);
lean_ctor_set(v_reuseFailAlloc_212_, 2, v___x_207_);
v___x_209_ = v_reuseFailAlloc_212_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
lean_object* v___x_210_; 
v___x_210_ = lean_array_uset(v_x_185_, v___x_206_, v___x_209_);
v_x_185_ = v___x_210_;
v_x_186_ = v_tail_189_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg(lean_object* v_i_216_, lean_object* v_source_217_, lean_object* v_target_218_){
_start:
{
lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_219_ = lean_array_get_size(v_source_217_);
v___x_220_ = lean_nat_dec_lt(v_i_216_, v___x_219_);
if (v___x_220_ == 0)
{
lean_dec_ref(v_source_217_);
lean_dec(v_i_216_);
return v_target_218_;
}
else
{
lean_object* v_es_221_; lean_object* v___x_222_; lean_object* v_source_223_; lean_object* v_target_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v_es_221_ = lean_array_fget(v_source_217_, v_i_216_);
v___x_222_ = lean_box(0);
v_source_223_ = lean_array_fset(v_source_217_, v_i_216_, v___x_222_);
v_target_224_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(v_target_218_, v_es_221_);
v___x_225_ = lean_unsigned_to_nat(1u);
v___x_226_ = lean_nat_add(v_i_216_, v___x_225_);
lean_dec(v_i_216_);
v_i_216_ = v___x_226_;
v_source_217_ = v_source_223_;
v_target_218_ = v_target_224_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(lean_object* v_data_228_){
_start:
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v_nbuckets_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_229_ = lean_array_get_size(v_data_228_);
v___x_230_ = lean_unsigned_to_nat(2u);
v_nbuckets_231_ = lean_nat_mul(v___x_229_, v___x_230_);
v___x_232_ = lean_unsigned_to_nat(0u);
v___x_233_ = lean_box(0);
v___x_234_ = lean_mk_array(v_nbuckets_231_, v___x_233_);
v___x_235_ = lean_array_propagate_mark(v_data_228_, v___x_234_);
v___x_236_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg(v___x_232_, v_data_228_, v___x_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(lean_object* v_m_237_, lean_object* v_a_238_, lean_object* v_b_239_){
_start:
{
lean_object* v_size_240_; lean_object* v_buckets_241_; lean_object* v___x_242_; uint64_t v___y_244_; 
v_size_240_ = lean_ctor_get(v_m_237_, 0);
v_buckets_241_ = lean_ctor_get(v_m_237_, 1);
v___x_242_ = lean_array_get_size(v_buckets_241_);
if (lean_obj_tag(v_a_238_) == 0)
{
uint64_t v___x_281_; 
v___x_281_ = 1723ULL;
v___y_244_ = v___x_281_;
goto v___jp_243_;
}
else
{
uint64_t v_hash_282_; 
v_hash_282_ = lean_ctor_get_uint64(v_a_238_, sizeof(void*)*2);
v___y_244_ = v_hash_282_;
goto v___jp_243_;
}
v___jp_243_:
{
uint64_t v___x_245_; uint64_t v___x_246_; uint64_t v_fold_247_; uint64_t v___x_248_; uint64_t v___x_249_; uint64_t v___x_250_; size_t v___x_251_; size_t v___x_252_; size_t v___x_253_; size_t v___x_254_; size_t v___x_255_; lean_object* v_bkt_256_; uint8_t v___x_257_; 
v___x_245_ = 32ULL;
v___x_246_ = lean_uint64_shift_right(v___y_244_, v___x_245_);
v_fold_247_ = lean_uint64_xor(v___y_244_, v___x_246_);
v___x_248_ = 16ULL;
v___x_249_ = lean_uint64_shift_right(v_fold_247_, v___x_248_);
v___x_250_ = lean_uint64_xor(v_fold_247_, v___x_249_);
v___x_251_ = lean_uint64_to_usize(v___x_250_);
v___x_252_ = lean_usize_of_nat(v___x_242_);
v___x_253_ = ((size_t)1ULL);
v___x_254_ = lean_usize_sub(v___x_252_, v___x_253_);
v___x_255_ = lean_usize_land(v___x_251_, v___x_254_);
v_bkt_256_ = lean_array_uget_borrowed(v_buckets_241_, v___x_255_);
v___x_257_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_238_, v_bkt_256_);
if (v___x_257_ == 0)
{
lean_object* v___x_259_; uint8_t v_isShared_260_; uint8_t v_isSharedCheck_278_; 
lean_inc_ref(v_buckets_241_);
lean_inc(v_size_240_);
v_isSharedCheck_278_ = !lean_is_exclusive(v_m_237_);
if (v_isSharedCheck_278_ == 0)
{
lean_object* v_unused_279_; lean_object* v_unused_280_; 
v_unused_279_ = lean_ctor_get(v_m_237_, 1);
lean_dec(v_unused_279_);
v_unused_280_ = lean_ctor_get(v_m_237_, 0);
lean_dec(v_unused_280_);
v___x_259_ = v_m_237_;
v_isShared_260_ = v_isSharedCheck_278_;
goto v_resetjp_258_;
}
else
{
lean_dec(v_m_237_);
v___x_259_ = lean_box(0);
v_isShared_260_ = v_isSharedCheck_278_;
goto v_resetjp_258_;
}
v_resetjp_258_:
{
lean_object* v___x_261_; lean_object* v_size_x27_262_; lean_object* v___x_263_; lean_object* v_buckets_x27_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; uint8_t v___x_270_; 
v___x_261_ = lean_unsigned_to_nat(1u);
v_size_x27_262_ = lean_nat_add(v_size_240_, v___x_261_);
lean_dec(v_size_240_);
lean_inc(v_bkt_256_);
v___x_263_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_263_, 0, v_a_238_);
lean_ctor_set(v___x_263_, 1, v_b_239_);
lean_ctor_set(v___x_263_, 2, v_bkt_256_);
v_buckets_x27_264_ = lean_array_uset(v_buckets_241_, v___x_255_, v___x_263_);
v___x_265_ = lean_unsigned_to_nat(4u);
v___x_266_ = lean_nat_mul(v_size_x27_262_, v___x_265_);
v___x_267_ = lean_unsigned_to_nat(3u);
v___x_268_ = lean_nat_div(v___x_266_, v___x_267_);
lean_dec(v___x_266_);
v___x_269_ = lean_array_get_size(v_buckets_x27_264_);
v___x_270_ = lean_nat_dec_le(v___x_268_, v___x_269_);
lean_dec(v___x_268_);
if (v___x_270_ == 0)
{
lean_object* v_val_271_; lean_object* v___x_273_; 
v_val_271_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(v_buckets_x27_264_);
if (v_isShared_260_ == 0)
{
lean_ctor_set(v___x_259_, 1, v_val_271_);
lean_ctor_set(v___x_259_, 0, v_size_x27_262_);
v___x_273_ = v___x_259_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_274_; 
v_reuseFailAlloc_274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_274_, 0, v_size_x27_262_);
lean_ctor_set(v_reuseFailAlloc_274_, 1, v_val_271_);
v___x_273_ = v_reuseFailAlloc_274_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
return v___x_273_;
}
}
else
{
lean_object* v___x_276_; 
if (v_isShared_260_ == 0)
{
lean_ctor_set(v___x_259_, 1, v_buckets_x27_264_);
lean_ctor_set(v___x_259_, 0, v_size_x27_262_);
v___x_276_ = v___x_259_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_size_x27_262_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v_buckets_x27_264_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
}
}
else
{
lean_dec(v_b_239_);
lean_dec(v_a_238_);
return v_m_237_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(lean_object* v_f_283_, lean_object* v_as_284_, size_t v_i_285_, size_t v_stop_286_, lean_object* v_b_287_, lean_object* v___y_288_, lean_object* v___y_289_){
_start:
{
uint8_t v___x_290_; 
v___x_290_ = lean_usize_dec_eq(v_i_285_, v_stop_286_);
if (v___x_290_ == 0)
{
lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_291_ = lean_array_uget_borrowed(v_as_284_, v_i_285_);
lean_inc_ref(v_f_283_);
lean_inc_ref(v___y_288_);
lean_inc(v___x_291_);
v___x_292_ = lean_apply_3(v_f_283_, v___x_291_, v___y_288_, v___y_289_);
if (lean_obj_tag(v___x_292_) == 0)
{
lean_dec_ref(v_f_283_);
return v___x_292_;
}
else
{
lean_object* v_a_293_; lean_object* v_fst_294_; lean_object* v_snd_295_; size_t v___x_296_; size_t v___x_297_; 
v_a_293_ = lean_ctor_get(v___x_292_, 0);
lean_inc(v_a_293_);
lean_dec_ref_known(v___x_292_, 1);
v_fst_294_ = lean_ctor_get(v_a_293_, 0);
lean_inc(v_fst_294_);
v_snd_295_ = lean_ctor_get(v_a_293_, 1);
lean_inc(v_snd_295_);
lean_dec(v_a_293_);
v___x_296_ = ((size_t)1ULL);
v___x_297_ = lean_usize_add(v_i_285_, v___x_296_);
v_i_285_ = v___x_297_;
v_b_287_ = v_fst_294_;
v___y_289_ = v_snd_295_;
goto _start;
}
}
else
{
lean_object* v___x_299_; lean_object* v___x_300_; 
lean_dec_ref(v_f_283_);
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v_b_287_);
lean_ctor_set(v___x_299_, 1, v___y_289_);
v___x_300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_300_, 0, v___x_299_);
return v___x_300_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0___boxed(lean_object* v_f_301_, lean_object* v_as_302_, lean_object* v_i_303_, lean_object* v_stop_304_, lean_object* v_b_305_, lean_object* v___y_306_, lean_object* v___y_307_){
_start:
{
size_t v_i_boxed_308_; size_t v_stop_boxed_309_; lean_object* v_res_310_; 
v_i_boxed_308_ = lean_unbox_usize(v_i_303_);
lean_dec(v_i_303_);
v_stop_boxed_309_ = lean_unbox_usize(v_stop_304_);
lean_dec(v_stop_304_);
v_res_310_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(v_f_301_, v_as_302_, v_i_boxed_308_, v_stop_boxed_309_, v_b_305_, v___y_306_, v___y_307_);
lean_dec_ref(v___y_306_);
lean_dec_ref(v_as_302_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2(lean_object* v_f_311_, lean_object* v_as_312_, lean_object* v___y_313_, lean_object* v___y_314_){
_start:
{
if (lean_obj_tag(v_as_312_) == 0)
{
lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; 
lean_dec_ref(v_f_311_);
v___x_315_ = lean_box(0);
v___x_316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_316_, 0, v___x_315_);
lean_ctor_set(v___x_316_, 1, v___y_314_);
v___x_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_317_, 0, v___x_316_);
return v___x_317_;
}
else
{
lean_object* v_head_318_; lean_object* v_tail_319_; lean_object* v_ctor_320_; lean_object* v_rhs_321_; lean_object* v___x_322_; 
v_head_318_ = lean_ctor_get(v_as_312_, 0);
lean_inc(v_head_318_);
v_tail_319_ = lean_ctor_get(v_as_312_, 1);
lean_inc(v_tail_319_);
lean_dec_ref_known(v_as_312_, 2);
v_ctor_320_ = lean_ctor_get(v_head_318_, 0);
lean_inc(v_ctor_320_);
v_rhs_321_ = lean_ctor_get(v_head_318_, 2);
lean_inc_ref(v_rhs_321_);
lean_dec(v_head_318_);
lean_inc_ref(v_f_311_);
lean_inc_ref(v___y_313_);
v___x_322_ = lean_apply_3(v_f_311_, v_ctor_320_, v___y_313_, v___y_314_);
if (lean_obj_tag(v___x_322_) == 0)
{
lean_dec_ref(v_rhs_321_);
lean_dec(v_tail_319_);
lean_dec_ref(v_f_311_);
return v___x_322_;
}
else
{
lean_object* v_a_323_; lean_object* v_snd_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
v_a_323_ = lean_ctor_get(v___x_322_, 0);
lean_inc(v_a_323_);
lean_dec_ref_known(v___x_322_, 1);
v_snd_324_ = lean_ctor_get(v_a_323_, 1);
lean_inc(v_snd_324_);
lean_dec(v_a_323_);
v___x_325_ = lean_unsigned_to_nat(0u);
v___x_326_ = l_Lean_Expr_getUsedConstants(v_rhs_321_);
v___x_327_ = lean_array_get_size(v___x_326_);
v___x_328_ = lean_nat_dec_lt(v___x_325_, v___x_327_);
if (v___x_328_ == 0)
{
lean_dec_ref(v___x_326_);
v_as_312_ = v_tail_319_;
v___y_314_ = v_snd_324_;
goto _start;
}
else
{
lean_object* v___x_330_; size_t v___x_331_; size_t v___x_332_; lean_object* v___x_333_; 
v___x_330_ = lean_box(0);
v___x_331_ = ((size_t)0ULL);
v___x_332_ = lean_usize_of_nat(v___x_327_);
lean_inc_ref(v_f_311_);
v___x_333_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(v_f_311_, v___x_326_, v___x_331_, v___x_332_, v___x_330_, v___y_313_, v_snd_324_);
lean_dec_ref(v___x_326_);
if (lean_obj_tag(v___x_333_) == 0)
{
lean_dec(v_tail_319_);
lean_dec_ref(v_f_311_);
return v___x_333_;
}
else
{
lean_object* v_a_334_; lean_object* v_snd_335_; 
v_a_334_ = lean_ctor_get(v___x_333_, 0);
lean_inc(v_a_334_);
lean_dec_ref_known(v___x_333_, 1);
v_snd_335_ = lean_ctor_get(v_a_334_, 1);
lean_inc(v_snd_335_);
lean_dec(v_a_334_);
v_as_312_ = v_tail_319_;
v___y_314_ = v_snd_335_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2___boxed(lean_object* v_f_337_, lean_object* v_as_338_, lean_object* v___y_339_, lean_object* v___y_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2(v_f_337_, v_as_338_, v___y_339_, v___y_340_);
lean_dec_ref(v___y_339_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(lean_object* v_f_342_, lean_object* v_as_343_, lean_object* v___y_344_, lean_object* v___y_345_){
_start:
{
if (lean_obj_tag(v_as_343_) == 0)
{
lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; 
lean_dec_ref(v_f_342_);
v___x_346_ = lean_box(0);
v___x_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_346_);
lean_ctor_set(v___x_347_, 1, v___y_345_);
v___x_348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
return v___x_348_;
}
else
{
lean_object* v_head_349_; lean_object* v_tail_350_; lean_object* v___x_351_; 
v_head_349_ = lean_ctor_get(v_as_343_, 0);
lean_inc(v_head_349_);
v_tail_350_ = lean_ctor_get(v_as_343_, 1);
lean_inc(v_tail_350_);
lean_dec_ref_known(v_as_343_, 2);
lean_inc_ref(v_f_342_);
lean_inc_ref(v___y_344_);
v___x_351_ = lean_apply_3(v_f_342_, v_head_349_, v___y_344_, v___y_345_);
if (lean_obj_tag(v___x_351_) == 0)
{
lean_dec(v_tail_350_);
lean_dec_ref(v_f_342_);
return v___x_351_;
}
else
{
lean_object* v_a_352_; lean_object* v_snd_353_; 
v_a_352_ = lean_ctor_get(v___x_351_, 0);
lean_inc(v_a_352_);
lean_dec_ref_known(v___x_351_, 1);
v_snd_353_ = lean_ctor_get(v_a_352_, 1);
lean_inc(v_snd_353_);
lean_dec(v_a_352_);
v_as_343_ = v_tail_350_;
v___y_345_ = v_snd_353_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1___boxed(lean_object* v_f_355_, lean_object* v_as_356_, lean_object* v___y_357_, lean_object* v___y_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(v_f_355_, v_as_356_, v___y_357_, v___y_358_);
lean_dec_ref(v___y_357_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0(lean_object* v___x_360_, lean_object* v___y_361_, lean_object* v___y_362_){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_363_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_363_, 0, v___x_360_);
lean_ctor_set(v___x_363_, 1, v___y_362_);
v___x_364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0___boxed(lean_object* v___x_365_, lean_object* v___y_366_, lean_object* v___y_367_){
_start:
{
lean_object* v_res_368_; 
v_res_368_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___lam__0(v___x_365_, v___y_366_, v___y_367_);
lean_dec_ref(v___y_366_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(lean_object* v_info_373_, lean_object* v_f_374_, lean_object* v___y_375_, lean_object* v___y_376_){
_start:
{
lean_object* v___y_378_; lean_object* v___y_379_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___y_400_; lean_object* v___x_420_; lean_object* v___x_421_; uint8_t v___x_422_; 
v___x_396_ = l_Lean_ConstantInfo_type(v_info_373_);
v___x_397_ = l_Lean_Expr_getUsedConstants(v___x_396_);
v___x_398_ = lean_unsigned_to_nat(0u);
v___x_420_ = lean_array_get_size(v___x_397_);
v___x_421_ = lean_box(0);
v___x_422_ = lean_nat_dec_lt(v___x_398_, v___x_420_);
if (v___x_422_ == 0)
{
lean_object* v___f_423_; 
lean_dec_ref(v___x_397_);
v___f_423_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___closed__0));
v___y_400_ = v___f_423_;
goto v___jp_399_;
}
else
{
size_t v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_424_ = lean_usize_of_nat(v___x_420_);
v___x_425_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1));
v___x_426_ = lean_box_usize(v___x_424_);
lean_inc_ref(v_f_374_);
v___x_427_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0___boxed), 7, 5);
lean_closure_set(v___x_427_, 0, v_f_374_);
lean_closure_set(v___x_427_, 1, v___x_397_);
lean_closure_set(v___x_427_, 2, v___x_425_);
lean_closure_set(v___x_427_, 3, v___x_426_);
lean_closure_set(v___x_427_, 4, v___x_421_);
v___y_400_ = v___x_427_;
goto v___jp_399_;
}
v___jp_377_:
{
switch(lean_obj_tag(v_info_373_))
{
case 4:
{
lean_object* v_val_380_; lean_object* v_all_381_; lean_object* v_ctors_382_; lean_object* v___x_383_; 
v_val_380_ = lean_ctor_get(v_info_373_, 0);
lean_inc_ref(v_val_380_);
lean_dec_ref_known(v_info_373_, 1);
v_all_381_ = lean_ctor_get(v_val_380_, 3);
lean_inc(v_all_381_);
v_ctors_382_ = lean_ctor_get(v_val_380_, 4);
lean_inc(v_ctors_382_);
lean_dec_ref(v_val_380_);
lean_inc_ref(v_f_374_);
v___x_383_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(v_f_374_, v_ctors_382_, v___y_378_, v___y_379_);
if (lean_obj_tag(v___x_383_) == 0)
{
lean_dec(v_all_381_);
lean_dec_ref(v_f_374_);
return v___x_383_;
}
else
{
lean_object* v_a_384_; lean_object* v_snd_385_; lean_object* v___x_386_; 
v_a_384_ = lean_ctor_get(v___x_383_, 0);
lean_inc(v_a_384_);
lean_dec_ref_known(v___x_383_, 1);
v_snd_385_ = lean_ctor_get(v_a_384_, 1);
lean_inc(v_snd_385_);
lean_dec(v_a_384_);
v___x_386_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__1(v_f_374_, v_all_381_, v___y_378_, v_snd_385_);
return v___x_386_;
}
}
case 5:
{
lean_object* v_val_387_; lean_object* v_induct_388_; lean_object* v___x_389_; 
v_val_387_ = lean_ctor_get(v_info_373_, 0);
lean_inc_ref(v_val_387_);
lean_dec_ref_known(v_info_373_, 1);
v_induct_388_ = lean_ctor_get(v_val_387_, 1);
lean_inc(v_induct_388_);
lean_dec_ref(v_val_387_);
lean_inc_ref(v___y_378_);
v___x_389_ = lean_apply_3(v_f_374_, v_induct_388_, v___y_378_, v___y_379_);
return v___x_389_;
}
case 6:
{
lean_object* v_val_390_; lean_object* v_rules_391_; lean_object* v___x_392_; 
v_val_390_ = lean_ctor_get(v_info_373_, 0);
lean_inc_ref(v_val_390_);
lean_dec_ref_known(v_info_373_, 1);
v_rules_391_ = lean_ctor_get(v_val_390_, 6);
lean_inc(v_rules_391_);
lean_dec_ref(v_val_390_);
v___x_392_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__2(v_f_374_, v_rules_391_, v___y_378_, v___y_379_);
return v___x_392_;
}
default: 
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
lean_dec_ref(v_f_374_);
lean_dec_ref(v_info_373_);
v___x_393_ = lean_box(0);
v___x_394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_394_, 0, v___x_393_);
lean_ctor_set(v___x_394_, 1, v___y_379_);
v___x_395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_395_, 0, v___x_394_);
return v___x_395_;
}
}
}
v___jp_399_:
{
lean_object* v___x_401_; 
lean_inc_ref(v___y_375_);
v___x_401_ = lean_apply_2(v___y_400_, v___y_375_, v___y_376_);
if (lean_obj_tag(v___x_401_) == 0)
{
lean_dec_ref(v_f_374_);
lean_dec_ref(v_info_373_);
return v___x_401_;
}
else
{
lean_object* v_a_402_; lean_object* v_snd_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v_a_402_ = lean_ctor_get(v___x_401_, 0);
lean_inc(v_a_402_);
lean_dec_ref_known(v___x_401_, 1);
v_snd_403_ = lean_ctor_get(v_a_402_, 1);
lean_inc(v_snd_403_);
lean_dec(v_a_402_);
v___x_404_ = l_Lean_ConstantInfo_name(v_info_373_);
lean_inc_ref(v_f_374_);
lean_inc_ref(v___y_375_);
v___x_405_ = lean_apply_3(v_f_374_, v___x_404_, v___y_375_, v_snd_403_);
if (lean_obj_tag(v___x_405_) == 0)
{
lean_dec_ref(v_f_374_);
lean_dec_ref(v_info_373_);
return v___x_405_;
}
else
{
lean_object* v_a_406_; lean_object* v_snd_407_; uint8_t v___x_408_; lean_object* v___x_409_; 
v_a_406_ = lean_ctor_get(v___x_405_, 0);
lean_inc(v_a_406_);
lean_dec_ref_known(v___x_405_, 1);
v_snd_407_ = lean_ctor_get(v_a_406_, 1);
lean_inc(v_snd_407_);
lean_dec(v_a_406_);
v___x_408_ = 1;
lean_inc_ref(v_info_373_);
v___x_409_ = l_Lean_ConstantInfo_value_x3f(v_info_373_, v___x_408_);
if (lean_obj_tag(v___x_409_) == 1)
{
lean_object* v_val_410_; lean_object* v___x_411_; lean_object* v___x_412_; uint8_t v___x_413_; 
v_val_410_ = lean_ctor_get(v___x_409_, 0);
lean_inc(v_val_410_);
lean_dec_ref_known(v___x_409_, 1);
v___x_411_ = l_Lean_Expr_getUsedConstants(v_val_410_);
v___x_412_ = lean_array_get_size(v___x_411_);
v___x_413_ = lean_nat_dec_lt(v___x_398_, v___x_412_);
if (v___x_413_ == 0)
{
lean_dec_ref(v___x_411_);
v___y_378_ = v___y_375_;
v___y_379_ = v_snd_407_;
goto v___jp_377_;
}
else
{
lean_object* v___x_414_; size_t v___x_415_; size_t v___x_416_; lean_object* v___x_417_; 
v___x_414_ = lean_box(0);
v___x_415_ = ((size_t)0ULL);
v___x_416_ = lean_usize_of_nat(v___x_412_);
lean_inc_ref(v_f_374_);
v___x_417_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0_spec__0(v_f_374_, v___x_411_, v___x_415_, v___x_416_, v___x_414_, v___y_375_, v_snd_407_);
lean_dec_ref(v___x_411_);
if (lean_obj_tag(v___x_417_) == 0)
{
lean_dec_ref(v_f_374_);
lean_dec_ref(v_info_373_);
return v___x_417_;
}
else
{
lean_object* v_a_418_; lean_object* v_snd_419_; 
v_a_418_ = lean_ctor_get(v___x_417_, 0);
lean_inc(v_a_418_);
lean_dec_ref_known(v___x_417_, 1);
v_snd_419_ = lean_ctor_get(v_a_418_, 1);
lean_inc(v_snd_419_);
lean_dec(v_a_418_);
v___y_378_ = v___y_375_;
v___y_379_ = v_snd_419_;
goto v___jp_377_;
}
}
}
else
{
lean_dec(v___x_409_);
v___y_378_ = v___y_375_;
v___y_379_ = v_snd_407_;
goto v___jp_377_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed(lean_object* v_info_428_, lean_object* v_f_429_, lean_object* v___y_430_, lean_object* v___y_431_){
_start:
{
lean_object* v_res_432_; 
v_res_432_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(v_info_428_, v_f_429_, v___y_430_, v___y_431_);
lean_dec_ref(v___y_430_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(lean_object* v_a_434_, lean_object* v_a_435_){
_start:
{
lean_object* v_worklist_436_; lean_object* v_checked_437_; lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; 
v_worklist_436_ = lean_ctor_get(v_a_435_, 0);
v_checked_437_ = lean_ctor_get(v_a_435_, 1);
v___x_438_ = lean_array_get_size(v_worklist_436_);
v___x_439_ = lean_unsigned_to_nat(0u);
v___x_440_ = lean_nat_dec_eq(v___x_438_, v___x_439_);
if (v___x_440_ == 0)
{
lean_object* v___x_442_; uint8_t v_isShared_443_; uint8_t v_isSharedCheck_481_; 
lean_inc_ref(v_checked_437_);
lean_inc_ref(v_worklist_436_);
v_isSharedCheck_481_ = !lean_is_exclusive(v_a_435_);
if (v_isSharedCheck_481_ == 0)
{
lean_object* v_unused_482_; lean_object* v_unused_483_; 
v_unused_482_ = lean_ctor_get(v_a_435_, 1);
lean_dec(v_unused_482_);
v_unused_483_ = lean_ctor_get(v_a_435_, 0);
lean_dec(v_unused_483_);
v___x_442_ = v_a_435_;
v_isShared_443_ = v_isSharedCheck_481_;
goto v_resetjp_441_;
}
else
{
lean_dec(v_a_435_);
v___x_442_ = lean_box(0);
v_isShared_443_ = v_isSharedCheck_481_;
goto v_resetjp_441_;
}
v_resetjp_441_:
{
lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_450_; 
v___x_444_ = lean_box(0);
v___x_445_ = lean_unsigned_to_nat(1u);
v___x_446_ = lean_nat_sub(v___x_438_, v___x_445_);
v___x_447_ = lean_array_get(v___x_444_, v_worklist_436_, v___x_446_);
lean_dec(v___x_446_);
v___x_448_ = lean_array_pop(v_worklist_436_);
lean_inc_ref(v_checked_437_);
if (v_isShared_443_ == 0)
{
lean_ctor_set(v___x_442_, 0, v___x_448_);
v___x_450_ = v___x_442_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v___x_448_);
lean_ctor_set(v_reuseFailAlloc_480_, 1, v_checked_437_);
v___x_450_ = v_reuseFailAlloc_480_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
uint8_t v___x_451_; 
v___x_451_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_checked_437_, v___x_447_);
lean_dec_ref(v_checked_437_);
if (v___x_451_ == 0)
{
lean_object* v_solution_452_; lean_object* v_constMap_453_; lean_object* v___x_454_; 
v_solution_452_ = lean_ctor_get(v_a_434_, 0);
v_constMap_453_ = lean_ctor_get(v_solution_452_, 0);
v___x_454_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_constMap_453_, v___x_447_);
if (lean_obj_tag(v___x_454_) == 1)
{
lean_object* v_val_455_; lean_object* v___x_456_; lean_object* v___x_457_; 
v_val_455_ = lean_ctor_get(v___x_454_, 0);
lean_inc(v_val_455_);
lean_dec_ref_known(v___x_454_, 1);
v___x_456_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0));
v___x_457_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(v_val_455_, v___x_456_, v_a_434_, v___x_450_);
if (lean_obj_tag(v___x_457_) == 0)
{
lean_dec(v___x_447_);
return v___x_457_;
}
else
{
lean_object* v_a_458_; lean_object* v_snd_459_; lean_object* v_worklist_460_; lean_object* v_checked_461_; lean_object* v___x_463_; uint8_t v_isShared_464_; uint8_t v_isSharedCheck_471_; 
v_a_458_ = lean_ctor_get(v___x_457_, 0);
lean_inc(v_a_458_);
lean_dec_ref_known(v___x_457_, 1);
v_snd_459_ = lean_ctor_get(v_a_458_, 1);
lean_inc(v_snd_459_);
lean_dec(v_a_458_);
v_worklist_460_ = lean_ctor_get(v_snd_459_, 0);
v_checked_461_ = lean_ctor_get(v_snd_459_, 1);
v_isSharedCheck_471_ = !lean_is_exclusive(v_snd_459_);
if (v_isSharedCheck_471_ == 0)
{
v___x_463_ = v_snd_459_;
v_isShared_464_ = v_isSharedCheck_471_;
goto v_resetjp_462_;
}
else
{
lean_inc(v_checked_461_);
lean_inc(v_worklist_460_);
lean_dec(v_snd_459_);
v___x_463_ = lean_box(0);
v_isShared_464_ = v_isSharedCheck_471_;
goto v_resetjp_462_;
}
v_resetjp_462_:
{
lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_468_; 
v___x_465_ = lean_box(0);
v___x_466_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(v_checked_461_, v___x_447_, v___x_465_);
if (v_isShared_464_ == 0)
{
lean_ctor_set(v___x_463_, 1, v___x_466_);
v___x_468_ = v___x_463_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_worklist_460_);
lean_ctor_set(v_reuseFailAlloc_470_, 1, v___x_466_);
v___x_468_ = v_reuseFailAlloc_470_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
v_a_435_ = v___x_468_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_472_; uint8_t v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
lean_dec(v___x_454_);
lean_dec_ref(v___x_450_);
v___x_472_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2));
v___x_473_ = 1;
v___x_474_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_447_, v___x_473_);
v___x_475_ = lean_string_append(v___x_472_, v___x_474_);
lean_dec_ref(v___x_474_);
v___x_476_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_477_ = lean_string_append(v___x_475_, v___x_476_);
v___x_478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
return v___x_478_;
}
}
else
{
lean_dec(v___x_447_);
v_a_435_ = v___x_450_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; 
v___x_484_ = lean_box(0);
v___x_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_485_, 0, v___x_484_);
lean_ctor_set(v___x_485_, 1, v_a_435_);
v___x_486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_486_, 0, v___x_485_);
return v___x_486_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___boxed(lean_object* v_a_487_, lean_object* v_a_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(v_a_487_, v_a_488_);
lean_dec_ref(v_a_487_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1(lean_object* v_00_u03b2_490_, lean_object* v_m_491_, lean_object* v_a_492_, lean_object* v_b_493_){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(v_m_491_, v_a_492_, v_b_493_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4(lean_object* v_00_u03b2_495_, lean_object* v_data_496_){
_start:
{
lean_object* v___x_497_; 
v___x_497_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(v_data_496_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5(lean_object* v_00_u03b2_498_, lean_object* v_i_499_, lean_object* v_source_500_, lean_object* v_target_501_){
_start:
{
lean_object* v___x_502_; 
v___x_502_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5___redArg(v_i_499_, v_source_500_, v_target_501_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6(lean_object* v_00_u03b2_503_, lean_object* v_x_504_, lean_object* v_x_505_){
_start:
{
lean_object* v___x_506_; 
v___x_506_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4_spec__5_spec__6___redArg(v_x_504_, v_x_505_);
return v___x_506_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(lean_object* v_f_507_, lean_object* v_as_508_, size_t v_i_509_, size_t v_stop_510_, lean_object* v_b_511_, lean_object* v___y_512_){
_start:
{
uint8_t v___x_513_; 
v___x_513_ = lean_usize_dec_eq(v_i_509_, v_stop_510_);
if (v___x_513_ == 0)
{
lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v_fst_516_; lean_object* v_snd_517_; size_t v___x_518_; size_t v___x_519_; 
v___x_514_ = lean_array_uget_borrowed(v_as_508_, v_i_509_);
lean_inc_ref(v_f_507_);
lean_inc(v___x_514_);
v___x_515_ = lean_apply_2(v_f_507_, v___x_514_, v___y_512_);
v_fst_516_ = lean_ctor_get(v___x_515_, 0);
lean_inc(v_fst_516_);
v_snd_517_ = lean_ctor_get(v___x_515_, 1);
lean_inc(v_snd_517_);
lean_dec_ref(v___x_515_);
v___x_518_ = ((size_t)1ULL);
v___x_519_ = lean_usize_add(v_i_509_, v___x_518_);
v_i_509_ = v___x_519_;
v_b_511_ = v_fst_516_;
v___y_512_ = v_snd_517_;
goto _start;
}
else
{
lean_object* v___x_521_; 
lean_dec_ref(v_f_507_);
v___x_521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_521_, 0, v_b_511_);
lean_ctor_set(v___x_521_, 1, v___y_512_);
return v___x_521_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4___boxed(lean_object* v_f_522_, lean_object* v_as_523_, lean_object* v_i_524_, lean_object* v_stop_525_, lean_object* v_b_526_, lean_object* v___y_527_){
_start:
{
size_t v_i_boxed_528_; size_t v_stop_boxed_529_; lean_object* v_res_530_; 
v_i_boxed_528_ = lean_unbox_usize(v_i_524_);
lean_dec(v_i_524_);
v_stop_boxed_529_ = lean_unbox_usize(v_stop_525_);
lean_dec(v_stop_525_);
v_res_530_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(v_f_522_, v_as_523_, v_i_boxed_528_, v_stop_boxed_529_, v_b_526_, v___y_527_);
lean_dec_ref(v_as_523_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__5(lean_object* v_f_531_, lean_object* v_as_532_, lean_object* v___y_533_){
_start:
{
if (lean_obj_tag(v_as_532_) == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; 
lean_dec_ref(v_f_531_);
v___x_534_ = lean_box(0);
v___x_535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
lean_ctor_set(v___x_535_, 1, v___y_533_);
return v___x_535_;
}
else
{
lean_object* v_head_536_; lean_object* v_tail_537_; lean_object* v___x_538_; lean_object* v_snd_539_; 
v_head_536_ = lean_ctor_get(v_as_532_, 0);
lean_inc(v_head_536_);
v_tail_537_ = lean_ctor_get(v_as_532_, 1);
lean_inc(v_tail_537_);
lean_dec_ref_known(v_as_532_, 2);
lean_inc_ref(v_f_531_);
v___x_538_ = lean_apply_2(v_f_531_, v_head_536_, v___y_533_);
v_snd_539_ = lean_ctor_get(v___x_538_, 1);
lean_inc(v_snd_539_);
lean_dec_ref(v___x_538_);
v_as_532_ = v_tail_537_;
v___y_533_ = v_snd_539_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__6(lean_object* v_f_541_, lean_object* v_as_542_, lean_object* v___y_543_){
_start:
{
if (lean_obj_tag(v_as_542_) == 0)
{
lean_object* v___x_544_; lean_object* v___x_545_; 
lean_dec_ref(v_f_541_);
v___x_544_ = lean_box(0);
v___x_545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_545_, 0, v___x_544_);
lean_ctor_set(v___x_545_, 1, v___y_543_);
return v___x_545_;
}
else
{
lean_object* v_head_546_; lean_object* v_tail_547_; lean_object* v_ctor_548_; lean_object* v_rhs_549_; lean_object* v___x_550_; lean_object* v_snd_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; uint8_t v___x_555_; 
v_head_546_ = lean_ctor_get(v_as_542_, 0);
lean_inc(v_head_546_);
v_tail_547_ = lean_ctor_get(v_as_542_, 1);
lean_inc(v_tail_547_);
lean_dec_ref_known(v_as_542_, 2);
v_ctor_548_ = lean_ctor_get(v_head_546_, 0);
lean_inc(v_ctor_548_);
v_rhs_549_ = lean_ctor_get(v_head_546_, 2);
lean_inc_ref(v_rhs_549_);
lean_dec(v_head_546_);
lean_inc_ref(v_f_541_);
v___x_550_ = lean_apply_2(v_f_541_, v_ctor_548_, v___y_543_);
v_snd_551_ = lean_ctor_get(v___x_550_, 1);
lean_inc(v_snd_551_);
lean_dec_ref(v___x_550_);
v___x_552_ = lean_unsigned_to_nat(0u);
v___x_553_ = l_Lean_Expr_getUsedConstants(v_rhs_549_);
v___x_554_ = lean_array_get_size(v___x_553_);
v___x_555_ = lean_nat_dec_lt(v___x_552_, v___x_554_);
if (v___x_555_ == 0)
{
lean_dec_ref(v___x_553_);
v_as_542_ = v_tail_547_;
v___y_543_ = v_snd_551_;
goto _start;
}
else
{
lean_object* v___x_557_; size_t v___x_558_; size_t v___x_559_; lean_object* v___x_560_; lean_object* v_snd_561_; 
v___x_557_ = lean_box(0);
v___x_558_ = ((size_t)0ULL);
v___x_559_ = lean_usize_of_nat(v___x_554_);
lean_inc_ref(v_f_541_);
v___x_560_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(v_f_541_, v___x_553_, v___x_558_, v___x_559_, v___x_557_, v_snd_551_);
lean_dec_ref(v___x_553_);
v_snd_561_ = lean_ctor_get(v___x_560_, 1);
lean_inc(v_snd_561_);
lean_dec_ref(v___x_560_);
v_as_542_ = v_tail_547_;
v___y_543_ = v_snd_561_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___lam__0(lean_object* v___x_563_, lean_object* v___y_564_){
_start:
{
lean_object* v___x_565_; 
v___x_565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_563_);
lean_ctor_set(v___x_565_, 1, v___y_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2(lean_object* v_info_568_, lean_object* v_f_569_, lean_object* v___y_570_){
_start:
{
lean_object* v___y_572_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___y_591_; lean_object* v___x_608_; lean_object* v___x_609_; uint8_t v___x_610_; 
v___x_587_ = l_Lean_ConstantInfo_type(v_info_568_);
v___x_588_ = l_Lean_Expr_getUsedConstants(v___x_587_);
v___x_589_ = lean_unsigned_to_nat(0u);
v___x_608_ = lean_array_get_size(v___x_588_);
v___x_609_ = lean_box(0);
v___x_610_ = lean_nat_dec_lt(v___x_589_, v___x_608_);
if (v___x_610_ == 0)
{
lean_object* v___f_611_; 
lean_dec_ref(v___x_588_);
v___f_611_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2___closed__0));
v___y_591_ = v___f_611_;
goto v___jp_590_;
}
else
{
size_t v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_612_ = lean_usize_of_nat(v___x_608_);
v___x_613_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed__const__1));
v___x_614_ = lean_box_usize(v___x_612_);
lean_inc_ref(v_f_569_);
v___x_615_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4___boxed), 6, 5);
lean_closure_set(v___x_615_, 0, v_f_569_);
lean_closure_set(v___x_615_, 1, v___x_588_);
lean_closure_set(v___x_615_, 2, v___x_613_);
lean_closure_set(v___x_615_, 3, v___x_614_);
lean_closure_set(v___x_615_, 4, v___x_609_);
v___y_591_ = v___x_615_;
goto v___jp_590_;
}
v___jp_571_:
{
switch(lean_obj_tag(v_info_568_))
{
case 4:
{
lean_object* v_val_573_; lean_object* v_all_574_; lean_object* v_ctors_575_; lean_object* v___x_576_; lean_object* v_snd_577_; lean_object* v___x_578_; 
v_val_573_ = lean_ctor_get(v_info_568_, 0);
lean_inc_ref(v_val_573_);
lean_dec_ref_known(v_info_568_, 1);
v_all_574_ = lean_ctor_get(v_val_573_, 3);
lean_inc(v_all_574_);
v_ctors_575_ = lean_ctor_get(v_val_573_, 4);
lean_inc(v_ctors_575_);
lean_dec_ref(v_val_573_);
lean_inc_ref(v_f_569_);
v___x_576_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__5(v_f_569_, v_ctors_575_, v___y_572_);
v_snd_577_ = lean_ctor_get(v___x_576_, 1);
lean_inc(v_snd_577_);
lean_dec_ref(v___x_576_);
v___x_578_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__5(v_f_569_, v_all_574_, v_snd_577_);
return v___x_578_;
}
case 5:
{
lean_object* v_val_579_; lean_object* v_induct_580_; lean_object* v___x_581_; 
v_val_579_ = lean_ctor_get(v_info_568_, 0);
lean_inc_ref(v_val_579_);
lean_dec_ref_known(v_info_568_, 1);
v_induct_580_ = lean_ctor_get(v_val_579_, 1);
lean_inc(v_induct_580_);
lean_dec_ref(v_val_579_);
v___x_581_ = lean_apply_2(v_f_569_, v_induct_580_, v___y_572_);
return v___x_581_;
}
case 6:
{
lean_object* v_val_582_; lean_object* v_rules_583_; lean_object* v___x_584_; 
v_val_582_ = lean_ctor_get(v_info_568_, 0);
lean_inc_ref(v_val_582_);
lean_dec_ref_known(v_info_568_, 1);
v_rules_583_ = lean_ctor_get(v_val_582_, 6);
lean_inc(v_rules_583_);
lean_dec_ref(v_val_582_);
v___x_584_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__6(v_f_569_, v_rules_583_, v___y_572_);
return v___x_584_;
}
default: 
{
lean_object* v___x_585_; lean_object* v___x_586_; 
lean_dec_ref(v_f_569_);
lean_dec_ref(v_info_568_);
v___x_585_ = lean_box(0);
v___x_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
lean_ctor_set(v___x_586_, 1, v___y_572_);
return v___x_586_;
}
}
}
v___jp_590_:
{
lean_object* v___x_592_; lean_object* v_snd_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v_snd_596_; uint8_t v___x_597_; lean_object* v___x_598_; 
v___x_592_ = lean_apply_1(v___y_591_, v___y_570_);
v_snd_593_ = lean_ctor_get(v___x_592_, 1);
lean_inc(v_snd_593_);
lean_dec_ref(v___x_592_);
v___x_594_ = l_Lean_ConstantInfo_name(v_info_568_);
lean_inc_ref(v_f_569_);
v___x_595_ = lean_apply_2(v_f_569_, v___x_594_, v_snd_593_);
v_snd_596_ = lean_ctor_get(v___x_595_, 1);
lean_inc(v_snd_596_);
lean_dec_ref(v___x_595_);
v___x_597_ = 1;
lean_inc_ref(v_info_568_);
v___x_598_ = l_Lean_ConstantInfo_value_x3f(v_info_568_, v___x_597_);
if (lean_obj_tag(v___x_598_) == 1)
{
lean_object* v_val_599_; lean_object* v___x_600_; lean_object* v___x_601_; uint8_t v___x_602_; 
v_val_599_ = lean_ctor_get(v___x_598_, 0);
lean_inc(v_val_599_);
lean_dec_ref_known(v___x_598_, 1);
v___x_600_ = l_Lean_Expr_getUsedConstants(v_val_599_);
v___x_601_ = lean_array_get_size(v___x_600_);
v___x_602_ = lean_nat_dec_lt(v___x_589_, v___x_601_);
if (v___x_602_ == 0)
{
lean_dec_ref(v___x_600_);
v___y_572_ = v_snd_596_;
goto v___jp_571_;
}
else
{
lean_object* v___x_603_; size_t v___x_604_; size_t v___x_605_; lean_object* v___x_606_; lean_object* v_snd_607_; 
v___x_603_ = lean_box(0);
v___x_604_ = ((size_t)0ULL);
v___x_605_ = lean_usize_of_nat(v___x_601_);
lean_inc_ref(v_f_569_);
v___x_606_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2_spec__4(v_f_569_, v___x_600_, v___x_604_, v___x_605_, v___x_603_, v_snd_596_);
lean_dec_ref(v___x_600_);
v_snd_607_ = lean_ctor_get(v___x_606_, 1);
lean_inc(v_snd_607_);
lean_dec_ref(v___x_606_);
v___y_572_ = v_snd_607_;
goto v___jp_571_;
}
}
else
{
lean_dec(v___x_598_);
v___y_572_ = v_snd_596_;
goto v___jp_571_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__0(lean_object* v_constMap_616_, lean_object* v_x_617_){
_start:
{
lean_object* v___x_618_; 
v___x_618_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_constMap_616_, v_x_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__0___boxed(lean_object* v_constMap_619_, lean_object* v_x_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__0(v_constMap_619_, v_x_620_);
lean_dec(v_x_620_);
lean_dec_ref(v_constMap_619_);
return v_res_621_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(lean_object* v_a_622_, lean_object* v_x_623_){
_start:
{
if (lean_obj_tag(v_x_623_) == 0)
{
lean_object* v___x_624_; 
v___x_624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_624_, 0, v_a_622_);
return v___x_624_;
}
else
{
lean_object* v_val_625_; uint8_t v___x_626_; 
v_val_625_ = lean_ctor_get(v_x_623_, 0);
v___x_626_ = l_Lean_Name_lt(v_a_622_, v_val_625_);
if (v___x_626_ == 0)
{
lean_dec(v_a_622_);
return v_x_623_;
}
else
{
lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_633_; 
v_isSharedCheck_633_ = !lean_is_exclusive(v_x_623_);
if (v_isSharedCheck_633_ == 0)
{
lean_object* v_unused_634_; 
v_unused_634_ = lean_ctor_get(v_x_623_, 0);
lean_dec(v_unused_634_);
v___x_628_ = v_x_623_;
v_isShared_629_ = v_isSharedCheck_633_;
goto v_resetjp_627_;
}
else
{
lean_dec(v_x_623_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_633_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v___x_631_; 
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 0, v_a_622_);
v___x_631_ = v___x_628_;
goto v_reusejp_630_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v_a_622_);
v___x_631_ = v_reuseFailAlloc_632_;
goto v_reusejp_630_;
}
v_reusejp_630_:
{
return v___x_631_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(lean_object* v_a_635_, lean_object* v_a_636_, lean_object* v_x_637_){
_start:
{
if (lean_obj_tag(v_x_637_) == 0)
{
lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_638_ = lean_box(0);
v___x_639_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(v_a_635_, v___x_638_);
if (lean_obj_tag(v___x_639_) == 0)
{
lean_dec(v_a_636_);
return v_x_637_;
}
else
{
lean_object* v_val_640_; lean_object* v___x_641_; 
v_val_640_ = lean_ctor_get(v___x_639_, 0);
lean_inc(v_val_640_);
lean_dec_ref_known(v___x_639_, 1);
v___x_641_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_641_, 0, v_a_636_);
lean_ctor_set(v___x_641_, 1, v_val_640_);
lean_ctor_set(v___x_641_, 2, v_x_637_);
return v___x_641_;
}
}
else
{
lean_object* v_key_642_; lean_object* v_value_643_; lean_object* v_tail_644_; lean_object* v___x_646_; uint8_t v_isShared_647_; uint8_t v_isSharedCheck_659_; 
v_key_642_ = lean_ctor_get(v_x_637_, 0);
v_value_643_ = lean_ctor_get(v_x_637_, 1);
v_tail_644_ = lean_ctor_get(v_x_637_, 2);
v_isSharedCheck_659_ = !lean_is_exclusive(v_x_637_);
if (v_isSharedCheck_659_ == 0)
{
v___x_646_ = v_x_637_;
v_isShared_647_ = v_isSharedCheck_659_;
goto v_resetjp_645_;
}
else
{
lean_inc(v_tail_644_);
lean_inc(v_value_643_);
lean_inc(v_key_642_);
lean_dec(v_x_637_);
v___x_646_ = lean_box(0);
v_isShared_647_ = v_isSharedCheck_659_;
goto v_resetjp_645_;
}
v_resetjp_645_:
{
uint8_t v___x_648_; 
v___x_648_ = lean_name_eq(v_key_642_, v_a_636_);
if (v___x_648_ == 0)
{
lean_object* v_tail_649_; lean_object* v___x_651_; 
v_tail_649_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(v_a_635_, v_a_636_, v_tail_644_);
if (v_isShared_647_ == 0)
{
lean_ctor_set(v___x_646_, 2, v_tail_649_);
v___x_651_ = v___x_646_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_652_; 
v_reuseFailAlloc_652_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_652_, 0, v_key_642_);
lean_ctor_set(v_reuseFailAlloc_652_, 1, v_value_643_);
lean_ctor_set(v_reuseFailAlloc_652_, 2, v_tail_649_);
v___x_651_ = v_reuseFailAlloc_652_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
return v___x_651_;
}
}
else
{
lean_object* v___x_653_; lean_object* v___x_654_; 
lean_dec(v_key_642_);
v___x_653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_653_, 0, v_value_643_);
v___x_654_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(v_a_635_, v___x_653_);
if (lean_obj_tag(v___x_654_) == 0)
{
lean_del_object(v___x_646_);
lean_dec(v_a_636_);
return v_tail_644_;
}
else
{
lean_object* v_val_655_; lean_object* v___x_657_; 
v_val_655_ = lean_ctor_get(v___x_654_, 0);
lean_inc(v_val_655_);
lean_dec_ref_known(v___x_654_, 1);
if (v_isShared_647_ == 0)
{
lean_ctor_set(v___x_646_, 1, v_val_655_);
lean_ctor_set(v___x_646_, 0, v_a_636_);
v___x_657_ = v___x_646_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v_a_636_);
lean_ctor_set(v_reuseFailAlloc_658_, 1, v_val_655_);
lean_ctor_set(v_reuseFailAlloc_658_, 2, v_tail_644_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(lean_object* v_a_660_, lean_object* v_m_661_, lean_object* v_a_662_){
_start:
{
lean_object* v___y_664_; lean_object* v___y_665_; size_t v___y_666_; lean_object* v___y_667_; lean_object* v_size_670_; lean_object* v_buckets_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_716_; 
v_size_670_ = lean_ctor_get(v_m_661_, 0);
v_buckets_671_ = lean_ctor_get(v_m_661_, 1);
v_isSharedCheck_716_ = !lean_is_exclusive(v_m_661_);
if (v_isSharedCheck_716_ == 0)
{
v___x_673_ = v_m_661_;
v_isShared_674_ = v_isSharedCheck_716_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_buckets_671_);
lean_inc(v_size_670_);
lean_dec(v_m_661_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_716_;
goto v_resetjp_672_;
}
v___jp_663_:
{
lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_668_ = lean_array_uset(v___y_665_, v___y_666_, v___y_664_);
v___x_669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_669_, 0, v___y_667_);
lean_ctor_set(v___x_669_, 1, v___x_668_);
return v___x_669_;
}
v_resetjp_672_:
{
lean_object* v___x_675_; uint64_t v___y_677_; 
v___x_675_ = lean_array_get_size(v_buckets_671_);
if (lean_obj_tag(v_a_662_) == 0)
{
uint64_t v___x_714_; 
v___x_714_ = 1723ULL;
v___y_677_ = v___x_714_;
goto v___jp_676_;
}
else
{
uint64_t v_hash_715_; 
v_hash_715_ = lean_ctor_get_uint64(v_a_662_, sizeof(void*)*2);
v___y_677_ = v_hash_715_;
goto v___jp_676_;
}
v___jp_676_:
{
uint64_t v___x_678_; uint64_t v___x_679_; uint64_t v_fold_680_; uint64_t v___x_681_; uint64_t v___x_682_; uint64_t v___x_683_; size_t v___x_684_; size_t v___x_685_; size_t v___x_686_; size_t v___x_687_; size_t v___x_688_; lean_object* v_bkt_689_; uint8_t v___x_690_; 
v___x_678_ = 32ULL;
v___x_679_ = lean_uint64_shift_right(v___y_677_, v___x_678_);
v_fold_680_ = lean_uint64_xor(v___y_677_, v___x_679_);
v___x_681_ = 16ULL;
v___x_682_ = lean_uint64_shift_right(v_fold_680_, v___x_681_);
v___x_683_ = lean_uint64_xor(v_fold_680_, v___x_682_);
v___x_684_ = lean_uint64_to_usize(v___x_683_);
v___x_685_ = lean_usize_of_nat(v___x_675_);
v___x_686_ = ((size_t)1ULL);
v___x_687_ = lean_usize_sub(v___x_685_, v___x_686_);
v___x_688_ = lean_usize_land(v___x_684_, v___x_687_);
v_bkt_689_ = lean_array_uget_borrowed(v_buckets_671_, v___x_688_);
v___x_690_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_662_, v_bkt_689_);
if (v___x_690_ == 0)
{
lean_object* v___x_691_; lean_object* v_size_x27_692_; lean_object* v___x_693_; lean_object* v_buckets_x27_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; uint8_t v___x_700_; 
v___x_691_ = lean_unsigned_to_nat(1u);
v_size_x27_692_ = lean_nat_add(v_size_670_, v___x_691_);
lean_dec(v_size_670_);
lean_inc(v_bkt_689_);
v___x_693_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_693_, 0, v_a_662_);
lean_ctor_set(v___x_693_, 1, v_a_660_);
lean_ctor_set(v___x_693_, 2, v_bkt_689_);
v_buckets_x27_694_ = lean_array_uset(v_buckets_671_, v___x_688_, v___x_693_);
v___x_695_ = lean_unsigned_to_nat(4u);
v___x_696_ = lean_nat_mul(v_size_x27_692_, v___x_695_);
v___x_697_ = lean_unsigned_to_nat(3u);
v___x_698_ = lean_nat_div(v___x_696_, v___x_697_);
lean_dec(v___x_696_);
v___x_699_ = lean_array_get_size(v_buckets_x27_694_);
v___x_700_ = lean_nat_dec_le(v___x_698_, v___x_699_);
lean_dec(v___x_698_);
if (v___x_700_ == 0)
{
lean_object* v_val_701_; lean_object* v___x_703_; 
v_val_701_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1_spec__4___redArg(v_buckets_x27_694_);
if (v_isShared_674_ == 0)
{
lean_ctor_set(v___x_673_, 1, v_val_701_);
lean_ctor_set(v___x_673_, 0, v_size_x27_692_);
v___x_703_ = v___x_673_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v_size_x27_692_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v_val_701_);
v___x_703_ = v_reuseFailAlloc_704_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
return v___x_703_;
}
}
else
{
lean_object* v___x_706_; 
if (v_isShared_674_ == 0)
{
lean_ctor_set(v___x_673_, 1, v_buckets_x27_694_);
lean_ctor_set(v___x_673_, 0, v_size_x27_692_);
v___x_706_ = v___x_673_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v_size_x27_692_);
lean_ctor_set(v_reuseFailAlloc_707_, 1, v_buckets_x27_694_);
v___x_706_ = v_reuseFailAlloc_707_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
return v___x_706_;
}
}
}
else
{
lean_object* v___x_708_; lean_object* v_buckets_x27_709_; lean_object* v_bkt_x27_710_; uint8_t v___x_711_; 
lean_inc(v_bkt_689_);
lean_del_object(v___x_673_);
v___x_708_ = lean_box(0);
v_buckets_x27_709_ = lean_array_uset(v_buckets_671_, v___x_688_, v___x_708_);
lean_inc(v_a_662_);
v_bkt_x27_710_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(v_a_660_, v_a_662_, v_bkt_689_);
v___x_711_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_662_, v_bkt_x27_710_);
lean_dec(v_a_662_);
if (v___x_711_ == 0)
{
lean_object* v___x_712_; lean_object* v___x_713_; 
v___x_712_ = lean_unsigned_to_nat(1u);
v___x_713_ = lean_nat_sub(v_size_670_, v___x_712_);
lean_dec(v_size_670_);
v___y_664_ = v_bkt_x27_710_;
v___y_665_ = v_buckets_x27_709_;
v___y_666_ = v___x_688_;
v___y_667_ = v___x_713_;
goto v___jp_663_;
}
else
{
v___y_664_ = v_bkt_x27_710_;
v___y_665_ = v_buckets_x27_709_;
v___y_666_ = v___x_688_;
v___y_667_ = v_size_670_;
goto v___jp_663_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__1(lean_object* v_a_717_, lean_object* v___f_718_, lean_object* v_constMap_719_, lean_object* v___x_720_, lean_object* v_ref_721_, lean_object* v___y_722_){
_start:
{
uint8_t v___x_723_; 
v___x_723_ = lean_name_eq(v_ref_721_, v_a_717_);
if (v___x_723_ == 0)
{
uint8_t v___x_724_; 
lean_inc(v_ref_721_);
v___x_724_ = l_Lean_isModeledFact___redArg(v___f_718_, v_ref_721_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; 
v___x_725_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_constMap_719_, v_ref_721_);
if (lean_obj_tag(v___x_725_) == 1)
{
lean_object* v_val_726_; 
v_val_726_ = lean_ctor_get(v___x_725_, 0);
lean_inc(v_val_726_);
lean_dec_ref_known(v___x_725_, 1);
if (lean_obj_tag(v_val_726_) == 0)
{
lean_object* v___x_727_; lean_object* v___x_728_; 
lean_dec_ref_known(v_val_726_, 1);
v___x_727_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(v_a_717_, v___y_722_, v_ref_721_);
v___x_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_728_, 0, v___x_720_);
lean_ctor_set(v___x_728_, 1, v___x_727_);
return v___x_728_;
}
else
{
lean_object* v___x_729_; 
lean_dec(v_val_726_);
lean_dec(v_ref_721_);
lean_dec(v_a_717_);
v___x_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_729_, 0, v___x_720_);
lean_ctor_set(v___x_729_, 1, v___y_722_);
return v___x_729_;
}
}
else
{
lean_object* v___x_730_; 
lean_dec(v___x_725_);
lean_dec(v_ref_721_);
lean_dec(v_a_717_);
v___x_730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_730_, 0, v___x_720_);
lean_ctor_set(v___x_730_, 1, v___y_722_);
return v___x_730_;
}
}
else
{
lean_object* v___x_731_; 
lean_dec(v_ref_721_);
lean_dec(v_a_717_);
v___x_731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_731_, 0, v___x_720_);
lean_ctor_set(v___x_731_, 1, v___y_722_);
return v___x_731_;
}
}
else
{
lean_object* v___x_732_; 
lean_dec(v_ref_721_);
lean_dec_ref(v___f_718_);
lean_dec(v_a_717_);
v___x_732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_732_, 0, v___x_720_);
lean_ctor_set(v___x_732_, 1, v___y_722_);
return v___x_732_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__1___boxed(lean_object* v_a_733_, lean_object* v___f_734_, lean_object* v_constMap_735_, lean_object* v___x_736_, lean_object* v_ref_737_, lean_object* v___y_738_){
_start:
{
lean_object* v_res_739_; 
v_res_739_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__1(v_a_733_, v___f_734_, v_constMap_735_, v___x_736_, v_ref_737_, v___y_738_);
lean_dec_ref(v_constMap_735_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3(lean_object* v_env_740_, lean_object* v_as_741_, size_t v_sz_742_, size_t v_i_743_, lean_object* v_b_744_, lean_object* v___y_745_){
_start:
{
lean_object* v_a_747_; lean_object* v_snd_748_; uint8_t v___x_752_; 
v___x_752_ = lean_usize_dec_lt(v_i_743_, v_sz_742_);
if (v___x_752_ == 0)
{
lean_object* v___x_753_; 
lean_dec_ref(v_env_740_);
v___x_753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_753_, 0, v_b_744_);
lean_ctor_set(v___x_753_, 1, v___y_745_);
return v___x_753_;
}
else
{
lean_object* v_constMap_754_; lean_object* v___x_755_; lean_object* v_a_756_; lean_object* v___x_757_; 
v_constMap_754_ = lean_ctor_get(v_env_740_, 0);
v___x_755_ = lean_box(0);
v_a_756_ = lean_array_uget_borrowed(v_as_741_, v_i_743_);
v___x_757_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_constMap_754_, v_a_756_);
if (lean_obj_tag(v___x_757_) == 1)
{
lean_object* v_val_758_; lean_object* v___f_759_; lean_object* v___f_760_; lean_object* v___x_761_; lean_object* v_snd_762_; 
v_val_758_ = lean_ctor_get(v___x_757_, 0);
lean_inc(v_val_758_);
lean_dec_ref_known(v___x_757_, 1);
lean_inc_ref_n(v_constMap_754_, 2);
v___f_759_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__0___boxed), 2, 1);
lean_closure_set(v___f_759_, 0, v_constMap_754_);
lean_inc(v_a_756_);
v___f_760_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___lam__1___boxed), 6, 4);
lean_closure_set(v___f_760_, 0, v_a_756_);
lean_closure_set(v___f_760_, 1, v___f_759_);
lean_closure_set(v___f_760_, 2, v_constMap_754_);
lean_closure_set(v___f_760_, 3, v___x_755_);
v___x_761_ = l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__2(v_val_758_, v___f_760_, v___y_745_);
v_snd_762_ = lean_ctor_get(v___x_761_, 1);
lean_inc(v_snd_762_);
lean_dec_ref(v___x_761_);
v_a_747_ = v___x_755_;
v_snd_748_ = v_snd_762_;
goto v___jp_746_;
}
else
{
lean_dec(v___x_757_);
v_a_747_ = v___x_755_;
v_snd_748_ = v___y_745_;
goto v___jp_746_;
}
}
v___jp_746_:
{
size_t v___x_749_; size_t v___x_750_; 
v___x_749_ = ((size_t)1ULL);
v___x_750_ = lean_usize_add(v_i_743_, v___x_749_);
v_i_743_ = v___x_750_;
v_b_744_ = v_a_747_;
v___y_745_ = v_snd_748_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3___boxed(lean_object* v_env_763_, lean_object* v_as_764_, lean_object* v_sz_765_, lean_object* v_i_766_, lean_object* v_b_767_, lean_object* v___y_768_){
_start:
{
size_t v_sz_boxed_769_; size_t v_i_boxed_770_; lean_object* v_res_771_; 
v_sz_boxed_769_ = lean_unbox_usize(v_sz_765_);
lean_dec(v_sz_765_);
v_i_boxed_770_ = lean_unbox_usize(v_i_766_);
lean_dec(v_i_766_);
v_res_771_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3(v_env_763_, v_as_764_, v_sz_boxed_769_, v_i_boxed_770_, v_b_767_, v___y_768_);
lean_dec_ref(v_as_764_);
return v_res_771_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4(lean_object* v_x_772_, lean_object* v_x_773_){
_start:
{
if (lean_obj_tag(v_x_773_) == 0)
{
return v_x_772_;
}
else
{
lean_object* v_key_774_; lean_object* v_value_775_; lean_object* v_tail_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
v_key_774_ = lean_ctor_get(v_x_773_, 0);
v_value_775_ = lean_ctor_get(v_x_773_, 1);
v_tail_776_ = lean_ctor_get(v_x_773_, 2);
lean_inc(v_value_775_);
lean_inc(v_key_774_);
v___x_777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_777_, 0, v_key_774_);
lean_ctor_set(v___x_777_, 1, v_value_775_);
v___x_778_ = lean_array_push(v_x_772_, v___x_777_);
v_x_772_ = v___x_778_;
v_x_773_ = v_tail_776_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4___boxed(lean_object* v_x_780_, lean_object* v_x_781_){
_start:
{
lean_object* v_res_782_; 
v_res_782_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4(v_x_780_, v_x_781_);
lean_dec(v_x_781_);
return v_res_782_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5(lean_object* v_as_783_, size_t v_i_784_, size_t v_stop_785_, lean_object* v_b_786_){
_start:
{
uint8_t v___x_787_; 
v___x_787_ = lean_usize_dec_eq(v_i_784_, v_stop_785_);
if (v___x_787_ == 0)
{
lean_object* v___x_788_; lean_object* v___x_789_; size_t v___x_790_; size_t v___x_791_; 
v___x_788_ = lean_array_uget_borrowed(v_as_783_, v_i_784_);
v___x_789_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__4(v_b_786_, v___x_788_);
v___x_790_ = ((size_t)1ULL);
v___x_791_ = lean_usize_add(v_i_784_, v___x_790_);
v_i_784_ = v___x_791_;
v_b_786_ = v___x_789_;
goto _start;
}
else
{
return v_b_786_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5___boxed(lean_object* v_as_793_, lean_object* v_i_794_, lean_object* v_stop_795_, lean_object* v_b_796_){
_start:
{
size_t v_i_boxed_797_; size_t v_stop_boxed_798_; lean_object* v_res_799_; 
v_i_boxed_797_ = lean_unbox_usize(v_i_794_);
lean_dec(v_i_794_);
v_stop_boxed_798_ = lean_unbox_usize(v_stop_795_);
lean_dec(v_stop_795_);
v_res_799_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5(v_as_793_, v_i_boxed_797_, v_stop_boxed_798_, v_b_796_);
lean_dec_ref(v_as_793_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(lean_object* v_hi_800_, lean_object* v_pivot_801_, lean_object* v_as_802_, lean_object* v_i_803_, lean_object* v_k_804_){
_start:
{
uint8_t v___x_805_; 
v___x_805_ = lean_nat_dec_lt(v_k_804_, v_hi_800_);
if (v___x_805_ == 0)
{
lean_object* v___x_806_; lean_object* v___x_807_; 
lean_dec(v_k_804_);
v___x_806_ = lean_array_fswap(v_as_802_, v_i_803_, v_hi_800_);
v___x_807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_807_, 0, v_i_803_);
lean_ctor_set(v___x_807_, 1, v___x_806_);
return v___x_807_;
}
else
{
lean_object* v___x_808_; lean_object* v_fst_809_; lean_object* v_fst_810_; uint8_t v___x_811_; 
v___x_808_ = lean_array_fget_borrowed(v_as_802_, v_k_804_);
v_fst_809_ = lean_ctor_get(v___x_808_, 0);
v_fst_810_ = lean_ctor_get(v_pivot_801_, 0);
v___x_811_ = l_Lean_Name_lt(v_fst_809_, v_fst_810_);
if (v___x_811_ == 0)
{
lean_object* v___x_812_; lean_object* v___x_813_; 
v___x_812_ = lean_unsigned_to_nat(1u);
v___x_813_ = lean_nat_add(v_k_804_, v___x_812_);
lean_dec(v_k_804_);
v_k_804_ = v___x_813_;
goto _start;
}
else
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; 
v___x_815_ = lean_array_fswap(v_as_802_, v_i_803_, v_k_804_);
v___x_816_ = lean_unsigned_to_nat(1u);
v___x_817_ = lean_nat_add(v_i_803_, v___x_816_);
lean_dec(v_i_803_);
v___x_818_ = lean_nat_add(v_k_804_, v___x_816_);
lean_dec(v_k_804_);
v_as_802_ = v___x_815_;
v_i_803_ = v___x_817_;
v_k_804_ = v___x_818_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg___boxed(lean_object* v_hi_820_, lean_object* v_pivot_821_, lean_object* v_as_822_, lean_object* v_i_823_, lean_object* v_k_824_){
_start:
{
lean_object* v_res_825_; 
v_res_825_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(v_hi_820_, v_pivot_821_, v_as_822_, v_i_823_, v_k_824_);
lean_dec_ref(v_pivot_821_);
lean_dec(v_hi_820_);
return v_res_825_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(lean_object* v_x1_826_, lean_object* v_x2_827_){
_start:
{
lean_object* v_fst_828_; lean_object* v_fst_829_; uint8_t v___x_830_; 
v_fst_828_ = lean_ctor_get(v_x1_826_, 0);
v_fst_829_ = lean_ctor_get(v_x2_827_, 0);
v___x_830_ = l_Lean_Name_lt(v_fst_828_, v_fst_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0___boxed(lean_object* v_x1_831_, lean_object* v_x2_832_){
_start:
{
uint8_t v_res_833_; lean_object* v_r_834_; 
v_res_833_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v_x1_831_, v_x2_832_);
lean_dec_ref(v_x2_832_);
lean_dec_ref(v_x1_831_);
v_r_834_ = lean_box(v_res_833_);
return v_r_834_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(lean_object* v_n_835_, lean_object* v_as_836_, lean_object* v_lo_837_, lean_object* v_hi_838_){
_start:
{
lean_object* v___y_840_; uint8_t v___x_850_; 
v___x_850_ = lean_nat_dec_lt(v_lo_837_, v_hi_838_);
if (v___x_850_ == 0)
{
lean_dec(v_lo_837_);
return v_as_836_;
}
else
{
lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v_mid_853_; lean_object* v___y_855_; lean_object* v___y_861_; lean_object* v___x_866_; lean_object* v___x_867_; uint8_t v___x_868_; 
v___x_851_ = lean_nat_add(v_lo_837_, v_hi_838_);
v___x_852_ = lean_unsigned_to_nat(1u);
v_mid_853_ = lean_nat_shiftr(v___x_851_, v___x_852_);
lean_dec(v___x_851_);
v___x_866_ = lean_array_fget_borrowed(v_as_836_, v_mid_853_);
v___x_867_ = lean_array_fget_borrowed(v_as_836_, v_lo_837_);
v___x_868_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_866_, v___x_867_);
if (v___x_868_ == 0)
{
v___y_861_ = v_as_836_;
goto v___jp_860_;
}
else
{
lean_object* v___x_869_; 
v___x_869_ = lean_array_fswap(v_as_836_, v_lo_837_, v_mid_853_);
v___y_861_ = v___x_869_;
goto v___jp_860_;
}
v___jp_854_:
{
lean_object* v___x_856_; lean_object* v___x_857_; uint8_t v___x_858_; 
v___x_856_ = lean_array_fget_borrowed(v___y_855_, v_mid_853_);
v___x_857_ = lean_array_fget_borrowed(v___y_855_, v_hi_838_);
v___x_858_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_856_, v___x_857_);
if (v___x_858_ == 0)
{
lean_dec(v_mid_853_);
v___y_840_ = v___y_855_;
goto v___jp_839_;
}
else
{
lean_object* v___x_859_; 
v___x_859_ = lean_array_fswap(v___y_855_, v_mid_853_, v_hi_838_);
lean_dec(v_mid_853_);
v___y_840_ = v___x_859_;
goto v___jp_839_;
}
}
v___jp_860_:
{
lean_object* v___x_862_; lean_object* v___x_863_; uint8_t v___x_864_; 
v___x_862_ = lean_array_fget_borrowed(v___y_861_, v_hi_838_);
v___x_863_ = lean_array_fget_borrowed(v___y_861_, v_lo_837_);
v___x_864_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_862_, v___x_863_);
if (v___x_864_ == 0)
{
v___y_855_ = v___y_861_;
goto v___jp_854_;
}
else
{
lean_object* v___x_865_; 
v___x_865_ = lean_array_fswap(v___y_861_, v_lo_837_, v_hi_838_);
v___y_855_ = v___x_865_;
goto v___jp_854_;
}
}
}
v___jp_839_:
{
lean_object* v_pivot_841_; lean_object* v___x_842_; lean_object* v_fst_843_; lean_object* v_snd_844_; uint8_t v___x_845_; 
v_pivot_841_ = lean_array_fget(v___y_840_, v_hi_838_);
lean_inc_n(v_lo_837_, 2);
v___x_842_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(v_hi_838_, v_pivot_841_, v___y_840_, v_lo_837_, v_lo_837_);
lean_dec(v_pivot_841_);
v_fst_843_ = lean_ctor_get(v___x_842_, 0);
lean_inc(v_fst_843_);
v_snd_844_ = lean_ctor_get(v___x_842_, 1);
lean_inc(v_snd_844_);
lean_dec_ref(v___x_842_);
v___x_845_ = lean_nat_dec_le(v_hi_838_, v_fst_843_);
if (v___x_845_ == 0)
{
lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
v___x_846_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_835_, v_snd_844_, v_lo_837_, v_fst_843_);
v___x_847_ = lean_unsigned_to_nat(1u);
v___x_848_ = lean_nat_add(v_fst_843_, v___x_847_);
lean_dec(v_fst_843_);
v_as_836_ = v___x_846_;
v_lo_837_ = v___x_848_;
goto _start;
}
else
{
lean_dec(v_fst_843_);
lean_dec(v_lo_837_);
return v_snd_844_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___boxed(lean_object* v_n_870_, lean_object* v_as_871_, lean_object* v_lo_872_, lean_object* v_hi_873_){
_start:
{
lean_object* v_res_874_; 
v_res_874_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_870_, v_as_871_, v_lo_872_, v_hi_873_);
lean_dec(v_hi_873_);
lean_dec(v_n_870_);
return v_res_874_;
}
}
static lean_object* _init_l_Lake_Check_usedAxioms___closed__0(void){
_start:
{
lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; 
v___x_875_ = lean_box(0);
v___x_876_ = lean_unsigned_to_nat(16u);
v___x_877_ = lean_mk_array(v___x_876_, v___x_875_);
return v___x_877_;
}
}
static lean_object* _init_l_Lake_Check_usedAxioms___closed__1(void){
_start:
{
lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_878_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__0, &l_Lake_Check_usedAxioms___closed__0_once, _init_l_Lake_Check_usedAxioms___closed__0);
v___x_879_ = lean_unsigned_to_nat(0u);
v___x_880_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_880_, 0, v___x_879_);
lean_ctor_set(v___x_880_, 1, v___x_878_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_usedAxioms(lean_object* v_env_881_){
_start:
{
lean_object* v___y_883_; lean_object* v___y_884_; lean_object* v___y_885_; lean_object* v___y_886_; lean_object* v___y_891_; lean_object* v_constOrder_898_; lean_object* v___x_899_; size_t v_sz_900_; size_t v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v_snd_905_; lean_object* v_size_906_; lean_object* v_buckets_907_; lean_object* v___x_908_; lean_object* v___x_909_; uint8_t v___x_910_; 
v_constOrder_898_ = lean_ctor_get(v_env_881_, 1);
lean_inc_ref(v_constOrder_898_);
v___x_899_ = lean_box(0);
v_sz_900_ = lean_array_size(v_constOrder_898_);
v___x_901_ = ((size_t)0ULL);
v___x_902_ = lean_unsigned_to_nat(0u);
v___x_903_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__1, &l_Lake_Check_usedAxioms___closed__1_once, _init_l_Lake_Check_usedAxioms___closed__1);
v___x_904_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__3(v_env_881_, v_constOrder_898_, v_sz_900_, v___x_901_, v___x_899_, v___x_903_);
lean_dec_ref(v_constOrder_898_);
v_snd_905_ = lean_ctor_get(v___x_904_, 1);
lean_inc(v_snd_905_);
lean_dec_ref(v___x_904_);
v_size_906_ = lean_ctor_get(v_snd_905_, 0);
lean_inc(v_size_906_);
v_buckets_907_ = lean_ctor_get(v_snd_905_, 1);
lean_inc_ref(v_buckets_907_);
lean_dec(v_snd_905_);
v___x_908_ = lean_mk_empty_array_with_capacity(v_size_906_);
lean_dec(v_size_906_);
v___x_909_ = lean_array_get_size(v_buckets_907_);
v___x_910_ = lean_nat_dec_lt(v___x_902_, v___x_909_);
if (v___x_910_ == 0)
{
lean_dec_ref(v_buckets_907_);
v___y_891_ = v___x_908_;
goto v___jp_890_;
}
else
{
size_t v___x_911_; lean_object* v___x_912_; 
v___x_911_ = lean_usize_of_nat(v___x_909_);
v___x_912_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__5(v_buckets_907_, v___x_901_, v___x_911_, v___x_908_);
lean_dec_ref(v_buckets_907_);
v___y_891_ = v___x_912_;
goto v___jp_890_;
}
v___jp_882_:
{
uint8_t v___x_887_; 
v___x_887_ = lean_nat_dec_le(v___y_886_, v___y_885_);
if (v___x_887_ == 0)
{
lean_object* v___x_888_; 
lean_dec(v___y_885_);
lean_inc(v___y_886_);
v___x_888_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v___y_883_, v___y_884_, v___y_886_, v___y_886_);
lean_dec(v___y_886_);
lean_dec(v___y_883_);
return v___x_888_;
}
else
{
lean_object* v___x_889_; 
v___x_889_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v___y_883_, v___y_884_, v___y_886_, v___y_885_);
lean_dec(v___y_885_);
lean_dec(v___y_883_);
return v___x_889_;
}
}
v___jp_890_:
{
lean_object* v___x_892_; lean_object* v___x_893_; uint8_t v___x_894_; 
v___x_892_ = lean_array_get_size(v___y_891_);
v___x_893_ = lean_unsigned_to_nat(0u);
v___x_894_ = lean_nat_dec_eq(v___x_892_, v___x_893_);
if (v___x_894_ == 0)
{
lean_object* v___x_895_; lean_object* v___x_896_; uint8_t v___x_897_; 
v___x_895_ = lean_unsigned_to_nat(1u);
v___x_896_ = lean_nat_sub(v___x_892_, v___x_895_);
v___x_897_ = lean_nat_dec_le(v___x_893_, v___x_896_);
if (v___x_897_ == 0)
{
lean_inc(v___x_896_);
v___y_883_ = v___x_892_;
v___y_884_ = v___y_891_;
v___y_885_ = v___x_896_;
v___y_886_ = v___x_896_;
goto v___jp_882_;
}
else
{
v___y_883_ = v___x_892_;
v___y_884_ = v___y_891_;
v___y_885_ = v___x_896_;
v___y_886_ = v___x_893_;
goto v___jp_882_;
}
}
else
{
return v___y_891_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0(lean_object* v_n_913_, lean_object* v_as_914_, lean_object* v_lo_915_, lean_object* v_hi_916_, lean_object* v_w_917_, lean_object* v_hlo_918_, lean_object* v_hhi_919_){
_start:
{
lean_object* v___x_920_; 
v___x_920_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_913_, v_as_914_, v_lo_915_, v_hi_916_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___boxed(lean_object* v_n_921_, lean_object* v_as_922_, lean_object* v_lo_923_, lean_object* v_hi_924_, lean_object* v_w_925_, lean_object* v_hlo_926_, lean_object* v_hhi_927_){
_start:
{
lean_object* v_res_928_; 
v_res_928_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0(v_n_921_, v_as_922_, v_lo_923_, v_hi_924_, v_w_925_, v_hlo_926_, v_hhi_927_);
lean_dec(v_hi_924_);
lean_dec(v_n_921_);
return v_res_928_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0(lean_object* v_n_929_, lean_object* v_lo_930_, lean_object* v_hi_931_, lean_object* v_hhi_932_, lean_object* v_pivot_933_, lean_object* v_as_934_, lean_object* v_i_935_, lean_object* v_k_936_, lean_object* v_ilo_937_, lean_object* v_ik_938_, lean_object* v_w_939_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(v_hi_931_, v_pivot_933_, v_as_934_, v_i_935_, v_k_936_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___boxed(lean_object* v_n_941_, lean_object* v_lo_942_, lean_object* v_hi_943_, lean_object* v_hhi_944_, lean_object* v_pivot_945_, lean_object* v_as_946_, lean_object* v_i_947_, lean_object* v_k_948_, lean_object* v_ilo_949_, lean_object* v_ik_950_, lean_object* v_w_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0(v_n_941_, v_lo_942_, v_hi_943_, v_hhi_944_, v_pivot_945_, v_as_946_, v_i_947_, v_k_948_, v_ilo_949_, v_ik_950_, v_w_951_);
lean_dec_ref(v_pivot_945_);
lean_dec(v_hi_943_);
lean_dec(v_lo_942_);
lean_dec(v_n_941_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(lean_object* v_as_953_, size_t v_sz_954_, size_t v_i_955_, lean_object* v_b_956_){
_start:
{
uint8_t v___x_957_; 
v___x_957_ = lean_usize_dec_lt(v_i_955_, v_sz_954_);
if (v___x_957_ == 0)
{
return v_b_956_;
}
else
{
lean_object* v_a_958_; lean_object* v___x_959_; lean_object* v_r_960_; size_t v___x_961_; size_t v___x_962_; 
v_a_958_ = lean_array_uget_borrowed(v_as_953_, v_i_955_);
v___x_959_ = lean_box(0);
lean_inc(v_a_958_);
v_r_960_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___redArg(v_b_956_, v_a_958_, v___x_959_);
v___x_961_ = ((size_t)1ULL);
v___x_962_ = lean_usize_add(v_i_955_, v___x_961_);
v_i_955_ = v___x_962_;
v_b_956_ = v_r_960_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2___boxed(lean_object* v_as_964_, lean_object* v_sz_965_, lean_object* v_i_966_, lean_object* v_b_967_){
_start:
{
size_t v_sz_boxed_968_; size_t v_i_boxed_969_; lean_object* v_res_970_; 
v_sz_boxed_968_ = lean_unbox_usize(v_sz_965_);
lean_dec(v_sz_965_);
v_i_boxed_969_ = lean_unbox_usize(v_i_966_);
lean_dec(v_i_966_);
v_res_970_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(v_as_964_, v_sz_boxed_968_, v_i_boxed_969_, v_b_967_);
lean_dec_ref(v_as_964_);
return v_res_970_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(lean_object* v_m_971_, lean_object* v_l_972_){
_start:
{
size_t v_sz_973_; size_t v___x_974_; lean_object* v___x_975_; 
v_sz_973_ = lean_array_size(v_l_972_);
v___x_974_ = ((size_t)0ULL);
v___x_975_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(v_l_972_, v_sz_973_, v___x_974_, v_m_971_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2___boxed(lean_object* v_m_976_, lean_object* v_l_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(v_m_976_, v_l_977_);
lean_dec_ref(v_l_977_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(lean_object* v_solution_981_, lean_object* v_as_982_, size_t v_sz_983_, size_t v_i_984_, lean_object* v_b_985_){
_start:
{
uint8_t v___x_986_; 
v___x_986_ = lean_usize_dec_lt(v_i_984_, v_sz_983_);
if (v___x_986_ == 0)
{
lean_object* v___x_987_; 
v___x_987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_987_, 0, v_b_985_);
return v___x_987_;
}
else
{
lean_object* v_constMap_988_; lean_object* v_a_989_; lean_object* v___x_990_; 
v_constMap_988_ = lean_ctor_get(v_solution_981_, 0);
v_a_989_ = lean_array_uget_borrowed(v_as_982_, v_i_984_);
v___x_990_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_constMap_988_, v_a_989_);
if (lean_obj_tag(v___x_990_) == 1)
{
lean_object* v_val_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_1010_; 
v_val_991_ = lean_ctor_get(v___x_990_, 0);
v_isSharedCheck_1010_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1010_ == 0)
{
v___x_993_ = v___x_990_;
v_isShared_994_ = v_isSharedCheck_1010_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_val_991_);
lean_dec(v___x_990_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_1010_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
if (lean_obj_tag(v_val_991_) == 2)
{
lean_object* v_val_995_; lean_object* v_toConstantVal_996_; lean_object* v_name_997_; lean_object* v___x_998_; size_t v___x_999_; size_t v___x_1000_; 
lean_del_object(v___x_993_);
v_val_995_ = lean_ctor_get(v_val_991_, 0);
lean_inc_ref(v_val_995_);
lean_dec_ref_known(v_val_991_, 1);
v_toConstantVal_996_ = lean_ctor_get(v_val_995_, 0);
lean_inc_ref(v_toConstantVal_996_);
lean_dec_ref(v_val_995_);
v_name_997_ = lean_ctor_get(v_toConstantVal_996_, 0);
lean_inc(v_name_997_);
lean_dec_ref(v_toConstantVal_996_);
v___x_998_ = lean_array_push(v_b_985_, v_name_997_);
v___x_999_ = ((size_t)1ULL);
v___x_1000_ = lean_usize_add(v_i_984_, v___x_999_);
v_i_984_ = v___x_1000_;
v_b_985_ = v___x_998_;
goto _start;
}
else
{
lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1008_; 
lean_dec(v_val_991_);
lean_dec_ref(v_b_985_);
v___x_1002_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__0));
lean_inc(v_a_989_);
v___x_1003_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_989_, v___x_986_);
v___x_1004_ = lean_string_append(v___x_1002_, v___x_1003_);
lean_dec_ref(v___x_1003_);
v___x_1005_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1006_ = lean_string_append(v___x_1004_, v___x_1005_);
if (v_isShared_994_ == 0)
{
lean_ctor_set_tag(v___x_993_, 0);
lean_ctor_set(v___x_993_, 0, v___x_1006_);
v___x_1008_ = v___x_993_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v___x_1006_);
v___x_1008_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
return v___x_1008_;
}
}
}
}
else
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; 
lean_dec(v___x_990_);
lean_dec_ref(v_b_985_);
v___x_1011_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__1));
lean_inc(v_a_989_);
v___x_1012_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_989_, v___x_986_);
v___x_1013_ = lean_string_append(v___x_1011_, v___x_1012_);
lean_dec_ref(v___x_1012_);
v___x_1014_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1015_ = lean_string_append(v___x_1013_, v___x_1014_);
v___x_1016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1015_);
return v___x_1016_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___boxed(lean_object* v_solution_1017_, lean_object* v_as_1018_, lean_object* v_sz_1019_, lean_object* v_i_1020_, lean_object* v_b_1021_){
_start:
{
size_t v_sz_boxed_1022_; size_t v_i_boxed_1023_; lean_object* v_res_1024_; 
v_sz_boxed_1022_ = lean_unbox_usize(v_sz_1019_);
lean_dec(v_sz_1019_);
v_i_boxed_1023_ = lean_unbox_usize(v_i_1020_);
lean_dec(v_i_1020_);
v_res_1024_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(v_solution_1017_, v_as_1018_, v_sz_boxed_1022_, v_i_boxed_1023_, v_b_1021_);
lean_dec_ref(v_as_1018_);
lean_dec_ref(v_solution_1017_);
return v_res_1024_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(lean_object* v_solution_1026_, lean_object* v_as_1027_, size_t v_sz_1028_, size_t v_i_1029_, lean_object* v_b_1030_){
_start:
{
uint8_t v___x_1031_; 
v___x_1031_ = lean_usize_dec_lt(v_i_1029_, v_sz_1028_);
if (v___x_1031_ == 0)
{
lean_object* v___x_1032_; 
v___x_1032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1032_, 0, v_b_1030_);
return v___x_1032_;
}
else
{
lean_object* v_constMap_1033_; lean_object* v_a_1034_; lean_object* v___x_1035_; 
v_constMap_1033_ = lean_ctor_get(v_solution_1026_, 0);
v_a_1034_ = lean_array_uget_borrowed(v_as_1027_, v_i_1029_);
v___x_1035_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_constMap_1033_, v_a_1034_);
if (lean_obj_tag(v___x_1035_) == 1)
{
lean_object* v_val_1036_; lean_object* v___x_1038_; uint8_t v_isShared_1039_; uint8_t v_isSharedCheck_1055_; 
v_val_1036_ = lean_ctor_get(v___x_1035_, 0);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___x_1035_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1038_ = v___x_1035_;
v_isShared_1039_ = v_isSharedCheck_1055_;
goto v_resetjp_1037_;
}
else
{
lean_inc(v_val_1036_);
lean_dec(v___x_1035_);
v___x_1038_ = lean_box(0);
v_isShared_1039_ = v_isSharedCheck_1055_;
goto v_resetjp_1037_;
}
v_resetjp_1037_:
{
if (lean_obj_tag(v_val_1036_) == 1)
{
lean_object* v_val_1040_; lean_object* v_toConstantVal_1041_; lean_object* v_name_1042_; lean_object* v___x_1043_; size_t v___x_1044_; size_t v___x_1045_; 
lean_del_object(v___x_1038_);
v_val_1040_ = lean_ctor_get(v_val_1036_, 0);
lean_inc_ref(v_val_1040_);
lean_dec_ref_known(v_val_1036_, 1);
v_toConstantVal_1041_ = lean_ctor_get(v_val_1040_, 0);
lean_inc_ref(v_toConstantVal_1041_);
lean_dec_ref(v_val_1040_);
v_name_1042_ = lean_ctor_get(v_toConstantVal_1041_, 0);
lean_inc(v_name_1042_);
lean_dec_ref(v_toConstantVal_1041_);
v___x_1043_ = lean_array_push(v_b_1030_, v_name_1042_);
v___x_1044_ = ((size_t)1ULL);
v___x_1045_ = lean_usize_add(v_i_1029_, v___x_1044_);
v_i_1029_ = v___x_1045_;
v_b_1030_ = v___x_1043_;
goto _start;
}
else
{
lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1053_; 
lean_dec(v_val_1036_);
lean_dec_ref(v_b_1030_);
v___x_1047_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___closed__0));
lean_inc(v_a_1034_);
v___x_1048_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1034_, v___x_1031_);
v___x_1049_ = lean_string_append(v___x_1047_, v___x_1048_);
lean_dec_ref(v___x_1048_);
v___x_1050_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1051_ = lean_string_append(v___x_1049_, v___x_1050_);
if (v_isShared_1039_ == 0)
{
lean_ctor_set_tag(v___x_1038_, 0);
lean_ctor_set(v___x_1038_, 0, v___x_1051_);
v___x_1053_ = v___x_1038_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v___x_1051_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
}
}
else
{
lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; 
lean_dec(v___x_1035_);
lean_dec_ref(v_b_1030_);
v___x_1056_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__1));
lean_inc(v_a_1034_);
v___x_1057_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1034_, v___x_1031_);
v___x_1058_ = lean_string_append(v___x_1056_, v___x_1057_);
lean_dec_ref(v___x_1057_);
v___x_1059_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1060_ = lean_string_append(v___x_1058_, v___x_1059_);
v___x_1061_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1060_);
return v___x_1061_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___boxed(lean_object* v_solution_1062_, lean_object* v_as_1063_, lean_object* v_sz_1064_, lean_object* v_i_1065_, lean_object* v_b_1066_){
_start:
{
size_t v_sz_boxed_1067_; size_t v_i_boxed_1068_; lean_object* v_res_1069_; 
v_sz_boxed_1067_ = lean_unbox_usize(v_sz_1064_);
lean_dec(v_sz_1064_);
v_i_boxed_1068_ = lean_unbox_usize(v_i_1065_);
lean_dec(v_i_1065_);
v_res_1069_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(v_solution_1062_, v_as_1063_, v_sz_boxed_1067_, v_i_boxed_1068_, v_b_1066_);
lean_dec_ref(v_as_1063_);
lean_dec_ref(v_solution_1062_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms(lean_object* v_solution_1072_, lean_object* v_theoremTargets_1073_, lean_object* v_definitionTargets_1074_, lean_object* v_legalAxioms_1075_){
_start:
{
lean_object* v_worklist_1076_; size_t v_sz_1077_; size_t v___x_1078_; lean_object* v___x_1079_; 
v_worklist_1076_ = ((lean_object*)(l_Lake_Check_checkAxioms___closed__0));
v_sz_1077_ = lean_array_size(v_theoremTargets_1073_);
v___x_1078_ = ((size_t)0ULL);
v___x_1079_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(v_solution_1072_, v_theoremTargets_1073_, v_sz_1077_, v___x_1078_, v_worklist_1076_);
if (lean_obj_tag(v___x_1079_) == 0)
{
lean_object* v_a_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1087_; 
lean_dec_ref(v_solution_1072_);
v_a_1080_ = lean_ctor_get(v___x_1079_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1079_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1082_ = v___x_1079_;
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_a_1080_);
lean_dec(v___x_1079_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___x_1085_; 
if (v_isShared_1083_ == 0)
{
v___x_1085_ = v___x_1082_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_a_1080_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
return v___x_1085_;
}
}
}
else
{
lean_object* v_a_1088_; size_t v_sz_1089_; lean_object* v___x_1090_; 
v_a_1088_ = lean_ctor_get(v___x_1079_, 0);
lean_inc(v_a_1088_);
lean_dec_ref_known(v___x_1079_, 1);
v_sz_1089_ = lean_array_size(v_definitionTargets_1074_);
v___x_1090_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(v_solution_1072_, v_definitionTargets_1074_, v_sz_1089_, v___x_1078_, v_a_1088_);
if (lean_obj_tag(v___x_1090_) == 0)
{
lean_object* v_a_1091_; lean_object* v___x_1093_; uint8_t v_isShared_1094_; uint8_t v_isSharedCheck_1098_; 
lean_dec_ref(v_solution_1072_);
v_a_1091_ = lean_ctor_get(v___x_1090_, 0);
v_isSharedCheck_1098_ = !lean_is_exclusive(v___x_1090_);
if (v_isSharedCheck_1098_ == 0)
{
v___x_1093_ = v___x_1090_;
v_isShared_1094_ = v_isSharedCheck_1098_;
goto v_resetjp_1092_;
}
else
{
lean_inc(v_a_1091_);
lean_dec(v___x_1090_);
v___x_1093_ = lean_box(0);
v_isShared_1094_ = v_isSharedCheck_1098_;
goto v_resetjp_1092_;
}
v_resetjp_1092_:
{
lean_object* v___x_1096_; 
if (v_isShared_1094_ == 0)
{
v___x_1096_ = v___x_1093_;
goto v_reusejp_1095_;
}
else
{
lean_object* v_reuseFailAlloc_1097_; 
v_reuseFailAlloc_1097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1097_, 0, v_a_1091_);
v___x_1096_ = v_reuseFailAlloc_1097_;
goto v_reusejp_1095_;
}
v_reusejp_1095_:
{
return v___x_1096_;
}
}
}
else
{
lean_object* v_a_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; 
v_a_1099_ = lean_ctor_get(v___x_1090_, 0);
lean_inc(v_a_1099_);
lean_dec_ref_known(v___x_1090_, 1);
v___x_1100_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__1, &l_Lake_Check_usedAxioms___closed__1_once, _init_l_Lake_Check_usedAxioms___closed__1);
v___x_1101_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(v___x_1100_, v_legalAxioms_1075_);
v___x_1102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1102_, 0, v_solution_1072_);
lean_ctor_set(v___x_1102_, 1, v___x_1101_);
v___x_1103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1103_, 0, v_a_1099_);
lean_ctor_set(v___x_1103_, 1, v___x_1100_);
v___x_1104_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(v___x_1102_, v___x_1103_);
lean_dec_ref_known(v___x_1102_, 2);
if (lean_obj_tag(v___x_1104_) == 0)
{
lean_object* v_a_1105_; lean_object* v___x_1107_; uint8_t v_isShared_1108_; uint8_t v_isSharedCheck_1112_; 
v_a_1105_ = lean_ctor_get(v___x_1104_, 0);
v_isSharedCheck_1112_ = !lean_is_exclusive(v___x_1104_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1107_ = v___x_1104_;
v_isShared_1108_ = v_isSharedCheck_1112_;
goto v_resetjp_1106_;
}
else
{
lean_inc(v_a_1105_);
lean_dec(v___x_1104_);
v___x_1107_ = lean_box(0);
v_isShared_1108_ = v_isSharedCheck_1112_;
goto v_resetjp_1106_;
}
v_resetjp_1106_:
{
lean_object* v___x_1110_; 
if (v_isShared_1108_ == 0)
{
v___x_1110_ = v___x_1107_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v_a_1105_);
v___x_1110_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
return v___x_1110_;
}
}
}
else
{
lean_object* v_a_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1121_; 
v_a_1113_ = lean_ctor_get(v___x_1104_, 0);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1104_);
if (v_isSharedCheck_1121_ == 0)
{
v___x_1115_ = v___x_1104_;
v_isShared_1116_ = v_isSharedCheck_1121_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_a_1113_);
lean_dec(v___x_1104_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1121_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v_fst_1117_; lean_object* v___x_1119_; 
v_fst_1117_ = lean_ctor_get(v_a_1113_, 0);
lean_inc(v_fst_1117_);
lean_dec(v_a_1113_);
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 0, v_fst_1117_);
v___x_1119_ = v___x_1115_;
goto v_reusejp_1118_;
}
else
{
lean_object* v_reuseFailAlloc_1120_; 
v_reuseFailAlloc_1120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1120_, 0, v_fst_1117_);
v___x_1119_ = v_reuseFailAlloc_1120_;
goto v_reusejp_1118_;
}
v_reusejp_1118_:
{
return v___x_1119_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms___boxed(lean_object* v_solution_1122_, lean_object* v_theoremTargets_1123_, lean_object* v_definitionTargets_1124_, lean_object* v_legalAxioms_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l_Lake_Check_checkAxioms(v_solution_1122_, v_theoremTargets_1123_, v_definitionTargets_1124_, v_legalAxioms_1125_);
lean_dec_ref(v_legalAxioms_1125_);
lean_dec_ref(v_definitionTargets_1124_);
lean_dec_ref(v_theoremTargets_1123_);
return v_res_1126_;
}
}
lean_object* runtime_initialize_LeanExport_Parse(uint8_t builtin);
lean_object* runtime_initialize_Lake_Check_Util(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Name(uint8_t builtin);
lean_object* runtime_initialize_Lean_Declaration(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Check_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Check_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Check_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_LeanExport_Parse(uint8_t builtin);
lean_object* initialize_Lake_Check_Util(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
lean_object* initialize_Lean_Data_Name(uint8_t builtin);
lean_object* initialize_Lean_Declaration(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Check_Axioms(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Check_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Check_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Check_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Check_Axioms(builtin);
}
#ifdef __cplusplus
}
#endif
