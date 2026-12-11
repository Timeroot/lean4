// Lean compiler output
// Module: Lean.Util.CollectAxioms
// Imports: public import Lean.MonadEnv import Lean.OriginalConstKind public import Lean.CoreM import Lean.Util.LakePath import Lean.Util.Path import Lean.Data.Json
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_searchPathRef;
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_determineLakePath();
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_instToJsonImport_toJson(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_Process_output(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_instBEqImport_beq(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_environment_find(lean_object*, lean_object*);
uint8_t l_Lean_isModeledFact___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_getOriginalConstKind_x3f(lean_object*, lean_object*);
lean_object* l_Lean_mkModeledInductiveModelName(lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_instFromJsonImport_fromJson(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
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
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_inServer;
lean_object* l_Lean_Option_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadExceptOfEIO___aux__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_lt___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* lean_io_error_to_string(lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_importModules(lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*);
static const lean_array_object l_Lean_instInhabitedCollectedAxioms_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedCollectedAxioms_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedCollectedAxioms_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedCollectedAxioms_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedCollectedAxioms_default = (const lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedCollectedAxioms = (const lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___boxed(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1(lean_object*);
static const lean_string_object l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "imports"};
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0_value;
static const lean_string_object l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "searchPath"};
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1_value;
static const lean_string_object l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "consts"};
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2_value;
static const lean_array_object l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__3 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson(lean_object*);
static const lean_closure_object l_Lean_CollectAxioms_instToJsonRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_CollectAxioms_instToJsonRequest_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_CollectAxioms_instToJsonRequest = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__0_value;
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "CollectAxioms"};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__1 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__1_value;
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Request"};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__2 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__2_value;
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value_aux_0),((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(129, 175, 141, 9, 38, 74, 177, 0)}};
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value_aux_1),((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(9, 16, 187, 9, 92, 196, 146, 173)}};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4;
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__5 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6;
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 36, 215, 236, 248, 74, 62, 169)}};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__7 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__7_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9;
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11;
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(184, 203, 244, 55, 27, 161, 192, 176)}};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__12 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__12_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15;
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(250, 37, 237, 71, 143, 42, 43, 26)}};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__16 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__16_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19;
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson(lean_object*);
static const lean_closure_object l_Lean_CollectAxioms_instFromJsonRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_CollectAxioms_instFromJsonRequest_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_CollectAxioms_instFromJsonRequest = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_CollectAxioms_handleRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CollectAxioms_handleRequest___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_handleRequest___closed__0_value;
static const lean_ctor_object l_Lean_CollectAxioms_handleRequest___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lean_CollectAxioms_handleRequest___boxed__const__1 = (const lean_object*)&l_Lean_CollectAxioms_handleRequest___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_handleRequest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_handleRequest___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolvedRef;
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4(lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__0_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "`lake collect-axioms` returned an unexpected number of results"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__1 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__1_value)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__2 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__2_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__3 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__3_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "collect-axioms"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__4 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__4_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--no-build"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__5 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__5_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--no-cache"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__6 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__6_value;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7;
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__8 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__8_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__9 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__9_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "`lake collect-axioms` failed:\n"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__10 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__10_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "\nUse `lake check` to check the axioms used by the project instead."};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__11 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__11_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "imports are out of date and must be rebuilt"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__12 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__12_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__13 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__13_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "; use the \"Restart File\" command in your editor."};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__14 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_collectAxioms___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "failed to collect the axioms of imported declarations: "};
static const lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__1(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_collectAxioms___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_lt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_collectAxioms___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_collectAxioms___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_collectAxioms___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_collectAxioms___redArg___closed__0 = (const lean_object*)&l_Lean_collectAxioms___redArg___closed__0_value;
static const lean_closure_object l_Lean_collectAxioms___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_insert, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_collectAxioms___redArg___closed__1 = (const lean_object*)&l_Lean_collectAxioms___redArg___closed__1_value;
static const lean_closure_object l_Lean_collectAxioms___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_collectAxioms___redArg___lam__1, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_collectAxioms___redArg___closed__2 = (const lean_object*)&l_Lean_collectAxioms___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_7_ = l_Lean_NameSet_empty;
v___x_8_ = lean_box(1);
v___x_9_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
lean_ctor_set(v___x_9_, 1, v___x_7_);
lean_ctor_set(v___x_9_, 2, v___x_7_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object* v_env_10_, lean_object* v_x_11_, uint8_t v_localOnly_12_){
_start:
{
lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v_fst_16_; 
v___x_13_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_13_, 0, v_env_10_);
lean_ctor_set_uint8(v___x_13_, sizeof(void*)*1, v_localOnly_12_);
v___x_14_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0);
v___x_15_ = lean_apply_2(v_x_11_, v___x_13_, v___x_14_);
v_fst_16_ = lean_ctor_get(v___x_15_, 0);
lean_inc(v_fst_16_);
lean_dec_ref(v___x_15_);
return v_fst_16_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___boxed(lean_object* v_env_17_, lean_object* v_x_18_, lean_object* v_localOnly_19_){
_start:
{
uint8_t v_localOnly_boxed_20_; lean_object* v_res_21_; 
v_localOnly_boxed_20_ = lean_unbox(v_localOnly_19_);
v_res_21_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_env_17_, v_x_18_, v_localOnly_boxed_20_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object* v_00_u03b1_22_, lean_object* v_env_23_, lean_object* v_x_24_, uint8_t v_localOnly_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_env_23_, v_x_24_, v_localOnly_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___boxed(lean_object* v_00_u03b1_27_, lean_object* v_env_28_, lean_object* v_x_29_, lean_object* v_localOnly_30_){
_start:
{
uint8_t v_localOnly_boxed_31_; lean_object* v_res_32_; 
v_localOnly_boxed_31_ = lean_unbox(v_localOnly_30_);
v_res_32_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(v_00_u03b1_27_, v_env_28_, v_x_29_, v_localOnly_boxed_31_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(lean_object* v_as_33_, size_t v_i_34_, size_t v_stop_35_, lean_object* v_b_36_){
_start:
{
uint8_t v___x_37_; 
v___x_37_ = lean_usize_dec_eq(v_i_34_, v_stop_35_);
if (v___x_37_ == 0)
{
lean_object* v___x_38_; lean_object* v___x_39_; size_t v___x_40_; size_t v___x_41_; 
v___x_38_ = lean_array_uget_borrowed(v_as_33_, v_i_34_);
lean_inc(v___x_38_);
v___x_39_ = l_Lean_NameSet_insert(v_b_36_, v___x_38_);
v___x_40_ = ((size_t)1ULL);
v___x_41_ = lean_usize_add(v_i_34_, v___x_40_);
v_i_34_ = v___x_41_;
v_b_36_ = v___x_39_;
goto _start;
}
else
{
return v_b_36_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0___boxed(lean_object* v_as_43_, lean_object* v_i_44_, lean_object* v_stop_45_, lean_object* v_b_46_){
_start:
{
size_t v_i_boxed_47_; size_t v_stop_boxed_48_; lean_object* v_res_49_; 
v_i_boxed_47_ = lean_unbox_usize(v_i_44_);
lean_dec(v_i_44_);
v_stop_boxed_48_ = lean_unbox_usize(v_stop_45_);
lean_dec(v_stop_45_);
v_res_49_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(v_as_43_, v_i_boxed_47_, v_stop_boxed_48_, v_b_46_);
lean_dec_ref(v_as_43_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(lean_object* v_s_50_, lean_object* v_axs_51_){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; 
v___x_52_ = lean_unsigned_to_nat(0u);
v___x_53_ = lean_array_get_size(v_axs_51_);
v___x_54_ = lean_nat_dec_lt(v___x_52_, v___x_53_);
if (v___x_54_ == 0)
{
return v_s_50_;
}
else
{
size_t v___x_55_; size_t v___x_56_; lean_object* v___x_57_; 
v___x_55_ = ((size_t)0ULL);
v___x_56_ = lean_usize_of_nat(v___x_53_);
v___x_57_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(v_axs_51_, v___x_55_, v___x_56_, v_s_50_);
return v___x_57_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray___boxed(lean_object* v_s_58_, lean_object* v_axs_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_s_58_, v_axs_59_);
lean_dec_ref(v_axs_59_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(lean_object* v_init_61_, lean_object* v_x_62_){
_start:
{
if (lean_obj_tag(v_x_62_) == 0)
{
lean_object* v_k_63_; lean_object* v_l_64_; lean_object* v_r_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v_k_63_ = lean_ctor_get(v_x_62_, 1);
lean_inc(v_k_63_);
v_l_64_ = lean_ctor_get(v_x_62_, 3);
lean_inc(v_l_64_);
v_r_65_ = lean_ctor_get(v_x_62_, 4);
lean_inc(v_r_65_);
lean_dec_ref_known(v_x_62_, 5);
v___x_66_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v_init_61_, v_l_64_);
v___x_67_ = lean_array_push(v___x_66_, v_k_63_);
v_init_61_ = v___x_67_;
v_x_62_ = v_r_65_;
goto _start;
}
else
{
return v_init_61_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(lean_object* v_hi_69_, lean_object* v_pivot_70_, lean_object* v_as_71_, lean_object* v_i_72_, lean_object* v_k_73_){
_start:
{
uint8_t v___x_74_; 
v___x_74_ = lean_nat_dec_lt(v_k_73_, v_hi_69_);
if (v___x_74_ == 0)
{
lean_object* v___x_75_; lean_object* v___x_76_; 
lean_dec(v_k_73_);
v___x_75_ = lean_array_fswap(v_as_71_, v_i_72_, v_hi_69_);
v___x_76_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_76_, 0, v_i_72_);
lean_ctor_set(v___x_76_, 1, v___x_75_);
return v___x_76_;
}
else
{
lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_77_ = lean_array_fget_borrowed(v_as_71_, v_k_73_);
v___x_78_ = l_Lean_Name_lt(v___x_77_, v_pivot_70_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_79_ = lean_unsigned_to_nat(1u);
v___x_80_ = lean_nat_add(v_k_73_, v___x_79_);
lean_dec(v_k_73_);
v_k_73_ = v___x_80_;
goto _start;
}
else
{
lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_82_ = lean_array_fswap(v_as_71_, v_i_72_, v_k_73_);
v___x_83_ = lean_unsigned_to_nat(1u);
v___x_84_ = lean_nat_add(v_i_72_, v___x_83_);
lean_dec(v_i_72_);
v___x_85_ = lean_nat_add(v_k_73_, v___x_83_);
lean_dec(v_k_73_);
v_as_71_ = v___x_82_;
v_i_72_ = v___x_84_;
v_k_73_ = v___x_85_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___boxed(lean_object* v_hi_87_, lean_object* v_pivot_88_, lean_object* v_as_89_, lean_object* v_i_90_, lean_object* v_k_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_87_, v_pivot_88_, v_as_89_, v_i_90_, v_k_91_);
lean_dec(v_pivot_88_);
lean_dec(v_hi_87_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(lean_object* v_n_93_, lean_object* v_as_94_, lean_object* v_lo_95_, lean_object* v_hi_96_){
_start:
{
lean_object* v___y_98_; uint8_t v___x_108_; 
v___x_108_ = lean_nat_dec_lt(v_lo_95_, v_hi_96_);
if (v___x_108_ == 0)
{
lean_dec(v_lo_95_);
return v_as_94_;
}
else
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v_mid_111_; lean_object* v___y_113_; lean_object* v___y_119_; lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_109_ = lean_nat_add(v_lo_95_, v_hi_96_);
v___x_110_ = lean_unsigned_to_nat(1u);
v_mid_111_ = lean_nat_shiftr(v___x_109_, v___x_110_);
lean_dec(v___x_109_);
v___x_124_ = lean_array_fget_borrowed(v_as_94_, v_mid_111_);
v___x_125_ = lean_array_fget_borrowed(v_as_94_, v_lo_95_);
v___x_126_ = l_Lean_Name_lt(v___x_124_, v___x_125_);
if (v___x_126_ == 0)
{
v___y_119_ = v_as_94_;
goto v___jp_118_;
}
else
{
lean_object* v___x_127_; 
v___x_127_ = lean_array_fswap(v_as_94_, v_lo_95_, v_mid_111_);
v___y_119_ = v___x_127_;
goto v___jp_118_;
}
v___jp_112_:
{
lean_object* v___x_114_; lean_object* v___x_115_; uint8_t v___x_116_; 
v___x_114_ = lean_array_fget_borrowed(v___y_113_, v_mid_111_);
v___x_115_ = lean_array_fget_borrowed(v___y_113_, v_hi_96_);
v___x_116_ = l_Lean_Name_lt(v___x_114_, v___x_115_);
if (v___x_116_ == 0)
{
lean_dec(v_mid_111_);
v___y_98_ = v___y_113_;
goto v___jp_97_;
}
else
{
lean_object* v___x_117_; 
v___x_117_ = lean_array_fswap(v___y_113_, v_mid_111_, v_hi_96_);
lean_dec(v_mid_111_);
v___y_98_ = v___x_117_;
goto v___jp_97_;
}
}
v___jp_118_:
{
lean_object* v___x_120_; lean_object* v___x_121_; uint8_t v___x_122_; 
v___x_120_ = lean_array_fget_borrowed(v___y_119_, v_hi_96_);
v___x_121_ = lean_array_fget_borrowed(v___y_119_, v_lo_95_);
v___x_122_ = l_Lean_Name_lt(v___x_120_, v___x_121_);
if (v___x_122_ == 0)
{
v___y_113_ = v___y_119_;
goto v___jp_112_;
}
else
{
lean_object* v___x_123_; 
v___x_123_ = lean_array_fswap(v___y_119_, v_lo_95_, v_hi_96_);
v___y_113_ = v___x_123_;
goto v___jp_112_;
}
}
}
v___jp_97_:
{
lean_object* v_pivot_99_; lean_object* v___x_100_; lean_object* v_fst_101_; lean_object* v_snd_102_; uint8_t v___x_103_; 
v_pivot_99_ = lean_array_fget(v___y_98_, v_hi_96_);
lean_inc_n(v_lo_95_, 2);
v___x_100_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_96_, v_pivot_99_, v___y_98_, v_lo_95_, v_lo_95_);
lean_dec(v_pivot_99_);
v_fst_101_ = lean_ctor_get(v___x_100_, 0);
lean_inc(v_fst_101_);
v_snd_102_ = lean_ctor_get(v___x_100_, 1);
lean_inc(v_snd_102_);
lean_dec_ref(v___x_100_);
v___x_103_ = lean_nat_dec_le(v_hi_96_, v_fst_101_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_104_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_93_, v_snd_102_, v_lo_95_, v_fst_101_);
v___x_105_ = lean_unsigned_to_nat(1u);
v___x_106_ = lean_nat_add(v_fst_101_, v___x_105_);
lean_dec(v_fst_101_);
v_as_94_ = v___x_104_;
v_lo_95_ = v___x_106_;
goto _start;
}
else
{
lean_dec(v_fst_101_);
lean_dec(v_lo_95_);
return v_snd_102_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg___boxed(lean_object* v_n_128_, lean_object* v_as_129_, lean_object* v_lo_130_, lean_object* v_hi_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_128_, v_as_129_, v_lo_130_, v_hi_131_);
lean_dec(v_hi_131_);
lean_dec(v_n_128_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(lean_object* v_as_133_, size_t v_i_134_, size_t v_stop_135_, lean_object* v_b_136_, lean_object* v___y_137_, lean_object* v___y_138_){
_start:
{
uint8_t v___x_139_; 
v___x_139_ = lean_usize_dec_eq(v_i_134_, v_stop_135_);
if (v___x_139_ == 0)
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v_fst_142_; lean_object* v_snd_143_; size_t v___x_144_; size_t v___x_145_; 
v___x_140_ = lean_array_uget_borrowed(v_as_133_, v_i_134_);
lean_inc(v___x_140_);
v___x_141_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v___x_140_, v___y_137_, v___y_138_);
v_fst_142_ = lean_ctor_get(v___x_141_, 0);
lean_inc(v_fst_142_);
v_snd_143_ = lean_ctor_get(v___x_141_, 1);
lean_inc(v_snd_143_);
lean_dec_ref(v___x_141_);
v___x_144_ = ((size_t)1ULL);
v___x_145_ = lean_usize_add(v_i_134_, v___x_144_);
v_i_134_ = v___x_145_;
v_b_136_ = v_fst_142_;
v___y_138_ = v_snd_143_;
goto _start;
}
else
{
lean_object* v___x_147_; 
v___x_147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_147_, 0, v_b_136_);
lean_ctor_set(v___x_147_, 1, v___y_138_);
return v___x_147_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(lean_object* v_e_148_, lean_object* v___y_149_, lean_object* v___y_150_){
_start:
{
lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_151_ = l_Lean_Expr_getUsedConstants(v_e_148_);
v___x_152_ = lean_unsigned_to_nat(0u);
v___x_153_ = lean_array_get_size(v___x_151_);
v___x_154_ = lean_box(0);
v___x_155_ = lean_nat_dec_lt(v___x_152_, v___x_153_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; 
lean_dec_ref(v___x_151_);
v___x_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_156_, 0, v___x_154_);
lean_ctor_set(v___x_156_, 1, v___y_150_);
return v___x_156_;
}
else
{
size_t v___x_157_; size_t v___x_158_; lean_object* v___x_159_; 
v___x_157_ = ((size_t)0ULL);
v___x_158_ = lean_usize_of_nat(v___x_153_);
v___x_159_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(v___x_151_, v___x_157_, v___x_158_, v___x_154_, v___y_149_, v___y_150_);
lean_dec_ref(v___x_151_);
return v___x_159_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(lean_object* v_c_160_, lean_object* v_a_161_, lean_object* v_a_162_){
_start:
{
lean_object* v_env_163_; uint8_t v_localOnly_164_; lean_object* v_seen_165_; lean_object* v_axioms_166_; lean_object* v_unresolved_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_354_; 
v_env_163_ = lean_ctor_get(v_a_161_, 0);
v_localOnly_164_ = lean_ctor_get_uint8(v_a_161_, sizeof(void*)*1);
v_seen_165_ = lean_ctor_get(v_a_162_, 0);
v_axioms_166_ = lean_ctor_get(v_a_162_, 1);
v_unresolved_167_ = lean_ctor_get(v_a_162_, 2);
v_isSharedCheck_354_ = !lean_is_exclusive(v_a_162_);
if (v_isSharedCheck_354_ == 0)
{
v___x_169_ = v_a_162_;
v_isShared_170_ = v_isSharedCheck_354_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_unresolved_167_);
lean_inc(v_axioms_166_);
lean_inc(v_seen_165_);
lean_dec(v_a_162_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_354_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___y_172_; lean_object* v___y_173_; lean_object* v___y_174_; lean_object* v___y_185_; lean_object* v___y_186_; lean_object* v___y_187_; lean_object* v___y_188_; lean_object* v___y_189_; lean_object* v___y_190_; lean_object* v___y_193_; lean_object* v___y_194_; lean_object* v___y_195_; lean_object* v___y_196_; lean_object* v___y_197_; lean_object* v___y_198_; lean_object* v___y_201_; lean_object* v___y_202_; lean_object* v___y_203_; lean_object* v___y_204_; lean_object* v___y_205_; lean_object* v___y_206_; lean_object* v___y_214_; lean_object* v___y_215_; lean_object* v___y_216_; lean_object* v___y_217_; lean_object* v___y_218_; lean_object* v___y_221_; lean_object* v___y_222_; lean_object* v___y_223_; lean_object* v___y_224_; lean_object* v___y_225_; lean_object* v___y_226_; lean_object* v___y_227_; lean_object* v___y_228_; lean_object* v___y_231_; lean_object* v___y_232_; lean_object* v___y_233_; lean_object* v___y_234_; lean_object* v___y_235_; lean_object* v___y_236_; lean_object* v___y_237_; lean_object* v___y_238_; lean_object* v___y_241_; lean_object* v___y_242_; lean_object* v___y_243_; lean_object* v___y_244_; lean_object* v_seen_254_; lean_object* v_axioms_255_; lean_object* v_unresolved_256_; lean_object* v___y_260_; lean_object* v___x_264_; 
v___x_264_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_seen_165_, v_c_160_);
if (lean_obj_tag(v___x_264_) == 1)
{
lean_object* v_val_265_; lean_object* v_axioms_266_; lean_object* v_unresolved_267_; lean_object* v___x_269_; uint8_t v_isShared_270_; uint8_t v_isSharedCheck_278_; 
lean_del_object(v___x_169_);
lean_dec(v_c_160_);
v_val_265_ = lean_ctor_get(v___x_264_, 0);
lean_inc(v_val_265_);
lean_dec_ref_known(v___x_264_, 1);
v_axioms_266_ = lean_ctor_get(v_val_265_, 0);
v_unresolved_267_ = lean_ctor_get(v_val_265_, 1);
v_isSharedCheck_278_ = !lean_is_exclusive(v_val_265_);
if (v_isSharedCheck_278_ == 0)
{
v___x_269_ = v_val_265_;
v_isShared_270_ = v_isSharedCheck_278_;
goto v_resetjp_268_;
}
else
{
lean_inc(v_unresolved_267_);
lean_inc(v_axioms_266_);
lean_dec(v_val_265_);
v___x_269_ = lean_box(0);
v_isShared_270_ = v_isSharedCheck_278_;
goto v_resetjp_268_;
}
v_resetjp_268_:
{
lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_276_; 
v___x_271_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_166_, v_axioms_266_);
lean_dec_ref(v_axioms_266_);
v___x_272_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_unresolved_167_, v_unresolved_267_);
lean_dec_ref(v_unresolved_267_);
v___x_273_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_273_, 0, v_seen_165_);
lean_ctor_set(v___x_273_, 1, v___x_271_);
lean_ctor_set(v___x_273_, 2, v___x_272_);
v___x_274_ = lean_box(0);
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 1, v___x_273_);
lean_ctor_set(v___x_269_, 0, v___x_274_);
v___x_276_ = v___x_269_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_274_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v___x_273_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
}
else
{
lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v_checked_283_; lean_object* v___y_285_; lean_object* v___y_286_; lean_object* v___y_287_; lean_object* v___y_293_; lean_object* v___y_297_; lean_object* v___x_300_; lean_object* v___x_301_; 
lean_dec(v___x_264_);
v___x_279_ = ((lean_object*)(l_Lean_instInhabitedCollectedAxioms_default___closed__1));
lean_inc_n(v_c_160_, 2);
v___x_280_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_c_160_, v___x_279_, v_seen_165_);
v___x_281_ = l_Lean_NameSet_empty;
lean_inc(v___x_280_);
v___x_282_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_282_, 0, v___x_280_);
lean_ctor_set(v___x_282_, 1, v___x_281_);
lean_ctor_set(v___x_282_, 2, v___x_281_);
v_checked_283_ = lean_ctor_get(v_env_163_, 2);
lean_inc_ref(v_checked_283_);
v___x_300_ = lean_task_get_own(v_checked_283_);
lean_inc(v___x_300_);
v___x_301_ = lean_environment_find(v___x_300_, v_c_160_);
if (v_localOnly_164_ == 0)
{
goto v___jp_302_;
}
else
{
lean_object* v___x_352_; 
v___x_352_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_163_, v_c_160_);
if (lean_obj_tag(v___x_352_) == 0)
{
goto v___jp_302_;
}
else
{
lean_dec_ref_known(v___x_352_, 1);
if (lean_obj_tag(v___x_301_) == 1)
{
lean_object* v_val_353_; 
v_val_353_ = lean_ctor_get(v___x_301_, 0);
if (lean_obj_tag(v_val_353_) == 0)
{
goto v___jp_302_;
}
else
{
lean_dec_ref_known(v___x_301_, 1);
lean_dec(v___x_300_);
lean_dec_ref_known(v___x_282_, 3);
v_seen_254_ = v___x_280_;
v_axioms_255_ = v___x_281_;
v_unresolved_256_ = v___x_281_;
goto v___jp_253_;
}
}
else
{
lean_dec(v___x_301_);
lean_dec(v___x_300_);
lean_dec_ref_known(v___x_282_, 3);
v_seen_254_ = v___x_280_;
v_axioms_255_ = v___x_281_;
v_unresolved_256_ = v___x_281_;
goto v___jp_253_;
}
}
}
v___jp_284_:
{
lean_object* v_toConstantVal_288_; lean_object* v_type_289_; lean_object* v___x_290_; lean_object* v_snd_291_; 
v_toConstantVal_288_ = lean_ctor_get(v___y_285_, 0);
lean_inc_ref(v_toConstantVal_288_);
lean_dec_ref(v___y_285_);
v_type_289_ = lean_ctor_get(v_toConstantVal_288_, 2);
lean_inc_ref(v_type_289_);
lean_dec_ref(v_toConstantVal_288_);
v___x_290_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_type_289_, v___y_286_, v___y_287_);
v_snd_291_ = lean_ctor_get(v___x_290_, 1);
lean_inc(v_snd_291_);
lean_dec_ref(v___x_290_);
v___y_260_ = v_snd_291_;
goto v___jp_259_;
}
v___jp_292_:
{
lean_object* v___x_294_; lean_object* v___x_295_; 
lean_inc(v_c_160_);
v___x_294_ = l_Lean_NameSet_insert(v___x_281_, v_c_160_);
v___x_295_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_295_, 0, v___x_280_);
lean_ctor_set(v___x_295_, 1, v___x_281_);
lean_ctor_set(v___x_295_, 2, v___x_294_);
v___y_285_ = v___y_293_;
v___y_286_ = v_a_161_;
v___y_287_ = v___x_295_;
goto v___jp_284_;
}
v___jp_296_:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
lean_inc(v_c_160_);
v___x_298_ = l_Lean_NameSet_insert(v___x_281_, v_c_160_);
v___x_299_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_299_, 0, v___x_280_);
lean_ctor_set(v___x_299_, 1, v___x_298_);
lean_ctor_set(v___x_299_, 2, v___x_281_);
v___y_285_ = v___y_297_;
v___y_286_ = v_a_161_;
v___y_287_ = v___x_299_;
goto v___jp_284_;
}
v___jp_302_:
{
if (lean_obj_tag(v___x_301_) == 0)
{
lean_dec(v___x_300_);
lean_dec_ref_known(v___x_282_, 3);
v_seen_254_ = v___x_280_;
v_axioms_255_ = v___x_281_;
v_unresolved_256_ = v___x_281_;
goto v___jp_253_;
}
else
{
lean_object* v_val_303_; 
v_val_303_ = lean_ctor_get(v___x_301_, 0);
lean_inc(v_val_303_);
lean_dec_ref_known(v___x_301_, 1);
switch(lean_obj_tag(v_val_303_))
{
case 0:
{
lean_object* v_val_304_; lean_object* v___x_305_; uint8_t v___x_306_; 
v_val_304_ = lean_ctor_get(v_val_303_, 0);
lean_inc_ref(v_val_304_);
lean_dec_ref_known(v_val_303_, 1);
v___x_305_ = lean_alloc_closure((void*)(lean_environment_find), 2, 1);
lean_closure_set(v___x_305_, 0, v___x_300_);
lean_inc(v_c_160_);
v___x_306_ = l_Lean_isModeledFact___redArg(v___x_305_, v_c_160_);
if (v___x_306_ == 0)
{
lean_object* v___x_307_; 
lean_dec_ref_known(v___x_282_, 3);
v___x_307_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_163_, v_c_160_);
if (lean_obj_tag(v___x_307_) == 0)
{
v___y_297_ = v_val_304_;
goto v___jp_296_;
}
else
{
lean_object* v___x_308_; 
lean_dec_ref_known(v___x_307_, 1);
lean_inc(v_c_160_);
lean_inc_ref(v_env_163_);
v___x_308_ = l_Lean_getOriginalConstKind_x3f(v_env_163_, v_c_160_);
if (lean_obj_tag(v___x_308_) == 1)
{
lean_object* v_val_309_; uint8_t v___x_310_; 
v_val_309_ = lean_ctor_get(v___x_308_, 0);
lean_inc(v_val_309_);
lean_dec_ref_known(v___x_308_, 1);
v___x_310_ = lean_unbox(v_val_309_);
lean_dec(v_val_309_);
if (v___x_310_ == 2)
{
v___y_297_ = v_val_304_;
goto v___jp_296_;
}
else
{
v___y_293_ = v_val_304_;
goto v___jp_292_;
}
}
else
{
lean_dec(v___x_308_);
v___y_293_ = v_val_304_;
goto v___jp_292_;
}
}
}
else
{
lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v_snd_313_; 
lean_dec(v___x_280_);
lean_inc(v_c_160_);
v___x_311_ = l_Lean_mkModeledInductiveModelName(v_c_160_);
v___x_312_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v___x_311_, v_a_161_, v___x_282_);
v_snd_313_ = lean_ctor_get(v___x_312_, 1);
lean_inc(v_snd_313_);
lean_dec_ref(v___x_312_);
v___y_285_ = v_val_304_;
v___y_286_ = v_a_161_;
v___y_287_ = v_snd_313_;
goto v___jp_284_;
}
}
case 4:
{
lean_dec_ref_known(v_val_303_, 1);
lean_dec(v___x_300_);
lean_dec_ref_known(v___x_282_, 3);
v_seen_254_ = v___x_280_;
v_axioms_255_ = v___x_281_;
v_unresolved_256_ = v___x_281_;
goto v___jp_253_;
}
case 5:
{
lean_object* v_val_314_; lean_object* v_toConstantVal_315_; lean_object* v_all_316_; lean_object* v_ctors_317_; lean_object* v_type_318_; lean_object* v___x_319_; lean_object* v_snd_320_; lean_object* v___x_321_; lean_object* v_snd_322_; lean_object* v___x_323_; 
lean_dec(v___x_300_);
lean_dec(v___x_280_);
v_val_314_ = lean_ctor_get(v_val_303_, 0);
lean_inc_ref(v_val_314_);
lean_dec_ref_known(v_val_303_, 1);
v_toConstantVal_315_ = lean_ctor_get(v_val_314_, 0);
lean_inc_ref(v_toConstantVal_315_);
v_all_316_ = lean_ctor_get(v_val_314_, 3);
lean_inc(v_all_316_);
v_ctors_317_ = lean_ctor_get(v_val_314_, 4);
lean_inc(v_ctors_317_);
lean_dec_ref(v_val_314_);
v_type_318_ = lean_ctor_get(v_toConstantVal_315_, 2);
lean_inc_ref(v_type_318_);
lean_dec_ref(v_toConstantVal_315_);
v___x_319_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_type_318_, v_a_161_, v___x_282_);
v_snd_320_ = lean_ctor_get(v___x_319_, 1);
lean_inc(v_snd_320_);
lean_dec_ref(v___x_319_);
v___x_321_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_ctors_317_, v_a_161_, v_snd_320_);
v_snd_322_ = lean_ctor_get(v___x_321_, 1);
lean_inc(v_snd_322_);
lean_dec_ref(v___x_321_);
v___x_323_ = l_List_head_x3f___redArg(v_all_316_);
lean_dec(v_all_316_);
if (lean_obj_tag(v___x_323_) == 1)
{
lean_object* v_val_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v_snd_327_; 
v_val_324_ = lean_ctor_get(v___x_323_, 0);
lean_inc(v_val_324_);
lean_dec_ref_known(v___x_323_, 1);
v___x_325_ = l_Lean_mkModeledInductiveModelName(v_val_324_);
v___x_326_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v___x_325_, v_a_161_, v_snd_322_);
v_snd_327_ = lean_ctor_get(v___x_326_, 1);
lean_inc(v_snd_327_);
lean_dec_ref(v___x_326_);
v___y_260_ = v_snd_327_;
goto v___jp_259_;
}
else
{
lean_dec(v___x_323_);
v___y_260_ = v_snd_322_;
goto v___jp_259_;
}
}
case 6:
{
lean_object* v_val_328_; lean_object* v_toConstantVal_329_; lean_object* v_induct_330_; lean_object* v_type_331_; lean_object* v___x_332_; lean_object* v_snd_333_; lean_object* v___x_334_; lean_object* v_snd_335_; 
lean_dec(v___x_300_);
lean_dec(v___x_280_);
v_val_328_ = lean_ctor_get(v_val_303_, 0);
lean_inc_ref(v_val_328_);
lean_dec_ref_known(v_val_303_, 1);
v_toConstantVal_329_ = lean_ctor_get(v_val_328_, 0);
lean_inc_ref(v_toConstantVal_329_);
v_induct_330_ = lean_ctor_get(v_val_328_, 1);
lean_inc(v_induct_330_);
lean_dec_ref(v_val_328_);
v_type_331_ = lean_ctor_get(v_toConstantVal_329_, 2);
lean_inc_ref(v_type_331_);
lean_dec_ref(v_toConstantVal_329_);
v___x_332_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_type_331_, v_a_161_, v___x_282_);
v_snd_333_ = lean_ctor_get(v___x_332_, 1);
lean_inc(v_snd_333_);
lean_dec_ref(v___x_332_);
v___x_334_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_induct_330_, v_a_161_, v_snd_333_);
v_snd_335_ = lean_ctor_get(v___x_334_, 1);
lean_inc(v_snd_335_);
lean_dec_ref(v___x_334_);
v___y_260_ = v_snd_335_;
goto v___jp_259_;
}
case 7:
{
lean_object* v_val_336_; lean_object* v_toConstantVal_337_; lean_object* v_all_338_; lean_object* v_type_339_; lean_object* v___x_340_; lean_object* v_snd_341_; lean_object* v___x_342_; lean_object* v_snd_343_; 
lean_dec(v___x_300_);
lean_dec(v___x_280_);
v_val_336_ = lean_ctor_get(v_val_303_, 0);
lean_inc_ref(v_val_336_);
lean_dec_ref_known(v_val_303_, 1);
v_toConstantVal_337_ = lean_ctor_get(v_val_336_, 0);
lean_inc_ref(v_toConstantVal_337_);
v_all_338_ = lean_ctor_get(v_val_336_, 1);
lean_inc(v_all_338_);
lean_dec_ref(v_val_336_);
v_type_339_ = lean_ctor_get(v_toConstantVal_337_, 2);
lean_inc_ref(v_type_339_);
lean_dec_ref(v_toConstantVal_337_);
v___x_340_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_type_339_, v_a_161_, v___x_282_);
v_snd_341_ = lean_ctor_get(v___x_340_, 1);
lean_inc(v_snd_341_);
lean_dec_ref(v___x_340_);
v___x_342_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_all_338_, v_a_161_, v_snd_341_);
v_snd_343_ = lean_ctor_get(v___x_342_, 1);
lean_inc(v_snd_343_);
lean_dec_ref(v___x_342_);
v___y_260_ = v_snd_343_;
goto v___jp_259_;
}
default: 
{
lean_object* v_val_344_; lean_object* v_toConstantVal_345_; lean_object* v_value_346_; lean_object* v_type_347_; lean_object* v___x_348_; lean_object* v_snd_349_; lean_object* v___x_350_; lean_object* v_snd_351_; 
lean_dec(v___x_300_);
lean_dec(v___x_280_);
v_val_344_ = lean_ctor_get(v_val_303_, 0);
lean_inc_ref(v_val_344_);
lean_dec(v_val_303_);
v_toConstantVal_345_ = lean_ctor_get(v_val_344_, 0);
lean_inc_ref(v_toConstantVal_345_);
v_value_346_ = lean_ctor_get(v_val_344_, 1);
lean_inc_ref(v_value_346_);
lean_dec_ref(v_val_344_);
v_type_347_ = lean_ctor_get(v_toConstantVal_345_, 2);
lean_inc_ref(v_type_347_);
lean_dec_ref(v_toConstantVal_345_);
v___x_348_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_type_347_, v_a_161_, v___x_282_);
v_snd_349_ = lean_ctor_get(v___x_348_, 1);
lean_inc(v_snd_349_);
lean_dec_ref(v___x_348_);
v___x_350_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_value_346_, v_a_161_, v_snd_349_);
v_snd_351_ = lean_ctor_get(v___x_350_, 1);
lean_inc(v_snd_351_);
lean_dec_ref(v___x_350_);
v___y_260_ = v_snd_351_;
goto v___jp_259_;
}
}
}
}
}
v___jp_171_:
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_181_; 
lean_inc_ref(v___y_174_);
lean_inc_ref(v___y_173_);
v___x_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_175_, 0, v___y_173_);
lean_ctor_set(v___x_175_, 1, v___y_174_);
v___x_176_ = lean_box(0);
v___x_177_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_c_160_, v___x_175_, v___y_172_);
v___x_178_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_166_, v___y_173_);
lean_dec_ref(v___y_173_);
v___x_179_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_unresolved_167_, v___y_174_);
lean_dec_ref(v___y_174_);
if (v_isShared_170_ == 0)
{
lean_ctor_set(v___x_169_, 2, v___x_179_);
lean_ctor_set(v___x_169_, 1, v___x_178_);
lean_ctor_set(v___x_169_, 0, v___x_177_);
v___x_181_ = v___x_169_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_183_; 
v_reuseFailAlloc_183_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_183_, 0, v___x_177_);
lean_ctor_set(v_reuseFailAlloc_183_, 1, v___x_178_);
lean_ctor_set(v_reuseFailAlloc_183_, 2, v___x_179_);
v___x_181_ = v_reuseFailAlloc_183_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
lean_object* v___x_182_; 
v___x_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_182_, 0, v___x_176_);
lean_ctor_set(v___x_182_, 1, v___x_181_);
return v___x_182_;
}
}
v___jp_184_:
{
lean_object* v___x_191_; 
v___x_191_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v___y_188_, v___y_189_, v___y_187_, v___y_190_);
lean_dec(v___y_190_);
lean_dec(v___y_188_);
v___y_172_ = v___y_185_;
v___y_173_ = v___y_186_;
v___y_174_ = v___x_191_;
goto v___jp_171_;
}
v___jp_192_:
{
uint8_t v___x_199_; 
v___x_199_ = lean_nat_dec_le(v___y_198_, v___y_196_);
if (v___x_199_ == 0)
{
lean_dec(v___y_196_);
lean_inc(v___y_198_);
v___y_185_ = v___y_193_;
v___y_186_ = v___y_194_;
v___y_187_ = v___y_198_;
v___y_188_ = v___y_195_;
v___y_189_ = v___y_197_;
v___y_190_ = v___y_198_;
goto v___jp_184_;
}
else
{
v___y_185_ = v___y_193_;
v___y_186_ = v___y_194_;
v___y_187_ = v___y_198_;
v___y_188_ = v___y_195_;
v___y_189_ = v___y_197_;
v___y_190_ = v___y_196_;
goto v___jp_184_;
}
}
v___jp_200_:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; uint8_t v___x_210_; 
v___x_207_ = lean_mk_empty_array_with_capacity(v___y_206_);
lean_dec(v___y_206_);
v___x_208_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v___x_207_, v___y_205_);
v___x_209_ = lean_array_get_size(v___x_208_);
v___x_210_ = lean_nat_dec_eq(v___x_209_, v___y_204_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; uint8_t v___x_212_; 
v___x_211_ = lean_nat_sub(v___x_209_, v___y_203_);
v___x_212_ = lean_nat_dec_le(v___y_204_, v___x_211_);
if (v___x_212_ == 0)
{
lean_dec(v___y_204_);
lean_inc(v___x_211_);
v___y_193_ = v___y_201_;
v___y_194_ = v___y_202_;
v___y_195_ = v___x_209_;
v___y_196_ = v___x_211_;
v___y_197_ = v___x_208_;
v___y_198_ = v___x_211_;
goto v___jp_192_;
}
else
{
v___y_193_ = v___y_201_;
v___y_194_ = v___y_202_;
v___y_195_ = v___x_209_;
v___y_196_ = v___x_211_;
v___y_197_ = v___x_208_;
v___y_198_ = v___y_204_;
goto v___jp_192_;
}
}
else
{
lean_dec(v___y_204_);
v___y_172_ = v___y_201_;
v___y_173_ = v___y_202_;
v___y_174_ = v___x_208_;
goto v___jp_171_;
}
}
v___jp_213_:
{
if (lean_obj_tag(v___y_216_) == 0)
{
lean_object* v_size_219_; 
v_size_219_ = lean_ctor_get(v___y_216_, 0);
lean_inc(v_size_219_);
v___y_201_ = v___y_214_;
v___y_202_ = v___y_218_;
v___y_203_ = v___y_215_;
v___y_204_ = v___y_217_;
v___y_205_ = v___y_216_;
v___y_206_ = v_size_219_;
goto v___jp_200_;
}
else
{
lean_inc(v___y_217_);
v___y_201_ = v___y_214_;
v___y_202_ = v___y_218_;
v___y_203_ = v___y_215_;
v___y_204_ = v___y_217_;
v___y_205_ = v___y_216_;
v___y_206_ = v___y_217_;
goto v___jp_200_;
}
}
v___jp_220_:
{
lean_object* v___x_229_; 
v___x_229_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v___y_223_, v___y_221_, v___y_227_, v___y_228_);
lean_dec(v___y_228_);
lean_dec(v___y_223_);
v___y_214_ = v___y_222_;
v___y_215_ = v___y_224_;
v___y_216_ = v___y_226_;
v___y_217_ = v___y_225_;
v___y_218_ = v___x_229_;
goto v___jp_213_;
}
v___jp_230_:
{
uint8_t v___x_239_; 
v___x_239_ = lean_nat_dec_le(v___y_238_, v___y_233_);
if (v___x_239_ == 0)
{
lean_dec(v___y_233_);
lean_inc(v___y_238_);
v___y_221_ = v___y_231_;
v___y_222_ = v___y_232_;
v___y_223_ = v___y_234_;
v___y_224_ = v___y_235_;
v___y_225_ = v___y_237_;
v___y_226_ = v___y_236_;
v___y_227_ = v___y_238_;
v___y_228_ = v___y_238_;
goto v___jp_220_;
}
else
{
v___y_221_ = v___y_231_;
v___y_222_ = v___y_232_;
v___y_223_ = v___y_234_;
v___y_224_ = v___y_235_;
v___y_225_ = v___y_237_;
v___y_226_ = v___y_236_;
v___y_227_ = v___y_238_;
v___y_228_ = v___y_233_;
goto v___jp_220_;
}
}
v___jp_240_:
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; uint8_t v___x_250_; 
v___x_245_ = lean_mk_empty_array_with_capacity(v___y_244_);
lean_dec(v___y_244_);
v___x_246_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v___x_245_, v___y_242_);
v___x_247_ = lean_unsigned_to_nat(0u);
v___x_248_ = lean_unsigned_to_nat(1u);
v___x_249_ = lean_array_get_size(v___x_246_);
v___x_250_ = lean_nat_dec_eq(v___x_249_, v___x_247_);
if (v___x_250_ == 0)
{
lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_251_ = lean_nat_sub(v___x_249_, v___x_248_);
v___x_252_ = lean_nat_dec_le(v___x_247_, v___x_251_);
if (v___x_252_ == 0)
{
lean_inc(v___x_251_);
v___y_231_ = v___x_246_;
v___y_232_ = v___y_241_;
v___y_233_ = v___x_251_;
v___y_234_ = v___x_249_;
v___y_235_ = v___x_248_;
v___y_236_ = v___y_243_;
v___y_237_ = v___x_247_;
v___y_238_ = v___x_251_;
goto v___jp_230_;
}
else
{
v___y_231_ = v___x_246_;
v___y_232_ = v___y_241_;
v___y_233_ = v___x_251_;
v___y_234_ = v___x_249_;
v___y_235_ = v___x_248_;
v___y_236_ = v___y_243_;
v___y_237_ = v___x_247_;
v___y_238_ = v___x_247_;
goto v___jp_230_;
}
}
else
{
v___y_214_ = v___y_241_;
v___y_215_ = v___x_248_;
v___y_216_ = v___y_243_;
v___y_217_ = v___x_247_;
v___y_218_ = v___x_246_;
goto v___jp_213_;
}
}
v___jp_253_:
{
if (lean_obj_tag(v_axioms_255_) == 0)
{
lean_object* v_size_257_; 
v_size_257_ = lean_ctor_get(v_axioms_255_, 0);
lean_inc(v_size_257_);
v___y_241_ = v_seen_254_;
v___y_242_ = v_axioms_255_;
v___y_243_ = v_unresolved_256_;
v___y_244_ = v_size_257_;
goto v___jp_240_;
}
else
{
lean_object* v___x_258_; 
v___x_258_ = lean_unsigned_to_nat(0u);
v___y_241_ = v_seen_254_;
v___y_242_ = v_axioms_255_;
v___y_243_ = v_unresolved_256_;
v___y_244_ = v___x_258_;
goto v___jp_240_;
}
}
v___jp_259_:
{
lean_object* v_seen_261_; lean_object* v_axioms_262_; lean_object* v_unresolved_263_; 
v_seen_261_ = lean_ctor_get(v___y_260_, 0);
lean_inc(v_seen_261_);
v_axioms_262_ = lean_ctor_get(v___y_260_, 1);
lean_inc(v_axioms_262_);
v_unresolved_263_ = lean_ctor_get(v___y_260_, 2);
lean_inc(v_unresolved_263_);
lean_dec_ref(v___y_260_);
v_seen_254_ = v_seen_261_;
v_axioms_255_ = v_axioms_262_;
v_unresolved_256_ = v_unresolved_263_;
goto v___jp_253_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(lean_object* v_as_355_, lean_object* v___y_356_, lean_object* v___y_357_){
_start:
{
if (lean_obj_tag(v_as_355_) == 0)
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = lean_box(0);
v___x_359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_359_, 0, v___x_358_);
lean_ctor_set(v___x_359_, 1, v___y_357_);
return v___x_359_;
}
else
{
lean_object* v_head_360_; lean_object* v_tail_361_; lean_object* v___x_362_; lean_object* v_snd_363_; 
v_head_360_ = lean_ctor_get(v_as_355_, 0);
lean_inc(v_head_360_);
v_tail_361_ = lean_ctor_get(v_as_355_, 1);
lean_inc(v_tail_361_);
lean_dec_ref_known(v_as_355_, 2);
v___x_362_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_head_360_, v___y_356_, v___y_357_);
v_snd_363_ = lean_ctor_get(v___x_362_, 1);
lean_inc(v_snd_363_);
lean_dec_ref(v___x_362_);
v_as_355_ = v_tail_361_;
v___y_357_ = v_snd_363_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3___boxed(lean_object* v_as_365_, lean_object* v___y_366_, lean_object* v___y_367_){
_start:
{
lean_object* v_res_368_; 
v_res_368_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_as_365_, v___y_366_, v___y_367_);
lean_dec_ref(v___y_366_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0___boxed(lean_object* v_as_369_, lean_object* v_i_370_, lean_object* v_stop_371_, lean_object* v_b_372_, lean_object* v___y_373_, lean_object* v___y_374_){
_start:
{
size_t v_i_boxed_375_; size_t v_stop_boxed_376_; lean_object* v_res_377_; 
v_i_boxed_375_ = lean_unbox_usize(v_i_370_);
lean_dec(v_i_370_);
v_stop_boxed_376_ = lean_unbox_usize(v_stop_371_);
lean_dec(v_stop_371_);
v_res_377_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(v_as_369_, v_i_boxed_375_, v_stop_boxed_376_, v_b_372_, v___y_373_, v___y_374_);
lean_dec_ref(v___y_373_);
lean_dec_ref(v_as_369_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0___boxed(lean_object* v_e_378_, lean_object* v___y_379_, lean_object* v___y_380_){
_start:
{
lean_object* v_res_381_; 
v_res_381_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___lam__0(v_e_378_, v___y_379_, v___y_380_);
lean_dec_ref(v___y_379_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___boxed(lean_object* v_c_382_, lean_object* v_a_383_, lean_object* v_a_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_c_382_, v_a_383_, v_a_384_);
lean_dec_ref(v_a_383_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1(lean_object* v_init_386_, lean_object* v_t_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v_init_386_, v_t_387_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(lean_object* v_n_389_, lean_object* v_as_390_, lean_object* v_lo_391_, lean_object* v_hi_392_, lean_object* v_w_393_, lean_object* v_hlo_394_, lean_object* v_hhi_395_){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_389_, v_as_390_, v_lo_391_, v_hi_392_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___boxed(lean_object* v_n_397_, lean_object* v_as_398_, lean_object* v_lo_399_, lean_object* v_hi_400_, lean_object* v_w_401_, lean_object* v_hlo_402_, lean_object* v_hhi_403_){
_start:
{
lean_object* v_res_404_; 
v_res_404_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(v_n_397_, v_as_398_, v_lo_399_, v_hi_400_, v_w_401_, v_hlo_402_, v_hhi_403_);
lean_dec(v_hi_400_);
lean_dec(v_n_397_);
return v_res_404_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(lean_object* v_n_405_, lean_object* v_lo_406_, lean_object* v_hi_407_, lean_object* v_hhi_408_, lean_object* v_pivot_409_, lean_object* v_as_410_, lean_object* v_i_411_, lean_object* v_k_412_, lean_object* v_ilo_413_, lean_object* v_ik_414_, lean_object* v_w_415_){
_start:
{
lean_object* v___x_416_; 
v___x_416_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_407_, v_pivot_409_, v_as_410_, v_i_411_, v_k_412_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___boxed(lean_object* v_n_417_, lean_object* v_lo_418_, lean_object* v_hi_419_, lean_object* v_hhi_420_, lean_object* v_pivot_421_, lean_object* v_as_422_, lean_object* v_i_423_, lean_object* v_k_424_, lean_object* v_ilo_425_, lean_object* v_ik_426_, lean_object* v_w_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(v_n_417_, v_lo_418_, v_hi_419_, v_hhi_420_, v_pivot_421_, v_as_422_, v_i_423_, v_k_424_, v_ilo_425_, v_ik_426_, v_w_427_);
lean_dec(v_pivot_421_);
lean_dec(v_hi_419_);
lean_dec(v_lo_418_);
lean_dec(v_n_417_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(lean_object* v_msg_436_, lean_object* v___y_437_, lean_object* v___y_438_){
_start:
{
lean_object* v___f_439_; lean_object* v___f_440_; lean_object* v___f_441_; lean_object* v___f_442_; lean_object* v___f_443_; lean_object* v___f_444_; lean_object* v___f_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___f_449_; lean_object* v___f_450_; lean_object* v___f_451_; lean_object* v___f_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___f_461_; lean_object* v___x_981__overap_462_; lean_object* v___x_463_; 
v___f_439_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0));
v___f_440_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1));
v___f_441_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2));
v___f_442_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3));
v___f_443_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4));
v___f_444_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5));
v___f_445_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6));
v___x_446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_446_, 0, v___f_439_);
lean_ctor_set(v___x_446_, 1, v___f_440_);
v___x_447_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_447_, 0, v___x_446_);
lean_ctor_set(v___x_447_, 1, v___f_441_);
lean_ctor_set(v___x_447_, 2, v___f_442_);
lean_ctor_set(v___x_447_, 3, v___f_443_);
lean_ctor_set(v___x_447_, 4, v___f_444_);
v___x_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_448_, 0, v___x_447_);
lean_ctor_set(v___x_448_, 1, v___f_445_);
lean_inc_ref_n(v___x_448_, 6);
v___f_449_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_449_, 0, v___x_448_);
v___f_450_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_450_, 0, v___x_448_);
v___f_451_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_451_, 0, v___x_448_);
v___f_452_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_452_, 0, v___x_448_);
v___x_453_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_453_, 0, lean_box(0));
lean_closure_set(v___x_453_, 1, lean_box(0));
lean_closure_set(v___x_453_, 2, v___x_448_);
v___x_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_454_, 0, v___x_453_);
lean_ctor_set(v___x_454_, 1, v___f_449_);
v___x_455_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_455_, 0, lean_box(0));
lean_closure_set(v___x_455_, 1, lean_box(0));
lean_closure_set(v___x_455_, 2, v___x_448_);
v___x_456_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_456_, 0, v___x_454_);
lean_ctor_set(v___x_456_, 1, v___x_455_);
lean_ctor_set(v___x_456_, 2, v___f_450_);
lean_ctor_set(v___x_456_, 3, v___f_451_);
lean_ctor_set(v___x_456_, 4, v___f_452_);
v___x_457_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_457_, 0, lean_box(0));
lean_closure_set(v___x_457_, 1, lean_box(0));
lean_closure_set(v___x_457_, 2, v___x_448_);
v___x_458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_456_);
lean_ctor_set(v___x_458_, 1, v___x_457_);
v___x_459_ = ((lean_object*)(l_Lean_instInhabitedCollectedAxioms_default));
v___x_460_ = l_instInhabitedOfMonad___redArg(v___x_458_, v___x_459_);
v___f_461_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_461_, 0, v___x_460_);
v___x_981__overap_462_ = lean_panic_fn_borrowed(v___f_461_, v_msg_436_);
lean_dec_ref(v___f_461_);
lean_inc_ref(v___y_437_);
v___x_463_ = lean_apply_2(v___x_981__overap_462_, v___y_437_, v___y_438_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___boxed(lean_object* v_msg_464_, lean_object* v___y_465_, lean_object* v___y_466_){
_start:
{
lean_object* v_res_467_; 
v_res_467_ = l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(v_msg_464_, v___y_465_, v___y_466_);
lean_dec_ref(v___y_465_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(lean_object* v_c_472_, lean_object* v_a_473_, lean_object* v_a_474_){
_start:
{
lean_object* v___x_475_; lean_object* v_snd_476_; lean_object* v___x_478_; uint8_t v_isShared_479_; uint8_t v_isSharedCheck_498_; 
lean_inc(v_c_472_);
v___x_475_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_c_472_, v_a_473_, v_a_474_);
v_snd_476_ = lean_ctor_get(v___x_475_, 1);
v_isSharedCheck_498_ = !lean_is_exclusive(v___x_475_);
if (v_isSharedCheck_498_ == 0)
{
lean_object* v_unused_499_; 
v_unused_499_ = lean_ctor_get(v___x_475_, 0);
lean_dec(v_unused_499_);
v___x_478_ = v___x_475_;
v_isShared_479_ = v_isSharedCheck_498_;
goto v_resetjp_477_;
}
else
{
lean_inc(v_snd_476_);
lean_dec(v___x_475_);
v___x_478_ = lean_box(0);
v_isShared_479_ = v_isSharedCheck_498_;
goto v_resetjp_477_;
}
v_resetjp_477_:
{
lean_object* v_seen_480_; lean_object* v___x_481_; 
v_seen_480_ = lean_ctor_get(v_snd_476_, 0);
v___x_481_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_seen_480_, v_c_472_);
if (lean_obj_tag(v___x_481_) == 1)
{
lean_object* v_val_482_; lean_object* v___x_484_; 
lean_dec(v_c_472_);
v_val_482_ = lean_ctor_get(v___x_481_, 0);
lean_inc(v_val_482_);
lean_dec_ref_known(v___x_481_, 1);
if (v_isShared_479_ == 0)
{
lean_ctor_set(v___x_478_, 0, v_val_482_);
v___x_484_ = v___x_478_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_val_482_);
lean_ctor_set(v_reuseFailAlloc_485_, 1, v_snd_476_);
v___x_484_ = v_reuseFailAlloc_485_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
return v___x_484_;
}
}
else
{
lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; uint8_t v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
lean_dec(v___x_481_);
lean_del_object(v___x_478_);
v___x_486_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0));
v___x_487_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1));
v___x_488_ = lean_unsigned_to_nat(121u);
v___x_489_ = lean_unsigned_to_nat(39u);
v___x_490_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2));
v___x_491_ = 1;
v___x_492_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_472_, v___x_491_);
v___x_493_ = lean_string_append(v___x_490_, v___x_492_);
lean_dec_ref(v___x_492_);
v___x_494_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3));
v___x_495_ = lean_string_append(v___x_493_, v___x_494_);
v___x_496_ = l_mkPanicMessageWithDecl(v___x_486_, v___x_487_, v___x_488_, v___x_489_, v___x_495_);
lean_dec_ref(v___x_495_);
v___x_497_ = l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(v___x_496_, v_a_473_, v_snd_476_);
return v___x_497_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object* v_c_500_, lean_object* v_a_501_, lean_object* v_a_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(v_c_500_, v_a_501_, v_a_502_);
lean_dec_ref(v_a_501_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___lam__0(lean_object* v_constName_504_, uint8_t v_localOnly_505_, lean_object* v_toPure_506_, lean_object* v_____do__lift_507_){
_start:
{
uint8_t v___x_508_; lean_object* v_env_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_508_ = 0;
v_env_509_ = l_Lean_Environment_setExporting(v_____do__lift_507_, v___x_508_);
v___x_510_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed), 3, 1);
lean_closure_set(v___x_510_, 0, v_constName_504_);
v___x_511_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_env_509_, v___x_510_, v_localOnly_505_);
v___x_512_ = lean_apply_2(v_toPure_506_, lean_box(0), v___x_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___lam__0___boxed(lean_object* v_constName_513_, lean_object* v_localOnly_514_, lean_object* v_toPure_515_, lean_object* v_____do__lift_516_){
_start:
{
uint8_t v_localOnly_boxed_517_; lean_object* v_res_518_; 
v_localOnly_boxed_517_ = lean_unbox(v_localOnly_514_);
v_res_518_ = l_Lean_collectAxiomsCore___redArg___lam__0(v_constName_513_, v_localOnly_boxed_517_, v_toPure_515_, v_____do__lift_516_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg(lean_object* v_inst_519_, lean_object* v_inst_520_, lean_object* v_constName_521_, uint8_t v_localOnly_522_){
_start:
{
lean_object* v_toApplicative_523_; lean_object* v_toBind_524_; lean_object* v_getEnv_525_; lean_object* v_toPure_526_; lean_object* v___x_527_; lean_object* v___f_528_; lean_object* v___x_529_; 
v_toApplicative_523_ = lean_ctor_get(v_inst_519_, 0);
lean_inc_ref(v_toApplicative_523_);
v_toBind_524_ = lean_ctor_get(v_inst_519_, 1);
lean_inc(v_toBind_524_);
lean_dec_ref(v_inst_519_);
v_getEnv_525_ = lean_ctor_get(v_inst_520_, 0);
lean_inc(v_getEnv_525_);
lean_dec_ref(v_inst_520_);
v_toPure_526_ = lean_ctor_get(v_toApplicative_523_, 1);
lean_inc(v_toPure_526_);
lean_dec_ref(v_toApplicative_523_);
v___x_527_ = lean_box(v_localOnly_522_);
v___f_528_ = lean_alloc_closure((void*)(l_Lean_collectAxiomsCore___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_528_, 0, v_constName_521_);
lean_closure_set(v___f_528_, 1, v___x_527_);
lean_closure_set(v___f_528_, 2, v_toPure_526_);
v___x_529_ = lean_apply_4(v_toBind_524_, lean_box(0), lean_box(0), v_getEnv_525_, v___f_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___boxed(lean_object* v_inst_530_, lean_object* v_inst_531_, lean_object* v_constName_532_, lean_object* v_localOnly_533_){
_start:
{
uint8_t v_localOnly_boxed_534_; lean_object* v_res_535_; 
v_localOnly_boxed_534_ = lean_unbox(v_localOnly_533_);
v_res_535_ = l_Lean_collectAxiomsCore___redArg(v_inst_530_, v_inst_531_, v_constName_532_, v_localOnly_boxed_534_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore(lean_object* v_m_536_, lean_object* v_inst_537_, lean_object* v_inst_538_, lean_object* v_constName_539_, uint8_t v_localOnly_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = l_Lean_collectAxiomsCore___redArg(v_inst_537_, v_inst_538_, v_constName_539_, v_localOnly_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___boxed(lean_object* v_m_542_, lean_object* v_inst_543_, lean_object* v_inst_544_, lean_object* v_constName_545_, lean_object* v_localOnly_546_){
_start:
{
uint8_t v_localOnly_boxed_547_; lean_object* v_res_548_; 
v_localOnly_boxed_547_ = lean_unbox(v_localOnly_546_);
v_res_548_ = l_Lean_collectAxiomsCore(v_m_542_, v_inst_543_, v_inst_544_, v_constName_545_, v_localOnly_boxed_547_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0(size_t v_sz_549_, size_t v_i_550_, lean_object* v_bs_551_){
_start:
{
uint8_t v___x_552_; 
v___x_552_ = lean_usize_dec_lt(v_i_550_, v_sz_549_);
if (v___x_552_ == 0)
{
return v_bs_551_;
}
else
{
lean_object* v_v_553_; lean_object* v___x_554_; lean_object* v_bs_x27_555_; lean_object* v___x_556_; size_t v___x_557_; size_t v___x_558_; lean_object* v___x_559_; 
v_v_553_ = lean_array_uget(v_bs_551_, v_i_550_);
v___x_554_ = lean_unsigned_to_nat(0u);
v_bs_x27_555_ = lean_array_uset(v_bs_551_, v_i_550_, v___x_554_);
v___x_556_ = l_Lean_instToJsonImport_toJson(v_v_553_);
v___x_557_ = ((size_t)1ULL);
v___x_558_ = lean_usize_add(v_i_550_, v___x_557_);
v___x_559_ = lean_array_uset(v_bs_x27_555_, v_i_550_, v___x_556_);
v_i_550_ = v___x_558_;
v_bs_551_ = v___x_559_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0___boxed(lean_object* v_sz_561_, lean_object* v_i_562_, lean_object* v_bs_563_){
_start:
{
size_t v_sz_boxed_564_; size_t v_i_boxed_565_; lean_object* v_res_566_; 
v_sz_boxed_564_ = lean_unbox_usize(v_sz_561_);
lean_dec(v_sz_561_);
v_i_boxed_565_ = lean_unbox_usize(v_i_562_);
lean_dec(v_i_562_);
v_res_566_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0(v_sz_boxed_564_, v_i_boxed_565_, v_bs_563_);
return v_res_566_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0(lean_object* v_a_567_){
_start:
{
size_t v_sz_568_; size_t v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; 
v_sz_568_ = lean_array_size(v_a_567_);
v___x_569_ = ((size_t)0ULL);
v___x_570_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0(v_sz_568_, v___x_569_, v_a_567_);
v___x_571_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_571_, 0, v___x_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4(size_t v_sz_572_, size_t v_i_573_, lean_object* v_bs_574_){
_start:
{
uint8_t v___x_575_; 
v___x_575_ = lean_usize_dec_lt(v_i_573_, v_sz_572_);
if (v___x_575_ == 0)
{
return v_bs_574_;
}
else
{
lean_object* v_v_576_; lean_object* v___x_577_; lean_object* v_bs_x27_578_; lean_object* v___x_579_; lean_object* v___x_580_; size_t v___x_581_; size_t v___x_582_; lean_object* v___x_583_; 
v_v_576_ = lean_array_uget(v_bs_574_, v_i_573_);
v___x_577_ = lean_unsigned_to_nat(0u);
v_bs_x27_578_ = lean_array_uset(v_bs_574_, v_i_573_, v___x_577_);
v___x_579_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_576_, v___x_575_);
v___x_580_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_580_, 0, v___x_579_);
v___x_581_ = ((size_t)1ULL);
v___x_582_ = lean_usize_add(v_i_573_, v___x_581_);
v___x_583_ = lean_array_uset(v_bs_x27_578_, v_i_573_, v___x_580_);
v_i_573_ = v___x_582_;
v_bs_574_ = v___x_583_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4___boxed(lean_object* v_sz_585_, lean_object* v_i_586_, lean_object* v_bs_587_){
_start:
{
size_t v_sz_boxed_588_; size_t v_i_boxed_589_; lean_object* v_res_590_; 
v_sz_boxed_588_ = lean_unbox_usize(v_sz_585_);
lean_dec(v_sz_585_);
v_i_boxed_589_ = lean_unbox_usize(v_i_586_);
lean_dec(v_i_586_);
v_res_590_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4(v_sz_boxed_588_, v_i_boxed_589_, v_bs_587_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2(lean_object* v_a_591_){
_start:
{
size_t v_sz_592_; size_t v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; 
v_sz_592_ = lean_array_size(v_a_591_);
v___x_593_ = ((size_t)0ULL);
v___x_594_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4(v_sz_592_, v___x_593_, v_a_591_);
v___x_595_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_595_, 0, v___x_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__3(lean_object* v_a_596_, lean_object* v_a_597_){
_start:
{
if (lean_obj_tag(v_a_596_) == 0)
{
lean_object* v___x_598_; 
v___x_598_ = lean_array_to_list(v_a_597_);
return v___x_598_;
}
else
{
lean_object* v_head_599_; lean_object* v_tail_600_; lean_object* v___x_601_; 
v_head_599_ = lean_ctor_get(v_a_596_, 0);
lean_inc(v_head_599_);
v_tail_600_ = lean_ctor_get(v_a_596_, 1);
lean_inc(v_tail_600_);
lean_dec_ref_known(v_a_596_, 2);
v___x_601_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_597_, v_head_599_);
v_a_596_ = v_tail_600_;
v_a_597_ = v___x_601_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2(size_t v_sz_603_, size_t v_i_604_, lean_object* v_bs_605_){
_start:
{
uint8_t v___x_606_; 
v___x_606_ = lean_usize_dec_lt(v_i_604_, v_sz_603_);
if (v___x_606_ == 0)
{
return v_bs_605_;
}
else
{
lean_object* v_v_607_; lean_object* v___x_608_; lean_object* v_bs_x27_609_; lean_object* v___x_610_; size_t v___x_611_; size_t v___x_612_; lean_object* v___x_613_; 
v_v_607_ = lean_array_uget(v_bs_605_, v_i_604_);
v___x_608_ = lean_unsigned_to_nat(0u);
v_bs_x27_609_ = lean_array_uset(v_bs_605_, v_i_604_, v___x_608_);
v___x_610_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_610_, 0, v_v_607_);
v___x_611_ = ((size_t)1ULL);
v___x_612_ = lean_usize_add(v_i_604_, v___x_611_);
v___x_613_ = lean_array_uset(v_bs_x27_609_, v_i_604_, v___x_610_);
v_i_604_ = v___x_612_;
v_bs_605_ = v___x_613_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2___boxed(lean_object* v_sz_615_, lean_object* v_i_616_, lean_object* v_bs_617_){
_start:
{
size_t v_sz_boxed_618_; size_t v_i_boxed_619_; lean_object* v_res_620_; 
v_sz_boxed_618_ = lean_unbox_usize(v_sz_615_);
lean_dec(v_sz_615_);
v_i_boxed_619_ = lean_unbox_usize(v_i_616_);
lean_dec(v_i_616_);
v_res_620_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2(v_sz_boxed_618_, v_i_boxed_619_, v_bs_617_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1(lean_object* v_a_621_){
_start:
{
size_t v_sz_622_; size_t v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; 
v_sz_622_ = lean_array_size(v_a_621_);
v___x_623_ = ((size_t)0ULL);
v___x_624_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2(v_sz_622_, v___x_623_, v_a_621_);
v___x_625_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
return v___x_625_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson(lean_object* v_x_631_){
_start:
{
lean_object* v_imports_632_; lean_object* v_searchPath_633_; lean_object* v_consts_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
v_imports_632_ = lean_ctor_get(v_x_631_, 0);
lean_inc_ref(v_imports_632_);
v_searchPath_633_ = lean_ctor_get(v_x_631_, 1);
lean_inc_ref(v_searchPath_633_);
v_consts_634_ = lean_ctor_get(v_x_631_, 2);
lean_inc_ref(v_consts_634_);
lean_dec_ref(v_x_631_);
v___x_635_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0));
v___x_636_ = l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0(v_imports_632_);
v___x_637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_637_, 0, v___x_635_);
lean_ctor_set(v___x_637_, 1, v___x_636_);
v___x_638_ = lean_box(0);
v___x_639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_637_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
v___x_640_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1));
v___x_641_ = l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1(v_searchPath_633_);
v___x_642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_642_, 0, v___x_640_);
lean_ctor_set(v___x_642_, 1, v___x_641_);
v___x_643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set(v___x_643_, 1, v___x_638_);
v___x_644_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2));
v___x_645_ = l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2(v_consts_634_);
v___x_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_644_);
lean_ctor_set(v___x_646_, 1, v___x_645_);
v___x_647_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_647_, 0, v___x_646_);
lean_ctor_set(v___x_647_, 1, v___x_638_);
v___x_648_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_648_, 0, v___x_647_);
lean_ctor_set(v___x_648_, 1, v___x_638_);
v___x_649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_643_);
lean_ctor_set(v___x_649_, 1, v___x_648_);
v___x_650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_650_, 0, v___x_639_);
lean_ctor_set(v___x_650_, 1, v___x_649_);
v___x_651_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__3));
v___x_652_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__3(v___x_650_, v___x_651_);
v___x_653_ = l_Lean_Json_mkObj(v___x_652_);
lean_dec(v___x_652_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7(size_t v_sz_656_, size_t v_i_657_, lean_object* v_bs_658_){
_start:
{
uint8_t v___x_659_; 
v___x_659_ = lean_usize_dec_lt(v_i_657_, v_sz_656_);
if (v___x_659_ == 0)
{
lean_object* v___x_660_; 
v___x_660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_660_, 0, v_bs_658_);
return v___x_660_;
}
else
{
lean_object* v_v_661_; lean_object* v___x_662_; 
v_v_661_ = lean_array_uget_borrowed(v_bs_658_, v_i_657_);
lean_inc(v_v_661_);
v___x_662_ = l_Lean_Name_fromJson_x3f(v_v_661_);
if (lean_obj_tag(v___x_662_) == 0)
{
lean_object* v_a_663_; lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_670_; 
lean_dec_ref(v_bs_658_);
v_a_663_ = lean_ctor_get(v___x_662_, 0);
v_isSharedCheck_670_ = !lean_is_exclusive(v___x_662_);
if (v_isSharedCheck_670_ == 0)
{
v___x_665_ = v___x_662_;
v_isShared_666_ = v_isSharedCheck_670_;
goto v_resetjp_664_;
}
else
{
lean_inc(v_a_663_);
lean_dec(v___x_662_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_670_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
lean_object* v___x_668_; 
if (v_isShared_666_ == 0)
{
v___x_668_ = v___x_665_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v_a_663_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
}
}
}
else
{
lean_object* v_a_671_; lean_object* v___x_672_; lean_object* v_bs_x27_673_; size_t v___x_674_; size_t v___x_675_; lean_object* v___x_676_; 
v_a_671_ = lean_ctor_get(v___x_662_, 0);
lean_inc(v_a_671_);
lean_dec_ref_known(v___x_662_, 1);
v___x_672_ = lean_unsigned_to_nat(0u);
v_bs_x27_673_ = lean_array_uset(v_bs_658_, v_i_657_, v___x_672_);
v___x_674_ = ((size_t)1ULL);
v___x_675_ = lean_usize_add(v_i_657_, v___x_674_);
v___x_676_ = lean_array_uset(v_bs_x27_673_, v_i_657_, v_a_671_);
v_i_657_ = v___x_675_;
v_bs_658_ = v___x_676_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7___boxed(lean_object* v_sz_678_, lean_object* v_i_679_, lean_object* v_bs_680_){
_start:
{
size_t v_sz_boxed_681_; size_t v_i_boxed_682_; lean_object* v_res_683_; 
v_sz_boxed_681_ = lean_unbox_usize(v_sz_678_);
lean_dec(v_sz_678_);
v_i_boxed_682_ = lean_unbox_usize(v_i_679_);
lean_dec(v_i_679_);
v_res_683_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7(v_sz_boxed_681_, v_i_boxed_682_, v_bs_680_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4(lean_object* v_x_686_){
_start:
{
if (lean_obj_tag(v_x_686_) == 4)
{
lean_object* v_elems_687_; size_t v_sz_688_; size_t v___x_689_; lean_object* v___x_690_; 
v_elems_687_ = lean_ctor_get(v_x_686_, 0);
lean_inc_ref(v_elems_687_);
lean_dec_ref_known(v_x_686_, 1);
v_sz_688_ = lean_array_size(v_elems_687_);
v___x_689_ = ((size_t)0ULL);
v___x_690_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7(v_sz_688_, v___x_689_, v_elems_687_);
return v___x_690_;
}
else
{
lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_691_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0));
v___x_692_ = lean_unsigned_to_nat(80u);
v___x_693_ = l_Lean_Json_pretty(v_x_686_, v___x_692_);
v___x_694_ = lean_string_append(v___x_691_, v___x_693_);
lean_dec_ref(v___x_693_);
v___x_695_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1));
v___x_696_ = lean_string_append(v___x_694_, v___x_695_);
v___x_697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_697_, 0, v___x_696_);
return v___x_697_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2(lean_object* v_j_698_, lean_object* v_k_699_){
_start:
{
lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_700_ = l_Lean_Json_getObjValD(v_j_698_, v_k_699_);
v___x_701_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4(v___x_700_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2___boxed(lean_object* v_j_702_, lean_object* v_k_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2(v_j_702_, v_k_703_);
lean_dec_ref(v_k_703_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4(size_t v_sz_705_, size_t v_i_706_, lean_object* v_bs_707_){
_start:
{
uint8_t v___x_708_; 
v___x_708_ = lean_usize_dec_lt(v_i_706_, v_sz_705_);
if (v___x_708_ == 0)
{
lean_object* v___x_709_; 
v___x_709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_709_, 0, v_bs_707_);
return v___x_709_;
}
else
{
lean_object* v_v_710_; lean_object* v___x_711_; 
v_v_710_ = lean_array_uget_borrowed(v_bs_707_, v_i_706_);
lean_inc(v_v_710_);
v___x_711_ = l_Lean_Json_getStr_x3f(v_v_710_);
if (lean_obj_tag(v___x_711_) == 0)
{
lean_object* v_a_712_; lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_719_; 
lean_dec_ref(v_bs_707_);
v_a_712_ = lean_ctor_get(v___x_711_, 0);
v_isSharedCheck_719_ = !lean_is_exclusive(v___x_711_);
if (v_isSharedCheck_719_ == 0)
{
v___x_714_ = v___x_711_;
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
else
{
lean_inc(v_a_712_);
lean_dec(v___x_711_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_719_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_717_; 
if (v_isShared_715_ == 0)
{
v___x_717_ = v___x_714_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_a_712_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
return v___x_717_;
}
}
}
else
{
lean_object* v_a_720_; lean_object* v___x_721_; lean_object* v_bs_x27_722_; size_t v___x_723_; size_t v___x_724_; lean_object* v___x_725_; 
v_a_720_ = lean_ctor_get(v___x_711_, 0);
lean_inc(v_a_720_);
lean_dec_ref_known(v___x_711_, 1);
v___x_721_ = lean_unsigned_to_nat(0u);
v_bs_x27_722_ = lean_array_uset(v_bs_707_, v_i_706_, v___x_721_);
v___x_723_ = ((size_t)1ULL);
v___x_724_ = lean_usize_add(v_i_706_, v___x_723_);
v___x_725_ = lean_array_uset(v_bs_x27_722_, v_i_706_, v_a_720_);
v_i_706_ = v___x_724_;
v_bs_707_ = v___x_725_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4___boxed(lean_object* v_sz_727_, lean_object* v_i_728_, lean_object* v_bs_729_){
_start:
{
size_t v_sz_boxed_730_; size_t v_i_boxed_731_; lean_object* v_res_732_; 
v_sz_boxed_730_ = lean_unbox_usize(v_sz_727_);
lean_dec(v_sz_727_);
v_i_boxed_731_ = lean_unbox_usize(v_i_728_);
lean_dec(v_i_728_);
v_res_732_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4(v_sz_boxed_730_, v_i_boxed_731_, v_bs_729_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2(lean_object* v_x_733_){
_start:
{
if (lean_obj_tag(v_x_733_) == 4)
{
lean_object* v_elems_734_; size_t v_sz_735_; size_t v___x_736_; lean_object* v___x_737_; 
v_elems_734_ = lean_ctor_get(v_x_733_, 0);
lean_inc_ref(v_elems_734_);
lean_dec_ref_known(v_x_733_, 1);
v_sz_735_ = lean_array_size(v_elems_734_);
v___x_736_ = ((size_t)0ULL);
v___x_737_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4(v_sz_735_, v___x_736_, v_elems_734_);
return v___x_737_;
}
else
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_738_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0));
v___x_739_ = lean_unsigned_to_nat(80u);
v___x_740_ = l_Lean_Json_pretty(v_x_733_, v___x_739_);
v___x_741_ = lean_string_append(v___x_738_, v___x_740_);
lean_dec_ref(v___x_740_);
v___x_742_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1));
v___x_743_ = lean_string_append(v___x_741_, v___x_742_);
v___x_744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_744_, 0, v___x_743_);
return v___x_744_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1(lean_object* v_j_745_, lean_object* v_k_746_){
_start:
{
lean_object* v___x_747_; lean_object* v___x_748_; 
v___x_747_ = l_Lean_Json_getObjValD(v_j_745_, v_k_746_);
v___x_748_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2(v___x_747_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1___boxed(lean_object* v_j_749_, lean_object* v_k_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1(v_j_749_, v_k_750_);
lean_dec_ref(v_k_750_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1(size_t v_sz_752_, size_t v_i_753_, lean_object* v_bs_754_){
_start:
{
uint8_t v___x_755_; 
v___x_755_ = lean_usize_dec_lt(v_i_753_, v_sz_752_);
if (v___x_755_ == 0)
{
lean_object* v___x_756_; 
v___x_756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_756_, 0, v_bs_754_);
return v___x_756_;
}
else
{
lean_object* v_v_757_; lean_object* v___x_758_; 
v_v_757_ = lean_array_uget_borrowed(v_bs_754_, v_i_753_);
lean_inc(v_v_757_);
v___x_758_ = l_Lean_instFromJsonImport_fromJson(v_v_757_);
if (lean_obj_tag(v___x_758_) == 0)
{
lean_object* v_a_759_; lean_object* v___x_761_; uint8_t v_isShared_762_; uint8_t v_isSharedCheck_766_; 
lean_dec_ref(v_bs_754_);
v_a_759_ = lean_ctor_get(v___x_758_, 0);
v_isSharedCheck_766_ = !lean_is_exclusive(v___x_758_);
if (v_isSharedCheck_766_ == 0)
{
v___x_761_ = v___x_758_;
v_isShared_762_ = v_isSharedCheck_766_;
goto v_resetjp_760_;
}
else
{
lean_inc(v_a_759_);
lean_dec(v___x_758_);
v___x_761_ = lean_box(0);
v_isShared_762_ = v_isSharedCheck_766_;
goto v_resetjp_760_;
}
v_resetjp_760_:
{
lean_object* v___x_764_; 
if (v_isShared_762_ == 0)
{
v___x_764_ = v___x_761_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v_a_759_);
v___x_764_ = v_reuseFailAlloc_765_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
return v___x_764_;
}
}
}
else
{
lean_object* v_a_767_; lean_object* v___x_768_; lean_object* v_bs_x27_769_; size_t v___x_770_; size_t v___x_771_; lean_object* v___x_772_; 
v_a_767_ = lean_ctor_get(v___x_758_, 0);
lean_inc(v_a_767_);
lean_dec_ref_known(v___x_758_, 1);
v___x_768_ = lean_unsigned_to_nat(0u);
v_bs_x27_769_ = lean_array_uset(v_bs_754_, v_i_753_, v___x_768_);
v___x_770_ = ((size_t)1ULL);
v___x_771_ = lean_usize_add(v_i_753_, v___x_770_);
v___x_772_ = lean_array_uset(v_bs_x27_769_, v_i_753_, v_a_767_);
v_i_753_ = v___x_771_;
v_bs_754_ = v___x_772_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_774_, lean_object* v_i_775_, lean_object* v_bs_776_){
_start:
{
size_t v_sz_boxed_777_; size_t v_i_boxed_778_; lean_object* v_res_779_; 
v_sz_boxed_777_ = lean_unbox_usize(v_sz_774_);
lean_dec(v_sz_774_);
v_i_boxed_778_ = lean_unbox_usize(v_i_775_);
lean_dec(v_i_775_);
v_res_779_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1(v_sz_boxed_777_, v_i_boxed_778_, v_bs_776_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0(lean_object* v_x_780_){
_start:
{
if (lean_obj_tag(v_x_780_) == 4)
{
lean_object* v_elems_781_; size_t v_sz_782_; size_t v___x_783_; lean_object* v___x_784_; 
v_elems_781_ = lean_ctor_get(v_x_780_, 0);
lean_inc_ref(v_elems_781_);
lean_dec_ref_known(v_x_780_, 1);
v_sz_782_ = lean_array_size(v_elems_781_);
v___x_783_ = ((size_t)0ULL);
v___x_784_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1(v_sz_782_, v___x_783_, v_elems_781_);
return v___x_784_;
}
else
{
lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; 
v___x_785_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0));
v___x_786_ = lean_unsigned_to_nat(80u);
v___x_787_ = l_Lean_Json_pretty(v_x_780_, v___x_786_);
v___x_788_ = lean_string_append(v___x_785_, v___x_787_);
lean_dec_ref(v___x_787_);
v___x_789_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1));
v___x_790_ = lean_string_append(v___x_788_, v___x_789_);
v___x_791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_791_, 0, v___x_790_);
return v___x_791_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0(lean_object* v_j_792_, lean_object* v_k_793_){
_start:
{
lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_794_ = l_Lean_Json_getObjValD(v_j_792_, v_k_793_);
v___x_795_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0(v___x_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0___boxed(lean_object* v_j_796_, lean_object* v_k_797_){
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0(v_j_796_, v_k_797_);
lean_dec_ref(v_k_797_);
return v_res_798_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4(void){
_start:
{
uint8_t v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; 
v___x_806_ = 1;
v___x_807_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3));
v___x_808_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_807_, v___x_806_);
return v___x_808_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6(void){
_start:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_810_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__5));
v___x_811_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4);
v___x_812_ = lean_string_append(v___x_811_, v___x_810_);
return v___x_812_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8(void){
_start:
{
uint8_t v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; 
v___x_815_ = 1;
v___x_816_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__7));
v___x_817_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_816_, v___x_815_);
return v___x_817_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9(void){
_start:
{
lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_818_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8);
v___x_819_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6);
v___x_820_ = lean_string_append(v___x_819_, v___x_818_);
return v___x_820_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11(void){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_822_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10));
v___x_823_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9);
v___x_824_ = lean_string_append(v___x_823_, v___x_822_);
return v___x_824_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13(void){
_start:
{
uint8_t v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; 
v___x_827_ = 1;
v___x_828_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__12));
v___x_829_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_828_, v___x_827_);
return v___x_829_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14(void){
_start:
{
lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_830_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13);
v___x_831_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6);
v___x_832_ = lean_string_append(v___x_831_, v___x_830_);
return v___x_832_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15(void){
_start:
{
lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; 
v___x_833_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10));
v___x_834_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14);
v___x_835_ = lean_string_append(v___x_834_, v___x_833_);
return v___x_835_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17(void){
_start:
{
uint8_t v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
v___x_838_ = 1;
v___x_839_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__16));
v___x_840_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_839_, v___x_838_);
return v___x_840_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18(void){
_start:
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_841_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17);
v___x_842_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6);
v___x_843_ = lean_string_append(v___x_842_, v___x_841_);
return v___x_843_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19(void){
_start:
{
lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; 
v___x_844_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10));
v___x_845_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18);
v___x_846_ = lean_string_append(v___x_845_, v___x_844_);
return v___x_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson(lean_object* v_json_847_){
_start:
{
lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_848_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0));
lean_inc(v_json_847_);
v___x_849_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0(v_json_847_, v___x_848_);
if (lean_obj_tag(v___x_849_) == 0)
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_859_; 
lean_dec(v_json_847_);
v_a_850_ = lean_ctor_get(v___x_849_, 0);
v_isSharedCheck_859_ = !lean_is_exclusive(v___x_849_);
if (v_isSharedCheck_859_ == 0)
{
v___x_852_ = v___x_849_;
v_isShared_853_ = v_isSharedCheck_859_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v___x_849_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_859_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_857_; 
v___x_854_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11);
v___x_855_ = lean_string_append(v___x_854_, v_a_850_);
lean_dec(v_a_850_);
if (v_isShared_853_ == 0)
{
lean_ctor_set(v___x_852_, 0, v___x_855_);
v___x_857_ = v___x_852_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v___x_855_);
v___x_857_ = v_reuseFailAlloc_858_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
return v___x_857_;
}
}
}
else
{
lean_object* v_a_860_; lean_object* v___x_861_; lean_object* v___x_862_; 
v_a_860_ = lean_ctor_get(v___x_849_, 0);
lean_inc(v_a_860_);
lean_dec_ref_known(v___x_849_, 1);
v___x_861_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1));
lean_inc(v_json_847_);
v___x_862_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1(v_json_847_, v___x_861_);
if (lean_obj_tag(v___x_862_) == 0)
{
lean_object* v_a_863_; lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_872_; 
lean_dec(v_a_860_);
lean_dec(v_json_847_);
v_a_863_ = lean_ctor_get(v___x_862_, 0);
v_isSharedCheck_872_ = !lean_is_exclusive(v___x_862_);
if (v_isSharedCheck_872_ == 0)
{
v___x_865_ = v___x_862_;
v_isShared_866_ = v_isSharedCheck_872_;
goto v_resetjp_864_;
}
else
{
lean_inc(v_a_863_);
lean_dec(v___x_862_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_872_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_870_; 
v___x_867_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15);
v___x_868_ = lean_string_append(v___x_867_, v_a_863_);
lean_dec(v_a_863_);
if (v_isShared_866_ == 0)
{
lean_ctor_set(v___x_865_, 0, v___x_868_);
v___x_870_ = v___x_865_;
goto v_reusejp_869_;
}
else
{
lean_object* v_reuseFailAlloc_871_; 
v_reuseFailAlloc_871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_871_, 0, v___x_868_);
v___x_870_ = v_reuseFailAlloc_871_;
goto v_reusejp_869_;
}
v_reusejp_869_:
{
return v___x_870_;
}
}
}
else
{
lean_object* v_a_873_; lean_object* v___x_874_; lean_object* v___x_875_; 
v_a_873_ = lean_ctor_get(v___x_862_, 0);
lean_inc(v_a_873_);
lean_dec_ref_known(v___x_862_, 1);
v___x_874_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2));
v___x_875_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2(v_json_847_, v___x_874_);
if (lean_obj_tag(v___x_875_) == 0)
{
lean_object* v_a_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_885_; 
lean_dec(v_a_873_);
lean_dec(v_a_860_);
v_a_876_ = lean_ctor_get(v___x_875_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v___x_875_);
if (v_isSharedCheck_885_ == 0)
{
v___x_878_ = v___x_875_;
v_isShared_879_ = v_isSharedCheck_885_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_a_876_);
lean_dec(v___x_875_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_885_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_883_; 
v___x_880_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19);
v___x_881_ = lean_string_append(v___x_880_, v_a_876_);
lean_dec(v_a_876_);
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 0, v___x_881_);
v___x_883_ = v___x_878_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_881_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
return v___x_883_;
}
}
}
else
{
lean_object* v_a_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_894_; 
v_a_886_ = lean_ctor_get(v___x_875_, 0);
v_isSharedCheck_894_ = !lean_is_exclusive(v___x_875_);
if (v_isSharedCheck_894_ == 0)
{
v___x_888_ = v___x_875_;
v_isShared_889_ = v_isSharedCheck_894_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_a_886_);
lean_dec(v___x_875_);
v___x_888_ = lean_box(0);
v_isShared_889_ = v_isSharedCheck_894_;
goto v_resetjp_887_;
}
v_resetjp_887_:
{
lean_object* v___x_890_; lean_object* v___x_892_; 
v___x_890_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_890_, 0, v_a_860_);
lean_ctor_set(v___x_890_, 1, v_a_873_);
lean_ctor_set(v___x_890_, 2, v_a_886_);
if (v_isShared_889_ == 0)
{
lean_ctor_set(v___x_888_, 0, v___x_890_);
v___x_892_ = v___x_888_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_893_; 
v_reuseFailAlloc_893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_893_, 0, v___x_890_);
v___x_892_ = v_reuseFailAlloc_893_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
return v___x_892_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1(size_t v_sz_897_, size_t v_i_898_, lean_object* v_bs_899_){
_start:
{
uint8_t v___x_900_; 
v___x_900_ = lean_usize_dec_lt(v_i_898_, v_sz_897_);
if (v___x_900_ == 0)
{
return v_bs_899_;
}
else
{
lean_object* v_v_901_; lean_object* v_axioms_902_; lean_object* v___x_903_; lean_object* v_bs_x27_904_; size_t v___x_905_; size_t v___x_906_; lean_object* v___x_907_; 
v_v_901_ = lean_array_uget_borrowed(v_bs_899_, v_i_898_);
v_axioms_902_ = lean_ctor_get(v_v_901_, 0);
lean_inc_ref(v_axioms_902_);
v___x_903_ = lean_unsigned_to_nat(0u);
v_bs_x27_904_ = lean_array_uset(v_bs_899_, v_i_898_, v___x_903_);
v___x_905_ = ((size_t)1ULL);
v___x_906_ = lean_usize_add(v_i_898_, v___x_905_);
v___x_907_ = lean_array_uset(v_bs_x27_904_, v_i_898_, v_axioms_902_);
v_i_898_ = v___x_906_;
v_bs_899_ = v___x_907_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1___boxed(lean_object* v_sz_909_, lean_object* v_i_910_, lean_object* v_bs_911_){
_start:
{
size_t v_sz_boxed_912_; size_t v_i_boxed_913_; lean_object* v_res_914_; 
v_sz_boxed_912_ = lean_unbox_usize(v_sz_909_);
lean_dec(v_sz_909_);
v_i_boxed_913_ = lean_unbox_usize(v_i_910_);
lean_dec(v_i_910_);
v_res_914_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1(v_sz_boxed_912_, v_i_boxed_913_, v_bs_911_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0(size_t v_sz_915_, size_t v_i_916_, lean_object* v_bs_917_, lean_object* v___y_918_, lean_object* v___y_919_){
_start:
{
uint8_t v___x_920_; 
v___x_920_ = lean_usize_dec_lt(v_i_916_, v_sz_915_);
if (v___x_920_ == 0)
{
lean_object* v___x_921_; 
v___x_921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_921_, 0, v_bs_917_);
lean_ctor_set(v___x_921_, 1, v___y_919_);
return v___x_921_;
}
else
{
lean_object* v_v_922_; lean_object* v___x_923_; lean_object* v_fst_924_; lean_object* v_snd_925_; lean_object* v___x_926_; lean_object* v_bs_x27_927_; size_t v___x_928_; size_t v___x_929_; lean_object* v___x_930_; 
v_v_922_ = lean_array_uget_borrowed(v_bs_917_, v_i_916_);
lean_inc(v_v_922_);
v___x_923_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(v_v_922_, v___y_918_, v___y_919_);
v_fst_924_ = lean_ctor_get(v___x_923_, 0);
lean_inc(v_fst_924_);
v_snd_925_ = lean_ctor_get(v___x_923_, 1);
lean_inc(v_snd_925_);
lean_dec_ref(v___x_923_);
v___x_926_ = lean_unsigned_to_nat(0u);
v_bs_x27_927_ = lean_array_uset(v_bs_917_, v_i_916_, v___x_926_);
v___x_928_ = ((size_t)1ULL);
v___x_929_ = lean_usize_add(v_i_916_, v___x_928_);
v___x_930_ = lean_array_uset(v_bs_x27_927_, v_i_916_, v_fst_924_);
v_i_916_ = v___x_929_;
v_bs_917_ = v___x_930_;
v___y_919_ = v_snd_925_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0___boxed(lean_object* v_sz_932_, lean_object* v_i_933_, lean_object* v_bs_934_, lean_object* v___y_935_, lean_object* v___y_936_){
_start:
{
size_t v_sz_boxed_937_; size_t v_i_boxed_938_; lean_object* v_res_939_; 
v_sz_boxed_937_ = lean_unbox_usize(v_sz_932_);
lean_dec(v_sz_932_);
v_i_boxed_938_ = lean_unbox_usize(v_i_933_);
lean_dec(v_i_933_);
v_res_939_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0(v_sz_boxed_937_, v_i_boxed_938_, v_bs_934_, v___y_935_, v___y_936_);
lean_dec_ref(v___y_935_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_handleRequest(lean_object* v_req_944_, lean_object* v_importArts_945_){
_start:
{
lean_object* v_imports_947_; lean_object* v_searchPath_948_; lean_object* v_consts_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; uint32_t v___x_954_; lean_object* v___x_955_; uint8_t v___x_956_; uint8_t v___x_957_; lean_object* v___x_958_; 
v_imports_947_ = lean_ctor_get(v_req_944_, 0);
lean_inc_ref(v_imports_947_);
v_searchPath_948_ = lean_ctor_get(v_req_944_, 1);
lean_inc_ref(v_searchPath_948_);
v_consts_949_ = lean_ctor_get(v_req_944_, 2);
lean_inc_ref(v_consts_949_);
lean_dec_ref(v_req_944_);
v___x_950_ = l_Lean_searchPathRef;
v___x_951_ = lean_array_to_list(v_searchPath_948_);
v___x_952_ = lean_st_ref_swap(v___x_950_, v___x_951_);
lean_dec(v___x_952_);
v___x_953_ = l_Lean_Options_empty;
v___x_954_ = 0;
v___x_955_ = ((lean_object*)(l_Lean_CollectAxioms_handleRequest___closed__0));
v___x_956_ = 0;
v___x_957_ = 2;
v___x_958_ = l_Lean_importModules(v_imports_947_, v___x_953_, v___x_954_, v___x_955_, v___x_956_, v___x_956_, v___x_957_, v_importArts_945_);
if (lean_obj_tag(v___x_958_) == 0)
{
lean_object* v_a_959_; lean_object* v___x_961_; uint8_t v_isShared_962_; uint8_t v_isSharedCheck_974_; 
v_a_959_ = lean_ctor_get(v___x_958_, 0);
v_isSharedCheck_974_ = !lean_is_exclusive(v___x_958_);
if (v_isSharedCheck_974_ == 0)
{
v___x_961_ = v___x_958_;
v_isShared_962_ = v_isSharedCheck_974_;
goto v_resetjp_960_;
}
else
{
lean_inc(v_a_959_);
lean_dec(v___x_958_);
v___x_961_ = lean_box(0);
v_isShared_962_ = v_isSharedCheck_974_;
goto v_resetjp_960_;
}
v_resetjp_960_:
{
size_t v_sz_963_; size_t v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; size_t v_sz_969_; lean_object* v___x_970_; lean_object* v___x_972_; 
v_sz_963_ = lean_array_size(v_consts_949_);
v___x_964_ = ((size_t)0ULL);
v___x_965_ = lean_box_usize(v_sz_963_);
v___x_966_ = ((lean_object*)(l_Lean_CollectAxioms_handleRequest___boxed__const__1));
v___x_967_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0___boxed), 5, 3);
lean_closure_set(v___x_967_, 0, v___x_965_);
lean_closure_set(v___x_967_, 1, v___x_966_);
lean_closure_set(v___x_967_, 2, v_consts_949_);
v___x_968_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_a_959_, v___x_967_, v___x_956_);
v_sz_969_ = lean_array_size(v___x_968_);
v___x_970_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1(v_sz_969_, v___x_964_, v___x_968_);
if (v_isShared_962_ == 0)
{
lean_ctor_set(v___x_961_, 0, v___x_970_);
v___x_972_ = v___x_961_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v___x_970_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
}
else
{
lean_object* v_a_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_982_; 
lean_dec_ref(v_consts_949_);
v_a_975_ = lean_ctor_get(v___x_958_, 0);
v_isSharedCheck_982_ = !lean_is_exclusive(v___x_958_);
if (v_isSharedCheck_982_ == 0)
{
v___x_977_ = v___x_958_;
v_isShared_978_ = v_isSharedCheck_982_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_a_975_);
lean_dec(v___x_958_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_982_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
lean_object* v___x_980_; 
if (v_isShared_978_ == 0)
{
v___x_980_ = v___x_977_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v_a_975_);
v___x_980_ = v_reuseFailAlloc_981_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
return v___x_980_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_handleRequest___boxed(lean_object* v_req_983_, lean_object* v_importArts_984_, lean_object* v_a_985_){
_start:
{
lean_object* v_res_986_; 
v_res_986_ = l_Lean_CollectAxioms_handleRequest(v_req_983_, v_importArts_984_);
return v_res_986_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_993_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_));
v___x_994_ = lean_st_mk_ref(v___x_993_);
v___x_995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_995_, 0, v___x_994_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2____boxed(lean_object* v_a_996_){
_start:
{
lean_object* v_res_997_; 
v_res_997_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_();
return v_res_997_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(lean_object* v_e_998_){
_start:
{
if (lean_obj_tag(v_e_998_) == 0)
{
lean_object* v_a_1000_; lean_object* v___x_1002_; uint8_t v_isShared_1003_; uint8_t v_isSharedCheck_1008_; 
v_a_1000_ = lean_ctor_get(v_e_998_, 0);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_e_998_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_1002_ = v_e_998_;
v_isShared_1003_ = v_isSharedCheck_1008_;
goto v_resetjp_1001_;
}
else
{
lean_inc(v_a_1000_);
lean_dec(v_e_998_);
v___x_1002_ = lean_box(0);
v_isShared_1003_ = v_isSharedCheck_1008_;
goto v_resetjp_1001_;
}
v_resetjp_1001_:
{
lean_object* v___x_1004_; lean_object* v___x_1006_; 
v___x_1004_ = lean_mk_io_user_error(v_a_1000_);
if (v_isShared_1003_ == 0)
{
lean_ctor_set_tag(v___x_1002_, 1);
lean_ctor_set(v___x_1002_, 0, v___x_1004_);
v___x_1006_ = v___x_1002_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v___x_1004_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
return v___x_1006_;
}
}
}
else
{
lean_object* v_a_1009_; lean_object* v___x_1011_; uint8_t v_isShared_1012_; uint8_t v_isSharedCheck_1016_; 
v_a_1009_ = lean_ctor_get(v_e_998_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v_e_998_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1011_ = v_e_998_;
v_isShared_1012_ = v_isSharedCheck_1016_;
goto v_resetjp_1010_;
}
else
{
lean_inc(v_a_1009_);
lean_dec(v_e_998_);
v___x_1011_ = lean_box(0);
v_isShared_1012_ = v_isSharedCheck_1016_;
goto v_resetjp_1010_;
}
v_resetjp_1010_:
{
lean_object* v___x_1014_; 
if (v_isShared_1012_ == 0)
{
lean_ctor_set_tag(v___x_1011_, 0);
v___x_1014_ = v___x_1011_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v_a_1009_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
return v___x_1014_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg___boxed(lean_object* v_e_1017_, lean_object* v_a_1018_){
_start:
{
lean_object* v_res_1019_; 
v_res_1019_ = l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(v_e_1017_);
return v_res_1019_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2(lean_object* v_00_u03b1_1020_, lean_object* v_e_1021_){
_start:
{
lean_object* v___x_1023_; 
v___x_1023_ = l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(v_e_1021_);
return v___x_1023_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___boxed(lean_object* v_00_u03b1_1024_, lean_object* v_e_1025_, lean_object* v_a_1026_){
_start:
{
lean_object* v_res_1027_; 
v_res_1027_ = l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2(v_00_u03b1_1024_, v_e_1025_);
return v_res_1027_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(lean_object* v_t_1028_, lean_object* v_k_1029_, lean_object* v_fallback_1030_){
_start:
{
if (lean_obj_tag(v_t_1028_) == 0)
{
lean_object* v_k_1031_; lean_object* v_v_1032_; lean_object* v_l_1033_; lean_object* v_r_1034_; uint8_t v___x_1035_; 
v_k_1031_ = lean_ctor_get(v_t_1028_, 1);
v_v_1032_ = lean_ctor_get(v_t_1028_, 2);
v_l_1033_ = lean_ctor_get(v_t_1028_, 3);
v_r_1034_ = lean_ctor_get(v_t_1028_, 4);
v___x_1035_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_1029_, v_k_1031_);
switch(v___x_1035_)
{
case 0:
{
v_t_1028_ = v_l_1033_;
goto _start;
}
case 1:
{
lean_inc(v_v_1032_);
return v_v_1032_;
}
default: 
{
v_t_1028_ = v_r_1034_;
goto _start;
}
}
}
else
{
lean_inc(v_fallback_1030_);
return v_fallback_1030_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg___boxed(lean_object* v_t_1038_, lean_object* v_k_1039_, lean_object* v_fallback_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(v_t_1038_, v_k_1039_, v_fallback_1040_);
lean_dec(v_fallback_1040_);
lean_dec(v_k_1039_);
lean_dec(v_t_1038_);
return v_res_1041_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1(lean_object* v_cached_1042_, lean_object* v_as_1043_, size_t v_i_1044_, size_t v_stop_1045_, lean_object* v_b_1046_){
_start:
{
uint8_t v___x_1047_; 
v___x_1047_ = lean_usize_dec_eq(v_i_1044_, v_stop_1045_);
if (v___x_1047_ == 0)
{
lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; size_t v___x_1052_; size_t v___x_1053_; 
v___x_1048_ = lean_array_uget_borrowed(v_as_1043_, v_i_1044_);
v___x_1049_ = ((lean_object*)(l_Lean_instInhabitedCollectedAxioms_default___closed__0));
v___x_1050_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(v_cached_1042_, v___x_1048_, v___x_1049_);
v___x_1051_ = l_Array_append___redArg(v_b_1046_, v___x_1050_);
lean_dec(v___x_1050_);
v___x_1052_ = ((size_t)1ULL);
v___x_1053_ = lean_usize_add(v_i_1044_, v___x_1052_);
v_i_1044_ = v___x_1053_;
v_b_1046_ = v___x_1051_;
goto _start;
}
else
{
return v_b_1046_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1___boxed(lean_object* v_cached_1055_, lean_object* v_as_1056_, lean_object* v_i_1057_, lean_object* v_stop_1058_, lean_object* v_b_1059_){
_start:
{
size_t v_i_boxed_1060_; size_t v_stop_boxed_1061_; lean_object* v_res_1062_; 
v_i_boxed_1060_ = lean_unbox_usize(v_i_1057_);
lean_dec(v_i_1057_);
v_stop_boxed_1061_ = lean_unbox_usize(v_stop_1058_);
lean_dec(v_stop_1058_);
v_res_1062_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1(v_cached_1055_, v_as_1056_, v_i_boxed_1060_, v_stop_boxed_1061_, v_b_1059_);
lean_dec_ref(v_as_1056_);
lean_dec(v_cached_1055_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3(lean_object* v_as_1063_, size_t v_sz_1064_, size_t v_i_1065_, lean_object* v_b_1066_){
_start:
{
uint8_t v___x_1068_; 
v___x_1068_ = lean_usize_dec_lt(v_i_1065_, v_sz_1064_);
if (v___x_1068_ == 0)
{
lean_object* v___x_1069_; 
v___x_1069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1069_, 0, v_b_1066_);
return v___x_1069_;
}
else
{
lean_object* v_snd_1070_; lean_object* v_fst_1071_; lean_object* v___x_1073_; uint8_t v_isShared_1074_; uint8_t v_isSharedCheck_1104_; 
v_snd_1070_ = lean_ctor_get(v_b_1066_, 1);
v_fst_1071_ = lean_ctor_get(v_b_1066_, 0);
v_isSharedCheck_1104_ = !lean_is_exclusive(v_b_1066_);
if (v_isSharedCheck_1104_ == 0)
{
v___x_1073_ = v_b_1066_;
v_isShared_1074_ = v_isSharedCheck_1104_;
goto v_resetjp_1072_;
}
else
{
lean_inc(v_snd_1070_);
lean_inc(v_fst_1071_);
lean_dec(v_b_1066_);
v___x_1073_ = lean_box(0);
v_isShared_1074_ = v_isSharedCheck_1104_;
goto v_resetjp_1072_;
}
v_resetjp_1072_:
{
lean_object* v_array_1075_; lean_object* v_start_1076_; lean_object* v_stop_1077_; uint8_t v___x_1078_; 
v_array_1075_ = lean_ctor_get(v_snd_1070_, 0);
v_start_1076_ = lean_ctor_get(v_snd_1070_, 1);
v_stop_1077_ = lean_ctor_get(v_snd_1070_, 2);
v___x_1078_ = lean_nat_dec_lt(v_start_1076_, v_stop_1077_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1080_; 
if (v_isShared_1074_ == 0)
{
v___x_1080_ = v___x_1073_;
goto v_reusejp_1079_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v_fst_1071_);
lean_ctor_set(v_reuseFailAlloc_1082_, 1, v_snd_1070_);
v___x_1080_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1079_;
}
v_reusejp_1079_:
{
lean_object* v___x_1081_; 
v___x_1081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1081_, 0, v___x_1080_);
return v___x_1081_;
}
}
else
{
lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1100_; 
lean_inc(v_stop_1077_);
lean_inc(v_start_1076_);
lean_inc_ref(v_array_1075_);
v_isSharedCheck_1100_ = !lean_is_exclusive(v_snd_1070_);
if (v_isSharedCheck_1100_ == 0)
{
lean_object* v_unused_1101_; lean_object* v_unused_1102_; lean_object* v_unused_1103_; 
v_unused_1101_ = lean_ctor_get(v_snd_1070_, 2);
lean_dec(v_unused_1101_);
v_unused_1102_ = lean_ctor_get(v_snd_1070_, 1);
lean_dec(v_unused_1102_);
v_unused_1103_ = lean_ctor_get(v_snd_1070_, 0);
lean_dec(v_unused_1103_);
v___x_1084_ = v_snd_1070_;
v_isShared_1085_ = v_isSharedCheck_1100_;
goto v_resetjp_1083_;
}
else
{
lean_dec(v_snd_1070_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1100_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v_a_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1091_; 
v_a_1086_ = lean_array_uget_borrowed(v_as_1063_, v_i_1065_);
v___x_1087_ = lean_array_fget(v_array_1075_, v_start_1076_);
v___x_1088_ = lean_unsigned_to_nat(1u);
v___x_1089_ = lean_nat_add(v_start_1076_, v___x_1088_);
lean_dec(v_start_1076_);
if (v_isShared_1085_ == 0)
{
lean_ctor_set(v___x_1084_, 1, v___x_1089_);
v___x_1091_ = v___x_1084_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v_array_1075_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v___x_1089_);
lean_ctor_set(v_reuseFailAlloc_1099_, 2, v_stop_1077_);
v___x_1091_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
lean_object* v___x_1092_; lean_object* v___x_1094_; 
lean_inc(v_a_1086_);
v___x_1092_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_a_1086_, v___x_1087_, v_fst_1071_);
if (v_isShared_1074_ == 0)
{
lean_ctor_set(v___x_1073_, 1, v___x_1091_);
lean_ctor_set(v___x_1073_, 0, v___x_1092_);
v___x_1094_ = v___x_1073_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v___x_1092_);
lean_ctor_set(v_reuseFailAlloc_1098_, 1, v___x_1091_);
v___x_1094_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
size_t v___x_1095_; size_t v___x_1096_; 
v___x_1095_ = ((size_t)1ULL);
v___x_1096_ = lean_usize_add(v_i_1065_, v___x_1095_);
v_i_1065_ = v___x_1096_;
v_b_1066_ = v___x_1094_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3___boxed(lean_object* v_as_1105_, lean_object* v_sz_1106_, lean_object* v_i_1107_, lean_object* v_b_1108_, lean_object* v___y_1109_){
_start:
{
size_t v_sz_boxed_1110_; size_t v_i_boxed_1111_; lean_object* v_res_1112_; 
v_sz_boxed_1110_ = lean_unbox_usize(v_sz_1106_);
lean_dec(v_sz_1106_);
v_i_boxed_1111_ = lean_unbox_usize(v_i_1107_);
lean_dec(v_i_1107_);
v_res_1112_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3(v_as_1105_, v_sz_boxed_1110_, v_i_boxed_1111_, v_b_1108_);
lean_dec_ref(v_as_1105_);
return v_res_1112_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(lean_object* v_xs_1113_, lean_object* v_ys_1114_, lean_object* v_x_1115_){
_start:
{
lean_object* v_zero_1116_; uint8_t v_isZero_1117_; 
v_zero_1116_ = lean_unsigned_to_nat(0u);
v_isZero_1117_ = lean_nat_dec_eq(v_x_1115_, v_zero_1116_);
if (v_isZero_1117_ == 1)
{
lean_dec(v_x_1115_);
return v_isZero_1117_;
}
else
{
lean_object* v_one_1118_; lean_object* v_n_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; uint8_t v___x_1122_; 
v_one_1118_ = lean_unsigned_to_nat(1u);
v_n_1119_ = lean_nat_sub(v_x_1115_, v_one_1118_);
lean_dec(v_x_1115_);
v___x_1120_ = lean_array_fget_borrowed(v_xs_1113_, v_n_1119_);
v___x_1121_ = lean_array_fget_borrowed(v_ys_1114_, v_n_1119_);
v___x_1122_ = l_Lean_instBEqImport_beq(v___x_1120_, v___x_1121_);
if (v___x_1122_ == 0)
{
lean_dec(v_n_1119_);
return v___x_1122_;
}
else
{
v_x_1115_ = v_n_1119_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg___boxed(lean_object* v_xs_1124_, lean_object* v_ys_1125_, lean_object* v_x_1126_){
_start:
{
uint8_t v_res_1127_; lean_object* v_r_1128_; 
v_res_1127_ = l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(v_xs_1124_, v_ys_1125_, v_x_1126_);
lean_dec_ref(v_ys_1125_);
lean_dec_ref(v_xs_1124_);
v_r_1128_ = lean_box(v_res_1127_);
return v_r_1128_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5(lean_object* v___y_1129_, lean_object* v_as_1130_, size_t v_i_1131_, size_t v_stop_1132_, lean_object* v_b_1133_){
_start:
{
lean_object* v___y_1135_; uint8_t v___x_1139_; 
v___x_1139_ = lean_usize_dec_eq(v_i_1131_, v_stop_1132_);
if (v___x_1139_ == 0)
{
lean_object* v___x_1140_; uint8_t v___x_1141_; 
v___x_1140_ = lean_array_uget_borrowed(v_as_1130_, v_i_1131_);
v___x_1141_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v___x_1140_, v___y_1129_);
if (v___x_1141_ == 0)
{
lean_object* v___x_1142_; 
lean_inc(v___x_1140_);
v___x_1142_ = lean_array_push(v_b_1133_, v___x_1140_);
v___y_1135_ = v___x_1142_;
goto v___jp_1134_;
}
else
{
v___y_1135_ = v_b_1133_;
goto v___jp_1134_;
}
}
else
{
return v_b_1133_;
}
v___jp_1134_:
{
size_t v___x_1136_; size_t v___x_1137_; 
v___x_1136_ = ((size_t)1ULL);
v___x_1137_ = lean_usize_add(v_i_1131_, v___x_1136_);
v_i_1131_ = v___x_1137_;
v_b_1133_ = v___y_1135_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5___boxed(lean_object* v___y_1143_, lean_object* v_as_1144_, lean_object* v_i_1145_, lean_object* v_stop_1146_, lean_object* v_b_1147_){
_start:
{
size_t v_i_boxed_1148_; size_t v_stop_boxed_1149_; lean_object* v_res_1150_; 
v_i_boxed_1148_ = lean_unbox_usize(v_i_1145_);
lean_dec(v_i_1145_);
v_stop_boxed_1149_ = lean_unbox_usize(v_stop_1146_);
lean_dec(v_stop_1146_);
v_res_1150_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5(v___y_1143_, v_as_1144_, v_i_boxed_1148_, v_stop_boxed_1149_, v_b_1147_);
lean_dec_ref(v_as_1144_);
lean_dec(v___y_1143_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4(size_t v_sz_1151_, size_t v_i_1152_, lean_object* v_bs_1153_){
_start:
{
uint8_t v___x_1154_; 
v___x_1154_ = lean_usize_dec_lt(v_i_1152_, v_sz_1151_);
if (v___x_1154_ == 0)
{
lean_object* v___x_1155_; 
v___x_1155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1155_, 0, v_bs_1153_);
return v___x_1155_;
}
else
{
lean_object* v_v_1156_; lean_object* v___x_1157_; 
v_v_1156_ = lean_array_uget_borrowed(v_bs_1153_, v_i_1152_);
lean_inc(v_v_1156_);
v___x_1157_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4(v_v_1156_);
if (lean_obj_tag(v___x_1157_) == 0)
{
lean_object* v_a_1158_; lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1165_; 
lean_dec_ref(v_bs_1153_);
v_a_1158_ = lean_ctor_get(v___x_1157_, 0);
v_isSharedCheck_1165_ = !lean_is_exclusive(v___x_1157_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1160_ = v___x_1157_;
v_isShared_1161_ = v_isSharedCheck_1165_;
goto v_resetjp_1159_;
}
else
{
lean_inc(v_a_1158_);
lean_dec(v___x_1157_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1165_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
lean_object* v___x_1163_; 
if (v_isShared_1161_ == 0)
{
v___x_1163_ = v___x_1160_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_a_1158_);
v___x_1163_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
return v___x_1163_;
}
}
}
else
{
lean_object* v_a_1166_; lean_object* v___x_1167_; lean_object* v_bs_x27_1168_; size_t v___x_1169_; size_t v___x_1170_; lean_object* v___x_1171_; 
v_a_1166_ = lean_ctor_get(v___x_1157_, 0);
lean_inc(v_a_1166_);
lean_dec_ref_known(v___x_1157_, 1);
v___x_1167_ = lean_unsigned_to_nat(0u);
v_bs_x27_1168_ = lean_array_uset(v_bs_1153_, v_i_1152_, v___x_1167_);
v___x_1169_ = ((size_t)1ULL);
v___x_1170_ = lean_usize_add(v_i_1152_, v___x_1169_);
v___x_1171_ = lean_array_uset(v_bs_x27_1168_, v_i_1152_, v_a_1166_);
v_i_1152_ = v___x_1170_;
v_bs_1153_ = v___x_1171_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4___boxed(lean_object* v_sz_1173_, lean_object* v_i_1174_, lean_object* v_bs_1175_){
_start:
{
size_t v_sz_boxed_1176_; size_t v_i_boxed_1177_; lean_object* v_res_1178_; 
v_sz_boxed_1176_ = lean_unbox_usize(v_sz_1173_);
lean_dec(v_sz_1173_);
v_i_boxed_1177_ = lean_unbox_usize(v_i_1174_);
lean_dec(v_i_1174_);
v_res_1178_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4(v_sz_boxed_1176_, v_i_boxed_1177_, v_bs_1175_);
return v_res_1178_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4(lean_object* v_x_1179_){
_start:
{
if (lean_obj_tag(v_x_1179_) == 4)
{
lean_object* v_elems_1180_; size_t v_sz_1181_; size_t v___x_1182_; lean_object* v___x_1183_; 
v_elems_1180_ = lean_ctor_get(v_x_1179_, 0);
lean_inc_ref(v_elems_1180_);
lean_dec_ref_known(v_x_1179_, 1);
v_sz_1181_ = lean_array_size(v_elems_1180_);
v___x_1182_ = ((size_t)0ULL);
v___x_1183_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4(v_sz_1181_, v___x_1182_, v_elems_1180_);
return v___x_1183_;
}
else
{
lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1184_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0));
v___x_1185_ = lean_unsigned_to_nat(80u);
v___x_1186_ = l_Lean_Json_pretty(v_x_1179_, v___x_1185_);
v___x_1187_ = lean_string_append(v___x_1184_, v___x_1186_);
lean_dec_ref(v___x_1186_);
v___x_1188_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1));
v___x_1189_ = lean_string_append(v___x_1187_, v___x_1188_);
v___x_1190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1190_, 0, v___x_1189_);
return v___x_1190_;
}
}
}
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7(void){
_start:
{
lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; 
v___x_1201_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__4));
v___x_1202_ = lean_unsigned_to_nat(4u);
v___x_1203_ = lean_mk_empty_array_with_capacity(v___x_1202_);
v___x_1204_ = lean_array_push(v___x_1203_, v___x_1201_);
return v___x_1204_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported(lean_object* v_env_1213_, lean_object* v_fileName_1214_, uint8_t v_inServer_1215_, lean_object* v_consts_1216_){
_start:
{
lean_object* v_cached_1219_; lean_object* v___y_1230_; lean_object* v___y_1231_; lean_object* v___x_1235_; lean_object* v_imports_1236_; lean_object* v___x_1237_; lean_object* v___y_1239_; lean_object* v___y_1240_; lean_object* v___y_1241_; lean_object* v___y_1242_; lean_object* v___y_1243_; lean_object* v___x_1288_; lean_object* v___y_1290_; uint8_t v___y_1291_; lean_object* v___y_1292_; uint8_t v___y_1369_; lean_object* v___y_1370_; lean_object* v_fst_1381_; lean_object* v_snd_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; uint8_t v___x_1385_; 
v___x_1235_ = l_Lean_Environment_header(v_env_1213_);
v_imports_1236_ = lean_ctor_get(v___x_1235_, 1);
lean_inc_ref(v_imports_1236_);
lean_dec_ref(v___x_1235_);
v___x_1237_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolvedRef;
v___x_1288_ = lean_st_ref_get(v___x_1237_);
v_fst_1381_ = lean_ctor_get(v___x_1288_, 0);
lean_inc(v_fst_1381_);
v_snd_1382_ = lean_ctor_get(v___x_1288_, 1);
lean_inc(v_snd_1382_);
lean_dec(v___x_1288_);
v___x_1383_ = lean_array_get_size(v_fst_1381_);
v___x_1384_ = lean_array_get_size(v_imports_1236_);
v___x_1385_ = lean_nat_dec_eq(v___x_1383_, v___x_1384_);
if (v___x_1385_ == 0)
{
lean_dec(v_snd_1382_);
lean_dec(v_fst_1381_);
goto v___jp_1378_;
}
else
{
uint8_t v___x_1386_; 
v___x_1386_ = l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(v_fst_1381_, v_imports_1236_, v___x_1383_);
lean_dec(v_fst_1381_);
if (v___x_1386_ == 0)
{
lean_dec(v_snd_1382_);
goto v___jp_1378_;
}
else
{
v___y_1369_ = v___x_1385_;
v___y_1370_ = v_snd_1382_;
goto v___jp_1368_;
}
}
v___jp_1218_:
{
lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; uint8_t v___x_1223_; 
v___x_1220_ = lean_unsigned_to_nat(0u);
v___x_1221_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__0));
v___x_1222_ = lean_array_get_size(v_consts_1216_);
v___x_1223_ = lean_nat_dec_lt(v___x_1220_, v___x_1222_);
if (v___x_1223_ == 0)
{
lean_object* v___x_1224_; 
lean_dec(v_cached_1219_);
v___x_1224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1224_, 0, v___x_1221_);
return v___x_1224_;
}
else
{
size_t v___x_1225_; size_t v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1225_ = ((size_t)0ULL);
v___x_1226_ = lean_usize_of_nat(v___x_1222_);
v___x_1227_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1(v_cached_1219_, v_consts_1216_, v___x_1225_, v___x_1226_, v___x_1221_);
lean_dec(v_cached_1219_);
v___x_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1228_, 0, v___x_1227_);
return v___x_1228_;
}
}
v___jp_1229_:
{
lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; 
lean_inc_ref(v___y_1230_);
v___x_1232_ = lean_string_append(v___y_1230_, v___y_1231_);
v___x_1233_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1233_, 0, v___x_1232_);
v___x_1234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1234_, 0, v___x_1233_);
return v___x_1234_;
}
v___jp_1238_:
{
lean_object* v___x_1244_; 
v___x_1244_ = l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(v___y_1243_);
if (lean_obj_tag(v___x_1244_) == 0)
{
lean_object* v_a_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1279_; 
v_a_1245_ = lean_ctor_get(v___x_1244_, 0);
v_isSharedCheck_1279_ = !lean_is_exclusive(v___x_1244_);
if (v_isSharedCheck_1279_ == 0)
{
v___x_1247_ = v___x_1244_;
v_isShared_1248_ = v_isSharedCheck_1279_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_a_1245_);
lean_dec(v___x_1244_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1279_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___x_1249_; uint8_t v___x_1250_; 
v___x_1249_ = lean_array_get_size(v_a_1245_);
v___x_1250_ = lean_nat_dec_eq(v___x_1249_, v___y_1241_);
lean_dec(v___y_1241_);
if (v___x_1250_ == 0)
{
lean_object* v___x_1251_; lean_object* v___x_1253_; 
lean_dec(v_a_1245_);
lean_dec(v___y_1242_);
lean_dec(v___y_1240_);
lean_dec_ref(v___y_1239_);
lean_dec_ref(v_imports_1236_);
v___x_1251_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__2));
if (v_isShared_1248_ == 0)
{
lean_ctor_set_tag(v___x_1247_, 1);
lean_ctor_set(v___x_1247_, 0, v___x_1251_);
v___x_1253_ = v___x_1247_;
goto v_reusejp_1252_;
}
else
{
lean_object* v_reuseFailAlloc_1254_; 
v_reuseFailAlloc_1254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1254_, 0, v___x_1251_);
v___x_1253_ = v_reuseFailAlloc_1254_;
goto v_reusejp_1252_;
}
v_reusejp_1252_:
{
return v___x_1253_;
}
}
else
{
lean_object* v___x_1255_; lean_object* v___x_1256_; size_t v_sz_1257_; size_t v___x_1258_; lean_object* v___x_1259_; 
lean_del_object(v___x_1247_);
v___x_1255_ = l_Array_toSubarray___redArg(v_a_1245_, v___y_1240_, v___x_1249_);
v___x_1256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1256_, 0, v___y_1242_);
lean_ctor_set(v___x_1256_, 1, v___x_1255_);
v_sz_1257_ = lean_array_size(v___y_1239_);
v___x_1258_ = ((size_t)0ULL);
v___x_1259_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3(v___y_1239_, v_sz_1257_, v___x_1258_, v___x_1256_);
lean_dec_ref(v___y_1239_);
if (lean_obj_tag(v___x_1259_) == 0)
{
lean_object* v_a_1260_; lean_object* v_fst_1261_; lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1269_; 
v_a_1260_ = lean_ctor_get(v___x_1259_, 0);
lean_inc(v_a_1260_);
lean_dec_ref_known(v___x_1259_, 1);
v_fst_1261_ = lean_ctor_get(v_a_1260_, 0);
v_isSharedCheck_1269_ = !lean_is_exclusive(v_a_1260_);
if (v_isSharedCheck_1269_ == 0)
{
lean_object* v_unused_1270_; 
v_unused_1270_ = lean_ctor_get(v_a_1260_, 1);
lean_dec(v_unused_1270_);
v___x_1263_ = v_a_1260_;
v_isShared_1264_ = v_isSharedCheck_1269_;
goto v_resetjp_1262_;
}
else
{
lean_inc(v_fst_1261_);
lean_dec(v_a_1260_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1269_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v___x_1266_; 
lean_inc(v_fst_1261_);
if (v_isShared_1264_ == 0)
{
lean_ctor_set(v___x_1263_, 1, v_fst_1261_);
lean_ctor_set(v___x_1263_, 0, v_imports_1236_);
v___x_1266_ = v___x_1263_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1268_; 
v_reuseFailAlloc_1268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1268_, 0, v_imports_1236_);
lean_ctor_set(v_reuseFailAlloc_1268_, 1, v_fst_1261_);
v___x_1266_ = v_reuseFailAlloc_1268_;
goto v_reusejp_1265_;
}
v_reusejp_1265_:
{
lean_object* v___x_1267_; 
v___x_1267_ = lean_st_ref_swap(v___x_1237_, v___x_1266_);
lean_dec(v___x_1267_);
v_cached_1219_ = v_fst_1261_;
goto v___jp_1218_;
}
}
}
else
{
lean_object* v_a_1271_; lean_object* v___x_1273_; uint8_t v_isShared_1274_; uint8_t v_isSharedCheck_1278_; 
lean_dec_ref(v_imports_1236_);
v_a_1271_ = lean_ctor_get(v___x_1259_, 0);
v_isSharedCheck_1278_ = !lean_is_exclusive(v___x_1259_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1273_ = v___x_1259_;
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
else
{
lean_inc(v_a_1271_);
lean_dec(v___x_1259_);
v___x_1273_ = lean_box(0);
v_isShared_1274_ = v_isSharedCheck_1278_;
goto v_resetjp_1272_;
}
v_resetjp_1272_:
{
lean_object* v___x_1276_; 
if (v_isShared_1274_ == 0)
{
v___x_1276_ = v___x_1273_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_a_1271_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
}
}
}
}
else
{
lean_object* v_a_1280_; lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1287_; 
lean_dec(v___y_1242_);
lean_dec(v___y_1241_);
lean_dec(v___y_1240_);
lean_dec_ref(v___y_1239_);
lean_dec_ref(v_imports_1236_);
v_a_1280_ = lean_ctor_get(v___x_1244_, 0);
v_isSharedCheck_1287_ = !lean_is_exclusive(v___x_1244_);
if (v_isSharedCheck_1287_ == 0)
{
v___x_1282_ = v___x_1244_;
v_isShared_1283_ = v_isSharedCheck_1287_;
goto v_resetjp_1281_;
}
else
{
lean_inc(v_a_1280_);
lean_dec(v___x_1244_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1287_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
lean_object* v___x_1285_; 
if (v_isShared_1283_ == 0)
{
v___x_1285_ = v___x_1282_;
goto v_reusejp_1284_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v_a_1280_);
v___x_1285_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1284_;
}
v_reusejp_1284_:
{
return v___x_1285_;
}
}
}
}
v___jp_1289_:
{
lean_object* v___x_1293_; lean_object* v___x_1294_; uint8_t v___x_1295_; 
v___x_1293_ = lean_array_get_size(v___y_1292_);
v___x_1294_ = lean_unsigned_to_nat(0u);
v___x_1295_ = lean_nat_dec_eq(v___x_1293_, v___x_1294_);
if (v___x_1295_ == 0)
{
lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1296_ = l_Lean_searchPathRef;
v___x_1297_ = lean_st_ref_get(v___x_1296_);
v___x_1298_ = lean_array_mk(v___x_1297_);
lean_inc_ref(v___y_1292_);
lean_inc_ref(v_imports_1236_);
v___x_1299_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1299_, 0, v_imports_1236_);
lean_ctor_set(v___x_1299_, 1, v___x_1298_);
lean_ctor_set(v___x_1299_, 2, v___y_1292_);
v___x_1300_ = l_Lean_determineLakePath();
if (lean_obj_tag(v___x_1300_) == 0)
{
lean_object* v_a_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; 
v_a_1301_ = lean_ctor_get(v___x_1300_, 0);
lean_inc(v_a_1301_);
lean_dec_ref_known(v___x_1300_, 1);
v___x_1302_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__3));
v___x_1303_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__5));
v___x_1304_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__6));
v___x_1305_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7);
v___x_1306_ = lean_array_push(v___x_1305_, v_fileName_1214_);
v___x_1307_ = lean_array_push(v___x_1306_, v___x_1303_);
v___x_1308_ = lean_array_push(v___x_1307_, v___x_1304_);
v___x_1309_ = lean_box(0);
v___x_1310_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__8));
v___x_1311_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1311_, 0, v___x_1302_);
lean_ctor_set(v___x_1311_, 1, v_a_1301_);
lean_ctor_set(v___x_1311_, 2, v___x_1308_);
lean_ctor_set(v___x_1311_, 3, v___x_1309_);
lean_ctor_set(v___x_1311_, 4, v___x_1310_);
lean_ctor_set_uint8(v___x_1311_, sizeof(void*)*5, v___y_1291_);
lean_ctor_set_uint8(v___x_1311_, sizeof(void*)*5 + 1, v___x_1295_);
v___x_1312_ = l_Lean_CollectAxioms_instToJsonRequest_toJson(v___x_1299_);
v___x_1313_ = l_Lean_Json_compress(v___x_1312_);
v___x_1314_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__9));
v___x_1315_ = lean_string_append(v___x_1313_, v___x_1314_);
v___x_1316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1316_, 0, v___x_1315_);
v___x_1317_ = l_IO_Process_output(v___x_1311_, v___x_1316_);
if (lean_obj_tag(v___x_1317_) == 0)
{
lean_object* v_a_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1351_; 
v_a_1318_ = lean_ctor_get(v___x_1317_, 0);
v_isSharedCheck_1351_ = !lean_is_exclusive(v___x_1317_);
if (v_isSharedCheck_1351_ == 0)
{
v___x_1320_ = v___x_1317_;
v_isShared_1321_ = v_isSharedCheck_1351_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_a_1318_);
lean_dec(v___x_1317_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1351_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
uint32_t v_exitCode_1322_; lean_object* v_stdout_1323_; lean_object* v_stderr_1324_; uint32_t v___x_1325_; uint8_t v___x_1326_; 
v_exitCode_1322_ = lean_ctor_get_uint32(v_a_1318_, sizeof(void*)*2);
v_stdout_1323_ = lean_ctor_get(v_a_1318_, 0);
lean_inc_ref(v_stdout_1323_);
v_stderr_1324_ = lean_ctor_get(v_a_1318_, 1);
lean_inc_ref(v_stderr_1324_);
lean_dec(v_a_1318_);
v___x_1325_ = 0;
v___x_1326_ = lean_uint32_dec_eq(v_exitCode_1322_, v___x_1325_);
if (v___x_1326_ == 0)
{
uint32_t v___x_1327_; uint8_t v___x_1328_; 
lean_dec_ref(v_stdout_1323_);
lean_dec_ref(v___y_1292_);
lean_dec(v___y_1290_);
lean_dec_ref(v_imports_1236_);
v___x_1327_ = 3;
v___x_1328_ = lean_uint32_dec_eq(v_exitCode_1322_, v___x_1327_);
if (v___x_1328_ == 0)
{
lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1335_; 
v___x_1329_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__10));
v___x_1330_ = lean_string_append(v___x_1329_, v_stderr_1324_);
lean_dec_ref(v_stderr_1324_);
v___x_1331_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__11));
v___x_1332_ = lean_string_append(v___x_1330_, v___x_1331_);
v___x_1333_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1332_);
if (v_isShared_1321_ == 0)
{
lean_ctor_set_tag(v___x_1320_, 1);
lean_ctor_set(v___x_1320_, 0, v___x_1333_);
v___x_1335_ = v___x_1320_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1336_; 
v_reuseFailAlloc_1336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1336_, 0, v___x_1333_);
v___x_1335_ = v_reuseFailAlloc_1336_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
return v___x_1335_;
}
}
else
{
lean_object* v___x_1337_; 
lean_dec_ref(v_stderr_1324_);
lean_del_object(v___x_1320_);
v___x_1337_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__12));
if (v_inServer_1215_ == 0)
{
lean_object* v___x_1338_; 
v___x_1338_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__13));
v___y_1230_ = v___x_1337_;
v___y_1231_ = v___x_1338_;
goto v___jp_1229_;
}
else
{
lean_object* v___x_1339_; 
v___x_1339_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__14));
v___y_1230_ = v___x_1337_;
v___y_1231_ = v___x_1339_;
goto v___jp_1229_;
}
}
}
else
{
lean_object* v___x_1340_; 
lean_dec_ref(v_stderr_1324_);
lean_del_object(v___x_1320_);
v___x_1340_ = l_Lean_Json_parse(v_stdout_1323_);
if (lean_obj_tag(v___x_1340_) == 0)
{
lean_object* v_a_1341_; lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1348_; 
v_a_1341_ = lean_ctor_get(v___x_1340_, 0);
v_isSharedCheck_1348_ = !lean_is_exclusive(v___x_1340_);
if (v_isSharedCheck_1348_ == 0)
{
v___x_1343_ = v___x_1340_;
v_isShared_1344_ = v_isSharedCheck_1348_;
goto v_resetjp_1342_;
}
else
{
lean_inc(v_a_1341_);
lean_dec(v___x_1340_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1348_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v___x_1346_; 
if (v_isShared_1344_ == 0)
{
v___x_1346_ = v___x_1343_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v_a_1341_);
v___x_1346_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
v___y_1239_ = v___y_1292_;
v___y_1240_ = v___x_1294_;
v___y_1241_ = v___x_1293_;
v___y_1242_ = v___y_1290_;
v___y_1243_ = v___x_1346_;
goto v___jp_1238_;
}
}
}
else
{
lean_object* v_a_1349_; lean_object* v___x_1350_; 
v_a_1349_ = lean_ctor_get(v___x_1340_, 0);
lean_inc(v_a_1349_);
lean_dec_ref_known(v___x_1340_, 1);
v___x_1350_ = l_Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4(v_a_1349_);
v___y_1239_ = v___y_1292_;
v___y_1240_ = v___x_1294_;
v___y_1241_ = v___x_1293_;
v___y_1242_ = v___y_1290_;
v___y_1243_ = v___x_1350_;
goto v___jp_1238_;
}
}
}
}
else
{
lean_object* v_a_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1359_; 
lean_dec_ref(v___y_1292_);
lean_dec(v___y_1290_);
lean_dec_ref(v_imports_1236_);
v_a_1352_ = lean_ctor_get(v___x_1317_, 0);
v_isSharedCheck_1359_ = !lean_is_exclusive(v___x_1317_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1354_ = v___x_1317_;
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_a_1352_);
lean_dec(v___x_1317_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1359_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v___x_1357_; 
if (v_isShared_1355_ == 0)
{
v___x_1357_ = v___x_1354_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_a_1352_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
}
else
{
lean_object* v_a_1360_; lean_object* v___x_1362_; uint8_t v_isShared_1363_; uint8_t v_isSharedCheck_1367_; 
lean_dec_ref_known(v___x_1299_, 3);
lean_dec_ref(v___y_1292_);
lean_dec(v___y_1290_);
lean_dec_ref(v_imports_1236_);
lean_dec_ref(v_fileName_1214_);
v_a_1360_ = lean_ctor_get(v___x_1300_, 0);
v_isSharedCheck_1367_ = !lean_is_exclusive(v___x_1300_);
if (v_isSharedCheck_1367_ == 0)
{
v___x_1362_ = v___x_1300_;
v_isShared_1363_ = v_isSharedCheck_1367_;
goto v_resetjp_1361_;
}
else
{
lean_inc(v_a_1360_);
lean_dec(v___x_1300_);
v___x_1362_ = lean_box(0);
v_isShared_1363_ = v_isSharedCheck_1367_;
goto v_resetjp_1361_;
}
v_resetjp_1361_:
{
lean_object* v___x_1365_; 
if (v_isShared_1363_ == 0)
{
v___x_1365_ = v___x_1362_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1366_; 
v_reuseFailAlloc_1366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1366_, 0, v_a_1360_);
v___x_1365_ = v_reuseFailAlloc_1366_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
return v___x_1365_;
}
}
}
}
else
{
lean_dec_ref(v___y_1292_);
lean_dec_ref(v_imports_1236_);
lean_dec_ref(v_fileName_1214_);
v_cached_1219_ = v___y_1290_;
goto v___jp_1218_;
}
}
v___jp_1368_:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; uint8_t v___x_1374_; 
v___x_1371_ = lean_unsigned_to_nat(0u);
v___x_1372_ = lean_array_get_size(v_consts_1216_);
v___x_1373_ = ((lean_object*)(l_Lean_instInhabitedCollectedAxioms_default___closed__0));
v___x_1374_ = lean_nat_dec_lt(v___x_1371_, v___x_1372_);
if (v___x_1374_ == 0)
{
v___y_1290_ = v___y_1370_;
v___y_1291_ = v___y_1369_;
v___y_1292_ = v___x_1373_;
goto v___jp_1289_;
}
else
{
size_t v___x_1375_; size_t v___x_1376_; lean_object* v___x_1377_; 
v___x_1375_ = ((size_t)0ULL);
v___x_1376_ = lean_usize_of_nat(v___x_1372_);
v___x_1377_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5(v___y_1370_, v_consts_1216_, v___x_1375_, v___x_1376_, v___x_1373_);
v___y_1290_ = v___y_1370_;
v___y_1291_ = v___y_1369_;
v___y_1292_ = v___x_1377_;
goto v___jp_1289_;
}
}
v___jp_1378_:
{
uint8_t v___x_1379_; lean_object* v___x_1380_; 
v___x_1379_ = 1;
v___x_1380_ = lean_box(1);
v___y_1369_ = v___x_1379_;
v___y_1370_ = v___x_1380_;
goto v___jp_1368_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___boxed(lean_object* v_env_1387_, lean_object* v_fileName_1388_, lean_object* v_inServer_1389_, lean_object* v_consts_1390_, lean_object* v_a_1391_){
_start:
{
uint8_t v_inServer_boxed_1392_; lean_object* v_res_1393_; 
v_inServer_boxed_1392_ = lean_unbox(v_inServer_1389_);
v_res_1393_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported(v_env_1387_, v_fileName_1388_, v_inServer_boxed_1392_, v_consts_1390_);
lean_dec_ref(v_consts_1390_);
lean_dec_ref(v_env_1387_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0(lean_object* v_00_u03b4_1394_, lean_object* v_t_1395_, lean_object* v_k_1396_, lean_object* v_fallback_1397_){
_start:
{
lean_object* v___x_1398_; 
v___x_1398_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(v_t_1395_, v_k_1396_, v_fallback_1397_);
return v___x_1398_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___boxed(lean_object* v_00_u03b4_1399_, lean_object* v_t_1400_, lean_object* v_k_1401_, lean_object* v_fallback_1402_){
_start:
{
lean_object* v_res_1403_; 
v_res_1403_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0(v_00_u03b4_1399_, v_t_1400_, v_k_1401_, v_fallback_1402_);
lean_dec(v_fallback_1402_);
lean_dec(v_k_1401_);
lean_dec(v_t_1400_);
return v_res_1403_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6(lean_object* v_xs_1404_, lean_object* v_ys_1405_, lean_object* v_hsz_1406_, lean_object* v_x_1407_, lean_object* v_x_1408_){
_start:
{
uint8_t v___x_1409_; 
v___x_1409_ = l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(v_xs_1404_, v_ys_1405_, v_x_1407_);
return v___x_1409_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___boxed(lean_object* v_xs_1410_, lean_object* v_ys_1411_, lean_object* v_hsz_1412_, lean_object* v_x_1413_, lean_object* v_x_1414_){
_start:
{
uint8_t v_res_1415_; lean_object* v_r_1416_; 
v_res_1415_ = l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6(v_xs_1410_, v_ys_1411_, v_hsz_1412_, v_x_1413_, v_x_1414_);
lean_dec_ref(v_ys_1411_);
lean_dec_ref(v_xs_1410_);
v_r_1416_ = lean_box(v_res_1415_);
return v_r_1416_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0(lean_object* v_e_1418_){
_start:
{
lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; 
v___x_1420_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__0___closed__0));
v___x_1421_ = lean_io_error_to_string(v_e_1418_);
v___x_1422_ = lean_string_append(v___x_1420_, v___x_1421_);
lean_dec_ref(v___x_1421_);
v___x_1423_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1423_, 0, v___x_1422_);
v___x_1424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1424_, 0, v___x_1423_);
return v___x_1424_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0___boxed(lean_object* v_e_1425_, lean_object* v___y_1426_){
_start:
{
lean_object* v_res_1427_; 
v_res_1427_ = l_Lean_collectAxioms___redArg___lam__0(v_e_1425_);
return v_res_1427_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__1(lean_object* v_l_1428_, lean_object* v_k_1429_, lean_object* v_x_1430_){
_start:
{
lean_object* v___x_1431_; 
v___x_1431_ = lean_array_push(v_l_1428_, v_k_1429_);
return v___x_1431_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__2(lean_object* v_toPure_1433_, lean_object* v___f_1434_, lean_object* v___f_1435_, lean_object* v_axioms_1436_, lean_object* v___f_1437_, lean_object* v_resolved_1438_){
_start:
{
lean_object* v___y_1440_; lean_object* v___y_1441_; lean_object* v___y_1442_; lean_object* v___y_1443_; lean_object* v___y_1444_; lean_object* v___y_1448_; lean_object* v___y_1449_; lean_object* v___y_1450_; lean_object* v___y_1451_; lean_object* v___y_1452_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___y_1457_; lean_object* v___y_1458_; lean_object* v___y_1469_; lean_object* v___y_1472_; lean_object* v___x_1488_; lean_object* v___f_1489_; lean_object* v___f_1490_; lean_object* v___f_1491_; lean_object* v___f_1492_; lean_object* v___f_1493_; lean_object* v___f_1494_; lean_object* v___f_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; uint8_t v___x_1499_; 
v___x_1454_ = l_Lean_NameSet_empty;
v___x_1455_ = lean_unsigned_to_nat(0u);
v___x_1488_ = lean_array_get_size(v_axioms_1436_);
v___f_1489_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0));
v___f_1490_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1));
v___f_1491_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2));
v___f_1492_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3));
v___f_1493_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4));
v___f_1494_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5));
v___f_1495_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6));
v___x_1496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1496_, 0, v___f_1489_);
lean_ctor_set(v___x_1496_, 1, v___f_1490_);
v___x_1497_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1497_, 0, v___x_1496_);
lean_ctor_set(v___x_1497_, 1, v___f_1491_);
lean_ctor_set(v___x_1497_, 2, v___f_1492_);
lean_ctor_set(v___x_1497_, 3, v___f_1493_);
lean_ctor_set(v___x_1497_, 4, v___f_1494_);
v___x_1498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1498_, 0, v___x_1497_);
lean_ctor_set(v___x_1498_, 1, v___f_1495_);
v___x_1499_ = lean_nat_dec_lt(v___x_1455_, v___x_1488_);
if (v___x_1499_ == 0)
{
lean_dec_ref_known(v___x_1498_, 2);
lean_dec_ref(v___f_1437_);
lean_dec_ref(v_axioms_1436_);
v___y_1472_ = v___x_1454_;
goto v___jp_1471_;
}
else
{
size_t v___x_1500_; size_t v___x_1501_; lean_object* v___x_1502_; 
v___x_1500_ = ((size_t)0ULL);
v___x_1501_ = lean_usize_of_nat(v___x_1488_);
v___x_1502_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1498_, v___f_1437_, v_axioms_1436_, v___x_1500_, v___x_1501_, v___x_1454_);
v___y_1472_ = v___x_1502_;
goto v___jp_1471_;
}
v___jp_1439_:
{
lean_object* v___x_1445_; lean_object* v___x_1446_; 
lean_inc_ref(v___y_1443_);
v___x_1445_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___y_1443_, v___y_1440_, v___y_1441_, v___y_1442_, v___y_1444_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_1444_);
lean_dec(v___y_1440_);
v___x_1446_ = lean_apply_2(v_toPure_1433_, lean_box(0), v___x_1445_);
return v___x_1446_;
}
v___jp_1447_:
{
uint8_t v___x_1453_; 
v___x_1453_ = lean_nat_dec_le(v___y_1452_, v___y_1450_);
if (v___x_1453_ == 0)
{
lean_dec(v___y_1450_);
lean_inc(v___y_1452_);
v___y_1440_ = v___y_1448_;
v___y_1441_ = v___y_1449_;
v___y_1442_ = v___y_1452_;
v___y_1443_ = v___y_1451_;
v___y_1444_ = v___y_1452_;
goto v___jp_1439_;
}
else
{
v___y_1440_ = v___y_1448_;
v___y_1441_ = v___y_1449_;
v___y_1442_ = v___y_1452_;
v___y_1443_ = v___y_1451_;
v___y_1444_ = v___y_1450_;
goto v___jp_1439_;
}
}
v___jp_1456_:
{
lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; uint8_t v___x_1462_; 
v___x_1459_ = lean_mk_empty_array_with_capacity(v___y_1458_);
lean_dec(v___y_1458_);
v___x_1460_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1434_, v___x_1459_, v___y_1457_);
v___x_1461_ = lean_array_get_size(v___x_1460_);
v___x_1462_ = lean_nat_dec_eq(v___x_1461_, v___x_1455_);
if (v___x_1462_ == 0)
{
lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; uint8_t v___x_1466_; 
v___x_1463_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__2___closed__0));
v___x_1464_ = lean_unsigned_to_nat(1u);
v___x_1465_ = lean_nat_sub(v___x_1461_, v___x_1464_);
v___x_1466_ = lean_nat_dec_le(v___x_1455_, v___x_1465_);
if (v___x_1466_ == 0)
{
lean_inc(v___x_1465_);
v___y_1448_ = v___x_1461_;
v___y_1449_ = v___x_1460_;
v___y_1450_ = v___x_1465_;
v___y_1451_ = v___x_1463_;
v___y_1452_ = v___x_1465_;
goto v___jp_1447_;
}
else
{
v___y_1448_ = v___x_1461_;
v___y_1449_ = v___x_1460_;
v___y_1450_ = v___x_1465_;
v___y_1451_ = v___x_1463_;
v___y_1452_ = v___x_1455_;
goto v___jp_1447_;
}
}
else
{
lean_object* v___x_1467_; 
v___x_1467_ = lean_apply_2(v_toPure_1433_, lean_box(0), v___x_1460_);
return v___x_1467_;
}
}
v___jp_1468_:
{
if (lean_obj_tag(v___y_1469_) == 0)
{
lean_object* v_size_1470_; 
v_size_1470_ = lean_ctor_get(v___y_1469_, 0);
lean_inc(v_size_1470_);
v___y_1457_ = v___y_1469_;
v___y_1458_ = v_size_1470_;
goto v___jp_1456_;
}
else
{
v___y_1457_ = v___y_1469_;
v___y_1458_ = v___x_1455_;
goto v___jp_1456_;
}
}
v___jp_1471_:
{
lean_object* v___x_1473_; lean_object* v___f_1474_; lean_object* v___f_1475_; lean_object* v___f_1476_; lean_object* v___f_1477_; lean_object* v___f_1478_; lean_object* v___f_1479_; lean_object* v___f_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; uint8_t v___x_1484_; 
v___x_1473_ = lean_array_get_size(v_resolved_1438_);
v___f_1474_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0));
v___f_1475_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1));
v___f_1476_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2));
v___f_1477_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3));
v___f_1478_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4));
v___f_1479_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5));
v___f_1480_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6));
v___x_1481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1481_, 0, v___f_1474_);
lean_ctor_set(v___x_1481_, 1, v___f_1475_);
v___x_1482_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1482_, 0, v___x_1481_);
lean_ctor_set(v___x_1482_, 1, v___f_1476_);
lean_ctor_set(v___x_1482_, 2, v___f_1477_);
lean_ctor_set(v___x_1482_, 3, v___f_1478_);
lean_ctor_set(v___x_1482_, 4, v___f_1479_);
v___x_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1482_);
lean_ctor_set(v___x_1483_, 1, v___f_1480_);
v___x_1484_ = lean_nat_dec_lt(v___x_1455_, v___x_1473_);
if (v___x_1484_ == 0)
{
lean_dec_ref_known(v___x_1483_, 2);
lean_dec_ref(v_resolved_1438_);
lean_dec_ref(v___f_1435_);
v___y_1469_ = v___y_1472_;
goto v___jp_1468_;
}
else
{
size_t v___x_1485_; size_t v___x_1486_; lean_object* v___x_1487_; 
v___x_1485_ = ((size_t)0ULL);
v___x_1486_ = lean_usize_of_nat(v___x_1473_);
v___x_1487_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1483_, v___f_1435_, v_resolved_1438_, v___x_1485_, v___x_1486_, v___y_1472_);
v___y_1469_ = v___x_1487_;
goto v___jp_1468_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__3(lean_object* v___x_1503_, lean_object* v_env_1504_, lean_object* v_fileName_1505_, lean_object* v_unresolved_1506_, lean_object* v___f_1507_, lean_object* v_inst_1508_, lean_object* v_toBind_1509_, lean_object* v___f_1510_, lean_object* v_____do__lift_1511_){
_start:
{
lean_object* v___x_1512_; lean_object* v_inServer_1513_; lean_object* v___x_1514_; lean_object* v_this_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1512_ = l_Lean_Elab_inServer;
v_inServer_1513_ = l_Lean_Option_get___redArg(v___x_1503_, v_____do__lift_1511_, v___x_1512_);
v___x_1514_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___boxed), 5, 4);
lean_closure_set(v___x_1514_, 0, v_env_1504_);
lean_closure_set(v___x_1514_, 1, v_fileName_1505_);
lean_closure_set(v___x_1514_, 2, v_inServer_1513_);
lean_closure_set(v___x_1514_, 3, v_unresolved_1506_);
v_this_1515_ = lean_alloc_closure((void*)(l_instMonadExceptOfEIO___aux__3___boxed), 5, 4);
lean_closure_set(v_this_1515_, 0, lean_box(0));
lean_closure_set(v_this_1515_, 1, lean_box(0));
lean_closure_set(v_this_1515_, 2, v___x_1514_);
lean_closure_set(v_this_1515_, 3, v___f_1507_);
v___x_1516_ = lean_apply_2(v_inst_1508_, lean_box(0), v_this_1515_);
v___x_1517_ = lean_apply_4(v_toBind_1509_, lean_box(0), lean_box(0), v___x_1516_, v___f_1510_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__3___boxed(lean_object* v___x_1518_, lean_object* v_env_1519_, lean_object* v_fileName_1520_, lean_object* v_unresolved_1521_, lean_object* v___f_1522_, lean_object* v_inst_1523_, lean_object* v_toBind_1524_, lean_object* v___f_1525_, lean_object* v_____do__lift_1526_){
_start:
{
lean_object* v_res_1527_; 
v_res_1527_ = l_Lean_collectAxioms___redArg___lam__3(v___x_1518_, v_env_1519_, v_fileName_1520_, v_unresolved_1521_, v___f_1522_, v_inst_1523_, v_toBind_1524_, v___f_1525_, v_____do__lift_1526_);
lean_dec_ref(v_____do__lift_1526_);
return v_res_1527_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__4(lean_object* v_inst_1528_, lean_object* v___x_1529_, lean_object* v_env_1530_, lean_object* v_unresolved_1531_, lean_object* v___f_1532_, lean_object* v_inst_1533_, lean_object* v_toBind_1534_, lean_object* v___f_1535_, lean_object* v_fileName_1536_){
_start:
{
lean_object* v_getOptions_1537_; lean_object* v___f_1538_; lean_object* v___x_1539_; 
v_getOptions_1537_ = lean_ctor_get(v_inst_1528_, 0);
lean_inc(v_getOptions_1537_);
lean_dec_ref(v_inst_1528_);
lean_inc(v_toBind_1534_);
v___f_1538_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_1538_, 0, v___x_1529_);
lean_closure_set(v___f_1538_, 1, v_env_1530_);
lean_closure_set(v___f_1538_, 2, v_fileName_1536_);
lean_closure_set(v___f_1538_, 3, v_unresolved_1531_);
lean_closure_set(v___f_1538_, 4, v___f_1532_);
lean_closure_set(v___f_1538_, 5, v_inst_1533_);
lean_closure_set(v___f_1538_, 6, v_toBind_1534_);
lean_closure_set(v___f_1538_, 7, v___f_1535_);
v___x_1539_ = lean_apply_4(v_toBind_1534_, lean_box(0), lean_box(0), v_getOptions_1537_, v___f_1538_);
return v___x_1539_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__5(lean_object* v_inst_1540_, lean_object* v_inst_1541_, lean_object* v___x_1542_, lean_object* v_unresolved_1543_, lean_object* v___f_1544_, lean_object* v_inst_1545_, lean_object* v_toBind_1546_, lean_object* v___f_1547_, lean_object* v_env_1548_){
_start:
{
lean_object* v_getFileName_1549_; lean_object* v___f_1550_; lean_object* v___x_1551_; 
v_getFileName_1549_ = lean_ctor_get(v_inst_1540_, 2);
lean_inc(v_getFileName_1549_);
lean_dec_ref(v_inst_1540_);
lean_inc(v_toBind_1546_);
v___f_1550_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__4), 9, 8);
lean_closure_set(v___f_1550_, 0, v_inst_1541_);
lean_closure_set(v___f_1550_, 1, v___x_1542_);
lean_closure_set(v___f_1550_, 2, v_env_1548_);
lean_closure_set(v___f_1550_, 3, v_unresolved_1543_);
lean_closure_set(v___f_1550_, 4, v___f_1544_);
lean_closure_set(v___f_1550_, 5, v_inst_1545_);
lean_closure_set(v___f_1550_, 6, v_toBind_1546_);
lean_closure_set(v___f_1550_, 7, v___f_1547_);
v___x_1551_ = lean_apply_4(v_toBind_1546_, lean_box(0), lean_box(0), v_getFileName_1549_, v___f_1550_);
return v___x_1551_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__6(lean_object* v_inst_1552_, lean_object* v_toPure_1553_, lean_object* v___f_1554_, lean_object* v___f_1555_, lean_object* v___f_1556_, lean_object* v_inst_1557_, lean_object* v_inst_1558_, lean_object* v___x_1559_, lean_object* v___f_1560_, lean_object* v_inst_1561_, lean_object* v_toBind_1562_, lean_object* v_____x_1563_){
_start:
{
lean_object* v_axioms_1564_; lean_object* v_unresolved_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; uint8_t v___x_1568_; 
v_axioms_1564_ = lean_ctor_get(v_____x_1563_, 0);
lean_inc_ref(v_axioms_1564_);
v_unresolved_1565_ = lean_ctor_get(v_____x_1563_, 1);
lean_inc_ref(v_unresolved_1565_);
lean_dec_ref(v_____x_1563_);
v___x_1566_ = lean_array_get_size(v_unresolved_1565_);
v___x_1567_ = lean_unsigned_to_nat(0u);
v___x_1568_ = lean_nat_dec_eq(v___x_1566_, v___x_1567_);
if (v___x_1568_ == 0)
{
lean_object* v_getEnv_1569_; lean_object* v___f_1570_; lean_object* v___f_1571_; lean_object* v___x_1572_; 
v_getEnv_1569_ = lean_ctor_get(v_inst_1552_, 0);
lean_inc(v_getEnv_1569_);
lean_dec_ref(v_inst_1552_);
v___f_1570_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__2), 6, 5);
lean_closure_set(v___f_1570_, 0, v_toPure_1553_);
lean_closure_set(v___f_1570_, 1, v___f_1554_);
lean_closure_set(v___f_1570_, 2, v___f_1555_);
lean_closure_set(v___f_1570_, 3, v_axioms_1564_);
lean_closure_set(v___f_1570_, 4, v___f_1556_);
lean_inc(v_toBind_1562_);
v___f_1571_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__5), 9, 8);
lean_closure_set(v___f_1571_, 0, v_inst_1557_);
lean_closure_set(v___f_1571_, 1, v_inst_1558_);
lean_closure_set(v___f_1571_, 2, v___x_1559_);
lean_closure_set(v___f_1571_, 3, v_unresolved_1565_);
lean_closure_set(v___f_1571_, 4, v___f_1560_);
lean_closure_set(v___f_1571_, 5, v_inst_1561_);
lean_closure_set(v___f_1571_, 6, v_toBind_1562_);
lean_closure_set(v___f_1571_, 7, v___f_1570_);
v___x_1572_ = lean_apply_4(v_toBind_1562_, lean_box(0), lean_box(0), v_getEnv_1569_, v___f_1571_);
return v___x_1572_;
}
else
{
lean_object* v___x_1573_; 
lean_dec_ref(v_unresolved_1565_);
lean_dec(v_toBind_1562_);
lean_dec(v_inst_1561_);
lean_dec_ref(v___f_1560_);
lean_dec_ref(v___x_1559_);
lean_dec_ref(v_inst_1558_);
lean_dec_ref(v_inst_1557_);
lean_dec_ref(v___f_1556_);
lean_dec_ref(v___f_1555_);
lean_dec_ref(v___f_1554_);
lean_dec_ref(v_inst_1552_);
v___x_1573_ = lean_apply_2(v_toPure_1553_, lean_box(0), v_axioms_1564_);
return v___x_1573_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg(lean_object* v_inst_1577_, lean_object* v_inst_1578_, lean_object* v_inst_1579_, lean_object* v_inst_1580_, lean_object* v_inst_1581_, lean_object* v_constName_1582_){
_start:
{
lean_object* v___x_1583_; lean_object* v_toApplicative_1584_; lean_object* v_toBind_1585_; lean_object* v_toPure_1586_; lean_object* v___f_1587_; lean_object* v___f_1588_; lean_object* v___f_1589_; uint8_t v___x_1590_; lean_object* v___x_1591_; lean_object* v___f_1592_; lean_object* v___x_1593_; 
v___x_1583_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1584_ = lean_ctor_get(v_inst_1577_, 0);
v_toBind_1585_ = lean_ctor_get(v_inst_1577_, 1);
lean_inc_n(v_toBind_1585_, 2);
v_toPure_1586_ = lean_ctor_get(v_toApplicative_1584_, 1);
lean_inc(v_toPure_1586_);
v___f_1587_ = ((lean_object*)(l_Lean_collectAxioms___redArg___closed__0));
v___f_1588_ = ((lean_object*)(l_Lean_collectAxioms___redArg___closed__1));
v___f_1589_ = ((lean_object*)(l_Lean_collectAxioms___redArg___closed__2));
v___x_1590_ = 0;
lean_inc_ref(v_inst_1578_);
v___x_1591_ = l_Lean_collectAxiomsCore___redArg(v_inst_1577_, v_inst_1578_, v_constName_1582_, v___x_1590_);
v___f_1592_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__6), 12, 11);
lean_closure_set(v___f_1592_, 0, v_inst_1578_);
lean_closure_set(v___f_1592_, 1, v_toPure_1586_);
lean_closure_set(v___f_1592_, 2, v___f_1589_);
lean_closure_set(v___f_1592_, 3, v___f_1588_);
lean_closure_set(v___f_1592_, 4, v___f_1588_);
lean_closure_set(v___f_1592_, 5, v_inst_1579_);
lean_closure_set(v___f_1592_, 6, v_inst_1580_);
lean_closure_set(v___f_1592_, 7, v___x_1583_);
lean_closure_set(v___f_1592_, 8, v___f_1587_);
lean_closure_set(v___f_1592_, 9, v_inst_1581_);
lean_closure_set(v___f_1592_, 10, v_toBind_1585_);
v___x_1593_ = lean_apply_4(v_toBind_1585_, lean_box(0), lean_box(0), v___x_1591_, v___f_1592_);
return v___x_1593_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms(lean_object* v_m_1594_, lean_object* v_inst_1595_, lean_object* v_inst_1596_, lean_object* v_inst_1597_, lean_object* v_inst_1598_, lean_object* v_inst_1599_, lean_object* v_constName_1600_){
_start:
{
lean_object* v___x_1601_; 
v___x_1601_ = l_Lean_collectAxioms___redArg(v_inst_1595_, v_inst_1596_, v_inst_1597_, v_inst_1598_, v_inst_1599_, v_constName_1600_);
return v___x_1601_;
}
}
lean_object* runtime_initialize_Lean_MonadEnv(uint8_t builtin);
lean_object* runtime_initialize_Lean_OriginalConstKind(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_LakePath(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Path(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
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
res = runtime_initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_LakePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolvedRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolvedRef);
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
lean_object* initialize_Lean_OriginalConstKind(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Util_LakePath(uint8_t builtin);
lean_object* initialize_Lean_Util_Path(uint8_t builtin);
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_LakePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json(builtin);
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
