// Lean compiler output
// Module: LeanExport.Basic
// Imports: public import Lean import Lean.Meta.ModeledInductive public import Std.Data.HashMap.Basic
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
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_Name_isInternal(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Json_setObjVal_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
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
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_NameHashSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_Meta_ModeledInductive_supportConstants;
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_NameHashSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Level_param___override(lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
uint64_t l_Lean_Expr_hash(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_instReprDataValue_repr(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_mkModeledInductiveModelName(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Array_instInhabited___redArg();
extern lean_object* l_Lean_instInhabitedConstantInfo_default;
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object*);
uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_constants(lean_object*);
extern lean_object* l_Lean_githash;
extern lean_object* l_Lean_versionString;
lean_object* l_Lean_ConstMap_toList(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* l_IO_println___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "implicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "strictImplicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "instImplicit"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__6_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "opaque"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "abbrev"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "regular"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "safe"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__0;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__1;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__2;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__3;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__4;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__5;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__6;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__7;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__8;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__9;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__10;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__11;
static lean_once_cell_t l_LeanExport_M_run___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_M_run___redArg___closed__12;
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "--ignore-missing"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__2___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__2___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--export-mdata"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__0___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00LeanExport_initState_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--export-unsafe"};
static const lean_object* l_List_any___at___00LeanExport_initState_spec__1___closed__0 = (const lean_object*)&l_List_any___at___00LeanExport_initState_spec__1___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object*);
static const lean_closure_object l_LeanExport_initState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_LeanExport_initState___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_LeanExport_initState___closed__0 = (const lean_object*)&l_LeanExport_initState___closed__0_value;
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LeanExport.Basic"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.LeanExport.Basic.0.LeanExport.dumpName"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pre"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "il"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "max"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "imax"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.LeanExport.Basic.0.LeanExport.dumpLevel"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "_private.LeanExport.Basic.0.LeanExport.removeMData"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18_spec__22(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18_spec__22___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(lean_object*);
static lean_once_cell_t l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanExport.dumpConstant"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 132, .m_capacity = 132, .m_length = 131, .m_data = "assertion violation: ((!recVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1939.0 ).exportUnsafe)\n        "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "expected a `constantinfo.recinfo`."};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__6_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__7_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 135, .m_capacity = 135, .m_length = 134, .m_data = "assertion violation: ((!ctorVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1679.0 ).exportUnsafe)\n          "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__0_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Expected a `ConstantInfo.ctorInfo`."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__2_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_dumpExpr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExpr___closed__0;
static lean_once_cell_t l_LeanExport_dumpExpr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExpr___closed__1;
static const lean_string_object l_LeanExport_dumpExprAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ie"};
static const lean_object* l_LeanExport_dumpExprAux___closed__0 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__0_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bvar"};
static const lean_object* l_LeanExport_dumpExprAux___closed__1 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__1_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "sort"};
static const lean_object* l_LeanExport_dumpExprAux___closed__2 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__2_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_LeanExport_dumpExprAux___closed__3 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "us"};
static const lean_object* l_LeanExport_dumpExprAux___closed__4 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__4_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_LeanExport_dumpExprAux___closed__5 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__5_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* l_LeanExport_dumpExprAux___closed__6 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__6_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* l_LeanExport_dumpExprAux___closed__7 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__7_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lam"};
static const lean_object* l_LeanExport_dumpExprAux___closed__8 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "body"};
static const lean_object* l_LeanExport_dumpExprAux___closed__9 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__9_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "binderInfo"};
static const lean_object* l_LeanExport_dumpExprAux___closed__10 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__10_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "forallE"};
static const lean_object* l_LeanExport_dumpExprAux___closed__11 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__11_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "letE"};
static const lean_object* l_LeanExport_dumpExprAux___closed__12 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__12_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l_LeanExport_dumpExprAux___closed__13 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__13_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nondep"};
static const lean_object* l_LeanExport_dumpExprAux___closed__14 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__14_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpExprAux___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "natVal"};
static const lean_object* l_LeanExport_dumpExprAux___closed__15 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__15_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ofList"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value),LEAN_SCALAR_PTR_LITERAL(118, 246, 177, 142, 179, 9, 199, 233)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Char"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value),LEAN_SCALAR_PTR_LITERAL(18, 67, 155, 167, 151, 71, 146, 196)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value),LEAN_SCALAR_PTR_LITERAL(27, 51, 10, 169, 25, 67, 44, 251)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpExprAux___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "strVal"};
static const lean_object* l_LeanExport_dumpExprAux___closed__16 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__16_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mdata"};
static const lean_object* l_LeanExport_dumpExprAux___closed__17 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__17_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l_LeanExport_dumpExprAux___closed__18 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__18_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "expr"};
static const lean_object* l_LeanExport_dumpExprAux___closed__19 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__19_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_LeanExport_dumpExprAux___closed__20 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__20_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "typeName"};
static const lean_object* l_LeanExport_dumpExprAux___closed__21 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__21_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l_LeanExport_dumpExprAux___closed__22 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__22_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "struct"};
static const lean_object* l_LeanExport_dumpExprAux___closed__23 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__23_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "cannot export free variables or metavariables"};
static const lean_object* l_LeanExport_dumpExprAux___closed__25 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__25_value;
static const lean_string_object l_LeanExport_dumpExprAux___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LeanExport.dumpExprAux"};
static const lean_object* l_LeanExport_dumpExprAux___closed__24 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__24_value;
static lean_once_cell_t l_LeanExport_dumpExprAux___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExprAux___closed__26;
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "levelParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numIndices"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ctors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numNested"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "isRec"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "isReflexive"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isUnsafe"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "notStructure"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "induct"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cidx"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numFields"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ctor"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "nfields"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rhs"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__2_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numMotives"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numMinors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rules"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpConstant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inductive"};
static const lean_object* l_LeanExport_dumpConstant___closed__0 = (const lean_object*)&l_LeanExport_dumpConstant___closed__0_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "types"};
static const lean_object* l_LeanExport_dumpConstant___closed__1 = (const lean_object*)&l_LeanExport_dumpConstant___closed__1_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "recs"};
static const lean_object* l_LeanExport_dumpConstant___closed__2 = (const lean_object*)&l_LeanExport_dumpConstant___closed__2_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "axiom"};
static const lean_object* l_LeanExport_dumpConstant___closed__3 = (const lean_object*)&l_LeanExport_dumpConstant___closed__3_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "def"};
static const lean_object* l_LeanExport_dumpConstant___closed__4 = (const lean_object*)&l_LeanExport_dumpConstant___closed__4_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hints"};
static const lean_object* l_LeanExport_dumpConstant___closed__5 = (const lean_object*)&l_LeanExport_dumpConstant___closed__5_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "safety"};
static const lean_object* l_LeanExport_dumpConstant___closed__6 = (const lean_object*)&l_LeanExport_dumpConstant___closed__6_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "thm"};
static const lean_object* l_LeanExport_dumpConstant___closed__7 = (const lean_object*)&l_LeanExport_dumpConstant___closed__7_value;
static const lean_array_object l_LeanExport_dumpConstant___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_dumpConstant___closed__8 = (const lean_object*)&l_LeanExport_dumpConstant___closed__8_value;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__9;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__10;
static const lean_closure_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 367, .m_capacity = 367, .m_length = 366, .m_data = "assertion violation: ctorVals.size == 0\n\n    /- We dump the constructor dependencies (which will not include the inductives in this block since we've\n    added the names to `visitedConstants`) before actually outputting anything in this inductive block to\n    ensure e.g. the `LT` in `Fin.mk` is dumped before this inductive block appears in the export file. -/\n    "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 127, .m_capacity = 127, .m_length = 126, .m_data = "assertion violation: ((!val.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1603.0 ).exportUnsafe)\n      "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpConstant___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Constant "};
static const lean_object* l_LeanExport_dumpConstant___closed__11 = (const lean_object*)&l_LeanExport_dumpConstant___closed__11_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " not found in environment."};
static const lean_object* l_LeanExport_dumpConstant___closed__12 = (const lean_object*)&l_LeanExport_dumpConstant___closed__12_value;
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "githash"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "lean4export"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "3.1.0"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "exporter"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "format"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
static lean_once_cell_t l_LeanExport_dumpMetadata___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpMetadata___redArg___closed__0;
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg(lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(uint8_t v_x_13_){
_start:
{
switch(v_x_13_)
{
case 0:
{
lean_object* v___x_14_; 
v___x_14_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__1));
return v___x_14_;
}
case 1:
{
lean_object* v___x_15_; 
v___x_15_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__3));
return v___x_15_;
}
case 2:
{
lean_object* v___x_16_; 
v___x_16_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__5));
return v___x_16_;
}
default: 
{
lean_object* v___x_17_; 
v___x_17_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___closed__7));
return v___x_17_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson___boxed(lean_object* v_x_18_){
_start:
{
uint8_t v_x_64__boxed_19_; lean_object* v_res_20_; 
v_x_64__boxed_19_ = lean_unbox(v_x_18_);
v_res_20_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_x_64__boxed_19_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(lean_object* v_x_28_){
_start:
{
switch(lean_obj_tag(v_x_28_))
{
case 0:
{
lean_object* v___x_29_; 
v___x_29_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__1));
return v___x_29_;
}
case 1:
{
lean_object* v___x_30_; 
v___x_30_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__3));
return v___x_30_;
}
default: 
{
uint32_t v_a_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; 
v_a_31_ = lean_ctor_get_uint32(v_x_28_, 0);
v___x_32_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__4));
v___x_33_ = lean_uint32_to_nat(v_a_31_);
v___x_34_ = l_Lean_JsonNumber_fromNat(v___x_33_);
v___x_35_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_35_, 0, v___x_34_);
v___x_36_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_36_, 0, v___x_32_);
lean_ctor_set(v___x_36_, 1, v___x_35_);
v___x_37_ = lean_box(0);
v___x_38_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_36_);
lean_ctor_set(v___x_38_, 1, v___x_37_);
v___x_39_ = l_Lean_Json_mkObj(v___x_38_);
lean_dec_ref_known(v___x_38_, 2);
return v___x_39_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___boxed(lean_object* v_x_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(v_x_40_);
lean_dec(v_x_40_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(uint8_t v_x_51_){
_start:
{
switch(v_x_51_)
{
case 0:
{
lean_object* v___x_52_; 
v___x_52_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1));
return v___x_52_;
}
case 1:
{
lean_object* v___x_53_; 
v___x_53_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3));
return v___x_53_;
}
default: 
{
lean_object* v___x_54_; 
v___x_54_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5));
return v___x_54_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___boxed(lean_object* v_x_55_){
_start:
{
uint8_t v_x_49__boxed_56_; lean_object* v_res_57_; 
v_x_49__boxed_56_ = lean_unbox(v_x_55_);
v_res_57_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(v_x_49__boxed_56_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object* v_a_58_, lean_object* v_a_59_){
_start:
{
if (lean_obj_tag(v_a_58_) == 0)
{
lean_object* v___x_60_; 
v___x_60_ = l_List_reverse___redArg(v_a_59_);
return v___x_60_;
}
else
{
lean_object* v_head_61_; lean_object* v_tail_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_86_; 
v_head_61_ = lean_ctor_get(v_a_58_, 0);
v_tail_62_ = lean_ctor_get(v_a_58_, 1);
v_isSharedCheck_86_ = !lean_is_exclusive(v_a_58_);
if (v_isSharedCheck_86_ == 0)
{
v___x_64_ = v_a_58_;
v_isShared_65_ = v_isSharedCheck_86_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_tail_62_);
lean_inc(v_head_61_);
lean_dec(v_a_58_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_86_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v_fst_66_; lean_object* v_snd_67_; lean_object* v___x_69_; uint8_t v_isShared_70_; uint8_t v_isSharedCheck_85_; 
v_fst_66_ = lean_ctor_get(v_head_61_, 0);
v_snd_67_ = lean_ctor_get(v_head_61_, 1);
v_isSharedCheck_85_ = !lean_is_exclusive(v_head_61_);
if (v_isSharedCheck_85_ == 0)
{
v___x_69_ = v_head_61_;
v_isShared_70_ = v_isSharedCheck_85_;
goto v_resetjp_68_;
}
else
{
lean_inc(v_snd_67_);
lean_inc(v_fst_66_);
lean_dec(v_head_61_);
v___x_69_ = lean_box(0);
v_isShared_70_ = v_isSharedCheck_85_;
goto v_resetjp_68_;
}
v_resetjp_68_:
{
uint8_t v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_79_; 
v___x_71_ = 1;
v___x_72_ = l_Lean_Name_toString(v_fst_66_, v___x_71_);
v___x_73_ = lean_unsigned_to_nat(0u);
v___x_74_ = l_Lean_instReprDataValue_repr(v_snd_67_, v___x_73_);
v___x_75_ = l_Std_Format_defWidth;
v___x_76_ = l_Std_Format_pretty(v___x_74_, v___x_75_, v___x_73_, v___x_73_);
v___x_77_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_77_, 0, v___x_76_);
if (v_isShared_70_ == 0)
{
lean_ctor_set(v___x_69_, 1, v___x_77_);
lean_ctor_set(v___x_69_, 0, v___x_72_);
v___x_79_ = v___x_69_;
goto v_reusejp_78_;
}
else
{
lean_object* v_reuseFailAlloc_84_; 
v_reuseFailAlloc_84_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_84_, 0, v___x_72_);
lean_ctor_set(v_reuseFailAlloc_84_, 1, v___x_77_);
v___x_79_ = v_reuseFailAlloc_84_;
goto v_reusejp_78_;
}
v_reusejp_78_:
{
lean_object* v___x_81_; 
if (v_isShared_65_ == 0)
{
lean_ctor_set(v___x_64_, 1, v_a_59_);
lean_ctor_set(v___x_64_, 0, v___x_79_);
v___x_81_ = v___x_64_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_83_; 
v_reuseFailAlloc_83_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_83_, 0, v___x_79_);
lean_ctor_set(v_reuseFailAlloc_83_, 1, v_a_59_);
v___x_81_ = v_reuseFailAlloc_83_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
v_a_58_ = v_tail_62_;
v_a_59_ = v___x_81_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object* v_kvs_87_){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_88_ = lean_box(0);
v___x_89_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(v_kvs_87_, v___x_88_);
v___x_90_ = l_Lean_Json_mkObj(v___x_89_);
lean_dec(v___x_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object* v_a_91_, lean_object* v_b_92_, lean_object* v_x_93_){
_start:
{
if (lean_obj_tag(v_x_93_) == 0)
{
lean_dec(v_b_92_);
lean_dec(v_a_91_);
return v_x_93_;
}
else
{
lean_object* v_key_94_; lean_object* v_value_95_; lean_object* v_tail_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_108_; 
v_key_94_ = lean_ctor_get(v_x_93_, 0);
v_value_95_ = lean_ctor_get(v_x_93_, 1);
v_tail_96_ = lean_ctor_get(v_x_93_, 2);
v_isSharedCheck_108_ = !lean_is_exclusive(v_x_93_);
if (v_isSharedCheck_108_ == 0)
{
v___x_98_ = v_x_93_;
v_isShared_99_ = v_isSharedCheck_108_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_tail_96_);
lean_inc(v_value_95_);
lean_inc(v_key_94_);
lean_dec(v_x_93_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_108_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
uint8_t v___x_100_; 
v___x_100_ = lean_name_eq(v_key_94_, v_a_91_);
if (v___x_100_ == 0)
{
lean_object* v___x_101_; lean_object* v___x_103_; 
v___x_101_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_91_, v_b_92_, v_tail_96_);
if (v_isShared_99_ == 0)
{
lean_ctor_set(v___x_98_, 2, v___x_101_);
v___x_103_ = v___x_98_;
goto v_reusejp_102_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v_key_94_);
lean_ctor_set(v_reuseFailAlloc_104_, 1, v_value_95_);
lean_ctor_set(v_reuseFailAlloc_104_, 2, v___x_101_);
v___x_103_ = v_reuseFailAlloc_104_;
goto v_reusejp_102_;
}
v_reusejp_102_:
{
return v___x_103_;
}
}
else
{
lean_object* v___x_106_; 
lean_dec(v_value_95_);
lean_dec(v_key_94_);
if (v_isShared_99_ == 0)
{
lean_ctor_set(v___x_98_, 1, v_b_92_);
lean_ctor_set(v___x_98_, 0, v_a_91_);
v___x_106_ = v___x_98_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v_a_91_);
lean_ctor_set(v_reuseFailAlloc_107_, 1, v_b_92_);
lean_ctor_set(v_reuseFailAlloc_107_, 2, v_tail_96_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_109_, lean_object* v_x_110_){
_start:
{
if (lean_obj_tag(v_x_110_) == 0)
{
return v_x_109_;
}
else
{
lean_object* v_key_111_; lean_object* v_value_112_; lean_object* v_tail_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_139_; 
v_key_111_ = lean_ctor_get(v_x_110_, 0);
v_value_112_ = lean_ctor_get(v_x_110_, 1);
v_tail_113_ = lean_ctor_get(v_x_110_, 2);
v_isSharedCheck_139_ = !lean_is_exclusive(v_x_110_);
if (v_isSharedCheck_139_ == 0)
{
v___x_115_ = v_x_110_;
v_isShared_116_ = v_isSharedCheck_139_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_tail_113_);
lean_inc(v_value_112_);
lean_inc(v_key_111_);
lean_dec(v_x_110_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_139_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___x_117_; uint64_t v___y_119_; 
v___x_117_ = lean_array_get_size(v_x_109_);
if (lean_obj_tag(v_key_111_) == 0)
{
uint64_t v___x_137_; 
v___x_137_ = 1723ULL;
v___y_119_ = v___x_137_;
goto v___jp_118_;
}
else
{
uint64_t v_hash_138_; 
v_hash_138_ = lean_ctor_get_uint64(v_key_111_, sizeof(void*)*2);
v___y_119_ = v_hash_138_;
goto v___jp_118_;
}
v___jp_118_:
{
uint64_t v___x_120_; uint64_t v___x_121_; uint64_t v_fold_122_; uint64_t v___x_123_; uint64_t v___x_124_; uint64_t v___x_125_; size_t v___x_126_; size_t v___x_127_; size_t v___x_128_; size_t v___x_129_; size_t v___x_130_; lean_object* v___x_131_; lean_object* v___x_133_; 
v___x_120_ = 32ULL;
v___x_121_ = lean_uint64_shift_right(v___y_119_, v___x_120_);
v_fold_122_ = lean_uint64_xor(v___y_119_, v___x_121_);
v___x_123_ = 16ULL;
v___x_124_ = lean_uint64_shift_right(v_fold_122_, v___x_123_);
v___x_125_ = lean_uint64_xor(v_fold_122_, v___x_124_);
v___x_126_ = lean_uint64_to_usize(v___x_125_);
v___x_127_ = lean_usize_of_nat(v___x_117_);
v___x_128_ = ((size_t)1ULL);
v___x_129_ = lean_usize_sub(v___x_127_, v___x_128_);
v___x_130_ = lean_usize_land(v___x_126_, v___x_129_);
v___x_131_ = lean_array_uget_borrowed(v_x_109_, v___x_130_);
lean_inc(v___x_131_);
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 2, v___x_131_);
v___x_133_ = v___x_115_;
goto v_reusejp_132_;
}
else
{
lean_object* v_reuseFailAlloc_136_; 
v_reuseFailAlloc_136_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_136_, 0, v_key_111_);
lean_ctor_set(v_reuseFailAlloc_136_, 1, v_value_112_);
lean_ctor_set(v_reuseFailAlloc_136_, 2, v___x_131_);
v___x_133_ = v_reuseFailAlloc_136_;
goto v_reusejp_132_;
}
v_reusejp_132_:
{
lean_object* v___x_134_; 
v___x_134_ = lean_array_uset(v_x_109_, v___x_130_, v___x_133_);
v_x_109_ = v___x_134_;
v_x_110_ = v_tail_113_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object* v_i_140_, lean_object* v_source_141_, lean_object* v_target_142_){
_start:
{
lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_143_ = lean_array_get_size(v_source_141_);
v___x_144_ = lean_nat_dec_lt(v_i_140_, v___x_143_);
if (v___x_144_ == 0)
{
lean_dec_ref(v_source_141_);
lean_dec(v_i_140_);
return v_target_142_;
}
else
{
lean_object* v_es_145_; lean_object* v___x_146_; lean_object* v_source_147_; lean_object* v_target_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
v_es_145_ = lean_array_fget(v_source_141_, v_i_140_);
v___x_146_ = lean_box(0);
v_source_147_ = lean_array_fset(v_source_141_, v_i_140_, v___x_146_);
v_target_148_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_target_142_, v_es_145_);
v___x_149_ = lean_unsigned_to_nat(1u);
v___x_150_ = lean_nat_add(v_i_140_, v___x_149_);
lean_dec(v_i_140_);
v_i_140_ = v___x_150_;
v_source_141_ = v_source_147_;
v_target_142_ = v_target_148_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object* v_data_152_){
_start:
{
lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v_nbuckets_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_153_ = lean_array_get_size(v_data_152_);
v___x_154_ = lean_unsigned_to_nat(2u);
v_nbuckets_155_ = lean_nat_mul(v___x_153_, v___x_154_);
v___x_156_ = lean_unsigned_to_nat(0u);
v___x_157_ = lean_box(0);
v___x_158_ = lean_mk_array(v_nbuckets_155_, v___x_157_);
v___x_159_ = lean_array_propagate_mark(v_data_152_, v___x_158_);
v___x_160_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v___x_156_, v_data_152_, v___x_159_);
return v___x_160_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object* v_a_161_, lean_object* v_x_162_){
_start:
{
if (lean_obj_tag(v_x_162_) == 0)
{
uint8_t v___x_163_; 
v___x_163_ = 0;
return v___x_163_;
}
else
{
lean_object* v_key_164_; lean_object* v_tail_165_; uint8_t v___x_166_; 
v_key_164_ = lean_ctor_get(v_x_162_, 0);
v_tail_165_ = lean_ctor_get(v_x_162_, 2);
v___x_166_ = lean_name_eq(v_key_164_, v_a_161_);
if (v___x_166_ == 0)
{
v_x_162_ = v_tail_165_;
goto _start;
}
else
{
return v___x_166_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object* v_a_168_, lean_object* v_x_169_){
_start:
{
uint8_t v_res_170_; lean_object* v_r_171_; 
v_res_170_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_168_, v_x_169_);
lean_dec(v_x_169_);
lean_dec(v_a_168_);
v_r_171_ = lean_box(v_res_170_);
return v_r_171_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object* v_m_172_, lean_object* v_a_173_, lean_object* v_b_174_){
_start:
{
lean_object* v_size_175_; lean_object* v_buckets_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_222_; 
v_size_175_ = lean_ctor_get(v_m_172_, 0);
v_buckets_176_ = lean_ctor_get(v_m_172_, 1);
v_isSharedCheck_222_ = !lean_is_exclusive(v_m_172_);
if (v_isSharedCheck_222_ == 0)
{
v___x_178_ = v_m_172_;
v_isShared_179_ = v_isSharedCheck_222_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_buckets_176_);
lean_inc(v_size_175_);
lean_dec(v_m_172_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_222_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v___x_180_; uint64_t v___y_182_; 
v___x_180_ = lean_array_get_size(v_buckets_176_);
if (lean_obj_tag(v_a_173_) == 0)
{
uint64_t v___x_220_; 
v___x_220_ = 1723ULL;
v___y_182_ = v___x_220_;
goto v___jp_181_;
}
else
{
uint64_t v_hash_221_; 
v_hash_221_ = lean_ctor_get_uint64(v_a_173_, sizeof(void*)*2);
v___y_182_ = v_hash_221_;
goto v___jp_181_;
}
v___jp_181_:
{
uint64_t v___x_183_; uint64_t v___x_184_; uint64_t v_fold_185_; uint64_t v___x_186_; uint64_t v___x_187_; uint64_t v___x_188_; size_t v___x_189_; size_t v___x_190_; size_t v___x_191_; size_t v___x_192_; size_t v___x_193_; lean_object* v_bkt_194_; uint8_t v___x_195_; 
v___x_183_ = 32ULL;
v___x_184_ = lean_uint64_shift_right(v___y_182_, v___x_183_);
v_fold_185_ = lean_uint64_xor(v___y_182_, v___x_184_);
v___x_186_ = 16ULL;
v___x_187_ = lean_uint64_shift_right(v_fold_185_, v___x_186_);
v___x_188_ = lean_uint64_xor(v_fold_185_, v___x_187_);
v___x_189_ = lean_uint64_to_usize(v___x_188_);
v___x_190_ = lean_usize_of_nat(v___x_180_);
v___x_191_ = ((size_t)1ULL);
v___x_192_ = lean_usize_sub(v___x_190_, v___x_191_);
v___x_193_ = lean_usize_land(v___x_189_, v___x_192_);
v_bkt_194_ = lean_array_uget_borrowed(v_buckets_176_, v___x_193_);
v___x_195_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_173_, v_bkt_194_);
if (v___x_195_ == 0)
{
lean_object* v___x_196_; lean_object* v_size_x27_197_; lean_object* v___x_198_; lean_object* v_buckets_x27_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_196_ = lean_unsigned_to_nat(1u);
v_size_x27_197_ = lean_nat_add(v_size_175_, v___x_196_);
lean_dec(v_size_175_);
lean_inc(v_bkt_194_);
v___x_198_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_198_, 0, v_a_173_);
lean_ctor_set(v___x_198_, 1, v_b_174_);
lean_ctor_set(v___x_198_, 2, v_bkt_194_);
v_buckets_x27_199_ = lean_array_uset(v_buckets_176_, v___x_193_, v___x_198_);
v___x_200_ = lean_unsigned_to_nat(4u);
v___x_201_ = lean_nat_mul(v_size_x27_197_, v___x_200_);
v___x_202_ = lean_unsigned_to_nat(3u);
v___x_203_ = lean_nat_div(v___x_201_, v___x_202_);
lean_dec(v___x_201_);
v___x_204_ = lean_array_get_size(v_buckets_x27_199_);
v___x_205_ = lean_nat_dec_le(v___x_203_, v___x_204_);
lean_dec(v___x_203_);
if (v___x_205_ == 0)
{
lean_object* v_val_206_; lean_object* v___x_208_; 
v_val_206_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_buckets_x27_199_);
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 1, v_val_206_);
lean_ctor_set(v___x_178_, 0, v_size_x27_197_);
v___x_208_ = v___x_178_;
goto v_reusejp_207_;
}
else
{
lean_object* v_reuseFailAlloc_209_; 
v_reuseFailAlloc_209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_209_, 0, v_size_x27_197_);
lean_ctor_set(v_reuseFailAlloc_209_, 1, v_val_206_);
v___x_208_ = v_reuseFailAlloc_209_;
goto v_reusejp_207_;
}
v_reusejp_207_:
{
return v___x_208_;
}
}
else
{
lean_object* v___x_211_; 
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 1, v_buckets_x27_199_);
lean_ctor_set(v___x_178_, 0, v_size_x27_197_);
v___x_211_ = v___x_178_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v_size_x27_197_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v_buckets_x27_199_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
return v___x_211_;
}
}
}
else
{
lean_object* v___x_213_; lean_object* v_buckets_x27_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_218_; 
lean_inc(v_bkt_194_);
v___x_213_ = lean_box(0);
v_buckets_x27_214_ = lean_array_uset(v_buckets_176_, v___x_193_, v___x_213_);
v___x_215_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_173_, v_b_174_, v_bkt_194_);
v___x_216_ = lean_array_uset(v_buckets_x27_214_, v___x_193_, v___x_215_);
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 1, v___x_216_);
v___x_218_ = v___x_178_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v_size_175_);
lean_ctor_set(v_reuseFailAlloc_219_, 1, v___x_216_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object* v_a_223_, lean_object* v_b_224_, lean_object* v_x_225_){
_start:
{
if (lean_obj_tag(v_x_225_) == 0)
{
lean_dec(v_b_224_);
lean_dec(v_a_223_);
return v_x_225_;
}
else
{
lean_object* v_key_226_; lean_object* v_value_227_; lean_object* v_tail_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_240_; 
v_key_226_ = lean_ctor_get(v_x_225_, 0);
v_value_227_ = lean_ctor_get(v_x_225_, 1);
v_tail_228_ = lean_ctor_get(v_x_225_, 2);
v_isSharedCheck_240_ = !lean_is_exclusive(v_x_225_);
if (v_isSharedCheck_240_ == 0)
{
v___x_230_ = v_x_225_;
v_isShared_231_ = v_isSharedCheck_240_;
goto v_resetjp_229_;
}
else
{
lean_inc(v_tail_228_);
lean_inc(v_value_227_);
lean_inc(v_key_226_);
lean_dec(v_x_225_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_240_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
uint8_t v___x_232_; 
v___x_232_ = lean_level_eq(v_key_226_, v_a_223_);
if (v___x_232_ == 0)
{
lean_object* v___x_233_; lean_object* v___x_235_; 
v___x_233_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_223_, v_b_224_, v_tail_228_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 2, v___x_233_);
v___x_235_ = v___x_230_;
goto v_reusejp_234_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v_key_226_);
lean_ctor_set(v_reuseFailAlloc_236_, 1, v_value_227_);
lean_ctor_set(v_reuseFailAlloc_236_, 2, v___x_233_);
v___x_235_ = v_reuseFailAlloc_236_;
goto v_reusejp_234_;
}
v_reusejp_234_:
{
return v___x_235_;
}
}
else
{
lean_object* v___x_238_; 
lean_dec(v_value_227_);
lean_dec(v_key_226_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 1, v_b_224_);
lean_ctor_set(v___x_230_, 0, v_a_223_);
v___x_238_ = v___x_230_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_239_; 
v_reuseFailAlloc_239_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_239_, 0, v_a_223_);
lean_ctor_set(v_reuseFailAlloc_239_, 1, v_b_224_);
lean_ctor_set(v_reuseFailAlloc_239_, 2, v_tail_228_);
v___x_238_ = v_reuseFailAlloc_239_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
return v___x_238_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object* v_x_241_, lean_object* v_x_242_){
_start:
{
if (lean_obj_tag(v_x_242_) == 0)
{
return v_x_241_;
}
else
{
lean_object* v_key_243_; lean_object* v_value_244_; lean_object* v_tail_245_; lean_object* v___x_247_; uint8_t v_isShared_248_; uint8_t v_isSharedCheck_268_; 
v_key_243_ = lean_ctor_get(v_x_242_, 0);
v_value_244_ = lean_ctor_get(v_x_242_, 1);
v_tail_245_ = lean_ctor_get(v_x_242_, 2);
v_isSharedCheck_268_ = !lean_is_exclusive(v_x_242_);
if (v_isSharedCheck_268_ == 0)
{
v___x_247_ = v_x_242_;
v_isShared_248_ = v_isSharedCheck_268_;
goto v_resetjp_246_;
}
else
{
lean_inc(v_tail_245_);
lean_inc(v_value_244_);
lean_inc(v_key_243_);
lean_dec(v_x_242_);
v___x_247_ = lean_box(0);
v_isShared_248_ = v_isSharedCheck_268_;
goto v_resetjp_246_;
}
v_resetjp_246_:
{
lean_object* v___x_249_; uint64_t v___x_250_; uint64_t v___x_251_; uint64_t v___x_252_; uint64_t v_fold_253_; uint64_t v___x_254_; uint64_t v___x_255_; uint64_t v___x_256_; size_t v___x_257_; size_t v___x_258_; size_t v___x_259_; size_t v___x_260_; size_t v___x_261_; lean_object* v___x_262_; lean_object* v___x_264_; 
v___x_249_ = lean_array_get_size(v_x_241_);
v___x_250_ = l_Lean_Level_hash(v_key_243_);
v___x_251_ = 32ULL;
v___x_252_ = lean_uint64_shift_right(v___x_250_, v___x_251_);
v_fold_253_ = lean_uint64_xor(v___x_250_, v___x_252_);
v___x_254_ = 16ULL;
v___x_255_ = lean_uint64_shift_right(v_fold_253_, v___x_254_);
v___x_256_ = lean_uint64_xor(v_fold_253_, v___x_255_);
v___x_257_ = lean_uint64_to_usize(v___x_256_);
v___x_258_ = lean_usize_of_nat(v___x_249_);
v___x_259_ = ((size_t)1ULL);
v___x_260_ = lean_usize_sub(v___x_258_, v___x_259_);
v___x_261_ = lean_usize_land(v___x_257_, v___x_260_);
v___x_262_ = lean_array_uget_borrowed(v_x_241_, v___x_261_);
lean_inc(v___x_262_);
if (v_isShared_248_ == 0)
{
lean_ctor_set(v___x_247_, 2, v___x_262_);
v___x_264_ = v___x_247_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v_key_243_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v_value_244_);
lean_ctor_set(v_reuseFailAlloc_267_, 2, v___x_262_);
v___x_264_ = v_reuseFailAlloc_267_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
lean_object* v___x_265_; 
v___x_265_ = lean_array_uset(v_x_241_, v___x_261_, v___x_264_);
v_x_241_ = v___x_265_;
v_x_242_ = v_tail_245_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object* v_i_269_, lean_object* v_source_270_, lean_object* v_target_271_){
_start:
{
lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_272_ = lean_array_get_size(v_source_270_);
v___x_273_ = lean_nat_dec_lt(v_i_269_, v___x_272_);
if (v___x_273_ == 0)
{
lean_dec_ref(v_source_270_);
lean_dec(v_i_269_);
return v_target_271_;
}
else
{
lean_object* v_es_274_; lean_object* v___x_275_; lean_object* v_source_276_; lean_object* v_target_277_; lean_object* v___x_278_; lean_object* v___x_279_; 
v_es_274_ = lean_array_fget(v_source_270_, v_i_269_);
v___x_275_ = lean_box(0);
v_source_276_ = lean_array_fset(v_source_270_, v_i_269_, v___x_275_);
v_target_277_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_target_271_, v_es_274_);
v___x_278_ = lean_unsigned_to_nat(1u);
v___x_279_ = lean_nat_add(v_i_269_, v___x_278_);
lean_dec(v_i_269_);
v_i_269_ = v___x_279_;
v_source_270_ = v_source_276_;
v_target_271_ = v_target_277_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object* v_data_281_){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v_nbuckets_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_282_ = lean_array_get_size(v_data_281_);
v___x_283_ = lean_unsigned_to_nat(2u);
v_nbuckets_284_ = lean_nat_mul(v___x_282_, v___x_283_);
v___x_285_ = lean_unsigned_to_nat(0u);
v___x_286_ = lean_box(0);
v___x_287_ = lean_mk_array(v_nbuckets_284_, v___x_286_);
v___x_288_ = lean_array_propagate_mark(v_data_281_, v___x_287_);
v___x_289_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v___x_285_, v_data_281_, v___x_288_);
return v___x_289_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object* v_a_290_, lean_object* v_x_291_){
_start:
{
if (lean_obj_tag(v_x_291_) == 0)
{
uint8_t v___x_292_; 
v___x_292_ = 0;
return v___x_292_;
}
else
{
lean_object* v_key_293_; lean_object* v_tail_294_; uint8_t v___x_295_; 
v_key_293_ = lean_ctor_get(v_x_291_, 0);
v_tail_294_ = lean_ctor_get(v_x_291_, 2);
v___x_295_ = lean_level_eq(v_key_293_, v_a_290_);
if (v___x_295_ == 0)
{
v_x_291_ = v_tail_294_;
goto _start;
}
else
{
return v___x_295_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object* v_a_297_, lean_object* v_x_298_){
_start:
{
uint8_t v_res_299_; lean_object* v_r_300_; 
v_res_299_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_297_, v_x_298_);
lean_dec(v_x_298_);
lean_dec(v_a_297_);
v_r_300_ = lean_box(v_res_299_);
return v_r_300_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object* v_m_301_, lean_object* v_a_302_, lean_object* v_b_303_){
_start:
{
lean_object* v_size_304_; lean_object* v_buckets_305_; lean_object* v___x_307_; uint8_t v_isShared_308_; uint8_t v_isSharedCheck_348_; 
v_size_304_ = lean_ctor_get(v_m_301_, 0);
v_buckets_305_ = lean_ctor_get(v_m_301_, 1);
v_isSharedCheck_348_ = !lean_is_exclusive(v_m_301_);
if (v_isSharedCheck_348_ == 0)
{
v___x_307_ = v_m_301_;
v_isShared_308_ = v_isSharedCheck_348_;
goto v_resetjp_306_;
}
else
{
lean_inc(v_buckets_305_);
lean_inc(v_size_304_);
lean_dec(v_m_301_);
v___x_307_ = lean_box(0);
v_isShared_308_ = v_isSharedCheck_348_;
goto v_resetjp_306_;
}
v_resetjp_306_:
{
lean_object* v___x_309_; uint64_t v___x_310_; uint64_t v___x_311_; uint64_t v___x_312_; uint64_t v_fold_313_; uint64_t v___x_314_; uint64_t v___x_315_; uint64_t v___x_316_; size_t v___x_317_; size_t v___x_318_; size_t v___x_319_; size_t v___x_320_; size_t v___x_321_; lean_object* v_bkt_322_; uint8_t v___x_323_; 
v___x_309_ = lean_array_get_size(v_buckets_305_);
v___x_310_ = l_Lean_Level_hash(v_a_302_);
v___x_311_ = 32ULL;
v___x_312_ = lean_uint64_shift_right(v___x_310_, v___x_311_);
v_fold_313_ = lean_uint64_xor(v___x_310_, v___x_312_);
v___x_314_ = 16ULL;
v___x_315_ = lean_uint64_shift_right(v_fold_313_, v___x_314_);
v___x_316_ = lean_uint64_xor(v_fold_313_, v___x_315_);
v___x_317_ = lean_uint64_to_usize(v___x_316_);
v___x_318_ = lean_usize_of_nat(v___x_309_);
v___x_319_ = ((size_t)1ULL);
v___x_320_ = lean_usize_sub(v___x_318_, v___x_319_);
v___x_321_ = lean_usize_land(v___x_317_, v___x_320_);
v_bkt_322_ = lean_array_uget_borrowed(v_buckets_305_, v___x_321_);
v___x_323_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_302_, v_bkt_322_);
if (v___x_323_ == 0)
{
lean_object* v___x_324_; lean_object* v_size_x27_325_; lean_object* v___x_326_; lean_object* v_buckets_x27_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; uint8_t v___x_333_; 
v___x_324_ = lean_unsigned_to_nat(1u);
v_size_x27_325_ = lean_nat_add(v_size_304_, v___x_324_);
lean_dec(v_size_304_);
lean_inc(v_bkt_322_);
v___x_326_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_326_, 0, v_a_302_);
lean_ctor_set(v___x_326_, 1, v_b_303_);
lean_ctor_set(v___x_326_, 2, v_bkt_322_);
v_buckets_x27_327_ = lean_array_uset(v_buckets_305_, v___x_321_, v___x_326_);
v___x_328_ = lean_unsigned_to_nat(4u);
v___x_329_ = lean_nat_mul(v_size_x27_325_, v___x_328_);
v___x_330_ = lean_unsigned_to_nat(3u);
v___x_331_ = lean_nat_div(v___x_329_, v___x_330_);
lean_dec(v___x_329_);
v___x_332_ = lean_array_get_size(v_buckets_x27_327_);
v___x_333_ = lean_nat_dec_le(v___x_331_, v___x_332_);
lean_dec(v___x_331_);
if (v___x_333_ == 0)
{
lean_object* v_val_334_; lean_object* v___x_336_; 
v_val_334_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_buckets_x27_327_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 1, v_val_334_);
lean_ctor_set(v___x_307_, 0, v_size_x27_325_);
v___x_336_ = v___x_307_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_337_; 
v_reuseFailAlloc_337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_337_, 0, v_size_x27_325_);
lean_ctor_set(v_reuseFailAlloc_337_, 1, v_val_334_);
v___x_336_ = v_reuseFailAlloc_337_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
return v___x_336_;
}
}
else
{
lean_object* v___x_339_; 
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 1, v_buckets_x27_327_);
lean_ctor_set(v___x_307_, 0, v_size_x27_325_);
v___x_339_ = v___x_307_;
goto v_reusejp_338_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v_size_x27_325_);
lean_ctor_set(v_reuseFailAlloc_340_, 1, v_buckets_x27_327_);
v___x_339_ = v_reuseFailAlloc_340_;
goto v_reusejp_338_;
}
v_reusejp_338_:
{
return v___x_339_;
}
}
}
else
{
lean_object* v___x_341_; lean_object* v_buckets_x27_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_346_; 
lean_inc(v_bkt_322_);
v___x_341_ = lean_box(0);
v_buckets_x27_342_ = lean_array_uset(v_buckets_305_, v___x_321_, v___x_341_);
v___x_343_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_302_, v_b_303_, v_bkt_322_);
v___x_344_ = lean_array_uset(v_buckets_x27_342_, v___x_321_, v___x_343_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 1, v___x_344_);
v___x_346_ = v___x_307_;
goto v_reusejp_345_;
}
else
{
lean_object* v_reuseFailAlloc_347_; 
v_reuseFailAlloc_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_347_, 0, v_size_304_);
lean_ctor_set(v_reuseFailAlloc_347_, 1, v___x_344_);
v___x_346_ = v_reuseFailAlloc_347_;
goto v_reusejp_345_;
}
v_reusejp_345_:
{
return v___x_346_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_349_ = lean_box(0);
v___x_350_ = lean_unsigned_to_nat(524288u);
v___x_351_ = lean_mk_array(v___x_350_, v___x_349_);
return v___x_351_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_352_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__0, &l_LeanExport_M_run___redArg___closed__0_once, _init_l_LeanExport_M_run___redArg___closed__0);
v___x_353_ = lean_unsigned_to_nat(0u);
v___x_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_354_, 0, v___x_353_);
lean_ctor_set(v___x_354_, 1, v___x_352_);
return v___x_354_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_355_ = lean_unsigned_to_nat(0u);
v___x_356_ = lean_box(0);
v___x_357_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__1, &l_LeanExport_M_run___redArg___closed__1_once, _init_l_LeanExport_M_run___redArg___closed__1);
v___x_358_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v___x_357_, v___x_356_, v___x_355_);
return v___x_358_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__3(void){
_start:
{
lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_359_ = lean_box(0);
v___x_360_ = lean_unsigned_to_nat(2048u);
v___x_361_ = lean_mk_array(v___x_360_, v___x_359_);
return v___x_361_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__4(void){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_362_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__3, &l_LeanExport_M_run___redArg___closed__3_once, _init_l_LeanExport_M_run___redArg___closed__3);
v___x_363_ = lean_unsigned_to_nat(0u);
v___x_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
lean_ctor_set(v___x_364_, 1, v___x_362_);
return v___x_364_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__5(void){
_start:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_365_ = lean_unsigned_to_nat(0u);
v___x_366_ = lean_box(0);
v___x_367_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__4, &l_LeanExport_M_run___redArg___closed__4_once, _init_l_LeanExport_M_run___redArg___closed__4);
v___x_368_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v___x_367_, v___x_366_, v___x_365_);
return v___x_368_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__6(void){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
v___x_369_ = lean_box(0);
v___x_370_ = lean_unsigned_to_nat(16777216u);
v___x_371_ = lean_mk_array(v___x_370_, v___x_369_);
return v___x_371_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__7(void){
_start:
{
lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_372_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__6, &l_LeanExport_M_run___redArg___closed__6_once, _init_l_LeanExport_M_run___redArg___closed__6);
v___x_373_ = lean_unsigned_to_nat(0u);
v___x_374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_374_, 0, v___x_373_);
lean_ctor_set(v___x_374_, 1, v___x_372_);
return v___x_374_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__8(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
v___x_375_ = lean_box(0);
v___x_376_ = lean_unsigned_to_nat(16u);
v___x_377_ = lean_mk_array(v___x_376_, v___x_375_);
return v___x_377_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__9(void){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_378_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__8, &l_LeanExport_M_run___redArg___closed__8_once, _init_l_LeanExport_M_run___redArg___closed__8);
v___x_379_ = lean_unsigned_to_nat(0u);
v___x_380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_380_, 0, v___x_379_);
lean_ctor_set(v___x_380_, 1, v___x_378_);
return v___x_380_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__10(void){
_start:
{
lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; 
v___x_381_ = lean_box(0);
v___x_382_ = lean_unsigned_to_nat(262144u);
v___x_383_ = lean_mk_array(v___x_382_, v___x_381_);
return v___x_383_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__11(void){
_start:
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_384_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__10, &l_LeanExport_M_run___redArg___closed__10_once, _init_l_LeanExport_M_run___redArg___closed__10);
v___x_385_ = lean_unsigned_to_nat(0u);
v___x_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_386_, 0, v___x_385_);
lean_ctor_set(v___x_386_, 1, v___x_384_);
return v___x_386_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__12(void){
_start:
{
lean_object* v___x_387_; uint8_t v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_387_ = lean_box(1);
v___x_388_ = 0;
v___x_389_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__11, &l_LeanExport_M_run___redArg___closed__11_once, _init_l_LeanExport_M_run___redArg___closed__11);
v___x_390_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__9, &l_LeanExport_M_run___redArg___closed__9_once, _init_l_LeanExport_M_run___redArg___closed__9);
v___x_391_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__7, &l_LeanExport_M_run___redArg___closed__7_once, _init_l_LeanExport_M_run___redArg___closed__7);
v___x_392_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__5, &l_LeanExport_M_run___redArg___closed__5_once, _init_l_LeanExport_M_run___redArg___closed__5);
v___x_393_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__2, &l_LeanExport_M_run___redArg___closed__2_once, _init_l_LeanExport_M_run___redArg___closed__2);
v___x_394_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_394_, 0, v___x_393_);
lean_ctor_set(v___x_394_, 1, v___x_392_);
lean_ctor_set(v___x_394_, 2, v___x_391_);
lean_ctor_set(v___x_394_, 3, v___x_390_);
lean_ctor_set(v___x_394_, 4, v___x_389_);
lean_ctor_set(v___x_394_, 5, v___x_387_);
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*6, v___x_388_);
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*6 + 1, v___x_388_);
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*6 + 2, v___x_388_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object* v_env_395_, lean_object* v_act_396_){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_398_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__12, &l_LeanExport_M_run___redArg___closed__12_once, _init_l_LeanExport_M_run___redArg___closed__12);
v___x_399_ = lean_apply_3(v_act_396_, v_env_395_, v___x_398_, lean_box(0));
if (lean_obj_tag(v___x_399_) == 0)
{
lean_object* v_a_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_408_; 
v_a_400_ = lean_ctor_get(v___x_399_, 0);
v_isSharedCheck_408_ = !lean_is_exclusive(v___x_399_);
if (v_isSharedCheck_408_ == 0)
{
v___x_402_ = v___x_399_;
v_isShared_403_ = v_isSharedCheck_408_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_a_400_);
lean_dec(v___x_399_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_408_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
lean_object* v_fst_404_; lean_object* v___x_406_; 
v_fst_404_ = lean_ctor_get(v_a_400_, 0);
lean_inc(v_fst_404_);
lean_dec(v_a_400_);
if (v_isShared_403_ == 0)
{
lean_ctor_set(v___x_402_, 0, v_fst_404_);
v___x_406_ = v___x_402_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v_fst_404_);
v___x_406_ = v_reuseFailAlloc_407_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
return v___x_406_;
}
}
}
else
{
lean_object* v_a_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_416_; 
v_a_409_ = lean_ctor_get(v___x_399_, 0);
v_isSharedCheck_416_ = !lean_is_exclusive(v___x_399_);
if (v_isSharedCheck_416_ == 0)
{
v___x_411_ = v___x_399_;
v_isShared_412_ = v_isSharedCheck_416_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_a_409_);
lean_dec(v___x_399_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_416_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___x_414_; 
if (v_isShared_412_ == 0)
{
v___x_414_ = v___x_411_;
goto v_reusejp_413_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v_a_409_);
v___x_414_ = v_reuseFailAlloc_415_;
goto v_reusejp_413_;
}
v_reusejp_413_:
{
return v___x_414_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object* v_env_417_, lean_object* v_act_418_, lean_object* v_a_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = l_LeanExport_M_run___redArg(v_env_417_, v_act_418_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object* v_00_u03b1_421_, lean_object* v_env_422_, lean_object* v_act_423_){
_start:
{
lean_object* v___x_425_; 
v___x_425_ = l_LeanExport_M_run___redArg(v_env_422_, v_act_423_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object* v_00_u03b1_426_, lean_object* v_env_427_, lean_object* v_act_428_, lean_object* v_a_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l_LeanExport_M_run(v_00_u03b1_426_, v_env_427_, v_act_428_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object* v_00_u03b2_431_, lean_object* v_m_432_, lean_object* v_a_433_, lean_object* v_b_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_m_432_, v_a_433_, v_b_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object* v_00_u03b2_436_, lean_object* v_m_437_, lean_object* v_a_438_, lean_object* v_b_439_){
_start:
{
lean_object* v___x_440_; 
v___x_440_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_m_437_, v_a_438_, v_b_439_);
return v___x_440_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object* v_00_u03b2_441_, lean_object* v_a_442_, lean_object* v_x_443_){
_start:
{
uint8_t v___x_444_; 
v___x_444_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_442_, v_x_443_);
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object* v_00_u03b2_445_, lean_object* v_a_446_, lean_object* v_x_447_){
_start:
{
uint8_t v_res_448_; lean_object* v_r_449_; 
v_res_448_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(v_00_u03b2_445_, v_a_446_, v_x_447_);
lean_dec(v_x_447_);
lean_dec(v_a_446_);
v_r_449_ = lean_box(v_res_448_);
return v_r_449_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object* v_00_u03b2_450_, lean_object* v_data_451_){
_start:
{
lean_object* v___x_452_; 
v___x_452_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_data_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object* v_00_u03b2_453_, lean_object* v_a_454_, lean_object* v_b_455_, lean_object* v_x_456_){
_start:
{
lean_object* v___x_457_; 
v___x_457_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_454_, v_b_455_, v_x_456_);
return v___x_457_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object* v_00_u03b2_458_, lean_object* v_a_459_, lean_object* v_x_460_){
_start:
{
uint8_t v___x_461_; 
v___x_461_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_459_, v_x_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object* v_00_u03b2_462_, lean_object* v_a_463_, lean_object* v_x_464_){
_start:
{
uint8_t v_res_465_; lean_object* v_r_466_; 
v_res_465_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(v_00_u03b2_462_, v_a_463_, v_x_464_);
lean_dec(v_x_464_);
lean_dec(v_a_463_);
v_r_466_ = lean_box(v_res_465_);
return v_r_466_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object* v_00_u03b2_467_, lean_object* v_data_468_){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_data_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object* v_00_u03b2_470_, lean_object* v_a_471_, lean_object* v_b_472_, lean_object* v_x_473_){
_start:
{
lean_object* v___x_474_; 
v___x_474_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_471_, v_b_472_, v_x_473_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_475_, lean_object* v_i_476_, lean_object* v_source_477_, lean_object* v_target_478_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v_i_476_, v_source_477_, v_target_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object* v_00_u03b2_480_, lean_object* v_i_481_, lean_object* v_source_482_, lean_object* v_target_483_){
_start:
{
lean_object* v___x_484_; 
v___x_484_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v_i_481_, v_source_482_, v_target_483_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_485_, lean_object* v_x_486_, lean_object* v_x_487_){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_x_486_, v_x_487_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_489_, lean_object* v_x_490_, lean_object* v_x_491_){
_start:
{
lean_object* v___x_492_; 
v___x_492_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_x_490_, v_x_491_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(lean_object* v_val_493_, lean_object* v_x_494_){
_start:
{
if (lean_obj_tag(v_x_494_) == 0)
{
lean_object* v_toConstantVal_495_; lean_object* v_name_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
v_toConstantVal_495_ = lean_ctor_get(v_val_493_, 0);
lean_inc_ref(v_toConstantVal_495_);
lean_dec_ref(v_val_493_);
v_name_496_ = lean_ctor_get(v_toConstantVal_495_, 0);
lean_inc(v_name_496_);
lean_dec_ref(v_toConstantVal_495_);
v___x_497_ = l_Lean_NameSet_empty;
v___x_498_ = l_Lean_NameSet_insert(v___x_497_, v_name_496_);
v___x_499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_499_, 0, v___x_498_);
return v___x_499_;
}
else
{
lean_object* v_toConstantVal_500_; lean_object* v_val_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_510_; 
v_toConstantVal_500_ = lean_ctor_get(v_val_493_, 0);
lean_inc_ref(v_toConstantVal_500_);
lean_dec_ref(v_val_493_);
v_val_501_ = lean_ctor_get(v_x_494_, 0);
v_isSharedCheck_510_ = !lean_is_exclusive(v_x_494_);
if (v_isSharedCheck_510_ == 0)
{
v___x_503_ = v_x_494_;
v_isShared_504_ = v_isSharedCheck_510_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_val_501_);
lean_dec(v_x_494_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_510_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v_name_505_; lean_object* v___x_506_; lean_object* v___x_508_; 
v_name_505_ = lean_ctor_get(v_toConstantVal_500_, 0);
lean_inc(v_name_505_);
lean_dec_ref(v_toConstantVal_500_);
v___x_506_ = l_Lean_NameSet_insert(v_val_501_, v_name_505_);
if (v_isShared_504_ == 0)
{
lean_ctor_set(v___x_503_, 0, v___x_506_);
v___x_508_ = v___x_503_;
goto v_reusejp_507_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v___x_506_);
v___x_508_ = v_reuseFailAlloc_509_;
goto v_reusejp_507_;
}
v_reusejp_507_:
{
return v___x_508_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(lean_object* v_val_511_, lean_object* v_k_512_, lean_object* v_t_513_){
_start:
{
if (lean_obj_tag(v_t_513_) == 0)
{
lean_object* v_size_514_; lean_object* v_k_515_; lean_object* v_v_516_; lean_object* v_l_517_; lean_object* v_r_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_533_; 
v_size_514_ = lean_ctor_get(v_t_513_, 0);
v_k_515_ = lean_ctor_get(v_t_513_, 1);
v_v_516_ = lean_ctor_get(v_t_513_, 2);
v_l_517_ = lean_ctor_get(v_t_513_, 3);
v_r_518_ = lean_ctor_get(v_t_513_, 4);
v_isSharedCheck_533_ = !lean_is_exclusive(v_t_513_);
if (v_isSharedCheck_533_ == 0)
{
v___x_520_ = v_t_513_;
v_isShared_521_ = v_isSharedCheck_533_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_r_518_);
lean_inc(v_l_517_);
lean_inc(v_v_516_);
lean_inc(v_k_515_);
lean_inc(v_size_514_);
lean_dec(v_t_513_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_533_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
uint8_t v___x_522_; 
v___x_522_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_512_, v_k_515_);
switch(v___x_522_)
{
case 0:
{
lean_object* v_impl_523_; lean_object* v___x_524_; 
lean_del_object(v___x_520_);
lean_dec(v_size_514_);
v_impl_523_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_511_, v_k_512_, v_l_517_);
v___x_524_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_515_, v_v_516_, v_impl_523_, v_r_518_);
return v___x_524_;
}
case 1:
{
lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v_val_527_; lean_object* v___x_529_; 
lean_dec(v_k_515_);
v___x_525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_525_, 0, v_v_516_);
v___x_526_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_511_, v___x_525_);
v_val_527_ = lean_ctor_get(v___x_526_, 0);
lean_inc(v_val_527_);
lean_dec(v___x_526_);
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 2, v_val_527_);
lean_ctor_set(v___x_520_, 1, v_k_512_);
v___x_529_ = v___x_520_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v_size_514_);
lean_ctor_set(v_reuseFailAlloc_530_, 1, v_k_512_);
lean_ctor_set(v_reuseFailAlloc_530_, 2, v_val_527_);
lean_ctor_set(v_reuseFailAlloc_530_, 3, v_l_517_);
lean_ctor_set(v_reuseFailAlloc_530_, 4, v_r_518_);
v___x_529_ = v_reuseFailAlloc_530_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
return v___x_529_;
}
}
default: 
{
lean_object* v_impl_531_; lean_object* v___x_532_; 
lean_del_object(v___x_520_);
lean_dec(v_size_514_);
v_impl_531_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_511_, v_k_512_, v_r_518_);
v___x_532_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_515_, v_v_516_, v_l_517_, v_impl_531_);
return v___x_532_;
}
}
}
}
else
{
lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v_val_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_534_ = lean_box(0);
v___x_535_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_511_, v___x_534_);
v_val_536_ = lean_ctor_get(v___x_535_, 0);
lean_inc(v_val_536_);
lean_dec(v___x_535_);
v___x_537_ = lean_unsigned_to_nat(1u);
v___x_538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_538_, 0, v___x_537_);
lean_ctor_set(v___x_538_, 1, v_k_512_);
lean_ctor_set(v___x_538_, 2, v_val_536_);
lean_ctor_set(v___x_538_, 3, v_t_513_);
lean_ctor_set(v___x_538_, 4, v_t_513_);
return v___x_538_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object* v_val_539_, lean_object* v_as_x27_540_, lean_object* v_b_541_, lean_object* v___y_542_){
_start:
{
if (lean_obj_tag(v_as_x27_540_) == 0)
{
lean_object* v___x_544_; lean_object* v___x_545_; 
lean_dec_ref(v_val_539_);
v___x_544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_544_, 0, v_b_541_);
lean_ctor_set(v___x_544_, 1, v___y_542_);
v___x_545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_545_, 0, v___x_544_);
return v___x_545_;
}
else
{
lean_object* v_head_546_; lean_object* v_tail_547_; lean_object* v___x_548_; 
v_head_546_ = lean_ctor_get(v_as_x27_540_, 0);
v_tail_547_ = lean_ctor_get(v_as_x27_540_, 1);
lean_inc(v_head_546_);
lean_inc_ref(v_val_539_);
v___x_548_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_539_, v_head_546_, v_b_541_);
v_as_x27_540_ = v_tail_547_;
v_b_541_ = v___x_548_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object* v_val_550_, lean_object* v_as_x27_551_, lean_object* v_b_552_, lean_object* v___y_553_, lean_object* v___y_554_){
_start:
{
lean_object* v_res_555_; 
v_res_555_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_550_, v_as_x27_551_, v_b_552_, v___y_553_);
lean_dec(v_as_x27_551_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object* v_n_556_, lean_object* v_v_557_, lean_object* v___y_558_, lean_object* v___y_559_, lean_object* v___y_560_){
_start:
{
lean_object* v_a_563_; lean_object* v_snd_564_; 
if (lean_obj_tag(v_v_557_) == 6)
{
lean_object* v_val_570_; lean_object* v_all_571_; lean_object* v___x_572_; lean_object* v_a_573_; lean_object* v_fst_574_; lean_object* v_snd_575_; 
v_val_570_ = lean_ctor_get(v_v_557_, 0);
lean_inc_ref(v_val_570_);
lean_dec_ref_known(v_v_557_, 1);
v_all_571_ = lean_ctor_get(v_val_570_, 1);
lean_inc(v_all_571_);
v___x_572_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_570_, v_all_571_, v___y_558_, v___y_560_);
lean_dec(v_all_571_);
v_a_573_ = lean_ctor_get(v___x_572_, 0);
lean_inc(v_a_573_);
lean_dec_ref(v___x_572_);
v_fst_574_ = lean_ctor_get(v_a_573_, 0);
lean_inc(v_fst_574_);
v_snd_575_ = lean_ctor_get(v_a_573_, 1);
lean_inc(v_snd_575_);
lean_dec(v_a_573_);
v_a_563_ = v_fst_574_;
v_snd_564_ = v_snd_575_;
goto v___jp_562_;
}
else
{
lean_dec_ref(v_v_557_);
v_a_563_ = v___y_558_;
v_snd_564_ = v___y_560_;
goto v___jp_562_;
}
v___jp_562_:
{
lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_565_ = lean_box(0);
v___x_566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
lean_ctor_set(v___x_566_, 1, v_a_563_);
v___x_567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_567_, 0, v___x_566_);
v___x_568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_568_, 0, v___x_567_);
lean_ctor_set(v___x_568_, 1, v_snd_564_);
v___x_569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_569_, 0, v___x_568_);
return v___x_569_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object* v_n_576_, lean_object* v_v_577_, lean_object* v___y_578_, lean_object* v___y_579_, lean_object* v___y_580_, lean_object* v___y_581_){
_start:
{
lean_object* v_res_582_; 
v_res_582_ = l_LeanExport_initState___lam__0(v_n_576_, v_v_577_, v___y_578_, v___y_579_, v___y_580_);
lean_dec_ref(v___y_579_);
lean_dec(v_n_576_);
return v_res_582_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object* v_x_584_){
_start:
{
if (lean_obj_tag(v_x_584_) == 0)
{
uint8_t v___x_585_; 
v___x_585_ = 0;
return v___x_585_;
}
else
{
lean_object* v_head_586_; lean_object* v_tail_587_; lean_object* v___x_588_; uint8_t v___x_589_; 
v_head_586_ = lean_ctor_get(v_x_584_, 0);
v_tail_587_ = lean_ctor_get(v_x_584_, 1);
v___x_588_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__2___closed__0));
v___x_589_ = lean_string_dec_eq(v_head_586_, v___x_588_);
if (v___x_589_ == 0)
{
v_x_584_ = v_tail_587_;
goto _start;
}
else
{
return v___x_589_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object* v_x_591_){
_start:
{
uint8_t v_res_592_; lean_object* v_r_593_; 
v_res_592_ = l_List_any___at___00LeanExport_initState_spec__2(v_x_591_);
lean_dec(v_x_591_);
v_r_593_ = lean_box(v_res_592_);
return v_r_593_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object* v_x_595_){
_start:
{
if (lean_obj_tag(v_x_595_) == 0)
{
uint8_t v___x_596_; 
v___x_596_ = 0;
return v___x_596_;
}
else
{
lean_object* v_head_597_; lean_object* v_tail_598_; lean_object* v___x_599_; uint8_t v___x_600_; 
v_head_597_ = lean_ctor_get(v_x_595_, 0);
v_tail_598_ = lean_ctor_get(v_x_595_, 1);
v___x_599_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__0___closed__0));
v___x_600_ = lean_string_dec_eq(v_head_597_, v___x_599_);
if (v___x_600_ == 0)
{
v_x_595_ = v_tail_598_;
goto _start;
}
else
{
return v___x_600_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object* v_x_602_){
_start:
{
uint8_t v_res_603_; lean_object* v_r_604_; 
v_res_603_ = l_List_any___at___00LeanExport_initState_spec__0(v_x_602_);
lean_dec(v_x_602_);
v_r_604_ = lean_box(v_res_603_);
return v_r_604_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(lean_object* v_t_605_, lean_object* v_f_606_, lean_object* v_init_607_, lean_object* v___y_608_, lean_object* v___y_609_, lean_object* v___y_610_){
_start:
{
switch(lean_obj_tag(v_t_605_))
{
case 0:
{
lean_object* v_key_612_; lean_object* v_val_613_; lean_object* v___x_614_; 
v_key_612_ = lean_ctor_get(v_t_605_, 0);
lean_inc(v_key_612_);
v_val_613_ = lean_ctor_get(v_t_605_, 1);
lean_inc(v_val_613_);
lean_dec_ref_known(v_t_605_, 2);
lean_inc_ref(v___y_609_);
v___x_614_ = lean_apply_7(v_f_606_, v_init_607_, v_key_612_, v_val_613_, v___y_608_, v___y_609_, v___y_610_, lean_box(0));
return v___x_614_;
}
case 1:
{
lean_object* v_children_615_; lean_object* v___x_617_; uint8_t v_isShared_618_; uint8_t v_isSharedCheck_631_; 
v_children_615_ = lean_ctor_get(v_t_605_, 1);
v_isSharedCheck_631_ = !lean_is_exclusive(v_t_605_);
if (v_isSharedCheck_631_ == 0)
{
lean_object* v_unused_632_; 
v_unused_632_ = lean_ctor_get(v_t_605_, 0);
lean_dec(v_unused_632_);
v___x_617_ = v_t_605_;
v_isShared_618_ = v_isSharedCheck_631_;
goto v_resetjp_616_;
}
else
{
lean_inc(v_children_615_);
lean_dec(v_t_605_);
v___x_617_ = lean_box(0);
v_isShared_618_ = v_isSharedCheck_631_;
goto v_resetjp_616_;
}
v_resetjp_616_:
{
lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_619_ = lean_unsigned_to_nat(0u);
v___x_620_ = lean_array_get_size(v_children_615_);
v___x_621_ = lean_nat_dec_lt(v___x_619_, v___x_620_);
if (v___x_621_ == 0)
{
lean_object* v___x_623_; 
lean_dec_ref(v_children_615_);
lean_dec_ref(v_f_606_);
if (v_isShared_618_ == 0)
{
lean_ctor_set_tag(v___x_617_, 0);
lean_ctor_set(v___x_617_, 1, v___y_608_);
lean_ctor_set(v___x_617_, 0, v_init_607_);
v___x_623_ = v___x_617_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_init_607_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v___y_608_);
v___x_623_ = v_reuseFailAlloc_627_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_624_, 0, v___x_623_);
v___x_625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
lean_ctor_set(v___x_625_, 1, v___y_610_);
v___x_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_626_, 0, v___x_625_);
return v___x_626_;
}
}
else
{
size_t v___x_628_; size_t v___x_629_; lean_object* v___x_630_; 
lean_del_object(v___x_617_);
v___x_628_ = ((size_t)0ULL);
v___x_629_ = lean_usize_of_nat(v___x_620_);
v___x_630_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_606_, v_children_615_, v___x_628_, v___x_629_, v_init_607_, v___y_608_, v___y_609_, v___y_610_);
lean_dec_ref(v_children_615_);
return v___x_630_;
}
}
}
default: 
{
lean_object* v_key_633_; lean_object* v_val_634_; lean_object* v_children_635_; lean_object* v___x_636_; 
v_key_633_ = lean_ctor_get(v_t_605_, 0);
lean_inc(v_key_633_);
v_val_634_ = lean_ctor_get(v_t_605_, 1);
lean_inc(v_val_634_);
v_children_635_ = lean_ctor_get(v_t_605_, 2);
lean_inc_ref(v_children_635_);
lean_dec_ref_known(v_t_605_, 3);
lean_inc_ref(v_f_606_);
lean_inc_ref(v___y_609_);
v___x_636_ = lean_apply_7(v_f_606_, v_init_607_, v_key_633_, v_val_634_, v___y_608_, v___y_609_, v___y_610_, lean_box(0));
if (lean_obj_tag(v___x_636_) == 0)
{
lean_object* v_a_637_; lean_object* v_fst_638_; 
v_a_637_ = lean_ctor_get(v___x_636_, 0);
lean_inc(v_a_637_);
v_fst_638_ = lean_ctor_get(v_a_637_, 0);
if (lean_obj_tag(v_fst_638_) == 0)
{
lean_dec(v_a_637_);
lean_dec_ref(v_children_635_);
lean_dec_ref(v_f_606_);
return v___x_636_;
}
else
{
lean_object* v_a_639_; lean_object* v_snd_640_; lean_object* v_fst_641_; lean_object* v_snd_642_; lean_object* v___x_643_; lean_object* v___x_644_; uint8_t v___x_645_; 
v_a_639_ = lean_ctor_get(v_fst_638_, 0);
lean_inc(v_a_639_);
v_snd_640_ = lean_ctor_get(v_a_637_, 1);
lean_inc(v_snd_640_);
lean_dec(v_a_637_);
v_fst_641_ = lean_ctor_get(v_a_639_, 0);
lean_inc(v_fst_641_);
v_snd_642_ = lean_ctor_get(v_a_639_, 1);
lean_inc(v_snd_642_);
lean_dec(v_a_639_);
v___x_643_ = lean_unsigned_to_nat(0u);
v___x_644_ = lean_array_get_size(v_children_635_);
v___x_645_ = lean_nat_dec_lt(v___x_643_, v___x_644_);
if (v___x_645_ == 0)
{
lean_dec(v_snd_642_);
lean_dec(v_fst_641_);
lean_dec(v_snd_640_);
lean_dec_ref(v_children_635_);
lean_dec_ref(v_f_606_);
return v___x_636_;
}
else
{
size_t v___x_646_; size_t v___x_647_; lean_object* v___x_648_; 
lean_dec_ref_known(v___x_636_, 1);
v___x_646_ = ((size_t)0ULL);
v___x_647_ = lean_usize_of_nat(v___x_644_);
v___x_648_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_606_, v_children_635_, v___x_646_, v___x_647_, v_fst_641_, v_snd_642_, v___y_609_, v_snd_640_);
lean_dec_ref(v_children_635_);
return v___x_648_;
}
}
}
else
{
lean_dec_ref(v_children_635_);
lean_dec_ref(v_f_606_);
return v___x_636_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(lean_object* v_f_649_, lean_object* v_as_650_, size_t v_i_651_, size_t v_stop_652_, lean_object* v_b_653_, lean_object* v___y_654_, lean_object* v___y_655_, lean_object* v___y_656_){
_start:
{
uint8_t v___x_658_; 
v___x_658_ = lean_usize_dec_eq(v_i_651_, v_stop_652_);
if (v___x_658_ == 0)
{
lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_659_ = lean_array_uget_borrowed(v_as_650_, v_i_651_);
lean_inc_ref(v_f_649_);
lean_inc(v___x_659_);
v___x_660_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v___x_659_, v_f_649_, v_b_653_, v___y_654_, v___y_655_, v___y_656_);
if (lean_obj_tag(v___x_660_) == 0)
{
lean_object* v_a_661_; lean_object* v_fst_662_; 
v_a_661_ = lean_ctor_get(v___x_660_, 0);
v_fst_662_ = lean_ctor_get(v_a_661_, 0);
if (lean_obj_tag(v_fst_662_) == 0)
{
lean_dec_ref(v_f_649_);
return v___x_660_;
}
else
{
lean_object* v_a_663_; lean_object* v_snd_664_; lean_object* v_fst_665_; lean_object* v_snd_666_; size_t v___x_667_; size_t v___x_668_; 
lean_inc(v_a_661_);
lean_dec_ref_known(v___x_660_, 1);
v_a_663_ = lean_ctor_get(v_fst_662_, 0);
lean_inc(v_a_663_);
v_snd_664_ = lean_ctor_get(v_a_661_, 1);
lean_inc(v_snd_664_);
lean_dec(v_a_661_);
v_fst_665_ = lean_ctor_get(v_a_663_, 0);
lean_inc(v_fst_665_);
v_snd_666_ = lean_ctor_get(v_a_663_, 1);
lean_inc(v_snd_666_);
lean_dec(v_a_663_);
v___x_667_ = ((size_t)1ULL);
v___x_668_ = lean_usize_add(v_i_651_, v___x_667_);
v_i_651_ = v___x_668_;
v_b_653_ = v_fst_665_;
v___y_654_ = v_snd_666_;
v___y_656_ = v_snd_664_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_649_);
return v___x_660_;
}
}
else
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
lean_dec_ref(v_f_649_);
v___x_670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_670_, 0, v_b_653_);
lean_ctor_set(v___x_670_, 1, v___y_654_);
v___x_671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_671_, 0, v___x_670_);
v___x_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_672_, 0, v___x_671_);
lean_ctor_set(v___x_672_, 1, v___y_656_);
v___x_673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_673_, 0, v___x_672_);
return v___x_673_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg___boxed(lean_object* v_f_674_, lean_object* v_as_675_, lean_object* v_i_676_, lean_object* v_stop_677_, lean_object* v_b_678_, lean_object* v___y_679_, lean_object* v___y_680_, lean_object* v___y_681_, lean_object* v___y_682_){
_start:
{
size_t v_i_boxed_683_; size_t v_stop_boxed_684_; lean_object* v_res_685_; 
v_i_boxed_683_ = lean_unbox_usize(v_i_676_);
lean_dec(v_i_676_);
v_stop_boxed_684_ = lean_unbox_usize(v_stop_677_);
lean_dec(v_stop_677_);
v_res_685_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_674_, v_as_675_, v_i_boxed_683_, v_stop_boxed_684_, v_b_678_, v___y_679_, v___y_680_, v___y_681_);
lean_dec_ref(v___y_680_);
lean_dec_ref(v_as_675_);
return v_res_685_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg___boxed(lean_object* v_t_686_, lean_object* v_f_687_, lean_object* v_init_688_, lean_object* v___y_689_, lean_object* v___y_690_, lean_object* v___y_691_, lean_object* v___y_692_){
_start:
{
lean_object* v_res_693_; 
v_res_693_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_686_, v_f_687_, v_init_688_, v___y_689_, v___y_690_, v___y_691_);
lean_dec_ref(v___y_690_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(lean_object* v_t_694_, lean_object* v_f_695_, lean_object* v_init_696_, lean_object* v___y_697_, lean_object* v___y_698_, lean_object* v___y_699_){
_start:
{
switch(lean_obj_tag(v_t_694_))
{
case 0:
{
lean_object* v_tree_701_; lean_object* v___x_702_; 
v_tree_701_ = lean_ctor_get(v_t_694_, 1);
lean_inc_ref(v_tree_701_);
lean_dec_ref_known(v_t_694_, 2);
v___x_702_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_tree_701_, v_f_695_, v_init_696_, v___y_697_, v___y_698_, v___y_699_);
return v___x_702_;
}
case 1:
{
lean_object* v_key_703_; lean_object* v_entry_x3f_704_; lean_object* v_children_705_; lean_object* v_s_707_; lean_object* v___y_708_; lean_object* v___y_709_; lean_object* v___y_710_; 
v_key_703_ = lean_ctor_get(v_t_694_, 0);
lean_inc(v_key_703_);
v_entry_x3f_704_ = lean_ctor_get(v_t_694_, 1);
lean_inc(v_entry_x3f_704_);
v_children_705_ = lean_ctor_get(v_t_694_, 2);
lean_inc_ref(v_children_705_);
lean_dec_ref_known(v_t_694_, 3);
if (lean_obj_tag(v_entry_x3f_704_) == 1)
{
lean_object* v_val_721_; lean_object* v_fst_722_; lean_object* v___x_723_; 
v_val_721_ = lean_ctor_get(v_entry_x3f_704_, 0);
lean_inc(v_val_721_);
lean_dec_ref_known(v_entry_x3f_704_, 1);
v_fst_722_ = lean_ctor_get(v_val_721_, 0);
lean_inc(v_fst_722_);
lean_dec(v_val_721_);
lean_inc_ref(v_f_695_);
lean_inc_ref(v___y_698_);
v___x_723_ = lean_apply_7(v_f_695_, v_init_696_, v_key_703_, v_fst_722_, v___y_697_, v___y_698_, v___y_699_, lean_box(0));
if (lean_obj_tag(v___x_723_) == 0)
{
lean_object* v_a_724_; lean_object* v_fst_725_; 
v_a_724_ = lean_ctor_get(v___x_723_, 0);
lean_inc(v_a_724_);
v_fst_725_ = lean_ctor_get(v_a_724_, 0);
if (lean_obj_tag(v_fst_725_) == 0)
{
lean_dec(v_a_724_);
lean_dec_ref(v_children_705_);
lean_dec_ref(v_f_695_);
return v___x_723_;
}
else
{
lean_object* v_a_726_; lean_object* v_snd_727_; lean_object* v_fst_728_; lean_object* v_snd_729_; 
lean_dec_ref_known(v___x_723_, 1);
v_a_726_ = lean_ctor_get(v_fst_725_, 0);
lean_inc(v_a_726_);
v_snd_727_ = lean_ctor_get(v_a_724_, 1);
lean_inc(v_snd_727_);
lean_dec(v_a_724_);
v_fst_728_ = lean_ctor_get(v_a_726_, 0);
lean_inc(v_fst_728_);
v_snd_729_ = lean_ctor_get(v_a_726_, 1);
lean_inc(v_snd_729_);
lean_dec(v_a_726_);
v_s_707_ = v_fst_728_;
v___y_708_ = v_snd_729_;
v___y_709_ = v___y_698_;
v___y_710_ = v_snd_727_;
goto v___jp_706_;
}
}
else
{
lean_dec_ref(v_children_705_);
lean_dec_ref(v_f_695_);
return v___x_723_;
}
}
else
{
lean_dec(v_entry_x3f_704_);
lean_dec(v_key_703_);
v_s_707_ = v_init_696_;
v___y_708_ = v___y_697_;
v___y_709_ = v___y_698_;
v___y_710_ = v___y_699_;
goto v___jp_706_;
}
v___jp_706_:
{
lean_object* v___x_711_; lean_object* v___x_712_; uint8_t v___x_713_; 
v___x_711_ = lean_unsigned_to_nat(0u);
v___x_712_ = lean_array_get_size(v_children_705_);
v___x_713_ = lean_nat_dec_lt(v___x_711_, v___x_712_);
if (v___x_713_ == 0)
{
lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; 
lean_dec_ref(v_children_705_);
lean_dec_ref(v_f_695_);
v___x_714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_714_, 0, v_s_707_);
lean_ctor_set(v___x_714_, 1, v___y_708_);
v___x_715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_715_, 0, v___x_714_);
v___x_716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_716_, 0, v___x_715_);
lean_ctor_set(v___x_716_, 1, v___y_710_);
v___x_717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_717_, 0, v___x_716_);
return v___x_717_;
}
else
{
size_t v___x_718_; size_t v___x_719_; lean_object* v___x_720_; 
v___x_718_ = ((size_t)0ULL);
v___x_719_ = lean_usize_of_nat(v___x_712_);
v___x_720_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_695_, v_children_705_, v___x_718_, v___x_719_, v_s_707_, v___y_708_, v___y_709_, v___y_710_);
lean_dec_ref(v_children_705_);
return v___x_720_;
}
}
}
default: 
{
lean_object* v_key_730_; lean_object* v_entry_x3f_731_; lean_object* v_children_732_; lean_object* v_s_734_; lean_object* v___y_735_; lean_object* v___y_736_; lean_object* v___y_737_; 
v_key_730_ = lean_ctor_get(v_t_694_, 0);
lean_inc(v_key_730_);
v_entry_x3f_731_ = lean_ctor_get(v_t_694_, 1);
lean_inc(v_entry_x3f_731_);
v_children_732_ = lean_ctor_get(v_t_694_, 2);
lean_inc_ref(v_children_732_);
lean_dec_ref_known(v_t_694_, 3);
if (lean_obj_tag(v_entry_x3f_731_) == 1)
{
lean_object* v_val_749_; lean_object* v_fst_750_; lean_object* v___x_751_; 
v_val_749_ = lean_ctor_get(v_entry_x3f_731_, 0);
lean_inc(v_val_749_);
lean_dec_ref_known(v_entry_x3f_731_, 1);
v_fst_750_ = lean_ctor_get(v_val_749_, 0);
lean_inc(v_fst_750_);
lean_dec(v_val_749_);
lean_inc_ref(v_f_695_);
lean_inc_ref(v___y_698_);
v___x_751_ = lean_apply_7(v_f_695_, v_init_696_, v_key_730_, v_fst_750_, v___y_697_, v___y_698_, v___y_699_, lean_box(0));
if (lean_obj_tag(v___x_751_) == 0)
{
lean_object* v_a_752_; lean_object* v_fst_753_; 
v_a_752_ = lean_ctor_get(v___x_751_, 0);
lean_inc(v_a_752_);
v_fst_753_ = lean_ctor_get(v_a_752_, 0);
if (lean_obj_tag(v_fst_753_) == 0)
{
lean_dec(v_a_752_);
lean_dec_ref(v_children_732_);
lean_dec_ref(v_f_695_);
return v___x_751_;
}
else
{
lean_object* v_a_754_; lean_object* v_snd_755_; lean_object* v_fst_756_; lean_object* v_snd_757_; 
lean_dec_ref_known(v___x_751_, 1);
v_a_754_ = lean_ctor_get(v_fst_753_, 0);
lean_inc(v_a_754_);
v_snd_755_ = lean_ctor_get(v_a_752_, 1);
lean_inc(v_snd_755_);
lean_dec(v_a_752_);
v_fst_756_ = lean_ctor_get(v_a_754_, 0);
lean_inc(v_fst_756_);
v_snd_757_ = lean_ctor_get(v_a_754_, 1);
lean_inc(v_snd_757_);
lean_dec(v_a_754_);
v_s_734_ = v_fst_756_;
v___y_735_ = v_snd_757_;
v___y_736_ = v___y_698_;
v___y_737_ = v_snd_755_;
goto v___jp_733_;
}
}
else
{
lean_dec_ref(v_children_732_);
lean_dec_ref(v_f_695_);
return v___x_751_;
}
}
else
{
lean_dec(v_entry_x3f_731_);
lean_dec(v_key_730_);
v_s_734_ = v_init_696_;
v___y_735_ = v___y_697_;
v___y_736_ = v___y_698_;
v___y_737_ = v___y_699_;
goto v___jp_733_;
}
v___jp_733_:
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; uint8_t v___x_741_; 
v___x_738_ = lean_thunk_get_own(v_children_732_);
lean_dec_ref(v_children_732_);
v___x_739_ = lean_unsigned_to_nat(0u);
v___x_740_ = lean_array_get_size(v___x_738_);
v___x_741_ = lean_nat_dec_lt(v___x_739_, v___x_740_);
if (v___x_741_ == 0)
{
lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; 
lean_dec(v___x_738_);
lean_dec_ref(v_f_695_);
v___x_742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_742_, 0, v_s_734_);
lean_ctor_set(v___x_742_, 1, v___y_735_);
v___x_743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_743_, 0, v___x_742_);
v___x_744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_744_, 0, v___x_743_);
lean_ctor_set(v___x_744_, 1, v___y_737_);
v___x_745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_745_, 0, v___x_744_);
return v___x_745_;
}
else
{
size_t v___x_746_; size_t v___x_747_; lean_object* v___x_748_; 
v___x_746_ = ((size_t)0ULL);
v___x_747_ = lean_usize_of_nat(v___x_740_);
v___x_748_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_695_, v___x_738_, v___x_746_, v___x_747_, v_s_734_, v___y_735_, v___y_736_, v___y_737_);
lean_dec(v___x_738_);
return v___x_748_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(lean_object* v_f_758_, lean_object* v_as_759_, size_t v_i_760_, size_t v_stop_761_, lean_object* v_b_762_, lean_object* v___y_763_, lean_object* v___y_764_, lean_object* v___y_765_){
_start:
{
uint8_t v___x_767_; 
v___x_767_ = lean_usize_dec_eq(v_i_760_, v_stop_761_);
if (v___x_767_ == 0)
{
lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_768_ = lean_array_uget_borrowed(v_as_759_, v_i_760_);
lean_inc_ref(v_f_758_);
lean_inc(v___x_768_);
v___x_769_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v___x_768_, v_f_758_, v_b_762_, v___y_763_, v___y_764_, v___y_765_);
if (lean_obj_tag(v___x_769_) == 0)
{
lean_object* v_a_770_; lean_object* v_fst_771_; 
v_a_770_ = lean_ctor_get(v___x_769_, 0);
v_fst_771_ = lean_ctor_get(v_a_770_, 0);
if (lean_obj_tag(v_fst_771_) == 0)
{
lean_dec_ref(v_f_758_);
return v___x_769_;
}
else
{
lean_object* v_a_772_; lean_object* v_snd_773_; lean_object* v_fst_774_; lean_object* v_snd_775_; size_t v___x_776_; size_t v___x_777_; 
lean_inc(v_a_770_);
lean_dec_ref_known(v___x_769_, 1);
v_a_772_ = lean_ctor_get(v_fst_771_, 0);
lean_inc(v_a_772_);
v_snd_773_ = lean_ctor_get(v_a_770_, 1);
lean_inc(v_snd_773_);
lean_dec(v_a_770_);
v_fst_774_ = lean_ctor_get(v_a_772_, 0);
lean_inc(v_fst_774_);
v_snd_775_ = lean_ctor_get(v_a_772_, 1);
lean_inc(v_snd_775_);
lean_dec(v_a_772_);
v___x_776_ = ((size_t)1ULL);
v___x_777_ = lean_usize_add(v_i_760_, v___x_776_);
v_i_760_ = v___x_777_;
v_b_762_ = v_fst_774_;
v___y_763_ = v_snd_775_;
v___y_765_ = v_snd_773_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_758_);
return v___x_769_;
}
}
else
{
lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; 
lean_dec_ref(v_f_758_);
v___x_779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_779_, 0, v_b_762_);
lean_ctor_set(v___x_779_, 1, v___y_763_);
v___x_780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_780_, 0, v___x_779_);
v___x_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_781_, 0, v___x_780_);
lean_ctor_set(v___x_781_, 1, v___y_765_);
v___x_782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_782_, 0, v___x_781_);
return v___x_782_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg___boxed(lean_object* v_f_783_, lean_object* v_as_784_, lean_object* v_i_785_, lean_object* v_stop_786_, lean_object* v_b_787_, lean_object* v___y_788_, lean_object* v___y_789_, lean_object* v___y_790_, lean_object* v___y_791_){
_start:
{
size_t v_i_boxed_792_; size_t v_stop_boxed_793_; lean_object* v_res_794_; 
v_i_boxed_792_ = lean_unbox_usize(v_i_785_);
lean_dec(v_i_785_);
v_stop_boxed_793_ = lean_unbox_usize(v_stop_786_);
lean_dec(v_stop_786_);
v_res_794_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_783_, v_as_784_, v_i_boxed_792_, v_stop_boxed_793_, v_b_787_, v___y_788_, v___y_789_, v___y_790_);
lean_dec_ref(v___y_789_);
lean_dec_ref(v_as_784_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg___boxed(lean_object* v_t_795_, lean_object* v_f_796_, lean_object* v_init_797_, lean_object* v___y_798_, lean_object* v___y_799_, lean_object* v___y_800_, lean_object* v___y_801_){
_start:
{
lean_object* v_res_802_; 
v_res_802_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_795_, v_f_796_, v_init_797_, v___y_798_, v___y_799_, v___y_800_);
lean_dec_ref(v___y_799_);
return v_res_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(lean_object* v_t_803_, lean_object* v_f_804_, lean_object* v_init_805_, lean_object* v___y_806_, lean_object* v___y_807_, lean_object* v___y_808_){
_start:
{
lean_object* v_tree_810_; lean_object* v___x_811_; 
v_tree_810_ = lean_ctor_get(v_t_803_, 1);
lean_inc_ref(v_tree_810_);
lean_dec_ref(v_t_803_);
v___x_811_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_tree_810_, v_f_804_, v_init_805_, v___y_806_, v___y_807_, v___y_808_);
return v___x_811_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg___boxed(lean_object* v_t_812_, lean_object* v_f_813_, lean_object* v_init_814_, lean_object* v___y_815_, lean_object* v___y_816_, lean_object* v___y_817_, lean_object* v___y_818_){
_start:
{
lean_object* v_res_819_; 
v_res_819_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_812_, v_f_813_, v_init_814_, v___y_815_, v___y_816_, v___y_817_);
lean_dec_ref(v___y_816_);
return v_res_819_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object* v_f_820_, lean_object* v_x_821_, lean_object* v_n_822_, lean_object* v_v_823_, lean_object* v___y_824_, lean_object* v___y_825_, lean_object* v___y_826_){
_start:
{
lean_object* v___x_828_; 
lean_inc_ref(v___y_825_);
v___x_828_ = lean_apply_6(v_f_820_, v_n_822_, v_v_823_, v___y_824_, v___y_825_, v___y_826_, lean_box(0));
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object* v_f_829_, lean_object* v_x_830_, lean_object* v_n_831_, lean_object* v_v_832_, lean_object* v___y_833_, lean_object* v___y_834_, lean_object* v___y_835_, lean_object* v___y_836_){
_start:
{
lean_object* v_res_837_; 
v_res_837_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(v_f_829_, v_x_830_, v_n_831_, v_v_832_, v___y_833_, v___y_834_, v___y_835_);
lean_dec_ref(v___y_834_);
return v_res_837_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object* v_t_838_, lean_object* v_f_839_, lean_object* v___y_840_, lean_object* v___y_841_, lean_object* v___y_842_){
_start:
{
lean_object* v___f_844_; lean_object* v___x_845_; lean_object* v___x_846_; 
v___f_844_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_844_, 0, v_f_839_);
v___x_845_ = lean_box(0);
v___x_846_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_838_, v___f_844_, v___x_845_, v___y_840_, v___y_841_, v___y_842_);
return v___x_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object* v_t_847_, lean_object* v_f_848_, lean_object* v___y_849_, lean_object* v___y_850_, lean_object* v___y_851_, lean_object* v___y_852_){
_start:
{
lean_object* v_res_853_; 
v_res_853_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_847_, v_f_848_, v___y_849_, v___y_850_, v___y_851_);
lean_dec_ref(v___y_850_);
return v_res_853_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(lean_object* v_f_854_, lean_object* v_keys_855_, lean_object* v_vals_856_, lean_object* v_i_857_, lean_object* v_acc_858_, lean_object* v___y_859_, lean_object* v___y_860_, lean_object* v___y_861_){
_start:
{
lean_object* v___x_863_; uint8_t v___x_864_; 
v___x_863_ = lean_array_get_size(v_keys_855_);
v___x_864_ = lean_nat_dec_lt(v_i_857_, v___x_863_);
if (v___x_864_ == 0)
{
lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
lean_dec(v_i_857_);
lean_dec_ref(v_f_854_);
v___x_865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_865_, 0, v_acc_858_);
lean_ctor_set(v___x_865_, 1, v___y_859_);
v___x_866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_866_, 0, v___x_865_);
v___x_867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_867_, 0, v___x_866_);
lean_ctor_set(v___x_867_, 1, v___y_861_);
v___x_868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_868_, 0, v___x_867_);
return v___x_868_;
}
else
{
lean_object* v_k_869_; lean_object* v_v_870_; lean_object* v___x_871_; 
v_k_869_ = lean_array_fget_borrowed(v_keys_855_, v_i_857_);
v_v_870_ = lean_array_fget_borrowed(v_vals_856_, v_i_857_);
lean_inc_ref(v_f_854_);
lean_inc_ref(v___y_860_);
lean_inc(v_v_870_);
lean_inc(v_k_869_);
v___x_871_ = lean_apply_7(v_f_854_, v_acc_858_, v_k_869_, v_v_870_, v___y_859_, v___y_860_, v___y_861_, lean_box(0));
if (lean_obj_tag(v___x_871_) == 0)
{
lean_object* v_a_872_; lean_object* v_fst_873_; 
v_a_872_ = lean_ctor_get(v___x_871_, 0);
lean_inc(v_a_872_);
v_fst_873_ = lean_ctor_get(v_a_872_, 0);
if (lean_obj_tag(v_fst_873_) == 0)
{
lean_dec(v_a_872_);
lean_dec(v_i_857_);
lean_dec_ref(v_f_854_);
return v___x_871_;
}
else
{
lean_object* v_a_874_; lean_object* v_snd_875_; lean_object* v_fst_876_; lean_object* v_snd_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
lean_dec_ref_known(v___x_871_, 1);
v_a_874_ = lean_ctor_get(v_fst_873_, 0);
lean_inc(v_a_874_);
v_snd_875_ = lean_ctor_get(v_a_872_, 1);
lean_inc(v_snd_875_);
lean_dec(v_a_872_);
v_fst_876_ = lean_ctor_get(v_a_874_, 0);
lean_inc(v_fst_876_);
v_snd_877_ = lean_ctor_get(v_a_874_, 1);
lean_inc(v_snd_877_);
lean_dec(v_a_874_);
v___x_878_ = lean_unsigned_to_nat(1u);
v___x_879_ = lean_nat_add(v_i_857_, v___x_878_);
lean_dec(v_i_857_);
v_i_857_ = v___x_879_;
v_acc_858_ = v_fst_876_;
v___y_859_ = v_snd_877_;
v___y_861_ = v_snd_875_;
goto _start;
}
}
else
{
lean_dec(v_i_857_);
lean_dec_ref(v_f_854_);
return v___x_871_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___boxed(lean_object* v_f_881_, lean_object* v_keys_882_, lean_object* v_vals_883_, lean_object* v_i_884_, lean_object* v_acc_885_, lean_object* v___y_886_, lean_object* v___y_887_, lean_object* v___y_888_, lean_object* v___y_889_){
_start:
{
lean_object* v_res_890_; 
v_res_890_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_881_, v_keys_882_, v_vals_883_, v_i_884_, v_acc_885_, v___y_886_, v___y_887_, v___y_888_);
lean_dec_ref(v___y_887_);
lean_dec_ref(v_vals_883_);
lean_dec_ref(v_keys_882_);
return v_res_890_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(lean_object* v_f_891_, lean_object* v_as_892_, size_t v_i_893_, size_t v_stop_894_, lean_object* v_b_895_, lean_object* v___y_896_, lean_object* v___y_897_, lean_object* v___y_898_){
_start:
{
lean_object* v_fst_901_; lean_object* v_snd_902_; lean_object* v_snd_903_; lean_object* v___y_908_; uint8_t v___x_915_; 
v___x_915_ = lean_usize_dec_eq(v_i_893_, v_stop_894_);
if (v___x_915_ == 0)
{
lean_object* v___x_916_; 
v___x_916_ = lean_array_uget_borrowed(v_as_892_, v_i_893_);
switch(lean_obj_tag(v___x_916_))
{
case 0:
{
lean_object* v_key_917_; lean_object* v_val_918_; lean_object* v___x_919_; 
v_key_917_ = lean_ctor_get(v___x_916_, 0);
v_val_918_ = lean_ctor_get(v___x_916_, 1);
lean_inc_ref(v_f_891_);
lean_inc_ref(v___y_897_);
lean_inc(v_val_918_);
lean_inc(v_key_917_);
v___x_919_ = lean_apply_7(v_f_891_, v_b_895_, v_key_917_, v_val_918_, v___y_896_, v___y_897_, v___y_898_, lean_box(0));
v___y_908_ = v___x_919_;
goto v___jp_907_;
}
case 1:
{
lean_object* v_node_920_; lean_object* v___x_921_; 
v_node_920_ = lean_ctor_get(v___x_916_, 0);
lean_inc(v_node_920_);
lean_inc_ref(v_f_891_);
v___x_921_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_891_, v_node_920_, v_b_895_, v___y_896_, v___y_897_, v___y_898_);
v___y_908_ = v___x_921_;
goto v___jp_907_;
}
default: 
{
v_fst_901_ = v_b_895_;
v_snd_902_ = v___y_896_;
v_snd_903_ = v___y_898_;
goto v___jp_900_;
}
}
}
else
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
lean_dec_ref(v_f_891_);
v___x_922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_922_, 0, v_b_895_);
lean_ctor_set(v___x_922_, 1, v___y_896_);
v___x_923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_923_, 0, v___x_922_);
v___x_924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_924_, 0, v___x_923_);
lean_ctor_set(v___x_924_, 1, v___y_898_);
v___x_925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_925_, 0, v___x_924_);
return v___x_925_;
}
v___jp_900_:
{
size_t v___x_904_; size_t v___x_905_; 
v___x_904_ = ((size_t)1ULL);
v___x_905_ = lean_usize_add(v_i_893_, v___x_904_);
v_i_893_ = v___x_905_;
v_b_895_ = v_fst_901_;
v___y_896_ = v_snd_902_;
v___y_898_ = v_snd_903_;
goto _start;
}
v___jp_907_:
{
if (lean_obj_tag(v___y_908_) == 0)
{
lean_object* v_a_909_; lean_object* v_fst_910_; 
v_a_909_ = lean_ctor_get(v___y_908_, 0);
v_fst_910_ = lean_ctor_get(v_a_909_, 0);
if (lean_obj_tag(v_fst_910_) == 0)
{
lean_dec_ref(v_f_891_);
return v___y_908_;
}
else
{
lean_object* v_a_911_; lean_object* v_snd_912_; lean_object* v_fst_913_; lean_object* v_snd_914_; 
lean_inc(v_a_909_);
lean_dec_ref_known(v___y_908_, 1);
v_a_911_ = lean_ctor_get(v_fst_910_, 0);
lean_inc(v_a_911_);
v_snd_912_ = lean_ctor_get(v_a_909_, 1);
lean_inc(v_snd_912_);
lean_dec(v_a_909_);
v_fst_913_ = lean_ctor_get(v_a_911_, 0);
lean_inc(v_fst_913_);
v_snd_914_ = lean_ctor_get(v_a_911_, 1);
lean_inc(v_snd_914_);
lean_dec(v_a_911_);
v_fst_901_ = v_fst_913_;
v_snd_902_ = v_snd_914_;
v_snd_903_ = v_snd_912_;
goto v___jp_900_;
}
}
else
{
lean_dec_ref(v_f_891_);
return v___y_908_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(lean_object* v_f_926_, lean_object* v_x_927_, lean_object* v_x_928_, lean_object* v___y_929_, lean_object* v___y_930_, lean_object* v___y_931_){
_start:
{
if (lean_obj_tag(v_x_927_) == 0)
{
lean_object* v_es_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_949_; 
v_es_933_ = lean_ctor_get(v_x_927_, 0);
v_isSharedCheck_949_ = !lean_is_exclusive(v_x_927_);
if (v_isSharedCheck_949_ == 0)
{
v___x_935_ = v_x_927_;
v_isShared_936_ = v_isSharedCheck_949_;
goto v_resetjp_934_;
}
else
{
lean_inc(v_es_933_);
lean_dec(v_x_927_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_949_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v___x_937_; lean_object* v___x_938_; uint8_t v___x_939_; 
v___x_937_ = lean_unsigned_to_nat(0u);
v___x_938_ = lean_array_get_size(v_es_933_);
v___x_939_ = lean_nat_dec_lt(v___x_937_, v___x_938_);
if (v___x_939_ == 0)
{
lean_object* v___x_940_; lean_object* v___x_942_; 
lean_dec_ref(v_es_933_);
lean_dec_ref(v_f_926_);
v___x_940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_940_, 0, v_x_928_);
lean_ctor_set(v___x_940_, 1, v___y_929_);
if (v_isShared_936_ == 0)
{
lean_ctor_set_tag(v___x_935_, 1);
lean_ctor_set(v___x_935_, 0, v___x_940_);
v___x_942_ = v___x_935_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_945_; 
v_reuseFailAlloc_945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_945_, 0, v___x_940_);
v___x_942_ = v_reuseFailAlloc_945_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
lean_object* v___x_943_; lean_object* v___x_944_; 
v___x_943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_943_, 0, v___x_942_);
lean_ctor_set(v___x_943_, 1, v___y_931_);
v___x_944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_944_, 0, v___x_943_);
return v___x_944_;
}
}
else
{
size_t v___x_946_; size_t v___x_947_; lean_object* v___x_948_; 
lean_del_object(v___x_935_);
v___x_946_ = ((size_t)0ULL);
v___x_947_ = lean_usize_of_nat(v___x_938_);
v___x_948_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_926_, v_es_933_, v___x_946_, v___x_947_, v_x_928_, v___y_929_, v___y_930_, v___y_931_);
lean_dec_ref(v_es_933_);
return v___x_948_;
}
}
}
else
{
lean_object* v_ks_950_; lean_object* v_vs_951_; lean_object* v___x_952_; lean_object* v___x_953_; 
v_ks_950_ = lean_ctor_get(v_x_927_, 0);
lean_inc_ref(v_ks_950_);
v_vs_951_ = lean_ctor_get(v_x_927_, 1);
lean_inc_ref(v_vs_951_);
lean_dec_ref_known(v_x_927_, 2);
v___x_952_ = lean_unsigned_to_nat(0u);
v___x_953_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_926_, v_ks_950_, v_vs_951_, v___x_952_, v_x_928_, v___y_929_, v___y_930_, v___y_931_);
lean_dec_ref(v_vs_951_);
lean_dec_ref(v_ks_950_);
return v___x_953_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg___boxed(lean_object* v_f_954_, lean_object* v_x_955_, lean_object* v_x_956_, lean_object* v___y_957_, lean_object* v___y_958_, lean_object* v___y_959_, lean_object* v___y_960_){
_start:
{
lean_object* v_res_961_; 
v_res_961_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_954_, v_x_955_, v_x_956_, v___y_957_, v___y_958_, v___y_959_);
lean_dec_ref(v___y_958_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg___boxed(lean_object* v_f_962_, lean_object* v_as_963_, lean_object* v_i_964_, lean_object* v_stop_965_, lean_object* v_b_966_, lean_object* v___y_967_, lean_object* v___y_968_, lean_object* v___y_969_, lean_object* v___y_970_){
_start:
{
size_t v_i_boxed_971_; size_t v_stop_boxed_972_; lean_object* v_res_973_; 
v_i_boxed_971_ = lean_unbox_usize(v_i_964_);
lean_dec(v_i_964_);
v_stop_boxed_972_ = lean_unbox_usize(v_stop_965_);
lean_dec(v_stop_965_);
v_res_973_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_962_, v_as_963_, v_i_boxed_971_, v_stop_boxed_972_, v_b_966_, v___y_967_, v___y_968_, v___y_969_);
lean_dec_ref(v___y_968_);
lean_dec_ref(v_as_963_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object* v_f_974_, lean_object* v_x_975_, lean_object* v___y_976_, lean_object* v___y_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_){
_start:
{
lean_object* v___x_982_; 
lean_inc_ref(v___y_979_);
v___x_982_ = lean_apply_6(v_f_974_, v___y_976_, v___y_977_, v___y_978_, v___y_979_, v___y_980_, lean_box(0));
return v___x_982_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_f_983_, lean_object* v_x_984_, lean_object* v___y_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_, lean_object* v___y_989_, lean_object* v___y_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(v_f_983_, v_x_984_, v___y_985_, v___y_986_, v___y_987_, v___y_988_, v___y_989_);
lean_dec_ref(v___y_988_);
return v_res_991_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object* v_map_992_, lean_object* v_f_993_, lean_object* v___y_994_, lean_object* v___y_995_, lean_object* v___y_996_){
_start:
{
lean_object* v___f_998_; lean_object* v___x_999_; lean_object* v___x_1000_; 
v___f_998_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_998_, 0, v_f_993_);
v___x_999_ = lean_box(0);
v___x_1000_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v___f_998_, v_map_992_, v___x_999_, v___y_994_, v___y_995_, v___y_996_);
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object* v_map_1001_, lean_object* v_f_1002_, lean_object* v___y_1003_, lean_object* v___y_1004_, lean_object* v___y_1005_, lean_object* v___y_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1001_, v_f_1002_, v___y_1003_, v___y_1004_, v___y_1005_);
lean_dec_ref(v___y_1004_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object* v_map_1008_, lean_object* v_f_1009_, lean_object* v___y_1010_, lean_object* v___y_1011_, lean_object* v___y_1012_){
_start:
{
lean_object* v_map_u2081_1014_; lean_object* v_map_u2082_1015_; lean_object* v___x_1016_; 
v_map_u2081_1014_ = lean_ctor_get(v_map_1008_, 0);
lean_inc_ref(v_map_u2081_1014_);
v_map_u2082_1015_ = lean_ctor_get(v_map_1008_, 1);
lean_inc_ref(v_map_u2082_1015_);
lean_dec_ref(v_map_1008_);
lean_inc_ref(v_f_1009_);
v___x_1016_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_map_u2081_1014_, v_f_1009_, v___y_1010_, v___y_1011_, v___y_1012_);
if (lean_obj_tag(v___x_1016_) == 0)
{
lean_object* v_a_1017_; lean_object* v_fst_1018_; 
v_a_1017_ = lean_ctor_get(v___x_1016_, 0);
v_fst_1018_ = lean_ctor_get(v_a_1017_, 0);
if (lean_obj_tag(v_fst_1018_) == 0)
{
lean_dec_ref(v_map_u2082_1015_);
lean_dec_ref(v_f_1009_);
return v___x_1016_;
}
else
{
lean_object* v_a_1019_; lean_object* v_snd_1020_; lean_object* v_snd_1021_; lean_object* v___x_1022_; 
lean_inc(v_a_1017_);
lean_dec_ref_known(v___x_1016_, 1);
v_a_1019_ = lean_ctor_get(v_fst_1018_, 0);
lean_inc(v_a_1019_);
v_snd_1020_ = lean_ctor_get(v_a_1017_, 1);
lean_inc(v_snd_1020_);
lean_dec(v_a_1017_);
v_snd_1021_ = lean_ctor_get(v_a_1019_, 1);
lean_inc(v_snd_1021_);
lean_dec(v_a_1019_);
v___x_1022_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_u2082_1015_, v_f_1009_, v_snd_1021_, v___y_1011_, v_snd_1020_);
return v___x_1022_;
}
}
else
{
lean_dec_ref(v_map_u2082_1015_);
lean_dec_ref(v_f_1009_);
return v___x_1016_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object* v_map_1023_, lean_object* v_f_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_, lean_object* v___y_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v_map_1023_, v_f_1024_, v___y_1025_, v___y_1026_, v___y_1027_);
lean_dec_ref(v___y_1026_);
return v_res_1029_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object* v_x_1031_){
_start:
{
if (lean_obj_tag(v_x_1031_) == 0)
{
uint8_t v___x_1032_; 
v___x_1032_ = 0;
return v___x_1032_;
}
else
{
lean_object* v_head_1033_; lean_object* v_tail_1034_; lean_object* v___x_1035_; uint8_t v___x_1036_; 
v_head_1033_ = lean_ctor_get(v_x_1031_, 0);
v_tail_1034_ = lean_ctor_get(v_x_1031_, 1);
v___x_1035_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__1___closed__0));
v___x_1036_ = lean_string_dec_eq(v_head_1033_, v___x_1035_);
if (v___x_1036_ == 0)
{
v_x_1031_ = v_tail_1034_;
goto _start;
}
else
{
return v___x_1036_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object* v_x_1038_){
_start:
{
uint8_t v_res_1039_; lean_object* v_r_1040_; 
v_res_1039_ = l_List_any___at___00LeanExport_initState_spec__1(v_x_1038_);
lean_dec(v_x_1038_);
v_r_1040_ = lean_box(v_res_1039_);
return v_r_1040_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object* v_env_1042_, lean_object* v_cliOptions_1043_, lean_object* v_a_1044_, lean_object* v_a_1045_){
_start:
{
lean_object* v_fst_1048_; lean_object* v_snd_1049_; lean_object* v___f_1069_; lean_object* v_recursorMap_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; 
v___f_1069_ = ((lean_object*)(l_LeanExport_initState___closed__0));
v_recursorMap_1070_ = lean_box(1);
v___x_1071_ = l_Lean_Environment_constants(v_env_1042_);
v___x_1072_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v___x_1071_, v___f_1069_, v_recursorMap_1070_, v_a_1044_, v_a_1045_);
if (lean_obj_tag(v___x_1072_) == 0)
{
lean_object* v_a_1073_; lean_object* v_fst_1074_; 
v_a_1073_ = lean_ctor_get(v___x_1072_, 0);
lean_inc(v_a_1073_);
lean_dec_ref_known(v___x_1072_, 1);
v_fst_1074_ = lean_ctor_get(v_a_1073_, 0);
if (lean_obj_tag(v_fst_1074_) == 0)
{
lean_object* v_snd_1075_; lean_object* v_a_1076_; 
lean_inc_ref(v_fst_1074_);
v_snd_1075_ = lean_ctor_get(v_a_1073_, 1);
lean_inc(v_snd_1075_);
lean_dec(v_a_1073_);
v_a_1076_ = lean_ctor_get(v_fst_1074_, 0);
lean_inc(v_a_1076_);
lean_dec_ref_known(v_fst_1074_, 1);
v_fst_1048_ = v_a_1076_;
v_snd_1049_ = v_snd_1075_;
goto v___jp_1047_;
}
else
{
lean_object* v_a_1077_; lean_object* v_snd_1078_; lean_object* v_snd_1079_; 
v_a_1077_ = lean_ctor_get(v_fst_1074_, 0);
lean_inc(v_a_1077_);
v_snd_1078_ = lean_ctor_get(v_a_1073_, 1);
lean_inc(v_snd_1078_);
lean_dec(v_a_1073_);
v_snd_1079_ = lean_ctor_get(v_a_1077_, 1);
lean_inc(v_snd_1079_);
lean_dec(v_a_1077_);
v_fst_1048_ = v_snd_1079_;
v_snd_1049_ = v_snd_1078_;
goto v___jp_1047_;
}
}
else
{
lean_object* v_a_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1087_; 
v_a_1080_ = lean_ctor_get(v___x_1072_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1072_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1082_ = v___x_1072_;
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_a_1080_);
lean_dec(v___x_1072_);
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
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 1, 0);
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
v___jp_1047_:
{
lean_object* v_visitedNames_1050_; lean_object* v_visitedLevels_1051_; lean_object* v_visitedExprs_1052_; lean_object* v_visitedConstants_1053_; lean_object* v_noMDataExprs_1054_; lean_object* v___x_1056_; uint8_t v_isShared_1057_; uint8_t v_isSharedCheck_1067_; 
v_visitedNames_1050_ = lean_ctor_get(v_snd_1049_, 0);
v_visitedLevels_1051_ = lean_ctor_get(v_snd_1049_, 1);
v_visitedExprs_1052_ = lean_ctor_get(v_snd_1049_, 2);
v_visitedConstants_1053_ = lean_ctor_get(v_snd_1049_, 3);
v_noMDataExprs_1054_ = lean_ctor_get(v_snd_1049_, 4);
v_isSharedCheck_1067_ = !lean_is_exclusive(v_snd_1049_);
if (v_isSharedCheck_1067_ == 0)
{
lean_object* v_unused_1068_; 
v_unused_1068_ = lean_ctor_get(v_snd_1049_, 5);
lean_dec(v_unused_1068_);
v___x_1056_ = v_snd_1049_;
v_isShared_1057_ = v_isSharedCheck_1067_;
goto v_resetjp_1055_;
}
else
{
lean_inc(v_noMDataExprs_1054_);
lean_inc(v_visitedConstants_1053_);
lean_inc(v_visitedExprs_1052_);
lean_inc(v_visitedLevels_1051_);
lean_inc(v_visitedNames_1050_);
lean_dec(v_snd_1049_);
v___x_1056_ = lean_box(0);
v_isShared_1057_ = v_isSharedCheck_1067_;
goto v_resetjp_1055_;
}
v_resetjp_1055_:
{
lean_object* v___x_1058_; uint8_t v___x_1059_; uint8_t v___x_1060_; uint8_t v___x_1061_; lean_object* v___x_1063_; 
v___x_1058_ = lean_box(0);
v___x_1059_ = l_List_any___at___00LeanExport_initState_spec__0(v_cliOptions_1043_);
v___x_1060_ = l_List_any___at___00LeanExport_initState_spec__1(v_cliOptions_1043_);
v___x_1061_ = l_List_any___at___00LeanExport_initState_spec__2(v_cliOptions_1043_);
if (v_isShared_1057_ == 0)
{
lean_ctor_set(v___x_1056_, 5, v_fst_1048_);
v___x_1063_ = v___x_1056_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_visitedNames_1050_);
lean_ctor_set(v_reuseFailAlloc_1066_, 1, v_visitedLevels_1051_);
lean_ctor_set(v_reuseFailAlloc_1066_, 2, v_visitedExprs_1052_);
lean_ctor_set(v_reuseFailAlloc_1066_, 3, v_visitedConstants_1053_);
lean_ctor_set(v_reuseFailAlloc_1066_, 4, v_noMDataExprs_1054_);
lean_ctor_set(v_reuseFailAlloc_1066_, 5, v_fst_1048_);
v___x_1063_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; 
lean_ctor_set_uint8(v___x_1063_, sizeof(void*)*6, v___x_1059_);
lean_ctor_set_uint8(v___x_1063_, sizeof(void*)*6 + 1, v___x_1060_);
lean_ctor_set_uint8(v___x_1063_, sizeof(void*)*6 + 2, v___x_1061_);
v___x_1064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1064_, 0, v___x_1058_);
lean_ctor_set(v___x_1064_, 1, v___x_1063_);
v___x_1065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1065_, 0, v___x_1064_);
return v___x_1065_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object* v_env_1088_, lean_object* v_cliOptions_1089_, lean_object* v_a_1090_, lean_object* v_a_1091_, lean_object* v_a_1092_){
_start:
{
lean_object* v_res_1093_; 
v_res_1093_ = l_LeanExport_initState(v_env_1088_, v_cliOptions_1089_, v_a_1090_, v_a_1091_);
lean_dec_ref(v_a_1090_);
lean_dec(v_cliOptions_1089_);
return v_res_1093_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object* v_val_1094_, lean_object* v_k_1095_, lean_object* v_t_1096_, lean_object* v_hl_1097_){
_start:
{
lean_object* v___x_1098_; 
v___x_1098_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_1094_, v_k_1095_, v_t_1096_);
return v___x_1098_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object* v_val_1099_, lean_object* v_as_1100_, lean_object* v_as_x27_1101_, lean_object* v_b_1102_, lean_object* v_a_1103_, lean_object* v___y_1104_, lean_object* v___y_1105_){
_start:
{
lean_object* v___x_1107_; 
v___x_1107_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_1099_, v_as_x27_1101_, v_b_1102_, v___y_1105_);
return v___x_1107_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object* v_val_1108_, lean_object* v_as_1109_, lean_object* v_as_x27_1110_, lean_object* v_b_1111_, lean_object* v_a_1112_, lean_object* v___y_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_){
_start:
{
lean_object* v_res_1116_; 
v_res_1116_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(v_val_1108_, v_as_1109_, v_as_x27_1110_, v_b_1111_, v_a_1112_, v___y_1113_, v___y_1114_);
lean_dec_ref(v___y_1113_);
lean_dec(v_as_x27_1110_);
lean_dec(v_as_1109_);
return v_res_1116_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object* v_00_u03b1_1117_, lean_object* v_t_1118_, lean_object* v_f_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_, lean_object* v___y_1122_){
_start:
{
lean_object* v___x_1124_; 
v___x_1124_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_1118_, v_f_1119_, v___y_1120_, v___y_1121_, v___y_1122_);
return v___x_1124_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object* v_00_u03b1_1125_, lean_object* v_t_1126_, lean_object* v_f_1127_, lean_object* v___y_1128_, lean_object* v___y_1129_, lean_object* v___y_1130_, lean_object* v___y_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(v_00_u03b1_1125_, v_t_1126_, v_f_1127_, v___y_1128_, v___y_1129_, v___y_1130_);
lean_dec_ref(v___y_1129_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object* v_00_u03b2_1133_, lean_object* v_map_1134_, lean_object* v_f_1135_, lean_object* v___y_1136_, lean_object* v___y_1137_, lean_object* v___y_1138_){
_start:
{
lean_object* v___x_1140_; 
v___x_1140_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1134_, v_f_1135_, v___y_1136_, v___y_1137_, v___y_1138_);
return v___x_1140_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object* v_00_u03b2_1141_, lean_object* v_map_1142_, lean_object* v_f_1143_, lean_object* v___y_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_){
_start:
{
lean_object* v_res_1148_; 
v_res_1148_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(v_00_u03b2_1141_, v_map_1142_, v_f_1143_, v___y_1144_, v___y_1145_, v___y_1146_);
lean_dec_ref(v___y_1145_);
return v_res_1148_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(lean_object* v_00_u03b1_1149_, lean_object* v_00_u03c3_1150_, lean_object* v_t_1151_, lean_object* v_f_1152_, lean_object* v_init_1153_, lean_object* v___y_1154_, lean_object* v___y_1155_, lean_object* v___y_1156_){
_start:
{
lean_object* v___x_1158_; 
v___x_1158_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_1151_, v_f_1152_, v_init_1153_, v___y_1154_, v___y_1155_, v___y_1156_);
return v___x_1158_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___boxed(lean_object* v_00_u03b1_1159_, lean_object* v_00_u03c3_1160_, lean_object* v_t_1161_, lean_object* v_f_1162_, lean_object* v_init_1163_, lean_object* v___y_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_){
_start:
{
lean_object* v_res_1168_; 
v_res_1168_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(v_00_u03b1_1159_, v_00_u03c3_1160_, v_t_1161_, v_f_1162_, v_init_1163_, v___y_1164_, v___y_1165_, v___y_1166_);
lean_dec_ref(v___y_1165_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(lean_object* v_map_1169_, lean_object* v_f_1170_, lean_object* v_init_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_){
_start:
{
lean_object* v___x_1176_; 
v___x_1176_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1170_, v_map_1169_, v_init_1171_, v___y_1172_, v___y_1173_, v___y_1174_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg___boxed(lean_object* v_map_1177_, lean_object* v_f_1178_, lean_object* v_init_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_){
_start:
{
lean_object* v_res_1184_; 
v_res_1184_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(v_map_1177_, v_f_1178_, v_init_1179_, v___y_1180_, v___y_1181_, v___y_1182_);
lean_dec_ref(v___y_1181_);
return v_res_1184_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(lean_object* v_00_u03c3_1185_, lean_object* v_00_u03b2_1186_, lean_object* v_map_1187_, lean_object* v_f_1188_, lean_object* v_init_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_){
_start:
{
lean_object* v___x_1194_; 
v___x_1194_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1188_, v_map_1187_, v_init_1189_, v___y_1190_, v___y_1191_, v___y_1192_);
return v___x_1194_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___boxed(lean_object* v_00_u03c3_1195_, lean_object* v_00_u03b2_1196_, lean_object* v_map_1197_, lean_object* v_f_1198_, lean_object* v_init_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_){
_start:
{
lean_object* v_res_1204_; 
v_res_1204_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(v_00_u03c3_1195_, v_00_u03b2_1196_, v_map_1197_, v_f_1198_, v_init_1199_, v___y_1200_, v___y_1201_, v___y_1202_);
lean_dec_ref(v___y_1201_);
return v_res_1204_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(lean_object* v_00_u03b1_1205_, lean_object* v_00_u03c3_1206_, lean_object* v_t_1207_, lean_object* v_f_1208_, lean_object* v_init_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_){
_start:
{
lean_object* v___x_1214_; 
v___x_1214_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_1207_, v_f_1208_, v_init_1209_, v___y_1210_, v___y_1211_, v___y_1212_);
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___boxed(lean_object* v_00_u03b1_1215_, lean_object* v_00_u03c3_1216_, lean_object* v_t_1217_, lean_object* v_f_1218_, lean_object* v_init_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_){
_start:
{
lean_object* v_res_1224_; 
v_res_1224_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(v_00_u03b1_1215_, v_00_u03c3_1216_, v_t_1217_, v_f_1218_, v_init_1219_, v___y_1220_, v___y_1221_, v___y_1222_);
lean_dec_ref(v___y_1221_);
return v_res_1224_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(lean_object* v_00_u03c3_1225_, lean_object* v_00_u03b1_1226_, lean_object* v_00_u03b2_1227_, lean_object* v_f_1228_, lean_object* v_x_1229_, lean_object* v_x_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_){
_start:
{
lean_object* v___x_1235_; 
v___x_1235_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1228_, v_x_1229_, v_x_1230_, v___y_1231_, v___y_1232_, v___y_1233_);
return v___x_1235_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___boxed(lean_object* v_00_u03c3_1236_, lean_object* v_00_u03b1_1237_, lean_object* v_00_u03b2_1238_, lean_object* v_f_1239_, lean_object* v_x_1240_, lean_object* v_x_1241_, lean_object* v___y_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_, lean_object* v___y_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(v_00_u03c3_1236_, v_00_u03b1_1237_, v_00_u03b2_1238_, v_f_1239_, v_x_1240_, v_x_1241_, v___y_1242_, v___y_1243_, v___y_1244_);
lean_dec_ref(v___y_1243_);
return v_res_1246_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(lean_object* v_00_u03b1_1247_, lean_object* v_00_u03c3_1248_, lean_object* v_t_1249_, lean_object* v_f_1250_, lean_object* v_init_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_){
_start:
{
lean_object* v___x_1256_; 
v___x_1256_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_1249_, v_f_1250_, v_init_1251_, v___y_1252_, v___y_1253_, v___y_1254_);
return v___x_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___boxed(lean_object* v_00_u03b1_1257_, lean_object* v_00_u03c3_1258_, lean_object* v_t_1259_, lean_object* v_f_1260_, lean_object* v_init_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_){
_start:
{
lean_object* v_res_1266_; 
v_res_1266_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(v_00_u03b1_1257_, v_00_u03c3_1258_, v_t_1259_, v_f_1260_, v_init_1261_, v___y_1262_, v___y_1263_, v___y_1264_);
lean_dec_ref(v___y_1263_);
return v_res_1266_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(lean_object* v_00_u03b1_1267_, lean_object* v_00_u03c3_1268_, lean_object* v_f_1269_, lean_object* v_as_1270_, size_t v_i_1271_, size_t v_stop_1272_, lean_object* v_b_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_){
_start:
{
lean_object* v___x_1278_; 
v___x_1278_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_1269_, v_as_1270_, v_i_1271_, v_stop_1272_, v_b_1273_, v___y_1274_, v___y_1275_, v___y_1276_);
return v___x_1278_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___boxed(lean_object* v_00_u03b1_1279_, lean_object* v_00_u03c3_1280_, lean_object* v_f_1281_, lean_object* v_as_1282_, lean_object* v_i_1283_, lean_object* v_stop_1284_, lean_object* v_b_1285_, lean_object* v___y_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_){
_start:
{
size_t v_i_boxed_1290_; size_t v_stop_boxed_1291_; lean_object* v_res_1292_; 
v_i_boxed_1290_ = lean_unbox_usize(v_i_1283_);
lean_dec(v_i_1283_);
v_stop_boxed_1291_ = lean_unbox_usize(v_stop_1284_);
lean_dec(v_stop_1284_);
v_res_1292_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(v_00_u03b1_1279_, v_00_u03c3_1280_, v_f_1281_, v_as_1282_, v_i_boxed_1290_, v_stop_boxed_1291_, v_b_1285_, v___y_1286_, v___y_1287_, v___y_1288_);
lean_dec_ref(v___y_1287_);
lean_dec_ref(v_as_1282_);
return v_res_1292_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(lean_object* v_00_u03b1_1293_, lean_object* v_00_u03b2_1294_, lean_object* v_00_u03c3_1295_, lean_object* v_f_1296_, lean_object* v_as_1297_, size_t v_i_1298_, size_t v_stop_1299_, lean_object* v_b_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_){
_start:
{
lean_object* v___x_1305_; 
v___x_1305_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1296_, v_as_1297_, v_i_1298_, v_stop_1299_, v_b_1300_, v___y_1301_, v___y_1302_, v___y_1303_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___boxed(lean_object* v_00_u03b1_1306_, lean_object* v_00_u03b2_1307_, lean_object* v_00_u03c3_1308_, lean_object* v_f_1309_, lean_object* v_as_1310_, lean_object* v_i_1311_, lean_object* v_stop_1312_, lean_object* v_b_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_){
_start:
{
size_t v_i_boxed_1318_; size_t v_stop_boxed_1319_; lean_object* v_res_1320_; 
v_i_boxed_1318_ = lean_unbox_usize(v_i_1311_);
lean_dec(v_i_1311_);
v_stop_boxed_1319_ = lean_unbox_usize(v_stop_1312_);
lean_dec(v_stop_1312_);
v_res_1320_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(v_00_u03b1_1306_, v_00_u03b2_1307_, v_00_u03c3_1308_, v_f_1309_, v_as_1310_, v_i_boxed_1318_, v_stop_boxed_1319_, v_b_1313_, v___y_1314_, v___y_1315_, v___y_1316_);
lean_dec_ref(v___y_1315_);
lean_dec_ref(v_as_1310_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(lean_object* v_00_u03c3_1321_, lean_object* v_00_u03b1_1322_, lean_object* v_00_u03b2_1323_, lean_object* v_f_1324_, lean_object* v_keys_1325_, lean_object* v_vals_1326_, lean_object* v_heq_1327_, lean_object* v_i_1328_, lean_object* v_acc_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_){
_start:
{
lean_object* v___x_1334_; 
v___x_1334_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_1324_, v_keys_1325_, v_vals_1326_, v_i_1328_, v_acc_1329_, v___y_1330_, v___y_1331_, v___y_1332_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___boxed(lean_object* v_00_u03c3_1335_, lean_object* v_00_u03b1_1336_, lean_object* v_00_u03b2_1337_, lean_object* v_f_1338_, lean_object* v_keys_1339_, lean_object* v_vals_1340_, lean_object* v_heq_1341_, lean_object* v_i_1342_, lean_object* v_acc_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(v_00_u03c3_1335_, v_00_u03b1_1336_, v_00_u03b2_1337_, v_f_1338_, v_keys_1339_, v_vals_1340_, v_heq_1341_, v_i_1342_, v_acc_1343_, v___y_1344_, v___y_1345_, v___y_1346_);
lean_dec_ref(v___y_1345_);
lean_dec_ref(v_vals_1340_);
lean_dec_ref(v_keys_1339_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(lean_object* v_00_u03b1_1349_, lean_object* v_00_u03c3_1350_, lean_object* v_f_1351_, lean_object* v_as_1352_, size_t v_i_1353_, size_t v_stop_1354_, lean_object* v_b_1355_, lean_object* v___y_1356_, lean_object* v___y_1357_, lean_object* v___y_1358_){
_start:
{
lean_object* v___x_1360_; 
v___x_1360_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_1351_, v_as_1352_, v_i_1353_, v_stop_1354_, v_b_1355_, v___y_1356_, v___y_1357_, v___y_1358_);
return v___x_1360_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___boxed(lean_object* v_00_u03b1_1361_, lean_object* v_00_u03c3_1362_, lean_object* v_f_1363_, lean_object* v_as_1364_, lean_object* v_i_1365_, lean_object* v_stop_1366_, lean_object* v_b_1367_, lean_object* v___y_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_, lean_object* v___y_1371_){
_start:
{
size_t v_i_boxed_1372_; size_t v_stop_boxed_1373_; lean_object* v_res_1374_; 
v_i_boxed_1372_ = lean_unbox_usize(v_i_1365_);
lean_dec(v_i_1365_);
v_stop_boxed_1373_ = lean_unbox_usize(v_stop_1366_);
lean_dec(v_stop_1366_);
v_res_1374_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(v_00_u03b1_1361_, v_00_u03c3_1362_, v_f_1363_, v_as_1364_, v_i_boxed_1372_, v_stop_boxed_1373_, v_b_1367_, v___y_1368_, v___y_1369_, v___y_1370_);
lean_dec_ref(v___y_1369_);
lean_dec_ref(v_as_1364_);
return v_res_1374_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object* v_inst_1376_, lean_object* v_inst_1377_, lean_object* v_x_1378_, lean_object* v_namespaced_1379_, lean_object* v_getM_1380_, lean_object* v_setM_1381_, lean_object* v_rec_1382_, lean_object* v_a_1383_, lean_object* v_a_1384_){
_start:
{
lean_object* v___x_1386_; lean_object* v___x_1387_; 
lean_inc_ref(v_getM_1380_);
lean_inc_ref(v_a_1384_);
v___x_1386_ = lean_apply_1(v_getM_1380_, v_a_1384_);
lean_inc(v_x_1378_);
lean_inc_ref(v_inst_1376_);
lean_inc_ref(v_inst_1377_);
v___x_1387_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1377_, v_inst_1376_, v___x_1386_, v_x_1378_);
lean_dec_ref(v___x_1386_);
if (lean_obj_tag(v___x_1387_) == 1)
{
lean_object* v_val_1388_; lean_object* v___x_1390_; uint8_t v_isShared_1391_; uint8_t v_isSharedCheck_1396_; 
lean_dec_ref(v_rec_1382_);
lean_dec_ref(v_setM_1381_);
lean_dec_ref(v_getM_1380_);
lean_dec_ref(v_namespaced_1379_);
lean_dec(v_x_1378_);
lean_dec_ref(v_inst_1377_);
lean_dec_ref(v_inst_1376_);
v_val_1388_ = lean_ctor_get(v___x_1387_, 0);
v_isSharedCheck_1396_ = !lean_is_exclusive(v___x_1387_);
if (v_isSharedCheck_1396_ == 0)
{
v___x_1390_ = v___x_1387_;
v_isShared_1391_ = v_isSharedCheck_1396_;
goto v_resetjp_1389_;
}
else
{
lean_inc(v_val_1388_);
lean_dec(v___x_1387_);
v___x_1390_ = lean_box(0);
v_isShared_1391_ = v_isSharedCheck_1396_;
goto v_resetjp_1389_;
}
v_resetjp_1389_:
{
lean_object* v___x_1392_; lean_object* v___x_1394_; 
v___x_1392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1392_, 0, v_val_1388_);
lean_ctor_set(v___x_1392_, 1, v_a_1384_);
if (v_isShared_1391_ == 0)
{
lean_ctor_set_tag(v___x_1390_, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1392_);
v___x_1394_ = v___x_1390_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1395_; 
v_reuseFailAlloc_1395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1395_, 0, v___x_1392_);
v___x_1394_ = v_reuseFailAlloc_1395_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
return v___x_1394_;
}
}
}
else
{
lean_object* v___f_1397_; lean_object* v___x_1398_; 
lean_dec(v___x_1387_);
v___f_1397_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0));
lean_inc_ref(v_a_1383_);
v___x_1398_ = lean_apply_3(v_rec_1382_, v_a_1383_, v_a_1384_, lean_box(0));
if (lean_obj_tag(v___x_1398_) == 0)
{
lean_object* v_a_1399_; lean_object* v_fst_1400_; lean_object* v_snd_1401_; lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1433_; 
v_a_1399_ = lean_ctor_get(v___x_1398_, 0);
lean_inc(v_a_1399_);
lean_dec_ref_known(v___x_1398_, 1);
v_fst_1400_ = lean_ctor_get(v_a_1399_, 0);
v_snd_1401_ = lean_ctor_get(v_a_1399_, 1);
v_isSharedCheck_1433_ = !lean_is_exclusive(v_a_1399_);
if (v_isSharedCheck_1433_ == 0)
{
v___x_1403_ = v_a_1399_;
v_isShared_1404_ = v_isSharedCheck_1433_;
goto v_resetjp_1402_;
}
else
{
lean_inc(v_snd_1401_);
lean_inc(v_fst_1400_);
lean_dec(v_a_1399_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1433_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
lean_object* v___x_1405_; lean_object* v_size_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; 
lean_inc(v_snd_1401_);
v___x_1405_ = lean_apply_1(v_getM_1380_, v_snd_1401_);
v_size_1406_ = lean_ctor_get(v___x_1405_, 0);
lean_inc_n(v_size_1406_, 2);
v___x_1407_ = l_Lean_JsonNumber_fromNat(v_size_1406_);
v___x_1408_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1408_, 0, v___x_1407_);
v___x_1409_ = l_Lean_Json_setObjVal_x21(v_fst_1400_, v_namespaced_1379_, v___x_1408_);
v___x_1410_ = l_Lean_Json_compress(v___x_1409_);
v___x_1411_ = l_IO_println___redArg(v___f_1397_, v___x_1410_);
if (lean_obj_tag(v___x_1411_) == 0)
{
lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1423_; 
v_isSharedCheck_1423_ = !lean_is_exclusive(v___x_1411_);
if (v_isSharedCheck_1423_ == 0)
{
lean_object* v_unused_1424_; 
v_unused_1424_ = lean_ctor_get(v___x_1411_, 0);
lean_dec(v_unused_1424_);
v___x_1413_ = v___x_1411_;
v_isShared_1414_ = v_isSharedCheck_1423_;
goto v_resetjp_1412_;
}
else
{
lean_dec(v___x_1411_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1423_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1418_; 
lean_inc(v_size_1406_);
v___x_1415_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1377_, v_inst_1376_, v___x_1405_, v_x_1378_, v_size_1406_);
v___x_1416_ = lean_apply_2(v_setM_1381_, v_snd_1401_, v___x_1415_);
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 1, v___x_1416_);
lean_ctor_set(v___x_1403_, 0, v_size_1406_);
v___x_1418_ = v___x_1403_;
goto v_reusejp_1417_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v_size_1406_);
lean_ctor_set(v_reuseFailAlloc_1422_, 1, v___x_1416_);
v___x_1418_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1417_;
}
v_reusejp_1417_:
{
lean_object* v___x_1420_; 
if (v_isShared_1414_ == 0)
{
lean_ctor_set(v___x_1413_, 0, v___x_1418_);
v___x_1420_ = v___x_1413_;
goto v_reusejp_1419_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v___x_1418_);
v___x_1420_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1419_;
}
v_reusejp_1419_:
{
return v___x_1420_;
}
}
}
}
else
{
lean_object* v_a_1425_; lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1432_; 
lean_dec(v_size_1406_);
lean_dec_ref(v___x_1405_);
lean_del_object(v___x_1403_);
lean_dec(v_snd_1401_);
lean_dec_ref(v_setM_1381_);
lean_dec(v_x_1378_);
lean_dec_ref(v_inst_1377_);
lean_dec_ref(v_inst_1376_);
v_a_1425_ = lean_ctor_get(v___x_1411_, 0);
v_isSharedCheck_1432_ = !lean_is_exclusive(v___x_1411_);
if (v_isSharedCheck_1432_ == 0)
{
v___x_1427_ = v___x_1411_;
v_isShared_1428_ = v_isSharedCheck_1432_;
goto v_resetjp_1426_;
}
else
{
lean_inc(v_a_1425_);
lean_dec(v___x_1411_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1432_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
lean_object* v___x_1430_; 
if (v_isShared_1428_ == 0)
{
v___x_1430_ = v___x_1427_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_a_1425_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
return v___x_1430_;
}
}
}
}
}
else
{
lean_object* v_a_1434_; lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1441_; 
lean_dec_ref(v_setM_1381_);
lean_dec_ref(v_getM_1380_);
lean_dec_ref(v_namespaced_1379_);
lean_dec(v_x_1378_);
lean_dec_ref(v_inst_1377_);
lean_dec_ref(v_inst_1376_);
v_a_1434_ = lean_ctor_get(v___x_1398_, 0);
v_isSharedCheck_1441_ = !lean_is_exclusive(v___x_1398_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1436_ = v___x_1398_;
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
else
{
lean_inc(v_a_1434_);
lean_dec(v___x_1398_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1441_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v___x_1439_; 
if (v_isShared_1437_ == 0)
{
v___x_1439_ = v___x_1436_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v_a_1434_);
v___x_1439_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
return v___x_1439_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object* v_inst_1442_, lean_object* v_inst_1443_, lean_object* v_x_1444_, lean_object* v_namespaced_1445_, lean_object* v_getM_1446_, lean_object* v_setM_1447_, lean_object* v_rec_1448_, lean_object* v_a_1449_, lean_object* v_a_1450_, lean_object* v_a_1451_){
_start:
{
lean_object* v_res_1452_; 
v_res_1452_ = l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(v_inst_1442_, v_inst_1443_, v_x_1444_, v_namespaced_1445_, v_getM_1446_, v_setM_1447_, v_rec_1448_, v_a_1449_, v_a_1450_);
lean_dec_ref(v_a_1449_);
return v_res_1452_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object* v_00_u03b1_1453_, lean_object* v_inst_1454_, lean_object* v_inst_1455_, lean_object* v_x_1456_, lean_object* v_namespaced_1457_, lean_object* v_getM_1458_, lean_object* v_setM_1459_, lean_object* v_rec_1460_, lean_object* v_a_1461_, lean_object* v_a_1462_){
_start:
{
lean_object* v___x_1464_; lean_object* v___x_1465_; 
lean_inc_ref(v_getM_1458_);
lean_inc_ref(v_a_1462_);
v___x_1464_ = lean_apply_1(v_getM_1458_, v_a_1462_);
lean_inc(v_x_1456_);
lean_inc_ref(v_inst_1454_);
lean_inc_ref(v_inst_1455_);
v___x_1465_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1455_, v_inst_1454_, v___x_1464_, v_x_1456_);
lean_dec_ref(v___x_1464_);
if (lean_obj_tag(v___x_1465_) == 1)
{
lean_object* v_val_1466_; lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1474_; 
lean_dec_ref(v_rec_1460_);
lean_dec_ref(v_setM_1459_);
lean_dec_ref(v_getM_1458_);
lean_dec_ref(v_namespaced_1457_);
lean_dec(v_x_1456_);
lean_dec_ref(v_inst_1455_);
lean_dec_ref(v_inst_1454_);
v_val_1466_ = lean_ctor_get(v___x_1465_, 0);
v_isSharedCheck_1474_ = !lean_is_exclusive(v___x_1465_);
if (v_isSharedCheck_1474_ == 0)
{
v___x_1468_ = v___x_1465_;
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
else
{
lean_inc(v_val_1466_);
lean_dec(v___x_1465_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1474_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v___x_1470_; lean_object* v___x_1472_; 
v___x_1470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1470_, 0, v_val_1466_);
lean_ctor_set(v___x_1470_, 1, v_a_1462_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set_tag(v___x_1468_, 0);
lean_ctor_set(v___x_1468_, 0, v___x_1470_);
v___x_1472_ = v___x_1468_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v___x_1470_);
v___x_1472_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
return v___x_1472_;
}
}
}
else
{
lean_object* v___f_1475_; lean_object* v___x_1476_; 
lean_dec(v___x_1465_);
v___f_1475_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0));
lean_inc_ref(v_a_1461_);
v___x_1476_ = lean_apply_3(v_rec_1460_, v_a_1461_, v_a_1462_, lean_box(0));
if (lean_obj_tag(v___x_1476_) == 0)
{
lean_object* v_a_1477_; lean_object* v_fst_1478_; lean_object* v_snd_1479_; lean_object* v___x_1481_; uint8_t v_isShared_1482_; uint8_t v_isSharedCheck_1511_; 
v_a_1477_ = lean_ctor_get(v___x_1476_, 0);
lean_inc(v_a_1477_);
lean_dec_ref_known(v___x_1476_, 1);
v_fst_1478_ = lean_ctor_get(v_a_1477_, 0);
v_snd_1479_ = lean_ctor_get(v_a_1477_, 1);
v_isSharedCheck_1511_ = !lean_is_exclusive(v_a_1477_);
if (v_isSharedCheck_1511_ == 0)
{
v___x_1481_ = v_a_1477_;
v_isShared_1482_ = v_isSharedCheck_1511_;
goto v_resetjp_1480_;
}
else
{
lean_inc(v_snd_1479_);
lean_inc(v_fst_1478_);
lean_dec(v_a_1477_);
v___x_1481_ = lean_box(0);
v_isShared_1482_ = v_isSharedCheck_1511_;
goto v_resetjp_1480_;
}
v_resetjp_1480_:
{
lean_object* v___x_1483_; lean_object* v_size_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
lean_inc(v_snd_1479_);
v___x_1483_ = lean_apply_1(v_getM_1458_, v_snd_1479_);
v_size_1484_ = lean_ctor_get(v___x_1483_, 0);
lean_inc_n(v_size_1484_, 2);
v___x_1485_ = l_Lean_JsonNumber_fromNat(v_size_1484_);
v___x_1486_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1486_, 0, v___x_1485_);
v___x_1487_ = l_Lean_Json_setObjVal_x21(v_fst_1478_, v_namespaced_1457_, v___x_1486_);
v___x_1488_ = l_Lean_Json_compress(v___x_1487_);
v___x_1489_ = l_IO_println___redArg(v___f_1475_, v___x_1488_);
if (lean_obj_tag(v___x_1489_) == 0)
{
lean_object* v___x_1491_; uint8_t v_isShared_1492_; uint8_t v_isSharedCheck_1501_; 
v_isSharedCheck_1501_ = !lean_is_exclusive(v___x_1489_);
if (v_isSharedCheck_1501_ == 0)
{
lean_object* v_unused_1502_; 
v_unused_1502_ = lean_ctor_get(v___x_1489_, 0);
lean_dec(v_unused_1502_);
v___x_1491_ = v___x_1489_;
v_isShared_1492_ = v_isSharedCheck_1501_;
goto v_resetjp_1490_;
}
else
{
lean_dec(v___x_1489_);
v___x_1491_ = lean_box(0);
v_isShared_1492_ = v_isSharedCheck_1501_;
goto v_resetjp_1490_;
}
v_resetjp_1490_:
{
lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1496_; 
lean_inc(v_size_1484_);
v___x_1493_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1455_, v_inst_1454_, v___x_1483_, v_x_1456_, v_size_1484_);
v___x_1494_ = lean_apply_2(v_setM_1459_, v_snd_1479_, v___x_1493_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 1, v___x_1494_);
lean_ctor_set(v___x_1481_, 0, v_size_1484_);
v___x_1496_ = v___x_1481_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_size_1484_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v___x_1494_);
v___x_1496_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
lean_object* v___x_1498_; 
if (v_isShared_1492_ == 0)
{
lean_ctor_set(v___x_1491_, 0, v___x_1496_);
v___x_1498_ = v___x_1491_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v___x_1496_);
v___x_1498_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
return v___x_1498_;
}
}
}
}
else
{
lean_object* v_a_1503_; lean_object* v___x_1505_; uint8_t v_isShared_1506_; uint8_t v_isSharedCheck_1510_; 
lean_dec(v_size_1484_);
lean_dec_ref(v___x_1483_);
lean_del_object(v___x_1481_);
lean_dec(v_snd_1479_);
lean_dec_ref(v_setM_1459_);
lean_dec(v_x_1456_);
lean_dec_ref(v_inst_1455_);
lean_dec_ref(v_inst_1454_);
v_a_1503_ = lean_ctor_get(v___x_1489_, 0);
v_isSharedCheck_1510_ = !lean_is_exclusive(v___x_1489_);
if (v_isSharedCheck_1510_ == 0)
{
v___x_1505_ = v___x_1489_;
v_isShared_1506_ = v_isSharedCheck_1510_;
goto v_resetjp_1504_;
}
else
{
lean_inc(v_a_1503_);
lean_dec(v___x_1489_);
v___x_1505_ = lean_box(0);
v_isShared_1506_ = v_isSharedCheck_1510_;
goto v_resetjp_1504_;
}
v_resetjp_1504_:
{
lean_object* v___x_1508_; 
if (v_isShared_1506_ == 0)
{
v___x_1508_ = v___x_1505_;
goto v_reusejp_1507_;
}
else
{
lean_object* v_reuseFailAlloc_1509_; 
v_reuseFailAlloc_1509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1509_, 0, v_a_1503_);
v___x_1508_ = v_reuseFailAlloc_1509_;
goto v_reusejp_1507_;
}
v_reusejp_1507_:
{
return v___x_1508_;
}
}
}
}
}
else
{
lean_object* v_a_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1519_; 
lean_dec_ref(v_setM_1459_);
lean_dec_ref(v_getM_1458_);
lean_dec_ref(v_namespaced_1457_);
lean_dec(v_x_1456_);
lean_dec_ref(v_inst_1455_);
lean_dec_ref(v_inst_1454_);
v_a_1512_ = lean_ctor_get(v___x_1476_, 0);
v_isSharedCheck_1519_ = !lean_is_exclusive(v___x_1476_);
if (v_isSharedCheck_1519_ == 0)
{
v___x_1514_ = v___x_1476_;
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_a_1512_);
lean_dec(v___x_1476_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___x_1517_; 
if (v_isShared_1515_ == 0)
{
v___x_1517_ = v___x_1514_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v_a_1512_);
v___x_1517_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
return v___x_1517_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object* v_00_u03b1_1520_, lean_object* v_inst_1521_, lean_object* v_inst_1522_, lean_object* v_x_1523_, lean_object* v_namespaced_1524_, lean_object* v_getM_1525_, lean_object* v_setM_1526_, lean_object* v_rec_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_, lean_object* v_a_1530_){
_start:
{
lean_object* v_res_1531_; 
v_res_1531_ = l___private_LeanExport_Basic_0__LeanExport_getIdx(v_00_u03b1_1520_, v_inst_1521_, v_inst_1522_, v_x_1523_, v_namespaced_1524_, v_getM_1525_, v_setM_1526_, v_rec_1527_, v_a_1528_, v_a_1529_);
lean_dec_ref(v_a_1528_);
return v_res_1531_;
}
}
static lean_object* _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1532_; 
v___x_1532_ = l_instMonadEIO___redArg();
return v___x_1532_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(lean_object* v_msg_1533_, lean_object* v___y_1534_, lean_object* v___y_1535_){
_start:
{
lean_object* v___x_1537_; lean_object* v___f_1538_; lean_object* v___f_1539_; lean_object* v___f_1540_; lean_object* v___f_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___f_1550_; lean_object* v___x_1423__overap_1551_; lean_object* v___x_1552_; 
v___x_1537_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_1538_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1538_, 0, v___x_1537_);
v___f_1539_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1539_, 0, v___x_1537_);
v___f_1540_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1540_, 0, v___x_1537_);
v___f_1541_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1541_, 0, v___x_1537_);
v___x_1542_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1542_, 0, lean_box(0));
lean_closure_set(v___x_1542_, 1, lean_box(0));
lean_closure_set(v___x_1542_, 2, v___x_1537_);
v___x_1543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1543_, 0, v___x_1542_);
lean_ctor_set(v___x_1543_, 1, v___f_1538_);
v___x_1544_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1544_, 0, lean_box(0));
lean_closure_set(v___x_1544_, 1, lean_box(0));
lean_closure_set(v___x_1544_, 2, v___x_1537_);
v___x_1545_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1545_, 0, v___x_1543_);
lean_ctor_set(v___x_1545_, 1, v___x_1544_);
lean_ctor_set(v___x_1545_, 2, v___f_1539_);
lean_ctor_set(v___x_1545_, 3, v___f_1540_);
lean_ctor_set(v___x_1545_, 4, v___f_1541_);
v___x_1546_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1546_, 0, lean_box(0));
lean_closure_set(v___x_1546_, 1, lean_box(0));
lean_closure_set(v___x_1546_, 2, v___x_1537_);
v___x_1547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1547_, 0, v___x_1545_);
lean_ctor_set(v___x_1547_, 1, v___x_1546_);
v___x_1548_ = lean_box(0);
v___x_1549_ = l_instInhabitedOfMonad___redArg(v___x_1547_, v___x_1548_);
v___f_1550_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1550_, 0, v___x_1549_);
v___x_1423__overap_1551_ = lean_panic_fn_borrowed(v___f_1550_, v_msg_1533_);
lean_dec_ref(v___f_1550_);
lean_inc_ref(v___y_1534_);
v___x_1552_ = lean_apply_3(v___x_1423__overap_1551_, v___y_1534_, v___y_1535_, lean_box(0));
return v___x_1552_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___boxed(lean_object* v_msg_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_){
_start:
{
lean_object* v_res_1557_; 
v_res_1557_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v_msg_1553_, v___y_1554_, v___y_1555_);
lean_dec_ref(v___y_1554_);
return v_res_1557_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object* v_a_1558_, lean_object* v_x_1559_){
_start:
{
if (lean_obj_tag(v_x_1559_) == 0)
{
lean_object* v___x_1560_; 
v___x_1560_ = lean_box(0);
return v___x_1560_;
}
else
{
lean_object* v_key_1561_; lean_object* v_value_1562_; lean_object* v_tail_1563_; uint8_t v___x_1564_; 
v_key_1561_ = lean_ctor_get(v_x_1559_, 0);
v_value_1562_ = lean_ctor_get(v_x_1559_, 1);
v_tail_1563_ = lean_ctor_get(v_x_1559_, 2);
v___x_1564_ = lean_name_eq(v_key_1561_, v_a_1558_);
if (v___x_1564_ == 0)
{
v_x_1559_ = v_tail_1563_;
goto _start;
}
else
{
lean_object* v___x_1566_; 
lean_inc(v_value_1562_);
v___x_1566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1566_, 0, v_value_1562_);
return v___x_1566_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object* v_a_1567_, lean_object* v_x_1568_){
_start:
{
lean_object* v_res_1569_; 
v_res_1569_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1567_, v_x_1568_);
lean_dec(v_x_1568_);
lean_dec(v_a_1567_);
return v_res_1569_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object* v_m_1570_, lean_object* v_a_1571_){
_start:
{
lean_object* v_buckets_1572_; lean_object* v___x_1573_; uint64_t v___y_1575_; 
v_buckets_1572_ = lean_ctor_get(v_m_1570_, 1);
v___x_1573_ = lean_array_get_size(v_buckets_1572_);
if (lean_obj_tag(v_a_1571_) == 0)
{
uint64_t v___x_1589_; 
v___x_1589_ = 1723ULL;
v___y_1575_ = v___x_1589_;
goto v___jp_1574_;
}
else
{
uint64_t v_hash_1590_; 
v_hash_1590_ = lean_ctor_get_uint64(v_a_1571_, sizeof(void*)*2);
v___y_1575_ = v_hash_1590_;
goto v___jp_1574_;
}
v___jp_1574_:
{
uint64_t v___x_1576_; uint64_t v___x_1577_; uint64_t v_fold_1578_; uint64_t v___x_1579_; uint64_t v___x_1580_; uint64_t v___x_1581_; size_t v___x_1582_; size_t v___x_1583_; size_t v___x_1584_; size_t v___x_1585_; size_t v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; 
v___x_1576_ = 32ULL;
v___x_1577_ = lean_uint64_shift_right(v___y_1575_, v___x_1576_);
v_fold_1578_ = lean_uint64_xor(v___y_1575_, v___x_1577_);
v___x_1579_ = 16ULL;
v___x_1580_ = lean_uint64_shift_right(v_fold_1578_, v___x_1579_);
v___x_1581_ = lean_uint64_xor(v_fold_1578_, v___x_1580_);
v___x_1582_ = lean_uint64_to_usize(v___x_1581_);
v___x_1583_ = lean_usize_of_nat(v___x_1573_);
v___x_1584_ = ((size_t)1ULL);
v___x_1585_ = lean_usize_sub(v___x_1583_, v___x_1584_);
v___x_1586_ = lean_usize_land(v___x_1582_, v___x_1585_);
v___x_1587_ = lean_array_uget_borrowed(v_buckets_1572_, v___x_1586_);
v___x_1588_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1571_, v___x_1587_);
return v___x_1588_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object* v_m_1591_, lean_object* v_a_1592_){
_start:
{
lean_object* v_res_1593_; 
v_res_1593_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1591_, v_a_1592_);
lean_dec(v_a_1592_);
lean_dec_ref(v_m_1591_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(lean_object* v_s_1594_){
_start:
{
lean_object* v___x_1596_; lean_object* v_putStr_1597_; lean_object* v___x_1598_; 
v___x_1596_ = lean_get_stdout();
v_putStr_1597_ = lean_ctor_get(v___x_1596_, 4);
lean_inc_ref(v_putStr_1597_);
lean_dec_ref(v___x_1596_);
v___x_1598_ = lean_apply_2(v_putStr_1597_, v_s_1594_, lean_box(0));
return v___x_1598_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2___boxed(lean_object* v_s_1599_, lean_object* v_a_1600_){
_start:
{
lean_object* v_res_1601_; 
v_res_1601_ = l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(v_s_1599_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object* v_s_1602_){
_start:
{
uint32_t v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; 
v___x_1604_ = 10;
v___x_1605_ = lean_string_push(v_s_1602_, v___x_1604_);
v___x_1606_ = l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(v___x_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object* v_s_1607_, lean_object* v_a_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v_s_1607_);
return v_res_1609_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4(void){
_start:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; 
v___x_1614_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_1615_ = lean_unsigned_to_nat(18u);
v___x_1616_ = lean_unsigned_to_nat(109u);
v___x_1617_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_1618_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1619_ = l_mkPanicMessageWithDecl(v___x_1618_, v___x_1617_, v___x_1616_, v___x_1615_, v___x_1614_);
return v___x_1619_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object* v_n_1624_, lean_object* v_a_1625_, lean_object* v_a_1626_){
_start:
{
lean_object* v_visitedNames_1628_; lean_object* v___x_1629_; 
v_visitedNames_1628_ = lean_ctor_get(v_a_1626_, 0);
v___x_1629_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_visitedNames_1628_, v_n_1624_);
if (lean_obj_tag(v___x_1629_) == 1)
{
lean_object* v_val_1630_; lean_object* v___x_1632_; uint8_t v_isShared_1633_; uint8_t v_isSharedCheck_1638_; 
lean_dec(v_n_1624_);
v_val_1630_ = lean_ctor_get(v___x_1629_, 0);
v_isSharedCheck_1638_ = !lean_is_exclusive(v___x_1629_);
if (v_isSharedCheck_1638_ == 0)
{
v___x_1632_ = v___x_1629_;
v_isShared_1633_ = v_isSharedCheck_1638_;
goto v_resetjp_1631_;
}
else
{
lean_inc(v_val_1630_);
lean_dec(v___x_1629_);
v___x_1632_ = lean_box(0);
v_isShared_1633_ = v_isSharedCheck_1638_;
goto v_resetjp_1631_;
}
v_resetjp_1631_:
{
lean_object* v___x_1634_; lean_object* v___x_1636_; 
v___x_1634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1634_, 0, v_val_1630_);
lean_ctor_set(v___x_1634_, 1, v_a_1626_);
if (v_isShared_1633_ == 0)
{
lean_ctor_set_tag(v___x_1632_, 0);
lean_ctor_set(v___x_1632_, 0, v___x_1634_);
v___x_1636_ = v___x_1632_;
goto v_reusejp_1635_;
}
else
{
lean_object* v_reuseFailAlloc_1637_; 
v_reuseFailAlloc_1637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1637_, 0, v___x_1634_);
v___x_1636_ = v_reuseFailAlloc_1637_;
goto v_reusejp_1635_;
}
v_reusejp_1635_:
{
return v___x_1636_;
}
}
}
else
{
lean_object* v___x_1639_; lean_object* v_fst_1641_; lean_object* v_snd_1642_; 
lean_dec(v___x_1629_);
v___x_1639_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
switch(lean_obj_tag(v_n_1624_))
{
case 0:
{
lean_object* v___x_1683_; lean_object* v___x_1684_; 
v___x_1683_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4, &l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4);
v___x_1684_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_1683_, v_a_1625_, v_a_1626_);
if (lean_obj_tag(v___x_1684_) == 0)
{
lean_object* v_a_1685_; lean_object* v_fst_1686_; lean_object* v_snd_1687_; 
v_a_1685_ = lean_ctor_get(v___x_1684_, 0);
lean_inc(v_a_1685_);
lean_dec_ref_known(v___x_1684_, 1);
v_fst_1686_ = lean_ctor_get(v_a_1685_, 0);
lean_inc(v_fst_1686_);
v_snd_1687_ = lean_ctor_get(v_a_1685_, 1);
lean_inc(v_snd_1687_);
lean_dec(v_a_1685_);
v_fst_1641_ = v_fst_1686_;
v_snd_1642_ = v_snd_1687_;
goto v___jp_1640_;
}
else
{
lean_object* v_a_1688_; lean_object* v___x_1690_; uint8_t v_isShared_1691_; uint8_t v_isSharedCheck_1695_; 
v_a_1688_ = lean_ctor_get(v___x_1684_, 0);
v_isSharedCheck_1695_ = !lean_is_exclusive(v___x_1684_);
if (v_isSharedCheck_1695_ == 0)
{
v___x_1690_ = v___x_1684_;
v_isShared_1691_ = v_isSharedCheck_1695_;
goto v_resetjp_1689_;
}
else
{
lean_inc(v_a_1688_);
lean_dec(v___x_1684_);
v___x_1690_ = lean_box(0);
v_isShared_1691_ = v_isSharedCheck_1695_;
goto v_resetjp_1689_;
}
v_resetjp_1689_:
{
lean_object* v___x_1693_; 
if (v_isShared_1691_ == 0)
{
v___x_1693_ = v___x_1690_;
goto v_reusejp_1692_;
}
else
{
lean_object* v_reuseFailAlloc_1694_; 
v_reuseFailAlloc_1694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1694_, 0, v_a_1688_);
v___x_1693_ = v_reuseFailAlloc_1694_;
goto v_reusejp_1692_;
}
v_reusejp_1692_:
{
return v___x_1693_;
}
}
}
}
case 1:
{
lean_object* v_pre_1696_; lean_object* v_str_1697_; lean_object* v___x_1698_; 
v_pre_1696_ = lean_ctor_get(v_n_1624_, 0);
v_str_1697_ = lean_ctor_get(v_n_1624_, 1);
lean_inc(v_pre_1696_);
v___x_1698_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1696_, v_a_1625_, v_a_1626_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_object* v_a_1699_; lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1727_; 
v_a_1699_ = lean_ctor_get(v___x_1698_, 0);
v_isSharedCheck_1727_ = !lean_is_exclusive(v___x_1698_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1701_ = v___x_1698_;
v_isShared_1702_ = v_isSharedCheck_1727_;
goto v_resetjp_1700_;
}
else
{
lean_inc(v_a_1699_);
lean_dec(v___x_1698_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1727_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
lean_object* v_fst_1703_; lean_object* v_snd_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1726_; 
v_fst_1703_ = lean_ctor_get(v_a_1699_, 0);
v_snd_1704_ = lean_ctor_get(v_a_1699_, 1);
v_isSharedCheck_1726_ = !lean_is_exclusive(v_a_1699_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1706_ = v_a_1699_;
v_isShared_1707_ = v_isSharedCheck_1726_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_snd_1704_);
lean_inc(v_fst_1703_);
lean_dec(v_a_1699_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1726_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1712_; 
v___x_1708_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5));
v___x_1709_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6));
v___x_1710_ = l_Lean_JsonNumber_fromNat(v_fst_1703_);
if (v_isShared_1702_ == 0)
{
lean_ctor_set_tag(v___x_1701_, 2);
lean_ctor_set(v___x_1701_, 0, v___x_1710_);
v___x_1712_ = v___x_1701_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v___x_1710_);
v___x_1712_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
lean_object* v___x_1714_; 
if (v_isShared_1707_ == 0)
{
lean_ctor_set(v___x_1706_, 1, v___x_1712_);
lean_ctor_set(v___x_1706_, 0, v___x_1709_);
v___x_1714_ = v___x_1706_;
goto v_reusejp_1713_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v___x_1709_);
lean_ctor_set(v_reuseFailAlloc_1724_, 1, v___x_1712_);
v___x_1714_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1713_;
}
v_reusejp_1713_:
{
lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; 
lean_inc_ref(v_str_1697_);
v___x_1715_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1715_, 0, v_str_1697_);
v___x_1716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1716_, 0, v___x_1708_);
lean_ctor_set(v___x_1716_, 1, v___x_1715_);
v___x_1717_ = lean_box(0);
v___x_1718_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1718_, 0, v___x_1716_);
lean_ctor_set(v___x_1718_, 1, v___x_1717_);
v___x_1719_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1719_, 0, v___x_1714_);
lean_ctor_set(v___x_1719_, 1, v___x_1718_);
v___x_1720_ = l_Lean_Json_mkObj(v___x_1719_);
lean_dec_ref_known(v___x_1719_, 2);
v___x_1721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1721_, 0, v___x_1708_);
lean_ctor_set(v___x_1721_, 1, v___x_1720_);
v___x_1722_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1722_, 0, v___x_1721_);
lean_ctor_set(v___x_1722_, 1, v___x_1717_);
v___x_1723_ = l_Lean_Json_mkObj(v___x_1722_);
lean_dec_ref_known(v___x_1722_, 2);
v_fst_1641_ = v___x_1723_;
v_snd_1642_ = v_snd_1704_;
goto v___jp_1640_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_1624_, 2);
return v___x_1698_;
}
}
default: 
{
lean_object* v_pre_1728_; lean_object* v_i_1729_; lean_object* v___x_1730_; 
v_pre_1728_ = lean_ctor_get(v_n_1624_, 0);
v_i_1729_ = lean_ctor_get(v_n_1624_, 1);
lean_inc(v_pre_1728_);
v___x_1730_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1728_, v_a_1625_, v_a_1626_);
if (lean_obj_tag(v___x_1730_) == 0)
{
lean_object* v_a_1731_; lean_object* v___x_1733_; uint8_t v_isShared_1734_; uint8_t v_isSharedCheck_1761_; 
v_a_1731_ = lean_ctor_get(v___x_1730_, 0);
v_isSharedCheck_1761_ = !lean_is_exclusive(v___x_1730_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1733_ = v___x_1730_;
v_isShared_1734_ = v_isSharedCheck_1761_;
goto v_resetjp_1732_;
}
else
{
lean_inc(v_a_1731_);
lean_dec(v___x_1730_);
v___x_1733_ = lean_box(0);
v_isShared_1734_ = v_isSharedCheck_1761_;
goto v_resetjp_1732_;
}
v_resetjp_1732_:
{
lean_object* v_fst_1735_; lean_object* v_snd_1736_; lean_object* v___x_1738_; uint8_t v_isShared_1739_; uint8_t v_isSharedCheck_1760_; 
v_fst_1735_ = lean_ctor_get(v_a_1731_, 0);
v_snd_1736_ = lean_ctor_get(v_a_1731_, 1);
v_isSharedCheck_1760_ = !lean_is_exclusive(v_a_1731_);
if (v_isSharedCheck_1760_ == 0)
{
v___x_1738_ = v_a_1731_;
v_isShared_1739_ = v_isSharedCheck_1760_;
goto v_resetjp_1737_;
}
else
{
lean_inc(v_snd_1736_);
lean_inc(v_fst_1735_);
lean_dec(v_a_1731_);
v___x_1738_ = lean_box(0);
v_isShared_1739_ = v_isSharedCheck_1760_;
goto v_resetjp_1737_;
}
v_resetjp_1737_:
{
lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1744_; 
v___x_1740_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7));
v___x_1741_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6));
v___x_1742_ = l_Lean_JsonNumber_fromNat(v_fst_1735_);
if (v_isShared_1734_ == 0)
{
lean_ctor_set_tag(v___x_1733_, 2);
lean_ctor_set(v___x_1733_, 0, v___x_1742_);
v___x_1744_ = v___x_1733_;
goto v_reusejp_1743_;
}
else
{
lean_object* v_reuseFailAlloc_1759_; 
v_reuseFailAlloc_1759_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1759_, 0, v___x_1742_);
v___x_1744_ = v_reuseFailAlloc_1759_;
goto v_reusejp_1743_;
}
v_reusejp_1743_:
{
lean_object* v___x_1746_; 
if (v_isShared_1739_ == 0)
{
lean_ctor_set(v___x_1738_, 1, v___x_1744_);
lean_ctor_set(v___x_1738_, 0, v___x_1741_);
v___x_1746_ = v___x_1738_;
goto v_reusejp_1745_;
}
else
{
lean_object* v_reuseFailAlloc_1758_; 
v_reuseFailAlloc_1758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1758_, 0, v___x_1741_);
lean_ctor_set(v_reuseFailAlloc_1758_, 1, v___x_1744_);
v___x_1746_ = v_reuseFailAlloc_1758_;
goto v_reusejp_1745_;
}
v_reusejp_1745_:
{
lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; 
v___x_1747_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8));
lean_inc(v_i_1729_);
v___x_1748_ = l_Lean_JsonNumber_fromNat(v_i_1729_);
v___x_1749_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1749_, 0, v___x_1748_);
v___x_1750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1750_, 0, v___x_1747_);
lean_ctor_set(v___x_1750_, 1, v___x_1749_);
v___x_1751_ = lean_box(0);
v___x_1752_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1752_, 0, v___x_1750_);
lean_ctor_set(v___x_1752_, 1, v___x_1751_);
v___x_1753_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1753_, 0, v___x_1746_);
lean_ctor_set(v___x_1753_, 1, v___x_1752_);
v___x_1754_ = l_Lean_Json_mkObj(v___x_1753_);
lean_dec_ref_known(v___x_1753_, 2);
v___x_1755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1755_, 0, v___x_1740_);
lean_ctor_set(v___x_1755_, 1, v___x_1754_);
v___x_1756_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1756_, 0, v___x_1755_);
lean_ctor_set(v___x_1756_, 1, v___x_1751_);
v___x_1757_ = l_Lean_Json_mkObj(v___x_1756_);
lean_dec_ref_known(v___x_1756_, 2);
v_fst_1641_ = v___x_1757_;
v_snd_1642_ = v_snd_1736_;
goto v___jp_1640_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_1624_, 2);
return v___x_1730_;
}
}
}
v___jp_1640_:
{
lean_object* v_visitedNames_1643_; lean_object* v_visitedLevels_1644_; lean_object* v_visitedExprs_1645_; lean_object* v_visitedConstants_1646_; lean_object* v_noMDataExprs_1647_; uint8_t v_exportMData_1648_; uint8_t v_exportUnsafe_1649_; uint8_t v_ignoreMissing_1650_; lean_object* v_recursorMap_1651_; lean_object* v___x_1653_; uint8_t v_isShared_1654_; uint8_t v_isSharedCheck_1682_; 
v_visitedNames_1643_ = lean_ctor_get(v_snd_1642_, 0);
v_visitedLevels_1644_ = lean_ctor_get(v_snd_1642_, 1);
v_visitedExprs_1645_ = lean_ctor_get(v_snd_1642_, 2);
v_visitedConstants_1646_ = lean_ctor_get(v_snd_1642_, 3);
v_noMDataExprs_1647_ = lean_ctor_get(v_snd_1642_, 4);
v_exportMData_1648_ = lean_ctor_get_uint8(v_snd_1642_, sizeof(void*)*6);
v_exportUnsafe_1649_ = lean_ctor_get_uint8(v_snd_1642_, sizeof(void*)*6 + 1);
v_ignoreMissing_1650_ = lean_ctor_get_uint8(v_snd_1642_, sizeof(void*)*6 + 2);
v_recursorMap_1651_ = lean_ctor_get(v_snd_1642_, 5);
v_isSharedCheck_1682_ = !lean_is_exclusive(v_snd_1642_);
if (v_isSharedCheck_1682_ == 0)
{
v___x_1653_ = v_snd_1642_;
v_isShared_1654_ = v_isSharedCheck_1682_;
goto v_resetjp_1652_;
}
else
{
lean_inc(v_recursorMap_1651_);
lean_inc(v_noMDataExprs_1647_);
lean_inc(v_visitedConstants_1646_);
lean_inc(v_visitedExprs_1645_);
lean_inc(v_visitedLevels_1644_);
lean_inc(v_visitedNames_1643_);
lean_dec(v_snd_1642_);
v___x_1653_ = lean_box(0);
v_isShared_1654_ = v_isSharedCheck_1682_;
goto v_resetjp_1652_;
}
v_resetjp_1652_:
{
lean_object* v_size_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; 
v_size_1655_ = lean_ctor_get(v_visitedNames_1643_, 0);
lean_inc_n(v_size_1655_, 2);
v___x_1656_ = l_Lean_JsonNumber_fromNat(v_size_1655_);
v___x_1657_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1657_, 0, v___x_1656_);
v___x_1658_ = l_Lean_Json_setObjVal_x21(v_fst_1641_, v___x_1639_, v___x_1657_);
v___x_1659_ = l_Lean_Json_compress(v___x_1658_);
v___x_1660_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1659_);
if (lean_obj_tag(v___x_1660_) == 0)
{
lean_object* v___x_1662_; uint8_t v_isShared_1663_; uint8_t v_isSharedCheck_1672_; 
v_isSharedCheck_1672_ = !lean_is_exclusive(v___x_1660_);
if (v_isSharedCheck_1672_ == 0)
{
lean_object* v_unused_1673_; 
v_unused_1673_ = lean_ctor_get(v___x_1660_, 0);
lean_dec(v_unused_1673_);
v___x_1662_ = v___x_1660_;
v_isShared_1663_ = v_isSharedCheck_1672_;
goto v_resetjp_1661_;
}
else
{
lean_dec(v___x_1660_);
v___x_1662_ = lean_box(0);
v_isShared_1663_ = v_isSharedCheck_1672_;
goto v_resetjp_1661_;
}
v_resetjp_1661_:
{
lean_object* v___x_1664_; lean_object* v___x_1666_; 
lean_inc(v_size_1655_);
v___x_1664_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_visitedNames_1643_, v_n_1624_, v_size_1655_);
if (v_isShared_1654_ == 0)
{
lean_ctor_set(v___x_1653_, 0, v___x_1664_);
v___x_1666_ = v___x_1653_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v___x_1664_);
lean_ctor_set(v_reuseFailAlloc_1671_, 1, v_visitedLevels_1644_);
lean_ctor_set(v_reuseFailAlloc_1671_, 2, v_visitedExprs_1645_);
lean_ctor_set(v_reuseFailAlloc_1671_, 3, v_visitedConstants_1646_);
lean_ctor_set(v_reuseFailAlloc_1671_, 4, v_noMDataExprs_1647_);
lean_ctor_set(v_reuseFailAlloc_1671_, 5, v_recursorMap_1651_);
lean_ctor_set_uint8(v_reuseFailAlloc_1671_, sizeof(void*)*6, v_exportMData_1648_);
lean_ctor_set_uint8(v_reuseFailAlloc_1671_, sizeof(void*)*6 + 1, v_exportUnsafe_1649_);
lean_ctor_set_uint8(v_reuseFailAlloc_1671_, sizeof(void*)*6 + 2, v_ignoreMissing_1650_);
v___x_1666_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
lean_object* v___x_1667_; lean_object* v___x_1669_; 
v___x_1667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1667_, 0, v_size_1655_);
lean_ctor_set(v___x_1667_, 1, v___x_1666_);
if (v_isShared_1663_ == 0)
{
lean_ctor_set(v___x_1662_, 0, v___x_1667_);
v___x_1669_ = v___x_1662_;
goto v_reusejp_1668_;
}
else
{
lean_object* v_reuseFailAlloc_1670_; 
v_reuseFailAlloc_1670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1670_, 0, v___x_1667_);
v___x_1669_ = v_reuseFailAlloc_1670_;
goto v_reusejp_1668_;
}
v_reusejp_1668_:
{
return v___x_1669_;
}
}
}
}
else
{
lean_object* v_a_1674_; lean_object* v___x_1676_; uint8_t v_isShared_1677_; uint8_t v_isSharedCheck_1681_; 
lean_dec(v_size_1655_);
lean_del_object(v___x_1653_);
lean_dec(v_recursorMap_1651_);
lean_dec_ref(v_noMDataExprs_1647_);
lean_dec_ref(v_visitedConstants_1646_);
lean_dec_ref(v_visitedExprs_1645_);
lean_dec_ref(v_visitedLevels_1644_);
lean_dec_ref(v_visitedNames_1643_);
lean_dec(v_n_1624_);
v_a_1674_ = lean_ctor_get(v___x_1660_, 0);
v_isSharedCheck_1681_ = !lean_is_exclusive(v___x_1660_);
if (v_isSharedCheck_1681_ == 0)
{
v___x_1676_ = v___x_1660_;
v_isShared_1677_ = v_isSharedCheck_1681_;
goto v_resetjp_1675_;
}
else
{
lean_inc(v_a_1674_);
lean_dec(v___x_1660_);
v___x_1676_ = lean_box(0);
v_isShared_1677_ = v_isSharedCheck_1681_;
goto v_resetjp_1675_;
}
v_resetjp_1675_:
{
lean_object* v___x_1679_; 
if (v_isShared_1677_ == 0)
{
v___x_1679_ = v___x_1676_;
goto v_reusejp_1678_;
}
else
{
lean_object* v_reuseFailAlloc_1680_; 
v_reuseFailAlloc_1680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1680_, 0, v_a_1674_);
v___x_1679_ = v_reuseFailAlloc_1680_;
goto v_reusejp_1678_;
}
v_reusejp_1678_:
{
return v___x_1679_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object* v_n_1762_, lean_object* v_a_1763_, lean_object* v_a_1764_, lean_object* v_a_1765_){
_start:
{
lean_object* v_res_1766_; 
v_res_1766_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_n_1762_, v_a_1763_, v_a_1764_);
lean_dec_ref(v_a_1763_);
return v_res_1766_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object* v_00_u03b2_1767_, lean_object* v_m_1768_, lean_object* v_a_1769_){
_start:
{
lean_object* v___x_1770_; 
v___x_1770_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1768_, v_a_1769_);
return v___x_1770_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object* v_00_u03b2_1771_, lean_object* v_m_1772_, lean_object* v_a_1773_){
_start:
{
lean_object* v_res_1774_; 
v_res_1774_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(v_00_u03b2_1771_, v_m_1772_, v_a_1773_);
lean_dec(v_a_1773_);
lean_dec_ref(v_m_1772_);
return v_res_1774_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object* v_00_u03b2_1775_, lean_object* v_a_1776_, lean_object* v_x_1777_){
_start:
{
lean_object* v___x_1778_; 
v___x_1778_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1776_, v_x_1777_);
return v___x_1778_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1779_, lean_object* v_a_1780_, lean_object* v_x_1781_){
_start:
{
lean_object* v_res_1782_; 
v_res_1782_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(v_00_u03b2_1779_, v_a_1780_, v_x_1781_);
lean_dec(v_x_1781_);
lean_dec(v_a_1780_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object* v_a_1783_, lean_object* v_x_1784_){
_start:
{
if (lean_obj_tag(v_x_1784_) == 0)
{
lean_object* v___x_1785_; 
v___x_1785_ = lean_box(0);
return v___x_1785_;
}
else
{
lean_object* v_key_1786_; lean_object* v_value_1787_; lean_object* v_tail_1788_; uint8_t v___x_1789_; 
v_key_1786_ = lean_ctor_get(v_x_1784_, 0);
v_value_1787_ = lean_ctor_get(v_x_1784_, 1);
v_tail_1788_ = lean_ctor_get(v_x_1784_, 2);
v___x_1789_ = lean_level_eq(v_key_1786_, v_a_1783_);
if (v___x_1789_ == 0)
{
v_x_1784_ = v_tail_1788_;
goto _start;
}
else
{
lean_object* v___x_1791_; 
lean_inc(v_value_1787_);
v___x_1791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1791_, 0, v_value_1787_);
return v___x_1791_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object* v_a_1792_, lean_object* v_x_1793_){
_start:
{
lean_object* v_res_1794_; 
v_res_1794_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1792_, v_x_1793_);
lean_dec(v_x_1793_);
lean_dec(v_a_1792_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object* v_m_1795_, lean_object* v_a_1796_){
_start:
{
lean_object* v_buckets_1797_; lean_object* v___x_1798_; uint64_t v___x_1799_; uint64_t v___x_1800_; uint64_t v___x_1801_; uint64_t v_fold_1802_; uint64_t v___x_1803_; uint64_t v___x_1804_; uint64_t v___x_1805_; size_t v___x_1806_; size_t v___x_1807_; size_t v___x_1808_; size_t v___x_1809_; size_t v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; 
v_buckets_1797_ = lean_ctor_get(v_m_1795_, 1);
v___x_1798_ = lean_array_get_size(v_buckets_1797_);
v___x_1799_ = l_Lean_Level_hash(v_a_1796_);
v___x_1800_ = 32ULL;
v___x_1801_ = lean_uint64_shift_right(v___x_1799_, v___x_1800_);
v_fold_1802_ = lean_uint64_xor(v___x_1799_, v___x_1801_);
v___x_1803_ = 16ULL;
v___x_1804_ = lean_uint64_shift_right(v_fold_1802_, v___x_1803_);
v___x_1805_ = lean_uint64_xor(v_fold_1802_, v___x_1804_);
v___x_1806_ = lean_uint64_to_usize(v___x_1805_);
v___x_1807_ = lean_usize_of_nat(v___x_1798_);
v___x_1808_ = ((size_t)1ULL);
v___x_1809_ = lean_usize_sub(v___x_1807_, v___x_1808_);
v___x_1810_ = lean_usize_land(v___x_1806_, v___x_1809_);
v___x_1811_ = lean_array_uget_borrowed(v_buckets_1797_, v___x_1810_);
v___x_1812_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1796_, v___x_1811_);
return v___x_1812_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object* v_m_1813_, lean_object* v_a_1814_){
_start:
{
lean_object* v_res_1815_; 
v_res_1815_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_1813_, v_a_1814_);
lean_dec(v_a_1814_);
lean_dec_ref(v_m_1813_);
return v_res_1815_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6(void){
_start:
{
lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; 
v___x_1822_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_1823_ = lean_unsigned_to_nat(23u);
v___x_1824_ = lean_unsigned_to_nat(127u);
v___x_1825_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5));
v___x_1826_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1827_ = l_mkPanicMessageWithDecl(v___x_1826_, v___x_1825_, v___x_1824_, v___x_1823_, v___x_1822_);
return v___x_1827_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object* v_l_1828_, lean_object* v_a_1829_, lean_object* v_a_1830_){
_start:
{
lean_object* v_visitedLevels_1832_; lean_object* v___x_1833_; 
v_visitedLevels_1832_ = lean_ctor_get(v_a_1830_, 1);
v___x_1833_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_visitedLevels_1832_, v_l_1828_);
if (lean_obj_tag(v___x_1833_) == 1)
{
lean_object* v_val_1834_; lean_object* v___x_1836_; uint8_t v_isShared_1837_; uint8_t v_isSharedCheck_1842_; 
lean_dec(v_l_1828_);
v_val_1834_ = lean_ctor_get(v___x_1833_, 0);
v_isSharedCheck_1842_ = !lean_is_exclusive(v___x_1833_);
if (v_isSharedCheck_1842_ == 0)
{
v___x_1836_ = v___x_1833_;
v_isShared_1837_ = v_isSharedCheck_1842_;
goto v_resetjp_1835_;
}
else
{
lean_inc(v_val_1834_);
lean_dec(v___x_1833_);
v___x_1836_ = lean_box(0);
v_isShared_1837_ = v_isSharedCheck_1842_;
goto v_resetjp_1835_;
}
v_resetjp_1835_:
{
lean_object* v___x_1838_; lean_object* v___x_1840_; 
v___x_1838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1838_, 0, v_val_1834_);
lean_ctor_set(v___x_1838_, 1, v_a_1830_);
if (v_isShared_1837_ == 0)
{
lean_ctor_set_tag(v___x_1836_, 0);
lean_ctor_set(v___x_1836_, 0, v___x_1838_);
v___x_1840_ = v___x_1836_;
goto v_reusejp_1839_;
}
else
{
lean_object* v_reuseFailAlloc_1841_; 
v_reuseFailAlloc_1841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1841_, 0, v___x_1838_);
v___x_1840_ = v_reuseFailAlloc_1841_;
goto v_reusejp_1839_;
}
v_reusejp_1839_:
{
return v___x_1840_;
}
}
}
else
{
lean_object* v___x_1843_; lean_object* v_fst_1845_; lean_object* v_snd_1846_; 
lean_dec(v___x_1833_);
v___x_1843_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0));
switch(lean_obj_tag(v_l_1828_))
{
case 1:
{
lean_object* v_a_1887_; lean_object* v___x_1888_; 
v_a_1887_ = lean_ctor_get(v_l_1828_, 0);
lean_inc(v_a_1887_);
v___x_1888_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1887_, v_a_1829_, v_a_1830_);
if (lean_obj_tag(v___x_1888_) == 0)
{
lean_object* v_a_1889_; lean_object* v___x_1891_; uint8_t v_isShared_1892_; uint8_t v_isSharedCheck_1910_; 
v_a_1889_ = lean_ctor_get(v___x_1888_, 0);
v_isSharedCheck_1910_ = !lean_is_exclusive(v___x_1888_);
if (v_isSharedCheck_1910_ == 0)
{
v___x_1891_ = v___x_1888_;
v_isShared_1892_ = v_isSharedCheck_1910_;
goto v_resetjp_1890_;
}
else
{
lean_inc(v_a_1889_);
lean_dec(v___x_1888_);
v___x_1891_ = lean_box(0);
v_isShared_1892_ = v_isSharedCheck_1910_;
goto v_resetjp_1890_;
}
v_resetjp_1890_:
{
lean_object* v_fst_1893_; lean_object* v_snd_1894_; lean_object* v___x_1896_; uint8_t v_isShared_1897_; uint8_t v_isSharedCheck_1909_; 
v_fst_1893_ = lean_ctor_get(v_a_1889_, 0);
v_snd_1894_ = lean_ctor_get(v_a_1889_, 1);
v_isSharedCheck_1909_ = !lean_is_exclusive(v_a_1889_);
if (v_isSharedCheck_1909_ == 0)
{
v___x_1896_ = v_a_1889_;
v_isShared_1897_ = v_isSharedCheck_1909_;
goto v_resetjp_1895_;
}
else
{
lean_inc(v_snd_1894_);
lean_inc(v_fst_1893_);
lean_dec(v_a_1889_);
v___x_1896_ = lean_box(0);
v_isShared_1897_ = v_isSharedCheck_1909_;
goto v_resetjp_1895_;
}
v_resetjp_1895_:
{
lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1901_; 
v___x_1898_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1));
v___x_1899_ = l_Lean_JsonNumber_fromNat(v_fst_1893_);
if (v_isShared_1892_ == 0)
{
lean_ctor_set_tag(v___x_1891_, 2);
lean_ctor_set(v___x_1891_, 0, v___x_1899_);
v___x_1901_ = v___x_1891_;
goto v_reusejp_1900_;
}
else
{
lean_object* v_reuseFailAlloc_1908_; 
v_reuseFailAlloc_1908_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1908_, 0, v___x_1899_);
v___x_1901_ = v_reuseFailAlloc_1908_;
goto v_reusejp_1900_;
}
v_reusejp_1900_:
{
lean_object* v___x_1903_; 
if (v_isShared_1897_ == 0)
{
lean_ctor_set(v___x_1896_, 1, v___x_1901_);
lean_ctor_set(v___x_1896_, 0, v___x_1898_);
v___x_1903_ = v___x_1896_;
goto v_reusejp_1902_;
}
else
{
lean_object* v_reuseFailAlloc_1907_; 
v_reuseFailAlloc_1907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1907_, 0, v___x_1898_);
lean_ctor_set(v_reuseFailAlloc_1907_, 1, v___x_1901_);
v___x_1903_ = v_reuseFailAlloc_1907_;
goto v_reusejp_1902_;
}
v_reusejp_1902_:
{
lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; 
v___x_1904_ = lean_box(0);
v___x_1905_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1905_, 0, v___x_1903_);
lean_ctor_set(v___x_1905_, 1, v___x_1904_);
v___x_1906_ = l_Lean_Json_mkObj(v___x_1905_);
lean_dec_ref_known(v___x_1905_, 2);
v_fst_1845_ = v___x_1906_;
v_snd_1846_ = v_snd_1894_;
goto v___jp_1844_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_1828_, 1);
return v___x_1888_;
}
}
case 2:
{
lean_object* v_a_1911_; lean_object* v_a_1912_; lean_object* v___x_1913_; 
v_a_1911_ = lean_ctor_get(v_l_1828_, 0);
v_a_1912_ = lean_ctor_get(v_l_1828_, 1);
lean_inc(v_a_1911_);
v___x_1913_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1911_, v_a_1829_, v_a_1830_);
if (lean_obj_tag(v___x_1913_) == 0)
{
lean_object* v_a_1914_; lean_object* v___x_1916_; uint8_t v_isShared_1917_; uint8_t v_isSharedCheck_1958_; 
v_a_1914_ = lean_ctor_get(v___x_1913_, 0);
v_isSharedCheck_1958_ = !lean_is_exclusive(v___x_1913_);
if (v_isSharedCheck_1958_ == 0)
{
v___x_1916_ = v___x_1913_;
v_isShared_1917_ = v_isSharedCheck_1958_;
goto v_resetjp_1915_;
}
else
{
lean_inc(v_a_1914_);
lean_dec(v___x_1913_);
v___x_1916_ = lean_box(0);
v_isShared_1917_ = v_isSharedCheck_1958_;
goto v_resetjp_1915_;
}
v_resetjp_1915_:
{
lean_object* v_fst_1918_; lean_object* v_snd_1919_; lean_object* v___x_1921_; uint8_t v_isShared_1922_; uint8_t v_isSharedCheck_1957_; 
v_fst_1918_ = lean_ctor_get(v_a_1914_, 0);
v_snd_1919_ = lean_ctor_get(v_a_1914_, 1);
v_isSharedCheck_1957_ = !lean_is_exclusive(v_a_1914_);
if (v_isSharedCheck_1957_ == 0)
{
v___x_1921_ = v_a_1914_;
v_isShared_1922_ = v_isSharedCheck_1957_;
goto v_resetjp_1920_;
}
else
{
lean_inc(v_snd_1919_);
lean_inc(v_fst_1918_);
lean_dec(v_a_1914_);
v___x_1921_ = lean_box(0);
v_isShared_1922_ = v_isSharedCheck_1957_;
goto v_resetjp_1920_;
}
v_resetjp_1920_:
{
lean_object* v___x_1923_; 
lean_inc(v_a_1912_);
v___x_1923_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1912_, v_a_1829_, v_snd_1919_);
if (lean_obj_tag(v___x_1923_) == 0)
{
lean_object* v_a_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1956_; 
v_a_1924_ = lean_ctor_get(v___x_1923_, 0);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1923_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1926_ = v___x_1923_;
v_isShared_1927_ = v_isSharedCheck_1956_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_a_1924_);
lean_dec(v___x_1923_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1956_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v_fst_1928_; lean_object* v_snd_1929_; lean_object* v___x_1931_; uint8_t v_isShared_1932_; uint8_t v_isSharedCheck_1955_; 
v_fst_1928_ = lean_ctor_get(v_a_1924_, 0);
v_snd_1929_ = lean_ctor_get(v_a_1924_, 1);
v_isSharedCheck_1955_ = !lean_is_exclusive(v_a_1924_);
if (v_isSharedCheck_1955_ == 0)
{
v___x_1931_ = v_a_1924_;
v_isShared_1932_ = v_isSharedCheck_1955_;
goto v_resetjp_1930_;
}
else
{
lean_inc(v_snd_1929_);
lean_inc(v_fst_1928_);
lean_dec(v_a_1924_);
v___x_1931_ = lean_box(0);
v_isShared_1932_ = v_isSharedCheck_1955_;
goto v_resetjp_1930_;
}
v_resetjp_1930_:
{
lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1936_; 
v___x_1933_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2));
v___x_1934_ = l_Lean_JsonNumber_fromNat(v_fst_1918_);
if (v_isShared_1927_ == 0)
{
lean_ctor_set_tag(v___x_1926_, 2);
lean_ctor_set(v___x_1926_, 0, v___x_1934_);
v___x_1936_ = v___x_1926_;
goto v_reusejp_1935_;
}
else
{
lean_object* v_reuseFailAlloc_1954_; 
v_reuseFailAlloc_1954_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1954_, 0, v___x_1934_);
v___x_1936_ = v_reuseFailAlloc_1954_;
goto v_reusejp_1935_;
}
v_reusejp_1935_:
{
lean_object* v___x_1937_; lean_object* v___x_1939_; 
v___x_1937_ = l_Lean_JsonNumber_fromNat(v_fst_1928_);
if (v_isShared_1917_ == 0)
{
lean_ctor_set_tag(v___x_1916_, 2);
lean_ctor_set(v___x_1916_, 0, v___x_1937_);
v___x_1939_ = v___x_1916_;
goto v_reusejp_1938_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v___x_1937_);
v___x_1939_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1938_;
}
v_reusejp_1938_:
{
lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1946_; 
v___x_1940_ = lean_unsigned_to_nat(2u);
v___x_1941_ = lean_mk_empty_array_with_capacity(v___x_1940_);
v___x_1942_ = lean_array_push(v___x_1941_, v___x_1936_);
v___x_1943_ = lean_array_push(v___x_1942_, v___x_1939_);
v___x_1944_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1944_, 0, v___x_1943_);
if (v_isShared_1932_ == 0)
{
lean_ctor_set(v___x_1931_, 1, v___x_1944_);
lean_ctor_set(v___x_1931_, 0, v___x_1933_);
v___x_1946_ = v___x_1931_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v___x_1933_);
lean_ctor_set(v_reuseFailAlloc_1952_, 1, v___x_1944_);
v___x_1946_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
lean_object* v___x_1947_; lean_object* v___x_1949_; 
v___x_1947_ = lean_box(0);
if (v_isShared_1922_ == 0)
{
lean_ctor_set_tag(v___x_1921_, 1);
lean_ctor_set(v___x_1921_, 1, v___x_1947_);
lean_ctor_set(v___x_1921_, 0, v___x_1946_);
v___x_1949_ = v___x_1921_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1951_; 
v_reuseFailAlloc_1951_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1951_, 0, v___x_1946_);
lean_ctor_set(v_reuseFailAlloc_1951_, 1, v___x_1947_);
v___x_1949_ = v_reuseFailAlloc_1951_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
lean_object* v___x_1950_; 
v___x_1950_ = l_Lean_Json_mkObj(v___x_1949_);
lean_dec_ref(v___x_1949_);
v_fst_1845_ = v___x_1950_;
v_snd_1846_ = v_snd_1929_;
goto v___jp_1844_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1921_);
lean_dec(v_fst_1918_);
lean_del_object(v___x_1916_);
lean_dec_ref_known(v_l_1828_, 2);
return v___x_1923_;
}
}
}
}
else
{
lean_dec_ref_known(v_l_1828_, 2);
return v___x_1913_;
}
}
case 3:
{
lean_object* v_a_1959_; lean_object* v_a_1960_; lean_object* v___x_1961_; 
v_a_1959_ = lean_ctor_get(v_l_1828_, 0);
v_a_1960_ = lean_ctor_get(v_l_1828_, 1);
lean_inc(v_a_1959_);
v___x_1961_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1959_, v_a_1829_, v_a_1830_);
if (lean_obj_tag(v___x_1961_) == 0)
{
lean_object* v_a_1962_; lean_object* v___x_1964_; uint8_t v_isShared_1965_; uint8_t v_isSharedCheck_2006_; 
v_a_1962_ = lean_ctor_get(v___x_1961_, 0);
v_isSharedCheck_2006_ = !lean_is_exclusive(v___x_1961_);
if (v_isSharedCheck_2006_ == 0)
{
v___x_1964_ = v___x_1961_;
v_isShared_1965_ = v_isSharedCheck_2006_;
goto v_resetjp_1963_;
}
else
{
lean_inc(v_a_1962_);
lean_dec(v___x_1961_);
v___x_1964_ = lean_box(0);
v_isShared_1965_ = v_isSharedCheck_2006_;
goto v_resetjp_1963_;
}
v_resetjp_1963_:
{
lean_object* v_fst_1966_; lean_object* v_snd_1967_; lean_object* v___x_1969_; uint8_t v_isShared_1970_; uint8_t v_isSharedCheck_2005_; 
v_fst_1966_ = lean_ctor_get(v_a_1962_, 0);
v_snd_1967_ = lean_ctor_get(v_a_1962_, 1);
v_isSharedCheck_2005_ = !lean_is_exclusive(v_a_1962_);
if (v_isSharedCheck_2005_ == 0)
{
v___x_1969_ = v_a_1962_;
v_isShared_1970_ = v_isSharedCheck_2005_;
goto v_resetjp_1968_;
}
else
{
lean_inc(v_snd_1967_);
lean_inc(v_fst_1966_);
lean_dec(v_a_1962_);
v___x_1969_ = lean_box(0);
v_isShared_1970_ = v_isSharedCheck_2005_;
goto v_resetjp_1968_;
}
v_resetjp_1968_:
{
lean_object* v___x_1971_; 
lean_inc(v_a_1960_);
v___x_1971_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1960_, v_a_1829_, v_snd_1967_);
if (lean_obj_tag(v___x_1971_) == 0)
{
lean_object* v_a_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_2004_; 
v_a_1972_ = lean_ctor_get(v___x_1971_, 0);
v_isSharedCheck_2004_ = !lean_is_exclusive(v___x_1971_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1974_ = v___x_1971_;
v_isShared_1975_ = v_isSharedCheck_2004_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_a_1972_);
lean_dec(v___x_1971_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_2004_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
lean_object* v_fst_1976_; lean_object* v_snd_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_2003_; 
v_fst_1976_ = lean_ctor_get(v_a_1972_, 0);
v_snd_1977_ = lean_ctor_get(v_a_1972_, 1);
v_isSharedCheck_2003_ = !lean_is_exclusive(v_a_1972_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1979_ = v_a_1972_;
v_isShared_1980_ = v_isSharedCheck_2003_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_snd_1977_);
lean_inc(v_fst_1976_);
lean_dec(v_a_1972_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_2003_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1984_; 
v___x_1981_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3));
v___x_1982_ = l_Lean_JsonNumber_fromNat(v_fst_1966_);
if (v_isShared_1975_ == 0)
{
lean_ctor_set_tag(v___x_1974_, 2);
lean_ctor_set(v___x_1974_, 0, v___x_1982_);
v___x_1984_ = v___x_1974_;
goto v_reusejp_1983_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v___x_1982_);
v___x_1984_ = v_reuseFailAlloc_2002_;
goto v_reusejp_1983_;
}
v_reusejp_1983_:
{
lean_object* v___x_1985_; lean_object* v___x_1987_; 
v___x_1985_ = l_Lean_JsonNumber_fromNat(v_fst_1976_);
if (v_isShared_1965_ == 0)
{
lean_ctor_set_tag(v___x_1964_, 2);
lean_ctor_set(v___x_1964_, 0, v___x_1985_);
v___x_1987_ = v___x_1964_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v___x_1985_);
v___x_1987_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1994_; 
v___x_1988_ = lean_unsigned_to_nat(2u);
v___x_1989_ = lean_mk_empty_array_with_capacity(v___x_1988_);
v___x_1990_ = lean_array_push(v___x_1989_, v___x_1984_);
v___x_1991_ = lean_array_push(v___x_1990_, v___x_1987_);
v___x_1992_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1992_, 0, v___x_1991_);
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 1, v___x_1992_);
lean_ctor_set(v___x_1979_, 0, v___x_1981_);
v___x_1994_ = v___x_1979_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v___x_1981_);
lean_ctor_set(v_reuseFailAlloc_2000_, 1, v___x_1992_);
v___x_1994_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
lean_object* v___x_1995_; lean_object* v___x_1997_; 
v___x_1995_ = lean_box(0);
if (v_isShared_1970_ == 0)
{
lean_ctor_set_tag(v___x_1969_, 1);
lean_ctor_set(v___x_1969_, 1, v___x_1995_);
lean_ctor_set(v___x_1969_, 0, v___x_1994_);
v___x_1997_ = v___x_1969_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1999_; 
v_reuseFailAlloc_1999_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1999_, 0, v___x_1994_);
lean_ctor_set(v_reuseFailAlloc_1999_, 1, v___x_1995_);
v___x_1997_ = v_reuseFailAlloc_1999_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
lean_object* v___x_1998_; 
v___x_1998_ = l_Lean_Json_mkObj(v___x_1997_);
lean_dec_ref(v___x_1997_);
v_fst_1845_ = v___x_1998_;
v_snd_1846_ = v_snd_1977_;
goto v___jp_1844_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1969_);
lean_dec(v_fst_1966_);
lean_del_object(v___x_1964_);
lean_dec_ref_known(v_l_1828_, 2);
return v___x_1971_;
}
}
}
}
else
{
lean_dec_ref_known(v_l_1828_, 2);
return v___x_1961_;
}
}
case 4:
{
lean_object* v_a_2007_; lean_object* v___x_2008_; 
v_a_2007_ = lean_ctor_get(v_l_1828_, 0);
lean_inc(v_a_2007_);
v___x_2008_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_a_2007_, v_a_1829_, v_a_1830_);
if (lean_obj_tag(v___x_2008_) == 0)
{
lean_object* v_a_2009_; lean_object* v___x_2011_; uint8_t v_isShared_2012_; uint8_t v_isSharedCheck_2030_; 
v_a_2009_ = lean_ctor_get(v___x_2008_, 0);
v_isSharedCheck_2030_ = !lean_is_exclusive(v___x_2008_);
if (v_isSharedCheck_2030_ == 0)
{
v___x_2011_ = v___x_2008_;
v_isShared_2012_ = v_isSharedCheck_2030_;
goto v_resetjp_2010_;
}
else
{
lean_inc(v_a_2009_);
lean_dec(v___x_2008_);
v___x_2011_ = lean_box(0);
v_isShared_2012_ = v_isSharedCheck_2030_;
goto v_resetjp_2010_;
}
v_resetjp_2010_:
{
lean_object* v_fst_2013_; lean_object* v_snd_2014_; lean_object* v___x_2016_; uint8_t v_isShared_2017_; uint8_t v_isSharedCheck_2029_; 
v_fst_2013_ = lean_ctor_get(v_a_2009_, 0);
v_snd_2014_ = lean_ctor_get(v_a_2009_, 1);
v_isSharedCheck_2029_ = !lean_is_exclusive(v_a_2009_);
if (v_isSharedCheck_2029_ == 0)
{
v___x_2016_ = v_a_2009_;
v_isShared_2017_ = v_isSharedCheck_2029_;
goto v_resetjp_2015_;
}
else
{
lean_inc(v_snd_2014_);
lean_inc(v_fst_2013_);
lean_dec(v_a_2009_);
v___x_2016_ = lean_box(0);
v_isShared_2017_ = v_isSharedCheck_2029_;
goto v_resetjp_2015_;
}
v_resetjp_2015_:
{
lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2021_; 
v___x_2018_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4));
v___x_2019_ = l_Lean_JsonNumber_fromNat(v_fst_2013_);
if (v_isShared_2012_ == 0)
{
lean_ctor_set_tag(v___x_2011_, 2);
lean_ctor_set(v___x_2011_, 0, v___x_2019_);
v___x_2021_ = v___x_2011_;
goto v_reusejp_2020_;
}
else
{
lean_object* v_reuseFailAlloc_2028_; 
v_reuseFailAlloc_2028_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2028_, 0, v___x_2019_);
v___x_2021_ = v_reuseFailAlloc_2028_;
goto v_reusejp_2020_;
}
v_reusejp_2020_:
{
lean_object* v___x_2023_; 
if (v_isShared_2017_ == 0)
{
lean_ctor_set(v___x_2016_, 1, v___x_2021_);
lean_ctor_set(v___x_2016_, 0, v___x_2018_);
v___x_2023_ = v___x_2016_;
goto v_reusejp_2022_;
}
else
{
lean_object* v_reuseFailAlloc_2027_; 
v_reuseFailAlloc_2027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2027_, 0, v___x_2018_);
lean_ctor_set(v_reuseFailAlloc_2027_, 1, v___x_2021_);
v___x_2023_ = v_reuseFailAlloc_2027_;
goto v_reusejp_2022_;
}
v_reusejp_2022_:
{
lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; 
v___x_2024_ = lean_box(0);
v___x_2025_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2025_, 0, v___x_2023_);
lean_ctor_set(v___x_2025_, 1, v___x_2024_);
v___x_2026_ = l_Lean_Json_mkObj(v___x_2025_);
lean_dec_ref_known(v___x_2025_, 2);
v_fst_1845_ = v___x_2026_;
v_snd_1846_ = v_snd_2014_;
goto v___jp_1844_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_1828_, 1);
return v___x_2008_;
}
}
default: 
{
lean_object* v___x_2031_; lean_object* v___x_2032_; 
v___x_2031_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6, &l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6);
v___x_2032_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_2031_, v_a_1829_, v_a_1830_);
if (lean_obj_tag(v___x_2032_) == 0)
{
lean_object* v_a_2033_; lean_object* v_fst_2034_; lean_object* v_snd_2035_; 
v_a_2033_ = lean_ctor_get(v___x_2032_, 0);
lean_inc(v_a_2033_);
lean_dec_ref_known(v___x_2032_, 1);
v_fst_2034_ = lean_ctor_get(v_a_2033_, 0);
lean_inc(v_fst_2034_);
v_snd_2035_ = lean_ctor_get(v_a_2033_, 1);
lean_inc(v_snd_2035_);
lean_dec(v_a_2033_);
v_fst_1845_ = v_fst_2034_;
v_snd_1846_ = v_snd_2035_;
goto v___jp_1844_;
}
else
{
lean_object* v_a_2036_; lean_object* v___x_2038_; uint8_t v_isShared_2039_; uint8_t v_isSharedCheck_2043_; 
lean_dec(v_l_1828_);
v_a_2036_ = lean_ctor_get(v___x_2032_, 0);
v_isSharedCheck_2043_ = !lean_is_exclusive(v___x_2032_);
if (v_isSharedCheck_2043_ == 0)
{
v___x_2038_ = v___x_2032_;
v_isShared_2039_ = v_isSharedCheck_2043_;
goto v_resetjp_2037_;
}
else
{
lean_inc(v_a_2036_);
lean_dec(v___x_2032_);
v___x_2038_ = lean_box(0);
v_isShared_2039_ = v_isSharedCheck_2043_;
goto v_resetjp_2037_;
}
v_resetjp_2037_:
{
lean_object* v___x_2041_; 
if (v_isShared_2039_ == 0)
{
v___x_2041_ = v___x_2038_;
goto v_reusejp_2040_;
}
else
{
lean_object* v_reuseFailAlloc_2042_; 
v_reuseFailAlloc_2042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2042_, 0, v_a_2036_);
v___x_2041_ = v_reuseFailAlloc_2042_;
goto v_reusejp_2040_;
}
v_reusejp_2040_:
{
return v___x_2041_;
}
}
}
}
}
v___jp_1844_:
{
lean_object* v_visitedLevels_1847_; lean_object* v_visitedNames_1848_; lean_object* v_visitedExprs_1849_; lean_object* v_visitedConstants_1850_; lean_object* v_noMDataExprs_1851_; uint8_t v_exportMData_1852_; uint8_t v_exportUnsafe_1853_; uint8_t v_ignoreMissing_1854_; lean_object* v_recursorMap_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1886_; 
v_visitedLevels_1847_ = lean_ctor_get(v_snd_1846_, 1);
v_visitedNames_1848_ = lean_ctor_get(v_snd_1846_, 0);
v_visitedExprs_1849_ = lean_ctor_get(v_snd_1846_, 2);
v_visitedConstants_1850_ = lean_ctor_get(v_snd_1846_, 3);
v_noMDataExprs_1851_ = lean_ctor_get(v_snd_1846_, 4);
v_exportMData_1852_ = lean_ctor_get_uint8(v_snd_1846_, sizeof(void*)*6);
v_exportUnsafe_1853_ = lean_ctor_get_uint8(v_snd_1846_, sizeof(void*)*6 + 1);
v_ignoreMissing_1854_ = lean_ctor_get_uint8(v_snd_1846_, sizeof(void*)*6 + 2);
v_recursorMap_1855_ = lean_ctor_get(v_snd_1846_, 5);
v_isSharedCheck_1886_ = !lean_is_exclusive(v_snd_1846_);
if (v_isSharedCheck_1886_ == 0)
{
v___x_1857_ = v_snd_1846_;
v_isShared_1858_ = v_isSharedCheck_1886_;
goto v_resetjp_1856_;
}
else
{
lean_inc(v_recursorMap_1855_);
lean_inc(v_noMDataExprs_1851_);
lean_inc(v_visitedConstants_1850_);
lean_inc(v_visitedExprs_1849_);
lean_inc(v_visitedLevels_1847_);
lean_inc(v_visitedNames_1848_);
lean_dec(v_snd_1846_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1886_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
lean_object* v_size_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; 
v_size_1859_ = lean_ctor_get(v_visitedLevels_1847_, 0);
lean_inc_n(v_size_1859_, 2);
v___x_1860_ = l_Lean_JsonNumber_fromNat(v_size_1859_);
v___x_1861_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1861_, 0, v___x_1860_);
v___x_1862_ = l_Lean_Json_setObjVal_x21(v_fst_1845_, v___x_1843_, v___x_1861_);
v___x_1863_ = l_Lean_Json_compress(v___x_1862_);
v___x_1864_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1863_);
if (lean_obj_tag(v___x_1864_) == 0)
{
lean_object* v___x_1866_; uint8_t v_isShared_1867_; uint8_t v_isSharedCheck_1876_; 
v_isSharedCheck_1876_ = !lean_is_exclusive(v___x_1864_);
if (v_isSharedCheck_1876_ == 0)
{
lean_object* v_unused_1877_; 
v_unused_1877_ = lean_ctor_get(v___x_1864_, 0);
lean_dec(v_unused_1877_);
v___x_1866_ = v___x_1864_;
v_isShared_1867_ = v_isSharedCheck_1876_;
goto v_resetjp_1865_;
}
else
{
lean_dec(v___x_1864_);
v___x_1866_ = lean_box(0);
v_isShared_1867_ = v_isSharedCheck_1876_;
goto v_resetjp_1865_;
}
v_resetjp_1865_:
{
lean_object* v___x_1868_; lean_object* v___x_1870_; 
lean_inc(v_size_1859_);
v___x_1868_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_visitedLevels_1847_, v_l_1828_, v_size_1859_);
if (v_isShared_1858_ == 0)
{
lean_ctor_set(v___x_1857_, 1, v___x_1868_);
v___x_1870_ = v___x_1857_;
goto v_reusejp_1869_;
}
else
{
lean_object* v_reuseFailAlloc_1875_; 
v_reuseFailAlloc_1875_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1875_, 0, v_visitedNames_1848_);
lean_ctor_set(v_reuseFailAlloc_1875_, 1, v___x_1868_);
lean_ctor_set(v_reuseFailAlloc_1875_, 2, v_visitedExprs_1849_);
lean_ctor_set(v_reuseFailAlloc_1875_, 3, v_visitedConstants_1850_);
lean_ctor_set(v_reuseFailAlloc_1875_, 4, v_noMDataExprs_1851_);
lean_ctor_set(v_reuseFailAlloc_1875_, 5, v_recursorMap_1855_);
lean_ctor_set_uint8(v_reuseFailAlloc_1875_, sizeof(void*)*6, v_exportMData_1852_);
lean_ctor_set_uint8(v_reuseFailAlloc_1875_, sizeof(void*)*6 + 1, v_exportUnsafe_1853_);
lean_ctor_set_uint8(v_reuseFailAlloc_1875_, sizeof(void*)*6 + 2, v_ignoreMissing_1854_);
v___x_1870_ = v_reuseFailAlloc_1875_;
goto v_reusejp_1869_;
}
v_reusejp_1869_:
{
lean_object* v___x_1871_; lean_object* v___x_1873_; 
v___x_1871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1871_, 0, v_size_1859_);
lean_ctor_set(v___x_1871_, 1, v___x_1870_);
if (v_isShared_1867_ == 0)
{
lean_ctor_set(v___x_1866_, 0, v___x_1871_);
v___x_1873_ = v___x_1866_;
goto v_reusejp_1872_;
}
else
{
lean_object* v_reuseFailAlloc_1874_; 
v_reuseFailAlloc_1874_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1874_, 0, v___x_1871_);
v___x_1873_ = v_reuseFailAlloc_1874_;
goto v_reusejp_1872_;
}
v_reusejp_1872_:
{
return v___x_1873_;
}
}
}
}
else
{
lean_object* v_a_1878_; lean_object* v___x_1880_; uint8_t v_isShared_1881_; uint8_t v_isSharedCheck_1885_; 
lean_dec(v_size_1859_);
lean_del_object(v___x_1857_);
lean_dec(v_recursorMap_1855_);
lean_dec_ref(v_noMDataExprs_1851_);
lean_dec_ref(v_visitedConstants_1850_);
lean_dec_ref(v_visitedExprs_1849_);
lean_dec_ref(v_visitedNames_1848_);
lean_dec_ref(v_visitedLevels_1847_);
lean_dec(v_l_1828_);
v_a_1878_ = lean_ctor_get(v___x_1864_, 0);
v_isSharedCheck_1885_ = !lean_is_exclusive(v___x_1864_);
if (v_isSharedCheck_1885_ == 0)
{
v___x_1880_ = v___x_1864_;
v_isShared_1881_ = v_isSharedCheck_1885_;
goto v_resetjp_1879_;
}
else
{
lean_inc(v_a_1878_);
lean_dec(v___x_1864_);
v___x_1880_ = lean_box(0);
v_isShared_1881_ = v_isSharedCheck_1885_;
goto v_resetjp_1879_;
}
v_resetjp_1879_:
{
lean_object* v___x_1883_; 
if (v_isShared_1881_ == 0)
{
v___x_1883_ = v___x_1880_;
goto v_reusejp_1882_;
}
else
{
lean_object* v_reuseFailAlloc_1884_; 
v_reuseFailAlloc_1884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1884_, 0, v_a_1878_);
v___x_1883_ = v_reuseFailAlloc_1884_;
goto v_reusejp_1882_;
}
v_reusejp_1882_:
{
return v___x_1883_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object* v_l_2044_, lean_object* v_a_2045_, lean_object* v_a_2046_, lean_object* v_a_2047_){
_start:
{
lean_object* v_res_2048_; 
v_res_2048_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_l_2044_, v_a_2045_, v_a_2046_);
lean_dec_ref(v_a_2045_);
return v_res_2048_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object* v_00_u03b2_2049_, lean_object* v_m_2050_, lean_object* v_a_2051_){
_start:
{
lean_object* v___x_2052_; 
v___x_2052_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_2050_, v_a_2051_);
return v___x_2052_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object* v_00_u03b2_2053_, lean_object* v_m_2054_, lean_object* v_a_2055_){
_start:
{
lean_object* v_res_2056_; 
v_res_2056_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(v_00_u03b2_2053_, v_m_2054_, v_a_2055_);
lean_dec(v_a_2055_);
lean_dec_ref(v_m_2054_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object* v_00_u03b2_2057_, lean_object* v_a_2058_, lean_object* v_x_2059_){
_start:
{
lean_object* v___x_2060_; 
v___x_2060_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_2058_, v_x_2059_);
return v___x_2060_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2061_, lean_object* v_a_2062_, lean_object* v_x_2063_){
_start:
{
lean_object* v_res_2064_; 
v_res_2064_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(v_00_u03b2_2061_, v_a_2062_, v_x_2063_);
lean_dec(v_x_2063_);
lean_dec(v_a_2062_);
return v_res_2064_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object* v_a_2065_, lean_object* v_a_2066_){
_start:
{
if (lean_obj_tag(v_a_2065_) == 0)
{
lean_object* v___x_2067_; 
v___x_2067_ = l_List_reverse___redArg(v_a_2066_);
return v___x_2067_;
}
else
{
lean_object* v_head_2068_; lean_object* v_tail_2069_; lean_object* v___x_2071_; uint8_t v_isShared_2072_; uint8_t v_isSharedCheck_2078_; 
v_head_2068_ = lean_ctor_get(v_a_2065_, 0);
v_tail_2069_ = lean_ctor_get(v_a_2065_, 1);
v_isSharedCheck_2078_ = !lean_is_exclusive(v_a_2065_);
if (v_isSharedCheck_2078_ == 0)
{
v___x_2071_ = v_a_2065_;
v_isShared_2072_ = v_isSharedCheck_2078_;
goto v_resetjp_2070_;
}
else
{
lean_inc(v_tail_2069_);
lean_inc(v_head_2068_);
lean_dec(v_a_2065_);
v___x_2071_ = lean_box(0);
v_isShared_2072_ = v_isSharedCheck_2078_;
goto v_resetjp_2070_;
}
v_resetjp_2070_:
{
lean_object* v___x_2073_; lean_object* v___x_2075_; 
v___x_2073_ = l_Lean_Level_param___override(v_head_2068_);
if (v_isShared_2072_ == 0)
{
lean_ctor_set(v___x_2071_, 1, v_a_2066_);
lean_ctor_set(v___x_2071_, 0, v___x_2073_);
v___x_2075_ = v___x_2071_;
goto v_reusejp_2074_;
}
else
{
lean_object* v_reuseFailAlloc_2077_; 
v_reuseFailAlloc_2077_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2077_, 0, v___x_2073_);
lean_ctor_set(v_reuseFailAlloc_2077_, 1, v_a_2066_);
v___x_2075_ = v_reuseFailAlloc_2077_;
goto v_reusejp_2074_;
}
v_reusejp_2074_:
{
v_a_2065_ = v_tail_2069_;
v_a_2066_ = v___x_2075_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(size_t v_sz_2079_, size_t v_i_2080_, lean_object* v_bs_2081_){
_start:
{
uint8_t v___x_2082_; 
v___x_2082_ = lean_usize_dec_lt(v_i_2080_, v_sz_2079_);
if (v___x_2082_ == 0)
{
return v_bs_2081_;
}
else
{
lean_object* v_v_2083_; lean_object* v___x_2084_; lean_object* v_bs_x27_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; size_t v___x_2088_; size_t v___x_2089_; lean_object* v___x_2090_; 
v_v_2083_ = lean_array_uget(v_bs_2081_, v_i_2080_);
v___x_2084_ = lean_unsigned_to_nat(0u);
v_bs_x27_2085_ = lean_array_uset(v_bs_2081_, v_i_2080_, v___x_2084_);
v___x_2086_ = l_Lean_JsonNumber_fromNat(v_v_2083_);
v___x_2087_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2087_, 0, v___x_2086_);
v___x_2088_ = ((size_t)1ULL);
v___x_2089_ = lean_usize_add(v_i_2080_, v___x_2088_);
v___x_2090_ = lean_array_uset(v_bs_x27_2085_, v_i_2080_, v___x_2087_);
v_i_2080_ = v___x_2089_;
v_bs_2081_ = v___x_2090_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4___boxed(lean_object* v_sz_2092_, lean_object* v_i_2093_, lean_object* v_bs_2094_){
_start:
{
size_t v_sz_boxed_2095_; size_t v_i_boxed_2096_; lean_object* v_res_2097_; 
v_sz_boxed_2095_ = lean_unbox_usize(v_sz_2092_);
lean_dec(v_sz_2092_);
v_i_boxed_2096_ = lean_unbox_usize(v_i_2093_);
lean_dec(v_i_2093_);
v_res_2097_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(v_sz_boxed_2095_, v_i_boxed_2096_, v_bs_2094_);
return v_res_2097_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(lean_object* v_a_2098_){
_start:
{
size_t v_sz_2099_; size_t v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; 
v_sz_2099_ = lean_array_size(v_a_2098_);
v___x_2100_ = ((size_t)0ULL);
v___x_2101_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(v_sz_2099_, v___x_2100_, v_a_2098_);
v___x_2102_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2102_, 0, v___x_2101_);
return v___x_2102_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(lean_object* v_a_2103_){
_start:
{
lean_object* v___x_2104_; lean_object* v___x_2105_; 
v___x_2104_ = lean_array_mk(v_a_2103_);
v___x_2105_ = l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(v___x_2104_);
return v___x_2105_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object* v_x_2106_, lean_object* v_x_2107_, lean_object* v___y_2108_, lean_object* v___y_2109_){
_start:
{
if (lean_obj_tag(v_x_2106_) == 0)
{
lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2111_ = l_List_reverse___redArg(v_x_2107_);
v___x_2112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2112_, 0, v___x_2111_);
lean_ctor_set(v___x_2112_, 1, v___y_2109_);
v___x_2113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2112_);
return v___x_2113_;
}
else
{
lean_object* v_head_2114_; lean_object* v_tail_2115_; lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2135_; 
v_head_2114_ = lean_ctor_get(v_x_2106_, 0);
v_tail_2115_ = lean_ctor_get(v_x_2106_, 1);
v_isSharedCheck_2135_ = !lean_is_exclusive(v_x_2106_);
if (v_isSharedCheck_2135_ == 0)
{
v___x_2117_ = v_x_2106_;
v_isShared_2118_ = v_isSharedCheck_2135_;
goto v_resetjp_2116_;
}
else
{
lean_inc(v_tail_2115_);
lean_inc(v_head_2114_);
lean_dec(v_x_2106_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2135_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
lean_object* v___x_2119_; 
v___x_2119_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_head_2114_, v___y_2108_, v___y_2109_);
if (lean_obj_tag(v___x_2119_) == 0)
{
lean_object* v_a_2120_; lean_object* v_fst_2121_; lean_object* v_snd_2122_; lean_object* v___x_2124_; 
v_a_2120_ = lean_ctor_get(v___x_2119_, 0);
lean_inc(v_a_2120_);
lean_dec_ref_known(v___x_2119_, 1);
v_fst_2121_ = lean_ctor_get(v_a_2120_, 0);
lean_inc(v_fst_2121_);
v_snd_2122_ = lean_ctor_get(v_a_2120_, 1);
lean_inc(v_snd_2122_);
lean_dec(v_a_2120_);
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 1, v_x_2107_);
lean_ctor_set(v___x_2117_, 0, v_fst_2121_);
v___x_2124_ = v___x_2117_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v_fst_2121_);
lean_ctor_set(v_reuseFailAlloc_2126_, 1, v_x_2107_);
v___x_2124_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
v_x_2106_ = v_tail_2115_;
v_x_2107_ = v___x_2124_;
v___y_2109_ = v_snd_2122_;
goto _start;
}
}
else
{
lean_object* v_a_2127_; lean_object* v___x_2129_; uint8_t v_isShared_2130_; uint8_t v_isSharedCheck_2134_; 
lean_del_object(v___x_2117_);
lean_dec(v_tail_2115_);
lean_dec(v_x_2107_);
v_a_2127_ = lean_ctor_get(v___x_2119_, 0);
v_isSharedCheck_2134_ = !lean_is_exclusive(v___x_2119_);
if (v_isSharedCheck_2134_ == 0)
{
v___x_2129_ = v___x_2119_;
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
else
{
lean_inc(v_a_2127_);
lean_dec(v___x_2119_);
v___x_2129_ = lean_box(0);
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
v_resetjp_2128_:
{
lean_object* v___x_2132_; 
if (v_isShared_2130_ == 0)
{
v___x_2132_ = v___x_2129_;
goto v_reusejp_2131_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v_a_2127_);
v___x_2132_ = v_reuseFailAlloc_2133_;
goto v_reusejp_2131_;
}
v_reusejp_2131_:
{
return v___x_2132_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object* v_x_2136_, lean_object* v_x_2137_, lean_object* v___y_2138_, lean_object* v___y_2139_, lean_object* v___y_2140_){
_start:
{
lean_object* v_res_2141_; 
v_res_2141_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_x_2136_, v_x_2137_, v___y_2138_, v___y_2139_);
lean_dec_ref(v___y_2138_);
return v_res_2141_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object* v_x_2142_, lean_object* v_x_2143_, lean_object* v___y_2144_, lean_object* v___y_2145_){
_start:
{
if (lean_obj_tag(v_x_2142_) == 0)
{
lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; 
v___x_2147_ = l_List_reverse___redArg(v_x_2143_);
v___x_2148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2148_, 0, v___x_2147_);
lean_ctor_set(v___x_2148_, 1, v___y_2145_);
v___x_2149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2149_, 0, v___x_2148_);
return v___x_2149_;
}
else
{
lean_object* v_head_2150_; lean_object* v_tail_2151_; lean_object* v___x_2153_; uint8_t v_isShared_2154_; uint8_t v_isSharedCheck_2171_; 
v_head_2150_ = lean_ctor_get(v_x_2142_, 0);
v_tail_2151_ = lean_ctor_get(v_x_2142_, 1);
v_isSharedCheck_2171_ = !lean_is_exclusive(v_x_2142_);
if (v_isSharedCheck_2171_ == 0)
{
v___x_2153_ = v_x_2142_;
v_isShared_2154_ = v_isSharedCheck_2171_;
goto v_resetjp_2152_;
}
else
{
lean_inc(v_tail_2151_);
lean_inc(v_head_2150_);
lean_dec(v_x_2142_);
v___x_2153_ = lean_box(0);
v_isShared_2154_ = v_isSharedCheck_2171_;
goto v_resetjp_2152_;
}
v_resetjp_2152_:
{
lean_object* v___x_2155_; 
v___x_2155_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_head_2150_, v___y_2144_, v___y_2145_);
if (lean_obj_tag(v___x_2155_) == 0)
{
lean_object* v_a_2156_; lean_object* v_fst_2157_; lean_object* v_snd_2158_; lean_object* v___x_2160_; 
v_a_2156_ = lean_ctor_get(v___x_2155_, 0);
lean_inc(v_a_2156_);
lean_dec_ref_known(v___x_2155_, 1);
v_fst_2157_ = lean_ctor_get(v_a_2156_, 0);
lean_inc(v_fst_2157_);
v_snd_2158_ = lean_ctor_get(v_a_2156_, 1);
lean_inc(v_snd_2158_);
lean_dec(v_a_2156_);
if (v_isShared_2154_ == 0)
{
lean_ctor_set(v___x_2153_, 1, v_x_2143_);
lean_ctor_set(v___x_2153_, 0, v_fst_2157_);
v___x_2160_ = v___x_2153_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_fst_2157_);
lean_ctor_set(v_reuseFailAlloc_2162_, 1, v_x_2143_);
v___x_2160_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
v_x_2142_ = v_tail_2151_;
v_x_2143_ = v___x_2160_;
v___y_2145_ = v_snd_2158_;
goto _start;
}
}
else
{
lean_object* v_a_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2170_; 
lean_del_object(v___x_2153_);
lean_dec(v_tail_2151_);
lean_dec(v_x_2143_);
v_a_2163_ = lean_ctor_get(v___x_2155_, 0);
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2155_);
if (v_isSharedCheck_2170_ == 0)
{
v___x_2165_ = v___x_2155_;
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_a_2163_);
lean_dec(v___x_2155_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2170_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2168_; 
if (v_isShared_2166_ == 0)
{
v___x_2168_ = v___x_2165_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v_a_2163_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object* v_x_2172_, lean_object* v_x_2173_, lean_object* v___y_2174_, lean_object* v___y_2175_, lean_object* v___y_2176_){
_start:
{
lean_object* v_res_2177_; 
v_res_2177_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_x_2172_, v_x_2173_, v___y_2174_, v___y_2175_);
lean_dec_ref(v___y_2174_);
return v_res_2177_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object* v_uparams_2178_, lean_object* v_a_2179_, lean_object* v_a_2180_){
_start:
{
lean_object* v___x_2182_; lean_object* v___x_2183_; 
v___x_2182_ = lean_box(0);
lean_inc(v_uparams_2178_);
v___x_2183_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2178_, v___x_2182_, v_a_2179_, v_a_2180_);
if (lean_obj_tag(v___x_2183_) == 0)
{
lean_object* v_a_2184_; lean_object* v_fst_2185_; lean_object* v_snd_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; 
v_a_2184_ = lean_ctor_get(v___x_2183_, 0);
lean_inc(v_a_2184_);
lean_dec_ref_known(v___x_2183_, 1);
v_fst_2185_ = lean_ctor_get(v_a_2184_, 0);
lean_inc(v_fst_2185_);
v_snd_2186_ = lean_ctor_get(v_a_2184_, 1);
lean_inc(v_snd_2186_);
lean_dec(v_a_2184_);
v___x_2187_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(v_uparams_2178_, v___x_2182_);
v___x_2188_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v___x_2187_, v___x_2182_, v_a_2179_, v_snd_2186_);
if (lean_obj_tag(v___x_2188_) == 0)
{
lean_object* v_a_2189_; lean_object* v___x_2191_; uint8_t v_isShared_2192_; uint8_t v_isSharedCheck_2206_; 
v_a_2189_ = lean_ctor_get(v___x_2188_, 0);
v_isSharedCheck_2206_ = !lean_is_exclusive(v___x_2188_);
if (v_isSharedCheck_2206_ == 0)
{
v___x_2191_ = v___x_2188_;
v_isShared_2192_ = v_isSharedCheck_2206_;
goto v_resetjp_2190_;
}
else
{
lean_inc(v_a_2189_);
lean_dec(v___x_2188_);
v___x_2191_ = lean_box(0);
v_isShared_2192_ = v_isSharedCheck_2206_;
goto v_resetjp_2190_;
}
v_resetjp_2190_:
{
lean_object* v_snd_2193_; lean_object* v___x_2195_; uint8_t v_isShared_2196_; uint8_t v_isSharedCheck_2204_; 
v_snd_2193_ = lean_ctor_get(v_a_2189_, 1);
v_isSharedCheck_2204_ = !lean_is_exclusive(v_a_2189_);
if (v_isSharedCheck_2204_ == 0)
{
lean_object* v_unused_2205_; 
v_unused_2205_ = lean_ctor_get(v_a_2189_, 0);
lean_dec(v_unused_2205_);
v___x_2195_ = v_a_2189_;
v_isShared_2196_ = v_isSharedCheck_2204_;
goto v_resetjp_2194_;
}
else
{
lean_inc(v_snd_2193_);
lean_dec(v_a_2189_);
v___x_2195_ = lean_box(0);
v_isShared_2196_ = v_isSharedCheck_2204_;
goto v_resetjp_2194_;
}
v_resetjp_2194_:
{
lean_object* v___x_2197_; lean_object* v___x_2199_; 
v___x_2197_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_2185_);
if (v_isShared_2196_ == 0)
{
lean_ctor_set(v___x_2195_, 0, v___x_2197_);
v___x_2199_ = v___x_2195_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v___x_2197_);
lean_ctor_set(v_reuseFailAlloc_2203_, 1, v_snd_2193_);
v___x_2199_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
lean_object* v___x_2201_; 
if (v_isShared_2192_ == 0)
{
lean_ctor_set(v___x_2191_, 0, v___x_2199_);
v___x_2201_ = v___x_2191_;
goto v_reusejp_2200_;
}
else
{
lean_object* v_reuseFailAlloc_2202_; 
v_reuseFailAlloc_2202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2202_, 0, v___x_2199_);
v___x_2201_ = v_reuseFailAlloc_2202_;
goto v_reusejp_2200_;
}
v_reusejp_2200_:
{
return v___x_2201_;
}
}
}
}
}
else
{
lean_object* v_a_2207_; lean_object* v___x_2209_; uint8_t v_isShared_2210_; uint8_t v_isSharedCheck_2214_; 
lean_dec(v_fst_2185_);
v_a_2207_ = lean_ctor_get(v___x_2188_, 0);
v_isSharedCheck_2214_ = !lean_is_exclusive(v___x_2188_);
if (v_isSharedCheck_2214_ == 0)
{
v___x_2209_ = v___x_2188_;
v_isShared_2210_ = v_isSharedCheck_2214_;
goto v_resetjp_2208_;
}
else
{
lean_inc(v_a_2207_);
lean_dec(v___x_2188_);
v___x_2209_ = lean_box(0);
v_isShared_2210_ = v_isSharedCheck_2214_;
goto v_resetjp_2208_;
}
v_resetjp_2208_:
{
lean_object* v___x_2212_; 
if (v_isShared_2210_ == 0)
{
v___x_2212_ = v___x_2209_;
goto v_reusejp_2211_;
}
else
{
lean_object* v_reuseFailAlloc_2213_; 
v_reuseFailAlloc_2213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2213_, 0, v_a_2207_);
v___x_2212_ = v_reuseFailAlloc_2213_;
goto v_reusejp_2211_;
}
v_reusejp_2211_:
{
return v___x_2212_;
}
}
}
}
else
{
lean_object* v_a_2215_; lean_object* v___x_2217_; uint8_t v_isShared_2218_; uint8_t v_isSharedCheck_2222_; 
lean_dec(v_uparams_2178_);
v_a_2215_ = lean_ctor_get(v___x_2183_, 0);
v_isSharedCheck_2222_ = !lean_is_exclusive(v___x_2183_);
if (v_isSharedCheck_2222_ == 0)
{
v___x_2217_ = v___x_2183_;
v_isShared_2218_ = v_isSharedCheck_2222_;
goto v_resetjp_2216_;
}
else
{
lean_inc(v_a_2215_);
lean_dec(v___x_2183_);
v___x_2217_ = lean_box(0);
v_isShared_2218_ = v_isSharedCheck_2222_;
goto v_resetjp_2216_;
}
v_resetjp_2216_:
{
lean_object* v___x_2220_; 
if (v_isShared_2218_ == 0)
{
v___x_2220_ = v___x_2217_;
goto v_reusejp_2219_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v_a_2215_);
v___x_2220_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2219_;
}
v_reusejp_2219_:
{
return v___x_2220_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object* v_uparams_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_uparams_2223_, v_a_2224_, v_a_2225_);
lean_dec_ref(v_a_2224_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object* v_uparams_2228_, lean_object* v_a_2229_, lean_object* v_a_2230_){
_start:
{
lean_object* v___x_2232_; lean_object* v___x_2233_; 
v___x_2232_ = lean_box(0);
v___x_2233_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2228_, v___x_2232_, v_a_2229_, v_a_2230_);
if (lean_obj_tag(v___x_2233_) == 0)
{
lean_object* v_a_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2251_; 
v_a_2234_ = lean_ctor_get(v___x_2233_, 0);
v_isSharedCheck_2251_ = !lean_is_exclusive(v___x_2233_);
if (v_isSharedCheck_2251_ == 0)
{
v___x_2236_ = v___x_2233_;
v_isShared_2237_ = v_isSharedCheck_2251_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_a_2234_);
lean_dec(v___x_2233_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2251_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
lean_object* v_fst_2238_; lean_object* v_snd_2239_; lean_object* v___x_2241_; uint8_t v_isShared_2242_; uint8_t v_isSharedCheck_2250_; 
v_fst_2238_ = lean_ctor_get(v_a_2234_, 0);
v_snd_2239_ = lean_ctor_get(v_a_2234_, 1);
v_isSharedCheck_2250_ = !lean_is_exclusive(v_a_2234_);
if (v_isSharedCheck_2250_ == 0)
{
v___x_2241_ = v_a_2234_;
v_isShared_2242_ = v_isSharedCheck_2250_;
goto v_resetjp_2240_;
}
else
{
lean_inc(v_snd_2239_);
lean_inc(v_fst_2238_);
lean_dec(v_a_2234_);
v___x_2241_ = lean_box(0);
v_isShared_2242_ = v_isSharedCheck_2250_;
goto v_resetjp_2240_;
}
v_resetjp_2240_:
{
lean_object* v___x_2243_; lean_object* v___x_2245_; 
v___x_2243_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_2238_);
if (v_isShared_2242_ == 0)
{
lean_ctor_set(v___x_2241_, 0, v___x_2243_);
v___x_2245_ = v___x_2241_;
goto v_reusejp_2244_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v___x_2243_);
lean_ctor_set(v_reuseFailAlloc_2249_, 1, v_snd_2239_);
v___x_2245_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2244_;
}
v_reusejp_2244_:
{
lean_object* v___x_2247_; 
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 0, v___x_2245_);
v___x_2247_ = v___x_2236_;
goto v_reusejp_2246_;
}
else
{
lean_object* v_reuseFailAlloc_2248_; 
v_reuseFailAlloc_2248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2248_, 0, v___x_2245_);
v___x_2247_ = v_reuseFailAlloc_2248_;
goto v_reusejp_2246_;
}
v_reusejp_2246_:
{
return v___x_2247_;
}
}
}
}
}
else
{
lean_object* v_a_2252_; lean_object* v___x_2254_; uint8_t v_isShared_2255_; uint8_t v_isSharedCheck_2259_; 
v_a_2252_ = lean_ctor_get(v___x_2233_, 0);
v_isSharedCheck_2259_ = !lean_is_exclusive(v___x_2233_);
if (v_isSharedCheck_2259_ == 0)
{
v___x_2254_ = v___x_2233_;
v_isShared_2255_ = v_isSharedCheck_2259_;
goto v_resetjp_2253_;
}
else
{
lean_inc(v_a_2252_);
lean_dec(v___x_2233_);
v___x_2254_ = lean_box(0);
v_isShared_2255_ = v_isSharedCheck_2259_;
goto v_resetjp_2253_;
}
v_resetjp_2253_:
{
lean_object* v___x_2257_; 
if (v_isShared_2255_ == 0)
{
v___x_2257_ = v___x_2254_;
goto v_reusejp_2256_;
}
else
{
lean_object* v_reuseFailAlloc_2258_; 
v_reuseFailAlloc_2258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2258_, 0, v_a_2252_);
v___x_2257_ = v_reuseFailAlloc_2258_;
goto v_reusejp_2256_;
}
v_reusejp_2256_:
{
return v___x_2257_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object* v_uparams_2260_, lean_object* v_a_2261_, lean_object* v_a_2262_, lean_object* v_a_2263_){
_start:
{
lean_object* v_res_2264_; 
v_res_2264_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_uparams_2260_, v_a_2261_, v_a_2262_);
lean_dec_ref(v_a_2261_);
return v_res_2264_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object* v_msg_2265_, lean_object* v___y_2266_, lean_object* v___y_2267_){
_start:
{
lean_object* v___x_2269_; lean_object* v___f_2270_; lean_object* v___f_2271_; lean_object* v___f_2272_; lean_object* v___f_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___f_2282_; lean_object* v___x_11487__overap_2283_; lean_object* v___x_2284_; 
v___x_2269_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2270_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2270_, 0, v___x_2269_);
v___f_2271_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2271_, 0, v___x_2269_);
v___f_2272_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2272_, 0, v___x_2269_);
v___f_2273_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2273_, 0, v___x_2269_);
v___x_2274_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2274_, 0, lean_box(0));
lean_closure_set(v___x_2274_, 1, lean_box(0));
lean_closure_set(v___x_2274_, 2, v___x_2269_);
v___x_2275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2275_, 0, v___x_2274_);
lean_ctor_set(v___x_2275_, 1, v___f_2270_);
v___x_2276_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2276_, 0, lean_box(0));
lean_closure_set(v___x_2276_, 1, lean_box(0));
lean_closure_set(v___x_2276_, 2, v___x_2269_);
v___x_2277_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2277_, 0, v___x_2275_);
lean_ctor_set(v___x_2277_, 1, v___x_2276_);
lean_ctor_set(v___x_2277_, 2, v___f_2271_);
lean_ctor_set(v___x_2277_, 3, v___f_2272_);
lean_ctor_set(v___x_2277_, 4, v___f_2273_);
v___x_2278_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2278_, 0, lean_box(0));
lean_closure_set(v___x_2278_, 1, lean_box(0));
lean_closure_set(v___x_2278_, 2, v___x_2269_);
v___x_2279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2279_, 0, v___x_2277_);
lean_ctor_set(v___x_2279_, 1, v___x_2278_);
v___x_2280_ = l_Lean_instInhabitedExpr;
v___x_2281_ = l_instInhabitedOfMonad___redArg(v___x_2279_, v___x_2280_);
v___f_2282_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2282_, 0, v___x_2281_);
v___x_11487__overap_2283_ = lean_panic_fn_borrowed(v___f_2282_, v_msg_2265_);
lean_dec_ref(v___f_2282_);
lean_inc_ref(v___y_2266_);
v___x_2284_ = lean_apply_3(v___x_11487__overap_2283_, v___y_2266_, v___y_2267_, lean_box(0));
return v___x_2284_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object* v_msg_2285_, lean_object* v___y_2286_, lean_object* v___y_2287_, lean_object* v___y_2288_){
_start:
{
lean_object* v_res_2289_; 
v_res_2289_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v_msg_2285_, v___y_2286_, v___y_2287_);
lean_dec_ref(v___y_2286_);
return v_res_2289_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object* v_a_2290_, lean_object* v_b_2291_, lean_object* v_x_2292_){
_start:
{
if (lean_obj_tag(v_x_2292_) == 0)
{
lean_dec(v_b_2291_);
lean_dec_ref(v_a_2290_);
return v_x_2292_;
}
else
{
lean_object* v_key_2293_; lean_object* v_value_2294_; lean_object* v_tail_2295_; lean_object* v___x_2297_; uint8_t v_isShared_2298_; uint8_t v_isSharedCheck_2307_; 
v_key_2293_ = lean_ctor_get(v_x_2292_, 0);
v_value_2294_ = lean_ctor_get(v_x_2292_, 1);
v_tail_2295_ = lean_ctor_get(v_x_2292_, 2);
v_isSharedCheck_2307_ = !lean_is_exclusive(v_x_2292_);
if (v_isSharedCheck_2307_ == 0)
{
v___x_2297_ = v_x_2292_;
v_isShared_2298_ = v_isSharedCheck_2307_;
goto v_resetjp_2296_;
}
else
{
lean_inc(v_tail_2295_);
lean_inc(v_value_2294_);
lean_inc(v_key_2293_);
lean_dec(v_x_2292_);
v___x_2297_ = lean_box(0);
v_isShared_2298_ = v_isSharedCheck_2307_;
goto v_resetjp_2296_;
}
v_resetjp_2296_:
{
uint8_t v___x_2299_; 
v___x_2299_ = lean_expr_eqv(v_key_2293_, v_a_2290_);
if (v___x_2299_ == 0)
{
lean_object* v___x_2300_; lean_object* v___x_2302_; 
v___x_2300_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2290_, v_b_2291_, v_tail_2295_);
if (v_isShared_2298_ == 0)
{
lean_ctor_set(v___x_2297_, 2, v___x_2300_);
v___x_2302_ = v___x_2297_;
goto v_reusejp_2301_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_key_2293_);
lean_ctor_set(v_reuseFailAlloc_2303_, 1, v_value_2294_);
lean_ctor_set(v_reuseFailAlloc_2303_, 2, v___x_2300_);
v___x_2302_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2301_;
}
v_reusejp_2301_:
{
return v___x_2302_;
}
}
else
{
lean_object* v___x_2305_; 
lean_dec(v_value_2294_);
lean_dec(v_key_2293_);
if (v_isShared_2298_ == 0)
{
lean_ctor_set(v___x_2297_, 1, v_b_2291_);
lean_ctor_set(v___x_2297_, 0, v_a_2290_);
v___x_2305_ = v___x_2297_;
goto v_reusejp_2304_;
}
else
{
lean_object* v_reuseFailAlloc_2306_; 
v_reuseFailAlloc_2306_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2306_, 0, v_a_2290_);
lean_ctor_set(v_reuseFailAlloc_2306_, 1, v_b_2291_);
lean_ctor_set(v_reuseFailAlloc_2306_, 2, v_tail_2295_);
v___x_2305_ = v_reuseFailAlloc_2306_;
goto v_reusejp_2304_;
}
v_reusejp_2304_:
{
return v___x_2305_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object* v_x_2308_, lean_object* v_x_2309_){
_start:
{
if (lean_obj_tag(v_x_2309_) == 0)
{
return v_x_2308_;
}
else
{
lean_object* v_key_2310_; lean_object* v_value_2311_; lean_object* v_tail_2312_; lean_object* v___x_2314_; uint8_t v_isShared_2315_; uint8_t v_isSharedCheck_2335_; 
v_key_2310_ = lean_ctor_get(v_x_2309_, 0);
v_value_2311_ = lean_ctor_get(v_x_2309_, 1);
v_tail_2312_ = lean_ctor_get(v_x_2309_, 2);
v_isSharedCheck_2335_ = !lean_is_exclusive(v_x_2309_);
if (v_isSharedCheck_2335_ == 0)
{
v___x_2314_ = v_x_2309_;
v_isShared_2315_ = v_isSharedCheck_2335_;
goto v_resetjp_2313_;
}
else
{
lean_inc(v_tail_2312_);
lean_inc(v_value_2311_);
lean_inc(v_key_2310_);
lean_dec(v_x_2309_);
v___x_2314_ = lean_box(0);
v_isShared_2315_ = v_isSharedCheck_2335_;
goto v_resetjp_2313_;
}
v_resetjp_2313_:
{
lean_object* v___x_2316_; uint64_t v___x_2317_; uint64_t v___x_2318_; uint64_t v___x_2319_; uint64_t v_fold_2320_; uint64_t v___x_2321_; uint64_t v___x_2322_; uint64_t v___x_2323_; size_t v___x_2324_; size_t v___x_2325_; size_t v___x_2326_; size_t v___x_2327_; size_t v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2331_; 
v___x_2316_ = lean_array_get_size(v_x_2308_);
v___x_2317_ = l_Lean_Expr_hash(v_key_2310_);
v___x_2318_ = 32ULL;
v___x_2319_ = lean_uint64_shift_right(v___x_2317_, v___x_2318_);
v_fold_2320_ = lean_uint64_xor(v___x_2317_, v___x_2319_);
v___x_2321_ = 16ULL;
v___x_2322_ = lean_uint64_shift_right(v_fold_2320_, v___x_2321_);
v___x_2323_ = lean_uint64_xor(v_fold_2320_, v___x_2322_);
v___x_2324_ = lean_uint64_to_usize(v___x_2323_);
v___x_2325_ = lean_usize_of_nat(v___x_2316_);
v___x_2326_ = ((size_t)1ULL);
v___x_2327_ = lean_usize_sub(v___x_2325_, v___x_2326_);
v___x_2328_ = lean_usize_land(v___x_2324_, v___x_2327_);
v___x_2329_ = lean_array_uget_borrowed(v_x_2308_, v___x_2328_);
lean_inc(v___x_2329_);
if (v_isShared_2315_ == 0)
{
lean_ctor_set(v___x_2314_, 2, v___x_2329_);
v___x_2331_ = v___x_2314_;
goto v_reusejp_2330_;
}
else
{
lean_object* v_reuseFailAlloc_2334_; 
v_reuseFailAlloc_2334_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2334_, 0, v_key_2310_);
lean_ctor_set(v_reuseFailAlloc_2334_, 1, v_value_2311_);
lean_ctor_set(v_reuseFailAlloc_2334_, 2, v___x_2329_);
v___x_2331_ = v_reuseFailAlloc_2334_;
goto v_reusejp_2330_;
}
v_reusejp_2330_:
{
lean_object* v___x_2332_; 
v___x_2332_ = lean_array_uset(v_x_2308_, v___x_2328_, v___x_2331_);
v_x_2308_ = v___x_2332_;
v_x_2309_ = v_tail_2312_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object* v_i_2336_, lean_object* v_source_2337_, lean_object* v_target_2338_){
_start:
{
lean_object* v___x_2339_; uint8_t v___x_2340_; 
v___x_2339_ = lean_array_get_size(v_source_2337_);
v___x_2340_ = lean_nat_dec_lt(v_i_2336_, v___x_2339_);
if (v___x_2340_ == 0)
{
lean_dec_ref(v_source_2337_);
lean_dec(v_i_2336_);
return v_target_2338_;
}
else
{
lean_object* v_es_2341_; lean_object* v___x_2342_; lean_object* v_source_2343_; lean_object* v_target_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; 
v_es_2341_ = lean_array_fget(v_source_2337_, v_i_2336_);
v___x_2342_ = lean_box(0);
v_source_2343_ = lean_array_fset(v_source_2337_, v_i_2336_, v___x_2342_);
v_target_2344_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_target_2338_, v_es_2341_);
v___x_2345_ = lean_unsigned_to_nat(1u);
v___x_2346_ = lean_nat_add(v_i_2336_, v___x_2345_);
lean_dec(v_i_2336_);
v_i_2336_ = v___x_2346_;
v_source_2337_ = v_source_2343_;
v_target_2338_ = v_target_2344_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object* v_data_2348_){
_start:
{
lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v_nbuckets_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; 
v___x_2349_ = lean_array_get_size(v_data_2348_);
v___x_2350_ = lean_unsigned_to_nat(2u);
v_nbuckets_2351_ = lean_nat_mul(v___x_2349_, v___x_2350_);
v___x_2352_ = lean_unsigned_to_nat(0u);
v___x_2353_ = lean_box(0);
v___x_2354_ = lean_mk_array(v_nbuckets_2351_, v___x_2353_);
v___x_2355_ = lean_array_propagate_mark(v_data_2348_, v___x_2354_);
v___x_2356_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v___x_2352_, v_data_2348_, v___x_2355_);
return v___x_2356_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object* v_a_2357_, lean_object* v_x_2358_){
_start:
{
if (lean_obj_tag(v_x_2358_) == 0)
{
uint8_t v___x_2359_; 
v___x_2359_ = 0;
return v___x_2359_;
}
else
{
lean_object* v_key_2360_; lean_object* v_tail_2361_; uint8_t v___x_2362_; 
v_key_2360_ = lean_ctor_get(v_x_2358_, 0);
v_tail_2361_ = lean_ctor_get(v_x_2358_, 2);
v___x_2362_ = lean_expr_eqv(v_key_2360_, v_a_2357_);
if (v___x_2362_ == 0)
{
v_x_2358_ = v_tail_2361_;
goto _start;
}
else
{
return v___x_2362_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object* v_a_2364_, lean_object* v_x_2365_){
_start:
{
uint8_t v_res_2366_; lean_object* v_r_2367_; 
v_res_2366_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2364_, v_x_2365_);
lean_dec(v_x_2365_);
lean_dec_ref(v_a_2364_);
v_r_2367_ = lean_box(v_res_2366_);
return v_r_2367_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object* v_m_2368_, lean_object* v_a_2369_, lean_object* v_b_2370_){
_start:
{
lean_object* v_size_2371_; lean_object* v_buckets_2372_; lean_object* v___x_2374_; uint8_t v_isShared_2375_; uint8_t v_isSharedCheck_2415_; 
v_size_2371_ = lean_ctor_get(v_m_2368_, 0);
v_buckets_2372_ = lean_ctor_get(v_m_2368_, 1);
v_isSharedCheck_2415_ = !lean_is_exclusive(v_m_2368_);
if (v_isSharedCheck_2415_ == 0)
{
v___x_2374_ = v_m_2368_;
v_isShared_2375_ = v_isSharedCheck_2415_;
goto v_resetjp_2373_;
}
else
{
lean_inc(v_buckets_2372_);
lean_inc(v_size_2371_);
lean_dec(v_m_2368_);
v___x_2374_ = lean_box(0);
v_isShared_2375_ = v_isSharedCheck_2415_;
goto v_resetjp_2373_;
}
v_resetjp_2373_:
{
lean_object* v___x_2376_; uint64_t v___x_2377_; uint64_t v___x_2378_; uint64_t v___x_2379_; uint64_t v_fold_2380_; uint64_t v___x_2381_; uint64_t v___x_2382_; uint64_t v___x_2383_; size_t v___x_2384_; size_t v___x_2385_; size_t v___x_2386_; size_t v___x_2387_; size_t v___x_2388_; lean_object* v_bkt_2389_; uint8_t v___x_2390_; 
v___x_2376_ = lean_array_get_size(v_buckets_2372_);
v___x_2377_ = l_Lean_Expr_hash(v_a_2369_);
v___x_2378_ = 32ULL;
v___x_2379_ = lean_uint64_shift_right(v___x_2377_, v___x_2378_);
v_fold_2380_ = lean_uint64_xor(v___x_2377_, v___x_2379_);
v___x_2381_ = 16ULL;
v___x_2382_ = lean_uint64_shift_right(v_fold_2380_, v___x_2381_);
v___x_2383_ = lean_uint64_xor(v_fold_2380_, v___x_2382_);
v___x_2384_ = lean_uint64_to_usize(v___x_2383_);
v___x_2385_ = lean_usize_of_nat(v___x_2376_);
v___x_2386_ = ((size_t)1ULL);
v___x_2387_ = lean_usize_sub(v___x_2385_, v___x_2386_);
v___x_2388_ = lean_usize_land(v___x_2384_, v___x_2387_);
v_bkt_2389_ = lean_array_uget_borrowed(v_buckets_2372_, v___x_2388_);
v___x_2390_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2369_, v_bkt_2389_);
if (v___x_2390_ == 0)
{
lean_object* v___x_2391_; lean_object* v_size_x27_2392_; lean_object* v___x_2393_; lean_object* v_buckets_x27_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; uint8_t v___x_2400_; 
v___x_2391_ = lean_unsigned_to_nat(1u);
v_size_x27_2392_ = lean_nat_add(v_size_2371_, v___x_2391_);
lean_dec(v_size_2371_);
lean_inc(v_bkt_2389_);
v___x_2393_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2393_, 0, v_a_2369_);
lean_ctor_set(v___x_2393_, 1, v_b_2370_);
lean_ctor_set(v___x_2393_, 2, v_bkt_2389_);
v_buckets_x27_2394_ = lean_array_uset(v_buckets_2372_, v___x_2388_, v___x_2393_);
v___x_2395_ = lean_unsigned_to_nat(4u);
v___x_2396_ = lean_nat_mul(v_size_x27_2392_, v___x_2395_);
v___x_2397_ = lean_unsigned_to_nat(3u);
v___x_2398_ = lean_nat_div(v___x_2396_, v___x_2397_);
lean_dec(v___x_2396_);
v___x_2399_ = lean_array_get_size(v_buckets_x27_2394_);
v___x_2400_ = lean_nat_dec_le(v___x_2398_, v___x_2399_);
lean_dec(v___x_2398_);
if (v___x_2400_ == 0)
{
lean_object* v_val_2401_; lean_object* v___x_2403_; 
v_val_2401_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_buckets_x27_2394_);
if (v_isShared_2375_ == 0)
{
lean_ctor_set(v___x_2374_, 1, v_val_2401_);
lean_ctor_set(v___x_2374_, 0, v_size_x27_2392_);
v___x_2403_ = v___x_2374_;
goto v_reusejp_2402_;
}
else
{
lean_object* v_reuseFailAlloc_2404_; 
v_reuseFailAlloc_2404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2404_, 0, v_size_x27_2392_);
lean_ctor_set(v_reuseFailAlloc_2404_, 1, v_val_2401_);
v___x_2403_ = v_reuseFailAlloc_2404_;
goto v_reusejp_2402_;
}
v_reusejp_2402_:
{
return v___x_2403_;
}
}
else
{
lean_object* v___x_2406_; 
if (v_isShared_2375_ == 0)
{
lean_ctor_set(v___x_2374_, 1, v_buckets_x27_2394_);
lean_ctor_set(v___x_2374_, 0, v_size_x27_2392_);
v___x_2406_ = v___x_2374_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2407_; 
v_reuseFailAlloc_2407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2407_, 0, v_size_x27_2392_);
lean_ctor_set(v_reuseFailAlloc_2407_, 1, v_buckets_x27_2394_);
v___x_2406_ = v_reuseFailAlloc_2407_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
return v___x_2406_;
}
}
}
else
{
lean_object* v___x_2408_; lean_object* v_buckets_x27_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2413_; 
lean_inc(v_bkt_2389_);
v___x_2408_ = lean_box(0);
v_buckets_x27_2409_ = lean_array_uset(v_buckets_2372_, v___x_2388_, v___x_2408_);
v___x_2410_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2369_, v_b_2370_, v_bkt_2389_);
v___x_2411_ = lean_array_uset(v_buckets_x27_2409_, v___x_2388_, v___x_2410_);
if (v_isShared_2375_ == 0)
{
lean_ctor_set(v___x_2374_, 1, v___x_2411_);
v___x_2413_ = v___x_2374_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v_size_2371_);
lean_ctor_set(v_reuseFailAlloc_2414_, 1, v___x_2411_);
v___x_2413_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
return v___x_2413_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object* v_a_2416_, lean_object* v_x_2417_){
_start:
{
if (lean_obj_tag(v_x_2417_) == 0)
{
lean_object* v___x_2418_; 
v___x_2418_ = lean_box(0);
return v___x_2418_;
}
else
{
lean_object* v_key_2419_; lean_object* v_value_2420_; lean_object* v_tail_2421_; uint8_t v___x_2422_; 
v_key_2419_ = lean_ctor_get(v_x_2417_, 0);
v_value_2420_ = lean_ctor_get(v_x_2417_, 1);
v_tail_2421_ = lean_ctor_get(v_x_2417_, 2);
v___x_2422_ = lean_expr_eqv(v_key_2419_, v_a_2416_);
if (v___x_2422_ == 0)
{
v_x_2417_ = v_tail_2421_;
goto _start;
}
else
{
lean_object* v___x_2424_; 
lean_inc(v_value_2420_);
v___x_2424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2424_, 0, v_value_2420_);
return v___x_2424_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object* v_a_2425_, lean_object* v_x_2426_){
_start:
{
lean_object* v_res_2427_; 
v_res_2427_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2425_, v_x_2426_);
lean_dec(v_x_2426_);
lean_dec_ref(v_a_2425_);
return v_res_2427_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object* v_m_2428_, lean_object* v_a_2429_){
_start:
{
lean_object* v_buckets_2430_; lean_object* v___x_2431_; uint64_t v___x_2432_; uint64_t v___x_2433_; uint64_t v___x_2434_; uint64_t v_fold_2435_; uint64_t v___x_2436_; uint64_t v___x_2437_; uint64_t v___x_2438_; size_t v___x_2439_; size_t v___x_2440_; size_t v___x_2441_; size_t v___x_2442_; size_t v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; 
v_buckets_2430_ = lean_ctor_get(v_m_2428_, 1);
v___x_2431_ = lean_array_get_size(v_buckets_2430_);
v___x_2432_ = l_Lean_Expr_hash(v_a_2429_);
v___x_2433_ = 32ULL;
v___x_2434_ = lean_uint64_shift_right(v___x_2432_, v___x_2433_);
v_fold_2435_ = lean_uint64_xor(v___x_2432_, v___x_2434_);
v___x_2436_ = 16ULL;
v___x_2437_ = lean_uint64_shift_right(v_fold_2435_, v___x_2436_);
v___x_2438_ = lean_uint64_xor(v_fold_2435_, v___x_2437_);
v___x_2439_ = lean_uint64_to_usize(v___x_2438_);
v___x_2440_ = lean_usize_of_nat(v___x_2431_);
v___x_2441_ = ((size_t)1ULL);
v___x_2442_ = lean_usize_sub(v___x_2440_, v___x_2441_);
v___x_2443_ = lean_usize_land(v___x_2439_, v___x_2442_);
v___x_2444_ = lean_array_uget_borrowed(v_buckets_2430_, v___x_2443_);
v___x_2445_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2429_, v___x_2444_);
return v___x_2445_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object* v_m_2446_, lean_object* v_a_2447_){
_start:
{
lean_object* v_res_2448_; 
v_res_2448_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2446_, v_a_2447_);
lean_dec_ref(v_a_2447_);
lean_dec_ref(v_m_2446_);
return v_res_2448_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1(void){
_start:
{
lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; 
v___x_2450_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_2451_ = lean_unsigned_to_nat(26u);
v___x_2452_ = lean_unsigned_to_nat(147u);
v___x_2453_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0));
v___x_2454_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2455_ = l_mkPanicMessageWithDecl(v___x_2454_, v___x_2453_, v___x_2452_, v___x_2451_, v___x_2450_);
return v___x_2455_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object* v_e_2456_, lean_object* v_a_2457_, lean_object* v_a_2458_){
_start:
{
lean_object* v_e_x27_2461_; lean_object* v_visitedNames_2462_; lean_object* v_visitedLevels_2463_; lean_object* v_visitedExprs_2464_; lean_object* v_visitedConstants_2465_; lean_object* v_noMDataExprs_2466_; uint8_t v_exportMData_2467_; uint8_t v_exportUnsafe_2468_; uint8_t v_ignoreMissing_2469_; lean_object* v_recursorMap_2470_; lean_object* v_e_x27_2476_; lean_object* v___y_2477_; lean_object* v_visitedNames_2487_; lean_object* v_visitedLevels_2488_; lean_object* v_visitedExprs_2489_; lean_object* v_visitedConstants_2490_; lean_object* v_noMDataExprs_2491_; uint8_t v_exportMData_2492_; uint8_t v_exportUnsafe_2493_; uint8_t v_ignoreMissing_2494_; lean_object* v_recursorMap_2495_; lean_object* v___x_2496_; 
v_visitedNames_2487_ = lean_ctor_get(v_a_2458_, 0);
v_visitedLevels_2488_ = lean_ctor_get(v_a_2458_, 1);
v_visitedExprs_2489_ = lean_ctor_get(v_a_2458_, 2);
v_visitedConstants_2490_ = lean_ctor_get(v_a_2458_, 3);
v_noMDataExprs_2491_ = lean_ctor_get(v_a_2458_, 4);
v_exportMData_2492_ = lean_ctor_get_uint8(v_a_2458_, sizeof(void*)*6);
v_exportUnsafe_2493_ = lean_ctor_get_uint8(v_a_2458_, sizeof(void*)*6 + 1);
v_ignoreMissing_2494_ = lean_ctor_get_uint8(v_a_2458_, sizeof(void*)*6 + 2);
v_recursorMap_2495_ = lean_ctor_get(v_a_2458_, 5);
v___x_2496_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_noMDataExprs_2491_, v_e_2456_);
if (lean_obj_tag(v___x_2496_) == 1)
{
lean_object* v_val_2497_; lean_object* v___x_2499_; uint8_t v_isShared_2500_; uint8_t v_isSharedCheck_2505_; 
lean_dec_ref(v_e_2456_);
v_val_2497_ = lean_ctor_get(v___x_2496_, 0);
v_isSharedCheck_2505_ = !lean_is_exclusive(v___x_2496_);
if (v_isSharedCheck_2505_ == 0)
{
v___x_2499_ = v___x_2496_;
v_isShared_2500_ = v_isSharedCheck_2505_;
goto v_resetjp_2498_;
}
else
{
lean_inc(v_val_2497_);
lean_dec(v___x_2496_);
v___x_2499_ = lean_box(0);
v_isShared_2500_ = v_isSharedCheck_2505_;
goto v_resetjp_2498_;
}
v_resetjp_2498_:
{
lean_object* v___x_2501_; lean_object* v___x_2503_; 
v___x_2501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2501_, 0, v_val_2497_);
lean_ctor_set(v___x_2501_, 1, v_a_2458_);
if (v_isShared_2500_ == 0)
{
lean_ctor_set_tag(v___x_2499_, 0);
lean_ctor_set(v___x_2499_, 0, v___x_2501_);
v___x_2503_ = v___x_2499_;
goto v_reusejp_2502_;
}
else
{
lean_object* v_reuseFailAlloc_2504_; 
v_reuseFailAlloc_2504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2504_, 0, v___x_2501_);
v___x_2503_ = v_reuseFailAlloc_2504_;
goto v_reusejp_2502_;
}
v_reusejp_2502_:
{
return v___x_2503_;
}
}
}
else
{
lean_dec(v___x_2496_);
switch(lean_obj_tag(v_e_2456_))
{
case 1:
{
lean_object* v___x_2506_; lean_object* v___x_2507_; 
v___x_2506_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2507_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2506_, v_a_2457_, v_a_2458_);
if (lean_obj_tag(v___x_2507_) == 0)
{
lean_object* v_a_2508_; lean_object* v_fst_2509_; lean_object* v_snd_2510_; 
v_a_2508_ = lean_ctor_get(v___x_2507_, 0);
lean_inc(v_a_2508_);
lean_dec_ref_known(v___x_2507_, 1);
v_fst_2509_ = lean_ctor_get(v_a_2508_, 0);
lean_inc(v_fst_2509_);
v_snd_2510_ = lean_ctor_get(v_a_2508_, 1);
lean_inc(v_snd_2510_);
lean_dec(v_a_2508_);
v_e_x27_2476_ = v_fst_2509_;
v___y_2477_ = v_snd_2510_;
goto v___jp_2475_;
}
else
{
lean_dec_ref_known(v_e_2456_, 1);
return v___x_2507_;
}
}
case 2:
{
lean_object* v___x_2511_; lean_object* v___x_2512_; 
v___x_2511_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2512_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2511_, v_a_2457_, v_a_2458_);
if (lean_obj_tag(v___x_2512_) == 0)
{
lean_object* v_a_2513_; lean_object* v_fst_2514_; lean_object* v_snd_2515_; 
v_a_2513_ = lean_ctor_get(v___x_2512_, 0);
lean_inc(v_a_2513_);
lean_dec_ref_known(v___x_2512_, 1);
v_fst_2514_ = lean_ctor_get(v_a_2513_, 0);
lean_inc(v_fst_2514_);
v_snd_2515_ = lean_ctor_get(v_a_2513_, 1);
lean_inc(v_snd_2515_);
lean_dec(v_a_2513_);
v_e_x27_2476_ = v_fst_2514_;
v___y_2477_ = v_snd_2515_;
goto v___jp_2475_;
}
else
{
lean_dec_ref_known(v_e_2456_, 1);
return v___x_2512_;
}
}
case 5:
{
lean_object* v_fn_2516_; lean_object* v_arg_2517_; lean_object* v___x_2518_; 
v_fn_2516_ = lean_ctor_get(v_e_2456_, 0);
v_arg_2517_ = lean_ctor_get(v_e_2456_, 1);
lean_inc_ref(v_fn_2516_);
v___x_2518_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_fn_2516_, v_a_2457_, v_a_2458_);
if (lean_obj_tag(v___x_2518_) == 0)
{
lean_object* v_a_2519_; lean_object* v_fst_2520_; lean_object* v_snd_2521_; lean_object* v___x_2522_; 
v_a_2519_ = lean_ctor_get(v___x_2518_, 0);
lean_inc(v_a_2519_);
lean_dec_ref_known(v___x_2518_, 1);
v_fst_2520_ = lean_ctor_get(v_a_2519_, 0);
lean_inc(v_fst_2520_);
v_snd_2521_ = lean_ctor_get(v_a_2519_, 1);
lean_inc(v_snd_2521_);
lean_dec(v_a_2519_);
lean_inc_ref(v_arg_2517_);
v___x_2522_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_arg_2517_, v_a_2457_, v_snd_2521_);
if (lean_obj_tag(v___x_2522_) == 0)
{
lean_object* v_a_2523_; lean_object* v_fst_2524_; lean_object* v_snd_2525_; size_t v___x_2526_; size_t v___x_2527_; uint8_t v___x_2528_; 
v_a_2523_ = lean_ctor_get(v___x_2522_, 0);
lean_inc(v_a_2523_);
lean_dec_ref_known(v___x_2522_, 1);
v_fst_2524_ = lean_ctor_get(v_a_2523_, 0);
lean_inc(v_fst_2524_);
v_snd_2525_ = lean_ctor_get(v_a_2523_, 1);
lean_inc(v_snd_2525_);
lean_dec(v_a_2523_);
v___x_2526_ = lean_ptr_addr(v_fn_2516_);
v___x_2527_ = lean_ptr_addr(v_fst_2520_);
v___x_2528_ = lean_usize_dec_eq(v___x_2526_, v___x_2527_);
if (v___x_2528_ == 0)
{
lean_object* v___x_2529_; 
v___x_2529_ = l_Lean_Expr_app___override(v_fst_2520_, v_fst_2524_);
v_e_x27_2476_ = v___x_2529_;
v___y_2477_ = v_snd_2525_;
goto v___jp_2475_;
}
else
{
size_t v___x_2530_; size_t v___x_2531_; uint8_t v___x_2532_; 
v___x_2530_ = lean_ptr_addr(v_arg_2517_);
v___x_2531_ = lean_ptr_addr(v_fst_2524_);
v___x_2532_ = lean_usize_dec_eq(v___x_2530_, v___x_2531_);
if (v___x_2532_ == 0)
{
lean_object* v___x_2533_; 
v___x_2533_ = l_Lean_Expr_app___override(v_fst_2520_, v_fst_2524_);
v_e_x27_2476_ = v___x_2533_;
v___y_2477_ = v_snd_2525_;
goto v___jp_2475_;
}
else
{
lean_dec(v_fst_2524_);
lean_dec(v_fst_2520_);
lean_inc_ref(v_e_2456_);
v_e_x27_2476_ = v_e_2456_;
v___y_2477_ = v_snd_2525_;
goto v___jp_2475_;
}
}
}
else
{
lean_dec(v_fst_2520_);
lean_dec_ref_known(v_e_2456_, 2);
return v___x_2522_;
}
}
else
{
lean_dec_ref_known(v_e_2456_, 2);
return v___x_2518_;
}
}
case 6:
{
lean_object* v_binderName_2534_; lean_object* v_binderType_2535_; lean_object* v_body_2536_; uint8_t v_binderInfo_2537_; lean_object* v___x_2538_; 
v_binderName_2534_ = lean_ctor_get(v_e_2456_, 0);
v_binderType_2535_ = lean_ctor_get(v_e_2456_, 1);
v_body_2536_ = lean_ctor_get(v_e_2456_, 2);
v_binderInfo_2537_ = lean_ctor_get_uint8(v_e_2456_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2535_);
v___x_2538_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2535_, v_a_2457_, v_a_2458_);
if (lean_obj_tag(v___x_2538_) == 0)
{
lean_object* v_a_2539_; lean_object* v_fst_2540_; lean_object* v_snd_2541_; lean_object* v___x_2542_; 
v_a_2539_ = lean_ctor_get(v___x_2538_, 0);
lean_inc(v_a_2539_);
lean_dec_ref_known(v___x_2538_, 1);
v_fst_2540_ = lean_ctor_get(v_a_2539_, 0);
lean_inc(v_fst_2540_);
v_snd_2541_ = lean_ctor_get(v_a_2539_, 1);
lean_inc(v_snd_2541_);
lean_dec(v_a_2539_);
lean_inc_ref(v_body_2536_);
v___x_2542_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2536_, v_a_2457_, v_snd_2541_);
if (lean_obj_tag(v___x_2542_) == 0)
{
lean_object* v_a_2543_; lean_object* v_fst_2544_; lean_object* v_snd_2545_; size_t v___x_2546_; size_t v___x_2547_; uint8_t v___x_2548_; 
v_a_2543_ = lean_ctor_get(v___x_2542_, 0);
lean_inc(v_a_2543_);
lean_dec_ref_known(v___x_2542_, 1);
v_fst_2544_ = lean_ctor_get(v_a_2543_, 0);
lean_inc(v_fst_2544_);
v_snd_2545_ = lean_ctor_get(v_a_2543_, 1);
lean_inc(v_snd_2545_);
lean_dec(v_a_2543_);
v___x_2546_ = lean_ptr_addr(v_binderType_2535_);
v___x_2547_ = lean_ptr_addr(v_fst_2540_);
v___x_2548_ = lean_usize_dec_eq(v___x_2546_, v___x_2547_);
if (v___x_2548_ == 0)
{
lean_object* v___x_2549_; 
lean_inc(v_binderName_2534_);
v___x_2549_ = l_Lean_Expr_lam___override(v_binderName_2534_, v_fst_2540_, v_fst_2544_, v_binderInfo_2537_);
v_e_x27_2476_ = v___x_2549_;
v___y_2477_ = v_snd_2545_;
goto v___jp_2475_;
}
else
{
size_t v___x_2550_; size_t v___x_2551_; uint8_t v___x_2552_; 
v___x_2550_ = lean_ptr_addr(v_body_2536_);
v___x_2551_ = lean_ptr_addr(v_fst_2544_);
v___x_2552_ = lean_usize_dec_eq(v___x_2550_, v___x_2551_);
if (v___x_2552_ == 0)
{
lean_object* v___x_2553_; 
lean_inc(v_binderName_2534_);
v___x_2553_ = l_Lean_Expr_lam___override(v_binderName_2534_, v_fst_2540_, v_fst_2544_, v_binderInfo_2537_);
v_e_x27_2476_ = v___x_2553_;
v___y_2477_ = v_snd_2545_;
goto v___jp_2475_;
}
else
{
uint8_t v___x_2554_; 
v___x_2554_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2537_, v_binderInfo_2537_);
if (v___x_2554_ == 0)
{
lean_object* v___x_2555_; 
lean_inc(v_binderName_2534_);
v___x_2555_ = l_Lean_Expr_lam___override(v_binderName_2534_, v_fst_2540_, v_fst_2544_, v_binderInfo_2537_);
v_e_x27_2476_ = v___x_2555_;
v___y_2477_ = v_snd_2545_;
goto v___jp_2475_;
}
else
{
lean_dec(v_fst_2544_);
lean_dec(v_fst_2540_);
lean_inc_ref(v_e_2456_);
v_e_x27_2476_ = v_e_2456_;
v___y_2477_ = v_snd_2545_;
goto v___jp_2475_;
}
}
}
}
else
{
lean_dec(v_fst_2540_);
lean_dec_ref_known(v_e_2456_, 3);
return v___x_2542_;
}
}
else
{
lean_dec_ref_known(v_e_2456_, 3);
return v___x_2538_;
}
}
case 7:
{
lean_object* v_binderName_2556_; lean_object* v_binderType_2557_; lean_object* v_body_2558_; uint8_t v_binderInfo_2559_; lean_object* v___x_2560_; 
v_binderName_2556_ = lean_ctor_get(v_e_2456_, 0);
v_binderType_2557_ = lean_ctor_get(v_e_2456_, 1);
v_body_2558_ = lean_ctor_get(v_e_2456_, 2);
v_binderInfo_2559_ = lean_ctor_get_uint8(v_e_2456_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2557_);
v___x_2560_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2557_, v_a_2457_, v_a_2458_);
if (lean_obj_tag(v___x_2560_) == 0)
{
lean_object* v_a_2561_; lean_object* v_fst_2562_; lean_object* v_snd_2563_; lean_object* v___x_2564_; 
v_a_2561_ = lean_ctor_get(v___x_2560_, 0);
lean_inc(v_a_2561_);
lean_dec_ref_known(v___x_2560_, 1);
v_fst_2562_ = lean_ctor_get(v_a_2561_, 0);
lean_inc(v_fst_2562_);
v_snd_2563_ = lean_ctor_get(v_a_2561_, 1);
lean_inc(v_snd_2563_);
lean_dec(v_a_2561_);
lean_inc_ref(v_body_2558_);
v___x_2564_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2558_, v_a_2457_, v_snd_2563_);
if (lean_obj_tag(v___x_2564_) == 0)
{
lean_object* v_a_2565_; lean_object* v_fst_2566_; lean_object* v_snd_2567_; size_t v___x_2568_; size_t v___x_2569_; uint8_t v___x_2570_; 
v_a_2565_ = lean_ctor_get(v___x_2564_, 0);
lean_inc(v_a_2565_);
lean_dec_ref_known(v___x_2564_, 1);
v_fst_2566_ = lean_ctor_get(v_a_2565_, 0);
lean_inc(v_fst_2566_);
v_snd_2567_ = lean_ctor_get(v_a_2565_, 1);
lean_inc(v_snd_2567_);
lean_dec(v_a_2565_);
v___x_2568_ = lean_ptr_addr(v_binderType_2557_);
v___x_2569_ = lean_ptr_addr(v_fst_2562_);
v___x_2570_ = lean_usize_dec_eq(v___x_2568_, v___x_2569_);
if (v___x_2570_ == 0)
{
lean_object* v___x_2571_; 
lean_inc(v_binderName_2556_);
v___x_2571_ = l_Lean_Expr_forallE___override(v_binderName_2556_, v_fst_2562_, v_fst_2566_, v_binderInfo_2559_);
v_e_x27_2476_ = v___x_2571_;
v___y_2477_ = v_snd_2567_;
goto v___jp_2475_;
}
else
{
size_t v___x_2572_; size_t v___x_2573_; uint8_t v___x_2574_; 
v___x_2572_ = lean_ptr_addr(v_body_2558_);
v___x_2573_ = lean_ptr_addr(v_fst_2566_);
v___x_2574_ = lean_usize_dec_eq(v___x_2572_, v___x_2573_);
if (v___x_2574_ == 0)
{
lean_object* v___x_2575_; 
lean_inc(v_binderName_2556_);
v___x_2575_ = l_Lean_Expr_forallE___override(v_binderName_2556_, v_fst_2562_, v_fst_2566_, v_binderInfo_2559_);
v_e_x27_2476_ = v___x_2575_;
v___y_2477_ = v_snd_2567_;
goto v___jp_2475_;
}
else
{
uint8_t v___x_2576_; 
v___x_2576_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2559_, v_binderInfo_2559_);
if (v___x_2576_ == 0)
{
lean_object* v___x_2577_; 
lean_inc(v_binderName_2556_);
v___x_2577_ = l_Lean_Expr_forallE___override(v_binderName_2556_, v_fst_2562_, v_fst_2566_, v_binderInfo_2559_);
v_e_x27_2476_ = v___x_2577_;
v___y_2477_ = v_snd_2567_;
goto v___jp_2475_;
}
else
{
lean_dec(v_fst_2566_);
lean_dec(v_fst_2562_);
lean_inc_ref(v_e_2456_);
v_e_x27_2476_ = v_e_2456_;
v___y_2477_ = v_snd_2567_;
goto v___jp_2475_;
}
}
}
}
else
{
lean_dec(v_fst_2562_);
lean_dec_ref_known(v_e_2456_, 3);
return v___x_2564_;
}
}
else
{
lean_dec_ref_known(v_e_2456_, 3);
return v___x_2560_;
}
}
case 8:
{
lean_object* v_declName_2578_; lean_object* v_type_2579_; lean_object* v_value_2580_; lean_object* v_body_2581_; uint8_t v_nondep_2582_; lean_object* v___x_2583_; 
v_declName_2578_ = lean_ctor_get(v_e_2456_, 0);
v_type_2579_ = lean_ctor_get(v_e_2456_, 1);
v_value_2580_ = lean_ctor_get(v_e_2456_, 2);
v_body_2581_ = lean_ctor_get(v_e_2456_, 3);
v_nondep_2582_ = lean_ctor_get_uint8(v_e_2456_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_2579_);
v___x_2583_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_type_2579_, v_a_2457_, v_a_2458_);
if (lean_obj_tag(v___x_2583_) == 0)
{
lean_object* v_a_2584_; lean_object* v_fst_2585_; lean_object* v_snd_2586_; lean_object* v___x_2587_; 
v_a_2584_ = lean_ctor_get(v___x_2583_, 0);
lean_inc(v_a_2584_);
lean_dec_ref_known(v___x_2583_, 1);
v_fst_2585_ = lean_ctor_get(v_a_2584_, 0);
lean_inc(v_fst_2585_);
v_snd_2586_ = lean_ctor_get(v_a_2584_, 1);
lean_inc(v_snd_2586_);
lean_dec(v_a_2584_);
lean_inc_ref(v_value_2580_);
v___x_2587_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_value_2580_, v_a_2457_, v_snd_2586_);
if (lean_obj_tag(v___x_2587_) == 0)
{
lean_object* v_a_2588_; lean_object* v_fst_2589_; lean_object* v_snd_2590_; lean_object* v___x_2591_; 
v_a_2588_ = lean_ctor_get(v___x_2587_, 0);
lean_inc(v_a_2588_);
lean_dec_ref_known(v___x_2587_, 1);
v_fst_2589_ = lean_ctor_get(v_a_2588_, 0);
lean_inc(v_fst_2589_);
v_snd_2590_ = lean_ctor_get(v_a_2588_, 1);
lean_inc(v_snd_2590_);
lean_dec(v_a_2588_);
lean_inc_ref(v_body_2581_);
v___x_2591_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2581_, v_a_2457_, v_snd_2590_);
if (lean_obj_tag(v___x_2591_) == 0)
{
lean_object* v_a_2592_; lean_object* v_fst_2593_; lean_object* v_snd_2594_; uint8_t v___x_2595_; size_t v___x_2596_; size_t v___x_2597_; uint8_t v___x_2598_; 
v_a_2592_ = lean_ctor_get(v___x_2591_, 0);
lean_inc(v_a_2592_);
lean_dec_ref_known(v___x_2591_, 1);
v_fst_2593_ = lean_ctor_get(v_a_2592_, 0);
lean_inc(v_fst_2593_);
v_snd_2594_ = lean_ctor_get(v_a_2592_, 1);
lean_inc(v_snd_2594_);
lean_dec(v_a_2592_);
v___x_2595_ = 0;
v___x_2596_ = lean_ptr_addr(v_type_2579_);
v___x_2597_ = lean_ptr_addr(v_fst_2585_);
v___x_2598_ = lean_usize_dec_eq(v___x_2596_, v___x_2597_);
if (v___x_2598_ == 0)
{
lean_object* v___x_2599_; 
lean_inc(v_declName_2578_);
v___x_2599_ = l_Lean_Expr_letE___override(v_declName_2578_, v_fst_2585_, v_fst_2589_, v_fst_2593_, v___x_2595_);
v_e_x27_2476_ = v___x_2599_;
v___y_2477_ = v_snd_2594_;
goto v___jp_2475_;
}
else
{
size_t v___x_2600_; size_t v___x_2601_; uint8_t v___x_2602_; 
v___x_2600_ = lean_ptr_addr(v_value_2580_);
v___x_2601_ = lean_ptr_addr(v_fst_2589_);
v___x_2602_ = lean_usize_dec_eq(v___x_2600_, v___x_2601_);
if (v___x_2602_ == 0)
{
lean_object* v___x_2603_; 
lean_inc(v_declName_2578_);
v___x_2603_ = l_Lean_Expr_letE___override(v_declName_2578_, v_fst_2585_, v_fst_2589_, v_fst_2593_, v___x_2595_);
v_e_x27_2476_ = v___x_2603_;
v___y_2477_ = v_snd_2594_;
goto v___jp_2475_;
}
else
{
size_t v___x_2604_; size_t v___x_2605_; uint8_t v___x_2606_; 
v___x_2604_ = lean_ptr_addr(v_body_2581_);
v___x_2605_ = lean_ptr_addr(v_fst_2593_);
v___x_2606_ = lean_usize_dec_eq(v___x_2604_, v___x_2605_);
if (v___x_2606_ == 0)
{
lean_object* v___x_2607_; 
lean_inc(v_declName_2578_);
v___x_2607_ = l_Lean_Expr_letE___override(v_declName_2578_, v_fst_2585_, v_fst_2589_, v_fst_2593_, v___x_2595_);
v_e_x27_2476_ = v___x_2607_;
v___y_2477_ = v_snd_2594_;
goto v___jp_2475_;
}
else
{
if (v_nondep_2582_ == 0)
{
lean_dec(v_fst_2593_);
lean_dec(v_fst_2589_);
lean_dec(v_fst_2585_);
lean_inc_ref(v_e_2456_);
v_e_x27_2476_ = v_e_2456_;
v___y_2477_ = v_snd_2594_;
goto v___jp_2475_;
}
else
{
lean_object* v___x_2608_; 
lean_inc(v_declName_2578_);
v___x_2608_ = l_Lean_Expr_letE___override(v_declName_2578_, v_fst_2585_, v_fst_2589_, v_fst_2593_, v___x_2595_);
v_e_x27_2476_ = v___x_2608_;
v___y_2477_ = v_snd_2594_;
goto v___jp_2475_;
}
}
}
}
}
else
{
lean_dec(v_fst_2589_);
lean_dec(v_fst_2585_);
lean_dec_ref_known(v_e_2456_, 4);
return v___x_2591_;
}
}
else
{
lean_dec(v_fst_2585_);
lean_dec_ref_known(v_e_2456_, 4);
return v___x_2587_;
}
}
else
{
lean_dec_ref_known(v_e_2456_, 4);
return v___x_2583_;
}
}
case 10:
{
lean_object* v_expr_2609_; lean_object* v___x_2610_; 
v_expr_2609_ = lean_ctor_get(v_e_2456_, 1);
lean_inc_ref(v_expr_2609_);
v___x_2610_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_expr_2609_, v_a_2457_, v_a_2458_);
if (lean_obj_tag(v___x_2610_) == 0)
{
lean_object* v_a_2611_; lean_object* v_fst_2612_; lean_object* v_snd_2613_; 
v_a_2611_ = lean_ctor_get(v___x_2610_, 0);
lean_inc(v_a_2611_);
lean_dec_ref_known(v___x_2610_, 1);
v_fst_2612_ = lean_ctor_get(v_a_2611_, 0);
lean_inc(v_fst_2612_);
v_snd_2613_ = lean_ctor_get(v_a_2611_, 1);
lean_inc(v_snd_2613_);
lean_dec(v_a_2611_);
v_e_x27_2476_ = v_fst_2612_;
v___y_2477_ = v_snd_2613_;
goto v___jp_2475_;
}
else
{
lean_dec_ref_known(v_e_2456_, 2);
return v___x_2610_;
}
}
case 11:
{
lean_object* v_typeName_2614_; lean_object* v_idx_2615_; lean_object* v_struct_2616_; lean_object* v___x_2617_; 
v_typeName_2614_ = lean_ctor_get(v_e_2456_, 0);
v_idx_2615_ = lean_ctor_get(v_e_2456_, 1);
v_struct_2616_ = lean_ctor_get(v_e_2456_, 2);
lean_inc_ref(v_struct_2616_);
v___x_2617_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_struct_2616_, v_a_2457_, v_a_2458_);
if (lean_obj_tag(v___x_2617_) == 0)
{
lean_object* v_a_2618_; lean_object* v_fst_2619_; lean_object* v_snd_2620_; size_t v___x_2621_; size_t v___x_2622_; uint8_t v___x_2623_; 
v_a_2618_ = lean_ctor_get(v___x_2617_, 0);
lean_inc(v_a_2618_);
lean_dec_ref_known(v___x_2617_, 1);
v_fst_2619_ = lean_ctor_get(v_a_2618_, 0);
lean_inc(v_fst_2619_);
v_snd_2620_ = lean_ctor_get(v_a_2618_, 1);
lean_inc(v_snd_2620_);
lean_dec(v_a_2618_);
v___x_2621_ = lean_ptr_addr(v_struct_2616_);
v___x_2622_ = lean_ptr_addr(v_fst_2619_);
v___x_2623_ = lean_usize_dec_eq(v___x_2621_, v___x_2622_);
if (v___x_2623_ == 0)
{
lean_object* v___x_2624_; 
lean_inc(v_idx_2615_);
lean_inc(v_typeName_2614_);
v___x_2624_ = l_Lean_Expr_proj___override(v_typeName_2614_, v_idx_2615_, v_fst_2619_);
v_e_x27_2476_ = v___x_2624_;
v___y_2477_ = v_snd_2620_;
goto v___jp_2475_;
}
else
{
lean_dec(v_fst_2619_);
lean_inc_ref(v_e_2456_);
v_e_x27_2476_ = v_e_2456_;
v___y_2477_ = v_snd_2620_;
goto v___jp_2475_;
}
}
else
{
lean_dec_ref_known(v_e_2456_, 3);
return v___x_2617_;
}
}
default: 
{
lean_inc(v_recursorMap_2495_);
lean_inc_ref(v_noMDataExprs_2491_);
lean_inc_ref(v_visitedConstants_2490_);
lean_inc_ref(v_visitedExprs_2489_);
lean_inc_ref(v_visitedLevels_2488_);
lean_inc_ref(v_visitedNames_2487_);
lean_dec_ref(v_a_2458_);
lean_inc_ref(v_e_2456_);
v_e_x27_2461_ = v_e_2456_;
v_visitedNames_2462_ = v_visitedNames_2487_;
v_visitedLevels_2463_ = v_visitedLevels_2488_;
v_visitedExprs_2464_ = v_visitedExprs_2489_;
v_visitedConstants_2465_ = v_visitedConstants_2490_;
v_noMDataExprs_2466_ = v_noMDataExprs_2491_;
v_exportMData_2467_ = v_exportMData_2492_;
v_exportUnsafe_2468_ = v_exportUnsafe_2493_;
v_ignoreMissing_2469_ = v_ignoreMissing_2494_;
v_recursorMap_2470_ = v_recursorMap_2495_;
goto v___jp_2460_;
}
}
}
v___jp_2460_:
{
lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; 
lean_inc_ref(v_e_x27_2461_);
v___x_2471_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_noMDataExprs_2466_, v_e_2456_, v_e_x27_2461_);
v___x_2472_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_2472_, 0, v_visitedNames_2462_);
lean_ctor_set(v___x_2472_, 1, v_visitedLevels_2463_);
lean_ctor_set(v___x_2472_, 2, v_visitedExprs_2464_);
lean_ctor_set(v___x_2472_, 3, v_visitedConstants_2465_);
lean_ctor_set(v___x_2472_, 4, v___x_2471_);
lean_ctor_set(v___x_2472_, 5, v_recursorMap_2470_);
lean_ctor_set_uint8(v___x_2472_, sizeof(void*)*6, v_exportMData_2467_);
lean_ctor_set_uint8(v___x_2472_, sizeof(void*)*6 + 1, v_exportUnsafe_2468_);
lean_ctor_set_uint8(v___x_2472_, sizeof(void*)*6 + 2, v_ignoreMissing_2469_);
v___x_2473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2473_, 0, v_e_x27_2461_);
lean_ctor_set(v___x_2473_, 1, v___x_2472_);
v___x_2474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2474_, 0, v___x_2473_);
return v___x_2474_;
}
v___jp_2475_:
{
lean_object* v_visitedNames_2478_; lean_object* v_visitedLevels_2479_; lean_object* v_visitedExprs_2480_; lean_object* v_visitedConstants_2481_; lean_object* v_noMDataExprs_2482_; uint8_t v_exportMData_2483_; uint8_t v_exportUnsafe_2484_; uint8_t v_ignoreMissing_2485_; lean_object* v_recursorMap_2486_; 
v_visitedNames_2478_ = lean_ctor_get(v___y_2477_, 0);
lean_inc_ref(v_visitedNames_2478_);
v_visitedLevels_2479_ = lean_ctor_get(v___y_2477_, 1);
lean_inc_ref(v_visitedLevels_2479_);
v_visitedExprs_2480_ = lean_ctor_get(v___y_2477_, 2);
lean_inc_ref(v_visitedExprs_2480_);
v_visitedConstants_2481_ = lean_ctor_get(v___y_2477_, 3);
lean_inc_ref(v_visitedConstants_2481_);
v_noMDataExprs_2482_ = lean_ctor_get(v___y_2477_, 4);
lean_inc_ref(v_noMDataExprs_2482_);
v_exportMData_2483_ = lean_ctor_get_uint8(v___y_2477_, sizeof(void*)*6);
v_exportUnsafe_2484_ = lean_ctor_get_uint8(v___y_2477_, sizeof(void*)*6 + 1);
v_ignoreMissing_2485_ = lean_ctor_get_uint8(v___y_2477_, sizeof(void*)*6 + 2);
v_recursorMap_2486_ = lean_ctor_get(v___y_2477_, 5);
lean_inc(v_recursorMap_2486_);
lean_dec_ref(v___y_2477_);
v_e_x27_2461_ = v_e_x27_2476_;
v_visitedNames_2462_ = v_visitedNames_2478_;
v_visitedLevels_2463_ = v_visitedLevels_2479_;
v_visitedExprs_2464_ = v_visitedExprs_2480_;
v_visitedConstants_2465_ = v_visitedConstants_2481_;
v_noMDataExprs_2466_ = v_noMDataExprs_2482_;
v_exportMData_2467_ = v_exportMData_2483_;
v_exportUnsafe_2468_ = v_exportUnsafe_2484_;
v_ignoreMissing_2469_ = v_ignoreMissing_2485_;
v_recursorMap_2470_ = v_recursorMap_2486_;
goto v___jp_2460_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object* v_e_2625_, lean_object* v_a_2626_, lean_object* v_a_2627_, lean_object* v_a_2628_){
_start:
{
lean_object* v_res_2629_; 
v_res_2629_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_2625_, v_a_2626_, v_a_2627_);
lean_dec_ref(v_a_2626_);
return v_res_2629_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object* v_00_u03b2_2630_, lean_object* v_m_2631_, lean_object* v_a_2632_, lean_object* v_b_2633_){
_start:
{
lean_object* v___x_2634_; 
v___x_2634_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_m_2631_, v_a_2632_, v_b_2633_);
return v___x_2634_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object* v_00_u03b2_2635_, lean_object* v_m_2636_, lean_object* v_a_2637_){
_start:
{
lean_object* v___x_2638_; 
v___x_2638_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2636_, v_a_2637_);
return v___x_2638_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object* v_00_u03b2_2639_, lean_object* v_m_2640_, lean_object* v_a_2641_){
_start:
{
lean_object* v_res_2642_; 
v_res_2642_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(v_00_u03b2_2639_, v_m_2640_, v_a_2641_);
lean_dec_ref(v_a_2641_);
lean_dec_ref(v_m_2640_);
return v_res_2642_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object* v_00_u03b2_2643_, lean_object* v_a_2644_, lean_object* v_x_2645_){
_start:
{
uint8_t v___x_2646_; 
v___x_2646_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2644_, v_x_2645_);
return v___x_2646_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2647_, lean_object* v_a_2648_, lean_object* v_x_2649_){
_start:
{
uint8_t v_res_2650_; lean_object* v_r_2651_; 
v_res_2650_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(v_00_u03b2_2647_, v_a_2648_, v_x_2649_);
lean_dec(v_x_2649_);
lean_dec_ref(v_a_2648_);
v_r_2651_ = lean_box(v_res_2650_);
return v_r_2651_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object* v_00_u03b2_2652_, lean_object* v_data_2653_){
_start:
{
lean_object* v___x_2654_; 
v___x_2654_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_data_2653_);
return v___x_2654_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object* v_00_u03b2_2655_, lean_object* v_a_2656_, lean_object* v_b_2657_, lean_object* v_x_2658_){
_start:
{
lean_object* v___x_2659_; 
v___x_2659_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2656_, v_b_2657_, v_x_2658_);
return v___x_2659_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object* v_00_u03b2_2660_, lean_object* v_a_2661_, lean_object* v_x_2662_){
_start:
{
lean_object* v___x_2663_; 
v___x_2663_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2661_, v_x_2662_);
return v___x_2663_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object* v_00_u03b2_2664_, lean_object* v_a_2665_, lean_object* v_x_2666_){
_start:
{
lean_object* v_res_2667_; 
v_res_2667_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(v_00_u03b2_2664_, v_a_2665_, v_x_2666_);
lean_dec(v_x_2666_);
lean_dec_ref(v_a_2665_);
return v_res_2667_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2668_, lean_object* v_i_2669_, lean_object* v_source_2670_, lean_object* v_target_2671_){
_start:
{
lean_object* v___x_2672_; 
v___x_2672_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v_i_2669_, v_source_2670_, v_target_2671_);
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_2673_, lean_object* v_x_2674_, lean_object* v_x_2675_){
_start:
{
lean_object* v___x_2676_; 
v___x_2676_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_x_2674_, v_x_2675_);
return v___x_2676_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(lean_object* v_fields_2677_, lean_object* v_a_2678_){
_start:
{
lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; 
v___x_2680_ = l_Lean_Json_mkObj(v_fields_2677_);
v___x_2681_ = l_Lean_Json_compress(v___x_2680_);
v___x_2682_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_2681_);
if (lean_obj_tag(v___x_2682_) == 0)
{
lean_object* v_a_2683_; lean_object* v___x_2685_; uint8_t v_isShared_2686_; uint8_t v_isSharedCheck_2691_; 
v_a_2683_ = lean_ctor_get(v___x_2682_, 0);
v_isSharedCheck_2691_ = !lean_is_exclusive(v___x_2682_);
if (v_isSharedCheck_2691_ == 0)
{
v___x_2685_ = v___x_2682_;
v_isShared_2686_ = v_isSharedCheck_2691_;
goto v_resetjp_2684_;
}
else
{
lean_inc(v_a_2683_);
lean_dec(v___x_2682_);
v___x_2685_ = lean_box(0);
v_isShared_2686_ = v_isSharedCheck_2691_;
goto v_resetjp_2684_;
}
v_resetjp_2684_:
{
lean_object* v___x_2687_; lean_object* v___x_2689_; 
v___x_2687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2687_, 0, v_a_2683_);
lean_ctor_set(v___x_2687_, 1, v_a_2678_);
if (v_isShared_2686_ == 0)
{
lean_ctor_set(v___x_2685_, 0, v___x_2687_);
v___x_2689_ = v___x_2685_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2690_; 
v_reuseFailAlloc_2690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2690_, 0, v___x_2687_);
v___x_2689_ = v_reuseFailAlloc_2690_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
return v___x_2689_;
}
}
}
else
{
lean_object* v_a_2692_; lean_object* v___x_2694_; uint8_t v_isShared_2695_; uint8_t v_isSharedCheck_2699_; 
lean_dec_ref(v_a_2678_);
v_a_2692_ = lean_ctor_get(v___x_2682_, 0);
v_isSharedCheck_2699_ = !lean_is_exclusive(v___x_2682_);
if (v_isSharedCheck_2699_ == 0)
{
v___x_2694_ = v___x_2682_;
v_isShared_2695_ = v_isSharedCheck_2699_;
goto v_resetjp_2693_;
}
else
{
lean_inc(v_a_2692_);
lean_dec(v___x_2682_);
v___x_2694_ = lean_box(0);
v_isShared_2695_ = v_isSharedCheck_2699_;
goto v_resetjp_2693_;
}
v_resetjp_2693_:
{
lean_object* v___x_2697_; 
if (v_isShared_2695_ == 0)
{
v___x_2697_ = v___x_2694_;
goto v_reusejp_2696_;
}
else
{
lean_object* v_reuseFailAlloc_2698_; 
v_reuseFailAlloc_2698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2698_, 0, v_a_2692_);
v___x_2697_ = v_reuseFailAlloc_2698_;
goto v_reusejp_2696_;
}
v_reusejp_2696_:
{
return v___x_2697_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg___boxed(lean_object* v_fields_2700_, lean_object* v_a_2701_, lean_object* v_a_2702_){
_start:
{
lean_object* v_res_2703_; 
v_res_2703_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v_fields_2700_, v_a_2701_);
lean_dec(v_fields_2700_);
return v_res_2703_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object* v_fields_2704_, lean_object* v_a_2705_, lean_object* v_a_2706_){
_start:
{
lean_object* v___x_2708_; 
v___x_2708_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v_fields_2704_, v_a_2706_);
return v___x_2708_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object* v_fields_2709_, lean_object* v_a_2710_, lean_object* v_a_2711_, lean_object* v_a_2712_){
_start:
{
lean_object* v_res_2713_; 
v_res_2713_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v_fields_2709_, v_a_2710_, v_a_2711_);
lean_dec_ref(v_a_2710_);
lean_dec(v_fields_2709_);
return v_res_2713_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18_spec__22(size_t v_sz_2714_, size_t v_i_2715_, lean_object* v_bs_2716_){
_start:
{
uint8_t v___x_2717_; 
v___x_2717_ = lean_usize_dec_lt(v_i_2715_, v_sz_2714_);
if (v___x_2717_ == 0)
{
return v_bs_2716_;
}
else
{
lean_object* v_v_2718_; lean_object* v___x_2719_; lean_object* v_bs_x27_2720_; size_t v___x_2721_; size_t v___x_2722_; lean_object* v___x_2723_; 
v_v_2718_ = lean_array_uget(v_bs_2716_, v_i_2715_);
v___x_2719_ = lean_unsigned_to_nat(0u);
v_bs_x27_2720_ = lean_array_uset(v_bs_2716_, v_i_2715_, v___x_2719_);
v___x_2721_ = ((size_t)1ULL);
v___x_2722_ = lean_usize_add(v_i_2715_, v___x_2721_);
v___x_2723_ = lean_array_uset(v_bs_x27_2720_, v_i_2715_, v_v_2718_);
v_i_2715_ = v___x_2722_;
v_bs_2716_ = v___x_2723_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18_spec__22___boxed(lean_object* v_sz_2725_, lean_object* v_i_2726_, lean_object* v_bs_2727_){
_start:
{
size_t v_sz_boxed_2728_; size_t v_i_boxed_2729_; lean_object* v_res_2730_; 
v_sz_boxed_2728_ = lean_unbox_usize(v_sz_2725_);
lean_dec(v_sz_2725_);
v_i_boxed_2729_ = lean_unbox_usize(v_i_2726_);
lean_dec(v_i_2726_);
v_res_2730_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18_spec__22(v_sz_boxed_2728_, v_i_boxed_2729_, v_bs_2727_);
return v_res_2730_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18(lean_object* v_a_2731_){
_start:
{
size_t v_sz_2732_; size_t v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; 
v_sz_2732_ = lean_array_size(v_a_2731_);
v___x_2733_ = ((size_t)0ULL);
v___x_2734_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18_spec__22(v_sz_2732_, v___x_2733_, v_a_2731_);
v___x_2735_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2735_, 0, v___x_2734_);
return v___x_2735_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(lean_object* v_a_2736_){
_start:
{
lean_object* v___x_2737_; lean_object* v___x_2738_; 
v___x_2737_ = lean_array_mk(v_a_2736_);
v___x_2738_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18(v___x_2737_);
return v___x_2738_;
}
}
static lean_object* _init_l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0(void){
_start:
{
lean_object* v___x_2739_; 
v___x_2739_ = l_Array_instInhabited___redArg();
return v___x_2739_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object* v_msg_2740_, lean_object* v___y_2741_, lean_object* v___y_2742_){
_start:
{
lean_object* v___x_2744_; lean_object* v___f_2745_; lean_object* v___f_2746_; lean_object* v___f_2747_; lean_object* v___f_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___f_2758_; lean_object* v___x_165048__overap_2759_; lean_object* v___x_2760_; 
v___x_2744_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2745_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2745_, 0, v___x_2744_);
v___f_2746_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2746_, 0, v___x_2744_);
v___f_2747_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2747_, 0, v___x_2744_);
v___f_2748_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2748_, 0, v___x_2744_);
v___x_2749_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2749_, 0, lean_box(0));
lean_closure_set(v___x_2749_, 1, lean_box(0));
lean_closure_set(v___x_2749_, 2, v___x_2744_);
v___x_2750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2750_, 0, v___x_2749_);
lean_ctor_set(v___x_2750_, 1, v___f_2745_);
v___x_2751_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2751_, 0, lean_box(0));
lean_closure_set(v___x_2751_, 1, lean_box(0));
lean_closure_set(v___x_2751_, 2, v___x_2744_);
v___x_2752_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2752_, 0, v___x_2750_);
lean_ctor_set(v___x_2752_, 1, v___x_2751_);
lean_ctor_set(v___x_2752_, 2, v___f_2746_);
lean_ctor_set(v___x_2752_, 3, v___f_2747_);
lean_ctor_set(v___x_2752_, 4, v___f_2748_);
v___x_2753_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2753_, 0, lean_box(0));
lean_closure_set(v___x_2753_, 1, lean_box(0));
lean_closure_set(v___x_2753_, 2, v___x_2744_);
v___x_2754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2754_, 0, v___x_2752_);
lean_ctor_set(v___x_2754_, 1, v___x_2753_);
v___x_2755_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0);
v___x_2756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2756_, 0, v___x_2755_);
v___x_2757_ = l_instInhabitedOfMonad___redArg(v___x_2754_, v___x_2756_);
v___f_2758_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2758_, 0, v___x_2757_);
v___x_165048__overap_2759_ = lean_panic_fn_borrowed(v___f_2758_, v_msg_2740_);
lean_dec_ref(v___f_2758_);
lean_inc_ref(v___y_2741_);
v___x_2760_ = lean_apply_3(v___x_165048__overap_2759_, v___y_2741_, v___y_2742_, lean_box(0));
return v___x_2760_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object* v_msg_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_, lean_object* v___y_2764_){
_start:
{
lean_object* v_res_2765_; 
v_res_2765_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v_msg_2761_, v___y_2762_, v___y_2763_);
lean_dec_ref(v___y_2762_);
return v_res_2765_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object* v_msg_2766_, lean_object* v___y_2767_, lean_object* v___y_2768_){
_start:
{
lean_object* v___x_2770_; lean_object* v___f_2771_; lean_object* v___f_2772_; lean_object* v___f_2773_; lean_object* v___f_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___f_2783_; lean_object* v___x_165060__overap_2784_; lean_object* v___x_2785_; 
v___x_2770_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2771_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2771_, 0, v___x_2770_);
v___f_2772_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2772_, 0, v___x_2770_);
v___f_2773_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2773_, 0, v___x_2770_);
v___f_2774_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2774_, 0, v___x_2770_);
v___x_2775_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2775_, 0, lean_box(0));
lean_closure_set(v___x_2775_, 1, lean_box(0));
lean_closure_set(v___x_2775_, 2, v___x_2770_);
v___x_2776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2776_, 0, v___x_2775_);
lean_ctor_set(v___x_2776_, 1, v___f_2771_);
v___x_2777_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2777_, 0, lean_box(0));
lean_closure_set(v___x_2777_, 1, lean_box(0));
lean_closure_set(v___x_2777_, 2, v___x_2770_);
v___x_2778_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2778_, 0, v___x_2776_);
lean_ctor_set(v___x_2778_, 1, v___x_2777_);
lean_ctor_set(v___x_2778_, 2, v___f_2772_);
lean_ctor_set(v___x_2778_, 3, v___f_2773_);
lean_ctor_set(v___x_2778_, 4, v___f_2774_);
v___x_2779_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2779_, 0, lean_box(0));
lean_closure_set(v___x_2779_, 1, lean_box(0));
lean_closure_set(v___x_2779_, 2, v___x_2770_);
v___x_2780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2780_, 0, v___x_2778_);
lean_ctor_set(v___x_2780_, 1, v___x_2779_);
v___x_2781_ = lean_box(0);
v___x_2782_ = l_instInhabitedOfMonad___redArg(v___x_2780_, v___x_2781_);
v___f_2783_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2783_, 0, v___x_2782_);
v___x_165060__overap_2784_ = lean_panic_fn_borrowed(v___f_2783_, v_msg_2766_);
lean_dec_ref(v___f_2783_);
lean_inc_ref(v___y_2767_);
v___x_2785_ = lean_apply_3(v___x_165060__overap_2784_, v___y_2767_, v___y_2768_, lean_box(0));
return v___x_2785_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___boxed(lean_object* v_msg_2786_, lean_object* v___y_2787_, lean_object* v___y_2788_, lean_object* v___y_2789_){
_start:
{
lean_object* v_res_2790_; 
v_res_2790_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v_msg_2786_, v___y_2787_, v___y_2788_);
lean_dec_ref(v___y_2787_);
return v_res_2790_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object* v_msg_2791_){
_start:
{
lean_object* v___x_2792_; lean_object* v___x_2793_; 
v___x_2792_ = l_Lean_instInhabitedConstantInfo_default;
v___x_2793_ = lean_panic_fn_borrowed(v___x_2792_, v_msg_2791_);
return v___x_2793_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2(void){
_start:
{
lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2796_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__1));
v___x_2797_ = lean_unsigned_to_nat(8u);
v___x_2798_ = lean_unsigned_to_nat(337u);
v___x_2799_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_2800_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2801_ = l_mkPanicMessageWithDecl(v___x_2800_, v___x_2799_, v___x_2798_, v___x_2797_, v___x_2796_);
return v___x_2801_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__4(void){
_start:
{
lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; 
v___x_2803_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__3));
v___x_2804_ = lean_unsigned_to_nat(13u);
v___x_2805_ = lean_unsigned_to_nat(339u);
v___x_2806_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_2807_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2808_ = l_mkPanicMessageWithDecl(v___x_2807_, v___x_2806_, v___x_2805_, v___x_2804_, v___x_2803_);
return v___x_2808_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8(void){
_start:
{
lean_object* v___x_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; 
v___x_2812_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__7));
v___x_2813_ = lean_unsigned_to_nat(14u);
v___x_2814_ = lean_unsigned_to_nat(22u);
v___x_2815_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__6));
v___x_2816_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__5));
v___x_2817_ = l_mkPanicMessageWithDecl(v___x_2816_, v___x_2815_, v___x_2814_, v___x_2813_, v___x_2812_);
return v___x_2817_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(uint8_t v___x_2818_, lean_object* v_init_2819_, lean_object* v_x_2820_, lean_object* v___y_2821_, lean_object* v___y_2822_){
_start:
{
lean_object* v_d_2825_; lean_object* v___y_2826_; 
if (lean_obj_tag(v_x_2820_) == 0)
{
lean_object* v_k_2830_; lean_object* v_l_2831_; lean_object* v_r_2832_; lean_object* v___x_2833_; 
v_k_2830_ = lean_ctor_get(v_x_2820_, 1);
lean_inc(v_k_2830_);
v_l_2831_ = lean_ctor_get(v_x_2820_, 3);
lean_inc(v_l_2831_);
v_r_2832_ = lean_ctor_get(v_x_2820_, 4);
lean_inc(v_r_2832_);
lean_dec_ref_known(v_x_2820_, 5);
v___x_2833_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_2818_, v_init_2819_, v_l_2831_, v___y_2821_, v___y_2822_);
if (lean_obj_tag(v___x_2833_) == 0)
{
lean_object* v_a_2834_; lean_object* v_fst_2835_; 
v_a_2834_ = lean_ctor_get(v___x_2833_, 0);
lean_inc(v_a_2834_);
lean_dec_ref_known(v___x_2833_, 1);
v_fst_2835_ = lean_ctor_get(v_a_2834_, 0);
lean_inc(v_fst_2835_);
if (lean_obj_tag(v_fst_2835_) == 0)
{
lean_object* v_snd_2836_; lean_object* v_a_2837_; 
lean_dec(v_r_2832_);
lean_dec(v_k_2830_);
v_snd_2836_ = lean_ctor_get(v_a_2834_, 1);
lean_inc(v_snd_2836_);
lean_dec(v_a_2834_);
v_a_2837_ = lean_ctor_get(v_fst_2835_, 0);
lean_inc(v_a_2837_);
lean_dec_ref_known(v_fst_2835_, 1);
v_d_2825_ = v_a_2837_;
v___y_2826_ = v_snd_2836_;
goto v___jp_2824_;
}
else
{
lean_object* v_snd_2838_; lean_object* v_a_2839_; lean_object* v___y_2841_; lean_object* v___y_2845_; lean_object* v___x_2871_; 
v_snd_2838_ = lean_ctor_get(v_a_2834_, 1);
lean_inc(v_snd_2838_);
lean_dec(v_a_2834_);
v_a_2839_ = lean_ctor_get(v_fst_2835_, 0);
lean_inc(v_a_2839_);
lean_dec_ref_known(v_fst_2835_, 1);
lean_inc_ref(v___y_2821_);
v___x_2871_ = l_Lean_Environment_find_x3f(v___y_2821_, v_k_2830_, v___x_2818_);
if (lean_obj_tag(v___x_2871_) == 0)
{
lean_object* v___x_2872_; lean_object* v___x_2873_; 
v___x_2872_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8);
v___x_2873_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_2872_);
v___y_2845_ = v___x_2873_;
goto v___jp_2844_;
}
else
{
lean_object* v_val_2874_; 
v_val_2874_ = lean_ctor_get(v___x_2871_, 0);
lean_inc(v_val_2874_);
lean_dec_ref_known(v___x_2871_, 1);
v___y_2845_ = v_val_2874_;
goto v___jp_2844_;
}
v___jp_2840_:
{
lean_object* v___x_2842_; 
v___x_2842_ = lean_array_push(v_a_2839_, v___y_2841_);
v_init_2819_ = v___x_2842_;
v_x_2820_ = v_r_2832_;
v___y_2822_ = v_snd_2838_;
goto _start;
}
v___jp_2844_:
{
if (lean_obj_tag(v___y_2845_) == 6)
{
lean_object* v_val_2846_; uint8_t v_isUnsafe_2847_; 
v_val_2846_ = lean_ctor_get(v___y_2845_, 0);
lean_inc_ref(v_val_2846_);
lean_dec_ref_known(v___y_2845_, 1);
v_isUnsafe_2847_ = lean_ctor_get_uint8(v_val_2846_, sizeof(void*)*7 + 1);
if (v_isUnsafe_2847_ == 0)
{
v___y_2841_ = v_val_2846_;
goto v___jp_2840_;
}
else
{
if (v___x_2818_ == 0)
{
uint8_t v_exportUnsafe_2848_; 
v_exportUnsafe_2848_ = lean_ctor_get_uint8(v_snd_2838_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2848_ == 0)
{
lean_object* v___x_2849_; lean_object* v___x_2850_; 
lean_dec_ref(v_val_2846_);
lean_dec(v_a_2839_);
v___x_2849_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__2);
v___x_2850_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2849_, v___y_2821_, v_snd_2838_);
if (lean_obj_tag(v___x_2850_) == 0)
{
lean_object* v_a_2851_; lean_object* v_fst_2852_; 
v_a_2851_ = lean_ctor_get(v___x_2850_, 0);
lean_inc(v_a_2851_);
lean_dec_ref_known(v___x_2850_, 1);
v_fst_2852_ = lean_ctor_get(v_a_2851_, 0);
lean_inc(v_fst_2852_);
if (lean_obj_tag(v_fst_2852_) == 0)
{
lean_object* v_snd_2853_; lean_object* v_a_2854_; 
lean_dec(v_r_2832_);
v_snd_2853_ = lean_ctor_get(v_a_2851_, 1);
lean_inc(v_snd_2853_);
lean_dec(v_a_2851_);
v_a_2854_ = lean_ctor_get(v_fst_2852_, 0);
lean_inc(v_a_2854_);
lean_dec_ref_known(v_fst_2852_, 1);
v_d_2825_ = v_a_2854_;
v___y_2826_ = v_snd_2853_;
goto v___jp_2824_;
}
else
{
lean_object* v_snd_2855_; lean_object* v_a_2856_; 
v_snd_2855_ = lean_ctor_get(v_a_2851_, 1);
lean_inc(v_snd_2855_);
lean_dec(v_a_2851_);
v_a_2856_ = lean_ctor_get(v_fst_2852_, 0);
lean_inc(v_a_2856_);
lean_dec_ref_known(v_fst_2852_, 1);
v_init_2819_ = v_a_2856_;
v_x_2820_ = v_r_2832_;
v___y_2822_ = v_snd_2855_;
goto _start;
}
}
else
{
lean_dec(v_r_2832_);
return v___x_2850_;
}
}
else
{
v___y_2841_ = v_val_2846_;
goto v___jp_2840_;
}
}
else
{
v___y_2841_ = v_val_2846_;
goto v___jp_2840_;
}
}
}
else
{
lean_object* v___x_2858_; lean_object* v___x_2859_; 
lean_dec_ref(v___y_2845_);
v___x_2858_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__4, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__4);
v___x_2859_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2858_, v___y_2821_, v_snd_2838_);
if (lean_obj_tag(v___x_2859_) == 0)
{
lean_object* v_a_2860_; lean_object* v_snd_2861_; 
v_a_2860_ = lean_ctor_get(v___x_2859_, 0);
lean_inc(v_a_2860_);
lean_dec_ref_known(v___x_2859_, 1);
v_snd_2861_ = lean_ctor_get(v_a_2860_, 1);
lean_inc(v_snd_2861_);
lean_dec(v_a_2860_);
v_init_2819_ = v_a_2839_;
v_x_2820_ = v_r_2832_;
v___y_2822_ = v_snd_2861_;
goto _start;
}
else
{
lean_object* v_a_2863_; lean_object* v___x_2865_; uint8_t v_isShared_2866_; uint8_t v_isSharedCheck_2870_; 
lean_dec(v_a_2839_);
lean_dec(v_r_2832_);
v_a_2863_ = lean_ctor_get(v___x_2859_, 0);
v_isSharedCheck_2870_ = !lean_is_exclusive(v___x_2859_);
if (v_isSharedCheck_2870_ == 0)
{
v___x_2865_ = v___x_2859_;
v_isShared_2866_ = v_isSharedCheck_2870_;
goto v_resetjp_2864_;
}
else
{
lean_inc(v_a_2863_);
lean_dec(v___x_2859_);
v___x_2865_ = lean_box(0);
v_isShared_2866_ = v_isSharedCheck_2870_;
goto v_resetjp_2864_;
}
v_resetjp_2864_:
{
lean_object* v___x_2868_; 
if (v_isShared_2866_ == 0)
{
v___x_2868_ = v___x_2865_;
goto v_reusejp_2867_;
}
else
{
lean_object* v_reuseFailAlloc_2869_; 
v_reuseFailAlloc_2869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2869_, 0, v_a_2863_);
v___x_2868_ = v_reuseFailAlloc_2869_;
goto v_reusejp_2867_;
}
v_reusejp_2867_:
{
return v___x_2868_;
}
}
}
}
}
}
}
else
{
lean_dec(v_r_2832_);
lean_dec(v_k_2830_);
return v___x_2833_;
}
}
else
{
lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; 
v___x_2875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2875_, 0, v_init_2819_);
v___x_2876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2876_, 0, v___x_2875_);
lean_ctor_set(v___x_2876_, 1, v___y_2822_);
v___x_2877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2877_, 0, v___x_2876_);
return v___x_2877_;
}
v___jp_2824_:
{
lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; 
v___x_2827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2827_, 0, v_d_2825_);
v___x_2828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2828_, 0, v___x_2827_);
lean_ctor_set(v___x_2828_, 1, v___y_2826_);
v___x_2829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2829_, 0, v___x_2828_);
return v___x_2829_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object* v___x_2878_, lean_object* v_init_2879_, lean_object* v_x_2880_, lean_object* v___y_2881_, lean_object* v___y_2882_, lean_object* v___y_2883_){
_start:
{
uint8_t v___x_174264__boxed_2884_; lean_object* v_res_2885_; 
v___x_174264__boxed_2884_ = lean_unbox(v___x_2878_);
v_res_2885_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_174264__boxed_2884_, v_init_2879_, v_x_2880_, v___y_2881_, v___y_2882_);
lean_dec_ref(v___y_2881_);
return v_res_2885_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7(lean_object* v_msg_2886_, lean_object* v___y_2887_, lean_object* v___y_2888_){
_start:
{
lean_object* v___x_2890_; lean_object* v___f_2891_; lean_object* v___f_2892_; lean_object* v___f_2893_; lean_object* v___f_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___f_2904_; lean_object* v___x_165077__overap_2905_; lean_object* v___x_2906_; 
v___x_2890_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2891_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2891_, 0, v___x_2890_);
v___f_2892_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2892_, 0, v___x_2890_);
v___f_2893_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2893_, 0, v___x_2890_);
v___f_2894_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2894_, 0, v___x_2890_);
v___x_2895_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2895_, 0, lean_box(0));
lean_closure_set(v___x_2895_, 1, lean_box(0));
lean_closure_set(v___x_2895_, 2, v___x_2890_);
v___x_2896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2896_, 0, v___x_2895_);
lean_ctor_set(v___x_2896_, 1, v___f_2891_);
v___x_2897_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2897_, 0, lean_box(0));
lean_closure_set(v___x_2897_, 1, lean_box(0));
lean_closure_set(v___x_2897_, 2, v___x_2890_);
v___x_2898_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2898_, 0, v___x_2896_);
lean_ctor_set(v___x_2898_, 1, v___x_2897_);
lean_ctor_set(v___x_2898_, 2, v___f_2892_);
lean_ctor_set(v___x_2898_, 3, v___f_2893_);
lean_ctor_set(v___x_2898_, 4, v___f_2894_);
v___x_2899_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2899_, 0, lean_box(0));
lean_closure_set(v___x_2899_, 1, lean_box(0));
lean_closure_set(v___x_2899_, 2, v___x_2890_);
v___x_2900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2900_, 0, v___x_2898_);
lean_ctor_set(v___x_2900_, 1, v___x_2899_);
v___x_2901_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0);
v___x_2902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2902_, 0, v___x_2901_);
v___x_2903_ = l_instInhabitedOfMonad___redArg(v___x_2900_, v___x_2902_);
v___f_2904_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2904_, 0, v___x_2903_);
v___x_165077__overap_2905_ = lean_panic_fn_borrowed(v___f_2904_, v_msg_2886_);
lean_dec_ref(v___f_2904_);
lean_inc_ref(v___y_2887_);
v___x_2906_ = lean_apply_3(v___x_165077__overap_2905_, v___y_2887_, v___y_2888_, lean_box(0));
return v___x_2906_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object* v_msg_2907_, lean_object* v___y_2908_, lean_object* v___y_2909_, lean_object* v___y_2910_){
_start:
{
lean_object* v_res_2911_; 
v_res_2911_ = l_panic___at___00LeanExport_dumpConstant_spec__7(v_msg_2907_, v___y_2908_, v___y_2909_);
lean_dec_ref(v___y_2908_);
return v_res_2911_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1(void){
_start:
{
lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; 
v___x_2913_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__0));
v___x_2914_ = lean_unsigned_to_nat(10u);
v___x_2915_ = lean_unsigned_to_nat(317u);
v___x_2916_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_2917_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2918_ = l_mkPanicMessageWithDecl(v___x_2917_, v___x_2916_, v___x_2915_, v___x_2914_, v___x_2913_);
return v___x_2918_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3(void){
_start:
{
lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; 
v___x_2920_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__2));
v___x_2921_ = lean_unsigned_to_nat(15u);
v___x_2922_ = lean_unsigned_to_nat(319u);
v___x_2923_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_2924_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2925_ = l_mkPanicMessageWithDecl(v___x_2924_, v___x_2923_, v___x_2922_, v___x_2921_, v___x_2920_);
return v___x_2925_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(uint8_t v___y_2926_, uint8_t v___x_2927_, lean_object* v_as_x27_2928_, lean_object* v_b_2929_, lean_object* v___y_2930_, lean_object* v___y_2931_){
_start:
{
if (lean_obj_tag(v_as_x27_2928_) == 0)
{
lean_object* v___x_2933_; lean_object* v___x_2934_; 
v___x_2933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2933_, 0, v_b_2929_);
lean_ctor_set(v___x_2933_, 1, v___y_2931_);
v___x_2934_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2934_, 0, v___x_2933_);
return v___x_2934_;
}
else
{
lean_object* v_head_2935_; lean_object* v_tail_2936_; lean_object* v___y_2938_; lean_object* v___y_2942_; lean_object* v___y_2977_; lean_object* v___x_2993_; 
v_head_2935_ = lean_ctor_get(v_as_x27_2928_, 0);
v_tail_2936_ = lean_ctor_get(v_as_x27_2928_, 1);
lean_inc(v_head_2935_);
lean_inc_ref(v___y_2930_);
v___x_2993_ = l_Lean_Environment_find_x3f(v___y_2930_, v_head_2935_, v___x_2927_);
if (lean_obj_tag(v___x_2993_) == 0)
{
lean_object* v___x_2994_; lean_object* v___x_2995_; 
v___x_2994_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8);
v___x_2995_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_2994_);
v___y_2977_ = v___x_2995_;
goto v___jp_2976_;
}
else
{
lean_object* v_val_2996_; 
v_val_2996_ = lean_ctor_get(v___x_2993_, 0);
lean_inc(v_val_2996_);
lean_dec_ref_known(v___x_2993_, 1);
v___y_2977_ = v_val_2996_;
goto v___jp_2976_;
}
v___jp_2937_:
{
lean_object* v___x_2939_; 
v___x_2939_ = lean_array_push(v_b_2929_, v___y_2938_);
v_as_x27_2928_ = v_tail_2936_;
v_b_2929_ = v___x_2939_;
goto _start;
}
v___jp_2941_:
{
uint8_t v_exportUnsafe_2943_; 
v_exportUnsafe_2943_ = lean_ctor_get_uint8(v___y_2931_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2943_ == 0)
{
lean_object* v___x_2944_; lean_object* v___x_2945_; 
lean_dec_ref(v___y_2942_);
lean_dec_ref(v_b_2929_);
v___x_2944_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1);
v___x_2945_ = l_panic___at___00LeanExport_dumpConstant_spec__7(v___x_2944_, v___y_2930_, v___y_2931_);
if (lean_obj_tag(v___x_2945_) == 0)
{
lean_object* v_a_2946_; lean_object* v___x_2948_; uint8_t v_isShared_2949_; uint8_t v_isSharedCheck_2967_; 
v_a_2946_ = lean_ctor_get(v___x_2945_, 0);
v_isSharedCheck_2967_ = !lean_is_exclusive(v___x_2945_);
if (v_isSharedCheck_2967_ == 0)
{
v___x_2948_ = v___x_2945_;
v_isShared_2949_ = v_isSharedCheck_2967_;
goto v_resetjp_2947_;
}
else
{
lean_inc(v_a_2946_);
lean_dec(v___x_2945_);
v___x_2948_ = lean_box(0);
v_isShared_2949_ = v_isSharedCheck_2967_;
goto v_resetjp_2947_;
}
v_resetjp_2947_:
{
lean_object* v_fst_2950_; 
v_fst_2950_ = lean_ctor_get(v_a_2946_, 0);
lean_inc(v_fst_2950_);
if (lean_obj_tag(v_fst_2950_) == 0)
{
lean_object* v_snd_2951_; lean_object* v___x_2953_; uint8_t v_isShared_2954_; uint8_t v_isSharedCheck_2962_; 
v_snd_2951_ = lean_ctor_get(v_a_2946_, 1);
v_isSharedCheck_2962_ = !lean_is_exclusive(v_a_2946_);
if (v_isSharedCheck_2962_ == 0)
{
lean_object* v_unused_2963_; 
v_unused_2963_ = lean_ctor_get(v_a_2946_, 0);
lean_dec(v_unused_2963_);
v___x_2953_ = v_a_2946_;
v_isShared_2954_ = v_isSharedCheck_2962_;
goto v_resetjp_2952_;
}
else
{
lean_inc(v_snd_2951_);
lean_dec(v_a_2946_);
v___x_2953_ = lean_box(0);
v_isShared_2954_ = v_isSharedCheck_2962_;
goto v_resetjp_2952_;
}
v_resetjp_2952_:
{
lean_object* v_a_2955_; lean_object* v___x_2957_; 
v_a_2955_ = lean_ctor_get(v_fst_2950_, 0);
lean_inc(v_a_2955_);
lean_dec_ref_known(v_fst_2950_, 1);
if (v_isShared_2954_ == 0)
{
lean_ctor_set(v___x_2953_, 0, v_a_2955_);
v___x_2957_ = v___x_2953_;
goto v_reusejp_2956_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v_a_2955_);
lean_ctor_set(v_reuseFailAlloc_2961_, 1, v_snd_2951_);
v___x_2957_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2956_;
}
v_reusejp_2956_:
{
lean_object* v___x_2959_; 
if (v_isShared_2949_ == 0)
{
lean_ctor_set(v___x_2948_, 0, v___x_2957_);
v___x_2959_ = v___x_2948_;
goto v_reusejp_2958_;
}
else
{
lean_object* v_reuseFailAlloc_2960_; 
v_reuseFailAlloc_2960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2960_, 0, v___x_2957_);
v___x_2959_ = v_reuseFailAlloc_2960_;
goto v_reusejp_2958_;
}
v_reusejp_2958_:
{
return v___x_2959_;
}
}
}
}
else
{
lean_object* v_snd_2964_; lean_object* v_a_2965_; 
lean_del_object(v___x_2948_);
v_snd_2964_ = lean_ctor_get(v_a_2946_, 1);
lean_inc(v_snd_2964_);
lean_dec(v_a_2946_);
v_a_2965_ = lean_ctor_get(v_fst_2950_, 0);
lean_inc(v_a_2965_);
lean_dec_ref_known(v_fst_2950_, 1);
v_as_x27_2928_ = v_tail_2936_;
v_b_2929_ = v_a_2965_;
v___y_2931_ = v_snd_2964_;
goto _start;
}
}
}
else
{
lean_object* v_a_2968_; lean_object* v___x_2970_; uint8_t v_isShared_2971_; uint8_t v_isSharedCheck_2975_; 
v_a_2968_ = lean_ctor_get(v___x_2945_, 0);
v_isSharedCheck_2975_ = !lean_is_exclusive(v___x_2945_);
if (v_isSharedCheck_2975_ == 0)
{
v___x_2970_ = v___x_2945_;
v_isShared_2971_ = v_isSharedCheck_2975_;
goto v_resetjp_2969_;
}
else
{
lean_inc(v_a_2968_);
lean_dec(v___x_2945_);
v___x_2970_ = lean_box(0);
v_isShared_2971_ = v_isSharedCheck_2975_;
goto v_resetjp_2969_;
}
v_resetjp_2969_:
{
lean_object* v___x_2973_; 
if (v_isShared_2971_ == 0)
{
v___x_2973_ = v___x_2970_;
goto v_reusejp_2972_;
}
else
{
lean_object* v_reuseFailAlloc_2974_; 
v_reuseFailAlloc_2974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2974_, 0, v_a_2968_);
v___x_2973_ = v_reuseFailAlloc_2974_;
goto v_reusejp_2972_;
}
v_reusejp_2972_:
{
return v___x_2973_;
}
}
}
}
else
{
v___y_2938_ = v___y_2942_;
goto v___jp_2937_;
}
}
v___jp_2976_:
{
if (lean_obj_tag(v___y_2977_) == 5)
{
lean_object* v_val_2978_; uint8_t v_isUnsafe_2979_; 
v_val_2978_ = lean_ctor_get(v___y_2977_, 0);
lean_inc_ref(v_val_2978_);
lean_dec_ref_known(v___y_2977_, 1);
v_isUnsafe_2979_ = lean_ctor_get_uint8(v_val_2978_, sizeof(void*)*5);
if (v_isUnsafe_2979_ == 0)
{
if (v___y_2926_ == 0)
{
v___y_2942_ = v_val_2978_;
goto v___jp_2941_;
}
else
{
v___y_2938_ = v_val_2978_;
goto v___jp_2937_;
}
}
else
{
v___y_2942_ = v_val_2978_;
goto v___jp_2941_;
}
}
else
{
lean_object* v___x_2980_; lean_object* v___x_2981_; 
lean_dec_ref(v___y_2977_);
v___x_2980_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3);
v___x_2981_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2980_, v___y_2930_, v___y_2931_);
if (lean_obj_tag(v___x_2981_) == 0)
{
lean_object* v_a_2982_; lean_object* v_snd_2983_; 
v_a_2982_ = lean_ctor_get(v___x_2981_, 0);
lean_inc(v_a_2982_);
lean_dec_ref_known(v___x_2981_, 1);
v_snd_2983_ = lean_ctor_get(v_a_2982_, 1);
lean_inc(v_snd_2983_);
lean_dec(v_a_2982_);
v_as_x27_2928_ = v_tail_2936_;
v___y_2931_ = v_snd_2983_;
goto _start;
}
else
{
lean_object* v_a_2985_; lean_object* v___x_2987_; uint8_t v_isShared_2988_; uint8_t v_isSharedCheck_2992_; 
lean_dec_ref(v_b_2929_);
v_a_2985_ = lean_ctor_get(v___x_2981_, 0);
v_isSharedCheck_2992_ = !lean_is_exclusive(v___x_2981_);
if (v_isSharedCheck_2992_ == 0)
{
v___x_2987_ = v___x_2981_;
v_isShared_2988_ = v_isSharedCheck_2992_;
goto v_resetjp_2986_;
}
else
{
lean_inc(v_a_2985_);
lean_dec(v___x_2981_);
v___x_2987_ = lean_box(0);
v_isShared_2988_ = v_isSharedCheck_2992_;
goto v_resetjp_2986_;
}
v_resetjp_2986_:
{
lean_object* v___x_2990_; 
if (v_isShared_2988_ == 0)
{
v___x_2990_ = v___x_2987_;
goto v_reusejp_2989_;
}
else
{
lean_object* v_reuseFailAlloc_2991_; 
v_reuseFailAlloc_2991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2991_, 0, v_a_2985_);
v___x_2990_ = v_reuseFailAlloc_2991_;
goto v_reusejp_2989_;
}
v_reusejp_2989_:
{
return v___x_2990_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___boxed(lean_object* v___y_2997_, lean_object* v___x_2998_, lean_object* v_as_x27_2999_, lean_object* v_b_3000_, lean_object* v___y_3001_, lean_object* v___y_3002_, lean_object* v___y_3003_){
_start:
{
uint8_t v___y_174494__boxed_3004_; uint8_t v___x_174495__boxed_3005_; lean_object* v_res_3006_; 
v___y_174494__boxed_3004_ = lean_unbox(v___y_2997_);
v___x_174495__boxed_3005_ = lean_unbox(v___x_2998_);
v_res_3006_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_174494__boxed_3004_, v___x_174495__boxed_3005_, v_as_x27_2999_, v_b_3000_, v___y_3001_, v___y_3002_);
lean_dec_ref(v___y_3001_);
lean_dec(v_as_x27_2999_);
return v_res_3006_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__10(lean_object* v_msg_3007_, lean_object* v___y_3008_, lean_object* v___y_3009_){
_start:
{
lean_object* v___x_3011_; lean_object* v___f_3012_; lean_object* v___f_3013_; lean_object* v___f_3014_; lean_object* v___f_3015_; lean_object* v___x_3016_; lean_object* v___x_3017_; lean_object* v___x_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___f_3028_; lean_object* v___x_165758__overap_3029_; lean_object* v___x_3030_; 
v___x_3011_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_3012_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3012_, 0, v___x_3011_);
v___f_3013_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3013_, 0, v___x_3011_);
v___f_3014_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_3014_, 0, v___x_3011_);
v___f_3015_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_3015_, 0, v___x_3011_);
v___x_3016_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_3016_, 0, lean_box(0));
lean_closure_set(v___x_3016_, 1, lean_box(0));
lean_closure_set(v___x_3016_, 2, v___x_3011_);
v___x_3017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3017_, 0, v___x_3016_);
lean_ctor_set(v___x_3017_, 1, v___f_3012_);
v___x_3018_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_3018_, 0, lean_box(0));
lean_closure_set(v___x_3018_, 1, lean_box(0));
lean_closure_set(v___x_3018_, 2, v___x_3011_);
v___x_3019_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3019_, 0, v___x_3017_);
lean_ctor_set(v___x_3019_, 1, v___x_3018_);
lean_ctor_set(v___x_3019_, 2, v___f_3013_);
lean_ctor_set(v___x_3019_, 3, v___f_3014_);
lean_ctor_set(v___x_3019_, 4, v___f_3015_);
v___x_3020_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_3020_, 0, lean_box(0));
lean_closure_set(v___x_3020_, 1, lean_box(0));
lean_closure_set(v___x_3020_, 2, v___x_3011_);
v___x_3021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3021_, 0, v___x_3019_);
lean_ctor_set(v___x_3021_, 1, v___x_3020_);
v___x_3022_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0);
v___x_3023_ = lean_box(1);
v___x_3024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3024_, 0, v___x_3022_);
lean_ctor_set(v___x_3024_, 1, v___x_3023_);
v___x_3025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3025_, 0, v___x_3022_);
lean_ctor_set(v___x_3025_, 1, v___x_3024_);
v___x_3026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3026_, 0, v___x_3025_);
v___x_3027_ = l_instInhabitedOfMonad___redArg(v___x_3021_, v___x_3026_);
v___f_3028_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3028_, 0, v___x_3027_);
v___x_165758__overap_3029_ = lean_panic_fn_borrowed(v___f_3028_, v_msg_3007_);
lean_dec_ref(v___f_3028_);
lean_inc_ref(v___y_3008_);
v___x_3030_ = lean_apply_3(v___x_165758__overap_3029_, v___y_3008_, v___y_3009_, lean_box(0));
return v___x_3030_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object* v_msg_3031_, lean_object* v___y_3032_, lean_object* v___y_3033_, lean_object* v___y_3034_){
_start:
{
lean_object* v_res_3035_; 
v_res_3035_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v_msg_3031_, v___y_3032_, v___y_3033_);
lean_dec_ref(v___y_3032_);
return v_res_3035_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(lean_object* v_t_3036_, lean_object* v_k_3037_){
_start:
{
if (lean_obj_tag(v_t_3036_) == 0)
{
lean_object* v_k_3038_; lean_object* v_v_3039_; lean_object* v_l_3040_; lean_object* v_r_3041_; uint8_t v___x_3042_; 
v_k_3038_ = lean_ctor_get(v_t_3036_, 1);
v_v_3039_ = lean_ctor_get(v_t_3036_, 2);
v_l_3040_ = lean_ctor_get(v_t_3036_, 3);
v_r_3041_ = lean_ctor_get(v_t_3036_, 4);
v___x_3042_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_3037_, v_k_3038_);
switch(v___x_3042_)
{
case 0:
{
v_t_3036_ = v_l_3040_;
goto _start;
}
case 1:
{
lean_object* v___x_3044_; 
lean_inc(v_v_3039_);
v___x_3044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3044_, 0, v_v_3039_);
return v___x_3044_;
}
default: 
{
v_t_3036_ = v_r_3041_;
goto _start;
}
}
}
else
{
lean_object* v___x_3046_; 
v___x_3046_ = lean_box(0);
return v___x_3046_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object* v_t_3047_, lean_object* v_k_3048_){
_start:
{
lean_object* v_res_3049_; 
v_res_3049_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_t_3047_, v_k_3048_);
lean_dec(v_k_3048_);
lean_dec(v_t_3047_);
return v_res_3049_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___redArg(uint8_t v___x_3050_, lean_object* v_as_x27_3051_, lean_object* v_b_3052_, lean_object* v___y_3053_, lean_object* v___y_3054_){
_start:
{
if (lean_obj_tag(v_as_x27_3051_) == 0)
{
lean_object* v___x_3056_; lean_object* v___x_3057_; 
v___x_3056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3056_, 0, v_b_3052_);
lean_ctor_set(v___x_3056_, 1, v___y_3054_);
v___x_3057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3057_, 0, v___x_3056_);
return v___x_3057_;
}
else
{
lean_object* v_head_3058_; lean_object* v_tail_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; 
v_head_3058_ = lean_ctor_get(v_as_x27_3051_, 0);
v_tail_3059_ = lean_ctor_get(v_as_x27_3051_, 1);
v___x_3060_ = lean_box(0);
lean_inc(v_head_3058_);
lean_inc_ref(v___y_3053_);
v___x_3061_ = l_Lean_Environment_find_x3f(v___y_3053_, v_head_3058_, v___x_3050_);
if (lean_obj_tag(v___x_3061_) == 0)
{
v_as_x27_3051_ = v_tail_3059_;
v_b_3052_ = v___x_3060_;
goto _start;
}
else
{
lean_object* v___x_3063_; 
lean_dec_ref_known(v___x_3061_, 1);
lean_inc(v_head_3058_);
v___x_3063_ = l_LeanExport_dumpConstant(v_head_3058_, v___y_3053_, v___y_3054_);
if (lean_obj_tag(v___x_3063_) == 0)
{
lean_object* v_a_3064_; lean_object* v_snd_3065_; 
v_a_3064_ = lean_ctor_get(v___x_3063_, 0);
lean_inc(v_a_3064_);
lean_dec_ref_known(v___x_3063_, 1);
v_snd_3065_ = lean_ctor_get(v_a_3064_, 1);
lean_inc(v_snd_3065_);
lean_dec(v_a_3064_);
v_as_x27_3051_ = v_tail_3059_;
v_b_3052_ = v___x_3060_;
v___y_3054_ = v_snd_3065_;
goto _start;
}
else
{
return v___x_3063_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(lean_object* v_as_3067_, size_t v_sz_3068_, size_t v_i_3069_, lean_object* v_b_3070_, lean_object* v___y_3071_, lean_object* v___y_3072_){
_start:
{
uint8_t v___x_3074_; 
v___x_3074_ = lean_usize_dec_lt(v_i_3069_, v_sz_3068_);
if (v___x_3074_ == 0)
{
lean_object* v___x_3075_; lean_object* v___x_3076_; 
v___x_3075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3075_, 0, v_b_3070_);
lean_ctor_set(v___x_3075_, 1, v___y_3072_);
v___x_3076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3076_, 0, v___x_3075_);
return v___x_3076_;
}
else
{
lean_object* v_visitedNames_3077_; lean_object* v_visitedLevels_3078_; lean_object* v_visitedExprs_3079_; lean_object* v_visitedConstants_3080_; lean_object* v_noMDataExprs_3081_; uint8_t v_exportMData_3082_; uint8_t v_exportUnsafe_3083_; uint8_t v_ignoreMissing_3084_; lean_object* v_recursorMap_3085_; lean_object* v___x_3087_; uint8_t v_isShared_3088_; uint8_t v_isSharedCheck_3104_; 
v_visitedNames_3077_ = lean_ctor_get(v___y_3072_, 0);
v_visitedLevels_3078_ = lean_ctor_get(v___y_3072_, 1);
v_visitedExprs_3079_ = lean_ctor_get(v___y_3072_, 2);
v_visitedConstants_3080_ = lean_ctor_get(v___y_3072_, 3);
v_noMDataExprs_3081_ = lean_ctor_get(v___y_3072_, 4);
v_exportMData_3082_ = lean_ctor_get_uint8(v___y_3072_, sizeof(void*)*6);
v_exportUnsafe_3083_ = lean_ctor_get_uint8(v___y_3072_, sizeof(void*)*6 + 1);
v_ignoreMissing_3084_ = lean_ctor_get_uint8(v___y_3072_, sizeof(void*)*6 + 2);
v_recursorMap_3085_ = lean_ctor_get(v___y_3072_, 5);
v_isSharedCheck_3104_ = !lean_is_exclusive(v___y_3072_);
if (v_isSharedCheck_3104_ == 0)
{
v___x_3087_ = v___y_3072_;
v_isShared_3088_ = v_isSharedCheck_3104_;
goto v_resetjp_3086_;
}
else
{
lean_inc(v_recursorMap_3085_);
lean_inc(v_noMDataExprs_3081_);
lean_inc(v_visitedConstants_3080_);
lean_inc(v_visitedExprs_3079_);
lean_inc(v_visitedLevels_3078_);
lean_inc(v_visitedNames_3077_);
lean_dec(v___y_3072_);
v___x_3087_ = lean_box(0);
v_isShared_3088_ = v_isSharedCheck_3104_;
goto v_resetjp_3086_;
}
v_resetjp_3086_:
{
lean_object* v_a_3089_; lean_object* v_toConstantVal_3090_; lean_object* v_name_3091_; lean_object* v_type_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3096_; 
v_a_3089_ = lean_array_uget_borrowed(v_as_3067_, v_i_3069_);
v_toConstantVal_3090_ = lean_ctor_get(v_a_3089_, 0);
v_name_3091_ = lean_ctor_get(v_toConstantVal_3090_, 0);
v_type_3092_ = lean_ctor_get(v_toConstantVal_3090_, 2);
v___x_3093_ = lean_box(0);
lean_inc(v_name_3091_);
v___x_3094_ = l_Lean_NameHashSet_insert(v_visitedConstants_3080_, v_name_3091_);
if (v_isShared_3088_ == 0)
{
lean_ctor_set(v___x_3087_, 3, v___x_3094_);
v___x_3096_ = v___x_3087_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3103_; 
v_reuseFailAlloc_3103_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3103_, 0, v_visitedNames_3077_);
lean_ctor_set(v_reuseFailAlloc_3103_, 1, v_visitedLevels_3078_);
lean_ctor_set(v_reuseFailAlloc_3103_, 2, v_visitedExprs_3079_);
lean_ctor_set(v_reuseFailAlloc_3103_, 3, v___x_3094_);
lean_ctor_set(v_reuseFailAlloc_3103_, 4, v_noMDataExprs_3081_);
lean_ctor_set(v_reuseFailAlloc_3103_, 5, v_recursorMap_3085_);
lean_ctor_set_uint8(v_reuseFailAlloc_3103_, sizeof(void*)*6, v_exportMData_3082_);
lean_ctor_set_uint8(v_reuseFailAlloc_3103_, sizeof(void*)*6 + 1, v_exportUnsafe_3083_);
lean_ctor_set_uint8(v_reuseFailAlloc_3103_, sizeof(void*)*6 + 2, v_ignoreMissing_3084_);
v___x_3096_ = v_reuseFailAlloc_3103_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
lean_object* v___x_3097_; 
lean_inc_ref(v_type_3092_);
v___x_3097_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_3092_, v___y_3071_, v___x_3096_);
if (lean_obj_tag(v___x_3097_) == 0)
{
lean_object* v_a_3098_; lean_object* v_snd_3099_; size_t v___x_3100_; size_t v___x_3101_; 
v_a_3098_ = lean_ctor_get(v___x_3097_, 0);
lean_inc(v_a_3098_);
lean_dec_ref_known(v___x_3097_, 1);
v_snd_3099_ = lean_ctor_get(v_a_3098_, 1);
lean_inc(v_snd_3099_);
lean_dec(v_a_3098_);
v___x_3100_ = ((size_t)1ULL);
v___x_3101_ = lean_usize_add(v_i_3069_, v___x_3100_);
v_i_3069_ = v___x_3101_;
v_b_3070_ = v___x_3093_;
v___y_3072_ = v_snd_3099_;
goto _start;
}
else
{
return v___x_3097_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(lean_object* v_as_x27_3105_, lean_object* v_b_3106_, lean_object* v___y_3107_, lean_object* v___y_3108_){
_start:
{
if (lean_obj_tag(v_as_x27_3105_) == 0)
{
lean_object* v___x_3110_; lean_object* v___x_3111_; 
v___x_3110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3110_, 0, v_b_3106_);
lean_ctor_set(v___x_3110_, 1, v___y_3108_);
v___x_3111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3111_, 0, v___x_3110_);
return v___x_3111_;
}
else
{
lean_object* v_head_3112_; lean_object* v_tail_3113_; lean_object* v_rhs_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; 
v_head_3112_ = lean_ctor_get(v_as_x27_3105_, 0);
v_tail_3113_ = lean_ctor_get(v_as_x27_3105_, 1);
v_rhs_3114_ = lean_ctor_get(v_head_3112_, 2);
v___x_3115_ = lean_box(0);
lean_inc_ref(v_rhs_3114_);
v___x_3116_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_rhs_3114_, v___y_3107_, v___y_3108_);
if (lean_obj_tag(v___x_3116_) == 0)
{
lean_object* v_a_3117_; lean_object* v_snd_3118_; 
v_a_3117_ = lean_ctor_get(v___x_3116_, 0);
lean_inc(v_a_3117_);
lean_dec_ref_known(v___x_3116_, 1);
v_snd_3118_ = lean_ctor_get(v_a_3117_, 1);
lean_inc(v_snd_3118_);
lean_dec(v_a_3117_);
v_as_x27_3105_ = v_tail_3113_;
v_b_3106_ = v___x_3115_;
v___y_3108_ = v_snd_3118_;
goto _start;
}
else
{
return v___x_3116_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object* v_as_3120_, size_t v_sz_3121_, size_t v_i_3122_, lean_object* v_b_3123_, lean_object* v___y_3124_, lean_object* v___y_3125_){
_start:
{
uint8_t v___x_3127_; 
v___x_3127_ = lean_usize_dec_lt(v_i_3122_, v_sz_3121_);
if (v___x_3127_ == 0)
{
lean_object* v___x_3128_; lean_object* v___x_3129_; 
v___x_3128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3128_, 0, v_b_3123_);
lean_ctor_set(v___x_3128_, 1, v___y_3125_);
v___x_3129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3129_, 0, v___x_3128_);
return v___x_3129_;
}
else
{
lean_object* v_a_3130_; lean_object* v_rules_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; 
v_a_3130_ = lean_array_uget_borrowed(v_as_3120_, v_i_3122_);
v_rules_3131_ = lean_ctor_get(v_a_3130_, 6);
v___x_3132_ = lean_box(0);
v___x_3133_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_rules_3131_, v___x_3132_, v___y_3124_, v___y_3125_);
if (lean_obj_tag(v___x_3133_) == 0)
{
lean_object* v_a_3134_; lean_object* v_snd_3135_; size_t v___x_3136_; size_t v___x_3137_; 
v_a_3134_ = lean_ctor_get(v___x_3133_, 0);
lean_inc(v_a_3134_);
lean_dec_ref_known(v___x_3133_, 1);
v_snd_3135_ = lean_ctor_get(v_a_3134_, 1);
lean_inc(v_snd_3135_);
lean_dec(v_a_3134_);
v___x_3136_ = ((size_t)1ULL);
v___x_3137_ = lean_usize_add(v_i_3122_, v___x_3136_);
v_i_3122_ = v___x_3137_;
v_b_3123_ = v___x_3132_;
v___y_3125_ = v_snd_3135_;
goto _start;
}
else
{
return v___x_3133_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__0(void){
_start:
{
lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; 
v___x_3139_ = lean_box(0);
v___x_3140_ = lean_unsigned_to_nat(16u);
v___x_3141_ = lean_mk_array(v___x_3140_, v___x_3139_);
return v___x_3141_;
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__1(void){
_start:
{
lean_object* v___x_3142_; lean_object* v___x_3143_; lean_object* v___x_3144_; 
v___x_3142_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__0, &l_LeanExport_dumpExpr___closed__0_once, _init_l_LeanExport_dumpExpr___closed__0);
v___x_3143_ = lean_unsigned_to_nat(0u);
v___x_3144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3144_, 0, v___x_3143_);
lean_ctor_set(v___x_3144_, 1, v___x_3142_);
return v___x_3144_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object* v_a_3165_, lean_object* v_a_3166_){
_start:
{
lean_object* v_visitedConstants_3172_; lean_object* v_nat_3173_; uint8_t v___x_3174_; 
v_visitedConstants_3172_ = lean_ctor_get(v_a_3166_, 3);
v_nat_3173_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1));
v___x_3174_ = l_Lean_NameHashSet_contains(v_visitedConstants_3172_, v_nat_3173_);
if (v___x_3174_ == 0)
{
lean_object* v___x_3175_; 
lean_inc_ref(v_a_3165_);
v___x_3175_ = l_Lean_Environment_find_x3f(v_a_3165_, v_nat_3173_, v___x_3174_);
if (lean_obj_tag(v___x_3175_) == 0)
{
goto v___jp_3168_;
}
else
{
lean_object* v___x_3176_; 
lean_dec_ref_known(v___x_3175_, 1);
v___x_3176_ = l_LeanExport_dumpConstant(v_nat_3173_, v_a_3165_, v_a_3166_);
return v___x_3176_;
}
}
else
{
goto v___jp_3168_;
}
v___jp_3168_:
{
lean_object* v___x_3169_; lean_object* v___x_3170_; lean_object* v___x_3171_; 
v___x_3169_ = lean_box(0);
v___x_3170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3170_, 0, v___x_3169_);
lean_ctor_set(v___x_3170_, 1, v_a_3166_);
v___x_3171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3171_, 0, v___x_3170_);
return v___x_3171_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object* v_a_3188_, lean_object* v_a_3189_){
_start:
{
lean_object* v___y_3192_; lean_object* v___y_3197_; lean_object* v___y_3198_; lean_object* v_visitedConstants_3199_; lean_object* v_visitedConstants_3204_; lean_object* v_charOfNat_3205_; uint8_t v___x_3206_; 
v_visitedConstants_3204_ = lean_ctor_get(v_a_3189_, 3);
v_charOfNat_3205_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5));
v___x_3206_ = l_Lean_NameHashSet_contains(v_visitedConstants_3204_, v_charOfNat_3205_);
if (v___x_3206_ == 0)
{
lean_object* v___x_3207_; 
lean_inc_ref(v_a_3188_);
v___x_3207_ = l_Lean_Environment_find_x3f(v_a_3188_, v_charOfNat_3205_, v___x_3206_);
if (lean_obj_tag(v___x_3207_) == 0)
{
lean_inc_ref(v_visitedConstants_3204_);
v___y_3197_ = v_a_3188_;
v___y_3198_ = v_a_3189_;
v_visitedConstants_3199_ = v_visitedConstants_3204_;
goto v___jp_3196_;
}
else
{
lean_object* v___x_3208_; 
lean_dec_ref_known(v___x_3207_, 1);
v___x_3208_ = l_LeanExport_dumpConstant(v_charOfNat_3205_, v_a_3188_, v_a_3189_);
if (lean_obj_tag(v___x_3208_) == 0)
{
lean_object* v_a_3209_; lean_object* v_snd_3210_; lean_object* v_visitedConstants_3211_; 
v_a_3209_ = lean_ctor_get(v___x_3208_, 0);
lean_inc(v_a_3209_);
lean_dec_ref_known(v___x_3208_, 1);
v_snd_3210_ = lean_ctor_get(v_a_3209_, 1);
lean_inc(v_snd_3210_);
lean_dec(v_a_3209_);
v_visitedConstants_3211_ = lean_ctor_get(v_snd_3210_, 3);
lean_inc_ref(v_visitedConstants_3211_);
v___y_3197_ = v_a_3188_;
v___y_3198_ = v_snd_3210_;
v_visitedConstants_3199_ = v_visitedConstants_3211_;
goto v___jp_3196_;
}
else
{
return v___x_3208_;
}
}
}
else
{
lean_inc_ref(v_visitedConstants_3204_);
v___y_3197_ = v_a_3188_;
v___y_3198_ = v_a_3189_;
v_visitedConstants_3199_ = v_visitedConstants_3204_;
goto v___jp_3196_;
}
v___jp_3191_:
{
lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; 
v___x_3193_ = lean_box(0);
v___x_3194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3194_, 0, v___x_3193_);
lean_ctor_set(v___x_3194_, 1, v___y_3192_);
v___x_3195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3195_, 0, v___x_3194_);
return v___x_3195_;
}
v___jp_3196_:
{
lean_object* v___x_3200_; uint8_t v___x_3201_; 
v___x_3200_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2));
v___x_3201_ = l_Lean_NameHashSet_contains(v_visitedConstants_3199_, v___x_3200_);
lean_dec_ref(v_visitedConstants_3199_);
if (v___x_3201_ == 0)
{
lean_object* v___x_3202_; 
lean_inc_ref(v___y_3197_);
v___x_3202_ = l_Lean_Environment_find_x3f(v___y_3197_, v___x_3200_, v___x_3201_);
if (lean_obj_tag(v___x_3202_) == 0)
{
v___y_3192_ = v___y_3198_;
goto v___jp_3191_;
}
else
{
lean_object* v___x_3203_; 
lean_dec_ref_known(v___x_3202_, 1);
v___x_3203_ = l_LeanExport_dumpConstant(v___x_3200_, v___y_3197_, v___y_3198_);
return v___x_3203_;
}
}
else
{
v___y_3192_ = v___y_3198_;
goto v___jp_3191_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__26(void){
_start:
{
lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; 
v___x_3222_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__25));
v___x_3223_ = lean_unsigned_to_nat(29u);
v___x_3224_ = lean_unsigned_to_nat(172u);
v___x_3225_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__24));
v___x_3226_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_3227_ = l_mkPanicMessageWithDecl(v___x_3226_, v___x_3225_, v___x_3224_, v___x_3223_, v___x_3222_);
return v___x_3227_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object* v_e_3228_, lean_object* v_a_3229_, lean_object* v_a_3230_){
_start:
{
lean_object* v_visitedNames_3232_; lean_object* v_visitedLevels_3233_; lean_object* v_visitedExprs_3234_; lean_object* v_visitedConstants_3235_; lean_object* v_noMDataExprs_3236_; uint8_t v_exportMData_3237_; uint8_t v_exportUnsafe_3238_; uint8_t v_ignoreMissing_3239_; lean_object* v_recursorMap_3240_; lean_object* v___x_3241_; 
v_visitedNames_3232_ = lean_ctor_get(v_a_3230_, 0);
v_visitedLevels_3233_ = lean_ctor_get(v_a_3230_, 1);
v_visitedExprs_3234_ = lean_ctor_get(v_a_3230_, 2);
v_visitedConstants_3235_ = lean_ctor_get(v_a_3230_, 3);
v_noMDataExprs_3236_ = lean_ctor_get(v_a_3230_, 4);
v_exportMData_3237_ = lean_ctor_get_uint8(v_a_3230_, sizeof(void*)*6);
v_exportUnsafe_3238_ = lean_ctor_get_uint8(v_a_3230_, sizeof(void*)*6 + 1);
v_ignoreMissing_3239_ = lean_ctor_get_uint8(v_a_3230_, sizeof(void*)*6 + 2);
v_recursorMap_3240_ = lean_ctor_get(v_a_3230_, 5);
v___x_3241_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3234_, v_e_3228_);
if (lean_obj_tag(v___x_3241_) == 1)
{
lean_object* v_val_3242_; lean_object* v___x_3244_; uint8_t v_isShared_3245_; uint8_t v_isSharedCheck_3250_; 
lean_dec_ref(v_e_3228_);
v_val_3242_ = lean_ctor_get(v___x_3241_, 0);
v_isSharedCheck_3250_ = !lean_is_exclusive(v___x_3241_);
if (v_isSharedCheck_3250_ == 0)
{
v___x_3244_ = v___x_3241_;
v_isShared_3245_ = v_isSharedCheck_3250_;
goto v_resetjp_3243_;
}
else
{
lean_inc(v_val_3242_);
lean_dec(v___x_3241_);
v___x_3244_ = lean_box(0);
v_isShared_3245_ = v_isSharedCheck_3250_;
goto v_resetjp_3243_;
}
v_resetjp_3243_:
{
lean_object* v___x_3246_; lean_object* v___x_3248_; 
v___x_3246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3246_, 0, v_val_3242_);
lean_ctor_set(v___x_3246_, 1, v_a_3230_);
if (v_isShared_3245_ == 0)
{
lean_ctor_set_tag(v___x_3244_, 0);
lean_ctor_set(v___x_3244_, 0, v___x_3246_);
v___x_3248_ = v___x_3244_;
goto v_reusejp_3247_;
}
else
{
lean_object* v_reuseFailAlloc_3249_; 
v_reuseFailAlloc_3249_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3249_, 0, v___x_3246_);
v___x_3248_ = v_reuseFailAlloc_3249_;
goto v_reusejp_3247_;
}
v_reusejp_3247_:
{
return v___x_3248_;
}
}
}
else
{
lean_object* v___x_3251_; lean_object* v_fst_3253_; lean_object* v_visitedNames_3254_; lean_object* v_visitedLevels_3255_; lean_object* v_visitedExprs_3256_; lean_object* v_visitedConstants_3257_; lean_object* v_noMDataExprs_3258_; uint8_t v_exportMData_3259_; uint8_t v_exportUnsafe_3260_; uint8_t v_ignoreMissing_3261_; lean_object* v_recursorMap_3262_; lean_object* v_fst_3289_; lean_object* v_snd_3290_; 
lean_dec(v___x_3241_);
v___x_3251_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
switch(lean_obj_tag(v_e_3228_))
{
case 0:
{
lean_object* v_deBruijnIndex_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; 
lean_inc(v_recursorMap_3240_);
lean_inc_ref(v_noMDataExprs_3236_);
lean_inc_ref(v_visitedConstants_3235_);
lean_inc_ref(v_visitedExprs_3234_);
lean_inc_ref(v_visitedLevels_3233_);
lean_inc_ref(v_visitedNames_3232_);
lean_dec_ref(v_a_3230_);
v_deBruijnIndex_3300_ = lean_ctor_get(v_e_3228_, 0);
v___x_3301_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__1));
lean_inc(v_deBruijnIndex_3300_);
v___x_3302_ = l_Lean_JsonNumber_fromNat(v_deBruijnIndex_3300_);
v___x_3303_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3303_, 0, v___x_3302_);
v___x_3304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3304_, 0, v___x_3301_);
lean_ctor_set(v___x_3304_, 1, v___x_3303_);
v___x_3305_ = lean_box(0);
v___x_3306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3306_, 0, v___x_3304_);
lean_ctor_set(v___x_3306_, 1, v___x_3305_);
v___x_3307_ = l_Lean_Json_mkObj(v___x_3306_);
lean_dec_ref_known(v___x_3306_, 2);
v_fst_3253_ = v___x_3307_;
v_visitedNames_3254_ = v_visitedNames_3232_;
v_visitedLevels_3255_ = v_visitedLevels_3233_;
v_visitedExprs_3256_ = v_visitedExprs_3234_;
v_visitedConstants_3257_ = v_visitedConstants_3235_;
v_noMDataExprs_3258_ = v_noMDataExprs_3236_;
v_exportMData_3259_ = v_exportMData_3237_;
v_exportUnsafe_3260_ = v_exportUnsafe_3238_;
v_ignoreMissing_3261_ = v_ignoreMissing_3239_;
v_recursorMap_3262_ = v_recursorMap_3240_;
goto v___jp_3252_;
}
case 3:
{
lean_object* v_u_3308_; lean_object* v___x_3309_; 
v_u_3308_ = lean_ctor_get(v_e_3228_, 0);
lean_inc(v_u_3308_);
v___x_3309_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_u_3308_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3309_) == 0)
{
lean_object* v_a_3310_; lean_object* v___x_3312_; uint8_t v_isShared_3313_; uint8_t v_isSharedCheck_3331_; 
v_a_3310_ = lean_ctor_get(v___x_3309_, 0);
v_isSharedCheck_3331_ = !lean_is_exclusive(v___x_3309_);
if (v_isSharedCheck_3331_ == 0)
{
v___x_3312_ = v___x_3309_;
v_isShared_3313_ = v_isSharedCheck_3331_;
goto v_resetjp_3311_;
}
else
{
lean_inc(v_a_3310_);
lean_dec(v___x_3309_);
v___x_3312_ = lean_box(0);
v_isShared_3313_ = v_isSharedCheck_3331_;
goto v_resetjp_3311_;
}
v_resetjp_3311_:
{
lean_object* v_fst_3314_; lean_object* v_snd_3315_; lean_object* v___x_3317_; uint8_t v_isShared_3318_; uint8_t v_isSharedCheck_3330_; 
v_fst_3314_ = lean_ctor_get(v_a_3310_, 0);
v_snd_3315_ = lean_ctor_get(v_a_3310_, 1);
v_isSharedCheck_3330_ = !lean_is_exclusive(v_a_3310_);
if (v_isSharedCheck_3330_ == 0)
{
v___x_3317_ = v_a_3310_;
v_isShared_3318_ = v_isSharedCheck_3330_;
goto v_resetjp_3316_;
}
else
{
lean_inc(v_snd_3315_);
lean_inc(v_fst_3314_);
lean_dec(v_a_3310_);
v___x_3317_ = lean_box(0);
v_isShared_3318_ = v_isSharedCheck_3330_;
goto v_resetjp_3316_;
}
v_resetjp_3316_:
{
lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___x_3322_; 
v___x_3319_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__2));
v___x_3320_ = l_Lean_JsonNumber_fromNat(v_fst_3314_);
if (v_isShared_3313_ == 0)
{
lean_ctor_set_tag(v___x_3312_, 2);
lean_ctor_set(v___x_3312_, 0, v___x_3320_);
v___x_3322_ = v___x_3312_;
goto v_reusejp_3321_;
}
else
{
lean_object* v_reuseFailAlloc_3329_; 
v_reuseFailAlloc_3329_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3329_, 0, v___x_3320_);
v___x_3322_ = v_reuseFailAlloc_3329_;
goto v_reusejp_3321_;
}
v_reusejp_3321_:
{
lean_object* v___x_3324_; 
if (v_isShared_3318_ == 0)
{
lean_ctor_set(v___x_3317_, 1, v___x_3322_);
lean_ctor_set(v___x_3317_, 0, v___x_3319_);
v___x_3324_ = v___x_3317_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3328_; 
v_reuseFailAlloc_3328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3328_, 0, v___x_3319_);
lean_ctor_set(v_reuseFailAlloc_3328_, 1, v___x_3322_);
v___x_3324_ = v_reuseFailAlloc_3328_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; 
v___x_3325_ = lean_box(0);
v___x_3326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3326_, 0, v___x_3324_);
lean_ctor_set(v___x_3326_, 1, v___x_3325_);
v___x_3327_ = l_Lean_Json_mkObj(v___x_3326_);
lean_dec_ref_known(v___x_3326_, 2);
v_fst_3289_ = v___x_3327_;
v_snd_3290_ = v_snd_3315_;
goto v___jp_3288_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3228_, 1);
return v___x_3309_;
}
}
case 4:
{
lean_object* v_declName_3332_; lean_object* v_us_3333_; lean_object* v___x_3334_; 
v_declName_3332_ = lean_ctor_get(v_e_3228_, 0);
v_us_3333_ = lean_ctor_get(v_e_3228_, 1);
lean_inc(v_declName_3332_);
v___x_3334_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3332_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3334_) == 0)
{
lean_object* v_a_3335_; lean_object* v___x_3337_; uint8_t v_isShared_3338_; uint8_t v_isSharedCheck_3382_; 
v_a_3335_ = lean_ctor_get(v___x_3334_, 0);
v_isSharedCheck_3382_ = !lean_is_exclusive(v___x_3334_);
if (v_isSharedCheck_3382_ == 0)
{
v___x_3337_ = v___x_3334_;
v_isShared_3338_ = v_isSharedCheck_3382_;
goto v_resetjp_3336_;
}
else
{
lean_inc(v_a_3335_);
lean_dec(v___x_3334_);
v___x_3337_ = lean_box(0);
v_isShared_3338_ = v_isSharedCheck_3382_;
goto v_resetjp_3336_;
}
v_resetjp_3336_:
{
lean_object* v_fst_3339_; lean_object* v_snd_3340_; lean_object* v___x_3342_; uint8_t v_isShared_3343_; uint8_t v_isSharedCheck_3381_; 
v_fst_3339_ = lean_ctor_get(v_a_3335_, 0);
v_snd_3340_ = lean_ctor_get(v_a_3335_, 1);
v_isSharedCheck_3381_ = !lean_is_exclusive(v_a_3335_);
if (v_isSharedCheck_3381_ == 0)
{
v___x_3342_ = v_a_3335_;
v_isShared_3343_ = v_isSharedCheck_3381_;
goto v_resetjp_3341_;
}
else
{
lean_inc(v_snd_3340_);
lean_inc(v_fst_3339_);
lean_dec(v_a_3335_);
v___x_3342_ = lean_box(0);
v_isShared_3343_ = v_isSharedCheck_3381_;
goto v_resetjp_3341_;
}
v_resetjp_3341_:
{
lean_object* v___x_3344_; lean_object* v___x_3345_; 
v___x_3344_ = lean_box(0);
lean_inc(v_us_3333_);
v___x_3345_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_us_3333_, v___x_3344_, v_a_3229_, v_snd_3340_);
if (lean_obj_tag(v___x_3345_) == 0)
{
lean_object* v_a_3346_; lean_object* v_fst_3347_; lean_object* v_snd_3348_; lean_object* v___x_3350_; uint8_t v_isShared_3351_; uint8_t v_isSharedCheck_3372_; 
v_a_3346_ = lean_ctor_get(v___x_3345_, 0);
lean_inc(v_a_3346_);
lean_dec_ref_known(v___x_3345_, 1);
v_fst_3347_ = lean_ctor_get(v_a_3346_, 0);
v_snd_3348_ = lean_ctor_get(v_a_3346_, 1);
v_isSharedCheck_3372_ = !lean_is_exclusive(v_a_3346_);
if (v_isSharedCheck_3372_ == 0)
{
v___x_3350_ = v_a_3346_;
v_isShared_3351_ = v_isSharedCheck_3372_;
goto v_resetjp_3349_;
}
else
{
lean_inc(v_snd_3348_);
lean_inc(v_fst_3347_);
lean_dec(v_a_3346_);
v___x_3350_ = lean_box(0);
v_isShared_3351_ = v_isSharedCheck_3372_;
goto v_resetjp_3349_;
}
v_resetjp_3349_:
{
lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3356_; 
v___x_3352_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__3));
v___x_3353_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_3354_ = l_Lean_JsonNumber_fromNat(v_fst_3339_);
if (v_isShared_3338_ == 0)
{
lean_ctor_set_tag(v___x_3337_, 2);
lean_ctor_set(v___x_3337_, 0, v___x_3354_);
v___x_3356_ = v___x_3337_;
goto v_reusejp_3355_;
}
else
{
lean_object* v_reuseFailAlloc_3371_; 
v_reuseFailAlloc_3371_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3371_, 0, v___x_3354_);
v___x_3356_ = v_reuseFailAlloc_3371_;
goto v_reusejp_3355_;
}
v_reusejp_3355_:
{
lean_object* v___x_3358_; 
if (v_isShared_3351_ == 0)
{
lean_ctor_set(v___x_3350_, 1, v___x_3356_);
lean_ctor_set(v___x_3350_, 0, v___x_3353_);
v___x_3358_ = v___x_3350_;
goto v_reusejp_3357_;
}
else
{
lean_object* v_reuseFailAlloc_3370_; 
v_reuseFailAlloc_3370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3370_, 0, v___x_3353_);
lean_ctor_set(v_reuseFailAlloc_3370_, 1, v___x_3356_);
v___x_3358_ = v_reuseFailAlloc_3370_;
goto v_reusejp_3357_;
}
v_reusejp_3357_:
{
lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3362_; 
v___x_3359_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__4));
v___x_3360_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_3347_);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 1, v___x_3360_);
lean_ctor_set(v___x_3342_, 0, v___x_3359_);
v___x_3362_ = v___x_3342_;
goto v_reusejp_3361_;
}
else
{
lean_object* v_reuseFailAlloc_3369_; 
v_reuseFailAlloc_3369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3369_, 0, v___x_3359_);
lean_ctor_set(v_reuseFailAlloc_3369_, 1, v___x_3360_);
v___x_3362_ = v_reuseFailAlloc_3369_;
goto v_reusejp_3361_;
}
v_reusejp_3361_:
{
lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; 
v___x_3363_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3363_, 0, v___x_3362_);
lean_ctor_set(v___x_3363_, 1, v___x_3344_);
v___x_3364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3364_, 0, v___x_3358_);
lean_ctor_set(v___x_3364_, 1, v___x_3363_);
v___x_3365_ = l_Lean_Json_mkObj(v___x_3364_);
lean_dec_ref_known(v___x_3364_, 2);
v___x_3366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3366_, 0, v___x_3352_);
lean_ctor_set(v___x_3366_, 1, v___x_3365_);
v___x_3367_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3367_, 0, v___x_3366_);
lean_ctor_set(v___x_3367_, 1, v___x_3344_);
v___x_3368_ = l_Lean_Json_mkObj(v___x_3367_);
lean_dec_ref_known(v___x_3367_, 2);
v_fst_3289_ = v___x_3368_;
v_snd_3290_ = v_snd_3348_;
goto v___jp_3288_;
}
}
}
}
}
else
{
lean_object* v_a_3373_; lean_object* v___x_3375_; uint8_t v_isShared_3376_; uint8_t v_isSharedCheck_3380_; 
lean_del_object(v___x_3342_);
lean_dec(v_fst_3339_);
lean_del_object(v___x_3337_);
lean_dec_ref_known(v_e_3228_, 2);
v_a_3373_ = lean_ctor_get(v___x_3345_, 0);
v_isSharedCheck_3380_ = !lean_is_exclusive(v___x_3345_);
if (v_isSharedCheck_3380_ == 0)
{
v___x_3375_ = v___x_3345_;
v_isShared_3376_ = v_isSharedCheck_3380_;
goto v_resetjp_3374_;
}
else
{
lean_inc(v_a_3373_);
lean_dec(v___x_3345_);
v___x_3375_ = lean_box(0);
v_isShared_3376_ = v_isSharedCheck_3380_;
goto v_resetjp_3374_;
}
v_resetjp_3374_:
{
lean_object* v___x_3378_; 
if (v_isShared_3376_ == 0)
{
v___x_3378_ = v___x_3375_;
goto v_reusejp_3377_;
}
else
{
lean_object* v_reuseFailAlloc_3379_; 
v_reuseFailAlloc_3379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3379_, 0, v_a_3373_);
v___x_3378_ = v_reuseFailAlloc_3379_;
goto v_reusejp_3377_;
}
v_reusejp_3377_:
{
return v___x_3378_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3228_, 2);
return v___x_3334_;
}
}
case 5:
{
lean_object* v_fn_3383_; lean_object* v_arg_3384_; lean_object* v___x_3385_; 
v_fn_3383_ = lean_ctor_get(v_e_3228_, 0);
v_arg_3384_ = lean_ctor_get(v_e_3228_, 1);
lean_inc_ref(v_fn_3383_);
v___x_3385_ = l_LeanExport_dumpExprAux(v_fn_3383_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3385_) == 0)
{
lean_object* v_a_3386_; lean_object* v___x_3388_; uint8_t v_isShared_3389_; uint8_t v_isSharedCheck_3432_; 
v_a_3386_ = lean_ctor_get(v___x_3385_, 0);
v_isSharedCheck_3432_ = !lean_is_exclusive(v___x_3385_);
if (v_isSharedCheck_3432_ == 0)
{
v___x_3388_ = v___x_3385_;
v_isShared_3389_ = v_isSharedCheck_3432_;
goto v_resetjp_3387_;
}
else
{
lean_inc(v_a_3386_);
lean_dec(v___x_3385_);
v___x_3388_ = lean_box(0);
v_isShared_3389_ = v_isSharedCheck_3432_;
goto v_resetjp_3387_;
}
v_resetjp_3387_:
{
lean_object* v_fst_3390_; lean_object* v_snd_3391_; lean_object* v___x_3393_; uint8_t v_isShared_3394_; uint8_t v_isSharedCheck_3431_; 
v_fst_3390_ = lean_ctor_get(v_a_3386_, 0);
v_snd_3391_ = lean_ctor_get(v_a_3386_, 1);
v_isSharedCheck_3431_ = !lean_is_exclusive(v_a_3386_);
if (v_isSharedCheck_3431_ == 0)
{
v___x_3393_ = v_a_3386_;
v_isShared_3394_ = v_isSharedCheck_3431_;
goto v_resetjp_3392_;
}
else
{
lean_inc(v_snd_3391_);
lean_inc(v_fst_3390_);
lean_dec(v_a_3386_);
v___x_3393_ = lean_box(0);
v_isShared_3394_ = v_isSharedCheck_3431_;
goto v_resetjp_3392_;
}
v_resetjp_3392_:
{
lean_object* v___x_3395_; 
lean_inc_ref(v_arg_3384_);
v___x_3395_ = l_LeanExport_dumpExprAux(v_arg_3384_, v_a_3229_, v_snd_3391_);
if (lean_obj_tag(v___x_3395_) == 0)
{
lean_object* v_a_3396_; lean_object* v___x_3398_; uint8_t v_isShared_3399_; uint8_t v_isSharedCheck_3430_; 
v_a_3396_ = lean_ctor_get(v___x_3395_, 0);
v_isSharedCheck_3430_ = !lean_is_exclusive(v___x_3395_);
if (v_isSharedCheck_3430_ == 0)
{
v___x_3398_ = v___x_3395_;
v_isShared_3399_ = v_isSharedCheck_3430_;
goto v_resetjp_3397_;
}
else
{
lean_inc(v_a_3396_);
lean_dec(v___x_3395_);
v___x_3398_ = lean_box(0);
v_isShared_3399_ = v_isSharedCheck_3430_;
goto v_resetjp_3397_;
}
v_resetjp_3397_:
{
lean_object* v_fst_3400_; lean_object* v_snd_3401_; lean_object* v___x_3403_; uint8_t v_isShared_3404_; uint8_t v_isSharedCheck_3429_; 
v_fst_3400_ = lean_ctor_get(v_a_3396_, 0);
v_snd_3401_ = lean_ctor_get(v_a_3396_, 1);
v_isSharedCheck_3429_ = !lean_is_exclusive(v_a_3396_);
if (v_isSharedCheck_3429_ == 0)
{
v___x_3403_ = v_a_3396_;
v_isShared_3404_ = v_isSharedCheck_3429_;
goto v_resetjp_3402_;
}
else
{
lean_inc(v_snd_3401_);
lean_inc(v_fst_3400_);
lean_dec(v_a_3396_);
v___x_3403_ = lean_box(0);
v_isShared_3404_ = v_isSharedCheck_3429_;
goto v_resetjp_3402_;
}
v_resetjp_3402_:
{
lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3409_; 
v___x_3405_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__5));
v___x_3406_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__6));
v___x_3407_ = l_Lean_JsonNumber_fromNat(v_fst_3390_);
if (v_isShared_3399_ == 0)
{
lean_ctor_set_tag(v___x_3398_, 2);
lean_ctor_set(v___x_3398_, 0, v___x_3407_);
v___x_3409_ = v___x_3398_;
goto v_reusejp_3408_;
}
else
{
lean_object* v_reuseFailAlloc_3428_; 
v_reuseFailAlloc_3428_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3428_, 0, v___x_3407_);
v___x_3409_ = v_reuseFailAlloc_3428_;
goto v_reusejp_3408_;
}
v_reusejp_3408_:
{
lean_object* v___x_3411_; 
if (v_isShared_3404_ == 0)
{
lean_ctor_set(v___x_3403_, 1, v___x_3409_);
lean_ctor_set(v___x_3403_, 0, v___x_3406_);
v___x_3411_ = v___x_3403_;
goto v_reusejp_3410_;
}
else
{
lean_object* v_reuseFailAlloc_3427_; 
v_reuseFailAlloc_3427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3427_, 0, v___x_3406_);
lean_ctor_set(v_reuseFailAlloc_3427_, 1, v___x_3409_);
v___x_3411_ = v_reuseFailAlloc_3427_;
goto v_reusejp_3410_;
}
v_reusejp_3410_:
{
lean_object* v___x_3412_; lean_object* v___x_3413_; lean_object* v___x_3415_; 
v___x_3412_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__7));
v___x_3413_ = l_Lean_JsonNumber_fromNat(v_fst_3400_);
if (v_isShared_3389_ == 0)
{
lean_ctor_set_tag(v___x_3388_, 2);
lean_ctor_set(v___x_3388_, 0, v___x_3413_);
v___x_3415_ = v___x_3388_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3426_; 
v_reuseFailAlloc_3426_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3426_, 0, v___x_3413_);
v___x_3415_ = v_reuseFailAlloc_3426_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
lean_object* v___x_3417_; 
if (v_isShared_3394_ == 0)
{
lean_ctor_set(v___x_3393_, 1, v___x_3415_);
lean_ctor_set(v___x_3393_, 0, v___x_3412_);
v___x_3417_ = v___x_3393_;
goto v_reusejp_3416_;
}
else
{
lean_object* v_reuseFailAlloc_3425_; 
v_reuseFailAlloc_3425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3425_, 0, v___x_3412_);
lean_ctor_set(v_reuseFailAlloc_3425_, 1, v___x_3415_);
v___x_3417_ = v_reuseFailAlloc_3425_;
goto v_reusejp_3416_;
}
v_reusejp_3416_:
{
lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; lean_object* v___x_3424_; 
v___x_3418_ = lean_box(0);
v___x_3419_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3419_, 0, v___x_3417_);
lean_ctor_set(v___x_3419_, 1, v___x_3418_);
v___x_3420_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3420_, 0, v___x_3411_);
lean_ctor_set(v___x_3420_, 1, v___x_3419_);
v___x_3421_ = l_Lean_Json_mkObj(v___x_3420_);
lean_dec_ref_known(v___x_3420_, 2);
v___x_3422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3422_, 0, v___x_3405_);
lean_ctor_set(v___x_3422_, 1, v___x_3421_);
v___x_3423_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3423_, 0, v___x_3422_);
lean_ctor_set(v___x_3423_, 1, v___x_3418_);
v___x_3424_ = l_Lean_Json_mkObj(v___x_3423_);
lean_dec_ref_known(v___x_3423_, 2);
v_fst_3289_ = v___x_3424_;
v_snd_3290_ = v_snd_3401_;
goto v___jp_3288_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3393_);
lean_dec(v_fst_3390_);
lean_del_object(v___x_3388_);
lean_dec_ref_known(v_e_3228_, 2);
return v___x_3395_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3228_, 2);
return v___x_3385_;
}
}
case 6:
{
lean_object* v_binderName_3433_; lean_object* v_binderType_3434_; lean_object* v_body_3435_; uint8_t v_binderInfo_3436_; lean_object* v___x_3437_; 
v_binderName_3433_ = lean_ctor_get(v_e_3228_, 0);
v_binderType_3434_ = lean_ctor_get(v_e_3228_, 1);
v_body_3435_ = lean_ctor_get(v_e_3228_, 2);
v_binderInfo_3436_ = lean_ctor_get_uint8(v_e_3228_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3433_);
v___x_3437_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3433_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3437_) == 0)
{
lean_object* v_a_3438_; lean_object* v___x_3440_; uint8_t v_isShared_3441_; uint8_t v_isSharedCheck_3509_; 
v_a_3438_ = lean_ctor_get(v___x_3437_, 0);
v_isSharedCheck_3509_ = !lean_is_exclusive(v___x_3437_);
if (v_isSharedCheck_3509_ == 0)
{
v___x_3440_ = v___x_3437_;
v_isShared_3441_ = v_isSharedCheck_3509_;
goto v_resetjp_3439_;
}
else
{
lean_inc(v_a_3438_);
lean_dec(v___x_3437_);
v___x_3440_ = lean_box(0);
v_isShared_3441_ = v_isSharedCheck_3509_;
goto v_resetjp_3439_;
}
v_resetjp_3439_:
{
lean_object* v_fst_3442_; lean_object* v_snd_3443_; lean_object* v___x_3445_; uint8_t v_isShared_3446_; uint8_t v_isSharedCheck_3508_; 
v_fst_3442_ = lean_ctor_get(v_a_3438_, 0);
v_snd_3443_ = lean_ctor_get(v_a_3438_, 1);
v_isSharedCheck_3508_ = !lean_is_exclusive(v_a_3438_);
if (v_isSharedCheck_3508_ == 0)
{
v___x_3445_ = v_a_3438_;
v_isShared_3446_ = v_isSharedCheck_3508_;
goto v_resetjp_3444_;
}
else
{
lean_inc(v_snd_3443_);
lean_inc(v_fst_3442_);
lean_dec(v_a_3438_);
v___x_3445_ = lean_box(0);
v_isShared_3446_ = v_isSharedCheck_3508_;
goto v_resetjp_3444_;
}
v_resetjp_3444_:
{
lean_object* v___x_3447_; 
lean_inc_ref(v_binderType_3434_);
v___x_3447_ = l_LeanExport_dumpExprAux(v_binderType_3434_, v_a_3229_, v_snd_3443_);
if (lean_obj_tag(v___x_3447_) == 0)
{
lean_object* v_a_3448_; lean_object* v___x_3450_; uint8_t v_isShared_3451_; uint8_t v_isSharedCheck_3507_; 
v_a_3448_ = lean_ctor_get(v___x_3447_, 0);
v_isSharedCheck_3507_ = !lean_is_exclusive(v___x_3447_);
if (v_isSharedCheck_3507_ == 0)
{
v___x_3450_ = v___x_3447_;
v_isShared_3451_ = v_isSharedCheck_3507_;
goto v_resetjp_3449_;
}
else
{
lean_inc(v_a_3448_);
lean_dec(v___x_3447_);
v___x_3450_ = lean_box(0);
v_isShared_3451_ = v_isSharedCheck_3507_;
goto v_resetjp_3449_;
}
v_resetjp_3449_:
{
lean_object* v_fst_3452_; lean_object* v_snd_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3506_; 
v_fst_3452_ = lean_ctor_get(v_a_3448_, 0);
v_snd_3453_ = lean_ctor_get(v_a_3448_, 1);
v_isSharedCheck_3506_ = !lean_is_exclusive(v_a_3448_);
if (v_isSharedCheck_3506_ == 0)
{
v___x_3455_ = v_a_3448_;
v_isShared_3456_ = v_isSharedCheck_3506_;
goto v_resetjp_3454_;
}
else
{
lean_inc(v_snd_3453_);
lean_inc(v_fst_3452_);
lean_dec(v_a_3448_);
v___x_3455_ = lean_box(0);
v_isShared_3456_ = v_isSharedCheck_3506_;
goto v_resetjp_3454_;
}
v_resetjp_3454_:
{
lean_object* v___x_3457_; 
lean_inc_ref(v_body_3435_);
v___x_3457_ = l_LeanExport_dumpExprAux(v_body_3435_, v_a_3229_, v_snd_3453_);
if (lean_obj_tag(v___x_3457_) == 0)
{
lean_object* v_a_3458_; lean_object* v___x_3460_; uint8_t v_isShared_3461_; uint8_t v_isSharedCheck_3505_; 
v_a_3458_ = lean_ctor_get(v___x_3457_, 0);
v_isSharedCheck_3505_ = !lean_is_exclusive(v___x_3457_);
if (v_isSharedCheck_3505_ == 0)
{
v___x_3460_ = v___x_3457_;
v_isShared_3461_ = v_isSharedCheck_3505_;
goto v_resetjp_3459_;
}
else
{
lean_inc(v_a_3458_);
lean_dec(v___x_3457_);
v___x_3460_ = lean_box(0);
v_isShared_3461_ = v_isSharedCheck_3505_;
goto v_resetjp_3459_;
}
v_resetjp_3459_:
{
lean_object* v_fst_3462_; lean_object* v_snd_3463_; lean_object* v___x_3465_; uint8_t v_isShared_3466_; uint8_t v_isSharedCheck_3504_; 
v_fst_3462_ = lean_ctor_get(v_a_3458_, 0);
v_snd_3463_ = lean_ctor_get(v_a_3458_, 1);
v_isSharedCheck_3504_ = !lean_is_exclusive(v_a_3458_);
if (v_isSharedCheck_3504_ == 0)
{
v___x_3465_ = v_a_3458_;
v_isShared_3466_ = v_isSharedCheck_3504_;
goto v_resetjp_3464_;
}
else
{
lean_inc(v_snd_3463_);
lean_inc(v_fst_3462_);
lean_dec(v_a_3458_);
v___x_3465_ = lean_box(0);
v_isShared_3466_ = v_isSharedCheck_3504_;
goto v_resetjp_3464_;
}
v_resetjp_3464_:
{
lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3471_; 
v___x_3467_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__8));
v___x_3468_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_3469_ = l_Lean_JsonNumber_fromNat(v_fst_3442_);
if (v_isShared_3461_ == 0)
{
lean_ctor_set_tag(v___x_3460_, 2);
lean_ctor_set(v___x_3460_, 0, v___x_3469_);
v___x_3471_ = v___x_3460_;
goto v_reusejp_3470_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v___x_3469_);
v___x_3471_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3470_;
}
v_reusejp_3470_:
{
lean_object* v___x_3473_; 
if (v_isShared_3466_ == 0)
{
lean_ctor_set(v___x_3465_, 1, v___x_3471_);
lean_ctor_set(v___x_3465_, 0, v___x_3468_);
v___x_3473_ = v___x_3465_;
goto v_reusejp_3472_;
}
else
{
lean_object* v_reuseFailAlloc_3502_; 
v_reuseFailAlloc_3502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3502_, 0, v___x_3468_);
lean_ctor_set(v_reuseFailAlloc_3502_, 1, v___x_3471_);
v___x_3473_ = v_reuseFailAlloc_3502_;
goto v_reusejp_3472_;
}
v_reusejp_3472_:
{
lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3477_; 
v___x_3474_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_3475_ = l_Lean_JsonNumber_fromNat(v_fst_3452_);
if (v_isShared_3451_ == 0)
{
lean_ctor_set_tag(v___x_3450_, 2);
lean_ctor_set(v___x_3450_, 0, v___x_3475_);
v___x_3477_ = v___x_3450_;
goto v_reusejp_3476_;
}
else
{
lean_object* v_reuseFailAlloc_3501_; 
v_reuseFailAlloc_3501_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3501_, 0, v___x_3475_);
v___x_3477_ = v_reuseFailAlloc_3501_;
goto v_reusejp_3476_;
}
v_reusejp_3476_:
{
lean_object* v___x_3479_; 
if (v_isShared_3456_ == 0)
{
lean_ctor_set(v___x_3455_, 1, v___x_3477_);
lean_ctor_set(v___x_3455_, 0, v___x_3474_);
v___x_3479_ = v___x_3455_;
goto v_reusejp_3478_;
}
else
{
lean_object* v_reuseFailAlloc_3500_; 
v_reuseFailAlloc_3500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3500_, 0, v___x_3474_);
lean_ctor_set(v_reuseFailAlloc_3500_, 1, v___x_3477_);
v___x_3479_ = v_reuseFailAlloc_3500_;
goto v_reusejp_3478_;
}
v_reusejp_3478_:
{
lean_object* v___x_3480_; lean_object* v___x_3481_; lean_object* v___x_3483_; 
v___x_3480_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3481_ = l_Lean_JsonNumber_fromNat(v_fst_3462_);
if (v_isShared_3441_ == 0)
{
lean_ctor_set_tag(v___x_3440_, 2);
lean_ctor_set(v___x_3440_, 0, v___x_3481_);
v___x_3483_ = v___x_3440_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3499_; 
v_reuseFailAlloc_3499_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3499_, 0, v___x_3481_);
v___x_3483_ = v_reuseFailAlloc_3499_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
lean_object* v___x_3485_; 
if (v_isShared_3446_ == 0)
{
lean_ctor_set(v___x_3445_, 1, v___x_3483_);
lean_ctor_set(v___x_3445_, 0, v___x_3480_);
v___x_3485_ = v___x_3445_;
goto v_reusejp_3484_;
}
else
{
lean_object* v_reuseFailAlloc_3498_; 
v_reuseFailAlloc_3498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3498_, 0, v___x_3480_);
lean_ctor_set(v_reuseFailAlloc_3498_, 1, v___x_3483_);
v___x_3485_ = v_reuseFailAlloc_3498_;
goto v_reusejp_3484_;
}
v_reusejp_3484_:
{
lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; 
v___x_3486_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__10));
v___x_3487_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_binderInfo_3436_);
v___x_3488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3488_, 0, v___x_3486_);
lean_ctor_set(v___x_3488_, 1, v___x_3487_);
v___x_3489_ = lean_box(0);
v___x_3490_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3490_, 0, v___x_3488_);
lean_ctor_set(v___x_3490_, 1, v___x_3489_);
v___x_3491_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3491_, 0, v___x_3485_);
lean_ctor_set(v___x_3491_, 1, v___x_3490_);
v___x_3492_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3492_, 0, v___x_3479_);
lean_ctor_set(v___x_3492_, 1, v___x_3491_);
v___x_3493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3493_, 0, v___x_3473_);
lean_ctor_set(v___x_3493_, 1, v___x_3492_);
v___x_3494_ = l_Lean_Json_mkObj(v___x_3493_);
lean_dec_ref_known(v___x_3493_, 2);
v___x_3495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3495_, 0, v___x_3467_);
lean_ctor_set(v___x_3495_, 1, v___x_3494_);
v___x_3496_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3496_, 0, v___x_3495_);
lean_ctor_set(v___x_3496_, 1, v___x_3489_);
v___x_3497_ = l_Lean_Json_mkObj(v___x_3496_);
lean_dec_ref_known(v___x_3496_, 2);
v_fst_3289_ = v___x_3497_;
v_snd_3290_ = v_snd_3463_;
goto v___jp_3288_;
}
}
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3455_);
lean_dec(v_fst_3452_);
lean_del_object(v___x_3450_);
lean_del_object(v___x_3445_);
lean_dec(v_fst_3442_);
lean_del_object(v___x_3440_);
lean_dec_ref_known(v_e_3228_, 3);
return v___x_3457_;
}
}
}
}
else
{
lean_del_object(v___x_3445_);
lean_dec(v_fst_3442_);
lean_del_object(v___x_3440_);
lean_dec_ref_known(v_e_3228_, 3);
return v___x_3447_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3228_, 3);
return v___x_3437_;
}
}
case 7:
{
lean_object* v_binderName_3510_; lean_object* v_binderType_3511_; lean_object* v_body_3512_; uint8_t v_binderInfo_3513_; lean_object* v___x_3514_; 
v_binderName_3510_ = lean_ctor_get(v_e_3228_, 0);
v_binderType_3511_ = lean_ctor_get(v_e_3228_, 1);
v_body_3512_ = lean_ctor_get(v_e_3228_, 2);
v_binderInfo_3513_ = lean_ctor_get_uint8(v_e_3228_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3510_);
v___x_3514_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3510_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3514_) == 0)
{
lean_object* v_a_3515_; lean_object* v___x_3517_; uint8_t v_isShared_3518_; uint8_t v_isSharedCheck_3586_; 
v_a_3515_ = lean_ctor_get(v___x_3514_, 0);
v_isSharedCheck_3586_ = !lean_is_exclusive(v___x_3514_);
if (v_isSharedCheck_3586_ == 0)
{
v___x_3517_ = v___x_3514_;
v_isShared_3518_ = v_isSharedCheck_3586_;
goto v_resetjp_3516_;
}
else
{
lean_inc(v_a_3515_);
lean_dec(v___x_3514_);
v___x_3517_ = lean_box(0);
v_isShared_3518_ = v_isSharedCheck_3586_;
goto v_resetjp_3516_;
}
v_resetjp_3516_:
{
lean_object* v_fst_3519_; lean_object* v_snd_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3585_; 
v_fst_3519_ = lean_ctor_get(v_a_3515_, 0);
v_snd_3520_ = lean_ctor_get(v_a_3515_, 1);
v_isSharedCheck_3585_ = !lean_is_exclusive(v_a_3515_);
if (v_isSharedCheck_3585_ == 0)
{
v___x_3522_ = v_a_3515_;
v_isShared_3523_ = v_isSharedCheck_3585_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_snd_3520_);
lean_inc(v_fst_3519_);
lean_dec(v_a_3515_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3585_;
goto v_resetjp_3521_;
}
v_resetjp_3521_:
{
lean_object* v___x_3524_; 
lean_inc_ref(v_binderType_3511_);
v___x_3524_ = l_LeanExport_dumpExprAux(v_binderType_3511_, v_a_3229_, v_snd_3520_);
if (lean_obj_tag(v___x_3524_) == 0)
{
lean_object* v_a_3525_; lean_object* v___x_3527_; uint8_t v_isShared_3528_; uint8_t v_isSharedCheck_3584_; 
v_a_3525_ = lean_ctor_get(v___x_3524_, 0);
v_isSharedCheck_3584_ = !lean_is_exclusive(v___x_3524_);
if (v_isSharedCheck_3584_ == 0)
{
v___x_3527_ = v___x_3524_;
v_isShared_3528_ = v_isSharedCheck_3584_;
goto v_resetjp_3526_;
}
else
{
lean_inc(v_a_3525_);
lean_dec(v___x_3524_);
v___x_3527_ = lean_box(0);
v_isShared_3528_ = v_isSharedCheck_3584_;
goto v_resetjp_3526_;
}
v_resetjp_3526_:
{
lean_object* v_fst_3529_; lean_object* v_snd_3530_; lean_object* v___x_3532_; uint8_t v_isShared_3533_; uint8_t v_isSharedCheck_3583_; 
v_fst_3529_ = lean_ctor_get(v_a_3525_, 0);
v_snd_3530_ = lean_ctor_get(v_a_3525_, 1);
v_isSharedCheck_3583_ = !lean_is_exclusive(v_a_3525_);
if (v_isSharedCheck_3583_ == 0)
{
v___x_3532_ = v_a_3525_;
v_isShared_3533_ = v_isSharedCheck_3583_;
goto v_resetjp_3531_;
}
else
{
lean_inc(v_snd_3530_);
lean_inc(v_fst_3529_);
lean_dec(v_a_3525_);
v___x_3532_ = lean_box(0);
v_isShared_3533_ = v_isSharedCheck_3583_;
goto v_resetjp_3531_;
}
v_resetjp_3531_:
{
lean_object* v___x_3534_; 
lean_inc_ref(v_body_3512_);
v___x_3534_ = l_LeanExport_dumpExprAux(v_body_3512_, v_a_3229_, v_snd_3530_);
if (lean_obj_tag(v___x_3534_) == 0)
{
lean_object* v_a_3535_; lean_object* v___x_3537_; uint8_t v_isShared_3538_; uint8_t v_isSharedCheck_3582_; 
v_a_3535_ = lean_ctor_get(v___x_3534_, 0);
v_isSharedCheck_3582_ = !lean_is_exclusive(v___x_3534_);
if (v_isSharedCheck_3582_ == 0)
{
v___x_3537_ = v___x_3534_;
v_isShared_3538_ = v_isSharedCheck_3582_;
goto v_resetjp_3536_;
}
else
{
lean_inc(v_a_3535_);
lean_dec(v___x_3534_);
v___x_3537_ = lean_box(0);
v_isShared_3538_ = v_isSharedCheck_3582_;
goto v_resetjp_3536_;
}
v_resetjp_3536_:
{
lean_object* v_fst_3539_; lean_object* v_snd_3540_; lean_object* v___x_3542_; uint8_t v_isShared_3543_; uint8_t v_isSharedCheck_3581_; 
v_fst_3539_ = lean_ctor_get(v_a_3535_, 0);
v_snd_3540_ = lean_ctor_get(v_a_3535_, 1);
v_isSharedCheck_3581_ = !lean_is_exclusive(v_a_3535_);
if (v_isSharedCheck_3581_ == 0)
{
v___x_3542_ = v_a_3535_;
v_isShared_3543_ = v_isSharedCheck_3581_;
goto v_resetjp_3541_;
}
else
{
lean_inc(v_snd_3540_);
lean_inc(v_fst_3539_);
lean_dec(v_a_3535_);
v___x_3542_ = lean_box(0);
v_isShared_3543_ = v_isSharedCheck_3581_;
goto v_resetjp_3541_;
}
v_resetjp_3541_:
{
lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3548_; 
v___x_3544_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__11));
v___x_3545_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_3546_ = l_Lean_JsonNumber_fromNat(v_fst_3519_);
if (v_isShared_3538_ == 0)
{
lean_ctor_set_tag(v___x_3537_, 2);
lean_ctor_set(v___x_3537_, 0, v___x_3546_);
v___x_3548_ = v___x_3537_;
goto v_reusejp_3547_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v___x_3546_);
v___x_3548_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3547_;
}
v_reusejp_3547_:
{
lean_object* v___x_3550_; 
if (v_isShared_3543_ == 0)
{
lean_ctor_set(v___x_3542_, 1, v___x_3548_);
lean_ctor_set(v___x_3542_, 0, v___x_3545_);
v___x_3550_ = v___x_3542_;
goto v_reusejp_3549_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v___x_3545_);
lean_ctor_set(v_reuseFailAlloc_3579_, 1, v___x_3548_);
v___x_3550_ = v_reuseFailAlloc_3579_;
goto v_reusejp_3549_;
}
v_reusejp_3549_:
{
lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3554_; 
v___x_3551_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_3552_ = l_Lean_JsonNumber_fromNat(v_fst_3529_);
if (v_isShared_3528_ == 0)
{
lean_ctor_set_tag(v___x_3527_, 2);
lean_ctor_set(v___x_3527_, 0, v___x_3552_);
v___x_3554_ = v___x_3527_;
goto v_reusejp_3553_;
}
else
{
lean_object* v_reuseFailAlloc_3578_; 
v_reuseFailAlloc_3578_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3578_, 0, v___x_3552_);
v___x_3554_ = v_reuseFailAlloc_3578_;
goto v_reusejp_3553_;
}
v_reusejp_3553_:
{
lean_object* v___x_3556_; 
if (v_isShared_3533_ == 0)
{
lean_ctor_set(v___x_3532_, 1, v___x_3554_);
lean_ctor_set(v___x_3532_, 0, v___x_3551_);
v___x_3556_ = v___x_3532_;
goto v_reusejp_3555_;
}
else
{
lean_object* v_reuseFailAlloc_3577_; 
v_reuseFailAlloc_3577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3577_, 0, v___x_3551_);
lean_ctor_set(v_reuseFailAlloc_3577_, 1, v___x_3554_);
v___x_3556_ = v_reuseFailAlloc_3577_;
goto v_reusejp_3555_;
}
v_reusejp_3555_:
{
lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3560_; 
v___x_3557_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3558_ = l_Lean_JsonNumber_fromNat(v_fst_3539_);
if (v_isShared_3518_ == 0)
{
lean_ctor_set_tag(v___x_3517_, 2);
lean_ctor_set(v___x_3517_, 0, v___x_3558_);
v___x_3560_ = v___x_3517_;
goto v_reusejp_3559_;
}
else
{
lean_object* v_reuseFailAlloc_3576_; 
v_reuseFailAlloc_3576_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3576_, 0, v___x_3558_);
v___x_3560_ = v_reuseFailAlloc_3576_;
goto v_reusejp_3559_;
}
v_reusejp_3559_:
{
lean_object* v___x_3562_; 
if (v_isShared_3523_ == 0)
{
lean_ctor_set(v___x_3522_, 1, v___x_3560_);
lean_ctor_set(v___x_3522_, 0, v___x_3557_);
v___x_3562_ = v___x_3522_;
goto v_reusejp_3561_;
}
else
{
lean_object* v_reuseFailAlloc_3575_; 
v_reuseFailAlloc_3575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3575_, 0, v___x_3557_);
lean_ctor_set(v_reuseFailAlloc_3575_, 1, v___x_3560_);
v___x_3562_ = v_reuseFailAlloc_3575_;
goto v_reusejp_3561_;
}
v_reusejp_3561_:
{
lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; 
v___x_3563_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__10));
v___x_3564_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_binderInfo_3513_);
v___x_3565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3565_, 0, v___x_3563_);
lean_ctor_set(v___x_3565_, 1, v___x_3564_);
v___x_3566_ = lean_box(0);
v___x_3567_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3567_, 0, v___x_3565_);
lean_ctor_set(v___x_3567_, 1, v___x_3566_);
v___x_3568_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3568_, 0, v___x_3562_);
lean_ctor_set(v___x_3568_, 1, v___x_3567_);
v___x_3569_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3569_, 0, v___x_3556_);
lean_ctor_set(v___x_3569_, 1, v___x_3568_);
v___x_3570_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3570_, 0, v___x_3550_);
lean_ctor_set(v___x_3570_, 1, v___x_3569_);
v___x_3571_ = l_Lean_Json_mkObj(v___x_3570_);
lean_dec_ref_known(v___x_3570_, 2);
v___x_3572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3572_, 0, v___x_3544_);
lean_ctor_set(v___x_3572_, 1, v___x_3571_);
v___x_3573_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3573_, 0, v___x_3572_);
lean_ctor_set(v___x_3573_, 1, v___x_3566_);
v___x_3574_ = l_Lean_Json_mkObj(v___x_3573_);
lean_dec_ref_known(v___x_3573_, 2);
v_fst_3289_ = v___x_3574_;
v_snd_3290_ = v_snd_3540_;
goto v___jp_3288_;
}
}
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3532_);
lean_dec(v_fst_3529_);
lean_del_object(v___x_3527_);
lean_del_object(v___x_3522_);
lean_dec(v_fst_3519_);
lean_del_object(v___x_3517_);
lean_dec_ref_known(v_e_3228_, 3);
return v___x_3534_;
}
}
}
}
else
{
lean_del_object(v___x_3522_);
lean_dec(v_fst_3519_);
lean_del_object(v___x_3517_);
lean_dec_ref_known(v_e_3228_, 3);
return v___x_3524_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3228_, 3);
return v___x_3514_;
}
}
case 8:
{
lean_object* v_declName_3587_; lean_object* v_type_3588_; lean_object* v_value_3589_; lean_object* v_body_3590_; uint8_t v_nondep_3591_; lean_object* v___x_3592_; 
v_declName_3587_ = lean_ctor_get(v_e_3228_, 0);
v_type_3588_ = lean_ctor_get(v_e_3228_, 1);
v_value_3589_ = lean_ctor_get(v_e_3228_, 2);
v_body_3590_ = lean_ctor_get(v_e_3228_, 3);
v_nondep_3591_ = lean_ctor_get_uint8(v_e_3228_, sizeof(void*)*4 + 8);
lean_inc(v_declName_3587_);
v___x_3592_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3587_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3592_) == 0)
{
lean_object* v_a_3593_; lean_object* v___x_3595_; uint8_t v_isShared_3596_; uint8_t v_isSharedCheck_3685_; 
v_a_3593_ = lean_ctor_get(v___x_3592_, 0);
v_isSharedCheck_3685_ = !lean_is_exclusive(v___x_3592_);
if (v_isSharedCheck_3685_ == 0)
{
v___x_3595_ = v___x_3592_;
v_isShared_3596_ = v_isSharedCheck_3685_;
goto v_resetjp_3594_;
}
else
{
lean_inc(v_a_3593_);
lean_dec(v___x_3592_);
v___x_3595_ = lean_box(0);
v_isShared_3596_ = v_isSharedCheck_3685_;
goto v_resetjp_3594_;
}
v_resetjp_3594_:
{
lean_object* v_fst_3597_; lean_object* v_snd_3598_; lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3684_; 
v_fst_3597_ = lean_ctor_get(v_a_3593_, 0);
v_snd_3598_ = lean_ctor_get(v_a_3593_, 1);
v_isSharedCheck_3684_ = !lean_is_exclusive(v_a_3593_);
if (v_isSharedCheck_3684_ == 0)
{
v___x_3600_ = v_a_3593_;
v_isShared_3601_ = v_isSharedCheck_3684_;
goto v_resetjp_3599_;
}
else
{
lean_inc(v_snd_3598_);
lean_inc(v_fst_3597_);
lean_dec(v_a_3593_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3684_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
lean_object* v___x_3602_; 
lean_inc_ref(v_type_3588_);
v___x_3602_ = l_LeanExport_dumpExprAux(v_type_3588_, v_a_3229_, v_snd_3598_);
if (lean_obj_tag(v___x_3602_) == 0)
{
lean_object* v_a_3603_; lean_object* v___x_3605_; uint8_t v_isShared_3606_; uint8_t v_isSharedCheck_3683_; 
v_a_3603_ = lean_ctor_get(v___x_3602_, 0);
v_isSharedCheck_3683_ = !lean_is_exclusive(v___x_3602_);
if (v_isSharedCheck_3683_ == 0)
{
v___x_3605_ = v___x_3602_;
v_isShared_3606_ = v_isSharedCheck_3683_;
goto v_resetjp_3604_;
}
else
{
lean_inc(v_a_3603_);
lean_dec(v___x_3602_);
v___x_3605_ = lean_box(0);
v_isShared_3606_ = v_isSharedCheck_3683_;
goto v_resetjp_3604_;
}
v_resetjp_3604_:
{
lean_object* v_fst_3607_; lean_object* v_snd_3608_; lean_object* v___x_3610_; uint8_t v_isShared_3611_; uint8_t v_isSharedCheck_3682_; 
v_fst_3607_ = lean_ctor_get(v_a_3603_, 0);
v_snd_3608_ = lean_ctor_get(v_a_3603_, 1);
v_isSharedCheck_3682_ = !lean_is_exclusive(v_a_3603_);
if (v_isSharedCheck_3682_ == 0)
{
v___x_3610_ = v_a_3603_;
v_isShared_3611_ = v_isSharedCheck_3682_;
goto v_resetjp_3609_;
}
else
{
lean_inc(v_snd_3608_);
lean_inc(v_fst_3607_);
lean_dec(v_a_3603_);
v___x_3610_ = lean_box(0);
v_isShared_3611_ = v_isSharedCheck_3682_;
goto v_resetjp_3609_;
}
v_resetjp_3609_:
{
lean_object* v___x_3612_; 
lean_inc_ref(v_value_3589_);
v___x_3612_ = l_LeanExport_dumpExprAux(v_value_3589_, v_a_3229_, v_snd_3608_);
if (lean_obj_tag(v___x_3612_) == 0)
{
lean_object* v_a_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3681_; 
v_a_3613_ = lean_ctor_get(v___x_3612_, 0);
v_isSharedCheck_3681_ = !lean_is_exclusive(v___x_3612_);
if (v_isSharedCheck_3681_ == 0)
{
v___x_3615_ = v___x_3612_;
v_isShared_3616_ = v_isSharedCheck_3681_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_a_3613_);
lean_dec(v___x_3612_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3681_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v_fst_3617_; lean_object* v_snd_3618_; lean_object* v___x_3620_; uint8_t v_isShared_3621_; uint8_t v_isSharedCheck_3680_; 
v_fst_3617_ = lean_ctor_get(v_a_3613_, 0);
v_snd_3618_ = lean_ctor_get(v_a_3613_, 1);
v_isSharedCheck_3680_ = !lean_is_exclusive(v_a_3613_);
if (v_isSharedCheck_3680_ == 0)
{
v___x_3620_ = v_a_3613_;
v_isShared_3621_ = v_isSharedCheck_3680_;
goto v_resetjp_3619_;
}
else
{
lean_inc(v_snd_3618_);
lean_inc(v_fst_3617_);
lean_dec(v_a_3613_);
v___x_3620_ = lean_box(0);
v_isShared_3621_ = v_isSharedCheck_3680_;
goto v_resetjp_3619_;
}
v_resetjp_3619_:
{
lean_object* v___x_3622_; 
lean_inc_ref(v_body_3590_);
v___x_3622_ = l_LeanExport_dumpExprAux(v_body_3590_, v_a_3229_, v_snd_3618_);
if (lean_obj_tag(v___x_3622_) == 0)
{
lean_object* v_a_3623_; lean_object* v___x_3625_; uint8_t v_isShared_3626_; uint8_t v_isSharedCheck_3679_; 
v_a_3623_ = lean_ctor_get(v___x_3622_, 0);
v_isSharedCheck_3679_ = !lean_is_exclusive(v___x_3622_);
if (v_isSharedCheck_3679_ == 0)
{
v___x_3625_ = v___x_3622_;
v_isShared_3626_ = v_isSharedCheck_3679_;
goto v_resetjp_3624_;
}
else
{
lean_inc(v_a_3623_);
lean_dec(v___x_3622_);
v___x_3625_ = lean_box(0);
v_isShared_3626_ = v_isSharedCheck_3679_;
goto v_resetjp_3624_;
}
v_resetjp_3624_:
{
lean_object* v_fst_3627_; lean_object* v_snd_3628_; lean_object* v___x_3630_; uint8_t v_isShared_3631_; uint8_t v_isSharedCheck_3678_; 
v_fst_3627_ = lean_ctor_get(v_a_3623_, 0);
v_snd_3628_ = lean_ctor_get(v_a_3623_, 1);
v_isSharedCheck_3678_ = !lean_is_exclusive(v_a_3623_);
if (v_isSharedCheck_3678_ == 0)
{
v___x_3630_ = v_a_3623_;
v_isShared_3631_ = v_isSharedCheck_3678_;
goto v_resetjp_3629_;
}
else
{
lean_inc(v_snd_3628_);
lean_inc(v_fst_3627_);
lean_dec(v_a_3623_);
v___x_3630_ = lean_box(0);
v_isShared_3631_ = v_isSharedCheck_3678_;
goto v_resetjp_3629_;
}
v_resetjp_3629_:
{
lean_object* v___x_3632_; lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3636_; 
v___x_3632_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__12));
v___x_3633_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_3634_ = l_Lean_JsonNumber_fromNat(v_fst_3597_);
if (v_isShared_3626_ == 0)
{
lean_ctor_set_tag(v___x_3625_, 2);
lean_ctor_set(v___x_3625_, 0, v___x_3634_);
v___x_3636_ = v___x_3625_;
goto v_reusejp_3635_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v___x_3634_);
v___x_3636_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3635_;
}
v_reusejp_3635_:
{
lean_object* v___x_3638_; 
if (v_isShared_3631_ == 0)
{
lean_ctor_set(v___x_3630_, 1, v___x_3636_);
lean_ctor_set(v___x_3630_, 0, v___x_3633_);
v___x_3638_ = v___x_3630_;
goto v_reusejp_3637_;
}
else
{
lean_object* v_reuseFailAlloc_3676_; 
v_reuseFailAlloc_3676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3676_, 0, v___x_3633_);
lean_ctor_set(v_reuseFailAlloc_3676_, 1, v___x_3636_);
v___x_3638_ = v_reuseFailAlloc_3676_;
goto v_reusejp_3637_;
}
v_reusejp_3637_:
{
lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3642_; 
v___x_3639_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_3640_ = l_Lean_JsonNumber_fromNat(v_fst_3607_);
if (v_isShared_3616_ == 0)
{
lean_ctor_set_tag(v___x_3615_, 2);
lean_ctor_set(v___x_3615_, 0, v___x_3640_);
v___x_3642_ = v___x_3615_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3675_; 
v_reuseFailAlloc_3675_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3675_, 0, v___x_3640_);
v___x_3642_ = v_reuseFailAlloc_3675_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
lean_object* v___x_3644_; 
if (v_isShared_3621_ == 0)
{
lean_ctor_set(v___x_3620_, 1, v___x_3642_);
lean_ctor_set(v___x_3620_, 0, v___x_3639_);
v___x_3644_ = v___x_3620_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3674_; 
v_reuseFailAlloc_3674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3674_, 0, v___x_3639_);
lean_ctor_set(v_reuseFailAlloc_3674_, 1, v___x_3642_);
v___x_3644_ = v_reuseFailAlloc_3674_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
lean_object* v___x_3645_; lean_object* v___x_3646_; lean_object* v___x_3648_; 
v___x_3645_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_3646_ = l_Lean_JsonNumber_fromNat(v_fst_3617_);
if (v_isShared_3606_ == 0)
{
lean_ctor_set_tag(v___x_3605_, 2);
lean_ctor_set(v___x_3605_, 0, v___x_3646_);
v___x_3648_ = v___x_3605_;
goto v_reusejp_3647_;
}
else
{
lean_object* v_reuseFailAlloc_3673_; 
v_reuseFailAlloc_3673_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3673_, 0, v___x_3646_);
v___x_3648_ = v_reuseFailAlloc_3673_;
goto v_reusejp_3647_;
}
v_reusejp_3647_:
{
lean_object* v___x_3650_; 
if (v_isShared_3611_ == 0)
{
lean_ctor_set(v___x_3610_, 1, v___x_3648_);
lean_ctor_set(v___x_3610_, 0, v___x_3645_);
v___x_3650_ = v___x_3610_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3672_; 
v_reuseFailAlloc_3672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3672_, 0, v___x_3645_);
lean_ctor_set(v_reuseFailAlloc_3672_, 1, v___x_3648_);
v___x_3650_ = v_reuseFailAlloc_3672_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___x_3654_; 
v___x_3651_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3652_ = l_Lean_JsonNumber_fromNat(v_fst_3627_);
if (v_isShared_3596_ == 0)
{
lean_ctor_set_tag(v___x_3595_, 2);
lean_ctor_set(v___x_3595_, 0, v___x_3652_);
v___x_3654_ = v___x_3595_;
goto v_reusejp_3653_;
}
else
{
lean_object* v_reuseFailAlloc_3671_; 
v_reuseFailAlloc_3671_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3671_, 0, v___x_3652_);
v___x_3654_ = v_reuseFailAlloc_3671_;
goto v_reusejp_3653_;
}
v_reusejp_3653_:
{
lean_object* v___x_3656_; 
if (v_isShared_3601_ == 0)
{
lean_ctor_set(v___x_3600_, 1, v___x_3654_);
lean_ctor_set(v___x_3600_, 0, v___x_3651_);
v___x_3656_ = v___x_3600_;
goto v_reusejp_3655_;
}
else
{
lean_object* v_reuseFailAlloc_3670_; 
v_reuseFailAlloc_3670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3670_, 0, v___x_3651_);
lean_ctor_set(v_reuseFailAlloc_3670_, 1, v___x_3654_);
v___x_3656_ = v_reuseFailAlloc_3670_;
goto v_reusejp_3655_;
}
v_reusejp_3655_:
{
lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; 
v___x_3657_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__14));
v___x_3658_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3658_, 0, v_nondep_3591_);
v___x_3659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3659_, 0, v___x_3657_);
lean_ctor_set(v___x_3659_, 1, v___x_3658_);
v___x_3660_ = lean_box(0);
v___x_3661_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3661_, 0, v___x_3659_);
lean_ctor_set(v___x_3661_, 1, v___x_3660_);
v___x_3662_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3662_, 0, v___x_3656_);
lean_ctor_set(v___x_3662_, 1, v___x_3661_);
v___x_3663_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3663_, 0, v___x_3650_);
lean_ctor_set(v___x_3663_, 1, v___x_3662_);
v___x_3664_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3664_, 0, v___x_3644_);
lean_ctor_set(v___x_3664_, 1, v___x_3663_);
v___x_3665_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3665_, 0, v___x_3638_);
lean_ctor_set(v___x_3665_, 1, v___x_3664_);
v___x_3666_ = l_Lean_Json_mkObj(v___x_3665_);
lean_dec_ref_known(v___x_3665_, 2);
v___x_3667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3667_, 0, v___x_3632_);
lean_ctor_set(v___x_3667_, 1, v___x_3666_);
v___x_3668_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3668_, 0, v___x_3667_);
lean_ctor_set(v___x_3668_, 1, v___x_3660_);
v___x_3669_ = l_Lean_Json_mkObj(v___x_3668_);
lean_dec_ref_known(v___x_3668_, 2);
v_fst_3289_ = v___x_3669_;
v_snd_3290_ = v_snd_3628_;
goto v___jp_3288_;
}
}
}
}
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3620_);
lean_dec(v_fst_3617_);
lean_del_object(v___x_3615_);
lean_del_object(v___x_3610_);
lean_dec(v_fst_3607_);
lean_del_object(v___x_3605_);
lean_del_object(v___x_3600_);
lean_dec(v_fst_3597_);
lean_del_object(v___x_3595_);
lean_dec_ref_known(v_e_3228_, 4);
return v___x_3622_;
}
}
}
}
else
{
lean_del_object(v___x_3610_);
lean_dec(v_fst_3607_);
lean_del_object(v___x_3605_);
lean_del_object(v___x_3600_);
lean_dec(v_fst_3597_);
lean_del_object(v___x_3595_);
lean_dec_ref_known(v_e_3228_, 4);
return v___x_3612_;
}
}
}
}
else
{
lean_del_object(v___x_3600_);
lean_dec(v_fst_3597_);
lean_del_object(v___x_3595_);
lean_dec_ref_known(v_e_3228_, 4);
return v___x_3602_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3228_, 4);
return v___x_3592_;
}
}
case 9:
{
lean_object* v_a_3686_; 
v_a_3686_ = lean_ctor_get(v_e_3228_, 0);
lean_inc_ref(v_a_3686_);
if (lean_obj_tag(v_a_3686_) == 0)
{
lean_object* v_val_3687_; lean_object* v___x_3689_; uint8_t v_isShared_3690_; uint8_t v_isSharedCheck_3718_; 
v_val_3687_ = lean_ctor_get(v_a_3686_, 0);
v_isSharedCheck_3718_ = !lean_is_exclusive(v_a_3686_);
if (v_isSharedCheck_3718_ == 0)
{
v___x_3689_ = v_a_3686_;
v_isShared_3690_ = v_isSharedCheck_3718_;
goto v_resetjp_3688_;
}
else
{
lean_inc(v_val_3687_);
lean_dec(v_a_3686_);
v___x_3689_ = lean_box(0);
v_isShared_3690_ = v_isSharedCheck_3718_;
goto v_resetjp_3688_;
}
v_resetjp_3688_:
{
lean_object* v___x_3691_; 
v___x_3691_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3691_) == 0)
{
lean_object* v_a_3692_; lean_object* v_snd_3693_; lean_object* v___x_3695_; uint8_t v_isShared_3696_; uint8_t v_isSharedCheck_3708_; 
v_a_3692_ = lean_ctor_get(v___x_3691_, 0);
lean_inc(v_a_3692_);
lean_dec_ref_known(v___x_3691_, 1);
v_snd_3693_ = lean_ctor_get(v_a_3692_, 1);
v_isSharedCheck_3708_ = !lean_is_exclusive(v_a_3692_);
if (v_isSharedCheck_3708_ == 0)
{
lean_object* v_unused_3709_; 
v_unused_3709_ = lean_ctor_get(v_a_3692_, 0);
lean_dec(v_unused_3709_);
v___x_3695_ = v_a_3692_;
v_isShared_3696_ = v_isSharedCheck_3708_;
goto v_resetjp_3694_;
}
else
{
lean_inc(v_snd_3693_);
lean_dec(v_a_3692_);
v___x_3695_ = lean_box(0);
v_isShared_3696_ = v_isSharedCheck_3708_;
goto v_resetjp_3694_;
}
v_resetjp_3694_:
{
lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3700_; 
v___x_3697_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__15));
v___x_3698_ = l_Nat_reprFast(v_val_3687_);
if (v_isShared_3690_ == 0)
{
lean_ctor_set_tag(v___x_3689_, 3);
lean_ctor_set(v___x_3689_, 0, v___x_3698_);
v___x_3700_ = v___x_3689_;
goto v_reusejp_3699_;
}
else
{
lean_object* v_reuseFailAlloc_3707_; 
v_reuseFailAlloc_3707_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3707_, 0, v___x_3698_);
v___x_3700_ = v_reuseFailAlloc_3707_;
goto v_reusejp_3699_;
}
v_reusejp_3699_:
{
lean_object* v___x_3702_; 
if (v_isShared_3696_ == 0)
{
lean_ctor_set(v___x_3695_, 1, v___x_3700_);
lean_ctor_set(v___x_3695_, 0, v___x_3697_);
v___x_3702_ = v___x_3695_;
goto v_reusejp_3701_;
}
else
{
lean_object* v_reuseFailAlloc_3706_; 
v_reuseFailAlloc_3706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3706_, 0, v___x_3697_);
lean_ctor_set(v_reuseFailAlloc_3706_, 1, v___x_3700_);
v___x_3702_ = v_reuseFailAlloc_3706_;
goto v_reusejp_3701_;
}
v_reusejp_3701_:
{
lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; 
v___x_3703_ = lean_box(0);
v___x_3704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3704_, 0, v___x_3702_);
lean_ctor_set(v___x_3704_, 1, v___x_3703_);
v___x_3705_ = l_Lean_Json_mkObj(v___x_3704_);
lean_dec_ref_known(v___x_3704_, 2);
v_fst_3289_ = v___x_3705_;
v_snd_3290_ = v_snd_3693_;
goto v___jp_3288_;
}
}
}
}
else
{
lean_object* v_a_3710_; lean_object* v___x_3712_; uint8_t v_isShared_3713_; uint8_t v_isSharedCheck_3717_; 
lean_del_object(v___x_3689_);
lean_dec(v_val_3687_);
lean_dec_ref_known(v_e_3228_, 1);
v_a_3710_ = lean_ctor_get(v___x_3691_, 0);
v_isSharedCheck_3717_ = !lean_is_exclusive(v___x_3691_);
if (v_isSharedCheck_3717_ == 0)
{
v___x_3712_ = v___x_3691_;
v_isShared_3713_ = v_isSharedCheck_3717_;
goto v_resetjp_3711_;
}
else
{
lean_inc(v_a_3710_);
lean_dec(v___x_3691_);
v___x_3712_ = lean_box(0);
v_isShared_3713_ = v_isSharedCheck_3717_;
goto v_resetjp_3711_;
}
v_resetjp_3711_:
{
lean_object* v___x_3715_; 
if (v_isShared_3713_ == 0)
{
v___x_3715_ = v___x_3712_;
goto v_reusejp_3714_;
}
else
{
lean_object* v_reuseFailAlloc_3716_; 
v_reuseFailAlloc_3716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3716_, 0, v_a_3710_);
v___x_3715_ = v_reuseFailAlloc_3716_;
goto v_reusejp_3714_;
}
v_reusejp_3714_:
{
return v___x_3715_;
}
}
}
}
}
else
{
lean_object* v_val_3719_; lean_object* v___x_3721_; uint8_t v_isShared_3722_; uint8_t v_isSharedCheck_3749_; 
v_val_3719_ = lean_ctor_get(v_a_3686_, 0);
v_isSharedCheck_3749_ = !lean_is_exclusive(v_a_3686_);
if (v_isSharedCheck_3749_ == 0)
{
v___x_3721_ = v_a_3686_;
v_isShared_3722_ = v_isSharedCheck_3749_;
goto v_resetjp_3720_;
}
else
{
lean_inc(v_val_3719_);
lean_dec(v_a_3686_);
v___x_3721_ = lean_box(0);
v_isShared_3722_ = v_isSharedCheck_3749_;
goto v_resetjp_3720_;
}
v_resetjp_3720_:
{
lean_object* v___x_3723_; 
v___x_3723_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3723_) == 0)
{
lean_object* v_a_3724_; lean_object* v_snd_3725_; lean_object* v___x_3727_; uint8_t v_isShared_3728_; uint8_t v_isSharedCheck_3739_; 
v_a_3724_ = lean_ctor_get(v___x_3723_, 0);
lean_inc(v_a_3724_);
lean_dec_ref_known(v___x_3723_, 1);
v_snd_3725_ = lean_ctor_get(v_a_3724_, 1);
v_isSharedCheck_3739_ = !lean_is_exclusive(v_a_3724_);
if (v_isSharedCheck_3739_ == 0)
{
lean_object* v_unused_3740_; 
v_unused_3740_ = lean_ctor_get(v_a_3724_, 0);
lean_dec(v_unused_3740_);
v___x_3727_ = v_a_3724_;
v_isShared_3728_ = v_isSharedCheck_3739_;
goto v_resetjp_3726_;
}
else
{
lean_inc(v_snd_3725_);
lean_dec(v_a_3724_);
v___x_3727_ = lean_box(0);
v_isShared_3728_ = v_isSharedCheck_3739_;
goto v_resetjp_3726_;
}
v_resetjp_3726_:
{
lean_object* v___x_3729_; lean_object* v___x_3731_; 
v___x_3729_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__16));
if (v_isShared_3722_ == 0)
{
lean_ctor_set_tag(v___x_3721_, 3);
v___x_3731_ = v___x_3721_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3738_; 
v_reuseFailAlloc_3738_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3738_, 0, v_val_3719_);
v___x_3731_ = v_reuseFailAlloc_3738_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
lean_object* v___x_3733_; 
if (v_isShared_3728_ == 0)
{
lean_ctor_set(v___x_3727_, 1, v___x_3731_);
lean_ctor_set(v___x_3727_, 0, v___x_3729_);
v___x_3733_ = v___x_3727_;
goto v_reusejp_3732_;
}
else
{
lean_object* v_reuseFailAlloc_3737_; 
v_reuseFailAlloc_3737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3737_, 0, v___x_3729_);
lean_ctor_set(v_reuseFailAlloc_3737_, 1, v___x_3731_);
v___x_3733_ = v_reuseFailAlloc_3737_;
goto v_reusejp_3732_;
}
v_reusejp_3732_:
{
lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; 
v___x_3734_ = lean_box(0);
v___x_3735_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3735_, 0, v___x_3733_);
lean_ctor_set(v___x_3735_, 1, v___x_3734_);
v___x_3736_ = l_Lean_Json_mkObj(v___x_3735_);
lean_dec_ref_known(v___x_3735_, 2);
v_fst_3289_ = v___x_3736_;
v_snd_3290_ = v_snd_3725_;
goto v___jp_3288_;
}
}
}
}
else
{
lean_object* v_a_3741_; lean_object* v___x_3743_; uint8_t v_isShared_3744_; uint8_t v_isSharedCheck_3748_; 
lean_del_object(v___x_3721_);
lean_dec_ref(v_val_3719_);
lean_dec_ref_known(v_e_3228_, 1);
v_a_3741_ = lean_ctor_get(v___x_3723_, 0);
v_isSharedCheck_3748_ = !lean_is_exclusive(v___x_3723_);
if (v_isSharedCheck_3748_ == 0)
{
v___x_3743_ = v___x_3723_;
v_isShared_3744_ = v_isSharedCheck_3748_;
goto v_resetjp_3742_;
}
else
{
lean_inc(v_a_3741_);
lean_dec(v___x_3723_);
v___x_3743_ = lean_box(0);
v_isShared_3744_ = v_isSharedCheck_3748_;
goto v_resetjp_3742_;
}
v_resetjp_3742_:
{
lean_object* v___x_3746_; 
if (v_isShared_3744_ == 0)
{
v___x_3746_ = v___x_3743_;
goto v_reusejp_3745_;
}
else
{
lean_object* v_reuseFailAlloc_3747_; 
v_reuseFailAlloc_3747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3747_, 0, v_a_3741_);
v___x_3746_ = v_reuseFailAlloc_3747_;
goto v_reusejp_3745_;
}
v_reusejp_3745_:
{
return v___x_3746_;
}
}
}
}
}
}
case 10:
{
lean_object* v_data_3750_; lean_object* v_expr_3751_; lean_object* v___x_3752_; 
v_data_3750_ = lean_ctor_get(v_e_3228_, 0);
v_expr_3751_ = lean_ctor_get(v_e_3228_, 1);
lean_inc_ref(v_expr_3751_);
v___x_3752_ = l_LeanExport_dumpExprAux(v_expr_3751_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3752_) == 0)
{
lean_object* v_a_3753_; lean_object* v___x_3755_; uint8_t v_isShared_3756_; uint8_t v_isSharedCheck_3782_; 
v_a_3753_ = lean_ctor_get(v___x_3752_, 0);
v_isSharedCheck_3782_ = !lean_is_exclusive(v___x_3752_);
if (v_isSharedCheck_3782_ == 0)
{
v___x_3755_ = v___x_3752_;
v_isShared_3756_ = v_isSharedCheck_3782_;
goto v_resetjp_3754_;
}
else
{
lean_inc(v_a_3753_);
lean_dec(v___x_3752_);
v___x_3755_ = lean_box(0);
v_isShared_3756_ = v_isSharedCheck_3782_;
goto v_resetjp_3754_;
}
v_resetjp_3754_:
{
lean_object* v_fst_3757_; lean_object* v_snd_3758_; lean_object* v___x_3760_; uint8_t v_isShared_3761_; uint8_t v_isSharedCheck_3781_; 
v_fst_3757_ = lean_ctor_get(v_a_3753_, 0);
v_snd_3758_ = lean_ctor_get(v_a_3753_, 1);
v_isSharedCheck_3781_ = !lean_is_exclusive(v_a_3753_);
if (v_isSharedCheck_3781_ == 0)
{
v___x_3760_ = v_a_3753_;
v_isShared_3761_ = v_isSharedCheck_3781_;
goto v_resetjp_3759_;
}
else
{
lean_inc(v_snd_3758_);
lean_inc(v_fst_3757_);
lean_dec(v_a_3753_);
v___x_3760_ = lean_box(0);
v_isShared_3761_ = v_isSharedCheck_3781_;
goto v_resetjp_3759_;
}
v_resetjp_3759_:
{
lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3766_; 
v___x_3762_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__17));
v___x_3763_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__18));
lean_inc(v_data_3750_);
v___x_3764_ = l___private_LeanExport_Basic_0__Lean_KVMap_toJson(v_data_3750_);
if (v_isShared_3761_ == 0)
{
lean_ctor_set(v___x_3760_, 1, v___x_3764_);
lean_ctor_set(v___x_3760_, 0, v___x_3763_);
v___x_3766_ = v___x_3760_;
goto v_reusejp_3765_;
}
else
{
lean_object* v_reuseFailAlloc_3780_; 
v_reuseFailAlloc_3780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3780_, 0, v___x_3763_);
lean_ctor_set(v_reuseFailAlloc_3780_, 1, v___x_3764_);
v___x_3766_ = v_reuseFailAlloc_3780_;
goto v_reusejp_3765_;
}
v_reusejp_3765_:
{
lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3770_; 
v___x_3767_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__19));
v___x_3768_ = l_Lean_JsonNumber_fromNat(v_fst_3757_);
if (v_isShared_3756_ == 0)
{
lean_ctor_set_tag(v___x_3755_, 2);
lean_ctor_set(v___x_3755_, 0, v___x_3768_);
v___x_3770_ = v___x_3755_;
goto v_reusejp_3769_;
}
else
{
lean_object* v_reuseFailAlloc_3779_; 
v_reuseFailAlloc_3779_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3779_, 0, v___x_3768_);
v___x_3770_ = v_reuseFailAlloc_3779_;
goto v_reusejp_3769_;
}
v_reusejp_3769_:
{
lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; 
v___x_3771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3771_, 0, v___x_3767_);
lean_ctor_set(v___x_3771_, 1, v___x_3770_);
v___x_3772_ = lean_box(0);
v___x_3773_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3773_, 0, v___x_3771_);
lean_ctor_set(v___x_3773_, 1, v___x_3772_);
v___x_3774_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3774_, 0, v___x_3766_);
lean_ctor_set(v___x_3774_, 1, v___x_3773_);
v___x_3775_ = l_Lean_Json_mkObj(v___x_3774_);
lean_dec_ref_known(v___x_3774_, 2);
v___x_3776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3776_, 0, v___x_3762_);
lean_ctor_set(v___x_3776_, 1, v___x_3775_);
v___x_3777_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3777_, 0, v___x_3776_);
lean_ctor_set(v___x_3777_, 1, v___x_3772_);
v___x_3778_ = l_Lean_Json_mkObj(v___x_3777_);
lean_dec_ref_known(v___x_3777_, 2);
v_fst_3289_ = v___x_3778_;
v_snd_3290_ = v_snd_3758_;
goto v___jp_3288_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3228_, 2);
return v___x_3752_;
}
}
case 11:
{
lean_object* v_typeName_3783_; lean_object* v_idx_3784_; lean_object* v_struct_3785_; lean_object* v___x_3786_; 
v_typeName_3783_ = lean_ctor_get(v_e_3228_, 0);
v_idx_3784_ = lean_ctor_get(v_e_3228_, 1);
v_struct_3785_ = lean_ctor_get(v_e_3228_, 2);
lean_inc(v_typeName_3783_);
v___x_3786_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_typeName_3783_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3786_) == 0)
{
lean_object* v_a_3787_; lean_object* v___x_3789_; uint8_t v_isShared_3790_; uint8_t v_isSharedCheck_3838_; 
v_a_3787_ = lean_ctor_get(v___x_3786_, 0);
v_isSharedCheck_3838_ = !lean_is_exclusive(v___x_3786_);
if (v_isSharedCheck_3838_ == 0)
{
v___x_3789_ = v___x_3786_;
v_isShared_3790_ = v_isSharedCheck_3838_;
goto v_resetjp_3788_;
}
else
{
lean_inc(v_a_3787_);
lean_dec(v___x_3786_);
v___x_3789_ = lean_box(0);
v_isShared_3790_ = v_isSharedCheck_3838_;
goto v_resetjp_3788_;
}
v_resetjp_3788_:
{
lean_object* v_fst_3791_; lean_object* v_snd_3792_; lean_object* v___x_3794_; uint8_t v_isShared_3795_; uint8_t v_isSharedCheck_3837_; 
v_fst_3791_ = lean_ctor_get(v_a_3787_, 0);
v_snd_3792_ = lean_ctor_get(v_a_3787_, 1);
v_isSharedCheck_3837_ = !lean_is_exclusive(v_a_3787_);
if (v_isSharedCheck_3837_ == 0)
{
v___x_3794_ = v_a_3787_;
v_isShared_3795_ = v_isSharedCheck_3837_;
goto v_resetjp_3793_;
}
else
{
lean_inc(v_snd_3792_);
lean_inc(v_fst_3791_);
lean_dec(v_a_3787_);
v___x_3794_ = lean_box(0);
v_isShared_3795_ = v_isSharedCheck_3837_;
goto v_resetjp_3793_;
}
v_resetjp_3793_:
{
lean_object* v___x_3796_; 
lean_inc_ref(v_struct_3785_);
v___x_3796_ = l_LeanExport_dumpExprAux(v_struct_3785_, v_a_3229_, v_snd_3792_);
if (lean_obj_tag(v___x_3796_) == 0)
{
lean_object* v_a_3797_; lean_object* v___x_3799_; uint8_t v_isShared_3800_; uint8_t v_isSharedCheck_3836_; 
v_a_3797_ = lean_ctor_get(v___x_3796_, 0);
v_isSharedCheck_3836_ = !lean_is_exclusive(v___x_3796_);
if (v_isSharedCheck_3836_ == 0)
{
v___x_3799_ = v___x_3796_;
v_isShared_3800_ = v_isSharedCheck_3836_;
goto v_resetjp_3798_;
}
else
{
lean_inc(v_a_3797_);
lean_dec(v___x_3796_);
v___x_3799_ = lean_box(0);
v_isShared_3800_ = v_isSharedCheck_3836_;
goto v_resetjp_3798_;
}
v_resetjp_3798_:
{
lean_object* v_fst_3801_; lean_object* v_snd_3802_; lean_object* v___x_3804_; uint8_t v_isShared_3805_; uint8_t v_isSharedCheck_3835_; 
v_fst_3801_ = lean_ctor_get(v_a_3797_, 0);
v_snd_3802_ = lean_ctor_get(v_a_3797_, 1);
v_isSharedCheck_3835_ = !lean_is_exclusive(v_a_3797_);
if (v_isSharedCheck_3835_ == 0)
{
v___x_3804_ = v_a_3797_;
v_isShared_3805_ = v_isSharedCheck_3835_;
goto v_resetjp_3803_;
}
else
{
lean_inc(v_snd_3802_);
lean_inc(v_fst_3801_);
lean_dec(v_a_3797_);
v___x_3804_ = lean_box(0);
v_isShared_3805_ = v_isSharedCheck_3835_;
goto v_resetjp_3803_;
}
v_resetjp_3803_:
{
lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3810_; 
v___x_3806_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__20));
v___x_3807_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__21));
v___x_3808_ = l_Lean_JsonNumber_fromNat(v_fst_3791_);
if (v_isShared_3800_ == 0)
{
lean_ctor_set_tag(v___x_3799_, 2);
lean_ctor_set(v___x_3799_, 0, v___x_3808_);
v___x_3810_ = v___x_3799_;
goto v_reusejp_3809_;
}
else
{
lean_object* v_reuseFailAlloc_3834_; 
v_reuseFailAlloc_3834_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3834_, 0, v___x_3808_);
v___x_3810_ = v_reuseFailAlloc_3834_;
goto v_reusejp_3809_;
}
v_reusejp_3809_:
{
lean_object* v___x_3812_; 
if (v_isShared_3805_ == 0)
{
lean_ctor_set(v___x_3804_, 1, v___x_3810_);
lean_ctor_set(v___x_3804_, 0, v___x_3807_);
v___x_3812_ = v___x_3804_;
goto v_reusejp_3811_;
}
else
{
lean_object* v_reuseFailAlloc_3833_; 
v_reuseFailAlloc_3833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3833_, 0, v___x_3807_);
lean_ctor_set(v_reuseFailAlloc_3833_, 1, v___x_3810_);
v___x_3812_ = v_reuseFailAlloc_3833_;
goto v_reusejp_3811_;
}
v_reusejp_3811_:
{
lean_object* v___x_3813_; lean_object* v___x_3814_; lean_object* v___x_3816_; 
v___x_3813_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__22));
lean_inc(v_idx_3784_);
v___x_3814_ = l_Lean_JsonNumber_fromNat(v_idx_3784_);
if (v_isShared_3790_ == 0)
{
lean_ctor_set_tag(v___x_3789_, 2);
lean_ctor_set(v___x_3789_, 0, v___x_3814_);
v___x_3816_ = v___x_3789_;
goto v_reusejp_3815_;
}
else
{
lean_object* v_reuseFailAlloc_3832_; 
v_reuseFailAlloc_3832_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3832_, 0, v___x_3814_);
v___x_3816_ = v_reuseFailAlloc_3832_;
goto v_reusejp_3815_;
}
v_reusejp_3815_:
{
lean_object* v___x_3818_; 
if (v_isShared_3795_ == 0)
{
lean_ctor_set(v___x_3794_, 1, v___x_3816_);
lean_ctor_set(v___x_3794_, 0, v___x_3813_);
v___x_3818_ = v___x_3794_;
goto v_reusejp_3817_;
}
else
{
lean_object* v_reuseFailAlloc_3831_; 
v_reuseFailAlloc_3831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3831_, 0, v___x_3813_);
lean_ctor_set(v_reuseFailAlloc_3831_, 1, v___x_3816_);
v___x_3818_ = v_reuseFailAlloc_3831_;
goto v_reusejp_3817_;
}
v_reusejp_3817_:
{
lean_object* v___x_3819_; lean_object* v___x_3820_; lean_object* v___x_3821_; lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; 
v___x_3819_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__23));
v___x_3820_ = l_Lean_JsonNumber_fromNat(v_fst_3801_);
v___x_3821_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3821_, 0, v___x_3820_);
v___x_3822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3822_, 0, v___x_3819_);
lean_ctor_set(v___x_3822_, 1, v___x_3821_);
v___x_3823_ = lean_box(0);
v___x_3824_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3824_, 0, v___x_3822_);
lean_ctor_set(v___x_3824_, 1, v___x_3823_);
v___x_3825_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3825_, 0, v___x_3818_);
lean_ctor_set(v___x_3825_, 1, v___x_3824_);
v___x_3826_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3826_, 0, v___x_3812_);
lean_ctor_set(v___x_3826_, 1, v___x_3825_);
v___x_3827_ = l_Lean_Json_mkObj(v___x_3826_);
lean_dec_ref_known(v___x_3826_, 2);
v___x_3828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3828_, 0, v___x_3806_);
lean_ctor_set(v___x_3828_, 1, v___x_3827_);
v___x_3829_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3829_, 0, v___x_3828_);
lean_ctor_set(v___x_3829_, 1, v___x_3823_);
v___x_3830_ = l_Lean_Json_mkObj(v___x_3829_);
lean_dec_ref_known(v___x_3829_, 2);
v_fst_3289_ = v___x_3830_;
v_snd_3290_ = v_snd_3802_;
goto v___jp_3288_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3794_);
lean_dec(v_fst_3791_);
lean_del_object(v___x_3789_);
lean_dec_ref_known(v_e_3228_, 3);
return v___x_3796_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3228_, 3);
return v___x_3786_;
}
}
default: 
{
lean_object* v___x_3839_; lean_object* v___x_3840_; 
v___x_3839_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__26, &l_LeanExport_dumpExprAux___closed__26_once, _init_l_LeanExport_dumpExprAux___closed__26);
v___x_3840_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_3839_, v_a_3229_, v_a_3230_);
if (lean_obj_tag(v___x_3840_) == 0)
{
lean_object* v_a_3841_; lean_object* v_fst_3842_; lean_object* v_snd_3843_; 
v_a_3841_ = lean_ctor_get(v___x_3840_, 0);
lean_inc(v_a_3841_);
lean_dec_ref_known(v___x_3840_, 1);
v_fst_3842_ = lean_ctor_get(v_a_3841_, 0);
lean_inc(v_fst_3842_);
v_snd_3843_ = lean_ctor_get(v_a_3841_, 1);
lean_inc(v_snd_3843_);
lean_dec(v_a_3841_);
v_fst_3289_ = v_fst_3842_;
v_snd_3290_ = v_snd_3843_;
goto v___jp_3288_;
}
else
{
lean_object* v_a_3844_; lean_object* v___x_3846_; uint8_t v_isShared_3847_; uint8_t v_isSharedCheck_3851_; 
lean_dec_ref(v_e_3228_);
v_a_3844_ = lean_ctor_get(v___x_3840_, 0);
v_isSharedCheck_3851_ = !lean_is_exclusive(v___x_3840_);
if (v_isSharedCheck_3851_ == 0)
{
v___x_3846_ = v___x_3840_;
v_isShared_3847_ = v_isSharedCheck_3851_;
goto v_resetjp_3845_;
}
else
{
lean_inc(v_a_3844_);
lean_dec(v___x_3840_);
v___x_3846_ = lean_box(0);
v_isShared_3847_ = v_isSharedCheck_3851_;
goto v_resetjp_3845_;
}
v_resetjp_3845_:
{
lean_object* v___x_3849_; 
if (v_isShared_3847_ == 0)
{
v___x_3849_ = v___x_3846_;
goto v_reusejp_3848_;
}
else
{
lean_object* v_reuseFailAlloc_3850_; 
v_reuseFailAlloc_3850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3850_, 0, v_a_3844_);
v___x_3849_ = v_reuseFailAlloc_3850_;
goto v_reusejp_3848_;
}
v_reusejp_3848_:
{
return v___x_3849_;
}
}
}
}
}
v___jp_3252_:
{
lean_object* v_size_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; 
v_size_3263_ = lean_ctor_get(v_visitedExprs_3256_, 0);
lean_inc_n(v_size_3263_, 2);
v___x_3264_ = l_Lean_JsonNumber_fromNat(v_size_3263_);
v___x_3265_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3265_, 0, v___x_3264_);
v___x_3266_ = l_Lean_Json_setObjVal_x21(v_fst_3253_, v___x_3251_, v___x_3265_);
v___x_3267_ = l_Lean_Json_compress(v___x_3266_);
v___x_3268_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_3267_);
if (lean_obj_tag(v___x_3268_) == 0)
{
lean_object* v___x_3270_; uint8_t v_isShared_3271_; uint8_t v_isSharedCheck_3278_; 
v_isSharedCheck_3278_ = !lean_is_exclusive(v___x_3268_);
if (v_isSharedCheck_3278_ == 0)
{
lean_object* v_unused_3279_; 
v_unused_3279_ = lean_ctor_get(v___x_3268_, 0);
lean_dec(v_unused_3279_);
v___x_3270_ = v___x_3268_;
v_isShared_3271_ = v_isSharedCheck_3278_;
goto v_resetjp_3269_;
}
else
{
lean_dec(v___x_3268_);
v___x_3270_ = lean_box(0);
v_isShared_3271_ = v_isSharedCheck_3278_;
goto v_resetjp_3269_;
}
v_resetjp_3269_:
{
lean_object* v___x_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3276_; 
lean_inc(v_size_3263_);
v___x_3272_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3256_, v_e_3228_, v_size_3263_);
v___x_3273_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_3273_, 0, v_visitedNames_3254_);
lean_ctor_set(v___x_3273_, 1, v_visitedLevels_3255_);
lean_ctor_set(v___x_3273_, 2, v___x_3272_);
lean_ctor_set(v___x_3273_, 3, v_visitedConstants_3257_);
lean_ctor_set(v___x_3273_, 4, v_noMDataExprs_3258_);
lean_ctor_set(v___x_3273_, 5, v_recursorMap_3262_);
lean_ctor_set_uint8(v___x_3273_, sizeof(void*)*6, v_exportMData_3259_);
lean_ctor_set_uint8(v___x_3273_, sizeof(void*)*6 + 1, v_exportUnsafe_3260_);
lean_ctor_set_uint8(v___x_3273_, sizeof(void*)*6 + 2, v_ignoreMissing_3261_);
v___x_3274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3274_, 0, v_size_3263_);
lean_ctor_set(v___x_3274_, 1, v___x_3273_);
if (v_isShared_3271_ == 0)
{
lean_ctor_set(v___x_3270_, 0, v___x_3274_);
v___x_3276_ = v___x_3270_;
goto v_reusejp_3275_;
}
else
{
lean_object* v_reuseFailAlloc_3277_; 
v_reuseFailAlloc_3277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3277_, 0, v___x_3274_);
v___x_3276_ = v_reuseFailAlloc_3277_;
goto v_reusejp_3275_;
}
v_reusejp_3275_:
{
return v___x_3276_;
}
}
}
else
{
lean_object* v_a_3280_; lean_object* v___x_3282_; uint8_t v_isShared_3283_; uint8_t v_isSharedCheck_3287_; 
lean_dec(v_size_3263_);
lean_dec(v_recursorMap_3262_);
lean_dec_ref(v_noMDataExprs_3258_);
lean_dec_ref(v_visitedConstants_3257_);
lean_dec_ref(v_visitedExprs_3256_);
lean_dec_ref(v_visitedLevels_3255_);
lean_dec_ref(v_visitedNames_3254_);
lean_dec_ref(v_e_3228_);
v_a_3280_ = lean_ctor_get(v___x_3268_, 0);
v_isSharedCheck_3287_ = !lean_is_exclusive(v___x_3268_);
if (v_isSharedCheck_3287_ == 0)
{
v___x_3282_ = v___x_3268_;
v_isShared_3283_ = v_isSharedCheck_3287_;
goto v_resetjp_3281_;
}
else
{
lean_inc(v_a_3280_);
lean_dec(v___x_3268_);
v___x_3282_ = lean_box(0);
v_isShared_3283_ = v_isSharedCheck_3287_;
goto v_resetjp_3281_;
}
v_resetjp_3281_:
{
lean_object* v___x_3285_; 
if (v_isShared_3283_ == 0)
{
v___x_3285_ = v___x_3282_;
goto v_reusejp_3284_;
}
else
{
lean_object* v_reuseFailAlloc_3286_; 
v_reuseFailAlloc_3286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3286_, 0, v_a_3280_);
v___x_3285_ = v_reuseFailAlloc_3286_;
goto v_reusejp_3284_;
}
v_reusejp_3284_:
{
return v___x_3285_;
}
}
}
}
v___jp_3288_:
{
lean_object* v_visitedNames_3291_; lean_object* v_visitedLevels_3292_; lean_object* v_visitedExprs_3293_; lean_object* v_visitedConstants_3294_; lean_object* v_noMDataExprs_3295_; uint8_t v_exportMData_3296_; uint8_t v_exportUnsafe_3297_; uint8_t v_ignoreMissing_3298_; lean_object* v_recursorMap_3299_; 
v_visitedNames_3291_ = lean_ctor_get(v_snd_3290_, 0);
lean_inc_ref(v_visitedNames_3291_);
v_visitedLevels_3292_ = lean_ctor_get(v_snd_3290_, 1);
lean_inc_ref(v_visitedLevels_3292_);
v_visitedExprs_3293_ = lean_ctor_get(v_snd_3290_, 2);
lean_inc_ref(v_visitedExprs_3293_);
v_visitedConstants_3294_ = lean_ctor_get(v_snd_3290_, 3);
lean_inc_ref(v_visitedConstants_3294_);
v_noMDataExprs_3295_ = lean_ctor_get(v_snd_3290_, 4);
lean_inc_ref(v_noMDataExprs_3295_);
v_exportMData_3296_ = lean_ctor_get_uint8(v_snd_3290_, sizeof(void*)*6);
v_exportUnsafe_3297_ = lean_ctor_get_uint8(v_snd_3290_, sizeof(void*)*6 + 1);
v_ignoreMissing_3298_ = lean_ctor_get_uint8(v_snd_3290_, sizeof(void*)*6 + 2);
v_recursorMap_3299_ = lean_ctor_get(v_snd_3290_, 5);
lean_inc(v_recursorMap_3299_);
lean_dec_ref(v_snd_3290_);
v_fst_3253_ = v_fst_3289_;
v_visitedNames_3254_ = v_visitedNames_3291_;
v_visitedLevels_3255_ = v_visitedLevels_3292_;
v_visitedExprs_3256_ = v_visitedExprs_3293_;
v_visitedConstants_3257_ = v_visitedConstants_3294_;
v_noMDataExprs_3258_ = v_noMDataExprs_3295_;
v_exportMData_3259_ = v_exportMData_3296_;
v_exportUnsafe_3260_ = v_exportUnsafe_3297_;
v_ignoreMissing_3261_ = v_ignoreMissing_3298_;
v_recursorMap_3262_ = v_recursorMap_3299_;
goto v___jp_3252_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object* v_e_3852_, lean_object* v_a_3853_, lean_object* v_a_3854_){
_start:
{
uint8_t v_exportMData_3856_; 
v_exportMData_3856_ = lean_ctor_get_uint8(v_a_3854_, sizeof(void*)*6);
if (v_exportMData_3856_ == 0)
{
lean_object* v_visitedNames_3857_; lean_object* v_visitedLevels_3858_; lean_object* v_visitedExprs_3859_; lean_object* v_visitedConstants_3860_; uint8_t v_exportUnsafe_3861_; uint8_t v_ignoreMissing_3862_; lean_object* v_recursorMap_3863_; lean_object* v___x_3865_; uint8_t v_isShared_3866_; uint8_t v_isSharedCheck_3884_; 
v_visitedNames_3857_ = lean_ctor_get(v_a_3854_, 0);
v_visitedLevels_3858_ = lean_ctor_get(v_a_3854_, 1);
v_visitedExprs_3859_ = lean_ctor_get(v_a_3854_, 2);
v_visitedConstants_3860_ = lean_ctor_get(v_a_3854_, 3);
v_exportUnsafe_3861_ = lean_ctor_get_uint8(v_a_3854_, sizeof(void*)*6 + 1);
v_ignoreMissing_3862_ = lean_ctor_get_uint8(v_a_3854_, sizeof(void*)*6 + 2);
v_recursorMap_3863_ = lean_ctor_get(v_a_3854_, 5);
v_isSharedCheck_3884_ = !lean_is_exclusive(v_a_3854_);
if (v_isSharedCheck_3884_ == 0)
{
lean_object* v_unused_3885_; 
v_unused_3885_ = lean_ctor_get(v_a_3854_, 4);
lean_dec(v_unused_3885_);
v___x_3865_ = v_a_3854_;
v_isShared_3866_ = v_isSharedCheck_3884_;
goto v_resetjp_3864_;
}
else
{
lean_inc(v_recursorMap_3863_);
lean_inc(v_visitedConstants_3860_);
lean_inc(v_visitedExprs_3859_);
lean_inc(v_visitedLevels_3858_);
lean_inc(v_visitedNames_3857_);
lean_dec(v_a_3854_);
v___x_3865_ = lean_box(0);
v_isShared_3866_ = v_isSharedCheck_3884_;
goto v_resetjp_3864_;
}
v_resetjp_3864_:
{
lean_object* v___x_3867_; lean_object* v___x_3869_; 
v___x_3867_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_3866_ == 0)
{
lean_ctor_set(v___x_3865_, 4, v___x_3867_);
v___x_3869_ = v___x_3865_;
goto v_reusejp_3868_;
}
else
{
lean_object* v_reuseFailAlloc_3883_; 
v_reuseFailAlloc_3883_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3883_, 0, v_visitedNames_3857_);
lean_ctor_set(v_reuseFailAlloc_3883_, 1, v_visitedLevels_3858_);
lean_ctor_set(v_reuseFailAlloc_3883_, 2, v_visitedExprs_3859_);
lean_ctor_set(v_reuseFailAlloc_3883_, 3, v_visitedConstants_3860_);
lean_ctor_set(v_reuseFailAlloc_3883_, 4, v___x_3867_);
lean_ctor_set(v_reuseFailAlloc_3883_, 5, v_recursorMap_3863_);
lean_ctor_set_uint8(v_reuseFailAlloc_3883_, sizeof(void*)*6, v_exportMData_3856_);
lean_ctor_set_uint8(v_reuseFailAlloc_3883_, sizeof(void*)*6 + 1, v_exportUnsafe_3861_);
lean_ctor_set_uint8(v_reuseFailAlloc_3883_, sizeof(void*)*6 + 2, v_ignoreMissing_3862_);
v___x_3869_ = v_reuseFailAlloc_3883_;
goto v_reusejp_3868_;
}
v_reusejp_3868_:
{
lean_object* v___x_3870_; 
v___x_3870_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_3852_, v_a_3853_, v___x_3869_);
if (lean_obj_tag(v___x_3870_) == 0)
{
lean_object* v_a_3871_; lean_object* v_fst_3872_; lean_object* v_snd_3873_; lean_object* v___x_3874_; 
v_a_3871_ = lean_ctor_get(v___x_3870_, 0);
lean_inc(v_a_3871_);
lean_dec_ref_known(v___x_3870_, 1);
v_fst_3872_ = lean_ctor_get(v_a_3871_, 0);
lean_inc(v_fst_3872_);
v_snd_3873_ = lean_ctor_get(v_a_3871_, 1);
lean_inc(v_snd_3873_);
lean_dec(v_a_3871_);
v___x_3874_ = l_LeanExport_dumpExprAux(v_fst_3872_, v_a_3853_, v_snd_3873_);
return v___x_3874_;
}
else
{
lean_object* v_a_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3882_; 
v_a_3875_ = lean_ctor_get(v___x_3870_, 0);
v_isSharedCheck_3882_ = !lean_is_exclusive(v___x_3870_);
if (v_isSharedCheck_3882_ == 0)
{
v___x_3877_ = v___x_3870_;
v_isShared_3878_ = v_isSharedCheck_3882_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_a_3875_);
lean_dec(v___x_3870_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3882_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v___x_3880_; 
if (v_isShared_3878_ == 0)
{
v___x_3880_ = v___x_3877_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v_a_3875_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
return v___x_3880_;
}
}
}
}
}
}
else
{
lean_object* v___x_3886_; 
v___x_3886_ = l_LeanExport_dumpExprAux(v_e_3852_, v_a_3853_, v_a_3854_);
return v___x_3886_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15(size_t v_sz_3897_, size_t v_i_3898_, lean_object* v_bs_3899_, lean_object* v___y_3900_, lean_object* v___y_3901_){
_start:
{
uint8_t v___x_3903_; 
v___x_3903_ = lean_usize_dec_lt(v_i_3898_, v_sz_3897_);
if (v___x_3903_ == 0)
{
lean_object* v___x_3904_; lean_object* v___x_3905_; 
v___x_3904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3904_, 0, v_bs_3899_);
lean_ctor_set(v___x_3904_, 1, v___y_3901_);
v___x_3905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3905_, 0, v___x_3904_);
return v___x_3905_;
}
else
{
lean_object* v_v_3906_; lean_object* v_toConstantVal_3907_; lean_object* v_numParams_3908_; lean_object* v_numIndices_3909_; lean_object* v_all_3910_; lean_object* v_ctors_3911_; lean_object* v_numNested_3912_; uint8_t v_isRec_3913_; uint8_t v_isUnsafe_3914_; uint8_t v_isReflexive_3915_; uint8_t v_notStructure_3916_; lean_object* v_name_3917_; lean_object* v_levelParams_3918_; lean_object* v_type_3919_; lean_object* v___x_3920_; lean_object* v_bs_x27_3921_; lean_object* v___x_3922_; 
v_v_3906_ = lean_array_uget_borrowed(v_bs_3899_, v_i_3898_);
v_toConstantVal_3907_ = lean_ctor_get(v_v_3906_, 0);
v_numParams_3908_ = lean_ctor_get(v_v_3906_, 1);
lean_inc(v_numParams_3908_);
v_numIndices_3909_ = lean_ctor_get(v_v_3906_, 2);
lean_inc(v_numIndices_3909_);
v_all_3910_ = lean_ctor_get(v_v_3906_, 3);
lean_inc(v_all_3910_);
v_ctors_3911_ = lean_ctor_get(v_v_3906_, 4);
lean_inc(v_ctors_3911_);
v_numNested_3912_ = lean_ctor_get(v_v_3906_, 5);
lean_inc(v_numNested_3912_);
v_isRec_3913_ = lean_ctor_get_uint8(v_v_3906_, sizeof(void*)*6);
v_isUnsafe_3914_ = lean_ctor_get_uint8(v_v_3906_, sizeof(void*)*6 + 1);
v_isReflexive_3915_ = lean_ctor_get_uint8(v_v_3906_, sizeof(void*)*6 + 2);
v_notStructure_3916_ = lean_ctor_get_uint8(v_v_3906_, sizeof(void*)*6 + 3);
v_name_3917_ = lean_ctor_get(v_toConstantVal_3907_, 0);
lean_inc(v_name_3917_);
v_levelParams_3918_ = lean_ctor_get(v_toConstantVal_3907_, 1);
lean_inc(v_levelParams_3918_);
v_type_3919_ = lean_ctor_get(v_toConstantVal_3907_, 2);
lean_inc_ref(v_type_3919_);
v___x_3920_ = lean_unsigned_to_nat(0u);
v_bs_x27_3921_ = lean_array_uset(v_bs_3899_, v_i_3898_, v___x_3920_);
v___x_3922_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_3917_, v___y_3900_, v___y_3901_);
if (lean_obj_tag(v___x_3922_) == 0)
{
lean_object* v_a_3923_; lean_object* v_fst_3924_; lean_object* v_snd_3925_; lean_object* v___x_3927_; uint8_t v_isShared_3928_; uint8_t v_isSharedCheck_4062_; 
v_a_3923_ = lean_ctor_get(v___x_3922_, 0);
lean_inc(v_a_3923_);
lean_dec_ref_known(v___x_3922_, 1);
v_fst_3924_ = lean_ctor_get(v_a_3923_, 0);
v_snd_3925_ = lean_ctor_get(v_a_3923_, 1);
v_isSharedCheck_4062_ = !lean_is_exclusive(v_a_3923_);
if (v_isSharedCheck_4062_ == 0)
{
v___x_3927_ = v_a_3923_;
v_isShared_3928_ = v_isSharedCheck_4062_;
goto v_resetjp_3926_;
}
else
{
lean_inc(v_snd_3925_);
lean_inc(v_fst_3924_);
lean_dec(v_a_3923_);
v___x_3927_ = lean_box(0);
v_isShared_3928_ = v_isSharedCheck_4062_;
goto v_resetjp_3926_;
}
v_resetjp_3926_:
{
lean_object* v___x_3929_; 
v___x_3929_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_3918_, v___y_3900_, v_snd_3925_);
if (lean_obj_tag(v___x_3929_) == 0)
{
lean_object* v_a_3930_; lean_object* v_fst_3931_; lean_object* v_snd_3932_; lean_object* v___x_3934_; uint8_t v_isShared_3935_; uint8_t v_isSharedCheck_4053_; 
v_a_3930_ = lean_ctor_get(v___x_3929_, 0);
lean_inc(v_a_3930_);
lean_dec_ref_known(v___x_3929_, 1);
v_fst_3931_ = lean_ctor_get(v_a_3930_, 0);
v_snd_3932_ = lean_ctor_get(v_a_3930_, 1);
v_isSharedCheck_4053_ = !lean_is_exclusive(v_a_3930_);
if (v_isSharedCheck_4053_ == 0)
{
v___x_3934_ = v_a_3930_;
v_isShared_3935_ = v_isSharedCheck_4053_;
goto v_resetjp_3933_;
}
else
{
lean_inc(v_snd_3932_);
lean_inc(v_fst_3931_);
lean_dec(v_a_3930_);
v___x_3934_ = lean_box(0);
v_isShared_3935_ = v_isSharedCheck_4053_;
goto v_resetjp_3933_;
}
v_resetjp_3933_:
{
lean_object* v___x_3936_; 
v___x_3936_ = l_LeanExport_dumpExpr(v_type_3919_, v___y_3900_, v_snd_3932_);
if (lean_obj_tag(v___x_3936_) == 0)
{
lean_object* v_a_3937_; lean_object* v_fst_3938_; lean_object* v_snd_3939_; lean_object* v___x_3941_; uint8_t v_isShared_3942_; uint8_t v_isSharedCheck_4044_; 
v_a_3937_ = lean_ctor_get(v___x_3936_, 0);
lean_inc(v_a_3937_);
lean_dec_ref_known(v___x_3936_, 1);
v_fst_3938_ = lean_ctor_get(v_a_3937_, 0);
v_snd_3939_ = lean_ctor_get(v_a_3937_, 1);
v_isSharedCheck_4044_ = !lean_is_exclusive(v_a_3937_);
if (v_isSharedCheck_4044_ == 0)
{
v___x_3941_ = v_a_3937_;
v_isShared_3942_ = v_isSharedCheck_4044_;
goto v_resetjp_3940_;
}
else
{
lean_inc(v_snd_3939_);
lean_inc(v_fst_3938_);
lean_dec(v_a_3937_);
v___x_3941_ = lean_box(0);
v_isShared_3942_ = v_isSharedCheck_4044_;
goto v_resetjp_3940_;
}
v_resetjp_3940_:
{
lean_object* v___x_3943_; 
v___x_3943_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3910_, v___y_3900_, v_snd_3939_);
if (lean_obj_tag(v___x_3943_) == 0)
{
lean_object* v_a_3944_; lean_object* v_fst_3945_; lean_object* v_snd_3946_; lean_object* v___x_3948_; uint8_t v_isShared_3949_; uint8_t v_isSharedCheck_4035_; 
v_a_3944_ = lean_ctor_get(v___x_3943_, 0);
lean_inc(v_a_3944_);
lean_dec_ref_known(v___x_3943_, 1);
v_fst_3945_ = lean_ctor_get(v_a_3944_, 0);
v_snd_3946_ = lean_ctor_get(v_a_3944_, 1);
v_isSharedCheck_4035_ = !lean_is_exclusive(v_a_3944_);
if (v_isSharedCheck_4035_ == 0)
{
v___x_3948_ = v_a_3944_;
v_isShared_3949_ = v_isSharedCheck_4035_;
goto v_resetjp_3947_;
}
else
{
lean_inc(v_snd_3946_);
lean_inc(v_fst_3945_);
lean_dec(v_a_3944_);
v___x_3948_ = lean_box(0);
v_isShared_3949_ = v_isSharedCheck_4035_;
goto v_resetjp_3947_;
}
v_resetjp_3947_:
{
lean_object* v___x_3950_; 
v___x_3950_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_ctors_3911_, v___y_3900_, v_snd_3946_);
if (lean_obj_tag(v___x_3950_) == 0)
{
lean_object* v_a_3951_; lean_object* v_fst_3952_; lean_object* v_snd_3953_; lean_object* v___x_3955_; uint8_t v_isShared_3956_; uint8_t v_isSharedCheck_4026_; 
v_a_3951_ = lean_ctor_get(v___x_3950_, 0);
lean_inc(v_a_3951_);
lean_dec_ref_known(v___x_3950_, 1);
v_fst_3952_ = lean_ctor_get(v_a_3951_, 0);
v_snd_3953_ = lean_ctor_get(v_a_3951_, 1);
v_isSharedCheck_4026_ = !lean_is_exclusive(v_a_3951_);
if (v_isSharedCheck_4026_ == 0)
{
v___x_3955_ = v_a_3951_;
v_isShared_3956_ = v_isSharedCheck_4026_;
goto v_resetjp_3954_;
}
else
{
lean_inc(v_snd_3953_);
lean_inc(v_fst_3952_);
lean_dec(v_a_3951_);
v___x_3955_ = lean_box(0);
v_isShared_3956_ = v_isSharedCheck_4026_;
goto v_resetjp_3954_;
}
v_resetjp_3954_:
{
lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; lean_object* v___x_3961_; 
v___x_3957_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_3958_ = l_Lean_JsonNumber_fromNat(v_fst_3924_);
v___x_3959_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3959_, 0, v___x_3958_);
if (v_isShared_3956_ == 0)
{
lean_ctor_set(v___x_3955_, 1, v___x_3959_);
lean_ctor_set(v___x_3955_, 0, v___x_3957_);
v___x_3961_ = v___x_3955_;
goto v_reusejp_3960_;
}
else
{
lean_object* v_reuseFailAlloc_4025_; 
v_reuseFailAlloc_4025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4025_, 0, v___x_3957_);
lean_ctor_set(v_reuseFailAlloc_4025_, 1, v___x_3959_);
v___x_3961_ = v_reuseFailAlloc_4025_;
goto v_reusejp_3960_;
}
v_reusejp_3960_:
{
lean_object* v___x_3962_; lean_object* v___x_3964_; 
v___x_3962_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_3949_ == 0)
{
lean_ctor_set(v___x_3948_, 1, v_fst_3931_);
lean_ctor_set(v___x_3948_, 0, v___x_3962_);
v___x_3964_ = v___x_3948_;
goto v_reusejp_3963_;
}
else
{
lean_object* v_reuseFailAlloc_4024_; 
v_reuseFailAlloc_4024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4024_, 0, v___x_3962_);
lean_ctor_set(v_reuseFailAlloc_4024_, 1, v_fst_3931_);
v___x_3964_ = v_reuseFailAlloc_4024_;
goto v_reusejp_3963_;
}
v_reusejp_3963_:
{
lean_object* v___x_3965_; lean_object* v___x_3966_; lean_object* v___x_3967_; lean_object* v___x_3969_; 
v___x_3965_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_3966_ = l_Lean_JsonNumber_fromNat(v_fst_3938_);
v___x_3967_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3967_, 0, v___x_3966_);
if (v_isShared_3942_ == 0)
{
lean_ctor_set(v___x_3941_, 1, v___x_3967_);
lean_ctor_set(v___x_3941_, 0, v___x_3965_);
v___x_3969_ = v___x_3941_;
goto v_reusejp_3968_;
}
else
{
lean_object* v_reuseFailAlloc_4023_; 
v_reuseFailAlloc_4023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4023_, 0, v___x_3965_);
lean_ctor_set(v_reuseFailAlloc_4023_, 1, v___x_3967_);
v___x_3969_ = v_reuseFailAlloc_4023_;
goto v_reusejp_3968_;
}
v_reusejp_3968_:
{
lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3974_; 
v___x_3970_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5));
v___x_3971_ = l_Lean_JsonNumber_fromNat(v_numParams_3908_);
v___x_3972_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3972_, 0, v___x_3971_);
if (v_isShared_3935_ == 0)
{
lean_ctor_set(v___x_3934_, 1, v___x_3972_);
lean_ctor_set(v___x_3934_, 0, v___x_3970_);
v___x_3974_ = v___x_3934_;
goto v_reusejp_3973_;
}
else
{
lean_object* v_reuseFailAlloc_4022_; 
v_reuseFailAlloc_4022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4022_, 0, v___x_3970_);
lean_ctor_set(v_reuseFailAlloc_4022_, 1, v___x_3972_);
v___x_3974_ = v_reuseFailAlloc_4022_;
goto v_reusejp_3973_;
}
v_reusejp_3973_:
{
lean_object* v___x_3975_; lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3979_; 
v___x_3975_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
v___x_3976_ = l_Lean_JsonNumber_fromNat(v_numIndices_3909_);
v___x_3977_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3977_, 0, v___x_3976_);
if (v_isShared_3928_ == 0)
{
lean_ctor_set(v___x_3927_, 1, v___x_3977_);
lean_ctor_set(v___x_3927_, 0, v___x_3975_);
v___x_3979_ = v___x_3927_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_4021_; 
v_reuseFailAlloc_4021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4021_, 0, v___x_3975_);
lean_ctor_set(v_reuseFailAlloc_4021_, 1, v___x_3977_);
v___x_3979_ = v_reuseFailAlloc_4021_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v___x_3982_; lean_object* v___x_3983_; lean_object* v___x_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; lean_object* v___x_3994_; lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___y_4010_; 
v___x_3980_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3981_, 0, v___x_3980_);
lean_ctor_set(v___x_3981_, 1, v_fst_3945_);
v___x_3982_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__0));
v___x_3983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3983_, 0, v___x_3982_);
lean_ctor_set(v___x_3983_, 1, v_fst_3952_);
v___x_3984_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__1));
v___x_3985_ = l_Lean_JsonNumber_fromNat(v_numNested_3912_);
v___x_3986_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3986_, 0, v___x_3985_);
v___x_3987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3987_, 0, v___x_3984_);
lean_ctor_set(v___x_3987_, 1, v___x_3986_);
v___x_3988_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__2));
v___x_3989_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3989_, 0, v_isRec_3913_);
v___x_3990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3990_, 0, v___x_3988_);
lean_ctor_set(v___x_3990_, 1, v___x_3989_);
v___x_3991_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__3));
v___x_3992_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3992_, 0, v_isReflexive_3915_);
v___x_3993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3993_, 0, v___x_3991_);
lean_ctor_set(v___x_3993_, 1, v___x_3992_);
v___x_3994_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7));
v___x_3995_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3995_, 0, v_isUnsafe_3914_);
v___x_3996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3996_, 0, v___x_3994_);
lean_ctor_set(v___x_3996_, 1, v___x_3995_);
v___x_3997_ = lean_box(0);
v___x_3998_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3998_, 0, v___x_3996_);
lean_ctor_set(v___x_3998_, 1, v___x_3997_);
v___x_3999_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3999_, 0, v___x_3993_);
lean_ctor_set(v___x_3999_, 1, v___x_3998_);
v___x_4000_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4000_, 0, v___x_3990_);
lean_ctor_set(v___x_4000_, 1, v___x_3999_);
v___x_4001_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4001_, 0, v___x_3987_);
lean_ctor_set(v___x_4001_, 1, v___x_4000_);
v___x_4002_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4002_, 0, v___x_3983_);
lean_ctor_set(v___x_4002_, 1, v___x_4001_);
v___x_4003_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4003_, 0, v___x_3981_);
lean_ctor_set(v___x_4003_, 1, v___x_4002_);
v___x_4004_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4004_, 0, v___x_3979_);
lean_ctor_set(v___x_4004_, 1, v___x_4003_);
v___x_4005_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4005_, 0, v___x_3974_);
lean_ctor_set(v___x_4005_, 1, v___x_4004_);
v___x_4006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4006_, 0, v___x_3969_);
lean_ctor_set(v___x_4006_, 1, v___x_4005_);
v___x_4007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4007_, 0, v___x_3964_);
lean_ctor_set(v___x_4007_, 1, v___x_4006_);
v___x_4008_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4008_, 0, v___x_3961_);
lean_ctor_set(v___x_4008_, 1, v___x_4007_);
if (v_notStructure_3916_ == 0)
{
v___y_4010_ = v___x_3997_;
goto v___jp_4009_;
}
else
{
lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; 
v___x_4017_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__4));
v___x_4018_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4018_, 0, v___x_3903_);
v___x_4019_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4019_, 0, v___x_4017_);
lean_ctor_set(v___x_4019_, 1, v___x_4018_);
v___x_4020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4020_, 0, v___x_4019_);
lean_ctor_set(v___x_4020_, 1, v___x_3997_);
v___y_4010_ = v___x_4020_;
goto v___jp_4009_;
}
v___jp_4009_:
{
lean_object* v___x_4011_; lean_object* v___x_4012_; size_t v___x_4013_; size_t v___x_4014_; lean_object* v___x_4015_; 
v___x_4011_ = l_List_appendTR___redArg(v___x_4008_, v___y_4010_);
v___x_4012_ = l_Lean_Json_mkObj(v___x_4011_);
lean_dec(v___x_4011_);
v___x_4013_ = ((size_t)1ULL);
v___x_4014_ = lean_usize_add(v_i_3898_, v___x_4013_);
v___x_4015_ = lean_array_uset(v_bs_x27_3921_, v_i_3898_, v___x_4012_);
v_i_3898_ = v___x_4014_;
v_bs_3899_ = v___x_4015_;
v___y_3901_ = v_snd_3953_;
goto _start;
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_4027_; lean_object* v___x_4029_; uint8_t v_isShared_4030_; uint8_t v_isSharedCheck_4034_; 
lean_del_object(v___x_3948_);
lean_dec(v_fst_3945_);
lean_del_object(v___x_3941_);
lean_dec(v_fst_3938_);
lean_del_object(v___x_3934_);
lean_dec(v_fst_3931_);
lean_del_object(v___x_3927_);
lean_dec(v_fst_3924_);
lean_dec_ref(v_bs_x27_3921_);
lean_dec(v_numNested_3912_);
lean_dec(v_numIndices_3909_);
lean_dec(v_numParams_3908_);
v_a_4027_ = lean_ctor_get(v___x_3950_, 0);
v_isSharedCheck_4034_ = !lean_is_exclusive(v___x_3950_);
if (v_isSharedCheck_4034_ == 0)
{
v___x_4029_ = v___x_3950_;
v_isShared_4030_ = v_isSharedCheck_4034_;
goto v_resetjp_4028_;
}
else
{
lean_inc(v_a_4027_);
lean_dec(v___x_3950_);
v___x_4029_ = lean_box(0);
v_isShared_4030_ = v_isSharedCheck_4034_;
goto v_resetjp_4028_;
}
v_resetjp_4028_:
{
lean_object* v___x_4032_; 
if (v_isShared_4030_ == 0)
{
v___x_4032_ = v___x_4029_;
goto v_reusejp_4031_;
}
else
{
lean_object* v_reuseFailAlloc_4033_; 
v_reuseFailAlloc_4033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4033_, 0, v_a_4027_);
v___x_4032_ = v_reuseFailAlloc_4033_;
goto v_reusejp_4031_;
}
v_reusejp_4031_:
{
return v___x_4032_;
}
}
}
}
}
else
{
lean_object* v_a_4036_; lean_object* v___x_4038_; uint8_t v_isShared_4039_; uint8_t v_isSharedCheck_4043_; 
lean_del_object(v___x_3941_);
lean_dec(v_fst_3938_);
lean_del_object(v___x_3934_);
lean_dec(v_fst_3931_);
lean_del_object(v___x_3927_);
lean_dec(v_fst_3924_);
lean_dec_ref(v_bs_x27_3921_);
lean_dec(v_numNested_3912_);
lean_dec(v_ctors_3911_);
lean_dec(v_numIndices_3909_);
lean_dec(v_numParams_3908_);
v_a_4036_ = lean_ctor_get(v___x_3943_, 0);
v_isSharedCheck_4043_ = !lean_is_exclusive(v___x_3943_);
if (v_isSharedCheck_4043_ == 0)
{
v___x_4038_ = v___x_3943_;
v_isShared_4039_ = v_isSharedCheck_4043_;
goto v_resetjp_4037_;
}
else
{
lean_inc(v_a_4036_);
lean_dec(v___x_3943_);
v___x_4038_ = lean_box(0);
v_isShared_4039_ = v_isSharedCheck_4043_;
goto v_resetjp_4037_;
}
v_resetjp_4037_:
{
lean_object* v___x_4041_; 
if (v_isShared_4039_ == 0)
{
v___x_4041_ = v___x_4038_;
goto v_reusejp_4040_;
}
else
{
lean_object* v_reuseFailAlloc_4042_; 
v_reuseFailAlloc_4042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4042_, 0, v_a_4036_);
v___x_4041_ = v_reuseFailAlloc_4042_;
goto v_reusejp_4040_;
}
v_reusejp_4040_:
{
return v___x_4041_;
}
}
}
}
}
else
{
lean_object* v_a_4045_; lean_object* v___x_4047_; uint8_t v_isShared_4048_; uint8_t v_isSharedCheck_4052_; 
lean_del_object(v___x_3934_);
lean_dec(v_fst_3931_);
lean_del_object(v___x_3927_);
lean_dec(v_fst_3924_);
lean_dec_ref(v_bs_x27_3921_);
lean_dec(v_numNested_3912_);
lean_dec(v_ctors_3911_);
lean_dec(v_all_3910_);
lean_dec(v_numIndices_3909_);
lean_dec(v_numParams_3908_);
v_a_4045_ = lean_ctor_get(v___x_3936_, 0);
v_isSharedCheck_4052_ = !lean_is_exclusive(v___x_3936_);
if (v_isSharedCheck_4052_ == 0)
{
v___x_4047_ = v___x_3936_;
v_isShared_4048_ = v_isSharedCheck_4052_;
goto v_resetjp_4046_;
}
else
{
lean_inc(v_a_4045_);
lean_dec(v___x_3936_);
v___x_4047_ = lean_box(0);
v_isShared_4048_ = v_isSharedCheck_4052_;
goto v_resetjp_4046_;
}
v_resetjp_4046_:
{
lean_object* v___x_4050_; 
if (v_isShared_4048_ == 0)
{
v___x_4050_ = v___x_4047_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4051_; 
v_reuseFailAlloc_4051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4051_, 0, v_a_4045_);
v___x_4050_ = v_reuseFailAlloc_4051_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
return v___x_4050_;
}
}
}
}
}
else
{
lean_object* v_a_4054_; lean_object* v___x_4056_; uint8_t v_isShared_4057_; uint8_t v_isSharedCheck_4061_; 
lean_del_object(v___x_3927_);
lean_dec(v_fst_3924_);
lean_dec_ref(v_bs_x27_3921_);
lean_dec_ref(v_type_3919_);
lean_dec(v_numNested_3912_);
lean_dec(v_ctors_3911_);
lean_dec(v_all_3910_);
lean_dec(v_numIndices_3909_);
lean_dec(v_numParams_3908_);
v_a_4054_ = lean_ctor_get(v___x_3929_, 0);
v_isSharedCheck_4061_ = !lean_is_exclusive(v___x_3929_);
if (v_isSharedCheck_4061_ == 0)
{
v___x_4056_ = v___x_3929_;
v_isShared_4057_ = v_isSharedCheck_4061_;
goto v_resetjp_4055_;
}
else
{
lean_inc(v_a_4054_);
lean_dec(v___x_3929_);
v___x_4056_ = lean_box(0);
v_isShared_4057_ = v_isSharedCheck_4061_;
goto v_resetjp_4055_;
}
v_resetjp_4055_:
{
lean_object* v___x_4059_; 
if (v_isShared_4057_ == 0)
{
v___x_4059_ = v___x_4056_;
goto v_reusejp_4058_;
}
else
{
lean_object* v_reuseFailAlloc_4060_; 
v_reuseFailAlloc_4060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4060_, 0, v_a_4054_);
v___x_4059_ = v_reuseFailAlloc_4060_;
goto v_reusejp_4058_;
}
v_reusejp_4058_:
{
return v___x_4059_;
}
}
}
}
}
else
{
lean_object* v_a_4063_; lean_object* v___x_4065_; uint8_t v_isShared_4066_; uint8_t v_isSharedCheck_4070_; 
lean_dec_ref(v_bs_x27_3921_);
lean_dec_ref(v_type_3919_);
lean_dec(v_levelParams_3918_);
lean_dec(v_numNested_3912_);
lean_dec(v_ctors_3911_);
lean_dec(v_all_3910_);
lean_dec(v_numIndices_3909_);
lean_dec(v_numParams_3908_);
v_a_4063_ = lean_ctor_get(v___x_3922_, 0);
v_isSharedCheck_4070_ = !lean_is_exclusive(v___x_3922_);
if (v_isSharedCheck_4070_ == 0)
{
v___x_4065_ = v___x_3922_;
v_isShared_4066_ = v_isSharedCheck_4070_;
goto v_resetjp_4064_;
}
else
{
lean_inc(v_a_4063_);
lean_dec(v___x_3922_);
v___x_4065_ = lean_box(0);
v_isShared_4066_ = v_isSharedCheck_4070_;
goto v_resetjp_4064_;
}
v_resetjp_4064_:
{
lean_object* v___x_4068_; 
if (v_isShared_4066_ == 0)
{
v___x_4068_ = v___x_4065_;
goto v_reusejp_4067_;
}
else
{
lean_object* v_reuseFailAlloc_4069_; 
v_reuseFailAlloc_4069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4069_, 0, v_a_4063_);
v___x_4068_ = v_reuseFailAlloc_4069_;
goto v_reusejp_4067_;
}
v_reusejp_4067_:
{
return v___x_4068_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(size_t v_sz_4074_, size_t v_i_4075_, lean_object* v_bs_4076_, lean_object* v___y_4077_, lean_object* v___y_4078_){
_start:
{
uint8_t v___x_4080_; 
v___x_4080_ = lean_usize_dec_lt(v_i_4075_, v_sz_4074_);
if (v___x_4080_ == 0)
{
lean_object* v___x_4081_; lean_object* v___x_4082_; 
v___x_4081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4081_, 0, v_bs_4076_);
lean_ctor_set(v___x_4081_, 1, v___y_4078_);
v___x_4082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4082_, 0, v___x_4081_);
return v___x_4082_;
}
else
{
lean_object* v_v_4083_; lean_object* v_toConstantVal_4084_; lean_object* v_induct_4085_; lean_object* v_cidx_4086_; lean_object* v_numParams_4087_; lean_object* v_numFields_4088_; uint8_t v_isUnsafe_4089_; lean_object* v_name_4090_; lean_object* v_levelParams_4091_; lean_object* v_type_4092_; lean_object* v___x_4093_; lean_object* v_bs_x27_4094_; lean_object* v___x_4095_; 
v_v_4083_ = lean_array_uget_borrowed(v_bs_4076_, v_i_4075_);
v_toConstantVal_4084_ = lean_ctor_get(v_v_4083_, 0);
v_induct_4085_ = lean_ctor_get(v_v_4083_, 1);
lean_inc(v_induct_4085_);
v_cidx_4086_ = lean_ctor_get(v_v_4083_, 2);
lean_inc(v_cidx_4086_);
v_numParams_4087_ = lean_ctor_get(v_v_4083_, 3);
lean_inc(v_numParams_4087_);
v_numFields_4088_ = lean_ctor_get(v_v_4083_, 4);
lean_inc(v_numFields_4088_);
v_isUnsafe_4089_ = lean_ctor_get_uint8(v_v_4083_, sizeof(void*)*5);
v_name_4090_ = lean_ctor_get(v_toConstantVal_4084_, 0);
lean_inc(v_name_4090_);
v_levelParams_4091_ = lean_ctor_get(v_toConstantVal_4084_, 1);
lean_inc(v_levelParams_4091_);
v_type_4092_ = lean_ctor_get(v_toConstantVal_4084_, 2);
lean_inc_ref(v_type_4092_);
v___x_4093_ = lean_unsigned_to_nat(0u);
v_bs_x27_4094_ = lean_array_uset(v_bs_4076_, v_i_4075_, v___x_4093_);
v___x_4095_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4090_, v___y_4077_, v___y_4078_);
if (lean_obj_tag(v___x_4095_) == 0)
{
lean_object* v_a_4096_; lean_object* v_fst_4097_; lean_object* v_snd_4098_; lean_object* v___x_4100_; uint8_t v_isShared_4101_; uint8_t v_isSharedCheck_4201_; 
v_a_4096_ = lean_ctor_get(v___x_4095_, 0);
lean_inc(v_a_4096_);
lean_dec_ref_known(v___x_4095_, 1);
v_fst_4097_ = lean_ctor_get(v_a_4096_, 0);
v_snd_4098_ = lean_ctor_get(v_a_4096_, 1);
v_isSharedCheck_4201_ = !lean_is_exclusive(v_a_4096_);
if (v_isSharedCheck_4201_ == 0)
{
v___x_4100_ = v_a_4096_;
v_isShared_4101_ = v_isSharedCheck_4201_;
goto v_resetjp_4099_;
}
else
{
lean_inc(v_snd_4098_);
lean_inc(v_fst_4097_);
lean_dec(v_a_4096_);
v___x_4100_ = lean_box(0);
v_isShared_4101_ = v_isSharedCheck_4201_;
goto v_resetjp_4099_;
}
v_resetjp_4099_:
{
lean_object* v___x_4102_; 
v___x_4102_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4091_, v___y_4077_, v_snd_4098_);
if (lean_obj_tag(v___x_4102_) == 0)
{
lean_object* v_a_4103_; lean_object* v_fst_4104_; lean_object* v_snd_4105_; lean_object* v___x_4107_; uint8_t v_isShared_4108_; uint8_t v_isSharedCheck_4192_; 
v_a_4103_ = lean_ctor_get(v___x_4102_, 0);
lean_inc(v_a_4103_);
lean_dec_ref_known(v___x_4102_, 1);
v_fst_4104_ = lean_ctor_get(v_a_4103_, 0);
v_snd_4105_ = lean_ctor_get(v_a_4103_, 1);
v_isSharedCheck_4192_ = !lean_is_exclusive(v_a_4103_);
if (v_isSharedCheck_4192_ == 0)
{
v___x_4107_ = v_a_4103_;
v_isShared_4108_ = v_isSharedCheck_4192_;
goto v_resetjp_4106_;
}
else
{
lean_inc(v_snd_4105_);
lean_inc(v_fst_4104_);
lean_dec(v_a_4103_);
v___x_4107_ = lean_box(0);
v_isShared_4108_ = v_isSharedCheck_4192_;
goto v_resetjp_4106_;
}
v_resetjp_4106_:
{
lean_object* v___x_4109_; 
v___x_4109_ = l_LeanExport_dumpExpr(v_type_4092_, v___y_4077_, v_snd_4105_);
if (lean_obj_tag(v___x_4109_) == 0)
{
lean_object* v_a_4110_; lean_object* v_fst_4111_; lean_object* v_snd_4112_; lean_object* v___x_4114_; uint8_t v_isShared_4115_; uint8_t v_isSharedCheck_4183_; 
v_a_4110_ = lean_ctor_get(v___x_4109_, 0);
lean_inc(v_a_4110_);
lean_dec_ref_known(v___x_4109_, 1);
v_fst_4111_ = lean_ctor_get(v_a_4110_, 0);
v_snd_4112_ = lean_ctor_get(v_a_4110_, 1);
v_isSharedCheck_4183_ = !lean_is_exclusive(v_a_4110_);
if (v_isSharedCheck_4183_ == 0)
{
v___x_4114_ = v_a_4110_;
v_isShared_4115_ = v_isSharedCheck_4183_;
goto v_resetjp_4113_;
}
else
{
lean_inc(v_snd_4112_);
lean_inc(v_fst_4111_);
lean_dec(v_a_4110_);
v___x_4114_ = lean_box(0);
v_isShared_4115_ = v_isSharedCheck_4183_;
goto v_resetjp_4113_;
}
v_resetjp_4113_:
{
lean_object* v___x_4116_; 
v___x_4116_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_induct_4085_, v___y_4077_, v_snd_4112_);
if (lean_obj_tag(v___x_4116_) == 0)
{
lean_object* v_a_4117_; lean_object* v_fst_4118_; lean_object* v_snd_4119_; lean_object* v___x_4121_; uint8_t v_isShared_4122_; uint8_t v_isSharedCheck_4174_; 
v_a_4117_ = lean_ctor_get(v___x_4116_, 0);
lean_inc(v_a_4117_);
lean_dec_ref_known(v___x_4116_, 1);
v_fst_4118_ = lean_ctor_get(v_a_4117_, 0);
v_snd_4119_ = lean_ctor_get(v_a_4117_, 1);
v_isSharedCheck_4174_ = !lean_is_exclusive(v_a_4117_);
if (v_isSharedCheck_4174_ == 0)
{
v___x_4121_ = v_a_4117_;
v_isShared_4122_ = v_isSharedCheck_4174_;
goto v_resetjp_4120_;
}
else
{
lean_inc(v_snd_4119_);
lean_inc(v_fst_4118_);
lean_dec(v_a_4117_);
v___x_4121_ = lean_box(0);
v_isShared_4122_ = v_isSharedCheck_4174_;
goto v_resetjp_4120_;
}
v_resetjp_4120_:
{
lean_object* v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4127_; 
v___x_4123_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_4124_ = l_Lean_JsonNumber_fromNat(v_fst_4097_);
v___x_4125_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4125_, 0, v___x_4124_);
if (v_isShared_4122_ == 0)
{
lean_ctor_set(v___x_4121_, 1, v___x_4125_);
lean_ctor_set(v___x_4121_, 0, v___x_4123_);
v___x_4127_ = v___x_4121_;
goto v_reusejp_4126_;
}
else
{
lean_object* v_reuseFailAlloc_4173_; 
v_reuseFailAlloc_4173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4173_, 0, v___x_4123_);
lean_ctor_set(v_reuseFailAlloc_4173_, 1, v___x_4125_);
v___x_4127_ = v_reuseFailAlloc_4173_;
goto v_reusejp_4126_;
}
v_reusejp_4126_:
{
lean_object* v___x_4128_; lean_object* v___x_4130_; 
v___x_4128_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_4115_ == 0)
{
lean_ctor_set(v___x_4114_, 1, v_fst_4104_);
lean_ctor_set(v___x_4114_, 0, v___x_4128_);
v___x_4130_ = v___x_4114_;
goto v_reusejp_4129_;
}
else
{
lean_object* v_reuseFailAlloc_4172_; 
v_reuseFailAlloc_4172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4172_, 0, v___x_4128_);
lean_ctor_set(v_reuseFailAlloc_4172_, 1, v_fst_4104_);
v___x_4130_ = v_reuseFailAlloc_4172_;
goto v_reusejp_4129_;
}
v_reusejp_4129_:
{
lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v___x_4135_; 
v___x_4131_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_4132_ = l_Lean_JsonNumber_fromNat(v_fst_4111_);
v___x_4133_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4133_, 0, v___x_4132_);
if (v_isShared_4108_ == 0)
{
lean_ctor_set(v___x_4107_, 1, v___x_4133_);
lean_ctor_set(v___x_4107_, 0, v___x_4131_);
v___x_4135_ = v___x_4107_;
goto v_reusejp_4134_;
}
else
{
lean_object* v_reuseFailAlloc_4171_; 
v_reuseFailAlloc_4171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4171_, 0, v___x_4131_);
lean_ctor_set(v_reuseFailAlloc_4171_, 1, v___x_4133_);
v___x_4135_ = v_reuseFailAlloc_4171_;
goto v_reusejp_4134_;
}
v_reusejp_4134_:
{
lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4140_; 
v___x_4136_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3));
v___x_4137_ = l_Lean_JsonNumber_fromNat(v_fst_4118_);
v___x_4138_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4138_, 0, v___x_4137_);
if (v_isShared_4101_ == 0)
{
lean_ctor_set(v___x_4100_, 1, v___x_4138_);
lean_ctor_set(v___x_4100_, 0, v___x_4136_);
v___x_4140_ = v___x_4100_;
goto v_reusejp_4139_;
}
else
{
lean_object* v_reuseFailAlloc_4170_; 
v_reuseFailAlloc_4170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4170_, 0, v___x_4136_);
lean_ctor_set(v_reuseFailAlloc_4170_, 1, v___x_4138_);
v___x_4140_ = v_reuseFailAlloc_4170_;
goto v_reusejp_4139_;
}
v_reusejp_4139_:
{
lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4144_; lean_object* v___x_4145_; lean_object* v___x_4146_; lean_object* v___x_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; size_t v___x_4166_; size_t v___x_4167_; lean_object* v___x_4168_; 
v___x_4141_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4));
v___x_4142_ = l_Lean_JsonNumber_fromNat(v_cidx_4086_);
v___x_4143_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4143_, 0, v___x_4142_);
v___x_4144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4144_, 0, v___x_4141_);
lean_ctor_set(v___x_4144_, 1, v___x_4143_);
v___x_4145_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5));
v___x_4146_ = l_Lean_JsonNumber_fromNat(v_numParams_4087_);
v___x_4147_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4147_, 0, v___x_4146_);
v___x_4148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4148_, 0, v___x_4145_);
lean_ctor_set(v___x_4148_, 1, v___x_4147_);
v___x_4149_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__6));
v___x_4150_ = l_Lean_JsonNumber_fromNat(v_numFields_4088_);
v___x_4151_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4151_, 0, v___x_4150_);
v___x_4152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4152_, 0, v___x_4149_);
lean_ctor_set(v___x_4152_, 1, v___x_4151_);
v___x_4153_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7));
v___x_4154_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4154_, 0, v_isUnsafe_4089_);
v___x_4155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4155_, 0, v___x_4153_);
lean_ctor_set(v___x_4155_, 1, v___x_4154_);
v___x_4156_ = lean_box(0);
v___x_4157_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4157_, 0, v___x_4155_);
lean_ctor_set(v___x_4157_, 1, v___x_4156_);
v___x_4158_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4158_, 0, v___x_4152_);
lean_ctor_set(v___x_4158_, 1, v___x_4157_);
v___x_4159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4159_, 0, v___x_4148_);
lean_ctor_set(v___x_4159_, 1, v___x_4158_);
v___x_4160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4160_, 0, v___x_4144_);
lean_ctor_set(v___x_4160_, 1, v___x_4159_);
v___x_4161_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4161_, 0, v___x_4140_);
lean_ctor_set(v___x_4161_, 1, v___x_4160_);
v___x_4162_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4162_, 0, v___x_4135_);
lean_ctor_set(v___x_4162_, 1, v___x_4161_);
v___x_4163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4163_, 0, v___x_4130_);
lean_ctor_set(v___x_4163_, 1, v___x_4162_);
v___x_4164_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4164_, 0, v___x_4127_);
lean_ctor_set(v___x_4164_, 1, v___x_4163_);
v___x_4165_ = l_Lean_Json_mkObj(v___x_4164_);
lean_dec_ref_known(v___x_4164_, 2);
v___x_4166_ = ((size_t)1ULL);
v___x_4167_ = lean_usize_add(v_i_4075_, v___x_4166_);
v___x_4168_ = lean_array_uset(v_bs_x27_4094_, v_i_4075_, v___x_4165_);
v_i_4075_ = v___x_4167_;
v_bs_4076_ = v___x_4168_;
v___y_4078_ = v_snd_4119_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4175_; lean_object* v___x_4177_; uint8_t v_isShared_4178_; uint8_t v_isSharedCheck_4182_; 
lean_del_object(v___x_4114_);
lean_dec(v_fst_4111_);
lean_del_object(v___x_4107_);
lean_dec(v_fst_4104_);
lean_del_object(v___x_4100_);
lean_dec(v_fst_4097_);
lean_dec_ref(v_bs_x27_4094_);
lean_dec(v_numFields_4088_);
lean_dec(v_numParams_4087_);
lean_dec(v_cidx_4086_);
v_a_4175_ = lean_ctor_get(v___x_4116_, 0);
v_isSharedCheck_4182_ = !lean_is_exclusive(v___x_4116_);
if (v_isSharedCheck_4182_ == 0)
{
v___x_4177_ = v___x_4116_;
v_isShared_4178_ = v_isSharedCheck_4182_;
goto v_resetjp_4176_;
}
else
{
lean_inc(v_a_4175_);
lean_dec(v___x_4116_);
v___x_4177_ = lean_box(0);
v_isShared_4178_ = v_isSharedCheck_4182_;
goto v_resetjp_4176_;
}
v_resetjp_4176_:
{
lean_object* v___x_4180_; 
if (v_isShared_4178_ == 0)
{
v___x_4180_ = v___x_4177_;
goto v_reusejp_4179_;
}
else
{
lean_object* v_reuseFailAlloc_4181_; 
v_reuseFailAlloc_4181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4181_, 0, v_a_4175_);
v___x_4180_ = v_reuseFailAlloc_4181_;
goto v_reusejp_4179_;
}
v_reusejp_4179_:
{
return v___x_4180_;
}
}
}
}
}
else
{
lean_object* v_a_4184_; lean_object* v___x_4186_; uint8_t v_isShared_4187_; uint8_t v_isSharedCheck_4191_; 
lean_del_object(v___x_4107_);
lean_dec(v_fst_4104_);
lean_del_object(v___x_4100_);
lean_dec(v_fst_4097_);
lean_dec_ref(v_bs_x27_4094_);
lean_dec(v_numFields_4088_);
lean_dec(v_numParams_4087_);
lean_dec(v_cidx_4086_);
lean_dec(v_induct_4085_);
v_a_4184_ = lean_ctor_get(v___x_4109_, 0);
v_isSharedCheck_4191_ = !lean_is_exclusive(v___x_4109_);
if (v_isSharedCheck_4191_ == 0)
{
v___x_4186_ = v___x_4109_;
v_isShared_4187_ = v_isSharedCheck_4191_;
goto v_resetjp_4185_;
}
else
{
lean_inc(v_a_4184_);
lean_dec(v___x_4109_);
v___x_4186_ = lean_box(0);
v_isShared_4187_ = v_isSharedCheck_4191_;
goto v_resetjp_4185_;
}
v_resetjp_4185_:
{
lean_object* v___x_4189_; 
if (v_isShared_4187_ == 0)
{
v___x_4189_ = v___x_4186_;
goto v_reusejp_4188_;
}
else
{
lean_object* v_reuseFailAlloc_4190_; 
v_reuseFailAlloc_4190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4190_, 0, v_a_4184_);
v___x_4189_ = v_reuseFailAlloc_4190_;
goto v_reusejp_4188_;
}
v_reusejp_4188_:
{
return v___x_4189_;
}
}
}
}
}
else
{
lean_object* v_a_4193_; lean_object* v___x_4195_; uint8_t v_isShared_4196_; uint8_t v_isSharedCheck_4200_; 
lean_del_object(v___x_4100_);
lean_dec(v_fst_4097_);
lean_dec_ref(v_bs_x27_4094_);
lean_dec_ref(v_type_4092_);
lean_dec(v_numFields_4088_);
lean_dec(v_numParams_4087_);
lean_dec(v_cidx_4086_);
lean_dec(v_induct_4085_);
v_a_4193_ = lean_ctor_get(v___x_4102_, 0);
v_isSharedCheck_4200_ = !lean_is_exclusive(v___x_4102_);
if (v_isSharedCheck_4200_ == 0)
{
v___x_4195_ = v___x_4102_;
v_isShared_4196_ = v_isSharedCheck_4200_;
goto v_resetjp_4194_;
}
else
{
lean_inc(v_a_4193_);
lean_dec(v___x_4102_);
v___x_4195_ = lean_box(0);
v_isShared_4196_ = v_isSharedCheck_4200_;
goto v_resetjp_4194_;
}
v_resetjp_4194_:
{
lean_object* v___x_4198_; 
if (v_isShared_4196_ == 0)
{
v___x_4198_ = v___x_4195_;
goto v_reusejp_4197_;
}
else
{
lean_object* v_reuseFailAlloc_4199_; 
v_reuseFailAlloc_4199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4199_, 0, v_a_4193_);
v___x_4198_ = v_reuseFailAlloc_4199_;
goto v_reusejp_4197_;
}
v_reusejp_4197_:
{
return v___x_4198_;
}
}
}
}
}
else
{
lean_object* v_a_4202_; lean_object* v___x_4204_; uint8_t v_isShared_4205_; uint8_t v_isSharedCheck_4209_; 
lean_dec_ref(v_bs_x27_4094_);
lean_dec_ref(v_type_4092_);
lean_dec(v_levelParams_4091_);
lean_dec(v_numFields_4088_);
lean_dec(v_numParams_4087_);
lean_dec(v_cidx_4086_);
lean_dec(v_induct_4085_);
v_a_4202_ = lean_ctor_get(v___x_4095_, 0);
v_isSharedCheck_4209_ = !lean_is_exclusive(v___x_4095_);
if (v_isSharedCheck_4209_ == 0)
{
v___x_4204_ = v___x_4095_;
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
else
{
lean_inc(v_a_4202_);
lean_dec(v___x_4095_);
v___x_4204_ = lean_box(0);
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
v_resetjp_4203_:
{
lean_object* v___x_4207_; 
if (v_isShared_4205_ == 0)
{
v___x_4207_ = v___x_4204_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v_a_4202_);
v___x_4207_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
return v___x_4207_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object* v_rule_4213_, lean_object* v_a_4214_, lean_object* v_a_4215_){
_start:
{
lean_object* v_ctor_4217_; lean_object* v_nfields_4218_; lean_object* v_rhs_4219_; lean_object* v___x_4220_; 
v_ctor_4217_ = lean_ctor_get(v_rule_4213_, 0);
lean_inc(v_ctor_4217_);
v_nfields_4218_ = lean_ctor_get(v_rule_4213_, 1);
lean_inc(v_nfields_4218_);
v_rhs_4219_ = lean_ctor_get(v_rule_4213_, 2);
lean_inc_ref(v_rhs_4219_);
lean_dec_ref(v_rule_4213_);
v___x_4220_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_ctor_4217_, v_a_4214_, v_a_4215_);
if (lean_obj_tag(v___x_4220_) == 0)
{
lean_object* v_a_4221_; lean_object* v_fst_4222_; lean_object* v_snd_4223_; lean_object* v___x_4225_; uint8_t v_isShared_4226_; uint8_t v_isSharedCheck_4272_; 
v_a_4221_ = lean_ctor_get(v___x_4220_, 0);
lean_inc(v_a_4221_);
lean_dec_ref_known(v___x_4220_, 1);
v_fst_4222_ = lean_ctor_get(v_a_4221_, 0);
v_snd_4223_ = lean_ctor_get(v_a_4221_, 1);
v_isSharedCheck_4272_ = !lean_is_exclusive(v_a_4221_);
if (v_isSharedCheck_4272_ == 0)
{
v___x_4225_ = v_a_4221_;
v_isShared_4226_ = v_isSharedCheck_4272_;
goto v_resetjp_4224_;
}
else
{
lean_inc(v_snd_4223_);
lean_inc(v_fst_4222_);
lean_dec(v_a_4221_);
v___x_4225_ = lean_box(0);
v_isShared_4226_ = v_isSharedCheck_4272_;
goto v_resetjp_4224_;
}
v_resetjp_4224_:
{
lean_object* v___x_4227_; 
v___x_4227_ = l_LeanExport_dumpExpr(v_rhs_4219_, v_a_4214_, v_snd_4223_);
if (lean_obj_tag(v___x_4227_) == 0)
{
lean_object* v_a_4228_; lean_object* v___x_4230_; uint8_t v_isShared_4231_; uint8_t v_isSharedCheck_4263_; 
v_a_4228_ = lean_ctor_get(v___x_4227_, 0);
v_isSharedCheck_4263_ = !lean_is_exclusive(v___x_4227_);
if (v_isSharedCheck_4263_ == 0)
{
v___x_4230_ = v___x_4227_;
v_isShared_4231_ = v_isSharedCheck_4263_;
goto v_resetjp_4229_;
}
else
{
lean_inc(v_a_4228_);
lean_dec(v___x_4227_);
v___x_4230_ = lean_box(0);
v_isShared_4231_ = v_isSharedCheck_4263_;
goto v_resetjp_4229_;
}
v_resetjp_4229_:
{
lean_object* v_fst_4232_; lean_object* v_snd_4233_; lean_object* v___x_4235_; uint8_t v_isShared_4236_; uint8_t v_isSharedCheck_4262_; 
v_fst_4232_ = lean_ctor_get(v_a_4228_, 0);
v_snd_4233_ = lean_ctor_get(v_a_4228_, 1);
v_isSharedCheck_4262_ = !lean_is_exclusive(v_a_4228_);
if (v_isSharedCheck_4262_ == 0)
{
v___x_4235_ = v_a_4228_;
v_isShared_4236_ = v_isSharedCheck_4262_;
goto v_resetjp_4234_;
}
else
{
lean_inc(v_snd_4233_);
lean_inc(v_fst_4232_);
lean_dec(v_a_4228_);
v___x_4235_ = lean_box(0);
v_isShared_4236_ = v_isSharedCheck_4262_;
goto v_resetjp_4234_;
}
v_resetjp_4234_:
{
lean_object* v___x_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; lean_object* v___x_4241_; 
v___x_4237_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0));
v___x_4238_ = l_Lean_JsonNumber_fromNat(v_fst_4222_);
v___x_4239_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4239_, 0, v___x_4238_);
if (v_isShared_4236_ == 0)
{
lean_ctor_set(v___x_4235_, 1, v___x_4239_);
lean_ctor_set(v___x_4235_, 0, v___x_4237_);
v___x_4241_ = v___x_4235_;
goto v_reusejp_4240_;
}
else
{
lean_object* v_reuseFailAlloc_4261_; 
v_reuseFailAlloc_4261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4261_, 0, v___x_4237_);
lean_ctor_set(v_reuseFailAlloc_4261_, 1, v___x_4239_);
v___x_4241_ = v_reuseFailAlloc_4261_;
goto v_reusejp_4240_;
}
v_reusejp_4240_:
{
lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; lean_object* v___x_4246_; 
v___x_4242_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1));
v___x_4243_ = l_Lean_JsonNumber_fromNat(v_nfields_4218_);
v___x_4244_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4244_, 0, v___x_4243_);
if (v_isShared_4226_ == 0)
{
lean_ctor_set(v___x_4225_, 1, v___x_4244_);
lean_ctor_set(v___x_4225_, 0, v___x_4242_);
v___x_4246_ = v___x_4225_;
goto v_reusejp_4245_;
}
else
{
lean_object* v_reuseFailAlloc_4260_; 
v_reuseFailAlloc_4260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4260_, 0, v___x_4242_);
lean_ctor_set(v_reuseFailAlloc_4260_, 1, v___x_4244_);
v___x_4246_ = v_reuseFailAlloc_4260_;
goto v_reusejp_4245_;
}
v_reusejp_4245_:
{
lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v___x_4252_; lean_object* v___x_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4258_; 
v___x_4247_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__2));
v___x_4248_ = l_Lean_JsonNumber_fromNat(v_fst_4232_);
v___x_4249_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4249_, 0, v___x_4248_);
v___x_4250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4250_, 0, v___x_4247_);
lean_ctor_set(v___x_4250_, 1, v___x_4249_);
v___x_4251_ = lean_box(0);
v___x_4252_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4252_, 0, v___x_4250_);
lean_ctor_set(v___x_4252_, 1, v___x_4251_);
v___x_4253_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4253_, 0, v___x_4246_);
lean_ctor_set(v___x_4253_, 1, v___x_4252_);
v___x_4254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4254_, 0, v___x_4241_);
lean_ctor_set(v___x_4254_, 1, v___x_4253_);
v___x_4255_ = l_Lean_Json_mkObj(v___x_4254_);
lean_dec_ref_known(v___x_4254_, 2);
v___x_4256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4256_, 0, v___x_4255_);
lean_ctor_set(v___x_4256_, 1, v_snd_4233_);
if (v_isShared_4231_ == 0)
{
lean_ctor_set(v___x_4230_, 0, v___x_4256_);
v___x_4258_ = v___x_4230_;
goto v_reusejp_4257_;
}
else
{
lean_object* v_reuseFailAlloc_4259_; 
v_reuseFailAlloc_4259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4259_, 0, v___x_4256_);
v___x_4258_ = v_reuseFailAlloc_4259_;
goto v_reusejp_4257_;
}
v_reusejp_4257_:
{
return v___x_4258_;
}
}
}
}
}
}
else
{
lean_object* v_a_4264_; lean_object* v___x_4266_; uint8_t v_isShared_4267_; uint8_t v_isSharedCheck_4271_; 
lean_del_object(v___x_4225_);
lean_dec(v_fst_4222_);
lean_dec(v_nfields_4218_);
v_a_4264_ = lean_ctor_get(v___x_4227_, 0);
v_isSharedCheck_4271_ = !lean_is_exclusive(v___x_4227_);
if (v_isSharedCheck_4271_ == 0)
{
v___x_4266_ = v___x_4227_;
v_isShared_4267_ = v_isSharedCheck_4271_;
goto v_resetjp_4265_;
}
else
{
lean_inc(v_a_4264_);
lean_dec(v___x_4227_);
v___x_4266_ = lean_box(0);
v_isShared_4267_ = v_isSharedCheck_4271_;
goto v_resetjp_4265_;
}
v_resetjp_4265_:
{
lean_object* v___x_4269_; 
if (v_isShared_4267_ == 0)
{
v___x_4269_ = v___x_4266_;
goto v_reusejp_4268_;
}
else
{
lean_object* v_reuseFailAlloc_4270_; 
v_reuseFailAlloc_4270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4270_, 0, v_a_4264_);
v___x_4269_ = v_reuseFailAlloc_4270_;
goto v_reusejp_4268_;
}
v_reusejp_4268_:
{
return v___x_4269_;
}
}
}
}
}
else
{
lean_object* v_a_4273_; lean_object* v___x_4275_; uint8_t v_isShared_4276_; uint8_t v_isSharedCheck_4280_; 
lean_dec_ref(v_rhs_4219_);
lean_dec(v_nfields_4218_);
v_a_4273_ = lean_ctor_get(v___x_4220_, 0);
v_isSharedCheck_4280_ = !lean_is_exclusive(v___x_4220_);
if (v_isSharedCheck_4280_ == 0)
{
v___x_4275_ = v___x_4220_;
v_isShared_4276_ = v_isSharedCheck_4280_;
goto v_resetjp_4274_;
}
else
{
lean_inc(v_a_4273_);
lean_dec(v___x_4220_);
v___x_4275_ = lean_box(0);
v_isShared_4276_ = v_isSharedCheck_4280_;
goto v_resetjp_4274_;
}
v_resetjp_4274_:
{
lean_object* v___x_4278_; 
if (v_isShared_4276_ == 0)
{
v___x_4278_ = v___x_4275_;
goto v_reusejp_4277_;
}
else
{
lean_object* v_reuseFailAlloc_4279_; 
v_reuseFailAlloc_4279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4279_, 0, v_a_4273_);
v___x_4278_ = v_reuseFailAlloc_4279_;
goto v_reusejp_4277_;
}
v_reusejp_4277_:
{
return v___x_4278_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object* v_x_4281_, lean_object* v_x_4282_, lean_object* v___y_4283_, lean_object* v___y_4284_){
_start:
{
if (lean_obj_tag(v_x_4281_) == 0)
{
lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; 
v___x_4286_ = l_List_reverse___redArg(v_x_4282_);
v___x_4287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4287_, 0, v___x_4286_);
lean_ctor_set(v___x_4287_, 1, v___y_4284_);
v___x_4288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4288_, 0, v___x_4287_);
return v___x_4288_;
}
else
{
lean_object* v_head_4289_; lean_object* v_tail_4290_; lean_object* v___x_4292_; uint8_t v_isShared_4293_; uint8_t v_isSharedCheck_4310_; 
v_head_4289_ = lean_ctor_get(v_x_4281_, 0);
v_tail_4290_ = lean_ctor_get(v_x_4281_, 1);
v_isSharedCheck_4310_ = !lean_is_exclusive(v_x_4281_);
if (v_isSharedCheck_4310_ == 0)
{
v___x_4292_ = v_x_4281_;
v_isShared_4293_ = v_isSharedCheck_4310_;
goto v_resetjp_4291_;
}
else
{
lean_inc(v_tail_4290_);
lean_inc(v_head_4289_);
lean_dec(v_x_4281_);
v___x_4292_ = lean_box(0);
v_isShared_4293_ = v_isSharedCheck_4310_;
goto v_resetjp_4291_;
}
v_resetjp_4291_:
{
lean_object* v___x_4294_; 
v___x_4294_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_head_4289_, v___y_4283_, v___y_4284_);
if (lean_obj_tag(v___x_4294_) == 0)
{
lean_object* v_a_4295_; lean_object* v_fst_4296_; lean_object* v_snd_4297_; lean_object* v___x_4299_; 
v_a_4295_ = lean_ctor_get(v___x_4294_, 0);
lean_inc(v_a_4295_);
lean_dec_ref_known(v___x_4294_, 1);
v_fst_4296_ = lean_ctor_get(v_a_4295_, 0);
lean_inc(v_fst_4296_);
v_snd_4297_ = lean_ctor_get(v_a_4295_, 1);
lean_inc(v_snd_4297_);
lean_dec(v_a_4295_);
if (v_isShared_4293_ == 0)
{
lean_ctor_set(v___x_4292_, 1, v_x_4282_);
lean_ctor_set(v___x_4292_, 0, v_fst_4296_);
v___x_4299_ = v___x_4292_;
goto v_reusejp_4298_;
}
else
{
lean_object* v_reuseFailAlloc_4301_; 
v_reuseFailAlloc_4301_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4301_, 0, v_fst_4296_);
lean_ctor_set(v_reuseFailAlloc_4301_, 1, v_x_4282_);
v___x_4299_ = v_reuseFailAlloc_4301_;
goto v_reusejp_4298_;
}
v_reusejp_4298_:
{
v_x_4281_ = v_tail_4290_;
v_x_4282_ = v___x_4299_;
v___y_4284_ = v_snd_4297_;
goto _start;
}
}
else
{
lean_object* v_a_4302_; lean_object* v___x_4304_; uint8_t v_isShared_4305_; uint8_t v_isSharedCheck_4309_; 
lean_del_object(v___x_4292_);
lean_dec(v_tail_4290_);
lean_dec(v_x_4282_);
v_a_4302_ = lean_ctor_get(v___x_4294_, 0);
v_isSharedCheck_4309_ = !lean_is_exclusive(v___x_4294_);
if (v_isSharedCheck_4309_ == 0)
{
v___x_4304_ = v___x_4294_;
v_isShared_4305_ = v_isSharedCheck_4309_;
goto v_resetjp_4303_;
}
else
{
lean_inc(v_a_4302_);
lean_dec(v___x_4294_);
v___x_4304_ = lean_box(0);
v_isShared_4305_ = v_isSharedCheck_4309_;
goto v_resetjp_4303_;
}
v_resetjp_4303_:
{
lean_object* v___x_4307_; 
if (v_isShared_4305_ == 0)
{
v___x_4307_ = v___x_4304_;
goto v_reusejp_4306_;
}
else
{
lean_object* v_reuseFailAlloc_4308_; 
v_reuseFailAlloc_4308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4308_, 0, v_a_4302_);
v___x_4307_ = v_reuseFailAlloc_4308_;
goto v_reusejp_4306_;
}
v_reusejp_4306_:
{
return v___x_4307_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(size_t v_sz_4315_, size_t v_i_4316_, lean_object* v_bs_4317_, lean_object* v___y_4318_, lean_object* v___y_4319_){
_start:
{
uint8_t v___x_4321_; 
v___x_4321_ = lean_usize_dec_lt(v_i_4316_, v_sz_4315_);
if (v___x_4321_ == 0)
{
lean_object* v___x_4322_; lean_object* v___x_4323_; 
v___x_4322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4322_, 0, v_bs_4317_);
lean_ctor_set(v___x_4322_, 1, v___y_4319_);
v___x_4323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4323_, 0, v___x_4322_);
return v___x_4323_;
}
else
{
lean_object* v_v_4324_; lean_object* v_toConstantVal_4325_; lean_object* v_all_4326_; lean_object* v_numParams_4327_; lean_object* v_numIndices_4328_; lean_object* v_numMotives_4329_; lean_object* v_numMinors_4330_; lean_object* v_rules_4331_; uint8_t v_k_4332_; uint8_t v_isUnsafe_4333_; lean_object* v_name_4334_; lean_object* v_levelParams_4335_; lean_object* v_type_4336_; lean_object* v___x_4337_; lean_object* v_bs_x27_4338_; lean_object* v___x_4339_; 
v_v_4324_ = lean_array_uget_borrowed(v_bs_4317_, v_i_4316_);
v_toConstantVal_4325_ = lean_ctor_get(v_v_4324_, 0);
v_all_4326_ = lean_ctor_get(v_v_4324_, 1);
lean_inc(v_all_4326_);
v_numParams_4327_ = lean_ctor_get(v_v_4324_, 2);
lean_inc(v_numParams_4327_);
v_numIndices_4328_ = lean_ctor_get(v_v_4324_, 3);
lean_inc(v_numIndices_4328_);
v_numMotives_4329_ = lean_ctor_get(v_v_4324_, 4);
lean_inc(v_numMotives_4329_);
v_numMinors_4330_ = lean_ctor_get(v_v_4324_, 5);
lean_inc(v_numMinors_4330_);
v_rules_4331_ = lean_ctor_get(v_v_4324_, 6);
lean_inc(v_rules_4331_);
v_k_4332_ = lean_ctor_get_uint8(v_v_4324_, sizeof(void*)*7);
v_isUnsafe_4333_ = lean_ctor_get_uint8(v_v_4324_, sizeof(void*)*7 + 1);
v_name_4334_ = lean_ctor_get(v_toConstantVal_4325_, 0);
lean_inc(v_name_4334_);
v_levelParams_4335_ = lean_ctor_get(v_toConstantVal_4325_, 1);
lean_inc(v_levelParams_4335_);
v_type_4336_ = lean_ctor_get(v_toConstantVal_4325_, 2);
lean_inc_ref(v_type_4336_);
v___x_4337_ = lean_unsigned_to_nat(0u);
v_bs_x27_4338_ = lean_array_uset(v_bs_4317_, v_i_4316_, v___x_4337_);
v___x_4339_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4334_, v___y_4318_, v___y_4319_);
if (lean_obj_tag(v___x_4339_) == 0)
{
lean_object* v_a_4340_; lean_object* v_fst_4341_; lean_object* v_snd_4342_; lean_object* v___x_4344_; uint8_t v_isShared_4345_; uint8_t v_isSharedCheck_4474_; 
v_a_4340_ = lean_ctor_get(v___x_4339_, 0);
lean_inc(v_a_4340_);
lean_dec_ref_known(v___x_4339_, 1);
v_fst_4341_ = lean_ctor_get(v_a_4340_, 0);
v_snd_4342_ = lean_ctor_get(v_a_4340_, 1);
v_isSharedCheck_4474_ = !lean_is_exclusive(v_a_4340_);
if (v_isSharedCheck_4474_ == 0)
{
v___x_4344_ = v_a_4340_;
v_isShared_4345_ = v_isSharedCheck_4474_;
goto v_resetjp_4343_;
}
else
{
lean_inc(v_snd_4342_);
lean_inc(v_fst_4341_);
lean_dec(v_a_4340_);
v___x_4344_ = lean_box(0);
v_isShared_4345_ = v_isSharedCheck_4474_;
goto v_resetjp_4343_;
}
v_resetjp_4343_:
{
lean_object* v___x_4346_; 
v___x_4346_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4335_, v___y_4318_, v_snd_4342_);
if (lean_obj_tag(v___x_4346_) == 0)
{
lean_object* v_a_4347_; lean_object* v_fst_4348_; lean_object* v_snd_4349_; lean_object* v___x_4351_; uint8_t v_isShared_4352_; uint8_t v_isSharedCheck_4465_; 
v_a_4347_ = lean_ctor_get(v___x_4346_, 0);
lean_inc(v_a_4347_);
lean_dec_ref_known(v___x_4346_, 1);
v_fst_4348_ = lean_ctor_get(v_a_4347_, 0);
v_snd_4349_ = lean_ctor_get(v_a_4347_, 1);
v_isSharedCheck_4465_ = !lean_is_exclusive(v_a_4347_);
if (v_isSharedCheck_4465_ == 0)
{
v___x_4351_ = v_a_4347_;
v_isShared_4352_ = v_isSharedCheck_4465_;
goto v_resetjp_4350_;
}
else
{
lean_inc(v_snd_4349_);
lean_inc(v_fst_4348_);
lean_dec(v_a_4347_);
v___x_4351_ = lean_box(0);
v_isShared_4352_ = v_isSharedCheck_4465_;
goto v_resetjp_4350_;
}
v_resetjp_4350_:
{
lean_object* v___x_4353_; 
v___x_4353_ = l_LeanExport_dumpExpr(v_type_4336_, v___y_4318_, v_snd_4349_);
if (lean_obj_tag(v___x_4353_) == 0)
{
lean_object* v_a_4354_; lean_object* v_fst_4355_; lean_object* v_snd_4356_; lean_object* v___x_4358_; uint8_t v_isShared_4359_; uint8_t v_isSharedCheck_4456_; 
v_a_4354_ = lean_ctor_get(v___x_4353_, 0);
lean_inc(v_a_4354_);
lean_dec_ref_known(v___x_4353_, 1);
v_fst_4355_ = lean_ctor_get(v_a_4354_, 0);
v_snd_4356_ = lean_ctor_get(v_a_4354_, 1);
v_isSharedCheck_4456_ = !lean_is_exclusive(v_a_4354_);
if (v_isSharedCheck_4456_ == 0)
{
v___x_4358_ = v_a_4354_;
v_isShared_4359_ = v_isSharedCheck_4456_;
goto v_resetjp_4357_;
}
else
{
lean_inc(v_snd_4356_);
lean_inc(v_fst_4355_);
lean_dec(v_a_4354_);
v___x_4358_ = lean_box(0);
v_isShared_4359_ = v_isSharedCheck_4456_;
goto v_resetjp_4357_;
}
v_resetjp_4357_:
{
lean_object* v___x_4360_; 
v___x_4360_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4326_, v___y_4318_, v_snd_4356_);
if (lean_obj_tag(v___x_4360_) == 0)
{
lean_object* v_a_4361_; lean_object* v_fst_4362_; lean_object* v_snd_4363_; lean_object* v___x_4365_; uint8_t v_isShared_4366_; uint8_t v_isSharedCheck_4447_; 
v_a_4361_ = lean_ctor_get(v___x_4360_, 0);
lean_inc(v_a_4361_);
lean_dec_ref_known(v___x_4360_, 1);
v_fst_4362_ = lean_ctor_get(v_a_4361_, 0);
v_snd_4363_ = lean_ctor_get(v_a_4361_, 1);
v_isSharedCheck_4447_ = !lean_is_exclusive(v_a_4361_);
if (v_isSharedCheck_4447_ == 0)
{
v___x_4365_ = v_a_4361_;
v_isShared_4366_ = v_isSharedCheck_4447_;
goto v_resetjp_4364_;
}
else
{
lean_inc(v_snd_4363_);
lean_inc(v_fst_4362_);
lean_dec(v_a_4361_);
v___x_4365_ = lean_box(0);
v_isShared_4366_ = v_isSharedCheck_4447_;
goto v_resetjp_4364_;
}
v_resetjp_4364_:
{
lean_object* v___x_4367_; lean_object* v___x_4368_; 
v___x_4367_ = lean_box(0);
v___x_4368_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_rules_4331_, v___x_4367_, v___y_4318_, v_snd_4363_);
if (lean_obj_tag(v___x_4368_) == 0)
{
lean_object* v_a_4369_; lean_object* v_fst_4370_; lean_object* v_snd_4371_; lean_object* v___x_4373_; uint8_t v_isShared_4374_; uint8_t v_isSharedCheck_4438_; 
v_a_4369_ = lean_ctor_get(v___x_4368_, 0);
lean_inc(v_a_4369_);
lean_dec_ref_known(v___x_4368_, 1);
v_fst_4370_ = lean_ctor_get(v_a_4369_, 0);
v_snd_4371_ = lean_ctor_get(v_a_4369_, 1);
v_isSharedCheck_4438_ = !lean_is_exclusive(v_a_4369_);
if (v_isSharedCheck_4438_ == 0)
{
v___x_4373_ = v_a_4369_;
v_isShared_4374_ = v_isSharedCheck_4438_;
goto v_resetjp_4372_;
}
else
{
lean_inc(v_snd_4371_);
lean_inc(v_fst_4370_);
lean_dec(v_a_4369_);
v___x_4373_ = lean_box(0);
v_isShared_4374_ = v_isSharedCheck_4438_;
goto v_resetjp_4372_;
}
v_resetjp_4372_:
{
lean_object* v___x_4375_; lean_object* v___x_4376_; lean_object* v___x_4377_; lean_object* v___x_4379_; 
v___x_4375_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_4376_ = l_Lean_JsonNumber_fromNat(v_fst_4341_);
v___x_4377_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4377_, 0, v___x_4376_);
if (v_isShared_4374_ == 0)
{
lean_ctor_set(v___x_4373_, 1, v___x_4377_);
lean_ctor_set(v___x_4373_, 0, v___x_4375_);
v___x_4379_ = v___x_4373_;
goto v_reusejp_4378_;
}
else
{
lean_object* v_reuseFailAlloc_4437_; 
v_reuseFailAlloc_4437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4437_, 0, v___x_4375_);
lean_ctor_set(v_reuseFailAlloc_4437_, 1, v___x_4377_);
v___x_4379_ = v_reuseFailAlloc_4437_;
goto v_reusejp_4378_;
}
v_reusejp_4378_:
{
lean_object* v___x_4380_; lean_object* v___x_4382_; 
v___x_4380_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_4366_ == 0)
{
lean_ctor_set(v___x_4365_, 1, v_fst_4348_);
lean_ctor_set(v___x_4365_, 0, v___x_4380_);
v___x_4382_ = v___x_4365_;
goto v_reusejp_4381_;
}
else
{
lean_object* v_reuseFailAlloc_4436_; 
v_reuseFailAlloc_4436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4436_, 0, v___x_4380_);
lean_ctor_set(v_reuseFailAlloc_4436_, 1, v_fst_4348_);
v___x_4382_ = v_reuseFailAlloc_4436_;
goto v_reusejp_4381_;
}
v_reusejp_4381_:
{
lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___x_4387_; 
v___x_4383_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_4384_ = l_Lean_JsonNumber_fromNat(v_fst_4355_);
v___x_4385_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4385_, 0, v___x_4384_);
if (v_isShared_4359_ == 0)
{
lean_ctor_set(v___x_4358_, 1, v___x_4385_);
lean_ctor_set(v___x_4358_, 0, v___x_4383_);
v___x_4387_ = v___x_4358_;
goto v_reusejp_4386_;
}
else
{
lean_object* v_reuseFailAlloc_4435_; 
v_reuseFailAlloc_4435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4435_, 0, v___x_4383_);
lean_ctor_set(v_reuseFailAlloc_4435_, 1, v___x_4385_);
v___x_4387_ = v_reuseFailAlloc_4435_;
goto v_reusejp_4386_;
}
v_reusejp_4386_:
{
lean_object* v___x_4388_; lean_object* v___x_4390_; 
v___x_4388_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
if (v_isShared_4352_ == 0)
{
lean_ctor_set(v___x_4351_, 1, v_fst_4362_);
lean_ctor_set(v___x_4351_, 0, v___x_4388_);
v___x_4390_ = v___x_4351_;
goto v_reusejp_4389_;
}
else
{
lean_object* v_reuseFailAlloc_4434_; 
v_reuseFailAlloc_4434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4434_, 0, v___x_4388_);
lean_ctor_set(v_reuseFailAlloc_4434_, 1, v_fst_4362_);
v___x_4390_ = v_reuseFailAlloc_4434_;
goto v_reusejp_4389_;
}
v_reusejp_4389_:
{
lean_object* v___x_4391_; lean_object* v___x_4392_; lean_object* v___x_4393_; lean_object* v___x_4395_; 
v___x_4391_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__5));
v___x_4392_ = l_Lean_JsonNumber_fromNat(v_numParams_4327_);
v___x_4393_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4393_, 0, v___x_4392_);
if (v_isShared_4345_ == 0)
{
lean_ctor_set(v___x_4344_, 1, v___x_4393_);
lean_ctor_set(v___x_4344_, 0, v___x_4391_);
v___x_4395_ = v___x_4344_;
goto v_reusejp_4394_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v___x_4391_);
lean_ctor_set(v_reuseFailAlloc_4433_, 1, v___x_4393_);
v___x_4395_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4394_;
}
v_reusejp_4394_:
{
lean_object* v___x_4396_; lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; lean_object* v___x_4404_; lean_object* v___x_4405_; lean_object* v___x_4406_; lean_object* v___x_4407_; lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v___x_4410_; lean_object* v___x_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; size_t v___x_4429_; size_t v___x_4430_; lean_object* v___x_4431_; 
v___x_4396_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
v___x_4397_ = l_Lean_JsonNumber_fromNat(v_numIndices_4328_);
v___x_4398_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4398_, 0, v___x_4397_);
v___x_4399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4399_, 0, v___x_4396_);
lean_ctor_set(v___x_4399_, 1, v___x_4398_);
v___x_4400_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2));
v___x_4401_ = l_Lean_JsonNumber_fromNat(v_numMotives_4329_);
v___x_4402_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4402_, 0, v___x_4401_);
v___x_4403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4403_, 0, v___x_4400_);
lean_ctor_set(v___x_4403_, 1, v___x_4402_);
v___x_4404_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3));
v___x_4405_ = l_Lean_JsonNumber_fromNat(v_numMinors_4330_);
v___x_4406_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4406_, 0, v___x_4405_);
v___x_4407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4407_, 0, v___x_4404_);
lean_ctor_set(v___x_4407_, 1, v___x_4406_);
v___x_4408_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_4409_ = l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(v_fst_4370_);
v___x_4410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4410_, 0, v___x_4408_);
lean_ctor_set(v___x_4410_, 1, v___x_4409_);
v___x_4411_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5));
v___x_4412_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4412_, 0, v_k_4332_);
v___x_4413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4413_, 0, v___x_4411_);
lean_ctor_set(v___x_4413_, 1, v___x_4412_);
v___x_4414_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7));
v___x_4415_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4415_, 0, v_isUnsafe_4333_);
v___x_4416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4416_, 0, v___x_4414_);
lean_ctor_set(v___x_4416_, 1, v___x_4415_);
v___x_4417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4417_, 0, v___x_4416_);
lean_ctor_set(v___x_4417_, 1, v___x_4367_);
v___x_4418_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4418_, 0, v___x_4413_);
lean_ctor_set(v___x_4418_, 1, v___x_4417_);
v___x_4419_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4419_, 0, v___x_4410_);
lean_ctor_set(v___x_4419_, 1, v___x_4418_);
v___x_4420_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4420_, 0, v___x_4407_);
lean_ctor_set(v___x_4420_, 1, v___x_4419_);
v___x_4421_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4421_, 0, v___x_4403_);
lean_ctor_set(v___x_4421_, 1, v___x_4420_);
v___x_4422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4422_, 0, v___x_4399_);
lean_ctor_set(v___x_4422_, 1, v___x_4421_);
v___x_4423_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4423_, 0, v___x_4395_);
lean_ctor_set(v___x_4423_, 1, v___x_4422_);
v___x_4424_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4424_, 0, v___x_4390_);
lean_ctor_set(v___x_4424_, 1, v___x_4423_);
v___x_4425_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4425_, 0, v___x_4387_);
lean_ctor_set(v___x_4425_, 1, v___x_4424_);
v___x_4426_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4426_, 0, v___x_4382_);
lean_ctor_set(v___x_4426_, 1, v___x_4425_);
v___x_4427_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4427_, 0, v___x_4379_);
lean_ctor_set(v___x_4427_, 1, v___x_4426_);
v___x_4428_ = l_Lean_Json_mkObj(v___x_4427_);
lean_dec_ref_known(v___x_4427_, 2);
v___x_4429_ = ((size_t)1ULL);
v___x_4430_ = lean_usize_add(v_i_4316_, v___x_4429_);
v___x_4431_ = lean_array_uset(v_bs_x27_4338_, v_i_4316_, v___x_4428_);
v_i_4316_ = v___x_4430_;
v_bs_4317_ = v___x_4431_;
v___y_4319_ = v_snd_4371_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4439_; lean_object* v___x_4441_; uint8_t v_isShared_4442_; uint8_t v_isSharedCheck_4446_; 
lean_del_object(v___x_4365_);
lean_dec(v_fst_4362_);
lean_del_object(v___x_4358_);
lean_dec(v_fst_4355_);
lean_del_object(v___x_4351_);
lean_dec(v_fst_4348_);
lean_del_object(v___x_4344_);
lean_dec(v_fst_4341_);
lean_dec_ref(v_bs_x27_4338_);
lean_dec(v_numMinors_4330_);
lean_dec(v_numMotives_4329_);
lean_dec(v_numIndices_4328_);
lean_dec(v_numParams_4327_);
v_a_4439_ = lean_ctor_get(v___x_4368_, 0);
v_isSharedCheck_4446_ = !lean_is_exclusive(v___x_4368_);
if (v_isSharedCheck_4446_ == 0)
{
v___x_4441_ = v___x_4368_;
v_isShared_4442_ = v_isSharedCheck_4446_;
goto v_resetjp_4440_;
}
else
{
lean_inc(v_a_4439_);
lean_dec(v___x_4368_);
v___x_4441_ = lean_box(0);
v_isShared_4442_ = v_isSharedCheck_4446_;
goto v_resetjp_4440_;
}
v_resetjp_4440_:
{
lean_object* v___x_4444_; 
if (v_isShared_4442_ == 0)
{
v___x_4444_ = v___x_4441_;
goto v_reusejp_4443_;
}
else
{
lean_object* v_reuseFailAlloc_4445_; 
v_reuseFailAlloc_4445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4445_, 0, v_a_4439_);
v___x_4444_ = v_reuseFailAlloc_4445_;
goto v_reusejp_4443_;
}
v_reusejp_4443_:
{
return v___x_4444_;
}
}
}
}
}
else
{
lean_object* v_a_4448_; lean_object* v___x_4450_; uint8_t v_isShared_4451_; uint8_t v_isSharedCheck_4455_; 
lean_del_object(v___x_4358_);
lean_dec(v_fst_4355_);
lean_del_object(v___x_4351_);
lean_dec(v_fst_4348_);
lean_del_object(v___x_4344_);
lean_dec(v_fst_4341_);
lean_dec_ref(v_bs_x27_4338_);
lean_dec(v_rules_4331_);
lean_dec(v_numMinors_4330_);
lean_dec(v_numMotives_4329_);
lean_dec(v_numIndices_4328_);
lean_dec(v_numParams_4327_);
v_a_4448_ = lean_ctor_get(v___x_4360_, 0);
v_isSharedCheck_4455_ = !lean_is_exclusive(v___x_4360_);
if (v_isSharedCheck_4455_ == 0)
{
v___x_4450_ = v___x_4360_;
v_isShared_4451_ = v_isSharedCheck_4455_;
goto v_resetjp_4449_;
}
else
{
lean_inc(v_a_4448_);
lean_dec(v___x_4360_);
v___x_4450_ = lean_box(0);
v_isShared_4451_ = v_isSharedCheck_4455_;
goto v_resetjp_4449_;
}
v_resetjp_4449_:
{
lean_object* v___x_4453_; 
if (v_isShared_4451_ == 0)
{
v___x_4453_ = v___x_4450_;
goto v_reusejp_4452_;
}
else
{
lean_object* v_reuseFailAlloc_4454_; 
v_reuseFailAlloc_4454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4454_, 0, v_a_4448_);
v___x_4453_ = v_reuseFailAlloc_4454_;
goto v_reusejp_4452_;
}
v_reusejp_4452_:
{
return v___x_4453_;
}
}
}
}
}
else
{
lean_object* v_a_4457_; lean_object* v___x_4459_; uint8_t v_isShared_4460_; uint8_t v_isSharedCheck_4464_; 
lean_del_object(v___x_4351_);
lean_dec(v_fst_4348_);
lean_del_object(v___x_4344_);
lean_dec(v_fst_4341_);
lean_dec_ref(v_bs_x27_4338_);
lean_dec(v_rules_4331_);
lean_dec(v_numMinors_4330_);
lean_dec(v_numMotives_4329_);
lean_dec(v_numIndices_4328_);
lean_dec(v_numParams_4327_);
lean_dec(v_all_4326_);
v_a_4457_ = lean_ctor_get(v___x_4353_, 0);
v_isSharedCheck_4464_ = !lean_is_exclusive(v___x_4353_);
if (v_isSharedCheck_4464_ == 0)
{
v___x_4459_ = v___x_4353_;
v_isShared_4460_ = v_isSharedCheck_4464_;
goto v_resetjp_4458_;
}
else
{
lean_inc(v_a_4457_);
lean_dec(v___x_4353_);
v___x_4459_ = lean_box(0);
v_isShared_4460_ = v_isSharedCheck_4464_;
goto v_resetjp_4458_;
}
v_resetjp_4458_:
{
lean_object* v___x_4462_; 
if (v_isShared_4460_ == 0)
{
v___x_4462_ = v___x_4459_;
goto v_reusejp_4461_;
}
else
{
lean_object* v_reuseFailAlloc_4463_; 
v_reuseFailAlloc_4463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4463_, 0, v_a_4457_);
v___x_4462_ = v_reuseFailAlloc_4463_;
goto v_reusejp_4461_;
}
v_reusejp_4461_:
{
return v___x_4462_;
}
}
}
}
}
else
{
lean_object* v_a_4466_; lean_object* v___x_4468_; uint8_t v_isShared_4469_; uint8_t v_isSharedCheck_4473_; 
lean_del_object(v___x_4344_);
lean_dec(v_fst_4341_);
lean_dec_ref(v_bs_x27_4338_);
lean_dec_ref(v_type_4336_);
lean_dec(v_rules_4331_);
lean_dec(v_numMinors_4330_);
lean_dec(v_numMotives_4329_);
lean_dec(v_numIndices_4328_);
lean_dec(v_numParams_4327_);
lean_dec(v_all_4326_);
v_a_4466_ = lean_ctor_get(v___x_4346_, 0);
v_isSharedCheck_4473_ = !lean_is_exclusive(v___x_4346_);
if (v_isSharedCheck_4473_ == 0)
{
v___x_4468_ = v___x_4346_;
v_isShared_4469_ = v_isSharedCheck_4473_;
goto v_resetjp_4467_;
}
else
{
lean_inc(v_a_4466_);
lean_dec(v___x_4346_);
v___x_4468_ = lean_box(0);
v_isShared_4469_ = v_isSharedCheck_4473_;
goto v_resetjp_4467_;
}
v_resetjp_4467_:
{
lean_object* v___x_4471_; 
if (v_isShared_4469_ == 0)
{
v___x_4471_ = v___x_4468_;
goto v_reusejp_4470_;
}
else
{
lean_object* v_reuseFailAlloc_4472_; 
v_reuseFailAlloc_4472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4472_, 0, v_a_4466_);
v___x_4471_ = v_reuseFailAlloc_4472_;
goto v_reusejp_4470_;
}
v_reusejp_4470_:
{
return v___x_4471_;
}
}
}
}
}
else
{
lean_object* v_a_4475_; lean_object* v___x_4477_; uint8_t v_isShared_4478_; uint8_t v_isSharedCheck_4482_; 
lean_dec_ref(v_bs_x27_4338_);
lean_dec_ref(v_type_4336_);
lean_dec(v_levelParams_4335_);
lean_dec(v_rules_4331_);
lean_dec(v_numMinors_4330_);
lean_dec(v_numMotives_4329_);
lean_dec(v_numIndices_4328_);
lean_dec(v_numParams_4327_);
lean_dec(v_all_4326_);
v_a_4475_ = lean_ctor_get(v___x_4339_, 0);
v_isSharedCheck_4482_ = !lean_is_exclusive(v___x_4339_);
if (v_isSharedCheck_4482_ == 0)
{
v___x_4477_ = v___x_4339_;
v_isShared_4478_ = v_isSharedCheck_4482_;
goto v_resetjp_4476_;
}
else
{
lean_inc(v_a_4475_);
lean_dec(v___x_4339_);
v___x_4477_ = lean_box(0);
v_isShared_4478_ = v_isSharedCheck_4482_;
goto v_resetjp_4476_;
}
v_resetjp_4476_:
{
lean_object* v___x_4480_; 
if (v_isShared_4478_ == 0)
{
v___x_4480_ = v___x_4477_;
goto v_reusejp_4479_;
}
else
{
lean_object* v_reuseFailAlloc_4481_; 
v_reuseFailAlloc_4481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4481_, 0, v_a_4475_);
v___x_4480_ = v_reuseFailAlloc_4481_;
goto v_reusejp_4479_;
}
v_reusejp_4479_:
{
return v___x_4480_;
}
}
}
}
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__9(void){
_start:
{
lean_object* v___x_4493_; lean_object* v___x_4494_; lean_object* v___x_4495_; 
v___x_4493_ = l_Lean_NameSet_empty;
v___x_4494_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__8));
v___x_4495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4495_, 0, v___x_4494_);
lean_ctor_set(v___x_4495_, 1, v___x_4493_);
return v___x_4495_;
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__10(void){
_start:
{
lean_object* v___x_4496_; lean_object* v___x_4497_; lean_object* v___x_4498_; 
v___x_4496_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__9, &l_LeanExport_dumpConstant___closed__9_once, _init_l_LeanExport_dumpConstant___closed__9);
v___x_4497_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__8));
v___x_4498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4498_, 0, v___x_4497_);
lean_ctor_set(v___x_4498_, 1, v___x_4496_);
return v___x_4498_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2(void){
_start:
{
lean_object* v___x_4501_; lean_object* v___x_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; 
v___x_4501_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1));
v___x_4502_ = lean_unsigned_to_nat(11u);
v___x_4503_ = lean_unsigned_to_nat(324u);
v___x_4504_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_4505_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4506_ = l_mkPanicMessageWithDecl(v___x_4505_, v___x_4504_, v___x_4503_, v___x_4502_, v___x_4501_);
return v___x_4506_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4(void){
_start:
{
lean_object* v___x_4508_; lean_object* v___x_4509_; lean_object* v___x_4510_; lean_object* v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; 
v___x_4508_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3));
v___x_4509_ = lean_unsigned_to_nat(6u);
v___x_4510_ = lean_unsigned_to_nat(312u);
v___x_4511_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_4512_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4513_ = l_mkPanicMessageWithDecl(v___x_4512_, v___x_4511_, v___x_4510_, v___x_4509_, v___x_4508_);
return v___x_4513_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(uint8_t v___x_4514_, lean_object* v_val_4515_, lean_object* v_as_x27_4516_, lean_object* v_b_4517_, lean_object* v___y_4518_, lean_object* v___y_4519_){
_start:
{
if (lean_obj_tag(v_as_x27_4516_) == 0)
{
lean_object* v___x_4521_; lean_object* v___x_4522_; 
v___x_4521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4521_, 0, v_b_4517_);
lean_ctor_set(v___x_4521_, 1, v___y_4519_);
v___x_4522_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4522_, 0, v___x_4521_);
return v___x_4522_;
}
else
{
lean_object* v_head_4523_; lean_object* v_tail_4524_; lean_object* v___y_4526_; lean_object* v_snd_4557_; lean_object* v_fst_4558_; lean_object* v_fst_4559_; lean_object* v_snd_4560_; lean_object* v___y_4562_; lean_object* v_toConstantVal_4563_; lean_object* v_ctors_4564_; uint8_t v___y_4565_; lean_object* v___y_4644_; lean_object* v___x_4655_; 
v_head_4523_ = lean_ctor_get(v_as_x27_4516_, 0);
v_tail_4524_ = lean_ctor_get(v_as_x27_4516_, 1);
v_snd_4557_ = lean_ctor_get(v_b_4517_, 1);
lean_inc(v_snd_4557_);
v_fst_4558_ = lean_ctor_get(v_b_4517_, 0);
lean_inc(v_fst_4558_);
lean_dec_ref(v_b_4517_);
v_fst_4559_ = lean_ctor_get(v_snd_4557_, 0);
lean_inc(v_fst_4559_);
v_snd_4560_ = lean_ctor_get(v_snd_4557_, 1);
lean_inc(v_snd_4560_);
lean_dec(v_snd_4557_);
lean_inc(v_head_4523_);
lean_inc_ref(v___y_4518_);
v___x_4655_ = l_Lean_Environment_find_x3f(v___y_4518_, v_head_4523_, v___x_4514_);
if (lean_obj_tag(v___x_4655_) == 0)
{
lean_object* v___x_4656_; lean_object* v___x_4657_; 
v___x_4656_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__8);
v___x_4657_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_4656_);
v___y_4644_ = v___x_4657_;
goto v___jp_4643_;
}
else
{
lean_object* v_val_4658_; 
v_val_4658_ = lean_ctor_get(v___x_4655_, 0);
lean_inc(v_val_4658_);
lean_dec_ref_known(v___x_4655_, 1);
v___y_4644_ = v_val_4658_;
goto v___jp_4643_;
}
v___jp_4525_:
{
if (lean_obj_tag(v___y_4526_) == 0)
{
lean_object* v_a_4527_; lean_object* v___x_4529_; uint8_t v_isShared_4530_; uint8_t v_isSharedCheck_4548_; 
v_a_4527_ = lean_ctor_get(v___y_4526_, 0);
v_isSharedCheck_4548_ = !lean_is_exclusive(v___y_4526_);
if (v_isSharedCheck_4548_ == 0)
{
v___x_4529_ = v___y_4526_;
v_isShared_4530_ = v_isSharedCheck_4548_;
goto v_resetjp_4528_;
}
else
{
lean_inc(v_a_4527_);
lean_dec(v___y_4526_);
v___x_4529_ = lean_box(0);
v_isShared_4530_ = v_isSharedCheck_4548_;
goto v_resetjp_4528_;
}
v_resetjp_4528_:
{
lean_object* v_fst_4531_; 
v_fst_4531_ = lean_ctor_get(v_a_4527_, 0);
lean_inc(v_fst_4531_);
if (lean_obj_tag(v_fst_4531_) == 0)
{
lean_object* v_snd_4532_; lean_object* v___x_4534_; uint8_t v_isShared_4535_; uint8_t v_isSharedCheck_4543_; 
v_snd_4532_ = lean_ctor_get(v_a_4527_, 1);
v_isSharedCheck_4543_ = !lean_is_exclusive(v_a_4527_);
if (v_isSharedCheck_4543_ == 0)
{
lean_object* v_unused_4544_; 
v_unused_4544_ = lean_ctor_get(v_a_4527_, 0);
lean_dec(v_unused_4544_);
v___x_4534_ = v_a_4527_;
v_isShared_4535_ = v_isSharedCheck_4543_;
goto v_resetjp_4533_;
}
else
{
lean_inc(v_snd_4532_);
lean_dec(v_a_4527_);
v___x_4534_ = lean_box(0);
v_isShared_4535_ = v_isSharedCheck_4543_;
goto v_resetjp_4533_;
}
v_resetjp_4533_:
{
lean_object* v_a_4536_; lean_object* v___x_4538_; 
v_a_4536_ = lean_ctor_get(v_fst_4531_, 0);
lean_inc(v_a_4536_);
lean_dec_ref_known(v_fst_4531_, 1);
if (v_isShared_4535_ == 0)
{
lean_ctor_set(v___x_4534_, 0, v_a_4536_);
v___x_4538_ = v___x_4534_;
goto v_reusejp_4537_;
}
else
{
lean_object* v_reuseFailAlloc_4542_; 
v_reuseFailAlloc_4542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4542_, 0, v_a_4536_);
lean_ctor_set(v_reuseFailAlloc_4542_, 1, v_snd_4532_);
v___x_4538_ = v_reuseFailAlloc_4542_;
goto v_reusejp_4537_;
}
v_reusejp_4537_:
{
lean_object* v___x_4540_; 
if (v_isShared_4530_ == 0)
{
lean_ctor_set(v___x_4529_, 0, v___x_4538_);
v___x_4540_ = v___x_4529_;
goto v_reusejp_4539_;
}
else
{
lean_object* v_reuseFailAlloc_4541_; 
v_reuseFailAlloc_4541_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4541_, 0, v___x_4538_);
v___x_4540_ = v_reuseFailAlloc_4541_;
goto v_reusejp_4539_;
}
v_reusejp_4539_:
{
return v___x_4540_;
}
}
}
}
else
{
lean_object* v_snd_4545_; lean_object* v_a_4546_; 
lean_del_object(v___x_4529_);
v_snd_4545_ = lean_ctor_get(v_a_4527_, 1);
lean_inc(v_snd_4545_);
lean_dec(v_a_4527_);
v_a_4546_ = lean_ctor_get(v_fst_4531_, 0);
lean_inc(v_a_4546_);
lean_dec_ref_known(v_fst_4531_, 1);
v_as_x27_4516_ = v_tail_4524_;
v_b_4517_ = v_a_4546_;
v___y_4519_ = v_snd_4545_;
goto _start;
}
}
}
else
{
lean_object* v_a_4549_; lean_object* v___x_4551_; uint8_t v_isShared_4552_; uint8_t v_isSharedCheck_4556_; 
v_a_4549_ = lean_ctor_get(v___y_4526_, 0);
v_isSharedCheck_4556_ = !lean_is_exclusive(v___y_4526_);
if (v_isSharedCheck_4556_ == 0)
{
v___x_4551_ = v___y_4526_;
v_isShared_4552_ = v_isSharedCheck_4556_;
goto v_resetjp_4550_;
}
else
{
lean_inc(v_a_4549_);
lean_dec(v___y_4526_);
v___x_4551_ = lean_box(0);
v_isShared_4552_ = v_isSharedCheck_4556_;
goto v_resetjp_4550_;
}
v_resetjp_4550_:
{
lean_object* v___x_4554_; 
if (v_isShared_4552_ == 0)
{
v___x_4554_ = v___x_4551_;
goto v_reusejp_4553_;
}
else
{
lean_object* v_reuseFailAlloc_4555_; 
v_reuseFailAlloc_4555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4555_, 0, v_a_4549_);
v___x_4554_ = v_reuseFailAlloc_4555_;
goto v_reusejp_4553_;
}
v_reusejp_4553_:
{
return v___x_4554_;
}
}
}
}
v___jp_4561_:
{
lean_object* v___x_4566_; lean_object* v___x_4567_; 
v___x_4566_ = lean_array_push(v_fst_4558_, v___y_4562_);
v___x_4567_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_4565_, v___x_4514_, v_ctors_4564_, v_fst_4559_, v___y_4518_, v___y_4519_);
lean_dec(v_ctors_4564_);
if (lean_obj_tag(v___x_4567_) == 0)
{
lean_object* v_a_4568_; lean_object* v_snd_4569_; lean_object* v_fst_4570_; lean_object* v___x_4572_; uint8_t v_isShared_4573_; uint8_t v_isSharedCheck_4634_; 
v_a_4568_ = lean_ctor_get(v___x_4567_, 0);
lean_inc(v_a_4568_);
lean_dec_ref_known(v___x_4567_, 1);
v_snd_4569_ = lean_ctor_get(v_a_4568_, 1);
v_fst_4570_ = lean_ctor_get(v_a_4568_, 0);
v_isSharedCheck_4634_ = !lean_is_exclusive(v_a_4568_);
if (v_isSharedCheck_4634_ == 0)
{
v___x_4572_ = v_a_4568_;
v_isShared_4573_ = v_isSharedCheck_4634_;
goto v_resetjp_4571_;
}
else
{
lean_inc(v_snd_4569_);
lean_inc(v_fst_4570_);
lean_dec(v_a_4568_);
v___x_4572_ = lean_box(0);
v_isShared_4573_ = v_isSharedCheck_4634_;
goto v_resetjp_4571_;
}
v_resetjp_4571_:
{
lean_object* v_visitedNames_4574_; lean_object* v_visitedLevels_4575_; lean_object* v_visitedExprs_4576_; lean_object* v_visitedConstants_4577_; lean_object* v_noMDataExprs_4578_; uint8_t v_exportMData_4579_; uint8_t v_exportUnsafe_4580_; uint8_t v_ignoreMissing_4581_; lean_object* v_recursorMap_4582_; lean_object* v___x_4584_; uint8_t v_isShared_4585_; uint8_t v_isSharedCheck_4633_; 
v_visitedNames_4574_ = lean_ctor_get(v_snd_4569_, 0);
v_visitedLevels_4575_ = lean_ctor_get(v_snd_4569_, 1);
v_visitedExprs_4576_ = lean_ctor_get(v_snd_4569_, 2);
v_visitedConstants_4577_ = lean_ctor_get(v_snd_4569_, 3);
v_noMDataExprs_4578_ = lean_ctor_get(v_snd_4569_, 4);
v_exportMData_4579_ = lean_ctor_get_uint8(v_snd_4569_, sizeof(void*)*6);
v_exportUnsafe_4580_ = lean_ctor_get_uint8(v_snd_4569_, sizeof(void*)*6 + 1);
v_ignoreMissing_4581_ = lean_ctor_get_uint8(v_snd_4569_, sizeof(void*)*6 + 2);
v_recursorMap_4582_ = lean_ctor_get(v_snd_4569_, 5);
v_isSharedCheck_4633_ = !lean_is_exclusive(v_snd_4569_);
if (v_isSharedCheck_4633_ == 0)
{
v___x_4584_ = v_snd_4569_;
v_isShared_4585_ = v_isSharedCheck_4633_;
goto v_resetjp_4583_;
}
else
{
lean_inc(v_recursorMap_4582_);
lean_inc(v_noMDataExprs_4578_);
lean_inc(v_visitedConstants_4577_);
lean_inc(v_visitedExprs_4576_);
lean_inc(v_visitedLevels_4575_);
lean_inc(v_visitedNames_4574_);
lean_dec(v_snd_4569_);
v___x_4584_ = lean_box(0);
v_isShared_4585_ = v_isSharedCheck_4633_;
goto v_resetjp_4583_;
}
v_resetjp_4583_:
{
lean_object* v_type_4586_; lean_object* v___x_4587_; lean_object* v___x_4589_; 
v_type_4586_ = lean_ctor_get(v_toConstantVal_4563_, 2);
lean_inc_ref(v_type_4586_);
lean_dec_ref(v_toConstantVal_4563_);
lean_inc(v_head_4523_);
v___x_4587_ = l_Lean_NameHashSet_insert(v_visitedConstants_4577_, v_head_4523_);
if (v_isShared_4585_ == 0)
{
lean_ctor_set(v___x_4584_, 3, v___x_4587_);
v___x_4589_ = v___x_4584_;
goto v_reusejp_4588_;
}
else
{
lean_object* v_reuseFailAlloc_4632_; 
v_reuseFailAlloc_4632_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4632_, 0, v_visitedNames_4574_);
lean_ctor_set(v_reuseFailAlloc_4632_, 1, v_visitedLevels_4575_);
lean_ctor_set(v_reuseFailAlloc_4632_, 2, v_visitedExprs_4576_);
lean_ctor_set(v_reuseFailAlloc_4632_, 3, v___x_4587_);
lean_ctor_set(v_reuseFailAlloc_4632_, 4, v_noMDataExprs_4578_);
lean_ctor_set(v_reuseFailAlloc_4632_, 5, v_recursorMap_4582_);
lean_ctor_set_uint8(v_reuseFailAlloc_4632_, sizeof(void*)*6, v_exportMData_4579_);
lean_ctor_set_uint8(v_reuseFailAlloc_4632_, sizeof(void*)*6 + 1, v_exportUnsafe_4580_);
lean_ctor_set_uint8(v_reuseFailAlloc_4632_, sizeof(void*)*6 + 2, v_ignoreMissing_4581_);
v___x_4589_ = v_reuseFailAlloc_4632_;
goto v_reusejp_4588_;
}
v_reusejp_4588_:
{
lean_object* v___x_4590_; 
v___x_4590_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4586_, v___y_4518_, v___x_4589_);
if (lean_obj_tag(v___x_4590_) == 0)
{
lean_object* v_a_4591_; lean_object* v_snd_4592_; lean_object* v___x_4594_; uint8_t v_isShared_4595_; uint8_t v_isSharedCheck_4622_; 
v_a_4591_ = lean_ctor_get(v___x_4590_, 0);
lean_inc(v_a_4591_);
lean_dec_ref_known(v___x_4590_, 1);
v_snd_4592_ = lean_ctor_get(v_a_4591_, 1);
v_isSharedCheck_4622_ = !lean_is_exclusive(v_a_4591_);
if (v_isSharedCheck_4622_ == 0)
{
lean_object* v_unused_4623_; 
v_unused_4623_ = lean_ctor_get(v_a_4591_, 0);
lean_dec(v_unused_4623_);
v___x_4594_ = v_a_4591_;
v_isShared_4595_ = v_isSharedCheck_4622_;
goto v_resetjp_4593_;
}
else
{
lean_inc(v_snd_4592_);
lean_dec(v_a_4591_);
v___x_4594_ = lean_box(0);
v_isShared_4595_ = v_isSharedCheck_4622_;
goto v_resetjp_4593_;
}
v_resetjp_4593_:
{
lean_object* v_toConstantVal_4596_; lean_object* v_recursorMap_4597_; lean_object* v_name_4598_; lean_object* v___x_4599_; 
v_toConstantVal_4596_ = lean_ctor_get(v_val_4515_, 0);
v_recursorMap_4597_ = lean_ctor_get(v_snd_4592_, 5);
v_name_4598_ = lean_ctor_get(v_toConstantVal_4596_, 0);
v___x_4599_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_recursorMap_4597_, v_name_4598_);
if (lean_obj_tag(v___x_4599_) == 1)
{
lean_object* v_val_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; lean_object* v___x_4604_; 
v_val_4600_ = lean_ctor_get(v___x_4599_, 0);
lean_inc(v_val_4600_);
lean_dec_ref_known(v___x_4599_, 1);
v___x_4601_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0));
v___x_4602_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v___x_4601_, v_snd_4560_, v_val_4600_);
if (v_isShared_4595_ == 0)
{
lean_ctor_set(v___x_4594_, 1, v___x_4602_);
lean_ctor_set(v___x_4594_, 0, v_fst_4570_);
v___x_4604_ = v___x_4594_;
goto v_reusejp_4603_;
}
else
{
lean_object* v_reuseFailAlloc_4609_; 
v_reuseFailAlloc_4609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4609_, 0, v_fst_4570_);
lean_ctor_set(v_reuseFailAlloc_4609_, 1, v___x_4602_);
v___x_4604_ = v_reuseFailAlloc_4609_;
goto v_reusejp_4603_;
}
v_reusejp_4603_:
{
lean_object* v___x_4606_; 
if (v_isShared_4573_ == 0)
{
lean_ctor_set(v___x_4572_, 1, v___x_4604_);
lean_ctor_set(v___x_4572_, 0, v___x_4566_);
v___x_4606_ = v___x_4572_;
goto v_reusejp_4605_;
}
else
{
lean_object* v_reuseFailAlloc_4608_; 
v_reuseFailAlloc_4608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4608_, 0, v___x_4566_);
lean_ctor_set(v_reuseFailAlloc_4608_, 1, v___x_4604_);
v___x_4606_ = v_reuseFailAlloc_4608_;
goto v_reusejp_4605_;
}
v_reusejp_4605_:
{
v_as_x27_4516_ = v_tail_4524_;
v_b_4517_ = v___x_4606_;
v___y_4519_ = v_snd_4592_;
goto _start;
}
}
}
else
{
lean_object* v___x_4610_; lean_object* v___x_4611_; uint8_t v___x_4612_; 
lean_dec(v___x_4599_);
v___x_4610_ = lean_array_get_size(v_fst_4570_);
v___x_4611_ = lean_unsigned_to_nat(0u);
v___x_4612_ = lean_nat_dec_eq(v___x_4610_, v___x_4611_);
if (v___x_4612_ == 0)
{
lean_object* v___x_4613_; lean_object* v___x_4614_; 
lean_del_object(v___x_4594_);
lean_del_object(v___x_4572_);
lean_dec(v_fst_4570_);
lean_dec_ref(v___x_4566_);
lean_dec(v_snd_4560_);
v___x_4613_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2);
v___x_4614_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v___x_4613_, v___y_4518_, v_snd_4592_);
v___y_4526_ = v___x_4614_;
goto v___jp_4525_;
}
else
{
lean_object* v___x_4616_; 
if (v_isShared_4595_ == 0)
{
lean_ctor_set(v___x_4594_, 1, v_snd_4560_);
lean_ctor_set(v___x_4594_, 0, v_fst_4570_);
v___x_4616_ = v___x_4594_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4621_; 
v_reuseFailAlloc_4621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4621_, 0, v_fst_4570_);
lean_ctor_set(v_reuseFailAlloc_4621_, 1, v_snd_4560_);
v___x_4616_ = v_reuseFailAlloc_4621_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
lean_object* v___x_4618_; 
if (v_isShared_4573_ == 0)
{
lean_ctor_set(v___x_4572_, 1, v___x_4616_);
lean_ctor_set(v___x_4572_, 0, v___x_4566_);
v___x_4618_ = v___x_4572_;
goto v_reusejp_4617_;
}
else
{
lean_object* v_reuseFailAlloc_4620_; 
v_reuseFailAlloc_4620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4620_, 0, v___x_4566_);
lean_ctor_set(v_reuseFailAlloc_4620_, 1, v___x_4616_);
v___x_4618_ = v_reuseFailAlloc_4620_;
goto v_reusejp_4617_;
}
v_reusejp_4617_:
{
v_as_x27_4516_ = v_tail_4524_;
v_b_4517_ = v___x_4618_;
v___y_4519_ = v_snd_4592_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4624_; lean_object* v___x_4626_; uint8_t v_isShared_4627_; uint8_t v_isSharedCheck_4631_; 
lean_del_object(v___x_4572_);
lean_dec(v_fst_4570_);
lean_dec_ref(v___x_4566_);
lean_dec(v_snd_4560_);
v_a_4624_ = lean_ctor_get(v___x_4590_, 0);
v_isSharedCheck_4631_ = !lean_is_exclusive(v___x_4590_);
if (v_isSharedCheck_4631_ == 0)
{
v___x_4626_ = v___x_4590_;
v_isShared_4627_ = v_isSharedCheck_4631_;
goto v_resetjp_4625_;
}
else
{
lean_inc(v_a_4624_);
lean_dec(v___x_4590_);
v___x_4626_ = lean_box(0);
v_isShared_4627_ = v_isSharedCheck_4631_;
goto v_resetjp_4625_;
}
v_resetjp_4625_:
{
lean_object* v___x_4629_; 
if (v_isShared_4627_ == 0)
{
v___x_4629_ = v___x_4626_;
goto v_reusejp_4628_;
}
else
{
lean_object* v_reuseFailAlloc_4630_; 
v_reuseFailAlloc_4630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4630_, 0, v_a_4624_);
v___x_4629_ = v_reuseFailAlloc_4630_;
goto v_reusejp_4628_;
}
v_reusejp_4628_:
{
return v___x_4629_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4635_; lean_object* v___x_4637_; uint8_t v_isShared_4638_; uint8_t v_isSharedCheck_4642_; 
lean_dec_ref(v___x_4566_);
lean_dec_ref(v_toConstantVal_4563_);
lean_dec(v_snd_4560_);
v_a_4635_ = lean_ctor_get(v___x_4567_, 0);
v_isSharedCheck_4642_ = !lean_is_exclusive(v___x_4567_);
if (v_isSharedCheck_4642_ == 0)
{
v___x_4637_ = v___x_4567_;
v_isShared_4638_ = v_isSharedCheck_4642_;
goto v_resetjp_4636_;
}
else
{
lean_inc(v_a_4635_);
lean_dec(v___x_4567_);
v___x_4637_ = lean_box(0);
v_isShared_4638_ = v_isSharedCheck_4642_;
goto v_resetjp_4636_;
}
v_resetjp_4636_:
{
lean_object* v___x_4640_; 
if (v_isShared_4638_ == 0)
{
v___x_4640_ = v___x_4637_;
goto v_reusejp_4639_;
}
else
{
lean_object* v_reuseFailAlloc_4641_; 
v_reuseFailAlloc_4641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4641_, 0, v_a_4635_);
v___x_4640_ = v_reuseFailAlloc_4641_;
goto v_reusejp_4639_;
}
v_reusejp_4639_:
{
return v___x_4640_;
}
}
}
}
v___jp_4643_:
{
lean_object* v___x_4645_; uint8_t v_isUnsafe_4646_; 
v___x_4645_ = l_Lean_ConstantInfo_inductiveVal_x21(v___y_4644_);
lean_dec_ref(v___y_4644_);
v_isUnsafe_4646_ = lean_ctor_get_uint8(v___x_4645_, sizeof(void*)*6 + 1);
if (v_isUnsafe_4646_ == 0)
{
lean_object* v_toConstantVal_4647_; lean_object* v_ctors_4648_; uint8_t v___x_4649_; 
v_toConstantVal_4647_ = lean_ctor_get(v___x_4645_, 0);
lean_inc_ref(v_toConstantVal_4647_);
v_ctors_4648_ = lean_ctor_get(v___x_4645_, 4);
lean_inc(v_ctors_4648_);
v___x_4649_ = 1;
v___y_4562_ = v___x_4645_;
v_toConstantVal_4563_ = v_toConstantVal_4647_;
v_ctors_4564_ = v_ctors_4648_;
v___y_4565_ = v___x_4649_;
goto v___jp_4561_;
}
else
{
uint8_t v_exportUnsafe_4650_; 
v_exportUnsafe_4650_ = lean_ctor_get_uint8(v___y_4519_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4650_ == 0)
{
lean_object* v___x_4651_; lean_object* v___x_4652_; 
lean_dec_ref(v___x_4645_);
lean_dec(v_snd_4560_);
lean_dec(v_fst_4559_);
lean_dec(v_fst_4558_);
v___x_4651_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4);
v___x_4652_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v___x_4651_, v___y_4518_, v___y_4519_);
v___y_4526_ = v___x_4652_;
goto v___jp_4525_;
}
else
{
lean_object* v_toConstantVal_4653_; lean_object* v_ctors_4654_; 
v_toConstantVal_4653_ = lean_ctor_get(v___x_4645_, 0);
lean_inc_ref(v_toConstantVal_4653_);
v_ctors_4654_ = lean_ctor_get(v___x_4645_, 4);
lean_inc(v_ctors_4654_);
v___y_4562_ = v___x_4645_;
v_toConstantVal_4563_ = v_toConstantVal_4653_;
v_ctors_4564_ = v_ctors_4654_;
v___y_4565_ = v_exportUnsafe_4650_;
goto v___jp_4561_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(lean_object* v_as_4659_, size_t v_sz_4660_, size_t v_i_4661_, lean_object* v_b_4662_, lean_object* v___y_4663_, lean_object* v___y_4664_){
_start:
{
uint8_t v___x_4666_; 
v___x_4666_ = lean_usize_dec_lt(v_i_4661_, v_sz_4660_);
if (v___x_4666_ == 0)
{
lean_object* v___x_4667_; lean_object* v___x_4668_; 
v___x_4667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4667_, 0, v_b_4662_);
lean_ctor_set(v___x_4667_, 1, v___y_4664_);
v___x_4668_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4668_, 0, v___x_4667_);
return v___x_4668_;
}
else
{
lean_object* v_visitedNames_4669_; lean_object* v_visitedLevels_4670_; lean_object* v_visitedExprs_4671_; lean_object* v_visitedConstants_4672_; lean_object* v_noMDataExprs_4673_; uint8_t v_exportMData_4674_; uint8_t v_exportUnsafe_4675_; uint8_t v_ignoreMissing_4676_; lean_object* v_recursorMap_4677_; lean_object* v___x_4679_; uint8_t v_isShared_4680_; uint8_t v_isSharedCheck_4696_; 
v_visitedNames_4669_ = lean_ctor_get(v___y_4664_, 0);
v_visitedLevels_4670_ = lean_ctor_get(v___y_4664_, 1);
v_visitedExprs_4671_ = lean_ctor_get(v___y_4664_, 2);
v_visitedConstants_4672_ = lean_ctor_get(v___y_4664_, 3);
v_noMDataExprs_4673_ = lean_ctor_get(v___y_4664_, 4);
v_exportMData_4674_ = lean_ctor_get_uint8(v___y_4664_, sizeof(void*)*6);
v_exportUnsafe_4675_ = lean_ctor_get_uint8(v___y_4664_, sizeof(void*)*6 + 1);
v_ignoreMissing_4676_ = lean_ctor_get_uint8(v___y_4664_, sizeof(void*)*6 + 2);
v_recursorMap_4677_ = lean_ctor_get(v___y_4664_, 5);
v_isSharedCheck_4696_ = !lean_is_exclusive(v___y_4664_);
if (v_isSharedCheck_4696_ == 0)
{
v___x_4679_ = v___y_4664_;
v_isShared_4680_ = v_isSharedCheck_4696_;
goto v_resetjp_4678_;
}
else
{
lean_inc(v_recursorMap_4677_);
lean_inc(v_noMDataExprs_4673_);
lean_inc(v_visitedConstants_4672_);
lean_inc(v_visitedExprs_4671_);
lean_inc(v_visitedLevels_4670_);
lean_inc(v_visitedNames_4669_);
lean_dec(v___y_4664_);
v___x_4679_ = lean_box(0);
v_isShared_4680_ = v_isSharedCheck_4696_;
goto v_resetjp_4678_;
}
v_resetjp_4678_:
{
lean_object* v_a_4681_; lean_object* v_toConstantVal_4682_; lean_object* v_name_4683_; lean_object* v_type_4684_; lean_object* v___x_4685_; lean_object* v___x_4686_; lean_object* v___x_4688_; 
v_a_4681_ = lean_array_uget_borrowed(v_as_4659_, v_i_4661_);
v_toConstantVal_4682_ = lean_ctor_get(v_a_4681_, 0);
v_name_4683_ = lean_ctor_get(v_toConstantVal_4682_, 0);
v_type_4684_ = lean_ctor_get(v_toConstantVal_4682_, 2);
v___x_4685_ = lean_box(0);
lean_inc(v_name_4683_);
v___x_4686_ = l_Lean_NameHashSet_insert(v_visitedConstants_4672_, v_name_4683_);
if (v_isShared_4680_ == 0)
{
lean_ctor_set(v___x_4679_, 3, v___x_4686_);
v___x_4688_ = v___x_4679_;
goto v_reusejp_4687_;
}
else
{
lean_object* v_reuseFailAlloc_4695_; 
v_reuseFailAlloc_4695_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4695_, 0, v_visitedNames_4669_);
lean_ctor_set(v_reuseFailAlloc_4695_, 1, v_visitedLevels_4670_);
lean_ctor_set(v_reuseFailAlloc_4695_, 2, v_visitedExprs_4671_);
lean_ctor_set(v_reuseFailAlloc_4695_, 3, v___x_4686_);
lean_ctor_set(v_reuseFailAlloc_4695_, 4, v_noMDataExprs_4673_);
lean_ctor_set(v_reuseFailAlloc_4695_, 5, v_recursorMap_4677_);
lean_ctor_set_uint8(v_reuseFailAlloc_4695_, sizeof(void*)*6, v_exportMData_4674_);
lean_ctor_set_uint8(v_reuseFailAlloc_4695_, sizeof(void*)*6 + 1, v_exportUnsafe_4675_);
lean_ctor_set_uint8(v_reuseFailAlloc_4695_, sizeof(void*)*6 + 2, v_ignoreMissing_4676_);
v___x_4688_ = v_reuseFailAlloc_4695_;
goto v_reusejp_4687_;
}
v_reusejp_4687_:
{
lean_object* v___x_4689_; 
lean_inc_ref(v_type_4684_);
v___x_4689_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4684_, v___y_4663_, v___x_4688_);
if (lean_obj_tag(v___x_4689_) == 0)
{
lean_object* v_a_4690_; lean_object* v_snd_4691_; size_t v___x_4692_; size_t v___x_4693_; 
v_a_4690_ = lean_ctor_get(v___x_4689_, 0);
lean_inc(v_a_4690_);
lean_dec_ref_known(v___x_4689_, 1);
v_snd_4691_ = lean_ctor_get(v_a_4690_, 1);
lean_inc(v_snd_4691_);
lean_dec(v_a_4690_);
v___x_4692_ = ((size_t)1ULL);
v___x_4693_ = lean_usize_add(v_i_4661_, v___x_4692_);
v_i_4661_ = v___x_4693_;
v_b_4662_ = v___x_4685_;
v___y_4664_ = v_snd_4691_;
goto _start;
}
else
{
return v___x_4689_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(lean_object* v_as_x27_4697_, lean_object* v_b_4698_, lean_object* v___y_4699_, lean_object* v___y_4700_){
_start:
{
if (lean_obj_tag(v_as_x27_4697_) == 0)
{
lean_object* v___x_4702_; lean_object* v___x_4703_; 
v___x_4702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4702_, 0, v_b_4698_);
lean_ctor_set(v___x_4702_, 1, v___y_4700_);
v___x_4703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4703_, 0, v___x_4702_);
return v___x_4703_;
}
else
{
lean_object* v_head_4704_; lean_object* v_tail_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; 
v_head_4704_ = lean_ctor_get(v_as_x27_4697_, 0);
v_tail_4705_ = lean_ctor_get(v_as_x27_4697_, 1);
v___x_4706_ = lean_box(0);
lean_inc(v_head_4704_);
v___x_4707_ = l_LeanExport_dumpConstant(v_head_4704_, v___y_4699_, v___y_4700_);
if (lean_obj_tag(v___x_4707_) == 0)
{
lean_object* v_a_4708_; lean_object* v_snd_4709_; 
v_a_4708_ = lean_ctor_get(v___x_4707_, 0);
lean_inc(v_a_4708_);
lean_dec_ref_known(v___x_4707_, 1);
v_snd_4709_ = lean_ctor_get(v_a_4708_, 1);
lean_inc(v_snd_4709_);
lean_dec(v_a_4708_);
v_as_x27_4697_ = v_tail_4705_;
v_b_4698_ = v___x_4706_;
v___y_4700_ = v_snd_4709_;
goto _start;
}
else
{
return v___x_4707_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object* v_c_4713_, lean_object* v_a_4714_, lean_object* v_a_4715_){
_start:
{
uint8_t v___y_4722_; lean_object* v___y_4723_; lean_object* v___y_4724_; uint8_t v___x_4744_; lean_object* v___x_4745_; 
v___x_4744_ = 0;
lean_inc(v_c_4713_);
lean_inc_ref(v_a_4714_);
v___x_4745_ = l_Lean_Environment_find_x3f(v_a_4714_, v_c_4713_, v___x_4744_);
if (lean_obj_tag(v___x_4745_) == 1)
{
lean_object* v_val_4746_; lean_object* v___x_4747_; uint8_t v___y_4749_; lean_object* v___y_4750_; lean_object* v___y_4751_; lean_object* v___y_4752_; lean_object* v___y_4753_; lean_object* v___y_4754_; lean_object* v___y_4755_; lean_object* v_fst_4756_; lean_object* v_snd_4757_; uint8_t v___x_5596_; 
v_val_4746_ = lean_ctor_get(v___x_4745_, 0);
lean_inc(v_val_4746_);
lean_dec_ref_known(v___x_4745_, 1);
v___x_4747_ = lean_box(0);
v___x_5596_ = l_Lean_ConstantInfo_isUnsafe(v_val_4746_);
if (v___x_5596_ == 0)
{
goto v___jp_4879_;
}
else
{
uint8_t v_exportUnsafe_5597_; 
v_exportUnsafe_5597_ = lean_ctor_get_uint8(v_a_4715_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_5597_ == 0)
{
lean_dec(v_val_4746_);
lean_dec(v_c_4713_);
goto v___jp_4717_;
}
else
{
goto v___jp_4879_;
}
}
v___jp_4748_:
{
size_t v_sz_4758_; size_t v___x_4759_; lean_object* v___x_4760_; 
v_sz_4758_ = lean_array_size(v_fst_4756_);
v___x_4759_ = ((size_t)0ULL);
v___x_4760_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(v_fst_4756_, v_sz_4758_, v___x_4759_, v___y_4752_, v_a_4714_, v_snd_4757_);
if (lean_obj_tag(v___x_4760_) == 0)
{
lean_object* v_a_4761_; lean_object* v_snd_4762_; lean_object* v___x_4764_; uint8_t v_isShared_4765_; uint8_t v_isSharedCheck_4877_; 
v_a_4761_ = lean_ctor_get(v___x_4760_, 0);
lean_inc(v_a_4761_);
lean_dec_ref_known(v___x_4760_, 1);
v_snd_4762_ = lean_ctor_get(v_a_4761_, 1);
v_isSharedCheck_4877_ = !lean_is_exclusive(v_a_4761_);
if (v_isSharedCheck_4877_ == 0)
{
lean_object* v_unused_4878_; 
v_unused_4878_ = lean_ctor_get(v_a_4761_, 0);
lean_dec(v_unused_4878_);
v___x_4764_ = v_a_4761_;
v_isShared_4765_ = v_isSharedCheck_4877_;
goto v_resetjp_4763_;
}
else
{
lean_inc(v_snd_4762_);
lean_dec(v_a_4761_);
v___x_4764_ = lean_box(0);
v_isShared_4765_ = v_isSharedCheck_4877_;
goto v_resetjp_4763_;
}
v_resetjp_4763_:
{
lean_object* v___x_4766_; 
v___x_4766_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_fst_4756_, v_sz_4758_, v___x_4759_, v___y_4752_, v_a_4714_, v_snd_4762_);
if (lean_obj_tag(v___x_4766_) == 0)
{
lean_object* v_a_4767_; lean_object* v_snd_4768_; lean_object* v___x_4770_; uint8_t v_isShared_4771_; uint8_t v_isSharedCheck_4875_; 
v_a_4767_ = lean_ctor_get(v___x_4766_, 0);
lean_inc(v_a_4767_);
lean_dec_ref_known(v___x_4766_, 1);
v_snd_4768_ = lean_ctor_get(v_a_4767_, 1);
v_isSharedCheck_4875_ = !lean_is_exclusive(v_a_4767_);
if (v_isSharedCheck_4875_ == 0)
{
lean_object* v_unused_4876_; 
v_unused_4876_ = lean_ctor_get(v_a_4767_, 0);
lean_dec(v_unused_4876_);
v___x_4770_ = v_a_4767_;
v_isShared_4771_ = v_isSharedCheck_4875_;
goto v_resetjp_4769_;
}
else
{
lean_inc(v_snd_4768_);
lean_dec(v_a_4767_);
v___x_4770_ = lean_box(0);
v_isShared_4771_ = v_isSharedCheck_4875_;
goto v_resetjp_4769_;
}
v_resetjp_4769_:
{
size_t v_sz_4772_; lean_object* v___x_4773_; 
v_sz_4772_ = lean_array_size(v___y_4750_);
v___x_4773_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15(v_sz_4772_, v___x_4759_, v___y_4750_, v_a_4714_, v_snd_4768_);
if (lean_obj_tag(v___x_4773_) == 0)
{
lean_object* v_a_4774_; lean_object* v_fst_4775_; lean_object* v_snd_4776_; lean_object* v___x_4778_; uint8_t v_isShared_4779_; uint8_t v_isSharedCheck_4866_; 
v_a_4774_ = lean_ctor_get(v___x_4773_, 0);
lean_inc(v_a_4774_);
lean_dec_ref_known(v___x_4773_, 1);
v_fst_4775_ = lean_ctor_get(v_a_4774_, 0);
v_snd_4776_ = lean_ctor_get(v_a_4774_, 1);
v_isSharedCheck_4866_ = !lean_is_exclusive(v_a_4774_);
if (v_isSharedCheck_4866_ == 0)
{
v___x_4778_ = v_a_4774_;
v_isShared_4779_ = v_isSharedCheck_4866_;
goto v_resetjp_4777_;
}
else
{
lean_inc(v_snd_4776_);
lean_inc(v_fst_4775_);
lean_dec(v_a_4774_);
v___x_4778_ = lean_box(0);
v_isShared_4779_ = v_isSharedCheck_4866_;
goto v_resetjp_4777_;
}
v_resetjp_4777_:
{
size_t v_sz_4780_; lean_object* v___x_4781_; 
v_sz_4780_ = lean_array_size(v___y_4751_);
v___x_4781_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(v_sz_4780_, v___x_4759_, v___y_4751_, v_a_4714_, v_snd_4776_);
if (lean_obj_tag(v___x_4781_) == 0)
{
lean_object* v_a_4782_; lean_object* v_fst_4783_; lean_object* v_snd_4784_; lean_object* v___x_4786_; uint8_t v_isShared_4787_; uint8_t v_isSharedCheck_4857_; 
v_a_4782_ = lean_ctor_get(v___x_4781_, 0);
lean_inc(v_a_4782_);
lean_dec_ref_known(v___x_4781_, 1);
v_fst_4783_ = lean_ctor_get(v_a_4782_, 0);
v_snd_4784_ = lean_ctor_get(v_a_4782_, 1);
v_isSharedCheck_4857_ = !lean_is_exclusive(v_a_4782_);
if (v_isSharedCheck_4857_ == 0)
{
v___x_4786_ = v_a_4782_;
v_isShared_4787_ = v_isSharedCheck_4857_;
goto v_resetjp_4785_;
}
else
{
lean_inc(v_snd_4784_);
lean_inc(v_fst_4783_);
lean_dec(v_a_4782_);
v___x_4786_ = lean_box(0);
v_isShared_4787_ = v_isSharedCheck_4857_;
goto v_resetjp_4785_;
}
v_resetjp_4785_:
{
lean_object* v___x_4788_; 
v___x_4788_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(v_sz_4758_, v___x_4759_, v_fst_4756_, v_a_4714_, v_snd_4784_);
if (lean_obj_tag(v___x_4788_) == 0)
{
lean_object* v_a_4789_; lean_object* v_fst_4790_; lean_object* v_snd_4791_; lean_object* v___x_4793_; uint8_t v_isShared_4794_; uint8_t v_isSharedCheck_4848_; 
v_a_4789_ = lean_ctor_get(v___x_4788_, 0);
lean_inc(v_a_4789_);
lean_dec_ref_known(v___x_4788_, 1);
v_fst_4790_ = lean_ctor_get(v_a_4789_, 0);
v_snd_4791_ = lean_ctor_get(v_a_4789_, 1);
v_isSharedCheck_4848_ = !lean_is_exclusive(v_a_4789_);
if (v_isSharedCheck_4848_ == 0)
{
v___x_4793_ = v_a_4789_;
v_isShared_4794_ = v_isSharedCheck_4848_;
goto v_resetjp_4792_;
}
else
{
lean_inc(v_snd_4791_);
lean_inc(v_fst_4790_);
lean_dec(v_a_4789_);
v___x_4793_ = lean_box(0);
v_isShared_4794_ = v_isSharedCheck_4848_;
goto v_resetjp_4792_;
}
v_resetjp_4792_:
{
lean_object* v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4799_; 
v___x_4795_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__0));
v___x_4796_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__1));
v___x_4797_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18(v_fst_4775_);
if (v_isShared_4794_ == 0)
{
lean_ctor_set(v___x_4793_, 1, v___x_4797_);
lean_ctor_set(v___x_4793_, 0, v___x_4796_);
v___x_4799_ = v___x_4793_;
goto v_reusejp_4798_;
}
else
{
lean_object* v_reuseFailAlloc_4847_; 
v_reuseFailAlloc_4847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4847_, 0, v___x_4796_);
lean_ctor_set(v_reuseFailAlloc_4847_, 1, v___x_4797_);
v___x_4799_ = v_reuseFailAlloc_4847_;
goto v_reusejp_4798_;
}
v_reusejp_4798_:
{
lean_object* v___x_4800_; lean_object* v___x_4801_; lean_object* v___x_4803_; 
v___x_4800_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___closed__0));
v___x_4801_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18(v_fst_4783_);
if (v_isShared_4787_ == 0)
{
lean_ctor_set(v___x_4786_, 1, v___x_4801_);
lean_ctor_set(v___x_4786_, 0, v___x_4800_);
v___x_4803_ = v___x_4786_;
goto v_reusejp_4802_;
}
else
{
lean_object* v_reuseFailAlloc_4846_; 
v_reuseFailAlloc_4846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4846_, 0, v___x_4800_);
lean_ctor_set(v_reuseFailAlloc_4846_, 1, v___x_4801_);
v___x_4803_ = v_reuseFailAlloc_4846_;
goto v_reusejp_4802_;
}
v_reusejp_4802_:
{
lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4807_; 
v___x_4804_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__2));
v___x_4805_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__18(v_fst_4790_);
if (v_isShared_4779_ == 0)
{
lean_ctor_set(v___x_4778_, 1, v___x_4805_);
lean_ctor_set(v___x_4778_, 0, v___x_4804_);
v___x_4807_ = v___x_4778_;
goto v_reusejp_4806_;
}
else
{
lean_object* v_reuseFailAlloc_4845_; 
v_reuseFailAlloc_4845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4845_, 0, v___x_4804_);
lean_ctor_set(v_reuseFailAlloc_4845_, 1, v___x_4805_);
v___x_4807_ = v_reuseFailAlloc_4845_;
goto v_reusejp_4806_;
}
v_reusejp_4806_:
{
lean_object* v___x_4808_; lean_object* v___x_4810_; 
v___x_4808_ = lean_box(0);
if (v_isShared_4765_ == 0)
{
lean_ctor_set_tag(v___x_4764_, 1);
lean_ctor_set(v___x_4764_, 1, v___x_4808_);
lean_ctor_set(v___x_4764_, 0, v___x_4807_);
v___x_4810_ = v___x_4764_;
goto v_reusejp_4809_;
}
else
{
lean_object* v_reuseFailAlloc_4844_; 
v_reuseFailAlloc_4844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4844_, 0, v___x_4807_);
lean_ctor_set(v_reuseFailAlloc_4844_, 1, v___x_4808_);
v___x_4810_ = v_reuseFailAlloc_4844_;
goto v_reusejp_4809_;
}
v_reusejp_4809_:
{
lean_object* v___x_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; lean_object* v___x_4815_; 
v___x_4811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4811_, 0, v___x_4803_);
lean_ctor_set(v___x_4811_, 1, v___x_4810_);
v___x_4812_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4812_, 0, v___x_4799_);
lean_ctor_set(v___x_4812_, 1, v___x_4811_);
v___x_4813_ = l_Lean_Json_mkObj(v___x_4812_);
lean_dec_ref_known(v___x_4812_, 2);
if (v_isShared_4771_ == 0)
{
lean_ctor_set(v___x_4770_, 1, v___x_4813_);
lean_ctor_set(v___x_4770_, 0, v___x_4795_);
v___x_4815_ = v___x_4770_;
goto v_reusejp_4814_;
}
else
{
lean_object* v_reuseFailAlloc_4843_; 
v_reuseFailAlloc_4843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4843_, 0, v___x_4795_);
lean_ctor_set(v_reuseFailAlloc_4843_, 1, v___x_4813_);
v___x_4815_ = v_reuseFailAlloc_4843_;
goto v_reusejp_4814_;
}
v_reusejp_4814_:
{
lean_object* v___x_4816_; lean_object* v___x_4817_; 
v___x_4816_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4816_, 0, v___x_4815_);
lean_ctor_set(v___x_4816_, 1, v___x_4808_);
v___x_4817_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_4816_, v_snd_4791_);
lean_dec_ref_known(v___x_4816_, 2);
if (lean_obj_tag(v___x_4817_) == 0)
{
lean_object* v_a_4818_; lean_object* v___x_4820_; uint8_t v_isShared_4821_; uint8_t v_isSharedCheck_4842_; 
v_a_4818_ = lean_ctor_get(v___x_4817_, 0);
v_isSharedCheck_4842_ = !lean_is_exclusive(v___x_4817_);
if (v_isSharedCheck_4842_ == 0)
{
v___x_4820_ = v___x_4817_;
v_isShared_4821_ = v_isSharedCheck_4842_;
goto v_resetjp_4819_;
}
else
{
lean_inc(v_a_4818_);
lean_dec(v___x_4817_);
v___x_4820_ = lean_box(0);
v_isShared_4821_ = v_isSharedCheck_4842_;
goto v_resetjp_4819_;
}
v_resetjp_4819_:
{
lean_object* v_snd_4822_; lean_object* v___x_4824_; uint8_t v_isShared_4825_; uint8_t v_isSharedCheck_4840_; 
v_snd_4822_ = lean_ctor_get(v_a_4818_, 1);
v_isSharedCheck_4840_ = !lean_is_exclusive(v_a_4818_);
if (v_isSharedCheck_4840_ == 0)
{
lean_object* v_unused_4841_; 
v_unused_4841_ = lean_ctor_get(v_a_4818_, 0);
lean_dec(v_unused_4841_);
v___x_4824_ = v_a_4818_;
v_isShared_4825_ = v_isSharedCheck_4840_;
goto v_resetjp_4823_;
}
else
{
lean_inc(v_snd_4822_);
lean_dec(v_a_4818_);
v___x_4824_ = lean_box(0);
v_isShared_4825_ = v_isSharedCheck_4840_;
goto v_resetjp_4823_;
}
v_resetjp_4823_:
{
lean_object* v___x_4826_; lean_object* v___x_4827_; lean_object* v___x_4828_; 
v___x_4826_ = l_List_head_x21___redArg(v___x_4747_, v___y_4754_);
v___x_4827_ = l_Lean_mkModeledInductiveModelName(v___x_4826_);
lean_inc(v___x_4827_);
lean_inc_ref(v_a_4714_);
v___x_4828_ = l_Lean_Environment_find_x3f(v_a_4714_, v___x_4827_, v___y_4749_);
if (lean_obj_tag(v___x_4828_) == 0)
{
lean_object* v___x_4829_; lean_object* v___x_4830_; uint8_t v___x_4831_; 
lean_dec(v___x_4827_);
v___x_4829_ = lean_unsigned_to_nat(1u);
v___x_4830_ = l_List_lengthTR___redArg(v___y_4754_);
lean_dec(v___y_4754_);
v___x_4831_ = lean_nat_dec_lt(v___x_4829_, v___x_4830_);
lean_dec(v___x_4830_);
if (v___x_4831_ == 0)
{
uint8_t v___x_4832_; 
v___x_4832_ = lean_nat_dec_lt(v___y_4753_, v___y_4755_);
lean_dec(v___y_4755_);
if (v___x_4832_ == 0)
{
lean_object* v___x_4834_; 
if (v_isShared_4825_ == 0)
{
lean_ctor_set(v___x_4824_, 0, v___y_4752_);
v___x_4834_ = v___x_4824_;
goto v_reusejp_4833_;
}
else
{
lean_object* v_reuseFailAlloc_4838_; 
v_reuseFailAlloc_4838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4838_, 0, v___y_4752_);
lean_ctor_set(v_reuseFailAlloc_4838_, 1, v_snd_4822_);
v___x_4834_ = v_reuseFailAlloc_4838_;
goto v_reusejp_4833_;
}
v_reusejp_4833_:
{
lean_object* v___x_4836_; 
if (v_isShared_4821_ == 0)
{
lean_ctor_set(v___x_4820_, 0, v___x_4834_);
v___x_4836_ = v___x_4820_;
goto v_reusejp_4835_;
}
else
{
lean_object* v_reuseFailAlloc_4837_; 
v_reuseFailAlloc_4837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4837_, 0, v___x_4834_);
v___x_4836_ = v_reuseFailAlloc_4837_;
goto v_reusejp_4835_;
}
v_reusejp_4835_:
{
return v___x_4836_;
}
}
}
else
{
lean_del_object(v___x_4824_);
lean_del_object(v___x_4820_);
v___y_4722_ = v___y_4749_;
v___y_4723_ = v___y_4752_;
v___y_4724_ = v_snd_4822_;
goto v___jp_4721_;
}
}
else
{
lean_del_object(v___x_4824_);
lean_del_object(v___x_4820_);
lean_dec(v___y_4755_);
v___y_4722_ = v___y_4749_;
v___y_4723_ = v___y_4752_;
v___y_4724_ = v_snd_4822_;
goto v___jp_4721_;
}
}
else
{
lean_dec_ref_known(v___x_4828_, 1);
lean_del_object(v___x_4824_);
lean_del_object(v___x_4820_);
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
v_c_4713_ = v___x_4827_;
v_a_4715_ = v_snd_4822_;
goto _start;
}
}
}
}
else
{
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
return v___x_4817_;
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_4849_; lean_object* v___x_4851_; uint8_t v_isShared_4852_; uint8_t v_isSharedCheck_4856_; 
lean_del_object(v___x_4786_);
lean_dec(v_fst_4783_);
lean_del_object(v___x_4778_);
lean_dec(v_fst_4775_);
lean_del_object(v___x_4770_);
lean_del_object(v___x_4764_);
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
v_a_4849_ = lean_ctor_get(v___x_4788_, 0);
v_isSharedCheck_4856_ = !lean_is_exclusive(v___x_4788_);
if (v_isSharedCheck_4856_ == 0)
{
v___x_4851_ = v___x_4788_;
v_isShared_4852_ = v_isSharedCheck_4856_;
goto v_resetjp_4850_;
}
else
{
lean_inc(v_a_4849_);
lean_dec(v___x_4788_);
v___x_4851_ = lean_box(0);
v_isShared_4852_ = v_isSharedCheck_4856_;
goto v_resetjp_4850_;
}
v_resetjp_4850_:
{
lean_object* v___x_4854_; 
if (v_isShared_4852_ == 0)
{
v___x_4854_ = v___x_4851_;
goto v_reusejp_4853_;
}
else
{
lean_object* v_reuseFailAlloc_4855_; 
v_reuseFailAlloc_4855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4855_, 0, v_a_4849_);
v___x_4854_ = v_reuseFailAlloc_4855_;
goto v_reusejp_4853_;
}
v_reusejp_4853_:
{
return v___x_4854_;
}
}
}
}
}
else
{
lean_object* v_a_4858_; lean_object* v___x_4860_; uint8_t v_isShared_4861_; uint8_t v_isSharedCheck_4865_; 
lean_del_object(v___x_4778_);
lean_dec(v_fst_4775_);
lean_del_object(v___x_4770_);
lean_del_object(v___x_4764_);
lean_dec_ref(v_fst_4756_);
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
v_a_4858_ = lean_ctor_get(v___x_4781_, 0);
v_isSharedCheck_4865_ = !lean_is_exclusive(v___x_4781_);
if (v_isSharedCheck_4865_ == 0)
{
v___x_4860_ = v___x_4781_;
v_isShared_4861_ = v_isSharedCheck_4865_;
goto v_resetjp_4859_;
}
else
{
lean_inc(v_a_4858_);
lean_dec(v___x_4781_);
v___x_4860_ = lean_box(0);
v_isShared_4861_ = v_isSharedCheck_4865_;
goto v_resetjp_4859_;
}
v_resetjp_4859_:
{
lean_object* v___x_4863_; 
if (v_isShared_4861_ == 0)
{
v___x_4863_ = v___x_4860_;
goto v_reusejp_4862_;
}
else
{
lean_object* v_reuseFailAlloc_4864_; 
v_reuseFailAlloc_4864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4864_, 0, v_a_4858_);
v___x_4863_ = v_reuseFailAlloc_4864_;
goto v_reusejp_4862_;
}
v_reusejp_4862_:
{
return v___x_4863_;
}
}
}
}
}
else
{
lean_object* v_a_4867_; lean_object* v___x_4869_; uint8_t v_isShared_4870_; uint8_t v_isSharedCheck_4874_; 
lean_del_object(v___x_4770_);
lean_del_object(v___x_4764_);
lean_dec_ref(v_fst_4756_);
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
lean_dec(v___y_4751_);
v_a_4867_ = lean_ctor_get(v___x_4773_, 0);
v_isSharedCheck_4874_ = !lean_is_exclusive(v___x_4773_);
if (v_isSharedCheck_4874_ == 0)
{
v___x_4869_ = v___x_4773_;
v_isShared_4870_ = v_isSharedCheck_4874_;
goto v_resetjp_4868_;
}
else
{
lean_inc(v_a_4867_);
lean_dec(v___x_4773_);
v___x_4869_ = lean_box(0);
v_isShared_4870_ = v_isSharedCheck_4874_;
goto v_resetjp_4868_;
}
v_resetjp_4868_:
{
lean_object* v___x_4872_; 
if (v_isShared_4870_ == 0)
{
v___x_4872_ = v___x_4869_;
goto v_reusejp_4871_;
}
else
{
lean_object* v_reuseFailAlloc_4873_; 
v_reuseFailAlloc_4873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4873_, 0, v_a_4867_);
v___x_4872_ = v_reuseFailAlloc_4873_;
goto v_reusejp_4871_;
}
v_reusejp_4871_:
{
return v___x_4872_;
}
}
}
}
}
else
{
lean_del_object(v___x_4764_);
lean_dec_ref(v_fst_4756_);
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
lean_dec(v___y_4751_);
lean_dec(v___y_4750_);
return v___x_4766_;
}
}
}
else
{
lean_dec_ref(v_fst_4756_);
lean_dec(v___y_4755_);
lean_dec(v___y_4754_);
lean_dec(v___y_4751_);
lean_dec(v___y_4750_);
return v___x_4760_;
}
}
v___jp_4879_:
{
lean_object* v_visitedNames_4880_; lean_object* v_visitedLevels_4881_; lean_object* v_visitedExprs_4882_; lean_object* v_visitedConstants_4883_; lean_object* v_noMDataExprs_4884_; uint8_t v_exportMData_4885_; uint8_t v_exportUnsafe_4886_; uint8_t v_ignoreMissing_4887_; lean_object* v_recursorMap_4888_; uint8_t v___x_4889_; 
v_visitedNames_4880_ = lean_ctor_get(v_a_4715_, 0);
v_visitedLevels_4881_ = lean_ctor_get(v_a_4715_, 1);
v_visitedExprs_4882_ = lean_ctor_get(v_a_4715_, 2);
v_visitedConstants_4883_ = lean_ctor_get(v_a_4715_, 3);
v_noMDataExprs_4884_ = lean_ctor_get(v_a_4715_, 4);
v_exportMData_4885_ = lean_ctor_get_uint8(v_a_4715_, sizeof(void*)*6);
v_exportUnsafe_4886_ = lean_ctor_get_uint8(v_a_4715_, sizeof(void*)*6 + 1);
v_ignoreMissing_4887_ = lean_ctor_get_uint8(v_a_4715_, sizeof(void*)*6 + 2);
v_recursorMap_4888_ = lean_ctor_get(v_a_4715_, 5);
v___x_4889_ = l_Lean_NameHashSet_contains(v_visitedConstants_4883_, v_c_4713_);
if (v___x_4889_ == 0)
{
lean_object* v___x_4891_; uint8_t v_isShared_4892_; uint8_t v_isSharedCheck_5589_; 
lean_inc(v_recursorMap_4888_);
lean_inc_ref(v_noMDataExprs_4884_);
lean_inc_ref(v_visitedConstants_4883_);
lean_inc_ref(v_visitedExprs_4882_);
lean_inc_ref(v_visitedLevels_4881_);
lean_inc_ref(v_visitedNames_4880_);
v_isSharedCheck_5589_ = !lean_is_exclusive(v_a_4715_);
if (v_isSharedCheck_5589_ == 0)
{
lean_object* v_unused_5590_; lean_object* v_unused_5591_; lean_object* v_unused_5592_; lean_object* v_unused_5593_; lean_object* v_unused_5594_; lean_object* v_unused_5595_; 
v_unused_5590_ = lean_ctor_get(v_a_4715_, 5);
lean_dec(v_unused_5590_);
v_unused_5591_ = lean_ctor_get(v_a_4715_, 4);
lean_dec(v_unused_5591_);
v_unused_5592_ = lean_ctor_get(v_a_4715_, 3);
lean_dec(v_unused_5592_);
v_unused_5593_ = lean_ctor_get(v_a_4715_, 2);
lean_dec(v_unused_5593_);
v_unused_5594_ = lean_ctor_get(v_a_4715_, 1);
lean_dec(v_unused_5594_);
v_unused_5595_ = lean_ctor_get(v_a_4715_, 0);
lean_dec(v_unused_5595_);
v___x_4891_ = v_a_4715_;
v_isShared_4892_ = v_isSharedCheck_5589_;
goto v_resetjp_4890_;
}
else
{
lean_dec(v_a_4715_);
v___x_4891_ = lean_box(0);
v_isShared_4892_ = v_isSharedCheck_5589_;
goto v_resetjp_4890_;
}
v_resetjp_4890_:
{
lean_object* v___x_4893_; lean_object* v___x_4895_; 
lean_inc(v_c_4713_);
v___x_4893_ = l_Lean_NameHashSet_insert(v_visitedConstants_4883_, v_c_4713_);
if (v_isShared_4892_ == 0)
{
lean_ctor_set(v___x_4891_, 3, v___x_4893_);
v___x_4895_ = v___x_4891_;
goto v_reusejp_4894_;
}
else
{
lean_object* v_reuseFailAlloc_5588_; 
v_reuseFailAlloc_5588_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5588_, 0, v_visitedNames_4880_);
lean_ctor_set(v_reuseFailAlloc_5588_, 1, v_visitedLevels_4881_);
lean_ctor_set(v_reuseFailAlloc_5588_, 2, v_visitedExprs_4882_);
lean_ctor_set(v_reuseFailAlloc_5588_, 3, v___x_4893_);
lean_ctor_set(v_reuseFailAlloc_5588_, 4, v_noMDataExprs_4884_);
lean_ctor_set(v_reuseFailAlloc_5588_, 5, v_recursorMap_4888_);
lean_ctor_set_uint8(v_reuseFailAlloc_5588_, sizeof(void*)*6, v_exportMData_4885_);
lean_ctor_set_uint8(v_reuseFailAlloc_5588_, sizeof(void*)*6 + 1, v_exportUnsafe_4886_);
lean_ctor_set_uint8(v_reuseFailAlloc_5588_, sizeof(void*)*6 + 2, v_ignoreMissing_4887_);
v___x_4895_ = v_reuseFailAlloc_5588_;
goto v_reusejp_4894_;
}
v_reusejp_4894_:
{
switch(lean_obj_tag(v_val_4746_))
{
case 0:
{
lean_object* v_val_4896_; lean_object* v___x_4898_; uint8_t v_isShared_4899_; uint8_t v_isSharedCheck_5021_; 
v_val_4896_ = lean_ctor_get(v_val_4746_, 0);
v_isSharedCheck_5021_ = !lean_is_exclusive(v_val_4746_);
if (v_isSharedCheck_5021_ == 0)
{
v___x_4898_ = v_val_4746_;
v_isShared_4899_ = v_isSharedCheck_5021_;
goto v_resetjp_4897_;
}
else
{
lean_inc(v_val_4896_);
lean_dec(v_val_4746_);
v___x_4898_ = lean_box(0);
v_isShared_4899_ = v_isSharedCheck_5021_;
goto v_resetjp_4897_;
}
v_resetjp_4897_:
{
lean_object* v_toConstantVal_4900_; uint8_t v_isUnsafe_4901_; lean_object* v_name_4902_; lean_object* v_levelParams_4903_; lean_object* v_type_4904_; lean_object* v___x_4905_; 
v_toConstantVal_4900_ = lean_ctor_get(v_val_4896_, 0);
lean_inc_ref(v_toConstantVal_4900_);
v_isUnsafe_4901_ = lean_ctor_get_uint8(v_val_4896_, sizeof(void*)*1);
lean_dec_ref(v_val_4896_);
v_name_4902_ = lean_ctor_get(v_toConstantVal_4900_, 0);
lean_inc(v_name_4902_);
v_levelParams_4903_ = lean_ctor_get(v_toConstantVal_4900_, 1);
lean_inc(v_levelParams_4903_);
v_type_4904_ = lean_ctor_get(v_toConstantVal_4900_, 2);
lean_inc_ref_n(v_type_4904_, 2);
lean_dec_ref(v_toConstantVal_4900_);
v___x_4905_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4904_, v_a_4714_, v___x_4895_);
if (lean_obj_tag(v___x_4905_) == 0)
{
lean_object* v_a_4906_; lean_object* v___x_4908_; uint8_t v_isShared_4909_; uint8_t v_isSharedCheck_5020_; 
v_a_4906_ = lean_ctor_get(v___x_4905_, 0);
v_isSharedCheck_5020_ = !lean_is_exclusive(v___x_4905_);
if (v_isSharedCheck_5020_ == 0)
{
v___x_4908_ = v___x_4905_;
v_isShared_4909_ = v_isSharedCheck_5020_;
goto v_resetjp_4907_;
}
else
{
lean_inc(v_a_4906_);
lean_dec(v___x_4905_);
v___x_4908_ = lean_box(0);
v_isShared_4909_ = v_isSharedCheck_5020_;
goto v_resetjp_4907_;
}
v_resetjp_4907_:
{
lean_object* v_snd_4910_; lean_object* v___x_4912_; uint8_t v_isShared_4913_; uint8_t v_isSharedCheck_5018_; 
v_snd_4910_ = lean_ctor_get(v_a_4906_, 1);
v_isSharedCheck_5018_ = !lean_is_exclusive(v_a_4906_);
if (v_isSharedCheck_5018_ == 0)
{
lean_object* v_unused_5019_; 
v_unused_5019_ = lean_ctor_get(v_a_4906_, 0);
lean_dec(v_unused_5019_);
v___x_4912_ = v_a_4906_;
v_isShared_4913_ = v_isSharedCheck_5018_;
goto v_resetjp_4911_;
}
else
{
lean_inc(v_snd_4910_);
lean_dec(v_a_4906_);
v___x_4912_ = lean_box(0);
v_isShared_4913_ = v_isSharedCheck_5018_;
goto v_resetjp_4911_;
}
v_resetjp_4911_:
{
lean_object* v___x_4914_; 
v___x_4914_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4902_, v_a_4714_, v_snd_4910_);
if (lean_obj_tag(v___x_4914_) == 0)
{
lean_object* v_a_4915_; lean_object* v_fst_4916_; lean_object* v_snd_4917_; lean_object* v___x_4919_; uint8_t v_isShared_4920_; uint8_t v_isSharedCheck_5009_; 
v_a_4915_ = lean_ctor_get(v___x_4914_, 0);
lean_inc(v_a_4915_);
lean_dec_ref_known(v___x_4914_, 1);
v_fst_4916_ = lean_ctor_get(v_a_4915_, 0);
v_snd_4917_ = lean_ctor_get(v_a_4915_, 1);
v_isSharedCheck_5009_ = !lean_is_exclusive(v_a_4915_);
if (v_isSharedCheck_5009_ == 0)
{
v___x_4919_ = v_a_4915_;
v_isShared_4920_ = v_isSharedCheck_5009_;
goto v_resetjp_4918_;
}
else
{
lean_inc(v_snd_4917_);
lean_inc(v_fst_4916_);
lean_dec(v_a_4915_);
v___x_4919_ = lean_box(0);
v_isShared_4920_ = v_isSharedCheck_5009_;
goto v_resetjp_4918_;
}
v_resetjp_4918_:
{
lean_object* v___x_4921_; 
v___x_4921_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4903_, v_a_4714_, v_snd_4917_);
if (lean_obj_tag(v___x_4921_) == 0)
{
lean_object* v_a_4922_; lean_object* v_fst_4923_; lean_object* v_snd_4924_; lean_object* v___x_4926_; uint8_t v_isShared_4927_; uint8_t v_isSharedCheck_5000_; 
v_a_4922_ = lean_ctor_get(v___x_4921_, 0);
lean_inc(v_a_4922_);
lean_dec_ref_known(v___x_4921_, 1);
v_fst_4923_ = lean_ctor_get(v_a_4922_, 0);
v_snd_4924_ = lean_ctor_get(v_a_4922_, 1);
v_isSharedCheck_5000_ = !lean_is_exclusive(v_a_4922_);
if (v_isSharedCheck_5000_ == 0)
{
v___x_4926_ = v_a_4922_;
v_isShared_4927_ = v_isSharedCheck_5000_;
goto v_resetjp_4925_;
}
else
{
lean_inc(v_snd_4924_);
lean_inc(v_fst_4923_);
lean_dec(v_a_4922_);
v___x_4926_ = lean_box(0);
v_isShared_4927_ = v_isSharedCheck_5000_;
goto v_resetjp_4925_;
}
v_resetjp_4925_:
{
lean_object* v___x_4928_; 
v___x_4928_ = l_LeanExport_dumpExpr(v_type_4904_, v_a_4714_, v_snd_4924_);
if (lean_obj_tag(v___x_4928_) == 0)
{
lean_object* v_a_4929_; lean_object* v_fst_4930_; lean_object* v_snd_4931_; lean_object* v___x_4933_; uint8_t v_isShared_4934_; uint8_t v_isSharedCheck_4991_; 
v_a_4929_ = lean_ctor_get(v___x_4928_, 0);
lean_inc(v_a_4929_);
lean_dec_ref_known(v___x_4928_, 1);
v_fst_4930_ = lean_ctor_get(v_a_4929_, 0);
v_snd_4931_ = lean_ctor_get(v_a_4929_, 1);
v_isSharedCheck_4991_ = !lean_is_exclusive(v_a_4929_);
if (v_isSharedCheck_4991_ == 0)
{
v___x_4933_ = v_a_4929_;
v_isShared_4934_ = v_isSharedCheck_4991_;
goto v_resetjp_4932_;
}
else
{
lean_inc(v_snd_4931_);
lean_inc(v_fst_4930_);
lean_dec(v_a_4929_);
v___x_4933_ = lean_box(0);
v_isShared_4934_ = v_isSharedCheck_4991_;
goto v_resetjp_4932_;
}
v_resetjp_4932_:
{
lean_object* v___x_4935_; lean_object* v___x_4936_; lean_object* v___x_4937_; lean_object* v___x_4939_; 
v___x_4935_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__3));
v___x_4936_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_4937_ = l_Lean_JsonNumber_fromNat(v_fst_4916_);
if (v_isShared_4909_ == 0)
{
lean_ctor_set_tag(v___x_4908_, 2);
lean_ctor_set(v___x_4908_, 0, v___x_4937_);
v___x_4939_ = v___x_4908_;
goto v_reusejp_4938_;
}
else
{
lean_object* v_reuseFailAlloc_4990_; 
v_reuseFailAlloc_4990_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4990_, 0, v___x_4937_);
v___x_4939_ = v_reuseFailAlloc_4990_;
goto v_reusejp_4938_;
}
v_reusejp_4938_:
{
lean_object* v___x_4941_; 
if (v_isShared_4934_ == 0)
{
lean_ctor_set(v___x_4933_, 1, v___x_4939_);
lean_ctor_set(v___x_4933_, 0, v___x_4936_);
v___x_4941_ = v___x_4933_;
goto v_reusejp_4940_;
}
else
{
lean_object* v_reuseFailAlloc_4989_; 
v_reuseFailAlloc_4989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4989_, 0, v___x_4936_);
lean_ctor_set(v_reuseFailAlloc_4989_, 1, v___x_4939_);
v___x_4941_ = v_reuseFailAlloc_4989_;
goto v_reusejp_4940_;
}
v_reusejp_4940_:
{
lean_object* v___x_4942_; lean_object* v___x_4944_; 
v___x_4942_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_4927_ == 0)
{
lean_ctor_set(v___x_4926_, 1, v_fst_4923_);
lean_ctor_set(v___x_4926_, 0, v___x_4942_);
v___x_4944_ = v___x_4926_;
goto v_reusejp_4943_;
}
else
{
lean_object* v_reuseFailAlloc_4988_; 
v_reuseFailAlloc_4988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4988_, 0, v___x_4942_);
lean_ctor_set(v_reuseFailAlloc_4988_, 1, v_fst_4923_);
v___x_4944_ = v_reuseFailAlloc_4988_;
goto v_reusejp_4943_;
}
v_reusejp_4943_:
{
lean_object* v___x_4945_; lean_object* v___x_4946_; lean_object* v___x_4948_; 
v___x_4945_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_4946_ = l_Lean_JsonNumber_fromNat(v_fst_4930_);
if (v_isShared_4899_ == 0)
{
lean_ctor_set_tag(v___x_4898_, 2);
lean_ctor_set(v___x_4898_, 0, v___x_4946_);
v___x_4948_ = v___x_4898_;
goto v_reusejp_4947_;
}
else
{
lean_object* v_reuseFailAlloc_4987_; 
v_reuseFailAlloc_4987_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4987_, 0, v___x_4946_);
v___x_4948_ = v_reuseFailAlloc_4987_;
goto v_reusejp_4947_;
}
v_reusejp_4947_:
{
lean_object* v___x_4950_; 
if (v_isShared_4920_ == 0)
{
lean_ctor_set(v___x_4919_, 1, v___x_4948_);
lean_ctor_set(v___x_4919_, 0, v___x_4945_);
v___x_4950_ = v___x_4919_;
goto v_reusejp_4949_;
}
else
{
lean_object* v_reuseFailAlloc_4986_; 
v_reuseFailAlloc_4986_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4986_, 0, v___x_4945_);
lean_ctor_set(v_reuseFailAlloc_4986_, 1, v___x_4948_);
v___x_4950_ = v_reuseFailAlloc_4986_;
goto v_reusejp_4949_;
}
v_reusejp_4949_:
{
lean_object* v___x_4951_; lean_object* v___x_4952_; lean_object* v___x_4954_; 
v___x_4951_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7));
v___x_4952_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4952_, 0, v_isUnsafe_4901_);
if (v_isShared_4913_ == 0)
{
lean_ctor_set(v___x_4912_, 1, v___x_4952_);
lean_ctor_set(v___x_4912_, 0, v___x_4951_);
v___x_4954_ = v___x_4912_;
goto v_reusejp_4953_;
}
else
{
lean_object* v_reuseFailAlloc_4985_; 
v_reuseFailAlloc_4985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4985_, 0, v___x_4951_);
lean_ctor_set(v_reuseFailAlloc_4985_, 1, v___x_4952_);
v___x_4954_ = v_reuseFailAlloc_4985_;
goto v_reusejp_4953_;
}
v_reusejp_4953_:
{
lean_object* v___x_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; lean_object* v___x_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; lean_object* v___x_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; 
v___x_4955_ = lean_box(0);
v___x_4956_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4956_, 0, v___x_4954_);
lean_ctor_set(v___x_4956_, 1, v___x_4955_);
v___x_4957_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4957_, 0, v___x_4950_);
lean_ctor_set(v___x_4957_, 1, v___x_4956_);
v___x_4958_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4958_, 0, v___x_4944_);
lean_ctor_set(v___x_4958_, 1, v___x_4957_);
v___x_4959_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4959_, 0, v___x_4941_);
lean_ctor_set(v___x_4959_, 1, v___x_4958_);
v___x_4960_ = l_Lean_Json_mkObj(v___x_4959_);
lean_dec_ref_known(v___x_4959_, 2);
v___x_4961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4961_, 0, v___x_4935_);
lean_ctor_set(v___x_4961_, 1, v___x_4960_);
v___x_4962_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4962_, 0, v___x_4961_);
lean_ctor_set(v___x_4962_, 1, v___x_4955_);
v___x_4963_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_4962_, v_snd_4931_);
lean_dec_ref_known(v___x_4962_, 2);
if (lean_obj_tag(v___x_4963_) == 0)
{
lean_object* v_a_4964_; lean_object* v___x_4966_; uint8_t v_isShared_4967_; uint8_t v_isSharedCheck_4984_; 
v_a_4964_ = lean_ctor_get(v___x_4963_, 0);
v_isSharedCheck_4984_ = !lean_is_exclusive(v___x_4963_);
if (v_isSharedCheck_4984_ == 0)
{
v___x_4966_ = v___x_4963_;
v_isShared_4967_ = v_isSharedCheck_4984_;
goto v_resetjp_4965_;
}
else
{
lean_inc(v_a_4964_);
lean_dec(v___x_4963_);
v___x_4966_ = lean_box(0);
v_isShared_4967_ = v_isSharedCheck_4984_;
goto v_resetjp_4965_;
}
v_resetjp_4965_:
{
lean_object* v_snd_4968_; lean_object* v___x_4970_; uint8_t v_isShared_4971_; uint8_t v_isSharedCheck_4982_; 
v_snd_4968_ = lean_ctor_get(v_a_4964_, 1);
v_isSharedCheck_4982_ = !lean_is_exclusive(v_a_4964_);
if (v_isSharedCheck_4982_ == 0)
{
lean_object* v_unused_4983_; 
v_unused_4983_ = lean_ctor_get(v_a_4964_, 0);
lean_dec(v_unused_4983_);
v___x_4970_ = v_a_4964_;
v_isShared_4971_ = v_isSharedCheck_4982_;
goto v_resetjp_4969_;
}
else
{
lean_inc(v_snd_4968_);
lean_dec(v_a_4964_);
v___x_4970_ = lean_box(0);
v_isShared_4971_ = v_isSharedCheck_4982_;
goto v_resetjp_4969_;
}
v_resetjp_4969_:
{
lean_object* v___x_4972_; lean_object* v___x_4973_; 
v___x_4972_ = l_Lean_mkModeledInductiveModelName(v_c_4713_);
lean_inc(v___x_4972_);
lean_inc_ref(v_a_4714_);
v___x_4973_ = l_Lean_Environment_find_x3f(v_a_4714_, v___x_4972_, v___x_4889_);
if (lean_obj_tag(v___x_4973_) == 0)
{
lean_object* v___x_4974_; lean_object* v___x_4976_; 
lean_dec(v___x_4972_);
v___x_4974_ = lean_box(0);
if (v_isShared_4971_ == 0)
{
lean_ctor_set(v___x_4970_, 0, v___x_4974_);
v___x_4976_ = v___x_4970_;
goto v_reusejp_4975_;
}
else
{
lean_object* v_reuseFailAlloc_4980_; 
v_reuseFailAlloc_4980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4980_, 0, v___x_4974_);
lean_ctor_set(v_reuseFailAlloc_4980_, 1, v_snd_4968_);
v___x_4976_ = v_reuseFailAlloc_4980_;
goto v_reusejp_4975_;
}
v_reusejp_4975_:
{
lean_object* v___x_4978_; 
if (v_isShared_4967_ == 0)
{
lean_ctor_set(v___x_4966_, 0, v___x_4976_);
v___x_4978_ = v___x_4966_;
goto v_reusejp_4977_;
}
else
{
lean_object* v_reuseFailAlloc_4979_; 
v_reuseFailAlloc_4979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4979_, 0, v___x_4976_);
v___x_4978_ = v_reuseFailAlloc_4979_;
goto v_reusejp_4977_;
}
v_reusejp_4977_:
{
return v___x_4978_;
}
}
}
else
{
lean_dec_ref_known(v___x_4973_, 1);
lean_del_object(v___x_4970_);
lean_del_object(v___x_4966_);
v_c_4713_ = v___x_4972_;
v_a_4715_ = v_snd_4968_;
goto _start;
}
}
}
}
else
{
lean_dec(v_c_4713_);
return v___x_4963_;
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_4992_; lean_object* v___x_4994_; uint8_t v_isShared_4995_; uint8_t v_isSharedCheck_4999_; 
lean_del_object(v___x_4926_);
lean_dec(v_fst_4923_);
lean_del_object(v___x_4919_);
lean_dec(v_fst_4916_);
lean_del_object(v___x_4912_);
lean_del_object(v___x_4908_);
lean_del_object(v___x_4898_);
lean_dec(v_c_4713_);
v_a_4992_ = lean_ctor_get(v___x_4928_, 0);
v_isSharedCheck_4999_ = !lean_is_exclusive(v___x_4928_);
if (v_isSharedCheck_4999_ == 0)
{
v___x_4994_ = v___x_4928_;
v_isShared_4995_ = v_isSharedCheck_4999_;
goto v_resetjp_4993_;
}
else
{
lean_inc(v_a_4992_);
lean_dec(v___x_4928_);
v___x_4994_ = lean_box(0);
v_isShared_4995_ = v_isSharedCheck_4999_;
goto v_resetjp_4993_;
}
v_resetjp_4993_:
{
lean_object* v___x_4997_; 
if (v_isShared_4995_ == 0)
{
v___x_4997_ = v___x_4994_;
goto v_reusejp_4996_;
}
else
{
lean_object* v_reuseFailAlloc_4998_; 
v_reuseFailAlloc_4998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4998_, 0, v_a_4992_);
v___x_4997_ = v_reuseFailAlloc_4998_;
goto v_reusejp_4996_;
}
v_reusejp_4996_:
{
return v___x_4997_;
}
}
}
}
}
else
{
lean_object* v_a_5001_; lean_object* v___x_5003_; uint8_t v_isShared_5004_; uint8_t v_isSharedCheck_5008_; 
lean_del_object(v___x_4919_);
lean_dec(v_fst_4916_);
lean_del_object(v___x_4912_);
lean_del_object(v___x_4908_);
lean_dec_ref(v_type_4904_);
lean_del_object(v___x_4898_);
lean_dec(v_c_4713_);
v_a_5001_ = lean_ctor_get(v___x_4921_, 0);
v_isSharedCheck_5008_ = !lean_is_exclusive(v___x_4921_);
if (v_isSharedCheck_5008_ == 0)
{
v___x_5003_ = v___x_4921_;
v_isShared_5004_ = v_isSharedCheck_5008_;
goto v_resetjp_5002_;
}
else
{
lean_inc(v_a_5001_);
lean_dec(v___x_4921_);
v___x_5003_ = lean_box(0);
v_isShared_5004_ = v_isSharedCheck_5008_;
goto v_resetjp_5002_;
}
v_resetjp_5002_:
{
lean_object* v___x_5006_; 
if (v_isShared_5004_ == 0)
{
v___x_5006_ = v___x_5003_;
goto v_reusejp_5005_;
}
else
{
lean_object* v_reuseFailAlloc_5007_; 
v_reuseFailAlloc_5007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5007_, 0, v_a_5001_);
v___x_5006_ = v_reuseFailAlloc_5007_;
goto v_reusejp_5005_;
}
v_reusejp_5005_:
{
return v___x_5006_;
}
}
}
}
}
else
{
lean_object* v_a_5010_; lean_object* v___x_5012_; uint8_t v_isShared_5013_; uint8_t v_isSharedCheck_5017_; 
lean_del_object(v___x_4912_);
lean_del_object(v___x_4908_);
lean_dec_ref(v_type_4904_);
lean_dec(v_levelParams_4903_);
lean_del_object(v___x_4898_);
lean_dec(v_c_4713_);
v_a_5010_ = lean_ctor_get(v___x_4914_, 0);
v_isSharedCheck_5017_ = !lean_is_exclusive(v___x_4914_);
if (v_isSharedCheck_5017_ == 0)
{
v___x_5012_ = v___x_4914_;
v_isShared_5013_ = v_isSharedCheck_5017_;
goto v_resetjp_5011_;
}
else
{
lean_inc(v_a_5010_);
lean_dec(v___x_4914_);
v___x_5012_ = lean_box(0);
v_isShared_5013_ = v_isSharedCheck_5017_;
goto v_resetjp_5011_;
}
v_resetjp_5011_:
{
lean_object* v___x_5015_; 
if (v_isShared_5013_ == 0)
{
v___x_5015_ = v___x_5012_;
goto v_reusejp_5014_;
}
else
{
lean_object* v_reuseFailAlloc_5016_; 
v_reuseFailAlloc_5016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5016_, 0, v_a_5010_);
v___x_5015_ = v_reuseFailAlloc_5016_;
goto v_reusejp_5014_;
}
v_reusejp_5014_:
{
return v___x_5015_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_type_4904_);
lean_dec(v_levelParams_4903_);
lean_dec(v_name_4902_);
lean_del_object(v___x_4898_);
lean_dec(v_c_4713_);
return v___x_4905_;
}
}
}
case 1:
{
lean_object* v_val_5022_; lean_object* v___x_5024_; uint8_t v_isShared_5025_; uint8_t v_isSharedCheck_5193_; 
lean_dec(v_c_4713_);
v_val_5022_ = lean_ctor_get(v_val_4746_, 0);
v_isSharedCheck_5193_ = !lean_is_exclusive(v_val_4746_);
if (v_isSharedCheck_5193_ == 0)
{
v___x_5024_ = v_val_4746_;
v_isShared_5025_ = v_isSharedCheck_5193_;
goto v_resetjp_5023_;
}
else
{
lean_inc(v_val_5022_);
lean_dec(v_val_4746_);
v___x_5024_ = lean_box(0);
v_isShared_5025_ = v_isSharedCheck_5193_;
goto v_resetjp_5023_;
}
v_resetjp_5023_:
{
lean_object* v_toConstantVal_5026_; lean_object* v_value_5027_; lean_object* v_hints_5028_; uint8_t v_safety_5029_; lean_object* v_all_5030_; lean_object* v_name_5031_; lean_object* v_levelParams_5032_; lean_object* v_type_5033_; lean_object* v___x_5034_; 
v_toConstantVal_5026_ = lean_ctor_get(v_val_5022_, 0);
lean_inc_ref(v_toConstantVal_5026_);
v_value_5027_ = lean_ctor_get(v_val_5022_, 1);
lean_inc_ref(v_value_5027_);
v_hints_5028_ = lean_ctor_get(v_val_5022_, 2);
lean_inc(v_hints_5028_);
v_safety_5029_ = lean_ctor_get_uint8(v_val_5022_, sizeof(void*)*4);
v_all_5030_ = lean_ctor_get(v_val_5022_, 3);
lean_inc(v_all_5030_);
lean_dec_ref(v_val_5022_);
v_name_5031_ = lean_ctor_get(v_toConstantVal_5026_, 0);
lean_inc(v_name_5031_);
v_levelParams_5032_ = lean_ctor_get(v_toConstantVal_5026_, 1);
lean_inc(v_levelParams_5032_);
v_type_5033_ = lean_ctor_get(v_toConstantVal_5026_, 2);
lean_inc_ref_n(v_type_5033_, 2);
lean_dec_ref(v_toConstantVal_5026_);
v___x_5034_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5033_, v_a_4714_, v___x_4895_);
if (lean_obj_tag(v___x_5034_) == 0)
{
lean_object* v_a_5035_; lean_object* v___x_5037_; uint8_t v_isShared_5038_; uint8_t v_isSharedCheck_5192_; 
v_a_5035_ = lean_ctor_get(v___x_5034_, 0);
v_isSharedCheck_5192_ = !lean_is_exclusive(v___x_5034_);
if (v_isSharedCheck_5192_ == 0)
{
v___x_5037_ = v___x_5034_;
v_isShared_5038_ = v_isSharedCheck_5192_;
goto v_resetjp_5036_;
}
else
{
lean_inc(v_a_5035_);
lean_dec(v___x_5034_);
v___x_5037_ = lean_box(0);
v_isShared_5038_ = v_isSharedCheck_5192_;
goto v_resetjp_5036_;
}
v_resetjp_5036_:
{
lean_object* v_snd_5039_; lean_object* v___x_5041_; uint8_t v_isShared_5042_; uint8_t v_isSharedCheck_5190_; 
v_snd_5039_ = lean_ctor_get(v_a_5035_, 1);
v_isSharedCheck_5190_ = !lean_is_exclusive(v_a_5035_);
if (v_isSharedCheck_5190_ == 0)
{
lean_object* v_unused_5191_; 
v_unused_5191_ = lean_ctor_get(v_a_5035_, 0);
lean_dec(v_unused_5191_);
v___x_5041_ = v_a_5035_;
v_isShared_5042_ = v_isSharedCheck_5190_;
goto v_resetjp_5040_;
}
else
{
lean_inc(v_snd_5039_);
lean_dec(v_a_5035_);
v___x_5041_ = lean_box(0);
v_isShared_5042_ = v_isSharedCheck_5190_;
goto v_resetjp_5040_;
}
v_resetjp_5040_:
{
lean_object* v___x_5043_; 
lean_inc_ref(v_value_5027_);
v___x_5043_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5027_, v_a_4714_, v_snd_5039_);
if (lean_obj_tag(v___x_5043_) == 0)
{
lean_object* v_a_5044_; lean_object* v___x_5046_; uint8_t v_isShared_5047_; uint8_t v_isSharedCheck_5189_; 
v_a_5044_ = lean_ctor_get(v___x_5043_, 0);
v_isSharedCheck_5189_ = !lean_is_exclusive(v___x_5043_);
if (v_isSharedCheck_5189_ == 0)
{
v___x_5046_ = v___x_5043_;
v_isShared_5047_ = v_isSharedCheck_5189_;
goto v_resetjp_5045_;
}
else
{
lean_inc(v_a_5044_);
lean_dec(v___x_5043_);
v___x_5046_ = lean_box(0);
v_isShared_5047_ = v_isSharedCheck_5189_;
goto v_resetjp_5045_;
}
v_resetjp_5045_:
{
lean_object* v_snd_5048_; lean_object* v___x_5050_; uint8_t v_isShared_5051_; uint8_t v_isSharedCheck_5187_; 
v_snd_5048_ = lean_ctor_get(v_a_5044_, 1);
v_isSharedCheck_5187_ = !lean_is_exclusive(v_a_5044_);
if (v_isSharedCheck_5187_ == 0)
{
lean_object* v_unused_5188_; 
v_unused_5188_ = lean_ctor_get(v_a_5044_, 0);
lean_dec(v_unused_5188_);
v___x_5050_ = v_a_5044_;
v_isShared_5051_ = v_isSharedCheck_5187_;
goto v_resetjp_5049_;
}
else
{
lean_inc(v_snd_5048_);
lean_dec(v_a_5044_);
v___x_5050_ = lean_box(0);
v_isShared_5051_ = v_isSharedCheck_5187_;
goto v_resetjp_5049_;
}
v_resetjp_5049_:
{
lean_object* v___x_5052_; 
v___x_5052_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5031_, v_a_4714_, v_snd_5048_);
if (lean_obj_tag(v___x_5052_) == 0)
{
lean_object* v_a_5053_; lean_object* v_fst_5054_; lean_object* v_snd_5055_; lean_object* v___x_5057_; uint8_t v_isShared_5058_; uint8_t v_isSharedCheck_5178_; 
v_a_5053_ = lean_ctor_get(v___x_5052_, 0);
lean_inc(v_a_5053_);
lean_dec_ref_known(v___x_5052_, 1);
v_fst_5054_ = lean_ctor_get(v_a_5053_, 0);
v_snd_5055_ = lean_ctor_get(v_a_5053_, 1);
v_isSharedCheck_5178_ = !lean_is_exclusive(v_a_5053_);
if (v_isSharedCheck_5178_ == 0)
{
v___x_5057_ = v_a_5053_;
v_isShared_5058_ = v_isSharedCheck_5178_;
goto v_resetjp_5056_;
}
else
{
lean_inc(v_snd_5055_);
lean_inc(v_fst_5054_);
lean_dec(v_a_5053_);
v___x_5057_ = lean_box(0);
v_isShared_5058_ = v_isSharedCheck_5178_;
goto v_resetjp_5056_;
}
v_resetjp_5056_:
{
lean_object* v___x_5059_; 
v___x_5059_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5032_, v_a_4714_, v_snd_5055_);
if (lean_obj_tag(v___x_5059_) == 0)
{
lean_object* v_a_5060_; lean_object* v_fst_5061_; lean_object* v_snd_5062_; lean_object* v___x_5064_; uint8_t v_isShared_5065_; uint8_t v_isSharedCheck_5169_; 
v_a_5060_ = lean_ctor_get(v___x_5059_, 0);
lean_inc(v_a_5060_);
lean_dec_ref_known(v___x_5059_, 1);
v_fst_5061_ = lean_ctor_get(v_a_5060_, 0);
v_snd_5062_ = lean_ctor_get(v_a_5060_, 1);
v_isSharedCheck_5169_ = !lean_is_exclusive(v_a_5060_);
if (v_isSharedCheck_5169_ == 0)
{
v___x_5064_ = v_a_5060_;
v_isShared_5065_ = v_isSharedCheck_5169_;
goto v_resetjp_5063_;
}
else
{
lean_inc(v_snd_5062_);
lean_inc(v_fst_5061_);
lean_dec(v_a_5060_);
v___x_5064_ = lean_box(0);
v_isShared_5065_ = v_isSharedCheck_5169_;
goto v_resetjp_5063_;
}
v_resetjp_5063_:
{
lean_object* v___x_5066_; 
v___x_5066_ = l_LeanExport_dumpExpr(v_type_5033_, v_a_4714_, v_snd_5062_);
if (lean_obj_tag(v___x_5066_) == 0)
{
lean_object* v_a_5067_; lean_object* v_fst_5068_; lean_object* v_snd_5069_; lean_object* v___x_5071_; uint8_t v_isShared_5072_; uint8_t v_isSharedCheck_5160_; 
v_a_5067_ = lean_ctor_get(v___x_5066_, 0);
lean_inc(v_a_5067_);
lean_dec_ref_known(v___x_5066_, 1);
v_fst_5068_ = lean_ctor_get(v_a_5067_, 0);
v_snd_5069_ = lean_ctor_get(v_a_5067_, 1);
v_isSharedCheck_5160_ = !lean_is_exclusive(v_a_5067_);
if (v_isSharedCheck_5160_ == 0)
{
v___x_5071_ = v_a_5067_;
v_isShared_5072_ = v_isSharedCheck_5160_;
goto v_resetjp_5070_;
}
else
{
lean_inc(v_snd_5069_);
lean_inc(v_fst_5068_);
lean_dec(v_a_5067_);
v___x_5071_ = lean_box(0);
v_isShared_5072_ = v_isSharedCheck_5160_;
goto v_resetjp_5070_;
}
v_resetjp_5070_:
{
lean_object* v___x_5073_; 
v___x_5073_ = l_LeanExport_dumpExpr(v_value_5027_, v_a_4714_, v_snd_5069_);
if (lean_obj_tag(v___x_5073_) == 0)
{
lean_object* v_a_5074_; lean_object* v_fst_5075_; lean_object* v_snd_5076_; lean_object* v___x_5078_; uint8_t v_isShared_5079_; uint8_t v_isSharedCheck_5151_; 
v_a_5074_ = lean_ctor_get(v___x_5073_, 0);
lean_inc(v_a_5074_);
lean_dec_ref_known(v___x_5073_, 1);
v_fst_5075_ = lean_ctor_get(v_a_5074_, 0);
v_snd_5076_ = lean_ctor_get(v_a_5074_, 1);
v_isSharedCheck_5151_ = !lean_is_exclusive(v_a_5074_);
if (v_isSharedCheck_5151_ == 0)
{
v___x_5078_ = v_a_5074_;
v_isShared_5079_ = v_isSharedCheck_5151_;
goto v_resetjp_5077_;
}
else
{
lean_inc(v_snd_5076_);
lean_inc(v_fst_5075_);
lean_dec(v_a_5074_);
v___x_5078_ = lean_box(0);
v_isShared_5079_ = v_isSharedCheck_5151_;
goto v_resetjp_5077_;
}
v_resetjp_5077_:
{
lean_object* v___x_5080_; 
v___x_5080_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5030_, v_a_4714_, v_snd_5076_);
if (lean_obj_tag(v___x_5080_) == 0)
{
lean_object* v_a_5081_; lean_object* v_fst_5082_; lean_object* v_snd_5083_; lean_object* v___x_5085_; uint8_t v_isShared_5086_; uint8_t v_isSharedCheck_5142_; 
v_a_5081_ = lean_ctor_get(v___x_5080_, 0);
lean_inc(v_a_5081_);
lean_dec_ref_known(v___x_5080_, 1);
v_fst_5082_ = lean_ctor_get(v_a_5081_, 0);
v_snd_5083_ = lean_ctor_get(v_a_5081_, 1);
v_isSharedCheck_5142_ = !lean_is_exclusive(v_a_5081_);
if (v_isSharedCheck_5142_ == 0)
{
v___x_5085_ = v_a_5081_;
v_isShared_5086_ = v_isSharedCheck_5142_;
goto v_resetjp_5084_;
}
else
{
lean_inc(v_snd_5083_);
lean_inc(v_fst_5082_);
lean_dec(v_a_5081_);
v___x_5085_ = lean_box(0);
v_isShared_5086_ = v_isSharedCheck_5142_;
goto v_resetjp_5084_;
}
v_resetjp_5084_:
{
lean_object* v___x_5087_; lean_object* v___x_5088_; lean_object* v___x_5089_; lean_object* v___x_5091_; 
v___x_5087_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__4));
v___x_5088_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_5089_ = l_Lean_JsonNumber_fromNat(v_fst_5054_);
if (v_isShared_5047_ == 0)
{
lean_ctor_set_tag(v___x_5046_, 2);
lean_ctor_set(v___x_5046_, 0, v___x_5089_);
v___x_5091_ = v___x_5046_;
goto v_reusejp_5090_;
}
else
{
lean_object* v_reuseFailAlloc_5141_; 
v_reuseFailAlloc_5141_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5141_, 0, v___x_5089_);
v___x_5091_ = v_reuseFailAlloc_5141_;
goto v_reusejp_5090_;
}
v_reusejp_5090_:
{
lean_object* v___x_5093_; 
if (v_isShared_5086_ == 0)
{
lean_ctor_set(v___x_5085_, 1, v___x_5091_);
lean_ctor_set(v___x_5085_, 0, v___x_5088_);
v___x_5093_ = v___x_5085_;
goto v_reusejp_5092_;
}
else
{
lean_object* v_reuseFailAlloc_5140_; 
v_reuseFailAlloc_5140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5140_, 0, v___x_5088_);
lean_ctor_set(v_reuseFailAlloc_5140_, 1, v___x_5091_);
v___x_5093_ = v_reuseFailAlloc_5140_;
goto v_reusejp_5092_;
}
v_reusejp_5092_:
{
lean_object* v___x_5094_; lean_object* v___x_5096_; 
v___x_5094_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_5079_ == 0)
{
lean_ctor_set(v___x_5078_, 1, v_fst_5061_);
lean_ctor_set(v___x_5078_, 0, v___x_5094_);
v___x_5096_ = v___x_5078_;
goto v_reusejp_5095_;
}
else
{
lean_object* v_reuseFailAlloc_5139_; 
v_reuseFailAlloc_5139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5139_, 0, v___x_5094_);
lean_ctor_set(v_reuseFailAlloc_5139_, 1, v_fst_5061_);
v___x_5096_ = v_reuseFailAlloc_5139_;
goto v_reusejp_5095_;
}
v_reusejp_5095_:
{
lean_object* v___x_5097_; lean_object* v___x_5098_; lean_object* v___x_5100_; 
v___x_5097_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_5098_ = l_Lean_JsonNumber_fromNat(v_fst_5068_);
if (v_isShared_5038_ == 0)
{
lean_ctor_set_tag(v___x_5037_, 2);
lean_ctor_set(v___x_5037_, 0, v___x_5098_);
v___x_5100_ = v___x_5037_;
goto v_reusejp_5099_;
}
else
{
lean_object* v_reuseFailAlloc_5138_; 
v_reuseFailAlloc_5138_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5138_, 0, v___x_5098_);
v___x_5100_ = v_reuseFailAlloc_5138_;
goto v_reusejp_5099_;
}
v_reusejp_5099_:
{
lean_object* v___x_5102_; 
if (v_isShared_5072_ == 0)
{
lean_ctor_set(v___x_5071_, 1, v___x_5100_);
lean_ctor_set(v___x_5071_, 0, v___x_5097_);
v___x_5102_ = v___x_5071_;
goto v_reusejp_5101_;
}
else
{
lean_object* v_reuseFailAlloc_5137_; 
v_reuseFailAlloc_5137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5137_, 0, v___x_5097_);
lean_ctor_set(v_reuseFailAlloc_5137_, 1, v___x_5100_);
v___x_5102_ = v_reuseFailAlloc_5137_;
goto v_reusejp_5101_;
}
v_reusejp_5101_:
{
lean_object* v___x_5103_; lean_object* v___x_5104_; lean_object* v___x_5106_; 
v___x_5103_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5104_ = l_Lean_JsonNumber_fromNat(v_fst_5075_);
if (v_isShared_5025_ == 0)
{
lean_ctor_set_tag(v___x_5024_, 2);
lean_ctor_set(v___x_5024_, 0, v___x_5104_);
v___x_5106_ = v___x_5024_;
goto v_reusejp_5105_;
}
else
{
lean_object* v_reuseFailAlloc_5136_; 
v_reuseFailAlloc_5136_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5136_, 0, v___x_5104_);
v___x_5106_ = v_reuseFailAlloc_5136_;
goto v_reusejp_5105_;
}
v_reusejp_5105_:
{
lean_object* v___x_5108_; 
if (v_isShared_5065_ == 0)
{
lean_ctor_set(v___x_5064_, 1, v___x_5106_);
lean_ctor_set(v___x_5064_, 0, v___x_5103_);
v___x_5108_ = v___x_5064_;
goto v_reusejp_5107_;
}
else
{
lean_object* v_reuseFailAlloc_5135_; 
v_reuseFailAlloc_5135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5135_, 0, v___x_5103_);
lean_ctor_set(v_reuseFailAlloc_5135_, 1, v___x_5106_);
v___x_5108_ = v_reuseFailAlloc_5135_;
goto v_reusejp_5107_;
}
v_reusejp_5107_:
{
lean_object* v___x_5109_; lean_object* v___x_5110_; lean_object* v___x_5112_; 
v___x_5109_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__5));
v___x_5110_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(v_hints_5028_);
lean_dec(v_hints_5028_);
if (v_isShared_5058_ == 0)
{
lean_ctor_set(v___x_5057_, 1, v___x_5110_);
lean_ctor_set(v___x_5057_, 0, v___x_5109_);
v___x_5112_ = v___x_5057_;
goto v_reusejp_5111_;
}
else
{
lean_object* v_reuseFailAlloc_5134_; 
v_reuseFailAlloc_5134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5134_, 0, v___x_5109_);
lean_ctor_set(v_reuseFailAlloc_5134_, 1, v___x_5110_);
v___x_5112_ = v_reuseFailAlloc_5134_;
goto v_reusejp_5111_;
}
v_reusejp_5111_:
{
lean_object* v___x_5113_; lean_object* v___x_5114_; lean_object* v___x_5116_; 
v___x_5113_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__6));
v___x_5114_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(v_safety_5029_);
if (v_isShared_5051_ == 0)
{
lean_ctor_set(v___x_5050_, 1, v___x_5114_);
lean_ctor_set(v___x_5050_, 0, v___x_5113_);
v___x_5116_ = v___x_5050_;
goto v_reusejp_5115_;
}
else
{
lean_object* v_reuseFailAlloc_5133_; 
v_reuseFailAlloc_5133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5133_, 0, v___x_5113_);
lean_ctor_set(v_reuseFailAlloc_5133_, 1, v___x_5114_);
v___x_5116_ = v_reuseFailAlloc_5133_;
goto v_reusejp_5115_;
}
v_reusejp_5115_:
{
lean_object* v___x_5117_; lean_object* v___x_5119_; 
v___x_5117_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
if (v_isShared_5042_ == 0)
{
lean_ctor_set(v___x_5041_, 1, v_fst_5082_);
lean_ctor_set(v___x_5041_, 0, v___x_5117_);
v___x_5119_ = v___x_5041_;
goto v_reusejp_5118_;
}
else
{
lean_object* v_reuseFailAlloc_5132_; 
v_reuseFailAlloc_5132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5132_, 0, v___x_5117_);
lean_ctor_set(v_reuseFailAlloc_5132_, 1, v_fst_5082_);
v___x_5119_ = v_reuseFailAlloc_5132_;
goto v_reusejp_5118_;
}
v_reusejp_5118_:
{
lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; lean_object* v___x_5126_; lean_object* v___x_5127_; lean_object* v___x_5128_; lean_object* v___x_5129_; lean_object* v___x_5130_; lean_object* v___x_5131_; 
v___x_5120_ = lean_box(0);
v___x_5121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5121_, 0, v___x_5119_);
lean_ctor_set(v___x_5121_, 1, v___x_5120_);
v___x_5122_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5122_, 0, v___x_5116_);
lean_ctor_set(v___x_5122_, 1, v___x_5121_);
v___x_5123_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5123_, 0, v___x_5112_);
lean_ctor_set(v___x_5123_, 1, v___x_5122_);
v___x_5124_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5124_, 0, v___x_5108_);
lean_ctor_set(v___x_5124_, 1, v___x_5123_);
v___x_5125_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5125_, 0, v___x_5102_);
lean_ctor_set(v___x_5125_, 1, v___x_5124_);
v___x_5126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5126_, 0, v___x_5096_);
lean_ctor_set(v___x_5126_, 1, v___x_5125_);
v___x_5127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5127_, 0, v___x_5093_);
lean_ctor_set(v___x_5127_, 1, v___x_5126_);
v___x_5128_ = l_Lean_Json_mkObj(v___x_5127_);
lean_dec_ref_known(v___x_5127_, 2);
v___x_5129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5129_, 0, v___x_5087_);
lean_ctor_set(v___x_5129_, 1, v___x_5128_);
v___x_5130_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5130_, 0, v___x_5129_);
lean_ctor_set(v___x_5130_, 1, v___x_5120_);
v___x_5131_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5130_, v_snd_5083_);
lean_dec_ref_known(v___x_5130_, 2);
return v___x_5131_;
}
}
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_5143_; lean_object* v___x_5145_; uint8_t v_isShared_5146_; uint8_t v_isSharedCheck_5150_; 
lean_del_object(v___x_5078_);
lean_dec(v_fst_5075_);
lean_del_object(v___x_5071_);
lean_dec(v_fst_5068_);
lean_del_object(v___x_5064_);
lean_dec(v_fst_5061_);
lean_del_object(v___x_5057_);
lean_dec(v_fst_5054_);
lean_del_object(v___x_5050_);
lean_del_object(v___x_5046_);
lean_del_object(v___x_5041_);
lean_del_object(v___x_5037_);
lean_dec(v_hints_5028_);
lean_del_object(v___x_5024_);
v_a_5143_ = lean_ctor_get(v___x_5080_, 0);
v_isSharedCheck_5150_ = !lean_is_exclusive(v___x_5080_);
if (v_isSharedCheck_5150_ == 0)
{
v___x_5145_ = v___x_5080_;
v_isShared_5146_ = v_isSharedCheck_5150_;
goto v_resetjp_5144_;
}
else
{
lean_inc(v_a_5143_);
lean_dec(v___x_5080_);
v___x_5145_ = lean_box(0);
v_isShared_5146_ = v_isSharedCheck_5150_;
goto v_resetjp_5144_;
}
v_resetjp_5144_:
{
lean_object* v___x_5148_; 
if (v_isShared_5146_ == 0)
{
v___x_5148_ = v___x_5145_;
goto v_reusejp_5147_;
}
else
{
lean_object* v_reuseFailAlloc_5149_; 
v_reuseFailAlloc_5149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5149_, 0, v_a_5143_);
v___x_5148_ = v_reuseFailAlloc_5149_;
goto v_reusejp_5147_;
}
v_reusejp_5147_:
{
return v___x_5148_;
}
}
}
}
}
else
{
lean_object* v_a_5152_; lean_object* v___x_5154_; uint8_t v_isShared_5155_; uint8_t v_isSharedCheck_5159_; 
lean_del_object(v___x_5071_);
lean_dec(v_fst_5068_);
lean_del_object(v___x_5064_);
lean_dec(v_fst_5061_);
lean_del_object(v___x_5057_);
lean_dec(v_fst_5054_);
lean_del_object(v___x_5050_);
lean_del_object(v___x_5046_);
lean_del_object(v___x_5041_);
lean_del_object(v___x_5037_);
lean_dec(v_all_5030_);
lean_dec(v_hints_5028_);
lean_del_object(v___x_5024_);
v_a_5152_ = lean_ctor_get(v___x_5073_, 0);
v_isSharedCheck_5159_ = !lean_is_exclusive(v___x_5073_);
if (v_isSharedCheck_5159_ == 0)
{
v___x_5154_ = v___x_5073_;
v_isShared_5155_ = v_isSharedCheck_5159_;
goto v_resetjp_5153_;
}
else
{
lean_inc(v_a_5152_);
lean_dec(v___x_5073_);
v___x_5154_ = lean_box(0);
v_isShared_5155_ = v_isSharedCheck_5159_;
goto v_resetjp_5153_;
}
v_resetjp_5153_:
{
lean_object* v___x_5157_; 
if (v_isShared_5155_ == 0)
{
v___x_5157_ = v___x_5154_;
goto v_reusejp_5156_;
}
else
{
lean_object* v_reuseFailAlloc_5158_; 
v_reuseFailAlloc_5158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5158_, 0, v_a_5152_);
v___x_5157_ = v_reuseFailAlloc_5158_;
goto v_reusejp_5156_;
}
v_reusejp_5156_:
{
return v___x_5157_;
}
}
}
}
}
else
{
lean_object* v_a_5161_; lean_object* v___x_5163_; uint8_t v_isShared_5164_; uint8_t v_isSharedCheck_5168_; 
lean_del_object(v___x_5064_);
lean_dec(v_fst_5061_);
lean_del_object(v___x_5057_);
lean_dec(v_fst_5054_);
lean_del_object(v___x_5050_);
lean_del_object(v___x_5046_);
lean_del_object(v___x_5041_);
lean_del_object(v___x_5037_);
lean_dec(v_all_5030_);
lean_dec(v_hints_5028_);
lean_dec_ref(v_value_5027_);
lean_del_object(v___x_5024_);
v_a_5161_ = lean_ctor_get(v___x_5066_, 0);
v_isSharedCheck_5168_ = !lean_is_exclusive(v___x_5066_);
if (v_isSharedCheck_5168_ == 0)
{
v___x_5163_ = v___x_5066_;
v_isShared_5164_ = v_isSharedCheck_5168_;
goto v_resetjp_5162_;
}
else
{
lean_inc(v_a_5161_);
lean_dec(v___x_5066_);
v___x_5163_ = lean_box(0);
v_isShared_5164_ = v_isSharedCheck_5168_;
goto v_resetjp_5162_;
}
v_resetjp_5162_:
{
lean_object* v___x_5166_; 
if (v_isShared_5164_ == 0)
{
v___x_5166_ = v___x_5163_;
goto v_reusejp_5165_;
}
else
{
lean_object* v_reuseFailAlloc_5167_; 
v_reuseFailAlloc_5167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5167_, 0, v_a_5161_);
v___x_5166_ = v_reuseFailAlloc_5167_;
goto v_reusejp_5165_;
}
v_reusejp_5165_:
{
return v___x_5166_;
}
}
}
}
}
else
{
lean_object* v_a_5170_; lean_object* v___x_5172_; uint8_t v_isShared_5173_; uint8_t v_isSharedCheck_5177_; 
lean_del_object(v___x_5057_);
lean_dec(v_fst_5054_);
lean_del_object(v___x_5050_);
lean_del_object(v___x_5046_);
lean_del_object(v___x_5041_);
lean_del_object(v___x_5037_);
lean_dec_ref(v_type_5033_);
lean_dec(v_all_5030_);
lean_dec(v_hints_5028_);
lean_dec_ref(v_value_5027_);
lean_del_object(v___x_5024_);
v_a_5170_ = lean_ctor_get(v___x_5059_, 0);
v_isSharedCheck_5177_ = !lean_is_exclusive(v___x_5059_);
if (v_isSharedCheck_5177_ == 0)
{
v___x_5172_ = v___x_5059_;
v_isShared_5173_ = v_isSharedCheck_5177_;
goto v_resetjp_5171_;
}
else
{
lean_inc(v_a_5170_);
lean_dec(v___x_5059_);
v___x_5172_ = lean_box(0);
v_isShared_5173_ = v_isSharedCheck_5177_;
goto v_resetjp_5171_;
}
v_resetjp_5171_:
{
lean_object* v___x_5175_; 
if (v_isShared_5173_ == 0)
{
v___x_5175_ = v___x_5172_;
goto v_reusejp_5174_;
}
else
{
lean_object* v_reuseFailAlloc_5176_; 
v_reuseFailAlloc_5176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5176_, 0, v_a_5170_);
v___x_5175_ = v_reuseFailAlloc_5176_;
goto v_reusejp_5174_;
}
v_reusejp_5174_:
{
return v___x_5175_;
}
}
}
}
}
else
{
lean_object* v_a_5179_; lean_object* v___x_5181_; uint8_t v_isShared_5182_; uint8_t v_isSharedCheck_5186_; 
lean_del_object(v___x_5050_);
lean_del_object(v___x_5046_);
lean_del_object(v___x_5041_);
lean_del_object(v___x_5037_);
lean_dec_ref(v_type_5033_);
lean_dec(v_levelParams_5032_);
lean_dec(v_all_5030_);
lean_dec(v_hints_5028_);
lean_dec_ref(v_value_5027_);
lean_del_object(v___x_5024_);
v_a_5179_ = lean_ctor_get(v___x_5052_, 0);
v_isSharedCheck_5186_ = !lean_is_exclusive(v___x_5052_);
if (v_isSharedCheck_5186_ == 0)
{
v___x_5181_ = v___x_5052_;
v_isShared_5182_ = v_isSharedCheck_5186_;
goto v_resetjp_5180_;
}
else
{
lean_inc(v_a_5179_);
lean_dec(v___x_5052_);
v___x_5181_ = lean_box(0);
v_isShared_5182_ = v_isSharedCheck_5186_;
goto v_resetjp_5180_;
}
v_resetjp_5180_:
{
lean_object* v___x_5184_; 
if (v_isShared_5182_ == 0)
{
v___x_5184_ = v___x_5181_;
goto v_reusejp_5183_;
}
else
{
lean_object* v_reuseFailAlloc_5185_; 
v_reuseFailAlloc_5185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5185_, 0, v_a_5179_);
v___x_5184_ = v_reuseFailAlloc_5185_;
goto v_reusejp_5183_;
}
v_reusejp_5183_:
{
return v___x_5184_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5041_);
lean_del_object(v___x_5037_);
lean_dec_ref(v_type_5033_);
lean_dec(v_levelParams_5032_);
lean_dec(v_name_5031_);
lean_dec(v_all_5030_);
lean_dec(v_hints_5028_);
lean_dec_ref(v_value_5027_);
lean_del_object(v___x_5024_);
return v___x_5043_;
}
}
}
}
else
{
lean_dec_ref(v_type_5033_);
lean_dec(v_levelParams_5032_);
lean_dec(v_name_5031_);
lean_dec(v_all_5030_);
lean_dec(v_hints_5028_);
lean_dec_ref(v_value_5027_);
lean_del_object(v___x_5024_);
return v___x_5034_;
}
}
}
case 2:
{
lean_object* v_val_5194_; lean_object* v___x_5196_; uint8_t v_isShared_5197_; uint8_t v_isSharedCheck_5355_; 
lean_dec(v_c_4713_);
v_val_5194_ = lean_ctor_get(v_val_4746_, 0);
v_isSharedCheck_5355_ = !lean_is_exclusive(v_val_4746_);
if (v_isSharedCheck_5355_ == 0)
{
v___x_5196_ = v_val_4746_;
v_isShared_5197_ = v_isSharedCheck_5355_;
goto v_resetjp_5195_;
}
else
{
lean_inc(v_val_5194_);
lean_dec(v_val_4746_);
v___x_5196_ = lean_box(0);
v_isShared_5197_ = v_isSharedCheck_5355_;
goto v_resetjp_5195_;
}
v_resetjp_5195_:
{
lean_object* v_toConstantVal_5198_; lean_object* v_value_5199_; lean_object* v_all_5200_; lean_object* v_name_5201_; lean_object* v_levelParams_5202_; lean_object* v_type_5203_; lean_object* v___x_5204_; 
v_toConstantVal_5198_ = lean_ctor_get(v_val_5194_, 0);
lean_inc_ref(v_toConstantVal_5198_);
v_value_5199_ = lean_ctor_get(v_val_5194_, 1);
lean_inc_ref(v_value_5199_);
v_all_5200_ = lean_ctor_get(v_val_5194_, 2);
lean_inc(v_all_5200_);
lean_dec_ref(v_val_5194_);
v_name_5201_ = lean_ctor_get(v_toConstantVal_5198_, 0);
lean_inc(v_name_5201_);
v_levelParams_5202_ = lean_ctor_get(v_toConstantVal_5198_, 1);
lean_inc(v_levelParams_5202_);
v_type_5203_ = lean_ctor_get(v_toConstantVal_5198_, 2);
lean_inc_ref_n(v_type_5203_, 2);
lean_dec_ref(v_toConstantVal_5198_);
v___x_5204_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5203_, v_a_4714_, v___x_4895_);
if (lean_obj_tag(v___x_5204_) == 0)
{
lean_object* v_a_5205_; lean_object* v___x_5207_; uint8_t v_isShared_5208_; uint8_t v_isSharedCheck_5354_; 
v_a_5205_ = lean_ctor_get(v___x_5204_, 0);
v_isSharedCheck_5354_ = !lean_is_exclusive(v___x_5204_);
if (v_isSharedCheck_5354_ == 0)
{
v___x_5207_ = v___x_5204_;
v_isShared_5208_ = v_isSharedCheck_5354_;
goto v_resetjp_5206_;
}
else
{
lean_inc(v_a_5205_);
lean_dec(v___x_5204_);
v___x_5207_ = lean_box(0);
v_isShared_5208_ = v_isSharedCheck_5354_;
goto v_resetjp_5206_;
}
v_resetjp_5206_:
{
lean_object* v_snd_5209_; lean_object* v___x_5211_; uint8_t v_isShared_5212_; uint8_t v_isSharedCheck_5352_; 
v_snd_5209_ = lean_ctor_get(v_a_5205_, 1);
v_isSharedCheck_5352_ = !lean_is_exclusive(v_a_5205_);
if (v_isSharedCheck_5352_ == 0)
{
lean_object* v_unused_5353_; 
v_unused_5353_ = lean_ctor_get(v_a_5205_, 0);
lean_dec(v_unused_5353_);
v___x_5211_ = v_a_5205_;
v_isShared_5212_ = v_isSharedCheck_5352_;
goto v_resetjp_5210_;
}
else
{
lean_inc(v_snd_5209_);
lean_dec(v_a_5205_);
v___x_5211_ = lean_box(0);
v_isShared_5212_ = v_isSharedCheck_5352_;
goto v_resetjp_5210_;
}
v_resetjp_5210_:
{
lean_object* v___x_5213_; 
lean_inc_ref(v_value_5199_);
v___x_5213_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5199_, v_a_4714_, v_snd_5209_);
if (lean_obj_tag(v___x_5213_) == 0)
{
lean_object* v_a_5214_; lean_object* v___x_5216_; uint8_t v_isShared_5217_; uint8_t v_isSharedCheck_5351_; 
v_a_5214_ = lean_ctor_get(v___x_5213_, 0);
v_isSharedCheck_5351_ = !lean_is_exclusive(v___x_5213_);
if (v_isSharedCheck_5351_ == 0)
{
v___x_5216_ = v___x_5213_;
v_isShared_5217_ = v_isSharedCheck_5351_;
goto v_resetjp_5215_;
}
else
{
lean_inc(v_a_5214_);
lean_dec(v___x_5213_);
v___x_5216_ = lean_box(0);
v_isShared_5217_ = v_isSharedCheck_5351_;
goto v_resetjp_5215_;
}
v_resetjp_5215_:
{
lean_object* v_snd_5218_; lean_object* v___x_5220_; uint8_t v_isShared_5221_; uint8_t v_isSharedCheck_5349_; 
v_snd_5218_ = lean_ctor_get(v_a_5214_, 1);
v_isSharedCheck_5349_ = !lean_is_exclusive(v_a_5214_);
if (v_isSharedCheck_5349_ == 0)
{
lean_object* v_unused_5350_; 
v_unused_5350_ = lean_ctor_get(v_a_5214_, 0);
lean_dec(v_unused_5350_);
v___x_5220_ = v_a_5214_;
v_isShared_5221_ = v_isSharedCheck_5349_;
goto v_resetjp_5219_;
}
else
{
lean_inc(v_snd_5218_);
lean_dec(v_a_5214_);
v___x_5220_ = lean_box(0);
v_isShared_5221_ = v_isSharedCheck_5349_;
goto v_resetjp_5219_;
}
v_resetjp_5219_:
{
lean_object* v___x_5222_; 
v___x_5222_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5201_, v_a_4714_, v_snd_5218_);
if (lean_obj_tag(v___x_5222_) == 0)
{
lean_object* v_a_5223_; lean_object* v_fst_5224_; lean_object* v_snd_5225_; lean_object* v___x_5227_; uint8_t v_isShared_5228_; uint8_t v_isSharedCheck_5340_; 
v_a_5223_ = lean_ctor_get(v___x_5222_, 0);
lean_inc(v_a_5223_);
lean_dec_ref_known(v___x_5222_, 1);
v_fst_5224_ = lean_ctor_get(v_a_5223_, 0);
v_snd_5225_ = lean_ctor_get(v_a_5223_, 1);
v_isSharedCheck_5340_ = !lean_is_exclusive(v_a_5223_);
if (v_isSharedCheck_5340_ == 0)
{
v___x_5227_ = v_a_5223_;
v_isShared_5228_ = v_isSharedCheck_5340_;
goto v_resetjp_5226_;
}
else
{
lean_inc(v_snd_5225_);
lean_inc(v_fst_5224_);
lean_dec(v_a_5223_);
v___x_5227_ = lean_box(0);
v_isShared_5228_ = v_isSharedCheck_5340_;
goto v_resetjp_5226_;
}
v_resetjp_5226_:
{
lean_object* v___x_5229_; 
v___x_5229_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5202_, v_a_4714_, v_snd_5225_);
if (lean_obj_tag(v___x_5229_) == 0)
{
lean_object* v_a_5230_; lean_object* v_fst_5231_; lean_object* v_snd_5232_; lean_object* v___x_5234_; uint8_t v_isShared_5235_; uint8_t v_isSharedCheck_5331_; 
v_a_5230_ = lean_ctor_get(v___x_5229_, 0);
lean_inc(v_a_5230_);
lean_dec_ref_known(v___x_5229_, 1);
v_fst_5231_ = lean_ctor_get(v_a_5230_, 0);
v_snd_5232_ = lean_ctor_get(v_a_5230_, 1);
v_isSharedCheck_5331_ = !lean_is_exclusive(v_a_5230_);
if (v_isSharedCheck_5331_ == 0)
{
v___x_5234_ = v_a_5230_;
v_isShared_5235_ = v_isSharedCheck_5331_;
goto v_resetjp_5233_;
}
else
{
lean_inc(v_snd_5232_);
lean_inc(v_fst_5231_);
lean_dec(v_a_5230_);
v___x_5234_ = lean_box(0);
v_isShared_5235_ = v_isSharedCheck_5331_;
goto v_resetjp_5233_;
}
v_resetjp_5233_:
{
lean_object* v___x_5236_; 
v___x_5236_ = l_LeanExport_dumpExpr(v_type_5203_, v_a_4714_, v_snd_5232_);
if (lean_obj_tag(v___x_5236_) == 0)
{
lean_object* v_a_5237_; lean_object* v_fst_5238_; lean_object* v_snd_5239_; lean_object* v___x_5241_; uint8_t v_isShared_5242_; uint8_t v_isSharedCheck_5322_; 
v_a_5237_ = lean_ctor_get(v___x_5236_, 0);
lean_inc(v_a_5237_);
lean_dec_ref_known(v___x_5236_, 1);
v_fst_5238_ = lean_ctor_get(v_a_5237_, 0);
v_snd_5239_ = lean_ctor_get(v_a_5237_, 1);
v_isSharedCheck_5322_ = !lean_is_exclusive(v_a_5237_);
if (v_isSharedCheck_5322_ == 0)
{
v___x_5241_ = v_a_5237_;
v_isShared_5242_ = v_isSharedCheck_5322_;
goto v_resetjp_5240_;
}
else
{
lean_inc(v_snd_5239_);
lean_inc(v_fst_5238_);
lean_dec(v_a_5237_);
v___x_5241_ = lean_box(0);
v_isShared_5242_ = v_isSharedCheck_5322_;
goto v_resetjp_5240_;
}
v_resetjp_5240_:
{
lean_object* v___x_5243_; 
v___x_5243_ = l_LeanExport_dumpExpr(v_value_5199_, v_a_4714_, v_snd_5239_);
if (lean_obj_tag(v___x_5243_) == 0)
{
lean_object* v_a_5244_; lean_object* v_fst_5245_; lean_object* v_snd_5246_; lean_object* v___x_5248_; uint8_t v_isShared_5249_; uint8_t v_isSharedCheck_5313_; 
v_a_5244_ = lean_ctor_get(v___x_5243_, 0);
lean_inc(v_a_5244_);
lean_dec_ref_known(v___x_5243_, 1);
v_fst_5245_ = lean_ctor_get(v_a_5244_, 0);
v_snd_5246_ = lean_ctor_get(v_a_5244_, 1);
v_isSharedCheck_5313_ = !lean_is_exclusive(v_a_5244_);
if (v_isSharedCheck_5313_ == 0)
{
v___x_5248_ = v_a_5244_;
v_isShared_5249_ = v_isSharedCheck_5313_;
goto v_resetjp_5247_;
}
else
{
lean_inc(v_snd_5246_);
lean_inc(v_fst_5245_);
lean_dec(v_a_5244_);
v___x_5248_ = lean_box(0);
v_isShared_5249_ = v_isSharedCheck_5313_;
goto v_resetjp_5247_;
}
v_resetjp_5247_:
{
lean_object* v___x_5250_; 
v___x_5250_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5200_, v_a_4714_, v_snd_5246_);
if (lean_obj_tag(v___x_5250_) == 0)
{
lean_object* v_a_5251_; lean_object* v_fst_5252_; lean_object* v_snd_5253_; lean_object* v___x_5255_; uint8_t v_isShared_5256_; uint8_t v_isSharedCheck_5304_; 
v_a_5251_ = lean_ctor_get(v___x_5250_, 0);
lean_inc(v_a_5251_);
lean_dec_ref_known(v___x_5250_, 1);
v_fst_5252_ = lean_ctor_get(v_a_5251_, 0);
v_snd_5253_ = lean_ctor_get(v_a_5251_, 1);
v_isSharedCheck_5304_ = !lean_is_exclusive(v_a_5251_);
if (v_isSharedCheck_5304_ == 0)
{
v___x_5255_ = v_a_5251_;
v_isShared_5256_ = v_isSharedCheck_5304_;
goto v_resetjp_5254_;
}
else
{
lean_inc(v_snd_5253_);
lean_inc(v_fst_5252_);
lean_dec(v_a_5251_);
v___x_5255_ = lean_box(0);
v_isShared_5256_ = v_isSharedCheck_5304_;
goto v_resetjp_5254_;
}
v_resetjp_5254_:
{
lean_object* v___x_5257_; lean_object* v___x_5258_; lean_object* v___x_5259_; lean_object* v___x_5261_; 
v___x_5257_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__7));
v___x_5258_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_5259_ = l_Lean_JsonNumber_fromNat(v_fst_5224_);
if (v_isShared_5217_ == 0)
{
lean_ctor_set_tag(v___x_5216_, 2);
lean_ctor_set(v___x_5216_, 0, v___x_5259_);
v___x_5261_ = v___x_5216_;
goto v_reusejp_5260_;
}
else
{
lean_object* v_reuseFailAlloc_5303_; 
v_reuseFailAlloc_5303_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5303_, 0, v___x_5259_);
v___x_5261_ = v_reuseFailAlloc_5303_;
goto v_reusejp_5260_;
}
v_reusejp_5260_:
{
lean_object* v___x_5263_; 
if (v_isShared_5256_ == 0)
{
lean_ctor_set(v___x_5255_, 1, v___x_5261_);
lean_ctor_set(v___x_5255_, 0, v___x_5258_);
v___x_5263_ = v___x_5255_;
goto v_reusejp_5262_;
}
else
{
lean_object* v_reuseFailAlloc_5302_; 
v_reuseFailAlloc_5302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5302_, 0, v___x_5258_);
lean_ctor_set(v_reuseFailAlloc_5302_, 1, v___x_5261_);
v___x_5263_ = v_reuseFailAlloc_5302_;
goto v_reusejp_5262_;
}
v_reusejp_5262_:
{
lean_object* v___x_5264_; lean_object* v___x_5266_; 
v___x_5264_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_5249_ == 0)
{
lean_ctor_set(v___x_5248_, 1, v_fst_5231_);
lean_ctor_set(v___x_5248_, 0, v___x_5264_);
v___x_5266_ = v___x_5248_;
goto v_reusejp_5265_;
}
else
{
lean_object* v_reuseFailAlloc_5301_; 
v_reuseFailAlloc_5301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5301_, 0, v___x_5264_);
lean_ctor_set(v_reuseFailAlloc_5301_, 1, v_fst_5231_);
v___x_5266_ = v_reuseFailAlloc_5301_;
goto v_reusejp_5265_;
}
v_reusejp_5265_:
{
lean_object* v___x_5267_; lean_object* v___x_5268_; lean_object* v___x_5270_; 
v___x_5267_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_5268_ = l_Lean_JsonNumber_fromNat(v_fst_5238_);
if (v_isShared_5208_ == 0)
{
lean_ctor_set_tag(v___x_5207_, 2);
lean_ctor_set(v___x_5207_, 0, v___x_5268_);
v___x_5270_ = v___x_5207_;
goto v_reusejp_5269_;
}
else
{
lean_object* v_reuseFailAlloc_5300_; 
v_reuseFailAlloc_5300_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5300_, 0, v___x_5268_);
v___x_5270_ = v_reuseFailAlloc_5300_;
goto v_reusejp_5269_;
}
v_reusejp_5269_:
{
lean_object* v___x_5272_; 
if (v_isShared_5242_ == 0)
{
lean_ctor_set(v___x_5241_, 1, v___x_5270_);
lean_ctor_set(v___x_5241_, 0, v___x_5267_);
v___x_5272_ = v___x_5241_;
goto v_reusejp_5271_;
}
else
{
lean_object* v_reuseFailAlloc_5299_; 
v_reuseFailAlloc_5299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5299_, 0, v___x_5267_);
lean_ctor_set(v_reuseFailAlloc_5299_, 1, v___x_5270_);
v___x_5272_ = v_reuseFailAlloc_5299_;
goto v_reusejp_5271_;
}
v_reusejp_5271_:
{
lean_object* v___x_5273_; lean_object* v___x_5274_; lean_object* v___x_5276_; 
v___x_5273_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5274_ = l_Lean_JsonNumber_fromNat(v_fst_5245_);
if (v_isShared_5197_ == 0)
{
lean_ctor_set(v___x_5196_, 0, v___x_5274_);
v___x_5276_ = v___x_5196_;
goto v_reusejp_5275_;
}
else
{
lean_object* v_reuseFailAlloc_5298_; 
v_reuseFailAlloc_5298_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5298_, 0, v___x_5274_);
v___x_5276_ = v_reuseFailAlloc_5298_;
goto v_reusejp_5275_;
}
v_reusejp_5275_:
{
lean_object* v___x_5278_; 
if (v_isShared_5235_ == 0)
{
lean_ctor_set(v___x_5234_, 1, v___x_5276_);
lean_ctor_set(v___x_5234_, 0, v___x_5273_);
v___x_5278_ = v___x_5234_;
goto v_reusejp_5277_;
}
else
{
lean_object* v_reuseFailAlloc_5297_; 
v_reuseFailAlloc_5297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5297_, 0, v___x_5273_);
lean_ctor_set(v_reuseFailAlloc_5297_, 1, v___x_5276_);
v___x_5278_ = v_reuseFailAlloc_5297_;
goto v_reusejp_5277_;
}
v_reusejp_5277_:
{
lean_object* v___x_5279_; lean_object* v___x_5281_; 
v___x_5279_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
if (v_isShared_5228_ == 0)
{
lean_ctor_set(v___x_5227_, 1, v_fst_5252_);
lean_ctor_set(v___x_5227_, 0, v___x_5279_);
v___x_5281_ = v___x_5227_;
goto v_reusejp_5280_;
}
else
{
lean_object* v_reuseFailAlloc_5296_; 
v_reuseFailAlloc_5296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5296_, 0, v___x_5279_);
lean_ctor_set(v_reuseFailAlloc_5296_, 1, v_fst_5252_);
v___x_5281_ = v_reuseFailAlloc_5296_;
goto v_reusejp_5280_;
}
v_reusejp_5280_:
{
lean_object* v___x_5282_; lean_object* v___x_5284_; 
v___x_5282_ = lean_box(0);
if (v_isShared_5212_ == 0)
{
lean_ctor_set_tag(v___x_5211_, 1);
lean_ctor_set(v___x_5211_, 1, v___x_5282_);
lean_ctor_set(v___x_5211_, 0, v___x_5281_);
v___x_5284_ = v___x_5211_;
goto v_reusejp_5283_;
}
else
{
lean_object* v_reuseFailAlloc_5295_; 
v_reuseFailAlloc_5295_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5295_, 0, v___x_5281_);
lean_ctor_set(v_reuseFailAlloc_5295_, 1, v___x_5282_);
v___x_5284_ = v_reuseFailAlloc_5295_;
goto v_reusejp_5283_;
}
v_reusejp_5283_:
{
lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; lean_object* v___x_5288_; lean_object* v___x_5289_; lean_object* v___x_5291_; 
v___x_5285_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5285_, 0, v___x_5278_);
lean_ctor_set(v___x_5285_, 1, v___x_5284_);
v___x_5286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5286_, 0, v___x_5272_);
lean_ctor_set(v___x_5286_, 1, v___x_5285_);
v___x_5287_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5287_, 0, v___x_5266_);
lean_ctor_set(v___x_5287_, 1, v___x_5286_);
v___x_5288_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5288_, 0, v___x_5263_);
lean_ctor_set(v___x_5288_, 1, v___x_5287_);
v___x_5289_ = l_Lean_Json_mkObj(v___x_5288_);
lean_dec_ref_known(v___x_5288_, 2);
if (v_isShared_5221_ == 0)
{
lean_ctor_set(v___x_5220_, 1, v___x_5289_);
lean_ctor_set(v___x_5220_, 0, v___x_5257_);
v___x_5291_ = v___x_5220_;
goto v_reusejp_5290_;
}
else
{
lean_object* v_reuseFailAlloc_5294_; 
v_reuseFailAlloc_5294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5294_, 0, v___x_5257_);
lean_ctor_set(v_reuseFailAlloc_5294_, 1, v___x_5289_);
v___x_5291_ = v_reuseFailAlloc_5294_;
goto v_reusejp_5290_;
}
v_reusejp_5290_:
{
lean_object* v___x_5292_; lean_object* v___x_5293_; 
v___x_5292_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5292_, 0, v___x_5291_);
lean_ctor_set(v___x_5292_, 1, v___x_5282_);
v___x_5293_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5292_, v_snd_5253_);
lean_dec_ref_known(v___x_5292_, 2);
return v___x_5293_;
}
}
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_5305_; lean_object* v___x_5307_; uint8_t v_isShared_5308_; uint8_t v_isSharedCheck_5312_; 
lean_del_object(v___x_5248_);
lean_dec(v_fst_5245_);
lean_del_object(v___x_5241_);
lean_dec(v_fst_5238_);
lean_del_object(v___x_5234_);
lean_dec(v_fst_5231_);
lean_del_object(v___x_5227_);
lean_dec(v_fst_5224_);
lean_del_object(v___x_5220_);
lean_del_object(v___x_5216_);
lean_del_object(v___x_5211_);
lean_del_object(v___x_5207_);
lean_del_object(v___x_5196_);
v_a_5305_ = lean_ctor_get(v___x_5250_, 0);
v_isSharedCheck_5312_ = !lean_is_exclusive(v___x_5250_);
if (v_isSharedCheck_5312_ == 0)
{
v___x_5307_ = v___x_5250_;
v_isShared_5308_ = v_isSharedCheck_5312_;
goto v_resetjp_5306_;
}
else
{
lean_inc(v_a_5305_);
lean_dec(v___x_5250_);
v___x_5307_ = lean_box(0);
v_isShared_5308_ = v_isSharedCheck_5312_;
goto v_resetjp_5306_;
}
v_resetjp_5306_:
{
lean_object* v___x_5310_; 
if (v_isShared_5308_ == 0)
{
v___x_5310_ = v___x_5307_;
goto v_reusejp_5309_;
}
else
{
lean_object* v_reuseFailAlloc_5311_; 
v_reuseFailAlloc_5311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5311_, 0, v_a_5305_);
v___x_5310_ = v_reuseFailAlloc_5311_;
goto v_reusejp_5309_;
}
v_reusejp_5309_:
{
return v___x_5310_;
}
}
}
}
}
else
{
lean_object* v_a_5314_; lean_object* v___x_5316_; uint8_t v_isShared_5317_; uint8_t v_isSharedCheck_5321_; 
lean_del_object(v___x_5241_);
lean_dec(v_fst_5238_);
lean_del_object(v___x_5234_);
lean_dec(v_fst_5231_);
lean_del_object(v___x_5227_);
lean_dec(v_fst_5224_);
lean_del_object(v___x_5220_);
lean_del_object(v___x_5216_);
lean_del_object(v___x_5211_);
lean_del_object(v___x_5207_);
lean_dec(v_all_5200_);
lean_del_object(v___x_5196_);
v_a_5314_ = lean_ctor_get(v___x_5243_, 0);
v_isSharedCheck_5321_ = !lean_is_exclusive(v___x_5243_);
if (v_isSharedCheck_5321_ == 0)
{
v___x_5316_ = v___x_5243_;
v_isShared_5317_ = v_isSharedCheck_5321_;
goto v_resetjp_5315_;
}
else
{
lean_inc(v_a_5314_);
lean_dec(v___x_5243_);
v___x_5316_ = lean_box(0);
v_isShared_5317_ = v_isSharedCheck_5321_;
goto v_resetjp_5315_;
}
v_resetjp_5315_:
{
lean_object* v___x_5319_; 
if (v_isShared_5317_ == 0)
{
v___x_5319_ = v___x_5316_;
goto v_reusejp_5318_;
}
else
{
lean_object* v_reuseFailAlloc_5320_; 
v_reuseFailAlloc_5320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5320_, 0, v_a_5314_);
v___x_5319_ = v_reuseFailAlloc_5320_;
goto v_reusejp_5318_;
}
v_reusejp_5318_:
{
return v___x_5319_;
}
}
}
}
}
else
{
lean_object* v_a_5323_; lean_object* v___x_5325_; uint8_t v_isShared_5326_; uint8_t v_isSharedCheck_5330_; 
lean_del_object(v___x_5234_);
lean_dec(v_fst_5231_);
lean_del_object(v___x_5227_);
lean_dec(v_fst_5224_);
lean_del_object(v___x_5220_);
lean_del_object(v___x_5216_);
lean_del_object(v___x_5211_);
lean_del_object(v___x_5207_);
lean_dec(v_all_5200_);
lean_dec_ref(v_value_5199_);
lean_del_object(v___x_5196_);
v_a_5323_ = lean_ctor_get(v___x_5236_, 0);
v_isSharedCheck_5330_ = !lean_is_exclusive(v___x_5236_);
if (v_isSharedCheck_5330_ == 0)
{
v___x_5325_ = v___x_5236_;
v_isShared_5326_ = v_isSharedCheck_5330_;
goto v_resetjp_5324_;
}
else
{
lean_inc(v_a_5323_);
lean_dec(v___x_5236_);
v___x_5325_ = lean_box(0);
v_isShared_5326_ = v_isSharedCheck_5330_;
goto v_resetjp_5324_;
}
v_resetjp_5324_:
{
lean_object* v___x_5328_; 
if (v_isShared_5326_ == 0)
{
v___x_5328_ = v___x_5325_;
goto v_reusejp_5327_;
}
else
{
lean_object* v_reuseFailAlloc_5329_; 
v_reuseFailAlloc_5329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5329_, 0, v_a_5323_);
v___x_5328_ = v_reuseFailAlloc_5329_;
goto v_reusejp_5327_;
}
v_reusejp_5327_:
{
return v___x_5328_;
}
}
}
}
}
else
{
lean_object* v_a_5332_; lean_object* v___x_5334_; uint8_t v_isShared_5335_; uint8_t v_isSharedCheck_5339_; 
lean_del_object(v___x_5227_);
lean_dec(v_fst_5224_);
lean_del_object(v___x_5220_);
lean_del_object(v___x_5216_);
lean_del_object(v___x_5211_);
lean_del_object(v___x_5207_);
lean_dec_ref(v_type_5203_);
lean_dec(v_all_5200_);
lean_dec_ref(v_value_5199_);
lean_del_object(v___x_5196_);
v_a_5332_ = lean_ctor_get(v___x_5229_, 0);
v_isSharedCheck_5339_ = !lean_is_exclusive(v___x_5229_);
if (v_isSharedCheck_5339_ == 0)
{
v___x_5334_ = v___x_5229_;
v_isShared_5335_ = v_isSharedCheck_5339_;
goto v_resetjp_5333_;
}
else
{
lean_inc(v_a_5332_);
lean_dec(v___x_5229_);
v___x_5334_ = lean_box(0);
v_isShared_5335_ = v_isSharedCheck_5339_;
goto v_resetjp_5333_;
}
v_resetjp_5333_:
{
lean_object* v___x_5337_; 
if (v_isShared_5335_ == 0)
{
v___x_5337_ = v___x_5334_;
goto v_reusejp_5336_;
}
else
{
lean_object* v_reuseFailAlloc_5338_; 
v_reuseFailAlloc_5338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5338_, 0, v_a_5332_);
v___x_5337_ = v_reuseFailAlloc_5338_;
goto v_reusejp_5336_;
}
v_reusejp_5336_:
{
return v___x_5337_;
}
}
}
}
}
else
{
lean_object* v_a_5341_; lean_object* v___x_5343_; uint8_t v_isShared_5344_; uint8_t v_isSharedCheck_5348_; 
lean_del_object(v___x_5220_);
lean_del_object(v___x_5216_);
lean_del_object(v___x_5211_);
lean_del_object(v___x_5207_);
lean_dec_ref(v_type_5203_);
lean_dec(v_levelParams_5202_);
lean_dec(v_all_5200_);
lean_dec_ref(v_value_5199_);
lean_del_object(v___x_5196_);
v_a_5341_ = lean_ctor_get(v___x_5222_, 0);
v_isSharedCheck_5348_ = !lean_is_exclusive(v___x_5222_);
if (v_isSharedCheck_5348_ == 0)
{
v___x_5343_ = v___x_5222_;
v_isShared_5344_ = v_isSharedCheck_5348_;
goto v_resetjp_5342_;
}
else
{
lean_inc(v_a_5341_);
lean_dec(v___x_5222_);
v___x_5343_ = lean_box(0);
v_isShared_5344_ = v_isSharedCheck_5348_;
goto v_resetjp_5342_;
}
v_resetjp_5342_:
{
lean_object* v___x_5346_; 
if (v_isShared_5344_ == 0)
{
v___x_5346_ = v___x_5343_;
goto v_reusejp_5345_;
}
else
{
lean_object* v_reuseFailAlloc_5347_; 
v_reuseFailAlloc_5347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5347_, 0, v_a_5341_);
v___x_5346_ = v_reuseFailAlloc_5347_;
goto v_reusejp_5345_;
}
v_reusejp_5345_:
{
return v___x_5346_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5211_);
lean_del_object(v___x_5207_);
lean_dec_ref(v_type_5203_);
lean_dec(v_levelParams_5202_);
lean_dec(v_name_5201_);
lean_dec(v_all_5200_);
lean_dec_ref(v_value_5199_);
lean_del_object(v___x_5196_);
return v___x_5213_;
}
}
}
}
else
{
lean_dec_ref(v_type_5203_);
lean_dec(v_levelParams_5202_);
lean_dec(v_name_5201_);
lean_dec(v_all_5200_);
lean_dec_ref(v_value_5199_);
lean_del_object(v___x_5196_);
return v___x_5204_;
}
}
}
case 3:
{
lean_object* v_val_5356_; lean_object* v___x_5358_; uint8_t v_isShared_5359_; uint8_t v_isSharedCheck_5522_; 
lean_dec(v_c_4713_);
v_val_5356_ = lean_ctor_get(v_val_4746_, 0);
v_isSharedCheck_5522_ = !lean_is_exclusive(v_val_4746_);
if (v_isSharedCheck_5522_ == 0)
{
v___x_5358_ = v_val_4746_;
v_isShared_5359_ = v_isSharedCheck_5522_;
goto v_resetjp_5357_;
}
else
{
lean_inc(v_val_5356_);
lean_dec(v_val_4746_);
v___x_5358_ = lean_box(0);
v_isShared_5359_ = v_isSharedCheck_5522_;
goto v_resetjp_5357_;
}
v_resetjp_5357_:
{
lean_object* v_toConstantVal_5360_; lean_object* v_value_5361_; uint8_t v_isUnsafe_5362_; lean_object* v_all_5363_; lean_object* v_name_5364_; lean_object* v_levelParams_5365_; lean_object* v_type_5366_; lean_object* v___x_5367_; 
v_toConstantVal_5360_ = lean_ctor_get(v_val_5356_, 0);
lean_inc_ref(v_toConstantVal_5360_);
v_value_5361_ = lean_ctor_get(v_val_5356_, 1);
lean_inc_ref(v_value_5361_);
v_isUnsafe_5362_ = lean_ctor_get_uint8(v_val_5356_, sizeof(void*)*3);
v_all_5363_ = lean_ctor_get(v_val_5356_, 2);
lean_inc(v_all_5363_);
lean_dec_ref(v_val_5356_);
v_name_5364_ = lean_ctor_get(v_toConstantVal_5360_, 0);
lean_inc(v_name_5364_);
v_levelParams_5365_ = lean_ctor_get(v_toConstantVal_5360_, 1);
lean_inc(v_levelParams_5365_);
v_type_5366_ = lean_ctor_get(v_toConstantVal_5360_, 2);
lean_inc_ref_n(v_type_5366_, 2);
lean_dec_ref(v_toConstantVal_5360_);
v___x_5367_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5366_, v_a_4714_, v___x_4895_);
if (lean_obj_tag(v___x_5367_) == 0)
{
lean_object* v_a_5368_; lean_object* v___x_5370_; uint8_t v_isShared_5371_; uint8_t v_isSharedCheck_5521_; 
v_a_5368_ = lean_ctor_get(v___x_5367_, 0);
v_isSharedCheck_5521_ = !lean_is_exclusive(v___x_5367_);
if (v_isSharedCheck_5521_ == 0)
{
v___x_5370_ = v___x_5367_;
v_isShared_5371_ = v_isSharedCheck_5521_;
goto v_resetjp_5369_;
}
else
{
lean_inc(v_a_5368_);
lean_dec(v___x_5367_);
v___x_5370_ = lean_box(0);
v_isShared_5371_ = v_isSharedCheck_5521_;
goto v_resetjp_5369_;
}
v_resetjp_5369_:
{
lean_object* v_snd_5372_; lean_object* v___x_5374_; uint8_t v_isShared_5375_; uint8_t v_isSharedCheck_5519_; 
v_snd_5372_ = lean_ctor_get(v_a_5368_, 1);
v_isSharedCheck_5519_ = !lean_is_exclusive(v_a_5368_);
if (v_isSharedCheck_5519_ == 0)
{
lean_object* v_unused_5520_; 
v_unused_5520_ = lean_ctor_get(v_a_5368_, 0);
lean_dec(v_unused_5520_);
v___x_5374_ = v_a_5368_;
v_isShared_5375_ = v_isSharedCheck_5519_;
goto v_resetjp_5373_;
}
else
{
lean_inc(v_snd_5372_);
lean_dec(v_a_5368_);
v___x_5374_ = lean_box(0);
v_isShared_5375_ = v_isSharedCheck_5519_;
goto v_resetjp_5373_;
}
v_resetjp_5373_:
{
lean_object* v___x_5376_; 
lean_inc_ref(v_value_5361_);
v___x_5376_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5361_, v_a_4714_, v_snd_5372_);
if (lean_obj_tag(v___x_5376_) == 0)
{
lean_object* v_a_5377_; lean_object* v___x_5379_; uint8_t v_isShared_5380_; uint8_t v_isSharedCheck_5518_; 
v_a_5377_ = lean_ctor_get(v___x_5376_, 0);
v_isSharedCheck_5518_ = !lean_is_exclusive(v___x_5376_);
if (v_isSharedCheck_5518_ == 0)
{
v___x_5379_ = v___x_5376_;
v_isShared_5380_ = v_isSharedCheck_5518_;
goto v_resetjp_5378_;
}
else
{
lean_inc(v_a_5377_);
lean_dec(v___x_5376_);
v___x_5379_ = lean_box(0);
v_isShared_5380_ = v_isSharedCheck_5518_;
goto v_resetjp_5378_;
}
v_resetjp_5378_:
{
lean_object* v_snd_5381_; lean_object* v___x_5383_; uint8_t v_isShared_5384_; uint8_t v_isSharedCheck_5516_; 
v_snd_5381_ = lean_ctor_get(v_a_5377_, 1);
v_isSharedCheck_5516_ = !lean_is_exclusive(v_a_5377_);
if (v_isSharedCheck_5516_ == 0)
{
lean_object* v_unused_5517_; 
v_unused_5517_ = lean_ctor_get(v_a_5377_, 0);
lean_dec(v_unused_5517_);
v___x_5383_ = v_a_5377_;
v_isShared_5384_ = v_isSharedCheck_5516_;
goto v_resetjp_5382_;
}
else
{
lean_inc(v_snd_5381_);
lean_dec(v_a_5377_);
v___x_5383_ = lean_box(0);
v_isShared_5384_ = v_isSharedCheck_5516_;
goto v_resetjp_5382_;
}
v_resetjp_5382_:
{
lean_object* v___x_5385_; 
v___x_5385_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5364_, v_a_4714_, v_snd_5381_);
if (lean_obj_tag(v___x_5385_) == 0)
{
lean_object* v_a_5386_; lean_object* v_fst_5387_; lean_object* v_snd_5388_; lean_object* v___x_5390_; uint8_t v_isShared_5391_; uint8_t v_isSharedCheck_5507_; 
v_a_5386_ = lean_ctor_get(v___x_5385_, 0);
lean_inc(v_a_5386_);
lean_dec_ref_known(v___x_5385_, 1);
v_fst_5387_ = lean_ctor_get(v_a_5386_, 0);
v_snd_5388_ = lean_ctor_get(v_a_5386_, 1);
v_isSharedCheck_5507_ = !lean_is_exclusive(v_a_5386_);
if (v_isSharedCheck_5507_ == 0)
{
v___x_5390_ = v_a_5386_;
v_isShared_5391_ = v_isSharedCheck_5507_;
goto v_resetjp_5389_;
}
else
{
lean_inc(v_snd_5388_);
lean_inc(v_fst_5387_);
lean_dec(v_a_5386_);
v___x_5390_ = lean_box(0);
v_isShared_5391_ = v_isSharedCheck_5507_;
goto v_resetjp_5389_;
}
v_resetjp_5389_:
{
lean_object* v___x_5392_; 
v___x_5392_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5365_, v_a_4714_, v_snd_5388_);
if (lean_obj_tag(v___x_5392_) == 0)
{
lean_object* v_a_5393_; lean_object* v_fst_5394_; lean_object* v_snd_5395_; lean_object* v___x_5397_; uint8_t v_isShared_5398_; uint8_t v_isSharedCheck_5498_; 
v_a_5393_ = lean_ctor_get(v___x_5392_, 0);
lean_inc(v_a_5393_);
lean_dec_ref_known(v___x_5392_, 1);
v_fst_5394_ = lean_ctor_get(v_a_5393_, 0);
v_snd_5395_ = lean_ctor_get(v_a_5393_, 1);
v_isSharedCheck_5498_ = !lean_is_exclusive(v_a_5393_);
if (v_isSharedCheck_5498_ == 0)
{
v___x_5397_ = v_a_5393_;
v_isShared_5398_ = v_isSharedCheck_5498_;
goto v_resetjp_5396_;
}
else
{
lean_inc(v_snd_5395_);
lean_inc(v_fst_5394_);
lean_dec(v_a_5393_);
v___x_5397_ = lean_box(0);
v_isShared_5398_ = v_isSharedCheck_5498_;
goto v_resetjp_5396_;
}
v_resetjp_5396_:
{
lean_object* v___x_5399_; 
v___x_5399_ = l_LeanExport_dumpExpr(v_type_5366_, v_a_4714_, v_snd_5395_);
if (lean_obj_tag(v___x_5399_) == 0)
{
lean_object* v_a_5400_; lean_object* v_fst_5401_; lean_object* v_snd_5402_; lean_object* v___x_5404_; uint8_t v_isShared_5405_; uint8_t v_isSharedCheck_5489_; 
v_a_5400_ = lean_ctor_get(v___x_5399_, 0);
lean_inc(v_a_5400_);
lean_dec_ref_known(v___x_5399_, 1);
v_fst_5401_ = lean_ctor_get(v_a_5400_, 0);
v_snd_5402_ = lean_ctor_get(v_a_5400_, 1);
v_isSharedCheck_5489_ = !lean_is_exclusive(v_a_5400_);
if (v_isSharedCheck_5489_ == 0)
{
v___x_5404_ = v_a_5400_;
v_isShared_5405_ = v_isSharedCheck_5489_;
goto v_resetjp_5403_;
}
else
{
lean_inc(v_snd_5402_);
lean_inc(v_fst_5401_);
lean_dec(v_a_5400_);
v___x_5404_ = lean_box(0);
v_isShared_5405_ = v_isSharedCheck_5489_;
goto v_resetjp_5403_;
}
v_resetjp_5403_:
{
lean_object* v___x_5406_; 
v___x_5406_ = l_LeanExport_dumpExpr(v_value_5361_, v_a_4714_, v_snd_5402_);
if (lean_obj_tag(v___x_5406_) == 0)
{
lean_object* v_a_5407_; lean_object* v_fst_5408_; lean_object* v_snd_5409_; lean_object* v___x_5411_; uint8_t v_isShared_5412_; uint8_t v_isSharedCheck_5480_; 
v_a_5407_ = lean_ctor_get(v___x_5406_, 0);
lean_inc(v_a_5407_);
lean_dec_ref_known(v___x_5406_, 1);
v_fst_5408_ = lean_ctor_get(v_a_5407_, 0);
v_snd_5409_ = lean_ctor_get(v_a_5407_, 1);
v_isSharedCheck_5480_ = !lean_is_exclusive(v_a_5407_);
if (v_isSharedCheck_5480_ == 0)
{
v___x_5411_ = v_a_5407_;
v_isShared_5412_ = v_isSharedCheck_5480_;
goto v_resetjp_5410_;
}
else
{
lean_inc(v_snd_5409_);
lean_inc(v_fst_5408_);
lean_dec(v_a_5407_);
v___x_5411_ = lean_box(0);
v_isShared_5412_ = v_isSharedCheck_5480_;
goto v_resetjp_5410_;
}
v_resetjp_5410_:
{
lean_object* v___x_5413_; 
v___x_5413_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5363_, v_a_4714_, v_snd_5409_);
if (lean_obj_tag(v___x_5413_) == 0)
{
lean_object* v_a_5414_; lean_object* v_fst_5415_; lean_object* v_snd_5416_; lean_object* v___x_5418_; uint8_t v_isShared_5419_; uint8_t v_isSharedCheck_5471_; 
v_a_5414_ = lean_ctor_get(v___x_5413_, 0);
lean_inc(v_a_5414_);
lean_dec_ref_known(v___x_5413_, 1);
v_fst_5415_ = lean_ctor_get(v_a_5414_, 0);
v_snd_5416_ = lean_ctor_get(v_a_5414_, 1);
v_isSharedCheck_5471_ = !lean_is_exclusive(v_a_5414_);
if (v_isSharedCheck_5471_ == 0)
{
v___x_5418_ = v_a_5414_;
v_isShared_5419_ = v_isSharedCheck_5471_;
goto v_resetjp_5417_;
}
else
{
lean_inc(v_snd_5416_);
lean_inc(v_fst_5415_);
lean_dec(v_a_5414_);
v___x_5418_ = lean_box(0);
v_isShared_5419_ = v_isSharedCheck_5471_;
goto v_resetjp_5417_;
}
v_resetjp_5417_:
{
lean_object* v___x_5420_; lean_object* v___x_5421_; lean_object* v___x_5422_; lean_object* v___x_5424_; 
v___x_5420_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0));
v___x_5421_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_5422_ = l_Lean_JsonNumber_fromNat(v_fst_5387_);
if (v_isShared_5380_ == 0)
{
lean_ctor_set_tag(v___x_5379_, 2);
lean_ctor_set(v___x_5379_, 0, v___x_5422_);
v___x_5424_ = v___x_5379_;
goto v_reusejp_5423_;
}
else
{
lean_object* v_reuseFailAlloc_5470_; 
v_reuseFailAlloc_5470_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5470_, 0, v___x_5422_);
v___x_5424_ = v_reuseFailAlloc_5470_;
goto v_reusejp_5423_;
}
v_reusejp_5423_:
{
lean_object* v___x_5426_; 
if (v_isShared_5419_ == 0)
{
lean_ctor_set(v___x_5418_, 1, v___x_5424_);
lean_ctor_set(v___x_5418_, 0, v___x_5421_);
v___x_5426_ = v___x_5418_;
goto v_reusejp_5425_;
}
else
{
lean_object* v_reuseFailAlloc_5469_; 
v_reuseFailAlloc_5469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5469_, 0, v___x_5421_);
lean_ctor_set(v_reuseFailAlloc_5469_, 1, v___x_5424_);
v___x_5426_ = v_reuseFailAlloc_5469_;
goto v_reusejp_5425_;
}
v_reusejp_5425_:
{
lean_object* v___x_5427_; lean_object* v___x_5429_; 
v___x_5427_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
if (v_isShared_5412_ == 0)
{
lean_ctor_set(v___x_5411_, 1, v_fst_5394_);
lean_ctor_set(v___x_5411_, 0, v___x_5427_);
v___x_5429_ = v___x_5411_;
goto v_reusejp_5428_;
}
else
{
lean_object* v_reuseFailAlloc_5468_; 
v_reuseFailAlloc_5468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5468_, 0, v___x_5427_);
lean_ctor_set(v_reuseFailAlloc_5468_, 1, v_fst_5394_);
v___x_5429_ = v_reuseFailAlloc_5468_;
goto v_reusejp_5428_;
}
v_reusejp_5428_:
{
lean_object* v___x_5430_; lean_object* v___x_5431_; lean_object* v___x_5433_; 
v___x_5430_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_5431_ = l_Lean_JsonNumber_fromNat(v_fst_5401_);
if (v_isShared_5371_ == 0)
{
lean_ctor_set_tag(v___x_5370_, 2);
lean_ctor_set(v___x_5370_, 0, v___x_5431_);
v___x_5433_ = v___x_5370_;
goto v_reusejp_5432_;
}
else
{
lean_object* v_reuseFailAlloc_5467_; 
v_reuseFailAlloc_5467_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5467_, 0, v___x_5431_);
v___x_5433_ = v_reuseFailAlloc_5467_;
goto v_reusejp_5432_;
}
v_reusejp_5432_:
{
lean_object* v___x_5435_; 
if (v_isShared_5405_ == 0)
{
lean_ctor_set(v___x_5404_, 1, v___x_5433_);
lean_ctor_set(v___x_5404_, 0, v___x_5430_);
v___x_5435_ = v___x_5404_;
goto v_reusejp_5434_;
}
else
{
lean_object* v_reuseFailAlloc_5466_; 
v_reuseFailAlloc_5466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5466_, 0, v___x_5430_);
lean_ctor_set(v_reuseFailAlloc_5466_, 1, v___x_5433_);
v___x_5435_ = v_reuseFailAlloc_5466_;
goto v_reusejp_5434_;
}
v_reusejp_5434_:
{
lean_object* v___x_5436_; lean_object* v___x_5437_; lean_object* v___x_5439_; 
v___x_5436_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5437_ = l_Lean_JsonNumber_fromNat(v_fst_5408_);
if (v_isShared_5359_ == 0)
{
lean_ctor_set_tag(v___x_5358_, 2);
lean_ctor_set(v___x_5358_, 0, v___x_5437_);
v___x_5439_ = v___x_5358_;
goto v_reusejp_5438_;
}
else
{
lean_object* v_reuseFailAlloc_5465_; 
v_reuseFailAlloc_5465_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5465_, 0, v___x_5437_);
v___x_5439_ = v_reuseFailAlloc_5465_;
goto v_reusejp_5438_;
}
v_reusejp_5438_:
{
lean_object* v___x_5441_; 
if (v_isShared_5398_ == 0)
{
lean_ctor_set(v___x_5397_, 1, v___x_5439_);
lean_ctor_set(v___x_5397_, 0, v___x_5436_);
v___x_5441_ = v___x_5397_;
goto v_reusejp_5440_;
}
else
{
lean_object* v_reuseFailAlloc_5464_; 
v_reuseFailAlloc_5464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5464_, 0, v___x_5436_);
lean_ctor_set(v_reuseFailAlloc_5464_, 1, v___x_5439_);
v___x_5441_ = v_reuseFailAlloc_5464_;
goto v_reusejp_5440_;
}
v_reusejp_5440_:
{
lean_object* v___x_5442_; lean_object* v___x_5444_; 
v___x_5442_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
if (v_isShared_5391_ == 0)
{
lean_ctor_set(v___x_5390_, 1, v_fst_5415_);
lean_ctor_set(v___x_5390_, 0, v___x_5442_);
v___x_5444_ = v___x_5390_;
goto v_reusejp_5443_;
}
else
{
lean_object* v_reuseFailAlloc_5463_; 
v_reuseFailAlloc_5463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5463_, 0, v___x_5442_);
lean_ctor_set(v_reuseFailAlloc_5463_, 1, v_fst_5415_);
v___x_5444_ = v_reuseFailAlloc_5463_;
goto v_reusejp_5443_;
}
v_reusejp_5443_:
{
lean_object* v___x_5445_; lean_object* v___x_5446_; lean_object* v___x_5448_; 
v___x_5445_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__7));
v___x_5446_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5446_, 0, v_isUnsafe_5362_);
if (v_isShared_5384_ == 0)
{
lean_ctor_set(v___x_5383_, 1, v___x_5446_);
lean_ctor_set(v___x_5383_, 0, v___x_5445_);
v___x_5448_ = v___x_5383_;
goto v_reusejp_5447_;
}
else
{
lean_object* v_reuseFailAlloc_5462_; 
v_reuseFailAlloc_5462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5462_, 0, v___x_5445_);
lean_ctor_set(v_reuseFailAlloc_5462_, 1, v___x_5446_);
v___x_5448_ = v_reuseFailAlloc_5462_;
goto v_reusejp_5447_;
}
v_reusejp_5447_:
{
lean_object* v___x_5449_; lean_object* v___x_5450_; lean_object* v___x_5451_; lean_object* v___x_5452_; lean_object* v___x_5453_; lean_object* v___x_5454_; lean_object* v___x_5455_; lean_object* v___x_5456_; lean_object* v___x_5458_; 
v___x_5449_ = lean_box(0);
v___x_5450_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5450_, 0, v___x_5448_);
lean_ctor_set(v___x_5450_, 1, v___x_5449_);
v___x_5451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5451_, 0, v___x_5444_);
lean_ctor_set(v___x_5451_, 1, v___x_5450_);
v___x_5452_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5452_, 0, v___x_5441_);
lean_ctor_set(v___x_5452_, 1, v___x_5451_);
v___x_5453_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5453_, 0, v___x_5435_);
lean_ctor_set(v___x_5453_, 1, v___x_5452_);
v___x_5454_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5454_, 0, v___x_5429_);
lean_ctor_set(v___x_5454_, 1, v___x_5453_);
v___x_5455_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5455_, 0, v___x_5426_);
lean_ctor_set(v___x_5455_, 1, v___x_5454_);
v___x_5456_ = l_Lean_Json_mkObj(v___x_5455_);
lean_dec_ref_known(v___x_5455_, 2);
if (v_isShared_5375_ == 0)
{
lean_ctor_set(v___x_5374_, 1, v___x_5456_);
lean_ctor_set(v___x_5374_, 0, v___x_5420_);
v___x_5458_ = v___x_5374_;
goto v_reusejp_5457_;
}
else
{
lean_object* v_reuseFailAlloc_5461_; 
v_reuseFailAlloc_5461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5461_, 0, v___x_5420_);
lean_ctor_set(v_reuseFailAlloc_5461_, 1, v___x_5456_);
v___x_5458_ = v_reuseFailAlloc_5461_;
goto v_reusejp_5457_;
}
v_reusejp_5457_:
{
lean_object* v___x_5459_; lean_object* v___x_5460_; 
v___x_5459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5459_, 0, v___x_5458_);
lean_ctor_set(v___x_5459_, 1, v___x_5449_);
v___x_5460_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5459_, v_snd_5416_);
lean_dec_ref_known(v___x_5459_, 2);
return v___x_5460_;
}
}
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v_a_5472_; lean_object* v___x_5474_; uint8_t v_isShared_5475_; uint8_t v_isSharedCheck_5479_; 
lean_del_object(v___x_5411_);
lean_dec(v_fst_5408_);
lean_del_object(v___x_5404_);
lean_dec(v_fst_5401_);
lean_del_object(v___x_5397_);
lean_dec(v_fst_5394_);
lean_del_object(v___x_5390_);
lean_dec(v_fst_5387_);
lean_del_object(v___x_5383_);
lean_del_object(v___x_5379_);
lean_del_object(v___x_5374_);
lean_del_object(v___x_5370_);
lean_del_object(v___x_5358_);
v_a_5472_ = lean_ctor_get(v___x_5413_, 0);
v_isSharedCheck_5479_ = !lean_is_exclusive(v___x_5413_);
if (v_isSharedCheck_5479_ == 0)
{
v___x_5474_ = v___x_5413_;
v_isShared_5475_ = v_isSharedCheck_5479_;
goto v_resetjp_5473_;
}
else
{
lean_inc(v_a_5472_);
lean_dec(v___x_5413_);
v___x_5474_ = lean_box(0);
v_isShared_5475_ = v_isSharedCheck_5479_;
goto v_resetjp_5473_;
}
v_resetjp_5473_:
{
lean_object* v___x_5477_; 
if (v_isShared_5475_ == 0)
{
v___x_5477_ = v___x_5474_;
goto v_reusejp_5476_;
}
else
{
lean_object* v_reuseFailAlloc_5478_; 
v_reuseFailAlloc_5478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5478_, 0, v_a_5472_);
v___x_5477_ = v_reuseFailAlloc_5478_;
goto v_reusejp_5476_;
}
v_reusejp_5476_:
{
return v___x_5477_;
}
}
}
}
}
else
{
lean_object* v_a_5481_; lean_object* v___x_5483_; uint8_t v_isShared_5484_; uint8_t v_isSharedCheck_5488_; 
lean_del_object(v___x_5404_);
lean_dec(v_fst_5401_);
lean_del_object(v___x_5397_);
lean_dec(v_fst_5394_);
lean_del_object(v___x_5390_);
lean_dec(v_fst_5387_);
lean_del_object(v___x_5383_);
lean_del_object(v___x_5379_);
lean_del_object(v___x_5374_);
lean_del_object(v___x_5370_);
lean_dec(v_all_5363_);
lean_del_object(v___x_5358_);
v_a_5481_ = lean_ctor_get(v___x_5406_, 0);
v_isSharedCheck_5488_ = !lean_is_exclusive(v___x_5406_);
if (v_isSharedCheck_5488_ == 0)
{
v___x_5483_ = v___x_5406_;
v_isShared_5484_ = v_isSharedCheck_5488_;
goto v_resetjp_5482_;
}
else
{
lean_inc(v_a_5481_);
lean_dec(v___x_5406_);
v___x_5483_ = lean_box(0);
v_isShared_5484_ = v_isSharedCheck_5488_;
goto v_resetjp_5482_;
}
v_resetjp_5482_:
{
lean_object* v___x_5486_; 
if (v_isShared_5484_ == 0)
{
v___x_5486_ = v___x_5483_;
goto v_reusejp_5485_;
}
else
{
lean_object* v_reuseFailAlloc_5487_; 
v_reuseFailAlloc_5487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5487_, 0, v_a_5481_);
v___x_5486_ = v_reuseFailAlloc_5487_;
goto v_reusejp_5485_;
}
v_reusejp_5485_:
{
return v___x_5486_;
}
}
}
}
}
else
{
lean_object* v_a_5490_; lean_object* v___x_5492_; uint8_t v_isShared_5493_; uint8_t v_isSharedCheck_5497_; 
lean_del_object(v___x_5397_);
lean_dec(v_fst_5394_);
lean_del_object(v___x_5390_);
lean_dec(v_fst_5387_);
lean_del_object(v___x_5383_);
lean_del_object(v___x_5379_);
lean_del_object(v___x_5374_);
lean_del_object(v___x_5370_);
lean_dec(v_all_5363_);
lean_dec_ref(v_value_5361_);
lean_del_object(v___x_5358_);
v_a_5490_ = lean_ctor_get(v___x_5399_, 0);
v_isSharedCheck_5497_ = !lean_is_exclusive(v___x_5399_);
if (v_isSharedCheck_5497_ == 0)
{
v___x_5492_ = v___x_5399_;
v_isShared_5493_ = v_isSharedCheck_5497_;
goto v_resetjp_5491_;
}
else
{
lean_inc(v_a_5490_);
lean_dec(v___x_5399_);
v___x_5492_ = lean_box(0);
v_isShared_5493_ = v_isSharedCheck_5497_;
goto v_resetjp_5491_;
}
v_resetjp_5491_:
{
lean_object* v___x_5495_; 
if (v_isShared_5493_ == 0)
{
v___x_5495_ = v___x_5492_;
goto v_reusejp_5494_;
}
else
{
lean_object* v_reuseFailAlloc_5496_; 
v_reuseFailAlloc_5496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5496_, 0, v_a_5490_);
v___x_5495_ = v_reuseFailAlloc_5496_;
goto v_reusejp_5494_;
}
v_reusejp_5494_:
{
return v___x_5495_;
}
}
}
}
}
else
{
lean_object* v_a_5499_; lean_object* v___x_5501_; uint8_t v_isShared_5502_; uint8_t v_isSharedCheck_5506_; 
lean_del_object(v___x_5390_);
lean_dec(v_fst_5387_);
lean_del_object(v___x_5383_);
lean_del_object(v___x_5379_);
lean_del_object(v___x_5374_);
lean_del_object(v___x_5370_);
lean_dec_ref(v_type_5366_);
lean_dec(v_all_5363_);
lean_dec_ref(v_value_5361_);
lean_del_object(v___x_5358_);
v_a_5499_ = lean_ctor_get(v___x_5392_, 0);
v_isSharedCheck_5506_ = !lean_is_exclusive(v___x_5392_);
if (v_isSharedCheck_5506_ == 0)
{
v___x_5501_ = v___x_5392_;
v_isShared_5502_ = v_isSharedCheck_5506_;
goto v_resetjp_5500_;
}
else
{
lean_inc(v_a_5499_);
lean_dec(v___x_5392_);
v___x_5501_ = lean_box(0);
v_isShared_5502_ = v_isSharedCheck_5506_;
goto v_resetjp_5500_;
}
v_resetjp_5500_:
{
lean_object* v___x_5504_; 
if (v_isShared_5502_ == 0)
{
v___x_5504_ = v___x_5501_;
goto v_reusejp_5503_;
}
else
{
lean_object* v_reuseFailAlloc_5505_; 
v_reuseFailAlloc_5505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5505_, 0, v_a_5499_);
v___x_5504_ = v_reuseFailAlloc_5505_;
goto v_reusejp_5503_;
}
v_reusejp_5503_:
{
return v___x_5504_;
}
}
}
}
}
else
{
lean_object* v_a_5508_; lean_object* v___x_5510_; uint8_t v_isShared_5511_; uint8_t v_isSharedCheck_5515_; 
lean_del_object(v___x_5383_);
lean_del_object(v___x_5379_);
lean_del_object(v___x_5374_);
lean_del_object(v___x_5370_);
lean_dec_ref(v_type_5366_);
lean_dec(v_levelParams_5365_);
lean_dec(v_all_5363_);
lean_dec_ref(v_value_5361_);
lean_del_object(v___x_5358_);
v_a_5508_ = lean_ctor_get(v___x_5385_, 0);
v_isSharedCheck_5515_ = !lean_is_exclusive(v___x_5385_);
if (v_isSharedCheck_5515_ == 0)
{
v___x_5510_ = v___x_5385_;
v_isShared_5511_ = v_isSharedCheck_5515_;
goto v_resetjp_5509_;
}
else
{
lean_inc(v_a_5508_);
lean_dec(v___x_5385_);
v___x_5510_ = lean_box(0);
v_isShared_5511_ = v_isSharedCheck_5515_;
goto v_resetjp_5509_;
}
v_resetjp_5509_:
{
lean_object* v___x_5513_; 
if (v_isShared_5511_ == 0)
{
v___x_5513_ = v___x_5510_;
goto v_reusejp_5512_;
}
else
{
lean_object* v_reuseFailAlloc_5514_; 
v_reuseFailAlloc_5514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5514_, 0, v_a_5508_);
v___x_5513_ = v_reuseFailAlloc_5514_;
goto v_reusejp_5512_;
}
v_reusejp_5512_:
{
return v___x_5513_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5374_);
lean_del_object(v___x_5370_);
lean_dec_ref(v_type_5366_);
lean_dec(v_levelParams_5365_);
lean_dec(v_name_5364_);
lean_dec(v_all_5363_);
lean_dec_ref(v_value_5361_);
lean_del_object(v___x_5358_);
return v___x_5376_;
}
}
}
}
else
{
lean_dec_ref(v_type_5366_);
lean_dec(v_levelParams_5365_);
lean_dec(v_name_5364_);
lean_dec(v_all_5363_);
lean_dec_ref(v_value_5361_);
lean_del_object(v___x_5358_);
return v___x_5367_;
}
}
}
case 4:
{
lean_object* v_val_5523_; lean_object* v_all_5524_; lean_object* v_numNested_5525_; lean_object* v___x_5526_; lean_object* v___x_5527_; lean_object* v___x_5528_; lean_object* v___x_5529_; 
lean_dec(v_c_4713_);
v_val_5523_ = lean_ctor_get(v_val_4746_, 0);
lean_inc_ref(v_val_5523_);
lean_dec_ref_known(v_val_4746_, 1);
v_all_5524_ = lean_ctor_get(v_val_5523_, 3);
lean_inc(v_all_5524_);
v_numNested_5525_ = lean_ctor_get(v_val_5523_, 5);
lean_inc(v_numNested_5525_);
v___x_5526_ = lean_unsigned_to_nat(0u);
v___x_5527_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__8));
v___x_5528_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__10, &l_LeanExport_dumpConstant___closed__10_once, _init_l_LeanExport_dumpConstant___closed__10);
v___x_5529_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_4889_, v_val_5523_, v_all_5524_, v___x_5528_, v_a_4714_, v___x_4895_);
lean_dec_ref(v_val_5523_);
if (lean_obj_tag(v___x_5529_) == 0)
{
lean_object* v_a_5530_; lean_object* v_fst_5531_; lean_object* v_snd_5532_; lean_object* v_snd_5533_; lean_object* v_fst_5534_; lean_object* v_fst_5535_; lean_object* v_snd_5536_; lean_object* v___x_5537_; size_t v_sz_5538_; size_t v___x_5539_; lean_object* v___x_5540_; 
v_a_5530_ = lean_ctor_get(v___x_5529_, 0);
lean_inc(v_a_5530_);
lean_dec_ref_known(v___x_5529_, 1);
v_fst_5531_ = lean_ctor_get(v_a_5530_, 0);
lean_inc(v_fst_5531_);
v_snd_5532_ = lean_ctor_get(v_fst_5531_, 1);
lean_inc(v_snd_5532_);
v_snd_5533_ = lean_ctor_get(v_a_5530_, 1);
lean_inc(v_snd_5533_);
lean_dec(v_a_5530_);
v_fst_5534_ = lean_ctor_get(v_fst_5531_, 0);
lean_inc(v_fst_5534_);
lean_dec(v_fst_5531_);
v_fst_5535_ = lean_ctor_get(v_snd_5532_, 0);
lean_inc(v_fst_5535_);
v_snd_5536_ = lean_ctor_get(v_snd_5532_, 1);
lean_inc(v_snd_5536_);
lean_dec(v_snd_5532_);
v___x_5537_ = lean_box(0);
v_sz_5538_ = lean_array_size(v_fst_5535_);
v___x_5539_ = ((size_t)0ULL);
v___x_5540_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(v_fst_5535_, v_sz_5538_, v___x_5539_, v___x_5537_, v_a_4714_, v_snd_5533_);
if (lean_obj_tag(v___x_5540_) == 0)
{
lean_object* v_a_5541_; lean_object* v_snd_5542_; lean_object* v___x_5543_; 
v_a_5541_ = lean_ctor_get(v___x_5540_, 0);
lean_inc(v_a_5541_);
lean_dec_ref_known(v___x_5540_, 1);
v_snd_5542_ = lean_ctor_get(v_a_5541_, 1);
lean_inc(v_snd_5542_);
lean_dec(v_a_5541_);
v___x_5543_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21(v___x_4889_, v___x_5527_, v_snd_5536_, v_a_4714_, v_snd_5542_);
if (lean_obj_tag(v___x_5543_) == 0)
{
lean_object* v_a_5544_; lean_object* v_fst_5545_; lean_object* v_snd_5546_; lean_object* v_a_5547_; 
v_a_5544_ = lean_ctor_get(v___x_5543_, 0);
lean_inc(v_a_5544_);
lean_dec_ref_known(v___x_5543_, 1);
v_fst_5545_ = lean_ctor_get(v_a_5544_, 0);
lean_inc(v_fst_5545_);
v_snd_5546_ = lean_ctor_get(v_a_5544_, 1);
lean_inc(v_snd_5546_);
lean_dec(v_a_5544_);
v_a_5547_ = lean_ctor_get(v_fst_5545_, 0);
lean_inc(v_a_5547_);
lean_dec(v_fst_5545_);
v___y_4749_ = v___x_4889_;
v___y_4750_ = v_fst_5534_;
v___y_4751_ = v_fst_5535_;
v___y_4752_ = v___x_5537_;
v___y_4753_ = v___x_5526_;
v___y_4754_ = v_all_5524_;
v___y_4755_ = v_numNested_5525_;
v_fst_4756_ = v_a_5547_;
v_snd_4757_ = v_snd_5546_;
goto v___jp_4748_;
}
else
{
lean_object* v_a_5548_; lean_object* v___x_5550_; uint8_t v_isShared_5551_; uint8_t v_isSharedCheck_5555_; 
lean_dec(v_fst_5535_);
lean_dec(v_fst_5534_);
lean_dec(v_numNested_5525_);
lean_dec(v_all_5524_);
v_a_5548_ = lean_ctor_get(v___x_5543_, 0);
v_isSharedCheck_5555_ = !lean_is_exclusive(v___x_5543_);
if (v_isSharedCheck_5555_ == 0)
{
v___x_5550_ = v___x_5543_;
v_isShared_5551_ = v_isSharedCheck_5555_;
goto v_resetjp_5549_;
}
else
{
lean_inc(v_a_5548_);
lean_dec(v___x_5543_);
v___x_5550_ = lean_box(0);
v_isShared_5551_ = v_isSharedCheck_5555_;
goto v_resetjp_5549_;
}
v_resetjp_5549_:
{
lean_object* v___x_5553_; 
if (v_isShared_5551_ == 0)
{
v___x_5553_ = v___x_5550_;
goto v_reusejp_5552_;
}
else
{
lean_object* v_reuseFailAlloc_5554_; 
v_reuseFailAlloc_5554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5554_, 0, v_a_5548_);
v___x_5553_ = v_reuseFailAlloc_5554_;
goto v_reusejp_5552_;
}
v_reusejp_5552_:
{
return v___x_5553_;
}
}
}
}
else
{
lean_dec(v_snd_5536_);
lean_dec(v_fst_5535_);
lean_dec(v_fst_5534_);
lean_dec(v_numNested_5525_);
lean_dec(v_all_5524_);
return v___x_5540_;
}
}
else
{
lean_object* v_a_5556_; lean_object* v___x_5558_; uint8_t v_isShared_5559_; uint8_t v_isSharedCheck_5563_; 
lean_dec(v_numNested_5525_);
lean_dec(v_all_5524_);
v_a_5556_ = lean_ctor_get(v___x_5529_, 0);
v_isSharedCheck_5563_ = !lean_is_exclusive(v___x_5529_);
if (v_isSharedCheck_5563_ == 0)
{
v___x_5558_ = v___x_5529_;
v_isShared_5559_ = v_isSharedCheck_5563_;
goto v_resetjp_5557_;
}
else
{
lean_inc(v_a_5556_);
lean_dec(v___x_5529_);
v___x_5558_ = lean_box(0);
v_isShared_5559_ = v_isSharedCheck_5563_;
goto v_resetjp_5557_;
}
v_resetjp_5557_:
{
lean_object* v___x_5561_; 
if (v_isShared_5559_ == 0)
{
v___x_5561_ = v___x_5558_;
goto v_reusejp_5560_;
}
else
{
lean_object* v_reuseFailAlloc_5562_; 
v_reuseFailAlloc_5562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5562_, 0, v_a_5556_);
v___x_5561_ = v_reuseFailAlloc_5562_;
goto v_reusejp_5560_;
}
v_reusejp_5560_:
{
return v___x_5561_;
}
}
}
}
case 5:
{
lean_object* v_val_5564_; lean_object* v_induct_5565_; 
lean_dec(v_c_4713_);
v_val_5564_ = lean_ctor_get(v_val_4746_, 0);
lean_inc_ref(v_val_5564_);
lean_dec_ref_known(v_val_4746_, 1);
v_induct_5565_ = lean_ctor_get(v_val_5564_, 1);
lean_inc(v_induct_5565_);
lean_dec_ref(v_val_5564_);
v_c_4713_ = v_induct_5565_;
v_a_4715_ = v___x_4895_;
goto _start;
}
default: 
{
lean_object* v_val_5567_; lean_object* v_all_5568_; lean_object* v___x_5569_; lean_object* v___x_5570_; 
lean_dec(v_c_4713_);
v_val_5567_ = lean_ctor_get(v_val_4746_, 0);
lean_inc_ref(v_val_5567_);
lean_dec_ref_known(v_val_4746_, 1);
v_all_5568_ = lean_ctor_get(v_val_5567_, 1);
lean_inc(v_all_5568_);
lean_dec_ref(v_val_5567_);
v___x_5569_ = lean_box(0);
v___x_5570_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_all_5568_, v___x_5569_, v_a_4714_, v___x_4895_);
lean_dec(v_all_5568_);
if (lean_obj_tag(v___x_5570_) == 0)
{
lean_object* v_a_5571_; lean_object* v___x_5573_; uint8_t v_isShared_5574_; uint8_t v_isSharedCheck_5587_; 
v_a_5571_ = lean_ctor_get(v___x_5570_, 0);
v_isSharedCheck_5587_ = !lean_is_exclusive(v___x_5570_);
if (v_isSharedCheck_5587_ == 0)
{
v___x_5573_ = v___x_5570_;
v_isShared_5574_ = v_isSharedCheck_5587_;
goto v_resetjp_5572_;
}
else
{
lean_inc(v_a_5571_);
lean_dec(v___x_5570_);
v___x_5573_ = lean_box(0);
v_isShared_5574_ = v_isSharedCheck_5587_;
goto v_resetjp_5572_;
}
v_resetjp_5572_:
{
lean_object* v_snd_5575_; lean_object* v___x_5577_; uint8_t v_isShared_5578_; uint8_t v_isSharedCheck_5585_; 
v_snd_5575_ = lean_ctor_get(v_a_5571_, 1);
v_isSharedCheck_5585_ = !lean_is_exclusive(v_a_5571_);
if (v_isSharedCheck_5585_ == 0)
{
lean_object* v_unused_5586_; 
v_unused_5586_ = lean_ctor_get(v_a_5571_, 0);
lean_dec(v_unused_5586_);
v___x_5577_ = v_a_5571_;
v_isShared_5578_ = v_isSharedCheck_5585_;
goto v_resetjp_5576_;
}
else
{
lean_inc(v_snd_5575_);
lean_dec(v_a_5571_);
v___x_5577_ = lean_box(0);
v_isShared_5578_ = v_isSharedCheck_5585_;
goto v_resetjp_5576_;
}
v_resetjp_5576_:
{
lean_object* v___x_5580_; 
if (v_isShared_5578_ == 0)
{
lean_ctor_set(v___x_5577_, 0, v___x_5569_);
v___x_5580_ = v___x_5577_;
goto v_reusejp_5579_;
}
else
{
lean_object* v_reuseFailAlloc_5584_; 
v_reuseFailAlloc_5584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5584_, 0, v___x_5569_);
lean_ctor_set(v_reuseFailAlloc_5584_, 1, v_snd_5575_);
v___x_5580_ = v_reuseFailAlloc_5584_;
goto v_reusejp_5579_;
}
v_reusejp_5579_:
{
lean_object* v___x_5582_; 
if (v_isShared_5574_ == 0)
{
lean_ctor_set(v___x_5573_, 0, v___x_5580_);
v___x_5582_ = v___x_5573_;
goto v_reusejp_5581_;
}
else
{
lean_object* v_reuseFailAlloc_5583_; 
v_reuseFailAlloc_5583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5583_, 0, v___x_5580_);
v___x_5582_ = v_reuseFailAlloc_5583_;
goto v_reusejp_5581_;
}
v_reusejp_5581_:
{
return v___x_5582_;
}
}
}
}
}
else
{
return v___x_5570_;
}
}
}
}
}
}
else
{
lean_dec(v_val_4746_);
lean_dec(v_c_4713_);
goto v___jp_4717_;
}
}
}
else
{
uint8_t v_ignoreMissing_5598_; 
lean_dec(v___x_4745_);
v_ignoreMissing_5598_ = lean_ctor_get_uint8(v_a_4715_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_5598_ == 0)
{
lean_object* v___x_5599_; lean_object* v___x_5600_; lean_object* v___x_5601_; lean_object* v___x_5602_; lean_object* v___x_5603_; uint8_t v___x_5604_; lean_object* v___x_5605_; lean_object* v___x_5606_; lean_object* v___x_5607_; lean_object* v___x_5608_; lean_object* v___x_5609_; lean_object* v___x_5610_; 
v___x_5599_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_5600_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__21___closed__0));
v___x_5601_ = lean_unsigned_to_nat(249u);
v___x_5602_ = lean_unsigned_to_nat(48u);
v___x_5603_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__11));
v___x_5604_ = 1;
v___x_5605_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_4713_, v___x_5604_);
v___x_5606_ = lean_string_append(v___x_5603_, v___x_5605_);
lean_dec_ref(v___x_5605_);
v___x_5607_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__12));
v___x_5608_ = lean_string_append(v___x_5606_, v___x_5607_);
v___x_5609_ = l_mkPanicMessageWithDecl(v___x_5599_, v___x_5600_, v___x_5601_, v___x_5602_, v___x_5608_);
lean_dec_ref(v___x_5608_);
v___x_5610_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_5609_, v_a_4714_, v_a_4715_);
return v___x_5610_;
}
else
{
lean_object* v___x_5611_; lean_object* v___x_5612_; lean_object* v___x_5613_; 
lean_dec(v_c_4713_);
v___x_5611_ = lean_box(0);
v___x_5612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5612_, 0, v___x_5611_);
lean_ctor_set(v___x_5612_, 1, v_a_4715_);
v___x_5613_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5613_, 0, v___x_5612_);
return v___x_5613_;
}
}
v___jp_4717_:
{
lean_object* v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; 
v___x_4718_ = lean_box(0);
v___x_4719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4719_, 0, v___x_4718_);
lean_ctor_set(v___x_4719_, 1, v_a_4715_);
v___x_4720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4720_, 0, v___x_4719_);
return v___x_4720_;
}
v___jp_4721_:
{
lean_object* v___x_4725_; lean_object* v___x_4726_; 
v___x_4725_ = l_Lean_Meta_ModeledInductive_supportConstants;
v___x_4726_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___redArg(v___y_4722_, v___x_4725_, v___y_4723_, v_a_4714_, v___y_4724_);
if (lean_obj_tag(v___x_4726_) == 0)
{
lean_object* v_a_4727_; lean_object* v___x_4729_; uint8_t v_isShared_4730_; uint8_t v_isSharedCheck_4743_; 
v_a_4727_ = lean_ctor_get(v___x_4726_, 0);
v_isSharedCheck_4743_ = !lean_is_exclusive(v___x_4726_);
if (v_isSharedCheck_4743_ == 0)
{
v___x_4729_ = v___x_4726_;
v_isShared_4730_ = v_isSharedCheck_4743_;
goto v_resetjp_4728_;
}
else
{
lean_inc(v_a_4727_);
lean_dec(v___x_4726_);
v___x_4729_ = lean_box(0);
v_isShared_4730_ = v_isSharedCheck_4743_;
goto v_resetjp_4728_;
}
v_resetjp_4728_:
{
lean_object* v_snd_4731_; lean_object* v___x_4733_; uint8_t v_isShared_4734_; uint8_t v_isSharedCheck_4741_; 
v_snd_4731_ = lean_ctor_get(v_a_4727_, 1);
v_isSharedCheck_4741_ = !lean_is_exclusive(v_a_4727_);
if (v_isSharedCheck_4741_ == 0)
{
lean_object* v_unused_4742_; 
v_unused_4742_ = lean_ctor_get(v_a_4727_, 0);
lean_dec(v_unused_4742_);
v___x_4733_ = v_a_4727_;
v_isShared_4734_ = v_isSharedCheck_4741_;
goto v_resetjp_4732_;
}
else
{
lean_inc(v_snd_4731_);
lean_dec(v_a_4727_);
v___x_4733_ = lean_box(0);
v_isShared_4734_ = v_isSharedCheck_4741_;
goto v_resetjp_4732_;
}
v_resetjp_4732_:
{
lean_object* v___x_4736_; 
if (v_isShared_4734_ == 0)
{
lean_ctor_set(v___x_4733_, 0, v___y_4723_);
v___x_4736_ = v___x_4733_;
goto v_reusejp_4735_;
}
else
{
lean_object* v_reuseFailAlloc_4740_; 
v_reuseFailAlloc_4740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4740_, 0, v___y_4723_);
lean_ctor_set(v_reuseFailAlloc_4740_, 1, v_snd_4731_);
v___x_4736_ = v_reuseFailAlloc_4740_;
goto v_reusejp_4735_;
}
v_reusejp_4735_:
{
lean_object* v___x_4738_; 
if (v_isShared_4730_ == 0)
{
lean_ctor_set(v___x_4729_, 0, v___x_4736_);
v___x_4738_ = v___x_4729_;
goto v_reusejp_4737_;
}
else
{
lean_object* v_reuseFailAlloc_4739_; 
v_reuseFailAlloc_4739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4739_, 0, v___x_4736_);
v___x_4738_ = v_reuseFailAlloc_4739_;
goto v_reusejp_4737_;
}
v_reusejp_4737_:
{
return v___x_4738_;
}
}
}
}
}
else
{
return v___x_4726_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object* v_as_5614_, size_t v_sz_5615_, size_t v_i_5616_, lean_object* v_b_5617_, lean_object* v___y_5618_, lean_object* v___y_5619_){
_start:
{
uint8_t v___x_5621_; 
v___x_5621_ = lean_usize_dec_lt(v_i_5616_, v_sz_5615_);
if (v___x_5621_ == 0)
{
lean_object* v___x_5622_; lean_object* v___x_5623_; 
v___x_5622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5622_, 0, v_b_5617_);
lean_ctor_set(v___x_5622_, 1, v___y_5619_);
v___x_5623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5623_, 0, v___x_5622_);
return v___x_5623_;
}
else
{
lean_object* v___x_5624_; lean_object* v_a_5625_; lean_object* v___x_5626_; 
v___x_5624_ = lean_box(0);
v_a_5625_ = lean_array_uget_borrowed(v_as_5614_, v_i_5616_);
lean_inc(v_a_5625_);
v___x_5626_ = l_LeanExport_dumpConstant(v_a_5625_, v___y_5618_, v___y_5619_);
if (lean_obj_tag(v___x_5626_) == 0)
{
lean_object* v_a_5627_; lean_object* v_snd_5628_; size_t v___x_5629_; size_t v___x_5630_; 
v_a_5627_ = lean_ctor_get(v___x_5626_, 0);
lean_inc(v_a_5627_);
lean_dec_ref_known(v___x_5626_, 1);
v_snd_5628_ = lean_ctor_get(v_a_5627_, 1);
lean_inc(v_snd_5628_);
lean_dec(v_a_5627_);
v___x_5629_ = ((size_t)1ULL);
v___x_5630_ = lean_usize_add(v_i_5616_, v___x_5629_);
v_i_5616_ = v___x_5630_;
v_b_5617_ = v___x_5624_;
v___y_5619_ = v_snd_5628_;
goto _start;
}
else
{
return v___x_5626_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object* v_e_5632_, lean_object* v_a_5633_, lean_object* v_a_5634_){
_start:
{
lean_object* v___x_5636_; lean_object* v___x_5637_; size_t v_sz_5638_; size_t v___x_5639_; lean_object* v___x_5640_; 
v___x_5636_ = l_Lean_Expr_getUsedConstants(v_e_5632_);
v___x_5637_ = lean_box(0);
v_sz_5638_ = lean_array_size(v___x_5636_);
v___x_5639_ = ((size_t)0ULL);
v___x_5640_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v___x_5636_, v_sz_5638_, v___x_5639_, v___x_5637_, v_a_5633_, v_a_5634_);
lean_dec_ref(v___x_5636_);
if (lean_obj_tag(v___x_5640_) == 0)
{
lean_object* v_a_5641_; lean_object* v___x_5643_; uint8_t v_isShared_5644_; uint8_t v_isSharedCheck_5657_; 
v_a_5641_ = lean_ctor_get(v___x_5640_, 0);
v_isSharedCheck_5657_ = !lean_is_exclusive(v___x_5640_);
if (v_isSharedCheck_5657_ == 0)
{
v___x_5643_ = v___x_5640_;
v_isShared_5644_ = v_isSharedCheck_5657_;
goto v_resetjp_5642_;
}
else
{
lean_inc(v_a_5641_);
lean_dec(v___x_5640_);
v___x_5643_ = lean_box(0);
v_isShared_5644_ = v_isSharedCheck_5657_;
goto v_resetjp_5642_;
}
v_resetjp_5642_:
{
lean_object* v_snd_5645_; lean_object* v___x_5647_; uint8_t v_isShared_5648_; uint8_t v_isSharedCheck_5655_; 
v_snd_5645_ = lean_ctor_get(v_a_5641_, 1);
v_isSharedCheck_5655_ = !lean_is_exclusive(v_a_5641_);
if (v_isSharedCheck_5655_ == 0)
{
lean_object* v_unused_5656_; 
v_unused_5656_ = lean_ctor_get(v_a_5641_, 0);
lean_dec(v_unused_5656_);
v___x_5647_ = v_a_5641_;
v_isShared_5648_ = v_isSharedCheck_5655_;
goto v_resetjp_5646_;
}
else
{
lean_inc(v_snd_5645_);
lean_dec(v_a_5641_);
v___x_5647_ = lean_box(0);
v_isShared_5648_ = v_isSharedCheck_5655_;
goto v_resetjp_5646_;
}
v_resetjp_5646_:
{
lean_object* v___x_5650_; 
if (v_isShared_5648_ == 0)
{
lean_ctor_set(v___x_5647_, 0, v___x_5637_);
v___x_5650_ = v___x_5647_;
goto v_reusejp_5649_;
}
else
{
lean_object* v_reuseFailAlloc_5654_; 
v_reuseFailAlloc_5654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5654_, 0, v___x_5637_);
lean_ctor_set(v_reuseFailAlloc_5654_, 1, v_snd_5645_);
v___x_5650_ = v_reuseFailAlloc_5654_;
goto v_reusejp_5649_;
}
v_reusejp_5649_:
{
lean_object* v___x_5652_; 
if (v_isShared_5644_ == 0)
{
lean_ctor_set(v___x_5643_, 0, v___x_5650_);
v___x_5652_ = v___x_5643_;
goto v_reusejp_5651_;
}
else
{
lean_object* v_reuseFailAlloc_5653_; 
v_reuseFailAlloc_5653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5653_, 0, v___x_5650_);
v___x_5652_ = v_reuseFailAlloc_5653_;
goto v_reusejp_5651_;
}
v_reusejp_5651_:
{
return v___x_5652_;
}
}
}
}
}
else
{
return v___x_5640_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object* v_e_5658_, lean_object* v_a_5659_, lean_object* v_a_5660_, lean_object* v_a_5661_){
_start:
{
lean_object* v_res_5662_; 
v_res_5662_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_e_5658_, v_a_5659_, v_a_5660_);
lean_dec_ref(v_a_5659_);
return v_res_5662_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg___boxed(lean_object* v_as_x27_5663_, lean_object* v_b_5664_, lean_object* v___y_5665_, lean_object* v___y_5666_, lean_object* v___y_5667_){
_start:
{
lean_object* v_res_5668_; 
v_res_5668_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_as_x27_5663_, v_b_5664_, v___y_5665_, v___y_5666_);
lean_dec_ref(v___y_5665_);
lean_dec(v_as_x27_5663_);
return v_res_5668_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object* v_as_x27_5669_, lean_object* v_b_5670_, lean_object* v___y_5671_, lean_object* v___y_5672_, lean_object* v___y_5673_){
_start:
{
lean_object* v_res_5674_; 
v_res_5674_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_as_x27_5669_, v_b_5670_, v___y_5671_, v___y_5672_);
lean_dec_ref(v___y_5671_);
lean_dec(v_as_x27_5669_);
return v_res_5674_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object* v_x_5675_, lean_object* v_x_5676_, lean_object* v___y_5677_, lean_object* v___y_5678_, lean_object* v___y_5679_){
_start:
{
lean_object* v_res_5680_; 
v_res_5680_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_x_5675_, v_x_5676_, v___y_5677_, v___y_5678_);
lean_dec_ref(v___y_5677_);
return v_res_5680_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object* v_as_5681_, lean_object* v_sz_5682_, lean_object* v_i_5683_, lean_object* v_b_5684_, lean_object* v___y_5685_, lean_object* v___y_5686_, lean_object* v___y_5687_){
_start:
{
size_t v_sz_boxed_5688_; size_t v_i_boxed_5689_; lean_object* v_res_5690_; 
v_sz_boxed_5688_ = lean_unbox_usize(v_sz_5682_);
lean_dec(v_sz_5682_);
v_i_boxed_5689_ = lean_unbox_usize(v_i_5683_);
lean_dec(v_i_5683_);
v_res_5690_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v_as_5681_, v_sz_boxed_5688_, v_i_boxed_5689_, v_b_5684_, v___y_5685_, v___y_5686_);
lean_dec_ref(v___y_5685_);
lean_dec_ref(v_as_5681_);
return v_res_5690_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___redArg___boxed(lean_object* v___x_5691_, lean_object* v_as_x27_5692_, lean_object* v_b_5693_, lean_object* v___y_5694_, lean_object* v___y_5695_, lean_object* v___y_5696_){
_start:
{
uint8_t v___x_174953__boxed_5697_; lean_object* v_res_5698_; 
v___x_174953__boxed_5697_ = lean_unbox(v___x_5691_);
v_res_5698_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___redArg(v___x_174953__boxed_5697_, v_as_x27_5692_, v_b_5693_, v___y_5694_, v___y_5695_);
lean_dec_ref(v___y_5694_);
lean_dec(v_as_x27_5692_);
return v_res_5698_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object* v_a_5699_, lean_object* v_a_5700_, lean_object* v_a_5701_){
_start:
{
lean_object* v_res_5702_; 
v_res_5702_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_5699_, v_a_5700_);
lean_dec_ref(v_a_5699_);
return v_res_5702_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object* v_as_5703_, lean_object* v_sz_5704_, lean_object* v_i_5705_, lean_object* v_b_5706_, lean_object* v___y_5707_, lean_object* v___y_5708_, lean_object* v___y_5709_){
_start:
{
size_t v_sz_boxed_5710_; size_t v_i_boxed_5711_; lean_object* v_res_5712_; 
v_sz_boxed_5710_ = lean_unbox_usize(v_sz_5704_);
lean_dec(v_sz_5704_);
v_i_boxed_5711_ = lean_unbox_usize(v_i_5705_);
lean_dec(v_i_5705_);
v_res_5712_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_as_5703_, v_sz_boxed_5710_, v_i_boxed_5711_, v_b_5706_, v___y_5707_, v___y_5708_);
lean_dec_ref(v___y_5707_);
lean_dec_ref(v_as_5703_);
return v_res_5712_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object* v_e_5713_, lean_object* v_a_5714_, lean_object* v_a_5715_, lean_object* v_a_5716_){
_start:
{
lean_object* v_res_5717_; 
v_res_5717_ = l_LeanExport_dumpExpr(v_e_5713_, v_a_5714_, v_a_5715_);
lean_dec_ref(v_a_5714_);
return v_res_5717_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object* v_as_5718_, lean_object* v_sz_5719_, lean_object* v_i_5720_, lean_object* v_b_5721_, lean_object* v___y_5722_, lean_object* v___y_5723_, lean_object* v___y_5724_){
_start:
{
size_t v_sz_boxed_5725_; size_t v_i_boxed_5726_; lean_object* v_res_5727_; 
v_sz_boxed_5725_ = lean_unbox_usize(v_sz_5719_);
lean_dec(v_sz_5719_);
v_i_boxed_5726_ = lean_unbox_usize(v_i_5720_);
lean_dec(v_i_5720_);
v_res_5727_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(v_as_5718_, v_sz_boxed_5725_, v_i_boxed_5726_, v_b_5721_, v___y_5722_, v___y_5723_);
lean_dec_ref(v___y_5722_);
lean_dec_ref(v_as_5718_);
return v_res_5727_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object* v_as_5728_, lean_object* v_sz_5729_, lean_object* v_i_5730_, lean_object* v_b_5731_, lean_object* v___y_5732_, lean_object* v___y_5733_, lean_object* v___y_5734_){
_start:
{
size_t v_sz_boxed_5735_; size_t v_i_boxed_5736_; lean_object* v_res_5737_; 
v_sz_boxed_5735_ = lean_unbox_usize(v_sz_5729_);
lean_dec(v_sz_5729_);
v_i_boxed_5736_ = lean_unbox_usize(v_i_5730_);
lean_dec(v_i_5730_);
v_res_5737_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__20(v_as_5728_, v_sz_boxed_5735_, v_i_boxed_5736_, v_b_5731_, v___y_5732_, v___y_5733_);
lean_dec_ref(v___y_5732_);
lean_dec_ref(v_as_5728_);
return v_res_5737_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object* v_rule_5738_, lean_object* v_a_5739_, lean_object* v_a_5740_, lean_object* v_a_5741_){
_start:
{
lean_object* v_res_5742_; 
v_res_5742_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_rule_5738_, v_a_5739_, v_a_5740_);
lean_dec_ref(v_a_5739_);
return v_res_5742_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object* v_a_5743_, lean_object* v_a_5744_, lean_object* v_a_5745_){
_start:
{
lean_object* v_res_5746_; 
v_res_5746_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_5743_, v_a_5744_);
lean_dec_ref(v_a_5743_);
return v_res_5746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object* v_sz_5747_, lean_object* v_i_5748_, lean_object* v_bs_5749_, lean_object* v___y_5750_, lean_object* v___y_5751_, lean_object* v___y_5752_){
_start:
{
size_t v_sz_boxed_5753_; size_t v_i_boxed_5754_; lean_object* v_res_5755_; 
v_sz_boxed_5753_ = lean_unbox_usize(v_sz_5747_);
lean_dec(v_sz_5747_);
v_i_boxed_5754_ = lean_unbox_usize(v_i_5748_);
lean_dec(v_i_5748_);
v_res_5755_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(v_sz_boxed_5753_, v_i_boxed_5754_, v_bs_5749_, v___y_5750_, v___y_5751_);
lean_dec_ref(v___y_5750_);
return v_res_5755_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object* v_sz_5756_, lean_object* v_i_5757_, lean_object* v_bs_5758_, lean_object* v___y_5759_, lean_object* v___y_5760_, lean_object* v___y_5761_){
_start:
{
size_t v_sz_boxed_5762_; size_t v_i_boxed_5763_; lean_object* v_res_5764_; 
v_sz_boxed_5762_ = lean_unbox_usize(v_sz_5756_);
lean_dec(v_sz_5756_);
v_i_boxed_5763_ = lean_unbox_usize(v_i_5757_);
lean_dec(v_i_5757_);
v_res_5764_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(v_sz_boxed_5762_, v_i_boxed_5763_, v_bs_5758_, v___y_5759_, v___y_5760_);
lean_dec_ref(v___y_5759_);
return v_res_5764_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___boxed(lean_object* v___x_5765_, lean_object* v_val_5766_, lean_object* v_as_x27_5767_, lean_object* v_b_5768_, lean_object* v___y_5769_, lean_object* v___y_5770_, lean_object* v___y_5771_){
_start:
{
uint8_t v___x_175311__boxed_5772_; lean_object* v_res_5773_; 
v___x_175311__boxed_5772_ = lean_unbox(v___x_5765_);
v_res_5773_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_175311__boxed_5772_, v_val_5766_, v_as_x27_5767_, v_b_5768_, v___y_5769_, v___y_5770_);
lean_dec_ref(v___y_5769_);
lean_dec(v_as_x27_5767_);
lean_dec_ref(v_val_5766_);
return v_res_5773_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object* v_sz_5774_, lean_object* v_i_5775_, lean_object* v_bs_5776_, lean_object* v___y_5777_, lean_object* v___y_5778_, lean_object* v___y_5779_){
_start:
{
size_t v_sz_boxed_5780_; size_t v_i_boxed_5781_; lean_object* v_res_5782_; 
v_sz_boxed_5780_ = lean_unbox_usize(v_sz_5774_);
lean_dec(v_sz_5774_);
v_i_boxed_5781_ = lean_unbox_usize(v_i_5775_);
lean_dec(v_i_5775_);
v_res_5782_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__15(v_sz_boxed_5780_, v_i_boxed_5781_, v_bs_5776_, v___y_5777_, v___y_5778_);
lean_dec_ref(v___y_5777_);
return v_res_5782_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object* v_e_5783_, lean_object* v_a_5784_, lean_object* v_a_5785_, lean_object* v_a_5786_){
_start:
{
lean_object* v_res_5787_; 
v_res_5787_ = l_LeanExport_dumpExprAux(v_e_5783_, v_a_5784_, v_a_5785_);
lean_dec_ref(v_a_5784_);
return v_res_5787_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object* v_c_5788_, lean_object* v_a_5789_, lean_object* v_a_5790_, lean_object* v_a_5791_){
_start:
{
lean_object* v_res_5792_; 
v_res_5792_ = l_LeanExport_dumpConstant(v_c_5788_, v_a_5789_, v_a_5790_);
lean_dec_ref(v_a_5789_);
return v_res_5792_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8(uint8_t v___y_5793_, uint8_t v___x_5794_, lean_object* v_as_5795_, lean_object* v_as_x27_5796_, lean_object* v_b_5797_, lean_object* v_a_5798_, lean_object* v___y_5799_, lean_object* v___y_5800_){
_start:
{
lean_object* v___x_5802_; 
v___x_5802_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_5793_, v___x_5794_, v_as_x27_5796_, v_b_5797_, v___y_5799_, v___y_5800_);
return v___x_5802_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object* v___y_5803_, lean_object* v___x_5804_, lean_object* v_as_5805_, lean_object* v_as_x27_5806_, lean_object* v_b_5807_, lean_object* v_a_5808_, lean_object* v___y_5809_, lean_object* v___y_5810_, lean_object* v___y_5811_){
_start:
{
uint8_t v___y_179750__boxed_5812_; uint8_t v___x_179751__boxed_5813_; lean_object* v_res_5814_; 
v___y_179750__boxed_5812_ = lean_unbox(v___y_5803_);
v___x_179751__boxed_5813_ = lean_unbox(v___x_5804_);
v_res_5814_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8(v___y_179750__boxed_5812_, v___x_179751__boxed_5813_, v_as_5805_, v_as_x27_5806_, v_b_5807_, v_a_5808_, v___y_5809_, v___y_5810_);
lean_dec_ref(v___y_5809_);
lean_dec(v_as_x27_5806_);
lean_dec(v_as_5805_);
return v_res_5814_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9(lean_object* v_00_u03b4_5815_, lean_object* v_t_5816_, lean_object* v_k_5817_){
_start:
{
lean_object* v___x_5818_; 
v___x_5818_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_t_5816_, v_k_5817_);
return v___x_5818_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object* v_00_u03b4_5819_, lean_object* v_t_5820_, lean_object* v_k_5821_){
_start:
{
lean_object* v_res_5822_; 
v_res_5822_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9(v_00_u03b4_5819_, v_t_5820_, v_k_5821_);
lean_dec(v_k_5821_);
lean_dec(v_t_5820_);
return v_res_5822_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(uint8_t v___x_5823_, lean_object* v_val_5824_, lean_object* v_as_5825_, lean_object* v_as_x27_5826_, lean_object* v_b_5827_, lean_object* v_a_5828_, lean_object* v___y_5829_, lean_object* v___y_5830_){
_start:
{
lean_object* v___x_5832_; 
v___x_5832_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_5823_, v_val_5824_, v_as_x27_5826_, v_b_5827_, v___y_5829_, v___y_5830_);
return v___x_5832_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object* v___x_5833_, lean_object* v_val_5834_, lean_object* v_as_5835_, lean_object* v_as_x27_5836_, lean_object* v_b_5837_, lean_object* v_a_5838_, lean_object* v___y_5839_, lean_object* v___y_5840_, lean_object* v___y_5841_){
_start:
{
uint8_t v___x_179772__boxed_5842_; lean_object* v_res_5843_; 
v___x_179772__boxed_5842_ = lean_unbox(v___x_5833_);
v_res_5843_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(v___x_179772__boxed_5842_, v_val_5834_, v_as_5835_, v_as_x27_5836_, v_b_5837_, v_a_5838_, v___y_5839_, v___y_5840_);
lean_dec_ref(v___y_5839_);
lean_dec(v_as_x27_5836_);
lean_dec(v_as_5835_);
lean_dec_ref(v_val_5834_);
return v_res_5843_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(lean_object* v_as_5844_, lean_object* v_as_x27_5845_, lean_object* v_b_5846_, lean_object* v_a_5847_, lean_object* v___y_5848_, lean_object* v___y_5849_){
_start:
{
lean_object* v___x_5851_; 
v___x_5851_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_as_x27_5845_, v_b_5846_, v___y_5848_, v___y_5849_);
return v___x_5851_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object* v_as_5852_, lean_object* v_as_x27_5853_, lean_object* v_b_5854_, lean_object* v_a_5855_, lean_object* v___y_5856_, lean_object* v___y_5857_, lean_object* v___y_5858_){
_start:
{
lean_object* v_res_5859_; 
v_res_5859_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(v_as_5852_, v_as_x27_5853_, v_b_5854_, v_a_5855_, v___y_5856_, v___y_5857_);
lean_dec_ref(v___y_5856_);
lean_dec(v_as_x27_5853_);
lean_dec(v_as_5852_);
return v_res_5859_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19(uint8_t v___x_5860_, lean_object* v_as_5861_, lean_object* v_as_x27_5862_, lean_object* v_b_5863_, lean_object* v_a_5864_, lean_object* v___y_5865_, lean_object* v___y_5866_){
_start:
{
lean_object* v___x_5868_; 
v___x_5868_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___redArg(v___x_5860_, v_as_x27_5862_, v_b_5863_, v___y_5865_, v___y_5866_);
return v___x_5868_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19___boxed(lean_object* v___x_5869_, lean_object* v_as_5870_, lean_object* v_as_x27_5871_, lean_object* v_b_5872_, lean_object* v_a_5873_, lean_object* v___y_5874_, lean_object* v___y_5875_, lean_object* v___y_5876_){
_start:
{
uint8_t v___x_179806__boxed_5877_; lean_object* v_res_5878_; 
v___x_179806__boxed_5877_ = lean_unbox(v___x_5869_);
v_res_5878_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__19(v___x_179806__boxed_5877_, v_as_5870_, v_as_x27_5871_, v_b_5872_, v_a_5873_, v___y_5874_, v___y_5875_);
lean_dec_ref(v___y_5874_);
lean_dec(v_as_x27_5871_);
lean_dec(v_as_5870_);
return v_res_5878_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(lean_object* v_as_5879_, lean_object* v_as_x27_5880_, lean_object* v_b_5881_, lean_object* v_a_5882_, lean_object* v___y_5883_, lean_object* v___y_5884_){
_start:
{
lean_object* v___x_5886_; 
v___x_5886_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___redArg(v_as_x27_5880_, v_b_5881_, v___y_5883_, v___y_5884_);
return v___x_5886_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22___boxed(lean_object* v_as_5887_, lean_object* v_as_x27_5888_, lean_object* v_b_5889_, lean_object* v_a_5890_, lean_object* v___y_5891_, lean_object* v___y_5892_, lean_object* v___y_5893_){
_start:
{
lean_object* v_res_5894_; 
v_res_5894_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__22(v_as_5887_, v_as_x27_5888_, v_b_5889_, v_a_5890_, v___y_5891_, v___y_5892_);
lean_dec_ref(v___y_5891_);
lean_dec(v_as_x27_5888_);
lean_dec(v_as_5887_);
return v_res_5894_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1(void){
_start:
{
lean_object* v___x_5896_; lean_object* v___x_5897_; 
v___x_5896_ = l_Lean_versionString;
v___x_5897_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5897_, 0, v___x_5896_);
return v___x_5897_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2(void){
_start:
{
lean_object* v___x_5898_; lean_object* v___x_5899_; lean_object* v___x_5900_; 
v___x_5898_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1);
v___x_5899_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0));
v___x_5900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5900_, 0, v___x_5899_);
lean_ctor_set(v___x_5900_, 1, v___x_5898_);
return v___x_5900_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4(void){
_start:
{
lean_object* v___x_5902_; lean_object* v___x_5903_; 
v___x_5902_ = l_Lean_githash;
v___x_5903_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5903_, 0, v___x_5902_);
return v___x_5903_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5(void){
_start:
{
lean_object* v___x_5904_; lean_object* v___x_5905_; lean_object* v___x_5906_; 
v___x_5904_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4);
v___x_5905_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3));
v___x_5906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5906_, 0, v___x_5905_);
lean_ctor_set(v___x_5906_, 1, v___x_5904_);
return v___x_5906_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6(void){
_start:
{
lean_object* v___x_5907_; lean_object* v___x_5908_; lean_object* v___x_5909_; 
v___x_5907_ = lean_box(0);
v___x_5908_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5);
v___x_5909_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5909_, 0, v___x_5908_);
lean_ctor_set(v___x_5909_, 1, v___x_5907_);
return v___x_5909_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7(void){
_start:
{
lean_object* v___x_5910_; lean_object* v___x_5911_; lean_object* v___x_5912_; 
v___x_5910_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6);
v___x_5911_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2);
v___x_5912_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5912_, 0, v___x_5911_);
lean_ctor_set(v___x_5912_, 1, v___x_5910_);
return v___x_5912_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8(void){
_start:
{
lean_object* v___x_5913_; lean_object* v_leanMeta_5914_; 
v___x_5913_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7);
v_leanMeta_5914_ = l_Lean_Json_mkObj(v___x_5913_);
return v_leanMeta_5914_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17(void){
_start:
{
lean_object* v___x_5933_; lean_object* v_exporterMeta_5934_; 
v___x_5933_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16));
v_exporterMeta_5934_ = l_Lean_Json_mkObj(v___x_5933_);
return v_exporterMeta_5934_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18(void){
_start:
{
lean_object* v___x_5935_; lean_object* v_formatMeta_5936_; 
v___x_5935_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15));
v_formatMeta_5936_ = l_Lean_Json_mkObj(v___x_5935_);
return v_formatMeta_5936_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21(void){
_start:
{
lean_object* v_exporterMeta_5939_; lean_object* v___x_5940_; lean_object* v___x_5941_; 
v_exporterMeta_5939_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17);
v___x_5940_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_5941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5941_, 0, v___x_5940_);
lean_ctor_set(v___x_5941_, 1, v_exporterMeta_5939_);
return v___x_5941_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23(void){
_start:
{
lean_object* v_leanMeta_5943_; lean_object* v___x_5944_; lean_object* v___x_5945_; 
v_leanMeta_5943_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8);
v___x_5944_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22));
v___x_5945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5945_, 0, v___x_5944_);
lean_ctor_set(v___x_5945_, 1, v_leanMeta_5943_);
return v___x_5945_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25(void){
_start:
{
lean_object* v_formatMeta_5947_; lean_object* v___x_5948_; lean_object* v___x_5949_; 
v_formatMeta_5947_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18);
v___x_5948_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24));
v___x_5949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5949_, 0, v___x_5948_);
lean_ctor_set(v___x_5949_, 1, v_formatMeta_5947_);
return v___x_5949_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26(void){
_start:
{
lean_object* v___x_5950_; lean_object* v___x_5951_; lean_object* v___x_5952_; 
v___x_5950_ = lean_box(0);
v___x_5951_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25);
v___x_5952_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5952_, 0, v___x_5951_);
lean_ctor_set(v___x_5952_, 1, v___x_5950_);
return v___x_5952_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27(void){
_start:
{
lean_object* v___x_5953_; lean_object* v___x_5954_; lean_object* v___x_5955_; 
v___x_5953_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26);
v___x_5954_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23);
v___x_5955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5955_, 0, v___x_5954_);
lean_ctor_set(v___x_5955_, 1, v___x_5953_);
return v___x_5955_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28(void){
_start:
{
lean_object* v___x_5956_; lean_object* v___x_5957_; lean_object* v___x_5958_; 
v___x_5956_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27);
v___x_5957_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21);
v___x_5958_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5958_, 0, v___x_5957_);
lean_ctor_set(v___x_5958_, 1, v___x_5956_);
return v___x_5958_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29(void){
_start:
{
lean_object* v___x_5959_; lean_object* v___x_5960_; 
v___x_5959_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28);
v___x_5960_ = l_Lean_Json_mkObj(v___x_5959_);
return v___x_5960_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30(void){
_start:
{
lean_object* v___x_5961_; lean_object* v___x_5962_; lean_object* v___x_5963_; 
v___x_5961_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29);
v___x_5962_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19));
v___x_5963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5963_, 0, v___x_5962_);
lean_ctor_set(v___x_5963_, 1, v___x_5961_);
return v___x_5963_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31(void){
_start:
{
lean_object* v___x_5964_; lean_object* v___x_5965_; lean_object* v___x_5966_; 
v___x_5964_ = lean_box(0);
v___x_5965_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30);
v___x_5966_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5966_, 0, v___x_5965_);
lean_ctor_set(v___x_5966_, 1, v___x_5964_);
return v___x_5966_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32(void){
_start:
{
lean_object* v___x_5967_; lean_object* v___x_5968_; 
v___x_5967_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31);
v___x_5968_ = l_Lean_Json_mkObj(v___x_5967_);
return v___x_5968_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata(void){
_start:
{
lean_object* v___x_5969_; 
v___x_5969_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32);
return v___x_5969_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___redArg___closed__0(void){
_start:
{
lean_object* v___x_5970_; lean_object* v___x_5971_; 
v___x_5970_ = l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
v___x_5971_ = l_Lean_Json_compress(v___x_5970_);
return v___x_5971_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg(lean_object* v_a_5972_){
_start:
{
lean_object* v___x_5974_; lean_object* v___x_5975_; 
v___x_5974_ = lean_obj_once(&l_LeanExport_dumpMetadata___redArg___closed__0, &l_LeanExport_dumpMetadata___redArg___closed__0_once, _init_l_LeanExport_dumpMetadata___redArg___closed__0);
v___x_5975_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_5974_);
if (lean_obj_tag(v___x_5975_) == 0)
{
lean_object* v_a_5976_; lean_object* v___x_5978_; uint8_t v_isShared_5979_; uint8_t v_isSharedCheck_5984_; 
v_a_5976_ = lean_ctor_get(v___x_5975_, 0);
v_isSharedCheck_5984_ = !lean_is_exclusive(v___x_5975_);
if (v_isSharedCheck_5984_ == 0)
{
v___x_5978_ = v___x_5975_;
v_isShared_5979_ = v_isSharedCheck_5984_;
goto v_resetjp_5977_;
}
else
{
lean_inc(v_a_5976_);
lean_dec(v___x_5975_);
v___x_5978_ = lean_box(0);
v_isShared_5979_ = v_isSharedCheck_5984_;
goto v_resetjp_5977_;
}
v_resetjp_5977_:
{
lean_object* v___x_5980_; lean_object* v___x_5982_; 
v___x_5980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5980_, 0, v_a_5976_);
lean_ctor_set(v___x_5980_, 1, v_a_5972_);
if (v_isShared_5979_ == 0)
{
lean_ctor_set(v___x_5978_, 0, v___x_5980_);
v___x_5982_ = v___x_5978_;
goto v_reusejp_5981_;
}
else
{
lean_object* v_reuseFailAlloc_5983_; 
v_reuseFailAlloc_5983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5983_, 0, v___x_5980_);
v___x_5982_ = v_reuseFailAlloc_5983_;
goto v_reusejp_5981_;
}
v_reusejp_5981_:
{
return v___x_5982_;
}
}
}
else
{
lean_object* v_a_5985_; lean_object* v___x_5987_; uint8_t v_isShared_5988_; uint8_t v_isSharedCheck_5992_; 
lean_dec_ref(v_a_5972_);
v_a_5985_ = lean_ctor_get(v___x_5975_, 0);
v_isSharedCheck_5992_ = !lean_is_exclusive(v___x_5975_);
if (v_isSharedCheck_5992_ == 0)
{
v___x_5987_ = v___x_5975_;
v_isShared_5988_ = v_isSharedCheck_5992_;
goto v_resetjp_5986_;
}
else
{
lean_inc(v_a_5985_);
lean_dec(v___x_5975_);
v___x_5987_ = lean_box(0);
v_isShared_5988_ = v_isSharedCheck_5992_;
goto v_resetjp_5986_;
}
v_resetjp_5986_:
{
lean_object* v___x_5990_; 
if (v_isShared_5988_ == 0)
{
v___x_5990_ = v___x_5987_;
goto v_reusejp_5989_;
}
else
{
lean_object* v_reuseFailAlloc_5991_; 
v_reuseFailAlloc_5991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5991_, 0, v_a_5985_);
v___x_5990_ = v_reuseFailAlloc_5991_;
goto v_reusejp_5989_;
}
v_reusejp_5989_:
{
return v___x_5990_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg___boxed(lean_object* v_a_5993_, lean_object* v_a_5994_){
_start:
{
lean_object* v_res_5995_; 
v_res_5995_ = l_LeanExport_dumpMetadata___redArg(v_a_5993_);
return v_res_5995_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object* v_a_5996_, lean_object* v_a_5997_){
_start:
{
lean_object* v___x_5999_; 
v___x_5999_ = l_LeanExport_dumpMetadata___redArg(v_a_5997_);
return v___x_5999_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object* v_a_6000_, lean_object* v_a_6001_, lean_object* v_a_6002_){
_start:
{
lean_object* v_res_6003_; 
v_res_6003_ = l_LeanExport_dumpMetadata(v_a_6000_, v_a_6001_);
lean_dec_ref(v_a_6000_);
return v_res_6003_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object* v_as_x27_6004_, lean_object* v_b_6005_, lean_object* v___y_6006_, lean_object* v___y_6007_){
_start:
{
if (lean_obj_tag(v_as_x27_6004_) == 0)
{
lean_object* v___x_6009_; lean_object* v___x_6010_; 
v___x_6009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6009_, 0, v_b_6005_);
lean_ctor_set(v___x_6009_, 1, v___y_6007_);
v___x_6010_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6010_, 0, v___x_6009_);
return v___x_6010_;
}
else
{
lean_object* v_head_6011_; lean_object* v_tail_6012_; lean_object* v_visitedNames_6013_; lean_object* v_visitedLevels_6014_; lean_object* v_visitedExprs_6015_; lean_object* v_visitedConstants_6016_; uint8_t v_exportMData_6017_; uint8_t v_exportUnsafe_6018_; uint8_t v_ignoreMissing_6019_; lean_object* v_recursorMap_6020_; lean_object* v___x_6022_; uint8_t v_isShared_6023_; uint8_t v_isSharedCheck_6033_; 
v_head_6011_ = lean_ctor_get(v_as_x27_6004_, 0);
v_tail_6012_ = lean_ctor_get(v_as_x27_6004_, 1);
v_visitedNames_6013_ = lean_ctor_get(v___y_6007_, 0);
v_visitedLevels_6014_ = lean_ctor_get(v___y_6007_, 1);
v_visitedExprs_6015_ = lean_ctor_get(v___y_6007_, 2);
v_visitedConstants_6016_ = lean_ctor_get(v___y_6007_, 3);
v_exportMData_6017_ = lean_ctor_get_uint8(v___y_6007_, sizeof(void*)*6);
v_exportUnsafe_6018_ = lean_ctor_get_uint8(v___y_6007_, sizeof(void*)*6 + 1);
v_ignoreMissing_6019_ = lean_ctor_get_uint8(v___y_6007_, sizeof(void*)*6 + 2);
v_recursorMap_6020_ = lean_ctor_get(v___y_6007_, 5);
v_isSharedCheck_6033_ = !lean_is_exclusive(v___y_6007_);
if (v_isSharedCheck_6033_ == 0)
{
lean_object* v_unused_6034_; 
v_unused_6034_ = lean_ctor_get(v___y_6007_, 4);
lean_dec(v_unused_6034_);
v___x_6022_ = v___y_6007_;
v_isShared_6023_ = v_isSharedCheck_6033_;
goto v_resetjp_6021_;
}
else
{
lean_inc(v_recursorMap_6020_);
lean_inc(v_visitedConstants_6016_);
lean_inc(v_visitedExprs_6015_);
lean_inc(v_visitedLevels_6014_);
lean_inc(v_visitedNames_6013_);
lean_dec(v___y_6007_);
v___x_6022_ = lean_box(0);
v_isShared_6023_ = v_isSharedCheck_6033_;
goto v_resetjp_6021_;
}
v_resetjp_6021_:
{
lean_object* v___x_6024_; lean_object* v___x_6025_; lean_object* v___x_6027_; 
v___x_6024_ = lean_box(0);
v___x_6025_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_6023_ == 0)
{
lean_ctor_set(v___x_6022_, 4, v___x_6025_);
v___x_6027_ = v___x_6022_;
goto v_reusejp_6026_;
}
else
{
lean_object* v_reuseFailAlloc_6032_; 
v_reuseFailAlloc_6032_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_6032_, 0, v_visitedNames_6013_);
lean_ctor_set(v_reuseFailAlloc_6032_, 1, v_visitedLevels_6014_);
lean_ctor_set(v_reuseFailAlloc_6032_, 2, v_visitedExprs_6015_);
lean_ctor_set(v_reuseFailAlloc_6032_, 3, v_visitedConstants_6016_);
lean_ctor_set(v_reuseFailAlloc_6032_, 4, v___x_6025_);
lean_ctor_set(v_reuseFailAlloc_6032_, 5, v_recursorMap_6020_);
lean_ctor_set_uint8(v_reuseFailAlloc_6032_, sizeof(void*)*6, v_exportMData_6017_);
lean_ctor_set_uint8(v_reuseFailAlloc_6032_, sizeof(void*)*6 + 1, v_exportUnsafe_6018_);
lean_ctor_set_uint8(v_reuseFailAlloc_6032_, sizeof(void*)*6 + 2, v_ignoreMissing_6019_);
v___x_6027_ = v_reuseFailAlloc_6032_;
goto v_reusejp_6026_;
}
v_reusejp_6026_:
{
lean_object* v___x_6028_; 
lean_inc(v_head_6011_);
v___x_6028_ = l_LeanExport_dumpConstant(v_head_6011_, v___y_6006_, v___x_6027_);
if (lean_obj_tag(v___x_6028_) == 0)
{
lean_object* v_a_6029_; lean_object* v_snd_6030_; 
v_a_6029_ = lean_ctor_get(v___x_6028_, 0);
lean_inc(v_a_6029_);
lean_dec_ref_known(v___x_6028_, 1);
v_snd_6030_ = lean_ctor_get(v_a_6029_, 1);
lean_inc(v_snd_6030_);
lean_dec(v_a_6029_);
v_as_x27_6004_ = v_tail_6012_;
v_b_6005_ = v___x_6024_;
v___y_6007_ = v_snd_6030_;
goto _start;
}
else
{
return v___x_6028_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object* v_as_x27_6035_, lean_object* v_b_6036_, lean_object* v___y_6037_, lean_object* v___y_6038_, lean_object* v___y_6039_){
_start:
{
lean_object* v_res_6040_; 
v_res_6040_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_6035_, v_b_6036_, v___y_6037_, v___y_6038_);
lean_dec_ref(v___y_6037_);
lean_dec(v_as_x27_6035_);
return v_res_6040_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object* v_env_6041_, lean_object* v_cliOptions_6042_, lean_object* v___y_6043_, lean_object* v___y_6044_, lean_object* v___y_6045_){
_start:
{
lean_object* v___x_6047_; 
v___x_6047_ = l_LeanExport_initState(v_env_6041_, v_cliOptions_6042_, v___y_6044_, v___y_6045_);
if (lean_obj_tag(v___x_6047_) == 0)
{
lean_object* v_a_6048_; lean_object* v_snd_6049_; lean_object* v___x_6050_; 
v_a_6048_ = lean_ctor_get(v___x_6047_, 0);
lean_inc(v_a_6048_);
lean_dec_ref_known(v___x_6047_, 1);
v_snd_6049_ = lean_ctor_get(v_a_6048_, 1);
lean_inc(v_snd_6049_);
lean_dec(v_a_6048_);
v___x_6050_ = l_LeanExport_dumpMetadata___redArg(v_snd_6049_);
if (lean_obj_tag(v___x_6050_) == 0)
{
lean_object* v_a_6051_; lean_object* v_snd_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; 
v_a_6051_ = lean_ctor_get(v___x_6050_, 0);
lean_inc(v_a_6051_);
lean_dec_ref_known(v___x_6050_, 1);
v_snd_6052_ = lean_ctor_get(v_a_6051_, 1);
lean_inc(v_snd_6052_);
lean_dec(v_a_6051_);
v___x_6053_ = lean_box(0);
v___x_6054_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v___y_6043_, v___x_6053_, v___y_6044_, v_snd_6052_);
if (lean_obj_tag(v___x_6054_) == 0)
{
lean_object* v_a_6055_; lean_object* v___x_6057_; uint8_t v_isShared_6058_; uint8_t v_isSharedCheck_6071_; 
v_a_6055_ = lean_ctor_get(v___x_6054_, 0);
v_isSharedCheck_6071_ = !lean_is_exclusive(v___x_6054_);
if (v_isSharedCheck_6071_ == 0)
{
v___x_6057_ = v___x_6054_;
v_isShared_6058_ = v_isSharedCheck_6071_;
goto v_resetjp_6056_;
}
else
{
lean_inc(v_a_6055_);
lean_dec(v___x_6054_);
v___x_6057_ = lean_box(0);
v_isShared_6058_ = v_isSharedCheck_6071_;
goto v_resetjp_6056_;
}
v_resetjp_6056_:
{
lean_object* v_snd_6059_; lean_object* v___x_6061_; uint8_t v_isShared_6062_; uint8_t v_isSharedCheck_6069_; 
v_snd_6059_ = lean_ctor_get(v_a_6055_, 1);
v_isSharedCheck_6069_ = !lean_is_exclusive(v_a_6055_);
if (v_isSharedCheck_6069_ == 0)
{
lean_object* v_unused_6070_; 
v_unused_6070_ = lean_ctor_get(v_a_6055_, 0);
lean_dec(v_unused_6070_);
v___x_6061_ = v_a_6055_;
v_isShared_6062_ = v_isSharedCheck_6069_;
goto v_resetjp_6060_;
}
else
{
lean_inc(v_snd_6059_);
lean_dec(v_a_6055_);
v___x_6061_ = lean_box(0);
v_isShared_6062_ = v_isSharedCheck_6069_;
goto v_resetjp_6060_;
}
v_resetjp_6060_:
{
lean_object* v___x_6064_; 
if (v_isShared_6062_ == 0)
{
lean_ctor_set(v___x_6061_, 0, v___x_6053_);
v___x_6064_ = v___x_6061_;
goto v_reusejp_6063_;
}
else
{
lean_object* v_reuseFailAlloc_6068_; 
v_reuseFailAlloc_6068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6068_, 0, v___x_6053_);
lean_ctor_set(v_reuseFailAlloc_6068_, 1, v_snd_6059_);
v___x_6064_ = v_reuseFailAlloc_6068_;
goto v_reusejp_6063_;
}
v_reusejp_6063_:
{
lean_object* v___x_6066_; 
if (v_isShared_6058_ == 0)
{
lean_ctor_set(v___x_6057_, 0, v___x_6064_);
v___x_6066_ = v___x_6057_;
goto v_reusejp_6065_;
}
else
{
lean_object* v_reuseFailAlloc_6067_; 
v_reuseFailAlloc_6067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6067_, 0, v___x_6064_);
v___x_6066_ = v_reuseFailAlloc_6067_;
goto v_reusejp_6065_;
}
v_reusejp_6065_:
{
return v___x_6066_;
}
}
}
}
}
else
{
return v___x_6054_;
}
}
else
{
return v___x_6050_;
}
}
else
{
return v___x_6047_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object* v_env_6072_, lean_object* v_cliOptions_6073_, lean_object* v___y_6074_, lean_object* v___y_6075_, lean_object* v___y_6076_, lean_object* v___y_6077_){
_start:
{
lean_object* v_res_6078_; 
v_res_6078_ = l_LeanExport_dumpEnv___lam__0(v_env_6072_, v_cliOptions_6073_, v___y_6074_, v___y_6075_, v___y_6076_);
lean_dec_ref(v___y_6075_);
lean_dec(v___y_6074_);
lean_dec(v_cliOptions_6073_);
return v_res_6078_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(lean_object* v_a_6079_, lean_object* v_a_6080_){
_start:
{
if (lean_obj_tag(v_a_6079_) == 0)
{
lean_object* v___x_6081_; 
v___x_6081_ = l_List_reverse___redArg(v_a_6080_);
return v___x_6081_;
}
else
{
lean_object* v_head_6082_; lean_object* v_tail_6083_; lean_object* v___x_6085_; uint8_t v_isShared_6086_; uint8_t v_isSharedCheck_6093_; 
v_head_6082_ = lean_ctor_get(v_a_6079_, 0);
v_tail_6083_ = lean_ctor_get(v_a_6079_, 1);
v_isSharedCheck_6093_ = !lean_is_exclusive(v_a_6079_);
if (v_isSharedCheck_6093_ == 0)
{
v___x_6085_ = v_a_6079_;
v_isShared_6086_ = v_isSharedCheck_6093_;
goto v_resetjp_6084_;
}
else
{
lean_inc(v_tail_6083_);
lean_inc(v_head_6082_);
lean_dec(v_a_6079_);
v___x_6085_ = lean_box(0);
v_isShared_6086_ = v_isSharedCheck_6093_;
goto v_resetjp_6084_;
}
v_resetjp_6084_:
{
uint8_t v___x_6087_; 
v___x_6087_ = l_Lean_Name_isInternal(v_head_6082_);
if (v___x_6087_ == 0)
{
lean_object* v___x_6089_; 
if (v_isShared_6086_ == 0)
{
lean_ctor_set(v___x_6085_, 1, v_a_6080_);
v___x_6089_ = v___x_6085_;
goto v_reusejp_6088_;
}
else
{
lean_object* v_reuseFailAlloc_6091_; 
v_reuseFailAlloc_6091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6091_, 0, v_head_6082_);
lean_ctor_set(v_reuseFailAlloc_6091_, 1, v_a_6080_);
v___x_6089_ = v_reuseFailAlloc_6091_;
goto v_reusejp_6088_;
}
v_reusejp_6088_:
{
v_a_6079_ = v_tail_6083_;
v_a_6080_ = v___x_6089_;
goto _start;
}
}
else
{
lean_del_object(v___x_6085_);
lean_dec(v_head_6082_);
v_a_6079_ = v_tail_6083_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object* v_a_6094_, lean_object* v_a_6095_){
_start:
{
if (lean_obj_tag(v_a_6094_) == 0)
{
lean_object* v___x_6096_; 
v___x_6096_ = l_List_reverse___redArg(v_a_6095_);
return v___x_6096_;
}
else
{
lean_object* v_head_6097_; lean_object* v_tail_6098_; lean_object* v___x_6100_; uint8_t v_isShared_6101_; uint8_t v_isSharedCheck_6107_; 
v_head_6097_ = lean_ctor_get(v_a_6094_, 0);
v_tail_6098_ = lean_ctor_get(v_a_6094_, 1);
v_isSharedCheck_6107_ = !lean_is_exclusive(v_a_6094_);
if (v_isSharedCheck_6107_ == 0)
{
v___x_6100_ = v_a_6094_;
v_isShared_6101_ = v_isSharedCheck_6107_;
goto v_resetjp_6099_;
}
else
{
lean_inc(v_tail_6098_);
lean_inc(v_head_6097_);
lean_dec(v_a_6094_);
v___x_6100_ = lean_box(0);
v_isShared_6101_ = v_isSharedCheck_6107_;
goto v_resetjp_6099_;
}
v_resetjp_6099_:
{
lean_object* v_fst_6102_; lean_object* v___x_6104_; 
v_fst_6102_ = lean_ctor_get(v_head_6097_, 0);
lean_inc(v_fst_6102_);
lean_dec(v_head_6097_);
if (v_isShared_6101_ == 0)
{
lean_ctor_set(v___x_6100_, 1, v_a_6095_);
lean_ctor_set(v___x_6100_, 0, v_fst_6102_);
v___x_6104_ = v___x_6100_;
goto v_reusejp_6103_;
}
else
{
lean_object* v_reuseFailAlloc_6106_; 
v_reuseFailAlloc_6106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6106_, 0, v_fst_6102_);
lean_ctor_set(v_reuseFailAlloc_6106_, 1, v_a_6095_);
v___x_6104_ = v_reuseFailAlloc_6106_;
goto v_reusejp_6103_;
}
v_reusejp_6103_:
{
v_a_6094_ = v_tail_6098_;
v_a_6095_ = v___x_6104_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object* v_env_6108_, lean_object* v_constants_x3f_6109_, lean_object* v_cliOptions_6110_){
_start:
{
lean_object* v___y_6113_; 
if (lean_obj_tag(v_constants_x3f_6109_) == 0)
{
lean_object* v___x_6116_; lean_object* v___x_6117_; lean_object* v___x_6118_; lean_object* v___x_6119_; lean_object* v___x_6120_; 
lean_inc_ref(v_env_6108_);
v___x_6116_ = l_Lean_Environment_constants(v_env_6108_);
v___x_6117_ = l_Lean_ConstMap_toList(v___x_6116_);
v___x_6118_ = lean_box(0);
v___x_6119_ = l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(v___x_6117_, v___x_6118_);
v___x_6120_ = l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(v___x_6119_, v___x_6118_);
v___y_6113_ = v___x_6120_;
goto v___jp_6112_;
}
else
{
lean_object* v_val_6121_; 
v_val_6121_ = lean_ctor_get(v_constants_x3f_6109_, 0);
lean_inc(v_val_6121_);
lean_dec_ref_known(v_constants_x3f_6109_, 1);
v___y_6113_ = v_val_6121_;
goto v___jp_6112_;
}
v___jp_6112_:
{
lean_object* v___f_6114_; lean_object* v___x_6115_; 
lean_inc_ref(v_env_6108_);
v___f_6114_ = lean_alloc_closure((void*)(l_LeanExport_dumpEnv___lam__0___boxed), 6, 3);
lean_closure_set(v___f_6114_, 0, v_env_6108_);
lean_closure_set(v___f_6114_, 1, v_cliOptions_6110_);
lean_closure_set(v___f_6114_, 2, v___y_6113_);
v___x_6115_ = l_LeanExport_M_run___redArg(v_env_6108_, v___f_6114_);
return v___x_6115_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object* v_env_6122_, lean_object* v_constants_x3f_6123_, lean_object* v_cliOptions_6124_, lean_object* v_a_6125_){
_start:
{
lean_object* v_res_6126_; 
v_res_6126_ = l_LeanExport_dumpEnv(v_env_6122_, v_constants_x3f_6123_, v_cliOptions_6124_);
return v_res_6126_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object* v_as_6127_, lean_object* v_as_x27_6128_, lean_object* v_b_6129_, lean_object* v_a_6130_, lean_object* v___y_6131_, lean_object* v___y_6132_){
_start:
{
lean_object* v___x_6134_; 
v___x_6134_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_6128_, v_b_6129_, v___y_6131_, v___y_6132_);
return v___x_6134_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object* v_as_6135_, lean_object* v_as_x27_6136_, lean_object* v_b_6137_, lean_object* v_a_6138_, lean_object* v___y_6139_, lean_object* v___y_6140_, lean_object* v___y_6141_){
_start:
{
lean_object* v_res_6142_; 
v_res_6142_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(v_as_6135_, v_as_x27_6136_, v_b_6137_, v_a_6138_, v___y_6139_, v___y_6140_);
lean_dec_ref(v___y_6139_);
lean_dec(v_as_x27_6136_);
lean_dec(v_as_6135_);
return v_res_6142_;
}
}
lean_object* runtime_initialize_Lean(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_ModeledInductive(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_ModeledInductive(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_LeanExport_Basic_0__LeanExport_exportMetadata = _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata();
lean_mark_persistent(l___private_LeanExport_Basic_0__LeanExport_exportMetadata);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean(uint8_t builtin);
lean_object* initialize_Lean_Meta_ModeledInductive(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanExport_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_ModeledInductive(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_LeanExport_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_LeanExport_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_LeanExport_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
