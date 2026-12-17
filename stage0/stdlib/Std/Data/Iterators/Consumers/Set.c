// Lean compiler output
// Module: Std.Data.Iterators.Consumers.Set
// Imports: public import Std.Data.Iterators.Consumers.Monadic.Set public import Init.Data.Iterators.Consumers.Total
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Iter_toHashSet___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Iter_toHashSet___redArg___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Iter_toHashSet___redArg___closed__0 = (const lean_object*)&l_Std_Iter_toHashSet___redArg___closed__0_value;
static lean_once_cell_t l_Std_Iter_toHashSet___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toHashSet___redArg___closed__1;
static lean_once_cell_t l_Std_Iter_toHashSet___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toHashSet___redArg___closed__2;
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toHashSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toHashSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toHashSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toExtHashSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toExtHashSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toExtHashSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtHashSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtHashSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtHashSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Iter_toTreeSet___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__0 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__0_value;
static const lean_string_object l_Std_Iter_toTreeSet___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__1 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__1_value;
static const lean_string_object l_Std_Iter_toTreeSet___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__2 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__2_value;
static const lean_string_object l_Std_Iter_toTreeSet___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__3 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__3_value;
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__4 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__4_value;
static const lean_array_object l_Std_Iter_toTreeSet___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__5 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__5_value;
static const lean_string_object l_Std_Iter_toTreeSet___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__6 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__6_value;
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__7 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__7_value;
static const lean_string_object l_Std_Iter_toTreeSet___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__8 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__8_value;
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__9 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__9_value;
static const lean_string_object l_Std_Iter_toTreeSet___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__10 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__10_value;
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__11 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__11_value;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__12;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__13;
static const lean_string_object l_Std_Iter_toTreeSet___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "compare"};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__14 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__14_value;
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__15 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__15_value;
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(109, 41, 149, 169, 79, 76, 232, 231)}};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__16 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__16_value;
static const lean_ctor_object l_Std_Iter_toTreeSet___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__15_value),((lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Iter_toTreeSet___auto__1___closed__17 = (const lean_object*)&l_Std_Iter_toTreeSet___auto__1___closed__17_value;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__18;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__19;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__20;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__21;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__22;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__23;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__24;
static lean_once_cell_t l_Std_Iter_toTreeSet___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Iter_toTreeSet___auto__1___closed__25;
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toTreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_Iter_Total_toTreeSet___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toTreeSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toTreeSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toExtTreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_Iter_toExtTreeSet___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toExtTreeSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toExtTreeSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtTreeSet___auto__1;
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtTreeSet___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtTreeSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtTreeSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet___redArg___lam__0(lean_object* v_x_1_, lean_object* v_x_2_, lean_object* v_f_3_, lean_object* v_x_4_){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = lean_apply_1(v_f_3_, v_x_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet___redArg___lam__1(lean_object* v_inst_6_, lean_object* v_inst_7_, lean_object* v_x1_8_, lean_object* v_x2_9_, lean_object* v_x3_10_){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = lean_box(0);
v___x_12_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_6_, v_inst_7_, v_x3_10_, v_x1_8_, v___x_11_);
v___x_13_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_13_, 0, v___x_12_);
return v___x_13_;
}
}
static lean_object* _init_l_Std_Iter_toHashSet___redArg___closed__1(void){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_15_ = lean_box(0);
v___x_16_ = lean_unsigned_to_nat(16u);
v___x_17_ = lean_mk_array(v___x_16_, v___x_15_);
return v___x_17_;
}
}
static lean_object* _init_l_Std_Iter_toHashSet___redArg___closed__2(void){
_start:
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_18_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__1, &l_Std_Iter_toHashSet___redArg___closed__1_once, _init_l_Std_Iter_toHashSet___redArg___closed__1);
v___x_19_ = lean_unsigned_to_nat(0u);
v___x_20_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_20_, 0, v___x_19_);
lean_ctor_set(v___x_20_, 1, v___x_18_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet___redArg(lean_object* v_inst_21_, lean_object* v_inst_22_, lean_object* v_inst_23_, lean_object* v_it_24_){
_start:
{
lean_object* v___f_25_; lean_object* v___f_26_; lean_object* v___x_27_; lean_object* v___x_28_; 
v___f_25_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_26_ = lean_alloc_closure((void*)(l_Std_Iter_toHashSet___redArg___lam__1), 5, 2);
lean_closure_set(v___f_26_, 0, v_inst_21_);
lean_closure_set(v___f_26_, 1, v_inst_22_);
v___x_27_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__2, &l_Std_Iter_toHashSet___redArg___closed__2_once, _init_l_Std_Iter_toHashSet___redArg___closed__2);
v___x_28_ = lean_apply_6(v_inst_23_, v___f_25_, lean_box(0), lean_box(0), v_it_24_, v___x_27_, v___f_26_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet(lean_object* v_00_u03b1_29_, lean_object* v_00_u03b2_30_, lean_object* v_inst_31_, lean_object* v_inst_32_, lean_object* v_inst_33_, lean_object* v_inst_34_, lean_object* v_it_35_){
_start:
{
lean_object* v___f_36_; lean_object* v___f_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
v___f_36_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_37_ = lean_alloc_closure((void*)(l_Std_Iter_toHashSet___redArg___lam__1), 5, 2);
lean_closure_set(v___f_37_, 0, v_inst_31_);
lean_closure_set(v___f_37_, 1, v_inst_32_);
v___x_38_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__2, &l_Std_Iter_toHashSet___redArg___closed__2_once, _init_l_Std_Iter_toHashSet___redArg___closed__2);
v___x_39_ = lean_apply_6(v_inst_34_, v___f_36_, lean_box(0), lean_box(0), v_it_35_, v___x_38_, v___f_37_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toHashSet___boxed(lean_object* v_00_u03b1_40_, lean_object* v_00_u03b2_41_, lean_object* v_inst_42_, lean_object* v_inst_43_, lean_object* v_inst_44_, lean_object* v_inst_45_, lean_object* v_it_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Std_Iter_toHashSet(v_00_u03b1_40_, v_00_u03b2_41_, v_inst_42_, v_inst_43_, v_inst_44_, v_inst_45_, v_it_46_);
lean_dec(v_inst_44_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toHashSet___redArg(lean_object* v_inst_48_, lean_object* v_inst_49_, lean_object* v_inst_50_, lean_object* v_it_51_){
_start:
{
lean_object* v___f_52_; lean_object* v___f_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___f_52_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_53_ = lean_alloc_closure((void*)(l_Std_Iter_toHashSet___redArg___lam__1), 5, 2);
lean_closure_set(v___f_53_, 0, v_inst_48_);
lean_closure_set(v___f_53_, 1, v_inst_49_);
v___x_54_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__2, &l_Std_Iter_toHashSet___redArg___closed__2_once, _init_l_Std_Iter_toHashSet___redArg___closed__2);
v___x_55_ = lean_apply_6(v_inst_50_, v___f_52_, lean_box(0), lean_box(0), v_it_51_, v___x_54_, v___f_53_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toHashSet(lean_object* v_00_u03b1_56_, lean_object* v_00_u03b2_57_, lean_object* v_inst_58_, lean_object* v_inst_59_, lean_object* v_inst_60_, lean_object* v_inst_61_, lean_object* v_inst_62_, lean_object* v_it_63_){
_start:
{
lean_object* v___f_64_; lean_object* v___f_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___f_64_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_65_ = lean_alloc_closure((void*)(l_Std_Iter_toHashSet___redArg___lam__1), 5, 2);
lean_closure_set(v___f_65_, 0, v_inst_58_);
lean_closure_set(v___f_65_, 1, v_inst_59_);
v___x_66_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__2, &l_Std_Iter_toHashSet___redArg___closed__2_once, _init_l_Std_Iter_toHashSet___redArg___closed__2);
v___x_67_ = lean_apply_6(v_inst_62_, v___f_64_, lean_box(0), lean_box(0), v_it_63_, v___x_66_, v___f_65_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toHashSet___boxed(lean_object* v_00_u03b1_68_, lean_object* v_00_u03b2_69_, lean_object* v_inst_70_, lean_object* v_inst_71_, lean_object* v_inst_72_, lean_object* v_inst_73_, lean_object* v_inst_74_, lean_object* v_it_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l_Std_Iter_Total_toHashSet(v_00_u03b1_68_, v_00_u03b2_69_, v_inst_70_, v_inst_71_, v_inst_72_, v_inst_73_, v_inst_74_, v_it_75_);
lean_dec(v_inst_72_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toExtHashSet___redArg(lean_object* v_inst_77_, lean_object* v_inst_78_, lean_object* v_inst_79_, lean_object* v_it_80_){
_start:
{
lean_object* v___f_81_; lean_object* v___f_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___f_81_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_82_ = lean_alloc_closure((void*)(l_Std_Iter_toHashSet___redArg___lam__1), 5, 2);
lean_closure_set(v___f_82_, 0, v_inst_77_);
lean_closure_set(v___f_82_, 1, v_inst_78_);
v___x_83_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__2, &l_Std_Iter_toHashSet___redArg___closed__2_once, _init_l_Std_Iter_toHashSet___redArg___closed__2);
v___x_84_ = lean_apply_6(v_inst_79_, v___f_81_, lean_box(0), lean_box(0), v_it_80_, v___x_83_, v___f_82_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toExtHashSet(lean_object* v_00_u03b1_85_, lean_object* v_00_u03b2_86_, lean_object* v_inst_87_, lean_object* v_inst_88_, lean_object* v_inst_89_, lean_object* v_inst_90_, lean_object* v_inst_91_, lean_object* v_inst_92_, lean_object* v_it_93_){
_start:
{
lean_object* v___f_94_; lean_object* v___f_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v___f_94_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_95_ = lean_alloc_closure((void*)(l_Std_Iter_toHashSet___redArg___lam__1), 5, 2);
lean_closure_set(v___f_95_, 0, v_inst_87_);
lean_closure_set(v___f_95_, 1, v_inst_88_);
v___x_96_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__2, &l_Std_Iter_toHashSet___redArg___closed__2_once, _init_l_Std_Iter_toHashSet___redArg___closed__2);
v___x_97_ = lean_apply_6(v_inst_92_, v___f_94_, lean_box(0), lean_box(0), v_it_93_, v___x_96_, v___f_95_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toExtHashSet___boxed(lean_object* v_00_u03b1_98_, lean_object* v_00_u03b2_99_, lean_object* v_inst_100_, lean_object* v_inst_101_, lean_object* v_inst_102_, lean_object* v_inst_103_, lean_object* v_inst_104_, lean_object* v_inst_105_, lean_object* v_it_106_){
_start:
{
lean_object* v_res_107_; 
v_res_107_ = l_Std_Iter_toExtHashSet(v_00_u03b1_98_, v_00_u03b2_99_, v_inst_100_, v_inst_101_, v_inst_102_, v_inst_103_, v_inst_104_, v_inst_105_, v_it_106_);
lean_dec(v_inst_104_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtHashSet___redArg(lean_object* v_inst_108_, lean_object* v_inst_109_, lean_object* v_inst_110_, lean_object* v_it_111_){
_start:
{
lean_object* v___f_112_; lean_object* v___f_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v___f_112_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_113_ = lean_alloc_closure((void*)(l_Std_Iter_toHashSet___redArg___lam__1), 5, 2);
lean_closure_set(v___f_113_, 0, v_inst_108_);
lean_closure_set(v___f_113_, 1, v_inst_109_);
v___x_114_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__2, &l_Std_Iter_toHashSet___redArg___closed__2_once, _init_l_Std_Iter_toHashSet___redArg___closed__2);
v___x_115_ = lean_apply_6(v_inst_110_, v___f_112_, lean_box(0), lean_box(0), v_it_111_, v___x_114_, v___f_113_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtHashSet(lean_object* v_00_u03b1_116_, lean_object* v_00_u03b2_117_, lean_object* v_inst_118_, lean_object* v_inst_119_, lean_object* v_inst_120_, lean_object* v_inst_121_, lean_object* v_inst_122_, lean_object* v_inst_123_, lean_object* v_inst_124_, lean_object* v_it_125_){
_start:
{
lean_object* v___f_126_; lean_object* v___f_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v___f_126_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_127_ = lean_alloc_closure((void*)(l_Std_Iter_toHashSet___redArg___lam__1), 5, 2);
lean_closure_set(v___f_127_, 0, v_inst_118_);
lean_closure_set(v___f_127_, 1, v_inst_119_);
v___x_128_ = lean_obj_once(&l_Std_Iter_toHashSet___redArg___closed__2, &l_Std_Iter_toHashSet___redArg___closed__2_once, _init_l_Std_Iter_toHashSet___redArg___closed__2);
v___x_129_ = lean_apply_6(v_inst_124_, v___f_126_, lean_box(0), lean_box(0), v_it_125_, v___x_128_, v___f_127_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtHashSet___boxed(lean_object* v_00_u03b1_130_, lean_object* v_00_u03b2_131_, lean_object* v_inst_132_, lean_object* v_inst_133_, lean_object* v_inst_134_, lean_object* v_inst_135_, lean_object* v_inst_136_, lean_object* v_inst_137_, lean_object* v_inst_138_, lean_object* v_it_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Std_Iter_Total_toExtHashSet(v_00_u03b1_130_, v_00_u03b2_131_, v_inst_132_, v_inst_133_, v_inst_134_, v_inst_135_, v_inst_136_, v_inst_137_, v_inst_138_, v_it_139_);
lean_dec(v_inst_136_);
return v_res_140_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__12(void){
_start:
{
lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_167_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__10));
v___x_168_ = l_Lean_mkAtom(v___x_167_);
return v___x_168_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__13(void){
_start:
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_169_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__12, &l_Std_Iter_toTreeSet___auto__1___closed__12_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__12);
v___x_170_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__5));
v___x_171_ = lean_array_push(v___x_170_, v___x_169_);
return v___x_171_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__18(void){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_184_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__17));
v___x_185_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__13, &l_Std_Iter_toTreeSet___auto__1___closed__13_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__13);
v___x_186_ = lean_array_push(v___x_185_, v___x_184_);
return v___x_186_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__19(void){
_start:
{
lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_187_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__18, &l_Std_Iter_toTreeSet___auto__1___closed__18_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__18);
v___x_188_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__11));
v___x_189_ = lean_box(2);
v___x_190_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_190_, 0, v___x_189_);
lean_ctor_set(v___x_190_, 1, v___x_188_);
lean_ctor_set(v___x_190_, 2, v___x_187_);
return v___x_190_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__20(void){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_191_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__19, &l_Std_Iter_toTreeSet___auto__1___closed__19_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__19);
v___x_192_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__5));
v___x_193_ = lean_array_push(v___x_192_, v___x_191_);
return v___x_193_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__21(void){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_194_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__20, &l_Std_Iter_toTreeSet___auto__1___closed__20_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__20);
v___x_195_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__9));
v___x_196_ = lean_box(2);
v___x_197_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_197_, 0, v___x_196_);
lean_ctor_set(v___x_197_, 1, v___x_195_);
lean_ctor_set(v___x_197_, 2, v___x_194_);
return v___x_197_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__22(void){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_198_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__21, &l_Std_Iter_toTreeSet___auto__1___closed__21_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__21);
v___x_199_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__5));
v___x_200_ = lean_array_push(v___x_199_, v___x_198_);
return v___x_200_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__23(void){
_start:
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_201_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__22, &l_Std_Iter_toTreeSet___auto__1___closed__22_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__22);
v___x_202_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__7));
v___x_203_ = lean_box(2);
v___x_204_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_204_, 0, v___x_203_);
lean_ctor_set(v___x_204_, 1, v___x_202_);
lean_ctor_set(v___x_204_, 2, v___x_201_);
return v___x_204_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__24(void){
_start:
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; 
v___x_205_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__23, &l_Std_Iter_toTreeSet___auto__1___closed__23_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__23);
v___x_206_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__5));
v___x_207_ = lean_array_push(v___x_206_, v___x_205_);
return v___x_207_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1___closed__25(void){
_start:
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_208_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__24, &l_Std_Iter_toTreeSet___auto__1___closed__24_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__24);
v___x_209_ = ((lean_object*)(l_Std_Iter_toTreeSet___auto__1___closed__4));
v___x_210_ = lean_box(2);
v___x_211_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_211_, 0, v___x_210_);
lean_ctor_set(v___x_211_, 1, v___x_209_);
lean_ctor_set(v___x_211_, 2, v___x_208_);
return v___x_211_;
}
}
static lean_object* _init_l_Std_Iter_toTreeSet___auto__1(void){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__25, &l_Std_Iter_toTreeSet___auto__1___closed__25_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__25);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet___redArg___lam__1(lean_object* v_cmp_213_, lean_object* v_x1_214_, lean_object* v_x2_215_, lean_object* v_x3_216_){
_start:
{
uint8_t v___x_217_; 
lean_inc(v_x3_216_);
lean_inc(v_x1_214_);
lean_inc_ref(v_cmp_213_);
v___x_217_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_cmp_213_, v_x1_214_, v_x3_216_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_218_ = lean_box(0);
v___x_219_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v_cmp_213_, v_x1_214_, v___x_218_, v_x3_216_);
v___x_220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
return v___x_220_;
}
else
{
lean_object* v___x_221_; 
lean_dec(v_x1_214_);
lean_dec_ref(v_cmp_213_);
v___x_221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_221_, 0, v_x3_216_);
return v___x_221_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet___redArg(lean_object* v_inst_222_, lean_object* v_it_223_, lean_object* v_cmp_224_){
_start:
{
lean_object* v___f_225_; lean_object* v___f_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v___f_225_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_226_ = lean_alloc_closure((void*)(l_Std_Iter_toTreeSet___redArg___lam__1), 4, 1);
lean_closure_set(v___f_226_, 0, v_cmp_224_);
v___x_227_ = lean_box(1);
v___x_228_ = lean_apply_6(v_inst_222_, v___f_225_, lean_box(0), lean_box(0), v_it_223_, v___x_227_, v___f_226_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet(lean_object* v_00_u03b1_229_, lean_object* v_00_u03b2_230_, lean_object* v_inst_231_, lean_object* v_inst_232_, lean_object* v_it_233_, lean_object* v_cmp_234_){
_start:
{
lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___f_235_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_236_ = lean_alloc_closure((void*)(l_Std_Iter_toTreeSet___redArg___lam__1), 4, 1);
lean_closure_set(v___f_236_, 0, v_cmp_234_);
v___x_237_ = lean_box(1);
v___x_238_ = lean_apply_6(v_inst_232_, v___f_235_, lean_box(0), lean_box(0), v_it_233_, v___x_237_, v___f_236_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toTreeSet___boxed(lean_object* v_00_u03b1_239_, lean_object* v_00_u03b2_240_, lean_object* v_inst_241_, lean_object* v_inst_242_, lean_object* v_it_243_, lean_object* v_cmp_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l_Std_Iter_toTreeSet(v_00_u03b1_239_, v_00_u03b2_240_, v_inst_241_, v_inst_242_, v_it_243_, v_cmp_244_);
lean_dec(v_inst_241_);
return v_res_245_;
}
}
static lean_object* _init_l_Std_Iter_Total_toTreeSet___auto__1(void){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__25, &l_Std_Iter_toTreeSet___auto__1___closed__25_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__25);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toTreeSet___redArg(lean_object* v_inst_247_, lean_object* v_it_248_, lean_object* v_cmp_249_){
_start:
{
lean_object* v___f_250_; lean_object* v___f_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
v___f_250_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_251_ = lean_alloc_closure((void*)(l_Std_Iter_toTreeSet___redArg___lam__1), 4, 1);
lean_closure_set(v___f_251_, 0, v_cmp_249_);
v___x_252_ = lean_box(1);
v___x_253_ = lean_apply_6(v_inst_247_, v___f_250_, lean_box(0), lean_box(0), v_it_248_, v___x_252_, v___f_251_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toTreeSet(lean_object* v_00_u03b1_254_, lean_object* v_00_u03b2_255_, lean_object* v_inst_256_, lean_object* v_inst_257_, lean_object* v_inst_258_, lean_object* v_it_259_, lean_object* v_cmp_260_){
_start:
{
lean_object* v___f_261_; lean_object* v___f_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___f_261_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_262_ = lean_alloc_closure((void*)(l_Std_Iter_toTreeSet___redArg___lam__1), 4, 1);
lean_closure_set(v___f_262_, 0, v_cmp_260_);
v___x_263_ = lean_box(1);
v___x_264_ = lean_apply_6(v_inst_258_, v___f_261_, lean_box(0), lean_box(0), v_it_259_, v___x_263_, v___f_262_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toTreeSet___boxed(lean_object* v_00_u03b1_265_, lean_object* v_00_u03b2_266_, lean_object* v_inst_267_, lean_object* v_inst_268_, lean_object* v_inst_269_, lean_object* v_it_270_, lean_object* v_cmp_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Std_Iter_Total_toTreeSet(v_00_u03b1_265_, v_00_u03b2_266_, v_inst_267_, v_inst_268_, v_inst_269_, v_it_270_, v_cmp_271_);
lean_dec(v_inst_267_);
return v_res_272_;
}
}
static lean_object* _init_l_Std_Iter_toExtTreeSet___auto__1(void){
_start:
{
lean_object* v___x_273_; 
v___x_273_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__25, &l_Std_Iter_toTreeSet___auto__1___closed__25_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__25);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toExtTreeSet___redArg(lean_object* v_inst_274_, lean_object* v_it_275_, lean_object* v_cmp_276_){
_start:
{
lean_object* v___f_277_; lean_object* v___f_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v___f_277_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_278_ = lean_alloc_closure((void*)(l_Std_Iter_toTreeSet___redArg___lam__1), 4, 1);
lean_closure_set(v___f_278_, 0, v_cmp_276_);
v___x_279_ = lean_box(1);
v___x_280_ = lean_apply_6(v_inst_274_, v___f_277_, lean_box(0), lean_box(0), v_it_275_, v___x_279_, v___f_278_);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toExtTreeSet(lean_object* v_00_u03b1_281_, lean_object* v_00_u03b2_282_, lean_object* v_inst_283_, lean_object* v_inst_284_, lean_object* v_it_285_, lean_object* v_cmp_286_, lean_object* v_inst_287_){
_start:
{
lean_object* v___f_288_; lean_object* v___f_289_; lean_object* v___x_290_; lean_object* v___x_291_; 
v___f_288_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_289_ = lean_alloc_closure((void*)(l_Std_Iter_toTreeSet___redArg___lam__1), 4, 1);
lean_closure_set(v___f_289_, 0, v_cmp_286_);
v___x_290_ = lean_box(1);
v___x_291_ = lean_apply_6(v_inst_284_, v___f_288_, lean_box(0), lean_box(0), v_it_285_, v___x_290_, v___f_289_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_toExtTreeSet___boxed(lean_object* v_00_u03b1_292_, lean_object* v_00_u03b2_293_, lean_object* v_inst_294_, lean_object* v_inst_295_, lean_object* v_it_296_, lean_object* v_cmp_297_, lean_object* v_inst_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l_Std_Iter_toExtTreeSet(v_00_u03b1_292_, v_00_u03b2_293_, v_inst_294_, v_inst_295_, v_it_296_, v_cmp_297_, v_inst_298_);
lean_dec(v_inst_294_);
return v_res_299_;
}
}
static lean_object* _init_l_Std_Iter_Total_toExtTreeSet___auto__1(void){
_start:
{
lean_object* v___x_300_; 
v___x_300_ = lean_obj_once(&l_Std_Iter_toTreeSet___auto__1___closed__25, &l_Std_Iter_toTreeSet___auto__1___closed__25_once, _init_l_Std_Iter_toTreeSet___auto__1___closed__25);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtTreeSet___redArg(lean_object* v_inst_301_, lean_object* v_it_302_, lean_object* v_cmp_303_){
_start:
{
lean_object* v___f_304_; lean_object* v___f_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v___f_304_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_305_ = lean_alloc_closure((void*)(l_Std_Iter_toTreeSet___redArg___lam__1), 4, 1);
lean_closure_set(v___f_305_, 0, v_cmp_303_);
v___x_306_ = lean_box(1);
v___x_307_ = lean_apply_6(v_inst_301_, v___f_304_, lean_box(0), lean_box(0), v_it_302_, v___x_306_, v___f_305_);
return v___x_307_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtTreeSet(lean_object* v_00_u03b1_308_, lean_object* v_00_u03b2_309_, lean_object* v_inst_310_, lean_object* v_inst_311_, lean_object* v_inst_312_, lean_object* v_it_313_, lean_object* v_cmp_314_, lean_object* v_inst_315_){
_start:
{
lean_object* v___f_316_; lean_object* v___f_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v___f_316_ = ((lean_object*)(l_Std_Iter_toHashSet___redArg___closed__0));
v___f_317_ = lean_alloc_closure((void*)(l_Std_Iter_toTreeSet___redArg___lam__1), 4, 1);
lean_closure_set(v___f_317_, 0, v_cmp_314_);
v___x_318_ = lean_box(1);
v___x_319_ = lean_apply_6(v_inst_312_, v___f_316_, lean_box(0), lean_box(0), v_it_313_, v___x_318_, v___f_317_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_Total_toExtTreeSet___boxed(lean_object* v_00_u03b1_320_, lean_object* v_00_u03b2_321_, lean_object* v_inst_322_, lean_object* v_inst_323_, lean_object* v_inst_324_, lean_object* v_it_325_, lean_object* v_cmp_326_, lean_object* v_inst_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l_Std_Iter_Total_toExtTreeSet(v_00_u03b1_320_, v_00_u03b2_321_, v_inst_322_, v_inst_323_, v_inst_324_, v_it_325_, v_cmp_326_, v_inst_327_);
lean_dec(v_inst_322_);
return v_res_328_;
}
}
lean_object* runtime_initialize_Std_Data_Iterators_Consumers_Monadic_Set(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Total(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_Iterators_Consumers_Set(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_Iterators_Consumers_Monadic_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Total(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_Iterators_Consumers_Set(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_Iter_toTreeSet___auto__1 = _init_l_Std_Iter_toTreeSet___auto__1();
lean_mark_persistent(l_Std_Iter_toTreeSet___auto__1);
l_Std_Iter_Total_toTreeSet___auto__1 = _init_l_Std_Iter_Total_toTreeSet___auto__1();
lean_mark_persistent(l_Std_Iter_Total_toTreeSet___auto__1);
l_Std_Iter_toExtTreeSet___auto__1 = _init_l_Std_Iter_toExtTreeSet___auto__1();
lean_mark_persistent(l_Std_Iter_toExtTreeSet___auto__1);
l_Std_Iter_Total_toExtTreeSet___auto__1 = _init_l_Std_Iter_Total_toExtTreeSet___auto__1();
lean_mark_persistent(l_Std_Iter_Total_toExtTreeSet___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_Iterators_Consumers_Monadic_Set(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Total(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_Iterators_Consumers_Set(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_Iterators_Consumers_Monadic_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Total(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_Iterators_Consumers_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_Iterators_Consumers_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_Iterators_Consumers_Set(builtin);
}
#ifdef __cplusplus
}
#endif
