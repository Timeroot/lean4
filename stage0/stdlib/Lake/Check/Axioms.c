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
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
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
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_ConstantInfo_name(lean_object*);
lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Lean_ModeledInductiveDecl_modelGroups(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Illegal axiom detected: '"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0_value;
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1_value;
static const lean_string_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Constant not found in solution '"};
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___closed__0 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___closed__0_value;
static const lean_ctor_object l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___boxed__const__1 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0 = (const lean_object*)&l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4___closed__0 = (const lean_object*)&l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_usedAxioms_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_usedAxioms_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_usedAxioms_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_usedAxioms_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(lean_object* v_a_1_, lean_object* v_x_2_){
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg___boxed(lean_object* v_a_10_, lean_object* v_x_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_10_, v_x_11_);
lean_dec(v_x_11_);
lean_dec(v_a_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(lean_object* v_m_13_, lean_object* v_a_14_){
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
v___x_31_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_14_, v___x_30_);
return v___x_31_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg___boxed(lean_object* v_m_34_, lean_object* v_a_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_m_34_, v_a_35_);
lean_dec(v_a_35_);
lean_dec_ref(v_m_34_);
return v_res_36_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(lean_object* v_a_37_, lean_object* v_x_38_){
_start:
{
if (lean_obj_tag(v_x_38_) == 0)
{
uint8_t v___x_39_; 
v___x_39_ = 0;
return v___x_39_;
}
else
{
lean_object* v_key_40_; lean_object* v_tail_41_; uint8_t v___x_42_; 
v_key_40_ = lean_ctor_get(v_x_38_, 0);
v_tail_41_ = lean_ctor_get(v_x_38_, 2);
v___x_42_ = lean_name_eq(v_key_40_, v_a_37_);
if (v___x_42_ == 0)
{
v_x_38_ = v_tail_41_;
goto _start;
}
else
{
return v___x_42_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg___boxed(lean_object* v_a_44_, lean_object* v_x_45_){
_start:
{
uint8_t v_res_46_; lean_object* v_r_47_; 
v_res_46_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_44_, v_x_45_);
lean_dec(v_x_45_);
lean_dec(v_a_44_);
v_r_47_ = lean_box(v_res_46_);
return v_r_47_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(lean_object* v_m_48_, lean_object* v_a_49_){
_start:
{
lean_object* v_buckets_50_; lean_object* v___x_51_; uint64_t v___y_53_; 
v_buckets_50_ = lean_ctor_get(v_m_48_, 1);
v___x_51_ = lean_array_get_size(v_buckets_50_);
if (lean_obj_tag(v_a_49_) == 0)
{
uint64_t v___x_67_; 
v___x_67_ = 1723ULL;
v___y_53_ = v___x_67_;
goto v___jp_52_;
}
else
{
uint64_t v_hash_68_; 
v_hash_68_ = lean_ctor_get_uint64(v_a_49_, sizeof(void*)*2);
v___y_53_ = v_hash_68_;
goto v___jp_52_;
}
v___jp_52_:
{
uint64_t v___x_54_; uint64_t v___x_55_; uint64_t v_fold_56_; uint64_t v___x_57_; uint64_t v___x_58_; uint64_t v___x_59_; size_t v___x_60_; size_t v___x_61_; size_t v___x_62_; size_t v___x_63_; size_t v___x_64_; lean_object* v___x_65_; uint8_t v___x_66_; 
v___x_54_ = 32ULL;
v___x_55_ = lean_uint64_shift_right(v___y_53_, v___x_54_);
v_fold_56_ = lean_uint64_xor(v___y_53_, v___x_55_);
v___x_57_ = 16ULL;
v___x_58_ = lean_uint64_shift_right(v_fold_56_, v___x_57_);
v___x_59_ = lean_uint64_xor(v_fold_56_, v___x_58_);
v___x_60_ = lean_uint64_to_usize(v___x_59_);
v___x_61_ = lean_usize_of_nat(v___x_51_);
v___x_62_ = ((size_t)1ULL);
v___x_63_ = lean_usize_sub(v___x_61_, v___x_62_);
v___x_64_ = lean_usize_land(v___x_60_, v___x_63_);
v___x_65_ = lean_array_uget_borrowed(v_buckets_50_, v___x_64_);
v___x_66_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_49_, v___x_65_);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg___boxed(lean_object* v_m_69_, lean_object* v_a_70_){
_start:
{
uint8_t v_res_71_; lean_object* v_r_72_; 
v_res_71_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_m_69_, v_a_70_);
lean_dec(v_a_70_);
lean_dec_ref(v_m_69_);
v_r_72_ = lean_box(v_res_71_);
return v_r_72_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(lean_object* v_n_76_, lean_object* v_a_77_, lean_object* v_a_78_){
_start:
{
lean_object* v___y_80_; lean_object* v_worklist_81_; lean_object* v_checked_82_; lean_object* v___y_93_; lean_object* v_solution_96_; lean_object* v_legalAxioms_97_; lean_object* v_constMap_98_; lean_object* v_facts_99_; lean_object* v___x_100_; 
v_solution_96_ = lean_ctor_get(v_a_77_, 0);
v_legalAxioms_97_ = lean_ctor_get(v_a_77_, 1);
v_constMap_98_ = lean_ctor_get(v_solution_96_, 0);
v_facts_99_ = lean_ctor_get(v_solution_96_, 3);
v___x_100_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_98_, v_n_76_);
if (lean_obj_tag(v___x_100_) == 1)
{
lean_object* v_val_101_; 
v_val_101_ = lean_ctor_get(v___x_100_, 0);
lean_inc(v_val_101_);
lean_dec_ref_known(v___x_100_, 1);
if (lean_obj_tag(v_val_101_) == 0)
{
lean_object* v_val_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_133_; 
v_val_102_ = lean_ctor_get(v_val_101_, 0);
v_isSharedCheck_133_ = !lean_is_exclusive(v_val_101_);
if (v_isSharedCheck_133_ == 0)
{
v___x_104_ = v_val_101_;
v_isShared_105_ = v_isSharedCheck_133_;
goto v_resetjp_103_;
}
else
{
lean_inc(v_val_102_);
lean_dec(v_val_101_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_133_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v___x_106_; 
v___x_106_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_facts_99_, v_n_76_);
if (lean_obj_tag(v___x_106_) == 1)
{
lean_object* v_val_107_; lean_object* v_worklist_108_; lean_object* v_checked_109_; uint8_t v___x_110_; 
lean_del_object(v___x_104_);
lean_dec_ref(v_val_102_);
v_val_107_ = lean_ctor_get(v___x_106_, 0);
lean_inc(v_val_107_);
lean_dec_ref_known(v___x_106_, 1);
v_worklist_108_ = lean_ctor_get(v_a_78_, 0);
lean_inc_ref(v_worklist_108_);
v_checked_109_ = lean_ctor_get(v_a_78_, 1);
lean_inc_ref(v_checked_109_);
v___x_110_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_checked_109_, v_val_107_);
if (v___x_110_ == 0)
{
lean_object* v___x_112_; uint8_t v_isShared_113_; uint8_t v_isSharedCheck_118_; 
v_isSharedCheck_118_ = !lean_is_exclusive(v_a_78_);
if (v_isSharedCheck_118_ == 0)
{
lean_object* v_unused_119_; lean_object* v_unused_120_; 
v_unused_119_ = lean_ctor_get(v_a_78_, 1);
lean_dec(v_unused_119_);
v_unused_120_ = lean_ctor_get(v_a_78_, 0);
lean_dec(v_unused_120_);
v___x_112_ = v_a_78_;
v_isShared_113_ = v_isSharedCheck_118_;
goto v_resetjp_111_;
}
else
{
lean_dec(v_a_78_);
v___x_112_ = lean_box(0);
v_isShared_113_ = v_isSharedCheck_118_;
goto v_resetjp_111_;
}
v_resetjp_111_:
{
lean_object* v___x_114_; lean_object* v___x_116_; 
v___x_114_ = lean_array_push(v_worklist_108_, v_val_107_);
lean_inc_ref(v_checked_109_);
lean_inc_ref(v___x_114_);
if (v_isShared_113_ == 0)
{
lean_ctor_set(v___x_112_, 0, v___x_114_);
v___x_116_ = v___x_112_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v___x_114_);
lean_ctor_set(v_reuseFailAlloc_117_, 1, v_checked_109_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
v___y_80_ = v___x_116_;
v_worklist_81_ = v___x_114_;
v_checked_82_ = v_checked_109_;
goto v___jp_79_;
}
}
}
else
{
lean_dec(v_val_107_);
v___y_80_ = v_a_78_;
v_worklist_81_ = v_worklist_108_;
v_checked_82_ = v_checked_109_;
goto v___jp_79_;
}
}
else
{
lean_object* v_toConstantVal_121_; lean_object* v_name_122_; uint8_t v___x_123_; 
lean_dec(v___x_106_);
v_toConstantVal_121_ = lean_ctor_get(v_val_102_, 0);
lean_inc_ref(v_toConstantVal_121_);
lean_dec_ref(v_val_102_);
v_name_122_ = lean_ctor_get(v_toConstantVal_121_, 0);
lean_inc(v_name_122_);
lean_dec_ref(v_toConstantVal_121_);
v___x_123_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_legalAxioms_97_, v_name_122_);
lean_dec(v_name_122_);
if (v___x_123_ == 0)
{
uint8_t v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_131_; 
lean_dec_ref(v_a_78_);
v___x_124_ = 1;
v___x_125_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__0));
v___x_126_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_76_, v___x_124_);
v___x_127_ = lean_string_append(v___x_125_, v___x_126_);
lean_dec_ref(v___x_126_);
v___x_128_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_129_ = lean_string_append(v___x_127_, v___x_128_);
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 0, v___x_129_);
v___x_131_ = v___x_104_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v___x_129_);
v___x_131_ = v_reuseFailAlloc_132_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
return v___x_131_;
}
}
else
{
lean_del_object(v___x_104_);
v___y_93_ = v_a_78_;
goto v___jp_92_;
}
}
}
}
else
{
lean_dec(v_val_101_);
v___y_93_ = v_a_78_;
goto v___jp_92_;
}
}
else
{
lean_object* v___x_134_; uint8_t v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; 
lean_dec(v___x_100_);
lean_dec_ref(v_a_78_);
v___x_134_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2));
v___x_135_ = 1;
v___x_136_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_76_, v___x_135_);
v___x_137_ = lean_string_append(v___x_134_, v___x_136_);
lean_dec_ref(v___x_136_);
v___x_138_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_139_ = lean_string_append(v___x_137_, v___x_138_);
v___x_140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_140_, 0, v___x_139_);
return v___x_140_;
}
v___jp_79_:
{
uint8_t v___x_83_; 
v___x_83_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_checked_82_, v_n_76_);
if (v___x_83_ == 0)
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
lean_dec_ref(v___y_80_);
v___x_84_ = lean_box(0);
v___x_85_ = lean_array_push(v_worklist_81_, v_n_76_);
v___x_86_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_86_, 0, v___x_85_);
lean_ctor_set(v___x_86_, 1, v_checked_82_);
v___x_87_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_84_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_88_, 0, v___x_87_);
return v___x_88_;
}
else
{
lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
lean_dec_ref(v_checked_82_);
lean_dec_ref(v_worklist_81_);
lean_dec(v_n_76_);
v___x_89_ = lean_box(0);
v___x_90_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_90_, 0, v___x_89_);
lean_ctor_set(v___x_90_, 1, v___y_80_);
v___x_91_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_91_, 0, v___x_90_);
return v___x_91_;
}
}
v___jp_92_:
{
lean_object* v_worklist_94_; lean_object* v_checked_95_; 
v_worklist_94_ = lean_ctor_get(v___y_93_, 0);
lean_inc_ref(v_worklist_94_);
v_checked_95_ = lean_ctor_get(v___y_93_, 1);
lean_inc_ref(v_checked_95_);
v___y_80_ = v___y_93_;
v_worklist_81_ = v_worklist_94_;
v_checked_82_ = v_checked_95_;
goto v___jp_79_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___boxed(lean_object* v_n_141_, lean_object* v_a_142_, lean_object* v_a_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(v_n_141_, v_a_142_, v_a_143_);
lean_dec_ref(v_a_142_);
return v_res_144_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(lean_object* v_00_u03b2_145_, lean_object* v_m_146_, lean_object* v_a_147_){
_start:
{
uint8_t v___x_148_; 
v___x_148_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_m_146_, v_a_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___boxed(lean_object* v_00_u03b2_149_, lean_object* v_m_150_, lean_object* v_a_151_){
_start:
{
uint8_t v_res_152_; lean_object* v_r_153_; 
v_res_152_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0(v_00_u03b2_149_, v_m_150_, v_a_151_);
lean_dec(v_a_151_);
lean_dec_ref(v_m_150_);
v_r_153_ = lean_box(v_res_152_);
return v_r_153_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(lean_object* v_00_u03b2_154_, lean_object* v_m_155_, lean_object* v_a_156_){
_start:
{
lean_object* v___x_157_; 
v___x_157_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_m_155_, v_a_156_);
return v___x_157_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___boxed(lean_object* v_00_u03b2_158_, lean_object* v_m_159_, lean_object* v_a_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1(v_00_u03b2_158_, v_m_159_, v_a_160_);
lean_dec(v_a_160_);
lean_dec_ref(v_m_159_);
return v_res_161_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(lean_object* v_00_u03b2_162_, lean_object* v_a_163_, lean_object* v_x_164_){
_start:
{
uint8_t v___x_165_; 
v___x_165_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_163_, v_x_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___boxed(lean_object* v_00_u03b2_166_, lean_object* v_a_167_, lean_object* v_x_168_){
_start:
{
uint8_t v_res_169_; lean_object* v_r_170_; 
v_res_169_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0(v_00_u03b2_166_, v_a_167_, v_x_168_);
lean_dec(v_x_168_);
lean_dec(v_a_167_);
v_r_170_ = lean_box(v_res_169_);
return v_r_170_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(lean_object* v_00_u03b2_171_, lean_object* v_a_172_, lean_object* v_x_173_){
_start:
{
lean_object* v___x_174_; 
v___x_174_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___redArg(v_a_172_, v_x_173_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2___boxed(lean_object* v_00_u03b2_175_, lean_object* v_a_176_, lean_object* v_x_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1_spec__2(v_00_u03b2_175_, v_a_176_, v_x_177_);
lean_dec(v_x_177_);
lean_dec(v_a_176_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__4(lean_object* v_as_179_, lean_object* v___y_180_, lean_object* v___y_181_){
_start:
{
if (lean_obj_tag(v_as_179_) == 0)
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_182_ = lean_box(0);
v___x_183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_183_, 0, v___x_182_);
lean_ctor_set(v___x_183_, 1, v___y_181_);
v___x_184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_184_, 0, v___x_183_);
return v___x_184_;
}
else
{
lean_object* v_head_185_; lean_object* v_tail_186_; lean_object* v_name_187_; lean_object* v___x_188_; 
v_head_185_ = lean_ctor_get(v_as_179_, 0);
lean_inc(v_head_185_);
v_tail_186_ = lean_ctor_get(v_as_179_, 1);
lean_inc(v_tail_186_);
lean_dec_ref_known(v_as_179_, 2);
v_name_187_ = lean_ctor_get(v_head_185_, 0);
lean_inc(v_name_187_);
lean_dec(v_head_185_);
v___x_188_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(v_name_187_, v___y_180_, v___y_181_);
if (lean_obj_tag(v___x_188_) == 0)
{
lean_dec(v_tail_186_);
return v___x_188_;
}
else
{
lean_object* v_a_189_; lean_object* v_snd_190_; 
v_a_189_ = lean_ctor_get(v___x_188_, 0);
lean_inc(v_a_189_);
lean_dec_ref_known(v___x_188_, 1);
v_snd_190_ = lean_ctor_get(v_a_189_, 1);
lean_inc(v_snd_190_);
lean_dec(v_a_189_);
v_as_179_ = v_tail_186_;
v___y_181_ = v_snd_190_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__4___boxed(lean_object* v_as_192_, lean_object* v___y_193_, lean_object* v___y_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__4(v_as_192_, v___y_193_, v___y_194_);
lean_dec_ref(v___y_193_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3_spec__7___redArg(lean_object* v_x_196_, lean_object* v_x_197_){
_start:
{
if (lean_obj_tag(v_x_197_) == 0)
{
return v_x_196_;
}
else
{
lean_object* v_key_198_; lean_object* v_value_199_; lean_object* v_tail_200_; lean_object* v___x_202_; uint8_t v_isShared_203_; uint8_t v_isSharedCheck_226_; 
v_key_198_ = lean_ctor_get(v_x_197_, 0);
v_value_199_ = lean_ctor_get(v_x_197_, 1);
v_tail_200_ = lean_ctor_get(v_x_197_, 2);
v_isSharedCheck_226_ = !lean_is_exclusive(v_x_197_);
if (v_isSharedCheck_226_ == 0)
{
v___x_202_ = v_x_197_;
v_isShared_203_ = v_isSharedCheck_226_;
goto v_resetjp_201_;
}
else
{
lean_inc(v_tail_200_);
lean_inc(v_value_199_);
lean_inc(v_key_198_);
lean_dec(v_x_197_);
v___x_202_ = lean_box(0);
v_isShared_203_ = v_isSharedCheck_226_;
goto v_resetjp_201_;
}
v_resetjp_201_:
{
lean_object* v___x_204_; uint64_t v___y_206_; 
v___x_204_ = lean_array_get_size(v_x_196_);
if (lean_obj_tag(v_key_198_) == 0)
{
uint64_t v___x_224_; 
v___x_224_ = 1723ULL;
v___y_206_ = v___x_224_;
goto v___jp_205_;
}
else
{
uint64_t v_hash_225_; 
v_hash_225_ = lean_ctor_get_uint64(v_key_198_, sizeof(void*)*2);
v___y_206_ = v_hash_225_;
goto v___jp_205_;
}
v___jp_205_:
{
uint64_t v___x_207_; uint64_t v___x_208_; uint64_t v_fold_209_; uint64_t v___x_210_; uint64_t v___x_211_; uint64_t v___x_212_; size_t v___x_213_; size_t v___x_214_; size_t v___x_215_; size_t v___x_216_; size_t v___x_217_; lean_object* v___x_218_; lean_object* v___x_220_; 
v___x_207_ = 32ULL;
v___x_208_ = lean_uint64_shift_right(v___y_206_, v___x_207_);
v_fold_209_ = lean_uint64_xor(v___y_206_, v___x_208_);
v___x_210_ = 16ULL;
v___x_211_ = lean_uint64_shift_right(v_fold_209_, v___x_210_);
v___x_212_ = lean_uint64_xor(v_fold_209_, v___x_211_);
v___x_213_ = lean_uint64_to_usize(v___x_212_);
v___x_214_ = lean_usize_of_nat(v___x_204_);
v___x_215_ = ((size_t)1ULL);
v___x_216_ = lean_usize_sub(v___x_214_, v___x_215_);
v___x_217_ = lean_usize_land(v___x_213_, v___x_216_);
v___x_218_ = lean_array_uget_borrowed(v_x_196_, v___x_217_);
lean_inc(v___x_218_);
if (v_isShared_203_ == 0)
{
lean_ctor_set(v___x_202_, 2, v___x_218_);
v___x_220_ = v___x_202_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_key_198_);
lean_ctor_set(v_reuseFailAlloc_223_, 1, v_value_199_);
lean_ctor_set(v_reuseFailAlloc_223_, 2, v___x_218_);
v___x_220_ = v_reuseFailAlloc_223_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
lean_object* v___x_221_; 
v___x_221_ = lean_array_uset(v_x_196_, v___x_217_, v___x_220_);
v_x_196_ = v___x_221_;
v_x_197_ = v_tail_200_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3___redArg(lean_object* v_i_227_, lean_object* v_source_228_, lean_object* v_target_229_){
_start:
{
lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_230_ = lean_array_get_size(v_source_228_);
v___x_231_ = lean_nat_dec_lt(v_i_227_, v___x_230_);
if (v___x_231_ == 0)
{
lean_dec_ref(v_source_228_);
lean_dec(v_i_227_);
return v_target_229_;
}
else
{
lean_object* v_es_232_; lean_object* v___x_233_; lean_object* v_source_234_; lean_object* v_target_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v_es_232_ = lean_array_fget(v_source_228_, v_i_227_);
v___x_233_ = lean_box(0);
v_source_234_ = lean_array_fset(v_source_228_, v_i_227_, v___x_233_);
v_target_235_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3_spec__7___redArg(v_target_229_, v_es_232_);
v___x_236_ = lean_unsigned_to_nat(1u);
v___x_237_ = lean_nat_add(v_i_227_, v___x_236_);
lean_dec(v_i_227_);
v_i_227_ = v___x_237_;
v_source_228_ = v_source_234_;
v_target_229_ = v_target_235_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2___redArg(lean_object* v_data_239_){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v_nbuckets_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_240_ = lean_array_get_size(v_data_239_);
v___x_241_ = lean_unsigned_to_nat(2u);
v_nbuckets_242_ = lean_nat_mul(v___x_240_, v___x_241_);
v___x_243_ = lean_unsigned_to_nat(0u);
v___x_244_ = lean_box(0);
v___x_245_ = lean_mk_array(v_nbuckets_242_, v___x_244_);
v___x_246_ = lean_array_propagate_mark(v_data_239_, v___x_245_);
v___x_247_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3___redArg(v___x_243_, v_data_239_, v___x_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2___redArg(lean_object* v_m_248_, lean_object* v_a_249_, lean_object* v_b_250_){
_start:
{
lean_object* v_size_251_; lean_object* v_buckets_252_; lean_object* v___x_253_; uint64_t v___y_255_; 
v_size_251_ = lean_ctor_get(v_m_248_, 0);
v_buckets_252_ = lean_ctor_get(v_m_248_, 1);
v___x_253_ = lean_array_get_size(v_buckets_252_);
if (lean_obj_tag(v_a_249_) == 0)
{
uint64_t v___x_292_; 
v___x_292_ = 1723ULL;
v___y_255_ = v___x_292_;
goto v___jp_254_;
}
else
{
uint64_t v_hash_293_; 
v_hash_293_ = lean_ctor_get_uint64(v_a_249_, sizeof(void*)*2);
v___y_255_ = v_hash_293_;
goto v___jp_254_;
}
v___jp_254_:
{
uint64_t v___x_256_; uint64_t v___x_257_; uint64_t v_fold_258_; uint64_t v___x_259_; uint64_t v___x_260_; uint64_t v___x_261_; size_t v___x_262_; size_t v___x_263_; size_t v___x_264_; size_t v___x_265_; size_t v___x_266_; lean_object* v_bkt_267_; uint8_t v___x_268_; 
v___x_256_ = 32ULL;
v___x_257_ = lean_uint64_shift_right(v___y_255_, v___x_256_);
v_fold_258_ = lean_uint64_xor(v___y_255_, v___x_257_);
v___x_259_ = 16ULL;
v___x_260_ = lean_uint64_shift_right(v_fold_258_, v___x_259_);
v___x_261_ = lean_uint64_xor(v_fold_258_, v___x_260_);
v___x_262_ = lean_uint64_to_usize(v___x_261_);
v___x_263_ = lean_usize_of_nat(v___x_253_);
v___x_264_ = ((size_t)1ULL);
v___x_265_ = lean_usize_sub(v___x_263_, v___x_264_);
v___x_266_ = lean_usize_land(v___x_262_, v___x_265_);
v_bkt_267_ = lean_array_uget_borrowed(v_buckets_252_, v___x_266_);
v___x_268_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_249_, v_bkt_267_);
if (v___x_268_ == 0)
{
lean_object* v___x_270_; uint8_t v_isShared_271_; uint8_t v_isSharedCheck_289_; 
lean_inc_ref(v_buckets_252_);
lean_inc(v_size_251_);
v_isSharedCheck_289_ = !lean_is_exclusive(v_m_248_);
if (v_isSharedCheck_289_ == 0)
{
lean_object* v_unused_290_; lean_object* v_unused_291_; 
v_unused_290_ = lean_ctor_get(v_m_248_, 1);
lean_dec(v_unused_290_);
v_unused_291_ = lean_ctor_get(v_m_248_, 0);
lean_dec(v_unused_291_);
v___x_270_ = v_m_248_;
v_isShared_271_ = v_isSharedCheck_289_;
goto v_resetjp_269_;
}
else
{
lean_dec(v_m_248_);
v___x_270_ = lean_box(0);
v_isShared_271_ = v_isSharedCheck_289_;
goto v_resetjp_269_;
}
v_resetjp_269_:
{
lean_object* v___x_272_; lean_object* v_size_x27_273_; lean_object* v___x_274_; lean_object* v_buckets_x27_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; uint8_t v___x_281_; 
v___x_272_ = lean_unsigned_to_nat(1u);
v_size_x27_273_ = lean_nat_add(v_size_251_, v___x_272_);
lean_dec(v_size_251_);
lean_inc(v_bkt_267_);
v___x_274_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_274_, 0, v_a_249_);
lean_ctor_set(v___x_274_, 1, v_b_250_);
lean_ctor_set(v___x_274_, 2, v_bkt_267_);
v_buckets_x27_275_ = lean_array_uset(v_buckets_252_, v___x_266_, v___x_274_);
v___x_276_ = lean_unsigned_to_nat(4u);
v___x_277_ = lean_nat_mul(v_size_x27_273_, v___x_276_);
v___x_278_ = lean_unsigned_to_nat(3u);
v___x_279_ = lean_nat_div(v___x_277_, v___x_278_);
lean_dec(v___x_277_);
v___x_280_ = lean_array_get_size(v_buckets_x27_275_);
v___x_281_ = lean_nat_dec_le(v___x_279_, v___x_280_);
lean_dec(v___x_279_);
if (v___x_281_ == 0)
{
lean_object* v_val_282_; lean_object* v___x_284_; 
v_val_282_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2___redArg(v_buckets_x27_275_);
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 1, v_val_282_);
lean_ctor_set(v___x_270_, 0, v_size_x27_273_);
v___x_284_ = v___x_270_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_285_; 
v_reuseFailAlloc_285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_285_, 0, v_size_x27_273_);
lean_ctor_set(v_reuseFailAlloc_285_, 1, v_val_282_);
v___x_284_ = v_reuseFailAlloc_285_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
return v___x_284_;
}
}
else
{
lean_object* v___x_287_; 
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 1, v_buckets_x27_275_);
lean_ctor_set(v___x_270_, 0, v_size_x27_273_);
v___x_287_ = v___x_270_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v_size_x27_273_);
lean_ctor_set(v_reuseFailAlloc_288_, 1, v_buckets_x27_275_);
v___x_287_ = v_reuseFailAlloc_288_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
return v___x_287_;
}
}
}
}
else
{
lean_dec(v_b_250_);
lean_dec(v_a_249_);
return v_m_248_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__4(lean_object* v_f_294_, lean_object* v_as_295_, size_t v_i_296_, size_t v_stop_297_, lean_object* v_b_298_, lean_object* v___y_299_, lean_object* v___y_300_){
_start:
{
uint8_t v___x_301_; 
v___x_301_ = lean_usize_dec_eq(v_i_296_, v_stop_297_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_302_ = lean_array_uget_borrowed(v_as_295_, v_i_296_);
lean_inc_ref(v_f_294_);
lean_inc_ref(v___y_299_);
lean_inc(v___x_302_);
v___x_303_ = lean_apply_3(v_f_294_, v___x_302_, v___y_299_, v___y_300_);
if (lean_obj_tag(v___x_303_) == 0)
{
lean_dec_ref(v_f_294_);
return v___x_303_;
}
else
{
lean_object* v_a_304_; lean_object* v_fst_305_; lean_object* v_snd_306_; size_t v___x_307_; size_t v___x_308_; 
v_a_304_ = lean_ctor_get(v___x_303_, 0);
lean_inc(v_a_304_);
lean_dec_ref_known(v___x_303_, 1);
v_fst_305_ = lean_ctor_get(v_a_304_, 0);
lean_inc(v_fst_305_);
v_snd_306_ = lean_ctor_get(v_a_304_, 1);
lean_inc(v_snd_306_);
lean_dec(v_a_304_);
v___x_307_ = ((size_t)1ULL);
v___x_308_ = lean_usize_add(v_i_296_, v___x_307_);
v_i_296_ = v___x_308_;
v_b_298_ = v_fst_305_;
v___y_300_ = v_snd_306_;
goto _start;
}
}
else
{
lean_object* v___x_310_; lean_object* v___x_311_; 
lean_dec_ref(v_f_294_);
v___x_310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_310_, 0, v_b_298_);
lean_ctor_set(v___x_310_, 1, v___y_300_);
v___x_311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_311_, 0, v___x_310_);
return v___x_311_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__4___boxed(lean_object* v_f_312_, lean_object* v_as_313_, lean_object* v_i_314_, lean_object* v_stop_315_, lean_object* v_b_316_, lean_object* v___y_317_, lean_object* v___y_318_){
_start:
{
size_t v_i_boxed_319_; size_t v_stop_boxed_320_; lean_object* v_res_321_; 
v_i_boxed_319_ = lean_unbox_usize(v_i_314_);
lean_dec(v_i_314_);
v_stop_boxed_320_ = lean_unbox_usize(v_stop_315_);
lean_dec(v_stop_315_);
v_res_321_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__4(v_f_312_, v_as_313_, v_i_boxed_319_, v_stop_boxed_320_, v_b_316_, v___y_317_, v___y_318_);
lean_dec_ref(v___y_317_);
lean_dec_ref(v_as_313_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___lam__0(lean_object* v___x_322_, lean_object* v___y_323_, lean_object* v___y_324_){
_start:
{
lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_325_, 0, v___x_322_);
lean_ctor_set(v___x_325_, 1, v___y_324_);
v___x_326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_326_, 0, v___x_325_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___lam__0___boxed(lean_object* v___x_327_, lean_object* v___y_328_, lean_object* v___y_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___lam__0(v___x_327_, v___y_328_, v___y_329_);
lean_dec_ref(v___y_328_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__5(lean_object* v_f_331_, lean_object* v_as_332_, lean_object* v___y_333_, lean_object* v___y_334_){
_start:
{
if (lean_obj_tag(v_as_332_) == 0)
{
lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
lean_dec_ref(v_f_331_);
v___x_335_ = lean_box(0);
v___x_336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v___y_334_);
v___x_337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_337_, 0, v___x_336_);
return v___x_337_;
}
else
{
lean_object* v_head_338_; lean_object* v_tail_339_; lean_object* v___x_340_; 
v_head_338_ = lean_ctor_get(v_as_332_, 0);
lean_inc(v_head_338_);
v_tail_339_ = lean_ctor_get(v_as_332_, 1);
lean_inc(v_tail_339_);
lean_dec_ref_known(v_as_332_, 2);
lean_inc_ref(v_f_331_);
lean_inc_ref(v___y_333_);
v___x_340_ = lean_apply_3(v_f_331_, v_head_338_, v___y_333_, v___y_334_);
if (lean_obj_tag(v___x_340_) == 0)
{
lean_dec(v_tail_339_);
lean_dec_ref(v_f_331_);
return v___x_340_;
}
else
{
lean_object* v_a_341_; lean_object* v_snd_342_; 
v_a_341_ = lean_ctor_get(v___x_340_, 0);
lean_inc(v_a_341_);
lean_dec_ref_known(v___x_340_, 1);
v_snd_342_ = lean_ctor_get(v_a_341_, 1);
lean_inc(v_snd_342_);
lean_dec(v_a_341_);
v_as_332_ = v_tail_339_;
v___y_334_ = v_snd_342_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__5___boxed(lean_object* v_f_344_, lean_object* v_as_345_, lean_object* v___y_346_, lean_object* v___y_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__5(v_f_344_, v_as_345_, v___y_346_, v___y_347_);
lean_dec_ref(v___y_346_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__6(lean_object* v_f_349_, lean_object* v_as_350_, lean_object* v___y_351_, lean_object* v___y_352_){
_start:
{
if (lean_obj_tag(v_as_350_) == 0)
{
lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; 
lean_dec_ref(v_f_349_);
v___x_353_ = lean_box(0);
v___x_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_354_, 0, v___x_353_);
lean_ctor_set(v___x_354_, 1, v___y_352_);
v___x_355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_355_, 0, v___x_354_);
return v___x_355_;
}
else
{
lean_object* v_head_356_; lean_object* v_tail_357_; lean_object* v_ctor_358_; lean_object* v_rhs_359_; lean_object* v___x_360_; 
v_head_356_ = lean_ctor_get(v_as_350_, 0);
lean_inc(v_head_356_);
v_tail_357_ = lean_ctor_get(v_as_350_, 1);
lean_inc(v_tail_357_);
lean_dec_ref_known(v_as_350_, 2);
v_ctor_358_ = lean_ctor_get(v_head_356_, 0);
lean_inc(v_ctor_358_);
v_rhs_359_ = lean_ctor_get(v_head_356_, 2);
lean_inc_ref(v_rhs_359_);
lean_dec(v_head_356_);
lean_inc_ref(v_f_349_);
lean_inc_ref(v___y_351_);
v___x_360_ = lean_apply_3(v_f_349_, v_ctor_358_, v___y_351_, v___y_352_);
if (lean_obj_tag(v___x_360_) == 0)
{
lean_dec_ref(v_rhs_359_);
lean_dec(v_tail_357_);
lean_dec_ref(v_f_349_);
return v___x_360_;
}
else
{
lean_object* v_a_361_; lean_object* v_snd_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; uint8_t v___x_366_; 
v_a_361_ = lean_ctor_get(v___x_360_, 0);
lean_inc(v_a_361_);
lean_dec_ref_known(v___x_360_, 1);
v_snd_362_ = lean_ctor_get(v_a_361_, 1);
lean_inc(v_snd_362_);
lean_dec(v_a_361_);
v___x_363_ = lean_unsigned_to_nat(0u);
v___x_364_ = l_Lean_Expr_getUsedConstants(v_rhs_359_);
v___x_365_ = lean_array_get_size(v___x_364_);
v___x_366_ = lean_nat_dec_lt(v___x_363_, v___x_365_);
if (v___x_366_ == 0)
{
lean_dec_ref(v___x_364_);
v_as_350_ = v_tail_357_;
v___y_352_ = v_snd_362_;
goto _start;
}
else
{
lean_object* v___x_368_; size_t v___x_369_; size_t v___x_370_; lean_object* v___x_371_; 
v___x_368_ = lean_box(0);
v___x_369_ = ((size_t)0ULL);
v___x_370_ = lean_usize_of_nat(v___x_365_);
lean_inc_ref(v_f_349_);
v___x_371_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__4(v_f_349_, v___x_364_, v___x_369_, v___x_370_, v___x_368_, v___y_351_, v_snd_362_);
lean_dec_ref(v___x_364_);
if (lean_obj_tag(v___x_371_) == 0)
{
lean_dec(v_tail_357_);
lean_dec_ref(v_f_349_);
return v___x_371_;
}
else
{
lean_object* v_a_372_; lean_object* v_snd_373_; 
v_a_372_ = lean_ctor_get(v___x_371_, 0);
lean_inc(v_a_372_);
lean_dec_ref_known(v___x_371_, 1);
v_snd_373_ = lean_ctor_get(v_a_372_, 1);
lean_inc(v_snd_373_);
lean_dec(v_a_372_);
v_as_350_ = v_tail_357_;
v___y_352_ = v_snd_373_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__6___boxed(lean_object* v_f_375_, lean_object* v_as_376_, lean_object* v___y_377_, lean_object* v___y_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__6(v_f_375_, v_as_376_, v___y_377_, v___y_378_);
lean_dec_ref(v___y_377_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3(lean_object* v_info_384_, lean_object* v_f_385_, lean_object* v___y_386_, lean_object* v___y_387_){
_start:
{
lean_object* v___y_389_; lean_object* v___y_390_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___y_411_; lean_object* v___x_431_; lean_object* v___x_432_; uint8_t v___x_433_; 
v___x_407_ = l_Lean_ConstantInfo_type(v_info_384_);
v___x_408_ = l_Lean_Expr_getUsedConstants(v___x_407_);
v___x_409_ = lean_unsigned_to_nat(0u);
v___x_431_ = lean_array_get_size(v___x_408_);
v___x_432_ = lean_box(0);
v___x_433_ = lean_nat_dec_lt(v___x_409_, v___x_431_);
if (v___x_433_ == 0)
{
lean_object* v___f_434_; 
lean_dec_ref(v___x_408_);
v___f_434_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___closed__0));
v___y_411_ = v___f_434_;
goto v___jp_410_;
}
else
{
size_t v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
v___x_435_ = lean_usize_of_nat(v___x_431_);
v___x_436_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___boxed__const__1));
v___x_437_ = lean_box_usize(v___x_435_);
lean_inc_ref(v_f_385_);
v___x_438_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__4___boxed), 7, 5);
lean_closure_set(v___x_438_, 0, v_f_385_);
lean_closure_set(v___x_438_, 1, v___x_408_);
lean_closure_set(v___x_438_, 2, v___x_436_);
lean_closure_set(v___x_438_, 3, v___x_437_);
lean_closure_set(v___x_438_, 4, v___x_432_);
v___y_411_ = v___x_438_;
goto v___jp_410_;
}
v___jp_388_:
{
switch(lean_obj_tag(v_info_384_))
{
case 4:
{
lean_object* v_val_391_; lean_object* v_all_392_; lean_object* v_ctors_393_; lean_object* v___x_394_; 
v_val_391_ = lean_ctor_get(v_info_384_, 0);
lean_inc_ref(v_val_391_);
lean_dec_ref_known(v_info_384_, 1);
v_all_392_ = lean_ctor_get(v_val_391_, 3);
lean_inc(v_all_392_);
v_ctors_393_ = lean_ctor_get(v_val_391_, 4);
lean_inc(v_ctors_393_);
lean_dec_ref(v_val_391_);
lean_inc_ref(v_f_385_);
v___x_394_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__5(v_f_385_, v_ctors_393_, v___y_389_, v___y_390_);
if (lean_obj_tag(v___x_394_) == 0)
{
lean_dec(v_all_392_);
lean_dec_ref(v_f_385_);
return v___x_394_;
}
else
{
lean_object* v_a_395_; lean_object* v_snd_396_; lean_object* v___x_397_; 
v_a_395_ = lean_ctor_get(v___x_394_, 0);
lean_inc(v_a_395_);
lean_dec_ref_known(v___x_394_, 1);
v_snd_396_ = lean_ctor_get(v_a_395_, 1);
lean_inc(v_snd_396_);
lean_dec(v_a_395_);
v___x_397_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__5(v_f_385_, v_all_392_, v___y_389_, v_snd_396_);
return v___x_397_;
}
}
case 5:
{
lean_object* v_val_398_; lean_object* v_induct_399_; lean_object* v___x_400_; 
v_val_398_ = lean_ctor_get(v_info_384_, 0);
lean_inc_ref(v_val_398_);
lean_dec_ref_known(v_info_384_, 1);
v_induct_399_ = lean_ctor_get(v_val_398_, 1);
lean_inc(v_induct_399_);
lean_dec_ref(v_val_398_);
lean_inc_ref(v___y_389_);
v___x_400_ = lean_apply_3(v_f_385_, v_induct_399_, v___y_389_, v___y_390_);
return v___x_400_;
}
case 6:
{
lean_object* v_val_401_; lean_object* v_rules_402_; lean_object* v___x_403_; 
v_val_401_ = lean_ctor_get(v_info_384_, 0);
lean_inc_ref(v_val_401_);
lean_dec_ref_known(v_info_384_, 1);
v_rules_402_ = lean_ctor_get(v_val_401_, 6);
lean_inc(v_rules_402_);
lean_dec_ref(v_val_401_);
v___x_403_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__6(v_f_385_, v_rules_402_, v___y_389_, v___y_390_);
return v___x_403_;
}
default: 
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
lean_dec_ref(v_f_385_);
lean_dec_ref(v_info_384_);
v___x_404_ = lean_box(0);
v___x_405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_405_, 0, v___x_404_);
lean_ctor_set(v___x_405_, 1, v___y_390_);
v___x_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
return v___x_406_;
}
}
}
v___jp_410_:
{
lean_object* v___x_412_; 
lean_inc_ref(v___y_386_);
v___x_412_ = lean_apply_2(v___y_411_, v___y_386_, v___y_387_);
if (lean_obj_tag(v___x_412_) == 0)
{
lean_dec_ref(v_f_385_);
lean_dec_ref(v_info_384_);
return v___x_412_;
}
else
{
lean_object* v_a_413_; lean_object* v_snd_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
v_a_413_ = lean_ctor_get(v___x_412_, 0);
lean_inc(v_a_413_);
lean_dec_ref_known(v___x_412_, 1);
v_snd_414_ = lean_ctor_get(v_a_413_, 1);
lean_inc(v_snd_414_);
lean_dec(v_a_413_);
v___x_415_ = l_Lean_ConstantInfo_name(v_info_384_);
lean_inc_ref(v_f_385_);
lean_inc_ref(v___y_386_);
v___x_416_ = lean_apply_3(v_f_385_, v___x_415_, v___y_386_, v_snd_414_);
if (lean_obj_tag(v___x_416_) == 0)
{
lean_dec_ref(v_f_385_);
lean_dec_ref(v_info_384_);
return v___x_416_;
}
else
{
lean_object* v_a_417_; lean_object* v_snd_418_; uint8_t v___x_419_; lean_object* v___x_420_; 
v_a_417_ = lean_ctor_get(v___x_416_, 0);
lean_inc(v_a_417_);
lean_dec_ref_known(v___x_416_, 1);
v_snd_418_ = lean_ctor_get(v_a_417_, 1);
lean_inc(v_snd_418_);
lean_dec(v_a_417_);
v___x_419_ = 1;
lean_inc_ref(v_info_384_);
v___x_420_ = l_Lean_ConstantInfo_value_x3f(v_info_384_, v___x_419_);
if (lean_obj_tag(v___x_420_) == 1)
{
lean_object* v_val_421_; lean_object* v___x_422_; lean_object* v___x_423_; uint8_t v___x_424_; 
v_val_421_ = lean_ctor_get(v___x_420_, 0);
lean_inc(v_val_421_);
lean_dec_ref_known(v___x_420_, 1);
v___x_422_ = l_Lean_Expr_getUsedConstants(v_val_421_);
v___x_423_ = lean_array_get_size(v___x_422_);
v___x_424_ = lean_nat_dec_lt(v___x_409_, v___x_423_);
if (v___x_424_ == 0)
{
lean_dec_ref(v___x_422_);
v___y_389_ = v___y_386_;
v___y_390_ = v_snd_418_;
goto v___jp_388_;
}
else
{
lean_object* v___x_425_; size_t v___x_426_; size_t v___x_427_; lean_object* v___x_428_; 
v___x_425_ = lean_box(0);
v___x_426_ = ((size_t)0ULL);
v___x_427_ = lean_usize_of_nat(v___x_423_);
lean_inc_ref(v_f_385_);
v___x_428_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3_spec__4(v_f_385_, v___x_422_, v___x_426_, v___x_427_, v___x_425_, v___y_386_, v_snd_418_);
lean_dec_ref(v___x_422_);
if (lean_obj_tag(v___x_428_) == 0)
{
lean_dec_ref(v_f_385_);
lean_dec_ref(v_info_384_);
return v___x_428_;
}
else
{
lean_object* v_a_429_; lean_object* v_snd_430_; 
v_a_429_ = lean_ctor_get(v___x_428_, 0);
lean_inc(v_a_429_);
lean_dec_ref_known(v___x_428_, 1);
v_snd_430_ = lean_ctor_get(v_a_429_, 1);
lean_inc(v_snd_430_);
lean_dec(v_a_429_);
v___y_389_ = v___y_386_;
v___y_390_ = v_snd_430_;
goto v___jp_388_;
}
}
}
else
{
lean_dec(v___x_420_);
v___y_389_ = v___y_386_;
v___y_390_ = v_snd_418_;
goto v___jp_388_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___boxed(lean_object* v_info_439_, lean_object* v_f_440_, lean_object* v___y_441_, lean_object* v___y_442_){
_start:
{
lean_object* v_res_443_; 
v_res_443_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3(v_info_439_, v_f_440_, v___y_441_, v___y_442_);
lean_dec_ref(v___y_441_);
return v_res_443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(lean_object* v_as_444_, size_t v_i_445_, size_t v_stop_446_, lean_object* v_b_447_, lean_object* v___y_448_, lean_object* v___y_449_){
_start:
{
uint8_t v___x_450_; 
v___x_450_ = lean_usize_dec_eq(v_i_445_, v_stop_446_);
if (v___x_450_ == 0)
{
lean_object* v___x_451_; lean_object* v___x_452_; 
v___x_451_ = lean_array_uget_borrowed(v_as_444_, v_i_445_);
lean_inc(v___x_451_);
v___x_452_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst(v___x_451_, v___y_448_, v___y_449_);
if (lean_obj_tag(v___x_452_) == 0)
{
return v___x_452_;
}
else
{
lean_object* v_a_453_; lean_object* v_fst_454_; lean_object* v_snd_455_; size_t v___x_456_; size_t v___x_457_; 
v_a_453_ = lean_ctor_get(v___x_452_, 0);
lean_inc(v_a_453_);
lean_dec_ref_known(v___x_452_, 1);
v_fst_454_ = lean_ctor_get(v_a_453_, 0);
lean_inc(v_fst_454_);
v_snd_455_ = lean_ctor_get(v_a_453_, 1);
lean_inc(v_snd_455_);
lean_dec(v_a_453_);
v___x_456_ = ((size_t)1ULL);
v___x_457_ = lean_usize_add(v_i_445_, v___x_456_);
v_i_445_ = v___x_457_;
v_b_447_ = v_fst_454_;
v___y_449_ = v_snd_455_;
goto _start;
}
}
else
{
lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_459_, 0, v_b_447_);
lean_ctor_set(v___x_459_, 1, v___y_449_);
v___x_460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_460_, 0, v___x_459_);
return v___x_460_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0___boxed(lean_object* v_as_461_, lean_object* v_i_462_, lean_object* v_stop_463_, lean_object* v_b_464_, lean_object* v___y_465_, lean_object* v___y_466_){
_start:
{
size_t v_i_boxed_467_; size_t v_stop_boxed_468_; lean_object* v_res_469_; 
v_i_boxed_467_ = lean_unbox_usize(v_i_462_);
lean_dec(v_i_462_);
v_stop_boxed_468_ = lean_unbox_usize(v_stop_463_);
lean_dec(v_stop_463_);
v_res_469_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(v_as_461_, v_i_boxed_467_, v_stop_boxed_468_, v_b_464_, v___y_465_, v___y_466_);
lean_dec_ref(v___y_465_);
lean_dec_ref(v_as_461_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1(lean_object* v_as_470_, lean_object* v___y_471_, lean_object* v___y_472_){
_start:
{
if (lean_obj_tag(v_as_470_) == 0)
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
v___x_473_ = lean_box(0);
v___x_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_474_, 0, v___x_473_);
lean_ctor_set(v___x_474_, 1, v___y_472_);
v___x_475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_475_, 0, v___x_474_);
return v___x_475_;
}
else
{
lean_object* v_head_476_; lean_object* v_tail_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; uint8_t v___x_481_; 
v_head_476_ = lean_ctor_get(v_as_470_, 0);
lean_inc(v_head_476_);
v_tail_477_ = lean_ctor_get(v_as_470_, 1);
lean_inc(v_tail_477_);
lean_dec_ref_known(v_as_470_, 2);
v___x_478_ = l_Lean_Expr_getUsedConstants(v_head_476_);
v___x_479_ = lean_unsigned_to_nat(0u);
v___x_480_ = lean_array_get_size(v___x_478_);
v___x_481_ = lean_nat_dec_lt(v___x_479_, v___x_480_);
if (v___x_481_ == 0)
{
lean_dec_ref(v___x_478_);
v_as_470_ = v_tail_477_;
goto _start;
}
else
{
lean_object* v___x_483_; size_t v___x_484_; size_t v___x_485_; lean_object* v___x_486_; 
v___x_483_ = lean_box(0);
v___x_484_ = ((size_t)0ULL);
v___x_485_ = lean_usize_of_nat(v___x_480_);
v___x_486_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__0(v___x_478_, v___x_484_, v___x_485_, v___x_483_, v___y_471_, v___y_472_);
lean_dec_ref(v___x_478_);
if (lean_obj_tag(v___x_486_) == 0)
{
lean_dec(v_tail_477_);
return v___x_486_;
}
else
{
lean_object* v_a_487_; lean_object* v_snd_488_; 
v_a_487_ = lean_ctor_get(v___x_486_, 0);
lean_inc(v_a_487_);
lean_dec_ref_known(v___x_486_, 1);
v_snd_488_ = lean_ctor_get(v_a_487_, 1);
lean_inc(v_snd_488_);
lean_dec(v_a_487_);
v_as_470_ = v_tail_477_;
v___y_472_ = v_snd_488_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1___boxed(lean_object* v_as_490_, lean_object* v___y_491_, lean_object* v___y_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1(v_as_490_, v___y_491_, v___y_492_);
lean_dec_ref(v___y_491_);
return v_res_493_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__5(lean_object* v_as_494_, lean_object* v___y_495_, lean_object* v___y_496_){
_start:
{
if (lean_obj_tag(v_as_494_) == 0)
{
lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
v___x_497_ = lean_box(0);
v___x_498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_498_, 0, v___x_497_);
lean_ctor_set(v___x_498_, 1, v___y_496_);
v___x_499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_499_, 0, v___x_498_);
return v___x_499_;
}
else
{
lean_object* v_head_500_; lean_object* v_tail_501_; lean_object* v___x_502_; 
v_head_500_ = lean_ctor_get(v_as_494_, 0);
lean_inc(v_head_500_);
v_tail_501_ = lean_ctor_get(v_as_494_, 1);
lean_inc(v_tail_501_);
lean_dec_ref_known(v_as_494_, 2);
v___x_502_ = l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__1(v_head_500_, v___y_495_, v___y_496_);
if (lean_obj_tag(v___x_502_) == 0)
{
lean_dec(v_tail_501_);
return v___x_502_;
}
else
{
lean_object* v_a_503_; lean_object* v_snd_504_; 
v_a_503_ = lean_ctor_get(v___x_502_, 0);
lean_inc(v_a_503_);
lean_dec_ref_known(v___x_502_, 1);
v_snd_504_ = lean_ctor_get(v_a_503_, 1);
lean_inc(v_snd_504_);
lean_dec(v_a_503_);
v_as_494_ = v_tail_501_;
v___y_496_ = v_snd_504_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__5___boxed(lean_object* v_as_506_, lean_object* v___y_507_, lean_object* v___y_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__5(v_as_506_, v___y_507_, v___y_508_);
lean_dec_ref(v___y_507_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(lean_object* v_a_511_, lean_object* v_a_512_){
_start:
{
lean_object* v_worklist_513_; lean_object* v_checked_514_; lean_object* v___x_515_; lean_object* v___x_516_; uint8_t v___x_517_; 
v_worklist_513_ = lean_ctor_get(v_a_512_, 0);
v_checked_514_ = lean_ctor_get(v_a_512_, 1);
v___x_515_ = lean_array_get_size(v_worklist_513_);
v___x_516_ = lean_unsigned_to_nat(0u);
v___x_517_ = lean_nat_dec_eq(v___x_515_, v___x_516_);
if (v___x_517_ == 0)
{
lean_object* v___x_519_; uint8_t v_isShared_520_; uint8_t v_isSharedCheck_572_; 
lean_inc_ref(v_checked_514_);
lean_inc_ref(v_worklist_513_);
v_isSharedCheck_572_ = !lean_is_exclusive(v_a_512_);
if (v_isSharedCheck_572_ == 0)
{
lean_object* v_unused_573_; lean_object* v_unused_574_; 
v_unused_573_ = lean_ctor_get(v_a_512_, 1);
lean_dec(v_unused_573_);
v_unused_574_ = lean_ctor_get(v_a_512_, 0);
lean_dec(v_unused_574_);
v___x_519_ = v_a_512_;
v_isShared_520_ = v_isSharedCheck_572_;
goto v_resetjp_518_;
}
else
{
lean_dec(v_a_512_);
v___x_519_ = lean_box(0);
v_isShared_520_ = v_isSharedCheck_572_;
goto v_resetjp_518_;
}
v_resetjp_518_:
{
lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___y_526_; lean_object* v___y_527_; lean_object* v___x_540_; lean_object* v___x_542_; 
v___x_521_ = lean_box(0);
v___x_522_ = lean_unsigned_to_nat(1u);
v___x_523_ = lean_nat_sub(v___x_515_, v___x_522_);
v___x_524_ = lean_array_get(v___x_521_, v_worklist_513_, v___x_523_);
lean_dec(v___x_523_);
v___x_540_ = lean_array_pop(v_worklist_513_);
lean_inc_ref(v_checked_514_);
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 0, v___x_540_);
v___x_542_ = v___x_519_;
goto v_reusejp_541_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v___x_540_);
lean_ctor_set(v_reuseFailAlloc_571_, 1, v_checked_514_);
v___x_542_ = v_reuseFailAlloc_571_;
goto v_reusejp_541_;
}
v___jp_525_:
{
lean_object* v_worklist_528_; lean_object* v_checked_529_; lean_object* v___x_531_; uint8_t v_isShared_532_; uint8_t v_isSharedCheck_539_; 
v_worklist_528_ = lean_ctor_get(v___y_527_, 0);
v_checked_529_ = lean_ctor_get(v___y_527_, 1);
v_isSharedCheck_539_ = !lean_is_exclusive(v___y_527_);
if (v_isSharedCheck_539_ == 0)
{
v___x_531_ = v___y_527_;
v_isShared_532_ = v_isSharedCheck_539_;
goto v_resetjp_530_;
}
else
{
lean_inc(v_checked_529_);
lean_inc(v_worklist_528_);
lean_dec(v___y_527_);
v___x_531_ = lean_box(0);
v_isShared_532_ = v_isSharedCheck_539_;
goto v_resetjp_530_;
}
v_resetjp_530_:
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_536_; 
v___x_533_ = lean_box(0);
v___x_534_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2___redArg(v_checked_529_, v___x_524_, v___x_533_);
if (v_isShared_532_ == 0)
{
lean_ctor_set(v___x_531_, 1, v___x_534_);
v___x_536_ = v___x_531_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_worklist_528_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v___x_534_);
v___x_536_ = v_reuseFailAlloc_538_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
v_a_511_ = v___y_526_;
v_a_512_ = v___x_536_;
goto _start;
}
}
}
v_reusejp_541_:
{
uint8_t v___x_543_; 
v___x_543_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_checked_514_, v___x_524_);
lean_dec_ref(v_checked_514_);
if (v___x_543_ == 0)
{
lean_object* v_solution_544_; lean_object* v_constMap_545_; lean_object* v_models_546_; lean_object* v___x_547_; 
v_solution_544_ = lean_ctor_get(v_a_511_, 0);
v_constMap_545_ = lean_ctor_get(v_solution_544_, 0);
v_models_546_ = lean_ctor_get(v_solution_544_, 2);
v___x_547_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_545_, v___x_524_);
if (lean_obj_tag(v___x_547_) == 1)
{
lean_object* v_val_548_; lean_object* v___x_549_; lean_object* v___x_550_; 
v_val_548_ = lean_ctor_get(v___x_547_, 0);
lean_inc(v_val_548_);
lean_dec_ref_known(v___x_547_, 1);
v___x_549_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___closed__0));
v___x_550_ = l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3(v_val_548_, v___x_549_, v_a_511_, v___x_542_);
if (lean_obj_tag(v___x_550_) == 0)
{
lean_dec(v___x_524_);
return v___x_550_;
}
else
{
lean_object* v_a_551_; lean_object* v_snd_552_; lean_object* v___x_553_; 
v_a_551_ = lean_ctor_get(v___x_550_, 0);
lean_inc(v_a_551_);
lean_dec_ref_known(v___x_550_, 1);
v_snd_552_ = lean_ctor_get(v_a_551_, 1);
lean_inc(v_snd_552_);
lean_dec(v_a_551_);
v___x_553_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_models_546_, v___x_524_);
if (lean_obj_tag(v___x_553_) == 1)
{
lean_object* v_val_554_; lean_object* v_facts_555_; lean_object* v___x_556_; 
v_val_554_ = lean_ctor_get(v___x_553_, 0);
lean_inc(v_val_554_);
lean_dec_ref_known(v___x_553_, 1);
v_facts_555_ = lean_ctor_get(v_val_554_, 7);
lean_inc(v_facts_555_);
v___x_556_ = l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__4(v_facts_555_, v_a_511_, v_snd_552_);
if (lean_obj_tag(v___x_556_) == 0)
{
lean_dec(v_val_554_);
lean_dec(v___x_524_);
return v___x_556_;
}
else
{
lean_object* v_a_557_; lean_object* v_snd_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v_a_557_ = lean_ctor_get(v___x_556_, 0);
lean_inc(v_a_557_);
lean_dec_ref_known(v___x_556_, 1);
v_snd_558_ = lean_ctor_get(v_a_557_, 1);
lean_inc(v_snd_558_);
lean_dec(v_a_557_);
v___x_559_ = l_Lean_ModeledInductiveDecl_modelGroups(v_val_554_);
v___x_560_ = l_List_forM___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__5(v___x_559_, v_a_511_, v_snd_558_);
if (lean_obj_tag(v___x_560_) == 0)
{
lean_dec(v___x_524_);
return v___x_560_;
}
else
{
lean_object* v_a_561_; lean_object* v_snd_562_; 
v_a_561_ = lean_ctor_get(v___x_560_, 0);
lean_inc(v_a_561_);
lean_dec_ref_known(v___x_560_, 1);
v_snd_562_ = lean_ctor_get(v_a_561_, 1);
lean_inc(v_snd_562_);
lean_dec(v_a_561_);
v___y_526_ = v_a_511_;
v___y_527_ = v_snd_562_;
goto v___jp_525_;
}
}
}
else
{
lean_dec(v___x_553_);
v___y_526_ = v_a_511_;
v___y_527_ = v_snd_552_;
goto v___jp_525_;
}
}
}
else
{
lean_object* v___x_563_; uint8_t v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
lean_dec(v___x_547_);
lean_dec_ref(v___x_542_);
v___x_563_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__2));
v___x_564_ = 1;
v___x_565_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_524_, v___x_564_);
v___x_566_ = lean_string_append(v___x_563_, v___x_565_);
lean_dec_ref(v___x_565_);
v___x_567_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_568_ = lean_string_append(v___x_566_, v___x_567_);
v___x_569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_569_, 0, v___x_568_);
return v___x_569_;
}
}
else
{
lean_dec(v___x_524_);
v_a_512_ = v___x_542_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_575_ = lean_box(0);
v___x_576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_576_, 0, v___x_575_);
lean_ctor_set(v___x_576_, 1, v_a_512_);
v___x_577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_577_, 0, v___x_576_);
return v___x_577_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop___boxed(lean_object* v_a_578_, lean_object* v_a_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(v_a_578_, v_a_579_);
lean_dec_ref(v_a_578_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2(lean_object* v_00_u03b2_581_, lean_object* v_m_582_, lean_object* v_a_583_, lean_object* v_b_584_){
_start:
{
lean_object* v___x_585_; 
v___x_585_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2___redArg(v_m_582_, v_a_583_, v_b_584_);
return v___x_585_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2(lean_object* v_00_u03b2_586_, lean_object* v_data_587_){
_start:
{
lean_object* v___x_588_; 
v___x_588_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2___redArg(v_data_587_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3(lean_object* v_00_u03b2_589_, lean_object* v_i_590_, lean_object* v_source_591_, lean_object* v_target_592_){
_start:
{
lean_object* v___x_593_; 
v___x_593_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3___redArg(v_i_590_, v_source_591_, v_target_592_);
return v___x_593_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3_spec__7(lean_object* v_00_u03b2_594_, lean_object* v_x_595_, lean_object* v_x_596_){
_start:
{
lean_object* v___x_597_; 
v___x_597_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2_spec__3_spec__7___redArg(v_x_595_, v_x_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(lean_object* v_hi_598_, lean_object* v_pivot_599_, lean_object* v_as_600_, lean_object* v_i_601_, lean_object* v_k_602_){
_start:
{
uint8_t v___x_603_; 
v___x_603_ = lean_nat_dec_lt(v_k_602_, v_hi_598_);
if (v___x_603_ == 0)
{
lean_object* v___x_604_; lean_object* v___x_605_; 
lean_dec(v_k_602_);
v___x_604_ = lean_array_fswap(v_as_600_, v_i_601_, v_hi_598_);
v___x_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_605_, 0, v_i_601_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
return v___x_605_;
}
else
{
lean_object* v___x_606_; lean_object* v_fst_607_; lean_object* v_fst_608_; uint8_t v___x_609_; 
v___x_606_ = lean_array_fget_borrowed(v_as_600_, v_k_602_);
v_fst_607_ = lean_ctor_get(v___x_606_, 0);
v_fst_608_ = lean_ctor_get(v_pivot_599_, 0);
v___x_609_ = l_Lean_Name_lt(v_fst_607_, v_fst_608_);
if (v___x_609_ == 0)
{
lean_object* v___x_610_; lean_object* v___x_611_; 
v___x_610_ = lean_unsigned_to_nat(1u);
v___x_611_ = lean_nat_add(v_k_602_, v___x_610_);
lean_dec(v_k_602_);
v_k_602_ = v___x_611_;
goto _start;
}
else
{
lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; 
v___x_613_ = lean_array_fswap(v_as_600_, v_i_601_, v_k_602_);
v___x_614_ = lean_unsigned_to_nat(1u);
v___x_615_ = lean_nat_add(v_i_601_, v___x_614_);
lean_dec(v_i_601_);
v___x_616_ = lean_nat_add(v_k_602_, v___x_614_);
lean_dec(v_k_602_);
v_as_600_ = v___x_613_;
v_i_601_ = v___x_615_;
v_k_602_ = v___x_616_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg___boxed(lean_object* v_hi_618_, lean_object* v_pivot_619_, lean_object* v_as_620_, lean_object* v_i_621_, lean_object* v_k_622_){
_start:
{
lean_object* v_res_623_; 
v_res_623_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(v_hi_618_, v_pivot_619_, v_as_620_, v_i_621_, v_k_622_);
lean_dec_ref(v_pivot_619_);
lean_dec(v_hi_618_);
return v_res_623_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(lean_object* v_x1_624_, lean_object* v_x2_625_){
_start:
{
lean_object* v_fst_626_; lean_object* v_fst_627_; uint8_t v___x_628_; 
v_fst_626_ = lean_ctor_get(v_x1_624_, 0);
v_fst_627_ = lean_ctor_get(v_x2_625_, 0);
v___x_628_ = l_Lean_Name_lt(v_fst_626_, v_fst_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0___boxed(lean_object* v_x1_629_, lean_object* v_x2_630_){
_start:
{
uint8_t v_res_631_; lean_object* v_r_632_; 
v_res_631_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v_x1_629_, v_x2_630_);
lean_dec_ref(v_x2_630_);
lean_dec_ref(v_x1_629_);
v_r_632_ = lean_box(v_res_631_);
return v_r_632_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(lean_object* v_n_633_, lean_object* v_as_634_, lean_object* v_lo_635_, lean_object* v_hi_636_){
_start:
{
lean_object* v___y_638_; uint8_t v___x_648_; 
v___x_648_ = lean_nat_dec_lt(v_lo_635_, v_hi_636_);
if (v___x_648_ == 0)
{
lean_dec(v_lo_635_);
return v_as_634_;
}
else
{
lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v_mid_651_; lean_object* v___y_653_; lean_object* v___y_659_; lean_object* v___x_664_; lean_object* v___x_665_; uint8_t v___x_666_; 
v___x_649_ = lean_nat_add(v_lo_635_, v_hi_636_);
v___x_650_ = lean_unsigned_to_nat(1u);
v_mid_651_ = lean_nat_shiftr(v___x_649_, v___x_650_);
lean_dec(v___x_649_);
v___x_664_ = lean_array_fget_borrowed(v_as_634_, v_mid_651_);
v___x_665_ = lean_array_fget_borrowed(v_as_634_, v_lo_635_);
v___x_666_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_664_, v___x_665_);
if (v___x_666_ == 0)
{
v___y_659_ = v_as_634_;
goto v___jp_658_;
}
else
{
lean_object* v___x_667_; 
v___x_667_ = lean_array_fswap(v_as_634_, v_lo_635_, v_mid_651_);
v___y_659_ = v___x_667_;
goto v___jp_658_;
}
v___jp_652_:
{
lean_object* v___x_654_; lean_object* v___x_655_; uint8_t v___x_656_; 
v___x_654_ = lean_array_fget_borrowed(v___y_653_, v_mid_651_);
v___x_655_ = lean_array_fget_borrowed(v___y_653_, v_hi_636_);
v___x_656_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_654_, v___x_655_);
if (v___x_656_ == 0)
{
lean_dec(v_mid_651_);
v___y_638_ = v___y_653_;
goto v___jp_637_;
}
else
{
lean_object* v___x_657_; 
v___x_657_ = lean_array_fswap(v___y_653_, v_mid_651_, v_hi_636_);
lean_dec(v_mid_651_);
v___y_638_ = v___x_657_;
goto v___jp_637_;
}
}
v___jp_658_:
{
lean_object* v___x_660_; lean_object* v___x_661_; uint8_t v___x_662_; 
v___x_660_ = lean_array_fget_borrowed(v___y_659_, v_hi_636_);
v___x_661_ = lean_array_fget_borrowed(v___y_659_, v_lo_635_);
v___x_662_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___lam__0(v___x_660_, v___x_661_);
if (v___x_662_ == 0)
{
v___y_653_ = v___y_659_;
goto v___jp_652_;
}
else
{
lean_object* v___x_663_; 
v___x_663_ = lean_array_fswap(v___y_659_, v_lo_635_, v_hi_636_);
v___y_653_ = v___x_663_;
goto v___jp_652_;
}
}
}
v___jp_637_:
{
lean_object* v_pivot_639_; lean_object* v___x_640_; lean_object* v_fst_641_; lean_object* v_snd_642_; uint8_t v___x_643_; 
v_pivot_639_ = lean_array_fget(v___y_638_, v_hi_636_);
lean_inc_n(v_lo_635_, 2);
v___x_640_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(v_hi_636_, v_pivot_639_, v___y_638_, v_lo_635_, v_lo_635_);
lean_dec(v_pivot_639_);
v_fst_641_ = lean_ctor_get(v___x_640_, 0);
lean_inc(v_fst_641_);
v_snd_642_ = lean_ctor_get(v___x_640_, 1);
lean_inc(v_snd_642_);
lean_dec_ref(v___x_640_);
v___x_643_ = lean_nat_dec_le(v_hi_636_, v_fst_641_);
if (v___x_643_ == 0)
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_644_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_633_, v_snd_642_, v_lo_635_, v_fst_641_);
v___x_645_ = lean_unsigned_to_nat(1u);
v___x_646_ = lean_nat_add(v_fst_641_, v___x_645_);
lean_dec(v_fst_641_);
v_as_634_ = v___x_644_;
v_lo_635_ = v___x_646_;
goto _start;
}
else
{
lean_dec(v_fst_641_);
lean_dec(v_lo_635_);
return v_snd_642_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg___boxed(lean_object* v_n_668_, lean_object* v_as_669_, lean_object* v_lo_670_, lean_object* v_hi_671_){
_start:
{
lean_object* v_res_672_; 
v_res_672_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_668_, v_as_669_, v_lo_670_, v_hi_671_);
lean_dec(v_hi_671_);
lean_dec(v_n_668_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(lean_object* v_a_673_, lean_object* v_x_674_){
_start:
{
if (lean_obj_tag(v_x_674_) == 0)
{
lean_object* v___x_675_; 
v___x_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_675_, 0, v_a_673_);
return v___x_675_;
}
else
{
lean_object* v_val_676_; uint8_t v___x_677_; 
v_val_676_ = lean_ctor_get(v_x_674_, 0);
v___x_677_ = l_Lean_Name_lt(v_a_673_, v_val_676_);
if (v___x_677_ == 0)
{
lean_dec(v_a_673_);
return v_x_674_;
}
else
{
lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_684_; 
v_isSharedCheck_684_ = !lean_is_exclusive(v_x_674_);
if (v_isSharedCheck_684_ == 0)
{
lean_object* v_unused_685_; 
v_unused_685_ = lean_ctor_get(v_x_674_, 0);
lean_dec(v_unused_685_);
v___x_679_ = v_x_674_;
v_isShared_680_ = v_isSharedCheck_684_;
goto v_resetjp_678_;
}
else
{
lean_dec(v_x_674_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_684_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_682_; 
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 0, v_a_673_);
v___x_682_ = v___x_679_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v_a_673_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
return v___x_682_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(lean_object* v_a_686_, lean_object* v_a_687_, lean_object* v_x_688_){
_start:
{
if (lean_obj_tag(v_x_688_) == 0)
{
lean_object* v___x_689_; lean_object* v___x_690_; 
v___x_689_ = lean_box(0);
v___x_690_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(v_a_686_, v___x_689_);
if (lean_obj_tag(v___x_690_) == 0)
{
lean_dec(v_a_687_);
return v_x_688_;
}
else
{
lean_object* v_val_691_; lean_object* v___x_692_; 
v_val_691_ = lean_ctor_get(v___x_690_, 0);
lean_inc(v_val_691_);
lean_dec_ref_known(v___x_690_, 1);
v___x_692_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_692_, 0, v_a_687_);
lean_ctor_set(v___x_692_, 1, v_val_691_);
lean_ctor_set(v___x_692_, 2, v_x_688_);
return v___x_692_;
}
}
else
{
lean_object* v_key_693_; lean_object* v_value_694_; lean_object* v_tail_695_; lean_object* v___x_697_; uint8_t v_isShared_698_; uint8_t v_isSharedCheck_710_; 
v_key_693_ = lean_ctor_get(v_x_688_, 0);
v_value_694_ = lean_ctor_get(v_x_688_, 1);
v_tail_695_ = lean_ctor_get(v_x_688_, 2);
v_isSharedCheck_710_ = !lean_is_exclusive(v_x_688_);
if (v_isSharedCheck_710_ == 0)
{
v___x_697_ = v_x_688_;
v_isShared_698_ = v_isSharedCheck_710_;
goto v_resetjp_696_;
}
else
{
lean_inc(v_tail_695_);
lean_inc(v_value_694_);
lean_inc(v_key_693_);
lean_dec(v_x_688_);
v___x_697_ = lean_box(0);
v_isShared_698_ = v_isSharedCheck_710_;
goto v_resetjp_696_;
}
v_resetjp_696_:
{
uint8_t v___x_699_; 
v___x_699_ = lean_name_eq(v_key_693_, v_a_687_);
if (v___x_699_ == 0)
{
lean_object* v_tail_700_; lean_object* v___x_702_; 
v_tail_700_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(v_a_686_, v_a_687_, v_tail_695_);
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 2, v_tail_700_);
v___x_702_ = v___x_697_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v_key_693_);
lean_ctor_set(v_reuseFailAlloc_703_, 1, v_value_694_);
lean_ctor_set(v_reuseFailAlloc_703_, 2, v_tail_700_);
v___x_702_ = v_reuseFailAlloc_703_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
return v___x_702_;
}
}
else
{
lean_object* v___x_704_; lean_object* v___x_705_; 
lean_dec(v_key_693_);
v___x_704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_704_, 0, v_value_694_);
v___x_705_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2___lam__0(v_a_686_, v___x_704_);
if (lean_obj_tag(v___x_705_) == 0)
{
lean_del_object(v___x_697_);
lean_dec(v_a_687_);
return v_tail_695_;
}
else
{
lean_object* v_val_706_; lean_object* v___x_708_; 
v_val_706_ = lean_ctor_get(v___x_705_, 0);
lean_inc(v_val_706_);
lean_dec_ref_known(v___x_705_, 1);
if (v_isShared_698_ == 0)
{
lean_ctor_set(v___x_697_, 1, v_val_706_);
lean_ctor_set(v___x_697_, 0, v_a_687_);
v___x_708_ = v___x_697_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v_a_687_);
lean_ctor_set(v_reuseFailAlloc_709_, 1, v_val_706_);
lean_ctor_set(v_reuseFailAlloc_709_, 2, v_tail_695_);
v___x_708_ = v_reuseFailAlloc_709_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
return v___x_708_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(lean_object* v_a_711_, lean_object* v_m_712_, lean_object* v_a_713_){
_start:
{
size_t v___y_715_; lean_object* v___y_716_; lean_object* v___y_717_; lean_object* v___y_718_; lean_object* v_size_721_; lean_object* v_buckets_722_; lean_object* v___x_724_; uint8_t v_isShared_725_; uint8_t v_isSharedCheck_767_; 
v_size_721_ = lean_ctor_get(v_m_712_, 0);
v_buckets_722_ = lean_ctor_get(v_m_712_, 1);
v_isSharedCheck_767_ = !lean_is_exclusive(v_m_712_);
if (v_isSharedCheck_767_ == 0)
{
v___x_724_ = v_m_712_;
v_isShared_725_ = v_isSharedCheck_767_;
goto v_resetjp_723_;
}
else
{
lean_inc(v_buckets_722_);
lean_inc(v_size_721_);
lean_dec(v_m_712_);
v___x_724_ = lean_box(0);
v_isShared_725_ = v_isSharedCheck_767_;
goto v_resetjp_723_;
}
v___jp_714_:
{
lean_object* v___x_719_; lean_object* v___x_720_; 
v___x_719_ = lean_array_uset(v___y_717_, v___y_715_, v___y_716_);
v___x_720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_720_, 0, v___y_718_);
lean_ctor_set(v___x_720_, 1, v___x_719_);
return v___x_720_;
}
v_resetjp_723_:
{
lean_object* v___x_726_; uint64_t v___y_728_; 
v___x_726_ = lean_array_get_size(v_buckets_722_);
if (lean_obj_tag(v_a_713_) == 0)
{
uint64_t v___x_765_; 
v___x_765_ = 1723ULL;
v___y_728_ = v___x_765_;
goto v___jp_727_;
}
else
{
uint64_t v_hash_766_; 
v_hash_766_ = lean_ctor_get_uint64(v_a_713_, sizeof(void*)*2);
v___y_728_ = v_hash_766_;
goto v___jp_727_;
}
v___jp_727_:
{
uint64_t v___x_729_; uint64_t v___x_730_; uint64_t v_fold_731_; uint64_t v___x_732_; uint64_t v___x_733_; uint64_t v___x_734_; size_t v___x_735_; size_t v___x_736_; size_t v___x_737_; size_t v___x_738_; size_t v___x_739_; lean_object* v_bkt_740_; uint8_t v___x_741_; 
v___x_729_ = 32ULL;
v___x_730_ = lean_uint64_shift_right(v___y_728_, v___x_729_);
v_fold_731_ = lean_uint64_xor(v___y_728_, v___x_730_);
v___x_732_ = 16ULL;
v___x_733_ = lean_uint64_shift_right(v_fold_731_, v___x_732_);
v___x_734_ = lean_uint64_xor(v_fold_731_, v___x_733_);
v___x_735_ = lean_uint64_to_usize(v___x_734_);
v___x_736_ = lean_usize_of_nat(v___x_726_);
v___x_737_ = ((size_t)1ULL);
v___x_738_ = lean_usize_sub(v___x_736_, v___x_737_);
v___x_739_ = lean_usize_land(v___x_735_, v___x_738_);
v_bkt_740_ = lean_array_uget_borrowed(v_buckets_722_, v___x_739_);
v___x_741_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_713_, v_bkt_740_);
if (v___x_741_ == 0)
{
lean_object* v___x_742_; lean_object* v_size_x27_743_; lean_object* v___x_744_; lean_object* v_buckets_x27_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; uint8_t v___x_751_; 
v___x_742_ = lean_unsigned_to_nat(1u);
v_size_x27_743_ = lean_nat_add(v_size_721_, v___x_742_);
lean_dec(v_size_721_);
lean_inc(v_bkt_740_);
v___x_744_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_744_, 0, v_a_713_);
lean_ctor_set(v___x_744_, 1, v_a_711_);
lean_ctor_set(v___x_744_, 2, v_bkt_740_);
v_buckets_x27_745_ = lean_array_uset(v_buckets_722_, v___x_739_, v___x_744_);
v___x_746_ = lean_unsigned_to_nat(4u);
v___x_747_ = lean_nat_mul(v_size_x27_743_, v___x_746_);
v___x_748_ = lean_unsigned_to_nat(3u);
v___x_749_ = lean_nat_div(v___x_747_, v___x_748_);
lean_dec(v___x_747_);
v___x_750_ = lean_array_get_size(v_buckets_x27_745_);
v___x_751_ = lean_nat_dec_le(v___x_749_, v___x_750_);
lean_dec(v___x_749_);
if (v___x_751_ == 0)
{
lean_object* v_val_752_; lean_object* v___x_754_; 
v_val_752_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2_spec__2___redArg(v_buckets_x27_745_);
if (v_isShared_725_ == 0)
{
lean_ctor_set(v___x_724_, 1, v_val_752_);
lean_ctor_set(v___x_724_, 0, v_size_x27_743_);
v___x_754_ = v___x_724_;
goto v_reusejp_753_;
}
else
{
lean_object* v_reuseFailAlloc_755_; 
v_reuseFailAlloc_755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_755_, 0, v_size_x27_743_);
lean_ctor_set(v_reuseFailAlloc_755_, 1, v_val_752_);
v___x_754_ = v_reuseFailAlloc_755_;
goto v_reusejp_753_;
}
v_reusejp_753_:
{
return v___x_754_;
}
}
else
{
lean_object* v___x_757_; 
if (v_isShared_725_ == 0)
{
lean_ctor_set(v___x_724_, 1, v_buckets_x27_745_);
lean_ctor_set(v___x_724_, 0, v_size_x27_743_);
v___x_757_ = v___x_724_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_size_x27_743_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_buckets_x27_745_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
}
else
{
lean_object* v___x_759_; lean_object* v_buckets_x27_760_; lean_object* v_bkt_x27_761_; uint8_t v___x_762_; 
lean_inc(v_bkt_740_);
lean_del_object(v___x_724_);
v___x_759_ = lean_box(0);
v_buckets_x27_760_ = lean_array_uset(v_buckets_722_, v___x_739_, v___x_759_);
lean_inc(v_a_713_);
v_bkt_x27_761_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1_spec__2(v_a_711_, v_a_713_, v_bkt_740_);
v___x_762_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0_spec__0___redArg(v_a_713_, v_bkt_x27_761_);
lean_dec(v_a_713_);
if (v___x_762_ == 0)
{
lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_763_ = lean_unsigned_to_nat(1u);
v___x_764_ = lean_nat_sub(v_size_721_, v___x_763_);
lean_dec(v_size_721_);
v___y_715_ = v___x_739_;
v___y_716_ = v_bkt_x27_761_;
v___y_717_ = v_buckets_x27_760_;
v___y_718_ = v___x_764_;
goto v___jp_714_;
}
else
{
v___y_715_ = v___x_739_;
v___y_716_ = v_bkt_x27_761_;
v___y_717_ = v_buckets_x27_760_;
v___y_718_ = v_size_721_;
goto v___jp_714_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6___lam__0(lean_object* v_a_768_, lean_object* v_facts_769_, lean_object* v_constMap_770_, lean_object* v___x_771_, lean_object* v_ref_772_, lean_object* v___y_773_){
_start:
{
uint8_t v___x_774_; 
v___x_774_ = lean_name_eq(v_ref_772_, v_a_768_);
if (v___x_774_ == 0)
{
uint8_t v___x_775_; 
v___x_775_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_facts_769_, v_ref_772_);
if (v___x_775_ == 0)
{
lean_object* v___x_776_; 
v___x_776_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_770_, v_ref_772_);
if (lean_obj_tag(v___x_776_) == 1)
{
lean_object* v_val_777_; 
v_val_777_ = lean_ctor_get(v___x_776_, 0);
lean_inc(v_val_777_);
lean_dec_ref_known(v___x_776_, 1);
if (lean_obj_tag(v_val_777_) == 0)
{
lean_object* v___x_778_; lean_object* v___x_779_; 
lean_dec_ref_known(v_val_777_, 1);
v___x_778_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(v_a_768_, v___y_773_, v_ref_772_);
v___x_779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_779_, 0, v___x_771_);
lean_ctor_set(v___x_779_, 1, v___x_778_);
return v___x_779_;
}
else
{
lean_object* v___x_780_; 
lean_dec(v_val_777_);
lean_dec(v_ref_772_);
lean_dec(v_a_768_);
v___x_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_780_, 0, v___x_771_);
lean_ctor_set(v___x_780_, 1, v___y_773_);
return v___x_780_;
}
}
else
{
lean_object* v___x_781_; 
lean_dec(v___x_776_);
lean_dec(v_ref_772_);
lean_dec(v_a_768_);
v___x_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_781_, 0, v___x_771_);
lean_ctor_set(v___x_781_, 1, v___y_773_);
return v___x_781_;
}
}
else
{
lean_object* v___x_782_; 
lean_dec(v_ref_772_);
lean_dec(v_a_768_);
v___x_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_782_, 0, v___x_771_);
lean_ctor_set(v___x_782_, 1, v___y_773_);
return v___x_782_;
}
}
else
{
lean_object* v___x_783_; 
lean_dec(v_ref_772_);
lean_dec(v_a_768_);
v___x_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_783_, 0, v___x_771_);
lean_ctor_set(v___x_783_, 1, v___y_773_);
return v___x_783_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6___lam__0___boxed(lean_object* v_a_784_, lean_object* v_facts_785_, lean_object* v_constMap_786_, lean_object* v___x_787_, lean_object* v_ref_788_, lean_object* v___y_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6___lam__0(v_a_784_, v_facts_785_, v_constMap_786_, v___x_787_, v_ref_788_, v___y_789_);
lean_dec_ref(v_constMap_786_);
lean_dec_ref(v_facts_785_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__7(lean_object* v_f_791_, lean_object* v_as_792_, size_t v_i_793_, size_t v_stop_794_, lean_object* v_b_795_, lean_object* v___y_796_){
_start:
{
uint8_t v___x_797_; 
v___x_797_ = lean_usize_dec_eq(v_i_793_, v_stop_794_);
if (v___x_797_ == 0)
{
lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v_fst_800_; lean_object* v_snd_801_; size_t v___x_802_; size_t v___x_803_; 
v___x_798_ = lean_array_uget_borrowed(v_as_792_, v_i_793_);
lean_inc_ref(v_f_791_);
lean_inc(v___x_798_);
v___x_799_ = lean_apply_2(v_f_791_, v___x_798_, v___y_796_);
v_fst_800_ = lean_ctor_get(v___x_799_, 0);
lean_inc(v_fst_800_);
v_snd_801_ = lean_ctor_get(v___x_799_, 1);
lean_inc(v_snd_801_);
lean_dec_ref(v___x_799_);
v___x_802_ = ((size_t)1ULL);
v___x_803_ = lean_usize_add(v_i_793_, v___x_802_);
v_i_793_ = v___x_803_;
v_b_795_ = v_fst_800_;
v___y_796_ = v_snd_801_;
goto _start;
}
else
{
lean_object* v___x_805_; 
lean_dec_ref(v_f_791_);
v___x_805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_805_, 0, v_b_795_);
lean_ctor_set(v___x_805_, 1, v___y_796_);
return v___x_805_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__7___boxed(lean_object* v_f_806_, lean_object* v_as_807_, lean_object* v_i_808_, lean_object* v_stop_809_, lean_object* v_b_810_, lean_object* v___y_811_){
_start:
{
size_t v_i_boxed_812_; size_t v_stop_boxed_813_; lean_object* v_res_814_; 
v_i_boxed_812_ = lean_unbox_usize(v_i_808_);
lean_dec(v_i_808_);
v_stop_boxed_813_ = lean_unbox_usize(v_stop_809_);
lean_dec(v_stop_809_);
v_res_814_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__7(v_f_806_, v_as_807_, v_i_boxed_812_, v_stop_boxed_813_, v_b_810_, v___y_811_);
lean_dec_ref(v_as_807_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__9(lean_object* v_f_815_, lean_object* v_as_816_, lean_object* v___y_817_){
_start:
{
if (lean_obj_tag(v_as_816_) == 0)
{
lean_object* v___x_818_; lean_object* v___x_819_; 
lean_dec_ref(v_f_815_);
v___x_818_ = lean_box(0);
v___x_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_819_, 0, v___x_818_);
lean_ctor_set(v___x_819_, 1, v___y_817_);
return v___x_819_;
}
else
{
lean_object* v_head_820_; lean_object* v_tail_821_; lean_object* v_ctor_822_; lean_object* v_rhs_823_; lean_object* v___x_824_; lean_object* v_snd_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; uint8_t v___x_829_; 
v_head_820_ = lean_ctor_get(v_as_816_, 0);
lean_inc(v_head_820_);
v_tail_821_ = lean_ctor_get(v_as_816_, 1);
lean_inc(v_tail_821_);
lean_dec_ref_known(v_as_816_, 2);
v_ctor_822_ = lean_ctor_get(v_head_820_, 0);
lean_inc(v_ctor_822_);
v_rhs_823_ = lean_ctor_get(v_head_820_, 2);
lean_inc_ref(v_rhs_823_);
lean_dec(v_head_820_);
lean_inc_ref(v_f_815_);
v___x_824_ = lean_apply_2(v_f_815_, v_ctor_822_, v___y_817_);
v_snd_825_ = lean_ctor_get(v___x_824_, 1);
lean_inc(v_snd_825_);
lean_dec_ref(v___x_824_);
v___x_826_ = lean_unsigned_to_nat(0u);
v___x_827_ = l_Lean_Expr_getUsedConstants(v_rhs_823_);
v___x_828_ = lean_array_get_size(v___x_827_);
v___x_829_ = lean_nat_dec_lt(v___x_826_, v___x_828_);
if (v___x_829_ == 0)
{
lean_dec_ref(v___x_827_);
v_as_816_ = v_tail_821_;
v___y_817_ = v_snd_825_;
goto _start;
}
else
{
lean_object* v___x_831_; size_t v___x_832_; size_t v___x_833_; lean_object* v___x_834_; lean_object* v_snd_835_; 
v___x_831_ = lean_box(0);
v___x_832_ = ((size_t)0ULL);
v___x_833_ = lean_usize_of_nat(v___x_828_);
lean_inc_ref(v_f_815_);
v___x_834_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__7(v_f_815_, v___x_827_, v___x_832_, v___x_833_, v___x_831_, v_snd_825_);
lean_dec_ref(v___x_827_);
v_snd_835_ = lean_ctor_get(v___x_834_, 1);
lean_inc(v_snd_835_);
lean_dec_ref(v___x_834_);
v_as_816_ = v_tail_821_;
v___y_817_ = v_snd_835_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__8(lean_object* v_f_837_, lean_object* v_as_838_, lean_object* v___y_839_){
_start:
{
if (lean_obj_tag(v_as_838_) == 0)
{
lean_object* v___x_840_; lean_object* v___x_841_; 
lean_dec_ref(v_f_837_);
v___x_840_ = lean_box(0);
v___x_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_841_, 0, v___x_840_);
lean_ctor_set(v___x_841_, 1, v___y_839_);
return v___x_841_;
}
else
{
lean_object* v_head_842_; lean_object* v_tail_843_; lean_object* v___x_844_; lean_object* v_snd_845_; 
v_head_842_ = lean_ctor_get(v_as_838_, 0);
lean_inc(v_head_842_);
v_tail_843_ = lean_ctor_get(v_as_838_, 1);
lean_inc(v_tail_843_);
lean_dec_ref_known(v_as_838_, 2);
lean_inc_ref(v_f_837_);
v___x_844_ = lean_apply_2(v_f_837_, v_head_842_, v___y_839_);
v_snd_845_ = lean_ctor_get(v___x_844_, 1);
lean_inc(v_snd_845_);
lean_dec_ref(v___x_844_);
v_as_838_ = v_tail_843_;
v___y_839_ = v_snd_845_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4___lam__0(lean_object* v___x_847_, lean_object* v___y_848_){
_start:
{
lean_object* v___x_849_; 
v___x_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_849_, 0, v___x_847_);
lean_ctor_set(v___x_849_, 1, v___y_848_);
return v___x_849_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4(lean_object* v_info_852_, lean_object* v_f_853_, lean_object* v___y_854_){
_start:
{
lean_object* v___y_856_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___y_875_; lean_object* v___x_892_; lean_object* v___x_893_; uint8_t v___x_894_; 
v___x_871_ = l_Lean_ConstantInfo_type(v_info_852_);
v___x_872_ = l_Lean_Expr_getUsedConstants(v___x_871_);
v___x_873_ = lean_unsigned_to_nat(0u);
v___x_892_ = lean_array_get_size(v___x_872_);
v___x_893_ = lean_box(0);
v___x_894_ = lean_nat_dec_lt(v___x_873_, v___x_892_);
if (v___x_894_ == 0)
{
lean_object* v___f_895_; 
lean_dec_ref(v___x_872_);
v___f_895_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4___closed__0));
v___y_875_ = v___f_895_;
goto v___jp_874_;
}
else
{
size_t v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v___x_896_ = lean_usize_of_nat(v___x_892_);
v___x_897_ = ((lean_object*)(l_Lake_Check_runForUsedConsts___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__3___boxed__const__1));
v___x_898_ = lean_box_usize(v___x_896_);
lean_inc_ref(v_f_853_);
v___x_899_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__7___boxed), 6, 5);
lean_closure_set(v___x_899_, 0, v_f_853_);
lean_closure_set(v___x_899_, 1, v___x_872_);
lean_closure_set(v___x_899_, 2, v___x_897_);
lean_closure_set(v___x_899_, 3, v___x_898_);
lean_closure_set(v___x_899_, 4, v___x_893_);
v___y_875_ = v___x_899_;
goto v___jp_874_;
}
v___jp_855_:
{
switch(lean_obj_tag(v_info_852_))
{
case 4:
{
lean_object* v_val_857_; lean_object* v_all_858_; lean_object* v_ctors_859_; lean_object* v___x_860_; lean_object* v_snd_861_; lean_object* v___x_862_; 
v_val_857_ = lean_ctor_get(v_info_852_, 0);
lean_inc_ref(v_val_857_);
lean_dec_ref_known(v_info_852_, 1);
v_all_858_ = lean_ctor_get(v_val_857_, 3);
lean_inc(v_all_858_);
v_ctors_859_ = lean_ctor_get(v_val_857_, 4);
lean_inc(v_ctors_859_);
lean_dec_ref(v_val_857_);
lean_inc_ref(v_f_853_);
v___x_860_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__8(v_f_853_, v_ctors_859_, v___y_856_);
v_snd_861_ = lean_ctor_get(v___x_860_, 1);
lean_inc(v_snd_861_);
lean_dec_ref(v___x_860_);
v___x_862_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__8(v_f_853_, v_all_858_, v_snd_861_);
return v___x_862_;
}
case 5:
{
lean_object* v_val_863_; lean_object* v_induct_864_; lean_object* v___x_865_; 
v_val_863_ = lean_ctor_get(v_info_852_, 0);
lean_inc_ref(v_val_863_);
lean_dec_ref_known(v_info_852_, 1);
v_induct_864_ = lean_ctor_get(v_val_863_, 1);
lean_inc(v_induct_864_);
lean_dec_ref(v_val_863_);
v___x_865_ = lean_apply_2(v_f_853_, v_induct_864_, v___y_856_);
return v___x_865_;
}
case 6:
{
lean_object* v_val_866_; lean_object* v_rules_867_; lean_object* v___x_868_; 
v_val_866_ = lean_ctor_get(v_info_852_, 0);
lean_inc_ref(v_val_866_);
lean_dec_ref_known(v_info_852_, 1);
v_rules_867_ = lean_ctor_get(v_val_866_, 6);
lean_inc(v_rules_867_);
lean_dec_ref(v_val_866_);
v___x_868_ = l_List_forM___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__9(v_f_853_, v_rules_867_, v___y_856_);
return v___x_868_;
}
default: 
{
lean_object* v___x_869_; lean_object* v___x_870_; 
lean_dec_ref(v_f_853_);
lean_dec_ref(v_info_852_);
v___x_869_ = lean_box(0);
v___x_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_870_, 0, v___x_869_);
lean_ctor_set(v___x_870_, 1, v___y_856_);
return v___x_870_;
}
}
}
v___jp_874_:
{
lean_object* v___x_876_; lean_object* v_snd_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v_snd_880_; uint8_t v___x_881_; lean_object* v___x_882_; 
v___x_876_ = lean_apply_1(v___y_875_, v___y_854_);
v_snd_877_ = lean_ctor_get(v___x_876_, 1);
lean_inc(v_snd_877_);
lean_dec_ref(v___x_876_);
v___x_878_ = l_Lean_ConstantInfo_name(v_info_852_);
lean_inc_ref(v_f_853_);
v___x_879_ = lean_apply_2(v_f_853_, v___x_878_, v_snd_877_);
v_snd_880_ = lean_ctor_get(v___x_879_, 1);
lean_inc(v_snd_880_);
lean_dec_ref(v___x_879_);
v___x_881_ = 1;
lean_inc_ref(v_info_852_);
v___x_882_ = l_Lean_ConstantInfo_value_x3f(v_info_852_, v___x_881_);
if (lean_obj_tag(v___x_882_) == 1)
{
lean_object* v_val_883_; lean_object* v___x_884_; lean_object* v___x_885_; uint8_t v___x_886_; 
v_val_883_ = lean_ctor_get(v___x_882_, 0);
lean_inc(v_val_883_);
lean_dec_ref_known(v___x_882_, 1);
v___x_884_ = l_Lean_Expr_getUsedConstants(v_val_883_);
v___x_885_ = lean_array_get_size(v___x_884_);
v___x_886_ = lean_nat_dec_lt(v___x_873_, v___x_885_);
if (v___x_886_ == 0)
{
lean_dec_ref(v___x_884_);
v___y_856_ = v_snd_880_;
goto v___jp_855_;
}
else
{
lean_object* v___x_887_; size_t v___x_888_; size_t v___x_889_; lean_object* v___x_890_; lean_object* v_snd_891_; 
v___x_887_ = lean_box(0);
v___x_888_ = ((size_t)0ULL);
v___x_889_ = lean_usize_of_nat(v___x_885_);
lean_inc_ref(v_f_853_);
v___x_890_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4_spec__7(v_f_853_, v___x_884_, v___x_888_, v___x_889_, v___x_887_, v_snd_880_);
lean_dec_ref(v___x_884_);
v_snd_891_ = lean_ctor_get(v___x_890_, 1);
lean_inc(v_snd_891_);
lean_dec_ref(v___x_890_);
v___y_856_ = v_snd_891_;
goto v___jp_855_;
}
}
else
{
lean_dec(v___x_882_);
v___y_856_ = v_snd_880_;
goto v___jp_855_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2_spec__4(lean_object* v_a_900_, lean_object* v_env_901_, lean_object* v_as_902_, size_t v_i_903_, size_t v_stop_904_, lean_object* v_b_905_, lean_object* v___y_906_){
_start:
{
lean_object* v_fst_908_; lean_object* v_snd_909_; lean_object* v___y_916_; uint8_t v___x_918_; 
v___x_918_ = lean_usize_dec_eq(v_i_903_, v_stop_904_);
if (v___x_918_ == 0)
{
lean_object* v___x_919_; uint8_t v___x_920_; 
v___x_919_ = lean_array_uget_borrowed(v_as_902_, v_i_903_);
v___x_920_ = lean_name_eq(v___x_919_, v_a_900_);
if (v___x_920_ == 0)
{
lean_object* v_constMap_921_; lean_object* v_facts_922_; uint8_t v___x_923_; 
v_constMap_921_ = lean_ctor_get(v_env_901_, 0);
v_facts_922_ = lean_ctor_get(v_env_901_, 3);
v___x_923_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_facts_922_, v___x_919_);
if (v___x_923_ == 0)
{
lean_object* v___x_924_; 
v___x_924_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_921_, v___x_919_);
if (lean_obj_tag(v___x_924_) == 1)
{
lean_object* v_val_925_; 
v_val_925_ = lean_ctor_get(v___x_924_, 0);
lean_inc(v_val_925_);
lean_dec_ref_known(v___x_924_, 1);
if (lean_obj_tag(v_val_925_) == 0)
{
lean_object* v___x_926_; lean_object* v___x_927_; 
lean_dec_ref_known(v_val_925_, 1);
v___x_926_ = lean_box(0);
lean_inc(v___x_919_);
lean_inc(v_a_900_);
v___x_927_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(v_a_900_, v___y_906_, v___x_919_);
v_fst_908_ = v___x_926_;
v_snd_909_ = v___x_927_;
goto v___jp_907_;
}
else
{
lean_dec(v_val_925_);
v___y_916_ = v___y_906_;
goto v___jp_915_;
}
}
else
{
lean_dec(v___x_924_);
v___y_916_ = v___y_906_;
goto v___jp_915_;
}
}
else
{
goto v___jp_913_;
}
}
else
{
goto v___jp_913_;
}
}
else
{
lean_object* v___x_928_; 
lean_dec(v_a_900_);
v___x_928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_928_, 0, v_b_905_);
lean_ctor_set(v___x_928_, 1, v___y_906_);
return v___x_928_;
}
v___jp_907_:
{
size_t v___x_910_; size_t v___x_911_; 
v___x_910_ = ((size_t)1ULL);
v___x_911_ = lean_usize_add(v_i_903_, v___x_910_);
v_i_903_ = v___x_911_;
v_b_905_ = v_fst_908_;
v___y_906_ = v_snd_909_;
goto _start;
}
v___jp_913_:
{
lean_object* v___x_914_; 
v___x_914_ = lean_box(0);
v_fst_908_ = v___x_914_;
v_snd_909_ = v___y_906_;
goto v___jp_907_;
}
v___jp_915_:
{
lean_object* v___x_917_; 
v___x_917_ = lean_box(0);
v_fst_908_ = v___x_917_;
v_snd_909_ = v___y_916_;
goto v___jp_907_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2_spec__4___boxed(lean_object* v_a_929_, lean_object* v_env_930_, lean_object* v_as_931_, lean_object* v_i_932_, lean_object* v_stop_933_, lean_object* v_b_934_, lean_object* v___y_935_){
_start:
{
size_t v_i_boxed_936_; size_t v_stop_boxed_937_; lean_object* v_res_938_; 
v_i_boxed_936_ = lean_unbox_usize(v_i_932_);
lean_dec(v_i_932_);
v_stop_boxed_937_ = lean_unbox_usize(v_stop_933_);
lean_dec(v_stop_933_);
v_res_938_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2_spec__4(v_a_929_, v_env_930_, v_as_931_, v_i_boxed_936_, v_stop_boxed_937_, v_b_934_, v___y_935_);
lean_dec_ref(v_as_931_);
lean_dec_ref(v_env_930_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2(lean_object* v_a_939_, lean_object* v_env_940_, lean_object* v_as_941_, size_t v_i_942_, size_t v_stop_943_, lean_object* v_b_944_, lean_object* v___y_945_){
_start:
{
lean_object* v_fst_947_; lean_object* v_snd_948_; lean_object* v___y_955_; uint8_t v___x_957_; 
v___x_957_ = lean_usize_dec_eq(v_i_942_, v_stop_943_);
if (v___x_957_ == 0)
{
lean_object* v___x_958_; uint8_t v___x_959_; 
v___x_958_ = lean_array_uget_borrowed(v_as_941_, v_i_942_);
v___x_959_ = lean_name_eq(v___x_958_, v_a_939_);
if (v___x_959_ == 0)
{
lean_object* v_constMap_960_; lean_object* v_facts_961_; uint8_t v___x_962_; 
v_constMap_960_ = lean_ctor_get(v_env_940_, 0);
v_facts_961_ = lean_ctor_get(v_env_940_, 3);
v___x_962_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__0___redArg(v_facts_961_, v___x_958_);
if (v___x_962_ == 0)
{
lean_object* v___x_963_; 
v___x_963_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_960_, v___x_958_);
if (lean_obj_tag(v___x_963_) == 1)
{
lean_object* v_val_964_; 
v_val_964_ = lean_ctor_get(v___x_963_, 0);
lean_inc(v_val_964_);
lean_dec_ref_known(v___x_963_, 1);
if (lean_obj_tag(v_val_964_) == 0)
{
lean_object* v___x_965_; lean_object* v___x_966_; 
lean_dec_ref_known(v_val_964_, 1);
v___x_965_ = lean_box(0);
lean_inc(v___x_958_);
lean_inc(v_a_939_);
v___x_966_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lake_Check_usedAxioms_spec__1(v_a_939_, v___y_945_, v___x_958_);
v_fst_947_ = v___x_965_;
v_snd_948_ = v___x_966_;
goto v___jp_946_;
}
else
{
lean_dec(v_val_964_);
v___y_955_ = v___y_945_;
goto v___jp_954_;
}
}
else
{
lean_dec(v___x_963_);
v___y_955_ = v___y_945_;
goto v___jp_954_;
}
}
else
{
goto v___jp_952_;
}
}
else
{
goto v___jp_952_;
}
}
else
{
lean_object* v___x_967_; 
lean_dec(v_a_939_);
v___x_967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_967_, 0, v_b_944_);
lean_ctor_set(v___x_967_, 1, v___y_945_);
return v___x_967_;
}
v___jp_946_:
{
size_t v___x_949_; size_t v___x_950_; lean_object* v___x_951_; 
v___x_949_ = ((size_t)1ULL);
v___x_950_ = lean_usize_add(v_i_942_, v___x_949_);
v___x_951_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2_spec__4(v_a_939_, v_env_940_, v_as_941_, v___x_950_, v_stop_943_, v_fst_947_, v_snd_948_);
return v___x_951_;
}
v___jp_952_:
{
lean_object* v___x_953_; 
v___x_953_ = lean_box(0);
v_fst_947_ = v___x_953_;
v_snd_948_ = v___y_945_;
goto v___jp_946_;
}
v___jp_954_:
{
lean_object* v___x_956_; 
v___x_956_ = lean_box(0);
v_fst_947_ = v___x_956_;
v_snd_948_ = v___y_955_;
goto v___jp_946_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2___boxed(lean_object* v_a_968_, lean_object* v_env_969_, lean_object* v_as_970_, lean_object* v_i_971_, lean_object* v_stop_972_, lean_object* v_b_973_, lean_object* v___y_974_){
_start:
{
size_t v_i_boxed_975_; size_t v_stop_boxed_976_; lean_object* v_res_977_; 
v_i_boxed_975_ = lean_unbox_usize(v_i_971_);
lean_dec(v_i_971_);
v_stop_boxed_976_ = lean_unbox_usize(v_stop_972_);
lean_dec(v_stop_972_);
v_res_977_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2(v_a_968_, v_env_969_, v_as_970_, v_i_boxed_975_, v_stop_boxed_976_, v_b_973_, v___y_974_);
lean_dec_ref(v_as_970_);
lean_dec_ref(v_env_969_);
return v_res_977_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_usedAxioms_spec__3(lean_object* v_a_978_, lean_object* v_env_979_, lean_object* v_as_980_, lean_object* v___y_981_){
_start:
{
if (lean_obj_tag(v_as_980_) == 0)
{
lean_object* v___x_982_; lean_object* v___x_983_; 
lean_dec(v_a_978_);
v___x_982_ = lean_box(0);
v___x_983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_983_, 0, v___x_982_);
lean_ctor_set(v___x_983_, 1, v___y_981_);
return v___x_983_;
}
else
{
lean_object* v_head_984_; lean_object* v_tail_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; uint8_t v___x_989_; 
v_head_984_ = lean_ctor_get(v_as_980_, 0);
lean_inc(v_head_984_);
v_tail_985_ = lean_ctor_get(v_as_980_, 1);
lean_inc(v_tail_985_);
lean_dec_ref_known(v_as_980_, 2);
v___x_986_ = l_Lean_Expr_getUsedConstants(v_head_984_);
v___x_987_ = lean_unsigned_to_nat(0u);
v___x_988_ = lean_array_get_size(v___x_986_);
v___x_989_ = lean_nat_dec_lt(v___x_987_, v___x_988_);
if (v___x_989_ == 0)
{
lean_dec_ref(v___x_986_);
v_as_980_ = v_tail_985_;
goto _start;
}
else
{
lean_object* v___x_991_; size_t v___x_992_; size_t v___x_993_; lean_object* v___x_994_; lean_object* v_snd_995_; 
v___x_991_ = lean_box(0);
v___x_992_ = ((size_t)0ULL);
v___x_993_ = lean_usize_of_nat(v___x_988_);
lean_inc(v_a_978_);
v___x_994_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__2(v_a_978_, v_env_979_, v___x_986_, v___x_992_, v___x_993_, v___x_991_, v___y_981_);
lean_dec_ref(v___x_986_);
v_snd_995_ = lean_ctor_get(v___x_994_, 1);
lean_inc(v_snd_995_);
lean_dec_ref(v___x_994_);
v_as_980_ = v_tail_985_;
v___y_981_ = v_snd_995_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_usedAxioms_spec__3___boxed(lean_object* v_a_997_, lean_object* v_env_998_, lean_object* v_as_999_, lean_object* v___y_1000_){
_start:
{
lean_object* v_res_1001_; 
v_res_1001_ = l_List_forM___at___00Lake_Check_usedAxioms_spec__3(v_a_997_, v_env_998_, v_as_999_, v___y_1000_);
lean_dec_ref(v_env_998_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_usedAxioms_spec__5(lean_object* v_a_1002_, lean_object* v_env_1003_, lean_object* v_as_1004_, lean_object* v___y_1005_){
_start:
{
if (lean_obj_tag(v_as_1004_) == 0)
{
lean_object* v___x_1006_; lean_object* v___x_1007_; 
lean_dec(v_a_1002_);
v___x_1006_ = lean_box(0);
v___x_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1007_, 0, v___x_1006_);
lean_ctor_set(v___x_1007_, 1, v___y_1005_);
return v___x_1007_;
}
else
{
lean_object* v_head_1008_; lean_object* v_tail_1009_; lean_object* v___x_1010_; lean_object* v_snd_1011_; 
v_head_1008_ = lean_ctor_get(v_as_1004_, 0);
lean_inc(v_head_1008_);
v_tail_1009_ = lean_ctor_get(v_as_1004_, 1);
lean_inc(v_tail_1009_);
lean_dec_ref_known(v_as_1004_, 2);
lean_inc(v_a_1002_);
v___x_1010_ = l_List_forM___at___00Lake_Check_usedAxioms_spec__3(v_a_1002_, v_env_1003_, v_head_1008_, v___y_1005_);
v_snd_1011_ = lean_ctor_get(v___x_1010_, 1);
lean_inc(v_snd_1011_);
lean_dec_ref(v___x_1010_);
v_as_1004_ = v_tail_1009_;
v___y_1005_ = v_snd_1011_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00Lake_Check_usedAxioms_spec__5___boxed(lean_object* v_a_1013_, lean_object* v_env_1014_, lean_object* v_as_1015_, lean_object* v___y_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l_List_forM___at___00Lake_Check_usedAxioms_spec__5(v_a_1013_, v_env_1014_, v_as_1015_, v___y_1016_);
lean_dec_ref(v_env_1014_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6(lean_object* v_env_1018_, lean_object* v_as_1019_, size_t v_sz_1020_, size_t v_i_1021_, lean_object* v_b_1022_, lean_object* v___y_1023_){
_start:
{
lean_object* v_a_1025_; lean_object* v_snd_1026_; uint8_t v___x_1030_; 
v___x_1030_ = lean_usize_dec_lt(v_i_1021_, v_sz_1020_);
if (v___x_1030_ == 0)
{
lean_object* v___x_1031_; 
lean_dec_ref(v_env_1018_);
v___x_1031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1031_, 0, v_b_1022_);
lean_ctor_set(v___x_1031_, 1, v___y_1023_);
return v___x_1031_;
}
else
{
lean_object* v_constMap_1032_; lean_object* v_models_1033_; lean_object* v_facts_1034_; lean_object* v___x_1035_; lean_object* v_a_1036_; lean_object* v___x_1037_; 
v_constMap_1032_ = lean_ctor_get(v_env_1018_, 0);
v_models_1033_ = lean_ctor_get(v_env_1018_, 2);
v_facts_1034_ = lean_ctor_get(v_env_1018_, 3);
v___x_1035_ = lean_box(0);
v_a_1036_ = lean_array_uget_borrowed(v_as_1019_, v_i_1021_);
v___x_1037_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_1032_, v_a_1036_);
if (lean_obj_tag(v___x_1037_) == 1)
{
lean_object* v_val_1038_; lean_object* v___f_1039_; lean_object* v___x_1040_; lean_object* v_snd_1041_; lean_object* v___x_1042_; 
v_val_1038_ = lean_ctor_get(v___x_1037_, 0);
lean_inc(v_val_1038_);
lean_dec_ref_known(v___x_1037_, 1);
lean_inc_ref(v_constMap_1032_);
lean_inc_ref(v_facts_1034_);
lean_inc(v_a_1036_);
v___f_1039_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1039_, 0, v_a_1036_);
lean_closure_set(v___f_1039_, 1, v_facts_1034_);
lean_closure_set(v___f_1039_, 2, v_constMap_1032_);
lean_closure_set(v___f_1039_, 3, v___x_1035_);
v___x_1040_ = l_Lake_Check_runForUsedConsts___at___00Lake_Check_usedAxioms_spec__4(v_val_1038_, v___f_1039_, v___y_1023_);
v_snd_1041_ = lean_ctor_get(v___x_1040_, 1);
lean_inc(v_snd_1041_);
lean_dec_ref(v___x_1040_);
v___x_1042_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_models_1033_, v_a_1036_);
if (lean_obj_tag(v___x_1042_) == 1)
{
lean_object* v_val_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v_snd_1046_; 
v_val_1043_ = lean_ctor_get(v___x_1042_, 0);
lean_inc(v_val_1043_);
lean_dec_ref_known(v___x_1042_, 1);
v___x_1044_ = l_Lean_ModeledInductiveDecl_modelGroups(v_val_1043_);
lean_inc(v_a_1036_);
v___x_1045_ = l_List_forM___at___00Lake_Check_usedAxioms_spec__5(v_a_1036_, v_env_1018_, v___x_1044_, v_snd_1041_);
v_snd_1046_ = lean_ctor_get(v___x_1045_, 1);
lean_inc(v_snd_1046_);
lean_dec_ref(v___x_1045_);
v_a_1025_ = v___x_1035_;
v_snd_1026_ = v_snd_1046_;
goto v___jp_1024_;
}
else
{
lean_dec(v___x_1042_);
v_a_1025_ = v___x_1035_;
v_snd_1026_ = v_snd_1041_;
goto v___jp_1024_;
}
}
else
{
lean_dec(v___x_1037_);
v_a_1025_ = v___x_1035_;
v_snd_1026_ = v___y_1023_;
goto v___jp_1024_;
}
}
v___jp_1024_:
{
size_t v___x_1027_; size_t v___x_1028_; 
v___x_1027_ = ((size_t)1ULL);
v___x_1028_ = lean_usize_add(v_i_1021_, v___x_1027_);
v_i_1021_ = v___x_1028_;
v_b_1022_ = v_a_1025_;
v___y_1023_ = v_snd_1026_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6___boxed(lean_object* v_env_1047_, lean_object* v_as_1048_, lean_object* v_sz_1049_, lean_object* v_i_1050_, lean_object* v_b_1051_, lean_object* v___y_1052_){
_start:
{
size_t v_sz_boxed_1053_; size_t v_i_boxed_1054_; lean_object* v_res_1055_; 
v_sz_boxed_1053_ = lean_unbox_usize(v_sz_1049_);
lean_dec(v_sz_1049_);
v_i_boxed_1054_ = lean_unbox_usize(v_i_1050_);
lean_dec(v_i_1050_);
v_res_1055_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6(v_env_1047_, v_as_1048_, v_sz_boxed_1053_, v_i_boxed_1054_, v_b_1051_, v___y_1052_);
lean_dec_ref(v_as_1048_);
return v_res_1055_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__7(lean_object* v_x_1056_, lean_object* v_x_1057_){
_start:
{
if (lean_obj_tag(v_x_1057_) == 0)
{
return v_x_1056_;
}
else
{
lean_object* v_key_1058_; lean_object* v_value_1059_; lean_object* v_tail_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; 
v_key_1058_ = lean_ctor_get(v_x_1057_, 0);
v_value_1059_ = lean_ctor_get(v_x_1057_, 1);
v_tail_1060_ = lean_ctor_get(v_x_1057_, 2);
lean_inc(v_value_1059_);
lean_inc(v_key_1058_);
v___x_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1061_, 0, v_key_1058_);
lean_ctor_set(v___x_1061_, 1, v_value_1059_);
v___x_1062_ = lean_array_push(v_x_1056_, v___x_1061_);
v_x_1056_ = v___x_1062_;
v_x_1057_ = v_tail_1060_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__7___boxed(lean_object* v_x_1064_, lean_object* v_x_1065_){
_start:
{
lean_object* v_res_1066_; 
v_res_1066_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__7(v_x_1064_, v_x_1065_);
lean_dec(v_x_1065_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__8(lean_object* v_as_1067_, size_t v_i_1068_, size_t v_stop_1069_, lean_object* v_b_1070_){
_start:
{
uint8_t v___x_1071_; 
v___x_1071_ = lean_usize_dec_eq(v_i_1068_, v_stop_1069_);
if (v___x_1071_ == 0)
{
lean_object* v___x_1072_; lean_object* v___x_1073_; size_t v___x_1074_; size_t v___x_1075_; 
v___x_1072_ = lean_array_uget_borrowed(v_as_1067_, v_i_1068_);
v___x_1073_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lake_Check_usedAxioms_spec__7(v_b_1070_, v___x_1072_);
v___x_1074_ = ((size_t)1ULL);
v___x_1075_ = lean_usize_add(v_i_1068_, v___x_1074_);
v_i_1068_ = v___x_1075_;
v_b_1070_ = v___x_1073_;
goto _start;
}
else
{
return v_b_1070_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__8___boxed(lean_object* v_as_1077_, lean_object* v_i_1078_, lean_object* v_stop_1079_, lean_object* v_b_1080_){
_start:
{
size_t v_i_boxed_1081_; size_t v_stop_boxed_1082_; lean_object* v_res_1083_; 
v_i_boxed_1081_ = lean_unbox_usize(v_i_1078_);
lean_dec(v_i_1078_);
v_stop_boxed_1082_ = lean_unbox_usize(v_stop_1079_);
lean_dec(v_stop_1079_);
v_res_1083_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__8(v_as_1077_, v_i_boxed_1081_, v_stop_boxed_1082_, v_b_1080_);
lean_dec_ref(v_as_1077_);
return v_res_1083_;
}
}
static lean_object* _init_l_Lake_Check_usedAxioms___closed__0(void){
_start:
{
lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1084_ = lean_box(0);
v___x_1085_ = lean_unsigned_to_nat(16u);
v___x_1086_ = lean_mk_array(v___x_1085_, v___x_1084_);
return v___x_1086_;
}
}
static lean_object* _init_l_Lake_Check_usedAxioms___closed__1(void){
_start:
{
lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; 
v___x_1087_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__0, &l_Lake_Check_usedAxioms___closed__0_once, _init_l_Lake_Check_usedAxioms___closed__0);
v___x_1088_ = lean_unsigned_to_nat(0u);
v___x_1089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1088_);
lean_ctor_set(v___x_1089_, 1, v___x_1087_);
return v___x_1089_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_usedAxioms(lean_object* v_env_1090_){
_start:
{
lean_object* v___y_1092_; lean_object* v___y_1093_; lean_object* v___y_1094_; lean_object* v___y_1095_; lean_object* v___y_1100_; lean_object* v_constOrder_1107_; lean_object* v___x_1108_; size_t v_sz_1109_; size_t v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v_snd_1114_; lean_object* v_size_1115_; lean_object* v_buckets_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; uint8_t v___x_1119_; 
v_constOrder_1107_ = lean_ctor_get(v_env_1090_, 1);
lean_inc_ref(v_constOrder_1107_);
v___x_1108_ = lean_box(0);
v_sz_1109_ = lean_array_size(v_constOrder_1107_);
v___x_1110_ = ((size_t)0ULL);
v___x_1111_ = lean_unsigned_to_nat(0u);
v___x_1112_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__1, &l_Lake_Check_usedAxioms___closed__1_once, _init_l_Lake_Check_usedAxioms___closed__1);
v___x_1113_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_usedAxioms_spec__6(v_env_1090_, v_constOrder_1107_, v_sz_1109_, v___x_1110_, v___x_1108_, v___x_1112_);
lean_dec_ref(v_constOrder_1107_);
v_snd_1114_ = lean_ctor_get(v___x_1113_, 1);
lean_inc(v_snd_1114_);
lean_dec_ref(v___x_1113_);
v_size_1115_ = lean_ctor_get(v_snd_1114_, 0);
lean_inc(v_size_1115_);
v_buckets_1116_ = lean_ctor_get(v_snd_1114_, 1);
lean_inc_ref(v_buckets_1116_);
lean_dec(v_snd_1114_);
v___x_1117_ = lean_mk_empty_array_with_capacity(v_size_1115_);
lean_dec(v_size_1115_);
v___x_1118_ = lean_array_get_size(v_buckets_1116_);
v___x_1119_ = lean_nat_dec_lt(v___x_1111_, v___x_1118_);
if (v___x_1119_ == 0)
{
lean_dec_ref(v_buckets_1116_);
v___y_1100_ = v___x_1117_;
goto v___jp_1099_;
}
else
{
size_t v___x_1120_; lean_object* v___x_1121_; 
v___x_1120_ = lean_usize_of_nat(v___x_1118_);
v___x_1121_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Check_usedAxioms_spec__8(v_buckets_1116_, v___x_1110_, v___x_1120_, v___x_1117_);
lean_dec_ref(v_buckets_1116_);
v___y_1100_ = v___x_1121_;
goto v___jp_1099_;
}
v___jp_1091_:
{
uint8_t v___x_1096_; 
v___x_1096_ = lean_nat_dec_le(v___y_1095_, v___y_1092_);
if (v___x_1096_ == 0)
{
lean_object* v___x_1097_; 
lean_dec(v___y_1092_);
lean_inc(v___y_1095_);
v___x_1097_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v___y_1093_, v___y_1094_, v___y_1095_, v___y_1095_);
lean_dec(v___y_1095_);
lean_dec(v___y_1093_);
return v___x_1097_;
}
else
{
lean_object* v___x_1098_; 
v___x_1098_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v___y_1093_, v___y_1094_, v___y_1095_, v___y_1092_);
lean_dec(v___y_1092_);
lean_dec(v___y_1093_);
return v___x_1098_;
}
}
v___jp_1099_:
{
lean_object* v___x_1101_; lean_object* v___x_1102_; uint8_t v___x_1103_; 
v___x_1101_ = lean_array_get_size(v___y_1100_);
v___x_1102_ = lean_unsigned_to_nat(0u);
v___x_1103_ = lean_nat_dec_eq(v___x_1101_, v___x_1102_);
if (v___x_1103_ == 0)
{
lean_object* v___x_1104_; lean_object* v___x_1105_; uint8_t v___x_1106_; 
v___x_1104_ = lean_unsigned_to_nat(1u);
v___x_1105_ = lean_nat_sub(v___x_1101_, v___x_1104_);
v___x_1106_ = lean_nat_dec_le(v___x_1102_, v___x_1105_);
if (v___x_1106_ == 0)
{
lean_inc(v___x_1105_);
v___y_1092_ = v___x_1105_;
v___y_1093_ = v___x_1101_;
v___y_1094_ = v___y_1100_;
v___y_1095_ = v___x_1105_;
goto v___jp_1091_;
}
else
{
v___y_1092_ = v___x_1105_;
v___y_1093_ = v___x_1101_;
v___y_1094_ = v___y_1100_;
v___y_1095_ = v___x_1102_;
goto v___jp_1091_;
}
}
else
{
return v___y_1100_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0(lean_object* v_n_1122_, lean_object* v_as_1123_, lean_object* v_lo_1124_, lean_object* v_hi_1125_, lean_object* v_w_1126_, lean_object* v_hlo_1127_, lean_object* v_hhi_1128_){
_start:
{
lean_object* v___x_1129_; 
v___x_1129_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___redArg(v_n_1122_, v_as_1123_, v_lo_1124_, v_hi_1125_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0___boxed(lean_object* v_n_1130_, lean_object* v_as_1131_, lean_object* v_lo_1132_, lean_object* v_hi_1133_, lean_object* v_w_1134_, lean_object* v_hlo_1135_, lean_object* v_hhi_1136_){
_start:
{
lean_object* v_res_1137_; 
v_res_1137_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0(v_n_1130_, v_as_1131_, v_lo_1132_, v_hi_1133_, v_w_1134_, v_hlo_1135_, v_hhi_1136_);
lean_dec(v_hi_1133_);
lean_dec(v_n_1130_);
return v_res_1137_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0(lean_object* v_n_1138_, lean_object* v_lo_1139_, lean_object* v_hi_1140_, lean_object* v_hhi_1141_, lean_object* v_pivot_1142_, lean_object* v_as_1143_, lean_object* v_i_1144_, lean_object* v_k_1145_, lean_object* v_ilo_1146_, lean_object* v_ik_1147_, lean_object* v_w_1148_){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___redArg(v_hi_1140_, v_pivot_1142_, v_as_1143_, v_i_1144_, v_k_1145_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0___boxed(lean_object* v_n_1150_, lean_object* v_lo_1151_, lean_object* v_hi_1152_, lean_object* v_hhi_1153_, lean_object* v_pivot_1154_, lean_object* v_as_1155_, lean_object* v_i_1156_, lean_object* v_k_1157_, lean_object* v_ilo_1158_, lean_object* v_ik_1159_, lean_object* v_w_1160_){
_start:
{
lean_object* v_res_1161_; 
v_res_1161_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lake_Check_usedAxioms_spec__0_spec__0(v_n_1150_, v_lo_1151_, v_hi_1152_, v_hhi_1153_, v_pivot_1154_, v_as_1155_, v_i_1156_, v_k_1157_, v_ilo_1158_, v_ik_1159_, v_w_1160_);
lean_dec_ref(v_pivot_1154_);
lean_dec(v_hi_1152_);
lean_dec(v_lo_1151_);
lean_dec(v_n_1150_);
return v_res_1161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(lean_object* v_as_1162_, size_t v_sz_1163_, size_t v_i_1164_, lean_object* v_b_1165_){
_start:
{
uint8_t v___x_1166_; 
v___x_1166_ = lean_usize_dec_lt(v_i_1164_, v_sz_1163_);
if (v___x_1166_ == 0)
{
return v_b_1165_;
}
else
{
lean_object* v_a_1167_; lean_object* v___x_1168_; lean_object* v_r_1169_; size_t v___x_1170_; size_t v___x_1171_; 
v_a_1167_ = lean_array_uget_borrowed(v_as_1162_, v_i_1164_);
v___x_1168_ = lean_box(0);
lean_inc(v_a_1167_);
v_r_1169_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_spec__2___redArg(v_b_1165_, v_a_1167_, v___x_1168_);
v___x_1170_ = ((size_t)1ULL);
v___x_1171_ = lean_usize_add(v_i_1164_, v___x_1170_);
v_i_1164_ = v___x_1171_;
v_b_1165_ = v_r_1169_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2___boxed(lean_object* v_as_1173_, lean_object* v_sz_1174_, lean_object* v_i_1175_, lean_object* v_b_1176_){
_start:
{
size_t v_sz_boxed_1177_; size_t v_i_boxed_1178_; lean_object* v_res_1179_; 
v_sz_boxed_1177_ = lean_unbox_usize(v_sz_1174_);
lean_dec(v_sz_1174_);
v_i_boxed_1178_ = lean_unbox_usize(v_i_1175_);
lean_dec(v_i_1175_);
v_res_1179_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(v_as_1173_, v_sz_boxed_1177_, v_i_boxed_1178_, v_b_1176_);
lean_dec_ref(v_as_1173_);
return v_res_1179_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(lean_object* v_m_1180_, lean_object* v_l_1181_){
_start:
{
size_t v_sz_1182_; size_t v___x_1183_; lean_object* v___x_1184_; 
v_sz_1182_ = lean_array_size(v_l_1181_);
v___x_1183_ = ((size_t)0ULL);
v___x_1184_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2_spec__2(v_l_1181_, v_sz_1182_, v___x_1183_, v_m_1180_);
return v___x_1184_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2___boxed(lean_object* v_m_1185_, lean_object* v_l_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(v_m_1185_, v_l_1186_);
lean_dec_ref(v_l_1186_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(lean_object* v_solution_1190_, lean_object* v_as_1191_, size_t v_sz_1192_, size_t v_i_1193_, lean_object* v_b_1194_){
_start:
{
uint8_t v___x_1195_; 
v___x_1195_ = lean_usize_dec_lt(v_i_1193_, v_sz_1192_);
if (v___x_1195_ == 0)
{
lean_object* v___x_1196_; 
v___x_1196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1196_, 0, v_b_1194_);
return v___x_1196_;
}
else
{
lean_object* v_constMap_1197_; lean_object* v_a_1198_; lean_object* v___x_1199_; 
v_constMap_1197_ = lean_ctor_get(v_solution_1190_, 0);
v_a_1198_ = lean_array_uget_borrowed(v_as_1191_, v_i_1193_);
v___x_1199_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_1197_, v_a_1198_);
if (lean_obj_tag(v___x_1199_) == 1)
{
lean_object* v_val_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1219_; 
v_val_1200_ = lean_ctor_get(v___x_1199_, 0);
v_isSharedCheck_1219_ = !lean_is_exclusive(v___x_1199_);
if (v_isSharedCheck_1219_ == 0)
{
v___x_1202_ = v___x_1199_;
v_isShared_1203_ = v_isSharedCheck_1219_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_val_1200_);
lean_dec(v___x_1199_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1219_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
if (lean_obj_tag(v_val_1200_) == 2)
{
lean_object* v_val_1204_; lean_object* v_toConstantVal_1205_; lean_object* v_name_1206_; lean_object* v___x_1207_; size_t v___x_1208_; size_t v___x_1209_; 
lean_del_object(v___x_1202_);
v_val_1204_ = lean_ctor_get(v_val_1200_, 0);
lean_inc_ref(v_val_1204_);
lean_dec_ref_known(v_val_1200_, 1);
v_toConstantVal_1205_ = lean_ctor_get(v_val_1204_, 0);
lean_inc_ref(v_toConstantVal_1205_);
lean_dec_ref(v_val_1204_);
v_name_1206_ = lean_ctor_get(v_toConstantVal_1205_, 0);
lean_inc(v_name_1206_);
lean_dec_ref(v_toConstantVal_1205_);
v___x_1207_ = lean_array_push(v_b_1194_, v_name_1206_);
v___x_1208_ = ((size_t)1ULL);
v___x_1209_ = lean_usize_add(v_i_1193_, v___x_1208_);
v_i_1193_ = v___x_1209_;
v_b_1194_ = v___x_1207_;
goto _start;
}
else
{
lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1217_; 
lean_dec(v_val_1200_);
lean_dec_ref(v_b_1194_);
v___x_1211_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__0));
lean_inc(v_a_1198_);
v___x_1212_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1198_, v___x_1195_);
v___x_1213_ = lean_string_append(v___x_1211_, v___x_1212_);
lean_dec_ref(v___x_1212_);
v___x_1214_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1215_ = lean_string_append(v___x_1213_, v___x_1214_);
if (v_isShared_1203_ == 0)
{
lean_ctor_set_tag(v___x_1202_, 0);
lean_ctor_set(v___x_1202_, 0, v___x_1215_);
v___x_1217_ = v___x_1202_;
goto v_reusejp_1216_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v___x_1215_);
v___x_1217_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1216_;
}
v_reusejp_1216_:
{
return v___x_1217_;
}
}
}
}
else
{
lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
lean_dec(v___x_1199_);
lean_dec_ref(v_b_1194_);
v___x_1220_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__1));
lean_inc(v_a_1198_);
v___x_1221_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1198_, v___x_1195_);
v___x_1222_ = lean_string_append(v___x_1220_, v___x_1221_);
lean_dec_ref(v___x_1221_);
v___x_1223_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1224_ = lean_string_append(v___x_1222_, v___x_1223_);
v___x_1225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1225_, 0, v___x_1224_);
return v___x_1225_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___boxed(lean_object* v_solution_1226_, lean_object* v_as_1227_, lean_object* v_sz_1228_, lean_object* v_i_1229_, lean_object* v_b_1230_){
_start:
{
size_t v_sz_boxed_1231_; size_t v_i_boxed_1232_; lean_object* v_res_1233_; 
v_sz_boxed_1231_ = lean_unbox_usize(v_sz_1228_);
lean_dec(v_sz_1228_);
v_i_boxed_1232_ = lean_unbox_usize(v_i_1229_);
lean_dec(v_i_1229_);
v_res_1233_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(v_solution_1226_, v_as_1227_, v_sz_boxed_1231_, v_i_boxed_1232_, v_b_1230_);
lean_dec_ref(v_as_1227_);
lean_dec_ref(v_solution_1226_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(lean_object* v_solution_1235_, lean_object* v_as_1236_, size_t v_sz_1237_, size_t v_i_1238_, lean_object* v_b_1239_){
_start:
{
uint8_t v___x_1240_; 
v___x_1240_ = lean_usize_dec_lt(v_i_1238_, v_sz_1237_);
if (v___x_1240_ == 0)
{
lean_object* v___x_1241_; 
v___x_1241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1241_, 0, v_b_1239_);
return v___x_1241_;
}
else
{
lean_object* v_constMap_1242_; lean_object* v_a_1243_; lean_object* v___x_1244_; 
v_constMap_1242_ = lean_ctor_get(v_solution_1235_, 0);
v_a_1243_ = lean_array_uget_borrowed(v_as_1236_, v_i_1238_);
v___x_1244_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst_spec__1___redArg(v_constMap_1242_, v_a_1243_);
if (lean_obj_tag(v___x_1244_) == 1)
{
lean_object* v_val_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1264_; 
v_val_1245_ = lean_ctor_get(v___x_1244_, 0);
v_isSharedCheck_1264_ = !lean_is_exclusive(v___x_1244_);
if (v_isSharedCheck_1264_ == 0)
{
v___x_1247_ = v___x_1244_;
v_isShared_1248_ = v_isSharedCheck_1264_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_val_1245_);
lean_dec(v___x_1244_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1264_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
if (lean_obj_tag(v_val_1245_) == 1)
{
lean_object* v_val_1249_; lean_object* v_toConstantVal_1250_; lean_object* v_name_1251_; lean_object* v___x_1252_; size_t v___x_1253_; size_t v___x_1254_; 
lean_del_object(v___x_1247_);
v_val_1249_ = lean_ctor_get(v_val_1245_, 0);
lean_inc_ref(v_val_1249_);
lean_dec_ref_known(v_val_1245_, 1);
v_toConstantVal_1250_ = lean_ctor_get(v_val_1249_, 0);
lean_inc_ref(v_toConstantVal_1250_);
lean_dec_ref(v_val_1249_);
v_name_1251_ = lean_ctor_get(v_toConstantVal_1250_, 0);
lean_inc(v_name_1251_);
lean_dec_ref(v_toConstantVal_1250_);
v___x_1252_ = lean_array_push(v_b_1239_, v_name_1251_);
v___x_1253_ = ((size_t)1ULL);
v___x_1254_ = lean_usize_add(v_i_1238_, v___x_1253_);
v_i_1238_ = v___x_1254_;
v_b_1239_ = v___x_1252_;
goto _start;
}
else
{
lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1262_; 
lean_dec(v_val_1245_);
lean_dec_ref(v_b_1239_);
v___x_1256_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___closed__0));
lean_inc(v_a_1243_);
v___x_1257_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1243_, v___x_1240_);
v___x_1258_ = lean_string_append(v___x_1256_, v___x_1257_);
lean_dec_ref(v___x_1257_);
v___x_1259_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1260_ = lean_string_append(v___x_1258_, v___x_1259_);
if (v_isShared_1248_ == 0)
{
lean_ctor_set_tag(v___x_1247_, 0);
lean_ctor_set(v___x_1247_, 0, v___x_1260_);
v___x_1262_ = v___x_1247_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1263_; 
v_reuseFailAlloc_1263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1263_, 0, v___x_1260_);
v___x_1262_ = v_reuseFailAlloc_1263_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
return v___x_1262_;
}
}
}
}
else
{
lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
lean_dec(v___x_1244_);
lean_dec_ref(v_b_1239_);
v___x_1265_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0___closed__1));
lean_inc(v_a_1243_);
v___x_1266_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1243_, v___x_1240_);
v___x_1267_ = lean_string_append(v___x_1265_, v___x_1266_);
lean_dec_ref(v___x_1266_);
v___x_1268_ = ((lean_object*)(l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop_validateConst___closed__1));
v___x_1269_ = lean_string_append(v___x_1267_, v___x_1268_);
v___x_1270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1269_);
return v___x_1270_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1___boxed(lean_object* v_solution_1271_, lean_object* v_as_1272_, lean_object* v_sz_1273_, lean_object* v_i_1274_, lean_object* v_b_1275_){
_start:
{
size_t v_sz_boxed_1276_; size_t v_i_boxed_1277_; lean_object* v_res_1278_; 
v_sz_boxed_1276_ = lean_unbox_usize(v_sz_1273_);
lean_dec(v_sz_1273_);
v_i_boxed_1277_ = lean_unbox_usize(v_i_1274_);
lean_dec(v_i_1274_);
v_res_1278_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(v_solution_1271_, v_as_1272_, v_sz_boxed_1276_, v_i_boxed_1277_, v_b_1275_);
lean_dec_ref(v_as_1272_);
lean_dec_ref(v_solution_1271_);
return v_res_1278_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms(lean_object* v_solution_1281_, lean_object* v_theoremTargets_1282_, lean_object* v_definitionTargets_1283_, lean_object* v_legalAxioms_1284_){
_start:
{
lean_object* v_worklist_1285_; size_t v_sz_1286_; size_t v___x_1287_; lean_object* v___x_1288_; 
v_worklist_1285_ = ((lean_object*)(l_Lake_Check_checkAxioms___closed__0));
v_sz_1286_ = lean_array_size(v_theoremTargets_1282_);
v___x_1287_ = ((size_t)0ULL);
v___x_1288_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__0(v_solution_1281_, v_theoremTargets_1282_, v_sz_1286_, v___x_1287_, v_worklist_1285_);
if (lean_obj_tag(v___x_1288_) == 0)
{
lean_object* v_a_1289_; lean_object* v___x_1291_; uint8_t v_isShared_1292_; uint8_t v_isSharedCheck_1296_; 
lean_dec_ref(v_solution_1281_);
v_a_1289_ = lean_ctor_get(v___x_1288_, 0);
v_isSharedCheck_1296_ = !lean_is_exclusive(v___x_1288_);
if (v_isSharedCheck_1296_ == 0)
{
v___x_1291_ = v___x_1288_;
v_isShared_1292_ = v_isSharedCheck_1296_;
goto v_resetjp_1290_;
}
else
{
lean_inc(v_a_1289_);
lean_dec(v___x_1288_);
v___x_1291_ = lean_box(0);
v_isShared_1292_ = v_isSharedCheck_1296_;
goto v_resetjp_1290_;
}
v_resetjp_1290_:
{
lean_object* v___x_1294_; 
if (v_isShared_1292_ == 0)
{
v___x_1294_ = v___x_1291_;
goto v_reusejp_1293_;
}
else
{
lean_object* v_reuseFailAlloc_1295_; 
v_reuseFailAlloc_1295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1295_, 0, v_a_1289_);
v___x_1294_ = v_reuseFailAlloc_1295_;
goto v_reusejp_1293_;
}
v_reusejp_1293_:
{
return v___x_1294_;
}
}
}
else
{
lean_object* v_a_1297_; size_t v_sz_1298_; lean_object* v___x_1299_; 
v_a_1297_ = lean_ctor_get(v___x_1288_, 0);
lean_inc(v_a_1297_);
lean_dec_ref_known(v___x_1288_, 1);
v_sz_1298_ = lean_array_size(v_definitionTargets_1283_);
v___x_1299_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Check_checkAxioms_spec__1(v_solution_1281_, v_definitionTargets_1283_, v_sz_1298_, v___x_1287_, v_a_1297_);
if (lean_obj_tag(v___x_1299_) == 0)
{
lean_object* v_a_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1307_; 
lean_dec_ref(v_solution_1281_);
v_a_1300_ = lean_ctor_get(v___x_1299_, 0);
v_isSharedCheck_1307_ = !lean_is_exclusive(v___x_1299_);
if (v_isSharedCheck_1307_ == 0)
{
v___x_1302_ = v___x_1299_;
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_a_1300_);
lean_dec(v___x_1299_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v___x_1305_; 
if (v_isShared_1303_ == 0)
{
v___x_1305_ = v___x_1302_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v_a_1300_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
else
{
lean_object* v_a_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
v_a_1308_ = lean_ctor_get(v___x_1299_, 0);
lean_inc(v_a_1308_);
lean_dec_ref_known(v___x_1299_, 1);
v___x_1309_ = lean_obj_once(&l_Lake_Check_usedAxioms___closed__1, &l_Lake_Check_usedAxioms___closed__1_once, _init_l_Lake_Check_usedAxioms___closed__1);
v___x_1310_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00Lake_Check_checkAxioms_spec__2(v___x_1309_, v_legalAxioms_1284_);
v___x_1311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1311_, 0, v_solution_1281_);
lean_ctor_set(v___x_1311_, 1, v___x_1310_);
v___x_1312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1312_, 0, v_a_1308_);
lean_ctor_set(v___x_1312_, 1, v___x_1309_);
v___x_1313_ = l___private_Lake_Check_Axioms_0__Lake_Check_Axioms_loop(v___x_1311_, v___x_1312_);
lean_dec_ref_known(v___x_1311_, 2);
if (lean_obj_tag(v___x_1313_) == 0)
{
lean_object* v_a_1314_; lean_object* v___x_1316_; uint8_t v_isShared_1317_; uint8_t v_isSharedCheck_1321_; 
v_a_1314_ = lean_ctor_get(v___x_1313_, 0);
v_isSharedCheck_1321_ = !lean_is_exclusive(v___x_1313_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1316_ = v___x_1313_;
v_isShared_1317_ = v_isSharedCheck_1321_;
goto v_resetjp_1315_;
}
else
{
lean_inc(v_a_1314_);
lean_dec(v___x_1313_);
v___x_1316_ = lean_box(0);
v_isShared_1317_ = v_isSharedCheck_1321_;
goto v_resetjp_1315_;
}
v_resetjp_1315_:
{
lean_object* v___x_1319_; 
if (v_isShared_1317_ == 0)
{
v___x_1319_ = v___x_1316_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v_a_1314_);
v___x_1319_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
return v___x_1319_;
}
}
}
else
{
lean_object* v_a_1322_; lean_object* v___x_1324_; uint8_t v_isShared_1325_; uint8_t v_isSharedCheck_1330_; 
v_a_1322_ = lean_ctor_get(v___x_1313_, 0);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1313_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1324_ = v___x_1313_;
v_isShared_1325_ = v_isSharedCheck_1330_;
goto v_resetjp_1323_;
}
else
{
lean_inc(v_a_1322_);
lean_dec(v___x_1313_);
v___x_1324_ = lean_box(0);
v_isShared_1325_ = v_isSharedCheck_1330_;
goto v_resetjp_1323_;
}
v_resetjp_1323_:
{
lean_object* v_fst_1326_; lean_object* v___x_1328_; 
v_fst_1326_ = lean_ctor_get(v_a_1322_, 0);
lean_inc(v_fst_1326_);
lean_dec(v_a_1322_);
if (v_isShared_1325_ == 0)
{
lean_ctor_set(v___x_1324_, 0, v_fst_1326_);
v___x_1328_ = v___x_1324_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v_fst_1326_);
v___x_1328_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
return v___x_1328_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_checkAxioms___boxed(lean_object* v_solution_1331_, lean_object* v_theoremTargets_1332_, lean_object* v_definitionTargets_1333_, lean_object* v_legalAxioms_1334_){
_start:
{
lean_object* v_res_1335_; 
v_res_1335_ = l_Lake_Check_checkAxioms(v_solution_1331_, v_theoremTargets_1332_, v_definitionTargets_1333_, v_legalAxioms_1334_);
lean_dec_ref(v_legalAxioms_1334_);
lean_dec_ref(v_definitionTargets_1333_);
lean_dec_ref(v_theoremTargets_1332_);
return v_res_1335_;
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
