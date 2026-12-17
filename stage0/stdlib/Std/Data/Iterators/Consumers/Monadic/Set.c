// Lean compiler output
// Module: Std.Data.Iterators.Consumers.Monadic.Set
// Imports: public import Init.Data.Iterators.Consumers.Monadic.Loop public import Std.Data.HashSet.Basic public import Std.Data.ExtHashSet.Basic public import Std.Data.TreeSet.Basic public import Std.Data.ExtTreeSet.Basic import Init.Data.Iterators.Consumers.Monadic.Loop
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
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_IterM_toHashSet___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toHashSet___redArg___closed__0;
static lean_once_cell_t l_Std_IterM_toHashSet___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toHashSet___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toHashSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toHashSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toHashSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toExtHashSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toExtHashSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toExtHashSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtHashSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtHashSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtHashSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toTreeSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toTreeSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toTreeSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_IterM_toExtTreeSet___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__0 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__0_value;
static const lean_string_object l_Std_IterM_toExtTreeSet___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__1 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__1_value;
static const lean_string_object l_Std_IterM_toExtTreeSet___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__2 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__2_value;
static const lean_string_object l_Std_IterM_toExtTreeSet___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__3 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__3_value;
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__4 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__4_value;
static const lean_array_object l_Std_IterM_toExtTreeSet___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__5 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__5_value;
static const lean_string_object l_Std_IterM_toExtTreeSet___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__6 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__6_value;
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__7 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__7_value;
static const lean_string_object l_Std_IterM_toExtTreeSet___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__8 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__8_value;
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__9 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__9_value;
static const lean_string_object l_Std_IterM_toExtTreeSet___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__10 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__10_value;
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__11 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__11_value;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__12;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__13;
static const lean_string_object l_Std_IterM_toExtTreeSet___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__14 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__14_value;
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__15 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__15_value;
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__16 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__16_value;
static const lean_ctor_object l_Std_IterM_toExtTreeSet___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__15_value),((lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__17 = (const lean_object*)&l_Std_IterM_toExtTreeSet___auto__1___closed__17_value;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__18;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__19;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__20;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__21;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__22;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__23;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__24;
static lean_once_cell_t l_Std_IterM_toExtTreeSet___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_IterM_toExtTreeSet___auto__1___closed__25;
LEAN_EXPORT lean_object* l_Std_IterM_toExtTreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_IterM_toExtTreeSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toExtTreeSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toExtTreeSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtTreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtTreeSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtTreeSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtTreeSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___redArg___lam__0(lean_object* v_toBind_1_, lean_object* v_x_2_, lean_object* v_x_3_, lean_object* v_f_4_, lean_object* v_x_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_apply_4(v_toBind_1_, lean_box(0), lean_box(0), v_x_5_, v_f_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___redArg___lam__1(lean_object* v_toPure_7_, lean_object* v_____do__lift_8_){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = lean_apply_2(v_toPure_7_, lean_box(0), v_____do__lift_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___redArg___lam__2(lean_object* v_inst_10_, lean_object* v_inst_11_, lean_object* v_toPure_12_, lean_object* v_toBind_13_, lean_object* v___f_14_, lean_object* v_x1_15_, lean_object* v_x2_16_, lean_object* v_x3_17_){
_start:
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_18_ = lean_box(0);
v___x_19_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_10_, v_inst_11_, v_x3_17_, v_x1_15_, v___x_18_);
v___x_20_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_20_, 0, v___x_19_);
v___x_21_ = lean_apply_2(v_toPure_12_, lean_box(0), v___x_20_);
v___x_22_ = lean_apply_4(v_toBind_13_, lean_box(0), lean_box(0), v___x_21_, v___f_14_);
return v___x_22_;
}
}
static lean_object* _init_l_Std_IterM_toHashSet___redArg___closed__0(void){
_start:
{
lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_23_ = lean_box(0);
v___x_24_ = lean_unsigned_to_nat(16u);
v___x_25_ = lean_mk_array(v___x_24_, v___x_23_);
return v___x_25_;
}
}
static lean_object* _init_l_Std_IterM_toHashSet___redArg___closed__1(void){
_start:
{
lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_26_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__0, &l_Std_IterM_toHashSet___redArg___closed__0_once, _init_l_Std_IterM_toHashSet___redArg___closed__0);
v___x_27_ = lean_unsigned_to_nat(0u);
v___x_28_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_28_, 0, v___x_27_);
lean_ctor_set(v___x_28_, 1, v___x_26_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___redArg(lean_object* v_inst_29_, lean_object* v_inst_30_, lean_object* v_inst_31_, lean_object* v_inst_32_, lean_object* v_it_33_){
_start:
{
lean_object* v_toApplicative_34_; lean_object* v_toBind_35_; lean_object* v_toPure_36_; lean_object* v___x_37_; lean_object* v___f_38_; lean_object* v___f_39_; lean_object* v___f_40_; lean_object* v___x_41_; 
v_toApplicative_34_ = lean_ctor_get(v_inst_31_, 0);
lean_inc_ref(v_toApplicative_34_);
v_toBind_35_ = lean_ctor_get(v_inst_31_, 1);
lean_inc_n(v_toBind_35_, 2);
lean_dec_ref(v_inst_31_);
v_toPure_36_ = lean_ctor_get(v_toApplicative_34_, 1);
lean_inc_n(v_toPure_36_, 2);
lean_dec_ref(v_toApplicative_34_);
v___x_37_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__1, &l_Std_IterM_toHashSet___redArg___closed__1_once, _init_l_Std_IterM_toHashSet___redArg___closed__1);
v___f_38_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_38_, 0, v_toBind_35_);
v___f_39_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_39_, 0, v_toPure_36_);
v___f_40_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__2), 8, 5);
lean_closure_set(v___f_40_, 0, v_inst_29_);
lean_closure_set(v___f_40_, 1, v_inst_30_);
lean_closure_set(v___f_40_, 2, v_toPure_36_);
lean_closure_set(v___f_40_, 3, v_toBind_35_);
lean_closure_set(v___f_40_, 4, v___f_39_);
v___x_41_ = lean_apply_6(v_inst_32_, v___f_38_, lean_box(0), lean_box(0), v_it_33_, v___x_37_, v___f_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet(lean_object* v_00_u03b1_42_, lean_object* v_00_u03b2_43_, lean_object* v_inst_44_, lean_object* v_inst_45_, lean_object* v_m_46_, lean_object* v_inst_47_, lean_object* v_inst_48_, lean_object* v_inst_49_, lean_object* v_it_50_){
_start:
{
lean_object* v_toApplicative_51_; lean_object* v_toBind_52_; lean_object* v_toPure_53_; lean_object* v___x_54_; lean_object* v___f_55_; lean_object* v___f_56_; lean_object* v___f_57_; lean_object* v___x_58_; 
v_toApplicative_51_ = lean_ctor_get(v_inst_47_, 0);
lean_inc_ref(v_toApplicative_51_);
v_toBind_52_ = lean_ctor_get(v_inst_47_, 1);
lean_inc_n(v_toBind_52_, 2);
lean_dec_ref(v_inst_47_);
v_toPure_53_ = lean_ctor_get(v_toApplicative_51_, 1);
lean_inc_n(v_toPure_53_, 2);
lean_dec_ref(v_toApplicative_51_);
v___x_54_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__1, &l_Std_IterM_toHashSet___redArg___closed__1_once, _init_l_Std_IterM_toHashSet___redArg___closed__1);
v___f_55_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_55_, 0, v_toBind_52_);
v___f_56_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_56_, 0, v_toPure_53_);
v___f_57_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__2), 8, 5);
lean_closure_set(v___f_57_, 0, v_inst_44_);
lean_closure_set(v___f_57_, 1, v_inst_45_);
lean_closure_set(v___f_57_, 2, v_toPure_53_);
lean_closure_set(v___f_57_, 3, v_toBind_52_);
lean_closure_set(v___f_57_, 4, v___f_56_);
v___x_58_ = lean_apply_6(v_inst_49_, v___f_55_, lean_box(0), lean_box(0), v_it_50_, v___x_54_, v___f_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toHashSet___boxed(lean_object* v_00_u03b1_59_, lean_object* v_00_u03b2_60_, lean_object* v_inst_61_, lean_object* v_inst_62_, lean_object* v_m_63_, lean_object* v_inst_64_, lean_object* v_inst_65_, lean_object* v_inst_66_, lean_object* v_it_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Std_IterM_toHashSet(v_00_u03b1_59_, v_00_u03b2_60_, v_inst_61_, v_inst_62_, v_m_63_, v_inst_64_, v_inst_65_, v_inst_66_, v_it_67_);
lean_dec(v_inst_65_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toHashSet___redArg(lean_object* v_inst_69_, lean_object* v_inst_70_, lean_object* v_inst_71_, lean_object* v_inst_72_, lean_object* v_it_73_){
_start:
{
lean_object* v_toApplicative_74_; lean_object* v_toBind_75_; lean_object* v_toPure_76_; lean_object* v___x_77_; lean_object* v___f_78_; lean_object* v___f_79_; lean_object* v___f_80_; lean_object* v___x_81_; 
v_toApplicative_74_ = lean_ctor_get(v_inst_71_, 0);
lean_inc_ref(v_toApplicative_74_);
v_toBind_75_ = lean_ctor_get(v_inst_71_, 1);
lean_inc_n(v_toBind_75_, 2);
lean_dec_ref(v_inst_71_);
v_toPure_76_ = lean_ctor_get(v_toApplicative_74_, 1);
lean_inc_n(v_toPure_76_, 2);
lean_dec_ref(v_toApplicative_74_);
v___x_77_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__1, &l_Std_IterM_toHashSet___redArg___closed__1_once, _init_l_Std_IterM_toHashSet___redArg___closed__1);
v___f_78_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_78_, 0, v_toBind_75_);
v___f_79_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_79_, 0, v_toPure_76_);
v___f_80_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__2), 8, 5);
lean_closure_set(v___f_80_, 0, v_inst_69_);
lean_closure_set(v___f_80_, 1, v_inst_70_);
lean_closure_set(v___f_80_, 2, v_toPure_76_);
lean_closure_set(v___f_80_, 3, v_toBind_75_);
lean_closure_set(v___f_80_, 4, v___f_79_);
v___x_81_ = lean_apply_6(v_inst_72_, v___f_78_, lean_box(0), lean_box(0), v_it_73_, v___x_77_, v___f_80_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toHashSet(lean_object* v_00_u03b1_82_, lean_object* v_00_u03b2_83_, lean_object* v_inst_84_, lean_object* v_inst_85_, lean_object* v_m_86_, lean_object* v_inst_87_, lean_object* v_inst_88_, lean_object* v_inst_89_, lean_object* v_inst_90_, lean_object* v_it_91_){
_start:
{
lean_object* v_toApplicative_92_; lean_object* v_toBind_93_; lean_object* v_toPure_94_; lean_object* v___x_95_; lean_object* v___f_96_; lean_object* v___f_97_; lean_object* v___f_98_; lean_object* v___x_99_; 
v_toApplicative_92_ = lean_ctor_get(v_inst_87_, 0);
lean_inc_ref(v_toApplicative_92_);
v_toBind_93_ = lean_ctor_get(v_inst_87_, 1);
lean_inc_n(v_toBind_93_, 2);
lean_dec_ref(v_inst_87_);
v_toPure_94_ = lean_ctor_get(v_toApplicative_92_, 1);
lean_inc_n(v_toPure_94_, 2);
lean_dec_ref(v_toApplicative_92_);
v___x_95_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__1, &l_Std_IterM_toHashSet___redArg___closed__1_once, _init_l_Std_IterM_toHashSet___redArg___closed__1);
v___f_96_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_96_, 0, v_toBind_93_);
v___f_97_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_97_, 0, v_toPure_94_);
v___f_98_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__2), 8, 5);
lean_closure_set(v___f_98_, 0, v_inst_84_);
lean_closure_set(v___f_98_, 1, v_inst_85_);
lean_closure_set(v___f_98_, 2, v_toPure_94_);
lean_closure_set(v___f_98_, 3, v_toBind_93_);
lean_closure_set(v___f_98_, 4, v___f_97_);
v___x_99_ = lean_apply_6(v_inst_90_, v___f_96_, lean_box(0), lean_box(0), v_it_91_, v___x_95_, v___f_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toHashSet___boxed(lean_object* v_00_u03b1_100_, lean_object* v_00_u03b2_101_, lean_object* v_inst_102_, lean_object* v_inst_103_, lean_object* v_m_104_, lean_object* v_inst_105_, lean_object* v_inst_106_, lean_object* v_inst_107_, lean_object* v_inst_108_, lean_object* v_it_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Std_IterM_Total_toHashSet(v_00_u03b1_100_, v_00_u03b2_101_, v_inst_102_, v_inst_103_, v_m_104_, v_inst_105_, v_inst_106_, v_inst_107_, v_inst_108_, v_it_109_);
lean_dec(v_inst_106_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toExtHashSet___redArg(lean_object* v_inst_111_, lean_object* v_inst_112_, lean_object* v_inst_113_, lean_object* v_inst_114_, lean_object* v_it_115_){
_start:
{
lean_object* v_toApplicative_116_; lean_object* v_toBind_117_; lean_object* v_toPure_118_; lean_object* v___x_119_; lean_object* v___f_120_; lean_object* v___f_121_; lean_object* v___f_122_; lean_object* v___x_123_; 
v_toApplicative_116_ = lean_ctor_get(v_inst_113_, 0);
lean_inc_ref(v_toApplicative_116_);
v_toBind_117_ = lean_ctor_get(v_inst_113_, 1);
lean_inc_n(v_toBind_117_, 2);
lean_dec_ref(v_inst_113_);
v_toPure_118_ = lean_ctor_get(v_toApplicative_116_, 1);
lean_inc_n(v_toPure_118_, 2);
lean_dec_ref(v_toApplicative_116_);
v___x_119_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__1, &l_Std_IterM_toHashSet___redArg___closed__1_once, _init_l_Std_IterM_toHashSet___redArg___closed__1);
v___f_120_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_120_, 0, v_toBind_117_);
v___f_121_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_121_, 0, v_toPure_118_);
v___f_122_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__2), 8, 5);
lean_closure_set(v___f_122_, 0, v_inst_111_);
lean_closure_set(v___f_122_, 1, v_inst_112_);
lean_closure_set(v___f_122_, 2, v_toPure_118_);
lean_closure_set(v___f_122_, 3, v_toBind_117_);
lean_closure_set(v___f_122_, 4, v___f_121_);
v___x_123_ = lean_apply_6(v_inst_114_, v___f_120_, lean_box(0), lean_box(0), v_it_115_, v___x_119_, v___f_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toExtHashSet(lean_object* v_00_u03b1_124_, lean_object* v_00_u03b2_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_inst_128_, lean_object* v_inst_129_, lean_object* v_m_130_, lean_object* v_inst_131_, lean_object* v_inst_132_, lean_object* v_inst_133_, lean_object* v_it_134_){
_start:
{
lean_object* v_toApplicative_135_; lean_object* v_toBind_136_; lean_object* v_toPure_137_; lean_object* v___x_138_; lean_object* v___f_139_; lean_object* v___f_140_; lean_object* v___f_141_; lean_object* v___x_142_; 
v_toApplicative_135_ = lean_ctor_get(v_inst_131_, 0);
lean_inc_ref(v_toApplicative_135_);
v_toBind_136_ = lean_ctor_get(v_inst_131_, 1);
lean_inc_n(v_toBind_136_, 2);
lean_dec_ref(v_inst_131_);
v_toPure_137_ = lean_ctor_get(v_toApplicative_135_, 1);
lean_inc_n(v_toPure_137_, 2);
lean_dec_ref(v_toApplicative_135_);
v___x_138_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__1, &l_Std_IterM_toHashSet___redArg___closed__1_once, _init_l_Std_IterM_toHashSet___redArg___closed__1);
v___f_139_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_139_, 0, v_toBind_136_);
v___f_140_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_140_, 0, v_toPure_137_);
v___f_141_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__2), 8, 5);
lean_closure_set(v___f_141_, 0, v_inst_126_);
lean_closure_set(v___f_141_, 1, v_inst_127_);
lean_closure_set(v___f_141_, 2, v_toPure_137_);
lean_closure_set(v___f_141_, 3, v_toBind_136_);
lean_closure_set(v___f_141_, 4, v___f_140_);
v___x_142_ = lean_apply_6(v_inst_133_, v___f_139_, lean_box(0), lean_box(0), v_it_134_, v___x_138_, v___f_141_);
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toExtHashSet___boxed(lean_object* v_00_u03b1_143_, lean_object* v_00_u03b2_144_, lean_object* v_inst_145_, lean_object* v_inst_146_, lean_object* v_inst_147_, lean_object* v_inst_148_, lean_object* v_m_149_, lean_object* v_inst_150_, lean_object* v_inst_151_, lean_object* v_inst_152_, lean_object* v_it_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l_Std_IterM_toExtHashSet(v_00_u03b1_143_, v_00_u03b2_144_, v_inst_145_, v_inst_146_, v_inst_147_, v_inst_148_, v_m_149_, v_inst_150_, v_inst_151_, v_inst_152_, v_it_153_);
lean_dec(v_inst_151_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtHashSet___redArg(lean_object* v_inst_155_, lean_object* v_inst_156_, lean_object* v_inst_157_, lean_object* v_inst_158_, lean_object* v_it_159_){
_start:
{
lean_object* v_toApplicative_160_; lean_object* v_toBind_161_; lean_object* v_toPure_162_; lean_object* v___x_163_; lean_object* v___f_164_; lean_object* v___f_165_; lean_object* v___f_166_; lean_object* v___x_167_; 
v_toApplicative_160_ = lean_ctor_get(v_inst_157_, 0);
lean_inc_ref(v_toApplicative_160_);
v_toBind_161_ = lean_ctor_get(v_inst_157_, 1);
lean_inc_n(v_toBind_161_, 2);
lean_dec_ref(v_inst_157_);
v_toPure_162_ = lean_ctor_get(v_toApplicative_160_, 1);
lean_inc_n(v_toPure_162_, 2);
lean_dec_ref(v_toApplicative_160_);
v___x_163_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__1, &l_Std_IterM_toHashSet___redArg___closed__1_once, _init_l_Std_IterM_toHashSet___redArg___closed__1);
v___f_164_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_164_, 0, v_toBind_161_);
v___f_165_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_165_, 0, v_toPure_162_);
v___f_166_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__2), 8, 5);
lean_closure_set(v___f_166_, 0, v_inst_155_);
lean_closure_set(v___f_166_, 1, v_inst_156_);
lean_closure_set(v___f_166_, 2, v_toPure_162_);
lean_closure_set(v___f_166_, 3, v_toBind_161_);
lean_closure_set(v___f_166_, 4, v___f_165_);
v___x_167_ = lean_apply_6(v_inst_158_, v___f_164_, lean_box(0), lean_box(0), v_it_159_, v___x_163_, v___f_166_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtHashSet(lean_object* v_00_u03b1_168_, lean_object* v_00_u03b2_169_, lean_object* v_inst_170_, lean_object* v_inst_171_, lean_object* v_inst_172_, lean_object* v_inst_173_, lean_object* v_m_174_, lean_object* v_inst_175_, lean_object* v_inst_176_, lean_object* v_inst_177_, lean_object* v_inst_178_, lean_object* v_it_179_){
_start:
{
lean_object* v_toApplicative_180_; lean_object* v_toBind_181_; lean_object* v_toPure_182_; lean_object* v___x_183_; lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v___x_187_; 
v_toApplicative_180_ = lean_ctor_get(v_inst_175_, 0);
lean_inc_ref(v_toApplicative_180_);
v_toBind_181_ = lean_ctor_get(v_inst_175_, 1);
lean_inc_n(v_toBind_181_, 2);
lean_dec_ref(v_inst_175_);
v_toPure_182_ = lean_ctor_get(v_toApplicative_180_, 1);
lean_inc_n(v_toPure_182_, 2);
lean_dec_ref(v_toApplicative_180_);
v___x_183_ = lean_obj_once(&l_Std_IterM_toHashSet___redArg___closed__1, &l_Std_IterM_toHashSet___redArg___closed__1_once, _init_l_Std_IterM_toHashSet___redArg___closed__1);
v___f_184_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_184_, 0, v_toBind_181_);
v___f_185_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_185_, 0, v_toPure_182_);
v___f_186_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__2), 8, 5);
lean_closure_set(v___f_186_, 0, v_inst_170_);
lean_closure_set(v___f_186_, 1, v_inst_171_);
lean_closure_set(v___f_186_, 2, v_toPure_182_);
lean_closure_set(v___f_186_, 3, v_toBind_181_);
lean_closure_set(v___f_186_, 4, v___f_185_);
v___x_187_ = lean_apply_6(v_inst_178_, v___f_184_, lean_box(0), lean_box(0), v_it_179_, v___x_183_, v___f_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtHashSet___boxed(lean_object* v_00_u03b1_188_, lean_object* v_00_u03b2_189_, lean_object* v_inst_190_, lean_object* v_inst_191_, lean_object* v_inst_192_, lean_object* v_inst_193_, lean_object* v_m_194_, lean_object* v_inst_195_, lean_object* v_inst_196_, lean_object* v_inst_197_, lean_object* v_inst_198_, lean_object* v_it_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Std_IterM_Total_toExtHashSet(v_00_u03b1_188_, v_00_u03b2_189_, v_inst_190_, v_inst_191_, v_inst_192_, v_inst_193_, v_m_194_, v_inst_195_, v_inst_196_, v_inst_197_, v_inst_198_, v_it_199_);
lean_dec(v_inst_196_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet___redArg___lam__1(lean_object* v_toPure_201_, lean_object* v_____do__lift_202_){
_start:
{
lean_object* v___x_203_; 
v___x_203_ = lean_apply_2(v_toPure_201_, lean_box(0), v_____do__lift_202_);
return v___x_203_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet___redArg___lam__0(lean_object* v_toPure_204_, lean_object* v_toBind_205_, lean_object* v___f_206_, lean_object* v_cmp_207_, lean_object* v_x1_208_, lean_object* v_x2_209_, lean_object* v_x3_210_){
_start:
{
lean_object* v___y_212_; uint8_t v___x_216_; 
lean_inc(v_x3_210_);
lean_inc(v_x1_208_);
lean_inc_ref(v_cmp_207_);
v___x_216_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_207_, v_x1_208_, v_x3_210_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_217_ = lean_box(0);
v___x_218_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_207_, v_x1_208_, v___x_217_, v_x3_210_);
v___y_212_ = v___x_218_;
goto v___jp_211_;
}
else
{
lean_dec(v_x1_208_);
lean_dec_ref(v_cmp_207_);
v___y_212_ = v_x3_210_;
goto v___jp_211_;
}
v___jp_211_:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_213_, 0, v___y_212_);
v___x_214_ = lean_apply_2(v_toPure_204_, lean_box(0), v___x_213_);
v___x_215_ = lean_apply_4(v_toBind_205_, lean_box(0), lean_box(0), v___x_214_, v___f_206_);
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet___redArg(lean_object* v_inst_219_, lean_object* v_inst_220_, lean_object* v_it_221_, lean_object* v_cmp_222_){
_start:
{
lean_object* v_toApplicative_223_; lean_object* v_toBind_224_; lean_object* v_toPure_225_; lean_object* v___x_226_; lean_object* v___f_227_; lean_object* v___f_228_; lean_object* v___f_229_; lean_object* v___x_230_; 
v_toApplicative_223_ = lean_ctor_get(v_inst_219_, 0);
lean_inc_ref(v_toApplicative_223_);
v_toBind_224_ = lean_ctor_get(v_inst_219_, 1);
lean_inc_n(v_toBind_224_, 2);
lean_dec_ref(v_inst_219_);
v_toPure_225_ = lean_ctor_get(v_toApplicative_223_, 1);
lean_inc_n(v_toPure_225_, 2);
lean_dec_ref(v_toApplicative_223_);
v___x_226_ = lean_box(1);
v___f_227_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_227_, 0, v_toBind_224_);
v___f_228_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_228_, 0, v_toPure_225_);
v___f_229_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__0), 7, 4);
lean_closure_set(v___f_229_, 0, v_toPure_225_);
lean_closure_set(v___f_229_, 1, v_toBind_224_);
lean_closure_set(v___f_229_, 2, v___f_228_);
lean_closure_set(v___f_229_, 3, v_cmp_222_);
v___x_230_ = lean_apply_6(v_inst_220_, v___f_227_, lean_box(0), lean_box(0), v_it_221_, v___x_226_, v___f_229_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet(lean_object* v_00_u03b1_231_, lean_object* v_00_u03b2_232_, lean_object* v_m_233_, lean_object* v_inst_234_, lean_object* v_inst_235_, lean_object* v_inst_236_, lean_object* v_it_237_, lean_object* v_cmp_238_){
_start:
{
lean_object* v_toApplicative_239_; lean_object* v_toBind_240_; lean_object* v_toPure_241_; lean_object* v___x_242_; lean_object* v___f_243_; lean_object* v___f_244_; lean_object* v___f_245_; lean_object* v___x_246_; 
v_toApplicative_239_ = lean_ctor_get(v_inst_234_, 0);
lean_inc_ref(v_toApplicative_239_);
v_toBind_240_ = lean_ctor_get(v_inst_234_, 1);
lean_inc_n(v_toBind_240_, 2);
lean_dec_ref(v_inst_234_);
v_toPure_241_ = lean_ctor_get(v_toApplicative_239_, 1);
lean_inc_n(v_toPure_241_, 2);
lean_dec_ref(v_toApplicative_239_);
v___x_242_ = lean_box(1);
v___f_243_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_243_, 0, v_toBind_240_);
v___f_244_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_244_, 0, v_toPure_241_);
v___f_245_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__0), 7, 4);
lean_closure_set(v___f_245_, 0, v_toPure_241_);
lean_closure_set(v___f_245_, 1, v_toBind_240_);
lean_closure_set(v___f_245_, 2, v___f_244_);
lean_closure_set(v___f_245_, 3, v_cmp_238_);
v___x_246_ = lean_apply_6(v_inst_236_, v___f_243_, lean_box(0), lean_box(0), v_it_237_, v___x_242_, v___f_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toTreeSet___boxed(lean_object* v_00_u03b1_247_, lean_object* v_00_u03b2_248_, lean_object* v_m_249_, lean_object* v_inst_250_, lean_object* v_inst_251_, lean_object* v_inst_252_, lean_object* v_it_253_, lean_object* v_cmp_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l_Std_IterM_toTreeSet(v_00_u03b1_247_, v_00_u03b2_248_, v_m_249_, v_inst_250_, v_inst_251_, v_inst_252_, v_it_253_, v_cmp_254_);
lean_dec(v_inst_251_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toTreeSet___redArg(lean_object* v_inst_256_, lean_object* v_inst_257_, lean_object* v_it_258_, lean_object* v_cmp_259_){
_start:
{
lean_object* v_toApplicative_260_; lean_object* v_toBind_261_; lean_object* v_toPure_262_; lean_object* v___x_263_; lean_object* v___f_264_; lean_object* v___f_265_; lean_object* v___f_266_; lean_object* v___x_267_; 
v_toApplicative_260_ = lean_ctor_get(v_inst_256_, 0);
lean_inc_ref(v_toApplicative_260_);
v_toBind_261_ = lean_ctor_get(v_inst_256_, 1);
lean_inc_n(v_toBind_261_, 2);
lean_dec_ref(v_inst_256_);
v_toPure_262_ = lean_ctor_get(v_toApplicative_260_, 1);
lean_inc_n(v_toPure_262_, 2);
lean_dec_ref(v_toApplicative_260_);
v___x_263_ = lean_box(1);
v___f_264_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_264_, 0, v_toBind_261_);
v___f_265_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_265_, 0, v_toPure_262_);
v___f_266_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__0), 7, 4);
lean_closure_set(v___f_266_, 0, v_toPure_262_);
lean_closure_set(v___f_266_, 1, v_toBind_261_);
lean_closure_set(v___f_266_, 2, v___f_265_);
lean_closure_set(v___f_266_, 3, v_cmp_259_);
v___x_267_ = lean_apply_6(v_inst_257_, v___f_264_, lean_box(0), lean_box(0), v_it_258_, v___x_263_, v___f_266_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toTreeSet(lean_object* v_00_u03b1_268_, lean_object* v_00_u03b2_269_, lean_object* v_m_270_, lean_object* v_inst_271_, lean_object* v_inst_272_, lean_object* v_inst_273_, lean_object* v_inst_274_, lean_object* v_it_275_, lean_object* v_cmp_276_){
_start:
{
lean_object* v_toApplicative_277_; lean_object* v_toBind_278_; lean_object* v_toPure_279_; lean_object* v___x_280_; lean_object* v___f_281_; lean_object* v___f_282_; lean_object* v___f_283_; lean_object* v___x_284_; 
v_toApplicative_277_ = lean_ctor_get(v_inst_271_, 0);
lean_inc_ref(v_toApplicative_277_);
v_toBind_278_ = lean_ctor_get(v_inst_271_, 1);
lean_inc_n(v_toBind_278_, 2);
lean_dec_ref(v_inst_271_);
v_toPure_279_ = lean_ctor_get(v_toApplicative_277_, 1);
lean_inc_n(v_toPure_279_, 2);
lean_dec_ref(v_toApplicative_277_);
v___x_280_ = lean_box(1);
v___f_281_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_281_, 0, v_toBind_278_);
v___f_282_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_282_, 0, v_toPure_279_);
v___f_283_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__0), 7, 4);
lean_closure_set(v___f_283_, 0, v_toPure_279_);
lean_closure_set(v___f_283_, 1, v_toBind_278_);
lean_closure_set(v___f_283_, 2, v___f_282_);
lean_closure_set(v___f_283_, 3, v_cmp_276_);
v___x_284_ = lean_apply_6(v_inst_274_, v___f_281_, lean_box(0), lean_box(0), v_it_275_, v___x_280_, v___f_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toTreeSet___boxed(lean_object* v_00_u03b1_285_, lean_object* v_00_u03b2_286_, lean_object* v_m_287_, lean_object* v_inst_288_, lean_object* v_inst_289_, lean_object* v_inst_290_, lean_object* v_inst_291_, lean_object* v_it_292_, lean_object* v_cmp_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l_Std_IterM_Total_toTreeSet(v_00_u03b1_285_, v_00_u03b2_286_, v_m_287_, v_inst_288_, v_inst_289_, v_inst_290_, v_inst_291_, v_it_292_, v_cmp_293_);
lean_dec(v_inst_289_);
return v_res_294_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__12(void){
_start:
{
lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_321_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__10));
v___x_322_ = l_Lean_mkAtom(v___x_321_);
return v___x_322_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__13(void){
_start:
{
lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_323_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__12, &l_Std_IterM_toExtTreeSet___auto__1___closed__12_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__12);
v___x_324_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__5));
v___x_325_ = lean_array_push(v___x_324_, v___x_323_);
return v___x_325_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__18(void){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_338_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__17));
v___x_339_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__13, &l_Std_IterM_toExtTreeSet___auto__1___closed__13_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__13);
v___x_340_ = lean_array_push(v___x_339_, v___x_338_);
return v___x_340_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__19(void){
_start:
{
lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_341_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__18, &l_Std_IterM_toExtTreeSet___auto__1___closed__18_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__18);
v___x_342_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__11));
v___x_343_ = lean_box(2);
v___x_344_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
lean_ctor_set(v___x_344_, 1, v___x_342_);
lean_ctor_set(v___x_344_, 2, v___x_341_);
return v___x_344_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__20(void){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_345_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__19, &l_Std_IterM_toExtTreeSet___auto__1___closed__19_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__19);
v___x_346_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__5));
v___x_347_ = lean_array_push(v___x_346_, v___x_345_);
return v___x_347_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__21(void){
_start:
{
lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_348_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__20, &l_Std_IterM_toExtTreeSet___auto__1___closed__20_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__20);
v___x_349_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__9));
v___x_350_ = lean_box(2);
v___x_351_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_351_, 0, v___x_350_);
lean_ctor_set(v___x_351_, 1, v___x_349_);
lean_ctor_set(v___x_351_, 2, v___x_348_);
return v___x_351_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__22(void){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_352_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__21, &l_Std_IterM_toExtTreeSet___auto__1___closed__21_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__21);
v___x_353_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__5));
v___x_354_ = lean_array_push(v___x_353_, v___x_352_);
return v___x_354_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__23(void){
_start:
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_355_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__22, &l_Std_IterM_toExtTreeSet___auto__1___closed__22_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__22);
v___x_356_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__7));
v___x_357_ = lean_box(2);
v___x_358_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_358_, 0, v___x_357_);
lean_ctor_set(v___x_358_, 1, v___x_356_);
lean_ctor_set(v___x_358_, 2, v___x_355_);
return v___x_358_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__24(void){
_start:
{
lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_359_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__23, &l_Std_IterM_toExtTreeSet___auto__1___closed__23_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__23);
v___x_360_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__5));
v___x_361_ = lean_array_push(v___x_360_, v___x_359_);
return v___x_361_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1___closed__25(void){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_362_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__24, &l_Std_IterM_toExtTreeSet___auto__1___closed__24_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__24);
v___x_363_ = ((lean_object*)(l_Std_IterM_toExtTreeSet___auto__1___closed__4));
v___x_364_ = lean_box(2);
v___x_365_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_365_, 0, v___x_364_);
lean_ctor_set(v___x_365_, 1, v___x_363_);
lean_ctor_set(v___x_365_, 2, v___x_362_);
return v___x_365_;
}
}
static lean_object* _init_l_Std_IterM_toExtTreeSet___auto__1(void){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__25, &l_Std_IterM_toExtTreeSet___auto__1___closed__25_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__25);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toExtTreeSet___redArg(lean_object* v_inst_367_, lean_object* v_inst_368_, lean_object* v_it_369_, lean_object* v_cmp_370_){
_start:
{
lean_object* v_toApplicative_371_; lean_object* v_toBind_372_; lean_object* v_toPure_373_; lean_object* v___x_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___x_378_; 
v_toApplicative_371_ = lean_ctor_get(v_inst_367_, 0);
lean_inc_ref(v_toApplicative_371_);
v_toBind_372_ = lean_ctor_get(v_inst_367_, 1);
lean_inc_n(v_toBind_372_, 2);
lean_dec_ref(v_inst_367_);
v_toPure_373_ = lean_ctor_get(v_toApplicative_371_, 1);
lean_inc_n(v_toPure_373_, 2);
lean_dec_ref(v_toApplicative_371_);
v___x_374_ = lean_box(1);
v___f_375_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_375_, 0, v_toBind_372_);
v___f_376_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_376_, 0, v_toPure_373_);
v___f_377_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__0), 7, 4);
lean_closure_set(v___f_377_, 0, v_toPure_373_);
lean_closure_set(v___f_377_, 1, v_toBind_372_);
lean_closure_set(v___f_377_, 2, v___f_376_);
lean_closure_set(v___f_377_, 3, v_cmp_370_);
v___x_378_ = lean_apply_6(v_inst_368_, v___f_375_, lean_box(0), lean_box(0), v_it_369_, v___x_374_, v___f_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toExtTreeSet(lean_object* v_00_u03b1_379_, lean_object* v_00_u03b2_380_, lean_object* v_m_381_, lean_object* v_inst_382_, lean_object* v_inst_383_, lean_object* v_inst_384_, lean_object* v_it_385_, lean_object* v_cmp_386_, lean_object* v_inst_387_){
_start:
{
lean_object* v_toApplicative_388_; lean_object* v_toBind_389_; lean_object* v_toPure_390_; lean_object* v___x_391_; lean_object* v___f_392_; lean_object* v___f_393_; lean_object* v___f_394_; lean_object* v___x_395_; 
v_toApplicative_388_ = lean_ctor_get(v_inst_382_, 0);
lean_inc_ref(v_toApplicative_388_);
v_toBind_389_ = lean_ctor_get(v_inst_382_, 1);
lean_inc_n(v_toBind_389_, 2);
lean_dec_ref(v_inst_382_);
v_toPure_390_ = lean_ctor_get(v_toApplicative_388_, 1);
lean_inc_n(v_toPure_390_, 2);
lean_dec_ref(v_toApplicative_388_);
v___x_391_ = lean_box(1);
v___f_392_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_392_, 0, v_toBind_389_);
v___f_393_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_393_, 0, v_toPure_390_);
v___f_394_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__0), 7, 4);
lean_closure_set(v___f_394_, 0, v_toPure_390_);
lean_closure_set(v___f_394_, 1, v_toBind_389_);
lean_closure_set(v___f_394_, 2, v___f_393_);
lean_closure_set(v___f_394_, 3, v_cmp_386_);
v___x_395_ = lean_apply_6(v_inst_384_, v___f_392_, lean_box(0), lean_box(0), v_it_385_, v___x_391_, v___f_394_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_toExtTreeSet___boxed(lean_object* v_00_u03b1_396_, lean_object* v_00_u03b2_397_, lean_object* v_m_398_, lean_object* v_inst_399_, lean_object* v_inst_400_, lean_object* v_inst_401_, lean_object* v_it_402_, lean_object* v_cmp_403_, lean_object* v_inst_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Std_IterM_toExtTreeSet(v_00_u03b1_396_, v_00_u03b2_397_, v_m_398_, v_inst_399_, v_inst_400_, v_inst_401_, v_it_402_, v_cmp_403_, v_inst_404_);
lean_dec(v_inst_400_);
return v_res_405_;
}
}
static lean_object* _init_l_Std_IterM_Total_toExtTreeSet___auto__1(void){
_start:
{
lean_object* v___x_406_; 
v___x_406_ = lean_obj_once(&l_Std_IterM_toExtTreeSet___auto__1___closed__25, &l_Std_IterM_toExtTreeSet___auto__1___closed__25_once, _init_l_Std_IterM_toExtTreeSet___auto__1___closed__25);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtTreeSet___redArg(lean_object* v_inst_407_, lean_object* v_inst_408_, lean_object* v_it_409_, lean_object* v_cmp_410_){
_start:
{
lean_object* v_toApplicative_411_; lean_object* v_toBind_412_; lean_object* v_toPure_413_; lean_object* v___x_414_; lean_object* v___f_415_; lean_object* v___f_416_; lean_object* v___f_417_; lean_object* v___x_418_; 
v_toApplicative_411_ = lean_ctor_get(v_inst_407_, 0);
lean_inc_ref(v_toApplicative_411_);
v_toBind_412_ = lean_ctor_get(v_inst_407_, 1);
lean_inc_n(v_toBind_412_, 2);
lean_dec_ref(v_inst_407_);
v_toPure_413_ = lean_ctor_get(v_toApplicative_411_, 1);
lean_inc_n(v_toPure_413_, 2);
lean_dec_ref(v_toApplicative_411_);
v___x_414_ = lean_box(1);
v___f_415_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_415_, 0, v_toBind_412_);
v___f_416_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_416_, 0, v_toPure_413_);
v___f_417_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__0), 7, 4);
lean_closure_set(v___f_417_, 0, v_toPure_413_);
lean_closure_set(v___f_417_, 1, v_toBind_412_);
lean_closure_set(v___f_417_, 2, v___f_416_);
lean_closure_set(v___f_417_, 3, v_cmp_410_);
v___x_418_ = lean_apply_6(v_inst_408_, v___f_415_, lean_box(0), lean_box(0), v_it_409_, v___x_414_, v___f_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtTreeSet(lean_object* v_00_u03b1_419_, lean_object* v_00_u03b2_420_, lean_object* v_m_421_, lean_object* v_inst_422_, lean_object* v_inst_423_, lean_object* v_inst_424_, lean_object* v_inst_425_, lean_object* v_it_426_, lean_object* v_cmp_427_, lean_object* v_inst_428_){
_start:
{
lean_object* v_toApplicative_429_; lean_object* v_toBind_430_; lean_object* v_toPure_431_; lean_object* v___x_432_; lean_object* v___f_433_; lean_object* v___f_434_; lean_object* v___f_435_; lean_object* v___x_436_; 
v_toApplicative_429_ = lean_ctor_get(v_inst_422_, 0);
lean_inc_ref(v_toApplicative_429_);
v_toBind_430_ = lean_ctor_get(v_inst_422_, 1);
lean_inc_n(v_toBind_430_, 2);
lean_dec_ref(v_inst_422_);
v_toPure_431_ = lean_ctor_get(v_toApplicative_429_, 1);
lean_inc_n(v_toPure_431_, 2);
lean_dec_ref(v_toApplicative_429_);
v___x_432_ = lean_box(1);
v___f_433_ = lean_alloc_closure((void*)(l_Std_IterM_toHashSet___redArg___lam__0), 5, 1);
lean_closure_set(v___f_433_, 0, v_toBind_430_);
v___f_434_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__1), 2, 1);
lean_closure_set(v___f_434_, 0, v_toPure_431_);
v___f_435_ = lean_alloc_closure((void*)(l_Std_IterM_toTreeSet___redArg___lam__0), 7, 4);
lean_closure_set(v___f_435_, 0, v_toPure_431_);
lean_closure_set(v___f_435_, 1, v_toBind_430_);
lean_closure_set(v___f_435_, 2, v___f_434_);
lean_closure_set(v___f_435_, 3, v_cmp_427_);
v___x_436_ = lean_apply_6(v_inst_425_, v___f_433_, lean_box(0), lean_box(0), v_it_426_, v___x_432_, v___f_435_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Std_IterM_Total_toExtTreeSet___boxed(lean_object* v_00_u03b1_437_, lean_object* v_00_u03b2_438_, lean_object* v_m_439_, lean_object* v_inst_440_, lean_object* v_inst_441_, lean_object* v_inst_442_, lean_object* v_inst_443_, lean_object* v_it_444_, lean_object* v_cmp_445_, lean_object* v_inst_446_){
_start:
{
lean_object* v_res_447_; 
v_res_447_ = l_Std_IterM_Total_toExtTreeSet(v_00_u03b1_437_, v_00_u03b2_438_, v_m_439_, v_inst_440_, v_inst_441_, v_inst_442_, v_inst_443_, v_it_444_, v_cmp_445_, v_inst_446_);
lean_dec(v_inst_441_);
return v_res_447_;
}
}
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_ExtHashSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_TreeSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_ExtTreeSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_Iterators_Consumers_Monadic_Set(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_ExtHashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_ExtTreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_Iterators_Consumers_Monadic_Set(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_IterM_toExtTreeSet___auto__1 = _init_l_Std_IterM_toExtTreeSet___auto__1();
lean_mark_persistent(l_Std_IterM_toExtTreeSet___auto__1);
l_Std_IterM_Total_toExtTreeSet___auto__1 = _init_l_Std_IterM_Total_toExtTreeSet___auto__1();
lean_mark_persistent(l_Std_IterM_Total_toExtTreeSet___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_ExtHashSet_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_TreeSet_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_ExtTreeSet_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_Iterators_Consumers_Monadic_Set(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_ExtHashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_ExtTreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_Iterators_Consumers_Monadic_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_Iterators_Consumers_Monadic_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_Iterators_Consumers_Monadic_Set(builtin);
}
#ifdef __cplusplus
}
#endif
