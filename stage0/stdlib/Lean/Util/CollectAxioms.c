// Lean compiler output
// Module: Lean.Util.CollectAxioms
// Imports: public import Lean.MonadEnv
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
lean_object* lean_task_get_own(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_environment_find(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* l_Lean_mkModeledInductiveModelName(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionUnsafe___redArg(lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6_value;
static lean_once_cell_t l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__7;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Util.CollectAxioms"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Util.CollectAxioms.0.Lean.CollectAxioms.collectAndGet"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "collectAndGet: '"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "' not in seen after collect"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0_value;
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__5___boxed__const__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__5___boxed__const__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__5___boxed__const__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__5_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__5_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__5_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__5_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__7_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__5_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__7_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__7_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__8_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Util"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__8_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__8_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__9_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__7_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__8_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(44, 20, 155, 62, 160, 30, 19, 156)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__9_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__9_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__10_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "CollectAxioms"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__10_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__10_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__11_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__9_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__10_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(163, 55, 253, 35, 47, 204, 39, 222)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__11_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__11_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__12_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__5_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__12_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__12_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__13_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__11_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(110, 123, 114, 100, 179, 32, 115, 58)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__13_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__13_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__14_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__13_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(151, 81, 169, 218, 186, 106, 123, 199)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__14_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__14_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__15_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "exportedAxiomsExt"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__15_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__15_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__16_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__14_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__15_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(192, 165, 200, 187, 116, 224, 61, 196)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__16_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__16_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_closure_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__17_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState___closed__0_value)} };
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__17_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__17_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__18_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*8 + 8, .m_other = 8, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__16_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__17_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__12_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__18_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__18_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__19_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__18_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__19_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__19_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = l_Lean_NameSet_empty;
v___x_2_ = lean_box(1);
v___x_3_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
lean_ctor_set(v___x_3_, 1, v___x_1_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object* v_env_4_, lean_object* v_x_5_){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v_fst_8_; 
v___x_6_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0);
v___x_7_ = lean_apply_2(v_x_5_, v_env_4_, v___x_6_);
v_fst_8_ = lean_ctor_get(v___x_7_, 0);
lean_inc(v_fst_8_);
lean_dec_ref(v___x_7_);
return v_fst_8_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object* v_00_u03b1_9_, lean_object* v_env_10_, lean_object* v_x_11_){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_env_10_, v_x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(lean_object* v_as_13_, size_t v_i_14_, size_t v_stop_15_, lean_object* v_b_16_){
_start:
{
uint8_t v___x_17_; 
v___x_17_ = lean_usize_dec_eq(v_i_14_, v_stop_15_);
if (v___x_17_ == 0)
{
lean_object* v___x_18_; lean_object* v___x_19_; size_t v___x_20_; size_t v___x_21_; 
v___x_18_ = lean_array_uget_borrowed(v_as_13_, v_i_14_);
lean_inc(v___x_18_);
v___x_19_ = l_Lean_NameSet_insert(v_b_16_, v___x_18_);
v___x_20_ = ((size_t)1ULL);
v___x_21_ = lean_usize_add(v_i_14_, v___x_20_);
v_i_14_ = v___x_21_;
v_b_16_ = v___x_19_;
goto _start;
}
else
{
return v_b_16_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0___boxed(lean_object* v_as_23_, lean_object* v_i_24_, lean_object* v_stop_25_, lean_object* v_b_26_){
_start:
{
size_t v_i_boxed_27_; size_t v_stop_boxed_28_; lean_object* v_res_29_; 
v_i_boxed_27_ = lean_unbox_usize(v_i_24_);
lean_dec(v_i_24_);
v_stop_boxed_28_ = lean_unbox_usize(v_stop_25_);
lean_dec(v_stop_25_);
v_res_29_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(v_as_23_, v_i_boxed_27_, v_stop_boxed_28_, v_b_26_);
lean_dec_ref(v_as_23_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(lean_object* v_s_30_, lean_object* v_axs_31_){
_start:
{
lean_object* v___x_32_; lean_object* v___x_33_; uint8_t v___x_34_; 
v___x_32_ = lean_unsigned_to_nat(0u);
v___x_33_ = lean_array_get_size(v_axs_31_);
v___x_34_ = lean_nat_dec_lt(v___x_32_, v___x_33_);
if (v___x_34_ == 0)
{
return v_s_30_;
}
else
{
size_t v___x_35_; size_t v___x_36_; lean_object* v___x_37_; 
v___x_35_ = ((size_t)0ULL);
v___x_36_ = lean_usize_of_nat(v___x_33_);
v___x_37_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(v_axs_31_, v___x_35_, v___x_36_, v_s_30_);
return v___x_37_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray___boxed(lean_object* v_s_38_, lean_object* v_axs_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_s_38_, v_axs_39_);
lean_dec_ref(v_axs_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(lean_object* v_init_41_, lean_object* v_x_42_){
_start:
{
if (lean_obj_tag(v_x_42_) == 0)
{
lean_object* v_k_43_; lean_object* v_l_44_; lean_object* v_r_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v_k_43_ = lean_ctor_get(v_x_42_, 1);
lean_inc(v_k_43_);
v_l_44_ = lean_ctor_get(v_x_42_, 3);
lean_inc(v_l_44_);
v_r_45_ = lean_ctor_get(v_x_42_, 4);
lean_inc(v_r_45_);
lean_dec_ref_known(v_x_42_, 5);
v___x_46_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v_init_41_, v_l_44_);
v___x_47_ = lean_array_push(v___x_46_, v_k_43_);
v_init_41_ = v___x_47_;
v_x_42_ = v_r_45_;
goto _start;
}
else
{
return v_init_41_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(lean_object* v_hi_49_, lean_object* v_pivot_50_, lean_object* v_as_51_, lean_object* v_i_52_, lean_object* v_k_53_){
_start:
{
uint8_t v___x_54_; 
v___x_54_ = lean_nat_dec_lt(v_k_53_, v_hi_49_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; 
lean_dec(v_k_53_);
v___x_55_ = lean_array_fswap(v_as_51_, v_i_52_, v_hi_49_);
v___x_56_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_56_, 0, v_i_52_);
lean_ctor_set(v___x_56_, 1, v___x_55_);
return v___x_56_;
}
else
{
lean_object* v___x_57_; uint8_t v___x_58_; 
v___x_57_ = lean_array_fget_borrowed(v_as_51_, v_k_53_);
v___x_58_ = l_Lean_Name_lt(v___x_57_, v_pivot_50_);
if (v___x_58_ == 0)
{
lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_59_ = lean_unsigned_to_nat(1u);
v___x_60_ = lean_nat_add(v_k_53_, v___x_59_);
lean_dec(v_k_53_);
v_k_53_ = v___x_60_;
goto _start;
}
else
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_62_ = lean_array_fswap(v_as_51_, v_i_52_, v_k_53_);
v___x_63_ = lean_unsigned_to_nat(1u);
v___x_64_ = lean_nat_add(v_i_52_, v___x_63_);
lean_dec(v_i_52_);
v___x_65_ = lean_nat_add(v_k_53_, v___x_63_);
lean_dec(v_k_53_);
v_as_51_ = v___x_62_;
v_i_52_ = v___x_64_;
v_k_53_ = v___x_65_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___boxed(lean_object* v_hi_67_, lean_object* v_pivot_68_, lean_object* v_as_69_, lean_object* v_i_70_, lean_object* v_k_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_67_, v_pivot_68_, v_as_69_, v_i_70_, v_k_71_);
lean_dec(v_pivot_68_);
lean_dec(v_hi_67_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(lean_object* v_n_73_, lean_object* v_as_74_, lean_object* v_lo_75_, lean_object* v_hi_76_){
_start:
{
lean_object* v___y_78_; uint8_t v___x_88_; 
v___x_88_ = lean_nat_dec_lt(v_lo_75_, v_hi_76_);
if (v___x_88_ == 0)
{
lean_dec(v_lo_75_);
return v_as_74_;
}
else
{
lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v_mid_91_; lean_object* v___y_93_; lean_object* v___y_99_; lean_object* v___x_104_; lean_object* v___x_105_; uint8_t v___x_106_; 
v___x_89_ = lean_nat_add(v_lo_75_, v_hi_76_);
v___x_90_ = lean_unsigned_to_nat(1u);
v_mid_91_ = lean_nat_shiftr(v___x_89_, v___x_90_);
lean_dec(v___x_89_);
v___x_104_ = lean_array_fget_borrowed(v_as_74_, v_mid_91_);
v___x_105_ = lean_array_fget_borrowed(v_as_74_, v_lo_75_);
v___x_106_ = l_Lean_Name_lt(v___x_104_, v___x_105_);
if (v___x_106_ == 0)
{
v___y_99_ = v_as_74_;
goto v___jp_98_;
}
else
{
lean_object* v___x_107_; 
v___x_107_ = lean_array_fswap(v_as_74_, v_lo_75_, v_mid_91_);
v___y_99_ = v___x_107_;
goto v___jp_98_;
}
v___jp_92_:
{
lean_object* v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_94_ = lean_array_fget_borrowed(v___y_93_, v_mid_91_);
v___x_95_ = lean_array_fget_borrowed(v___y_93_, v_hi_76_);
v___x_96_ = l_Lean_Name_lt(v___x_94_, v___x_95_);
if (v___x_96_ == 0)
{
lean_dec(v_mid_91_);
v___y_78_ = v___y_93_;
goto v___jp_77_;
}
else
{
lean_object* v___x_97_; 
v___x_97_ = lean_array_fswap(v___y_93_, v_mid_91_, v_hi_76_);
lean_dec(v_mid_91_);
v___y_78_ = v___x_97_;
goto v___jp_77_;
}
}
v___jp_98_:
{
lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_100_ = lean_array_fget_borrowed(v___y_99_, v_hi_76_);
v___x_101_ = lean_array_fget_borrowed(v___y_99_, v_lo_75_);
v___x_102_ = l_Lean_Name_lt(v___x_100_, v___x_101_);
if (v___x_102_ == 0)
{
v___y_93_ = v___y_99_;
goto v___jp_92_;
}
else
{
lean_object* v___x_103_; 
v___x_103_ = lean_array_fswap(v___y_99_, v_lo_75_, v_hi_76_);
v___y_93_ = v___x_103_;
goto v___jp_92_;
}
}
}
v___jp_77_:
{
lean_object* v_pivot_79_; lean_object* v___x_80_; lean_object* v_fst_81_; lean_object* v_snd_82_; uint8_t v___x_83_; 
v_pivot_79_ = lean_array_fget(v___y_78_, v_hi_76_);
lean_inc_n(v_lo_75_, 2);
v___x_80_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_76_, v_pivot_79_, v___y_78_, v_lo_75_, v_lo_75_);
lean_dec(v_pivot_79_);
v_fst_81_ = lean_ctor_get(v___x_80_, 0);
lean_inc(v_fst_81_);
v_snd_82_ = lean_ctor_get(v___x_80_, 1);
lean_inc(v_snd_82_);
lean_dec_ref(v___x_80_);
v___x_83_ = lean_nat_dec_le(v_hi_76_, v_fst_81_);
if (v___x_83_ == 0)
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_84_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_73_, v_snd_82_, v_lo_75_, v_fst_81_);
v___x_85_ = lean_unsigned_to_nat(1u);
v___x_86_ = lean_nat_add(v_fst_81_, v___x_85_);
lean_dec(v_fst_81_);
v_as_74_ = v___x_84_;
v_lo_75_ = v___x_86_;
goto _start;
}
else
{
lean_dec(v_fst_81_);
lean_dec(v_lo_75_);
return v_snd_82_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg___boxed(lean_object* v_n_108_, lean_object* v_as_109_, lean_object* v_lo_110_, lean_object* v_hi_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_108_, v_as_109_, v_lo_110_, v_hi_111_);
lean_dec(v_hi_111_);
lean_dec(v_n_108_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(lean_object* v_extFind_x3f_115_, lean_object* v_as_116_, size_t v_i_117_, size_t v_stop_118_, lean_object* v_b_119_, lean_object* v___y_120_, lean_object* v___y_121_){
_start:
{
uint8_t v___x_122_; 
v___x_122_ = lean_usize_dec_eq(v_i_117_, v_stop_118_);
if (v___x_122_ == 0)
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v_fst_125_; lean_object* v_snd_126_; size_t v___x_127_; size_t v___x_128_; 
v___x_123_ = lean_array_uget_borrowed(v_as_116_, v_i_117_);
lean_inc(v___x_123_);
lean_inc_ref(v_extFind_x3f_115_);
v___x_124_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_115_, v___x_123_, v___y_120_, v___y_121_);
v_fst_125_ = lean_ctor_get(v___x_124_, 0);
lean_inc(v_fst_125_);
v_snd_126_ = lean_ctor_get(v___x_124_, 1);
lean_inc(v_snd_126_);
lean_dec_ref(v___x_124_);
v___x_127_ = ((size_t)1ULL);
v___x_128_ = lean_usize_add(v_i_117_, v___x_127_);
v_i_117_ = v___x_128_;
v_b_119_ = v_fst_125_;
v___y_121_ = v_snd_126_;
goto _start;
}
else
{
lean_object* v___x_130_; 
lean_dec_ref(v_extFind_x3f_115_);
v___x_130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_130_, 0, v_b_119_);
lean_ctor_set(v___x_130_, 1, v___y_121_);
return v___x_130_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(lean_object* v_extFind_x3f_131_, lean_object* v_e_132_, lean_object* v___y_133_, lean_object* v___y_134_){
_start:
{
lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; uint8_t v___x_139_; 
v___x_135_ = l_Lean_Expr_getUsedConstants(v_e_132_);
v___x_136_ = lean_unsigned_to_nat(0u);
v___x_137_ = lean_array_get_size(v___x_135_);
v___x_138_ = lean_box(0);
v___x_139_ = lean_nat_dec_lt(v___x_136_, v___x_137_);
if (v___x_139_ == 0)
{
lean_object* v___x_140_; 
lean_dec_ref(v___x_135_);
lean_dec_ref(v_extFind_x3f_131_);
v___x_140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_140_, 0, v___x_138_);
lean_ctor_set(v___x_140_, 1, v___y_134_);
return v___x_140_;
}
else
{
size_t v___x_141_; size_t v___x_142_; lean_object* v___x_143_; 
v___x_141_ = ((size_t)0ULL);
v___x_142_ = lean_usize_of_nat(v___x_137_);
v___x_143_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(v_extFind_x3f_131_, v___x_135_, v___x_141_, v___x_142_, v___x_138_, v___y_133_, v___y_134_);
lean_dec_ref(v___x_135_);
return v___x_143_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(lean_object* v_extFind_x3f_144_, lean_object* v_c_145_, lean_object* v_a_146_, lean_object* v_a_147_){
_start:
{
lean_object* v___x_148_; 
lean_inc_ref(v_extFind_x3f_144_);
lean_inc(v_c_145_);
lean_inc_ref(v_a_146_);
v___x_148_ = lean_apply_2(v_extFind_x3f_144_, v_a_146_, v_c_145_);
if (lean_obj_tag(v___x_148_) == 1)
{
lean_object* v_val_149_; lean_object* v_seen_150_; lean_object* v_axioms_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_162_; 
lean_dec_ref(v_extFind_x3f_144_);
v_val_149_ = lean_ctor_get(v___x_148_, 0);
lean_inc(v_val_149_);
lean_dec_ref_known(v___x_148_, 1);
v_seen_150_ = lean_ctor_get(v_a_147_, 0);
v_axioms_151_ = lean_ctor_get(v_a_147_, 1);
v_isSharedCheck_162_ = !lean_is_exclusive(v_a_147_);
if (v_isSharedCheck_162_ == 0)
{
v___x_153_ = v_a_147_;
v_isShared_154_ = v_isSharedCheck_162_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_axioms_151_);
lean_inc(v_seen_150_);
lean_dec(v_a_147_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_162_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_158_; 
lean_inc(v_val_149_);
v___x_155_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_c_145_, v_val_149_, v_seen_150_);
v___x_156_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_151_, v_val_149_);
lean_dec(v_val_149_);
if (v_isShared_154_ == 0)
{
lean_ctor_set(v___x_153_, 1, v___x_156_);
lean_ctor_set(v___x_153_, 0, v___x_155_);
v___x_158_ = v___x_153_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v___x_155_);
lean_ctor_set(v_reuseFailAlloc_161_, 1, v___x_156_);
v___x_158_ = v_reuseFailAlloc_161_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_159_ = lean_box(0);
v___x_160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_160_, 0, v___x_159_);
lean_ctor_set(v___x_160_, 1, v___x_158_);
return v___x_160_;
}
}
}
else
{
lean_object* v_seen_163_; lean_object* v_axioms_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_281_; 
lean_dec(v___x_148_);
v_seen_163_ = lean_ctor_get(v_a_147_, 0);
v_axioms_164_ = lean_ctor_get(v_a_147_, 1);
v_isSharedCheck_281_ = !lean_is_exclusive(v_a_147_);
if (v_isSharedCheck_281_ == 0)
{
v___x_166_ = v_a_147_;
v_isShared_167_ = v_isSharedCheck_281_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_axioms_164_);
lean_inc(v_seen_163_);
lean_dec(v_a_147_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_281_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v___y_169_; lean_object* v___y_170_; lean_object* v___y_185_; lean_object* v___y_186_; lean_object* v___y_187_; lean_object* v___y_188_; lean_object* v___y_189_; lean_object* v___y_192_; lean_object* v___y_193_; lean_object* v___y_194_; lean_object* v___y_195_; lean_object* v___y_196_; lean_object* v___y_199_; lean_object* v___y_200_; lean_object* v___y_201_; lean_object* v___y_211_; lean_object* v_axioms_212_; lean_object* v___y_216_; lean_object* v___x_218_; 
v___x_218_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_seen_163_, v_c_145_);
if (lean_obj_tag(v___x_218_) == 1)
{
lean_object* v_val_219_; lean_object* v___x_220_; lean_object* v___x_222_; 
lean_dec(v_c_145_);
lean_dec_ref(v_extFind_x3f_144_);
v_val_219_ = lean_ctor_get(v___x_218_, 0);
lean_inc(v_val_219_);
lean_dec_ref_known(v___x_218_, 1);
v___x_220_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_164_, v_val_219_);
lean_dec(v_val_219_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 1, v___x_220_);
v___x_222_ = v___x_166_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v_seen_163_);
lean_ctor_set(v_reuseFailAlloc_225_, 1, v___x_220_);
v___x_222_ = v_reuseFailAlloc_225_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_223_ = lean_box(0);
v___x_224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_224_, 0, v___x_223_);
lean_ctor_set(v___x_224_, 1, v___x_222_);
return v___x_224_;
}
}
else
{
lean_object* v_checked_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_231_; 
lean_dec(v___x_218_);
v_checked_226_ = lean_ctor_get(v_a_146_, 2);
v___x_227_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___closed__0));
lean_inc(v_c_145_);
v___x_228_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_c_145_, v___x_227_, v_seen_163_);
v___x_229_ = l_Lean_NameSet_empty;
lean_inc(v___x_228_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 1, v___x_229_);
lean_ctor_set(v___x_166_, 0, v___x_228_);
v___x_231_ = v___x_166_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v___x_228_);
lean_ctor_set(v_reuseFailAlloc_280_, 1, v___x_229_);
v___x_231_ = v_reuseFailAlloc_280_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
lean_object* v___x_232_; lean_object* v___x_233_; 
lean_inc_ref(v_checked_226_);
v___x_232_ = lean_task_get_own(v_checked_226_);
lean_inc(v_c_145_);
v___x_233_ = lean_environment_find(v___x_232_, v_c_145_);
if (lean_obj_tag(v___x_233_) == 0)
{
lean_dec(v___x_228_);
lean_dec_ref(v_extFind_x3f_144_);
v___y_211_ = v___x_231_;
v_axioms_212_ = v___x_229_;
goto v___jp_210_;
}
else
{
lean_object* v_val_234_; 
v_val_234_ = lean_ctor_get(v___x_233_, 0);
lean_inc(v_val_234_);
lean_dec_ref_known(v___x_233_, 1);
switch(lean_obj_tag(v_val_234_))
{
case 0:
{
lean_object* v_val_235_; lean_object* v_toConstantVal_236_; lean_object* v_type_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v_snd_241_; 
lean_dec_ref(v___x_231_);
v_val_235_ = lean_ctor_get(v_val_234_, 0);
lean_inc_ref(v_val_235_);
lean_dec_ref_known(v_val_234_, 1);
v_toConstantVal_236_ = lean_ctor_get(v_val_235_, 0);
lean_inc_ref(v_toConstantVal_236_);
lean_dec_ref(v_val_235_);
v_type_237_ = lean_ctor_get(v_toConstantVal_236_, 2);
lean_inc_ref(v_type_237_);
lean_dec_ref(v_toConstantVal_236_);
lean_inc(v_c_145_);
v___x_238_ = l_Lean_NameSet_insert(v___x_229_, v_c_145_);
v___x_239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_239_, 0, v___x_228_);
lean_ctor_set(v___x_239_, 1, v___x_238_);
v___x_240_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_144_, v_type_237_, v_a_146_, v___x_239_);
v_snd_241_ = lean_ctor_get(v___x_240_, 1);
lean_inc(v_snd_241_);
lean_dec_ref(v___x_240_);
v___y_216_ = v_snd_241_;
goto v___jp_215_;
}
case 4:
{
lean_dec_ref_known(v_val_234_, 1);
lean_dec(v___x_228_);
lean_dec_ref(v_extFind_x3f_144_);
v___y_211_ = v___x_231_;
v_axioms_212_ = v___x_229_;
goto v___jp_210_;
}
case 5:
{
lean_object* v_val_242_; lean_object* v_toConstantVal_243_; lean_object* v_all_244_; lean_object* v_ctors_245_; lean_object* v_type_246_; lean_object* v___x_247_; lean_object* v_snd_248_; lean_object* v___x_249_; lean_object* v_snd_250_; lean_object* v___x_251_; 
lean_dec(v___x_228_);
v_val_242_ = lean_ctor_get(v_val_234_, 0);
lean_inc_ref(v_val_242_);
lean_dec_ref_known(v_val_234_, 1);
v_toConstantVal_243_ = lean_ctor_get(v_val_242_, 0);
lean_inc_ref(v_toConstantVal_243_);
v_all_244_ = lean_ctor_get(v_val_242_, 3);
lean_inc(v_all_244_);
v_ctors_245_ = lean_ctor_get(v_val_242_, 4);
lean_inc(v_ctors_245_);
lean_dec_ref(v_val_242_);
v_type_246_ = lean_ctor_get(v_toConstantVal_243_, 2);
lean_inc_ref(v_type_246_);
lean_dec_ref(v_toConstantVal_243_);
lean_inc_ref_n(v_extFind_x3f_144_, 2);
v___x_247_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_144_, v_type_246_, v_a_146_, v___x_231_);
v_snd_248_ = lean_ctor_get(v___x_247_, 1);
lean_inc(v_snd_248_);
lean_dec_ref(v___x_247_);
v___x_249_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_extFind_x3f_144_, v_ctors_245_, v_a_146_, v_snd_248_);
v_snd_250_ = lean_ctor_get(v___x_249_, 1);
lean_inc(v_snd_250_);
lean_dec_ref(v___x_249_);
v___x_251_ = l_List_head_x3f___redArg(v_all_244_);
lean_dec(v_all_244_);
if (lean_obj_tag(v___x_251_) == 1)
{
lean_object* v_val_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v_snd_255_; 
v_val_252_ = lean_ctor_get(v___x_251_, 0);
lean_inc(v_val_252_);
lean_dec_ref_known(v___x_251_, 1);
v___x_253_ = l_Lean_mkModeledInductiveModelName(v_val_252_);
v___x_254_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_144_, v___x_253_, v_a_146_, v_snd_250_);
v_snd_255_ = lean_ctor_get(v___x_254_, 1);
lean_inc(v_snd_255_);
lean_dec_ref(v___x_254_);
v___y_216_ = v_snd_255_;
goto v___jp_215_;
}
else
{
lean_dec(v___x_251_);
lean_dec_ref(v_extFind_x3f_144_);
v___y_216_ = v_snd_250_;
goto v___jp_215_;
}
}
case 6:
{
lean_object* v_val_256_; lean_object* v_toConstantVal_257_; lean_object* v_induct_258_; lean_object* v_type_259_; lean_object* v___x_260_; lean_object* v_snd_261_; lean_object* v___x_262_; lean_object* v_snd_263_; 
lean_dec(v___x_228_);
v_val_256_ = lean_ctor_get(v_val_234_, 0);
lean_inc_ref(v_val_256_);
lean_dec_ref_known(v_val_234_, 1);
v_toConstantVal_257_ = lean_ctor_get(v_val_256_, 0);
lean_inc_ref(v_toConstantVal_257_);
v_induct_258_ = lean_ctor_get(v_val_256_, 1);
lean_inc(v_induct_258_);
lean_dec_ref(v_val_256_);
v_type_259_ = lean_ctor_get(v_toConstantVal_257_, 2);
lean_inc_ref(v_type_259_);
lean_dec_ref(v_toConstantVal_257_);
lean_inc_ref(v_extFind_x3f_144_);
v___x_260_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_144_, v_type_259_, v_a_146_, v___x_231_);
v_snd_261_ = lean_ctor_get(v___x_260_, 1);
lean_inc(v_snd_261_);
lean_dec_ref(v___x_260_);
v___x_262_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_144_, v_induct_258_, v_a_146_, v_snd_261_);
v_snd_263_ = lean_ctor_get(v___x_262_, 1);
lean_inc(v_snd_263_);
lean_dec_ref(v___x_262_);
v___y_216_ = v_snd_263_;
goto v___jp_215_;
}
case 7:
{
lean_object* v_val_264_; lean_object* v_toConstantVal_265_; lean_object* v_all_266_; lean_object* v_type_267_; lean_object* v___x_268_; lean_object* v_snd_269_; lean_object* v___x_270_; lean_object* v_snd_271_; 
lean_dec(v___x_228_);
v_val_264_ = lean_ctor_get(v_val_234_, 0);
lean_inc_ref(v_val_264_);
lean_dec_ref_known(v_val_234_, 1);
v_toConstantVal_265_ = lean_ctor_get(v_val_264_, 0);
lean_inc_ref(v_toConstantVal_265_);
v_all_266_ = lean_ctor_get(v_val_264_, 1);
lean_inc(v_all_266_);
lean_dec_ref(v_val_264_);
v_type_267_ = lean_ctor_get(v_toConstantVal_265_, 2);
lean_inc_ref(v_type_267_);
lean_dec_ref(v_toConstantVal_265_);
lean_inc_ref(v_extFind_x3f_144_);
v___x_268_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_144_, v_type_267_, v_a_146_, v___x_231_);
v_snd_269_ = lean_ctor_get(v___x_268_, 1);
lean_inc(v_snd_269_);
lean_dec_ref(v___x_268_);
v___x_270_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_extFind_x3f_144_, v_all_266_, v_a_146_, v_snd_269_);
v_snd_271_ = lean_ctor_get(v___x_270_, 1);
lean_inc(v_snd_271_);
lean_dec_ref(v___x_270_);
v___y_216_ = v_snd_271_;
goto v___jp_215_;
}
default: 
{
lean_object* v_val_272_; lean_object* v_toConstantVal_273_; lean_object* v_value_274_; lean_object* v_type_275_; lean_object* v___x_276_; lean_object* v_snd_277_; lean_object* v___x_278_; lean_object* v_snd_279_; 
lean_dec(v___x_228_);
v_val_272_ = lean_ctor_get(v_val_234_, 0);
lean_inc_ref(v_val_272_);
lean_dec(v_val_234_);
v_toConstantVal_273_ = lean_ctor_get(v_val_272_, 0);
lean_inc_ref(v_toConstantVal_273_);
v_value_274_ = lean_ctor_get(v_val_272_, 1);
lean_inc_ref(v_value_274_);
lean_dec_ref(v_val_272_);
v_type_275_ = lean_ctor_get(v_toConstantVal_273_, 2);
lean_inc_ref(v_type_275_);
lean_dec_ref(v_toConstantVal_273_);
lean_inc_ref(v_extFind_x3f_144_);
v___x_276_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_144_, v_type_275_, v_a_146_, v___x_231_);
v_snd_277_ = lean_ctor_get(v___x_276_, 1);
lean_inc(v_snd_277_);
lean_dec_ref(v___x_276_);
v___x_278_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_144_, v_value_274_, v_a_146_, v_snd_277_);
v_snd_279_ = lean_ctor_get(v___x_278_, 1);
lean_inc(v_snd_279_);
lean_dec_ref(v___x_278_);
v___y_216_ = v_snd_279_;
goto v___jp_215_;
}
}
}
}
}
v___jp_168_:
{
lean_object* v_seen_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_182_; 
v_seen_171_ = lean_ctor_get(v___y_169_, 0);
v_isSharedCheck_182_ = !lean_is_exclusive(v___y_169_);
if (v_isSharedCheck_182_ == 0)
{
lean_object* v_unused_183_; 
v_unused_183_ = lean_ctor_get(v___y_169_, 1);
lean_dec(v_unused_183_);
v___x_173_ = v___y_169_;
v_isShared_174_ = v_isSharedCheck_182_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_seen_171_);
lean_dec(v___y_169_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_182_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_179_; 
v___x_175_ = lean_box(0);
lean_inc_ref(v___y_170_);
v___x_176_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_c_145_, v___y_170_, v_seen_171_);
v___x_177_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_164_, v___y_170_);
lean_dec_ref(v___y_170_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 1, v___x_177_);
lean_ctor_set(v___x_173_, 0, v___x_176_);
v___x_179_ = v___x_173_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v___x_176_);
lean_ctor_set(v_reuseFailAlloc_181_, 1, v___x_177_);
v___x_179_ = v_reuseFailAlloc_181_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
lean_object* v___x_180_; 
v___x_180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_180_, 0, v___x_175_);
lean_ctor_set(v___x_180_, 1, v___x_179_);
return v___x_180_;
}
}
}
v___jp_184_:
{
lean_object* v___x_190_; 
v___x_190_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v___y_187_, v___y_186_, v___y_185_, v___y_189_);
lean_dec(v___y_189_);
lean_dec(v___y_187_);
v___y_169_ = v___y_188_;
v___y_170_ = v___x_190_;
goto v___jp_168_;
}
v___jp_191_:
{
uint8_t v___x_197_; 
v___x_197_ = lean_nat_dec_le(v___y_196_, v___y_192_);
if (v___x_197_ == 0)
{
lean_dec(v___y_192_);
lean_inc(v___y_196_);
v___y_185_ = v___y_196_;
v___y_186_ = v___y_193_;
v___y_187_ = v___y_194_;
v___y_188_ = v___y_195_;
v___y_189_ = v___y_196_;
goto v___jp_184_;
}
else
{
v___y_185_ = v___y_196_;
v___y_186_ = v___y_193_;
v___y_187_ = v___y_194_;
v___y_188_ = v___y_195_;
v___y_189_ = v___y_192_;
goto v___jp_184_;
}
}
v___jp_198_:
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v___x_202_ = lean_mk_empty_array_with_capacity(v___y_201_);
lean_dec(v___y_201_);
v___x_203_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v___x_202_, v___y_199_);
v___x_204_ = lean_array_get_size(v___x_203_);
v___x_205_ = lean_unsigned_to_nat(0u);
v___x_206_ = lean_nat_dec_eq(v___x_204_, v___x_205_);
if (v___x_206_ == 0)
{
lean_object* v___x_207_; lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_207_ = lean_unsigned_to_nat(1u);
v___x_208_ = lean_nat_sub(v___x_204_, v___x_207_);
v___x_209_ = lean_nat_dec_le(v___x_205_, v___x_208_);
if (v___x_209_ == 0)
{
lean_inc(v___x_208_);
v___y_192_ = v___x_208_;
v___y_193_ = v___x_203_;
v___y_194_ = v___x_204_;
v___y_195_ = v___y_200_;
v___y_196_ = v___x_208_;
goto v___jp_191_;
}
else
{
v___y_192_ = v___x_208_;
v___y_193_ = v___x_203_;
v___y_194_ = v___x_204_;
v___y_195_ = v___y_200_;
v___y_196_ = v___x_205_;
goto v___jp_191_;
}
}
else
{
v___y_169_ = v___y_200_;
v___y_170_ = v___x_203_;
goto v___jp_168_;
}
}
v___jp_210_:
{
if (lean_obj_tag(v_axioms_212_) == 0)
{
lean_object* v_size_213_; 
v_size_213_ = lean_ctor_get(v_axioms_212_, 0);
lean_inc(v_size_213_);
v___y_199_ = v_axioms_212_;
v___y_200_ = v___y_211_;
v___y_201_ = v_size_213_;
goto v___jp_198_;
}
else
{
lean_object* v___x_214_; 
v___x_214_ = lean_unsigned_to_nat(0u);
v___y_199_ = v_axioms_212_;
v___y_200_ = v___y_211_;
v___y_201_ = v___x_214_;
goto v___jp_198_;
}
}
v___jp_215_:
{
lean_object* v_axioms_217_; 
v_axioms_217_ = lean_ctor_get(v___y_216_, 1);
lean_inc(v_axioms_217_);
v___y_211_ = v___y_216_;
v_axioms_212_ = v_axioms_217_;
goto v___jp_210_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(lean_object* v_extFind_x3f_282_, lean_object* v_as_283_, lean_object* v___y_284_, lean_object* v___y_285_){
_start:
{
if (lean_obj_tag(v_as_283_) == 0)
{
lean_object* v___x_286_; lean_object* v___x_287_; 
lean_dec_ref(v_extFind_x3f_282_);
v___x_286_ = lean_box(0);
v___x_287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_287_, 0, v___x_286_);
lean_ctor_set(v___x_287_, 1, v___y_285_);
return v___x_287_;
}
else
{
lean_object* v_head_288_; lean_object* v_tail_289_; lean_object* v___x_290_; lean_object* v_snd_291_; 
v_head_288_ = lean_ctor_get(v_as_283_, 0);
lean_inc(v_head_288_);
v_tail_289_ = lean_ctor_get(v_as_283_, 1);
lean_inc(v_tail_289_);
lean_dec_ref_known(v_as_283_, 2);
lean_inc_ref(v_extFind_x3f_282_);
v___x_290_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_282_, v_head_288_, v___y_284_, v___y_285_);
v_snd_291_ = lean_ctor_get(v___x_290_, 1);
lean_inc(v_snd_291_);
lean_dec_ref(v___x_290_);
v_as_283_ = v_tail_289_;
v___y_285_ = v_snd_291_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3___boxed(lean_object* v_extFind_x3f_293_, lean_object* v_as_294_, lean_object* v___y_295_, lean_object* v___y_296_){
_start:
{
lean_object* v_res_297_; 
v_res_297_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_extFind_x3f_293_, v_as_294_, v___y_295_, v___y_296_);
lean_dec_ref(v___y_295_);
return v_res_297_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0___boxed(lean_object* v_extFind_x3f_298_, lean_object* v_as_299_, lean_object* v_i_300_, lean_object* v_stop_301_, lean_object* v_b_302_, lean_object* v___y_303_, lean_object* v___y_304_){
_start:
{
size_t v_i_boxed_305_; size_t v_stop_boxed_306_; lean_object* v_res_307_; 
v_i_boxed_305_ = lean_unbox_usize(v_i_300_);
lean_dec(v_i_300_);
v_stop_boxed_306_ = lean_unbox_usize(v_stop_301_);
lean_dec(v_stop_301_);
v_res_307_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(v_extFind_x3f_298_, v_as_299_, v_i_boxed_305_, v_stop_boxed_306_, v_b_302_, v___y_303_, v___y_304_);
lean_dec_ref(v___y_303_);
lean_dec_ref(v_as_299_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0___boxed(lean_object* v_extFind_x3f_308_, lean_object* v_e_309_, lean_object* v___y_310_, lean_object* v___y_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_extFind_x3f_308_, v_e_309_, v___y_310_, v___y_311_);
lean_dec_ref(v___y_310_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___boxed(lean_object* v_extFind_x3f_313_, lean_object* v_c_314_, lean_object* v_a_315_, lean_object* v_a_316_){
_start:
{
lean_object* v_res_317_; 
v_res_317_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_313_, v_c_314_, v_a_315_, v_a_316_);
lean_dec_ref(v_a_315_);
return v_res_317_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1(lean_object* v_init_318_, lean_object* v_t_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v_init_318_, v_t_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(lean_object* v_n_321_, lean_object* v_as_322_, lean_object* v_lo_323_, lean_object* v_hi_324_, lean_object* v_w_325_, lean_object* v_hlo_326_, lean_object* v_hhi_327_){
_start:
{
lean_object* v___x_328_; 
v___x_328_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_321_, v_as_322_, v_lo_323_, v_hi_324_);
return v___x_328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___boxed(lean_object* v_n_329_, lean_object* v_as_330_, lean_object* v_lo_331_, lean_object* v_hi_332_, lean_object* v_w_333_, lean_object* v_hlo_334_, lean_object* v_hhi_335_){
_start:
{
lean_object* v_res_336_; 
v_res_336_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(v_n_329_, v_as_330_, v_lo_331_, v_hi_332_, v_w_333_, v_hlo_334_, v_hhi_335_);
lean_dec(v_hi_332_);
lean_dec(v_n_329_);
return v_res_336_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(lean_object* v_n_337_, lean_object* v_lo_338_, lean_object* v_hi_339_, lean_object* v_hhi_340_, lean_object* v_pivot_341_, lean_object* v_as_342_, lean_object* v_i_343_, lean_object* v_k_344_, lean_object* v_ilo_345_, lean_object* v_ik_346_, lean_object* v_w_347_){
_start:
{
lean_object* v___x_348_; 
v___x_348_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_339_, v_pivot_341_, v_as_342_, v_i_343_, v_k_344_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___boxed(lean_object* v_n_349_, lean_object* v_lo_350_, lean_object* v_hi_351_, lean_object* v_hhi_352_, lean_object* v_pivot_353_, lean_object* v_as_354_, lean_object* v_i_355_, lean_object* v_k_356_, lean_object* v_ilo_357_, lean_object* v_ik_358_, lean_object* v_w_359_){
_start:
{
lean_object* v_res_360_; 
v_res_360_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(v_n_349_, v_lo_350_, v_hi_351_, v_hhi_352_, v_pivot_353_, v_as_354_, v_i_355_, v_k_356_, v_ilo_357_, v_ik_358_, v_w_359_);
lean_dec(v_pivot_353_);
lean_dec(v_hi_351_);
lean_dec(v_lo_350_);
lean_dec(v_n_349_);
return v_res_360_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__7(void){
_start:
{
lean_object* v___x_368_; 
v___x_368_ = l_Array_instInhabited___redArg();
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(lean_object* v_msg_369_, lean_object* v___y_370_, lean_object* v___y_371_){
_start:
{
lean_object* v___f_372_; lean_object* v___f_373_; lean_object* v___f_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___f_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___f_382_; lean_object* v___f_383_; lean_object* v___f_384_; lean_object* v___f_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___f_394_; lean_object* v___x_981__overap_395_; lean_object* v___x_396_; 
v___f_372_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0));
v___f_373_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1));
v___f_374_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2));
v___f_375_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3));
v___f_376_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4));
v___f_377_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5));
v___f_378_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6));
v___x_379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_379_, 0, v___f_372_);
lean_ctor_set(v___x_379_, 1, v___f_373_);
v___x_380_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
lean_ctor_set(v___x_380_, 1, v___f_374_);
lean_ctor_set(v___x_380_, 2, v___f_375_);
lean_ctor_set(v___x_380_, 3, v___f_376_);
lean_ctor_set(v___x_380_, 4, v___f_377_);
v___x_381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
lean_ctor_set(v___x_381_, 1, v___f_378_);
lean_inc_ref_n(v___x_381_, 6);
v___f_382_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_382_, 0, v___x_381_);
v___f_383_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_383_, 0, v___x_381_);
v___f_384_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_384_, 0, v___x_381_);
v___f_385_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_385_, 0, v___x_381_);
v___x_386_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_386_, 0, lean_box(0));
lean_closure_set(v___x_386_, 1, lean_box(0));
lean_closure_set(v___x_386_, 2, v___x_381_);
v___x_387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_387_, 0, v___x_386_);
lean_ctor_set(v___x_387_, 1, v___f_382_);
v___x_388_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_388_, 0, lean_box(0));
lean_closure_set(v___x_388_, 1, lean_box(0));
lean_closure_set(v___x_388_, 2, v___x_381_);
v___x_389_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_389_, 0, v___x_387_);
lean_ctor_set(v___x_389_, 1, v___x_388_);
lean_ctor_set(v___x_389_, 2, v___f_383_);
lean_ctor_set(v___x_389_, 3, v___f_384_);
lean_ctor_set(v___x_389_, 4, v___f_385_);
v___x_390_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_390_, 0, lean_box(0));
lean_closure_set(v___x_390_, 1, lean_box(0));
lean_closure_set(v___x_390_, 2, v___x_381_);
v___x_391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_391_, 0, v___x_389_);
lean_ctor_set(v___x_391_, 1, v___x_390_);
v___x_392_ = lean_obj_once(&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__7, &l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__7_once, _init_l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__7);
v___x_393_ = l_instInhabitedOfMonad___redArg(v___x_391_, v___x_392_);
v___f_394_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_394_, 0, v___x_393_);
v___x_981__overap_395_ = lean_panic_fn_borrowed(v___f_394_, v_msg_369_);
lean_dec_ref(v___f_394_);
lean_inc_ref(v___y_370_);
v___x_396_ = lean_apply_2(v___x_981__overap_395_, v___y_370_, v___y_371_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___boxed(lean_object* v_msg_397_, lean_object* v___y_398_, lean_object* v___y_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(v_msg_397_, v___y_398_, v___y_399_);
lean_dec_ref(v___y_398_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(lean_object* v_extFind_x3f_405_, lean_object* v_c_406_, lean_object* v_a_407_, lean_object* v_a_408_){
_start:
{
lean_object* v___x_409_; lean_object* v_snd_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_432_; 
lean_inc(v_c_406_);
v___x_409_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_extFind_x3f_405_, v_c_406_, v_a_407_, v_a_408_);
v_snd_410_ = lean_ctor_get(v___x_409_, 1);
v_isSharedCheck_432_ = !lean_is_exclusive(v___x_409_);
if (v_isSharedCheck_432_ == 0)
{
lean_object* v_unused_433_; 
v_unused_433_ = lean_ctor_get(v___x_409_, 0);
lean_dec(v_unused_433_);
v___x_412_ = v___x_409_;
v_isShared_413_ = v_isSharedCheck_432_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_snd_410_);
lean_dec(v___x_409_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_432_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v_seen_414_; lean_object* v___x_415_; 
v_seen_414_ = lean_ctor_get(v_snd_410_, 0);
v___x_415_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_seen_414_, v_c_406_);
if (lean_obj_tag(v___x_415_) == 1)
{
lean_object* v_val_416_; lean_object* v___x_418_; 
lean_dec(v_c_406_);
v_val_416_ = lean_ctor_get(v___x_415_, 0);
lean_inc(v_val_416_);
lean_dec_ref_known(v___x_415_, 1);
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 0, v_val_416_);
v___x_418_ = v___x_412_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v_val_416_);
lean_ctor_set(v_reuseFailAlloc_419_, 1, v_snd_410_);
v___x_418_ = v_reuseFailAlloc_419_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
return v___x_418_;
}
}
else
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; uint8_t v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
lean_dec(v___x_415_);
lean_del_object(v___x_412_);
v___x_420_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0));
v___x_421_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1));
v___x_422_ = lean_unsigned_to_nat(85u);
v___x_423_ = lean_unsigned_to_nat(41u);
v___x_424_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2));
v___x_425_ = 1;
v___x_426_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_406_, v___x_425_);
v___x_427_ = lean_string_append(v___x_424_, v___x_426_);
lean_dec_ref(v___x_426_);
v___x_428_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3));
v___x_429_ = lean_string_append(v___x_427_, v___x_428_);
v___x_430_ = l_mkPanicMessageWithDecl(v___x_420_, v___x_421_, v___x_422_, v___x_423_, v___x_429_);
lean_dec_ref(v___x_429_);
v___x_431_ = l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(v___x_430_, v_a_407_, v_snd_410_);
return v___x_431_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object* v_extFind_x3f_434_, lean_object* v_c_435_, lean_object* v_a_436_, lean_object* v_a_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(v_extFind_x3f_434_, v_c_435_, v_a_436_, v_a_437_);
lean_dec_ref(v_a_436_);
return v_res_438_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(lean_object* v_a_442_, lean_object* v_b_443_){
_start:
{
lean_object* v_fst_444_; lean_object* v_fst_445_; uint8_t v___x_446_; 
v_fst_444_ = lean_ctor_get(v_a_442_, 0);
v_fst_445_ = lean_ctor_get(v_b_443_, 0);
v___x_446_ = l_Lean_Name_quickLt(v_fst_444_, v_fst_445_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0___boxed(lean_object* v_a_447_, lean_object* v_b_448_){
_start:
{
uint8_t v_res_449_; lean_object* v_r_450_; 
v_res_449_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v_a_447_, v_b_448_);
lean_dec_ref(v_b_448_);
lean_dec_ref(v_a_447_);
v_r_450_ = lean_box(v_res_449_);
return v_r_450_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(lean_object* v_as_451_, lean_object* v_k_452_, lean_object* v_x_453_, lean_object* v_x_454_){
_start:
{
lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v_m_457_; lean_object* v_a_458_; uint8_t v___x_459_; 
v___x_455_ = lean_nat_add(v_x_453_, v_x_454_);
v___x_456_ = lean_unsigned_to_nat(1u);
v_m_457_ = lean_nat_shiftr(v___x_455_, v___x_456_);
lean_dec(v___x_455_);
v_a_458_ = lean_array_fget_borrowed(v_as_451_, v_m_457_);
v___x_459_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v_a_458_, v_k_452_);
if (v___x_459_ == 0)
{
uint8_t v___x_460_; 
lean_dec(v_x_454_);
v___x_460_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v_k_452_, v_a_458_);
if (v___x_460_ == 0)
{
lean_object* v___x_461_; 
lean_dec(v_m_457_);
lean_dec(v_x_453_);
lean_inc(v_a_458_);
v___x_461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_461_, 0, v_a_458_);
return v___x_461_;
}
else
{
lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_462_ = lean_unsigned_to_nat(0u);
v___x_463_ = lean_nat_dec_eq(v_m_457_, v___x_462_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; uint8_t v___x_465_; 
v___x_464_ = lean_nat_sub(v_m_457_, v___x_456_);
lean_dec(v_m_457_);
v___x_465_ = lean_nat_dec_lt(v___x_464_, v_x_453_);
if (v___x_465_ == 0)
{
v_x_454_ = v___x_464_;
goto _start;
}
else
{
lean_object* v___x_467_; 
lean_dec(v___x_464_);
lean_dec(v_x_453_);
v___x_467_ = lean_box(0);
return v___x_467_;
}
}
else
{
lean_object* v___x_468_; 
lean_dec(v_m_457_);
lean_dec(v_x_453_);
v___x_468_ = lean_box(0);
return v___x_468_;
}
}
}
else
{
lean_object* v___x_469_; uint8_t v___x_470_; 
lean_dec(v_x_453_);
v___x_469_ = lean_nat_add(v_m_457_, v___x_456_);
lean_dec(v_m_457_);
v___x_470_ = lean_nat_dec_le(v___x_469_, v_x_454_);
if (v___x_470_ == 0)
{
lean_object* v___x_471_; 
lean_dec(v___x_469_);
lean_dec(v_x_454_);
v___x_471_ = lean_box(0);
return v___x_471_;
}
else
{
v_x_453_ = v___x_469_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___boxed(lean_object* v_as_473_, lean_object* v_k_474_, lean_object* v_x_475_, lean_object* v_x_476_){
_start:
{
lean_object* v_res_477_; 
v_res_477_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(v_as_473_, v_k_474_, v_x_475_, v_x_476_);
lean_dec_ref(v_k_474_);
lean_dec_ref(v_as_473_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f(lean_object* v_s_478_, lean_object* v_env_479_, lean_object* v_c_480_){
_start:
{
lean_object* v___x_481_; 
v___x_481_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_479_, v_c_480_);
if (lean_obj_tag(v___x_481_) == 0)
{
lean_object* v___x_482_; 
lean_dec(v_c_480_);
v___x_482_ = lean_box(0);
return v___x_482_;
}
else
{
lean_object* v_val_483_; lean_object* v___x_484_; uint8_t v___x_485_; 
v_val_483_ = lean_ctor_get(v___x_481_, 0);
lean_inc(v_val_483_);
lean_dec_ref_known(v___x_481_, 1);
v___x_484_ = lean_array_get_size(v_s_478_);
v___x_485_ = lean_nat_dec_lt(v_val_483_, v___x_484_);
if (v___x_485_ == 0)
{
lean_object* v___x_486_; 
lean_dec(v_val_483_);
lean_dec(v_c_480_);
v___x_486_ = lean_box(0);
return v___x_486_;
}
else
{
lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; uint8_t v___x_490_; 
v___x_487_ = lean_array_fget_borrowed(v_s_478_, v_val_483_);
lean_dec(v_val_483_);
v___x_488_ = lean_unsigned_to_nat(0u);
v___x_489_ = lean_array_get_size(v___x_487_);
v___x_490_ = lean_nat_dec_lt(v___x_488_, v___x_489_);
if (v___x_490_ == 0)
{
lean_object* v___x_491_; 
lean_dec(v_c_480_);
v___x_491_ = lean_box(0);
return v___x_491_;
}
else
{
lean_object* v___x_492_; lean_object* v___x_493_; uint8_t v___x_494_; 
v___x_492_ = lean_unsigned_to_nat(1u);
v___x_493_ = lean_nat_sub(v___x_489_, v___x_492_);
v___x_494_ = lean_nat_dec_le(v___x_488_, v___x_493_);
if (v___x_494_ == 0)
{
lean_object* v___x_495_; 
lean_dec(v___x_493_);
lean_dec(v_c_480_);
v___x_495_ = lean_box(0);
return v___x_495_;
}
else
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v___x_496_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___closed__0));
v___x_497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_497_, 0, v_c_480_);
lean_ctor_set(v___x_497_, 1, v___x_496_);
v___x_498_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(v___x_487_, v___x_497_, v___x_488_, v___x_493_);
lean_dec_ref_known(v___x_497_, 2);
if (lean_obj_tag(v___x_498_) == 0)
{
lean_object* v___x_499_; 
v___x_499_ = lean_box(0);
return v___x_499_;
}
else
{
lean_object* v_val_500_; lean_object* v___x_502_; uint8_t v_isShared_503_; uint8_t v_isSharedCheck_508_; 
v_val_500_ = lean_ctor_get(v___x_498_, 0);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_498_);
if (v_isSharedCheck_508_ == 0)
{
v___x_502_ = v___x_498_;
v_isShared_503_ = v_isSharedCheck_508_;
goto v_resetjp_501_;
}
else
{
lean_inc(v_val_500_);
lean_dec(v___x_498_);
v___x_502_ = lean_box(0);
v_isShared_503_ = v_isSharedCheck_508_;
goto v_resetjp_501_;
}
v_resetjp_501_:
{
lean_object* v_snd_504_; lean_object* v___x_506_; 
v_snd_504_ = lean_ctor_get(v_val_500_, 1);
lean_inc(v_snd_504_);
lean_dec(v_val_500_);
if (v_isShared_503_ == 0)
{
lean_ctor_set(v___x_502_, 0, v_snd_504_);
v___x_506_ = v___x_502_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_snd_504_);
v___x_506_ = v_reuseFailAlloc_507_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
return v___x_506_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed(lean_object* v_s_509_, lean_object* v_env_510_, lean_object* v_c_511_){
_start:
{
lean_object* v_res_512_; 
v_res_512_ = l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f(v_s_509_, v_env_510_, v_c_511_);
lean_dec_ref(v_env_510_);
lean_dec_ref(v_s_509_);
return v_res_512_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0(lean_object* v_as_513_, lean_object* v_k_514_, lean_object* v_x_515_, lean_object* v_x_516_, lean_object* v_x_517_){
_start:
{
lean_object* v___x_518_; 
v___x_518_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg(v_as_513_, v_k_514_, v_x_515_, v_x_516_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___boxed(lean_object* v_as_519_, lean_object* v_k_520_, lean_object* v_x_521_, lean_object* v_x_522_, lean_object* v_x_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0(v_as_519_, v_k_520_, v_x_521_, v_x_522_, v_x_523_);
lean_dec_ref(v_k_520_);
lean_dec_ref(v_as_519_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object* v_x_527_){
_start:
{
lean_object* v___x_528_; 
v___x_528_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_));
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object* v_x_529_){
_start:
{
lean_object* v_res_530_; 
v_res_530_ = l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__0_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(v_x_529_);
lean_dec_ref(v_x_529_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object* v_x_531_){
_start:
{
lean_object* v___x_532_; 
v___x_532_ = lean_box(0);
return v___x_532_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object* v_x_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(v_x_533_);
lean_dec_ref(v_x_533_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object* v_s_535_, lean_object* v_x_536_){
_start:
{
lean_inc_ref(v_s_535_);
return v_s_535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object* v_s_537_, lean_object* v_x_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__2_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(v_s_537_, v_x_538_);
lean_dec_ref(v_x_538_);
lean_dec_ref(v_s_537_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object* v_importedEntries_540_, lean_object* v___y_541_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_543_, 0, v_importedEntries_540_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object* v_importedEntries_544_, lean_object* v___y_545_, lean_object* v___y_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__3_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(v_importedEntries_544_, v___y_545_);
lean_dec_ref(v___y_545_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object* v_exportedEnv_548_, uint8_t v___x_549_, lean_object* v_names_550_, lean_object* v_name_551_, lean_object* v_x_552_){
_start:
{
lean_object* v___x_553_; 
lean_inc(v_name_551_);
v___x_553_ = l_Lean_Environment_find_x3f(v_exportedEnv_548_, v_name_551_, v___x_549_);
if (lean_obj_tag(v___x_553_) == 0)
{
lean_dec(v_name_551_);
return v_names_550_;
}
else
{
lean_object* v___x_554_; 
lean_dec_ref_known(v___x_553_, 1);
v___x_554_ = lean_array_push(v_names_550_, v_name_551_);
return v___x_554_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object* v_exportedEnv_555_, lean_object* v___x_556_, lean_object* v_names_557_, lean_object* v_name_558_, lean_object* v_x_559_){
_start:
{
uint8_t v___x_1707__boxed_560_; lean_object* v_res_561_; 
v___x_1707__boxed_560_ = lean_unbox(v___x_556_);
v_res_561_ = l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(v_exportedEnv_555_, v___x_1707__boxed_560_, v_names_557_, v_name_558_, v_x_559_);
lean_dec_ref(v_x_559_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(lean_object* v_f_562_, lean_object* v_keys_563_, lean_object* v_vals_564_, lean_object* v_i_565_, lean_object* v_acc_566_){
_start:
{
lean_object* v___x_567_; uint8_t v___x_568_; 
v___x_567_ = lean_array_get_size(v_keys_563_);
v___x_568_ = lean_nat_dec_lt(v_i_565_, v___x_567_);
if (v___x_568_ == 0)
{
lean_dec(v_i_565_);
lean_dec(v_f_562_);
return v_acc_566_;
}
else
{
lean_object* v_k_569_; lean_object* v_v_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; 
v_k_569_ = lean_array_fget_borrowed(v_keys_563_, v_i_565_);
v_v_570_ = lean_array_fget_borrowed(v_vals_564_, v_i_565_);
lean_inc(v_f_562_);
lean_inc(v_v_570_);
lean_inc(v_k_569_);
v___x_571_ = lean_apply_3(v_f_562_, v_acc_566_, v_k_569_, v_v_570_);
v___x_572_ = lean_unsigned_to_nat(1u);
v___x_573_ = lean_nat_add(v_i_565_, v___x_572_);
lean_dec(v_i_565_);
v_i_565_ = v___x_573_;
v_acc_566_ = v___x_571_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_f_575_, lean_object* v_keys_576_, lean_object* v_vals_577_, lean_object* v_i_578_, lean_object* v_acc_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_575_, v_keys_576_, v_vals_577_, v_i_578_, v_acc_579_);
lean_dec_ref(v_vals_577_);
lean_dec_ref(v_keys_576_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_f_581_, lean_object* v_as_582_, size_t v_i_583_, size_t v_stop_584_, lean_object* v_b_585_){
_start:
{
lean_object* v___y_587_; uint8_t v___x_591_; 
v___x_591_ = lean_usize_dec_eq(v_i_583_, v_stop_584_);
if (v___x_591_ == 0)
{
lean_object* v___x_592_; 
v___x_592_ = lean_array_uget_borrowed(v_as_582_, v_i_583_);
switch(lean_obj_tag(v___x_592_))
{
case 0:
{
lean_object* v_key_593_; lean_object* v_val_594_; lean_object* v___x_595_; 
v_key_593_ = lean_ctor_get(v___x_592_, 0);
v_val_594_ = lean_ctor_get(v___x_592_, 1);
lean_inc(v_f_581_);
lean_inc(v_val_594_);
lean_inc(v_key_593_);
v___x_595_ = lean_apply_3(v_f_581_, v_b_585_, v_key_593_, v_val_594_);
v___y_587_ = v___x_595_;
goto v___jp_586_;
}
case 1:
{
lean_object* v_node_596_; lean_object* v___x_597_; 
v_node_596_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_f_581_);
v___x_597_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(v_f_581_, v_node_596_, v_b_585_);
v___y_587_ = v___x_597_;
goto v___jp_586_;
}
default: 
{
v___y_587_ = v_b_585_;
goto v___jp_586_;
}
}
}
else
{
lean_dec(v_f_581_);
return v_b_585_;
}
v___jp_586_:
{
size_t v___x_588_; size_t v___x_589_; 
v___x_588_ = ((size_t)1ULL);
v___x_589_ = lean_usize_add(v_i_583_, v___x_588_);
v_i_583_ = v___x_589_;
v_b_585_ = v___y_587_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(lean_object* v_f_598_, lean_object* v_x_599_, lean_object* v_x_600_){
_start:
{
if (lean_obj_tag(v_x_599_) == 0)
{
lean_object* v_es_601_; lean_object* v___x_602_; lean_object* v___x_603_; uint8_t v___x_604_; 
v_es_601_ = lean_ctor_get(v_x_599_, 0);
v___x_602_ = lean_unsigned_to_nat(0u);
v___x_603_ = lean_array_get_size(v_es_601_);
v___x_604_ = lean_nat_dec_lt(v___x_602_, v___x_603_);
if (v___x_604_ == 0)
{
lean_dec(v_f_598_);
return v_x_600_;
}
else
{
size_t v___x_605_; size_t v___x_606_; lean_object* v___x_607_; 
v___x_605_ = ((size_t)0ULL);
v___x_606_ = lean_usize_of_nat(v___x_603_);
v___x_607_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___redArg(v_f_598_, v_es_601_, v___x_605_, v___x_606_, v_x_600_);
return v___x_607_;
}
}
else
{
lean_object* v_ks_608_; lean_object* v_vs_609_; lean_object* v___x_610_; lean_object* v___x_611_; 
v_ks_608_ = lean_ctor_get(v_x_599_, 0);
v_vs_609_ = lean_ctor_get(v_x_599_, 1);
v___x_610_ = lean_unsigned_to_nat(0u);
v___x_611_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_598_, v_ks_608_, v_vs_609_, v___x_610_, v_x_600_);
return v___x_611_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_f_612_, lean_object* v_x_613_, lean_object* v_x_614_){
_start:
{
lean_object* v_res_615_; 
v_res_615_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(v_f_612_, v_x_613_, v_x_614_);
lean_dec_ref(v_x_613_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_f_616_, lean_object* v_as_617_, lean_object* v_i_618_, lean_object* v_stop_619_, lean_object* v_b_620_){
_start:
{
size_t v_i_boxed_621_; size_t v_stop_boxed_622_; lean_object* v_res_623_; 
v_i_boxed_621_ = lean_unbox_usize(v_i_618_);
lean_dec(v_i_618_);
v_stop_boxed_622_ = lean_unbox_usize(v_stop_619_);
lean_dec(v_stop_619_);
v_res_623_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___redArg(v_f_616_, v_as_617_, v_i_boxed_621_, v_stop_boxed_622_, v_b_620_);
lean_dec_ref(v_as_617_);
return v_res_623_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg___lam__0(lean_object* v_f_624_, lean_object* v_x1_625_, lean_object* v_x2_626_, lean_object* v_x3_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = lean_apply_3(v_f_624_, v_x1_625_, v_x2_626_, v_x3_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg(lean_object* v_map_629_, lean_object* v_f_630_, lean_object* v_init_631_){
_start:
{
lean_object* v___f_632_; lean_object* v___x_633_; 
v___f_632_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg___lam__0), 4, 1);
lean_closure_set(v___f_632_, 0, v_f_630_);
v___x_633_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(v___f_632_, v_map_629_, v_init_631_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_map_634_, lean_object* v_f_635_, lean_object* v_init_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg(v_map_634_, v_f_635_, v_init_636_);
lean_dec_ref(v_map_634_);
return v_res_637_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___redArg(lean_object* v_hi_638_, lean_object* v_pivot_639_, lean_object* v_as_640_, lean_object* v_i_641_, lean_object* v_k_642_){
_start:
{
uint8_t v___x_643_; 
v___x_643_ = lean_nat_dec_lt(v_k_642_, v_hi_638_);
if (v___x_643_ == 0)
{
lean_object* v___x_644_; lean_object* v___x_645_; 
lean_dec(v_k_642_);
v___x_644_ = lean_array_fswap(v_as_640_, v_i_641_, v_hi_638_);
v___x_645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_645_, 0, v_i_641_);
lean_ctor_set(v___x_645_, 1, v___x_644_);
return v___x_645_;
}
else
{
lean_object* v___x_646_; lean_object* v_fst_647_; lean_object* v_fst_648_; uint8_t v___x_649_; 
v___x_646_ = lean_array_fget_borrowed(v_as_640_, v_k_642_);
v_fst_647_ = lean_ctor_get(v___x_646_, 0);
v_fst_648_ = lean_ctor_get(v_pivot_639_, 0);
v___x_649_ = l_Lean_Name_quickLt(v_fst_647_, v_fst_648_);
if (v___x_649_ == 0)
{
lean_object* v___x_650_; lean_object* v___x_651_; 
v___x_650_ = lean_unsigned_to_nat(1u);
v___x_651_ = lean_nat_add(v_k_642_, v___x_650_);
lean_dec(v_k_642_);
v_k_642_ = v___x_651_;
goto _start;
}
else
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_653_ = lean_array_fswap(v_as_640_, v_i_641_, v_k_642_);
v___x_654_ = lean_unsigned_to_nat(1u);
v___x_655_ = lean_nat_add(v_i_641_, v___x_654_);
lean_dec(v_i_641_);
v___x_656_ = lean_nat_add(v_k_642_, v___x_654_);
lean_dec(v_k_642_);
v_as_640_ = v___x_653_;
v_i_641_ = v___x_655_;
v_k_642_ = v___x_656_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___redArg___boxed(lean_object* v_hi_658_, lean_object* v_pivot_659_, lean_object* v_as_660_, lean_object* v_i_661_, lean_object* v_k_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_658_, v_pivot_659_, v_as_660_, v_i_661_, v_k_662_);
lean_dec_ref(v_pivot_659_);
lean_dec(v_hi_658_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___redArg(lean_object* v_n_664_, lean_object* v_as_665_, lean_object* v_lo_666_, lean_object* v_hi_667_){
_start:
{
lean_object* v___y_669_; uint8_t v___x_679_; 
v___x_679_ = lean_nat_dec_lt(v_lo_666_, v_hi_667_);
if (v___x_679_ == 0)
{
lean_dec(v_lo_666_);
return v_as_665_;
}
else
{
lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v_mid_682_; lean_object* v___y_684_; lean_object* v___y_690_; lean_object* v___x_695_; lean_object* v___x_696_; uint8_t v___x_697_; 
v___x_680_ = lean_nat_add(v_lo_666_, v_hi_667_);
v___x_681_ = lean_unsigned_to_nat(1u);
v_mid_682_ = lean_nat_shiftr(v___x_680_, v___x_681_);
lean_dec(v___x_680_);
v___x_695_ = lean_array_fget_borrowed(v_as_665_, v_mid_682_);
v___x_696_ = lean_array_fget_borrowed(v_as_665_, v_lo_666_);
v___x_697_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v___x_695_, v___x_696_);
if (v___x_697_ == 0)
{
v___y_690_ = v_as_665_;
goto v___jp_689_;
}
else
{
lean_object* v___x_698_; 
v___x_698_ = lean_array_fswap(v_as_665_, v_lo_666_, v_mid_682_);
v___y_690_ = v___x_698_;
goto v___jp_689_;
}
v___jp_683_:
{
lean_object* v___x_685_; lean_object* v___x_686_; uint8_t v___x_687_; 
v___x_685_ = lean_array_fget_borrowed(v___y_684_, v_mid_682_);
v___x_686_ = lean_array_fget_borrowed(v___y_684_, v_hi_667_);
v___x_687_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v___x_685_, v___x_686_);
if (v___x_687_ == 0)
{
lean_dec(v_mid_682_);
v___y_669_ = v___y_684_;
goto v___jp_668_;
}
else
{
lean_object* v___x_688_; 
v___x_688_ = lean_array_fswap(v___y_684_, v_mid_682_, v_hi_667_);
lean_dec(v_mid_682_);
v___y_669_ = v___x_688_;
goto v___jp_668_;
}
}
v___jp_689_:
{
lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; 
v___x_691_ = lean_array_fget_borrowed(v___y_690_, v_hi_667_);
v___x_692_ = lean_array_fget_borrowed(v___y_690_, v_lo_666_);
v___x_693_ = l_Array_binSearchAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f_spec__0___redArg___lam__0(v___x_691_, v___x_692_);
if (v___x_693_ == 0)
{
v___y_684_ = v___y_690_;
goto v___jp_683_;
}
else
{
lean_object* v___x_694_; 
v___x_694_ = lean_array_fswap(v___y_690_, v_lo_666_, v_hi_667_);
v___y_684_ = v___x_694_;
goto v___jp_683_;
}
}
}
v___jp_668_:
{
lean_object* v_pivot_670_; lean_object* v___x_671_; lean_object* v_fst_672_; lean_object* v_snd_673_; uint8_t v___x_674_; 
v_pivot_670_ = lean_array_fget(v___y_669_, v_hi_667_);
lean_inc_n(v_lo_666_, 2);
v___x_671_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_667_, v_pivot_670_, v___y_669_, v_lo_666_, v_lo_666_);
lean_dec(v_pivot_670_);
v_fst_672_ = lean_ctor_get(v___x_671_, 0);
lean_inc(v_fst_672_);
v_snd_673_ = lean_ctor_get(v___x_671_, 1);
lean_inc(v_snd_673_);
lean_dec_ref(v___x_671_);
v___x_674_ = lean_nat_dec_le(v_hi_667_, v_fst_672_);
if (v___x_674_ == 0)
{
lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; 
v___x_675_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___redArg(v_n_664_, v_snd_673_, v_lo_666_, v_fst_672_);
v___x_676_ = lean_unsigned_to_nat(1u);
v___x_677_ = lean_nat_add(v_fst_672_, v___x_676_);
lean_dec(v_fst_672_);
v_as_665_ = v___x_675_;
v_lo_666_ = v___x_677_;
goto _start;
}
else
{
lean_dec(v_fst_672_);
lean_dec(v_lo_666_);
return v_snd_673_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___redArg___boxed(lean_object* v_n_699_, lean_object* v_as_700_, lean_object* v_lo_701_, lean_object* v_hi_702_){
_start:
{
lean_object* v_res_703_; 
v_res_703_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___redArg(v_n_699_, v_as_700_, v_lo_701_, v_hi_702_);
lean_dec(v_hi_702_);
lean_dec(v_n_699_);
return v_res_703_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__1(lean_object* v_s_704_, size_t v_sz_705_, size_t v_i_706_, lean_object* v_bs_707_, lean_object* v___y_708_, lean_object* v___y_709_){
_start:
{
uint8_t v___x_710_; 
v___x_710_ = lean_usize_dec_lt(v_i_706_, v_sz_705_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; 
lean_dec_ref(v_s_704_);
v___x_711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_711_, 0, v_bs_707_);
lean_ctor_set(v___x_711_, 1, v___y_709_);
return v___x_711_;
}
else
{
lean_object* v_v_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v_fst_715_; lean_object* v_snd_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_729_; 
v_v_712_ = lean_array_uget(v_bs_707_, v_i_706_);
lean_inc_ref(v_s_704_);
v___x_713_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed), 3, 1);
lean_closure_set(v___x_713_, 0, v_s_704_);
lean_inc(v_v_712_);
v___x_714_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(v___x_713_, v_v_712_, v___y_708_, v___y_709_);
v_fst_715_ = lean_ctor_get(v___x_714_, 0);
v_snd_716_ = lean_ctor_get(v___x_714_, 1);
v_isSharedCheck_729_ = !lean_is_exclusive(v___x_714_);
if (v_isSharedCheck_729_ == 0)
{
v___x_718_ = v___x_714_;
v_isShared_719_ = v_isSharedCheck_729_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_snd_716_);
lean_inc(v_fst_715_);
lean_dec(v___x_714_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_729_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_720_; lean_object* v_bs_x27_721_; lean_object* v___x_723_; 
v___x_720_ = lean_unsigned_to_nat(0u);
v_bs_x27_721_ = lean_array_uset(v_bs_707_, v_i_706_, v___x_720_);
if (v_isShared_719_ == 0)
{
lean_ctor_set(v___x_718_, 1, v_fst_715_);
lean_ctor_set(v___x_718_, 0, v_v_712_);
v___x_723_ = v___x_718_;
goto v_reusejp_722_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v_v_712_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v_fst_715_);
v___x_723_ = v_reuseFailAlloc_728_;
goto v_reusejp_722_;
}
v_reusejp_722_:
{
size_t v___x_724_; size_t v___x_725_; lean_object* v___x_726_; 
v___x_724_ = ((size_t)1ULL);
v___x_725_ = lean_usize_add(v_i_706_, v___x_724_);
v___x_726_ = lean_array_uset(v_bs_x27_721_, v_i_706_, v___x_723_);
v_i_706_ = v___x_725_;
v_bs_707_ = v___x_726_;
v___y_709_ = v_snd_716_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__1___boxed(lean_object* v_s_730_, lean_object* v_sz_731_, lean_object* v_i_732_, lean_object* v_bs_733_, lean_object* v___y_734_, lean_object* v___y_735_){
_start:
{
size_t v_sz_boxed_736_; size_t v_i_boxed_737_; lean_object* v_res_738_; 
v_sz_boxed_736_ = lean_unbox_usize(v_sz_731_);
lean_dec(v_sz_731_);
v_i_boxed_737_ = lean_unbox_usize(v_i_732_);
lean_dec(v_i_732_);
v_res_738_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__1(v_s_730_, v_sz_boxed_736_, v_i_boxed_737_, v_bs_733_, v___y_734_, v___y_735_);
lean_dec_ref(v___y_734_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__5_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object* v___x_741_, lean_object* v_env_742_, lean_object* v_s_743_){
_start:
{
lean_object* v_checked_744_; lean_object* v___x_745_; lean_object* v_constants_746_; lean_object* v_map_u2082_747_; uint8_t v___x_748_; lean_object* v_exportedEnv_749_; lean_object* v___x_750_; lean_object* v___f_751_; uint8_t v___x_752_; lean_object* v_privateEnv_753_; lean_object* v___x_754_; lean_object* v_allNames_755_; size_t v_sz_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v_entries_760_; lean_object* v___x_761_; lean_object* v___y_763_; lean_object* v___y_764_; uint8_t v___x_767_; 
v_checked_744_ = lean_ctor_get(v_env_742_, 2);
lean_inc_ref(v_checked_744_);
v___x_745_ = lean_task_get_own(v_checked_744_);
v_constants_746_ = lean_ctor_get(v___x_745_, 0);
lean_inc_ref(v_constants_746_);
lean_dec(v___x_745_);
v_map_u2082_747_ = lean_ctor_get(v_constants_746_, 1);
lean_inc_ref(v_map_u2082_747_);
lean_dec_ref(v_constants_746_);
v___x_748_ = 1;
lean_inc_ref(v_env_742_);
v_exportedEnv_749_ = l_Lean_Environment_setExporting(v_env_742_, v___x_748_);
v___x_750_ = lean_box(v___x_748_);
v___f_751_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__4_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed), 5, 2);
lean_closure_set(v___f_751_, 0, v_exportedEnv_749_);
lean_closure_set(v___f_751_, 1, v___x_750_);
v___x_752_ = 0;
v_privateEnv_753_ = l_Lean_Environment_setExporting(v_env_742_, v___x_752_);
v___x_754_ = lean_mk_empty_array_with_capacity(v___x_741_);
v_allNames_755_ = l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg(v_map_u2082_747_, v___f_751_, v___x_754_);
lean_dec_ref(v_map_u2082_747_);
v_sz_756_ = lean_array_size(v_allNames_755_);
v___x_757_ = lean_box_usize(v_sz_756_);
v___x_758_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__5___boxed__const__1_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_));
v___x_759_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__1___boxed), 6, 4);
lean_closure_set(v___x_759_, 0, v_s_743_);
lean_closure_set(v___x_759_, 1, v___x_757_);
lean_closure_set(v___x_759_, 2, v___x_758_);
lean_closure_set(v___x_759_, 3, v_allNames_755_);
v_entries_760_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_privateEnv_753_, v___x_759_);
v___x_761_ = lean_array_get_size(v_entries_760_);
v___x_767_ = lean_nat_dec_eq(v___x_761_, v___x_741_);
if (v___x_767_ == 0)
{
lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___y_771_; uint8_t v___x_773_; 
v___x_768_ = lean_unsigned_to_nat(1u);
v___x_769_ = lean_nat_sub(v___x_761_, v___x_768_);
v___x_773_ = lean_nat_dec_le(v___x_741_, v___x_769_);
if (v___x_773_ == 0)
{
lean_dec(v___x_741_);
lean_inc(v___x_769_);
v___y_771_ = v___x_769_;
goto v___jp_770_;
}
else
{
v___y_771_ = v___x_741_;
goto v___jp_770_;
}
v___jp_770_:
{
uint8_t v___x_772_; 
v___x_772_ = lean_nat_dec_le(v___y_771_, v___x_769_);
if (v___x_772_ == 0)
{
lean_dec(v___x_769_);
lean_inc(v___y_771_);
v___y_763_ = v___y_771_;
v___y_764_ = v___y_771_;
goto v___jp_762_;
}
else
{
v___y_763_ = v___y_771_;
v___y_764_ = v___x_769_;
goto v___jp_762_;
}
}
}
else
{
lean_object* v___x_774_; 
lean_dec(v___x_741_);
lean_inc_n(v_entries_760_, 2);
v___x_774_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_774_, 0, v_entries_760_);
lean_ctor_set(v___x_774_, 1, v_entries_760_);
lean_ctor_set(v___x_774_, 2, v_entries_760_);
return v___x_774_;
}
v___jp_762_:
{
lean_object* v___x_765_; lean_object* v___x_766_; 
v___x_765_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___redArg(v___x_761_, v_entries_760_, v___y_763_, v___y_764_);
lean_dec(v___y_764_);
lean_inc_ref_n(v___x_765_, 2);
v___x_766_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_766_, 0, v___x_765_);
lean_ctor_set(v___x_766_, 1, v___x_765_);
lean_ctor_set(v___x_766_, 2, v___x_765_);
return v___x_766_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(lean_object* v___x_775_){
_start:
{
lean_object* v___x_777_; 
v___x_777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_777_, 0, v___x_775_);
return v___x_777_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object* v___x_778_, lean_object* v___y_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l___private_Lean_Util_CollectAxioms_0__Lean_initFn___lam__6_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(v___x_778_);
return v_res_780_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_829_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_initFn___closed__19_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_));
v___x_830_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2____boxed(lean_object* v_a_831_){
_start:
{
lean_object* v_res_832_; 
v_res_832_ = l___private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_();
return v_res_832_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0(lean_object* v_00_u03c3_833_, lean_object* v_00_u03b2_834_, lean_object* v_map_835_, lean_object* v_f_836_, lean_object* v_init_837_){
_start:
{
lean_object* v___x_838_; 
v___x_838_ = l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___redArg(v_map_835_, v_f_836_, v_init_837_);
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0___boxed(lean_object* v_00_u03c3_839_, lean_object* v_00_u03b2_840_, lean_object* v_map_841_, lean_object* v_f_842_, lean_object* v_init_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l_Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0(v_00_u03c3_839_, v_00_u03b2_840_, v_map_841_, v_f_842_, v_init_843_);
lean_dec_ref(v_map_841_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2(lean_object* v_n_845_, lean_object* v_as_846_, lean_object* v_lo_847_, lean_object* v_hi_848_, lean_object* v_w_849_, lean_object* v_hlo_850_, lean_object* v_hhi_851_){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___redArg(v_n_845_, v_as_846_, v_lo_847_, v_hi_848_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2___boxed(lean_object* v_n_853_, lean_object* v_as_854_, lean_object* v_lo_855_, lean_object* v_hi_856_, lean_object* v_w_857_, lean_object* v_hlo_858_, lean_object* v_hhi_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2(v_n_853_, v_as_854_, v_lo_855_, v_hi_856_, v_w_857_, v_hlo_858_, v_hhi_859_);
lean_dec(v_hi_856_);
lean_dec(v_n_853_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object* v_map_861_, lean_object* v_f_862_, lean_object* v_init_863_){
_start:
{
lean_object* v___x_864_; 
v___x_864_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(v_f_862_, v_map_861_, v_init_863_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0___redArg___boxed(lean_object* v_map_865_, lean_object* v_f_866_, lean_object* v_init_867_){
_start:
{
lean_object* v_res_868_; 
v_res_868_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0___redArg(v_map_865_, v_f_866_, v_init_867_);
lean_dec_ref(v_map_865_);
return v_res_868_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_00_u03c3_869_, lean_object* v_00_u03b2_870_, lean_object* v_map_871_, lean_object* v_f_872_, lean_object* v_init_873_){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(v_f_872_, v_map_871_, v_init_873_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_00_u03c3_875_, lean_object* v_00_u03b2_876_, lean_object* v_map_877_, lean_object* v_f_878_, lean_object* v_init_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0(v_00_u03c3_875_, v_00_u03b2_876_, v_map_877_, v_f_878_, v_init_879_);
lean_dec_ref(v_map_877_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3(lean_object* v_n_881_, lean_object* v_lo_882_, lean_object* v_hi_883_, lean_object* v_hhi_884_, lean_object* v_pivot_885_, lean_object* v_as_886_, lean_object* v_i_887_, lean_object* v_k_888_, lean_object* v_ilo_889_, lean_object* v_ik_890_, lean_object* v_w_891_){
_start:
{
lean_object* v___x_892_; 
v___x_892_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___redArg(v_hi_883_, v_pivot_885_, v_as_886_, v_i_887_, v_k_888_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3___boxed(lean_object* v_n_893_, lean_object* v_lo_894_, lean_object* v_hi_895_, lean_object* v_hhi_896_, lean_object* v_pivot_897_, lean_object* v_as_898_, lean_object* v_i_899_, lean_object* v_k_900_, lean_object* v_ilo_901_, lean_object* v_ik_902_, lean_object* v_w_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__2_spec__3(v_n_893_, v_lo_894_, v_hi_895_, v_hhi_896_, v_pivot_897_, v_as_898_, v_i_899_, v_k_900_, v_ilo_901_, v_ik_902_, v_w_903_);
lean_dec_ref(v_pivot_897_);
lean_dec(v_hi_895_);
lean_dec(v_lo_894_);
lean_dec(v_n_893_);
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1(lean_object* v_00_u03c3_905_, lean_object* v_00_u03b1_906_, lean_object* v_00_u03b2_907_, lean_object* v_f_908_, lean_object* v_x_909_, lean_object* v_x_910_){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___redArg(v_f_908_, v_x_909_, v_x_910_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03c3_912_, lean_object* v_00_u03b1_913_, lean_object* v_00_u03b2_914_, lean_object* v_f_915_, lean_object* v_x_916_, lean_object* v_x_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1(v_00_u03c3_912_, v_00_u03b1_913_, v_00_u03b2_914_, v_f_915_, v_x_916_, v_x_917_);
lean_dec_ref(v_x_916_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_919_, lean_object* v_00_u03b2_920_, lean_object* v_00_u03c3_921_, lean_object* v_f_922_, lean_object* v_as_923_, size_t v_i_924_, size_t v_stop_925_, lean_object* v_b_926_){
_start:
{
lean_object* v___x_927_; 
v___x_927_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___redArg(v_f_922_, v_as_923_, v_i_924_, v_stop_925_, v_b_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b1_928_, lean_object* v_00_u03b2_929_, lean_object* v_00_u03c3_930_, lean_object* v_f_931_, lean_object* v_as_932_, lean_object* v_i_933_, lean_object* v_stop_934_, lean_object* v_b_935_){
_start:
{
size_t v_i_boxed_936_; size_t v_stop_boxed_937_; lean_object* v_res_938_; 
v_i_boxed_936_ = lean_unbox_usize(v_i_933_);
lean_dec(v_i_933_);
v_stop_boxed_937_ = lean_unbox_usize(v_stop_934_);
lean_dec(v_stop_934_);
v_res_938_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__4(v_00_u03b1_928_, v_00_u03b2_929_, v_00_u03c3_930_, v_f_931_, v_as_932_, v_i_boxed_936_, v_stop_boxed_937_, v_b_935_);
lean_dec_ref(v_as_932_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(lean_object* v_00_u03c3_939_, lean_object* v_00_u03b1_940_, lean_object* v_00_u03b2_941_, lean_object* v_f_942_, lean_object* v_keys_943_, lean_object* v_vals_944_, lean_object* v_heq_945_, lean_object* v_i_946_, lean_object* v_acc_947_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___redArg(v_f_942_, v_keys_943_, v_vals_944_, v_i_946_, v_acc_947_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5___boxed(lean_object* v_00_u03c3_949_, lean_object* v_00_u03b1_950_, lean_object* v_00_u03b2_951_, lean_object* v_f_952_, lean_object* v_keys_953_, lean_object* v_vals_954_, lean_object* v_heq_955_, lean_object* v_i_956_, lean_object* v_acc_957_){
_start:
{
lean_object* v_res_958_; 
v_res_958_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2__spec__0_spec__0_spec__1_spec__5(v_00_u03c3_949_, v_00_u03b1_950_, v_00_u03b2_951_, v_f_952_, v_keys_953_, v_vals_954_, v_heq_955_, v_i_956_, v_acc_957_);
lean_dec_ref(v_vals_954_);
lean_dec_ref(v_keys_953_);
return v_res_958_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0(lean_object* v___x_959_, lean_object* v_constName_960_, lean_object* v_toPure_961_, lean_object* v_env_962_){
_start:
{
uint8_t v___x_963_; lean_object* v_privateEnv_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v_s_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_963_ = 0;
lean_inc_ref(v_env_962_);
v_privateEnv_964_ = l_Lean_Environment_setExporting(v_env_962_, v___x_963_);
v___x_965_ = l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt;
v___x_966_ = lean_box(2);
v___x_967_ = lean_box(0);
v_s_968_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_959_, v___x_965_, v_env_962_, v___x_966_, v___x_967_, v___x_963_);
v___x_969_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_ExportedAxiomsState_find_x3f___boxed), 3, 1);
lean_closure_set(v___x_969_, 0, v_s_968_);
v___x_970_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed), 4, 2);
lean_closure_set(v___x_970_, 0, v___x_969_);
lean_closure_set(v___x_970_, 1, v_constName_960_);
v___x_971_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_privateEnv_964_, v___x_970_);
v___x_972_ = lean_apply_2(v_toPure_961_, lean_box(0), v___x_971_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg(lean_object* v_inst_973_, lean_object* v_inst_974_, lean_object* v_constName_975_){
_start:
{
lean_object* v_toApplicative_976_; lean_object* v_toBind_977_; lean_object* v_getEnv_978_; lean_object* v_toPure_979_; lean_object* v___x_980_; lean_object* v___f_981_; lean_object* v___x_982_; 
v_toApplicative_976_ = lean_ctor_get(v_inst_973_, 0);
lean_inc_ref(v_toApplicative_976_);
v_toBind_977_ = lean_ctor_get(v_inst_973_, 1);
lean_inc(v_toBind_977_);
lean_dec_ref(v_inst_973_);
v_getEnv_978_ = lean_ctor_get(v_inst_974_, 0);
lean_inc(v_getEnv_978_);
lean_dec_ref(v_inst_974_);
v_toPure_979_ = lean_ctor_get(v_toApplicative_976_, 1);
lean_inc(v_toPure_979_);
lean_dec_ref(v_toApplicative_976_);
v___x_980_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_instInhabitedExportedAxiomsState));
v___f_981_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__0), 4, 3);
lean_closure_set(v___f_981_, 0, v___x_980_);
lean_closure_set(v___f_981_, 1, v_constName_975_);
lean_closure_set(v___f_981_, 2, v_toPure_979_);
v___x_982_ = lean_apply_4(v_toBind_977_, lean_box(0), lean_box(0), v_getEnv_978_, v___f_981_);
return v___x_982_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms(lean_object* v_m_983_, lean_object* v_inst_984_, lean_object* v_inst_985_, lean_object* v_constName_986_){
_start:
{
lean_object* v___x_987_; 
v___x_987_ = l_Lean_collectAxioms___redArg(v_inst_984_, v_inst_985_, v_constName_986_);
return v___x_987_;
}
}
lean_object* runtime_initialize_Lean_MonadEnv(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Util_CollectAxioms_0__Lean_initFn_00___x40_Lean_Util_CollectAxioms_976912352____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_CollectAxioms_0__Lean_exportedAxiomsExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_MonadEnv(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_CollectAxioms(builtin);
}
#ifdef __cplusplus
}
#endif
