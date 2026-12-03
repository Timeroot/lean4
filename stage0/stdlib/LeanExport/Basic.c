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
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
extern lean_object* l_Lean_instInhabitedConstantInfo_default;
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object*);
uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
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
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ctor"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lift"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ind"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value)}};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___boxed(lean_object*);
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
static lean_once_cell_t l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanExport.dumpConstant"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 132, .m_capacity = 132, .m_length = 131, .m_data = "assertion violation: ((!recVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.2105.0 ).exportUnsafe)\n        "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__1_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__2;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "expected a `constantinfo.recinfo`."};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__3_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__6_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__7_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 135, .m_capacity = 135, .m_length = 134, .m_data = "assertion violation: ((!ctorVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1864.0 ).exportUnsafe)\n          "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Expected a `ConstantInfo.ctorInfo`."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value;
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
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "levelParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numIndices"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ctors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numNested"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "isRec"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "isReflexive"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isUnsafe"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "notStructure"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "induct"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cidx"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numFields"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "nfields"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rhs"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numMotives"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numMinors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rules"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(size_t, size_t, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object l_LeanExport_dumpConstant___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_LeanExport_dumpConstant___closed__8 = (const lean_object*)&l_LeanExport_dumpConstant___closed__8_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__8_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_LeanExport_dumpConstant___closed__9 = (const lean_object*)&l_LeanExport_dumpConstant___closed__9_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_LeanExport_dumpConstant___closed__10 = (const lean_object*)&l_LeanExport_dumpConstant___closed__10_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__15_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__6_value),LEAN_SCALAR_PTR_LITERAL(150, 213, 121, 152, 109, 27, 137, 60)}};
static const lean_object* l_LeanExport_dumpConstant___closed__15 = (const lean_object*)&l_LeanExport_dumpConstant___closed__15_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_LeanExport_dumpConstant___closed__16 = (const lean_object*)&l_LeanExport_dumpConstant___closed__16_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__14_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(91, 125, 38, 34, 222, 200, 201, 80)}};
static const lean_object* l_LeanExport_dumpConstant___closed__14 = (const lean_object*)&l_LeanExport_dumpConstant___closed__14_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__14_value),((lean_object*)&l_LeanExport_dumpConstant___closed__16_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__17 = (const lean_object*)&l_LeanExport_dumpConstant___closed__17_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_LeanExport_dumpConstant___closed__12 = (const lean_object*)&l_LeanExport_dumpConstant___closed__12_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__13_value_aux_0),((lean_object*)&l_LeanExport_dumpConstant___closed__12_value),LEAN_SCALAR_PTR_LITERAL(255, 113, 137, 82, 82, 132, 58, 248)}};
static const lean_object* l_LeanExport_dumpConstant___closed__13 = (const lean_object*)&l_LeanExport_dumpConstant___closed__13_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__13_value),((lean_object*)&l_LeanExport_dumpConstant___closed__17_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__18 = (const lean_object*)&l_LeanExport_dumpConstant___closed__18_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_object* l_LeanExport_dumpConstant___closed__11 = (const lean_object*)&l_LeanExport_dumpConstant___closed__11_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__11_value),((lean_object*)&l_LeanExport_dumpConstant___closed__18_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__19 = (const lean_object*)&l_LeanExport_dumpConstant___closed__19_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Constant "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " not found in environment."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "quot"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_LeanExport_dumpConstant___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_dumpConstant___closed__20 = (const lean_object*)&l_LeanExport_dumpConstant___closed__20_value;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__21;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__22;
static const lean_closure_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 367, .m_capacity = 367, .m_length = 366, .m_data = "assertion violation: ctorVals.size == 0\n\n    /- We dump the constructor dependencies (which will not include the inductives in this block since we've\n    added the names to `visitedConstants`) before actually outputting anything in this inductive block to\n    ensure e.g. the `LT` in `Fin.mk` is dumped before this inductive block appears in the export file. -/\n    "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 127, .m_capacity = 127, .m_length = 126, .m_data = "assertion violation: ((!val.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1788.0 ).exportUnsafe)\n      "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__21(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value)}};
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
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(uint8_t v_x_54_){
_start:
{
switch(v_x_54_)
{
case 0:
{
lean_object* v___x_55_; 
v___x_55_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__1));
return v___x_55_;
}
case 1:
{
lean_object* v___x_56_; 
v___x_56_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__3));
return v___x_56_;
}
case 2:
{
lean_object* v___x_57_; 
v___x_57_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__5));
return v___x_57_;
}
default: 
{
lean_object* v___x_58_; 
v___x_58_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__7));
return v___x_58_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___boxed(lean_object* v_x_59_){
_start:
{
uint8_t v_x_64__boxed_60_; lean_object* v_res_61_; 
v_x_64__boxed_60_ = lean_unbox(v_x_59_);
v_res_61_ = l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(v_x_64__boxed_60_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(uint8_t v_x_71_){
_start:
{
switch(v_x_71_)
{
case 0:
{
lean_object* v___x_72_; 
v___x_72_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__1));
return v___x_72_;
}
case 1:
{
lean_object* v___x_73_; 
v___x_73_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__3));
return v___x_73_;
}
default: 
{
lean_object* v___x_74_; 
v___x_74_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___closed__5));
return v___x_74_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson___boxed(lean_object* v_x_75_){
_start:
{
uint8_t v_x_49__boxed_76_; lean_object* v_res_77_; 
v_x_49__boxed_76_ = lean_unbox(v_x_75_);
v_res_77_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(v_x_49__boxed_76_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object* v_a_78_, lean_object* v_a_79_){
_start:
{
if (lean_obj_tag(v_a_78_) == 0)
{
lean_object* v___x_80_; 
v___x_80_ = l_List_reverse___redArg(v_a_79_);
return v___x_80_;
}
else
{
lean_object* v_head_81_; lean_object* v_tail_82_; lean_object* v___x_84_; uint8_t v_isShared_85_; uint8_t v_isSharedCheck_106_; 
v_head_81_ = lean_ctor_get(v_a_78_, 0);
v_tail_82_ = lean_ctor_get(v_a_78_, 1);
v_isSharedCheck_106_ = !lean_is_exclusive(v_a_78_);
if (v_isSharedCheck_106_ == 0)
{
v___x_84_ = v_a_78_;
v_isShared_85_ = v_isSharedCheck_106_;
goto v_resetjp_83_;
}
else
{
lean_inc(v_tail_82_);
lean_inc(v_head_81_);
lean_dec(v_a_78_);
v___x_84_ = lean_box(0);
v_isShared_85_ = v_isSharedCheck_106_;
goto v_resetjp_83_;
}
v_resetjp_83_:
{
lean_object* v_fst_86_; lean_object* v_snd_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_105_; 
v_fst_86_ = lean_ctor_get(v_head_81_, 0);
v_snd_87_ = lean_ctor_get(v_head_81_, 1);
v_isSharedCheck_105_ = !lean_is_exclusive(v_head_81_);
if (v_isSharedCheck_105_ == 0)
{
v___x_89_ = v_head_81_;
v_isShared_90_ = v_isSharedCheck_105_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_snd_87_);
lean_inc(v_fst_86_);
lean_dec(v_head_81_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_105_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_99_; 
v___x_91_ = 1;
v___x_92_ = l_Lean_Name_toString(v_fst_86_, v___x_91_);
v___x_93_ = lean_unsigned_to_nat(0u);
v___x_94_ = l_Lean_instReprDataValue_repr(v_snd_87_, v___x_93_);
v___x_95_ = l_Std_Format_defWidth;
v___x_96_ = l_Std_Format_pretty(v___x_94_, v___x_95_, v___x_93_, v___x_93_);
v___x_97_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
if (v_isShared_90_ == 0)
{
lean_ctor_set(v___x_89_, 1, v___x_97_);
lean_ctor_set(v___x_89_, 0, v___x_92_);
v___x_99_ = v___x_89_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v___x_92_);
lean_ctor_set(v_reuseFailAlloc_104_, 1, v___x_97_);
v___x_99_ = v_reuseFailAlloc_104_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
lean_object* v___x_101_; 
if (v_isShared_85_ == 0)
{
lean_ctor_set(v___x_84_, 1, v_a_79_);
lean_ctor_set(v___x_84_, 0, v___x_99_);
v___x_101_ = v___x_84_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_103_; 
v_reuseFailAlloc_103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_103_, 0, v___x_99_);
lean_ctor_set(v_reuseFailAlloc_103_, 1, v_a_79_);
v___x_101_ = v_reuseFailAlloc_103_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
v_a_78_ = v_tail_82_;
v_a_79_ = v___x_101_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object* v_kvs_107_){
_start:
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_108_ = lean_box(0);
v___x_109_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(v_kvs_107_, v___x_108_);
v___x_110_ = l_Lean_Json_mkObj(v___x_109_);
lean_dec(v___x_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object* v_a_111_, lean_object* v_b_112_, lean_object* v_x_113_){
_start:
{
if (lean_obj_tag(v_x_113_) == 0)
{
lean_dec(v_b_112_);
lean_dec(v_a_111_);
return v_x_113_;
}
else
{
lean_object* v_key_114_; lean_object* v_value_115_; lean_object* v_tail_116_; lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_128_; 
v_key_114_ = lean_ctor_get(v_x_113_, 0);
v_value_115_ = lean_ctor_get(v_x_113_, 1);
v_tail_116_ = lean_ctor_get(v_x_113_, 2);
v_isSharedCheck_128_ = !lean_is_exclusive(v_x_113_);
if (v_isSharedCheck_128_ == 0)
{
v___x_118_ = v_x_113_;
v_isShared_119_ = v_isSharedCheck_128_;
goto v_resetjp_117_;
}
else
{
lean_inc(v_tail_116_);
lean_inc(v_value_115_);
lean_inc(v_key_114_);
lean_dec(v_x_113_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_128_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
uint8_t v___x_120_; 
v___x_120_ = lean_name_eq(v_key_114_, v_a_111_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_123_; 
v___x_121_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_111_, v_b_112_, v_tail_116_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 2, v___x_121_);
v___x_123_ = v___x_118_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v_key_114_);
lean_ctor_set(v_reuseFailAlloc_124_, 1, v_value_115_);
lean_ctor_set(v_reuseFailAlloc_124_, 2, v___x_121_);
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
lean_object* v___x_126_; 
lean_dec(v_value_115_);
lean_dec(v_key_114_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 1, v_b_112_);
lean_ctor_set(v___x_118_, 0, v_a_111_);
v___x_126_ = v___x_118_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v_a_111_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v_b_112_);
lean_ctor_set(v_reuseFailAlloc_127_, 2, v_tail_116_);
v___x_126_ = v_reuseFailAlloc_127_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
return v___x_126_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_129_, lean_object* v_x_130_){
_start:
{
if (lean_obj_tag(v_x_130_) == 0)
{
return v_x_129_;
}
else
{
lean_object* v_key_131_; lean_object* v_value_132_; lean_object* v_tail_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_159_; 
v_key_131_ = lean_ctor_get(v_x_130_, 0);
v_value_132_ = lean_ctor_get(v_x_130_, 1);
v_tail_133_ = lean_ctor_get(v_x_130_, 2);
v_isSharedCheck_159_ = !lean_is_exclusive(v_x_130_);
if (v_isSharedCheck_159_ == 0)
{
v___x_135_ = v_x_130_;
v_isShared_136_ = v_isSharedCheck_159_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_tail_133_);
lean_inc(v_value_132_);
lean_inc(v_key_131_);
lean_dec(v_x_130_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_159_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v___x_137_; uint64_t v___y_139_; 
v___x_137_ = lean_array_get_size(v_x_129_);
if (lean_obj_tag(v_key_131_) == 0)
{
uint64_t v___x_157_; 
v___x_157_ = 1723ULL;
v___y_139_ = v___x_157_;
goto v___jp_138_;
}
else
{
uint64_t v_hash_158_; 
v_hash_158_ = lean_ctor_get_uint64(v_key_131_, sizeof(void*)*2);
v___y_139_ = v_hash_158_;
goto v___jp_138_;
}
v___jp_138_:
{
uint64_t v___x_140_; uint64_t v___x_141_; uint64_t v_fold_142_; uint64_t v___x_143_; uint64_t v___x_144_; uint64_t v___x_145_; size_t v___x_146_; size_t v___x_147_; size_t v___x_148_; size_t v___x_149_; size_t v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_140_ = 32ULL;
v___x_141_ = lean_uint64_shift_right(v___y_139_, v___x_140_);
v_fold_142_ = lean_uint64_xor(v___y_139_, v___x_141_);
v___x_143_ = 16ULL;
v___x_144_ = lean_uint64_shift_right(v_fold_142_, v___x_143_);
v___x_145_ = lean_uint64_xor(v_fold_142_, v___x_144_);
v___x_146_ = lean_uint64_to_usize(v___x_145_);
v___x_147_ = lean_usize_of_nat(v___x_137_);
v___x_148_ = ((size_t)1ULL);
v___x_149_ = lean_usize_sub(v___x_147_, v___x_148_);
v___x_150_ = lean_usize_land(v___x_146_, v___x_149_);
v___x_151_ = lean_array_uget_borrowed(v_x_129_, v___x_150_);
lean_inc(v___x_151_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 2, v___x_151_);
v___x_153_ = v___x_135_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v_key_131_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v_value_132_);
lean_ctor_set(v_reuseFailAlloc_156_, 2, v___x_151_);
v___x_153_ = v_reuseFailAlloc_156_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; 
v___x_154_ = lean_array_uset(v_x_129_, v___x_150_, v___x_153_);
v_x_129_ = v___x_154_;
v_x_130_ = v_tail_133_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object* v_i_160_, lean_object* v_source_161_, lean_object* v_target_162_){
_start:
{
lean_object* v___x_163_; uint8_t v___x_164_; 
v___x_163_ = lean_array_get_size(v_source_161_);
v___x_164_ = lean_nat_dec_lt(v_i_160_, v___x_163_);
if (v___x_164_ == 0)
{
lean_dec_ref(v_source_161_);
lean_dec(v_i_160_);
return v_target_162_;
}
else
{
lean_object* v_es_165_; lean_object* v___x_166_; lean_object* v_source_167_; lean_object* v_target_168_; lean_object* v___x_169_; lean_object* v___x_170_; 
v_es_165_ = lean_array_fget(v_source_161_, v_i_160_);
v___x_166_ = lean_box(0);
v_source_167_ = lean_array_fset(v_source_161_, v_i_160_, v___x_166_);
v_target_168_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_target_162_, v_es_165_);
v___x_169_ = lean_unsigned_to_nat(1u);
v___x_170_ = lean_nat_add(v_i_160_, v___x_169_);
lean_dec(v_i_160_);
v_i_160_ = v___x_170_;
v_source_161_ = v_source_167_;
v_target_162_ = v_target_168_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object* v_data_172_){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v_nbuckets_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_173_ = lean_array_get_size(v_data_172_);
v___x_174_ = lean_unsigned_to_nat(2u);
v_nbuckets_175_ = lean_nat_mul(v___x_173_, v___x_174_);
v___x_176_ = lean_unsigned_to_nat(0u);
v___x_177_ = lean_box(0);
v___x_178_ = lean_mk_array(v_nbuckets_175_, v___x_177_);
v___x_179_ = lean_array_propagate_mark(v_data_172_, v___x_178_);
v___x_180_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v___x_176_, v_data_172_, v___x_179_);
return v___x_180_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object* v_a_181_, lean_object* v_x_182_){
_start:
{
if (lean_obj_tag(v_x_182_) == 0)
{
uint8_t v___x_183_; 
v___x_183_ = 0;
return v___x_183_;
}
else
{
lean_object* v_key_184_; lean_object* v_tail_185_; uint8_t v___x_186_; 
v_key_184_ = lean_ctor_get(v_x_182_, 0);
v_tail_185_ = lean_ctor_get(v_x_182_, 2);
v___x_186_ = lean_name_eq(v_key_184_, v_a_181_);
if (v___x_186_ == 0)
{
v_x_182_ = v_tail_185_;
goto _start;
}
else
{
return v___x_186_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object* v_a_188_, lean_object* v_x_189_){
_start:
{
uint8_t v_res_190_; lean_object* v_r_191_; 
v_res_190_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_188_, v_x_189_);
lean_dec(v_x_189_);
lean_dec(v_a_188_);
v_r_191_ = lean_box(v_res_190_);
return v_r_191_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object* v_m_192_, lean_object* v_a_193_, lean_object* v_b_194_){
_start:
{
lean_object* v_size_195_; lean_object* v_buckets_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_242_; 
v_size_195_ = lean_ctor_get(v_m_192_, 0);
v_buckets_196_ = lean_ctor_get(v_m_192_, 1);
v_isSharedCheck_242_ = !lean_is_exclusive(v_m_192_);
if (v_isSharedCheck_242_ == 0)
{
v___x_198_ = v_m_192_;
v_isShared_199_ = v_isSharedCheck_242_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_buckets_196_);
lean_inc(v_size_195_);
lean_dec(v_m_192_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_242_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___x_200_; uint64_t v___y_202_; 
v___x_200_ = lean_array_get_size(v_buckets_196_);
if (lean_obj_tag(v_a_193_) == 0)
{
uint64_t v___x_240_; 
v___x_240_ = 1723ULL;
v___y_202_ = v___x_240_;
goto v___jp_201_;
}
else
{
uint64_t v_hash_241_; 
v_hash_241_ = lean_ctor_get_uint64(v_a_193_, sizeof(void*)*2);
v___y_202_ = v_hash_241_;
goto v___jp_201_;
}
v___jp_201_:
{
uint64_t v___x_203_; uint64_t v___x_204_; uint64_t v_fold_205_; uint64_t v___x_206_; uint64_t v___x_207_; uint64_t v___x_208_; size_t v___x_209_; size_t v___x_210_; size_t v___x_211_; size_t v___x_212_; size_t v___x_213_; lean_object* v_bkt_214_; uint8_t v___x_215_; 
v___x_203_ = 32ULL;
v___x_204_ = lean_uint64_shift_right(v___y_202_, v___x_203_);
v_fold_205_ = lean_uint64_xor(v___y_202_, v___x_204_);
v___x_206_ = 16ULL;
v___x_207_ = lean_uint64_shift_right(v_fold_205_, v___x_206_);
v___x_208_ = lean_uint64_xor(v_fold_205_, v___x_207_);
v___x_209_ = lean_uint64_to_usize(v___x_208_);
v___x_210_ = lean_usize_of_nat(v___x_200_);
v___x_211_ = ((size_t)1ULL);
v___x_212_ = lean_usize_sub(v___x_210_, v___x_211_);
v___x_213_ = lean_usize_land(v___x_209_, v___x_212_);
v_bkt_214_ = lean_array_uget_borrowed(v_buckets_196_, v___x_213_);
v___x_215_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_193_, v_bkt_214_);
if (v___x_215_ == 0)
{
lean_object* v___x_216_; lean_object* v_size_x27_217_; lean_object* v___x_218_; lean_object* v_buckets_x27_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_216_ = lean_unsigned_to_nat(1u);
v_size_x27_217_ = lean_nat_add(v_size_195_, v___x_216_);
lean_dec(v_size_195_);
lean_inc(v_bkt_214_);
v___x_218_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_218_, 0, v_a_193_);
lean_ctor_set(v___x_218_, 1, v_b_194_);
lean_ctor_set(v___x_218_, 2, v_bkt_214_);
v_buckets_x27_219_ = lean_array_uset(v_buckets_196_, v___x_213_, v___x_218_);
v___x_220_ = lean_unsigned_to_nat(4u);
v___x_221_ = lean_nat_mul(v_size_x27_217_, v___x_220_);
v___x_222_ = lean_unsigned_to_nat(3u);
v___x_223_ = lean_nat_div(v___x_221_, v___x_222_);
lean_dec(v___x_221_);
v___x_224_ = lean_array_get_size(v_buckets_x27_219_);
v___x_225_ = lean_nat_dec_le(v___x_223_, v___x_224_);
lean_dec(v___x_223_);
if (v___x_225_ == 0)
{
lean_object* v_val_226_; lean_object* v___x_228_; 
v_val_226_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_buckets_x27_219_);
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 1, v_val_226_);
lean_ctor_set(v___x_198_, 0, v_size_x27_217_);
v___x_228_ = v___x_198_;
goto v_reusejp_227_;
}
else
{
lean_object* v_reuseFailAlloc_229_; 
v_reuseFailAlloc_229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_229_, 0, v_size_x27_217_);
lean_ctor_set(v_reuseFailAlloc_229_, 1, v_val_226_);
v___x_228_ = v_reuseFailAlloc_229_;
goto v_reusejp_227_;
}
v_reusejp_227_:
{
return v___x_228_;
}
}
else
{
lean_object* v___x_231_; 
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 1, v_buckets_x27_219_);
lean_ctor_set(v___x_198_, 0, v_size_x27_217_);
v___x_231_ = v___x_198_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v_size_x27_217_);
lean_ctor_set(v_reuseFailAlloc_232_, 1, v_buckets_x27_219_);
v___x_231_ = v_reuseFailAlloc_232_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
return v___x_231_;
}
}
}
else
{
lean_object* v___x_233_; lean_object* v_buckets_x27_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_238_; 
lean_inc(v_bkt_214_);
v___x_233_ = lean_box(0);
v_buckets_x27_234_ = lean_array_uset(v_buckets_196_, v___x_213_, v___x_233_);
v___x_235_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_193_, v_b_194_, v_bkt_214_);
v___x_236_ = lean_array_uset(v_buckets_x27_234_, v___x_213_, v___x_235_);
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 1, v___x_236_);
v___x_238_ = v___x_198_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_239_; 
v_reuseFailAlloc_239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_239_, 0, v_size_195_);
lean_ctor_set(v_reuseFailAlloc_239_, 1, v___x_236_);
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object* v_a_243_, lean_object* v_b_244_, lean_object* v_x_245_){
_start:
{
if (lean_obj_tag(v_x_245_) == 0)
{
lean_dec(v_b_244_);
lean_dec(v_a_243_);
return v_x_245_;
}
else
{
lean_object* v_key_246_; lean_object* v_value_247_; lean_object* v_tail_248_; lean_object* v___x_250_; uint8_t v_isShared_251_; uint8_t v_isSharedCheck_260_; 
v_key_246_ = lean_ctor_get(v_x_245_, 0);
v_value_247_ = lean_ctor_get(v_x_245_, 1);
v_tail_248_ = lean_ctor_get(v_x_245_, 2);
v_isSharedCheck_260_ = !lean_is_exclusive(v_x_245_);
if (v_isSharedCheck_260_ == 0)
{
v___x_250_ = v_x_245_;
v_isShared_251_ = v_isSharedCheck_260_;
goto v_resetjp_249_;
}
else
{
lean_inc(v_tail_248_);
lean_inc(v_value_247_);
lean_inc(v_key_246_);
lean_dec(v_x_245_);
v___x_250_ = lean_box(0);
v_isShared_251_ = v_isSharedCheck_260_;
goto v_resetjp_249_;
}
v_resetjp_249_:
{
uint8_t v___x_252_; 
v___x_252_ = lean_level_eq(v_key_246_, v_a_243_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_255_; 
v___x_253_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_243_, v_b_244_, v_tail_248_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 2, v___x_253_);
v___x_255_ = v___x_250_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_key_246_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v_value_247_);
lean_ctor_set(v_reuseFailAlloc_256_, 2, v___x_253_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
else
{
lean_object* v___x_258_; 
lean_dec(v_value_247_);
lean_dec(v_key_246_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 1, v_b_244_);
lean_ctor_set(v___x_250_, 0, v_a_243_);
v___x_258_ = v___x_250_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_a_243_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_b_244_);
lean_ctor_set(v_reuseFailAlloc_259_, 2, v_tail_248_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object* v_x_261_, lean_object* v_x_262_){
_start:
{
if (lean_obj_tag(v_x_262_) == 0)
{
return v_x_261_;
}
else
{
lean_object* v_key_263_; lean_object* v_value_264_; lean_object* v_tail_265_; lean_object* v___x_267_; uint8_t v_isShared_268_; uint8_t v_isSharedCheck_288_; 
v_key_263_ = lean_ctor_get(v_x_262_, 0);
v_value_264_ = lean_ctor_get(v_x_262_, 1);
v_tail_265_ = lean_ctor_get(v_x_262_, 2);
v_isSharedCheck_288_ = !lean_is_exclusive(v_x_262_);
if (v_isSharedCheck_288_ == 0)
{
v___x_267_ = v_x_262_;
v_isShared_268_ = v_isSharedCheck_288_;
goto v_resetjp_266_;
}
else
{
lean_inc(v_tail_265_);
lean_inc(v_value_264_);
lean_inc(v_key_263_);
lean_dec(v_x_262_);
v___x_267_ = lean_box(0);
v_isShared_268_ = v_isSharedCheck_288_;
goto v_resetjp_266_;
}
v_resetjp_266_:
{
lean_object* v___x_269_; uint64_t v___x_270_; uint64_t v___x_271_; uint64_t v___x_272_; uint64_t v_fold_273_; uint64_t v___x_274_; uint64_t v___x_275_; uint64_t v___x_276_; size_t v___x_277_; size_t v___x_278_; size_t v___x_279_; size_t v___x_280_; size_t v___x_281_; lean_object* v___x_282_; lean_object* v___x_284_; 
v___x_269_ = lean_array_get_size(v_x_261_);
v___x_270_ = l_Lean_Level_hash(v_key_263_);
v___x_271_ = 32ULL;
v___x_272_ = lean_uint64_shift_right(v___x_270_, v___x_271_);
v_fold_273_ = lean_uint64_xor(v___x_270_, v___x_272_);
v___x_274_ = 16ULL;
v___x_275_ = lean_uint64_shift_right(v_fold_273_, v___x_274_);
v___x_276_ = lean_uint64_xor(v_fold_273_, v___x_275_);
v___x_277_ = lean_uint64_to_usize(v___x_276_);
v___x_278_ = lean_usize_of_nat(v___x_269_);
v___x_279_ = ((size_t)1ULL);
v___x_280_ = lean_usize_sub(v___x_278_, v___x_279_);
v___x_281_ = lean_usize_land(v___x_277_, v___x_280_);
v___x_282_ = lean_array_uget_borrowed(v_x_261_, v___x_281_);
lean_inc(v___x_282_);
if (v_isShared_268_ == 0)
{
lean_ctor_set(v___x_267_, 2, v___x_282_);
v___x_284_ = v___x_267_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v_key_263_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v_value_264_);
lean_ctor_set(v_reuseFailAlloc_287_, 2, v___x_282_);
v___x_284_ = v_reuseFailAlloc_287_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
lean_object* v___x_285_; 
v___x_285_ = lean_array_uset(v_x_261_, v___x_281_, v___x_284_);
v_x_261_ = v___x_285_;
v_x_262_ = v_tail_265_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object* v_i_289_, lean_object* v_source_290_, lean_object* v_target_291_){
_start:
{
lean_object* v___x_292_; uint8_t v___x_293_; 
v___x_292_ = lean_array_get_size(v_source_290_);
v___x_293_ = lean_nat_dec_lt(v_i_289_, v___x_292_);
if (v___x_293_ == 0)
{
lean_dec_ref(v_source_290_);
lean_dec(v_i_289_);
return v_target_291_;
}
else
{
lean_object* v_es_294_; lean_object* v___x_295_; lean_object* v_source_296_; lean_object* v_target_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v_es_294_ = lean_array_fget(v_source_290_, v_i_289_);
v___x_295_ = lean_box(0);
v_source_296_ = lean_array_fset(v_source_290_, v_i_289_, v___x_295_);
v_target_297_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_target_291_, v_es_294_);
v___x_298_ = lean_unsigned_to_nat(1u);
v___x_299_ = lean_nat_add(v_i_289_, v___x_298_);
lean_dec(v_i_289_);
v_i_289_ = v___x_299_;
v_source_290_ = v_source_296_;
v_target_291_ = v_target_297_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object* v_data_301_){
_start:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v_nbuckets_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_302_ = lean_array_get_size(v_data_301_);
v___x_303_ = lean_unsigned_to_nat(2u);
v_nbuckets_304_ = lean_nat_mul(v___x_302_, v___x_303_);
v___x_305_ = lean_unsigned_to_nat(0u);
v___x_306_ = lean_box(0);
v___x_307_ = lean_mk_array(v_nbuckets_304_, v___x_306_);
v___x_308_ = lean_array_propagate_mark(v_data_301_, v___x_307_);
v___x_309_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v___x_305_, v_data_301_, v___x_308_);
return v___x_309_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object* v_a_310_, lean_object* v_x_311_){
_start:
{
if (lean_obj_tag(v_x_311_) == 0)
{
uint8_t v___x_312_; 
v___x_312_ = 0;
return v___x_312_;
}
else
{
lean_object* v_key_313_; lean_object* v_tail_314_; uint8_t v___x_315_; 
v_key_313_ = lean_ctor_get(v_x_311_, 0);
v_tail_314_ = lean_ctor_get(v_x_311_, 2);
v___x_315_ = lean_level_eq(v_key_313_, v_a_310_);
if (v___x_315_ == 0)
{
v_x_311_ = v_tail_314_;
goto _start;
}
else
{
return v___x_315_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object* v_a_317_, lean_object* v_x_318_){
_start:
{
uint8_t v_res_319_; lean_object* v_r_320_; 
v_res_319_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_317_, v_x_318_);
lean_dec(v_x_318_);
lean_dec(v_a_317_);
v_r_320_ = lean_box(v_res_319_);
return v_r_320_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object* v_m_321_, lean_object* v_a_322_, lean_object* v_b_323_){
_start:
{
lean_object* v_size_324_; lean_object* v_buckets_325_; lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_368_; 
v_size_324_ = lean_ctor_get(v_m_321_, 0);
v_buckets_325_ = lean_ctor_get(v_m_321_, 1);
v_isSharedCheck_368_ = !lean_is_exclusive(v_m_321_);
if (v_isSharedCheck_368_ == 0)
{
v___x_327_ = v_m_321_;
v_isShared_328_ = v_isSharedCheck_368_;
goto v_resetjp_326_;
}
else
{
lean_inc(v_buckets_325_);
lean_inc(v_size_324_);
lean_dec(v_m_321_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_368_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
lean_object* v___x_329_; uint64_t v___x_330_; uint64_t v___x_331_; uint64_t v___x_332_; uint64_t v_fold_333_; uint64_t v___x_334_; uint64_t v___x_335_; uint64_t v___x_336_; size_t v___x_337_; size_t v___x_338_; size_t v___x_339_; size_t v___x_340_; size_t v___x_341_; lean_object* v_bkt_342_; uint8_t v___x_343_; 
v___x_329_ = lean_array_get_size(v_buckets_325_);
v___x_330_ = l_Lean_Level_hash(v_a_322_);
v___x_331_ = 32ULL;
v___x_332_ = lean_uint64_shift_right(v___x_330_, v___x_331_);
v_fold_333_ = lean_uint64_xor(v___x_330_, v___x_332_);
v___x_334_ = 16ULL;
v___x_335_ = lean_uint64_shift_right(v_fold_333_, v___x_334_);
v___x_336_ = lean_uint64_xor(v_fold_333_, v___x_335_);
v___x_337_ = lean_uint64_to_usize(v___x_336_);
v___x_338_ = lean_usize_of_nat(v___x_329_);
v___x_339_ = ((size_t)1ULL);
v___x_340_ = lean_usize_sub(v___x_338_, v___x_339_);
v___x_341_ = lean_usize_land(v___x_337_, v___x_340_);
v_bkt_342_ = lean_array_uget_borrowed(v_buckets_325_, v___x_341_);
v___x_343_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_322_, v_bkt_342_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; lean_object* v_size_x27_345_; lean_object* v___x_346_; lean_object* v_buckets_x27_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v___x_344_ = lean_unsigned_to_nat(1u);
v_size_x27_345_ = lean_nat_add(v_size_324_, v___x_344_);
lean_dec(v_size_324_);
lean_inc(v_bkt_342_);
v___x_346_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_346_, 0, v_a_322_);
lean_ctor_set(v___x_346_, 1, v_b_323_);
lean_ctor_set(v___x_346_, 2, v_bkt_342_);
v_buckets_x27_347_ = lean_array_uset(v_buckets_325_, v___x_341_, v___x_346_);
v___x_348_ = lean_unsigned_to_nat(4u);
v___x_349_ = lean_nat_mul(v_size_x27_345_, v___x_348_);
v___x_350_ = lean_unsigned_to_nat(3u);
v___x_351_ = lean_nat_div(v___x_349_, v___x_350_);
lean_dec(v___x_349_);
v___x_352_ = lean_array_get_size(v_buckets_x27_347_);
v___x_353_ = lean_nat_dec_le(v___x_351_, v___x_352_);
lean_dec(v___x_351_);
if (v___x_353_ == 0)
{
lean_object* v_val_354_; lean_object* v___x_356_; 
v_val_354_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_buckets_x27_347_);
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 1, v_val_354_);
lean_ctor_set(v___x_327_, 0, v_size_x27_345_);
v___x_356_ = v___x_327_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v_size_x27_345_);
lean_ctor_set(v_reuseFailAlloc_357_, 1, v_val_354_);
v___x_356_ = v_reuseFailAlloc_357_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
return v___x_356_;
}
}
else
{
lean_object* v___x_359_; 
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 1, v_buckets_x27_347_);
lean_ctor_set(v___x_327_, 0, v_size_x27_345_);
v___x_359_ = v___x_327_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_size_x27_345_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v_buckets_x27_347_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
}
else
{
lean_object* v___x_361_; lean_object* v_buckets_x27_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_366_; 
lean_inc(v_bkt_342_);
v___x_361_ = lean_box(0);
v_buckets_x27_362_ = lean_array_uset(v_buckets_325_, v___x_341_, v___x_361_);
v___x_363_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_322_, v_b_323_, v_bkt_342_);
v___x_364_ = lean_array_uset(v_buckets_x27_362_, v___x_341_, v___x_363_);
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 1, v___x_364_);
v___x_366_ = v___x_327_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v_size_324_);
lean_ctor_set(v_reuseFailAlloc_367_, 1, v___x_364_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
return v___x_366_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
v___x_369_ = lean_box(0);
v___x_370_ = lean_unsigned_to_nat(524288u);
v___x_371_ = lean_mk_array(v___x_370_, v___x_369_);
return v___x_371_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_372_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__0, &l_LeanExport_M_run___redArg___closed__0_once, _init_l_LeanExport_M_run___redArg___closed__0);
v___x_373_ = lean_unsigned_to_nat(0u);
v___x_374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_374_, 0, v___x_373_);
lean_ctor_set(v___x_374_, 1, v___x_372_);
return v___x_374_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_375_ = lean_unsigned_to_nat(0u);
v___x_376_ = lean_box(0);
v___x_377_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__1, &l_LeanExport_M_run___redArg___closed__1_once, _init_l_LeanExport_M_run___redArg___closed__1);
v___x_378_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v___x_377_, v___x_376_, v___x_375_);
return v___x_378_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__3(void){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_379_ = lean_box(0);
v___x_380_ = lean_unsigned_to_nat(2048u);
v___x_381_ = lean_mk_array(v___x_380_, v___x_379_);
return v___x_381_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__4(void){
_start:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_382_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__3, &l_LeanExport_M_run___redArg___closed__3_once, _init_l_LeanExport_M_run___redArg___closed__3);
v___x_383_ = lean_unsigned_to_nat(0u);
v___x_384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
lean_ctor_set(v___x_384_, 1, v___x_382_);
return v___x_384_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__5(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_385_ = lean_unsigned_to_nat(0u);
v___x_386_ = lean_box(0);
v___x_387_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__4, &l_LeanExport_M_run___redArg___closed__4_once, _init_l_LeanExport_M_run___redArg___closed__4);
v___x_388_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v___x_387_, v___x_386_, v___x_385_);
return v___x_388_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__6(void){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_389_ = lean_box(0);
v___x_390_ = lean_unsigned_to_nat(16777216u);
v___x_391_ = lean_mk_array(v___x_390_, v___x_389_);
return v___x_391_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__7(void){
_start:
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_392_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__6, &l_LeanExport_M_run___redArg___closed__6_once, _init_l_LeanExport_M_run___redArg___closed__6);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_394_, 0, v___x_393_);
lean_ctor_set(v___x_394_, 1, v___x_392_);
return v___x_394_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__8(void){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_395_ = lean_box(0);
v___x_396_ = lean_unsigned_to_nat(16u);
v___x_397_ = lean_mk_array(v___x_396_, v___x_395_);
return v___x_397_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__9(void){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_398_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__8, &l_LeanExport_M_run___redArg___closed__8_once, _init_l_LeanExport_M_run___redArg___closed__8);
v___x_399_ = lean_unsigned_to_nat(0u);
v___x_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
lean_ctor_set(v___x_400_, 1, v___x_398_);
return v___x_400_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__10(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_401_ = lean_box(0);
v___x_402_ = lean_unsigned_to_nat(262144u);
v___x_403_ = lean_mk_array(v___x_402_, v___x_401_);
return v___x_403_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__11(void){
_start:
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_404_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__10, &l_LeanExport_M_run___redArg___closed__10_once, _init_l_LeanExport_M_run___redArg___closed__10);
v___x_405_ = lean_unsigned_to_nat(0u);
v___x_406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
lean_ctor_set(v___x_406_, 1, v___x_404_);
return v___x_406_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__12(void){
_start:
{
lean_object* v___x_407_; uint8_t v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_407_ = lean_box(1);
v___x_408_ = 0;
v___x_409_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__11, &l_LeanExport_M_run___redArg___closed__11_once, _init_l_LeanExport_M_run___redArg___closed__11);
v___x_410_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__9, &l_LeanExport_M_run___redArg___closed__9_once, _init_l_LeanExport_M_run___redArg___closed__9);
v___x_411_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__7, &l_LeanExport_M_run___redArg___closed__7_once, _init_l_LeanExport_M_run___redArg___closed__7);
v___x_412_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__5, &l_LeanExport_M_run___redArg___closed__5_once, _init_l_LeanExport_M_run___redArg___closed__5);
v___x_413_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__2, &l_LeanExport_M_run___redArg___closed__2_once, _init_l_LeanExport_M_run___redArg___closed__2);
v___x_414_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_414_, 0, v___x_413_);
lean_ctor_set(v___x_414_, 1, v___x_412_);
lean_ctor_set(v___x_414_, 2, v___x_411_);
lean_ctor_set(v___x_414_, 3, v___x_410_);
lean_ctor_set(v___x_414_, 4, v___x_409_);
lean_ctor_set(v___x_414_, 5, v___x_407_);
lean_ctor_set_uint8(v___x_414_, sizeof(void*)*6, v___x_408_);
lean_ctor_set_uint8(v___x_414_, sizeof(void*)*6 + 1, v___x_408_);
lean_ctor_set_uint8(v___x_414_, sizeof(void*)*6 + 2, v___x_408_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object* v_env_415_, lean_object* v_act_416_){
_start:
{
lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_418_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__12, &l_LeanExport_M_run___redArg___closed__12_once, _init_l_LeanExport_M_run___redArg___closed__12);
v___x_419_ = lean_apply_3(v_act_416_, v_env_415_, v___x_418_, lean_box(0));
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v_a_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_428_; 
v_a_420_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_428_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_428_ == 0)
{
v___x_422_ = v___x_419_;
v_isShared_423_ = v_isSharedCheck_428_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_a_420_);
lean_dec(v___x_419_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_428_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
lean_object* v_fst_424_; lean_object* v___x_426_; 
v_fst_424_ = lean_ctor_get(v_a_420_, 0);
lean_inc(v_fst_424_);
lean_dec(v_a_420_);
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v_fst_424_);
v___x_426_ = v___x_422_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_427_; 
v_reuseFailAlloc_427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_427_, 0, v_fst_424_);
v___x_426_ = v_reuseFailAlloc_427_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
return v___x_426_;
}
}
}
else
{
lean_object* v_a_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_436_; 
v_a_429_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_436_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_436_ == 0)
{
v___x_431_ = v___x_419_;
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_a_429_);
lean_dec(v___x_419_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_436_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v___x_434_; 
if (v_isShared_432_ == 0)
{
v___x_434_ = v___x_431_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_435_; 
v_reuseFailAlloc_435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_435_, 0, v_a_429_);
v___x_434_ = v_reuseFailAlloc_435_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
return v___x_434_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object* v_env_437_, lean_object* v_act_438_, lean_object* v_a_439_){
_start:
{
lean_object* v_res_440_; 
v_res_440_ = l_LeanExport_M_run___redArg(v_env_437_, v_act_438_);
return v_res_440_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object* v_00_u03b1_441_, lean_object* v_env_442_, lean_object* v_act_443_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_LeanExport_M_run___redArg(v_env_442_, v_act_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object* v_00_u03b1_446_, lean_object* v_env_447_, lean_object* v_act_448_, lean_object* v_a_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_LeanExport_M_run(v_00_u03b1_446_, v_env_447_, v_act_448_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object* v_00_u03b2_451_, lean_object* v_m_452_, lean_object* v_a_453_, lean_object* v_b_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_m_452_, v_a_453_, v_b_454_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object* v_00_u03b2_456_, lean_object* v_m_457_, lean_object* v_a_458_, lean_object* v_b_459_){
_start:
{
lean_object* v___x_460_; 
v___x_460_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_m_457_, v_a_458_, v_b_459_);
return v___x_460_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object* v_00_u03b2_461_, lean_object* v_a_462_, lean_object* v_x_463_){
_start:
{
uint8_t v___x_464_; 
v___x_464_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_462_, v_x_463_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object* v_00_u03b2_465_, lean_object* v_a_466_, lean_object* v_x_467_){
_start:
{
uint8_t v_res_468_; lean_object* v_r_469_; 
v_res_468_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(v_00_u03b2_465_, v_a_466_, v_x_467_);
lean_dec(v_x_467_);
lean_dec(v_a_466_);
v_r_469_ = lean_box(v_res_468_);
return v_r_469_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object* v_00_u03b2_470_, lean_object* v_data_471_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_data_471_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object* v_00_u03b2_473_, lean_object* v_a_474_, lean_object* v_b_475_, lean_object* v_x_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_474_, v_b_475_, v_x_476_);
return v___x_477_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object* v_00_u03b2_478_, lean_object* v_a_479_, lean_object* v_x_480_){
_start:
{
uint8_t v___x_481_; 
v___x_481_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_479_, v_x_480_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object* v_00_u03b2_482_, lean_object* v_a_483_, lean_object* v_x_484_){
_start:
{
uint8_t v_res_485_; lean_object* v_r_486_; 
v_res_485_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(v_00_u03b2_482_, v_a_483_, v_x_484_);
lean_dec(v_x_484_);
lean_dec(v_a_483_);
v_r_486_ = lean_box(v_res_485_);
return v_r_486_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object* v_00_u03b2_487_, lean_object* v_data_488_){
_start:
{
lean_object* v___x_489_; 
v___x_489_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_data_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object* v_00_u03b2_490_, lean_object* v_a_491_, lean_object* v_b_492_, lean_object* v_x_493_){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_491_, v_b_492_, v_x_493_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_495_, lean_object* v_i_496_, lean_object* v_source_497_, lean_object* v_target_498_){
_start:
{
lean_object* v___x_499_; 
v___x_499_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v_i_496_, v_source_497_, v_target_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object* v_00_u03b2_500_, lean_object* v_i_501_, lean_object* v_source_502_, lean_object* v_target_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v_i_501_, v_source_502_, v_target_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_505_, lean_object* v_x_506_, lean_object* v_x_507_){
_start:
{
lean_object* v___x_508_; 
v___x_508_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_x_506_, v_x_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_509_, lean_object* v_x_510_, lean_object* v_x_511_){
_start:
{
lean_object* v___x_512_; 
v___x_512_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_x_510_, v_x_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(lean_object* v_val_513_, lean_object* v_x_514_){
_start:
{
if (lean_obj_tag(v_x_514_) == 0)
{
lean_object* v_toConstantVal_515_; lean_object* v_name_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; 
v_toConstantVal_515_ = lean_ctor_get(v_val_513_, 0);
lean_inc_ref(v_toConstantVal_515_);
lean_dec_ref(v_val_513_);
v_name_516_ = lean_ctor_get(v_toConstantVal_515_, 0);
lean_inc(v_name_516_);
lean_dec_ref(v_toConstantVal_515_);
v___x_517_ = l_Lean_NameSet_empty;
v___x_518_ = l_Lean_NameSet_insert(v___x_517_, v_name_516_);
v___x_519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_519_, 0, v___x_518_);
return v___x_519_;
}
else
{
lean_object* v_toConstantVal_520_; lean_object* v_val_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_530_; 
v_toConstantVal_520_ = lean_ctor_get(v_val_513_, 0);
lean_inc_ref(v_toConstantVal_520_);
lean_dec_ref(v_val_513_);
v_val_521_ = lean_ctor_get(v_x_514_, 0);
v_isSharedCheck_530_ = !lean_is_exclusive(v_x_514_);
if (v_isSharedCheck_530_ == 0)
{
v___x_523_ = v_x_514_;
v_isShared_524_ = v_isSharedCheck_530_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_val_521_);
lean_dec(v_x_514_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_530_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v_name_525_; lean_object* v___x_526_; lean_object* v___x_528_; 
v_name_525_ = lean_ctor_get(v_toConstantVal_520_, 0);
lean_inc(v_name_525_);
lean_dec_ref(v_toConstantVal_520_);
v___x_526_ = l_Lean_NameSet_insert(v_val_521_, v_name_525_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 0, v___x_526_);
v___x_528_ = v___x_523_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v___x_526_);
v___x_528_ = v_reuseFailAlloc_529_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
return v___x_528_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(lean_object* v_val_531_, lean_object* v_k_532_, lean_object* v_t_533_){
_start:
{
if (lean_obj_tag(v_t_533_) == 0)
{
lean_object* v_size_534_; lean_object* v_k_535_; lean_object* v_v_536_; lean_object* v_l_537_; lean_object* v_r_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_553_; 
v_size_534_ = lean_ctor_get(v_t_533_, 0);
v_k_535_ = lean_ctor_get(v_t_533_, 1);
v_v_536_ = lean_ctor_get(v_t_533_, 2);
v_l_537_ = lean_ctor_get(v_t_533_, 3);
v_r_538_ = lean_ctor_get(v_t_533_, 4);
v_isSharedCheck_553_ = !lean_is_exclusive(v_t_533_);
if (v_isSharedCheck_553_ == 0)
{
v___x_540_ = v_t_533_;
v_isShared_541_ = v_isSharedCheck_553_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_r_538_);
lean_inc(v_l_537_);
lean_inc(v_v_536_);
lean_inc(v_k_535_);
lean_inc(v_size_534_);
lean_dec(v_t_533_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_553_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
uint8_t v___x_542_; 
v___x_542_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_532_, v_k_535_);
switch(v___x_542_)
{
case 0:
{
lean_object* v_impl_543_; lean_object* v___x_544_; 
lean_del_object(v___x_540_);
lean_dec(v_size_534_);
v_impl_543_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_531_, v_k_532_, v_l_537_);
v___x_544_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_535_, v_v_536_, v_impl_543_, v_r_538_);
return v___x_544_;
}
case 1:
{
lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v_val_547_; lean_object* v___x_549_; 
lean_dec(v_k_535_);
v___x_545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_545_, 0, v_v_536_);
v___x_546_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_531_, v___x_545_);
v_val_547_ = lean_ctor_get(v___x_546_, 0);
lean_inc(v_val_547_);
lean_dec(v___x_546_);
if (v_isShared_541_ == 0)
{
lean_ctor_set(v___x_540_, 2, v_val_547_);
lean_ctor_set(v___x_540_, 1, v_k_532_);
v___x_549_ = v___x_540_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_size_534_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_k_532_);
lean_ctor_set(v_reuseFailAlloc_550_, 2, v_val_547_);
lean_ctor_set(v_reuseFailAlloc_550_, 3, v_l_537_);
lean_ctor_set(v_reuseFailAlloc_550_, 4, v_r_538_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
return v___x_549_;
}
}
default: 
{
lean_object* v_impl_551_; lean_object* v___x_552_; 
lean_del_object(v___x_540_);
lean_dec(v_size_534_);
v_impl_551_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_531_, v_k_532_, v_r_538_);
v___x_552_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_535_, v_v_536_, v_l_537_, v_impl_551_);
return v___x_552_;
}
}
}
}
else
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v_val_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_554_ = lean_box(0);
v___x_555_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_531_, v___x_554_);
v_val_556_ = lean_ctor_get(v___x_555_, 0);
lean_inc(v_val_556_);
lean_dec(v___x_555_);
v___x_557_ = lean_unsigned_to_nat(1u);
v___x_558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_558_, 0, v___x_557_);
lean_ctor_set(v___x_558_, 1, v_k_532_);
lean_ctor_set(v___x_558_, 2, v_val_556_);
lean_ctor_set(v___x_558_, 3, v_t_533_);
lean_ctor_set(v___x_558_, 4, v_t_533_);
return v___x_558_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object* v_val_559_, lean_object* v_as_x27_560_, lean_object* v_b_561_, lean_object* v___y_562_){
_start:
{
if (lean_obj_tag(v_as_x27_560_) == 0)
{
lean_object* v___x_564_; lean_object* v___x_565_; 
lean_dec_ref(v_val_559_);
v___x_564_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_564_, 0, v_b_561_);
lean_ctor_set(v___x_564_, 1, v___y_562_);
v___x_565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_565_, 0, v___x_564_);
return v___x_565_;
}
else
{
lean_object* v_head_566_; lean_object* v_tail_567_; lean_object* v___x_568_; 
v_head_566_ = lean_ctor_get(v_as_x27_560_, 0);
v_tail_567_ = lean_ctor_get(v_as_x27_560_, 1);
lean_inc(v_head_566_);
lean_inc_ref(v_val_559_);
v___x_568_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_559_, v_head_566_, v_b_561_);
v_as_x27_560_ = v_tail_567_;
v_b_561_ = v___x_568_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object* v_val_570_, lean_object* v_as_x27_571_, lean_object* v_b_572_, lean_object* v___y_573_, lean_object* v___y_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_570_, v_as_x27_571_, v_b_572_, v___y_573_);
lean_dec(v_as_x27_571_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object* v_n_576_, lean_object* v_v_577_, lean_object* v___y_578_, lean_object* v___y_579_, lean_object* v___y_580_){
_start:
{
lean_object* v_a_583_; lean_object* v_snd_584_; 
if (lean_obj_tag(v_v_577_) == 7)
{
lean_object* v_val_590_; lean_object* v_all_591_; lean_object* v___x_592_; lean_object* v_a_593_; lean_object* v_fst_594_; lean_object* v_snd_595_; 
v_val_590_ = lean_ctor_get(v_v_577_, 0);
lean_inc_ref(v_val_590_);
lean_dec_ref_known(v_v_577_, 1);
v_all_591_ = lean_ctor_get(v_val_590_, 1);
lean_inc(v_all_591_);
v___x_592_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_590_, v_all_591_, v___y_578_, v___y_580_);
lean_dec(v_all_591_);
v_a_593_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_a_593_);
lean_dec_ref(v___x_592_);
v_fst_594_ = lean_ctor_get(v_a_593_, 0);
lean_inc(v_fst_594_);
v_snd_595_ = lean_ctor_get(v_a_593_, 1);
lean_inc(v_snd_595_);
lean_dec(v_a_593_);
v_a_583_ = v_fst_594_;
v_snd_584_ = v_snd_595_;
goto v___jp_582_;
}
else
{
lean_dec_ref(v_v_577_);
v_a_583_ = v___y_578_;
v_snd_584_ = v___y_580_;
goto v___jp_582_;
}
v___jp_582_:
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_585_ = lean_box(0);
v___x_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_586_, 0, v___x_585_);
lean_ctor_set(v___x_586_, 1, v_a_583_);
v___x_587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_587_, 0, v___x_586_);
v___x_588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_588_, 0, v___x_587_);
lean_ctor_set(v___x_588_, 1, v_snd_584_);
v___x_589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
return v___x_589_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object* v_n_596_, lean_object* v_v_597_, lean_object* v___y_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_){
_start:
{
lean_object* v_res_602_; 
v_res_602_ = l_LeanExport_initState___lam__0(v_n_596_, v_v_597_, v___y_598_, v___y_599_, v___y_600_);
lean_dec_ref(v___y_599_);
lean_dec(v_n_596_);
return v_res_602_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object* v_x_604_){
_start:
{
if (lean_obj_tag(v_x_604_) == 0)
{
uint8_t v___x_605_; 
v___x_605_ = 0;
return v___x_605_;
}
else
{
lean_object* v_head_606_; lean_object* v_tail_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v_head_606_ = lean_ctor_get(v_x_604_, 0);
v_tail_607_ = lean_ctor_get(v_x_604_, 1);
v___x_608_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__2___closed__0));
v___x_609_ = lean_string_dec_eq(v_head_606_, v___x_608_);
if (v___x_609_ == 0)
{
v_x_604_ = v_tail_607_;
goto _start;
}
else
{
return v___x_609_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object* v_x_611_){
_start:
{
uint8_t v_res_612_; lean_object* v_r_613_; 
v_res_612_ = l_List_any___at___00LeanExport_initState_spec__2(v_x_611_);
lean_dec(v_x_611_);
v_r_613_ = lean_box(v_res_612_);
return v_r_613_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object* v_x_615_){
_start:
{
if (lean_obj_tag(v_x_615_) == 0)
{
uint8_t v___x_616_; 
v___x_616_ = 0;
return v___x_616_;
}
else
{
lean_object* v_head_617_; lean_object* v_tail_618_; lean_object* v___x_619_; uint8_t v___x_620_; 
v_head_617_ = lean_ctor_get(v_x_615_, 0);
v_tail_618_ = lean_ctor_get(v_x_615_, 1);
v___x_619_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__0___closed__0));
v___x_620_ = lean_string_dec_eq(v_head_617_, v___x_619_);
if (v___x_620_ == 0)
{
v_x_615_ = v_tail_618_;
goto _start;
}
else
{
return v___x_620_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object* v_x_622_){
_start:
{
uint8_t v_res_623_; lean_object* v_r_624_; 
v_res_623_ = l_List_any___at___00LeanExport_initState_spec__0(v_x_622_);
lean_dec(v_x_622_);
v_r_624_ = lean_box(v_res_623_);
return v_r_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(lean_object* v_t_625_, lean_object* v_f_626_, lean_object* v_init_627_, lean_object* v___y_628_, lean_object* v___y_629_, lean_object* v___y_630_){
_start:
{
switch(lean_obj_tag(v_t_625_))
{
case 0:
{
lean_object* v_key_632_; lean_object* v_val_633_; lean_object* v___x_634_; 
v_key_632_ = lean_ctor_get(v_t_625_, 0);
lean_inc(v_key_632_);
v_val_633_ = lean_ctor_get(v_t_625_, 1);
lean_inc(v_val_633_);
lean_dec_ref_known(v_t_625_, 2);
lean_inc_ref(v___y_629_);
v___x_634_ = lean_apply_7(v_f_626_, v_init_627_, v_key_632_, v_val_633_, v___y_628_, v___y_629_, v___y_630_, lean_box(0));
return v___x_634_;
}
case 1:
{
lean_object* v_children_635_; lean_object* v___x_637_; uint8_t v_isShared_638_; uint8_t v_isSharedCheck_651_; 
v_children_635_ = lean_ctor_get(v_t_625_, 1);
v_isSharedCheck_651_ = !lean_is_exclusive(v_t_625_);
if (v_isSharedCheck_651_ == 0)
{
lean_object* v_unused_652_; 
v_unused_652_ = lean_ctor_get(v_t_625_, 0);
lean_dec(v_unused_652_);
v___x_637_ = v_t_625_;
v_isShared_638_ = v_isSharedCheck_651_;
goto v_resetjp_636_;
}
else
{
lean_inc(v_children_635_);
lean_dec(v_t_625_);
v___x_637_ = lean_box(0);
v_isShared_638_ = v_isSharedCheck_651_;
goto v_resetjp_636_;
}
v_resetjp_636_:
{
lean_object* v___x_639_; lean_object* v___x_640_; uint8_t v___x_641_; 
v___x_639_ = lean_unsigned_to_nat(0u);
v___x_640_ = lean_array_get_size(v_children_635_);
v___x_641_ = lean_nat_dec_lt(v___x_639_, v___x_640_);
if (v___x_641_ == 0)
{
lean_object* v___x_643_; 
lean_dec_ref(v_children_635_);
lean_dec_ref(v_f_626_);
if (v_isShared_638_ == 0)
{
lean_ctor_set_tag(v___x_637_, 0);
lean_ctor_set(v___x_637_, 1, v___y_628_);
lean_ctor_set(v___x_637_, 0, v_init_627_);
v___x_643_ = v___x_637_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_647_; 
v_reuseFailAlloc_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_647_, 0, v_init_627_);
lean_ctor_set(v_reuseFailAlloc_647_, 1, v___y_628_);
v___x_643_ = v_reuseFailAlloc_647_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_644_, 0, v___x_643_);
v___x_645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_645_, 0, v___x_644_);
lean_ctor_set(v___x_645_, 1, v___y_630_);
v___x_646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
return v___x_646_;
}
}
else
{
size_t v___x_648_; size_t v___x_649_; lean_object* v___x_650_; 
lean_del_object(v___x_637_);
v___x_648_ = ((size_t)0ULL);
v___x_649_ = lean_usize_of_nat(v___x_640_);
v___x_650_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_626_, v_children_635_, v___x_648_, v___x_649_, v_init_627_, v___y_628_, v___y_629_, v___y_630_);
lean_dec_ref(v_children_635_);
return v___x_650_;
}
}
}
default: 
{
lean_object* v_key_653_; lean_object* v_val_654_; lean_object* v_children_655_; lean_object* v___x_656_; 
v_key_653_ = lean_ctor_get(v_t_625_, 0);
lean_inc(v_key_653_);
v_val_654_ = lean_ctor_get(v_t_625_, 1);
lean_inc(v_val_654_);
v_children_655_ = lean_ctor_get(v_t_625_, 2);
lean_inc_ref(v_children_655_);
lean_dec_ref_known(v_t_625_, 3);
lean_inc_ref(v_f_626_);
lean_inc_ref(v___y_629_);
v___x_656_ = lean_apply_7(v_f_626_, v_init_627_, v_key_653_, v_val_654_, v___y_628_, v___y_629_, v___y_630_, lean_box(0));
if (lean_obj_tag(v___x_656_) == 0)
{
lean_object* v_a_657_; lean_object* v_fst_658_; 
v_a_657_ = lean_ctor_get(v___x_656_, 0);
lean_inc(v_a_657_);
v_fst_658_ = lean_ctor_get(v_a_657_, 0);
if (lean_obj_tag(v_fst_658_) == 0)
{
lean_dec(v_a_657_);
lean_dec_ref(v_children_655_);
lean_dec_ref(v_f_626_);
return v___x_656_;
}
else
{
lean_object* v_a_659_; lean_object* v_snd_660_; lean_object* v_fst_661_; lean_object* v_snd_662_; lean_object* v___x_663_; lean_object* v___x_664_; uint8_t v___x_665_; 
v_a_659_ = lean_ctor_get(v_fst_658_, 0);
lean_inc(v_a_659_);
v_snd_660_ = lean_ctor_get(v_a_657_, 1);
lean_inc(v_snd_660_);
lean_dec(v_a_657_);
v_fst_661_ = lean_ctor_get(v_a_659_, 0);
lean_inc(v_fst_661_);
v_snd_662_ = lean_ctor_get(v_a_659_, 1);
lean_inc(v_snd_662_);
lean_dec(v_a_659_);
v___x_663_ = lean_unsigned_to_nat(0u);
v___x_664_ = lean_array_get_size(v_children_655_);
v___x_665_ = lean_nat_dec_lt(v___x_663_, v___x_664_);
if (v___x_665_ == 0)
{
lean_dec(v_snd_662_);
lean_dec(v_fst_661_);
lean_dec(v_snd_660_);
lean_dec_ref(v_children_655_);
lean_dec_ref(v_f_626_);
return v___x_656_;
}
else
{
size_t v___x_666_; size_t v___x_667_; lean_object* v___x_668_; 
lean_dec_ref_known(v___x_656_, 1);
v___x_666_ = ((size_t)0ULL);
v___x_667_ = lean_usize_of_nat(v___x_664_);
v___x_668_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_626_, v_children_655_, v___x_666_, v___x_667_, v_fst_661_, v_snd_662_, v___y_629_, v_snd_660_);
lean_dec_ref(v_children_655_);
return v___x_668_;
}
}
}
else
{
lean_dec_ref(v_children_655_);
lean_dec_ref(v_f_626_);
return v___x_656_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(lean_object* v_f_669_, lean_object* v_as_670_, size_t v_i_671_, size_t v_stop_672_, lean_object* v_b_673_, lean_object* v___y_674_, lean_object* v___y_675_, lean_object* v___y_676_){
_start:
{
uint8_t v___x_678_; 
v___x_678_ = lean_usize_dec_eq(v_i_671_, v_stop_672_);
if (v___x_678_ == 0)
{
lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_679_ = lean_array_uget_borrowed(v_as_670_, v_i_671_);
lean_inc_ref(v_f_669_);
lean_inc(v___x_679_);
v___x_680_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v___x_679_, v_f_669_, v_b_673_, v___y_674_, v___y_675_, v___y_676_);
if (lean_obj_tag(v___x_680_) == 0)
{
lean_object* v_a_681_; lean_object* v_fst_682_; 
v_a_681_ = lean_ctor_get(v___x_680_, 0);
v_fst_682_ = lean_ctor_get(v_a_681_, 0);
if (lean_obj_tag(v_fst_682_) == 0)
{
lean_dec_ref(v_f_669_);
return v___x_680_;
}
else
{
lean_object* v_a_683_; lean_object* v_snd_684_; lean_object* v_fst_685_; lean_object* v_snd_686_; size_t v___x_687_; size_t v___x_688_; 
lean_inc(v_a_681_);
lean_dec_ref_known(v___x_680_, 1);
v_a_683_ = lean_ctor_get(v_fst_682_, 0);
lean_inc(v_a_683_);
v_snd_684_ = lean_ctor_get(v_a_681_, 1);
lean_inc(v_snd_684_);
lean_dec(v_a_681_);
v_fst_685_ = lean_ctor_get(v_a_683_, 0);
lean_inc(v_fst_685_);
v_snd_686_ = lean_ctor_get(v_a_683_, 1);
lean_inc(v_snd_686_);
lean_dec(v_a_683_);
v___x_687_ = ((size_t)1ULL);
v___x_688_ = lean_usize_add(v_i_671_, v___x_687_);
v_i_671_ = v___x_688_;
v_b_673_ = v_fst_685_;
v___y_674_ = v_snd_686_;
v___y_676_ = v_snd_684_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_669_);
return v___x_680_;
}
}
else
{
lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
lean_dec_ref(v_f_669_);
v___x_690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_690_, 0, v_b_673_);
lean_ctor_set(v___x_690_, 1, v___y_674_);
v___x_691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_691_, 0, v___x_690_);
v___x_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_692_, 0, v___x_691_);
lean_ctor_set(v___x_692_, 1, v___y_676_);
v___x_693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_693_, 0, v___x_692_);
return v___x_693_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg___boxed(lean_object* v_f_694_, lean_object* v_as_695_, lean_object* v_i_696_, lean_object* v_stop_697_, lean_object* v_b_698_, lean_object* v___y_699_, lean_object* v___y_700_, lean_object* v___y_701_, lean_object* v___y_702_){
_start:
{
size_t v_i_boxed_703_; size_t v_stop_boxed_704_; lean_object* v_res_705_; 
v_i_boxed_703_ = lean_unbox_usize(v_i_696_);
lean_dec(v_i_696_);
v_stop_boxed_704_ = lean_unbox_usize(v_stop_697_);
lean_dec(v_stop_697_);
v_res_705_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_694_, v_as_695_, v_i_boxed_703_, v_stop_boxed_704_, v_b_698_, v___y_699_, v___y_700_, v___y_701_);
lean_dec_ref(v___y_700_);
lean_dec_ref(v_as_695_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg___boxed(lean_object* v_t_706_, lean_object* v_f_707_, lean_object* v_init_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_){
_start:
{
lean_object* v_res_713_; 
v_res_713_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_706_, v_f_707_, v_init_708_, v___y_709_, v___y_710_, v___y_711_);
lean_dec_ref(v___y_710_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(lean_object* v_t_714_, lean_object* v_f_715_, lean_object* v_init_716_, lean_object* v___y_717_, lean_object* v___y_718_, lean_object* v___y_719_){
_start:
{
switch(lean_obj_tag(v_t_714_))
{
case 0:
{
lean_object* v_tree_721_; lean_object* v___x_722_; 
v_tree_721_ = lean_ctor_get(v_t_714_, 1);
lean_inc_ref(v_tree_721_);
lean_dec_ref_known(v_t_714_, 2);
v___x_722_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_tree_721_, v_f_715_, v_init_716_, v___y_717_, v___y_718_, v___y_719_);
return v___x_722_;
}
case 1:
{
lean_object* v_key_723_; lean_object* v_entry_x3f_724_; lean_object* v_children_725_; lean_object* v_s_727_; lean_object* v___y_728_; lean_object* v___y_729_; lean_object* v___y_730_; 
v_key_723_ = lean_ctor_get(v_t_714_, 0);
lean_inc(v_key_723_);
v_entry_x3f_724_ = lean_ctor_get(v_t_714_, 1);
lean_inc(v_entry_x3f_724_);
v_children_725_ = lean_ctor_get(v_t_714_, 2);
lean_inc_ref(v_children_725_);
lean_dec_ref_known(v_t_714_, 3);
if (lean_obj_tag(v_entry_x3f_724_) == 1)
{
lean_object* v_val_741_; lean_object* v_fst_742_; lean_object* v___x_743_; 
v_val_741_ = lean_ctor_get(v_entry_x3f_724_, 0);
lean_inc(v_val_741_);
lean_dec_ref_known(v_entry_x3f_724_, 1);
v_fst_742_ = lean_ctor_get(v_val_741_, 0);
lean_inc(v_fst_742_);
lean_dec(v_val_741_);
lean_inc_ref(v_f_715_);
lean_inc_ref(v___y_718_);
v___x_743_ = lean_apply_7(v_f_715_, v_init_716_, v_key_723_, v_fst_742_, v___y_717_, v___y_718_, v___y_719_, lean_box(0));
if (lean_obj_tag(v___x_743_) == 0)
{
lean_object* v_a_744_; lean_object* v_fst_745_; 
v_a_744_ = lean_ctor_get(v___x_743_, 0);
lean_inc(v_a_744_);
v_fst_745_ = lean_ctor_get(v_a_744_, 0);
if (lean_obj_tag(v_fst_745_) == 0)
{
lean_dec(v_a_744_);
lean_dec_ref(v_children_725_);
lean_dec_ref(v_f_715_);
return v___x_743_;
}
else
{
lean_object* v_a_746_; lean_object* v_snd_747_; lean_object* v_fst_748_; lean_object* v_snd_749_; 
lean_dec_ref_known(v___x_743_, 1);
v_a_746_ = lean_ctor_get(v_fst_745_, 0);
lean_inc(v_a_746_);
v_snd_747_ = lean_ctor_get(v_a_744_, 1);
lean_inc(v_snd_747_);
lean_dec(v_a_744_);
v_fst_748_ = lean_ctor_get(v_a_746_, 0);
lean_inc(v_fst_748_);
v_snd_749_ = lean_ctor_get(v_a_746_, 1);
lean_inc(v_snd_749_);
lean_dec(v_a_746_);
v_s_727_ = v_fst_748_;
v___y_728_ = v_snd_749_;
v___y_729_ = v___y_718_;
v___y_730_ = v_snd_747_;
goto v___jp_726_;
}
}
else
{
lean_dec_ref(v_children_725_);
lean_dec_ref(v_f_715_);
return v___x_743_;
}
}
else
{
lean_dec(v_entry_x3f_724_);
lean_dec(v_key_723_);
v_s_727_ = v_init_716_;
v___y_728_ = v___y_717_;
v___y_729_ = v___y_718_;
v___y_730_ = v___y_719_;
goto v___jp_726_;
}
v___jp_726_:
{
lean_object* v___x_731_; lean_object* v___x_732_; uint8_t v___x_733_; 
v___x_731_ = lean_unsigned_to_nat(0u);
v___x_732_ = lean_array_get_size(v_children_725_);
v___x_733_ = lean_nat_dec_lt(v___x_731_, v___x_732_);
if (v___x_733_ == 0)
{
lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
lean_dec_ref(v_children_725_);
lean_dec_ref(v_f_715_);
v___x_734_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_734_, 0, v_s_727_);
lean_ctor_set(v___x_734_, 1, v___y_728_);
v___x_735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_735_, 0, v___x_734_);
v___x_736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_736_, 0, v___x_735_);
lean_ctor_set(v___x_736_, 1, v___y_730_);
v___x_737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_737_, 0, v___x_736_);
return v___x_737_;
}
else
{
size_t v___x_738_; size_t v___x_739_; lean_object* v___x_740_; 
v___x_738_ = ((size_t)0ULL);
v___x_739_ = lean_usize_of_nat(v___x_732_);
v___x_740_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_715_, v_children_725_, v___x_738_, v___x_739_, v_s_727_, v___y_728_, v___y_729_, v___y_730_);
lean_dec_ref(v_children_725_);
return v___x_740_;
}
}
}
default: 
{
lean_object* v_key_750_; lean_object* v_entry_x3f_751_; lean_object* v_children_752_; lean_object* v_s_754_; lean_object* v___y_755_; lean_object* v___y_756_; lean_object* v___y_757_; 
v_key_750_ = lean_ctor_get(v_t_714_, 0);
lean_inc(v_key_750_);
v_entry_x3f_751_ = lean_ctor_get(v_t_714_, 1);
lean_inc(v_entry_x3f_751_);
v_children_752_ = lean_ctor_get(v_t_714_, 2);
lean_inc_ref(v_children_752_);
lean_dec_ref_known(v_t_714_, 3);
if (lean_obj_tag(v_entry_x3f_751_) == 1)
{
lean_object* v_val_769_; lean_object* v_fst_770_; lean_object* v___x_771_; 
v_val_769_ = lean_ctor_get(v_entry_x3f_751_, 0);
lean_inc(v_val_769_);
lean_dec_ref_known(v_entry_x3f_751_, 1);
v_fst_770_ = lean_ctor_get(v_val_769_, 0);
lean_inc(v_fst_770_);
lean_dec(v_val_769_);
lean_inc_ref(v_f_715_);
lean_inc_ref(v___y_718_);
v___x_771_ = lean_apply_7(v_f_715_, v_init_716_, v_key_750_, v_fst_770_, v___y_717_, v___y_718_, v___y_719_, lean_box(0));
if (lean_obj_tag(v___x_771_) == 0)
{
lean_object* v_a_772_; lean_object* v_fst_773_; 
v_a_772_ = lean_ctor_get(v___x_771_, 0);
lean_inc(v_a_772_);
v_fst_773_ = lean_ctor_get(v_a_772_, 0);
if (lean_obj_tag(v_fst_773_) == 0)
{
lean_dec(v_a_772_);
lean_dec_ref(v_children_752_);
lean_dec_ref(v_f_715_);
return v___x_771_;
}
else
{
lean_object* v_a_774_; lean_object* v_snd_775_; lean_object* v_fst_776_; lean_object* v_snd_777_; 
lean_dec_ref_known(v___x_771_, 1);
v_a_774_ = lean_ctor_get(v_fst_773_, 0);
lean_inc(v_a_774_);
v_snd_775_ = lean_ctor_get(v_a_772_, 1);
lean_inc(v_snd_775_);
lean_dec(v_a_772_);
v_fst_776_ = lean_ctor_get(v_a_774_, 0);
lean_inc(v_fst_776_);
v_snd_777_ = lean_ctor_get(v_a_774_, 1);
lean_inc(v_snd_777_);
lean_dec(v_a_774_);
v_s_754_ = v_fst_776_;
v___y_755_ = v_snd_777_;
v___y_756_ = v___y_718_;
v___y_757_ = v_snd_775_;
goto v___jp_753_;
}
}
else
{
lean_dec_ref(v_children_752_);
lean_dec_ref(v_f_715_);
return v___x_771_;
}
}
else
{
lean_dec(v_entry_x3f_751_);
lean_dec(v_key_750_);
v_s_754_ = v_init_716_;
v___y_755_ = v___y_717_;
v___y_756_ = v___y_718_;
v___y_757_ = v___y_719_;
goto v___jp_753_;
}
v___jp_753_:
{
lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; uint8_t v___x_761_; 
v___x_758_ = lean_thunk_get_own(v_children_752_);
lean_dec_ref(v_children_752_);
v___x_759_ = lean_unsigned_to_nat(0u);
v___x_760_ = lean_array_get_size(v___x_758_);
v___x_761_ = lean_nat_dec_lt(v___x_759_, v___x_760_);
if (v___x_761_ == 0)
{
lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; 
lean_dec(v___x_758_);
lean_dec_ref(v_f_715_);
v___x_762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_762_, 0, v_s_754_);
lean_ctor_set(v___x_762_, 1, v___y_755_);
v___x_763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_763_, 0, v___x_762_);
v___x_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_764_, 0, v___x_763_);
lean_ctor_set(v___x_764_, 1, v___y_757_);
v___x_765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_765_, 0, v___x_764_);
return v___x_765_;
}
else
{
size_t v___x_766_; size_t v___x_767_; lean_object* v___x_768_; 
v___x_766_ = ((size_t)0ULL);
v___x_767_ = lean_usize_of_nat(v___x_760_);
v___x_768_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_715_, v___x_758_, v___x_766_, v___x_767_, v_s_754_, v___y_755_, v___y_756_, v___y_757_);
lean_dec(v___x_758_);
return v___x_768_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(lean_object* v_f_778_, lean_object* v_as_779_, size_t v_i_780_, size_t v_stop_781_, lean_object* v_b_782_, lean_object* v___y_783_, lean_object* v___y_784_, lean_object* v___y_785_){
_start:
{
uint8_t v___x_787_; 
v___x_787_ = lean_usize_dec_eq(v_i_780_, v_stop_781_);
if (v___x_787_ == 0)
{
lean_object* v___x_788_; lean_object* v___x_789_; 
v___x_788_ = lean_array_uget_borrowed(v_as_779_, v_i_780_);
lean_inc_ref(v_f_778_);
lean_inc(v___x_788_);
v___x_789_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v___x_788_, v_f_778_, v_b_782_, v___y_783_, v___y_784_, v___y_785_);
if (lean_obj_tag(v___x_789_) == 0)
{
lean_object* v_a_790_; lean_object* v_fst_791_; 
v_a_790_ = lean_ctor_get(v___x_789_, 0);
v_fst_791_ = lean_ctor_get(v_a_790_, 0);
if (lean_obj_tag(v_fst_791_) == 0)
{
lean_dec_ref(v_f_778_);
return v___x_789_;
}
else
{
lean_object* v_a_792_; lean_object* v_snd_793_; lean_object* v_fst_794_; lean_object* v_snd_795_; size_t v___x_796_; size_t v___x_797_; 
lean_inc(v_a_790_);
lean_dec_ref_known(v___x_789_, 1);
v_a_792_ = lean_ctor_get(v_fst_791_, 0);
lean_inc(v_a_792_);
v_snd_793_ = lean_ctor_get(v_a_790_, 1);
lean_inc(v_snd_793_);
lean_dec(v_a_790_);
v_fst_794_ = lean_ctor_get(v_a_792_, 0);
lean_inc(v_fst_794_);
v_snd_795_ = lean_ctor_get(v_a_792_, 1);
lean_inc(v_snd_795_);
lean_dec(v_a_792_);
v___x_796_ = ((size_t)1ULL);
v___x_797_ = lean_usize_add(v_i_780_, v___x_796_);
v_i_780_ = v___x_797_;
v_b_782_ = v_fst_794_;
v___y_783_ = v_snd_795_;
v___y_785_ = v_snd_793_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_778_);
return v___x_789_;
}
}
else
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; 
lean_dec_ref(v_f_778_);
v___x_799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_799_, 0, v_b_782_);
lean_ctor_set(v___x_799_, 1, v___y_783_);
v___x_800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_800_, 0, v___x_799_);
v___x_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_801_, 0, v___x_800_);
lean_ctor_set(v___x_801_, 1, v___y_785_);
v___x_802_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_802_, 0, v___x_801_);
return v___x_802_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg___boxed(lean_object* v_f_803_, lean_object* v_as_804_, lean_object* v_i_805_, lean_object* v_stop_806_, lean_object* v_b_807_, lean_object* v___y_808_, lean_object* v___y_809_, lean_object* v___y_810_, lean_object* v___y_811_){
_start:
{
size_t v_i_boxed_812_; size_t v_stop_boxed_813_; lean_object* v_res_814_; 
v_i_boxed_812_ = lean_unbox_usize(v_i_805_);
lean_dec(v_i_805_);
v_stop_boxed_813_ = lean_unbox_usize(v_stop_806_);
lean_dec(v_stop_806_);
v_res_814_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_803_, v_as_804_, v_i_boxed_812_, v_stop_boxed_813_, v_b_807_, v___y_808_, v___y_809_, v___y_810_);
lean_dec_ref(v___y_809_);
lean_dec_ref(v_as_804_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg___boxed(lean_object* v_t_815_, lean_object* v_f_816_, lean_object* v_init_817_, lean_object* v___y_818_, lean_object* v___y_819_, lean_object* v___y_820_, lean_object* v___y_821_){
_start:
{
lean_object* v_res_822_; 
v_res_822_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_815_, v_f_816_, v_init_817_, v___y_818_, v___y_819_, v___y_820_);
lean_dec_ref(v___y_819_);
return v_res_822_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(lean_object* v_t_823_, lean_object* v_f_824_, lean_object* v_init_825_, lean_object* v___y_826_, lean_object* v___y_827_, lean_object* v___y_828_){
_start:
{
lean_object* v_tree_830_; lean_object* v___x_831_; 
v_tree_830_ = lean_ctor_get(v_t_823_, 1);
lean_inc_ref(v_tree_830_);
lean_dec_ref(v_t_823_);
v___x_831_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_tree_830_, v_f_824_, v_init_825_, v___y_826_, v___y_827_, v___y_828_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg___boxed(lean_object* v_t_832_, lean_object* v_f_833_, lean_object* v_init_834_, lean_object* v___y_835_, lean_object* v___y_836_, lean_object* v___y_837_, lean_object* v___y_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_832_, v_f_833_, v_init_834_, v___y_835_, v___y_836_, v___y_837_);
lean_dec_ref(v___y_836_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object* v_f_840_, lean_object* v_x_841_, lean_object* v_n_842_, lean_object* v_v_843_, lean_object* v___y_844_, lean_object* v___y_845_, lean_object* v___y_846_){
_start:
{
lean_object* v___x_848_; 
lean_inc_ref(v___y_845_);
v___x_848_ = lean_apply_6(v_f_840_, v_n_842_, v_v_843_, v___y_844_, v___y_845_, v___y_846_, lean_box(0));
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object* v_f_849_, lean_object* v_x_850_, lean_object* v_n_851_, lean_object* v_v_852_, lean_object* v___y_853_, lean_object* v___y_854_, lean_object* v___y_855_, lean_object* v___y_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(v_f_849_, v_x_850_, v_n_851_, v_v_852_, v___y_853_, v___y_854_, v___y_855_);
lean_dec_ref(v___y_854_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object* v_t_858_, lean_object* v_f_859_, lean_object* v___y_860_, lean_object* v___y_861_, lean_object* v___y_862_){
_start:
{
lean_object* v___f_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v___f_864_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_864_, 0, v_f_859_);
v___x_865_ = lean_box(0);
v___x_866_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_858_, v___f_864_, v___x_865_, v___y_860_, v___y_861_, v___y_862_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object* v_t_867_, lean_object* v_f_868_, lean_object* v___y_869_, lean_object* v___y_870_, lean_object* v___y_871_, lean_object* v___y_872_){
_start:
{
lean_object* v_res_873_; 
v_res_873_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_867_, v_f_868_, v___y_869_, v___y_870_, v___y_871_);
lean_dec_ref(v___y_870_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(lean_object* v_f_874_, lean_object* v_keys_875_, lean_object* v_vals_876_, lean_object* v_i_877_, lean_object* v_acc_878_, lean_object* v___y_879_, lean_object* v___y_880_, lean_object* v___y_881_){
_start:
{
lean_object* v___x_883_; uint8_t v___x_884_; 
v___x_883_ = lean_array_get_size(v_keys_875_);
v___x_884_ = lean_nat_dec_lt(v_i_877_, v___x_883_);
if (v___x_884_ == 0)
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; 
lean_dec(v_i_877_);
lean_dec_ref(v_f_874_);
v___x_885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_885_, 0, v_acc_878_);
lean_ctor_set(v___x_885_, 1, v___y_879_);
v___x_886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_886_, 0, v___x_885_);
v___x_887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_887_, 0, v___x_886_);
lean_ctor_set(v___x_887_, 1, v___y_881_);
v___x_888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_888_, 0, v___x_887_);
return v___x_888_;
}
else
{
lean_object* v_k_889_; lean_object* v_v_890_; lean_object* v___x_891_; 
v_k_889_ = lean_array_fget_borrowed(v_keys_875_, v_i_877_);
v_v_890_ = lean_array_fget_borrowed(v_vals_876_, v_i_877_);
lean_inc_ref(v_f_874_);
lean_inc_ref(v___y_880_);
lean_inc(v_v_890_);
lean_inc(v_k_889_);
v___x_891_ = lean_apply_7(v_f_874_, v_acc_878_, v_k_889_, v_v_890_, v___y_879_, v___y_880_, v___y_881_, lean_box(0));
if (lean_obj_tag(v___x_891_) == 0)
{
lean_object* v_a_892_; lean_object* v_fst_893_; 
v_a_892_ = lean_ctor_get(v___x_891_, 0);
lean_inc(v_a_892_);
v_fst_893_ = lean_ctor_get(v_a_892_, 0);
if (lean_obj_tag(v_fst_893_) == 0)
{
lean_dec(v_a_892_);
lean_dec(v_i_877_);
lean_dec_ref(v_f_874_);
return v___x_891_;
}
else
{
lean_object* v_a_894_; lean_object* v_snd_895_; lean_object* v_fst_896_; lean_object* v_snd_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
lean_dec_ref_known(v___x_891_, 1);
v_a_894_ = lean_ctor_get(v_fst_893_, 0);
lean_inc(v_a_894_);
v_snd_895_ = lean_ctor_get(v_a_892_, 1);
lean_inc(v_snd_895_);
lean_dec(v_a_892_);
v_fst_896_ = lean_ctor_get(v_a_894_, 0);
lean_inc(v_fst_896_);
v_snd_897_ = lean_ctor_get(v_a_894_, 1);
lean_inc(v_snd_897_);
lean_dec(v_a_894_);
v___x_898_ = lean_unsigned_to_nat(1u);
v___x_899_ = lean_nat_add(v_i_877_, v___x_898_);
lean_dec(v_i_877_);
v_i_877_ = v___x_899_;
v_acc_878_ = v_fst_896_;
v___y_879_ = v_snd_897_;
v___y_881_ = v_snd_895_;
goto _start;
}
}
else
{
lean_dec(v_i_877_);
lean_dec_ref(v_f_874_);
return v___x_891_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___boxed(lean_object* v_f_901_, lean_object* v_keys_902_, lean_object* v_vals_903_, lean_object* v_i_904_, lean_object* v_acc_905_, lean_object* v___y_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_){
_start:
{
lean_object* v_res_910_; 
v_res_910_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_901_, v_keys_902_, v_vals_903_, v_i_904_, v_acc_905_, v___y_906_, v___y_907_, v___y_908_);
lean_dec_ref(v___y_907_);
lean_dec_ref(v_vals_903_);
lean_dec_ref(v_keys_902_);
return v_res_910_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(lean_object* v_f_911_, lean_object* v_as_912_, size_t v_i_913_, size_t v_stop_914_, lean_object* v_b_915_, lean_object* v___y_916_, lean_object* v___y_917_, lean_object* v___y_918_){
_start:
{
lean_object* v_fst_921_; lean_object* v_snd_922_; lean_object* v_snd_923_; lean_object* v___y_928_; uint8_t v___x_935_; 
v___x_935_ = lean_usize_dec_eq(v_i_913_, v_stop_914_);
if (v___x_935_ == 0)
{
lean_object* v___x_936_; 
v___x_936_ = lean_array_uget_borrowed(v_as_912_, v_i_913_);
switch(lean_obj_tag(v___x_936_))
{
case 0:
{
lean_object* v_key_937_; lean_object* v_val_938_; lean_object* v___x_939_; 
v_key_937_ = lean_ctor_get(v___x_936_, 0);
v_val_938_ = lean_ctor_get(v___x_936_, 1);
lean_inc_ref(v_f_911_);
lean_inc_ref(v___y_917_);
lean_inc(v_val_938_);
lean_inc(v_key_937_);
v___x_939_ = lean_apply_7(v_f_911_, v_b_915_, v_key_937_, v_val_938_, v___y_916_, v___y_917_, v___y_918_, lean_box(0));
v___y_928_ = v___x_939_;
goto v___jp_927_;
}
case 1:
{
lean_object* v_node_940_; lean_object* v___x_941_; 
v_node_940_ = lean_ctor_get(v___x_936_, 0);
lean_inc(v_node_940_);
lean_inc_ref(v_f_911_);
v___x_941_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_911_, v_node_940_, v_b_915_, v___y_916_, v___y_917_, v___y_918_);
v___y_928_ = v___x_941_;
goto v___jp_927_;
}
default: 
{
v_fst_921_ = v_b_915_;
v_snd_922_ = v___y_916_;
v_snd_923_ = v___y_918_;
goto v___jp_920_;
}
}
}
else
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
lean_dec_ref(v_f_911_);
v___x_942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_942_, 0, v_b_915_);
lean_ctor_set(v___x_942_, 1, v___y_916_);
v___x_943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_943_, 0, v___x_942_);
v___x_944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_944_, 0, v___x_943_);
lean_ctor_set(v___x_944_, 1, v___y_918_);
v___x_945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_945_, 0, v___x_944_);
return v___x_945_;
}
v___jp_920_:
{
size_t v___x_924_; size_t v___x_925_; 
v___x_924_ = ((size_t)1ULL);
v___x_925_ = lean_usize_add(v_i_913_, v___x_924_);
v_i_913_ = v___x_925_;
v_b_915_ = v_fst_921_;
v___y_916_ = v_snd_922_;
v___y_918_ = v_snd_923_;
goto _start;
}
v___jp_927_:
{
if (lean_obj_tag(v___y_928_) == 0)
{
lean_object* v_a_929_; lean_object* v_fst_930_; 
v_a_929_ = lean_ctor_get(v___y_928_, 0);
v_fst_930_ = lean_ctor_get(v_a_929_, 0);
if (lean_obj_tag(v_fst_930_) == 0)
{
lean_dec_ref(v_f_911_);
return v___y_928_;
}
else
{
lean_object* v_a_931_; lean_object* v_snd_932_; lean_object* v_fst_933_; lean_object* v_snd_934_; 
lean_inc(v_a_929_);
lean_dec_ref_known(v___y_928_, 1);
v_a_931_ = lean_ctor_get(v_fst_930_, 0);
lean_inc(v_a_931_);
v_snd_932_ = lean_ctor_get(v_a_929_, 1);
lean_inc(v_snd_932_);
lean_dec(v_a_929_);
v_fst_933_ = lean_ctor_get(v_a_931_, 0);
lean_inc(v_fst_933_);
v_snd_934_ = lean_ctor_get(v_a_931_, 1);
lean_inc(v_snd_934_);
lean_dec(v_a_931_);
v_fst_921_ = v_fst_933_;
v_snd_922_ = v_snd_934_;
v_snd_923_ = v_snd_932_;
goto v___jp_920_;
}
}
else
{
lean_dec_ref(v_f_911_);
return v___y_928_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(lean_object* v_f_946_, lean_object* v_x_947_, lean_object* v_x_948_, lean_object* v___y_949_, lean_object* v___y_950_, lean_object* v___y_951_){
_start:
{
if (lean_obj_tag(v_x_947_) == 0)
{
lean_object* v_es_953_; lean_object* v___x_955_; uint8_t v_isShared_956_; uint8_t v_isSharedCheck_969_; 
v_es_953_ = lean_ctor_get(v_x_947_, 0);
v_isSharedCheck_969_ = !lean_is_exclusive(v_x_947_);
if (v_isSharedCheck_969_ == 0)
{
v___x_955_ = v_x_947_;
v_isShared_956_ = v_isSharedCheck_969_;
goto v_resetjp_954_;
}
else
{
lean_inc(v_es_953_);
lean_dec(v_x_947_);
v___x_955_ = lean_box(0);
v_isShared_956_ = v_isSharedCheck_969_;
goto v_resetjp_954_;
}
v_resetjp_954_:
{
lean_object* v___x_957_; lean_object* v___x_958_; uint8_t v___x_959_; 
v___x_957_ = lean_unsigned_to_nat(0u);
v___x_958_ = lean_array_get_size(v_es_953_);
v___x_959_ = lean_nat_dec_lt(v___x_957_, v___x_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; lean_object* v___x_962_; 
lean_dec_ref(v_es_953_);
lean_dec_ref(v_f_946_);
v___x_960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_960_, 0, v_x_948_);
lean_ctor_set(v___x_960_, 1, v___y_949_);
if (v_isShared_956_ == 0)
{
lean_ctor_set_tag(v___x_955_, 1);
lean_ctor_set(v___x_955_, 0, v___x_960_);
v___x_962_ = v___x_955_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v___x_960_);
v___x_962_ = v_reuseFailAlloc_965_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_963_, 0, v___x_962_);
lean_ctor_set(v___x_963_, 1, v___y_951_);
v___x_964_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_964_, 0, v___x_963_);
return v___x_964_;
}
}
else
{
size_t v___x_966_; size_t v___x_967_; lean_object* v___x_968_; 
lean_del_object(v___x_955_);
v___x_966_ = ((size_t)0ULL);
v___x_967_ = lean_usize_of_nat(v___x_958_);
v___x_968_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_946_, v_es_953_, v___x_966_, v___x_967_, v_x_948_, v___y_949_, v___y_950_, v___y_951_);
lean_dec_ref(v_es_953_);
return v___x_968_;
}
}
}
else
{
lean_object* v_ks_970_; lean_object* v_vs_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
v_ks_970_ = lean_ctor_get(v_x_947_, 0);
lean_inc_ref(v_ks_970_);
v_vs_971_ = lean_ctor_get(v_x_947_, 1);
lean_inc_ref(v_vs_971_);
lean_dec_ref_known(v_x_947_, 2);
v___x_972_ = lean_unsigned_to_nat(0u);
v___x_973_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_946_, v_ks_970_, v_vs_971_, v___x_972_, v_x_948_, v___y_949_, v___y_950_, v___y_951_);
lean_dec_ref(v_vs_971_);
lean_dec_ref(v_ks_970_);
return v___x_973_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg___boxed(lean_object* v_f_974_, lean_object* v_x_975_, lean_object* v_x_976_, lean_object* v___y_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_){
_start:
{
lean_object* v_res_981_; 
v_res_981_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_974_, v_x_975_, v_x_976_, v___y_977_, v___y_978_, v___y_979_);
lean_dec_ref(v___y_978_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg___boxed(lean_object* v_f_982_, lean_object* v_as_983_, lean_object* v_i_984_, lean_object* v_stop_985_, lean_object* v_b_986_, lean_object* v___y_987_, lean_object* v___y_988_, lean_object* v___y_989_, lean_object* v___y_990_){
_start:
{
size_t v_i_boxed_991_; size_t v_stop_boxed_992_; lean_object* v_res_993_; 
v_i_boxed_991_ = lean_unbox_usize(v_i_984_);
lean_dec(v_i_984_);
v_stop_boxed_992_ = lean_unbox_usize(v_stop_985_);
lean_dec(v_stop_985_);
v_res_993_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_982_, v_as_983_, v_i_boxed_991_, v_stop_boxed_992_, v_b_986_, v___y_987_, v___y_988_, v___y_989_);
lean_dec_ref(v___y_988_);
lean_dec_ref(v_as_983_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object* v_f_994_, lean_object* v_x_995_, lean_object* v___y_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_, lean_object* v___y_1000_){
_start:
{
lean_object* v___x_1002_; 
lean_inc_ref(v___y_999_);
v___x_1002_ = lean_apply_6(v_f_994_, v___y_996_, v___y_997_, v___y_998_, v___y_999_, v___y_1000_, lean_box(0));
return v___x_1002_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_f_1003_, lean_object* v_x_1004_, lean_object* v___y_1005_, lean_object* v___y_1006_, lean_object* v___y_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_){
_start:
{
lean_object* v_res_1011_; 
v_res_1011_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(v_f_1003_, v_x_1004_, v___y_1005_, v___y_1006_, v___y_1007_, v___y_1008_, v___y_1009_);
lean_dec_ref(v___y_1008_);
return v_res_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object* v_map_1012_, lean_object* v_f_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_){
_start:
{
lean_object* v___f_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; 
v___f_1018_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1018_, 0, v_f_1013_);
v___x_1019_ = lean_box(0);
v___x_1020_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v___f_1018_, v_map_1012_, v___x_1019_, v___y_1014_, v___y_1015_, v___y_1016_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object* v_map_1021_, lean_object* v_f_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_){
_start:
{
lean_object* v_res_1027_; 
v_res_1027_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1021_, v_f_1022_, v___y_1023_, v___y_1024_, v___y_1025_);
lean_dec_ref(v___y_1024_);
return v_res_1027_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object* v_map_1028_, lean_object* v_f_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_){
_start:
{
lean_object* v_map_u2081_1034_; lean_object* v_map_u2082_1035_; lean_object* v___x_1036_; 
v_map_u2081_1034_ = lean_ctor_get(v_map_1028_, 0);
lean_inc_ref(v_map_u2081_1034_);
v_map_u2082_1035_ = lean_ctor_get(v_map_1028_, 1);
lean_inc_ref(v_map_u2082_1035_);
lean_dec_ref(v_map_1028_);
lean_inc_ref(v_f_1029_);
v___x_1036_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_map_u2081_1034_, v_f_1029_, v___y_1030_, v___y_1031_, v___y_1032_);
if (lean_obj_tag(v___x_1036_) == 0)
{
lean_object* v_a_1037_; lean_object* v_fst_1038_; 
v_a_1037_ = lean_ctor_get(v___x_1036_, 0);
v_fst_1038_ = lean_ctor_get(v_a_1037_, 0);
if (lean_obj_tag(v_fst_1038_) == 0)
{
lean_dec_ref(v_map_u2082_1035_);
lean_dec_ref(v_f_1029_);
return v___x_1036_;
}
else
{
lean_object* v_a_1039_; lean_object* v_snd_1040_; lean_object* v_snd_1041_; lean_object* v___x_1042_; 
lean_inc(v_a_1037_);
lean_dec_ref_known(v___x_1036_, 1);
v_a_1039_ = lean_ctor_get(v_fst_1038_, 0);
lean_inc(v_a_1039_);
v_snd_1040_ = lean_ctor_get(v_a_1037_, 1);
lean_inc(v_snd_1040_);
lean_dec(v_a_1037_);
v_snd_1041_ = lean_ctor_get(v_a_1039_, 1);
lean_inc(v_snd_1041_);
lean_dec(v_a_1039_);
v___x_1042_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_u2082_1035_, v_f_1029_, v_snd_1041_, v___y_1031_, v_snd_1040_);
return v___x_1042_;
}
}
else
{
lean_dec_ref(v_map_u2082_1035_);
lean_dec_ref(v_f_1029_);
return v___x_1036_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object* v_map_1043_, lean_object* v_f_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_, lean_object* v___y_1048_){
_start:
{
lean_object* v_res_1049_; 
v_res_1049_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v_map_1043_, v_f_1044_, v___y_1045_, v___y_1046_, v___y_1047_);
lean_dec_ref(v___y_1046_);
return v_res_1049_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object* v_x_1051_){
_start:
{
if (lean_obj_tag(v_x_1051_) == 0)
{
uint8_t v___x_1052_; 
v___x_1052_ = 0;
return v___x_1052_;
}
else
{
lean_object* v_head_1053_; lean_object* v_tail_1054_; lean_object* v___x_1055_; uint8_t v___x_1056_; 
v_head_1053_ = lean_ctor_get(v_x_1051_, 0);
v_tail_1054_ = lean_ctor_get(v_x_1051_, 1);
v___x_1055_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__1___closed__0));
v___x_1056_ = lean_string_dec_eq(v_head_1053_, v___x_1055_);
if (v___x_1056_ == 0)
{
v_x_1051_ = v_tail_1054_;
goto _start;
}
else
{
return v___x_1056_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object* v_x_1058_){
_start:
{
uint8_t v_res_1059_; lean_object* v_r_1060_; 
v_res_1059_ = l_List_any___at___00LeanExport_initState_spec__1(v_x_1058_);
lean_dec(v_x_1058_);
v_r_1060_ = lean_box(v_res_1059_);
return v_r_1060_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object* v_env_1062_, lean_object* v_cliOptions_1063_, lean_object* v_a_1064_, lean_object* v_a_1065_){
_start:
{
lean_object* v_fst_1068_; lean_object* v_snd_1069_; lean_object* v___f_1089_; lean_object* v_recursorMap_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___f_1089_ = ((lean_object*)(l_LeanExport_initState___closed__0));
v_recursorMap_1090_ = lean_box(1);
v___x_1091_ = l_Lean_Environment_constants(v_env_1062_);
v___x_1092_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v___x_1091_, v___f_1089_, v_recursorMap_1090_, v_a_1064_, v_a_1065_);
if (lean_obj_tag(v___x_1092_) == 0)
{
lean_object* v_a_1093_; lean_object* v_fst_1094_; 
v_a_1093_ = lean_ctor_get(v___x_1092_, 0);
lean_inc(v_a_1093_);
lean_dec_ref_known(v___x_1092_, 1);
v_fst_1094_ = lean_ctor_get(v_a_1093_, 0);
if (lean_obj_tag(v_fst_1094_) == 0)
{
lean_object* v_snd_1095_; lean_object* v_a_1096_; 
lean_inc_ref(v_fst_1094_);
v_snd_1095_ = lean_ctor_get(v_a_1093_, 1);
lean_inc(v_snd_1095_);
lean_dec(v_a_1093_);
v_a_1096_ = lean_ctor_get(v_fst_1094_, 0);
lean_inc(v_a_1096_);
lean_dec_ref_known(v_fst_1094_, 1);
v_fst_1068_ = v_a_1096_;
v_snd_1069_ = v_snd_1095_;
goto v___jp_1067_;
}
else
{
lean_object* v_a_1097_; lean_object* v_snd_1098_; lean_object* v_snd_1099_; 
v_a_1097_ = lean_ctor_get(v_fst_1094_, 0);
lean_inc(v_a_1097_);
v_snd_1098_ = lean_ctor_get(v_a_1093_, 1);
lean_inc(v_snd_1098_);
lean_dec(v_a_1093_);
v_snd_1099_ = lean_ctor_get(v_a_1097_, 1);
lean_inc(v_snd_1099_);
lean_dec(v_a_1097_);
v_fst_1068_ = v_snd_1099_;
v_snd_1069_ = v_snd_1098_;
goto v___jp_1067_;
}
}
else
{
lean_object* v_a_1100_; lean_object* v___x_1102_; uint8_t v_isShared_1103_; uint8_t v_isSharedCheck_1107_; 
v_a_1100_ = lean_ctor_get(v___x_1092_, 0);
v_isSharedCheck_1107_ = !lean_is_exclusive(v___x_1092_);
if (v_isSharedCheck_1107_ == 0)
{
v___x_1102_ = v___x_1092_;
v_isShared_1103_ = v_isSharedCheck_1107_;
goto v_resetjp_1101_;
}
else
{
lean_inc(v_a_1100_);
lean_dec(v___x_1092_);
v___x_1102_ = lean_box(0);
v_isShared_1103_ = v_isSharedCheck_1107_;
goto v_resetjp_1101_;
}
v_resetjp_1101_:
{
lean_object* v___x_1105_; 
if (v_isShared_1103_ == 0)
{
v___x_1105_ = v___x_1102_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_a_1100_);
v___x_1105_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
return v___x_1105_;
}
}
}
v___jp_1067_:
{
lean_object* v_visitedNames_1070_; lean_object* v_visitedLevels_1071_; lean_object* v_visitedExprs_1072_; lean_object* v_visitedConstants_1073_; lean_object* v_noMDataExprs_1074_; lean_object* v___x_1076_; uint8_t v_isShared_1077_; uint8_t v_isSharedCheck_1087_; 
v_visitedNames_1070_ = lean_ctor_get(v_snd_1069_, 0);
v_visitedLevels_1071_ = lean_ctor_get(v_snd_1069_, 1);
v_visitedExprs_1072_ = lean_ctor_get(v_snd_1069_, 2);
v_visitedConstants_1073_ = lean_ctor_get(v_snd_1069_, 3);
v_noMDataExprs_1074_ = lean_ctor_get(v_snd_1069_, 4);
v_isSharedCheck_1087_ = !lean_is_exclusive(v_snd_1069_);
if (v_isSharedCheck_1087_ == 0)
{
lean_object* v_unused_1088_; 
v_unused_1088_ = lean_ctor_get(v_snd_1069_, 5);
lean_dec(v_unused_1088_);
v___x_1076_ = v_snd_1069_;
v_isShared_1077_ = v_isSharedCheck_1087_;
goto v_resetjp_1075_;
}
else
{
lean_inc(v_noMDataExprs_1074_);
lean_inc(v_visitedConstants_1073_);
lean_inc(v_visitedExprs_1072_);
lean_inc(v_visitedLevels_1071_);
lean_inc(v_visitedNames_1070_);
lean_dec(v_snd_1069_);
v___x_1076_ = lean_box(0);
v_isShared_1077_ = v_isSharedCheck_1087_;
goto v_resetjp_1075_;
}
v_resetjp_1075_:
{
lean_object* v___x_1078_; uint8_t v___x_1079_; uint8_t v___x_1080_; uint8_t v___x_1081_; lean_object* v___x_1083_; 
v___x_1078_ = lean_box(0);
v___x_1079_ = l_List_any___at___00LeanExport_initState_spec__0(v_cliOptions_1063_);
v___x_1080_ = l_List_any___at___00LeanExport_initState_spec__1(v_cliOptions_1063_);
v___x_1081_ = l_List_any___at___00LeanExport_initState_spec__2(v_cliOptions_1063_);
if (v_isShared_1077_ == 0)
{
lean_ctor_set(v___x_1076_, 5, v_fst_1068_);
v___x_1083_ = v___x_1076_;
goto v_reusejp_1082_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_visitedNames_1070_);
lean_ctor_set(v_reuseFailAlloc_1086_, 1, v_visitedLevels_1071_);
lean_ctor_set(v_reuseFailAlloc_1086_, 2, v_visitedExprs_1072_);
lean_ctor_set(v_reuseFailAlloc_1086_, 3, v_visitedConstants_1073_);
lean_ctor_set(v_reuseFailAlloc_1086_, 4, v_noMDataExprs_1074_);
lean_ctor_set(v_reuseFailAlloc_1086_, 5, v_fst_1068_);
v___x_1083_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1082_;
}
v_reusejp_1082_:
{
lean_object* v___x_1084_; lean_object* v___x_1085_; 
lean_ctor_set_uint8(v___x_1083_, sizeof(void*)*6, v___x_1079_);
lean_ctor_set_uint8(v___x_1083_, sizeof(void*)*6 + 1, v___x_1080_);
lean_ctor_set_uint8(v___x_1083_, sizeof(void*)*6 + 2, v___x_1081_);
v___x_1084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1078_);
lean_ctor_set(v___x_1084_, 1, v___x_1083_);
v___x_1085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1084_);
return v___x_1085_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object* v_env_1108_, lean_object* v_cliOptions_1109_, lean_object* v_a_1110_, lean_object* v_a_1111_, lean_object* v_a_1112_){
_start:
{
lean_object* v_res_1113_; 
v_res_1113_ = l_LeanExport_initState(v_env_1108_, v_cliOptions_1109_, v_a_1110_, v_a_1111_);
lean_dec_ref(v_a_1110_);
lean_dec(v_cliOptions_1109_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object* v_val_1114_, lean_object* v_k_1115_, lean_object* v_t_1116_, lean_object* v_hl_1117_){
_start:
{
lean_object* v___x_1118_; 
v___x_1118_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_1114_, v_k_1115_, v_t_1116_);
return v___x_1118_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object* v_val_1119_, lean_object* v_as_1120_, lean_object* v_as_x27_1121_, lean_object* v_b_1122_, lean_object* v_a_1123_, lean_object* v___y_1124_, lean_object* v___y_1125_){
_start:
{
lean_object* v___x_1127_; 
v___x_1127_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_1119_, v_as_x27_1121_, v_b_1122_, v___y_1125_);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object* v_val_1128_, lean_object* v_as_1129_, lean_object* v_as_x27_1130_, lean_object* v_b_1131_, lean_object* v_a_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_){
_start:
{
lean_object* v_res_1136_; 
v_res_1136_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(v_val_1128_, v_as_1129_, v_as_x27_1130_, v_b_1131_, v_a_1132_, v___y_1133_, v___y_1134_);
lean_dec_ref(v___y_1133_);
lean_dec(v_as_x27_1130_);
lean_dec(v_as_1129_);
return v_res_1136_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object* v_00_u03b1_1137_, lean_object* v_t_1138_, lean_object* v_f_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_){
_start:
{
lean_object* v___x_1144_; 
v___x_1144_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_1138_, v_f_1139_, v___y_1140_, v___y_1141_, v___y_1142_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object* v_00_u03b1_1145_, lean_object* v_t_1146_, lean_object* v_f_1147_, lean_object* v___y_1148_, lean_object* v___y_1149_, lean_object* v___y_1150_, lean_object* v___y_1151_){
_start:
{
lean_object* v_res_1152_; 
v_res_1152_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(v_00_u03b1_1145_, v_t_1146_, v_f_1147_, v___y_1148_, v___y_1149_, v___y_1150_);
lean_dec_ref(v___y_1149_);
return v_res_1152_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object* v_00_u03b2_1153_, lean_object* v_map_1154_, lean_object* v_f_1155_, lean_object* v___y_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_){
_start:
{
lean_object* v___x_1160_; 
v___x_1160_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1154_, v_f_1155_, v___y_1156_, v___y_1157_, v___y_1158_);
return v___x_1160_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object* v_00_u03b2_1161_, lean_object* v_map_1162_, lean_object* v_f_1163_, lean_object* v___y_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_){
_start:
{
lean_object* v_res_1168_; 
v_res_1168_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(v_00_u03b2_1161_, v_map_1162_, v_f_1163_, v___y_1164_, v___y_1165_, v___y_1166_);
lean_dec_ref(v___y_1165_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(lean_object* v_00_u03b1_1169_, lean_object* v_00_u03c3_1170_, lean_object* v_t_1171_, lean_object* v_f_1172_, lean_object* v_init_1173_, lean_object* v___y_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_){
_start:
{
lean_object* v___x_1178_; 
v___x_1178_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_1171_, v_f_1172_, v_init_1173_, v___y_1174_, v___y_1175_, v___y_1176_);
return v___x_1178_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___boxed(lean_object* v_00_u03b1_1179_, lean_object* v_00_u03c3_1180_, lean_object* v_t_1181_, lean_object* v_f_1182_, lean_object* v_init_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(v_00_u03b1_1179_, v_00_u03c3_1180_, v_t_1181_, v_f_1182_, v_init_1183_, v___y_1184_, v___y_1185_, v___y_1186_);
lean_dec_ref(v___y_1185_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(lean_object* v_map_1189_, lean_object* v_f_1190_, lean_object* v_init_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_){
_start:
{
lean_object* v___x_1196_; 
v___x_1196_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1190_, v_map_1189_, v_init_1191_, v___y_1192_, v___y_1193_, v___y_1194_);
return v___x_1196_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg___boxed(lean_object* v_map_1197_, lean_object* v_f_1198_, lean_object* v_init_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_){
_start:
{
lean_object* v_res_1204_; 
v_res_1204_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(v_map_1197_, v_f_1198_, v_init_1199_, v___y_1200_, v___y_1201_, v___y_1202_);
lean_dec_ref(v___y_1201_);
return v_res_1204_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(lean_object* v_00_u03c3_1205_, lean_object* v_00_u03b2_1206_, lean_object* v_map_1207_, lean_object* v_f_1208_, lean_object* v_init_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_){
_start:
{
lean_object* v___x_1214_; 
v___x_1214_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1208_, v_map_1207_, v_init_1209_, v___y_1210_, v___y_1211_, v___y_1212_);
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___boxed(lean_object* v_00_u03c3_1215_, lean_object* v_00_u03b2_1216_, lean_object* v_map_1217_, lean_object* v_f_1218_, lean_object* v_init_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_){
_start:
{
lean_object* v_res_1224_; 
v_res_1224_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(v_00_u03c3_1215_, v_00_u03b2_1216_, v_map_1217_, v_f_1218_, v_init_1219_, v___y_1220_, v___y_1221_, v___y_1222_);
lean_dec_ref(v___y_1221_);
return v_res_1224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(lean_object* v_00_u03b1_1225_, lean_object* v_00_u03c3_1226_, lean_object* v_t_1227_, lean_object* v_f_1228_, lean_object* v_init_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_){
_start:
{
lean_object* v___x_1234_; 
v___x_1234_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_1227_, v_f_1228_, v_init_1229_, v___y_1230_, v___y_1231_, v___y_1232_);
return v___x_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___boxed(lean_object* v_00_u03b1_1235_, lean_object* v_00_u03c3_1236_, lean_object* v_t_1237_, lean_object* v_f_1238_, lean_object* v_init_1239_, lean_object* v___y_1240_, lean_object* v___y_1241_, lean_object* v___y_1242_, lean_object* v___y_1243_){
_start:
{
lean_object* v_res_1244_; 
v_res_1244_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(v_00_u03b1_1235_, v_00_u03c3_1236_, v_t_1237_, v_f_1238_, v_init_1239_, v___y_1240_, v___y_1241_, v___y_1242_);
lean_dec_ref(v___y_1241_);
return v_res_1244_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(lean_object* v_00_u03c3_1245_, lean_object* v_00_u03b1_1246_, lean_object* v_00_u03b2_1247_, lean_object* v_f_1248_, lean_object* v_x_1249_, lean_object* v_x_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_){
_start:
{
lean_object* v___x_1255_; 
v___x_1255_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1248_, v_x_1249_, v_x_1250_, v___y_1251_, v___y_1252_, v___y_1253_);
return v___x_1255_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___boxed(lean_object* v_00_u03c3_1256_, lean_object* v_00_u03b1_1257_, lean_object* v_00_u03b2_1258_, lean_object* v_f_1259_, lean_object* v_x_1260_, lean_object* v_x_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_){
_start:
{
lean_object* v_res_1266_; 
v_res_1266_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(v_00_u03c3_1256_, v_00_u03b1_1257_, v_00_u03b2_1258_, v_f_1259_, v_x_1260_, v_x_1261_, v___y_1262_, v___y_1263_, v___y_1264_);
lean_dec_ref(v___y_1263_);
return v_res_1266_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(lean_object* v_00_u03b1_1267_, lean_object* v_00_u03c3_1268_, lean_object* v_t_1269_, lean_object* v_f_1270_, lean_object* v_init_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_){
_start:
{
lean_object* v___x_1276_; 
v___x_1276_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_1269_, v_f_1270_, v_init_1271_, v___y_1272_, v___y_1273_, v___y_1274_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___boxed(lean_object* v_00_u03b1_1277_, lean_object* v_00_u03c3_1278_, lean_object* v_t_1279_, lean_object* v_f_1280_, lean_object* v_init_1281_, lean_object* v___y_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_, lean_object* v___y_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(v_00_u03b1_1277_, v_00_u03c3_1278_, v_t_1279_, v_f_1280_, v_init_1281_, v___y_1282_, v___y_1283_, v___y_1284_);
lean_dec_ref(v___y_1283_);
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(lean_object* v_00_u03b1_1287_, lean_object* v_00_u03c3_1288_, lean_object* v_f_1289_, lean_object* v_as_1290_, size_t v_i_1291_, size_t v_stop_1292_, lean_object* v_b_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_){
_start:
{
lean_object* v___x_1298_; 
v___x_1298_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_1289_, v_as_1290_, v_i_1291_, v_stop_1292_, v_b_1293_, v___y_1294_, v___y_1295_, v___y_1296_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___boxed(lean_object* v_00_u03b1_1299_, lean_object* v_00_u03c3_1300_, lean_object* v_f_1301_, lean_object* v_as_1302_, lean_object* v_i_1303_, lean_object* v_stop_1304_, lean_object* v_b_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_){
_start:
{
size_t v_i_boxed_1310_; size_t v_stop_boxed_1311_; lean_object* v_res_1312_; 
v_i_boxed_1310_ = lean_unbox_usize(v_i_1303_);
lean_dec(v_i_1303_);
v_stop_boxed_1311_ = lean_unbox_usize(v_stop_1304_);
lean_dec(v_stop_1304_);
v_res_1312_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(v_00_u03b1_1299_, v_00_u03c3_1300_, v_f_1301_, v_as_1302_, v_i_boxed_1310_, v_stop_boxed_1311_, v_b_1305_, v___y_1306_, v___y_1307_, v___y_1308_);
lean_dec_ref(v___y_1307_);
lean_dec_ref(v_as_1302_);
return v_res_1312_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(lean_object* v_00_u03b1_1313_, lean_object* v_00_u03b2_1314_, lean_object* v_00_u03c3_1315_, lean_object* v_f_1316_, lean_object* v_as_1317_, size_t v_i_1318_, size_t v_stop_1319_, lean_object* v_b_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_){
_start:
{
lean_object* v___x_1325_; 
v___x_1325_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1316_, v_as_1317_, v_i_1318_, v_stop_1319_, v_b_1320_, v___y_1321_, v___y_1322_, v___y_1323_);
return v___x_1325_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___boxed(lean_object* v_00_u03b1_1326_, lean_object* v_00_u03b2_1327_, lean_object* v_00_u03c3_1328_, lean_object* v_f_1329_, lean_object* v_as_1330_, lean_object* v_i_1331_, lean_object* v_stop_1332_, lean_object* v_b_1333_, lean_object* v___y_1334_, lean_object* v___y_1335_, lean_object* v___y_1336_, lean_object* v___y_1337_){
_start:
{
size_t v_i_boxed_1338_; size_t v_stop_boxed_1339_; lean_object* v_res_1340_; 
v_i_boxed_1338_ = lean_unbox_usize(v_i_1331_);
lean_dec(v_i_1331_);
v_stop_boxed_1339_ = lean_unbox_usize(v_stop_1332_);
lean_dec(v_stop_1332_);
v_res_1340_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(v_00_u03b1_1326_, v_00_u03b2_1327_, v_00_u03c3_1328_, v_f_1329_, v_as_1330_, v_i_boxed_1338_, v_stop_boxed_1339_, v_b_1333_, v___y_1334_, v___y_1335_, v___y_1336_);
lean_dec_ref(v___y_1335_);
lean_dec_ref(v_as_1330_);
return v_res_1340_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(lean_object* v_00_u03c3_1341_, lean_object* v_00_u03b1_1342_, lean_object* v_00_u03b2_1343_, lean_object* v_f_1344_, lean_object* v_keys_1345_, lean_object* v_vals_1346_, lean_object* v_heq_1347_, lean_object* v_i_1348_, lean_object* v_acc_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_){
_start:
{
lean_object* v___x_1354_; 
v___x_1354_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_1344_, v_keys_1345_, v_vals_1346_, v_i_1348_, v_acc_1349_, v___y_1350_, v___y_1351_, v___y_1352_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___boxed(lean_object* v_00_u03c3_1355_, lean_object* v_00_u03b1_1356_, lean_object* v_00_u03b2_1357_, lean_object* v_f_1358_, lean_object* v_keys_1359_, lean_object* v_vals_1360_, lean_object* v_heq_1361_, lean_object* v_i_1362_, lean_object* v_acc_1363_, lean_object* v___y_1364_, lean_object* v___y_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(v_00_u03c3_1355_, v_00_u03b1_1356_, v_00_u03b2_1357_, v_f_1358_, v_keys_1359_, v_vals_1360_, v_heq_1361_, v_i_1362_, v_acc_1363_, v___y_1364_, v___y_1365_, v___y_1366_);
lean_dec_ref(v___y_1365_);
lean_dec_ref(v_vals_1360_);
lean_dec_ref(v_keys_1359_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(lean_object* v_00_u03b1_1369_, lean_object* v_00_u03c3_1370_, lean_object* v_f_1371_, lean_object* v_as_1372_, size_t v_i_1373_, size_t v_stop_1374_, lean_object* v_b_1375_, lean_object* v___y_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_){
_start:
{
lean_object* v___x_1380_; 
v___x_1380_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_1371_, v_as_1372_, v_i_1373_, v_stop_1374_, v_b_1375_, v___y_1376_, v___y_1377_, v___y_1378_);
return v___x_1380_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___boxed(lean_object* v_00_u03b1_1381_, lean_object* v_00_u03c3_1382_, lean_object* v_f_1383_, lean_object* v_as_1384_, lean_object* v_i_1385_, lean_object* v_stop_1386_, lean_object* v_b_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_){
_start:
{
size_t v_i_boxed_1392_; size_t v_stop_boxed_1393_; lean_object* v_res_1394_; 
v_i_boxed_1392_ = lean_unbox_usize(v_i_1385_);
lean_dec(v_i_1385_);
v_stop_boxed_1393_ = lean_unbox_usize(v_stop_1386_);
lean_dec(v_stop_1386_);
v_res_1394_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(v_00_u03b1_1381_, v_00_u03c3_1382_, v_f_1383_, v_as_1384_, v_i_boxed_1392_, v_stop_boxed_1393_, v_b_1387_, v___y_1388_, v___y_1389_, v___y_1390_);
lean_dec_ref(v___y_1389_);
lean_dec_ref(v_as_1384_);
return v_res_1394_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object* v_inst_1396_, lean_object* v_inst_1397_, lean_object* v_x_1398_, lean_object* v_namespaced_1399_, lean_object* v_getM_1400_, lean_object* v_setM_1401_, lean_object* v_rec_1402_, lean_object* v_a_1403_, lean_object* v_a_1404_){
_start:
{
lean_object* v___x_1406_; lean_object* v___x_1407_; 
lean_inc_ref(v_getM_1400_);
lean_inc_ref(v_a_1404_);
v___x_1406_ = lean_apply_1(v_getM_1400_, v_a_1404_);
lean_inc(v_x_1398_);
lean_inc_ref(v_inst_1396_);
lean_inc_ref(v_inst_1397_);
v___x_1407_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1397_, v_inst_1396_, v___x_1406_, v_x_1398_);
lean_dec_ref(v___x_1406_);
if (lean_obj_tag(v___x_1407_) == 1)
{
lean_object* v_val_1408_; lean_object* v___x_1410_; uint8_t v_isShared_1411_; uint8_t v_isSharedCheck_1416_; 
lean_dec_ref(v_rec_1402_);
lean_dec_ref(v_setM_1401_);
lean_dec_ref(v_getM_1400_);
lean_dec_ref(v_namespaced_1399_);
lean_dec(v_x_1398_);
lean_dec_ref(v_inst_1397_);
lean_dec_ref(v_inst_1396_);
v_val_1408_ = lean_ctor_get(v___x_1407_, 0);
v_isSharedCheck_1416_ = !lean_is_exclusive(v___x_1407_);
if (v_isSharedCheck_1416_ == 0)
{
v___x_1410_ = v___x_1407_;
v_isShared_1411_ = v_isSharedCheck_1416_;
goto v_resetjp_1409_;
}
else
{
lean_inc(v_val_1408_);
lean_dec(v___x_1407_);
v___x_1410_ = lean_box(0);
v_isShared_1411_ = v_isSharedCheck_1416_;
goto v_resetjp_1409_;
}
v_resetjp_1409_:
{
lean_object* v___x_1412_; lean_object* v___x_1414_; 
v___x_1412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1412_, 0, v_val_1408_);
lean_ctor_set(v___x_1412_, 1, v_a_1404_);
if (v_isShared_1411_ == 0)
{
lean_ctor_set_tag(v___x_1410_, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1412_);
v___x_1414_ = v___x_1410_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v___x_1412_);
v___x_1414_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
return v___x_1414_;
}
}
}
else
{
lean_object* v___f_1417_; lean_object* v___x_1418_; 
lean_dec(v___x_1407_);
v___f_1417_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0));
lean_inc_ref(v_a_1403_);
v___x_1418_ = lean_apply_3(v_rec_1402_, v_a_1403_, v_a_1404_, lean_box(0));
if (lean_obj_tag(v___x_1418_) == 0)
{
lean_object* v_a_1419_; lean_object* v_fst_1420_; lean_object* v_snd_1421_; lean_object* v___x_1423_; uint8_t v_isShared_1424_; uint8_t v_isSharedCheck_1453_; 
v_a_1419_ = lean_ctor_get(v___x_1418_, 0);
lean_inc(v_a_1419_);
lean_dec_ref_known(v___x_1418_, 1);
v_fst_1420_ = lean_ctor_get(v_a_1419_, 0);
v_snd_1421_ = lean_ctor_get(v_a_1419_, 1);
v_isSharedCheck_1453_ = !lean_is_exclusive(v_a_1419_);
if (v_isSharedCheck_1453_ == 0)
{
v___x_1423_ = v_a_1419_;
v_isShared_1424_ = v_isSharedCheck_1453_;
goto v_resetjp_1422_;
}
else
{
lean_inc(v_snd_1421_);
lean_inc(v_fst_1420_);
lean_dec(v_a_1419_);
v___x_1423_ = lean_box(0);
v_isShared_1424_ = v_isSharedCheck_1453_;
goto v_resetjp_1422_;
}
v_resetjp_1422_:
{
lean_object* v___x_1425_; lean_object* v_size_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; 
lean_inc(v_snd_1421_);
v___x_1425_ = lean_apply_1(v_getM_1400_, v_snd_1421_);
v_size_1426_ = lean_ctor_get(v___x_1425_, 0);
lean_inc_n(v_size_1426_, 2);
v___x_1427_ = l_Lean_JsonNumber_fromNat(v_size_1426_);
v___x_1428_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1428_, 0, v___x_1427_);
v___x_1429_ = l_Lean_Json_setObjVal_x21(v_fst_1420_, v_namespaced_1399_, v___x_1428_);
v___x_1430_ = l_Lean_Json_compress(v___x_1429_);
v___x_1431_ = l_IO_println___redArg(v___f_1417_, v___x_1430_);
if (lean_obj_tag(v___x_1431_) == 0)
{
lean_object* v___x_1433_; uint8_t v_isShared_1434_; uint8_t v_isSharedCheck_1443_; 
v_isSharedCheck_1443_ = !lean_is_exclusive(v___x_1431_);
if (v_isSharedCheck_1443_ == 0)
{
lean_object* v_unused_1444_; 
v_unused_1444_ = lean_ctor_get(v___x_1431_, 0);
lean_dec(v_unused_1444_);
v___x_1433_ = v___x_1431_;
v_isShared_1434_ = v_isSharedCheck_1443_;
goto v_resetjp_1432_;
}
else
{
lean_dec(v___x_1431_);
v___x_1433_ = lean_box(0);
v_isShared_1434_ = v_isSharedCheck_1443_;
goto v_resetjp_1432_;
}
v_resetjp_1432_:
{
lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1438_; 
lean_inc(v_size_1426_);
v___x_1435_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1397_, v_inst_1396_, v___x_1425_, v_x_1398_, v_size_1426_);
v___x_1436_ = lean_apply_2(v_setM_1401_, v_snd_1421_, v___x_1435_);
if (v_isShared_1424_ == 0)
{
lean_ctor_set(v___x_1423_, 1, v___x_1436_);
lean_ctor_set(v___x_1423_, 0, v_size_1426_);
v___x_1438_ = v___x_1423_;
goto v_reusejp_1437_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_size_1426_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v___x_1436_);
v___x_1438_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1437_;
}
v_reusejp_1437_:
{
lean_object* v___x_1440_; 
if (v_isShared_1434_ == 0)
{
lean_ctor_set(v___x_1433_, 0, v___x_1438_);
v___x_1440_ = v___x_1433_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v___x_1438_);
v___x_1440_ = v_reuseFailAlloc_1441_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
return v___x_1440_;
}
}
}
}
else
{
lean_object* v_a_1445_; lean_object* v___x_1447_; uint8_t v_isShared_1448_; uint8_t v_isSharedCheck_1452_; 
lean_dec(v_size_1426_);
lean_dec_ref(v___x_1425_);
lean_del_object(v___x_1423_);
lean_dec(v_snd_1421_);
lean_dec_ref(v_setM_1401_);
lean_dec(v_x_1398_);
lean_dec_ref(v_inst_1397_);
lean_dec_ref(v_inst_1396_);
v_a_1445_ = lean_ctor_get(v___x_1431_, 0);
v_isSharedCheck_1452_ = !lean_is_exclusive(v___x_1431_);
if (v_isSharedCheck_1452_ == 0)
{
v___x_1447_ = v___x_1431_;
v_isShared_1448_ = v_isSharedCheck_1452_;
goto v_resetjp_1446_;
}
else
{
lean_inc(v_a_1445_);
lean_dec(v___x_1431_);
v___x_1447_ = lean_box(0);
v_isShared_1448_ = v_isSharedCheck_1452_;
goto v_resetjp_1446_;
}
v_resetjp_1446_:
{
lean_object* v___x_1450_; 
if (v_isShared_1448_ == 0)
{
v___x_1450_ = v___x_1447_;
goto v_reusejp_1449_;
}
else
{
lean_object* v_reuseFailAlloc_1451_; 
v_reuseFailAlloc_1451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1451_, 0, v_a_1445_);
v___x_1450_ = v_reuseFailAlloc_1451_;
goto v_reusejp_1449_;
}
v_reusejp_1449_:
{
return v___x_1450_;
}
}
}
}
}
else
{
lean_object* v_a_1454_; lean_object* v___x_1456_; uint8_t v_isShared_1457_; uint8_t v_isSharedCheck_1461_; 
lean_dec_ref(v_setM_1401_);
lean_dec_ref(v_getM_1400_);
lean_dec_ref(v_namespaced_1399_);
lean_dec(v_x_1398_);
lean_dec_ref(v_inst_1397_);
lean_dec_ref(v_inst_1396_);
v_a_1454_ = lean_ctor_get(v___x_1418_, 0);
v_isSharedCheck_1461_ = !lean_is_exclusive(v___x_1418_);
if (v_isSharedCheck_1461_ == 0)
{
v___x_1456_ = v___x_1418_;
v_isShared_1457_ = v_isSharedCheck_1461_;
goto v_resetjp_1455_;
}
else
{
lean_inc(v_a_1454_);
lean_dec(v___x_1418_);
v___x_1456_ = lean_box(0);
v_isShared_1457_ = v_isSharedCheck_1461_;
goto v_resetjp_1455_;
}
v_resetjp_1455_:
{
lean_object* v___x_1459_; 
if (v_isShared_1457_ == 0)
{
v___x_1459_ = v___x_1456_;
goto v_reusejp_1458_;
}
else
{
lean_object* v_reuseFailAlloc_1460_; 
v_reuseFailAlloc_1460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1460_, 0, v_a_1454_);
v___x_1459_ = v_reuseFailAlloc_1460_;
goto v_reusejp_1458_;
}
v_reusejp_1458_:
{
return v___x_1459_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object* v_inst_1462_, lean_object* v_inst_1463_, lean_object* v_x_1464_, lean_object* v_namespaced_1465_, lean_object* v_getM_1466_, lean_object* v_setM_1467_, lean_object* v_rec_1468_, lean_object* v_a_1469_, lean_object* v_a_1470_, lean_object* v_a_1471_){
_start:
{
lean_object* v_res_1472_; 
v_res_1472_ = l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(v_inst_1462_, v_inst_1463_, v_x_1464_, v_namespaced_1465_, v_getM_1466_, v_setM_1467_, v_rec_1468_, v_a_1469_, v_a_1470_);
lean_dec_ref(v_a_1469_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object* v_00_u03b1_1473_, lean_object* v_inst_1474_, lean_object* v_inst_1475_, lean_object* v_x_1476_, lean_object* v_namespaced_1477_, lean_object* v_getM_1478_, lean_object* v_setM_1479_, lean_object* v_rec_1480_, lean_object* v_a_1481_, lean_object* v_a_1482_){
_start:
{
lean_object* v___x_1484_; lean_object* v___x_1485_; 
lean_inc_ref(v_getM_1478_);
lean_inc_ref(v_a_1482_);
v___x_1484_ = lean_apply_1(v_getM_1478_, v_a_1482_);
lean_inc(v_x_1476_);
lean_inc_ref(v_inst_1474_);
lean_inc_ref(v_inst_1475_);
v___x_1485_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1475_, v_inst_1474_, v___x_1484_, v_x_1476_);
lean_dec_ref(v___x_1484_);
if (lean_obj_tag(v___x_1485_) == 1)
{
lean_object* v_val_1486_; lean_object* v___x_1488_; uint8_t v_isShared_1489_; uint8_t v_isSharedCheck_1494_; 
lean_dec_ref(v_rec_1480_);
lean_dec_ref(v_setM_1479_);
lean_dec_ref(v_getM_1478_);
lean_dec_ref(v_namespaced_1477_);
lean_dec(v_x_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v_val_1486_ = lean_ctor_get(v___x_1485_, 0);
v_isSharedCheck_1494_ = !lean_is_exclusive(v___x_1485_);
if (v_isSharedCheck_1494_ == 0)
{
v___x_1488_ = v___x_1485_;
v_isShared_1489_ = v_isSharedCheck_1494_;
goto v_resetjp_1487_;
}
else
{
lean_inc(v_val_1486_);
lean_dec(v___x_1485_);
v___x_1488_ = lean_box(0);
v_isShared_1489_ = v_isSharedCheck_1494_;
goto v_resetjp_1487_;
}
v_resetjp_1487_:
{
lean_object* v___x_1490_; lean_object* v___x_1492_; 
v___x_1490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1490_, 0, v_val_1486_);
lean_ctor_set(v___x_1490_, 1, v_a_1482_);
if (v_isShared_1489_ == 0)
{
lean_ctor_set_tag(v___x_1488_, 0);
lean_ctor_set(v___x_1488_, 0, v___x_1490_);
v___x_1492_ = v___x_1488_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v___x_1490_);
v___x_1492_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
return v___x_1492_;
}
}
}
else
{
lean_object* v___f_1495_; lean_object* v___x_1496_; 
lean_dec(v___x_1485_);
v___f_1495_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___closed__0));
lean_inc_ref(v_a_1481_);
v___x_1496_ = lean_apply_3(v_rec_1480_, v_a_1481_, v_a_1482_, lean_box(0));
if (lean_obj_tag(v___x_1496_) == 0)
{
lean_object* v_a_1497_; lean_object* v_fst_1498_; lean_object* v_snd_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1531_; 
v_a_1497_ = lean_ctor_get(v___x_1496_, 0);
lean_inc(v_a_1497_);
lean_dec_ref_known(v___x_1496_, 1);
v_fst_1498_ = lean_ctor_get(v_a_1497_, 0);
v_snd_1499_ = lean_ctor_get(v_a_1497_, 1);
v_isSharedCheck_1531_ = !lean_is_exclusive(v_a_1497_);
if (v_isSharedCheck_1531_ == 0)
{
v___x_1501_ = v_a_1497_;
v_isShared_1502_ = v_isSharedCheck_1531_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_snd_1499_);
lean_inc(v_fst_1498_);
lean_dec(v_a_1497_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1531_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v___x_1503_; lean_object* v_size_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; 
lean_inc(v_snd_1499_);
v___x_1503_ = lean_apply_1(v_getM_1478_, v_snd_1499_);
v_size_1504_ = lean_ctor_get(v___x_1503_, 0);
lean_inc_n(v_size_1504_, 2);
v___x_1505_ = l_Lean_JsonNumber_fromNat(v_size_1504_);
v___x_1506_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1506_, 0, v___x_1505_);
v___x_1507_ = l_Lean_Json_setObjVal_x21(v_fst_1498_, v_namespaced_1477_, v___x_1506_);
v___x_1508_ = l_Lean_Json_compress(v___x_1507_);
v___x_1509_ = l_IO_println___redArg(v___f_1495_, v___x_1508_);
if (lean_obj_tag(v___x_1509_) == 0)
{
lean_object* v___x_1511_; uint8_t v_isShared_1512_; uint8_t v_isSharedCheck_1521_; 
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1509_);
if (v_isSharedCheck_1521_ == 0)
{
lean_object* v_unused_1522_; 
v_unused_1522_ = lean_ctor_get(v___x_1509_, 0);
lean_dec(v_unused_1522_);
v___x_1511_ = v___x_1509_;
v_isShared_1512_ = v_isSharedCheck_1521_;
goto v_resetjp_1510_;
}
else
{
lean_dec(v___x_1509_);
v___x_1511_ = lean_box(0);
v_isShared_1512_ = v_isSharedCheck_1521_;
goto v_resetjp_1510_;
}
v_resetjp_1510_:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1516_; 
lean_inc(v_size_1504_);
v___x_1513_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1475_, v_inst_1474_, v___x_1503_, v_x_1476_, v_size_1504_);
v___x_1514_ = lean_apply_2(v_setM_1479_, v_snd_1499_, v___x_1513_);
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 1, v___x_1514_);
lean_ctor_set(v___x_1501_, 0, v_size_1504_);
v___x_1516_ = v___x_1501_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v_size_1504_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v___x_1514_);
v___x_1516_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
lean_object* v___x_1518_; 
if (v_isShared_1512_ == 0)
{
lean_ctor_set(v___x_1511_, 0, v___x_1516_);
v___x_1518_ = v___x_1511_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v___x_1516_);
v___x_1518_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
return v___x_1518_;
}
}
}
}
else
{
lean_object* v_a_1523_; lean_object* v___x_1525_; uint8_t v_isShared_1526_; uint8_t v_isSharedCheck_1530_; 
lean_dec(v_size_1504_);
lean_dec_ref(v___x_1503_);
lean_del_object(v___x_1501_);
lean_dec(v_snd_1499_);
lean_dec_ref(v_setM_1479_);
lean_dec(v_x_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v_a_1523_ = lean_ctor_get(v___x_1509_, 0);
v_isSharedCheck_1530_ = !lean_is_exclusive(v___x_1509_);
if (v_isSharedCheck_1530_ == 0)
{
v___x_1525_ = v___x_1509_;
v_isShared_1526_ = v_isSharedCheck_1530_;
goto v_resetjp_1524_;
}
else
{
lean_inc(v_a_1523_);
lean_dec(v___x_1509_);
v___x_1525_ = lean_box(0);
v_isShared_1526_ = v_isSharedCheck_1530_;
goto v_resetjp_1524_;
}
v_resetjp_1524_:
{
lean_object* v___x_1528_; 
if (v_isShared_1526_ == 0)
{
v___x_1528_ = v___x_1525_;
goto v_reusejp_1527_;
}
else
{
lean_object* v_reuseFailAlloc_1529_; 
v_reuseFailAlloc_1529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1529_, 0, v_a_1523_);
v___x_1528_ = v_reuseFailAlloc_1529_;
goto v_reusejp_1527_;
}
v_reusejp_1527_:
{
return v___x_1528_;
}
}
}
}
}
else
{
lean_object* v_a_1532_; lean_object* v___x_1534_; uint8_t v_isShared_1535_; uint8_t v_isSharedCheck_1539_; 
lean_dec_ref(v_setM_1479_);
lean_dec_ref(v_getM_1478_);
lean_dec_ref(v_namespaced_1477_);
lean_dec(v_x_1476_);
lean_dec_ref(v_inst_1475_);
lean_dec_ref(v_inst_1474_);
v_a_1532_ = lean_ctor_get(v___x_1496_, 0);
v_isSharedCheck_1539_ = !lean_is_exclusive(v___x_1496_);
if (v_isSharedCheck_1539_ == 0)
{
v___x_1534_ = v___x_1496_;
v_isShared_1535_ = v_isSharedCheck_1539_;
goto v_resetjp_1533_;
}
else
{
lean_inc(v_a_1532_);
lean_dec(v___x_1496_);
v___x_1534_ = lean_box(0);
v_isShared_1535_ = v_isSharedCheck_1539_;
goto v_resetjp_1533_;
}
v_resetjp_1533_:
{
lean_object* v___x_1537_; 
if (v_isShared_1535_ == 0)
{
v___x_1537_ = v___x_1534_;
goto v_reusejp_1536_;
}
else
{
lean_object* v_reuseFailAlloc_1538_; 
v_reuseFailAlloc_1538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1538_, 0, v_a_1532_);
v___x_1537_ = v_reuseFailAlloc_1538_;
goto v_reusejp_1536_;
}
v_reusejp_1536_:
{
return v___x_1537_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object* v_00_u03b1_1540_, lean_object* v_inst_1541_, lean_object* v_inst_1542_, lean_object* v_x_1543_, lean_object* v_namespaced_1544_, lean_object* v_getM_1545_, lean_object* v_setM_1546_, lean_object* v_rec_1547_, lean_object* v_a_1548_, lean_object* v_a_1549_, lean_object* v_a_1550_){
_start:
{
lean_object* v_res_1551_; 
v_res_1551_ = l___private_LeanExport_Basic_0__LeanExport_getIdx(v_00_u03b1_1540_, v_inst_1541_, v_inst_1542_, v_x_1543_, v_namespaced_1544_, v_getM_1545_, v_setM_1546_, v_rec_1547_, v_a_1548_, v_a_1549_);
lean_dec_ref(v_a_1548_);
return v_res_1551_;
}
}
static lean_object* _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0(void){
_start:
{
lean_object* v___x_1552_; 
v___x_1552_ = l_instMonadEIO___redArg();
return v___x_1552_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(lean_object* v_msg_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_){
_start:
{
lean_object* v___x_1557_; lean_object* v___f_1558_; lean_object* v___f_1559_; lean_object* v___f_1560_; lean_object* v___f_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___f_1570_; lean_object* v___x_1423__overap_1571_; lean_object* v___x_1572_; 
v___x_1557_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_1558_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1558_, 0, v___x_1557_);
v___f_1559_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1559_, 0, v___x_1557_);
v___f_1560_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1560_, 0, v___x_1557_);
v___f_1561_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1561_, 0, v___x_1557_);
v___x_1562_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1562_, 0, lean_box(0));
lean_closure_set(v___x_1562_, 1, lean_box(0));
lean_closure_set(v___x_1562_, 2, v___x_1557_);
v___x_1563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1563_, 0, v___x_1562_);
lean_ctor_set(v___x_1563_, 1, v___f_1558_);
v___x_1564_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1564_, 0, lean_box(0));
lean_closure_set(v___x_1564_, 1, lean_box(0));
lean_closure_set(v___x_1564_, 2, v___x_1557_);
v___x_1565_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1565_, 0, v___x_1563_);
lean_ctor_set(v___x_1565_, 1, v___x_1564_);
lean_ctor_set(v___x_1565_, 2, v___f_1559_);
lean_ctor_set(v___x_1565_, 3, v___f_1560_);
lean_ctor_set(v___x_1565_, 4, v___f_1561_);
v___x_1566_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1566_, 0, lean_box(0));
lean_closure_set(v___x_1566_, 1, lean_box(0));
lean_closure_set(v___x_1566_, 2, v___x_1557_);
v___x_1567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1567_, 0, v___x_1565_);
lean_ctor_set(v___x_1567_, 1, v___x_1566_);
v___x_1568_ = lean_box(0);
v___x_1569_ = l_instInhabitedOfMonad___redArg(v___x_1567_, v___x_1568_);
v___f_1570_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1570_, 0, v___x_1569_);
v___x_1423__overap_1571_ = lean_panic_fn_borrowed(v___f_1570_, v_msg_1553_);
lean_dec_ref(v___f_1570_);
lean_inc_ref(v___y_1554_);
v___x_1572_ = lean_apply_3(v___x_1423__overap_1571_, v___y_1554_, v___y_1555_, lean_box(0));
return v___x_1572_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___boxed(lean_object* v_msg_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_, lean_object* v___y_1576_){
_start:
{
lean_object* v_res_1577_; 
v_res_1577_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v_msg_1573_, v___y_1574_, v___y_1575_);
lean_dec_ref(v___y_1574_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object* v_a_1578_, lean_object* v_x_1579_){
_start:
{
if (lean_obj_tag(v_x_1579_) == 0)
{
lean_object* v___x_1580_; 
v___x_1580_ = lean_box(0);
return v___x_1580_;
}
else
{
lean_object* v_key_1581_; lean_object* v_value_1582_; lean_object* v_tail_1583_; uint8_t v___x_1584_; 
v_key_1581_ = lean_ctor_get(v_x_1579_, 0);
v_value_1582_ = lean_ctor_get(v_x_1579_, 1);
v_tail_1583_ = lean_ctor_get(v_x_1579_, 2);
v___x_1584_ = lean_name_eq(v_key_1581_, v_a_1578_);
if (v___x_1584_ == 0)
{
v_x_1579_ = v_tail_1583_;
goto _start;
}
else
{
lean_object* v___x_1586_; 
lean_inc(v_value_1582_);
v___x_1586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1586_, 0, v_value_1582_);
return v___x_1586_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object* v_a_1587_, lean_object* v_x_1588_){
_start:
{
lean_object* v_res_1589_; 
v_res_1589_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1587_, v_x_1588_);
lean_dec(v_x_1588_);
lean_dec(v_a_1587_);
return v_res_1589_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object* v_m_1590_, lean_object* v_a_1591_){
_start:
{
lean_object* v_buckets_1592_; lean_object* v___x_1593_; uint64_t v___y_1595_; 
v_buckets_1592_ = lean_ctor_get(v_m_1590_, 1);
v___x_1593_ = lean_array_get_size(v_buckets_1592_);
if (lean_obj_tag(v_a_1591_) == 0)
{
uint64_t v___x_1609_; 
v___x_1609_ = 1723ULL;
v___y_1595_ = v___x_1609_;
goto v___jp_1594_;
}
else
{
uint64_t v_hash_1610_; 
v_hash_1610_ = lean_ctor_get_uint64(v_a_1591_, sizeof(void*)*2);
v___y_1595_ = v_hash_1610_;
goto v___jp_1594_;
}
v___jp_1594_:
{
uint64_t v___x_1596_; uint64_t v___x_1597_; uint64_t v_fold_1598_; uint64_t v___x_1599_; uint64_t v___x_1600_; uint64_t v___x_1601_; size_t v___x_1602_; size_t v___x_1603_; size_t v___x_1604_; size_t v___x_1605_; size_t v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; 
v___x_1596_ = 32ULL;
v___x_1597_ = lean_uint64_shift_right(v___y_1595_, v___x_1596_);
v_fold_1598_ = lean_uint64_xor(v___y_1595_, v___x_1597_);
v___x_1599_ = 16ULL;
v___x_1600_ = lean_uint64_shift_right(v_fold_1598_, v___x_1599_);
v___x_1601_ = lean_uint64_xor(v_fold_1598_, v___x_1600_);
v___x_1602_ = lean_uint64_to_usize(v___x_1601_);
v___x_1603_ = lean_usize_of_nat(v___x_1593_);
v___x_1604_ = ((size_t)1ULL);
v___x_1605_ = lean_usize_sub(v___x_1603_, v___x_1604_);
v___x_1606_ = lean_usize_land(v___x_1602_, v___x_1605_);
v___x_1607_ = lean_array_uget_borrowed(v_buckets_1592_, v___x_1606_);
v___x_1608_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1591_, v___x_1607_);
return v___x_1608_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object* v_m_1611_, lean_object* v_a_1612_){
_start:
{
lean_object* v_res_1613_; 
v_res_1613_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1611_, v_a_1612_);
lean_dec(v_a_1612_);
lean_dec_ref(v_m_1611_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(lean_object* v_s_1614_){
_start:
{
lean_object* v___x_1616_; lean_object* v_putStr_1617_; lean_object* v___x_1618_; 
v___x_1616_ = lean_get_stdout();
v_putStr_1617_ = lean_ctor_get(v___x_1616_, 4);
lean_inc_ref(v_putStr_1617_);
lean_dec_ref(v___x_1616_);
v___x_1618_ = lean_apply_2(v_putStr_1617_, v_s_1614_, lean_box(0));
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2___boxed(lean_object* v_s_1619_, lean_object* v_a_1620_){
_start:
{
lean_object* v_res_1621_; 
v_res_1621_ = l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(v_s_1619_);
return v_res_1621_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object* v_s_1622_){
_start:
{
uint32_t v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; 
v___x_1624_ = 10;
v___x_1625_ = lean_string_push(v_s_1622_, v___x_1624_);
v___x_1626_ = l_IO_print___at___00IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1_spec__2(v___x_1625_);
return v___x_1626_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object* v_s_1627_, lean_object* v_a_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v_s_1627_);
return v_res_1629_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4(void){
_start:
{
lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; 
v___x_1634_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_1635_ = lean_unsigned_to_nat(18u);
v___x_1636_ = lean_unsigned_to_nat(115u);
v___x_1637_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_1638_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1639_ = l_mkPanicMessageWithDecl(v___x_1638_, v___x_1637_, v___x_1636_, v___x_1635_, v___x_1634_);
return v___x_1639_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object* v_n_1644_, lean_object* v_a_1645_, lean_object* v_a_1646_){
_start:
{
lean_object* v_visitedNames_1648_; lean_object* v___x_1649_; 
v_visitedNames_1648_ = lean_ctor_get(v_a_1646_, 0);
v___x_1649_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_visitedNames_1648_, v_n_1644_);
if (lean_obj_tag(v___x_1649_) == 1)
{
lean_object* v_val_1650_; lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1658_; 
lean_dec(v_n_1644_);
v_val_1650_ = lean_ctor_get(v___x_1649_, 0);
v_isSharedCheck_1658_ = !lean_is_exclusive(v___x_1649_);
if (v_isSharedCheck_1658_ == 0)
{
v___x_1652_ = v___x_1649_;
v_isShared_1653_ = v_isSharedCheck_1658_;
goto v_resetjp_1651_;
}
else
{
lean_inc(v_val_1650_);
lean_dec(v___x_1649_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1658_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v___x_1654_; lean_object* v___x_1656_; 
v___x_1654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1654_, 0, v_val_1650_);
lean_ctor_set(v___x_1654_, 1, v_a_1646_);
if (v_isShared_1653_ == 0)
{
lean_ctor_set_tag(v___x_1652_, 0);
lean_ctor_set(v___x_1652_, 0, v___x_1654_);
v___x_1656_ = v___x_1652_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v___x_1654_);
v___x_1656_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
return v___x_1656_;
}
}
}
else
{
lean_object* v___x_1659_; lean_object* v_fst_1661_; lean_object* v_snd_1662_; 
lean_dec(v___x_1649_);
v___x_1659_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
switch(lean_obj_tag(v_n_1644_))
{
case 0:
{
lean_object* v___x_1703_; lean_object* v___x_1704_; 
v___x_1703_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4, &l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__4);
v___x_1704_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_1703_, v_a_1645_, v_a_1646_);
if (lean_obj_tag(v___x_1704_) == 0)
{
lean_object* v_a_1705_; lean_object* v_fst_1706_; lean_object* v_snd_1707_; 
v_a_1705_ = lean_ctor_get(v___x_1704_, 0);
lean_inc(v_a_1705_);
lean_dec_ref_known(v___x_1704_, 1);
v_fst_1706_ = lean_ctor_get(v_a_1705_, 0);
lean_inc(v_fst_1706_);
v_snd_1707_ = lean_ctor_get(v_a_1705_, 1);
lean_inc(v_snd_1707_);
lean_dec(v_a_1705_);
v_fst_1661_ = v_fst_1706_;
v_snd_1662_ = v_snd_1707_;
goto v___jp_1660_;
}
else
{
lean_object* v_a_1708_; lean_object* v___x_1710_; uint8_t v_isShared_1711_; uint8_t v_isSharedCheck_1715_; 
v_a_1708_ = lean_ctor_get(v___x_1704_, 0);
v_isSharedCheck_1715_ = !lean_is_exclusive(v___x_1704_);
if (v_isSharedCheck_1715_ == 0)
{
v___x_1710_ = v___x_1704_;
v_isShared_1711_ = v_isSharedCheck_1715_;
goto v_resetjp_1709_;
}
else
{
lean_inc(v_a_1708_);
lean_dec(v___x_1704_);
v___x_1710_ = lean_box(0);
v_isShared_1711_ = v_isSharedCheck_1715_;
goto v_resetjp_1709_;
}
v_resetjp_1709_:
{
lean_object* v___x_1713_; 
if (v_isShared_1711_ == 0)
{
v___x_1713_ = v___x_1710_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1714_; 
v_reuseFailAlloc_1714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1714_, 0, v_a_1708_);
v___x_1713_ = v_reuseFailAlloc_1714_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
return v___x_1713_;
}
}
}
}
case 1:
{
lean_object* v_pre_1716_; lean_object* v_str_1717_; lean_object* v___x_1718_; 
v_pre_1716_ = lean_ctor_get(v_n_1644_, 0);
v_str_1717_ = lean_ctor_get(v_n_1644_, 1);
lean_inc(v_pre_1716_);
v___x_1718_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1716_, v_a_1645_, v_a_1646_);
if (lean_obj_tag(v___x_1718_) == 0)
{
lean_object* v_a_1719_; lean_object* v___x_1721_; uint8_t v_isShared_1722_; uint8_t v_isSharedCheck_1747_; 
v_a_1719_ = lean_ctor_get(v___x_1718_, 0);
v_isSharedCheck_1747_ = !lean_is_exclusive(v___x_1718_);
if (v_isSharedCheck_1747_ == 0)
{
v___x_1721_ = v___x_1718_;
v_isShared_1722_ = v_isSharedCheck_1747_;
goto v_resetjp_1720_;
}
else
{
lean_inc(v_a_1719_);
lean_dec(v___x_1718_);
v___x_1721_ = lean_box(0);
v_isShared_1722_ = v_isSharedCheck_1747_;
goto v_resetjp_1720_;
}
v_resetjp_1720_:
{
lean_object* v_fst_1723_; lean_object* v_snd_1724_; lean_object* v___x_1726_; uint8_t v_isShared_1727_; uint8_t v_isSharedCheck_1746_; 
v_fst_1723_ = lean_ctor_get(v_a_1719_, 0);
v_snd_1724_ = lean_ctor_get(v_a_1719_, 1);
v_isSharedCheck_1746_ = !lean_is_exclusive(v_a_1719_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1726_ = v_a_1719_;
v_isShared_1727_ = v_isSharedCheck_1746_;
goto v_resetjp_1725_;
}
else
{
lean_inc(v_snd_1724_);
lean_inc(v_fst_1723_);
lean_dec(v_a_1719_);
v___x_1726_ = lean_box(0);
v_isShared_1727_ = v_isSharedCheck_1746_;
goto v_resetjp_1725_;
}
v_resetjp_1725_:
{
lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1732_; 
v___x_1728_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__5));
v___x_1729_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6));
v___x_1730_ = l_Lean_JsonNumber_fromNat(v_fst_1723_);
if (v_isShared_1722_ == 0)
{
lean_ctor_set_tag(v___x_1721_, 2);
lean_ctor_set(v___x_1721_, 0, v___x_1730_);
v___x_1732_ = v___x_1721_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1745_; 
v_reuseFailAlloc_1745_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1745_, 0, v___x_1730_);
v___x_1732_ = v_reuseFailAlloc_1745_;
goto v_reusejp_1731_;
}
v_reusejp_1731_:
{
lean_object* v___x_1734_; 
if (v_isShared_1727_ == 0)
{
lean_ctor_set(v___x_1726_, 1, v___x_1732_);
lean_ctor_set(v___x_1726_, 0, v___x_1729_);
v___x_1734_ = v___x_1726_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1744_; 
v_reuseFailAlloc_1744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1744_, 0, v___x_1729_);
lean_ctor_set(v_reuseFailAlloc_1744_, 1, v___x_1732_);
v___x_1734_ = v_reuseFailAlloc_1744_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; 
lean_inc_ref(v_str_1717_);
v___x_1735_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1735_, 0, v_str_1717_);
v___x_1736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1736_, 0, v___x_1728_);
lean_ctor_set(v___x_1736_, 1, v___x_1735_);
v___x_1737_ = lean_box(0);
v___x_1738_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1738_, 0, v___x_1736_);
lean_ctor_set(v___x_1738_, 1, v___x_1737_);
v___x_1739_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1739_, 0, v___x_1734_);
lean_ctor_set(v___x_1739_, 1, v___x_1738_);
v___x_1740_ = l_Lean_Json_mkObj(v___x_1739_);
lean_dec_ref_known(v___x_1739_, 2);
v___x_1741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1741_, 0, v___x_1728_);
lean_ctor_set(v___x_1741_, 1, v___x_1740_);
v___x_1742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1742_, 0, v___x_1741_);
lean_ctor_set(v___x_1742_, 1, v___x_1737_);
v___x_1743_ = l_Lean_Json_mkObj(v___x_1742_);
lean_dec_ref_known(v___x_1742_, 2);
v_fst_1661_ = v___x_1743_;
v_snd_1662_ = v_snd_1724_;
goto v___jp_1660_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_1644_, 2);
return v___x_1718_;
}
}
default: 
{
lean_object* v_pre_1748_; lean_object* v_i_1749_; lean_object* v___x_1750_; 
v_pre_1748_ = lean_ctor_get(v_n_1644_, 0);
v_i_1749_ = lean_ctor_get(v_n_1644_, 1);
lean_inc(v_pre_1748_);
v___x_1750_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1748_, v_a_1645_, v_a_1646_);
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v_a_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1781_; 
v_a_1751_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1781_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1781_ == 0)
{
v___x_1753_ = v___x_1750_;
v_isShared_1754_ = v_isSharedCheck_1781_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_a_1751_);
lean_dec(v___x_1750_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1781_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
lean_object* v_fst_1755_; lean_object* v_snd_1756_; lean_object* v___x_1758_; uint8_t v_isShared_1759_; uint8_t v_isSharedCheck_1780_; 
v_fst_1755_ = lean_ctor_get(v_a_1751_, 0);
v_snd_1756_ = lean_ctor_get(v_a_1751_, 1);
v_isSharedCheck_1780_ = !lean_is_exclusive(v_a_1751_);
if (v_isSharedCheck_1780_ == 0)
{
v___x_1758_ = v_a_1751_;
v_isShared_1759_ = v_isSharedCheck_1780_;
goto v_resetjp_1757_;
}
else
{
lean_inc(v_snd_1756_);
lean_inc(v_fst_1755_);
lean_dec(v_a_1751_);
v___x_1758_ = lean_box(0);
v_isShared_1759_ = v_isSharedCheck_1780_;
goto v_resetjp_1757_;
}
v_resetjp_1757_:
{
lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1764_; 
v___x_1760_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__7));
v___x_1761_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__6));
v___x_1762_ = l_Lean_JsonNumber_fromNat(v_fst_1755_);
if (v_isShared_1754_ == 0)
{
lean_ctor_set_tag(v___x_1753_, 2);
lean_ctor_set(v___x_1753_, 0, v___x_1762_);
v___x_1764_ = v___x_1753_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v___x_1762_);
v___x_1764_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
lean_object* v___x_1766_; 
if (v_isShared_1759_ == 0)
{
lean_ctor_set(v___x_1758_, 1, v___x_1764_);
lean_ctor_set(v___x_1758_, 0, v___x_1761_);
v___x_1766_ = v___x_1758_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1778_; 
v_reuseFailAlloc_1778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1778_, 0, v___x_1761_);
lean_ctor_set(v_reuseFailAlloc_1778_, 1, v___x_1764_);
v___x_1766_ = v_reuseFailAlloc_1778_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
v___x_1767_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__8));
lean_inc(v_i_1749_);
v___x_1768_ = l_Lean_JsonNumber_fromNat(v_i_1749_);
v___x_1769_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1769_, 0, v___x_1768_);
v___x_1770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1770_, 0, v___x_1767_);
lean_ctor_set(v___x_1770_, 1, v___x_1769_);
v___x_1771_ = lean_box(0);
v___x_1772_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1772_, 0, v___x_1770_);
lean_ctor_set(v___x_1772_, 1, v___x_1771_);
v___x_1773_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1773_, 0, v___x_1766_);
lean_ctor_set(v___x_1773_, 1, v___x_1772_);
v___x_1774_ = l_Lean_Json_mkObj(v___x_1773_);
lean_dec_ref_known(v___x_1773_, 2);
v___x_1775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1775_, 0, v___x_1760_);
lean_ctor_set(v___x_1775_, 1, v___x_1774_);
v___x_1776_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1776_, 0, v___x_1775_);
lean_ctor_set(v___x_1776_, 1, v___x_1771_);
v___x_1777_ = l_Lean_Json_mkObj(v___x_1776_);
lean_dec_ref_known(v___x_1776_, 2);
v_fst_1661_ = v___x_1777_;
v_snd_1662_ = v_snd_1756_;
goto v___jp_1660_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_1644_, 2);
return v___x_1750_;
}
}
}
v___jp_1660_:
{
lean_object* v_visitedNames_1663_; lean_object* v_visitedLevels_1664_; lean_object* v_visitedExprs_1665_; lean_object* v_visitedConstants_1666_; lean_object* v_noMDataExprs_1667_; uint8_t v_exportMData_1668_; uint8_t v_exportUnsafe_1669_; uint8_t v_ignoreMissing_1670_; lean_object* v_recursorMap_1671_; lean_object* v___x_1673_; uint8_t v_isShared_1674_; uint8_t v_isSharedCheck_1702_; 
v_visitedNames_1663_ = lean_ctor_get(v_snd_1662_, 0);
v_visitedLevels_1664_ = lean_ctor_get(v_snd_1662_, 1);
v_visitedExprs_1665_ = lean_ctor_get(v_snd_1662_, 2);
v_visitedConstants_1666_ = lean_ctor_get(v_snd_1662_, 3);
v_noMDataExprs_1667_ = lean_ctor_get(v_snd_1662_, 4);
v_exportMData_1668_ = lean_ctor_get_uint8(v_snd_1662_, sizeof(void*)*6);
v_exportUnsafe_1669_ = lean_ctor_get_uint8(v_snd_1662_, sizeof(void*)*6 + 1);
v_ignoreMissing_1670_ = lean_ctor_get_uint8(v_snd_1662_, sizeof(void*)*6 + 2);
v_recursorMap_1671_ = lean_ctor_get(v_snd_1662_, 5);
v_isSharedCheck_1702_ = !lean_is_exclusive(v_snd_1662_);
if (v_isSharedCheck_1702_ == 0)
{
v___x_1673_ = v_snd_1662_;
v_isShared_1674_ = v_isSharedCheck_1702_;
goto v_resetjp_1672_;
}
else
{
lean_inc(v_recursorMap_1671_);
lean_inc(v_noMDataExprs_1667_);
lean_inc(v_visitedConstants_1666_);
lean_inc(v_visitedExprs_1665_);
lean_inc(v_visitedLevels_1664_);
lean_inc(v_visitedNames_1663_);
lean_dec(v_snd_1662_);
v___x_1673_ = lean_box(0);
v_isShared_1674_ = v_isSharedCheck_1702_;
goto v_resetjp_1672_;
}
v_resetjp_1672_:
{
lean_object* v_size_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; 
v_size_1675_ = lean_ctor_get(v_visitedNames_1663_, 0);
lean_inc_n(v_size_1675_, 2);
v___x_1676_ = l_Lean_JsonNumber_fromNat(v_size_1675_);
v___x_1677_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
v___x_1678_ = l_Lean_Json_setObjVal_x21(v_fst_1661_, v___x_1659_, v___x_1677_);
v___x_1679_ = l_Lean_Json_compress(v___x_1678_);
v___x_1680_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1679_);
if (lean_obj_tag(v___x_1680_) == 0)
{
lean_object* v___x_1682_; uint8_t v_isShared_1683_; uint8_t v_isSharedCheck_1692_; 
v_isSharedCheck_1692_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1692_ == 0)
{
lean_object* v_unused_1693_; 
v_unused_1693_ = lean_ctor_get(v___x_1680_, 0);
lean_dec(v_unused_1693_);
v___x_1682_ = v___x_1680_;
v_isShared_1683_ = v_isSharedCheck_1692_;
goto v_resetjp_1681_;
}
else
{
lean_dec(v___x_1680_);
v___x_1682_ = lean_box(0);
v_isShared_1683_ = v_isSharedCheck_1692_;
goto v_resetjp_1681_;
}
v_resetjp_1681_:
{
lean_object* v___x_1684_; lean_object* v___x_1686_; 
lean_inc(v_size_1675_);
v___x_1684_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_visitedNames_1663_, v_n_1644_, v_size_1675_);
if (v_isShared_1674_ == 0)
{
lean_ctor_set(v___x_1673_, 0, v___x_1684_);
v___x_1686_ = v___x_1673_;
goto v_reusejp_1685_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v___x_1684_);
lean_ctor_set(v_reuseFailAlloc_1691_, 1, v_visitedLevels_1664_);
lean_ctor_set(v_reuseFailAlloc_1691_, 2, v_visitedExprs_1665_);
lean_ctor_set(v_reuseFailAlloc_1691_, 3, v_visitedConstants_1666_);
lean_ctor_set(v_reuseFailAlloc_1691_, 4, v_noMDataExprs_1667_);
lean_ctor_set(v_reuseFailAlloc_1691_, 5, v_recursorMap_1671_);
lean_ctor_set_uint8(v_reuseFailAlloc_1691_, sizeof(void*)*6, v_exportMData_1668_);
lean_ctor_set_uint8(v_reuseFailAlloc_1691_, sizeof(void*)*6 + 1, v_exportUnsafe_1669_);
lean_ctor_set_uint8(v_reuseFailAlloc_1691_, sizeof(void*)*6 + 2, v_ignoreMissing_1670_);
v___x_1686_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1685_;
}
v_reusejp_1685_:
{
lean_object* v___x_1687_; lean_object* v___x_1689_; 
v___x_1687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1687_, 0, v_size_1675_);
lean_ctor_set(v___x_1687_, 1, v___x_1686_);
if (v_isShared_1683_ == 0)
{
lean_ctor_set(v___x_1682_, 0, v___x_1687_);
v___x_1689_ = v___x_1682_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v___x_1687_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
else
{
lean_object* v_a_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1701_; 
lean_dec(v_size_1675_);
lean_del_object(v___x_1673_);
lean_dec(v_recursorMap_1671_);
lean_dec_ref(v_noMDataExprs_1667_);
lean_dec_ref(v_visitedConstants_1666_);
lean_dec_ref(v_visitedExprs_1665_);
lean_dec_ref(v_visitedLevels_1664_);
lean_dec_ref(v_visitedNames_1663_);
lean_dec(v_n_1644_);
v_a_1694_ = lean_ctor_get(v___x_1680_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1696_ = v___x_1680_;
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_a_1694_);
lean_dec(v___x_1680_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v___x_1699_; 
if (v_isShared_1697_ == 0)
{
v___x_1699_ = v___x_1696_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v_a_1694_);
v___x_1699_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
return v___x_1699_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object* v_n_1782_, lean_object* v_a_1783_, lean_object* v_a_1784_, lean_object* v_a_1785_){
_start:
{
lean_object* v_res_1786_; 
v_res_1786_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_n_1782_, v_a_1783_, v_a_1784_);
lean_dec_ref(v_a_1783_);
return v_res_1786_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object* v_00_u03b2_1787_, lean_object* v_m_1788_, lean_object* v_a_1789_){
_start:
{
lean_object* v___x_1790_; 
v___x_1790_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1788_, v_a_1789_);
return v___x_1790_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object* v_00_u03b2_1791_, lean_object* v_m_1792_, lean_object* v_a_1793_){
_start:
{
lean_object* v_res_1794_; 
v_res_1794_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(v_00_u03b2_1791_, v_m_1792_, v_a_1793_);
lean_dec(v_a_1793_);
lean_dec_ref(v_m_1792_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object* v_00_u03b2_1795_, lean_object* v_a_1796_, lean_object* v_x_1797_){
_start:
{
lean_object* v___x_1798_; 
v___x_1798_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1796_, v_x_1797_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1799_, lean_object* v_a_1800_, lean_object* v_x_1801_){
_start:
{
lean_object* v_res_1802_; 
v_res_1802_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(v_00_u03b2_1799_, v_a_1800_, v_x_1801_);
lean_dec(v_x_1801_);
lean_dec(v_a_1800_);
return v_res_1802_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object* v_a_1803_, lean_object* v_x_1804_){
_start:
{
if (lean_obj_tag(v_x_1804_) == 0)
{
lean_object* v___x_1805_; 
v___x_1805_ = lean_box(0);
return v___x_1805_;
}
else
{
lean_object* v_key_1806_; lean_object* v_value_1807_; lean_object* v_tail_1808_; uint8_t v___x_1809_; 
v_key_1806_ = lean_ctor_get(v_x_1804_, 0);
v_value_1807_ = lean_ctor_get(v_x_1804_, 1);
v_tail_1808_ = lean_ctor_get(v_x_1804_, 2);
v___x_1809_ = lean_level_eq(v_key_1806_, v_a_1803_);
if (v___x_1809_ == 0)
{
v_x_1804_ = v_tail_1808_;
goto _start;
}
else
{
lean_object* v___x_1811_; 
lean_inc(v_value_1807_);
v___x_1811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1811_, 0, v_value_1807_);
return v___x_1811_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object* v_a_1812_, lean_object* v_x_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1812_, v_x_1813_);
lean_dec(v_x_1813_);
lean_dec(v_a_1812_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object* v_m_1815_, lean_object* v_a_1816_){
_start:
{
lean_object* v_buckets_1817_; lean_object* v___x_1818_; uint64_t v___x_1819_; uint64_t v___x_1820_; uint64_t v___x_1821_; uint64_t v_fold_1822_; uint64_t v___x_1823_; uint64_t v___x_1824_; uint64_t v___x_1825_; size_t v___x_1826_; size_t v___x_1827_; size_t v___x_1828_; size_t v___x_1829_; size_t v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; 
v_buckets_1817_ = lean_ctor_get(v_m_1815_, 1);
v___x_1818_ = lean_array_get_size(v_buckets_1817_);
v___x_1819_ = l_Lean_Level_hash(v_a_1816_);
v___x_1820_ = 32ULL;
v___x_1821_ = lean_uint64_shift_right(v___x_1819_, v___x_1820_);
v_fold_1822_ = lean_uint64_xor(v___x_1819_, v___x_1821_);
v___x_1823_ = 16ULL;
v___x_1824_ = lean_uint64_shift_right(v_fold_1822_, v___x_1823_);
v___x_1825_ = lean_uint64_xor(v_fold_1822_, v___x_1824_);
v___x_1826_ = lean_uint64_to_usize(v___x_1825_);
v___x_1827_ = lean_usize_of_nat(v___x_1818_);
v___x_1828_ = ((size_t)1ULL);
v___x_1829_ = lean_usize_sub(v___x_1827_, v___x_1828_);
v___x_1830_ = lean_usize_land(v___x_1826_, v___x_1829_);
v___x_1831_ = lean_array_uget_borrowed(v_buckets_1817_, v___x_1830_);
v___x_1832_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1816_, v___x_1831_);
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object* v_m_1833_, lean_object* v_a_1834_){
_start:
{
lean_object* v_res_1835_; 
v_res_1835_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_1833_, v_a_1834_);
lean_dec(v_a_1834_);
lean_dec_ref(v_m_1833_);
return v_res_1835_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6(void){
_start:
{
lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1842_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_1843_ = lean_unsigned_to_nat(23u);
v___x_1844_ = lean_unsigned_to_nat(133u);
v___x_1845_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__5));
v___x_1846_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1847_ = l_mkPanicMessageWithDecl(v___x_1846_, v___x_1845_, v___x_1844_, v___x_1843_, v___x_1842_);
return v___x_1847_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object* v_l_1848_, lean_object* v_a_1849_, lean_object* v_a_1850_){
_start:
{
lean_object* v_visitedLevels_1852_; lean_object* v___x_1853_; 
v_visitedLevels_1852_ = lean_ctor_get(v_a_1850_, 1);
v___x_1853_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_visitedLevels_1852_, v_l_1848_);
if (lean_obj_tag(v___x_1853_) == 1)
{
lean_object* v_val_1854_; lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1862_; 
lean_dec(v_l_1848_);
v_val_1854_ = lean_ctor_get(v___x_1853_, 0);
v_isSharedCheck_1862_ = !lean_is_exclusive(v___x_1853_);
if (v_isSharedCheck_1862_ == 0)
{
v___x_1856_ = v___x_1853_;
v_isShared_1857_ = v_isSharedCheck_1862_;
goto v_resetjp_1855_;
}
else
{
lean_inc(v_val_1854_);
lean_dec(v___x_1853_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1862_;
goto v_resetjp_1855_;
}
v_resetjp_1855_:
{
lean_object* v___x_1858_; lean_object* v___x_1860_; 
v___x_1858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1858_, 0, v_val_1854_);
lean_ctor_set(v___x_1858_, 1, v_a_1850_);
if (v_isShared_1857_ == 0)
{
lean_ctor_set_tag(v___x_1856_, 0);
lean_ctor_set(v___x_1856_, 0, v___x_1858_);
v___x_1860_ = v___x_1856_;
goto v_reusejp_1859_;
}
else
{
lean_object* v_reuseFailAlloc_1861_; 
v_reuseFailAlloc_1861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1861_, 0, v___x_1858_);
v___x_1860_ = v_reuseFailAlloc_1861_;
goto v_reusejp_1859_;
}
v_reusejp_1859_:
{
return v___x_1860_;
}
}
}
else
{
lean_object* v___x_1863_; lean_object* v_fst_1865_; lean_object* v_snd_1866_; 
lean_dec(v___x_1853_);
v___x_1863_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0));
switch(lean_obj_tag(v_l_1848_))
{
case 1:
{
lean_object* v_a_1907_; lean_object* v___x_1908_; 
v_a_1907_ = lean_ctor_get(v_l_1848_, 0);
lean_inc(v_a_1907_);
v___x_1908_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1907_, v_a_1849_, v_a_1850_);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v_a_1909_; lean_object* v___x_1911_; uint8_t v_isShared_1912_; uint8_t v_isSharedCheck_1930_; 
v_a_1909_ = lean_ctor_get(v___x_1908_, 0);
v_isSharedCheck_1930_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1930_ == 0)
{
v___x_1911_ = v___x_1908_;
v_isShared_1912_ = v_isSharedCheck_1930_;
goto v_resetjp_1910_;
}
else
{
lean_inc(v_a_1909_);
lean_dec(v___x_1908_);
v___x_1911_ = lean_box(0);
v_isShared_1912_ = v_isSharedCheck_1930_;
goto v_resetjp_1910_;
}
v_resetjp_1910_:
{
lean_object* v_fst_1913_; lean_object* v_snd_1914_; lean_object* v___x_1916_; uint8_t v_isShared_1917_; uint8_t v_isSharedCheck_1929_; 
v_fst_1913_ = lean_ctor_get(v_a_1909_, 0);
v_snd_1914_ = lean_ctor_get(v_a_1909_, 1);
v_isSharedCheck_1929_ = !lean_is_exclusive(v_a_1909_);
if (v_isSharedCheck_1929_ == 0)
{
v___x_1916_ = v_a_1909_;
v_isShared_1917_ = v_isSharedCheck_1929_;
goto v_resetjp_1915_;
}
else
{
lean_inc(v_snd_1914_);
lean_inc(v_fst_1913_);
lean_dec(v_a_1909_);
v___x_1916_ = lean_box(0);
v_isShared_1917_ = v_isSharedCheck_1929_;
goto v_resetjp_1915_;
}
v_resetjp_1915_:
{
lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1921_; 
v___x_1918_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1));
v___x_1919_ = l_Lean_JsonNumber_fromNat(v_fst_1913_);
if (v_isShared_1912_ == 0)
{
lean_ctor_set_tag(v___x_1911_, 2);
lean_ctor_set(v___x_1911_, 0, v___x_1919_);
v___x_1921_ = v___x_1911_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1928_; 
v_reuseFailAlloc_1928_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1928_, 0, v___x_1919_);
v___x_1921_ = v_reuseFailAlloc_1928_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
lean_object* v___x_1923_; 
if (v_isShared_1917_ == 0)
{
lean_ctor_set(v___x_1916_, 1, v___x_1921_);
lean_ctor_set(v___x_1916_, 0, v___x_1918_);
v___x_1923_ = v___x_1916_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v___x_1918_);
lean_ctor_set(v_reuseFailAlloc_1927_, 1, v___x_1921_);
v___x_1923_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; 
v___x_1924_ = lean_box(0);
v___x_1925_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1925_, 0, v___x_1923_);
lean_ctor_set(v___x_1925_, 1, v___x_1924_);
v___x_1926_ = l_Lean_Json_mkObj(v___x_1925_);
lean_dec_ref_known(v___x_1925_, 2);
v_fst_1865_ = v___x_1926_;
v_snd_1866_ = v_snd_1914_;
goto v___jp_1864_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_1848_, 1);
return v___x_1908_;
}
}
case 2:
{
lean_object* v_a_1931_; lean_object* v_a_1932_; lean_object* v___x_1933_; 
v_a_1931_ = lean_ctor_get(v_l_1848_, 0);
v_a_1932_ = lean_ctor_get(v_l_1848_, 1);
lean_inc(v_a_1931_);
v___x_1933_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1931_, v_a_1849_, v_a_1850_);
if (lean_obj_tag(v___x_1933_) == 0)
{
lean_object* v_a_1934_; lean_object* v___x_1936_; uint8_t v_isShared_1937_; uint8_t v_isSharedCheck_1978_; 
v_a_1934_ = lean_ctor_get(v___x_1933_, 0);
v_isSharedCheck_1978_ = !lean_is_exclusive(v___x_1933_);
if (v_isSharedCheck_1978_ == 0)
{
v___x_1936_ = v___x_1933_;
v_isShared_1937_ = v_isSharedCheck_1978_;
goto v_resetjp_1935_;
}
else
{
lean_inc(v_a_1934_);
lean_dec(v___x_1933_);
v___x_1936_ = lean_box(0);
v_isShared_1937_ = v_isSharedCheck_1978_;
goto v_resetjp_1935_;
}
v_resetjp_1935_:
{
lean_object* v_fst_1938_; lean_object* v_snd_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1977_; 
v_fst_1938_ = lean_ctor_get(v_a_1934_, 0);
v_snd_1939_ = lean_ctor_get(v_a_1934_, 1);
v_isSharedCheck_1977_ = !lean_is_exclusive(v_a_1934_);
if (v_isSharedCheck_1977_ == 0)
{
v___x_1941_ = v_a_1934_;
v_isShared_1942_ = v_isSharedCheck_1977_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_snd_1939_);
lean_inc(v_fst_1938_);
lean_dec(v_a_1934_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1977_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v___x_1943_; 
lean_inc(v_a_1932_);
v___x_1943_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1932_, v_a_1849_, v_snd_1939_);
if (lean_obj_tag(v___x_1943_) == 0)
{
lean_object* v_a_1944_; lean_object* v___x_1946_; uint8_t v_isShared_1947_; uint8_t v_isSharedCheck_1976_; 
v_a_1944_ = lean_ctor_get(v___x_1943_, 0);
v_isSharedCheck_1976_ = !lean_is_exclusive(v___x_1943_);
if (v_isSharedCheck_1976_ == 0)
{
v___x_1946_ = v___x_1943_;
v_isShared_1947_ = v_isSharedCheck_1976_;
goto v_resetjp_1945_;
}
else
{
lean_inc(v_a_1944_);
lean_dec(v___x_1943_);
v___x_1946_ = lean_box(0);
v_isShared_1947_ = v_isSharedCheck_1976_;
goto v_resetjp_1945_;
}
v_resetjp_1945_:
{
lean_object* v_fst_1948_; lean_object* v_snd_1949_; lean_object* v___x_1951_; uint8_t v_isShared_1952_; uint8_t v_isSharedCheck_1975_; 
v_fst_1948_ = lean_ctor_get(v_a_1944_, 0);
v_snd_1949_ = lean_ctor_get(v_a_1944_, 1);
v_isSharedCheck_1975_ = !lean_is_exclusive(v_a_1944_);
if (v_isSharedCheck_1975_ == 0)
{
v___x_1951_ = v_a_1944_;
v_isShared_1952_ = v_isSharedCheck_1975_;
goto v_resetjp_1950_;
}
else
{
lean_inc(v_snd_1949_);
lean_inc(v_fst_1948_);
lean_dec(v_a_1944_);
v___x_1951_ = lean_box(0);
v_isShared_1952_ = v_isSharedCheck_1975_;
goto v_resetjp_1950_;
}
v_resetjp_1950_:
{
lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1956_; 
v___x_1953_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__2));
v___x_1954_ = l_Lean_JsonNumber_fromNat(v_fst_1938_);
if (v_isShared_1947_ == 0)
{
lean_ctor_set_tag(v___x_1946_, 2);
lean_ctor_set(v___x_1946_, 0, v___x_1954_);
v___x_1956_ = v___x_1946_;
goto v_reusejp_1955_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v___x_1954_);
v___x_1956_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1955_;
}
v_reusejp_1955_:
{
lean_object* v___x_1957_; lean_object* v___x_1959_; 
v___x_1957_ = l_Lean_JsonNumber_fromNat(v_fst_1948_);
if (v_isShared_1937_ == 0)
{
lean_ctor_set_tag(v___x_1936_, 2);
lean_ctor_set(v___x_1936_, 0, v___x_1957_);
v___x_1959_ = v___x_1936_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v___x_1957_);
v___x_1959_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1966_; 
v___x_1960_ = lean_unsigned_to_nat(2u);
v___x_1961_ = lean_mk_empty_array_with_capacity(v___x_1960_);
v___x_1962_ = lean_array_push(v___x_1961_, v___x_1956_);
v___x_1963_ = lean_array_push(v___x_1962_, v___x_1959_);
v___x_1964_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1964_, 0, v___x_1963_);
if (v_isShared_1952_ == 0)
{
lean_ctor_set(v___x_1951_, 1, v___x_1964_);
lean_ctor_set(v___x_1951_, 0, v___x_1953_);
v___x_1966_ = v___x_1951_;
goto v_reusejp_1965_;
}
else
{
lean_object* v_reuseFailAlloc_1972_; 
v_reuseFailAlloc_1972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1972_, 0, v___x_1953_);
lean_ctor_set(v_reuseFailAlloc_1972_, 1, v___x_1964_);
v___x_1966_ = v_reuseFailAlloc_1972_;
goto v_reusejp_1965_;
}
v_reusejp_1965_:
{
lean_object* v___x_1967_; lean_object* v___x_1969_; 
v___x_1967_ = lean_box(0);
if (v_isShared_1942_ == 0)
{
lean_ctor_set_tag(v___x_1941_, 1);
lean_ctor_set(v___x_1941_, 1, v___x_1967_);
lean_ctor_set(v___x_1941_, 0, v___x_1966_);
v___x_1969_ = v___x_1941_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1971_; 
v_reuseFailAlloc_1971_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1971_, 0, v___x_1966_);
lean_ctor_set(v_reuseFailAlloc_1971_, 1, v___x_1967_);
v___x_1969_ = v_reuseFailAlloc_1971_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
lean_object* v___x_1970_; 
v___x_1970_ = l_Lean_Json_mkObj(v___x_1969_);
lean_dec_ref(v___x_1969_);
v_fst_1865_ = v___x_1970_;
v_snd_1866_ = v_snd_1949_;
goto v___jp_1864_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1941_);
lean_dec(v_fst_1938_);
lean_del_object(v___x_1936_);
lean_dec_ref_known(v_l_1848_, 2);
return v___x_1943_;
}
}
}
}
else
{
lean_dec_ref_known(v_l_1848_, 2);
return v___x_1933_;
}
}
case 3:
{
lean_object* v_a_1979_; lean_object* v_a_1980_; lean_object* v___x_1981_; 
v_a_1979_ = lean_ctor_get(v_l_1848_, 0);
v_a_1980_ = lean_ctor_get(v_l_1848_, 1);
lean_inc(v_a_1979_);
v___x_1981_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1979_, v_a_1849_, v_a_1850_);
if (lean_obj_tag(v___x_1981_) == 0)
{
lean_object* v_a_1982_; lean_object* v___x_1984_; uint8_t v_isShared_1985_; uint8_t v_isSharedCheck_2026_; 
v_a_1982_ = lean_ctor_get(v___x_1981_, 0);
v_isSharedCheck_2026_ = !lean_is_exclusive(v___x_1981_);
if (v_isSharedCheck_2026_ == 0)
{
v___x_1984_ = v___x_1981_;
v_isShared_1985_ = v_isSharedCheck_2026_;
goto v_resetjp_1983_;
}
else
{
lean_inc(v_a_1982_);
lean_dec(v___x_1981_);
v___x_1984_ = lean_box(0);
v_isShared_1985_ = v_isSharedCheck_2026_;
goto v_resetjp_1983_;
}
v_resetjp_1983_:
{
lean_object* v_fst_1986_; lean_object* v_snd_1987_; lean_object* v___x_1989_; uint8_t v_isShared_1990_; uint8_t v_isSharedCheck_2025_; 
v_fst_1986_ = lean_ctor_get(v_a_1982_, 0);
v_snd_1987_ = lean_ctor_get(v_a_1982_, 1);
v_isSharedCheck_2025_ = !lean_is_exclusive(v_a_1982_);
if (v_isSharedCheck_2025_ == 0)
{
v___x_1989_ = v_a_1982_;
v_isShared_1990_ = v_isSharedCheck_2025_;
goto v_resetjp_1988_;
}
else
{
lean_inc(v_snd_1987_);
lean_inc(v_fst_1986_);
lean_dec(v_a_1982_);
v___x_1989_ = lean_box(0);
v_isShared_1990_ = v_isSharedCheck_2025_;
goto v_resetjp_1988_;
}
v_resetjp_1988_:
{
lean_object* v___x_1991_; 
lean_inc(v_a_1980_);
v___x_1991_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1980_, v_a_1849_, v_snd_1987_);
if (lean_obj_tag(v___x_1991_) == 0)
{
lean_object* v_a_1992_; lean_object* v___x_1994_; uint8_t v_isShared_1995_; uint8_t v_isSharedCheck_2024_; 
v_a_1992_ = lean_ctor_get(v___x_1991_, 0);
v_isSharedCheck_2024_ = !lean_is_exclusive(v___x_1991_);
if (v_isSharedCheck_2024_ == 0)
{
v___x_1994_ = v___x_1991_;
v_isShared_1995_ = v_isSharedCheck_2024_;
goto v_resetjp_1993_;
}
else
{
lean_inc(v_a_1992_);
lean_dec(v___x_1991_);
v___x_1994_ = lean_box(0);
v_isShared_1995_ = v_isSharedCheck_2024_;
goto v_resetjp_1993_;
}
v_resetjp_1993_:
{
lean_object* v_fst_1996_; lean_object* v_snd_1997_; lean_object* v___x_1999_; uint8_t v_isShared_2000_; uint8_t v_isSharedCheck_2023_; 
v_fst_1996_ = lean_ctor_get(v_a_1992_, 0);
v_snd_1997_ = lean_ctor_get(v_a_1992_, 1);
v_isSharedCheck_2023_ = !lean_is_exclusive(v_a_1992_);
if (v_isSharedCheck_2023_ == 0)
{
v___x_1999_ = v_a_1992_;
v_isShared_2000_ = v_isSharedCheck_2023_;
goto v_resetjp_1998_;
}
else
{
lean_inc(v_snd_1997_);
lean_inc(v_fst_1996_);
lean_dec(v_a_1992_);
v___x_1999_ = lean_box(0);
v_isShared_2000_ = v_isSharedCheck_2023_;
goto v_resetjp_1998_;
}
v_resetjp_1998_:
{
lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2004_; 
v___x_2001_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__3));
v___x_2002_ = l_Lean_JsonNumber_fromNat(v_fst_1986_);
if (v_isShared_1995_ == 0)
{
lean_ctor_set_tag(v___x_1994_, 2);
lean_ctor_set(v___x_1994_, 0, v___x_2002_);
v___x_2004_ = v___x_1994_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2022_; 
v_reuseFailAlloc_2022_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2022_, 0, v___x_2002_);
v___x_2004_ = v_reuseFailAlloc_2022_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
lean_object* v___x_2005_; lean_object* v___x_2007_; 
v___x_2005_ = l_Lean_JsonNumber_fromNat(v_fst_1996_);
if (v_isShared_1985_ == 0)
{
lean_ctor_set_tag(v___x_1984_, 2);
lean_ctor_set(v___x_1984_, 0, v___x_2005_);
v___x_2007_ = v___x_1984_;
goto v_reusejp_2006_;
}
else
{
lean_object* v_reuseFailAlloc_2021_; 
v_reuseFailAlloc_2021_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2021_, 0, v___x_2005_);
v___x_2007_ = v_reuseFailAlloc_2021_;
goto v_reusejp_2006_;
}
v_reusejp_2006_:
{
lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2014_; 
v___x_2008_ = lean_unsigned_to_nat(2u);
v___x_2009_ = lean_mk_empty_array_with_capacity(v___x_2008_);
v___x_2010_ = lean_array_push(v___x_2009_, v___x_2004_);
v___x_2011_ = lean_array_push(v___x_2010_, v___x_2007_);
v___x_2012_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2012_, 0, v___x_2011_);
if (v_isShared_2000_ == 0)
{
lean_ctor_set(v___x_1999_, 1, v___x_2012_);
lean_ctor_set(v___x_1999_, 0, v___x_2001_);
v___x_2014_ = v___x_1999_;
goto v_reusejp_2013_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v___x_2001_);
lean_ctor_set(v_reuseFailAlloc_2020_, 1, v___x_2012_);
v___x_2014_ = v_reuseFailAlloc_2020_;
goto v_reusejp_2013_;
}
v_reusejp_2013_:
{
lean_object* v___x_2015_; lean_object* v___x_2017_; 
v___x_2015_ = lean_box(0);
if (v_isShared_1990_ == 0)
{
lean_ctor_set_tag(v___x_1989_, 1);
lean_ctor_set(v___x_1989_, 1, v___x_2015_);
lean_ctor_set(v___x_1989_, 0, v___x_2014_);
v___x_2017_ = v___x_1989_;
goto v_reusejp_2016_;
}
else
{
lean_object* v_reuseFailAlloc_2019_; 
v_reuseFailAlloc_2019_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2019_, 0, v___x_2014_);
lean_ctor_set(v_reuseFailAlloc_2019_, 1, v___x_2015_);
v___x_2017_ = v_reuseFailAlloc_2019_;
goto v_reusejp_2016_;
}
v_reusejp_2016_:
{
lean_object* v___x_2018_; 
v___x_2018_ = l_Lean_Json_mkObj(v___x_2017_);
lean_dec_ref(v___x_2017_);
v_fst_1865_ = v___x_2018_;
v_snd_1866_ = v_snd_1997_;
goto v___jp_1864_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1989_);
lean_dec(v_fst_1986_);
lean_del_object(v___x_1984_);
lean_dec_ref_known(v_l_1848_, 2);
return v___x_1991_;
}
}
}
}
else
{
lean_dec_ref_known(v_l_1848_, 2);
return v___x_1981_;
}
}
case 4:
{
lean_object* v_a_2027_; lean_object* v___x_2028_; 
v_a_2027_ = lean_ctor_get(v_l_1848_, 0);
lean_inc(v_a_2027_);
v___x_2028_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_a_2027_, v_a_1849_, v_a_1850_);
if (lean_obj_tag(v___x_2028_) == 0)
{
lean_object* v_a_2029_; lean_object* v___x_2031_; uint8_t v_isShared_2032_; uint8_t v_isSharedCheck_2050_; 
v_a_2029_ = lean_ctor_get(v___x_2028_, 0);
v_isSharedCheck_2050_ = !lean_is_exclusive(v___x_2028_);
if (v_isSharedCheck_2050_ == 0)
{
v___x_2031_ = v___x_2028_;
v_isShared_2032_ = v_isSharedCheck_2050_;
goto v_resetjp_2030_;
}
else
{
lean_inc(v_a_2029_);
lean_dec(v___x_2028_);
v___x_2031_ = lean_box(0);
v_isShared_2032_ = v_isSharedCheck_2050_;
goto v_resetjp_2030_;
}
v_resetjp_2030_:
{
lean_object* v_fst_2033_; lean_object* v_snd_2034_; lean_object* v___x_2036_; uint8_t v_isShared_2037_; uint8_t v_isSharedCheck_2049_; 
v_fst_2033_ = lean_ctor_get(v_a_2029_, 0);
v_snd_2034_ = lean_ctor_get(v_a_2029_, 1);
v_isSharedCheck_2049_ = !lean_is_exclusive(v_a_2029_);
if (v_isSharedCheck_2049_ == 0)
{
v___x_2036_ = v_a_2029_;
v_isShared_2037_ = v_isSharedCheck_2049_;
goto v_resetjp_2035_;
}
else
{
lean_inc(v_snd_2034_);
lean_inc(v_fst_2033_);
lean_dec(v_a_2029_);
v___x_2036_ = lean_box(0);
v_isShared_2037_ = v_isSharedCheck_2049_;
goto v_resetjp_2035_;
}
v_resetjp_2035_:
{
lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2041_; 
v___x_2038_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__4));
v___x_2039_ = l_Lean_JsonNumber_fromNat(v_fst_2033_);
if (v_isShared_2032_ == 0)
{
lean_ctor_set_tag(v___x_2031_, 2);
lean_ctor_set(v___x_2031_, 0, v___x_2039_);
v___x_2041_ = v___x_2031_;
goto v_reusejp_2040_;
}
else
{
lean_object* v_reuseFailAlloc_2048_; 
v_reuseFailAlloc_2048_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2048_, 0, v___x_2039_);
v___x_2041_ = v_reuseFailAlloc_2048_;
goto v_reusejp_2040_;
}
v_reusejp_2040_:
{
lean_object* v___x_2043_; 
if (v_isShared_2037_ == 0)
{
lean_ctor_set(v___x_2036_, 1, v___x_2041_);
lean_ctor_set(v___x_2036_, 0, v___x_2038_);
v___x_2043_ = v___x_2036_;
goto v_reusejp_2042_;
}
else
{
lean_object* v_reuseFailAlloc_2047_; 
v_reuseFailAlloc_2047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2047_, 0, v___x_2038_);
lean_ctor_set(v_reuseFailAlloc_2047_, 1, v___x_2041_);
v___x_2043_ = v_reuseFailAlloc_2047_;
goto v_reusejp_2042_;
}
v_reusejp_2042_:
{
lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; 
v___x_2044_ = lean_box(0);
v___x_2045_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2045_, 0, v___x_2043_);
lean_ctor_set(v___x_2045_, 1, v___x_2044_);
v___x_2046_ = l_Lean_Json_mkObj(v___x_2045_);
lean_dec_ref_known(v___x_2045_, 2);
v_fst_1865_ = v___x_2046_;
v_snd_1866_ = v_snd_2034_;
goto v___jp_1864_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_1848_, 1);
return v___x_2028_;
}
}
default: 
{
lean_object* v___x_2051_; lean_object* v___x_2052_; 
v___x_2051_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6, &l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__6);
v___x_2052_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_2051_, v_a_1849_, v_a_1850_);
if (lean_obj_tag(v___x_2052_) == 0)
{
lean_object* v_a_2053_; lean_object* v_fst_2054_; lean_object* v_snd_2055_; 
v_a_2053_ = lean_ctor_get(v___x_2052_, 0);
lean_inc(v_a_2053_);
lean_dec_ref_known(v___x_2052_, 1);
v_fst_2054_ = lean_ctor_get(v_a_2053_, 0);
lean_inc(v_fst_2054_);
v_snd_2055_ = lean_ctor_get(v_a_2053_, 1);
lean_inc(v_snd_2055_);
lean_dec(v_a_2053_);
v_fst_1865_ = v_fst_2054_;
v_snd_1866_ = v_snd_2055_;
goto v___jp_1864_;
}
else
{
lean_object* v_a_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2063_; 
lean_dec(v_l_1848_);
v_a_2056_ = lean_ctor_get(v___x_2052_, 0);
v_isSharedCheck_2063_ = !lean_is_exclusive(v___x_2052_);
if (v_isSharedCheck_2063_ == 0)
{
v___x_2058_ = v___x_2052_;
v_isShared_2059_ = v_isSharedCheck_2063_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_a_2056_);
lean_dec(v___x_2052_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2063_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2061_; 
if (v_isShared_2059_ == 0)
{
v___x_2061_ = v___x_2058_;
goto v_reusejp_2060_;
}
else
{
lean_object* v_reuseFailAlloc_2062_; 
v_reuseFailAlloc_2062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2062_, 0, v_a_2056_);
v___x_2061_ = v_reuseFailAlloc_2062_;
goto v_reusejp_2060_;
}
v_reusejp_2060_:
{
return v___x_2061_;
}
}
}
}
}
v___jp_1864_:
{
lean_object* v_visitedLevels_1867_; lean_object* v_visitedNames_1868_; lean_object* v_visitedExprs_1869_; lean_object* v_visitedConstants_1870_; lean_object* v_noMDataExprs_1871_; uint8_t v_exportMData_1872_; uint8_t v_exportUnsafe_1873_; uint8_t v_ignoreMissing_1874_; lean_object* v_recursorMap_1875_; lean_object* v___x_1877_; uint8_t v_isShared_1878_; uint8_t v_isSharedCheck_1906_; 
v_visitedLevels_1867_ = lean_ctor_get(v_snd_1866_, 1);
v_visitedNames_1868_ = lean_ctor_get(v_snd_1866_, 0);
v_visitedExprs_1869_ = lean_ctor_get(v_snd_1866_, 2);
v_visitedConstants_1870_ = lean_ctor_get(v_snd_1866_, 3);
v_noMDataExprs_1871_ = lean_ctor_get(v_snd_1866_, 4);
v_exportMData_1872_ = lean_ctor_get_uint8(v_snd_1866_, sizeof(void*)*6);
v_exportUnsafe_1873_ = lean_ctor_get_uint8(v_snd_1866_, sizeof(void*)*6 + 1);
v_ignoreMissing_1874_ = lean_ctor_get_uint8(v_snd_1866_, sizeof(void*)*6 + 2);
v_recursorMap_1875_ = lean_ctor_get(v_snd_1866_, 5);
v_isSharedCheck_1906_ = !lean_is_exclusive(v_snd_1866_);
if (v_isSharedCheck_1906_ == 0)
{
v___x_1877_ = v_snd_1866_;
v_isShared_1878_ = v_isSharedCheck_1906_;
goto v_resetjp_1876_;
}
else
{
lean_inc(v_recursorMap_1875_);
lean_inc(v_noMDataExprs_1871_);
lean_inc(v_visitedConstants_1870_);
lean_inc(v_visitedExprs_1869_);
lean_inc(v_visitedLevels_1867_);
lean_inc(v_visitedNames_1868_);
lean_dec(v_snd_1866_);
v___x_1877_ = lean_box(0);
v_isShared_1878_ = v_isSharedCheck_1906_;
goto v_resetjp_1876_;
}
v_resetjp_1876_:
{
lean_object* v_size_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; 
v_size_1879_ = lean_ctor_get(v_visitedLevels_1867_, 0);
lean_inc_n(v_size_1879_, 2);
v___x_1880_ = l_Lean_JsonNumber_fromNat(v_size_1879_);
v___x_1881_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1881_, 0, v___x_1880_);
v___x_1882_ = l_Lean_Json_setObjVal_x21(v_fst_1865_, v___x_1863_, v___x_1881_);
v___x_1883_ = l_Lean_Json_compress(v___x_1882_);
v___x_1884_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1883_);
if (lean_obj_tag(v___x_1884_) == 0)
{
lean_object* v___x_1886_; uint8_t v_isShared_1887_; uint8_t v_isSharedCheck_1896_; 
v_isSharedCheck_1896_ = !lean_is_exclusive(v___x_1884_);
if (v_isSharedCheck_1896_ == 0)
{
lean_object* v_unused_1897_; 
v_unused_1897_ = lean_ctor_get(v___x_1884_, 0);
lean_dec(v_unused_1897_);
v___x_1886_ = v___x_1884_;
v_isShared_1887_ = v_isSharedCheck_1896_;
goto v_resetjp_1885_;
}
else
{
lean_dec(v___x_1884_);
v___x_1886_ = lean_box(0);
v_isShared_1887_ = v_isSharedCheck_1896_;
goto v_resetjp_1885_;
}
v_resetjp_1885_:
{
lean_object* v___x_1888_; lean_object* v___x_1890_; 
lean_inc(v_size_1879_);
v___x_1888_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_visitedLevels_1867_, v_l_1848_, v_size_1879_);
if (v_isShared_1878_ == 0)
{
lean_ctor_set(v___x_1877_, 1, v___x_1888_);
v___x_1890_ = v___x_1877_;
goto v_reusejp_1889_;
}
else
{
lean_object* v_reuseFailAlloc_1895_; 
v_reuseFailAlloc_1895_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1895_, 0, v_visitedNames_1868_);
lean_ctor_set(v_reuseFailAlloc_1895_, 1, v___x_1888_);
lean_ctor_set(v_reuseFailAlloc_1895_, 2, v_visitedExprs_1869_);
lean_ctor_set(v_reuseFailAlloc_1895_, 3, v_visitedConstants_1870_);
lean_ctor_set(v_reuseFailAlloc_1895_, 4, v_noMDataExprs_1871_);
lean_ctor_set(v_reuseFailAlloc_1895_, 5, v_recursorMap_1875_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*6, v_exportMData_1872_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*6 + 1, v_exportUnsafe_1873_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*6 + 2, v_ignoreMissing_1874_);
v___x_1890_ = v_reuseFailAlloc_1895_;
goto v_reusejp_1889_;
}
v_reusejp_1889_:
{
lean_object* v___x_1891_; lean_object* v___x_1893_; 
v___x_1891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1891_, 0, v_size_1879_);
lean_ctor_set(v___x_1891_, 1, v___x_1890_);
if (v_isShared_1887_ == 0)
{
lean_ctor_set(v___x_1886_, 0, v___x_1891_);
v___x_1893_ = v___x_1886_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v___x_1891_);
v___x_1893_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
return v___x_1893_;
}
}
}
}
else
{
lean_object* v_a_1898_; lean_object* v___x_1900_; uint8_t v_isShared_1901_; uint8_t v_isSharedCheck_1905_; 
lean_dec(v_size_1879_);
lean_del_object(v___x_1877_);
lean_dec(v_recursorMap_1875_);
lean_dec_ref(v_noMDataExprs_1871_);
lean_dec_ref(v_visitedConstants_1870_);
lean_dec_ref(v_visitedExprs_1869_);
lean_dec_ref(v_visitedNames_1868_);
lean_dec_ref(v_visitedLevels_1867_);
lean_dec(v_l_1848_);
v_a_1898_ = lean_ctor_get(v___x_1884_, 0);
v_isSharedCheck_1905_ = !lean_is_exclusive(v___x_1884_);
if (v_isSharedCheck_1905_ == 0)
{
v___x_1900_ = v___x_1884_;
v_isShared_1901_ = v_isSharedCheck_1905_;
goto v_resetjp_1899_;
}
else
{
lean_inc(v_a_1898_);
lean_dec(v___x_1884_);
v___x_1900_ = lean_box(0);
v_isShared_1901_ = v_isSharedCheck_1905_;
goto v_resetjp_1899_;
}
v_resetjp_1899_:
{
lean_object* v___x_1903_; 
if (v_isShared_1901_ == 0)
{
v___x_1903_ = v___x_1900_;
goto v_reusejp_1902_;
}
else
{
lean_object* v_reuseFailAlloc_1904_; 
v_reuseFailAlloc_1904_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1904_, 0, v_a_1898_);
v___x_1903_ = v_reuseFailAlloc_1904_;
goto v_reusejp_1902_;
}
v_reusejp_1902_:
{
return v___x_1903_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object* v_l_2064_, lean_object* v_a_2065_, lean_object* v_a_2066_, lean_object* v_a_2067_){
_start:
{
lean_object* v_res_2068_; 
v_res_2068_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_l_2064_, v_a_2065_, v_a_2066_);
lean_dec_ref(v_a_2065_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object* v_00_u03b2_2069_, lean_object* v_m_2070_, lean_object* v_a_2071_){
_start:
{
lean_object* v___x_2072_; 
v___x_2072_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_2070_, v_a_2071_);
return v___x_2072_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object* v_00_u03b2_2073_, lean_object* v_m_2074_, lean_object* v_a_2075_){
_start:
{
lean_object* v_res_2076_; 
v_res_2076_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(v_00_u03b2_2073_, v_m_2074_, v_a_2075_);
lean_dec(v_a_2075_);
lean_dec_ref(v_m_2074_);
return v_res_2076_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object* v_00_u03b2_2077_, lean_object* v_a_2078_, lean_object* v_x_2079_){
_start:
{
lean_object* v___x_2080_; 
v___x_2080_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_2078_, v_x_2079_);
return v___x_2080_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2081_, lean_object* v_a_2082_, lean_object* v_x_2083_){
_start:
{
lean_object* v_res_2084_; 
v_res_2084_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(v_00_u03b2_2081_, v_a_2082_, v_x_2083_);
lean_dec(v_x_2083_);
lean_dec(v_a_2082_);
return v_res_2084_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object* v_a_2085_, lean_object* v_a_2086_){
_start:
{
if (lean_obj_tag(v_a_2085_) == 0)
{
lean_object* v___x_2087_; 
v___x_2087_ = l_List_reverse___redArg(v_a_2086_);
return v___x_2087_;
}
else
{
lean_object* v_head_2088_; lean_object* v_tail_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2098_; 
v_head_2088_ = lean_ctor_get(v_a_2085_, 0);
v_tail_2089_ = lean_ctor_get(v_a_2085_, 1);
v_isSharedCheck_2098_ = !lean_is_exclusive(v_a_2085_);
if (v_isSharedCheck_2098_ == 0)
{
v___x_2091_ = v_a_2085_;
v_isShared_2092_ = v_isSharedCheck_2098_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_tail_2089_);
lean_inc(v_head_2088_);
lean_dec(v_a_2085_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2098_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
lean_object* v___x_2093_; lean_object* v___x_2095_; 
v___x_2093_ = l_Lean_Level_param___override(v_head_2088_);
if (v_isShared_2092_ == 0)
{
lean_ctor_set(v___x_2091_, 1, v_a_2086_);
lean_ctor_set(v___x_2091_, 0, v___x_2093_);
v___x_2095_ = v___x_2091_;
goto v_reusejp_2094_;
}
else
{
lean_object* v_reuseFailAlloc_2097_; 
v_reuseFailAlloc_2097_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2097_, 0, v___x_2093_);
lean_ctor_set(v_reuseFailAlloc_2097_, 1, v_a_2086_);
v___x_2095_ = v_reuseFailAlloc_2097_;
goto v_reusejp_2094_;
}
v_reusejp_2094_:
{
v_a_2085_ = v_tail_2089_;
v_a_2086_ = v___x_2095_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(size_t v_sz_2099_, size_t v_i_2100_, lean_object* v_bs_2101_){
_start:
{
uint8_t v___x_2102_; 
v___x_2102_ = lean_usize_dec_lt(v_i_2100_, v_sz_2099_);
if (v___x_2102_ == 0)
{
return v_bs_2101_;
}
else
{
lean_object* v_v_2103_; lean_object* v___x_2104_; lean_object* v_bs_x27_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; size_t v___x_2108_; size_t v___x_2109_; lean_object* v___x_2110_; 
v_v_2103_ = lean_array_uget(v_bs_2101_, v_i_2100_);
v___x_2104_ = lean_unsigned_to_nat(0u);
v_bs_x27_2105_ = lean_array_uset(v_bs_2101_, v_i_2100_, v___x_2104_);
v___x_2106_ = l_Lean_JsonNumber_fromNat(v_v_2103_);
v___x_2107_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2107_, 0, v___x_2106_);
v___x_2108_ = ((size_t)1ULL);
v___x_2109_ = lean_usize_add(v_i_2100_, v___x_2108_);
v___x_2110_ = lean_array_uset(v_bs_x27_2105_, v_i_2100_, v___x_2107_);
v_i_2100_ = v___x_2109_;
v_bs_2101_ = v___x_2110_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4___boxed(lean_object* v_sz_2112_, lean_object* v_i_2113_, lean_object* v_bs_2114_){
_start:
{
size_t v_sz_boxed_2115_; size_t v_i_boxed_2116_; lean_object* v_res_2117_; 
v_sz_boxed_2115_ = lean_unbox_usize(v_sz_2112_);
lean_dec(v_sz_2112_);
v_i_boxed_2116_ = lean_unbox_usize(v_i_2113_);
lean_dec(v_i_2113_);
v_res_2117_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(v_sz_boxed_2115_, v_i_boxed_2116_, v_bs_2114_);
return v_res_2117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(lean_object* v_a_2118_){
_start:
{
size_t v_sz_2119_; size_t v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; 
v_sz_2119_ = lean_array_size(v_a_2118_);
v___x_2120_ = ((size_t)0ULL);
v___x_2121_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3_spec__4(v_sz_2119_, v___x_2120_, v_a_2118_);
v___x_2122_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2122_, 0, v___x_2121_);
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(lean_object* v_a_2123_){
_start:
{
lean_object* v___x_2124_; lean_object* v___x_2125_; 
v___x_2124_ = lean_array_mk(v_a_2123_);
v___x_2125_ = l_Lean_Array_toJson___at___00Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3_spec__3(v___x_2124_);
return v___x_2125_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object* v_x_2126_, lean_object* v_x_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_){
_start:
{
if (lean_obj_tag(v_x_2126_) == 0)
{
lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; 
v___x_2131_ = l_List_reverse___redArg(v_x_2127_);
v___x_2132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2132_, 0, v___x_2131_);
lean_ctor_set(v___x_2132_, 1, v___y_2129_);
v___x_2133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2133_, 0, v___x_2132_);
return v___x_2133_;
}
else
{
lean_object* v_head_2134_; lean_object* v_tail_2135_; lean_object* v___x_2137_; uint8_t v_isShared_2138_; uint8_t v_isSharedCheck_2155_; 
v_head_2134_ = lean_ctor_get(v_x_2126_, 0);
v_tail_2135_ = lean_ctor_get(v_x_2126_, 1);
v_isSharedCheck_2155_ = !lean_is_exclusive(v_x_2126_);
if (v_isSharedCheck_2155_ == 0)
{
v___x_2137_ = v_x_2126_;
v_isShared_2138_ = v_isSharedCheck_2155_;
goto v_resetjp_2136_;
}
else
{
lean_inc(v_tail_2135_);
lean_inc(v_head_2134_);
lean_dec(v_x_2126_);
v___x_2137_ = lean_box(0);
v_isShared_2138_ = v_isSharedCheck_2155_;
goto v_resetjp_2136_;
}
v_resetjp_2136_:
{
lean_object* v___x_2139_; 
v___x_2139_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_head_2134_, v___y_2128_, v___y_2129_);
if (lean_obj_tag(v___x_2139_) == 0)
{
lean_object* v_a_2140_; lean_object* v_fst_2141_; lean_object* v_snd_2142_; lean_object* v___x_2144_; 
v_a_2140_ = lean_ctor_get(v___x_2139_, 0);
lean_inc(v_a_2140_);
lean_dec_ref_known(v___x_2139_, 1);
v_fst_2141_ = lean_ctor_get(v_a_2140_, 0);
lean_inc(v_fst_2141_);
v_snd_2142_ = lean_ctor_get(v_a_2140_, 1);
lean_inc(v_snd_2142_);
lean_dec(v_a_2140_);
if (v_isShared_2138_ == 0)
{
lean_ctor_set(v___x_2137_, 1, v_x_2127_);
lean_ctor_set(v___x_2137_, 0, v_fst_2141_);
v___x_2144_ = v___x_2137_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2146_; 
v_reuseFailAlloc_2146_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2146_, 0, v_fst_2141_);
lean_ctor_set(v_reuseFailAlloc_2146_, 1, v_x_2127_);
v___x_2144_ = v_reuseFailAlloc_2146_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
v_x_2126_ = v_tail_2135_;
v_x_2127_ = v___x_2144_;
v___y_2129_ = v_snd_2142_;
goto _start;
}
}
else
{
lean_object* v_a_2147_; lean_object* v___x_2149_; uint8_t v_isShared_2150_; uint8_t v_isSharedCheck_2154_; 
lean_del_object(v___x_2137_);
lean_dec(v_tail_2135_);
lean_dec(v_x_2127_);
v_a_2147_ = lean_ctor_get(v___x_2139_, 0);
v_isSharedCheck_2154_ = !lean_is_exclusive(v___x_2139_);
if (v_isSharedCheck_2154_ == 0)
{
v___x_2149_ = v___x_2139_;
v_isShared_2150_ = v_isSharedCheck_2154_;
goto v_resetjp_2148_;
}
else
{
lean_inc(v_a_2147_);
lean_dec(v___x_2139_);
v___x_2149_ = lean_box(0);
v_isShared_2150_ = v_isSharedCheck_2154_;
goto v_resetjp_2148_;
}
v_resetjp_2148_:
{
lean_object* v___x_2152_; 
if (v_isShared_2150_ == 0)
{
v___x_2152_ = v___x_2149_;
goto v_reusejp_2151_;
}
else
{
lean_object* v_reuseFailAlloc_2153_; 
v_reuseFailAlloc_2153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2153_, 0, v_a_2147_);
v___x_2152_ = v_reuseFailAlloc_2153_;
goto v_reusejp_2151_;
}
v_reusejp_2151_:
{
return v___x_2152_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object* v_x_2156_, lean_object* v_x_2157_, lean_object* v___y_2158_, lean_object* v___y_2159_, lean_object* v___y_2160_){
_start:
{
lean_object* v_res_2161_; 
v_res_2161_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_x_2156_, v_x_2157_, v___y_2158_, v___y_2159_);
lean_dec_ref(v___y_2158_);
return v_res_2161_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object* v_x_2162_, lean_object* v_x_2163_, lean_object* v___y_2164_, lean_object* v___y_2165_){
_start:
{
if (lean_obj_tag(v_x_2162_) == 0)
{
lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2167_ = l_List_reverse___redArg(v_x_2163_);
v___x_2168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2168_, 0, v___x_2167_);
lean_ctor_set(v___x_2168_, 1, v___y_2165_);
v___x_2169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2169_, 0, v___x_2168_);
return v___x_2169_;
}
else
{
lean_object* v_head_2170_; lean_object* v_tail_2171_; lean_object* v___x_2173_; uint8_t v_isShared_2174_; uint8_t v_isSharedCheck_2191_; 
v_head_2170_ = lean_ctor_get(v_x_2162_, 0);
v_tail_2171_ = lean_ctor_get(v_x_2162_, 1);
v_isSharedCheck_2191_ = !lean_is_exclusive(v_x_2162_);
if (v_isSharedCheck_2191_ == 0)
{
v___x_2173_ = v_x_2162_;
v_isShared_2174_ = v_isSharedCheck_2191_;
goto v_resetjp_2172_;
}
else
{
lean_inc(v_tail_2171_);
lean_inc(v_head_2170_);
lean_dec(v_x_2162_);
v___x_2173_ = lean_box(0);
v_isShared_2174_ = v_isSharedCheck_2191_;
goto v_resetjp_2172_;
}
v_resetjp_2172_:
{
lean_object* v___x_2175_; 
v___x_2175_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_head_2170_, v___y_2164_, v___y_2165_);
if (lean_obj_tag(v___x_2175_) == 0)
{
lean_object* v_a_2176_; lean_object* v_fst_2177_; lean_object* v_snd_2178_; lean_object* v___x_2180_; 
v_a_2176_ = lean_ctor_get(v___x_2175_, 0);
lean_inc(v_a_2176_);
lean_dec_ref_known(v___x_2175_, 1);
v_fst_2177_ = lean_ctor_get(v_a_2176_, 0);
lean_inc(v_fst_2177_);
v_snd_2178_ = lean_ctor_get(v_a_2176_, 1);
lean_inc(v_snd_2178_);
lean_dec(v_a_2176_);
if (v_isShared_2174_ == 0)
{
lean_ctor_set(v___x_2173_, 1, v_x_2163_);
lean_ctor_set(v___x_2173_, 0, v_fst_2177_);
v___x_2180_ = v___x_2173_;
goto v_reusejp_2179_;
}
else
{
lean_object* v_reuseFailAlloc_2182_; 
v_reuseFailAlloc_2182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2182_, 0, v_fst_2177_);
lean_ctor_set(v_reuseFailAlloc_2182_, 1, v_x_2163_);
v___x_2180_ = v_reuseFailAlloc_2182_;
goto v_reusejp_2179_;
}
v_reusejp_2179_:
{
v_x_2162_ = v_tail_2171_;
v_x_2163_ = v___x_2180_;
v___y_2165_ = v_snd_2178_;
goto _start;
}
}
else
{
lean_object* v_a_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2190_; 
lean_del_object(v___x_2173_);
lean_dec(v_tail_2171_);
lean_dec(v_x_2163_);
v_a_2183_ = lean_ctor_get(v___x_2175_, 0);
v_isSharedCheck_2190_ = !lean_is_exclusive(v___x_2175_);
if (v_isSharedCheck_2190_ == 0)
{
v___x_2185_ = v___x_2175_;
v_isShared_2186_ = v_isSharedCheck_2190_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_a_2183_);
lean_dec(v___x_2175_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2190_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v___x_2188_; 
if (v_isShared_2186_ == 0)
{
v___x_2188_ = v___x_2185_;
goto v_reusejp_2187_;
}
else
{
lean_object* v_reuseFailAlloc_2189_; 
v_reuseFailAlloc_2189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2189_, 0, v_a_2183_);
v___x_2188_ = v_reuseFailAlloc_2189_;
goto v_reusejp_2187_;
}
v_reusejp_2187_:
{
return v___x_2188_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object* v_x_2192_, lean_object* v_x_2193_, lean_object* v___y_2194_, lean_object* v___y_2195_, lean_object* v___y_2196_){
_start:
{
lean_object* v_res_2197_; 
v_res_2197_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_x_2192_, v_x_2193_, v___y_2194_, v___y_2195_);
lean_dec_ref(v___y_2194_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object* v_uparams_2198_, lean_object* v_a_2199_, lean_object* v_a_2200_){
_start:
{
lean_object* v___x_2202_; lean_object* v___x_2203_; 
v___x_2202_ = lean_box(0);
lean_inc(v_uparams_2198_);
v___x_2203_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2198_, v___x_2202_, v_a_2199_, v_a_2200_);
if (lean_obj_tag(v___x_2203_) == 0)
{
lean_object* v_a_2204_; lean_object* v_fst_2205_; lean_object* v_snd_2206_; lean_object* v___x_2207_; lean_object* v___x_2208_; 
v_a_2204_ = lean_ctor_get(v___x_2203_, 0);
lean_inc(v_a_2204_);
lean_dec_ref_known(v___x_2203_, 1);
v_fst_2205_ = lean_ctor_get(v_a_2204_, 0);
lean_inc(v_fst_2205_);
v_snd_2206_ = lean_ctor_get(v_a_2204_, 1);
lean_inc(v_snd_2206_);
lean_dec(v_a_2204_);
v___x_2207_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(v_uparams_2198_, v___x_2202_);
v___x_2208_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v___x_2207_, v___x_2202_, v_a_2199_, v_snd_2206_);
if (lean_obj_tag(v___x_2208_) == 0)
{
lean_object* v_a_2209_; lean_object* v___x_2211_; uint8_t v_isShared_2212_; uint8_t v_isSharedCheck_2226_; 
v_a_2209_ = lean_ctor_get(v___x_2208_, 0);
v_isSharedCheck_2226_ = !lean_is_exclusive(v___x_2208_);
if (v_isSharedCheck_2226_ == 0)
{
v___x_2211_ = v___x_2208_;
v_isShared_2212_ = v_isSharedCheck_2226_;
goto v_resetjp_2210_;
}
else
{
lean_inc(v_a_2209_);
lean_dec(v___x_2208_);
v___x_2211_ = lean_box(0);
v_isShared_2212_ = v_isSharedCheck_2226_;
goto v_resetjp_2210_;
}
v_resetjp_2210_:
{
lean_object* v_snd_2213_; lean_object* v___x_2215_; uint8_t v_isShared_2216_; uint8_t v_isSharedCheck_2224_; 
v_snd_2213_ = lean_ctor_get(v_a_2209_, 1);
v_isSharedCheck_2224_ = !lean_is_exclusive(v_a_2209_);
if (v_isSharedCheck_2224_ == 0)
{
lean_object* v_unused_2225_; 
v_unused_2225_ = lean_ctor_get(v_a_2209_, 0);
lean_dec(v_unused_2225_);
v___x_2215_ = v_a_2209_;
v_isShared_2216_ = v_isSharedCheck_2224_;
goto v_resetjp_2214_;
}
else
{
lean_inc(v_snd_2213_);
lean_dec(v_a_2209_);
v___x_2215_ = lean_box(0);
v_isShared_2216_ = v_isSharedCheck_2224_;
goto v_resetjp_2214_;
}
v_resetjp_2214_:
{
lean_object* v___x_2217_; lean_object* v___x_2219_; 
v___x_2217_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_2205_);
if (v_isShared_2216_ == 0)
{
lean_ctor_set(v___x_2215_, 0, v___x_2217_);
v___x_2219_ = v___x_2215_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v___x_2217_);
lean_ctor_set(v_reuseFailAlloc_2223_, 1, v_snd_2213_);
v___x_2219_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
lean_object* v___x_2221_; 
if (v_isShared_2212_ == 0)
{
lean_ctor_set(v___x_2211_, 0, v___x_2219_);
v___x_2221_ = v___x_2211_;
goto v_reusejp_2220_;
}
else
{
lean_object* v_reuseFailAlloc_2222_; 
v_reuseFailAlloc_2222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2222_, 0, v___x_2219_);
v___x_2221_ = v_reuseFailAlloc_2222_;
goto v_reusejp_2220_;
}
v_reusejp_2220_:
{
return v___x_2221_;
}
}
}
}
}
else
{
lean_object* v_a_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2234_; 
lean_dec(v_fst_2205_);
v_a_2227_ = lean_ctor_get(v___x_2208_, 0);
v_isSharedCheck_2234_ = !lean_is_exclusive(v___x_2208_);
if (v_isSharedCheck_2234_ == 0)
{
v___x_2229_ = v___x_2208_;
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_a_2227_);
lean_dec(v___x_2208_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v___x_2232_; 
if (v_isShared_2230_ == 0)
{
v___x_2232_ = v___x_2229_;
goto v_reusejp_2231_;
}
else
{
lean_object* v_reuseFailAlloc_2233_; 
v_reuseFailAlloc_2233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2233_, 0, v_a_2227_);
v___x_2232_ = v_reuseFailAlloc_2233_;
goto v_reusejp_2231_;
}
v_reusejp_2231_:
{
return v___x_2232_;
}
}
}
}
else
{
lean_object* v_a_2235_; lean_object* v___x_2237_; uint8_t v_isShared_2238_; uint8_t v_isSharedCheck_2242_; 
lean_dec(v_uparams_2198_);
v_a_2235_ = lean_ctor_get(v___x_2203_, 0);
v_isSharedCheck_2242_ = !lean_is_exclusive(v___x_2203_);
if (v_isSharedCheck_2242_ == 0)
{
v___x_2237_ = v___x_2203_;
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
else
{
lean_inc(v_a_2235_);
lean_dec(v___x_2203_);
v___x_2237_ = lean_box(0);
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
v_resetjp_2236_:
{
lean_object* v___x_2240_; 
if (v_isShared_2238_ == 0)
{
v___x_2240_ = v___x_2237_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2235_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object* v_uparams_2243_, lean_object* v_a_2244_, lean_object* v_a_2245_, lean_object* v_a_2246_){
_start:
{
lean_object* v_res_2247_; 
v_res_2247_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_uparams_2243_, v_a_2244_, v_a_2245_);
lean_dec_ref(v_a_2244_);
return v_res_2247_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object* v_uparams_2248_, lean_object* v_a_2249_, lean_object* v_a_2250_){
_start:
{
lean_object* v___x_2252_; lean_object* v___x_2253_; 
v___x_2252_ = lean_box(0);
v___x_2253_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2248_, v___x_2252_, v_a_2249_, v_a_2250_);
if (lean_obj_tag(v___x_2253_) == 0)
{
lean_object* v_a_2254_; lean_object* v___x_2256_; uint8_t v_isShared_2257_; uint8_t v_isSharedCheck_2271_; 
v_a_2254_ = lean_ctor_get(v___x_2253_, 0);
v_isSharedCheck_2271_ = !lean_is_exclusive(v___x_2253_);
if (v_isSharedCheck_2271_ == 0)
{
v___x_2256_ = v___x_2253_;
v_isShared_2257_ = v_isSharedCheck_2271_;
goto v_resetjp_2255_;
}
else
{
lean_inc(v_a_2254_);
lean_dec(v___x_2253_);
v___x_2256_ = lean_box(0);
v_isShared_2257_ = v_isSharedCheck_2271_;
goto v_resetjp_2255_;
}
v_resetjp_2255_:
{
lean_object* v_fst_2258_; lean_object* v_snd_2259_; lean_object* v___x_2261_; uint8_t v_isShared_2262_; uint8_t v_isSharedCheck_2270_; 
v_fst_2258_ = lean_ctor_get(v_a_2254_, 0);
v_snd_2259_ = lean_ctor_get(v_a_2254_, 1);
v_isSharedCheck_2270_ = !lean_is_exclusive(v_a_2254_);
if (v_isSharedCheck_2270_ == 0)
{
v___x_2261_ = v_a_2254_;
v_isShared_2262_ = v_isSharedCheck_2270_;
goto v_resetjp_2260_;
}
else
{
lean_inc(v_snd_2259_);
lean_inc(v_fst_2258_);
lean_dec(v_a_2254_);
v___x_2261_ = lean_box(0);
v_isShared_2262_ = v_isSharedCheck_2270_;
goto v_resetjp_2260_;
}
v_resetjp_2260_:
{
lean_object* v___x_2263_; lean_object* v___x_2265_; 
v___x_2263_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_2258_);
if (v_isShared_2262_ == 0)
{
lean_ctor_set(v___x_2261_, 0, v___x_2263_);
v___x_2265_ = v___x_2261_;
goto v_reusejp_2264_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v___x_2263_);
lean_ctor_set(v_reuseFailAlloc_2269_, 1, v_snd_2259_);
v___x_2265_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2264_;
}
v_reusejp_2264_:
{
lean_object* v___x_2267_; 
if (v_isShared_2257_ == 0)
{
lean_ctor_set(v___x_2256_, 0, v___x_2265_);
v___x_2267_ = v___x_2256_;
goto v_reusejp_2266_;
}
else
{
lean_object* v_reuseFailAlloc_2268_; 
v_reuseFailAlloc_2268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2268_, 0, v___x_2265_);
v___x_2267_ = v_reuseFailAlloc_2268_;
goto v_reusejp_2266_;
}
v_reusejp_2266_:
{
return v___x_2267_;
}
}
}
}
}
else
{
lean_object* v_a_2272_; lean_object* v___x_2274_; uint8_t v_isShared_2275_; uint8_t v_isSharedCheck_2279_; 
v_a_2272_ = lean_ctor_get(v___x_2253_, 0);
v_isSharedCheck_2279_ = !lean_is_exclusive(v___x_2253_);
if (v_isSharedCheck_2279_ == 0)
{
v___x_2274_ = v___x_2253_;
v_isShared_2275_ = v_isSharedCheck_2279_;
goto v_resetjp_2273_;
}
else
{
lean_inc(v_a_2272_);
lean_dec(v___x_2253_);
v___x_2274_ = lean_box(0);
v_isShared_2275_ = v_isSharedCheck_2279_;
goto v_resetjp_2273_;
}
v_resetjp_2273_:
{
lean_object* v___x_2277_; 
if (v_isShared_2275_ == 0)
{
v___x_2277_ = v___x_2274_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2278_; 
v_reuseFailAlloc_2278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2278_, 0, v_a_2272_);
v___x_2277_ = v_reuseFailAlloc_2278_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
return v___x_2277_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object* v_uparams_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_, lean_object* v_a_2283_){
_start:
{
lean_object* v_res_2284_; 
v_res_2284_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_uparams_2280_, v_a_2281_, v_a_2282_);
lean_dec_ref(v_a_2281_);
return v_res_2284_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object* v_msg_2285_, lean_object* v___y_2286_, lean_object* v___y_2287_){
_start:
{
lean_object* v___x_2289_; lean_object* v___f_2290_; lean_object* v___f_2291_; lean_object* v___f_2292_; lean_object* v___f_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v___f_2302_; lean_object* v___x_11487__overap_2303_; lean_object* v___x_2304_; 
v___x_2289_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2290_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2290_, 0, v___x_2289_);
v___f_2291_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2291_, 0, v___x_2289_);
v___f_2292_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2292_, 0, v___x_2289_);
v___f_2293_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2293_, 0, v___x_2289_);
v___x_2294_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2294_, 0, lean_box(0));
lean_closure_set(v___x_2294_, 1, lean_box(0));
lean_closure_set(v___x_2294_, 2, v___x_2289_);
v___x_2295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2295_, 0, v___x_2294_);
lean_ctor_set(v___x_2295_, 1, v___f_2290_);
v___x_2296_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2296_, 0, lean_box(0));
lean_closure_set(v___x_2296_, 1, lean_box(0));
lean_closure_set(v___x_2296_, 2, v___x_2289_);
v___x_2297_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2297_, 0, v___x_2295_);
lean_ctor_set(v___x_2297_, 1, v___x_2296_);
lean_ctor_set(v___x_2297_, 2, v___f_2291_);
lean_ctor_set(v___x_2297_, 3, v___f_2292_);
lean_ctor_set(v___x_2297_, 4, v___f_2293_);
v___x_2298_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2298_, 0, lean_box(0));
lean_closure_set(v___x_2298_, 1, lean_box(0));
lean_closure_set(v___x_2298_, 2, v___x_2289_);
v___x_2299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2299_, 0, v___x_2297_);
lean_ctor_set(v___x_2299_, 1, v___x_2298_);
v___x_2300_ = l_Lean_instInhabitedExpr;
v___x_2301_ = l_instInhabitedOfMonad___redArg(v___x_2299_, v___x_2300_);
v___f_2302_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2302_, 0, v___x_2301_);
v___x_11487__overap_2303_ = lean_panic_fn_borrowed(v___f_2302_, v_msg_2285_);
lean_dec_ref(v___f_2302_);
lean_inc_ref(v___y_2286_);
v___x_2304_ = lean_apply_3(v___x_11487__overap_2303_, v___y_2286_, v___y_2287_, lean_box(0));
return v___x_2304_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object* v_msg_2305_, lean_object* v___y_2306_, lean_object* v___y_2307_, lean_object* v___y_2308_){
_start:
{
lean_object* v_res_2309_; 
v_res_2309_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v_msg_2305_, v___y_2306_, v___y_2307_);
lean_dec_ref(v___y_2306_);
return v_res_2309_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object* v_a_2310_, lean_object* v_b_2311_, lean_object* v_x_2312_){
_start:
{
if (lean_obj_tag(v_x_2312_) == 0)
{
lean_dec(v_b_2311_);
lean_dec_ref(v_a_2310_);
return v_x_2312_;
}
else
{
lean_object* v_key_2313_; lean_object* v_value_2314_; lean_object* v_tail_2315_; lean_object* v___x_2317_; uint8_t v_isShared_2318_; uint8_t v_isSharedCheck_2327_; 
v_key_2313_ = lean_ctor_get(v_x_2312_, 0);
v_value_2314_ = lean_ctor_get(v_x_2312_, 1);
v_tail_2315_ = lean_ctor_get(v_x_2312_, 2);
v_isSharedCheck_2327_ = !lean_is_exclusive(v_x_2312_);
if (v_isSharedCheck_2327_ == 0)
{
v___x_2317_ = v_x_2312_;
v_isShared_2318_ = v_isSharedCheck_2327_;
goto v_resetjp_2316_;
}
else
{
lean_inc(v_tail_2315_);
lean_inc(v_value_2314_);
lean_inc(v_key_2313_);
lean_dec(v_x_2312_);
v___x_2317_ = lean_box(0);
v_isShared_2318_ = v_isSharedCheck_2327_;
goto v_resetjp_2316_;
}
v_resetjp_2316_:
{
uint8_t v___x_2319_; 
v___x_2319_ = lean_expr_eqv(v_key_2313_, v_a_2310_);
if (v___x_2319_ == 0)
{
lean_object* v___x_2320_; lean_object* v___x_2322_; 
v___x_2320_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2310_, v_b_2311_, v_tail_2315_);
if (v_isShared_2318_ == 0)
{
lean_ctor_set(v___x_2317_, 2, v___x_2320_);
v___x_2322_ = v___x_2317_;
goto v_reusejp_2321_;
}
else
{
lean_object* v_reuseFailAlloc_2323_; 
v_reuseFailAlloc_2323_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2323_, 0, v_key_2313_);
lean_ctor_set(v_reuseFailAlloc_2323_, 1, v_value_2314_);
lean_ctor_set(v_reuseFailAlloc_2323_, 2, v___x_2320_);
v___x_2322_ = v_reuseFailAlloc_2323_;
goto v_reusejp_2321_;
}
v_reusejp_2321_:
{
return v___x_2322_;
}
}
else
{
lean_object* v___x_2325_; 
lean_dec(v_value_2314_);
lean_dec(v_key_2313_);
if (v_isShared_2318_ == 0)
{
lean_ctor_set(v___x_2317_, 1, v_b_2311_);
lean_ctor_set(v___x_2317_, 0, v_a_2310_);
v___x_2325_ = v___x_2317_;
goto v_reusejp_2324_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_a_2310_);
lean_ctor_set(v_reuseFailAlloc_2326_, 1, v_b_2311_);
lean_ctor_set(v_reuseFailAlloc_2326_, 2, v_tail_2315_);
v___x_2325_ = v_reuseFailAlloc_2326_;
goto v_reusejp_2324_;
}
v_reusejp_2324_:
{
return v___x_2325_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object* v_x_2328_, lean_object* v_x_2329_){
_start:
{
if (lean_obj_tag(v_x_2329_) == 0)
{
return v_x_2328_;
}
else
{
lean_object* v_key_2330_; lean_object* v_value_2331_; lean_object* v_tail_2332_; lean_object* v___x_2334_; uint8_t v_isShared_2335_; uint8_t v_isSharedCheck_2355_; 
v_key_2330_ = lean_ctor_get(v_x_2329_, 0);
v_value_2331_ = lean_ctor_get(v_x_2329_, 1);
v_tail_2332_ = lean_ctor_get(v_x_2329_, 2);
v_isSharedCheck_2355_ = !lean_is_exclusive(v_x_2329_);
if (v_isSharedCheck_2355_ == 0)
{
v___x_2334_ = v_x_2329_;
v_isShared_2335_ = v_isSharedCheck_2355_;
goto v_resetjp_2333_;
}
else
{
lean_inc(v_tail_2332_);
lean_inc(v_value_2331_);
lean_inc(v_key_2330_);
lean_dec(v_x_2329_);
v___x_2334_ = lean_box(0);
v_isShared_2335_ = v_isSharedCheck_2355_;
goto v_resetjp_2333_;
}
v_resetjp_2333_:
{
lean_object* v___x_2336_; uint64_t v___x_2337_; uint64_t v___x_2338_; uint64_t v___x_2339_; uint64_t v_fold_2340_; uint64_t v___x_2341_; uint64_t v___x_2342_; uint64_t v___x_2343_; size_t v___x_2344_; size_t v___x_2345_; size_t v___x_2346_; size_t v___x_2347_; size_t v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2351_; 
v___x_2336_ = lean_array_get_size(v_x_2328_);
v___x_2337_ = l_Lean_Expr_hash(v_key_2330_);
v___x_2338_ = 32ULL;
v___x_2339_ = lean_uint64_shift_right(v___x_2337_, v___x_2338_);
v_fold_2340_ = lean_uint64_xor(v___x_2337_, v___x_2339_);
v___x_2341_ = 16ULL;
v___x_2342_ = lean_uint64_shift_right(v_fold_2340_, v___x_2341_);
v___x_2343_ = lean_uint64_xor(v_fold_2340_, v___x_2342_);
v___x_2344_ = lean_uint64_to_usize(v___x_2343_);
v___x_2345_ = lean_usize_of_nat(v___x_2336_);
v___x_2346_ = ((size_t)1ULL);
v___x_2347_ = lean_usize_sub(v___x_2345_, v___x_2346_);
v___x_2348_ = lean_usize_land(v___x_2344_, v___x_2347_);
v___x_2349_ = lean_array_uget_borrowed(v_x_2328_, v___x_2348_);
lean_inc(v___x_2349_);
if (v_isShared_2335_ == 0)
{
lean_ctor_set(v___x_2334_, 2, v___x_2349_);
v___x_2351_ = v___x_2334_;
goto v_reusejp_2350_;
}
else
{
lean_object* v_reuseFailAlloc_2354_; 
v_reuseFailAlloc_2354_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2354_, 0, v_key_2330_);
lean_ctor_set(v_reuseFailAlloc_2354_, 1, v_value_2331_);
lean_ctor_set(v_reuseFailAlloc_2354_, 2, v___x_2349_);
v___x_2351_ = v_reuseFailAlloc_2354_;
goto v_reusejp_2350_;
}
v_reusejp_2350_:
{
lean_object* v___x_2352_; 
v___x_2352_ = lean_array_uset(v_x_2328_, v___x_2348_, v___x_2351_);
v_x_2328_ = v___x_2352_;
v_x_2329_ = v_tail_2332_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object* v_i_2356_, lean_object* v_source_2357_, lean_object* v_target_2358_){
_start:
{
lean_object* v___x_2359_; uint8_t v___x_2360_; 
v___x_2359_ = lean_array_get_size(v_source_2357_);
v___x_2360_ = lean_nat_dec_lt(v_i_2356_, v___x_2359_);
if (v___x_2360_ == 0)
{
lean_dec_ref(v_source_2357_);
lean_dec(v_i_2356_);
return v_target_2358_;
}
else
{
lean_object* v_es_2361_; lean_object* v___x_2362_; lean_object* v_source_2363_; lean_object* v_target_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; 
v_es_2361_ = lean_array_fget(v_source_2357_, v_i_2356_);
v___x_2362_ = lean_box(0);
v_source_2363_ = lean_array_fset(v_source_2357_, v_i_2356_, v___x_2362_);
v_target_2364_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_target_2358_, v_es_2361_);
v___x_2365_ = lean_unsigned_to_nat(1u);
v___x_2366_ = lean_nat_add(v_i_2356_, v___x_2365_);
lean_dec(v_i_2356_);
v_i_2356_ = v___x_2366_;
v_source_2357_ = v_source_2363_;
v_target_2358_ = v_target_2364_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object* v_data_2368_){
_start:
{
lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v_nbuckets_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; 
v___x_2369_ = lean_array_get_size(v_data_2368_);
v___x_2370_ = lean_unsigned_to_nat(2u);
v_nbuckets_2371_ = lean_nat_mul(v___x_2369_, v___x_2370_);
v___x_2372_ = lean_unsigned_to_nat(0u);
v___x_2373_ = lean_box(0);
v___x_2374_ = lean_mk_array(v_nbuckets_2371_, v___x_2373_);
v___x_2375_ = lean_array_propagate_mark(v_data_2368_, v___x_2374_);
v___x_2376_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v___x_2372_, v_data_2368_, v___x_2375_);
return v___x_2376_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object* v_a_2377_, lean_object* v_x_2378_){
_start:
{
if (lean_obj_tag(v_x_2378_) == 0)
{
uint8_t v___x_2379_; 
v___x_2379_ = 0;
return v___x_2379_;
}
else
{
lean_object* v_key_2380_; lean_object* v_tail_2381_; uint8_t v___x_2382_; 
v_key_2380_ = lean_ctor_get(v_x_2378_, 0);
v_tail_2381_ = lean_ctor_get(v_x_2378_, 2);
v___x_2382_ = lean_expr_eqv(v_key_2380_, v_a_2377_);
if (v___x_2382_ == 0)
{
v_x_2378_ = v_tail_2381_;
goto _start;
}
else
{
return v___x_2382_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object* v_a_2384_, lean_object* v_x_2385_){
_start:
{
uint8_t v_res_2386_; lean_object* v_r_2387_; 
v_res_2386_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2384_, v_x_2385_);
lean_dec(v_x_2385_);
lean_dec_ref(v_a_2384_);
v_r_2387_ = lean_box(v_res_2386_);
return v_r_2387_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object* v_m_2388_, lean_object* v_a_2389_, lean_object* v_b_2390_){
_start:
{
lean_object* v_size_2391_; lean_object* v_buckets_2392_; lean_object* v___x_2394_; uint8_t v_isShared_2395_; uint8_t v_isSharedCheck_2435_; 
v_size_2391_ = lean_ctor_get(v_m_2388_, 0);
v_buckets_2392_ = lean_ctor_get(v_m_2388_, 1);
v_isSharedCheck_2435_ = !lean_is_exclusive(v_m_2388_);
if (v_isSharedCheck_2435_ == 0)
{
v___x_2394_ = v_m_2388_;
v_isShared_2395_ = v_isSharedCheck_2435_;
goto v_resetjp_2393_;
}
else
{
lean_inc(v_buckets_2392_);
lean_inc(v_size_2391_);
lean_dec(v_m_2388_);
v___x_2394_ = lean_box(0);
v_isShared_2395_ = v_isSharedCheck_2435_;
goto v_resetjp_2393_;
}
v_resetjp_2393_:
{
lean_object* v___x_2396_; uint64_t v___x_2397_; uint64_t v___x_2398_; uint64_t v___x_2399_; uint64_t v_fold_2400_; uint64_t v___x_2401_; uint64_t v___x_2402_; uint64_t v___x_2403_; size_t v___x_2404_; size_t v___x_2405_; size_t v___x_2406_; size_t v___x_2407_; size_t v___x_2408_; lean_object* v_bkt_2409_; uint8_t v___x_2410_; 
v___x_2396_ = lean_array_get_size(v_buckets_2392_);
v___x_2397_ = l_Lean_Expr_hash(v_a_2389_);
v___x_2398_ = 32ULL;
v___x_2399_ = lean_uint64_shift_right(v___x_2397_, v___x_2398_);
v_fold_2400_ = lean_uint64_xor(v___x_2397_, v___x_2399_);
v___x_2401_ = 16ULL;
v___x_2402_ = lean_uint64_shift_right(v_fold_2400_, v___x_2401_);
v___x_2403_ = lean_uint64_xor(v_fold_2400_, v___x_2402_);
v___x_2404_ = lean_uint64_to_usize(v___x_2403_);
v___x_2405_ = lean_usize_of_nat(v___x_2396_);
v___x_2406_ = ((size_t)1ULL);
v___x_2407_ = lean_usize_sub(v___x_2405_, v___x_2406_);
v___x_2408_ = lean_usize_land(v___x_2404_, v___x_2407_);
v_bkt_2409_ = lean_array_uget_borrowed(v_buckets_2392_, v___x_2408_);
v___x_2410_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2389_, v_bkt_2409_);
if (v___x_2410_ == 0)
{
lean_object* v___x_2411_; lean_object* v_size_x27_2412_; lean_object* v___x_2413_; lean_object* v_buckets_x27_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; uint8_t v___x_2420_; 
v___x_2411_ = lean_unsigned_to_nat(1u);
v_size_x27_2412_ = lean_nat_add(v_size_2391_, v___x_2411_);
lean_dec(v_size_2391_);
lean_inc(v_bkt_2409_);
v___x_2413_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2413_, 0, v_a_2389_);
lean_ctor_set(v___x_2413_, 1, v_b_2390_);
lean_ctor_set(v___x_2413_, 2, v_bkt_2409_);
v_buckets_x27_2414_ = lean_array_uset(v_buckets_2392_, v___x_2408_, v___x_2413_);
v___x_2415_ = lean_unsigned_to_nat(4u);
v___x_2416_ = lean_nat_mul(v_size_x27_2412_, v___x_2415_);
v___x_2417_ = lean_unsigned_to_nat(3u);
v___x_2418_ = lean_nat_div(v___x_2416_, v___x_2417_);
lean_dec(v___x_2416_);
v___x_2419_ = lean_array_get_size(v_buckets_x27_2414_);
v___x_2420_ = lean_nat_dec_le(v___x_2418_, v___x_2419_);
lean_dec(v___x_2418_);
if (v___x_2420_ == 0)
{
lean_object* v_val_2421_; lean_object* v___x_2423_; 
v_val_2421_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_buckets_x27_2414_);
if (v_isShared_2395_ == 0)
{
lean_ctor_set(v___x_2394_, 1, v_val_2421_);
lean_ctor_set(v___x_2394_, 0, v_size_x27_2412_);
v___x_2423_ = v___x_2394_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2424_; 
v_reuseFailAlloc_2424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2424_, 0, v_size_x27_2412_);
lean_ctor_set(v_reuseFailAlloc_2424_, 1, v_val_2421_);
v___x_2423_ = v_reuseFailAlloc_2424_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
return v___x_2423_;
}
}
else
{
lean_object* v___x_2426_; 
if (v_isShared_2395_ == 0)
{
lean_ctor_set(v___x_2394_, 1, v_buckets_x27_2414_);
lean_ctor_set(v___x_2394_, 0, v_size_x27_2412_);
v___x_2426_ = v___x_2394_;
goto v_reusejp_2425_;
}
else
{
lean_object* v_reuseFailAlloc_2427_; 
v_reuseFailAlloc_2427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2427_, 0, v_size_x27_2412_);
lean_ctor_set(v_reuseFailAlloc_2427_, 1, v_buckets_x27_2414_);
v___x_2426_ = v_reuseFailAlloc_2427_;
goto v_reusejp_2425_;
}
v_reusejp_2425_:
{
return v___x_2426_;
}
}
}
else
{
lean_object* v___x_2428_; lean_object* v_buckets_x27_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2433_; 
lean_inc(v_bkt_2409_);
v___x_2428_ = lean_box(0);
v_buckets_x27_2429_ = lean_array_uset(v_buckets_2392_, v___x_2408_, v___x_2428_);
v___x_2430_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2389_, v_b_2390_, v_bkt_2409_);
v___x_2431_ = lean_array_uset(v_buckets_x27_2429_, v___x_2408_, v___x_2430_);
if (v_isShared_2395_ == 0)
{
lean_ctor_set(v___x_2394_, 1, v___x_2431_);
v___x_2433_ = v___x_2394_;
goto v_reusejp_2432_;
}
else
{
lean_object* v_reuseFailAlloc_2434_; 
v_reuseFailAlloc_2434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2434_, 0, v_size_2391_);
lean_ctor_set(v_reuseFailAlloc_2434_, 1, v___x_2431_);
v___x_2433_ = v_reuseFailAlloc_2434_;
goto v_reusejp_2432_;
}
v_reusejp_2432_:
{
return v___x_2433_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object* v_a_2436_, lean_object* v_x_2437_){
_start:
{
if (lean_obj_tag(v_x_2437_) == 0)
{
lean_object* v___x_2438_; 
v___x_2438_ = lean_box(0);
return v___x_2438_;
}
else
{
lean_object* v_key_2439_; lean_object* v_value_2440_; lean_object* v_tail_2441_; uint8_t v___x_2442_; 
v_key_2439_ = lean_ctor_get(v_x_2437_, 0);
v_value_2440_ = lean_ctor_get(v_x_2437_, 1);
v_tail_2441_ = lean_ctor_get(v_x_2437_, 2);
v___x_2442_ = lean_expr_eqv(v_key_2439_, v_a_2436_);
if (v___x_2442_ == 0)
{
v_x_2437_ = v_tail_2441_;
goto _start;
}
else
{
lean_object* v___x_2444_; 
lean_inc(v_value_2440_);
v___x_2444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2444_, 0, v_value_2440_);
return v___x_2444_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object* v_a_2445_, lean_object* v_x_2446_){
_start:
{
lean_object* v_res_2447_; 
v_res_2447_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2445_, v_x_2446_);
lean_dec(v_x_2446_);
lean_dec_ref(v_a_2445_);
return v_res_2447_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object* v_m_2448_, lean_object* v_a_2449_){
_start:
{
lean_object* v_buckets_2450_; lean_object* v___x_2451_; uint64_t v___x_2452_; uint64_t v___x_2453_; uint64_t v___x_2454_; uint64_t v_fold_2455_; uint64_t v___x_2456_; uint64_t v___x_2457_; uint64_t v___x_2458_; size_t v___x_2459_; size_t v___x_2460_; size_t v___x_2461_; size_t v___x_2462_; size_t v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; 
v_buckets_2450_ = lean_ctor_get(v_m_2448_, 1);
v___x_2451_ = lean_array_get_size(v_buckets_2450_);
v___x_2452_ = l_Lean_Expr_hash(v_a_2449_);
v___x_2453_ = 32ULL;
v___x_2454_ = lean_uint64_shift_right(v___x_2452_, v___x_2453_);
v_fold_2455_ = lean_uint64_xor(v___x_2452_, v___x_2454_);
v___x_2456_ = 16ULL;
v___x_2457_ = lean_uint64_shift_right(v_fold_2455_, v___x_2456_);
v___x_2458_ = lean_uint64_xor(v_fold_2455_, v___x_2457_);
v___x_2459_ = lean_uint64_to_usize(v___x_2458_);
v___x_2460_ = lean_usize_of_nat(v___x_2451_);
v___x_2461_ = ((size_t)1ULL);
v___x_2462_ = lean_usize_sub(v___x_2460_, v___x_2461_);
v___x_2463_ = lean_usize_land(v___x_2459_, v___x_2462_);
v___x_2464_ = lean_array_uget_borrowed(v_buckets_2450_, v___x_2463_);
v___x_2465_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2449_, v___x_2464_);
return v___x_2465_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object* v_m_2466_, lean_object* v_a_2467_){
_start:
{
lean_object* v_res_2468_; 
v_res_2468_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2466_, v_a_2467_);
lean_dec_ref(v_a_2467_);
lean_dec_ref(v_m_2466_);
return v_res_2468_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1(void){
_start:
{
lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; 
v___x_2470_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3));
v___x_2471_ = lean_unsigned_to_nat(26u);
v___x_2472_ = lean_unsigned_to_nat(153u);
v___x_2473_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0));
v___x_2474_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2475_ = l_mkPanicMessageWithDecl(v___x_2474_, v___x_2473_, v___x_2472_, v___x_2471_, v___x_2470_);
return v___x_2475_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object* v_e_2476_, lean_object* v_a_2477_, lean_object* v_a_2478_){
_start:
{
lean_object* v_e_x27_2481_; lean_object* v_visitedNames_2482_; lean_object* v_visitedLevels_2483_; lean_object* v_visitedExprs_2484_; lean_object* v_visitedConstants_2485_; lean_object* v_noMDataExprs_2486_; uint8_t v_exportMData_2487_; uint8_t v_exportUnsafe_2488_; uint8_t v_ignoreMissing_2489_; lean_object* v_recursorMap_2490_; lean_object* v_e_x27_2496_; lean_object* v___y_2497_; lean_object* v_visitedNames_2507_; lean_object* v_visitedLevels_2508_; lean_object* v_visitedExprs_2509_; lean_object* v_visitedConstants_2510_; lean_object* v_noMDataExprs_2511_; uint8_t v_exportMData_2512_; uint8_t v_exportUnsafe_2513_; uint8_t v_ignoreMissing_2514_; lean_object* v_recursorMap_2515_; lean_object* v___x_2516_; 
v_visitedNames_2507_ = lean_ctor_get(v_a_2478_, 0);
v_visitedLevels_2508_ = lean_ctor_get(v_a_2478_, 1);
v_visitedExprs_2509_ = lean_ctor_get(v_a_2478_, 2);
v_visitedConstants_2510_ = lean_ctor_get(v_a_2478_, 3);
v_noMDataExprs_2511_ = lean_ctor_get(v_a_2478_, 4);
v_exportMData_2512_ = lean_ctor_get_uint8(v_a_2478_, sizeof(void*)*6);
v_exportUnsafe_2513_ = lean_ctor_get_uint8(v_a_2478_, sizeof(void*)*6 + 1);
v_ignoreMissing_2514_ = lean_ctor_get_uint8(v_a_2478_, sizeof(void*)*6 + 2);
v_recursorMap_2515_ = lean_ctor_get(v_a_2478_, 5);
v___x_2516_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_noMDataExprs_2511_, v_e_2476_);
if (lean_obj_tag(v___x_2516_) == 1)
{
lean_object* v_val_2517_; lean_object* v___x_2519_; uint8_t v_isShared_2520_; uint8_t v_isSharedCheck_2525_; 
lean_dec_ref(v_e_2476_);
v_val_2517_ = lean_ctor_get(v___x_2516_, 0);
v_isSharedCheck_2525_ = !lean_is_exclusive(v___x_2516_);
if (v_isSharedCheck_2525_ == 0)
{
v___x_2519_ = v___x_2516_;
v_isShared_2520_ = v_isSharedCheck_2525_;
goto v_resetjp_2518_;
}
else
{
lean_inc(v_val_2517_);
lean_dec(v___x_2516_);
v___x_2519_ = lean_box(0);
v_isShared_2520_ = v_isSharedCheck_2525_;
goto v_resetjp_2518_;
}
v_resetjp_2518_:
{
lean_object* v___x_2521_; lean_object* v___x_2523_; 
v___x_2521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2521_, 0, v_val_2517_);
lean_ctor_set(v___x_2521_, 1, v_a_2478_);
if (v_isShared_2520_ == 0)
{
lean_ctor_set_tag(v___x_2519_, 0);
lean_ctor_set(v___x_2519_, 0, v___x_2521_);
v___x_2523_ = v___x_2519_;
goto v_reusejp_2522_;
}
else
{
lean_object* v_reuseFailAlloc_2524_; 
v_reuseFailAlloc_2524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2524_, 0, v___x_2521_);
v___x_2523_ = v_reuseFailAlloc_2524_;
goto v_reusejp_2522_;
}
v_reusejp_2522_:
{
return v___x_2523_;
}
}
}
else
{
lean_dec(v___x_2516_);
switch(lean_obj_tag(v_e_2476_))
{
case 1:
{
lean_object* v___x_2526_; lean_object* v___x_2527_; 
v___x_2526_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2527_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2526_, v_a_2477_, v_a_2478_);
if (lean_obj_tag(v___x_2527_) == 0)
{
lean_object* v_a_2528_; lean_object* v_fst_2529_; lean_object* v_snd_2530_; 
v_a_2528_ = lean_ctor_get(v___x_2527_, 0);
lean_inc(v_a_2528_);
lean_dec_ref_known(v___x_2527_, 1);
v_fst_2529_ = lean_ctor_get(v_a_2528_, 0);
lean_inc(v_fst_2529_);
v_snd_2530_ = lean_ctor_get(v_a_2528_, 1);
lean_inc(v_snd_2530_);
lean_dec(v_a_2528_);
v_e_x27_2496_ = v_fst_2529_;
v___y_2497_ = v_snd_2530_;
goto v___jp_2495_;
}
else
{
lean_dec_ref_known(v_e_2476_, 1);
return v___x_2527_;
}
}
case 2:
{
lean_object* v___x_2531_; lean_object* v___x_2532_; 
v___x_2531_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2532_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2531_, v_a_2477_, v_a_2478_);
if (lean_obj_tag(v___x_2532_) == 0)
{
lean_object* v_a_2533_; lean_object* v_fst_2534_; lean_object* v_snd_2535_; 
v_a_2533_ = lean_ctor_get(v___x_2532_, 0);
lean_inc(v_a_2533_);
lean_dec_ref_known(v___x_2532_, 1);
v_fst_2534_ = lean_ctor_get(v_a_2533_, 0);
lean_inc(v_fst_2534_);
v_snd_2535_ = lean_ctor_get(v_a_2533_, 1);
lean_inc(v_snd_2535_);
lean_dec(v_a_2533_);
v_e_x27_2496_ = v_fst_2534_;
v___y_2497_ = v_snd_2535_;
goto v___jp_2495_;
}
else
{
lean_dec_ref_known(v_e_2476_, 1);
return v___x_2532_;
}
}
case 5:
{
lean_object* v_fn_2536_; lean_object* v_arg_2537_; lean_object* v___x_2538_; 
v_fn_2536_ = lean_ctor_get(v_e_2476_, 0);
v_arg_2537_ = lean_ctor_get(v_e_2476_, 1);
lean_inc_ref(v_fn_2536_);
v___x_2538_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_fn_2536_, v_a_2477_, v_a_2478_);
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
lean_inc_ref(v_arg_2537_);
v___x_2542_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_arg_2537_, v_a_2477_, v_snd_2541_);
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
v___x_2546_ = lean_ptr_addr(v_fn_2536_);
v___x_2547_ = lean_ptr_addr(v_fst_2540_);
v___x_2548_ = lean_usize_dec_eq(v___x_2546_, v___x_2547_);
if (v___x_2548_ == 0)
{
lean_object* v___x_2549_; 
v___x_2549_ = l_Lean_Expr_app___override(v_fst_2540_, v_fst_2544_);
v_e_x27_2496_ = v___x_2549_;
v___y_2497_ = v_snd_2545_;
goto v___jp_2495_;
}
else
{
size_t v___x_2550_; size_t v___x_2551_; uint8_t v___x_2552_; 
v___x_2550_ = lean_ptr_addr(v_arg_2537_);
v___x_2551_ = lean_ptr_addr(v_fst_2544_);
v___x_2552_ = lean_usize_dec_eq(v___x_2550_, v___x_2551_);
if (v___x_2552_ == 0)
{
lean_object* v___x_2553_; 
v___x_2553_ = l_Lean_Expr_app___override(v_fst_2540_, v_fst_2544_);
v_e_x27_2496_ = v___x_2553_;
v___y_2497_ = v_snd_2545_;
goto v___jp_2495_;
}
else
{
lean_dec(v_fst_2544_);
lean_dec(v_fst_2540_);
lean_inc_ref(v_e_2476_);
v_e_x27_2496_ = v_e_2476_;
v___y_2497_ = v_snd_2545_;
goto v___jp_2495_;
}
}
}
else
{
lean_dec(v_fst_2540_);
lean_dec_ref_known(v_e_2476_, 2);
return v___x_2542_;
}
}
else
{
lean_dec_ref_known(v_e_2476_, 2);
return v___x_2538_;
}
}
case 6:
{
lean_object* v_binderName_2554_; lean_object* v_binderType_2555_; lean_object* v_body_2556_; uint8_t v_binderInfo_2557_; lean_object* v___x_2558_; 
v_binderName_2554_ = lean_ctor_get(v_e_2476_, 0);
v_binderType_2555_ = lean_ctor_get(v_e_2476_, 1);
v_body_2556_ = lean_ctor_get(v_e_2476_, 2);
v_binderInfo_2557_ = lean_ctor_get_uint8(v_e_2476_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2555_);
v___x_2558_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2555_, v_a_2477_, v_a_2478_);
if (lean_obj_tag(v___x_2558_) == 0)
{
lean_object* v_a_2559_; lean_object* v_fst_2560_; lean_object* v_snd_2561_; lean_object* v___x_2562_; 
v_a_2559_ = lean_ctor_get(v___x_2558_, 0);
lean_inc(v_a_2559_);
lean_dec_ref_known(v___x_2558_, 1);
v_fst_2560_ = lean_ctor_get(v_a_2559_, 0);
lean_inc(v_fst_2560_);
v_snd_2561_ = lean_ctor_get(v_a_2559_, 1);
lean_inc(v_snd_2561_);
lean_dec(v_a_2559_);
lean_inc_ref(v_body_2556_);
v___x_2562_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2556_, v_a_2477_, v_snd_2561_);
if (lean_obj_tag(v___x_2562_) == 0)
{
lean_object* v_a_2563_; lean_object* v_fst_2564_; lean_object* v_snd_2565_; size_t v___x_2566_; size_t v___x_2567_; uint8_t v___x_2568_; 
v_a_2563_ = lean_ctor_get(v___x_2562_, 0);
lean_inc(v_a_2563_);
lean_dec_ref_known(v___x_2562_, 1);
v_fst_2564_ = lean_ctor_get(v_a_2563_, 0);
lean_inc(v_fst_2564_);
v_snd_2565_ = lean_ctor_get(v_a_2563_, 1);
lean_inc(v_snd_2565_);
lean_dec(v_a_2563_);
v___x_2566_ = lean_ptr_addr(v_binderType_2555_);
v___x_2567_ = lean_ptr_addr(v_fst_2560_);
v___x_2568_ = lean_usize_dec_eq(v___x_2566_, v___x_2567_);
if (v___x_2568_ == 0)
{
lean_object* v___x_2569_; 
lean_inc(v_binderName_2554_);
v___x_2569_ = l_Lean_Expr_lam___override(v_binderName_2554_, v_fst_2560_, v_fst_2564_, v_binderInfo_2557_);
v_e_x27_2496_ = v___x_2569_;
v___y_2497_ = v_snd_2565_;
goto v___jp_2495_;
}
else
{
size_t v___x_2570_; size_t v___x_2571_; uint8_t v___x_2572_; 
v___x_2570_ = lean_ptr_addr(v_body_2556_);
v___x_2571_ = lean_ptr_addr(v_fst_2564_);
v___x_2572_ = lean_usize_dec_eq(v___x_2570_, v___x_2571_);
if (v___x_2572_ == 0)
{
lean_object* v___x_2573_; 
lean_inc(v_binderName_2554_);
v___x_2573_ = l_Lean_Expr_lam___override(v_binderName_2554_, v_fst_2560_, v_fst_2564_, v_binderInfo_2557_);
v_e_x27_2496_ = v___x_2573_;
v___y_2497_ = v_snd_2565_;
goto v___jp_2495_;
}
else
{
uint8_t v___x_2574_; 
v___x_2574_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2557_, v_binderInfo_2557_);
if (v___x_2574_ == 0)
{
lean_object* v___x_2575_; 
lean_inc(v_binderName_2554_);
v___x_2575_ = l_Lean_Expr_lam___override(v_binderName_2554_, v_fst_2560_, v_fst_2564_, v_binderInfo_2557_);
v_e_x27_2496_ = v___x_2575_;
v___y_2497_ = v_snd_2565_;
goto v___jp_2495_;
}
else
{
lean_dec(v_fst_2564_);
lean_dec(v_fst_2560_);
lean_inc_ref(v_e_2476_);
v_e_x27_2496_ = v_e_2476_;
v___y_2497_ = v_snd_2565_;
goto v___jp_2495_;
}
}
}
}
else
{
lean_dec(v_fst_2560_);
lean_dec_ref_known(v_e_2476_, 3);
return v___x_2562_;
}
}
else
{
lean_dec_ref_known(v_e_2476_, 3);
return v___x_2558_;
}
}
case 7:
{
lean_object* v_binderName_2576_; lean_object* v_binderType_2577_; lean_object* v_body_2578_; uint8_t v_binderInfo_2579_; lean_object* v___x_2580_; 
v_binderName_2576_ = lean_ctor_get(v_e_2476_, 0);
v_binderType_2577_ = lean_ctor_get(v_e_2476_, 1);
v_body_2578_ = lean_ctor_get(v_e_2476_, 2);
v_binderInfo_2579_ = lean_ctor_get_uint8(v_e_2476_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2577_);
v___x_2580_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2577_, v_a_2477_, v_a_2478_);
if (lean_obj_tag(v___x_2580_) == 0)
{
lean_object* v_a_2581_; lean_object* v_fst_2582_; lean_object* v_snd_2583_; lean_object* v___x_2584_; 
v_a_2581_ = lean_ctor_get(v___x_2580_, 0);
lean_inc(v_a_2581_);
lean_dec_ref_known(v___x_2580_, 1);
v_fst_2582_ = lean_ctor_get(v_a_2581_, 0);
lean_inc(v_fst_2582_);
v_snd_2583_ = lean_ctor_get(v_a_2581_, 1);
lean_inc(v_snd_2583_);
lean_dec(v_a_2581_);
lean_inc_ref(v_body_2578_);
v___x_2584_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2578_, v_a_2477_, v_snd_2583_);
if (lean_obj_tag(v___x_2584_) == 0)
{
lean_object* v_a_2585_; lean_object* v_fst_2586_; lean_object* v_snd_2587_; size_t v___x_2588_; size_t v___x_2589_; uint8_t v___x_2590_; 
v_a_2585_ = lean_ctor_get(v___x_2584_, 0);
lean_inc(v_a_2585_);
lean_dec_ref_known(v___x_2584_, 1);
v_fst_2586_ = lean_ctor_get(v_a_2585_, 0);
lean_inc(v_fst_2586_);
v_snd_2587_ = lean_ctor_get(v_a_2585_, 1);
lean_inc(v_snd_2587_);
lean_dec(v_a_2585_);
v___x_2588_ = lean_ptr_addr(v_binderType_2577_);
v___x_2589_ = lean_ptr_addr(v_fst_2582_);
v___x_2590_ = lean_usize_dec_eq(v___x_2588_, v___x_2589_);
if (v___x_2590_ == 0)
{
lean_object* v___x_2591_; 
lean_inc(v_binderName_2576_);
v___x_2591_ = l_Lean_Expr_forallE___override(v_binderName_2576_, v_fst_2582_, v_fst_2586_, v_binderInfo_2579_);
v_e_x27_2496_ = v___x_2591_;
v___y_2497_ = v_snd_2587_;
goto v___jp_2495_;
}
else
{
size_t v___x_2592_; size_t v___x_2593_; uint8_t v___x_2594_; 
v___x_2592_ = lean_ptr_addr(v_body_2578_);
v___x_2593_ = lean_ptr_addr(v_fst_2586_);
v___x_2594_ = lean_usize_dec_eq(v___x_2592_, v___x_2593_);
if (v___x_2594_ == 0)
{
lean_object* v___x_2595_; 
lean_inc(v_binderName_2576_);
v___x_2595_ = l_Lean_Expr_forallE___override(v_binderName_2576_, v_fst_2582_, v_fst_2586_, v_binderInfo_2579_);
v_e_x27_2496_ = v___x_2595_;
v___y_2497_ = v_snd_2587_;
goto v___jp_2495_;
}
else
{
uint8_t v___x_2596_; 
v___x_2596_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2579_, v_binderInfo_2579_);
if (v___x_2596_ == 0)
{
lean_object* v___x_2597_; 
lean_inc(v_binderName_2576_);
v___x_2597_ = l_Lean_Expr_forallE___override(v_binderName_2576_, v_fst_2582_, v_fst_2586_, v_binderInfo_2579_);
v_e_x27_2496_ = v___x_2597_;
v___y_2497_ = v_snd_2587_;
goto v___jp_2495_;
}
else
{
lean_dec(v_fst_2586_);
lean_dec(v_fst_2582_);
lean_inc_ref(v_e_2476_);
v_e_x27_2496_ = v_e_2476_;
v___y_2497_ = v_snd_2587_;
goto v___jp_2495_;
}
}
}
}
else
{
lean_dec(v_fst_2582_);
lean_dec_ref_known(v_e_2476_, 3);
return v___x_2584_;
}
}
else
{
lean_dec_ref_known(v_e_2476_, 3);
return v___x_2580_;
}
}
case 8:
{
lean_object* v_declName_2598_; lean_object* v_type_2599_; lean_object* v_value_2600_; lean_object* v_body_2601_; uint8_t v_nondep_2602_; lean_object* v___x_2603_; 
v_declName_2598_ = lean_ctor_get(v_e_2476_, 0);
v_type_2599_ = lean_ctor_get(v_e_2476_, 1);
v_value_2600_ = lean_ctor_get(v_e_2476_, 2);
v_body_2601_ = lean_ctor_get(v_e_2476_, 3);
v_nondep_2602_ = lean_ctor_get_uint8(v_e_2476_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_2599_);
v___x_2603_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_type_2599_, v_a_2477_, v_a_2478_);
if (lean_obj_tag(v___x_2603_) == 0)
{
lean_object* v_a_2604_; lean_object* v_fst_2605_; lean_object* v_snd_2606_; lean_object* v___x_2607_; 
v_a_2604_ = lean_ctor_get(v___x_2603_, 0);
lean_inc(v_a_2604_);
lean_dec_ref_known(v___x_2603_, 1);
v_fst_2605_ = lean_ctor_get(v_a_2604_, 0);
lean_inc(v_fst_2605_);
v_snd_2606_ = lean_ctor_get(v_a_2604_, 1);
lean_inc(v_snd_2606_);
lean_dec(v_a_2604_);
lean_inc_ref(v_value_2600_);
v___x_2607_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_value_2600_, v_a_2477_, v_snd_2606_);
if (lean_obj_tag(v___x_2607_) == 0)
{
lean_object* v_a_2608_; lean_object* v_fst_2609_; lean_object* v_snd_2610_; lean_object* v___x_2611_; 
v_a_2608_ = lean_ctor_get(v___x_2607_, 0);
lean_inc(v_a_2608_);
lean_dec_ref_known(v___x_2607_, 1);
v_fst_2609_ = lean_ctor_get(v_a_2608_, 0);
lean_inc(v_fst_2609_);
v_snd_2610_ = lean_ctor_get(v_a_2608_, 1);
lean_inc(v_snd_2610_);
lean_dec(v_a_2608_);
lean_inc_ref(v_body_2601_);
v___x_2611_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2601_, v_a_2477_, v_snd_2610_);
if (lean_obj_tag(v___x_2611_) == 0)
{
lean_object* v_a_2612_; lean_object* v_fst_2613_; lean_object* v_snd_2614_; uint8_t v___x_2615_; size_t v___x_2616_; size_t v___x_2617_; uint8_t v___x_2618_; 
v_a_2612_ = lean_ctor_get(v___x_2611_, 0);
lean_inc(v_a_2612_);
lean_dec_ref_known(v___x_2611_, 1);
v_fst_2613_ = lean_ctor_get(v_a_2612_, 0);
lean_inc(v_fst_2613_);
v_snd_2614_ = lean_ctor_get(v_a_2612_, 1);
lean_inc(v_snd_2614_);
lean_dec(v_a_2612_);
v___x_2615_ = 0;
v___x_2616_ = lean_ptr_addr(v_type_2599_);
v___x_2617_ = lean_ptr_addr(v_fst_2605_);
v___x_2618_ = lean_usize_dec_eq(v___x_2616_, v___x_2617_);
if (v___x_2618_ == 0)
{
lean_object* v___x_2619_; 
lean_inc(v_declName_2598_);
v___x_2619_ = l_Lean_Expr_letE___override(v_declName_2598_, v_fst_2605_, v_fst_2609_, v_fst_2613_, v___x_2615_);
v_e_x27_2496_ = v___x_2619_;
v___y_2497_ = v_snd_2614_;
goto v___jp_2495_;
}
else
{
size_t v___x_2620_; size_t v___x_2621_; uint8_t v___x_2622_; 
v___x_2620_ = lean_ptr_addr(v_value_2600_);
v___x_2621_ = lean_ptr_addr(v_fst_2609_);
v___x_2622_ = lean_usize_dec_eq(v___x_2620_, v___x_2621_);
if (v___x_2622_ == 0)
{
lean_object* v___x_2623_; 
lean_inc(v_declName_2598_);
v___x_2623_ = l_Lean_Expr_letE___override(v_declName_2598_, v_fst_2605_, v_fst_2609_, v_fst_2613_, v___x_2615_);
v_e_x27_2496_ = v___x_2623_;
v___y_2497_ = v_snd_2614_;
goto v___jp_2495_;
}
else
{
size_t v___x_2624_; size_t v___x_2625_; uint8_t v___x_2626_; 
v___x_2624_ = lean_ptr_addr(v_body_2601_);
v___x_2625_ = lean_ptr_addr(v_fst_2613_);
v___x_2626_ = lean_usize_dec_eq(v___x_2624_, v___x_2625_);
if (v___x_2626_ == 0)
{
lean_object* v___x_2627_; 
lean_inc(v_declName_2598_);
v___x_2627_ = l_Lean_Expr_letE___override(v_declName_2598_, v_fst_2605_, v_fst_2609_, v_fst_2613_, v___x_2615_);
v_e_x27_2496_ = v___x_2627_;
v___y_2497_ = v_snd_2614_;
goto v___jp_2495_;
}
else
{
if (v_nondep_2602_ == 0)
{
lean_dec(v_fst_2613_);
lean_dec(v_fst_2609_);
lean_dec(v_fst_2605_);
lean_inc_ref(v_e_2476_);
v_e_x27_2496_ = v_e_2476_;
v___y_2497_ = v_snd_2614_;
goto v___jp_2495_;
}
else
{
lean_object* v___x_2628_; 
lean_inc(v_declName_2598_);
v___x_2628_ = l_Lean_Expr_letE___override(v_declName_2598_, v_fst_2605_, v_fst_2609_, v_fst_2613_, v___x_2615_);
v_e_x27_2496_ = v___x_2628_;
v___y_2497_ = v_snd_2614_;
goto v___jp_2495_;
}
}
}
}
}
else
{
lean_dec(v_fst_2609_);
lean_dec(v_fst_2605_);
lean_dec_ref_known(v_e_2476_, 4);
return v___x_2611_;
}
}
else
{
lean_dec(v_fst_2605_);
lean_dec_ref_known(v_e_2476_, 4);
return v___x_2607_;
}
}
else
{
lean_dec_ref_known(v_e_2476_, 4);
return v___x_2603_;
}
}
case 10:
{
lean_object* v_expr_2629_; lean_object* v___x_2630_; 
v_expr_2629_ = lean_ctor_get(v_e_2476_, 1);
lean_inc_ref(v_expr_2629_);
v___x_2630_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_expr_2629_, v_a_2477_, v_a_2478_);
if (lean_obj_tag(v___x_2630_) == 0)
{
lean_object* v_a_2631_; lean_object* v_fst_2632_; lean_object* v_snd_2633_; 
v_a_2631_ = lean_ctor_get(v___x_2630_, 0);
lean_inc(v_a_2631_);
lean_dec_ref_known(v___x_2630_, 1);
v_fst_2632_ = lean_ctor_get(v_a_2631_, 0);
lean_inc(v_fst_2632_);
v_snd_2633_ = lean_ctor_get(v_a_2631_, 1);
lean_inc(v_snd_2633_);
lean_dec(v_a_2631_);
v_e_x27_2496_ = v_fst_2632_;
v___y_2497_ = v_snd_2633_;
goto v___jp_2495_;
}
else
{
lean_dec_ref_known(v_e_2476_, 2);
return v___x_2630_;
}
}
case 11:
{
lean_object* v_typeName_2634_; lean_object* v_idx_2635_; lean_object* v_struct_2636_; lean_object* v___x_2637_; 
v_typeName_2634_ = lean_ctor_get(v_e_2476_, 0);
v_idx_2635_ = lean_ctor_get(v_e_2476_, 1);
v_struct_2636_ = lean_ctor_get(v_e_2476_, 2);
lean_inc_ref(v_struct_2636_);
v___x_2637_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_struct_2636_, v_a_2477_, v_a_2478_);
if (lean_obj_tag(v___x_2637_) == 0)
{
lean_object* v_a_2638_; lean_object* v_fst_2639_; lean_object* v_snd_2640_; size_t v___x_2641_; size_t v___x_2642_; uint8_t v___x_2643_; 
v_a_2638_ = lean_ctor_get(v___x_2637_, 0);
lean_inc(v_a_2638_);
lean_dec_ref_known(v___x_2637_, 1);
v_fst_2639_ = lean_ctor_get(v_a_2638_, 0);
lean_inc(v_fst_2639_);
v_snd_2640_ = lean_ctor_get(v_a_2638_, 1);
lean_inc(v_snd_2640_);
lean_dec(v_a_2638_);
v___x_2641_ = lean_ptr_addr(v_struct_2636_);
v___x_2642_ = lean_ptr_addr(v_fst_2639_);
v___x_2643_ = lean_usize_dec_eq(v___x_2641_, v___x_2642_);
if (v___x_2643_ == 0)
{
lean_object* v___x_2644_; 
lean_inc(v_idx_2635_);
lean_inc(v_typeName_2634_);
v___x_2644_ = l_Lean_Expr_proj___override(v_typeName_2634_, v_idx_2635_, v_fst_2639_);
v_e_x27_2496_ = v___x_2644_;
v___y_2497_ = v_snd_2640_;
goto v___jp_2495_;
}
else
{
lean_dec(v_fst_2639_);
lean_inc_ref(v_e_2476_);
v_e_x27_2496_ = v_e_2476_;
v___y_2497_ = v_snd_2640_;
goto v___jp_2495_;
}
}
else
{
lean_dec_ref_known(v_e_2476_, 3);
return v___x_2637_;
}
}
default: 
{
lean_inc(v_recursorMap_2515_);
lean_inc_ref(v_noMDataExprs_2511_);
lean_inc_ref(v_visitedConstants_2510_);
lean_inc_ref(v_visitedExprs_2509_);
lean_inc_ref(v_visitedLevels_2508_);
lean_inc_ref(v_visitedNames_2507_);
lean_dec_ref(v_a_2478_);
lean_inc_ref(v_e_2476_);
v_e_x27_2481_ = v_e_2476_;
v_visitedNames_2482_ = v_visitedNames_2507_;
v_visitedLevels_2483_ = v_visitedLevels_2508_;
v_visitedExprs_2484_ = v_visitedExprs_2509_;
v_visitedConstants_2485_ = v_visitedConstants_2510_;
v_noMDataExprs_2486_ = v_noMDataExprs_2511_;
v_exportMData_2487_ = v_exportMData_2512_;
v_exportUnsafe_2488_ = v_exportUnsafe_2513_;
v_ignoreMissing_2489_ = v_ignoreMissing_2514_;
v_recursorMap_2490_ = v_recursorMap_2515_;
goto v___jp_2480_;
}
}
}
v___jp_2480_:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; 
lean_inc_ref(v_e_x27_2481_);
v___x_2491_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_noMDataExprs_2486_, v_e_2476_, v_e_x27_2481_);
v___x_2492_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_2492_, 0, v_visitedNames_2482_);
lean_ctor_set(v___x_2492_, 1, v_visitedLevels_2483_);
lean_ctor_set(v___x_2492_, 2, v_visitedExprs_2484_);
lean_ctor_set(v___x_2492_, 3, v_visitedConstants_2485_);
lean_ctor_set(v___x_2492_, 4, v___x_2491_);
lean_ctor_set(v___x_2492_, 5, v_recursorMap_2490_);
lean_ctor_set_uint8(v___x_2492_, sizeof(void*)*6, v_exportMData_2487_);
lean_ctor_set_uint8(v___x_2492_, sizeof(void*)*6 + 1, v_exportUnsafe_2488_);
lean_ctor_set_uint8(v___x_2492_, sizeof(void*)*6 + 2, v_ignoreMissing_2489_);
v___x_2493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2493_, 0, v_e_x27_2481_);
lean_ctor_set(v___x_2493_, 1, v___x_2492_);
v___x_2494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2494_, 0, v___x_2493_);
return v___x_2494_;
}
v___jp_2495_:
{
lean_object* v_visitedNames_2498_; lean_object* v_visitedLevels_2499_; lean_object* v_visitedExprs_2500_; lean_object* v_visitedConstants_2501_; lean_object* v_noMDataExprs_2502_; uint8_t v_exportMData_2503_; uint8_t v_exportUnsafe_2504_; uint8_t v_ignoreMissing_2505_; lean_object* v_recursorMap_2506_; 
v_visitedNames_2498_ = lean_ctor_get(v___y_2497_, 0);
lean_inc_ref(v_visitedNames_2498_);
v_visitedLevels_2499_ = lean_ctor_get(v___y_2497_, 1);
lean_inc_ref(v_visitedLevels_2499_);
v_visitedExprs_2500_ = lean_ctor_get(v___y_2497_, 2);
lean_inc_ref(v_visitedExprs_2500_);
v_visitedConstants_2501_ = lean_ctor_get(v___y_2497_, 3);
lean_inc_ref(v_visitedConstants_2501_);
v_noMDataExprs_2502_ = lean_ctor_get(v___y_2497_, 4);
lean_inc_ref(v_noMDataExprs_2502_);
v_exportMData_2503_ = lean_ctor_get_uint8(v___y_2497_, sizeof(void*)*6);
v_exportUnsafe_2504_ = lean_ctor_get_uint8(v___y_2497_, sizeof(void*)*6 + 1);
v_ignoreMissing_2505_ = lean_ctor_get_uint8(v___y_2497_, sizeof(void*)*6 + 2);
v_recursorMap_2506_ = lean_ctor_get(v___y_2497_, 5);
lean_inc(v_recursorMap_2506_);
lean_dec_ref(v___y_2497_);
v_e_x27_2481_ = v_e_x27_2496_;
v_visitedNames_2482_ = v_visitedNames_2498_;
v_visitedLevels_2483_ = v_visitedLevels_2499_;
v_visitedExprs_2484_ = v_visitedExprs_2500_;
v_visitedConstants_2485_ = v_visitedConstants_2501_;
v_noMDataExprs_2486_ = v_noMDataExprs_2502_;
v_exportMData_2487_ = v_exportMData_2503_;
v_exportUnsafe_2488_ = v_exportUnsafe_2504_;
v_ignoreMissing_2489_ = v_ignoreMissing_2505_;
v_recursorMap_2490_ = v_recursorMap_2506_;
goto v___jp_2480_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object* v_e_2645_, lean_object* v_a_2646_, lean_object* v_a_2647_, lean_object* v_a_2648_){
_start:
{
lean_object* v_res_2649_; 
v_res_2649_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_2645_, v_a_2646_, v_a_2647_);
lean_dec_ref(v_a_2646_);
return v_res_2649_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object* v_00_u03b2_2650_, lean_object* v_m_2651_, lean_object* v_a_2652_, lean_object* v_b_2653_){
_start:
{
lean_object* v___x_2654_; 
v___x_2654_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_m_2651_, v_a_2652_, v_b_2653_);
return v___x_2654_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object* v_00_u03b2_2655_, lean_object* v_m_2656_, lean_object* v_a_2657_){
_start:
{
lean_object* v___x_2658_; 
v___x_2658_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2656_, v_a_2657_);
return v___x_2658_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object* v_00_u03b2_2659_, lean_object* v_m_2660_, lean_object* v_a_2661_){
_start:
{
lean_object* v_res_2662_; 
v_res_2662_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(v_00_u03b2_2659_, v_m_2660_, v_a_2661_);
lean_dec_ref(v_a_2661_);
lean_dec_ref(v_m_2660_);
return v_res_2662_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object* v_00_u03b2_2663_, lean_object* v_a_2664_, lean_object* v_x_2665_){
_start:
{
uint8_t v___x_2666_; 
v___x_2666_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2664_, v_x_2665_);
return v___x_2666_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2667_, lean_object* v_a_2668_, lean_object* v_x_2669_){
_start:
{
uint8_t v_res_2670_; lean_object* v_r_2671_; 
v_res_2670_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(v_00_u03b2_2667_, v_a_2668_, v_x_2669_);
lean_dec(v_x_2669_);
lean_dec_ref(v_a_2668_);
v_r_2671_ = lean_box(v_res_2670_);
return v_r_2671_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object* v_00_u03b2_2672_, lean_object* v_data_2673_){
_start:
{
lean_object* v___x_2674_; 
v___x_2674_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_data_2673_);
return v___x_2674_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object* v_00_u03b2_2675_, lean_object* v_a_2676_, lean_object* v_b_2677_, lean_object* v_x_2678_){
_start:
{
lean_object* v___x_2679_; 
v___x_2679_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2676_, v_b_2677_, v_x_2678_);
return v___x_2679_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object* v_00_u03b2_2680_, lean_object* v_a_2681_, lean_object* v_x_2682_){
_start:
{
lean_object* v___x_2683_; 
v___x_2683_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2681_, v_x_2682_);
return v___x_2683_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object* v_00_u03b2_2684_, lean_object* v_a_2685_, lean_object* v_x_2686_){
_start:
{
lean_object* v_res_2687_; 
v_res_2687_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(v_00_u03b2_2684_, v_a_2685_, v_x_2686_);
lean_dec(v_x_2686_);
lean_dec_ref(v_a_2685_);
return v_res_2687_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2688_, lean_object* v_i_2689_, lean_object* v_source_2690_, lean_object* v_target_2691_){
_start:
{
lean_object* v___x_2692_; 
v___x_2692_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v_i_2689_, v_source_2690_, v_target_2691_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_2693_, lean_object* v_x_2694_, lean_object* v_x_2695_){
_start:
{
lean_object* v___x_2696_; 
v___x_2696_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_x_2694_, v_x_2695_);
return v___x_2696_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(lean_object* v_fields_2697_, lean_object* v_a_2698_){
_start:
{
lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; 
v___x_2700_ = l_Lean_Json_mkObj(v_fields_2697_);
v___x_2701_ = l_Lean_Json_compress(v___x_2700_);
v___x_2702_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_2701_);
if (lean_obj_tag(v___x_2702_) == 0)
{
lean_object* v_a_2703_; lean_object* v___x_2705_; uint8_t v_isShared_2706_; uint8_t v_isSharedCheck_2711_; 
v_a_2703_ = lean_ctor_get(v___x_2702_, 0);
v_isSharedCheck_2711_ = !lean_is_exclusive(v___x_2702_);
if (v_isSharedCheck_2711_ == 0)
{
v___x_2705_ = v___x_2702_;
v_isShared_2706_ = v_isSharedCheck_2711_;
goto v_resetjp_2704_;
}
else
{
lean_inc(v_a_2703_);
lean_dec(v___x_2702_);
v___x_2705_ = lean_box(0);
v_isShared_2706_ = v_isSharedCheck_2711_;
goto v_resetjp_2704_;
}
v_resetjp_2704_:
{
lean_object* v___x_2707_; lean_object* v___x_2709_; 
v___x_2707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2707_, 0, v_a_2703_);
lean_ctor_set(v___x_2707_, 1, v_a_2698_);
if (v_isShared_2706_ == 0)
{
lean_ctor_set(v___x_2705_, 0, v___x_2707_);
v___x_2709_ = v___x_2705_;
goto v_reusejp_2708_;
}
else
{
lean_object* v_reuseFailAlloc_2710_; 
v_reuseFailAlloc_2710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2710_, 0, v___x_2707_);
v___x_2709_ = v_reuseFailAlloc_2710_;
goto v_reusejp_2708_;
}
v_reusejp_2708_:
{
return v___x_2709_;
}
}
}
else
{
lean_object* v_a_2712_; lean_object* v___x_2714_; uint8_t v_isShared_2715_; uint8_t v_isSharedCheck_2719_; 
lean_dec_ref(v_a_2698_);
v_a_2712_ = lean_ctor_get(v___x_2702_, 0);
v_isSharedCheck_2719_ = !lean_is_exclusive(v___x_2702_);
if (v_isSharedCheck_2719_ == 0)
{
v___x_2714_ = v___x_2702_;
v_isShared_2715_ = v_isSharedCheck_2719_;
goto v_resetjp_2713_;
}
else
{
lean_inc(v_a_2712_);
lean_dec(v___x_2702_);
v___x_2714_ = lean_box(0);
v_isShared_2715_ = v_isSharedCheck_2719_;
goto v_resetjp_2713_;
}
v_resetjp_2713_:
{
lean_object* v___x_2717_; 
if (v_isShared_2715_ == 0)
{
v___x_2717_ = v___x_2714_;
goto v_reusejp_2716_;
}
else
{
lean_object* v_reuseFailAlloc_2718_; 
v_reuseFailAlloc_2718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2718_, 0, v_a_2712_);
v___x_2717_ = v_reuseFailAlloc_2718_;
goto v_reusejp_2716_;
}
v_reusejp_2716_:
{
return v___x_2717_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg___boxed(lean_object* v_fields_2720_, lean_object* v_a_2721_, lean_object* v_a_2722_){
_start:
{
lean_object* v_res_2723_; 
v_res_2723_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v_fields_2720_, v_a_2721_);
lean_dec(v_fields_2720_);
return v_res_2723_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object* v_fields_2724_, lean_object* v_a_2725_, lean_object* v_a_2726_){
_start:
{
lean_object* v___x_2728_; 
v___x_2728_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v_fields_2724_, v_a_2726_);
return v___x_2728_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object* v_fields_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_, lean_object* v_a_2732_){
_start:
{
lean_object* v_res_2733_; 
v_res_2733_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v_fields_2729_, v_a_2730_, v_a_2731_);
lean_dec_ref(v_a_2730_);
lean_dec(v_fields_2729_);
return v_res_2733_;
}
}
static lean_object* _init_l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0(void){
_start:
{
lean_object* v___x_2734_; 
v___x_2734_ = l_Array_instInhabited___redArg();
return v___x_2734_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object* v_msg_2735_, lean_object* v___y_2736_, lean_object* v___y_2737_){
_start:
{
lean_object* v___x_2739_; lean_object* v___f_2740_; lean_object* v___f_2741_; lean_object* v___f_2742_; lean_object* v___f_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___f_2753_; lean_object* v___x_178107__overap_2754_; lean_object* v___x_2755_; 
v___x_2739_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2740_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2740_, 0, v___x_2739_);
v___f_2741_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2741_, 0, v___x_2739_);
v___f_2742_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2742_, 0, v___x_2739_);
v___f_2743_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2743_, 0, v___x_2739_);
v___x_2744_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2744_, 0, lean_box(0));
lean_closure_set(v___x_2744_, 1, lean_box(0));
lean_closure_set(v___x_2744_, 2, v___x_2739_);
v___x_2745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2744_);
lean_ctor_set(v___x_2745_, 1, v___f_2740_);
v___x_2746_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2746_, 0, lean_box(0));
lean_closure_set(v___x_2746_, 1, lean_box(0));
lean_closure_set(v___x_2746_, 2, v___x_2739_);
v___x_2747_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2747_, 0, v___x_2745_);
lean_ctor_set(v___x_2747_, 1, v___x_2746_);
lean_ctor_set(v___x_2747_, 2, v___f_2741_);
lean_ctor_set(v___x_2747_, 3, v___f_2742_);
lean_ctor_set(v___x_2747_, 4, v___f_2743_);
v___x_2748_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2748_, 0, lean_box(0));
lean_closure_set(v___x_2748_, 1, lean_box(0));
lean_closure_set(v___x_2748_, 2, v___x_2739_);
v___x_2749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2749_, 0, v___x_2747_);
lean_ctor_set(v___x_2749_, 1, v___x_2748_);
v___x_2750_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0);
v___x_2751_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2751_, 0, v___x_2750_);
v___x_2752_ = l_instInhabitedOfMonad___redArg(v___x_2749_, v___x_2751_);
v___f_2753_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2753_, 0, v___x_2752_);
v___x_178107__overap_2754_ = lean_panic_fn_borrowed(v___f_2753_, v_msg_2735_);
lean_dec_ref(v___f_2753_);
lean_inc_ref(v___y_2736_);
v___x_2755_ = lean_apply_3(v___x_178107__overap_2754_, v___y_2736_, v___y_2737_, lean_box(0));
return v___x_2755_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object* v_msg_2756_, lean_object* v___y_2757_, lean_object* v___y_2758_, lean_object* v___y_2759_){
_start:
{
lean_object* v_res_2760_; 
v_res_2760_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v_msg_2756_, v___y_2757_, v___y_2758_);
lean_dec_ref(v___y_2757_);
return v_res_2760_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object* v_msg_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_){
_start:
{
lean_object* v___x_2765_; lean_object* v___f_2766_; lean_object* v___f_2767_; lean_object* v___f_2768_; lean_object* v___f_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___f_2778_; lean_object* v___x_178119__overap_2779_; lean_object* v___x_2780_; 
v___x_2765_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2766_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2766_, 0, v___x_2765_);
v___f_2767_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2767_, 0, v___x_2765_);
v___f_2768_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2768_, 0, v___x_2765_);
v___f_2769_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2769_, 0, v___x_2765_);
v___x_2770_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2770_, 0, lean_box(0));
lean_closure_set(v___x_2770_, 1, lean_box(0));
lean_closure_set(v___x_2770_, 2, v___x_2765_);
v___x_2771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2771_, 0, v___x_2770_);
lean_ctor_set(v___x_2771_, 1, v___f_2766_);
v___x_2772_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2772_, 0, lean_box(0));
lean_closure_set(v___x_2772_, 1, lean_box(0));
lean_closure_set(v___x_2772_, 2, v___x_2765_);
v___x_2773_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2773_, 0, v___x_2771_);
lean_ctor_set(v___x_2773_, 1, v___x_2772_);
lean_ctor_set(v___x_2773_, 2, v___f_2767_);
lean_ctor_set(v___x_2773_, 3, v___f_2768_);
lean_ctor_set(v___x_2773_, 4, v___f_2769_);
v___x_2774_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2774_, 0, lean_box(0));
lean_closure_set(v___x_2774_, 1, lean_box(0));
lean_closure_set(v___x_2774_, 2, v___x_2765_);
v___x_2775_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2775_, 0, v___x_2773_);
lean_ctor_set(v___x_2775_, 1, v___x_2774_);
v___x_2776_ = lean_box(0);
v___x_2777_ = l_instInhabitedOfMonad___redArg(v___x_2775_, v___x_2776_);
v___f_2778_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2778_, 0, v___x_2777_);
v___x_178119__overap_2779_ = lean_panic_fn_borrowed(v___f_2778_, v_msg_2761_);
lean_dec_ref(v___f_2778_);
lean_inc_ref(v___y_2762_);
v___x_2780_ = lean_apply_3(v___x_178119__overap_2779_, v___y_2762_, v___y_2763_, lean_box(0));
return v___x_2780_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5___boxed(lean_object* v_msg_2781_, lean_object* v___y_2782_, lean_object* v___y_2783_, lean_object* v___y_2784_){
_start:
{
lean_object* v_res_2785_; 
v_res_2785_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v_msg_2781_, v___y_2782_, v___y_2783_);
lean_dec_ref(v___y_2782_);
return v_res_2785_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object* v_msg_2786_){
_start:
{
lean_object* v___x_2787_; lean_object* v___x_2788_; 
v___x_2787_ = l_Lean_instInhabitedConstantInfo_default;
v___x_2788_ = lean_panic_fn_borrowed(v___x_2787_, v_msg_2786_);
return v___x_2788_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__2(void){
_start:
{
lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; 
v___x_2791_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__1));
v___x_2792_ = lean_unsigned_to_nat(8u);
v___x_2793_ = lean_unsigned_to_nat(355u);
v___x_2794_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0));
v___x_2795_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2796_ = l_mkPanicMessageWithDecl(v___x_2795_, v___x_2794_, v___x_2793_, v___x_2792_, v___x_2791_);
return v___x_2796_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__4(void){
_start:
{
lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; 
v___x_2798_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__3));
v___x_2799_ = lean_unsigned_to_nat(13u);
v___x_2800_ = lean_unsigned_to_nat(357u);
v___x_2801_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0));
v___x_2802_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2803_ = l_mkPanicMessageWithDecl(v___x_2802_, v___x_2801_, v___x_2800_, v___x_2799_, v___x_2798_);
return v___x_2803_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8(void){
_start:
{
lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; 
v___x_2807_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__7));
v___x_2808_ = lean_unsigned_to_nat(14u);
v___x_2809_ = lean_unsigned_to_nat(22u);
v___x_2810_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__6));
v___x_2811_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__5));
v___x_2812_ = l_mkPanicMessageWithDecl(v___x_2811_, v___x_2810_, v___x_2809_, v___x_2808_, v___x_2807_);
return v___x_2812_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22(uint8_t v___x_2813_, lean_object* v_init_2814_, lean_object* v_x_2815_, lean_object* v___y_2816_, lean_object* v___y_2817_){
_start:
{
lean_object* v_d_2820_; lean_object* v___y_2821_; 
if (lean_obj_tag(v_x_2815_) == 0)
{
lean_object* v_k_2825_; lean_object* v_l_2826_; lean_object* v_r_2827_; lean_object* v___x_2828_; 
v_k_2825_ = lean_ctor_get(v_x_2815_, 1);
lean_inc(v_k_2825_);
v_l_2826_ = lean_ctor_get(v_x_2815_, 3);
lean_inc(v_l_2826_);
v_r_2827_ = lean_ctor_get(v_x_2815_, 4);
lean_inc(v_r_2827_);
lean_dec_ref_known(v_x_2815_, 5);
v___x_2828_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22(v___x_2813_, v_init_2814_, v_l_2826_, v___y_2816_, v___y_2817_);
if (lean_obj_tag(v___x_2828_) == 0)
{
lean_object* v_a_2829_; lean_object* v_fst_2830_; 
v_a_2829_ = lean_ctor_get(v___x_2828_, 0);
lean_inc(v_a_2829_);
lean_dec_ref_known(v___x_2828_, 1);
v_fst_2830_ = lean_ctor_get(v_a_2829_, 0);
lean_inc(v_fst_2830_);
if (lean_obj_tag(v_fst_2830_) == 0)
{
lean_object* v_snd_2831_; lean_object* v_a_2832_; 
lean_dec(v_r_2827_);
lean_dec(v_k_2825_);
v_snd_2831_ = lean_ctor_get(v_a_2829_, 1);
lean_inc(v_snd_2831_);
lean_dec(v_a_2829_);
v_a_2832_ = lean_ctor_get(v_fst_2830_, 0);
lean_inc(v_a_2832_);
lean_dec_ref_known(v_fst_2830_, 1);
v_d_2820_ = v_a_2832_;
v___y_2821_ = v_snd_2831_;
goto v___jp_2819_;
}
else
{
lean_object* v_snd_2833_; lean_object* v_a_2834_; lean_object* v___y_2836_; lean_object* v___y_2840_; lean_object* v___x_2866_; 
v_snd_2833_ = lean_ctor_get(v_a_2829_, 1);
lean_inc(v_snd_2833_);
lean_dec(v_a_2829_);
v_a_2834_ = lean_ctor_get(v_fst_2830_, 0);
lean_inc(v_a_2834_);
lean_dec_ref_known(v_fst_2830_, 1);
lean_inc_ref(v___y_2816_);
v___x_2866_ = l_Lean_Environment_find_x3f(v___y_2816_, v_k_2825_, v___x_2813_);
if (lean_obj_tag(v___x_2866_) == 0)
{
lean_object* v___x_2867_; lean_object* v___x_2868_; 
v___x_2867_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8);
v___x_2868_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_2867_);
v___y_2840_ = v___x_2868_;
goto v___jp_2839_;
}
else
{
lean_object* v_val_2869_; 
v_val_2869_ = lean_ctor_get(v___x_2866_, 0);
lean_inc(v_val_2869_);
lean_dec_ref_known(v___x_2866_, 1);
v___y_2840_ = v_val_2869_;
goto v___jp_2839_;
}
v___jp_2835_:
{
lean_object* v___x_2837_; 
v___x_2837_ = lean_array_push(v_a_2834_, v___y_2836_);
v_init_2814_ = v___x_2837_;
v_x_2815_ = v_r_2827_;
v___y_2817_ = v_snd_2833_;
goto _start;
}
v___jp_2839_:
{
if (lean_obj_tag(v___y_2840_) == 7)
{
lean_object* v_val_2841_; uint8_t v_isUnsafe_2842_; 
v_val_2841_ = lean_ctor_get(v___y_2840_, 0);
lean_inc_ref(v_val_2841_);
lean_dec_ref_known(v___y_2840_, 1);
v_isUnsafe_2842_ = lean_ctor_get_uint8(v_val_2841_, sizeof(void*)*7 + 1);
if (v_isUnsafe_2842_ == 0)
{
v___y_2836_ = v_val_2841_;
goto v___jp_2835_;
}
else
{
if (v___x_2813_ == 0)
{
uint8_t v_exportUnsafe_2843_; 
v_exportUnsafe_2843_ = lean_ctor_get_uint8(v_snd_2833_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2843_ == 0)
{
lean_object* v___x_2844_; lean_object* v___x_2845_; 
lean_dec_ref(v_val_2841_);
lean_dec(v_a_2834_);
v___x_2844_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__2, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__2);
v___x_2845_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2844_, v___y_2816_, v_snd_2833_);
if (lean_obj_tag(v___x_2845_) == 0)
{
lean_object* v_a_2846_; lean_object* v_fst_2847_; 
v_a_2846_ = lean_ctor_get(v___x_2845_, 0);
lean_inc(v_a_2846_);
lean_dec_ref_known(v___x_2845_, 1);
v_fst_2847_ = lean_ctor_get(v_a_2846_, 0);
lean_inc(v_fst_2847_);
if (lean_obj_tag(v_fst_2847_) == 0)
{
lean_object* v_snd_2848_; lean_object* v_a_2849_; 
lean_dec(v_r_2827_);
v_snd_2848_ = lean_ctor_get(v_a_2846_, 1);
lean_inc(v_snd_2848_);
lean_dec(v_a_2846_);
v_a_2849_ = lean_ctor_get(v_fst_2847_, 0);
lean_inc(v_a_2849_);
lean_dec_ref_known(v_fst_2847_, 1);
v_d_2820_ = v_a_2849_;
v___y_2821_ = v_snd_2848_;
goto v___jp_2819_;
}
else
{
lean_object* v_snd_2850_; lean_object* v_a_2851_; 
v_snd_2850_ = lean_ctor_get(v_a_2846_, 1);
lean_inc(v_snd_2850_);
lean_dec(v_a_2846_);
v_a_2851_ = lean_ctor_get(v_fst_2847_, 0);
lean_inc(v_a_2851_);
lean_dec_ref_known(v_fst_2847_, 1);
v_init_2814_ = v_a_2851_;
v_x_2815_ = v_r_2827_;
v___y_2817_ = v_snd_2850_;
goto _start;
}
}
else
{
lean_dec(v_r_2827_);
return v___x_2845_;
}
}
else
{
v___y_2836_ = v_val_2841_;
goto v___jp_2835_;
}
}
else
{
v___y_2836_ = v_val_2841_;
goto v___jp_2835_;
}
}
}
else
{
lean_object* v___x_2853_; lean_object* v___x_2854_; 
lean_dec_ref(v___y_2840_);
v___x_2853_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__4, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__4);
v___x_2854_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2853_, v___y_2816_, v_snd_2833_);
if (lean_obj_tag(v___x_2854_) == 0)
{
lean_object* v_a_2855_; lean_object* v_snd_2856_; 
v_a_2855_ = lean_ctor_get(v___x_2854_, 0);
lean_inc(v_a_2855_);
lean_dec_ref_known(v___x_2854_, 1);
v_snd_2856_ = lean_ctor_get(v_a_2855_, 1);
lean_inc(v_snd_2856_);
lean_dec(v_a_2855_);
v_init_2814_ = v_a_2834_;
v_x_2815_ = v_r_2827_;
v___y_2817_ = v_snd_2856_;
goto _start;
}
else
{
lean_object* v_a_2858_; lean_object* v___x_2860_; uint8_t v_isShared_2861_; uint8_t v_isSharedCheck_2865_; 
lean_dec(v_a_2834_);
lean_dec(v_r_2827_);
v_a_2858_ = lean_ctor_get(v___x_2854_, 0);
v_isSharedCheck_2865_ = !lean_is_exclusive(v___x_2854_);
if (v_isSharedCheck_2865_ == 0)
{
v___x_2860_ = v___x_2854_;
v_isShared_2861_ = v_isSharedCheck_2865_;
goto v_resetjp_2859_;
}
else
{
lean_inc(v_a_2858_);
lean_dec(v___x_2854_);
v___x_2860_ = lean_box(0);
v_isShared_2861_ = v_isSharedCheck_2865_;
goto v_resetjp_2859_;
}
v_resetjp_2859_:
{
lean_object* v___x_2863_; 
if (v_isShared_2861_ == 0)
{
v___x_2863_ = v___x_2860_;
goto v_reusejp_2862_;
}
else
{
lean_object* v_reuseFailAlloc_2864_; 
v_reuseFailAlloc_2864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2864_, 0, v_a_2858_);
v___x_2863_ = v_reuseFailAlloc_2864_;
goto v_reusejp_2862_;
}
v_reusejp_2862_:
{
return v___x_2863_;
}
}
}
}
}
}
}
else
{
lean_dec(v_r_2827_);
lean_dec(v_k_2825_);
return v___x_2828_;
}
}
else
{
lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; 
v___x_2870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2870_, 0, v_init_2814_);
v___x_2871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2871_, 0, v___x_2870_);
lean_ctor_set(v___x_2871_, 1, v___y_2817_);
v___x_2872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2872_, 0, v___x_2871_);
return v___x_2872_;
}
v___jp_2819_:
{
lean_object* v___x_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; 
v___x_2822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2822_, 0, v_d_2820_);
v___x_2823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2823_, 0, v___x_2822_);
lean_ctor_set(v___x_2823_, 1, v___y_2821_);
v___x_2824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2824_, 0, v___x_2823_);
return v___x_2824_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___boxed(lean_object* v___x_2873_, lean_object* v_init_2874_, lean_object* v_x_2875_, lean_object* v___y_2876_, lean_object* v___y_2877_, lean_object* v___y_2878_){
_start:
{
uint8_t v___x_188170__boxed_2879_; lean_object* v_res_2880_; 
v___x_188170__boxed_2879_ = lean_unbox(v___x_2873_);
v_res_2880_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22(v___x_188170__boxed_2879_, v_init_2874_, v_x_2875_, v___y_2876_, v___y_2877_);
lean_dec_ref(v___y_2876_);
return v_res_2880_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(lean_object* v_t_2881_, lean_object* v_k_2882_){
_start:
{
if (lean_obj_tag(v_t_2881_) == 0)
{
lean_object* v_k_2883_; lean_object* v_v_2884_; lean_object* v_l_2885_; lean_object* v_r_2886_; uint8_t v___x_2887_; 
v_k_2883_ = lean_ctor_get(v_t_2881_, 1);
v_v_2884_ = lean_ctor_get(v_t_2881_, 2);
v_l_2885_ = lean_ctor_get(v_t_2881_, 3);
v_r_2886_ = lean_ctor_get(v_t_2881_, 4);
v___x_2887_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2882_, v_k_2883_);
switch(v___x_2887_)
{
case 0:
{
v_t_2881_ = v_l_2885_;
goto _start;
}
case 1:
{
lean_object* v___x_2889_; 
lean_inc(v_v_2884_);
v___x_2889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2889_, 0, v_v_2884_);
return v___x_2889_;
}
default: 
{
v_t_2881_ = v_r_2886_;
goto _start;
}
}
}
else
{
lean_object* v___x_2891_; 
v___x_2891_ = lean_box(0);
return v___x_2891_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg___boxed(lean_object* v_t_2892_, lean_object* v_k_2893_){
_start:
{
lean_object* v_res_2894_; 
v_res_2894_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_t_2892_, v_k_2893_);
lean_dec(v_k_2893_);
lean_dec(v_t_2892_);
return v_res_2894_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8(lean_object* v_msg_2895_, lean_object* v___y_2896_, lean_object* v___y_2897_){
_start:
{
lean_object* v___x_2899_; lean_object* v___f_2900_; lean_object* v___f_2901_; lean_object* v___f_2902_; lean_object* v___f_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___f_2913_; lean_object* v___x_178841__overap_2914_; lean_object* v___x_2915_; 
v___x_2899_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_2900_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2900_, 0, v___x_2899_);
v___f_2901_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2901_, 0, v___x_2899_);
v___f_2902_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2902_, 0, v___x_2899_);
v___f_2903_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2903_, 0, v___x_2899_);
v___x_2904_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2904_, 0, lean_box(0));
lean_closure_set(v___x_2904_, 1, lean_box(0));
lean_closure_set(v___x_2904_, 2, v___x_2899_);
v___x_2905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2905_, 0, v___x_2904_);
lean_ctor_set(v___x_2905_, 1, v___f_2900_);
v___x_2906_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2906_, 0, lean_box(0));
lean_closure_set(v___x_2906_, 1, lean_box(0));
lean_closure_set(v___x_2906_, 2, v___x_2899_);
v___x_2907_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2907_, 0, v___x_2905_);
lean_ctor_set(v___x_2907_, 1, v___x_2906_);
lean_ctor_set(v___x_2907_, 2, v___f_2901_);
lean_ctor_set(v___x_2907_, 3, v___f_2902_);
lean_ctor_set(v___x_2907_, 4, v___f_2903_);
v___x_2908_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2908_, 0, lean_box(0));
lean_closure_set(v___x_2908_, 1, lean_box(0));
lean_closure_set(v___x_2908_, 2, v___x_2899_);
v___x_2909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2909_, 0, v___x_2907_);
lean_ctor_set(v___x_2909_, 1, v___x_2908_);
v___x_2910_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0);
v___x_2911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2911_, 0, v___x_2910_);
v___x_2912_ = l_instInhabitedOfMonad___redArg(v___x_2909_, v___x_2911_);
v___f_2913_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2913_, 0, v___x_2912_);
v___x_178841__overap_2914_ = lean_panic_fn_borrowed(v___f_2913_, v_msg_2895_);
lean_dec_ref(v___f_2913_);
lean_inc_ref(v___y_2896_);
v___x_2915_ = lean_apply_3(v___x_178841__overap_2914_, v___y_2896_, v___y_2897_, lean_box(0));
return v___x_2915_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object* v_msg_2916_, lean_object* v___y_2917_, lean_object* v___y_2918_, lean_object* v___y_2919_){
_start:
{
lean_object* v_res_2920_; 
v_res_2920_ = l_panic___at___00LeanExport_dumpConstant_spec__8(v_msg_2916_, v___y_2917_, v___y_2918_);
lean_dec_ref(v___y_2917_);
return v_res_2920_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1(void){
_start:
{
lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; 
v___x_2922_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__0));
v___x_2923_ = lean_unsigned_to_nat(10u);
v___x_2924_ = lean_unsigned_to_nat(335u);
v___x_2925_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0));
v___x_2926_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2927_ = l_mkPanicMessageWithDecl(v___x_2926_, v___x_2925_, v___x_2924_, v___x_2923_, v___x_2922_);
return v___x_2927_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3(void){
_start:
{
lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; 
v___x_2929_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__2));
v___x_2930_ = lean_unsigned_to_nat(15u);
v___x_2931_ = lean_unsigned_to_nat(337u);
v___x_2932_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0));
v___x_2933_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_2934_ = l_mkPanicMessageWithDecl(v___x_2933_, v___x_2932_, v___x_2931_, v___x_2930_, v___x_2929_);
return v___x_2934_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(uint8_t v___y_2935_, uint8_t v___x_2936_, lean_object* v_as_x27_2937_, lean_object* v_b_2938_, lean_object* v___y_2939_, lean_object* v___y_2940_){
_start:
{
if (lean_obj_tag(v_as_x27_2937_) == 0)
{
lean_object* v___x_2942_; lean_object* v___x_2943_; 
v___x_2942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2942_, 0, v_b_2938_);
lean_ctor_set(v___x_2942_, 1, v___y_2940_);
v___x_2943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2943_, 0, v___x_2942_);
return v___x_2943_;
}
else
{
lean_object* v_head_2944_; lean_object* v_tail_2945_; lean_object* v___y_2947_; lean_object* v___y_2951_; lean_object* v___y_2986_; lean_object* v___x_3002_; 
v_head_2944_ = lean_ctor_get(v_as_x27_2937_, 0);
v_tail_2945_ = lean_ctor_get(v_as_x27_2937_, 1);
lean_inc(v_head_2944_);
lean_inc_ref(v___y_2939_);
v___x_3002_ = l_Lean_Environment_find_x3f(v___y_2939_, v_head_2944_, v___x_2936_);
if (lean_obj_tag(v___x_3002_) == 0)
{
lean_object* v___x_3003_; lean_object* v___x_3004_; 
v___x_3003_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8);
v___x_3004_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_3003_);
v___y_2986_ = v___x_3004_;
goto v___jp_2985_;
}
else
{
lean_object* v_val_3005_; 
v_val_3005_ = lean_ctor_get(v___x_3002_, 0);
lean_inc(v_val_3005_);
lean_dec_ref_known(v___x_3002_, 1);
v___y_2986_ = v_val_3005_;
goto v___jp_2985_;
}
v___jp_2946_:
{
lean_object* v___x_2948_; 
v___x_2948_ = lean_array_push(v_b_2938_, v___y_2947_);
v_as_x27_2937_ = v_tail_2945_;
v_b_2938_ = v___x_2948_;
goto _start;
}
v___jp_2950_:
{
uint8_t v_exportUnsafe_2952_; 
v_exportUnsafe_2952_ = lean_ctor_get_uint8(v___y_2940_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2952_ == 0)
{
lean_object* v___x_2953_; lean_object* v___x_2954_; 
lean_dec_ref(v___y_2951_);
lean_dec_ref(v_b_2938_);
v___x_2953_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__1);
v___x_2954_ = l_panic___at___00LeanExport_dumpConstant_spec__8(v___x_2953_, v___y_2939_, v___y_2940_);
if (lean_obj_tag(v___x_2954_) == 0)
{
lean_object* v_a_2955_; lean_object* v___x_2957_; uint8_t v_isShared_2958_; uint8_t v_isSharedCheck_2976_; 
v_a_2955_ = lean_ctor_get(v___x_2954_, 0);
v_isSharedCheck_2976_ = !lean_is_exclusive(v___x_2954_);
if (v_isSharedCheck_2976_ == 0)
{
v___x_2957_ = v___x_2954_;
v_isShared_2958_ = v_isSharedCheck_2976_;
goto v_resetjp_2956_;
}
else
{
lean_inc(v_a_2955_);
lean_dec(v___x_2954_);
v___x_2957_ = lean_box(0);
v_isShared_2958_ = v_isSharedCheck_2976_;
goto v_resetjp_2956_;
}
v_resetjp_2956_:
{
lean_object* v_fst_2959_; 
v_fst_2959_ = lean_ctor_get(v_a_2955_, 0);
lean_inc(v_fst_2959_);
if (lean_obj_tag(v_fst_2959_) == 0)
{
lean_object* v_snd_2960_; lean_object* v___x_2962_; uint8_t v_isShared_2963_; uint8_t v_isSharedCheck_2971_; 
v_snd_2960_ = lean_ctor_get(v_a_2955_, 1);
v_isSharedCheck_2971_ = !lean_is_exclusive(v_a_2955_);
if (v_isSharedCheck_2971_ == 0)
{
lean_object* v_unused_2972_; 
v_unused_2972_ = lean_ctor_get(v_a_2955_, 0);
lean_dec(v_unused_2972_);
v___x_2962_ = v_a_2955_;
v_isShared_2963_ = v_isSharedCheck_2971_;
goto v_resetjp_2961_;
}
else
{
lean_inc(v_snd_2960_);
lean_dec(v_a_2955_);
v___x_2962_ = lean_box(0);
v_isShared_2963_ = v_isSharedCheck_2971_;
goto v_resetjp_2961_;
}
v_resetjp_2961_:
{
lean_object* v_a_2964_; lean_object* v___x_2966_; 
v_a_2964_ = lean_ctor_get(v_fst_2959_, 0);
lean_inc(v_a_2964_);
lean_dec_ref_known(v_fst_2959_, 1);
if (v_isShared_2963_ == 0)
{
lean_ctor_set(v___x_2962_, 0, v_a_2964_);
v___x_2966_ = v___x_2962_;
goto v_reusejp_2965_;
}
else
{
lean_object* v_reuseFailAlloc_2970_; 
v_reuseFailAlloc_2970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2970_, 0, v_a_2964_);
lean_ctor_set(v_reuseFailAlloc_2970_, 1, v_snd_2960_);
v___x_2966_ = v_reuseFailAlloc_2970_;
goto v_reusejp_2965_;
}
v_reusejp_2965_:
{
lean_object* v___x_2968_; 
if (v_isShared_2958_ == 0)
{
lean_ctor_set(v___x_2957_, 0, v___x_2966_);
v___x_2968_ = v___x_2957_;
goto v_reusejp_2967_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v___x_2966_);
v___x_2968_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2967_;
}
v_reusejp_2967_:
{
return v___x_2968_;
}
}
}
}
else
{
lean_object* v_snd_2973_; lean_object* v_a_2974_; 
lean_del_object(v___x_2957_);
v_snd_2973_ = lean_ctor_get(v_a_2955_, 1);
lean_inc(v_snd_2973_);
lean_dec(v_a_2955_);
v_a_2974_ = lean_ctor_get(v_fst_2959_, 0);
lean_inc(v_a_2974_);
lean_dec_ref_known(v_fst_2959_, 1);
v_as_x27_2937_ = v_tail_2945_;
v_b_2938_ = v_a_2974_;
v___y_2940_ = v_snd_2973_;
goto _start;
}
}
}
else
{
lean_object* v_a_2977_; lean_object* v___x_2979_; uint8_t v_isShared_2980_; uint8_t v_isSharedCheck_2984_; 
v_a_2977_ = lean_ctor_get(v___x_2954_, 0);
v_isSharedCheck_2984_ = !lean_is_exclusive(v___x_2954_);
if (v_isSharedCheck_2984_ == 0)
{
v___x_2979_ = v___x_2954_;
v_isShared_2980_ = v_isSharedCheck_2984_;
goto v_resetjp_2978_;
}
else
{
lean_inc(v_a_2977_);
lean_dec(v___x_2954_);
v___x_2979_ = lean_box(0);
v_isShared_2980_ = v_isSharedCheck_2984_;
goto v_resetjp_2978_;
}
v_resetjp_2978_:
{
lean_object* v___x_2982_; 
if (v_isShared_2980_ == 0)
{
v___x_2982_ = v___x_2979_;
goto v_reusejp_2981_;
}
else
{
lean_object* v_reuseFailAlloc_2983_; 
v_reuseFailAlloc_2983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2983_, 0, v_a_2977_);
v___x_2982_ = v_reuseFailAlloc_2983_;
goto v_reusejp_2981_;
}
v_reusejp_2981_:
{
return v___x_2982_;
}
}
}
}
else
{
v___y_2947_ = v___y_2951_;
goto v___jp_2946_;
}
}
v___jp_2985_:
{
if (lean_obj_tag(v___y_2986_) == 6)
{
lean_object* v_val_2987_; uint8_t v_isUnsafe_2988_; 
v_val_2987_ = lean_ctor_get(v___y_2986_, 0);
lean_inc_ref(v_val_2987_);
lean_dec_ref_known(v___y_2986_, 1);
v_isUnsafe_2988_ = lean_ctor_get_uint8(v_val_2987_, sizeof(void*)*5);
if (v_isUnsafe_2988_ == 0)
{
if (v___y_2935_ == 0)
{
v___y_2951_ = v_val_2987_;
goto v___jp_2950_;
}
else
{
v___y_2947_ = v_val_2987_;
goto v___jp_2946_;
}
}
else
{
v___y_2951_ = v_val_2987_;
goto v___jp_2950_;
}
}
else
{
lean_object* v___x_2989_; lean_object* v___x_2990_; 
lean_dec_ref(v___y_2986_);
v___x_2989_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___closed__3);
v___x_2990_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2989_, v___y_2939_, v___y_2940_);
if (lean_obj_tag(v___x_2990_) == 0)
{
lean_object* v_a_2991_; lean_object* v_snd_2992_; 
v_a_2991_ = lean_ctor_get(v___x_2990_, 0);
lean_inc(v_a_2991_);
lean_dec_ref_known(v___x_2990_, 1);
v_snd_2992_ = lean_ctor_get(v_a_2991_, 1);
lean_inc(v_snd_2992_);
lean_dec(v_a_2991_);
v_as_x27_2937_ = v_tail_2945_;
v___y_2940_ = v_snd_2992_;
goto _start;
}
else
{
lean_object* v_a_2994_; lean_object* v___x_2996_; uint8_t v_isShared_2997_; uint8_t v_isSharedCheck_3001_; 
lean_dec_ref(v_b_2938_);
v_a_2994_ = lean_ctor_get(v___x_2990_, 0);
v_isSharedCheck_3001_ = !lean_is_exclusive(v___x_2990_);
if (v_isSharedCheck_3001_ == 0)
{
v___x_2996_ = v___x_2990_;
v_isShared_2997_ = v_isSharedCheck_3001_;
goto v_resetjp_2995_;
}
else
{
lean_inc(v_a_2994_);
lean_dec(v___x_2990_);
v___x_2996_ = lean_box(0);
v_isShared_2997_ = v_isSharedCheck_3001_;
goto v_resetjp_2995_;
}
v_resetjp_2995_:
{
lean_object* v___x_2999_; 
if (v_isShared_2997_ == 0)
{
v___x_2999_ = v___x_2996_;
goto v_reusejp_2998_;
}
else
{
lean_object* v_reuseFailAlloc_3000_; 
v_reuseFailAlloc_3000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3000_, 0, v_a_2994_);
v___x_2999_ = v_reuseFailAlloc_3000_;
goto v_reusejp_2998_;
}
v_reusejp_2998_:
{
return v___x_2999_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object* v___y_3006_, lean_object* v___x_3007_, lean_object* v_as_x27_3008_, lean_object* v_b_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_){
_start:
{
uint8_t v___y_188419__boxed_3013_; uint8_t v___x_188420__boxed_3014_; lean_object* v_res_3015_; 
v___y_188419__boxed_3013_ = lean_unbox(v___y_3006_);
v___x_188420__boxed_3014_ = lean_unbox(v___x_3007_);
v_res_3015_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_188419__boxed_3013_, v___x_188420__boxed_3014_, v_as_x27_3008_, v_b_3009_, v___y_3010_, v___y_3011_);
lean_dec_ref(v___y_3010_);
lean_dec(v_as_x27_3008_);
return v_res_3015_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11(lean_object* v_msg_3016_, lean_object* v___y_3017_, lean_object* v___y_3018_){
_start:
{
lean_object* v___x_3020_; lean_object* v___f_3021_; lean_object* v___f_3022_; lean_object* v___f_3023_; lean_object* v___f_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___f_3037_; lean_object* v___x_179522__overap_3038_; lean_object* v___x_3039_; 
v___x_3020_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2___closed__0);
v___f_3021_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3021_, 0, v___x_3020_);
v___f_3022_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3022_, 0, v___x_3020_);
v___f_3023_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_3023_, 0, v___x_3020_);
v___f_3024_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_3024_, 0, v___x_3020_);
v___x_3025_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_3025_, 0, lean_box(0));
lean_closure_set(v___x_3025_, 1, lean_box(0));
lean_closure_set(v___x_3025_, 2, v___x_3020_);
v___x_3026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3026_, 0, v___x_3025_);
lean_ctor_set(v___x_3026_, 1, v___f_3021_);
v___x_3027_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_3027_, 0, lean_box(0));
lean_closure_set(v___x_3027_, 1, lean_box(0));
lean_closure_set(v___x_3027_, 2, v___x_3020_);
v___x_3028_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3028_, 0, v___x_3026_);
lean_ctor_set(v___x_3028_, 1, v___x_3027_);
lean_ctor_set(v___x_3028_, 2, v___f_3022_);
lean_ctor_set(v___x_3028_, 3, v___f_3023_);
lean_ctor_set(v___x_3028_, 4, v___f_3024_);
v___x_3029_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_3029_, 0, lean_box(0));
lean_closure_set(v___x_3029_, 1, lean_box(0));
lean_closure_set(v___x_3029_, 2, v___x_3020_);
v___x_3030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3030_, 0, v___x_3028_);
lean_ctor_set(v___x_3030_, 1, v___x_3029_);
v___x_3031_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__4___closed__0);
v___x_3032_ = lean_box(1);
v___x_3033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3033_, 0, v___x_3031_);
lean_ctor_set(v___x_3033_, 1, v___x_3032_);
v___x_3034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3034_, 0, v___x_3031_);
lean_ctor_set(v___x_3034_, 1, v___x_3033_);
v___x_3035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3035_, 0, v___x_3034_);
v___x_3036_ = l_instInhabitedOfMonad___redArg(v___x_3030_, v___x_3035_);
v___f_3037_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3037_, 0, v___x_3036_);
v___x_179522__overap_3038_ = lean_panic_fn_borrowed(v___f_3037_, v_msg_3016_);
lean_dec_ref(v___f_3037_);
lean_inc_ref(v___y_3017_);
v___x_3039_ = lean_apply_3(v___x_179522__overap_3038_, v___y_3017_, v___y_3018_, lean_box(0));
return v___x_3039_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object* v_msg_3040_, lean_object* v___y_3041_, lean_object* v___y_3042_, lean_object* v___y_3043_){
_start:
{
lean_object* v_res_3044_; 
v_res_3044_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v_msg_3040_, v___y_3041_, v___y_3042_);
lean_dec_ref(v___y_3041_);
return v_res_3044_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(size_t v_sz_3045_, size_t v_i_3046_, lean_object* v_bs_3047_){
_start:
{
uint8_t v___x_3048_; 
v___x_3048_ = lean_usize_dec_lt(v_i_3046_, v_sz_3045_);
if (v___x_3048_ == 0)
{
return v_bs_3047_;
}
else
{
lean_object* v_v_3049_; lean_object* v___x_3050_; lean_object* v_bs_x27_3051_; size_t v___x_3052_; size_t v___x_3053_; lean_object* v___x_3054_; 
v_v_3049_ = lean_array_uget(v_bs_3047_, v_i_3046_);
v___x_3050_ = lean_unsigned_to_nat(0u);
v_bs_x27_3051_ = lean_array_uset(v_bs_3047_, v_i_3046_, v___x_3050_);
v___x_3052_ = ((size_t)1ULL);
v___x_3053_ = lean_usize_add(v_i_3046_, v___x_3052_);
v___x_3054_ = lean_array_uset(v_bs_x27_3051_, v_i_3046_, v_v_3049_);
v_i_3046_ = v___x_3053_;
v_bs_3047_ = v___x_3054_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23___boxed(lean_object* v_sz_3056_, lean_object* v_i_3057_, lean_object* v_bs_3058_){
_start:
{
size_t v_sz_boxed_3059_; size_t v_i_boxed_3060_; lean_object* v_res_3061_; 
v_sz_boxed_3059_ = lean_unbox_usize(v_sz_3056_);
lean_dec(v_sz_3056_);
v_i_boxed_3060_ = lean_unbox_usize(v_i_3057_);
lean_dec(v_i_3057_);
v_res_3061_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(v_sz_boxed_3059_, v_i_boxed_3060_, v_bs_3058_);
return v_res_3061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(lean_object* v_a_3062_){
_start:
{
size_t v_sz_3063_; size_t v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; 
v_sz_3063_ = lean_array_size(v_a_3062_);
v___x_3064_ = ((size_t)0ULL);
v___x_3065_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19_spec__23(v_sz_3063_, v___x_3064_, v_a_3062_);
v___x_3066_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_3066_, 0, v___x_3065_);
return v___x_3066_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(lean_object* v_a_3067_){
_start:
{
lean_object* v___x_3068_; lean_object* v___x_3069_; 
v___x_3068_ = lean_array_mk(v_a_3067_);
v___x_3069_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v___x_3068_);
return v___x_3069_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(uint8_t v___x_3070_, lean_object* v_as_x27_3071_, lean_object* v_b_3072_, lean_object* v___y_3073_, lean_object* v___y_3074_){
_start:
{
if (lean_obj_tag(v_as_x27_3071_) == 0)
{
lean_object* v___x_3076_; lean_object* v___x_3077_; 
v___x_3076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3076_, 0, v_b_3072_);
lean_ctor_set(v___x_3076_, 1, v___y_3074_);
v___x_3077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3077_, 0, v___x_3076_);
return v___x_3077_;
}
else
{
lean_object* v_head_3078_; lean_object* v_tail_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; 
v_head_3078_ = lean_ctor_get(v_as_x27_3071_, 0);
v_tail_3079_ = lean_ctor_get(v_as_x27_3071_, 1);
v___x_3080_ = lean_box(0);
lean_inc(v_head_3078_);
lean_inc_ref(v___y_3073_);
v___x_3081_ = l_Lean_Environment_find_x3f(v___y_3073_, v_head_3078_, v___x_3070_);
if (lean_obj_tag(v___x_3081_) == 0)
{
v_as_x27_3071_ = v_tail_3079_;
v_b_3072_ = v___x_3080_;
goto _start;
}
else
{
lean_object* v___x_3083_; 
lean_dec_ref_known(v___x_3081_, 1);
lean_inc(v_head_3078_);
v___x_3083_ = l_LeanExport_dumpConstant(v_head_3078_, v___y_3073_, v___y_3074_);
if (lean_obj_tag(v___x_3083_) == 0)
{
lean_object* v_a_3084_; lean_object* v_snd_3085_; 
v_a_3084_ = lean_ctor_get(v___x_3083_, 0);
lean_inc(v_a_3084_);
lean_dec_ref_known(v___x_3083_, 1);
v_snd_3085_ = lean_ctor_get(v_a_3084_, 1);
lean_inc(v_snd_3085_);
lean_dec(v_a_3084_);
v_as_x27_3071_ = v_tail_3079_;
v_b_3072_ = v___x_3080_;
v___y_3074_ = v_snd_3085_;
goto _start;
}
else
{
return v___x_3083_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object* v_as_3087_, size_t v_sz_3088_, size_t v_i_3089_, lean_object* v_b_3090_, lean_object* v___y_3091_, lean_object* v___y_3092_){
_start:
{
uint8_t v___x_3094_; 
v___x_3094_ = lean_usize_dec_lt(v_i_3089_, v_sz_3088_);
if (v___x_3094_ == 0)
{
lean_object* v___x_3095_; lean_object* v___x_3096_; 
v___x_3095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3095_, 0, v_b_3090_);
lean_ctor_set(v___x_3095_, 1, v___y_3092_);
v___x_3096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3096_, 0, v___x_3095_);
return v___x_3096_;
}
else
{
lean_object* v_visitedNames_3097_; lean_object* v_visitedLevels_3098_; lean_object* v_visitedExprs_3099_; lean_object* v_visitedConstants_3100_; lean_object* v_noMDataExprs_3101_; uint8_t v_exportMData_3102_; uint8_t v_exportUnsafe_3103_; uint8_t v_ignoreMissing_3104_; lean_object* v_recursorMap_3105_; lean_object* v___x_3107_; uint8_t v_isShared_3108_; uint8_t v_isSharedCheck_3124_; 
v_visitedNames_3097_ = lean_ctor_get(v___y_3092_, 0);
v_visitedLevels_3098_ = lean_ctor_get(v___y_3092_, 1);
v_visitedExprs_3099_ = lean_ctor_get(v___y_3092_, 2);
v_visitedConstants_3100_ = lean_ctor_get(v___y_3092_, 3);
v_noMDataExprs_3101_ = lean_ctor_get(v___y_3092_, 4);
v_exportMData_3102_ = lean_ctor_get_uint8(v___y_3092_, sizeof(void*)*6);
v_exportUnsafe_3103_ = lean_ctor_get_uint8(v___y_3092_, sizeof(void*)*6 + 1);
v_ignoreMissing_3104_ = lean_ctor_get_uint8(v___y_3092_, sizeof(void*)*6 + 2);
v_recursorMap_3105_ = lean_ctor_get(v___y_3092_, 5);
v_isSharedCheck_3124_ = !lean_is_exclusive(v___y_3092_);
if (v_isSharedCheck_3124_ == 0)
{
v___x_3107_ = v___y_3092_;
v_isShared_3108_ = v_isSharedCheck_3124_;
goto v_resetjp_3106_;
}
else
{
lean_inc(v_recursorMap_3105_);
lean_inc(v_noMDataExprs_3101_);
lean_inc(v_visitedConstants_3100_);
lean_inc(v_visitedExprs_3099_);
lean_inc(v_visitedLevels_3098_);
lean_inc(v_visitedNames_3097_);
lean_dec(v___y_3092_);
v___x_3107_ = lean_box(0);
v_isShared_3108_ = v_isSharedCheck_3124_;
goto v_resetjp_3106_;
}
v_resetjp_3106_:
{
lean_object* v_a_3109_; lean_object* v_toConstantVal_3110_; lean_object* v_name_3111_; lean_object* v_type_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; lean_object* v___x_3116_; 
v_a_3109_ = lean_array_uget_borrowed(v_as_3087_, v_i_3089_);
v_toConstantVal_3110_ = lean_ctor_get(v_a_3109_, 0);
v_name_3111_ = lean_ctor_get(v_toConstantVal_3110_, 0);
v_type_3112_ = lean_ctor_get(v_toConstantVal_3110_, 2);
v___x_3113_ = lean_box(0);
lean_inc(v_name_3111_);
v___x_3114_ = l_Lean_NameHashSet_insert(v_visitedConstants_3100_, v_name_3111_);
if (v_isShared_3108_ == 0)
{
lean_ctor_set(v___x_3107_, 3, v___x_3114_);
v___x_3116_ = v___x_3107_;
goto v_reusejp_3115_;
}
else
{
lean_object* v_reuseFailAlloc_3123_; 
v_reuseFailAlloc_3123_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3123_, 0, v_visitedNames_3097_);
lean_ctor_set(v_reuseFailAlloc_3123_, 1, v_visitedLevels_3098_);
lean_ctor_set(v_reuseFailAlloc_3123_, 2, v_visitedExprs_3099_);
lean_ctor_set(v_reuseFailAlloc_3123_, 3, v___x_3114_);
lean_ctor_set(v_reuseFailAlloc_3123_, 4, v_noMDataExprs_3101_);
lean_ctor_set(v_reuseFailAlloc_3123_, 5, v_recursorMap_3105_);
lean_ctor_set_uint8(v_reuseFailAlloc_3123_, sizeof(void*)*6, v_exportMData_3102_);
lean_ctor_set_uint8(v_reuseFailAlloc_3123_, sizeof(void*)*6 + 1, v_exportUnsafe_3103_);
lean_ctor_set_uint8(v_reuseFailAlloc_3123_, sizeof(void*)*6 + 2, v_ignoreMissing_3104_);
v___x_3116_ = v_reuseFailAlloc_3123_;
goto v_reusejp_3115_;
}
v_reusejp_3115_:
{
lean_object* v___x_3117_; 
lean_inc_ref(v_type_3112_);
v___x_3117_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_3112_, v___y_3091_, v___x_3116_);
if (lean_obj_tag(v___x_3117_) == 0)
{
lean_object* v_a_3118_; lean_object* v_snd_3119_; size_t v___x_3120_; size_t v___x_3121_; 
v_a_3118_ = lean_ctor_get(v___x_3117_, 0);
lean_inc(v_a_3118_);
lean_dec_ref_known(v___x_3117_, 1);
v_snd_3119_ = lean_ctor_get(v_a_3118_, 1);
lean_inc(v_snd_3119_);
lean_dec(v_a_3118_);
v___x_3120_ = ((size_t)1ULL);
v___x_3121_ = lean_usize_add(v_i_3089_, v___x_3120_);
v_i_3089_ = v___x_3121_;
v_b_3090_ = v___x_3113_;
v___y_3092_ = v_snd_3119_;
goto _start;
}
else
{
return v___x_3117_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(lean_object* v_as_x27_3125_, lean_object* v_b_3126_, lean_object* v___y_3127_, lean_object* v___y_3128_){
_start:
{
if (lean_obj_tag(v_as_x27_3125_) == 0)
{
lean_object* v___x_3130_; lean_object* v___x_3131_; 
v___x_3130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3130_, 0, v_b_3126_);
lean_ctor_set(v___x_3130_, 1, v___y_3128_);
v___x_3131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3131_, 0, v___x_3130_);
return v___x_3131_;
}
else
{
lean_object* v_head_3132_; lean_object* v_tail_3133_; lean_object* v_rhs_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; 
v_head_3132_ = lean_ctor_get(v_as_x27_3125_, 0);
v_tail_3133_ = lean_ctor_get(v_as_x27_3125_, 1);
v_rhs_3134_ = lean_ctor_get(v_head_3132_, 2);
v___x_3135_ = lean_box(0);
lean_inc_ref(v_rhs_3134_);
v___x_3136_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_rhs_3134_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3136_) == 0)
{
lean_object* v_a_3137_; lean_object* v_snd_3138_; 
v_a_3137_ = lean_ctor_get(v___x_3136_, 0);
lean_inc(v_a_3137_);
lean_dec_ref_known(v___x_3136_, 1);
v_snd_3138_ = lean_ctor_get(v_a_3137_, 1);
lean_inc(v_snd_3138_);
lean_dec(v_a_3137_);
v_as_x27_3125_ = v_tail_3133_;
v_b_3126_ = v___x_3135_;
v___y_3128_ = v_snd_3138_;
goto _start;
}
else
{
return v___x_3136_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(lean_object* v_as_3140_, size_t v_sz_3141_, size_t v_i_3142_, lean_object* v_b_3143_, lean_object* v___y_3144_, lean_object* v___y_3145_){
_start:
{
uint8_t v___x_3147_; 
v___x_3147_ = lean_usize_dec_lt(v_i_3142_, v_sz_3141_);
if (v___x_3147_ == 0)
{
lean_object* v___x_3148_; lean_object* v___x_3149_; 
v___x_3148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3148_, 0, v_b_3143_);
lean_ctor_set(v___x_3148_, 1, v___y_3145_);
v___x_3149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3149_, 0, v___x_3148_);
return v___x_3149_;
}
else
{
lean_object* v_a_3150_; lean_object* v_rules_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; 
v_a_3150_ = lean_array_uget_borrowed(v_as_3140_, v_i_3142_);
v_rules_3151_ = lean_ctor_get(v_a_3150_, 6);
v___x_3152_ = lean_box(0);
v___x_3153_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_rules_3151_, v___x_3152_, v___y_3144_, v___y_3145_);
if (lean_obj_tag(v___x_3153_) == 0)
{
lean_object* v_a_3154_; lean_object* v_snd_3155_; size_t v___x_3156_; size_t v___x_3157_; 
v_a_3154_ = lean_ctor_get(v___x_3153_, 0);
lean_inc(v_a_3154_);
lean_dec_ref_known(v___x_3153_, 1);
v_snd_3155_ = lean_ctor_get(v_a_3154_, 1);
lean_inc(v_snd_3155_);
lean_dec(v_a_3154_);
v___x_3156_ = ((size_t)1ULL);
v___x_3157_ = lean_usize_add(v_i_3142_, v___x_3156_);
v_i_3142_ = v___x_3157_;
v_b_3143_ = v___x_3152_;
v___y_3145_ = v_snd_3155_;
goto _start;
}
else
{
return v___x_3153_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__0(void){
_start:
{
lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; 
v___x_3159_ = lean_box(0);
v___x_3160_ = lean_unsigned_to_nat(16u);
v___x_3161_ = lean_mk_array(v___x_3160_, v___x_3159_);
return v___x_3161_;
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__1(void){
_start:
{
lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; 
v___x_3162_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__0, &l_LeanExport_dumpExpr___closed__0_once, _init_l_LeanExport_dumpExpr___closed__0);
v___x_3163_ = lean_unsigned_to_nat(0u);
v___x_3164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3164_, 0, v___x_3163_);
lean_ctor_set(v___x_3164_, 1, v___x_3162_);
return v___x_3164_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object* v_a_3184_, lean_object* v_a_3185_){
_start:
{
lean_object* v_visitedConstants_3191_; lean_object* v_nat_3192_; uint8_t v___x_3193_; 
v_visitedConstants_3191_ = lean_ctor_get(v_a_3185_, 3);
v_nat_3192_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1));
v___x_3193_ = l_Lean_NameHashSet_contains(v_visitedConstants_3191_, v_nat_3192_);
if (v___x_3193_ == 0)
{
lean_object* v___x_3194_; 
lean_inc_ref(v_a_3184_);
v___x_3194_ = l_Lean_Environment_find_x3f(v_a_3184_, v_nat_3192_, v___x_3193_);
if (lean_obj_tag(v___x_3194_) == 0)
{
goto v___jp_3187_;
}
else
{
lean_object* v___x_3195_; 
lean_dec_ref_known(v___x_3194_, 1);
v___x_3195_ = l_LeanExport_dumpConstant(v_nat_3192_, v_a_3184_, v_a_3185_);
return v___x_3195_;
}
}
else
{
goto v___jp_3187_;
}
v___jp_3187_:
{
lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; 
v___x_3188_ = lean_box(0);
v___x_3189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3189_, 0, v___x_3188_);
lean_ctor_set(v___x_3189_, 1, v_a_3185_);
v___x_3190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3190_, 0, v___x_3189_);
return v___x_3190_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object* v_a_3207_, lean_object* v_a_3208_){
_start:
{
lean_object* v___y_3211_; lean_object* v___y_3216_; lean_object* v___y_3217_; lean_object* v_visitedConstants_3218_; lean_object* v_visitedConstants_3223_; lean_object* v_charOfNat_3224_; uint8_t v___x_3225_; 
v_visitedConstants_3223_ = lean_ctor_get(v_a_3208_, 3);
v_charOfNat_3224_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5));
v___x_3225_ = l_Lean_NameHashSet_contains(v_visitedConstants_3223_, v_charOfNat_3224_);
if (v___x_3225_ == 0)
{
lean_object* v___x_3226_; 
lean_inc_ref(v_a_3207_);
v___x_3226_ = l_Lean_Environment_find_x3f(v_a_3207_, v_charOfNat_3224_, v___x_3225_);
if (lean_obj_tag(v___x_3226_) == 0)
{
lean_inc_ref(v_visitedConstants_3223_);
v___y_3216_ = v_a_3207_;
v___y_3217_ = v_a_3208_;
v_visitedConstants_3218_ = v_visitedConstants_3223_;
goto v___jp_3215_;
}
else
{
lean_object* v___x_3227_; 
lean_dec_ref_known(v___x_3226_, 1);
v___x_3227_ = l_LeanExport_dumpConstant(v_charOfNat_3224_, v_a_3207_, v_a_3208_);
if (lean_obj_tag(v___x_3227_) == 0)
{
lean_object* v_a_3228_; lean_object* v_snd_3229_; lean_object* v_visitedConstants_3230_; 
v_a_3228_ = lean_ctor_get(v___x_3227_, 0);
lean_inc(v_a_3228_);
lean_dec_ref_known(v___x_3227_, 1);
v_snd_3229_ = lean_ctor_get(v_a_3228_, 1);
lean_inc(v_snd_3229_);
lean_dec(v_a_3228_);
v_visitedConstants_3230_ = lean_ctor_get(v_snd_3229_, 3);
lean_inc_ref(v_visitedConstants_3230_);
v___y_3216_ = v_a_3207_;
v___y_3217_ = v_snd_3229_;
v_visitedConstants_3218_ = v_visitedConstants_3230_;
goto v___jp_3215_;
}
else
{
return v___x_3227_;
}
}
}
else
{
lean_inc_ref(v_visitedConstants_3223_);
v___y_3216_ = v_a_3207_;
v___y_3217_ = v_a_3208_;
v_visitedConstants_3218_ = v_visitedConstants_3223_;
goto v___jp_3215_;
}
v___jp_3210_:
{
lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; 
v___x_3212_ = lean_box(0);
v___x_3213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3213_, 0, v___x_3212_);
lean_ctor_set(v___x_3213_, 1, v___y_3211_);
v___x_3214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3214_, 0, v___x_3213_);
return v___x_3214_;
}
v___jp_3215_:
{
lean_object* v___x_3219_; uint8_t v___x_3220_; 
v___x_3219_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2));
v___x_3220_ = l_Lean_NameHashSet_contains(v_visitedConstants_3218_, v___x_3219_);
lean_dec_ref(v_visitedConstants_3218_);
if (v___x_3220_ == 0)
{
lean_object* v___x_3221_; 
lean_inc_ref(v___y_3216_);
v___x_3221_ = l_Lean_Environment_find_x3f(v___y_3216_, v___x_3219_, v___x_3220_);
if (lean_obj_tag(v___x_3221_) == 0)
{
v___y_3211_ = v___y_3217_;
goto v___jp_3210_;
}
else
{
lean_object* v___x_3222_; 
lean_dec_ref_known(v___x_3221_, 1);
v___x_3222_ = l_LeanExport_dumpConstant(v___x_3219_, v___y_3216_, v___y_3217_);
return v___x_3222_;
}
}
else
{
v___y_3211_ = v___y_3217_;
goto v___jp_3210_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__26(void){
_start:
{
lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; 
v___x_3241_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__25));
v___x_3242_ = lean_unsigned_to_nat(29u);
v___x_3243_ = lean_unsigned_to_nat(178u);
v___x_3244_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__24));
v___x_3245_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_3246_ = l_mkPanicMessageWithDecl(v___x_3245_, v___x_3244_, v___x_3243_, v___x_3242_, v___x_3241_);
return v___x_3246_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object* v_e_3247_, lean_object* v_a_3248_, lean_object* v_a_3249_){
_start:
{
lean_object* v_visitedNames_3251_; lean_object* v_visitedLevels_3252_; lean_object* v_visitedExprs_3253_; lean_object* v_visitedConstants_3254_; lean_object* v_noMDataExprs_3255_; uint8_t v_exportMData_3256_; uint8_t v_exportUnsafe_3257_; uint8_t v_ignoreMissing_3258_; lean_object* v_recursorMap_3259_; lean_object* v___x_3260_; 
v_visitedNames_3251_ = lean_ctor_get(v_a_3249_, 0);
v_visitedLevels_3252_ = lean_ctor_get(v_a_3249_, 1);
v_visitedExprs_3253_ = lean_ctor_get(v_a_3249_, 2);
v_visitedConstants_3254_ = lean_ctor_get(v_a_3249_, 3);
v_noMDataExprs_3255_ = lean_ctor_get(v_a_3249_, 4);
v_exportMData_3256_ = lean_ctor_get_uint8(v_a_3249_, sizeof(void*)*6);
v_exportUnsafe_3257_ = lean_ctor_get_uint8(v_a_3249_, sizeof(void*)*6 + 1);
v_ignoreMissing_3258_ = lean_ctor_get_uint8(v_a_3249_, sizeof(void*)*6 + 2);
v_recursorMap_3259_ = lean_ctor_get(v_a_3249_, 5);
v___x_3260_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3253_, v_e_3247_);
if (lean_obj_tag(v___x_3260_) == 1)
{
lean_object* v_val_3261_; lean_object* v___x_3263_; uint8_t v_isShared_3264_; uint8_t v_isSharedCheck_3269_; 
lean_dec_ref(v_e_3247_);
v_val_3261_ = lean_ctor_get(v___x_3260_, 0);
v_isSharedCheck_3269_ = !lean_is_exclusive(v___x_3260_);
if (v_isSharedCheck_3269_ == 0)
{
v___x_3263_ = v___x_3260_;
v_isShared_3264_ = v_isSharedCheck_3269_;
goto v_resetjp_3262_;
}
else
{
lean_inc(v_val_3261_);
lean_dec(v___x_3260_);
v___x_3263_ = lean_box(0);
v_isShared_3264_ = v_isSharedCheck_3269_;
goto v_resetjp_3262_;
}
v_resetjp_3262_:
{
lean_object* v___x_3265_; lean_object* v___x_3267_; 
v___x_3265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3265_, 0, v_val_3261_);
lean_ctor_set(v___x_3265_, 1, v_a_3249_);
if (v_isShared_3264_ == 0)
{
lean_ctor_set_tag(v___x_3263_, 0);
lean_ctor_set(v___x_3263_, 0, v___x_3265_);
v___x_3267_ = v___x_3263_;
goto v_reusejp_3266_;
}
else
{
lean_object* v_reuseFailAlloc_3268_; 
v_reuseFailAlloc_3268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3268_, 0, v___x_3265_);
v___x_3267_ = v_reuseFailAlloc_3268_;
goto v_reusejp_3266_;
}
v_reusejp_3266_:
{
return v___x_3267_;
}
}
}
else
{
lean_object* v___x_3270_; lean_object* v_fst_3272_; lean_object* v_visitedNames_3273_; lean_object* v_visitedLevels_3274_; lean_object* v_visitedExprs_3275_; lean_object* v_visitedConstants_3276_; lean_object* v_noMDataExprs_3277_; uint8_t v_exportMData_3278_; uint8_t v_exportUnsafe_3279_; uint8_t v_ignoreMissing_3280_; lean_object* v_recursorMap_3281_; lean_object* v_fst_3308_; lean_object* v_snd_3309_; 
lean_dec(v___x_3260_);
v___x_3270_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
switch(lean_obj_tag(v_e_3247_))
{
case 0:
{
lean_object* v_deBruijnIndex_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; 
lean_inc(v_recursorMap_3259_);
lean_inc_ref(v_noMDataExprs_3255_);
lean_inc_ref(v_visitedConstants_3254_);
lean_inc_ref(v_visitedExprs_3253_);
lean_inc_ref(v_visitedLevels_3252_);
lean_inc_ref(v_visitedNames_3251_);
lean_dec_ref(v_a_3249_);
v_deBruijnIndex_3319_ = lean_ctor_get(v_e_3247_, 0);
v___x_3320_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__1));
lean_inc(v_deBruijnIndex_3319_);
v___x_3321_ = l_Lean_JsonNumber_fromNat(v_deBruijnIndex_3319_);
v___x_3322_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3322_, 0, v___x_3321_);
v___x_3323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3323_, 0, v___x_3320_);
lean_ctor_set(v___x_3323_, 1, v___x_3322_);
v___x_3324_ = lean_box(0);
v___x_3325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3325_, 0, v___x_3323_);
lean_ctor_set(v___x_3325_, 1, v___x_3324_);
v___x_3326_ = l_Lean_Json_mkObj(v___x_3325_);
lean_dec_ref_known(v___x_3325_, 2);
v_fst_3272_ = v___x_3326_;
v_visitedNames_3273_ = v_visitedNames_3251_;
v_visitedLevels_3274_ = v_visitedLevels_3252_;
v_visitedExprs_3275_ = v_visitedExprs_3253_;
v_visitedConstants_3276_ = v_visitedConstants_3254_;
v_noMDataExprs_3277_ = v_noMDataExprs_3255_;
v_exportMData_3278_ = v_exportMData_3256_;
v_exportUnsafe_3279_ = v_exportUnsafe_3257_;
v_ignoreMissing_3280_ = v_ignoreMissing_3258_;
v_recursorMap_3281_ = v_recursorMap_3259_;
goto v___jp_3271_;
}
case 3:
{
lean_object* v_u_3327_; lean_object* v___x_3328_; 
v_u_3327_ = lean_ctor_get(v_e_3247_, 0);
lean_inc(v_u_3327_);
v___x_3328_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_u_3327_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3328_) == 0)
{
lean_object* v_a_3329_; lean_object* v___x_3331_; uint8_t v_isShared_3332_; uint8_t v_isSharedCheck_3350_; 
v_a_3329_ = lean_ctor_get(v___x_3328_, 0);
v_isSharedCheck_3350_ = !lean_is_exclusive(v___x_3328_);
if (v_isSharedCheck_3350_ == 0)
{
v___x_3331_ = v___x_3328_;
v_isShared_3332_ = v_isSharedCheck_3350_;
goto v_resetjp_3330_;
}
else
{
lean_inc(v_a_3329_);
lean_dec(v___x_3328_);
v___x_3331_ = lean_box(0);
v_isShared_3332_ = v_isSharedCheck_3350_;
goto v_resetjp_3330_;
}
v_resetjp_3330_:
{
lean_object* v_fst_3333_; lean_object* v_snd_3334_; lean_object* v___x_3336_; uint8_t v_isShared_3337_; uint8_t v_isSharedCheck_3349_; 
v_fst_3333_ = lean_ctor_get(v_a_3329_, 0);
v_snd_3334_ = lean_ctor_get(v_a_3329_, 1);
v_isSharedCheck_3349_ = !lean_is_exclusive(v_a_3329_);
if (v_isSharedCheck_3349_ == 0)
{
v___x_3336_ = v_a_3329_;
v_isShared_3337_ = v_isSharedCheck_3349_;
goto v_resetjp_3335_;
}
else
{
lean_inc(v_snd_3334_);
lean_inc(v_fst_3333_);
lean_dec(v_a_3329_);
v___x_3336_ = lean_box(0);
v_isShared_3337_ = v_isSharedCheck_3349_;
goto v_resetjp_3335_;
}
v_resetjp_3335_:
{
lean_object* v___x_3338_; lean_object* v___x_3339_; lean_object* v___x_3341_; 
v___x_3338_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__2));
v___x_3339_ = l_Lean_JsonNumber_fromNat(v_fst_3333_);
if (v_isShared_3332_ == 0)
{
lean_ctor_set_tag(v___x_3331_, 2);
lean_ctor_set(v___x_3331_, 0, v___x_3339_);
v___x_3341_ = v___x_3331_;
goto v_reusejp_3340_;
}
else
{
lean_object* v_reuseFailAlloc_3348_; 
v_reuseFailAlloc_3348_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3348_, 0, v___x_3339_);
v___x_3341_ = v_reuseFailAlloc_3348_;
goto v_reusejp_3340_;
}
v_reusejp_3340_:
{
lean_object* v___x_3343_; 
if (v_isShared_3337_ == 0)
{
lean_ctor_set(v___x_3336_, 1, v___x_3341_);
lean_ctor_set(v___x_3336_, 0, v___x_3338_);
v___x_3343_ = v___x_3336_;
goto v_reusejp_3342_;
}
else
{
lean_object* v_reuseFailAlloc_3347_; 
v_reuseFailAlloc_3347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3347_, 0, v___x_3338_);
lean_ctor_set(v_reuseFailAlloc_3347_, 1, v___x_3341_);
v___x_3343_ = v_reuseFailAlloc_3347_;
goto v_reusejp_3342_;
}
v_reusejp_3342_:
{
lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; 
v___x_3344_ = lean_box(0);
v___x_3345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3345_, 0, v___x_3343_);
lean_ctor_set(v___x_3345_, 1, v___x_3344_);
v___x_3346_ = l_Lean_Json_mkObj(v___x_3345_);
lean_dec_ref_known(v___x_3345_, 2);
v_fst_3308_ = v___x_3346_;
v_snd_3309_ = v_snd_3334_;
goto v___jp_3307_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3247_, 1);
return v___x_3328_;
}
}
case 4:
{
lean_object* v_declName_3351_; lean_object* v_us_3352_; lean_object* v___x_3353_; 
v_declName_3351_ = lean_ctor_get(v_e_3247_, 0);
v_us_3352_ = lean_ctor_get(v_e_3247_, 1);
lean_inc(v_declName_3351_);
v___x_3353_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3351_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3353_) == 0)
{
lean_object* v_a_3354_; lean_object* v___x_3356_; uint8_t v_isShared_3357_; uint8_t v_isSharedCheck_3401_; 
v_a_3354_ = lean_ctor_get(v___x_3353_, 0);
v_isSharedCheck_3401_ = !lean_is_exclusive(v___x_3353_);
if (v_isSharedCheck_3401_ == 0)
{
v___x_3356_ = v___x_3353_;
v_isShared_3357_ = v_isSharedCheck_3401_;
goto v_resetjp_3355_;
}
else
{
lean_inc(v_a_3354_);
lean_dec(v___x_3353_);
v___x_3356_ = lean_box(0);
v_isShared_3357_ = v_isSharedCheck_3401_;
goto v_resetjp_3355_;
}
v_resetjp_3355_:
{
lean_object* v_fst_3358_; lean_object* v_snd_3359_; lean_object* v___x_3361_; uint8_t v_isShared_3362_; uint8_t v_isSharedCheck_3400_; 
v_fst_3358_ = lean_ctor_get(v_a_3354_, 0);
v_snd_3359_ = lean_ctor_get(v_a_3354_, 1);
v_isSharedCheck_3400_ = !lean_is_exclusive(v_a_3354_);
if (v_isSharedCheck_3400_ == 0)
{
v___x_3361_ = v_a_3354_;
v_isShared_3362_ = v_isSharedCheck_3400_;
goto v_resetjp_3360_;
}
else
{
lean_inc(v_snd_3359_);
lean_inc(v_fst_3358_);
lean_dec(v_a_3354_);
v___x_3361_ = lean_box(0);
v_isShared_3362_ = v_isSharedCheck_3400_;
goto v_resetjp_3360_;
}
v_resetjp_3360_:
{
lean_object* v___x_3363_; lean_object* v___x_3364_; 
v___x_3363_ = lean_box(0);
lean_inc(v_us_3352_);
v___x_3364_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_us_3352_, v___x_3363_, v_a_3248_, v_snd_3359_);
if (lean_obj_tag(v___x_3364_) == 0)
{
lean_object* v_a_3365_; lean_object* v_fst_3366_; lean_object* v_snd_3367_; lean_object* v___x_3369_; uint8_t v_isShared_3370_; uint8_t v_isSharedCheck_3391_; 
v_a_3365_ = lean_ctor_get(v___x_3364_, 0);
lean_inc(v_a_3365_);
lean_dec_ref_known(v___x_3364_, 1);
v_fst_3366_ = lean_ctor_get(v_a_3365_, 0);
v_snd_3367_ = lean_ctor_get(v_a_3365_, 1);
v_isSharedCheck_3391_ = !lean_is_exclusive(v_a_3365_);
if (v_isSharedCheck_3391_ == 0)
{
v___x_3369_ = v_a_3365_;
v_isShared_3370_ = v_isSharedCheck_3391_;
goto v_resetjp_3368_;
}
else
{
lean_inc(v_snd_3367_);
lean_inc(v_fst_3366_);
lean_dec(v_a_3365_);
v___x_3369_ = lean_box(0);
v_isShared_3370_ = v_isSharedCheck_3391_;
goto v_resetjp_3368_;
}
v_resetjp_3368_:
{
lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3375_; 
v___x_3371_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__3));
v___x_3372_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3373_ = l_Lean_JsonNumber_fromNat(v_fst_3358_);
if (v_isShared_3357_ == 0)
{
lean_ctor_set_tag(v___x_3356_, 2);
lean_ctor_set(v___x_3356_, 0, v___x_3373_);
v___x_3375_ = v___x_3356_;
goto v_reusejp_3374_;
}
else
{
lean_object* v_reuseFailAlloc_3390_; 
v_reuseFailAlloc_3390_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3390_, 0, v___x_3373_);
v___x_3375_ = v_reuseFailAlloc_3390_;
goto v_reusejp_3374_;
}
v_reusejp_3374_:
{
lean_object* v___x_3377_; 
if (v_isShared_3370_ == 0)
{
lean_ctor_set(v___x_3369_, 1, v___x_3375_);
lean_ctor_set(v___x_3369_, 0, v___x_3372_);
v___x_3377_ = v___x_3369_;
goto v_reusejp_3376_;
}
else
{
lean_object* v_reuseFailAlloc_3389_; 
v_reuseFailAlloc_3389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3389_, 0, v___x_3372_);
lean_ctor_set(v_reuseFailAlloc_3389_, 1, v___x_3375_);
v___x_3377_ = v_reuseFailAlloc_3389_;
goto v_reusejp_3376_;
}
v_reusejp_3376_:
{
lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3381_; 
v___x_3378_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__4));
v___x_3379_ = l_Lean_List_toJson___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__3(v_fst_3366_);
if (v_isShared_3362_ == 0)
{
lean_ctor_set(v___x_3361_, 1, v___x_3379_);
lean_ctor_set(v___x_3361_, 0, v___x_3378_);
v___x_3381_ = v___x_3361_;
goto v_reusejp_3380_;
}
else
{
lean_object* v_reuseFailAlloc_3388_; 
v_reuseFailAlloc_3388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3388_, 0, v___x_3378_);
lean_ctor_set(v_reuseFailAlloc_3388_, 1, v___x_3379_);
v___x_3381_ = v_reuseFailAlloc_3388_;
goto v_reusejp_3380_;
}
v_reusejp_3380_:
{
lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; 
v___x_3382_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3382_, 0, v___x_3381_);
lean_ctor_set(v___x_3382_, 1, v___x_3363_);
v___x_3383_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3383_, 0, v___x_3377_);
lean_ctor_set(v___x_3383_, 1, v___x_3382_);
v___x_3384_ = l_Lean_Json_mkObj(v___x_3383_);
lean_dec_ref_known(v___x_3383_, 2);
v___x_3385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3385_, 0, v___x_3371_);
lean_ctor_set(v___x_3385_, 1, v___x_3384_);
v___x_3386_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3386_, 0, v___x_3385_);
lean_ctor_set(v___x_3386_, 1, v___x_3363_);
v___x_3387_ = l_Lean_Json_mkObj(v___x_3386_);
lean_dec_ref_known(v___x_3386_, 2);
v_fst_3308_ = v___x_3387_;
v_snd_3309_ = v_snd_3367_;
goto v___jp_3307_;
}
}
}
}
}
else
{
lean_object* v_a_3392_; lean_object* v___x_3394_; uint8_t v_isShared_3395_; uint8_t v_isSharedCheck_3399_; 
lean_del_object(v___x_3361_);
lean_dec(v_fst_3358_);
lean_del_object(v___x_3356_);
lean_dec_ref_known(v_e_3247_, 2);
v_a_3392_ = lean_ctor_get(v___x_3364_, 0);
v_isSharedCheck_3399_ = !lean_is_exclusive(v___x_3364_);
if (v_isSharedCheck_3399_ == 0)
{
v___x_3394_ = v___x_3364_;
v_isShared_3395_ = v_isSharedCheck_3399_;
goto v_resetjp_3393_;
}
else
{
lean_inc(v_a_3392_);
lean_dec(v___x_3364_);
v___x_3394_ = lean_box(0);
v_isShared_3395_ = v_isSharedCheck_3399_;
goto v_resetjp_3393_;
}
v_resetjp_3393_:
{
lean_object* v___x_3397_; 
if (v_isShared_3395_ == 0)
{
v___x_3397_ = v___x_3394_;
goto v_reusejp_3396_;
}
else
{
lean_object* v_reuseFailAlloc_3398_; 
v_reuseFailAlloc_3398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3398_, 0, v_a_3392_);
v___x_3397_ = v_reuseFailAlloc_3398_;
goto v_reusejp_3396_;
}
v_reusejp_3396_:
{
return v___x_3397_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3247_, 2);
return v___x_3353_;
}
}
case 5:
{
lean_object* v_fn_3402_; lean_object* v_arg_3403_; lean_object* v___x_3404_; 
v_fn_3402_ = lean_ctor_get(v_e_3247_, 0);
v_arg_3403_ = lean_ctor_get(v_e_3247_, 1);
lean_inc_ref(v_fn_3402_);
v___x_3404_ = l_LeanExport_dumpExprAux(v_fn_3402_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3404_) == 0)
{
lean_object* v_a_3405_; lean_object* v___x_3407_; uint8_t v_isShared_3408_; uint8_t v_isSharedCheck_3451_; 
v_a_3405_ = lean_ctor_get(v___x_3404_, 0);
v_isSharedCheck_3451_ = !lean_is_exclusive(v___x_3404_);
if (v_isSharedCheck_3451_ == 0)
{
v___x_3407_ = v___x_3404_;
v_isShared_3408_ = v_isSharedCheck_3451_;
goto v_resetjp_3406_;
}
else
{
lean_inc(v_a_3405_);
lean_dec(v___x_3404_);
v___x_3407_ = lean_box(0);
v_isShared_3408_ = v_isSharedCheck_3451_;
goto v_resetjp_3406_;
}
v_resetjp_3406_:
{
lean_object* v_fst_3409_; lean_object* v_snd_3410_; lean_object* v___x_3412_; uint8_t v_isShared_3413_; uint8_t v_isSharedCheck_3450_; 
v_fst_3409_ = lean_ctor_get(v_a_3405_, 0);
v_snd_3410_ = lean_ctor_get(v_a_3405_, 1);
v_isSharedCheck_3450_ = !lean_is_exclusive(v_a_3405_);
if (v_isSharedCheck_3450_ == 0)
{
v___x_3412_ = v_a_3405_;
v_isShared_3413_ = v_isSharedCheck_3450_;
goto v_resetjp_3411_;
}
else
{
lean_inc(v_snd_3410_);
lean_inc(v_fst_3409_);
lean_dec(v_a_3405_);
v___x_3412_ = lean_box(0);
v_isShared_3413_ = v_isSharedCheck_3450_;
goto v_resetjp_3411_;
}
v_resetjp_3411_:
{
lean_object* v___x_3414_; 
lean_inc_ref(v_arg_3403_);
v___x_3414_ = l_LeanExport_dumpExprAux(v_arg_3403_, v_a_3248_, v_snd_3410_);
if (lean_obj_tag(v___x_3414_) == 0)
{
lean_object* v_a_3415_; lean_object* v___x_3417_; uint8_t v_isShared_3418_; uint8_t v_isSharedCheck_3449_; 
v_a_3415_ = lean_ctor_get(v___x_3414_, 0);
v_isSharedCheck_3449_ = !lean_is_exclusive(v___x_3414_);
if (v_isSharedCheck_3449_ == 0)
{
v___x_3417_ = v___x_3414_;
v_isShared_3418_ = v_isSharedCheck_3449_;
goto v_resetjp_3416_;
}
else
{
lean_inc(v_a_3415_);
lean_dec(v___x_3414_);
v___x_3417_ = lean_box(0);
v_isShared_3418_ = v_isSharedCheck_3449_;
goto v_resetjp_3416_;
}
v_resetjp_3416_:
{
lean_object* v_fst_3419_; lean_object* v_snd_3420_; lean_object* v___x_3422_; uint8_t v_isShared_3423_; uint8_t v_isSharedCheck_3448_; 
v_fst_3419_ = lean_ctor_get(v_a_3415_, 0);
v_snd_3420_ = lean_ctor_get(v_a_3415_, 1);
v_isSharedCheck_3448_ = !lean_is_exclusive(v_a_3415_);
if (v_isSharedCheck_3448_ == 0)
{
v___x_3422_ = v_a_3415_;
v_isShared_3423_ = v_isSharedCheck_3448_;
goto v_resetjp_3421_;
}
else
{
lean_inc(v_snd_3420_);
lean_inc(v_fst_3419_);
lean_dec(v_a_3415_);
v___x_3422_ = lean_box(0);
v_isShared_3423_ = v_isSharedCheck_3448_;
goto v_resetjp_3421_;
}
v_resetjp_3421_:
{
lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3428_; 
v___x_3424_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__5));
v___x_3425_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__6));
v___x_3426_ = l_Lean_JsonNumber_fromNat(v_fst_3409_);
if (v_isShared_3418_ == 0)
{
lean_ctor_set_tag(v___x_3417_, 2);
lean_ctor_set(v___x_3417_, 0, v___x_3426_);
v___x_3428_ = v___x_3417_;
goto v_reusejp_3427_;
}
else
{
lean_object* v_reuseFailAlloc_3447_; 
v_reuseFailAlloc_3447_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3447_, 0, v___x_3426_);
v___x_3428_ = v_reuseFailAlloc_3447_;
goto v_reusejp_3427_;
}
v_reusejp_3427_:
{
lean_object* v___x_3430_; 
if (v_isShared_3423_ == 0)
{
lean_ctor_set(v___x_3422_, 1, v___x_3428_);
lean_ctor_set(v___x_3422_, 0, v___x_3425_);
v___x_3430_ = v___x_3422_;
goto v_reusejp_3429_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v___x_3425_);
lean_ctor_set(v_reuseFailAlloc_3446_, 1, v___x_3428_);
v___x_3430_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3429_;
}
v_reusejp_3429_:
{
lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3434_; 
v___x_3431_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__7));
v___x_3432_ = l_Lean_JsonNumber_fromNat(v_fst_3419_);
if (v_isShared_3408_ == 0)
{
lean_ctor_set_tag(v___x_3407_, 2);
lean_ctor_set(v___x_3407_, 0, v___x_3432_);
v___x_3434_ = v___x_3407_;
goto v_reusejp_3433_;
}
else
{
lean_object* v_reuseFailAlloc_3445_; 
v_reuseFailAlloc_3445_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3445_, 0, v___x_3432_);
v___x_3434_ = v_reuseFailAlloc_3445_;
goto v_reusejp_3433_;
}
v_reusejp_3433_:
{
lean_object* v___x_3436_; 
if (v_isShared_3413_ == 0)
{
lean_ctor_set(v___x_3412_, 1, v___x_3434_);
lean_ctor_set(v___x_3412_, 0, v___x_3431_);
v___x_3436_ = v___x_3412_;
goto v_reusejp_3435_;
}
else
{
lean_object* v_reuseFailAlloc_3444_; 
v_reuseFailAlloc_3444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3444_, 0, v___x_3431_);
lean_ctor_set(v_reuseFailAlloc_3444_, 1, v___x_3434_);
v___x_3436_ = v_reuseFailAlloc_3444_;
goto v_reusejp_3435_;
}
v_reusejp_3435_:
{
lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; 
v___x_3437_ = lean_box(0);
v___x_3438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3438_, 0, v___x_3436_);
lean_ctor_set(v___x_3438_, 1, v___x_3437_);
v___x_3439_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3439_, 0, v___x_3430_);
lean_ctor_set(v___x_3439_, 1, v___x_3438_);
v___x_3440_ = l_Lean_Json_mkObj(v___x_3439_);
lean_dec_ref_known(v___x_3439_, 2);
v___x_3441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3441_, 0, v___x_3424_);
lean_ctor_set(v___x_3441_, 1, v___x_3440_);
v___x_3442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3442_, 0, v___x_3441_);
lean_ctor_set(v___x_3442_, 1, v___x_3437_);
v___x_3443_ = l_Lean_Json_mkObj(v___x_3442_);
lean_dec_ref_known(v___x_3442_, 2);
v_fst_3308_ = v___x_3443_;
v_snd_3309_ = v_snd_3420_;
goto v___jp_3307_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3412_);
lean_dec(v_fst_3409_);
lean_del_object(v___x_3407_);
lean_dec_ref_known(v_e_3247_, 2);
return v___x_3414_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3247_, 2);
return v___x_3404_;
}
}
case 6:
{
lean_object* v_binderName_3452_; lean_object* v_binderType_3453_; lean_object* v_body_3454_; uint8_t v_binderInfo_3455_; lean_object* v___x_3456_; 
v_binderName_3452_ = lean_ctor_get(v_e_3247_, 0);
v_binderType_3453_ = lean_ctor_get(v_e_3247_, 1);
v_body_3454_ = lean_ctor_get(v_e_3247_, 2);
v_binderInfo_3455_ = lean_ctor_get_uint8(v_e_3247_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3452_);
v___x_3456_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3452_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3456_) == 0)
{
lean_object* v_a_3457_; lean_object* v___x_3459_; uint8_t v_isShared_3460_; uint8_t v_isSharedCheck_3528_; 
v_a_3457_ = lean_ctor_get(v___x_3456_, 0);
v_isSharedCheck_3528_ = !lean_is_exclusive(v___x_3456_);
if (v_isSharedCheck_3528_ == 0)
{
v___x_3459_ = v___x_3456_;
v_isShared_3460_ = v_isSharedCheck_3528_;
goto v_resetjp_3458_;
}
else
{
lean_inc(v_a_3457_);
lean_dec(v___x_3456_);
v___x_3459_ = lean_box(0);
v_isShared_3460_ = v_isSharedCheck_3528_;
goto v_resetjp_3458_;
}
v_resetjp_3458_:
{
lean_object* v_fst_3461_; lean_object* v_snd_3462_; lean_object* v___x_3464_; uint8_t v_isShared_3465_; uint8_t v_isSharedCheck_3527_; 
v_fst_3461_ = lean_ctor_get(v_a_3457_, 0);
v_snd_3462_ = lean_ctor_get(v_a_3457_, 1);
v_isSharedCheck_3527_ = !lean_is_exclusive(v_a_3457_);
if (v_isSharedCheck_3527_ == 0)
{
v___x_3464_ = v_a_3457_;
v_isShared_3465_ = v_isSharedCheck_3527_;
goto v_resetjp_3463_;
}
else
{
lean_inc(v_snd_3462_);
lean_inc(v_fst_3461_);
lean_dec(v_a_3457_);
v___x_3464_ = lean_box(0);
v_isShared_3465_ = v_isSharedCheck_3527_;
goto v_resetjp_3463_;
}
v_resetjp_3463_:
{
lean_object* v___x_3466_; 
lean_inc_ref(v_binderType_3453_);
v___x_3466_ = l_LeanExport_dumpExprAux(v_binderType_3453_, v_a_3248_, v_snd_3462_);
if (lean_obj_tag(v___x_3466_) == 0)
{
lean_object* v_a_3467_; lean_object* v___x_3469_; uint8_t v_isShared_3470_; uint8_t v_isSharedCheck_3526_; 
v_a_3467_ = lean_ctor_get(v___x_3466_, 0);
v_isSharedCheck_3526_ = !lean_is_exclusive(v___x_3466_);
if (v_isSharedCheck_3526_ == 0)
{
v___x_3469_ = v___x_3466_;
v_isShared_3470_ = v_isSharedCheck_3526_;
goto v_resetjp_3468_;
}
else
{
lean_inc(v_a_3467_);
lean_dec(v___x_3466_);
v___x_3469_ = lean_box(0);
v_isShared_3470_ = v_isSharedCheck_3526_;
goto v_resetjp_3468_;
}
v_resetjp_3468_:
{
lean_object* v_fst_3471_; lean_object* v_snd_3472_; lean_object* v___x_3474_; uint8_t v_isShared_3475_; uint8_t v_isSharedCheck_3525_; 
v_fst_3471_ = lean_ctor_get(v_a_3467_, 0);
v_snd_3472_ = lean_ctor_get(v_a_3467_, 1);
v_isSharedCheck_3525_ = !lean_is_exclusive(v_a_3467_);
if (v_isSharedCheck_3525_ == 0)
{
v___x_3474_ = v_a_3467_;
v_isShared_3475_ = v_isSharedCheck_3525_;
goto v_resetjp_3473_;
}
else
{
lean_inc(v_snd_3472_);
lean_inc(v_fst_3471_);
lean_dec(v_a_3467_);
v___x_3474_ = lean_box(0);
v_isShared_3475_ = v_isSharedCheck_3525_;
goto v_resetjp_3473_;
}
v_resetjp_3473_:
{
lean_object* v___x_3476_; 
lean_inc_ref(v_body_3454_);
v___x_3476_ = l_LeanExport_dumpExprAux(v_body_3454_, v_a_3248_, v_snd_3472_);
if (lean_obj_tag(v___x_3476_) == 0)
{
lean_object* v_a_3477_; lean_object* v___x_3479_; uint8_t v_isShared_3480_; uint8_t v_isSharedCheck_3524_; 
v_a_3477_ = lean_ctor_get(v___x_3476_, 0);
v_isSharedCheck_3524_ = !lean_is_exclusive(v___x_3476_);
if (v_isSharedCheck_3524_ == 0)
{
v___x_3479_ = v___x_3476_;
v_isShared_3480_ = v_isSharedCheck_3524_;
goto v_resetjp_3478_;
}
else
{
lean_inc(v_a_3477_);
lean_dec(v___x_3476_);
v___x_3479_ = lean_box(0);
v_isShared_3480_ = v_isSharedCheck_3524_;
goto v_resetjp_3478_;
}
v_resetjp_3478_:
{
lean_object* v_fst_3481_; lean_object* v_snd_3482_; lean_object* v___x_3484_; uint8_t v_isShared_3485_; uint8_t v_isSharedCheck_3523_; 
v_fst_3481_ = lean_ctor_get(v_a_3477_, 0);
v_snd_3482_ = lean_ctor_get(v_a_3477_, 1);
v_isSharedCheck_3523_ = !lean_is_exclusive(v_a_3477_);
if (v_isSharedCheck_3523_ == 0)
{
v___x_3484_ = v_a_3477_;
v_isShared_3485_ = v_isSharedCheck_3523_;
goto v_resetjp_3483_;
}
else
{
lean_inc(v_snd_3482_);
lean_inc(v_fst_3481_);
lean_dec(v_a_3477_);
v___x_3484_ = lean_box(0);
v_isShared_3485_ = v_isSharedCheck_3523_;
goto v_resetjp_3483_;
}
v_resetjp_3483_:
{
lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3490_; 
v___x_3486_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__8));
v___x_3487_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3488_ = l_Lean_JsonNumber_fromNat(v_fst_3461_);
if (v_isShared_3480_ == 0)
{
lean_ctor_set_tag(v___x_3479_, 2);
lean_ctor_set(v___x_3479_, 0, v___x_3488_);
v___x_3490_ = v___x_3479_;
goto v_reusejp_3489_;
}
else
{
lean_object* v_reuseFailAlloc_3522_; 
v_reuseFailAlloc_3522_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3522_, 0, v___x_3488_);
v___x_3490_ = v_reuseFailAlloc_3522_;
goto v_reusejp_3489_;
}
v_reusejp_3489_:
{
lean_object* v___x_3492_; 
if (v_isShared_3485_ == 0)
{
lean_ctor_set(v___x_3484_, 1, v___x_3490_);
lean_ctor_set(v___x_3484_, 0, v___x_3487_);
v___x_3492_ = v___x_3484_;
goto v_reusejp_3491_;
}
else
{
lean_object* v_reuseFailAlloc_3521_; 
v_reuseFailAlloc_3521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3521_, 0, v___x_3487_);
lean_ctor_set(v_reuseFailAlloc_3521_, 1, v___x_3490_);
v___x_3492_ = v_reuseFailAlloc_3521_;
goto v_reusejp_3491_;
}
v_reusejp_3491_:
{
lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3496_; 
v___x_3493_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3494_ = l_Lean_JsonNumber_fromNat(v_fst_3471_);
if (v_isShared_3470_ == 0)
{
lean_ctor_set_tag(v___x_3469_, 2);
lean_ctor_set(v___x_3469_, 0, v___x_3494_);
v___x_3496_ = v___x_3469_;
goto v_reusejp_3495_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v___x_3494_);
v___x_3496_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3495_;
}
v_reusejp_3495_:
{
lean_object* v___x_3498_; 
if (v_isShared_3475_ == 0)
{
lean_ctor_set(v___x_3474_, 1, v___x_3496_);
lean_ctor_set(v___x_3474_, 0, v___x_3493_);
v___x_3498_ = v___x_3474_;
goto v_reusejp_3497_;
}
else
{
lean_object* v_reuseFailAlloc_3519_; 
v_reuseFailAlloc_3519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3519_, 0, v___x_3493_);
lean_ctor_set(v_reuseFailAlloc_3519_, 1, v___x_3496_);
v___x_3498_ = v_reuseFailAlloc_3519_;
goto v_reusejp_3497_;
}
v_reusejp_3497_:
{
lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3502_; 
v___x_3499_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3500_ = l_Lean_JsonNumber_fromNat(v_fst_3481_);
if (v_isShared_3460_ == 0)
{
lean_ctor_set_tag(v___x_3459_, 2);
lean_ctor_set(v___x_3459_, 0, v___x_3500_);
v___x_3502_ = v___x_3459_;
goto v_reusejp_3501_;
}
else
{
lean_object* v_reuseFailAlloc_3518_; 
v_reuseFailAlloc_3518_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3518_, 0, v___x_3500_);
v___x_3502_ = v_reuseFailAlloc_3518_;
goto v_reusejp_3501_;
}
v_reusejp_3501_:
{
lean_object* v___x_3504_; 
if (v_isShared_3465_ == 0)
{
lean_ctor_set(v___x_3464_, 1, v___x_3502_);
lean_ctor_set(v___x_3464_, 0, v___x_3499_);
v___x_3504_ = v___x_3464_;
goto v_reusejp_3503_;
}
else
{
lean_object* v_reuseFailAlloc_3517_; 
v_reuseFailAlloc_3517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3517_, 0, v___x_3499_);
lean_ctor_set(v_reuseFailAlloc_3517_, 1, v___x_3502_);
v___x_3504_ = v_reuseFailAlloc_3517_;
goto v_reusejp_3503_;
}
v_reusejp_3503_:
{
lean_object* v___x_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; 
v___x_3505_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__10));
v___x_3506_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_binderInfo_3455_);
v___x_3507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3507_, 0, v___x_3505_);
lean_ctor_set(v___x_3507_, 1, v___x_3506_);
v___x_3508_ = lean_box(0);
v___x_3509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3509_, 0, v___x_3507_);
lean_ctor_set(v___x_3509_, 1, v___x_3508_);
v___x_3510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3510_, 0, v___x_3504_);
lean_ctor_set(v___x_3510_, 1, v___x_3509_);
v___x_3511_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3511_, 0, v___x_3498_);
lean_ctor_set(v___x_3511_, 1, v___x_3510_);
v___x_3512_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3512_, 0, v___x_3492_);
lean_ctor_set(v___x_3512_, 1, v___x_3511_);
v___x_3513_ = l_Lean_Json_mkObj(v___x_3512_);
lean_dec_ref_known(v___x_3512_, 2);
v___x_3514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3514_, 0, v___x_3486_);
lean_ctor_set(v___x_3514_, 1, v___x_3513_);
v___x_3515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3515_, 0, v___x_3514_);
lean_ctor_set(v___x_3515_, 1, v___x_3508_);
v___x_3516_ = l_Lean_Json_mkObj(v___x_3515_);
lean_dec_ref_known(v___x_3515_, 2);
v_fst_3308_ = v___x_3516_;
v_snd_3309_ = v_snd_3482_;
goto v___jp_3307_;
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
lean_del_object(v___x_3474_);
lean_dec(v_fst_3471_);
lean_del_object(v___x_3469_);
lean_del_object(v___x_3464_);
lean_dec(v_fst_3461_);
lean_del_object(v___x_3459_);
lean_dec_ref_known(v_e_3247_, 3);
return v___x_3476_;
}
}
}
}
else
{
lean_del_object(v___x_3464_);
lean_dec(v_fst_3461_);
lean_del_object(v___x_3459_);
lean_dec_ref_known(v_e_3247_, 3);
return v___x_3466_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3247_, 3);
return v___x_3456_;
}
}
case 7:
{
lean_object* v_binderName_3529_; lean_object* v_binderType_3530_; lean_object* v_body_3531_; uint8_t v_binderInfo_3532_; lean_object* v___x_3533_; 
v_binderName_3529_ = lean_ctor_get(v_e_3247_, 0);
v_binderType_3530_ = lean_ctor_get(v_e_3247_, 1);
v_body_3531_ = lean_ctor_get(v_e_3247_, 2);
v_binderInfo_3532_ = lean_ctor_get_uint8(v_e_3247_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3529_);
v___x_3533_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3529_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3533_) == 0)
{
lean_object* v_a_3534_; lean_object* v___x_3536_; uint8_t v_isShared_3537_; uint8_t v_isSharedCheck_3605_; 
v_a_3534_ = lean_ctor_get(v___x_3533_, 0);
v_isSharedCheck_3605_ = !lean_is_exclusive(v___x_3533_);
if (v_isSharedCheck_3605_ == 0)
{
v___x_3536_ = v___x_3533_;
v_isShared_3537_ = v_isSharedCheck_3605_;
goto v_resetjp_3535_;
}
else
{
lean_inc(v_a_3534_);
lean_dec(v___x_3533_);
v___x_3536_ = lean_box(0);
v_isShared_3537_ = v_isSharedCheck_3605_;
goto v_resetjp_3535_;
}
v_resetjp_3535_:
{
lean_object* v_fst_3538_; lean_object* v_snd_3539_; lean_object* v___x_3541_; uint8_t v_isShared_3542_; uint8_t v_isSharedCheck_3604_; 
v_fst_3538_ = lean_ctor_get(v_a_3534_, 0);
v_snd_3539_ = lean_ctor_get(v_a_3534_, 1);
v_isSharedCheck_3604_ = !lean_is_exclusive(v_a_3534_);
if (v_isSharedCheck_3604_ == 0)
{
v___x_3541_ = v_a_3534_;
v_isShared_3542_ = v_isSharedCheck_3604_;
goto v_resetjp_3540_;
}
else
{
lean_inc(v_snd_3539_);
lean_inc(v_fst_3538_);
lean_dec(v_a_3534_);
v___x_3541_ = lean_box(0);
v_isShared_3542_ = v_isSharedCheck_3604_;
goto v_resetjp_3540_;
}
v_resetjp_3540_:
{
lean_object* v___x_3543_; 
lean_inc_ref(v_binderType_3530_);
v___x_3543_ = l_LeanExport_dumpExprAux(v_binderType_3530_, v_a_3248_, v_snd_3539_);
if (lean_obj_tag(v___x_3543_) == 0)
{
lean_object* v_a_3544_; lean_object* v___x_3546_; uint8_t v_isShared_3547_; uint8_t v_isSharedCheck_3603_; 
v_a_3544_ = lean_ctor_get(v___x_3543_, 0);
v_isSharedCheck_3603_ = !lean_is_exclusive(v___x_3543_);
if (v_isSharedCheck_3603_ == 0)
{
v___x_3546_ = v___x_3543_;
v_isShared_3547_ = v_isSharedCheck_3603_;
goto v_resetjp_3545_;
}
else
{
lean_inc(v_a_3544_);
lean_dec(v___x_3543_);
v___x_3546_ = lean_box(0);
v_isShared_3547_ = v_isSharedCheck_3603_;
goto v_resetjp_3545_;
}
v_resetjp_3545_:
{
lean_object* v_fst_3548_; lean_object* v_snd_3549_; lean_object* v___x_3551_; uint8_t v_isShared_3552_; uint8_t v_isSharedCheck_3602_; 
v_fst_3548_ = lean_ctor_get(v_a_3544_, 0);
v_snd_3549_ = lean_ctor_get(v_a_3544_, 1);
v_isSharedCheck_3602_ = !lean_is_exclusive(v_a_3544_);
if (v_isSharedCheck_3602_ == 0)
{
v___x_3551_ = v_a_3544_;
v_isShared_3552_ = v_isSharedCheck_3602_;
goto v_resetjp_3550_;
}
else
{
lean_inc(v_snd_3549_);
lean_inc(v_fst_3548_);
lean_dec(v_a_3544_);
v___x_3551_ = lean_box(0);
v_isShared_3552_ = v_isSharedCheck_3602_;
goto v_resetjp_3550_;
}
v_resetjp_3550_:
{
lean_object* v___x_3553_; 
lean_inc_ref(v_body_3531_);
v___x_3553_ = l_LeanExport_dumpExprAux(v_body_3531_, v_a_3248_, v_snd_3549_);
if (lean_obj_tag(v___x_3553_) == 0)
{
lean_object* v_a_3554_; lean_object* v___x_3556_; uint8_t v_isShared_3557_; uint8_t v_isSharedCheck_3601_; 
v_a_3554_ = lean_ctor_get(v___x_3553_, 0);
v_isSharedCheck_3601_ = !lean_is_exclusive(v___x_3553_);
if (v_isSharedCheck_3601_ == 0)
{
v___x_3556_ = v___x_3553_;
v_isShared_3557_ = v_isSharedCheck_3601_;
goto v_resetjp_3555_;
}
else
{
lean_inc(v_a_3554_);
lean_dec(v___x_3553_);
v___x_3556_ = lean_box(0);
v_isShared_3557_ = v_isSharedCheck_3601_;
goto v_resetjp_3555_;
}
v_resetjp_3555_:
{
lean_object* v_fst_3558_; lean_object* v_snd_3559_; lean_object* v___x_3561_; uint8_t v_isShared_3562_; uint8_t v_isSharedCheck_3600_; 
v_fst_3558_ = lean_ctor_get(v_a_3554_, 0);
v_snd_3559_ = lean_ctor_get(v_a_3554_, 1);
v_isSharedCheck_3600_ = !lean_is_exclusive(v_a_3554_);
if (v_isSharedCheck_3600_ == 0)
{
v___x_3561_ = v_a_3554_;
v_isShared_3562_ = v_isSharedCheck_3600_;
goto v_resetjp_3560_;
}
else
{
lean_inc(v_snd_3559_);
lean_inc(v_fst_3558_);
lean_dec(v_a_3554_);
v___x_3561_ = lean_box(0);
v_isShared_3562_ = v_isSharedCheck_3600_;
goto v_resetjp_3560_;
}
v_resetjp_3560_:
{
lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3567_; 
v___x_3563_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__11));
v___x_3564_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3565_ = l_Lean_JsonNumber_fromNat(v_fst_3538_);
if (v_isShared_3557_ == 0)
{
lean_ctor_set_tag(v___x_3556_, 2);
lean_ctor_set(v___x_3556_, 0, v___x_3565_);
v___x_3567_ = v___x_3556_;
goto v_reusejp_3566_;
}
else
{
lean_object* v_reuseFailAlloc_3599_; 
v_reuseFailAlloc_3599_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3599_, 0, v___x_3565_);
v___x_3567_ = v_reuseFailAlloc_3599_;
goto v_reusejp_3566_;
}
v_reusejp_3566_:
{
lean_object* v___x_3569_; 
if (v_isShared_3562_ == 0)
{
lean_ctor_set(v___x_3561_, 1, v___x_3567_);
lean_ctor_set(v___x_3561_, 0, v___x_3564_);
v___x_3569_ = v___x_3561_;
goto v_reusejp_3568_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v___x_3564_);
lean_ctor_set(v_reuseFailAlloc_3598_, 1, v___x_3567_);
v___x_3569_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3568_;
}
v_reusejp_3568_:
{
lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3573_; 
v___x_3570_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3571_ = l_Lean_JsonNumber_fromNat(v_fst_3548_);
if (v_isShared_3547_ == 0)
{
lean_ctor_set_tag(v___x_3546_, 2);
lean_ctor_set(v___x_3546_, 0, v___x_3571_);
v___x_3573_ = v___x_3546_;
goto v_reusejp_3572_;
}
else
{
lean_object* v_reuseFailAlloc_3597_; 
v_reuseFailAlloc_3597_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3597_, 0, v___x_3571_);
v___x_3573_ = v_reuseFailAlloc_3597_;
goto v_reusejp_3572_;
}
v_reusejp_3572_:
{
lean_object* v___x_3575_; 
if (v_isShared_3552_ == 0)
{
lean_ctor_set(v___x_3551_, 1, v___x_3573_);
lean_ctor_set(v___x_3551_, 0, v___x_3570_);
v___x_3575_ = v___x_3551_;
goto v_reusejp_3574_;
}
else
{
lean_object* v_reuseFailAlloc_3596_; 
v_reuseFailAlloc_3596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3596_, 0, v___x_3570_);
lean_ctor_set(v_reuseFailAlloc_3596_, 1, v___x_3573_);
v___x_3575_ = v_reuseFailAlloc_3596_;
goto v_reusejp_3574_;
}
v_reusejp_3574_:
{
lean_object* v___x_3576_; lean_object* v___x_3577_; lean_object* v___x_3579_; 
v___x_3576_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3577_ = l_Lean_JsonNumber_fromNat(v_fst_3558_);
if (v_isShared_3537_ == 0)
{
lean_ctor_set_tag(v___x_3536_, 2);
lean_ctor_set(v___x_3536_, 0, v___x_3577_);
v___x_3579_ = v___x_3536_;
goto v_reusejp_3578_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v___x_3577_);
v___x_3579_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3578_;
}
v_reusejp_3578_:
{
lean_object* v___x_3581_; 
if (v_isShared_3542_ == 0)
{
lean_ctor_set(v___x_3541_, 1, v___x_3579_);
lean_ctor_set(v___x_3541_, 0, v___x_3576_);
v___x_3581_ = v___x_3541_;
goto v_reusejp_3580_;
}
else
{
lean_object* v_reuseFailAlloc_3594_; 
v_reuseFailAlloc_3594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3594_, 0, v___x_3576_);
lean_ctor_set(v_reuseFailAlloc_3594_, 1, v___x_3579_);
v___x_3581_ = v_reuseFailAlloc_3594_;
goto v_reusejp_3580_;
}
v_reusejp_3580_:
{
lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; 
v___x_3582_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__10));
v___x_3583_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toJson(v_binderInfo_3532_);
v___x_3584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3584_, 0, v___x_3582_);
lean_ctor_set(v___x_3584_, 1, v___x_3583_);
v___x_3585_ = lean_box(0);
v___x_3586_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3586_, 0, v___x_3584_);
lean_ctor_set(v___x_3586_, 1, v___x_3585_);
v___x_3587_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3587_, 0, v___x_3581_);
lean_ctor_set(v___x_3587_, 1, v___x_3586_);
v___x_3588_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3588_, 0, v___x_3575_);
lean_ctor_set(v___x_3588_, 1, v___x_3587_);
v___x_3589_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3589_, 0, v___x_3569_);
lean_ctor_set(v___x_3589_, 1, v___x_3588_);
v___x_3590_ = l_Lean_Json_mkObj(v___x_3589_);
lean_dec_ref_known(v___x_3589_, 2);
v___x_3591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3591_, 0, v___x_3563_);
lean_ctor_set(v___x_3591_, 1, v___x_3590_);
v___x_3592_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3592_, 0, v___x_3591_);
lean_ctor_set(v___x_3592_, 1, v___x_3585_);
v___x_3593_ = l_Lean_Json_mkObj(v___x_3592_);
lean_dec_ref_known(v___x_3592_, 2);
v_fst_3308_ = v___x_3593_;
v_snd_3309_ = v_snd_3559_;
goto v___jp_3307_;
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
lean_del_object(v___x_3551_);
lean_dec(v_fst_3548_);
lean_del_object(v___x_3546_);
lean_del_object(v___x_3541_);
lean_dec(v_fst_3538_);
lean_del_object(v___x_3536_);
lean_dec_ref_known(v_e_3247_, 3);
return v___x_3553_;
}
}
}
}
else
{
lean_del_object(v___x_3541_);
lean_dec(v_fst_3538_);
lean_del_object(v___x_3536_);
lean_dec_ref_known(v_e_3247_, 3);
return v___x_3543_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3247_, 3);
return v___x_3533_;
}
}
case 8:
{
lean_object* v_declName_3606_; lean_object* v_type_3607_; lean_object* v_value_3608_; lean_object* v_body_3609_; uint8_t v_nondep_3610_; lean_object* v___x_3611_; 
v_declName_3606_ = lean_ctor_get(v_e_3247_, 0);
v_type_3607_ = lean_ctor_get(v_e_3247_, 1);
v_value_3608_ = lean_ctor_get(v_e_3247_, 2);
v_body_3609_ = lean_ctor_get(v_e_3247_, 3);
v_nondep_3610_ = lean_ctor_get_uint8(v_e_3247_, sizeof(void*)*4 + 8);
lean_inc(v_declName_3606_);
v___x_3611_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3606_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3611_) == 0)
{
lean_object* v_a_3612_; lean_object* v___x_3614_; uint8_t v_isShared_3615_; uint8_t v_isSharedCheck_3704_; 
v_a_3612_ = lean_ctor_get(v___x_3611_, 0);
v_isSharedCheck_3704_ = !lean_is_exclusive(v___x_3611_);
if (v_isSharedCheck_3704_ == 0)
{
v___x_3614_ = v___x_3611_;
v_isShared_3615_ = v_isSharedCheck_3704_;
goto v_resetjp_3613_;
}
else
{
lean_inc(v_a_3612_);
lean_dec(v___x_3611_);
v___x_3614_ = lean_box(0);
v_isShared_3615_ = v_isSharedCheck_3704_;
goto v_resetjp_3613_;
}
v_resetjp_3613_:
{
lean_object* v_fst_3616_; lean_object* v_snd_3617_; lean_object* v___x_3619_; uint8_t v_isShared_3620_; uint8_t v_isSharedCheck_3703_; 
v_fst_3616_ = lean_ctor_get(v_a_3612_, 0);
v_snd_3617_ = lean_ctor_get(v_a_3612_, 1);
v_isSharedCheck_3703_ = !lean_is_exclusive(v_a_3612_);
if (v_isSharedCheck_3703_ == 0)
{
v___x_3619_ = v_a_3612_;
v_isShared_3620_ = v_isSharedCheck_3703_;
goto v_resetjp_3618_;
}
else
{
lean_inc(v_snd_3617_);
lean_inc(v_fst_3616_);
lean_dec(v_a_3612_);
v___x_3619_ = lean_box(0);
v_isShared_3620_ = v_isSharedCheck_3703_;
goto v_resetjp_3618_;
}
v_resetjp_3618_:
{
lean_object* v___x_3621_; 
lean_inc_ref(v_type_3607_);
v___x_3621_ = l_LeanExport_dumpExprAux(v_type_3607_, v_a_3248_, v_snd_3617_);
if (lean_obj_tag(v___x_3621_) == 0)
{
lean_object* v_a_3622_; lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3702_; 
v_a_3622_ = lean_ctor_get(v___x_3621_, 0);
v_isSharedCheck_3702_ = !lean_is_exclusive(v___x_3621_);
if (v_isSharedCheck_3702_ == 0)
{
v___x_3624_ = v___x_3621_;
v_isShared_3625_ = v_isSharedCheck_3702_;
goto v_resetjp_3623_;
}
else
{
lean_inc(v_a_3622_);
lean_dec(v___x_3621_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3702_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v_fst_3626_; lean_object* v_snd_3627_; lean_object* v___x_3629_; uint8_t v_isShared_3630_; uint8_t v_isSharedCheck_3701_; 
v_fst_3626_ = lean_ctor_get(v_a_3622_, 0);
v_snd_3627_ = lean_ctor_get(v_a_3622_, 1);
v_isSharedCheck_3701_ = !lean_is_exclusive(v_a_3622_);
if (v_isSharedCheck_3701_ == 0)
{
v___x_3629_ = v_a_3622_;
v_isShared_3630_ = v_isSharedCheck_3701_;
goto v_resetjp_3628_;
}
else
{
lean_inc(v_snd_3627_);
lean_inc(v_fst_3626_);
lean_dec(v_a_3622_);
v___x_3629_ = lean_box(0);
v_isShared_3630_ = v_isSharedCheck_3701_;
goto v_resetjp_3628_;
}
v_resetjp_3628_:
{
lean_object* v___x_3631_; 
lean_inc_ref(v_value_3608_);
v___x_3631_ = l_LeanExport_dumpExprAux(v_value_3608_, v_a_3248_, v_snd_3627_);
if (lean_obj_tag(v___x_3631_) == 0)
{
lean_object* v_a_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3700_; 
v_a_3632_ = lean_ctor_get(v___x_3631_, 0);
v_isSharedCheck_3700_ = !lean_is_exclusive(v___x_3631_);
if (v_isSharedCheck_3700_ == 0)
{
v___x_3634_ = v___x_3631_;
v_isShared_3635_ = v_isSharedCheck_3700_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_a_3632_);
lean_dec(v___x_3631_);
v___x_3634_ = lean_box(0);
v_isShared_3635_ = v_isSharedCheck_3700_;
goto v_resetjp_3633_;
}
v_resetjp_3633_:
{
lean_object* v_fst_3636_; lean_object* v_snd_3637_; lean_object* v___x_3639_; uint8_t v_isShared_3640_; uint8_t v_isSharedCheck_3699_; 
v_fst_3636_ = lean_ctor_get(v_a_3632_, 0);
v_snd_3637_ = lean_ctor_get(v_a_3632_, 1);
v_isSharedCheck_3699_ = !lean_is_exclusive(v_a_3632_);
if (v_isSharedCheck_3699_ == 0)
{
v___x_3639_ = v_a_3632_;
v_isShared_3640_ = v_isSharedCheck_3699_;
goto v_resetjp_3638_;
}
else
{
lean_inc(v_snd_3637_);
lean_inc(v_fst_3636_);
lean_dec(v_a_3632_);
v___x_3639_ = lean_box(0);
v_isShared_3640_ = v_isSharedCheck_3699_;
goto v_resetjp_3638_;
}
v_resetjp_3638_:
{
lean_object* v___x_3641_; 
lean_inc_ref(v_body_3609_);
v___x_3641_ = l_LeanExport_dumpExprAux(v_body_3609_, v_a_3248_, v_snd_3637_);
if (lean_obj_tag(v___x_3641_) == 0)
{
lean_object* v_a_3642_; lean_object* v___x_3644_; uint8_t v_isShared_3645_; uint8_t v_isSharedCheck_3698_; 
v_a_3642_ = lean_ctor_get(v___x_3641_, 0);
v_isSharedCheck_3698_ = !lean_is_exclusive(v___x_3641_);
if (v_isSharedCheck_3698_ == 0)
{
v___x_3644_ = v___x_3641_;
v_isShared_3645_ = v_isSharedCheck_3698_;
goto v_resetjp_3643_;
}
else
{
lean_inc(v_a_3642_);
lean_dec(v___x_3641_);
v___x_3644_ = lean_box(0);
v_isShared_3645_ = v_isSharedCheck_3698_;
goto v_resetjp_3643_;
}
v_resetjp_3643_:
{
lean_object* v_fst_3646_; lean_object* v_snd_3647_; lean_object* v___x_3649_; uint8_t v_isShared_3650_; uint8_t v_isSharedCheck_3697_; 
v_fst_3646_ = lean_ctor_get(v_a_3642_, 0);
v_snd_3647_ = lean_ctor_get(v_a_3642_, 1);
v_isSharedCheck_3697_ = !lean_is_exclusive(v_a_3642_);
if (v_isSharedCheck_3697_ == 0)
{
v___x_3649_ = v_a_3642_;
v_isShared_3650_ = v_isSharedCheck_3697_;
goto v_resetjp_3648_;
}
else
{
lean_inc(v_snd_3647_);
lean_inc(v_fst_3646_);
lean_dec(v_a_3642_);
v___x_3649_ = lean_box(0);
v_isShared_3650_ = v_isSharedCheck_3697_;
goto v_resetjp_3648_;
}
v_resetjp_3648_:
{
lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___x_3653_; lean_object* v___x_3655_; 
v___x_3651_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__12));
v___x_3652_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3653_ = l_Lean_JsonNumber_fromNat(v_fst_3616_);
if (v_isShared_3645_ == 0)
{
lean_ctor_set_tag(v___x_3644_, 2);
lean_ctor_set(v___x_3644_, 0, v___x_3653_);
v___x_3655_ = v___x_3644_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3696_; 
v_reuseFailAlloc_3696_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3696_, 0, v___x_3653_);
v___x_3655_ = v_reuseFailAlloc_3696_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
lean_object* v___x_3657_; 
if (v_isShared_3650_ == 0)
{
lean_ctor_set(v___x_3649_, 1, v___x_3655_);
lean_ctor_set(v___x_3649_, 0, v___x_3652_);
v___x_3657_ = v___x_3649_;
goto v_reusejp_3656_;
}
else
{
lean_object* v_reuseFailAlloc_3695_; 
v_reuseFailAlloc_3695_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3695_, 0, v___x_3652_);
lean_ctor_set(v_reuseFailAlloc_3695_, 1, v___x_3655_);
v___x_3657_ = v_reuseFailAlloc_3695_;
goto v_reusejp_3656_;
}
v_reusejp_3656_:
{
lean_object* v___x_3658_; lean_object* v___x_3659_; lean_object* v___x_3661_; 
v___x_3658_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3659_ = l_Lean_JsonNumber_fromNat(v_fst_3626_);
if (v_isShared_3635_ == 0)
{
lean_ctor_set_tag(v___x_3634_, 2);
lean_ctor_set(v___x_3634_, 0, v___x_3659_);
v___x_3661_ = v___x_3634_;
goto v_reusejp_3660_;
}
else
{
lean_object* v_reuseFailAlloc_3694_; 
v_reuseFailAlloc_3694_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3694_, 0, v___x_3659_);
v___x_3661_ = v_reuseFailAlloc_3694_;
goto v_reusejp_3660_;
}
v_reusejp_3660_:
{
lean_object* v___x_3663_; 
if (v_isShared_3640_ == 0)
{
lean_ctor_set(v___x_3639_, 1, v___x_3661_);
lean_ctor_set(v___x_3639_, 0, v___x_3658_);
v___x_3663_ = v___x_3639_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3693_; 
v_reuseFailAlloc_3693_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3693_, 0, v___x_3658_);
lean_ctor_set(v_reuseFailAlloc_3693_, 1, v___x_3661_);
v___x_3663_ = v_reuseFailAlloc_3693_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3667_; 
v___x_3664_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_3665_ = l_Lean_JsonNumber_fromNat(v_fst_3636_);
if (v_isShared_3625_ == 0)
{
lean_ctor_set_tag(v___x_3624_, 2);
lean_ctor_set(v___x_3624_, 0, v___x_3665_);
v___x_3667_ = v___x_3624_;
goto v_reusejp_3666_;
}
else
{
lean_object* v_reuseFailAlloc_3692_; 
v_reuseFailAlloc_3692_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3692_, 0, v___x_3665_);
v___x_3667_ = v_reuseFailAlloc_3692_;
goto v_reusejp_3666_;
}
v_reusejp_3666_:
{
lean_object* v___x_3669_; 
if (v_isShared_3630_ == 0)
{
lean_ctor_set(v___x_3629_, 1, v___x_3667_);
lean_ctor_set(v___x_3629_, 0, v___x_3664_);
v___x_3669_ = v___x_3629_;
goto v_reusejp_3668_;
}
else
{
lean_object* v_reuseFailAlloc_3691_; 
v_reuseFailAlloc_3691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3691_, 0, v___x_3664_);
lean_ctor_set(v_reuseFailAlloc_3691_, 1, v___x_3667_);
v___x_3669_ = v_reuseFailAlloc_3691_;
goto v_reusejp_3668_;
}
v_reusejp_3668_:
{
lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___x_3673_; 
v___x_3670_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__9));
v___x_3671_ = l_Lean_JsonNumber_fromNat(v_fst_3646_);
if (v_isShared_3615_ == 0)
{
lean_ctor_set_tag(v___x_3614_, 2);
lean_ctor_set(v___x_3614_, 0, v___x_3671_);
v___x_3673_ = v___x_3614_;
goto v_reusejp_3672_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v___x_3671_);
v___x_3673_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3672_;
}
v_reusejp_3672_:
{
lean_object* v___x_3675_; 
if (v_isShared_3620_ == 0)
{
lean_ctor_set(v___x_3619_, 1, v___x_3673_);
lean_ctor_set(v___x_3619_, 0, v___x_3670_);
v___x_3675_ = v___x_3619_;
goto v_reusejp_3674_;
}
else
{
lean_object* v_reuseFailAlloc_3689_; 
v_reuseFailAlloc_3689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3689_, 0, v___x_3670_);
lean_ctor_set(v_reuseFailAlloc_3689_, 1, v___x_3673_);
v___x_3675_ = v_reuseFailAlloc_3689_;
goto v_reusejp_3674_;
}
v_reusejp_3674_:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; lean_object* v___x_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; 
v___x_3676_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__14));
v___x_3677_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3677_, 0, v_nondep_3610_);
v___x_3678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3678_, 0, v___x_3676_);
lean_ctor_set(v___x_3678_, 1, v___x_3677_);
v___x_3679_ = lean_box(0);
v___x_3680_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3680_, 0, v___x_3678_);
lean_ctor_set(v___x_3680_, 1, v___x_3679_);
v___x_3681_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3681_, 0, v___x_3675_);
lean_ctor_set(v___x_3681_, 1, v___x_3680_);
v___x_3682_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3682_, 0, v___x_3669_);
lean_ctor_set(v___x_3682_, 1, v___x_3681_);
v___x_3683_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3683_, 0, v___x_3663_);
lean_ctor_set(v___x_3683_, 1, v___x_3682_);
v___x_3684_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3684_, 0, v___x_3657_);
lean_ctor_set(v___x_3684_, 1, v___x_3683_);
v___x_3685_ = l_Lean_Json_mkObj(v___x_3684_);
lean_dec_ref_known(v___x_3684_, 2);
v___x_3686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3686_, 0, v___x_3651_);
lean_ctor_set(v___x_3686_, 1, v___x_3685_);
v___x_3687_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3687_, 0, v___x_3686_);
lean_ctor_set(v___x_3687_, 1, v___x_3679_);
v___x_3688_ = l_Lean_Json_mkObj(v___x_3687_);
lean_dec_ref_known(v___x_3687_, 2);
v_fst_3308_ = v___x_3688_;
v_snd_3309_ = v_snd_3647_;
goto v___jp_3307_;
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
lean_del_object(v___x_3639_);
lean_dec(v_fst_3636_);
lean_del_object(v___x_3634_);
lean_del_object(v___x_3629_);
lean_dec(v_fst_3626_);
lean_del_object(v___x_3624_);
lean_del_object(v___x_3619_);
lean_dec(v_fst_3616_);
lean_del_object(v___x_3614_);
lean_dec_ref_known(v_e_3247_, 4);
return v___x_3641_;
}
}
}
}
else
{
lean_del_object(v___x_3629_);
lean_dec(v_fst_3626_);
lean_del_object(v___x_3624_);
lean_del_object(v___x_3619_);
lean_dec(v_fst_3616_);
lean_del_object(v___x_3614_);
lean_dec_ref_known(v_e_3247_, 4);
return v___x_3631_;
}
}
}
}
else
{
lean_del_object(v___x_3619_);
lean_dec(v_fst_3616_);
lean_del_object(v___x_3614_);
lean_dec_ref_known(v_e_3247_, 4);
return v___x_3621_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3247_, 4);
return v___x_3611_;
}
}
case 9:
{
lean_object* v_a_3705_; 
v_a_3705_ = lean_ctor_get(v_e_3247_, 0);
lean_inc_ref(v_a_3705_);
if (lean_obj_tag(v_a_3705_) == 0)
{
lean_object* v_val_3706_; lean_object* v___x_3708_; uint8_t v_isShared_3709_; uint8_t v_isSharedCheck_3737_; 
v_val_3706_ = lean_ctor_get(v_a_3705_, 0);
v_isSharedCheck_3737_ = !lean_is_exclusive(v_a_3705_);
if (v_isSharedCheck_3737_ == 0)
{
v___x_3708_ = v_a_3705_;
v_isShared_3709_ = v_isSharedCheck_3737_;
goto v_resetjp_3707_;
}
else
{
lean_inc(v_val_3706_);
lean_dec(v_a_3705_);
v___x_3708_ = lean_box(0);
v_isShared_3709_ = v_isSharedCheck_3737_;
goto v_resetjp_3707_;
}
v_resetjp_3707_:
{
lean_object* v___x_3710_; 
v___x_3710_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3710_) == 0)
{
lean_object* v_a_3711_; lean_object* v_snd_3712_; lean_object* v___x_3714_; uint8_t v_isShared_3715_; uint8_t v_isSharedCheck_3727_; 
v_a_3711_ = lean_ctor_get(v___x_3710_, 0);
lean_inc(v_a_3711_);
lean_dec_ref_known(v___x_3710_, 1);
v_snd_3712_ = lean_ctor_get(v_a_3711_, 1);
v_isSharedCheck_3727_ = !lean_is_exclusive(v_a_3711_);
if (v_isSharedCheck_3727_ == 0)
{
lean_object* v_unused_3728_; 
v_unused_3728_ = lean_ctor_get(v_a_3711_, 0);
lean_dec(v_unused_3728_);
v___x_3714_ = v_a_3711_;
v_isShared_3715_ = v_isSharedCheck_3727_;
goto v_resetjp_3713_;
}
else
{
lean_inc(v_snd_3712_);
lean_dec(v_a_3711_);
v___x_3714_ = lean_box(0);
v_isShared_3715_ = v_isSharedCheck_3727_;
goto v_resetjp_3713_;
}
v_resetjp_3713_:
{
lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3719_; 
v___x_3716_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__15));
v___x_3717_ = l_Nat_reprFast(v_val_3706_);
if (v_isShared_3709_ == 0)
{
lean_ctor_set_tag(v___x_3708_, 3);
lean_ctor_set(v___x_3708_, 0, v___x_3717_);
v___x_3719_ = v___x_3708_;
goto v_reusejp_3718_;
}
else
{
lean_object* v_reuseFailAlloc_3726_; 
v_reuseFailAlloc_3726_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3726_, 0, v___x_3717_);
v___x_3719_ = v_reuseFailAlloc_3726_;
goto v_reusejp_3718_;
}
v_reusejp_3718_:
{
lean_object* v___x_3721_; 
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 1, v___x_3719_);
lean_ctor_set(v___x_3714_, 0, v___x_3716_);
v___x_3721_ = v___x_3714_;
goto v_reusejp_3720_;
}
else
{
lean_object* v_reuseFailAlloc_3725_; 
v_reuseFailAlloc_3725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3725_, 0, v___x_3716_);
lean_ctor_set(v_reuseFailAlloc_3725_, 1, v___x_3719_);
v___x_3721_ = v_reuseFailAlloc_3725_;
goto v_reusejp_3720_;
}
v_reusejp_3720_:
{
lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; 
v___x_3722_ = lean_box(0);
v___x_3723_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3723_, 0, v___x_3721_);
lean_ctor_set(v___x_3723_, 1, v___x_3722_);
v___x_3724_ = l_Lean_Json_mkObj(v___x_3723_);
lean_dec_ref_known(v___x_3723_, 2);
v_fst_3308_ = v___x_3724_;
v_snd_3309_ = v_snd_3712_;
goto v___jp_3307_;
}
}
}
}
else
{
lean_object* v_a_3729_; lean_object* v___x_3731_; uint8_t v_isShared_3732_; uint8_t v_isSharedCheck_3736_; 
lean_del_object(v___x_3708_);
lean_dec(v_val_3706_);
lean_dec_ref_known(v_e_3247_, 1);
v_a_3729_ = lean_ctor_get(v___x_3710_, 0);
v_isSharedCheck_3736_ = !lean_is_exclusive(v___x_3710_);
if (v_isSharedCheck_3736_ == 0)
{
v___x_3731_ = v___x_3710_;
v_isShared_3732_ = v_isSharedCheck_3736_;
goto v_resetjp_3730_;
}
else
{
lean_inc(v_a_3729_);
lean_dec(v___x_3710_);
v___x_3731_ = lean_box(0);
v_isShared_3732_ = v_isSharedCheck_3736_;
goto v_resetjp_3730_;
}
v_resetjp_3730_:
{
lean_object* v___x_3734_; 
if (v_isShared_3732_ == 0)
{
v___x_3734_ = v___x_3731_;
goto v_reusejp_3733_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v_a_3729_);
v___x_3734_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3733_;
}
v_reusejp_3733_:
{
return v___x_3734_;
}
}
}
}
}
else
{
lean_object* v_val_3738_; lean_object* v___x_3740_; uint8_t v_isShared_3741_; uint8_t v_isSharedCheck_3768_; 
v_val_3738_ = lean_ctor_get(v_a_3705_, 0);
v_isSharedCheck_3768_ = !lean_is_exclusive(v_a_3705_);
if (v_isSharedCheck_3768_ == 0)
{
v___x_3740_ = v_a_3705_;
v_isShared_3741_ = v_isSharedCheck_3768_;
goto v_resetjp_3739_;
}
else
{
lean_inc(v_val_3738_);
lean_dec(v_a_3705_);
v___x_3740_ = lean_box(0);
v_isShared_3741_ = v_isSharedCheck_3768_;
goto v_resetjp_3739_;
}
v_resetjp_3739_:
{
lean_object* v___x_3742_; 
v___x_3742_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3742_) == 0)
{
lean_object* v_a_3743_; lean_object* v_snd_3744_; lean_object* v___x_3746_; uint8_t v_isShared_3747_; uint8_t v_isSharedCheck_3758_; 
v_a_3743_ = lean_ctor_get(v___x_3742_, 0);
lean_inc(v_a_3743_);
lean_dec_ref_known(v___x_3742_, 1);
v_snd_3744_ = lean_ctor_get(v_a_3743_, 1);
v_isSharedCheck_3758_ = !lean_is_exclusive(v_a_3743_);
if (v_isSharedCheck_3758_ == 0)
{
lean_object* v_unused_3759_; 
v_unused_3759_ = lean_ctor_get(v_a_3743_, 0);
lean_dec(v_unused_3759_);
v___x_3746_ = v_a_3743_;
v_isShared_3747_ = v_isSharedCheck_3758_;
goto v_resetjp_3745_;
}
else
{
lean_inc(v_snd_3744_);
lean_dec(v_a_3743_);
v___x_3746_ = lean_box(0);
v_isShared_3747_ = v_isSharedCheck_3758_;
goto v_resetjp_3745_;
}
v_resetjp_3745_:
{
lean_object* v___x_3748_; lean_object* v___x_3750_; 
v___x_3748_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__16));
if (v_isShared_3741_ == 0)
{
lean_ctor_set_tag(v___x_3740_, 3);
v___x_3750_ = v___x_3740_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3757_; 
v_reuseFailAlloc_3757_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3757_, 0, v_val_3738_);
v___x_3750_ = v_reuseFailAlloc_3757_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
lean_object* v___x_3752_; 
if (v_isShared_3747_ == 0)
{
lean_ctor_set(v___x_3746_, 1, v___x_3750_);
lean_ctor_set(v___x_3746_, 0, v___x_3748_);
v___x_3752_ = v___x_3746_;
goto v_reusejp_3751_;
}
else
{
lean_object* v_reuseFailAlloc_3756_; 
v_reuseFailAlloc_3756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3756_, 0, v___x_3748_);
lean_ctor_set(v_reuseFailAlloc_3756_, 1, v___x_3750_);
v___x_3752_ = v_reuseFailAlloc_3756_;
goto v_reusejp_3751_;
}
v_reusejp_3751_:
{
lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; 
v___x_3753_ = lean_box(0);
v___x_3754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3754_, 0, v___x_3752_);
lean_ctor_set(v___x_3754_, 1, v___x_3753_);
v___x_3755_ = l_Lean_Json_mkObj(v___x_3754_);
lean_dec_ref_known(v___x_3754_, 2);
v_fst_3308_ = v___x_3755_;
v_snd_3309_ = v_snd_3744_;
goto v___jp_3307_;
}
}
}
}
else
{
lean_object* v_a_3760_; lean_object* v___x_3762_; uint8_t v_isShared_3763_; uint8_t v_isSharedCheck_3767_; 
lean_del_object(v___x_3740_);
lean_dec_ref(v_val_3738_);
lean_dec_ref_known(v_e_3247_, 1);
v_a_3760_ = lean_ctor_get(v___x_3742_, 0);
v_isSharedCheck_3767_ = !lean_is_exclusive(v___x_3742_);
if (v_isSharedCheck_3767_ == 0)
{
v___x_3762_ = v___x_3742_;
v_isShared_3763_ = v_isSharedCheck_3767_;
goto v_resetjp_3761_;
}
else
{
lean_inc(v_a_3760_);
lean_dec(v___x_3742_);
v___x_3762_ = lean_box(0);
v_isShared_3763_ = v_isSharedCheck_3767_;
goto v_resetjp_3761_;
}
v_resetjp_3761_:
{
lean_object* v___x_3765_; 
if (v_isShared_3763_ == 0)
{
v___x_3765_ = v___x_3762_;
goto v_reusejp_3764_;
}
else
{
lean_object* v_reuseFailAlloc_3766_; 
v_reuseFailAlloc_3766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3766_, 0, v_a_3760_);
v___x_3765_ = v_reuseFailAlloc_3766_;
goto v_reusejp_3764_;
}
v_reusejp_3764_:
{
return v___x_3765_;
}
}
}
}
}
}
case 10:
{
lean_object* v_data_3769_; lean_object* v_expr_3770_; lean_object* v___x_3771_; 
v_data_3769_ = lean_ctor_get(v_e_3247_, 0);
v_expr_3770_ = lean_ctor_get(v_e_3247_, 1);
lean_inc_ref(v_expr_3770_);
v___x_3771_ = l_LeanExport_dumpExprAux(v_expr_3770_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3771_) == 0)
{
lean_object* v_a_3772_; lean_object* v___x_3774_; uint8_t v_isShared_3775_; uint8_t v_isSharedCheck_3801_; 
v_a_3772_ = lean_ctor_get(v___x_3771_, 0);
v_isSharedCheck_3801_ = !lean_is_exclusive(v___x_3771_);
if (v_isSharedCheck_3801_ == 0)
{
v___x_3774_ = v___x_3771_;
v_isShared_3775_ = v_isSharedCheck_3801_;
goto v_resetjp_3773_;
}
else
{
lean_inc(v_a_3772_);
lean_dec(v___x_3771_);
v___x_3774_ = lean_box(0);
v_isShared_3775_ = v_isSharedCheck_3801_;
goto v_resetjp_3773_;
}
v_resetjp_3773_:
{
lean_object* v_fst_3776_; lean_object* v_snd_3777_; lean_object* v___x_3779_; uint8_t v_isShared_3780_; uint8_t v_isSharedCheck_3800_; 
v_fst_3776_ = lean_ctor_get(v_a_3772_, 0);
v_snd_3777_ = lean_ctor_get(v_a_3772_, 1);
v_isSharedCheck_3800_ = !lean_is_exclusive(v_a_3772_);
if (v_isSharedCheck_3800_ == 0)
{
v___x_3779_ = v_a_3772_;
v_isShared_3780_ = v_isSharedCheck_3800_;
goto v_resetjp_3778_;
}
else
{
lean_inc(v_snd_3777_);
lean_inc(v_fst_3776_);
lean_dec(v_a_3772_);
v___x_3779_ = lean_box(0);
v_isShared_3780_ = v_isSharedCheck_3800_;
goto v_resetjp_3778_;
}
v_resetjp_3778_:
{
lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3785_; 
v___x_3781_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__17));
v___x_3782_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__18));
lean_inc(v_data_3769_);
v___x_3783_ = l___private_LeanExport_Basic_0__Lean_KVMap_toJson(v_data_3769_);
if (v_isShared_3780_ == 0)
{
lean_ctor_set(v___x_3779_, 1, v___x_3783_);
lean_ctor_set(v___x_3779_, 0, v___x_3782_);
v___x_3785_ = v___x_3779_;
goto v_reusejp_3784_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v___x_3782_);
lean_ctor_set(v_reuseFailAlloc_3799_, 1, v___x_3783_);
v___x_3785_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3784_;
}
v_reusejp_3784_:
{
lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3789_; 
v___x_3786_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__19));
v___x_3787_ = l_Lean_JsonNumber_fromNat(v_fst_3776_);
if (v_isShared_3775_ == 0)
{
lean_ctor_set_tag(v___x_3774_, 2);
lean_ctor_set(v___x_3774_, 0, v___x_3787_);
v___x_3789_ = v___x_3774_;
goto v_reusejp_3788_;
}
else
{
lean_object* v_reuseFailAlloc_3798_; 
v_reuseFailAlloc_3798_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3798_, 0, v___x_3787_);
v___x_3789_ = v_reuseFailAlloc_3798_;
goto v_reusejp_3788_;
}
v_reusejp_3788_:
{
lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; 
v___x_3790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3790_, 0, v___x_3786_);
lean_ctor_set(v___x_3790_, 1, v___x_3789_);
v___x_3791_ = lean_box(0);
v___x_3792_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3792_, 0, v___x_3790_);
lean_ctor_set(v___x_3792_, 1, v___x_3791_);
v___x_3793_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3793_, 0, v___x_3785_);
lean_ctor_set(v___x_3793_, 1, v___x_3792_);
v___x_3794_ = l_Lean_Json_mkObj(v___x_3793_);
lean_dec_ref_known(v___x_3793_, 2);
v___x_3795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3795_, 0, v___x_3781_);
lean_ctor_set(v___x_3795_, 1, v___x_3794_);
v___x_3796_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3796_, 0, v___x_3795_);
lean_ctor_set(v___x_3796_, 1, v___x_3791_);
v___x_3797_ = l_Lean_Json_mkObj(v___x_3796_);
lean_dec_ref_known(v___x_3796_, 2);
v_fst_3308_ = v___x_3797_;
v_snd_3309_ = v_snd_3777_;
goto v___jp_3307_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_3247_, 2);
return v___x_3771_;
}
}
case 11:
{
lean_object* v_typeName_3802_; lean_object* v_idx_3803_; lean_object* v_struct_3804_; lean_object* v___x_3805_; 
v_typeName_3802_ = lean_ctor_get(v_e_3247_, 0);
v_idx_3803_ = lean_ctor_get(v_e_3247_, 1);
v_struct_3804_ = lean_ctor_get(v_e_3247_, 2);
lean_inc(v_typeName_3802_);
v___x_3805_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_typeName_3802_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3805_) == 0)
{
lean_object* v_a_3806_; lean_object* v___x_3808_; uint8_t v_isShared_3809_; uint8_t v_isSharedCheck_3857_; 
v_a_3806_ = lean_ctor_get(v___x_3805_, 0);
v_isSharedCheck_3857_ = !lean_is_exclusive(v___x_3805_);
if (v_isSharedCheck_3857_ == 0)
{
v___x_3808_ = v___x_3805_;
v_isShared_3809_ = v_isSharedCheck_3857_;
goto v_resetjp_3807_;
}
else
{
lean_inc(v_a_3806_);
lean_dec(v___x_3805_);
v___x_3808_ = lean_box(0);
v_isShared_3809_ = v_isSharedCheck_3857_;
goto v_resetjp_3807_;
}
v_resetjp_3807_:
{
lean_object* v_fst_3810_; lean_object* v_snd_3811_; lean_object* v___x_3813_; uint8_t v_isShared_3814_; uint8_t v_isSharedCheck_3856_; 
v_fst_3810_ = lean_ctor_get(v_a_3806_, 0);
v_snd_3811_ = lean_ctor_get(v_a_3806_, 1);
v_isSharedCheck_3856_ = !lean_is_exclusive(v_a_3806_);
if (v_isSharedCheck_3856_ == 0)
{
v___x_3813_ = v_a_3806_;
v_isShared_3814_ = v_isSharedCheck_3856_;
goto v_resetjp_3812_;
}
else
{
lean_inc(v_snd_3811_);
lean_inc(v_fst_3810_);
lean_dec(v_a_3806_);
v___x_3813_ = lean_box(0);
v_isShared_3814_ = v_isSharedCheck_3856_;
goto v_resetjp_3812_;
}
v_resetjp_3812_:
{
lean_object* v___x_3815_; 
lean_inc_ref(v_struct_3804_);
v___x_3815_ = l_LeanExport_dumpExprAux(v_struct_3804_, v_a_3248_, v_snd_3811_);
if (lean_obj_tag(v___x_3815_) == 0)
{
lean_object* v_a_3816_; lean_object* v___x_3818_; uint8_t v_isShared_3819_; uint8_t v_isSharedCheck_3855_; 
v_a_3816_ = lean_ctor_get(v___x_3815_, 0);
v_isSharedCheck_3855_ = !lean_is_exclusive(v___x_3815_);
if (v_isSharedCheck_3855_ == 0)
{
v___x_3818_ = v___x_3815_;
v_isShared_3819_ = v_isSharedCheck_3855_;
goto v_resetjp_3817_;
}
else
{
lean_inc(v_a_3816_);
lean_dec(v___x_3815_);
v___x_3818_ = lean_box(0);
v_isShared_3819_ = v_isSharedCheck_3855_;
goto v_resetjp_3817_;
}
v_resetjp_3817_:
{
lean_object* v_fst_3820_; lean_object* v_snd_3821_; lean_object* v___x_3823_; uint8_t v_isShared_3824_; uint8_t v_isSharedCheck_3854_; 
v_fst_3820_ = lean_ctor_get(v_a_3816_, 0);
v_snd_3821_ = lean_ctor_get(v_a_3816_, 1);
v_isSharedCheck_3854_ = !lean_is_exclusive(v_a_3816_);
if (v_isSharedCheck_3854_ == 0)
{
v___x_3823_ = v_a_3816_;
v_isShared_3824_ = v_isSharedCheck_3854_;
goto v_resetjp_3822_;
}
else
{
lean_inc(v_snd_3821_);
lean_inc(v_fst_3820_);
lean_dec(v_a_3816_);
v___x_3823_ = lean_box(0);
v_isShared_3824_ = v_isSharedCheck_3854_;
goto v_resetjp_3822_;
}
v_resetjp_3822_:
{
lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; lean_object* v___x_3829_; 
v___x_3825_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__20));
v___x_3826_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__21));
v___x_3827_ = l_Lean_JsonNumber_fromNat(v_fst_3810_);
if (v_isShared_3819_ == 0)
{
lean_ctor_set_tag(v___x_3818_, 2);
lean_ctor_set(v___x_3818_, 0, v___x_3827_);
v___x_3829_ = v___x_3818_;
goto v_reusejp_3828_;
}
else
{
lean_object* v_reuseFailAlloc_3853_; 
v_reuseFailAlloc_3853_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3853_, 0, v___x_3827_);
v___x_3829_ = v_reuseFailAlloc_3853_;
goto v_reusejp_3828_;
}
v_reusejp_3828_:
{
lean_object* v___x_3831_; 
if (v_isShared_3824_ == 0)
{
lean_ctor_set(v___x_3823_, 1, v___x_3829_);
lean_ctor_set(v___x_3823_, 0, v___x_3826_);
v___x_3831_ = v___x_3823_;
goto v_reusejp_3830_;
}
else
{
lean_object* v_reuseFailAlloc_3852_; 
v_reuseFailAlloc_3852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3852_, 0, v___x_3826_);
lean_ctor_set(v_reuseFailAlloc_3852_, 1, v___x_3829_);
v___x_3831_ = v_reuseFailAlloc_3852_;
goto v_reusejp_3830_;
}
v_reusejp_3830_:
{
lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3835_; 
v___x_3832_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__22));
lean_inc(v_idx_3803_);
v___x_3833_ = l_Lean_JsonNumber_fromNat(v_idx_3803_);
if (v_isShared_3809_ == 0)
{
lean_ctor_set_tag(v___x_3808_, 2);
lean_ctor_set(v___x_3808_, 0, v___x_3833_);
v___x_3835_ = v___x_3808_;
goto v_reusejp_3834_;
}
else
{
lean_object* v_reuseFailAlloc_3851_; 
v_reuseFailAlloc_3851_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3851_, 0, v___x_3833_);
v___x_3835_ = v_reuseFailAlloc_3851_;
goto v_reusejp_3834_;
}
v_reusejp_3834_:
{
lean_object* v___x_3837_; 
if (v_isShared_3814_ == 0)
{
lean_ctor_set(v___x_3813_, 1, v___x_3835_);
lean_ctor_set(v___x_3813_, 0, v___x_3832_);
v___x_3837_ = v___x_3813_;
goto v_reusejp_3836_;
}
else
{
lean_object* v_reuseFailAlloc_3850_; 
v_reuseFailAlloc_3850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3850_, 0, v___x_3832_);
lean_ctor_set(v_reuseFailAlloc_3850_, 1, v___x_3835_);
v___x_3837_ = v_reuseFailAlloc_3850_;
goto v_reusejp_3836_;
}
v_reusejp_3836_:
{
lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; 
v___x_3838_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__23));
v___x_3839_ = l_Lean_JsonNumber_fromNat(v_fst_3820_);
v___x_3840_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3840_, 0, v___x_3839_);
v___x_3841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3841_, 0, v___x_3838_);
lean_ctor_set(v___x_3841_, 1, v___x_3840_);
v___x_3842_ = lean_box(0);
v___x_3843_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3843_, 0, v___x_3841_);
lean_ctor_set(v___x_3843_, 1, v___x_3842_);
v___x_3844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3844_, 0, v___x_3837_);
lean_ctor_set(v___x_3844_, 1, v___x_3843_);
v___x_3845_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3845_, 0, v___x_3831_);
lean_ctor_set(v___x_3845_, 1, v___x_3844_);
v___x_3846_ = l_Lean_Json_mkObj(v___x_3845_);
lean_dec_ref_known(v___x_3845_, 2);
v___x_3847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3847_, 0, v___x_3825_);
lean_ctor_set(v___x_3847_, 1, v___x_3846_);
v___x_3848_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3848_, 0, v___x_3847_);
lean_ctor_set(v___x_3848_, 1, v___x_3842_);
v___x_3849_ = l_Lean_Json_mkObj(v___x_3848_);
lean_dec_ref_known(v___x_3848_, 2);
v_fst_3308_ = v___x_3849_;
v_snd_3309_ = v_snd_3821_;
goto v___jp_3307_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_3813_);
lean_dec(v_fst_3810_);
lean_del_object(v___x_3808_);
lean_dec_ref_known(v_e_3247_, 3);
return v___x_3815_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3247_, 3);
return v___x_3805_;
}
}
default: 
{
lean_object* v___x_3858_; lean_object* v___x_3859_; 
v___x_3858_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__26, &l_LeanExport_dumpExprAux___closed__26_once, _init_l_LeanExport_dumpExprAux___closed__26);
v___x_3859_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__2(v___x_3858_, v_a_3248_, v_a_3249_);
if (lean_obj_tag(v___x_3859_) == 0)
{
lean_object* v_a_3860_; lean_object* v_fst_3861_; lean_object* v_snd_3862_; 
v_a_3860_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_a_3860_);
lean_dec_ref_known(v___x_3859_, 1);
v_fst_3861_ = lean_ctor_get(v_a_3860_, 0);
lean_inc(v_fst_3861_);
v_snd_3862_ = lean_ctor_get(v_a_3860_, 1);
lean_inc(v_snd_3862_);
lean_dec(v_a_3860_);
v_fst_3308_ = v_fst_3861_;
v_snd_3309_ = v_snd_3862_;
goto v___jp_3307_;
}
else
{
lean_object* v_a_3863_; lean_object* v___x_3865_; uint8_t v_isShared_3866_; uint8_t v_isSharedCheck_3870_; 
lean_dec_ref(v_e_3247_);
v_a_3863_ = lean_ctor_get(v___x_3859_, 0);
v_isSharedCheck_3870_ = !lean_is_exclusive(v___x_3859_);
if (v_isSharedCheck_3870_ == 0)
{
v___x_3865_ = v___x_3859_;
v_isShared_3866_ = v_isSharedCheck_3870_;
goto v_resetjp_3864_;
}
else
{
lean_inc(v_a_3863_);
lean_dec(v___x_3859_);
v___x_3865_ = lean_box(0);
v_isShared_3866_ = v_isSharedCheck_3870_;
goto v_resetjp_3864_;
}
v_resetjp_3864_:
{
lean_object* v___x_3868_; 
if (v_isShared_3866_ == 0)
{
v___x_3868_ = v___x_3865_;
goto v_reusejp_3867_;
}
else
{
lean_object* v_reuseFailAlloc_3869_; 
v_reuseFailAlloc_3869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3869_, 0, v_a_3863_);
v___x_3868_ = v_reuseFailAlloc_3869_;
goto v_reusejp_3867_;
}
v_reusejp_3867_:
{
return v___x_3868_;
}
}
}
}
}
v___jp_3271_:
{
lean_object* v_size_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; 
v_size_3282_ = lean_ctor_get(v_visitedExprs_3275_, 0);
lean_inc_n(v_size_3282_, 2);
v___x_3283_ = l_Lean_JsonNumber_fromNat(v_size_3282_);
v___x_3284_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3284_, 0, v___x_3283_);
v___x_3285_ = l_Lean_Json_setObjVal_x21(v_fst_3272_, v___x_3270_, v___x_3284_);
v___x_3286_ = l_Lean_Json_compress(v___x_3285_);
v___x_3287_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_3286_);
if (lean_obj_tag(v___x_3287_) == 0)
{
lean_object* v___x_3289_; uint8_t v_isShared_3290_; uint8_t v_isSharedCheck_3297_; 
v_isSharedCheck_3297_ = !lean_is_exclusive(v___x_3287_);
if (v_isSharedCheck_3297_ == 0)
{
lean_object* v_unused_3298_; 
v_unused_3298_ = lean_ctor_get(v___x_3287_, 0);
lean_dec(v_unused_3298_);
v___x_3289_ = v___x_3287_;
v_isShared_3290_ = v_isSharedCheck_3297_;
goto v_resetjp_3288_;
}
else
{
lean_dec(v___x_3287_);
v___x_3289_ = lean_box(0);
v_isShared_3290_ = v_isSharedCheck_3297_;
goto v_resetjp_3288_;
}
v_resetjp_3288_:
{
lean_object* v___x_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; lean_object* v___x_3295_; 
lean_inc(v_size_3282_);
v___x_3291_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3275_, v_e_3247_, v_size_3282_);
v___x_3292_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_3292_, 0, v_visitedNames_3273_);
lean_ctor_set(v___x_3292_, 1, v_visitedLevels_3274_);
lean_ctor_set(v___x_3292_, 2, v___x_3291_);
lean_ctor_set(v___x_3292_, 3, v_visitedConstants_3276_);
lean_ctor_set(v___x_3292_, 4, v_noMDataExprs_3277_);
lean_ctor_set(v___x_3292_, 5, v_recursorMap_3281_);
lean_ctor_set_uint8(v___x_3292_, sizeof(void*)*6, v_exportMData_3278_);
lean_ctor_set_uint8(v___x_3292_, sizeof(void*)*6 + 1, v_exportUnsafe_3279_);
lean_ctor_set_uint8(v___x_3292_, sizeof(void*)*6 + 2, v_ignoreMissing_3280_);
v___x_3293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3293_, 0, v_size_3282_);
lean_ctor_set(v___x_3293_, 1, v___x_3292_);
if (v_isShared_3290_ == 0)
{
lean_ctor_set(v___x_3289_, 0, v___x_3293_);
v___x_3295_ = v___x_3289_;
goto v_reusejp_3294_;
}
else
{
lean_object* v_reuseFailAlloc_3296_; 
v_reuseFailAlloc_3296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3296_, 0, v___x_3293_);
v___x_3295_ = v_reuseFailAlloc_3296_;
goto v_reusejp_3294_;
}
v_reusejp_3294_:
{
return v___x_3295_;
}
}
}
else
{
lean_object* v_a_3299_; lean_object* v___x_3301_; uint8_t v_isShared_3302_; uint8_t v_isSharedCheck_3306_; 
lean_dec(v_size_3282_);
lean_dec(v_recursorMap_3281_);
lean_dec_ref(v_noMDataExprs_3277_);
lean_dec_ref(v_visitedConstants_3276_);
lean_dec_ref(v_visitedExprs_3275_);
lean_dec_ref(v_visitedLevels_3274_);
lean_dec_ref(v_visitedNames_3273_);
lean_dec_ref(v_e_3247_);
v_a_3299_ = lean_ctor_get(v___x_3287_, 0);
v_isSharedCheck_3306_ = !lean_is_exclusive(v___x_3287_);
if (v_isSharedCheck_3306_ == 0)
{
v___x_3301_ = v___x_3287_;
v_isShared_3302_ = v_isSharedCheck_3306_;
goto v_resetjp_3300_;
}
else
{
lean_inc(v_a_3299_);
lean_dec(v___x_3287_);
v___x_3301_ = lean_box(0);
v_isShared_3302_ = v_isSharedCheck_3306_;
goto v_resetjp_3300_;
}
v_resetjp_3300_:
{
lean_object* v___x_3304_; 
if (v_isShared_3302_ == 0)
{
v___x_3304_ = v___x_3301_;
goto v_reusejp_3303_;
}
else
{
lean_object* v_reuseFailAlloc_3305_; 
v_reuseFailAlloc_3305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3305_, 0, v_a_3299_);
v___x_3304_ = v_reuseFailAlloc_3305_;
goto v_reusejp_3303_;
}
v_reusejp_3303_:
{
return v___x_3304_;
}
}
}
}
v___jp_3307_:
{
lean_object* v_visitedNames_3310_; lean_object* v_visitedLevels_3311_; lean_object* v_visitedExprs_3312_; lean_object* v_visitedConstants_3313_; lean_object* v_noMDataExprs_3314_; uint8_t v_exportMData_3315_; uint8_t v_exportUnsafe_3316_; uint8_t v_ignoreMissing_3317_; lean_object* v_recursorMap_3318_; 
v_visitedNames_3310_ = lean_ctor_get(v_snd_3309_, 0);
lean_inc_ref(v_visitedNames_3310_);
v_visitedLevels_3311_ = lean_ctor_get(v_snd_3309_, 1);
lean_inc_ref(v_visitedLevels_3311_);
v_visitedExprs_3312_ = lean_ctor_get(v_snd_3309_, 2);
lean_inc_ref(v_visitedExprs_3312_);
v_visitedConstants_3313_ = lean_ctor_get(v_snd_3309_, 3);
lean_inc_ref(v_visitedConstants_3313_);
v_noMDataExprs_3314_ = lean_ctor_get(v_snd_3309_, 4);
lean_inc_ref(v_noMDataExprs_3314_);
v_exportMData_3315_ = lean_ctor_get_uint8(v_snd_3309_, sizeof(void*)*6);
v_exportUnsafe_3316_ = lean_ctor_get_uint8(v_snd_3309_, sizeof(void*)*6 + 1);
v_ignoreMissing_3317_ = lean_ctor_get_uint8(v_snd_3309_, sizeof(void*)*6 + 2);
v_recursorMap_3318_ = lean_ctor_get(v_snd_3309_, 5);
lean_inc(v_recursorMap_3318_);
lean_dec_ref(v_snd_3309_);
v_fst_3272_ = v_fst_3308_;
v_visitedNames_3273_ = v_visitedNames_3310_;
v_visitedLevels_3274_ = v_visitedLevels_3311_;
v_visitedExprs_3275_ = v_visitedExprs_3312_;
v_visitedConstants_3276_ = v_visitedConstants_3313_;
v_noMDataExprs_3277_ = v_noMDataExprs_3314_;
v_exportMData_3278_ = v_exportMData_3315_;
v_exportUnsafe_3279_ = v_exportUnsafe_3316_;
v_ignoreMissing_3280_ = v_ignoreMissing_3317_;
v_recursorMap_3281_ = v_recursorMap_3318_;
goto v___jp_3271_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object* v_e_3871_, lean_object* v_a_3872_, lean_object* v_a_3873_){
_start:
{
uint8_t v_exportMData_3875_; 
v_exportMData_3875_ = lean_ctor_get_uint8(v_a_3873_, sizeof(void*)*6);
if (v_exportMData_3875_ == 0)
{
lean_object* v_visitedNames_3876_; lean_object* v_visitedLevels_3877_; lean_object* v_visitedExprs_3878_; lean_object* v_visitedConstants_3879_; uint8_t v_exportUnsafe_3880_; uint8_t v_ignoreMissing_3881_; lean_object* v_recursorMap_3882_; lean_object* v___x_3884_; uint8_t v_isShared_3885_; uint8_t v_isSharedCheck_3903_; 
v_visitedNames_3876_ = lean_ctor_get(v_a_3873_, 0);
v_visitedLevels_3877_ = lean_ctor_get(v_a_3873_, 1);
v_visitedExprs_3878_ = lean_ctor_get(v_a_3873_, 2);
v_visitedConstants_3879_ = lean_ctor_get(v_a_3873_, 3);
v_exportUnsafe_3880_ = lean_ctor_get_uint8(v_a_3873_, sizeof(void*)*6 + 1);
v_ignoreMissing_3881_ = lean_ctor_get_uint8(v_a_3873_, sizeof(void*)*6 + 2);
v_recursorMap_3882_ = lean_ctor_get(v_a_3873_, 5);
v_isSharedCheck_3903_ = !lean_is_exclusive(v_a_3873_);
if (v_isSharedCheck_3903_ == 0)
{
lean_object* v_unused_3904_; 
v_unused_3904_ = lean_ctor_get(v_a_3873_, 4);
lean_dec(v_unused_3904_);
v___x_3884_ = v_a_3873_;
v_isShared_3885_ = v_isSharedCheck_3903_;
goto v_resetjp_3883_;
}
else
{
lean_inc(v_recursorMap_3882_);
lean_inc(v_visitedConstants_3879_);
lean_inc(v_visitedExprs_3878_);
lean_inc(v_visitedLevels_3877_);
lean_inc(v_visitedNames_3876_);
lean_dec(v_a_3873_);
v___x_3884_ = lean_box(0);
v_isShared_3885_ = v_isSharedCheck_3903_;
goto v_resetjp_3883_;
}
v_resetjp_3883_:
{
lean_object* v___x_3886_; lean_object* v___x_3888_; 
v___x_3886_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_3885_ == 0)
{
lean_ctor_set(v___x_3884_, 4, v___x_3886_);
v___x_3888_ = v___x_3884_;
goto v_reusejp_3887_;
}
else
{
lean_object* v_reuseFailAlloc_3902_; 
v_reuseFailAlloc_3902_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3902_, 0, v_visitedNames_3876_);
lean_ctor_set(v_reuseFailAlloc_3902_, 1, v_visitedLevels_3877_);
lean_ctor_set(v_reuseFailAlloc_3902_, 2, v_visitedExprs_3878_);
lean_ctor_set(v_reuseFailAlloc_3902_, 3, v_visitedConstants_3879_);
lean_ctor_set(v_reuseFailAlloc_3902_, 4, v___x_3886_);
lean_ctor_set(v_reuseFailAlloc_3902_, 5, v_recursorMap_3882_);
lean_ctor_set_uint8(v_reuseFailAlloc_3902_, sizeof(void*)*6, v_exportMData_3875_);
lean_ctor_set_uint8(v_reuseFailAlloc_3902_, sizeof(void*)*6 + 1, v_exportUnsafe_3880_);
lean_ctor_set_uint8(v_reuseFailAlloc_3902_, sizeof(void*)*6 + 2, v_ignoreMissing_3881_);
v___x_3888_ = v_reuseFailAlloc_3902_;
goto v_reusejp_3887_;
}
v_reusejp_3887_:
{
lean_object* v___x_3889_; 
v___x_3889_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_3871_, v_a_3872_, v___x_3888_);
if (lean_obj_tag(v___x_3889_) == 0)
{
lean_object* v_a_3890_; lean_object* v_fst_3891_; lean_object* v_snd_3892_; lean_object* v___x_3893_; 
v_a_3890_ = lean_ctor_get(v___x_3889_, 0);
lean_inc(v_a_3890_);
lean_dec_ref_known(v___x_3889_, 1);
v_fst_3891_ = lean_ctor_get(v_a_3890_, 0);
lean_inc(v_fst_3891_);
v_snd_3892_ = lean_ctor_get(v_a_3890_, 1);
lean_inc(v_snd_3892_);
lean_dec(v_a_3890_);
v___x_3893_ = l_LeanExport_dumpExprAux(v_fst_3891_, v_a_3872_, v_snd_3892_);
return v___x_3893_;
}
else
{
lean_object* v_a_3894_; lean_object* v___x_3896_; uint8_t v_isShared_3897_; uint8_t v_isSharedCheck_3901_; 
v_a_3894_ = lean_ctor_get(v___x_3889_, 0);
v_isSharedCheck_3901_ = !lean_is_exclusive(v___x_3889_);
if (v_isSharedCheck_3901_ == 0)
{
v___x_3896_ = v___x_3889_;
v_isShared_3897_ = v_isSharedCheck_3901_;
goto v_resetjp_3895_;
}
else
{
lean_inc(v_a_3894_);
lean_dec(v___x_3889_);
v___x_3896_ = lean_box(0);
v_isShared_3897_ = v_isSharedCheck_3901_;
goto v_resetjp_3895_;
}
v_resetjp_3895_:
{
lean_object* v___x_3899_; 
if (v_isShared_3897_ == 0)
{
v___x_3899_ = v___x_3896_;
goto v_reusejp_3898_;
}
else
{
lean_object* v_reuseFailAlloc_3900_; 
v_reuseFailAlloc_3900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3900_, 0, v_a_3894_);
v___x_3899_ = v_reuseFailAlloc_3900_;
goto v_reusejp_3898_;
}
v_reusejp_3898_:
{
return v___x_3899_;
}
}
}
}
}
}
else
{
lean_object* v___x_3905_; 
v___x_3905_ = l_LeanExport_dumpExprAux(v_e_3871_, v_a_3872_, v_a_3873_);
return v___x_3905_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(size_t v_sz_3916_, size_t v_i_3917_, lean_object* v_bs_3918_, lean_object* v___y_3919_, lean_object* v___y_3920_){
_start:
{
uint8_t v___x_3922_; 
v___x_3922_ = lean_usize_dec_lt(v_i_3917_, v_sz_3916_);
if (v___x_3922_ == 0)
{
lean_object* v___x_3923_; lean_object* v___x_3924_; 
v___x_3923_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3923_, 0, v_bs_3918_);
lean_ctor_set(v___x_3923_, 1, v___y_3920_);
v___x_3924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3924_, 0, v___x_3923_);
return v___x_3924_;
}
else
{
lean_object* v_v_3925_; lean_object* v_toConstantVal_3926_; lean_object* v_numParams_3927_; lean_object* v_numIndices_3928_; lean_object* v_all_3929_; lean_object* v_ctors_3930_; lean_object* v_numNested_3931_; uint8_t v_isRec_3932_; uint8_t v_isUnsafe_3933_; uint8_t v_isReflexive_3934_; uint8_t v_notStructure_3935_; lean_object* v_name_3936_; lean_object* v_levelParams_3937_; lean_object* v_type_3938_; lean_object* v___x_3939_; lean_object* v_bs_x27_3940_; lean_object* v___x_3941_; 
v_v_3925_ = lean_array_uget_borrowed(v_bs_3918_, v_i_3917_);
v_toConstantVal_3926_ = lean_ctor_get(v_v_3925_, 0);
v_numParams_3927_ = lean_ctor_get(v_v_3925_, 1);
lean_inc(v_numParams_3927_);
v_numIndices_3928_ = lean_ctor_get(v_v_3925_, 2);
lean_inc(v_numIndices_3928_);
v_all_3929_ = lean_ctor_get(v_v_3925_, 3);
lean_inc(v_all_3929_);
v_ctors_3930_ = lean_ctor_get(v_v_3925_, 4);
lean_inc(v_ctors_3930_);
v_numNested_3931_ = lean_ctor_get(v_v_3925_, 5);
lean_inc(v_numNested_3931_);
v_isRec_3932_ = lean_ctor_get_uint8(v_v_3925_, sizeof(void*)*6);
v_isUnsafe_3933_ = lean_ctor_get_uint8(v_v_3925_, sizeof(void*)*6 + 1);
v_isReflexive_3934_ = lean_ctor_get_uint8(v_v_3925_, sizeof(void*)*6 + 2);
v_notStructure_3935_ = lean_ctor_get_uint8(v_v_3925_, sizeof(void*)*6 + 3);
v_name_3936_ = lean_ctor_get(v_toConstantVal_3926_, 0);
lean_inc(v_name_3936_);
v_levelParams_3937_ = lean_ctor_get(v_toConstantVal_3926_, 1);
lean_inc(v_levelParams_3937_);
v_type_3938_ = lean_ctor_get(v_toConstantVal_3926_, 2);
lean_inc_ref(v_type_3938_);
v___x_3939_ = lean_unsigned_to_nat(0u);
v_bs_x27_3940_ = lean_array_uset(v_bs_3918_, v_i_3917_, v___x_3939_);
v___x_3941_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_3936_, v___y_3919_, v___y_3920_);
if (lean_obj_tag(v___x_3941_) == 0)
{
lean_object* v_a_3942_; lean_object* v_fst_3943_; lean_object* v_snd_3944_; lean_object* v___x_3946_; uint8_t v_isShared_3947_; uint8_t v_isSharedCheck_4081_; 
v_a_3942_ = lean_ctor_get(v___x_3941_, 0);
lean_inc(v_a_3942_);
lean_dec_ref_known(v___x_3941_, 1);
v_fst_3943_ = lean_ctor_get(v_a_3942_, 0);
v_snd_3944_ = lean_ctor_get(v_a_3942_, 1);
v_isSharedCheck_4081_ = !lean_is_exclusive(v_a_3942_);
if (v_isSharedCheck_4081_ == 0)
{
v___x_3946_ = v_a_3942_;
v_isShared_3947_ = v_isSharedCheck_4081_;
goto v_resetjp_3945_;
}
else
{
lean_inc(v_snd_3944_);
lean_inc(v_fst_3943_);
lean_dec(v_a_3942_);
v___x_3946_ = lean_box(0);
v_isShared_3947_ = v_isSharedCheck_4081_;
goto v_resetjp_3945_;
}
v_resetjp_3945_:
{
lean_object* v___x_3948_; 
v___x_3948_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_3937_, v___y_3919_, v_snd_3944_);
if (lean_obj_tag(v___x_3948_) == 0)
{
lean_object* v_a_3949_; lean_object* v_fst_3950_; lean_object* v_snd_3951_; lean_object* v___x_3953_; uint8_t v_isShared_3954_; uint8_t v_isSharedCheck_4072_; 
v_a_3949_ = lean_ctor_get(v___x_3948_, 0);
lean_inc(v_a_3949_);
lean_dec_ref_known(v___x_3948_, 1);
v_fst_3950_ = lean_ctor_get(v_a_3949_, 0);
v_snd_3951_ = lean_ctor_get(v_a_3949_, 1);
v_isSharedCheck_4072_ = !lean_is_exclusive(v_a_3949_);
if (v_isSharedCheck_4072_ == 0)
{
v___x_3953_ = v_a_3949_;
v_isShared_3954_ = v_isSharedCheck_4072_;
goto v_resetjp_3952_;
}
else
{
lean_inc(v_snd_3951_);
lean_inc(v_fst_3950_);
lean_dec(v_a_3949_);
v___x_3953_ = lean_box(0);
v_isShared_3954_ = v_isSharedCheck_4072_;
goto v_resetjp_3952_;
}
v_resetjp_3952_:
{
lean_object* v___x_3955_; 
v___x_3955_ = l_LeanExport_dumpExpr(v_type_3938_, v___y_3919_, v_snd_3951_);
if (lean_obj_tag(v___x_3955_) == 0)
{
lean_object* v_a_3956_; lean_object* v_fst_3957_; lean_object* v_snd_3958_; lean_object* v___x_3960_; uint8_t v_isShared_3961_; uint8_t v_isSharedCheck_4063_; 
v_a_3956_ = lean_ctor_get(v___x_3955_, 0);
lean_inc(v_a_3956_);
lean_dec_ref_known(v___x_3955_, 1);
v_fst_3957_ = lean_ctor_get(v_a_3956_, 0);
v_snd_3958_ = lean_ctor_get(v_a_3956_, 1);
v_isSharedCheck_4063_ = !lean_is_exclusive(v_a_3956_);
if (v_isSharedCheck_4063_ == 0)
{
v___x_3960_ = v_a_3956_;
v_isShared_3961_ = v_isSharedCheck_4063_;
goto v_resetjp_3959_;
}
else
{
lean_inc(v_snd_3958_);
lean_inc(v_fst_3957_);
lean_dec(v_a_3956_);
v___x_3960_ = lean_box(0);
v_isShared_3961_ = v_isSharedCheck_4063_;
goto v_resetjp_3959_;
}
v_resetjp_3959_:
{
lean_object* v___x_3962_; 
v___x_3962_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3929_, v___y_3919_, v_snd_3958_);
if (lean_obj_tag(v___x_3962_) == 0)
{
lean_object* v_a_3963_; lean_object* v_fst_3964_; lean_object* v_snd_3965_; lean_object* v___x_3967_; uint8_t v_isShared_3968_; uint8_t v_isSharedCheck_4054_; 
v_a_3963_ = lean_ctor_get(v___x_3962_, 0);
lean_inc(v_a_3963_);
lean_dec_ref_known(v___x_3962_, 1);
v_fst_3964_ = lean_ctor_get(v_a_3963_, 0);
v_snd_3965_ = lean_ctor_get(v_a_3963_, 1);
v_isSharedCheck_4054_ = !lean_is_exclusive(v_a_3963_);
if (v_isSharedCheck_4054_ == 0)
{
v___x_3967_ = v_a_3963_;
v_isShared_3968_ = v_isSharedCheck_4054_;
goto v_resetjp_3966_;
}
else
{
lean_inc(v_snd_3965_);
lean_inc(v_fst_3964_);
lean_dec(v_a_3963_);
v___x_3967_ = lean_box(0);
v_isShared_3968_ = v_isSharedCheck_4054_;
goto v_resetjp_3966_;
}
v_resetjp_3966_:
{
lean_object* v___x_3969_; 
v___x_3969_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_ctors_3930_, v___y_3919_, v_snd_3965_);
if (lean_obj_tag(v___x_3969_) == 0)
{
lean_object* v_a_3970_; lean_object* v_fst_3971_; lean_object* v_snd_3972_; lean_object* v___x_3974_; uint8_t v_isShared_3975_; uint8_t v_isSharedCheck_4045_; 
v_a_3970_ = lean_ctor_get(v___x_3969_, 0);
lean_inc(v_a_3970_);
lean_dec_ref_known(v___x_3969_, 1);
v_fst_3971_ = lean_ctor_get(v_a_3970_, 0);
v_snd_3972_ = lean_ctor_get(v_a_3970_, 1);
v_isSharedCheck_4045_ = !lean_is_exclusive(v_a_3970_);
if (v_isSharedCheck_4045_ == 0)
{
v___x_3974_ = v_a_3970_;
v_isShared_3975_ = v_isSharedCheck_4045_;
goto v_resetjp_3973_;
}
else
{
lean_inc(v_snd_3972_);
lean_inc(v_fst_3971_);
lean_dec(v_a_3970_);
v___x_3974_ = lean_box(0);
v_isShared_3975_ = v_isSharedCheck_4045_;
goto v_resetjp_3973_;
}
v_resetjp_3973_:
{
lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; lean_object* v___x_3980_; 
v___x_3976_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_3977_ = l_Lean_JsonNumber_fromNat(v_fst_3943_);
v___x_3978_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3978_, 0, v___x_3977_);
if (v_isShared_3975_ == 0)
{
lean_ctor_set(v___x_3974_, 1, v___x_3978_);
lean_ctor_set(v___x_3974_, 0, v___x_3976_);
v___x_3980_ = v___x_3974_;
goto v_reusejp_3979_;
}
else
{
lean_object* v_reuseFailAlloc_4044_; 
v_reuseFailAlloc_4044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4044_, 0, v___x_3976_);
lean_ctor_set(v_reuseFailAlloc_4044_, 1, v___x_3978_);
v___x_3980_ = v_reuseFailAlloc_4044_;
goto v_reusejp_3979_;
}
v_reusejp_3979_:
{
lean_object* v___x_3981_; lean_object* v___x_3983_; 
v___x_3981_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_3968_ == 0)
{
lean_ctor_set(v___x_3967_, 1, v_fst_3950_);
lean_ctor_set(v___x_3967_, 0, v___x_3981_);
v___x_3983_ = v___x_3967_;
goto v_reusejp_3982_;
}
else
{
lean_object* v_reuseFailAlloc_4043_; 
v_reuseFailAlloc_4043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4043_, 0, v___x_3981_);
lean_ctor_set(v_reuseFailAlloc_4043_, 1, v_fst_3950_);
v___x_3983_ = v_reuseFailAlloc_4043_;
goto v_reusejp_3982_;
}
v_reusejp_3982_:
{
lean_object* v___x_3984_; lean_object* v___x_3985_; lean_object* v___x_3986_; lean_object* v___x_3988_; 
v___x_3984_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_3985_ = l_Lean_JsonNumber_fromNat(v_fst_3957_);
v___x_3986_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3986_, 0, v___x_3985_);
if (v_isShared_3961_ == 0)
{
lean_ctor_set(v___x_3960_, 1, v___x_3986_);
lean_ctor_set(v___x_3960_, 0, v___x_3984_);
v___x_3988_ = v___x_3960_;
goto v_reusejp_3987_;
}
else
{
lean_object* v_reuseFailAlloc_4042_; 
v_reuseFailAlloc_4042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4042_, 0, v___x_3984_);
lean_ctor_set(v_reuseFailAlloc_4042_, 1, v___x_3986_);
v___x_3988_ = v_reuseFailAlloc_4042_;
goto v_reusejp_3987_;
}
v_reusejp_3987_:
{
lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3993_; 
v___x_3989_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_3990_ = l_Lean_JsonNumber_fromNat(v_numParams_3927_);
v___x_3991_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3991_, 0, v___x_3990_);
if (v_isShared_3954_ == 0)
{
lean_ctor_set(v___x_3953_, 1, v___x_3991_);
lean_ctor_set(v___x_3953_, 0, v___x_3989_);
v___x_3993_ = v___x_3953_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_4041_; 
v_reuseFailAlloc_4041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4041_, 0, v___x_3989_);
lean_ctor_set(v_reuseFailAlloc_4041_, 1, v___x_3991_);
v___x_3993_ = v_reuseFailAlloc_4041_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
lean_object* v___x_3994_; lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3998_; 
v___x_3994_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1));
v___x_3995_ = l_Lean_JsonNumber_fromNat(v_numIndices_3928_);
v___x_3996_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3996_, 0, v___x_3995_);
if (v_isShared_3947_ == 0)
{
lean_ctor_set(v___x_3946_, 1, v___x_3996_);
lean_ctor_set(v___x_3946_, 0, v___x_3994_);
v___x_3998_ = v___x_3946_;
goto v_reusejp_3997_;
}
else
{
lean_object* v_reuseFailAlloc_4040_; 
v_reuseFailAlloc_4040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4040_, 0, v___x_3994_);
lean_ctor_set(v_reuseFailAlloc_4040_, 1, v___x_3996_);
v___x_3998_ = v_reuseFailAlloc_4040_;
goto v_reusejp_3997_;
}
v_reusejp_3997_:
{
lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; lean_object* v___x_4011_; lean_object* v___x_4012_; lean_object* v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; lean_object* v___x_4027_; lean_object* v___y_4029_; 
v___x_3999_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
v___x_4000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4000_, 0, v___x_3999_);
lean_ctor_set(v___x_4000_, 1, v_fst_3964_);
v___x_4001_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_4002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4002_, 0, v___x_4001_);
lean_ctor_set(v___x_4002_, 1, v_fst_3971_);
v___x_4003_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__1));
v___x_4004_ = l_Lean_JsonNumber_fromNat(v_numNested_3931_);
v___x_4005_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4005_, 0, v___x_4004_);
v___x_4006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4006_, 0, v___x_4003_);
lean_ctor_set(v___x_4006_, 1, v___x_4005_);
v___x_4007_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__2));
v___x_4008_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4008_, 0, v_isRec_3932_);
v___x_4009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4009_, 0, v___x_4007_);
lean_ctor_set(v___x_4009_, 1, v___x_4008_);
v___x_4010_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__3));
v___x_4011_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4011_, 0, v_isReflexive_3934_);
v___x_4012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4012_, 0, v___x_4010_);
lean_ctor_set(v___x_4012_, 1, v___x_4011_);
v___x_4013_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_4014_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4014_, 0, v_isUnsafe_3933_);
v___x_4015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4015_, 0, v___x_4013_);
lean_ctor_set(v___x_4015_, 1, v___x_4014_);
v___x_4016_ = lean_box(0);
v___x_4017_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4017_, 0, v___x_4015_);
lean_ctor_set(v___x_4017_, 1, v___x_4016_);
v___x_4018_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4018_, 0, v___x_4012_);
lean_ctor_set(v___x_4018_, 1, v___x_4017_);
v___x_4019_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4019_, 0, v___x_4009_);
lean_ctor_set(v___x_4019_, 1, v___x_4018_);
v___x_4020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4020_, 0, v___x_4006_);
lean_ctor_set(v___x_4020_, 1, v___x_4019_);
v___x_4021_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4021_, 0, v___x_4002_);
lean_ctor_set(v___x_4021_, 1, v___x_4020_);
v___x_4022_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4022_, 0, v___x_4000_);
lean_ctor_set(v___x_4022_, 1, v___x_4021_);
v___x_4023_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4023_, 0, v___x_3998_);
lean_ctor_set(v___x_4023_, 1, v___x_4022_);
v___x_4024_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4024_, 0, v___x_3993_);
lean_ctor_set(v___x_4024_, 1, v___x_4023_);
v___x_4025_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4025_, 0, v___x_3988_);
lean_ctor_set(v___x_4025_, 1, v___x_4024_);
v___x_4026_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4026_, 0, v___x_3983_);
lean_ctor_set(v___x_4026_, 1, v___x_4025_);
v___x_4027_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4027_, 0, v___x_3980_);
lean_ctor_set(v___x_4027_, 1, v___x_4026_);
if (v_notStructure_3935_ == 0)
{
v___y_4029_ = v___x_4016_;
goto v___jp_4028_;
}
else
{
lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; 
v___x_4036_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__4));
v___x_4037_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4037_, 0, v___x_3922_);
v___x_4038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4038_, 0, v___x_4036_);
lean_ctor_set(v___x_4038_, 1, v___x_4037_);
v___x_4039_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4039_, 0, v___x_4038_);
lean_ctor_set(v___x_4039_, 1, v___x_4016_);
v___y_4029_ = v___x_4039_;
goto v___jp_4028_;
}
v___jp_4028_:
{
lean_object* v___x_4030_; lean_object* v___x_4031_; size_t v___x_4032_; size_t v___x_4033_; lean_object* v___x_4034_; 
v___x_4030_ = l_List_appendTR___redArg(v___x_4027_, v___y_4029_);
v___x_4031_ = l_Lean_Json_mkObj(v___x_4030_);
lean_dec(v___x_4030_);
v___x_4032_ = ((size_t)1ULL);
v___x_4033_ = lean_usize_add(v_i_3917_, v___x_4032_);
v___x_4034_ = lean_array_uset(v_bs_x27_3940_, v_i_3917_, v___x_4031_);
v_i_3917_ = v___x_4033_;
v_bs_3918_ = v___x_4034_;
v___y_3920_ = v_snd_3972_;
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
lean_object* v_a_4046_; lean_object* v___x_4048_; uint8_t v_isShared_4049_; uint8_t v_isSharedCheck_4053_; 
lean_del_object(v___x_3967_);
lean_dec(v_fst_3964_);
lean_del_object(v___x_3960_);
lean_dec(v_fst_3957_);
lean_del_object(v___x_3953_);
lean_dec(v_fst_3950_);
lean_del_object(v___x_3946_);
lean_dec(v_fst_3943_);
lean_dec_ref(v_bs_x27_3940_);
lean_dec(v_numNested_3931_);
lean_dec(v_numIndices_3928_);
lean_dec(v_numParams_3927_);
v_a_4046_ = lean_ctor_get(v___x_3969_, 0);
v_isSharedCheck_4053_ = !lean_is_exclusive(v___x_3969_);
if (v_isSharedCheck_4053_ == 0)
{
v___x_4048_ = v___x_3969_;
v_isShared_4049_ = v_isSharedCheck_4053_;
goto v_resetjp_4047_;
}
else
{
lean_inc(v_a_4046_);
lean_dec(v___x_3969_);
v___x_4048_ = lean_box(0);
v_isShared_4049_ = v_isSharedCheck_4053_;
goto v_resetjp_4047_;
}
v_resetjp_4047_:
{
lean_object* v___x_4051_; 
if (v_isShared_4049_ == 0)
{
v___x_4051_ = v___x_4048_;
goto v_reusejp_4050_;
}
else
{
lean_object* v_reuseFailAlloc_4052_; 
v_reuseFailAlloc_4052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4052_, 0, v_a_4046_);
v___x_4051_ = v_reuseFailAlloc_4052_;
goto v_reusejp_4050_;
}
v_reusejp_4050_:
{
return v___x_4051_;
}
}
}
}
}
else
{
lean_object* v_a_4055_; lean_object* v___x_4057_; uint8_t v_isShared_4058_; uint8_t v_isSharedCheck_4062_; 
lean_del_object(v___x_3960_);
lean_dec(v_fst_3957_);
lean_del_object(v___x_3953_);
lean_dec(v_fst_3950_);
lean_del_object(v___x_3946_);
lean_dec(v_fst_3943_);
lean_dec_ref(v_bs_x27_3940_);
lean_dec(v_numNested_3931_);
lean_dec(v_ctors_3930_);
lean_dec(v_numIndices_3928_);
lean_dec(v_numParams_3927_);
v_a_4055_ = lean_ctor_get(v___x_3962_, 0);
v_isSharedCheck_4062_ = !lean_is_exclusive(v___x_3962_);
if (v_isSharedCheck_4062_ == 0)
{
v___x_4057_ = v___x_3962_;
v_isShared_4058_ = v_isSharedCheck_4062_;
goto v_resetjp_4056_;
}
else
{
lean_inc(v_a_4055_);
lean_dec(v___x_3962_);
v___x_4057_ = lean_box(0);
v_isShared_4058_ = v_isSharedCheck_4062_;
goto v_resetjp_4056_;
}
v_resetjp_4056_:
{
lean_object* v___x_4060_; 
if (v_isShared_4058_ == 0)
{
v___x_4060_ = v___x_4057_;
goto v_reusejp_4059_;
}
else
{
lean_object* v_reuseFailAlloc_4061_; 
v_reuseFailAlloc_4061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4061_, 0, v_a_4055_);
v___x_4060_ = v_reuseFailAlloc_4061_;
goto v_reusejp_4059_;
}
v_reusejp_4059_:
{
return v___x_4060_;
}
}
}
}
}
else
{
lean_object* v_a_4064_; lean_object* v___x_4066_; uint8_t v_isShared_4067_; uint8_t v_isSharedCheck_4071_; 
lean_del_object(v___x_3953_);
lean_dec(v_fst_3950_);
lean_del_object(v___x_3946_);
lean_dec(v_fst_3943_);
lean_dec_ref(v_bs_x27_3940_);
lean_dec(v_numNested_3931_);
lean_dec(v_ctors_3930_);
lean_dec(v_all_3929_);
lean_dec(v_numIndices_3928_);
lean_dec(v_numParams_3927_);
v_a_4064_ = lean_ctor_get(v___x_3955_, 0);
v_isSharedCheck_4071_ = !lean_is_exclusive(v___x_3955_);
if (v_isSharedCheck_4071_ == 0)
{
v___x_4066_ = v___x_3955_;
v_isShared_4067_ = v_isSharedCheck_4071_;
goto v_resetjp_4065_;
}
else
{
lean_inc(v_a_4064_);
lean_dec(v___x_3955_);
v___x_4066_ = lean_box(0);
v_isShared_4067_ = v_isSharedCheck_4071_;
goto v_resetjp_4065_;
}
v_resetjp_4065_:
{
lean_object* v___x_4069_; 
if (v_isShared_4067_ == 0)
{
v___x_4069_ = v___x_4066_;
goto v_reusejp_4068_;
}
else
{
lean_object* v_reuseFailAlloc_4070_; 
v_reuseFailAlloc_4070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4070_, 0, v_a_4064_);
v___x_4069_ = v_reuseFailAlloc_4070_;
goto v_reusejp_4068_;
}
v_reusejp_4068_:
{
return v___x_4069_;
}
}
}
}
}
else
{
lean_object* v_a_4073_; lean_object* v___x_4075_; uint8_t v_isShared_4076_; uint8_t v_isSharedCheck_4080_; 
lean_del_object(v___x_3946_);
lean_dec(v_fst_3943_);
lean_dec_ref(v_bs_x27_3940_);
lean_dec_ref(v_type_3938_);
lean_dec(v_numNested_3931_);
lean_dec(v_ctors_3930_);
lean_dec(v_all_3929_);
lean_dec(v_numIndices_3928_);
lean_dec(v_numParams_3927_);
v_a_4073_ = lean_ctor_get(v___x_3948_, 0);
v_isSharedCheck_4080_ = !lean_is_exclusive(v___x_3948_);
if (v_isSharedCheck_4080_ == 0)
{
v___x_4075_ = v___x_3948_;
v_isShared_4076_ = v_isSharedCheck_4080_;
goto v_resetjp_4074_;
}
else
{
lean_inc(v_a_4073_);
lean_dec(v___x_3948_);
v___x_4075_ = lean_box(0);
v_isShared_4076_ = v_isSharedCheck_4080_;
goto v_resetjp_4074_;
}
v_resetjp_4074_:
{
lean_object* v___x_4078_; 
if (v_isShared_4076_ == 0)
{
v___x_4078_ = v___x_4075_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4079_; 
v_reuseFailAlloc_4079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4079_, 0, v_a_4073_);
v___x_4078_ = v_reuseFailAlloc_4079_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
return v___x_4078_;
}
}
}
}
}
else
{
lean_object* v_a_4082_; lean_object* v___x_4084_; uint8_t v_isShared_4085_; uint8_t v_isSharedCheck_4089_; 
lean_dec_ref(v_bs_x27_3940_);
lean_dec_ref(v_type_3938_);
lean_dec(v_levelParams_3937_);
lean_dec(v_numNested_3931_);
lean_dec(v_ctors_3930_);
lean_dec(v_all_3929_);
lean_dec(v_numIndices_3928_);
lean_dec(v_numParams_3927_);
v_a_4082_ = lean_ctor_get(v___x_3941_, 0);
v_isSharedCheck_4089_ = !lean_is_exclusive(v___x_3941_);
if (v_isSharedCheck_4089_ == 0)
{
v___x_4084_ = v___x_3941_;
v_isShared_4085_ = v_isSharedCheck_4089_;
goto v_resetjp_4083_;
}
else
{
lean_inc(v_a_4082_);
lean_dec(v___x_3941_);
v___x_4084_ = lean_box(0);
v_isShared_4085_ = v_isSharedCheck_4089_;
goto v_resetjp_4083_;
}
v_resetjp_4083_:
{
lean_object* v___x_4087_; 
if (v_isShared_4085_ == 0)
{
v___x_4087_ = v___x_4084_;
goto v_reusejp_4086_;
}
else
{
lean_object* v_reuseFailAlloc_4088_; 
v_reuseFailAlloc_4088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4088_, 0, v_a_4082_);
v___x_4087_ = v_reuseFailAlloc_4088_;
goto v_reusejp_4086_;
}
v_reusejp_4086_:
{
return v___x_4087_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(size_t v_sz_4093_, size_t v_i_4094_, lean_object* v_bs_4095_, lean_object* v___y_4096_, lean_object* v___y_4097_){
_start:
{
uint8_t v___x_4099_; 
v___x_4099_ = lean_usize_dec_lt(v_i_4094_, v_sz_4093_);
if (v___x_4099_ == 0)
{
lean_object* v___x_4100_; lean_object* v___x_4101_; 
v___x_4100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4100_, 0, v_bs_4095_);
lean_ctor_set(v___x_4100_, 1, v___y_4097_);
v___x_4101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4101_, 0, v___x_4100_);
return v___x_4101_;
}
else
{
lean_object* v_v_4102_; lean_object* v_toConstantVal_4103_; lean_object* v_induct_4104_; lean_object* v_cidx_4105_; lean_object* v_numParams_4106_; lean_object* v_numFields_4107_; uint8_t v_isUnsafe_4108_; lean_object* v_name_4109_; lean_object* v_levelParams_4110_; lean_object* v_type_4111_; lean_object* v___x_4112_; lean_object* v_bs_x27_4113_; lean_object* v___x_4114_; 
v_v_4102_ = lean_array_uget_borrowed(v_bs_4095_, v_i_4094_);
v_toConstantVal_4103_ = lean_ctor_get(v_v_4102_, 0);
v_induct_4104_ = lean_ctor_get(v_v_4102_, 1);
lean_inc(v_induct_4104_);
v_cidx_4105_ = lean_ctor_get(v_v_4102_, 2);
lean_inc(v_cidx_4105_);
v_numParams_4106_ = lean_ctor_get(v_v_4102_, 3);
lean_inc(v_numParams_4106_);
v_numFields_4107_ = lean_ctor_get(v_v_4102_, 4);
lean_inc(v_numFields_4107_);
v_isUnsafe_4108_ = lean_ctor_get_uint8(v_v_4102_, sizeof(void*)*5);
v_name_4109_ = lean_ctor_get(v_toConstantVal_4103_, 0);
lean_inc(v_name_4109_);
v_levelParams_4110_ = lean_ctor_get(v_toConstantVal_4103_, 1);
lean_inc(v_levelParams_4110_);
v_type_4111_ = lean_ctor_get(v_toConstantVal_4103_, 2);
lean_inc_ref(v_type_4111_);
v___x_4112_ = lean_unsigned_to_nat(0u);
v_bs_x27_4113_ = lean_array_uset(v_bs_4095_, v_i_4094_, v___x_4112_);
v___x_4114_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4109_, v___y_4096_, v___y_4097_);
if (lean_obj_tag(v___x_4114_) == 0)
{
lean_object* v_a_4115_; lean_object* v_fst_4116_; lean_object* v_snd_4117_; lean_object* v___x_4119_; uint8_t v_isShared_4120_; uint8_t v_isSharedCheck_4220_; 
v_a_4115_ = lean_ctor_get(v___x_4114_, 0);
lean_inc(v_a_4115_);
lean_dec_ref_known(v___x_4114_, 1);
v_fst_4116_ = lean_ctor_get(v_a_4115_, 0);
v_snd_4117_ = lean_ctor_get(v_a_4115_, 1);
v_isSharedCheck_4220_ = !lean_is_exclusive(v_a_4115_);
if (v_isSharedCheck_4220_ == 0)
{
v___x_4119_ = v_a_4115_;
v_isShared_4120_ = v_isSharedCheck_4220_;
goto v_resetjp_4118_;
}
else
{
lean_inc(v_snd_4117_);
lean_inc(v_fst_4116_);
lean_dec(v_a_4115_);
v___x_4119_ = lean_box(0);
v_isShared_4120_ = v_isSharedCheck_4220_;
goto v_resetjp_4118_;
}
v_resetjp_4118_:
{
lean_object* v___x_4121_; 
v___x_4121_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4110_, v___y_4096_, v_snd_4117_);
if (lean_obj_tag(v___x_4121_) == 0)
{
lean_object* v_a_4122_; lean_object* v_fst_4123_; lean_object* v_snd_4124_; lean_object* v___x_4126_; uint8_t v_isShared_4127_; uint8_t v_isSharedCheck_4211_; 
v_a_4122_ = lean_ctor_get(v___x_4121_, 0);
lean_inc(v_a_4122_);
lean_dec_ref_known(v___x_4121_, 1);
v_fst_4123_ = lean_ctor_get(v_a_4122_, 0);
v_snd_4124_ = lean_ctor_get(v_a_4122_, 1);
v_isSharedCheck_4211_ = !lean_is_exclusive(v_a_4122_);
if (v_isSharedCheck_4211_ == 0)
{
v___x_4126_ = v_a_4122_;
v_isShared_4127_ = v_isSharedCheck_4211_;
goto v_resetjp_4125_;
}
else
{
lean_inc(v_snd_4124_);
lean_inc(v_fst_4123_);
lean_dec(v_a_4122_);
v___x_4126_ = lean_box(0);
v_isShared_4127_ = v_isSharedCheck_4211_;
goto v_resetjp_4125_;
}
v_resetjp_4125_:
{
lean_object* v___x_4128_; 
v___x_4128_ = l_LeanExport_dumpExpr(v_type_4111_, v___y_4096_, v_snd_4124_);
if (lean_obj_tag(v___x_4128_) == 0)
{
lean_object* v_a_4129_; lean_object* v_fst_4130_; lean_object* v_snd_4131_; lean_object* v___x_4133_; uint8_t v_isShared_4134_; uint8_t v_isSharedCheck_4202_; 
v_a_4129_ = lean_ctor_get(v___x_4128_, 0);
lean_inc(v_a_4129_);
lean_dec_ref_known(v___x_4128_, 1);
v_fst_4130_ = lean_ctor_get(v_a_4129_, 0);
v_snd_4131_ = lean_ctor_get(v_a_4129_, 1);
v_isSharedCheck_4202_ = !lean_is_exclusive(v_a_4129_);
if (v_isSharedCheck_4202_ == 0)
{
v___x_4133_ = v_a_4129_;
v_isShared_4134_ = v_isSharedCheck_4202_;
goto v_resetjp_4132_;
}
else
{
lean_inc(v_snd_4131_);
lean_inc(v_fst_4130_);
lean_dec(v_a_4129_);
v___x_4133_ = lean_box(0);
v_isShared_4134_ = v_isSharedCheck_4202_;
goto v_resetjp_4132_;
}
v_resetjp_4132_:
{
lean_object* v___x_4135_; 
v___x_4135_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_induct_4104_, v___y_4096_, v_snd_4131_);
if (lean_obj_tag(v___x_4135_) == 0)
{
lean_object* v_a_4136_; lean_object* v_fst_4137_; lean_object* v_snd_4138_; lean_object* v___x_4140_; uint8_t v_isShared_4141_; uint8_t v_isSharedCheck_4193_; 
v_a_4136_ = lean_ctor_get(v___x_4135_, 0);
lean_inc(v_a_4136_);
lean_dec_ref_known(v___x_4135_, 1);
v_fst_4137_ = lean_ctor_get(v_a_4136_, 0);
v_snd_4138_ = lean_ctor_get(v_a_4136_, 1);
v_isSharedCheck_4193_ = !lean_is_exclusive(v_a_4136_);
if (v_isSharedCheck_4193_ == 0)
{
v___x_4140_ = v_a_4136_;
v_isShared_4141_ = v_isSharedCheck_4193_;
goto v_resetjp_4139_;
}
else
{
lean_inc(v_snd_4138_);
lean_inc(v_fst_4137_);
lean_dec(v_a_4136_);
v___x_4140_ = lean_box(0);
v_isShared_4141_ = v_isSharedCheck_4193_;
goto v_resetjp_4139_;
}
v_resetjp_4139_:
{
lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4144_; lean_object* v___x_4146_; 
v___x_4142_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4143_ = l_Lean_JsonNumber_fromNat(v_fst_4116_);
v___x_4144_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4144_, 0, v___x_4143_);
if (v_isShared_4141_ == 0)
{
lean_ctor_set(v___x_4140_, 1, v___x_4144_);
lean_ctor_set(v___x_4140_, 0, v___x_4142_);
v___x_4146_ = v___x_4140_;
goto v_reusejp_4145_;
}
else
{
lean_object* v_reuseFailAlloc_4192_; 
v_reuseFailAlloc_4192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4192_, 0, v___x_4142_);
lean_ctor_set(v_reuseFailAlloc_4192_, 1, v___x_4144_);
v___x_4146_ = v_reuseFailAlloc_4192_;
goto v_reusejp_4145_;
}
v_reusejp_4145_:
{
lean_object* v___x_4147_; lean_object* v___x_4149_; 
v___x_4147_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4134_ == 0)
{
lean_ctor_set(v___x_4133_, 1, v_fst_4123_);
lean_ctor_set(v___x_4133_, 0, v___x_4147_);
v___x_4149_ = v___x_4133_;
goto v_reusejp_4148_;
}
else
{
lean_object* v_reuseFailAlloc_4191_; 
v_reuseFailAlloc_4191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4191_, 0, v___x_4147_);
lean_ctor_set(v_reuseFailAlloc_4191_, 1, v_fst_4123_);
v___x_4149_ = v_reuseFailAlloc_4191_;
goto v_reusejp_4148_;
}
v_reusejp_4148_:
{
lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; lean_object* v___x_4154_; 
v___x_4150_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4151_ = l_Lean_JsonNumber_fromNat(v_fst_4130_);
v___x_4152_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4152_, 0, v___x_4151_);
if (v_isShared_4127_ == 0)
{
lean_ctor_set(v___x_4126_, 1, v___x_4152_);
lean_ctor_set(v___x_4126_, 0, v___x_4150_);
v___x_4154_ = v___x_4126_;
goto v_reusejp_4153_;
}
else
{
lean_object* v_reuseFailAlloc_4190_; 
v_reuseFailAlloc_4190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4190_, 0, v___x_4150_);
lean_ctor_set(v_reuseFailAlloc_4190_, 1, v___x_4152_);
v___x_4154_ = v_reuseFailAlloc_4190_;
goto v_reusejp_4153_;
}
v_reusejp_4153_:
{
lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; lean_object* v___x_4159_; 
v___x_4155_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__2));
v___x_4156_ = l_Lean_JsonNumber_fromNat(v_fst_4137_);
v___x_4157_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4157_, 0, v___x_4156_);
if (v_isShared_4120_ == 0)
{
lean_ctor_set(v___x_4119_, 1, v___x_4157_);
lean_ctor_set(v___x_4119_, 0, v___x_4155_);
v___x_4159_ = v___x_4119_;
goto v_reusejp_4158_;
}
else
{
lean_object* v_reuseFailAlloc_4189_; 
v_reuseFailAlloc_4189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4189_, 0, v___x_4155_);
lean_ctor_set(v_reuseFailAlloc_4189_, 1, v___x_4157_);
v___x_4159_ = v_reuseFailAlloc_4189_;
goto v_reusejp_4158_;
}
v_reusejp_4158_:
{
lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; size_t v___x_4185_; size_t v___x_4186_; lean_object* v___x_4187_; 
v___x_4160_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__3));
v___x_4161_ = l_Lean_JsonNumber_fromNat(v_cidx_4105_);
v___x_4162_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4162_, 0, v___x_4161_);
v___x_4163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4163_, 0, v___x_4160_);
lean_ctor_set(v___x_4163_, 1, v___x_4162_);
v___x_4164_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_4165_ = l_Lean_JsonNumber_fromNat(v_numParams_4106_);
v___x_4166_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4166_, 0, v___x_4165_);
v___x_4167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4167_, 0, v___x_4164_);
lean_ctor_set(v___x_4167_, 1, v___x_4166_);
v___x_4168_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__5));
v___x_4169_ = l_Lean_JsonNumber_fromNat(v_numFields_4107_);
v___x_4170_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4170_, 0, v___x_4169_);
v___x_4171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4171_, 0, v___x_4168_);
lean_ctor_set(v___x_4171_, 1, v___x_4170_);
v___x_4172_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_4173_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4173_, 0, v_isUnsafe_4108_);
v___x_4174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4174_, 0, v___x_4172_);
lean_ctor_set(v___x_4174_, 1, v___x_4173_);
v___x_4175_ = lean_box(0);
v___x_4176_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4176_, 0, v___x_4174_);
lean_ctor_set(v___x_4176_, 1, v___x_4175_);
v___x_4177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4177_, 0, v___x_4171_);
lean_ctor_set(v___x_4177_, 1, v___x_4176_);
v___x_4178_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4178_, 0, v___x_4167_);
lean_ctor_set(v___x_4178_, 1, v___x_4177_);
v___x_4179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4179_, 0, v___x_4163_);
lean_ctor_set(v___x_4179_, 1, v___x_4178_);
v___x_4180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4180_, 0, v___x_4159_);
lean_ctor_set(v___x_4180_, 1, v___x_4179_);
v___x_4181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4181_, 0, v___x_4154_);
lean_ctor_set(v___x_4181_, 1, v___x_4180_);
v___x_4182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4182_, 0, v___x_4149_);
lean_ctor_set(v___x_4182_, 1, v___x_4181_);
v___x_4183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4183_, 0, v___x_4146_);
lean_ctor_set(v___x_4183_, 1, v___x_4182_);
v___x_4184_ = l_Lean_Json_mkObj(v___x_4183_);
lean_dec_ref_known(v___x_4183_, 2);
v___x_4185_ = ((size_t)1ULL);
v___x_4186_ = lean_usize_add(v_i_4094_, v___x_4185_);
v___x_4187_ = lean_array_uset(v_bs_x27_4113_, v_i_4094_, v___x_4184_);
v_i_4094_ = v___x_4186_;
v_bs_4095_ = v___x_4187_;
v___y_4097_ = v_snd_4138_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4194_; lean_object* v___x_4196_; uint8_t v_isShared_4197_; uint8_t v_isSharedCheck_4201_; 
lean_del_object(v___x_4133_);
lean_dec(v_fst_4130_);
lean_del_object(v___x_4126_);
lean_dec(v_fst_4123_);
lean_del_object(v___x_4119_);
lean_dec(v_fst_4116_);
lean_dec_ref(v_bs_x27_4113_);
lean_dec(v_numFields_4107_);
lean_dec(v_numParams_4106_);
lean_dec(v_cidx_4105_);
v_a_4194_ = lean_ctor_get(v___x_4135_, 0);
v_isSharedCheck_4201_ = !lean_is_exclusive(v___x_4135_);
if (v_isSharedCheck_4201_ == 0)
{
v___x_4196_ = v___x_4135_;
v_isShared_4197_ = v_isSharedCheck_4201_;
goto v_resetjp_4195_;
}
else
{
lean_inc(v_a_4194_);
lean_dec(v___x_4135_);
v___x_4196_ = lean_box(0);
v_isShared_4197_ = v_isSharedCheck_4201_;
goto v_resetjp_4195_;
}
v_resetjp_4195_:
{
lean_object* v___x_4199_; 
if (v_isShared_4197_ == 0)
{
v___x_4199_ = v___x_4196_;
goto v_reusejp_4198_;
}
else
{
lean_object* v_reuseFailAlloc_4200_; 
v_reuseFailAlloc_4200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4200_, 0, v_a_4194_);
v___x_4199_ = v_reuseFailAlloc_4200_;
goto v_reusejp_4198_;
}
v_reusejp_4198_:
{
return v___x_4199_;
}
}
}
}
}
else
{
lean_object* v_a_4203_; lean_object* v___x_4205_; uint8_t v_isShared_4206_; uint8_t v_isSharedCheck_4210_; 
lean_del_object(v___x_4126_);
lean_dec(v_fst_4123_);
lean_del_object(v___x_4119_);
lean_dec(v_fst_4116_);
lean_dec_ref(v_bs_x27_4113_);
lean_dec(v_numFields_4107_);
lean_dec(v_numParams_4106_);
lean_dec(v_cidx_4105_);
lean_dec(v_induct_4104_);
v_a_4203_ = lean_ctor_get(v___x_4128_, 0);
v_isSharedCheck_4210_ = !lean_is_exclusive(v___x_4128_);
if (v_isSharedCheck_4210_ == 0)
{
v___x_4205_ = v___x_4128_;
v_isShared_4206_ = v_isSharedCheck_4210_;
goto v_resetjp_4204_;
}
else
{
lean_inc(v_a_4203_);
lean_dec(v___x_4128_);
v___x_4205_ = lean_box(0);
v_isShared_4206_ = v_isSharedCheck_4210_;
goto v_resetjp_4204_;
}
v_resetjp_4204_:
{
lean_object* v___x_4208_; 
if (v_isShared_4206_ == 0)
{
v___x_4208_ = v___x_4205_;
goto v_reusejp_4207_;
}
else
{
lean_object* v_reuseFailAlloc_4209_; 
v_reuseFailAlloc_4209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4209_, 0, v_a_4203_);
v___x_4208_ = v_reuseFailAlloc_4209_;
goto v_reusejp_4207_;
}
v_reusejp_4207_:
{
return v___x_4208_;
}
}
}
}
}
else
{
lean_object* v_a_4212_; lean_object* v___x_4214_; uint8_t v_isShared_4215_; uint8_t v_isSharedCheck_4219_; 
lean_del_object(v___x_4119_);
lean_dec(v_fst_4116_);
lean_dec_ref(v_bs_x27_4113_);
lean_dec_ref(v_type_4111_);
lean_dec(v_numFields_4107_);
lean_dec(v_numParams_4106_);
lean_dec(v_cidx_4105_);
lean_dec(v_induct_4104_);
v_a_4212_ = lean_ctor_get(v___x_4121_, 0);
v_isSharedCheck_4219_ = !lean_is_exclusive(v___x_4121_);
if (v_isSharedCheck_4219_ == 0)
{
v___x_4214_ = v___x_4121_;
v_isShared_4215_ = v_isSharedCheck_4219_;
goto v_resetjp_4213_;
}
else
{
lean_inc(v_a_4212_);
lean_dec(v___x_4121_);
v___x_4214_ = lean_box(0);
v_isShared_4215_ = v_isSharedCheck_4219_;
goto v_resetjp_4213_;
}
v_resetjp_4213_:
{
lean_object* v___x_4217_; 
if (v_isShared_4215_ == 0)
{
v___x_4217_ = v___x_4214_;
goto v_reusejp_4216_;
}
else
{
lean_object* v_reuseFailAlloc_4218_; 
v_reuseFailAlloc_4218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4218_, 0, v_a_4212_);
v___x_4217_ = v_reuseFailAlloc_4218_;
goto v_reusejp_4216_;
}
v_reusejp_4216_:
{
return v___x_4217_;
}
}
}
}
}
else
{
lean_object* v_a_4221_; lean_object* v___x_4223_; uint8_t v_isShared_4224_; uint8_t v_isSharedCheck_4228_; 
lean_dec_ref(v_bs_x27_4113_);
lean_dec_ref(v_type_4111_);
lean_dec(v_levelParams_4110_);
lean_dec(v_numFields_4107_);
lean_dec(v_numParams_4106_);
lean_dec(v_cidx_4105_);
lean_dec(v_induct_4104_);
v_a_4221_ = lean_ctor_get(v___x_4114_, 0);
v_isSharedCheck_4228_ = !lean_is_exclusive(v___x_4114_);
if (v_isSharedCheck_4228_ == 0)
{
v___x_4223_ = v___x_4114_;
v_isShared_4224_ = v_isSharedCheck_4228_;
goto v_resetjp_4222_;
}
else
{
lean_inc(v_a_4221_);
lean_dec(v___x_4114_);
v___x_4223_ = lean_box(0);
v_isShared_4224_ = v_isSharedCheck_4228_;
goto v_resetjp_4222_;
}
v_resetjp_4222_:
{
lean_object* v___x_4226_; 
if (v_isShared_4224_ == 0)
{
v___x_4226_ = v___x_4223_;
goto v_reusejp_4225_;
}
else
{
lean_object* v_reuseFailAlloc_4227_; 
v_reuseFailAlloc_4227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4227_, 0, v_a_4221_);
v___x_4226_ = v_reuseFailAlloc_4227_;
goto v_reusejp_4225_;
}
v_reusejp_4225_:
{
return v___x_4226_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object* v_rule_4231_, lean_object* v_a_4232_, lean_object* v_a_4233_){
_start:
{
lean_object* v_ctor_4235_; lean_object* v_nfields_4236_; lean_object* v_rhs_4237_; lean_object* v___x_4238_; 
v_ctor_4235_ = lean_ctor_get(v_rule_4231_, 0);
lean_inc(v_ctor_4235_);
v_nfields_4236_ = lean_ctor_get(v_rule_4231_, 1);
lean_inc(v_nfields_4236_);
v_rhs_4237_ = lean_ctor_get(v_rule_4231_, 2);
lean_inc_ref(v_rhs_4237_);
lean_dec_ref(v_rule_4231_);
v___x_4238_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_ctor_4235_, v_a_4232_, v_a_4233_);
if (lean_obj_tag(v___x_4238_) == 0)
{
lean_object* v_a_4239_; lean_object* v_fst_4240_; lean_object* v_snd_4241_; lean_object* v___x_4243_; uint8_t v_isShared_4244_; uint8_t v_isSharedCheck_4290_; 
v_a_4239_ = lean_ctor_get(v___x_4238_, 0);
lean_inc(v_a_4239_);
lean_dec_ref_known(v___x_4238_, 1);
v_fst_4240_ = lean_ctor_get(v_a_4239_, 0);
v_snd_4241_ = lean_ctor_get(v_a_4239_, 1);
v_isSharedCheck_4290_ = !lean_is_exclusive(v_a_4239_);
if (v_isSharedCheck_4290_ == 0)
{
v___x_4243_ = v_a_4239_;
v_isShared_4244_ = v_isSharedCheck_4290_;
goto v_resetjp_4242_;
}
else
{
lean_inc(v_snd_4241_);
lean_inc(v_fst_4240_);
lean_dec(v_a_4239_);
v___x_4243_ = lean_box(0);
v_isShared_4244_ = v_isSharedCheck_4290_;
goto v_resetjp_4242_;
}
v_resetjp_4242_:
{
lean_object* v___x_4245_; 
v___x_4245_ = l_LeanExport_dumpExpr(v_rhs_4237_, v_a_4232_, v_snd_4241_);
if (lean_obj_tag(v___x_4245_) == 0)
{
lean_object* v_a_4246_; lean_object* v___x_4248_; uint8_t v_isShared_4249_; uint8_t v_isSharedCheck_4281_; 
v_a_4246_ = lean_ctor_get(v___x_4245_, 0);
v_isSharedCheck_4281_ = !lean_is_exclusive(v___x_4245_);
if (v_isSharedCheck_4281_ == 0)
{
v___x_4248_ = v___x_4245_;
v_isShared_4249_ = v_isSharedCheck_4281_;
goto v_resetjp_4247_;
}
else
{
lean_inc(v_a_4246_);
lean_dec(v___x_4245_);
v___x_4248_ = lean_box(0);
v_isShared_4249_ = v_isSharedCheck_4281_;
goto v_resetjp_4247_;
}
v_resetjp_4247_:
{
lean_object* v_fst_4250_; lean_object* v_snd_4251_; lean_object* v___x_4253_; uint8_t v_isShared_4254_; uint8_t v_isSharedCheck_4280_; 
v_fst_4250_ = lean_ctor_get(v_a_4246_, 0);
v_snd_4251_ = lean_ctor_get(v_a_4246_, 1);
v_isSharedCheck_4280_ = !lean_is_exclusive(v_a_4246_);
if (v_isSharedCheck_4280_ == 0)
{
v___x_4253_ = v_a_4246_;
v_isShared_4254_ = v_isSharedCheck_4280_;
goto v_resetjp_4252_;
}
else
{
lean_inc(v_snd_4251_);
lean_inc(v_fst_4250_);
lean_dec(v_a_4246_);
v___x_4253_ = lean_box(0);
v_isShared_4254_ = v_isSharedCheck_4280_;
goto v_resetjp_4252_;
}
v_resetjp_4252_:
{
lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4259_; 
v___x_4255_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__2));
v___x_4256_ = l_Lean_JsonNumber_fromNat(v_fst_4240_);
v___x_4257_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4257_, 0, v___x_4256_);
if (v_isShared_4254_ == 0)
{
lean_ctor_set(v___x_4253_, 1, v___x_4257_);
lean_ctor_set(v___x_4253_, 0, v___x_4255_);
v___x_4259_ = v___x_4253_;
goto v_reusejp_4258_;
}
else
{
lean_object* v_reuseFailAlloc_4279_; 
v_reuseFailAlloc_4279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4279_, 0, v___x_4255_);
lean_ctor_set(v_reuseFailAlloc_4279_, 1, v___x_4257_);
v___x_4259_ = v_reuseFailAlloc_4279_;
goto v_reusejp_4258_;
}
v_reusejp_4258_:
{
lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4264_; 
v___x_4260_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__0));
v___x_4261_ = l_Lean_JsonNumber_fromNat(v_nfields_4236_);
v___x_4262_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4262_, 0, v___x_4261_);
if (v_isShared_4244_ == 0)
{
lean_ctor_set(v___x_4243_, 1, v___x_4262_);
lean_ctor_set(v___x_4243_, 0, v___x_4260_);
v___x_4264_ = v___x_4243_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4278_; 
v_reuseFailAlloc_4278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4278_, 0, v___x_4260_);
lean_ctor_set(v_reuseFailAlloc_4278_, 1, v___x_4262_);
v___x_4264_ = v_reuseFailAlloc_4278_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4276_; 
v___x_4265_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___closed__1));
v___x_4266_ = l_Lean_JsonNumber_fromNat(v_fst_4250_);
v___x_4267_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4267_, 0, v___x_4266_);
v___x_4268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4268_, 0, v___x_4265_);
lean_ctor_set(v___x_4268_, 1, v___x_4267_);
v___x_4269_ = lean_box(0);
v___x_4270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4270_, 0, v___x_4268_);
lean_ctor_set(v___x_4270_, 1, v___x_4269_);
v___x_4271_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4271_, 0, v___x_4264_);
lean_ctor_set(v___x_4271_, 1, v___x_4270_);
v___x_4272_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4272_, 0, v___x_4259_);
lean_ctor_set(v___x_4272_, 1, v___x_4271_);
v___x_4273_ = l_Lean_Json_mkObj(v___x_4272_);
lean_dec_ref_known(v___x_4272_, 2);
v___x_4274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4274_, 0, v___x_4273_);
lean_ctor_set(v___x_4274_, 1, v_snd_4251_);
if (v_isShared_4249_ == 0)
{
lean_ctor_set(v___x_4248_, 0, v___x_4274_);
v___x_4276_ = v___x_4248_;
goto v_reusejp_4275_;
}
else
{
lean_object* v_reuseFailAlloc_4277_; 
v_reuseFailAlloc_4277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4277_, 0, v___x_4274_);
v___x_4276_ = v_reuseFailAlloc_4277_;
goto v_reusejp_4275_;
}
v_reusejp_4275_:
{
return v___x_4276_;
}
}
}
}
}
}
else
{
lean_object* v_a_4282_; lean_object* v___x_4284_; uint8_t v_isShared_4285_; uint8_t v_isSharedCheck_4289_; 
lean_del_object(v___x_4243_);
lean_dec(v_fst_4240_);
lean_dec(v_nfields_4236_);
v_a_4282_ = lean_ctor_get(v___x_4245_, 0);
v_isSharedCheck_4289_ = !lean_is_exclusive(v___x_4245_);
if (v_isSharedCheck_4289_ == 0)
{
v___x_4284_ = v___x_4245_;
v_isShared_4285_ = v_isSharedCheck_4289_;
goto v_resetjp_4283_;
}
else
{
lean_inc(v_a_4282_);
lean_dec(v___x_4245_);
v___x_4284_ = lean_box(0);
v_isShared_4285_ = v_isSharedCheck_4289_;
goto v_resetjp_4283_;
}
v_resetjp_4283_:
{
lean_object* v___x_4287_; 
if (v_isShared_4285_ == 0)
{
v___x_4287_ = v___x_4284_;
goto v_reusejp_4286_;
}
else
{
lean_object* v_reuseFailAlloc_4288_; 
v_reuseFailAlloc_4288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4288_, 0, v_a_4282_);
v___x_4287_ = v_reuseFailAlloc_4288_;
goto v_reusejp_4286_;
}
v_reusejp_4286_:
{
return v___x_4287_;
}
}
}
}
}
else
{
lean_object* v_a_4291_; lean_object* v___x_4293_; uint8_t v_isShared_4294_; uint8_t v_isSharedCheck_4298_; 
lean_dec_ref(v_rhs_4237_);
lean_dec(v_nfields_4236_);
v_a_4291_ = lean_ctor_get(v___x_4238_, 0);
v_isSharedCheck_4298_ = !lean_is_exclusive(v___x_4238_);
if (v_isSharedCheck_4298_ == 0)
{
v___x_4293_ = v___x_4238_;
v_isShared_4294_ = v_isSharedCheck_4298_;
goto v_resetjp_4292_;
}
else
{
lean_inc(v_a_4291_);
lean_dec(v___x_4238_);
v___x_4293_ = lean_box(0);
v_isShared_4294_ = v_isSharedCheck_4298_;
goto v_resetjp_4292_;
}
v_resetjp_4292_:
{
lean_object* v___x_4296_; 
if (v_isShared_4294_ == 0)
{
v___x_4296_ = v___x_4293_;
goto v_reusejp_4295_;
}
else
{
lean_object* v_reuseFailAlloc_4297_; 
v_reuseFailAlloc_4297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4297_, 0, v_a_4291_);
v___x_4296_ = v_reuseFailAlloc_4297_;
goto v_reusejp_4295_;
}
v_reusejp_4295_:
{
return v___x_4296_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object* v_x_4299_, lean_object* v_x_4300_, lean_object* v___y_4301_, lean_object* v___y_4302_){
_start:
{
if (lean_obj_tag(v_x_4299_) == 0)
{
lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; 
v___x_4304_ = l_List_reverse___redArg(v_x_4300_);
v___x_4305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4305_, 0, v___x_4304_);
lean_ctor_set(v___x_4305_, 1, v___y_4302_);
v___x_4306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4306_, 0, v___x_4305_);
return v___x_4306_;
}
else
{
lean_object* v_head_4307_; lean_object* v_tail_4308_; lean_object* v___x_4310_; uint8_t v_isShared_4311_; uint8_t v_isSharedCheck_4328_; 
v_head_4307_ = lean_ctor_get(v_x_4299_, 0);
v_tail_4308_ = lean_ctor_get(v_x_4299_, 1);
v_isSharedCheck_4328_ = !lean_is_exclusive(v_x_4299_);
if (v_isSharedCheck_4328_ == 0)
{
v___x_4310_ = v_x_4299_;
v_isShared_4311_ = v_isSharedCheck_4328_;
goto v_resetjp_4309_;
}
else
{
lean_inc(v_tail_4308_);
lean_inc(v_head_4307_);
lean_dec(v_x_4299_);
v___x_4310_ = lean_box(0);
v_isShared_4311_ = v_isSharedCheck_4328_;
goto v_resetjp_4309_;
}
v_resetjp_4309_:
{
lean_object* v___x_4312_; 
v___x_4312_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_head_4307_, v___y_4301_, v___y_4302_);
if (lean_obj_tag(v___x_4312_) == 0)
{
lean_object* v_a_4313_; lean_object* v_fst_4314_; lean_object* v_snd_4315_; lean_object* v___x_4317_; 
v_a_4313_ = lean_ctor_get(v___x_4312_, 0);
lean_inc(v_a_4313_);
lean_dec_ref_known(v___x_4312_, 1);
v_fst_4314_ = lean_ctor_get(v_a_4313_, 0);
lean_inc(v_fst_4314_);
v_snd_4315_ = lean_ctor_get(v_a_4313_, 1);
lean_inc(v_snd_4315_);
lean_dec(v_a_4313_);
if (v_isShared_4311_ == 0)
{
lean_ctor_set(v___x_4310_, 1, v_x_4300_);
lean_ctor_set(v___x_4310_, 0, v_fst_4314_);
v___x_4317_ = v___x_4310_;
goto v_reusejp_4316_;
}
else
{
lean_object* v_reuseFailAlloc_4319_; 
v_reuseFailAlloc_4319_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4319_, 0, v_fst_4314_);
lean_ctor_set(v_reuseFailAlloc_4319_, 1, v_x_4300_);
v___x_4317_ = v_reuseFailAlloc_4319_;
goto v_reusejp_4316_;
}
v_reusejp_4316_:
{
v_x_4299_ = v_tail_4308_;
v_x_4300_ = v___x_4317_;
v___y_4302_ = v_snd_4315_;
goto _start;
}
}
else
{
lean_object* v_a_4320_; lean_object* v___x_4322_; uint8_t v_isShared_4323_; uint8_t v_isSharedCheck_4327_; 
lean_del_object(v___x_4310_);
lean_dec(v_tail_4308_);
lean_dec(v_x_4300_);
v_a_4320_ = lean_ctor_get(v___x_4312_, 0);
v_isSharedCheck_4327_ = !lean_is_exclusive(v___x_4312_);
if (v_isSharedCheck_4327_ == 0)
{
v___x_4322_ = v___x_4312_;
v_isShared_4323_ = v_isSharedCheck_4327_;
goto v_resetjp_4321_;
}
else
{
lean_inc(v_a_4320_);
lean_dec(v___x_4312_);
v___x_4322_ = lean_box(0);
v_isShared_4323_ = v_isSharedCheck_4327_;
goto v_resetjp_4321_;
}
v_resetjp_4321_:
{
lean_object* v___x_4325_; 
if (v_isShared_4323_ == 0)
{
v___x_4325_ = v___x_4322_;
goto v_reusejp_4324_;
}
else
{
lean_object* v_reuseFailAlloc_4326_; 
v_reuseFailAlloc_4326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4326_, 0, v_a_4320_);
v___x_4325_ = v_reuseFailAlloc_4326_;
goto v_reusejp_4324_;
}
v_reusejp_4324_:
{
return v___x_4325_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(size_t v_sz_4333_, size_t v_i_4334_, lean_object* v_bs_4335_, lean_object* v___y_4336_, lean_object* v___y_4337_){
_start:
{
uint8_t v___x_4339_; 
v___x_4339_ = lean_usize_dec_lt(v_i_4334_, v_sz_4333_);
if (v___x_4339_ == 0)
{
lean_object* v___x_4340_; lean_object* v___x_4341_; 
v___x_4340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4340_, 0, v_bs_4335_);
lean_ctor_set(v___x_4340_, 1, v___y_4337_);
v___x_4341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4341_, 0, v___x_4340_);
return v___x_4341_;
}
else
{
lean_object* v_v_4342_; lean_object* v_toConstantVal_4343_; lean_object* v_all_4344_; lean_object* v_numParams_4345_; lean_object* v_numIndices_4346_; lean_object* v_numMotives_4347_; lean_object* v_numMinors_4348_; lean_object* v_rules_4349_; uint8_t v_k_4350_; uint8_t v_isUnsafe_4351_; lean_object* v_name_4352_; lean_object* v_levelParams_4353_; lean_object* v_type_4354_; lean_object* v___x_4355_; lean_object* v_bs_x27_4356_; lean_object* v___x_4357_; 
v_v_4342_ = lean_array_uget_borrowed(v_bs_4335_, v_i_4334_);
v_toConstantVal_4343_ = lean_ctor_get(v_v_4342_, 0);
v_all_4344_ = lean_ctor_get(v_v_4342_, 1);
lean_inc(v_all_4344_);
v_numParams_4345_ = lean_ctor_get(v_v_4342_, 2);
lean_inc(v_numParams_4345_);
v_numIndices_4346_ = lean_ctor_get(v_v_4342_, 3);
lean_inc(v_numIndices_4346_);
v_numMotives_4347_ = lean_ctor_get(v_v_4342_, 4);
lean_inc(v_numMotives_4347_);
v_numMinors_4348_ = lean_ctor_get(v_v_4342_, 5);
lean_inc(v_numMinors_4348_);
v_rules_4349_ = lean_ctor_get(v_v_4342_, 6);
lean_inc(v_rules_4349_);
v_k_4350_ = lean_ctor_get_uint8(v_v_4342_, sizeof(void*)*7);
v_isUnsafe_4351_ = lean_ctor_get_uint8(v_v_4342_, sizeof(void*)*7 + 1);
v_name_4352_ = lean_ctor_get(v_toConstantVal_4343_, 0);
lean_inc(v_name_4352_);
v_levelParams_4353_ = lean_ctor_get(v_toConstantVal_4343_, 1);
lean_inc(v_levelParams_4353_);
v_type_4354_ = lean_ctor_get(v_toConstantVal_4343_, 2);
lean_inc_ref(v_type_4354_);
v___x_4355_ = lean_unsigned_to_nat(0u);
v_bs_x27_4356_ = lean_array_uset(v_bs_4335_, v_i_4334_, v___x_4355_);
v___x_4357_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4352_, v___y_4336_, v___y_4337_);
if (lean_obj_tag(v___x_4357_) == 0)
{
lean_object* v_a_4358_; lean_object* v_fst_4359_; lean_object* v_snd_4360_; lean_object* v___x_4362_; uint8_t v_isShared_4363_; uint8_t v_isSharedCheck_4492_; 
v_a_4358_ = lean_ctor_get(v___x_4357_, 0);
lean_inc(v_a_4358_);
lean_dec_ref_known(v___x_4357_, 1);
v_fst_4359_ = lean_ctor_get(v_a_4358_, 0);
v_snd_4360_ = lean_ctor_get(v_a_4358_, 1);
v_isSharedCheck_4492_ = !lean_is_exclusive(v_a_4358_);
if (v_isSharedCheck_4492_ == 0)
{
v___x_4362_ = v_a_4358_;
v_isShared_4363_ = v_isSharedCheck_4492_;
goto v_resetjp_4361_;
}
else
{
lean_inc(v_snd_4360_);
lean_inc(v_fst_4359_);
lean_dec(v_a_4358_);
v___x_4362_ = lean_box(0);
v_isShared_4363_ = v_isSharedCheck_4492_;
goto v_resetjp_4361_;
}
v_resetjp_4361_:
{
lean_object* v___x_4364_; 
v___x_4364_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4353_, v___y_4336_, v_snd_4360_);
if (lean_obj_tag(v___x_4364_) == 0)
{
lean_object* v_a_4365_; lean_object* v_fst_4366_; lean_object* v_snd_4367_; lean_object* v___x_4369_; uint8_t v_isShared_4370_; uint8_t v_isSharedCheck_4483_; 
v_a_4365_ = lean_ctor_get(v___x_4364_, 0);
lean_inc(v_a_4365_);
lean_dec_ref_known(v___x_4364_, 1);
v_fst_4366_ = lean_ctor_get(v_a_4365_, 0);
v_snd_4367_ = lean_ctor_get(v_a_4365_, 1);
v_isSharedCheck_4483_ = !lean_is_exclusive(v_a_4365_);
if (v_isSharedCheck_4483_ == 0)
{
v___x_4369_ = v_a_4365_;
v_isShared_4370_ = v_isSharedCheck_4483_;
goto v_resetjp_4368_;
}
else
{
lean_inc(v_snd_4367_);
lean_inc(v_fst_4366_);
lean_dec(v_a_4365_);
v___x_4369_ = lean_box(0);
v_isShared_4370_ = v_isSharedCheck_4483_;
goto v_resetjp_4368_;
}
v_resetjp_4368_:
{
lean_object* v___x_4371_; 
v___x_4371_ = l_LeanExport_dumpExpr(v_type_4354_, v___y_4336_, v_snd_4367_);
if (lean_obj_tag(v___x_4371_) == 0)
{
lean_object* v_a_4372_; lean_object* v_fst_4373_; lean_object* v_snd_4374_; lean_object* v___x_4376_; uint8_t v_isShared_4377_; uint8_t v_isSharedCheck_4474_; 
v_a_4372_ = lean_ctor_get(v___x_4371_, 0);
lean_inc(v_a_4372_);
lean_dec_ref_known(v___x_4371_, 1);
v_fst_4373_ = lean_ctor_get(v_a_4372_, 0);
v_snd_4374_ = lean_ctor_get(v_a_4372_, 1);
v_isSharedCheck_4474_ = !lean_is_exclusive(v_a_4372_);
if (v_isSharedCheck_4474_ == 0)
{
v___x_4376_ = v_a_4372_;
v_isShared_4377_ = v_isSharedCheck_4474_;
goto v_resetjp_4375_;
}
else
{
lean_inc(v_snd_4374_);
lean_inc(v_fst_4373_);
lean_dec(v_a_4372_);
v___x_4376_ = lean_box(0);
v_isShared_4377_ = v_isSharedCheck_4474_;
goto v_resetjp_4375_;
}
v_resetjp_4375_:
{
lean_object* v___x_4378_; 
v___x_4378_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4344_, v___y_4336_, v_snd_4374_);
if (lean_obj_tag(v___x_4378_) == 0)
{
lean_object* v_a_4379_; lean_object* v_fst_4380_; lean_object* v_snd_4381_; lean_object* v___x_4383_; uint8_t v_isShared_4384_; uint8_t v_isSharedCheck_4465_; 
v_a_4379_ = lean_ctor_get(v___x_4378_, 0);
lean_inc(v_a_4379_);
lean_dec_ref_known(v___x_4378_, 1);
v_fst_4380_ = lean_ctor_get(v_a_4379_, 0);
v_snd_4381_ = lean_ctor_get(v_a_4379_, 1);
v_isSharedCheck_4465_ = !lean_is_exclusive(v_a_4379_);
if (v_isSharedCheck_4465_ == 0)
{
v___x_4383_ = v_a_4379_;
v_isShared_4384_ = v_isSharedCheck_4465_;
goto v_resetjp_4382_;
}
else
{
lean_inc(v_snd_4381_);
lean_inc(v_fst_4380_);
lean_dec(v_a_4379_);
v___x_4383_ = lean_box(0);
v_isShared_4384_ = v_isSharedCheck_4465_;
goto v_resetjp_4382_;
}
v_resetjp_4382_:
{
lean_object* v___x_4385_; lean_object* v___x_4386_; 
v___x_4385_ = lean_box(0);
v___x_4386_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_rules_4349_, v___x_4385_, v___y_4336_, v_snd_4381_);
if (lean_obj_tag(v___x_4386_) == 0)
{
lean_object* v_a_4387_; lean_object* v_fst_4388_; lean_object* v_snd_4389_; lean_object* v___x_4391_; uint8_t v_isShared_4392_; uint8_t v_isSharedCheck_4456_; 
v_a_4387_ = lean_ctor_get(v___x_4386_, 0);
lean_inc(v_a_4387_);
lean_dec_ref_known(v___x_4386_, 1);
v_fst_4388_ = lean_ctor_get(v_a_4387_, 0);
v_snd_4389_ = lean_ctor_get(v_a_4387_, 1);
v_isSharedCheck_4456_ = !lean_is_exclusive(v_a_4387_);
if (v_isSharedCheck_4456_ == 0)
{
v___x_4391_ = v_a_4387_;
v_isShared_4392_ = v_isSharedCheck_4456_;
goto v_resetjp_4390_;
}
else
{
lean_inc(v_snd_4389_);
lean_inc(v_fst_4388_);
lean_dec(v_a_4387_);
v___x_4391_ = lean_box(0);
v_isShared_4392_ = v_isSharedCheck_4456_;
goto v_resetjp_4390_;
}
v_resetjp_4390_:
{
lean_object* v___x_4393_; lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4397_; 
v___x_4393_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4394_ = l_Lean_JsonNumber_fromNat(v_fst_4359_);
v___x_4395_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4395_, 0, v___x_4394_);
if (v_isShared_4392_ == 0)
{
lean_ctor_set(v___x_4391_, 1, v___x_4395_);
lean_ctor_set(v___x_4391_, 0, v___x_4393_);
v___x_4397_ = v___x_4391_;
goto v_reusejp_4396_;
}
else
{
lean_object* v_reuseFailAlloc_4455_; 
v_reuseFailAlloc_4455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4455_, 0, v___x_4393_);
lean_ctor_set(v_reuseFailAlloc_4455_, 1, v___x_4395_);
v___x_4397_ = v_reuseFailAlloc_4455_;
goto v_reusejp_4396_;
}
v_reusejp_4396_:
{
lean_object* v___x_4398_; lean_object* v___x_4400_; 
v___x_4398_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4384_ == 0)
{
lean_ctor_set(v___x_4383_, 1, v_fst_4366_);
lean_ctor_set(v___x_4383_, 0, v___x_4398_);
v___x_4400_ = v___x_4383_;
goto v_reusejp_4399_;
}
else
{
lean_object* v_reuseFailAlloc_4454_; 
v_reuseFailAlloc_4454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4454_, 0, v___x_4398_);
lean_ctor_set(v_reuseFailAlloc_4454_, 1, v_fst_4366_);
v___x_4400_ = v_reuseFailAlloc_4454_;
goto v_reusejp_4399_;
}
v_reusejp_4399_:
{
lean_object* v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; lean_object* v___x_4405_; 
v___x_4401_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4402_ = l_Lean_JsonNumber_fromNat(v_fst_4373_);
v___x_4403_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4403_, 0, v___x_4402_);
if (v_isShared_4377_ == 0)
{
lean_ctor_set(v___x_4376_, 1, v___x_4403_);
lean_ctor_set(v___x_4376_, 0, v___x_4401_);
v___x_4405_ = v___x_4376_;
goto v_reusejp_4404_;
}
else
{
lean_object* v_reuseFailAlloc_4453_; 
v_reuseFailAlloc_4453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4453_, 0, v___x_4401_);
lean_ctor_set(v_reuseFailAlloc_4453_, 1, v___x_4403_);
v___x_4405_ = v_reuseFailAlloc_4453_;
goto v_reusejp_4404_;
}
v_reusejp_4404_:
{
lean_object* v___x_4406_; lean_object* v___x_4408_; 
v___x_4406_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
if (v_isShared_4370_ == 0)
{
lean_ctor_set(v___x_4369_, 1, v_fst_4380_);
lean_ctor_set(v___x_4369_, 0, v___x_4406_);
v___x_4408_ = v___x_4369_;
goto v_reusejp_4407_;
}
else
{
lean_object* v_reuseFailAlloc_4452_; 
v_reuseFailAlloc_4452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4452_, 0, v___x_4406_);
lean_ctor_set(v_reuseFailAlloc_4452_, 1, v_fst_4380_);
v___x_4408_ = v_reuseFailAlloc_4452_;
goto v_reusejp_4407_;
}
v_reusejp_4407_:
{
lean_object* v___x_4409_; lean_object* v___x_4410_; lean_object* v___x_4411_; lean_object* v___x_4413_; 
v___x_4409_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__4));
v___x_4410_ = l_Lean_JsonNumber_fromNat(v_numParams_4345_);
v___x_4411_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4411_, 0, v___x_4410_);
if (v_isShared_4363_ == 0)
{
lean_ctor_set(v___x_4362_, 1, v___x_4411_);
lean_ctor_set(v___x_4362_, 0, v___x_4409_);
v___x_4413_ = v___x_4362_;
goto v_reusejp_4412_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v___x_4409_);
lean_ctor_set(v_reuseFailAlloc_4451_, 1, v___x_4411_);
v___x_4413_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4412_;
}
v_reusejp_4412_:
{
lean_object* v___x_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___x_4438_; lean_object* v___x_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; lean_object* v___x_4446_; size_t v___x_4447_; size_t v___x_4448_; lean_object* v___x_4449_; 
v___x_4414_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__1));
v___x_4415_ = l_Lean_JsonNumber_fromNat(v_numIndices_4346_);
v___x_4416_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4416_, 0, v___x_4415_);
v___x_4417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4417_, 0, v___x_4414_);
lean_ctor_set(v___x_4417_, 1, v___x_4416_);
v___x_4418_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__2));
v___x_4419_ = l_Lean_JsonNumber_fromNat(v_numMotives_4347_);
v___x_4420_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4420_, 0, v___x_4419_);
v___x_4421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4421_, 0, v___x_4418_);
lean_ctor_set(v___x_4421_, 1, v___x_4420_);
v___x_4422_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__3));
v___x_4423_ = l_Lean_JsonNumber_fromNat(v_numMinors_4348_);
v___x_4424_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4424_, 0, v___x_4423_);
v___x_4425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4425_, 0, v___x_4422_);
lean_ctor_set(v___x_4425_, 1, v___x_4424_);
v___x_4426_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__4));
v___x_4427_ = l_Lean_List_toJson___at___00LeanExport_dumpConstant_spec__3(v_fst_4388_);
v___x_4428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4428_, 0, v___x_4426_);
lean_ctor_set(v___x_4428_, 1, v___x_4427_);
v___x_4429_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__5));
v___x_4430_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4430_, 0, v_k_4350_);
v___x_4431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4431_, 0, v___x_4429_);
lean_ctor_set(v___x_4431_, 1, v___x_4430_);
v___x_4432_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_4433_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4433_, 0, v_isUnsafe_4351_);
v___x_4434_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4434_, 0, v___x_4432_);
lean_ctor_set(v___x_4434_, 1, v___x_4433_);
v___x_4435_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4435_, 0, v___x_4434_);
lean_ctor_set(v___x_4435_, 1, v___x_4385_);
v___x_4436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4436_, 0, v___x_4431_);
lean_ctor_set(v___x_4436_, 1, v___x_4435_);
v___x_4437_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4437_, 0, v___x_4428_);
lean_ctor_set(v___x_4437_, 1, v___x_4436_);
v___x_4438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4438_, 0, v___x_4425_);
lean_ctor_set(v___x_4438_, 1, v___x_4437_);
v___x_4439_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4439_, 0, v___x_4421_);
lean_ctor_set(v___x_4439_, 1, v___x_4438_);
v___x_4440_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4440_, 0, v___x_4417_);
lean_ctor_set(v___x_4440_, 1, v___x_4439_);
v___x_4441_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4441_, 0, v___x_4413_);
lean_ctor_set(v___x_4441_, 1, v___x_4440_);
v___x_4442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4442_, 0, v___x_4408_);
lean_ctor_set(v___x_4442_, 1, v___x_4441_);
v___x_4443_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4443_, 0, v___x_4405_);
lean_ctor_set(v___x_4443_, 1, v___x_4442_);
v___x_4444_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4444_, 0, v___x_4400_);
lean_ctor_set(v___x_4444_, 1, v___x_4443_);
v___x_4445_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4445_, 0, v___x_4397_);
lean_ctor_set(v___x_4445_, 1, v___x_4444_);
v___x_4446_ = l_Lean_Json_mkObj(v___x_4445_);
lean_dec_ref_known(v___x_4445_, 2);
v___x_4447_ = ((size_t)1ULL);
v___x_4448_ = lean_usize_add(v_i_4334_, v___x_4447_);
v___x_4449_ = lean_array_uset(v_bs_x27_4356_, v_i_4334_, v___x_4446_);
v_i_4334_ = v___x_4448_;
v_bs_4335_ = v___x_4449_;
v___y_4337_ = v_snd_4389_;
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
lean_object* v_a_4457_; lean_object* v___x_4459_; uint8_t v_isShared_4460_; uint8_t v_isSharedCheck_4464_; 
lean_del_object(v___x_4383_);
lean_dec(v_fst_4380_);
lean_del_object(v___x_4376_);
lean_dec(v_fst_4373_);
lean_del_object(v___x_4369_);
lean_dec(v_fst_4366_);
lean_del_object(v___x_4362_);
lean_dec(v_fst_4359_);
lean_dec_ref(v_bs_x27_4356_);
lean_dec(v_numMinors_4348_);
lean_dec(v_numMotives_4347_);
lean_dec(v_numIndices_4346_);
lean_dec(v_numParams_4345_);
v_a_4457_ = lean_ctor_get(v___x_4386_, 0);
v_isSharedCheck_4464_ = !lean_is_exclusive(v___x_4386_);
if (v_isSharedCheck_4464_ == 0)
{
v___x_4459_ = v___x_4386_;
v_isShared_4460_ = v_isSharedCheck_4464_;
goto v_resetjp_4458_;
}
else
{
lean_inc(v_a_4457_);
lean_dec(v___x_4386_);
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
lean_del_object(v___x_4376_);
lean_dec(v_fst_4373_);
lean_del_object(v___x_4369_);
lean_dec(v_fst_4366_);
lean_del_object(v___x_4362_);
lean_dec(v_fst_4359_);
lean_dec_ref(v_bs_x27_4356_);
lean_dec(v_rules_4349_);
lean_dec(v_numMinors_4348_);
lean_dec(v_numMotives_4347_);
lean_dec(v_numIndices_4346_);
lean_dec(v_numParams_4345_);
v_a_4466_ = lean_ctor_get(v___x_4378_, 0);
v_isSharedCheck_4473_ = !lean_is_exclusive(v___x_4378_);
if (v_isSharedCheck_4473_ == 0)
{
v___x_4468_ = v___x_4378_;
v_isShared_4469_ = v_isSharedCheck_4473_;
goto v_resetjp_4467_;
}
else
{
lean_inc(v_a_4466_);
lean_dec(v___x_4378_);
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
lean_del_object(v___x_4369_);
lean_dec(v_fst_4366_);
lean_del_object(v___x_4362_);
lean_dec(v_fst_4359_);
lean_dec_ref(v_bs_x27_4356_);
lean_dec(v_rules_4349_);
lean_dec(v_numMinors_4348_);
lean_dec(v_numMotives_4347_);
lean_dec(v_numIndices_4346_);
lean_dec(v_numParams_4345_);
lean_dec(v_all_4344_);
v_a_4475_ = lean_ctor_get(v___x_4371_, 0);
v_isSharedCheck_4482_ = !lean_is_exclusive(v___x_4371_);
if (v_isSharedCheck_4482_ == 0)
{
v___x_4477_ = v___x_4371_;
v_isShared_4478_ = v_isSharedCheck_4482_;
goto v_resetjp_4476_;
}
else
{
lean_inc(v_a_4475_);
lean_dec(v___x_4371_);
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
else
{
lean_object* v_a_4484_; lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4491_; 
lean_del_object(v___x_4362_);
lean_dec(v_fst_4359_);
lean_dec_ref(v_bs_x27_4356_);
lean_dec_ref(v_type_4354_);
lean_dec(v_rules_4349_);
lean_dec(v_numMinors_4348_);
lean_dec(v_numMotives_4347_);
lean_dec(v_numIndices_4346_);
lean_dec(v_numParams_4345_);
lean_dec(v_all_4344_);
v_a_4484_ = lean_ctor_get(v___x_4364_, 0);
v_isSharedCheck_4491_ = !lean_is_exclusive(v___x_4364_);
if (v_isSharedCheck_4491_ == 0)
{
v___x_4486_ = v___x_4364_;
v_isShared_4487_ = v_isSharedCheck_4491_;
goto v_resetjp_4485_;
}
else
{
lean_inc(v_a_4484_);
lean_dec(v___x_4364_);
v___x_4486_ = lean_box(0);
v_isShared_4487_ = v_isSharedCheck_4491_;
goto v_resetjp_4485_;
}
v_resetjp_4485_:
{
lean_object* v___x_4489_; 
if (v_isShared_4487_ == 0)
{
v___x_4489_ = v___x_4486_;
goto v_reusejp_4488_;
}
else
{
lean_object* v_reuseFailAlloc_4490_; 
v_reuseFailAlloc_4490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4490_, 0, v_a_4484_);
v___x_4489_ = v_reuseFailAlloc_4490_;
goto v_reusejp_4488_;
}
v_reusejp_4488_:
{
return v___x_4489_;
}
}
}
}
}
else
{
lean_object* v_a_4493_; lean_object* v___x_4495_; uint8_t v_isShared_4496_; uint8_t v_isSharedCheck_4500_; 
lean_dec_ref(v_bs_x27_4356_);
lean_dec_ref(v_type_4354_);
lean_dec(v_levelParams_4353_);
lean_dec(v_rules_4349_);
lean_dec(v_numMinors_4348_);
lean_dec(v_numMotives_4347_);
lean_dec(v_numIndices_4346_);
lean_dec(v_numParams_4345_);
lean_dec(v_all_4344_);
v_a_4493_ = lean_ctor_get(v___x_4357_, 0);
v_isSharedCheck_4500_ = !lean_is_exclusive(v___x_4357_);
if (v_isSharedCheck_4500_ == 0)
{
v___x_4495_ = v___x_4357_;
v_isShared_4496_ = v_isSharedCheck_4500_;
goto v_resetjp_4494_;
}
else
{
lean_inc(v_a_4493_);
lean_dec(v___x_4357_);
v___x_4495_ = lean_box(0);
v_isShared_4496_ = v_isSharedCheck_4500_;
goto v_resetjp_4494_;
}
v_resetjp_4494_:
{
lean_object* v___x_4498_; 
if (v_isShared_4496_ == 0)
{
v___x_4498_ = v___x_4495_;
goto v_reusejp_4497_;
}
else
{
lean_object* v_reuseFailAlloc_4499_; 
v_reuseFailAlloc_4499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4499_, 0, v_a_4493_);
v___x_4498_ = v_reuseFailAlloc_4499_;
goto v_reusejp_4497_;
}
v_reusejp_4497_:
{
return v___x_4498_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(uint8_t v___x_4549_, lean_object* v_as_x27_4550_, lean_object* v_b_4551_, lean_object* v___y_4552_, lean_object* v___y_4553_){
_start:
{
if (lean_obj_tag(v_as_x27_4550_) == 0)
{
lean_object* v___x_4555_; lean_object* v___x_4556_; 
v___x_4555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4555_, 0, v_b_4551_);
lean_ctor_set(v___x_4555_, 1, v___y_4553_);
v___x_4556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4556_, 0, v___x_4555_);
return v___x_4556_;
}
else
{
lean_object* v_head_4557_; lean_object* v_tail_4558_; lean_object* v___x_4559_; lean_object* v___y_4561_; lean_object* v___y_4562_; lean_object* v___x_4590_; 
lean_dec_ref(v_b_4551_);
v_head_4557_ = lean_ctor_get(v_as_x27_4550_, 0);
v_tail_4558_ = lean_ctor_get(v_as_x27_4550_, 1);
v___x_4559_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0));
lean_inc(v_head_4557_);
lean_inc_ref(v___y_4552_);
v___x_4590_ = l_Lean_Environment_find_x3f(v___y_4552_, v_head_4557_, v___x_4549_);
if (lean_obj_tag(v___x_4590_) == 1)
{
lean_object* v_val_4591_; lean_object* v___x_4593_; uint8_t v_isShared_4594_; uint8_t v_isSharedCheck_4714_; 
v_val_4591_ = lean_ctor_get(v___x_4590_, 0);
v_isSharedCheck_4714_ = !lean_is_exclusive(v___x_4590_);
if (v_isSharedCheck_4714_ == 0)
{
v___x_4593_ = v___x_4590_;
v_isShared_4594_ = v_isSharedCheck_4714_;
goto v_resetjp_4592_;
}
else
{
lean_inc(v_val_4591_);
lean_dec(v___x_4590_);
v___x_4593_ = lean_box(0);
v_isShared_4594_ = v_isSharedCheck_4714_;
goto v_resetjp_4592_;
}
v_resetjp_4592_:
{
if (lean_obj_tag(v_val_4591_) == 4)
{
lean_object* v_val_4595_; lean_object* v___x_4597_; uint8_t v_isShared_4598_; uint8_t v_isSharedCheck_4713_; 
v_val_4595_ = lean_ctor_get(v_val_4591_, 0);
v_isSharedCheck_4713_ = !lean_is_exclusive(v_val_4591_);
if (v_isSharedCheck_4713_ == 0)
{
v___x_4597_ = v_val_4591_;
v_isShared_4598_ = v_isSharedCheck_4713_;
goto v_resetjp_4596_;
}
else
{
lean_inc(v_val_4595_);
lean_dec(v_val_4591_);
v___x_4597_ = lean_box(0);
v_isShared_4598_ = v_isSharedCheck_4713_;
goto v_resetjp_4596_;
}
v_resetjp_4596_:
{
lean_object* v_toConstantVal_4599_; lean_object* v_visitedNames_4600_; lean_object* v_visitedLevels_4601_; lean_object* v_visitedExprs_4602_; lean_object* v_visitedConstants_4603_; lean_object* v_noMDataExprs_4604_; uint8_t v_exportMData_4605_; uint8_t v_exportUnsafe_4606_; uint8_t v_ignoreMissing_4607_; lean_object* v_recursorMap_4608_; lean_object* v___x_4610_; uint8_t v_isShared_4611_; uint8_t v_isSharedCheck_4712_; 
v_toConstantVal_4599_ = lean_ctor_get(v_val_4595_, 0);
lean_inc_ref(v_toConstantVal_4599_);
v_visitedNames_4600_ = lean_ctor_get(v___y_4553_, 0);
v_visitedLevels_4601_ = lean_ctor_get(v___y_4553_, 1);
v_visitedExprs_4602_ = lean_ctor_get(v___y_4553_, 2);
v_visitedConstants_4603_ = lean_ctor_get(v___y_4553_, 3);
v_noMDataExprs_4604_ = lean_ctor_get(v___y_4553_, 4);
v_exportMData_4605_ = lean_ctor_get_uint8(v___y_4553_, sizeof(void*)*6);
v_exportUnsafe_4606_ = lean_ctor_get_uint8(v___y_4553_, sizeof(void*)*6 + 1);
v_ignoreMissing_4607_ = lean_ctor_get_uint8(v___y_4553_, sizeof(void*)*6 + 2);
v_recursorMap_4608_ = lean_ctor_get(v___y_4553_, 5);
v_isSharedCheck_4712_ = !lean_is_exclusive(v___y_4553_);
if (v_isSharedCheck_4712_ == 0)
{
v___x_4610_ = v___y_4553_;
v_isShared_4611_ = v_isSharedCheck_4712_;
goto v_resetjp_4609_;
}
else
{
lean_inc(v_recursorMap_4608_);
lean_inc(v_noMDataExprs_4604_);
lean_inc(v_visitedConstants_4603_);
lean_inc(v_visitedExprs_4602_);
lean_inc(v_visitedLevels_4601_);
lean_inc(v_visitedNames_4600_);
lean_dec(v___y_4553_);
v___x_4610_ = lean_box(0);
v_isShared_4611_ = v_isSharedCheck_4712_;
goto v_resetjp_4609_;
}
v_resetjp_4609_:
{
uint8_t v_kind_4612_; lean_object* v_name_4613_; lean_object* v_levelParams_4614_; lean_object* v_type_4615_; lean_object* v___x_4616_; lean_object* v___x_4618_; 
v_kind_4612_ = lean_ctor_get_uint8(v_val_4595_, sizeof(void*)*1);
lean_dec_ref(v_val_4595_);
v_name_4613_ = lean_ctor_get(v_toConstantVal_4599_, 0);
lean_inc(v_name_4613_);
v_levelParams_4614_ = lean_ctor_get(v_toConstantVal_4599_, 1);
lean_inc(v_levelParams_4614_);
v_type_4615_ = lean_ctor_get(v_toConstantVal_4599_, 2);
lean_inc_ref(v_type_4615_);
lean_dec_ref(v_toConstantVal_4599_);
lean_inc(v_head_4557_);
v___x_4616_ = l_Lean_NameHashSet_insert(v_visitedConstants_4603_, v_head_4557_);
if (v_isShared_4611_ == 0)
{
lean_ctor_set(v___x_4610_, 3, v___x_4616_);
v___x_4618_ = v___x_4610_;
goto v_reusejp_4617_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v_visitedNames_4600_);
lean_ctor_set(v_reuseFailAlloc_4711_, 1, v_visitedLevels_4601_);
lean_ctor_set(v_reuseFailAlloc_4711_, 2, v_visitedExprs_4602_);
lean_ctor_set(v_reuseFailAlloc_4711_, 3, v___x_4616_);
lean_ctor_set(v_reuseFailAlloc_4711_, 4, v_noMDataExprs_4604_);
lean_ctor_set(v_reuseFailAlloc_4711_, 5, v_recursorMap_4608_);
lean_ctor_set_uint8(v_reuseFailAlloc_4711_, sizeof(void*)*6, v_exportMData_4605_);
lean_ctor_set_uint8(v_reuseFailAlloc_4711_, sizeof(void*)*6 + 1, v_exportUnsafe_4606_);
lean_ctor_set_uint8(v_reuseFailAlloc_4711_, sizeof(void*)*6 + 2, v_ignoreMissing_4607_);
v___x_4618_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4617_;
}
v_reusejp_4617_:
{
lean_object* v___x_4619_; 
v___x_4619_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_4613_, v___y_4552_, v___x_4618_);
if (lean_obj_tag(v___x_4619_) == 0)
{
lean_object* v_a_4620_; lean_object* v_fst_4621_; lean_object* v_snd_4622_; lean_object* v___x_4624_; uint8_t v_isShared_4625_; uint8_t v_isSharedCheck_4702_; 
v_a_4620_ = lean_ctor_get(v___x_4619_, 0);
lean_inc(v_a_4620_);
lean_dec_ref_known(v___x_4619_, 1);
v_fst_4621_ = lean_ctor_get(v_a_4620_, 0);
v_snd_4622_ = lean_ctor_get(v_a_4620_, 1);
v_isSharedCheck_4702_ = !lean_is_exclusive(v_a_4620_);
if (v_isSharedCheck_4702_ == 0)
{
v___x_4624_ = v_a_4620_;
v_isShared_4625_ = v_isSharedCheck_4702_;
goto v_resetjp_4623_;
}
else
{
lean_inc(v_snd_4622_);
lean_inc(v_fst_4621_);
lean_dec(v_a_4620_);
v___x_4624_ = lean_box(0);
v_isShared_4625_ = v_isSharedCheck_4702_;
goto v_resetjp_4623_;
}
v_resetjp_4623_:
{
lean_object* v___x_4626_; 
v___x_4626_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_4614_, v___y_4552_, v_snd_4622_);
if (lean_obj_tag(v___x_4626_) == 0)
{
lean_object* v_a_4627_; lean_object* v_fst_4628_; lean_object* v_snd_4629_; lean_object* v___x_4631_; uint8_t v_isShared_4632_; uint8_t v_isSharedCheck_4693_; 
v_a_4627_ = lean_ctor_get(v___x_4626_, 0);
lean_inc(v_a_4627_);
lean_dec_ref_known(v___x_4626_, 1);
v_fst_4628_ = lean_ctor_get(v_a_4627_, 0);
v_snd_4629_ = lean_ctor_get(v_a_4627_, 1);
v_isSharedCheck_4693_ = !lean_is_exclusive(v_a_4627_);
if (v_isSharedCheck_4693_ == 0)
{
v___x_4631_ = v_a_4627_;
v_isShared_4632_ = v_isSharedCheck_4693_;
goto v_resetjp_4630_;
}
else
{
lean_inc(v_snd_4629_);
lean_inc(v_fst_4628_);
lean_dec(v_a_4627_);
v___x_4631_ = lean_box(0);
v_isShared_4632_ = v_isSharedCheck_4693_;
goto v_resetjp_4630_;
}
v_resetjp_4630_:
{
lean_object* v___x_4633_; 
v___x_4633_ = l_LeanExport_dumpExpr(v_type_4615_, v___y_4552_, v_snd_4629_);
if (lean_obj_tag(v___x_4633_) == 0)
{
lean_object* v_a_4634_; lean_object* v_fst_4635_; lean_object* v_snd_4636_; lean_object* v___x_4638_; uint8_t v_isShared_4639_; uint8_t v_isSharedCheck_4684_; 
v_a_4634_ = lean_ctor_get(v___x_4633_, 0);
lean_inc(v_a_4634_);
lean_dec_ref_known(v___x_4633_, 1);
v_fst_4635_ = lean_ctor_get(v_a_4634_, 0);
v_snd_4636_ = lean_ctor_get(v_a_4634_, 1);
v_isSharedCheck_4684_ = !lean_is_exclusive(v_a_4634_);
if (v_isSharedCheck_4684_ == 0)
{
v___x_4638_ = v_a_4634_;
v_isShared_4639_ = v_isSharedCheck_4684_;
goto v_resetjp_4637_;
}
else
{
lean_inc(v_snd_4636_);
lean_inc(v_fst_4635_);
lean_dec(v_a_4634_);
v___x_4638_ = lean_box(0);
v_isShared_4639_ = v_isSharedCheck_4684_;
goto v_resetjp_4637_;
}
v_resetjp_4637_:
{
lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4644_; 
v___x_4640_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__5));
v___x_4641_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_4642_ = l_Lean_JsonNumber_fromNat(v_fst_4621_);
if (v_isShared_4598_ == 0)
{
lean_ctor_set_tag(v___x_4597_, 2);
lean_ctor_set(v___x_4597_, 0, v___x_4642_);
v___x_4644_ = v___x_4597_;
goto v_reusejp_4643_;
}
else
{
lean_object* v_reuseFailAlloc_4683_; 
v_reuseFailAlloc_4683_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4683_, 0, v___x_4642_);
v___x_4644_ = v_reuseFailAlloc_4683_;
goto v_reusejp_4643_;
}
v_reusejp_4643_:
{
lean_object* v___x_4646_; 
if (v_isShared_4639_ == 0)
{
lean_ctor_set(v___x_4638_, 1, v___x_4644_);
lean_ctor_set(v___x_4638_, 0, v___x_4641_);
v___x_4646_ = v___x_4638_;
goto v_reusejp_4645_;
}
else
{
lean_object* v_reuseFailAlloc_4682_; 
v_reuseFailAlloc_4682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4682_, 0, v___x_4641_);
lean_ctor_set(v_reuseFailAlloc_4682_, 1, v___x_4644_);
v___x_4646_ = v_reuseFailAlloc_4682_;
goto v_reusejp_4645_;
}
v_reusejp_4645_:
{
lean_object* v___x_4647_; lean_object* v___x_4649_; 
v___x_4647_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_4632_ == 0)
{
lean_ctor_set(v___x_4631_, 1, v_fst_4628_);
lean_ctor_set(v___x_4631_, 0, v___x_4647_);
v___x_4649_ = v___x_4631_;
goto v_reusejp_4648_;
}
else
{
lean_object* v_reuseFailAlloc_4681_; 
v_reuseFailAlloc_4681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4681_, 0, v___x_4647_);
lean_ctor_set(v_reuseFailAlloc_4681_, 1, v_fst_4628_);
v___x_4649_ = v_reuseFailAlloc_4681_;
goto v_reusejp_4648_;
}
v_reusejp_4648_:
{
lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4653_; 
v___x_4650_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_4651_ = l_Lean_JsonNumber_fromNat(v_fst_4635_);
if (v_isShared_4594_ == 0)
{
lean_ctor_set_tag(v___x_4593_, 2);
lean_ctor_set(v___x_4593_, 0, v___x_4651_);
v___x_4653_ = v___x_4593_;
goto v_reusejp_4652_;
}
else
{
lean_object* v_reuseFailAlloc_4680_; 
v_reuseFailAlloc_4680_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4680_, 0, v___x_4651_);
v___x_4653_ = v_reuseFailAlloc_4680_;
goto v_reusejp_4652_;
}
v_reusejp_4652_:
{
lean_object* v___x_4655_; 
if (v_isShared_4625_ == 0)
{
lean_ctor_set(v___x_4624_, 1, v___x_4653_);
lean_ctor_set(v___x_4624_, 0, v___x_4650_);
v___x_4655_ = v___x_4624_;
goto v_reusejp_4654_;
}
else
{
lean_object* v_reuseFailAlloc_4679_; 
v_reuseFailAlloc_4679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4679_, 0, v___x_4650_);
lean_ctor_set(v_reuseFailAlloc_4679_, 1, v___x_4653_);
v___x_4655_ = v_reuseFailAlloc_4679_;
goto v_reusejp_4654_;
}
v_reusejp_4654_:
{
lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; lean_object* v___x_4661_; lean_object* v___x_4662_; lean_object* v___x_4663_; lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v___x_4666_; lean_object* v___x_4667_; 
v___x_4656_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__6));
v___x_4657_ = l___private_LeanExport_Basic_0__Lean_QuotKind_toJson(v_kind_4612_);
v___x_4658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4658_, 0, v___x_4656_);
lean_ctor_set(v___x_4658_, 1, v___x_4657_);
v___x_4659_ = lean_box(0);
v___x_4660_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4660_, 0, v___x_4658_);
lean_ctor_set(v___x_4660_, 1, v___x_4659_);
v___x_4661_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4661_, 0, v___x_4655_);
lean_ctor_set(v___x_4661_, 1, v___x_4660_);
v___x_4662_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4662_, 0, v___x_4649_);
lean_ctor_set(v___x_4662_, 1, v___x_4661_);
v___x_4663_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4663_, 0, v___x_4646_);
lean_ctor_set(v___x_4663_, 1, v___x_4662_);
v___x_4664_ = l_Lean_Json_mkObj(v___x_4663_);
lean_dec_ref_known(v___x_4663_, 2);
v___x_4665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4665_, 0, v___x_4640_);
lean_ctor_set(v___x_4665_, 1, v___x_4664_);
v___x_4666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4666_, 0, v___x_4665_);
lean_ctor_set(v___x_4666_, 1, v___x_4659_);
v___x_4667_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_4666_, v_snd_4636_);
lean_dec_ref_known(v___x_4666_, 2);
if (lean_obj_tag(v___x_4667_) == 0)
{
lean_object* v_a_4668_; lean_object* v_snd_4669_; 
v_a_4668_ = lean_ctor_get(v___x_4667_, 0);
lean_inc(v_a_4668_);
lean_dec_ref_known(v___x_4667_, 1);
v_snd_4669_ = lean_ctor_get(v_a_4668_, 1);
lean_inc(v_snd_4669_);
lean_dec(v_a_4668_);
v_as_x27_4550_ = v_tail_4558_;
v_b_4551_ = v___x_4559_;
v___y_4553_ = v_snd_4669_;
goto _start;
}
else
{
lean_object* v_a_4671_; lean_object* v___x_4673_; uint8_t v_isShared_4674_; uint8_t v_isSharedCheck_4678_; 
v_a_4671_ = lean_ctor_get(v___x_4667_, 0);
v_isSharedCheck_4678_ = !lean_is_exclusive(v___x_4667_);
if (v_isSharedCheck_4678_ == 0)
{
v___x_4673_ = v___x_4667_;
v_isShared_4674_ = v_isSharedCheck_4678_;
goto v_resetjp_4672_;
}
else
{
lean_inc(v_a_4671_);
lean_dec(v___x_4667_);
v___x_4673_ = lean_box(0);
v_isShared_4674_ = v_isSharedCheck_4678_;
goto v_resetjp_4672_;
}
v_resetjp_4672_:
{
lean_object* v___x_4676_; 
if (v_isShared_4674_ == 0)
{
v___x_4676_ = v___x_4673_;
goto v_reusejp_4675_;
}
else
{
lean_object* v_reuseFailAlloc_4677_; 
v_reuseFailAlloc_4677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4677_, 0, v_a_4671_);
v___x_4676_ = v_reuseFailAlloc_4677_;
goto v_reusejp_4675_;
}
v_reusejp_4675_:
{
return v___x_4676_;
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
lean_object* v_a_4685_; lean_object* v___x_4687_; uint8_t v_isShared_4688_; uint8_t v_isSharedCheck_4692_; 
lean_del_object(v___x_4631_);
lean_dec(v_fst_4628_);
lean_del_object(v___x_4624_);
lean_dec(v_fst_4621_);
lean_del_object(v___x_4597_);
lean_del_object(v___x_4593_);
v_a_4685_ = lean_ctor_get(v___x_4633_, 0);
v_isSharedCheck_4692_ = !lean_is_exclusive(v___x_4633_);
if (v_isSharedCheck_4692_ == 0)
{
v___x_4687_ = v___x_4633_;
v_isShared_4688_ = v_isSharedCheck_4692_;
goto v_resetjp_4686_;
}
else
{
lean_inc(v_a_4685_);
lean_dec(v___x_4633_);
v___x_4687_ = lean_box(0);
v_isShared_4688_ = v_isSharedCheck_4692_;
goto v_resetjp_4686_;
}
v_resetjp_4686_:
{
lean_object* v___x_4690_; 
if (v_isShared_4688_ == 0)
{
v___x_4690_ = v___x_4687_;
goto v_reusejp_4689_;
}
else
{
lean_object* v_reuseFailAlloc_4691_; 
v_reuseFailAlloc_4691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4691_, 0, v_a_4685_);
v___x_4690_ = v_reuseFailAlloc_4691_;
goto v_reusejp_4689_;
}
v_reusejp_4689_:
{
return v___x_4690_;
}
}
}
}
}
else
{
lean_object* v_a_4694_; lean_object* v___x_4696_; uint8_t v_isShared_4697_; uint8_t v_isSharedCheck_4701_; 
lean_del_object(v___x_4624_);
lean_dec(v_fst_4621_);
lean_dec_ref(v_type_4615_);
lean_del_object(v___x_4597_);
lean_del_object(v___x_4593_);
v_a_4694_ = lean_ctor_get(v___x_4626_, 0);
v_isSharedCheck_4701_ = !lean_is_exclusive(v___x_4626_);
if (v_isSharedCheck_4701_ == 0)
{
v___x_4696_ = v___x_4626_;
v_isShared_4697_ = v_isSharedCheck_4701_;
goto v_resetjp_4695_;
}
else
{
lean_inc(v_a_4694_);
lean_dec(v___x_4626_);
v___x_4696_ = lean_box(0);
v_isShared_4697_ = v_isSharedCheck_4701_;
goto v_resetjp_4695_;
}
v_resetjp_4695_:
{
lean_object* v___x_4699_; 
if (v_isShared_4697_ == 0)
{
v___x_4699_ = v___x_4696_;
goto v_reusejp_4698_;
}
else
{
lean_object* v_reuseFailAlloc_4700_; 
v_reuseFailAlloc_4700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4700_, 0, v_a_4694_);
v___x_4699_ = v_reuseFailAlloc_4700_;
goto v_reusejp_4698_;
}
v_reusejp_4698_:
{
return v___x_4699_;
}
}
}
}
}
else
{
lean_object* v_a_4703_; lean_object* v___x_4705_; uint8_t v_isShared_4706_; uint8_t v_isSharedCheck_4710_; 
lean_dec_ref(v_type_4615_);
lean_dec(v_levelParams_4614_);
lean_del_object(v___x_4597_);
lean_del_object(v___x_4593_);
v_a_4703_ = lean_ctor_get(v___x_4619_, 0);
v_isSharedCheck_4710_ = !lean_is_exclusive(v___x_4619_);
if (v_isSharedCheck_4710_ == 0)
{
v___x_4705_ = v___x_4619_;
v_isShared_4706_ = v_isSharedCheck_4710_;
goto v_resetjp_4704_;
}
else
{
lean_inc(v_a_4703_);
lean_dec(v___x_4619_);
v___x_4705_ = lean_box(0);
v_isShared_4706_ = v_isSharedCheck_4710_;
goto v_resetjp_4704_;
}
v_resetjp_4704_:
{
lean_object* v___x_4708_; 
if (v_isShared_4706_ == 0)
{
v___x_4708_ = v___x_4705_;
goto v_reusejp_4707_;
}
else
{
lean_object* v_reuseFailAlloc_4709_; 
v_reuseFailAlloc_4709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4709_, 0, v_a_4703_);
v___x_4708_ = v_reuseFailAlloc_4709_;
goto v_reusejp_4707_;
}
v_reusejp_4707_:
{
return v___x_4708_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_4593_);
lean_dec(v_val_4591_);
v___y_4561_ = v___y_4552_;
v___y_4562_ = v___y_4553_;
goto v___jp_4560_;
}
}
}
else
{
lean_dec(v___x_4590_);
v___y_4561_ = v___y_4552_;
v___y_4562_ = v___y_4553_;
goto v___jp_4560_;
}
v___jp_4560_:
{
uint8_t v_ignoreMissing_4563_; 
v_ignoreMissing_4563_ = lean_ctor_get_uint8(v___y_4562_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_4563_ == 0)
{
lean_object* v___x_4564_; lean_object* v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; uint8_t v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; 
v___x_4564_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4565_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0));
v___x_4566_ = lean_unsigned_to_nat(314u);
v___x_4567_ = lean_unsigned_to_nat(52u);
v___x_4568_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1));
v___x_4569_ = 1;
lean_inc(v_head_4557_);
v___x_4570_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_4557_, v___x_4569_);
v___x_4571_ = lean_string_append(v___x_4568_, v___x_4570_);
lean_dec_ref(v___x_4570_);
v___x_4572_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2));
v___x_4573_ = lean_string_append(v___x_4571_, v___x_4572_);
v___x_4574_ = l_mkPanicMessageWithDecl(v___x_4564_, v___x_4565_, v___x_4566_, v___x_4567_, v___x_4573_);
lean_dec_ref(v___x_4573_);
v___x_4575_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_4574_, v___y_4561_, v___y_4562_);
if (lean_obj_tag(v___x_4575_) == 0)
{
lean_object* v_a_4576_; lean_object* v_snd_4577_; 
v_a_4576_ = lean_ctor_get(v___x_4575_, 0);
lean_inc(v_a_4576_);
lean_dec_ref_known(v___x_4575_, 1);
v_snd_4577_ = lean_ctor_get(v_a_4576_, 1);
lean_inc(v_snd_4577_);
lean_dec(v_a_4576_);
v_as_x27_4550_ = v_tail_4558_;
v_b_4551_ = v___x_4559_;
v___y_4553_ = v_snd_4577_;
goto _start;
}
else
{
lean_object* v_a_4579_; lean_object* v___x_4581_; uint8_t v_isShared_4582_; uint8_t v_isSharedCheck_4586_; 
v_a_4579_ = lean_ctor_get(v___x_4575_, 0);
v_isSharedCheck_4586_ = !lean_is_exclusive(v___x_4575_);
if (v_isSharedCheck_4586_ == 0)
{
v___x_4581_ = v___x_4575_;
v_isShared_4582_ = v_isSharedCheck_4586_;
goto v_resetjp_4580_;
}
else
{
lean_inc(v_a_4579_);
lean_dec(v___x_4575_);
v___x_4581_ = lean_box(0);
v_isShared_4582_ = v_isSharedCheck_4586_;
goto v_resetjp_4580_;
}
v_resetjp_4580_:
{
lean_object* v___x_4584_; 
if (v_isShared_4582_ == 0)
{
v___x_4584_ = v___x_4581_;
goto v_reusejp_4583_;
}
else
{
lean_object* v_reuseFailAlloc_4585_; 
v_reuseFailAlloc_4585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4585_, 0, v_a_4579_);
v___x_4584_ = v_reuseFailAlloc_4585_;
goto v_reusejp_4583_;
}
v_reusejp_4583_:
{
return v___x_4584_;
}
}
}
}
else
{
lean_object* v___x_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; 
v___x_4587_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__4));
v___x_4588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4588_, 0, v___x_4587_);
lean_ctor_set(v___x_4588_, 1, v___y_4562_);
v___x_4589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4589_, 0, v___x_4588_);
return v___x_4589_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__21(void){
_start:
{
lean_object* v___x_4717_; lean_object* v___x_4718_; lean_object* v___x_4719_; 
v___x_4717_ = l_Lean_NameSet_empty;
v___x_4718_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_4719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4719_, 0, v___x_4718_);
lean_ctor_set(v___x_4719_, 1, v___x_4717_);
return v___x_4719_;
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__22(void){
_start:
{
lean_object* v___x_4720_; lean_object* v___x_4721_; lean_object* v___x_4722_; 
v___x_4720_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__21, &l_LeanExport_dumpConstant___closed__21_once, _init_l_LeanExport_dumpConstant___closed__21);
v___x_4721_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_4722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4722_, 0, v___x_4721_);
lean_ctor_set(v___x_4722_, 1, v___x_4720_);
return v___x_4722_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2(void){
_start:
{
lean_object* v___x_4725_; lean_object* v___x_4726_; lean_object* v___x_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; 
v___x_4725_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__1));
v___x_4726_ = lean_unsigned_to_nat(11u);
v___x_4727_ = lean_unsigned_to_nat(342u);
v___x_4728_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0));
v___x_4729_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4730_ = l_mkPanicMessageWithDecl(v___x_4729_, v___x_4728_, v___x_4727_, v___x_4726_, v___x_4725_);
return v___x_4730_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4(void){
_start:
{
lean_object* v___x_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; 
v___x_4732_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__3));
v___x_4733_ = lean_unsigned_to_nat(6u);
v___x_4734_ = lean_unsigned_to_nat(330u);
v___x_4735_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0));
v___x_4736_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_4737_ = l_mkPanicMessageWithDecl(v___x_4736_, v___x_4735_, v___x_4734_, v___x_4733_, v___x_4732_);
return v___x_4737_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(uint8_t v___x_4738_, lean_object* v_val_4739_, lean_object* v_as_x27_4740_, lean_object* v_b_4741_, lean_object* v___y_4742_, lean_object* v___y_4743_){
_start:
{
if (lean_obj_tag(v_as_x27_4740_) == 0)
{
lean_object* v___x_4745_; lean_object* v___x_4746_; 
v___x_4745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4745_, 0, v_b_4741_);
lean_ctor_set(v___x_4745_, 1, v___y_4743_);
v___x_4746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4746_, 0, v___x_4745_);
return v___x_4746_;
}
else
{
lean_object* v_head_4747_; lean_object* v_tail_4748_; lean_object* v___y_4750_; lean_object* v_snd_4781_; lean_object* v_fst_4782_; lean_object* v_fst_4783_; lean_object* v_snd_4784_; lean_object* v___y_4786_; lean_object* v_toConstantVal_4787_; lean_object* v_ctors_4788_; uint8_t v___y_4789_; lean_object* v___y_4868_; lean_object* v___x_4879_; 
v_head_4747_ = lean_ctor_get(v_as_x27_4740_, 0);
v_tail_4748_ = lean_ctor_get(v_as_x27_4740_, 1);
v_snd_4781_ = lean_ctor_get(v_b_4741_, 1);
lean_inc(v_snd_4781_);
v_fst_4782_ = lean_ctor_get(v_b_4741_, 0);
lean_inc(v_fst_4782_);
lean_dec_ref(v_b_4741_);
v_fst_4783_ = lean_ctor_get(v_snd_4781_, 0);
lean_inc(v_fst_4783_);
v_snd_4784_ = lean_ctor_get(v_snd_4781_, 1);
lean_inc(v_snd_4784_);
lean_dec(v_snd_4781_);
lean_inc(v_head_4747_);
lean_inc_ref(v___y_4742_);
v___x_4879_ = l_Lean_Environment_find_x3f(v___y_4742_, v_head_4747_, v___x_4738_);
if (lean_obj_tag(v___x_4879_) == 0)
{
lean_object* v___x_4880_; lean_object* v___x_4881_; 
v___x_4880_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__8);
v___x_4881_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_4880_);
v___y_4868_ = v___x_4881_;
goto v___jp_4867_;
}
else
{
lean_object* v_val_4882_; 
v_val_4882_ = lean_ctor_get(v___x_4879_, 0);
lean_inc(v_val_4882_);
lean_dec_ref_known(v___x_4879_, 1);
v___y_4868_ = v_val_4882_;
goto v___jp_4867_;
}
v___jp_4749_:
{
if (lean_obj_tag(v___y_4750_) == 0)
{
lean_object* v_a_4751_; lean_object* v___x_4753_; uint8_t v_isShared_4754_; uint8_t v_isSharedCheck_4772_; 
v_a_4751_ = lean_ctor_get(v___y_4750_, 0);
v_isSharedCheck_4772_ = !lean_is_exclusive(v___y_4750_);
if (v_isSharedCheck_4772_ == 0)
{
v___x_4753_ = v___y_4750_;
v_isShared_4754_ = v_isSharedCheck_4772_;
goto v_resetjp_4752_;
}
else
{
lean_inc(v_a_4751_);
lean_dec(v___y_4750_);
v___x_4753_ = lean_box(0);
v_isShared_4754_ = v_isSharedCheck_4772_;
goto v_resetjp_4752_;
}
v_resetjp_4752_:
{
lean_object* v_fst_4755_; 
v_fst_4755_ = lean_ctor_get(v_a_4751_, 0);
lean_inc(v_fst_4755_);
if (lean_obj_tag(v_fst_4755_) == 0)
{
lean_object* v_snd_4756_; lean_object* v___x_4758_; uint8_t v_isShared_4759_; uint8_t v_isSharedCheck_4767_; 
v_snd_4756_ = lean_ctor_get(v_a_4751_, 1);
v_isSharedCheck_4767_ = !lean_is_exclusive(v_a_4751_);
if (v_isSharedCheck_4767_ == 0)
{
lean_object* v_unused_4768_; 
v_unused_4768_ = lean_ctor_get(v_a_4751_, 0);
lean_dec(v_unused_4768_);
v___x_4758_ = v_a_4751_;
v_isShared_4759_ = v_isSharedCheck_4767_;
goto v_resetjp_4757_;
}
else
{
lean_inc(v_snd_4756_);
lean_dec(v_a_4751_);
v___x_4758_ = lean_box(0);
v_isShared_4759_ = v_isSharedCheck_4767_;
goto v_resetjp_4757_;
}
v_resetjp_4757_:
{
lean_object* v_a_4760_; lean_object* v___x_4762_; 
v_a_4760_ = lean_ctor_get(v_fst_4755_, 0);
lean_inc(v_a_4760_);
lean_dec_ref_known(v_fst_4755_, 1);
if (v_isShared_4759_ == 0)
{
lean_ctor_set(v___x_4758_, 0, v_a_4760_);
v___x_4762_ = v___x_4758_;
goto v_reusejp_4761_;
}
else
{
lean_object* v_reuseFailAlloc_4766_; 
v_reuseFailAlloc_4766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4766_, 0, v_a_4760_);
lean_ctor_set(v_reuseFailAlloc_4766_, 1, v_snd_4756_);
v___x_4762_ = v_reuseFailAlloc_4766_;
goto v_reusejp_4761_;
}
v_reusejp_4761_:
{
lean_object* v___x_4764_; 
if (v_isShared_4754_ == 0)
{
lean_ctor_set(v___x_4753_, 0, v___x_4762_);
v___x_4764_ = v___x_4753_;
goto v_reusejp_4763_;
}
else
{
lean_object* v_reuseFailAlloc_4765_; 
v_reuseFailAlloc_4765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4765_, 0, v___x_4762_);
v___x_4764_ = v_reuseFailAlloc_4765_;
goto v_reusejp_4763_;
}
v_reusejp_4763_:
{
return v___x_4764_;
}
}
}
}
else
{
lean_object* v_snd_4769_; lean_object* v_a_4770_; 
lean_del_object(v___x_4753_);
v_snd_4769_ = lean_ctor_get(v_a_4751_, 1);
lean_inc(v_snd_4769_);
lean_dec(v_a_4751_);
v_a_4770_ = lean_ctor_get(v_fst_4755_, 0);
lean_inc(v_a_4770_);
lean_dec_ref_known(v_fst_4755_, 1);
v_as_x27_4740_ = v_tail_4748_;
v_b_4741_ = v_a_4770_;
v___y_4743_ = v_snd_4769_;
goto _start;
}
}
}
else
{
lean_object* v_a_4773_; lean_object* v___x_4775_; uint8_t v_isShared_4776_; uint8_t v_isSharedCheck_4780_; 
v_a_4773_ = lean_ctor_get(v___y_4750_, 0);
v_isSharedCheck_4780_ = !lean_is_exclusive(v___y_4750_);
if (v_isSharedCheck_4780_ == 0)
{
v___x_4775_ = v___y_4750_;
v_isShared_4776_ = v_isSharedCheck_4780_;
goto v_resetjp_4774_;
}
else
{
lean_inc(v_a_4773_);
lean_dec(v___y_4750_);
v___x_4775_ = lean_box(0);
v_isShared_4776_ = v_isSharedCheck_4780_;
goto v_resetjp_4774_;
}
v_resetjp_4774_:
{
lean_object* v___x_4778_; 
if (v_isShared_4776_ == 0)
{
v___x_4778_ = v___x_4775_;
goto v_reusejp_4777_;
}
else
{
lean_object* v_reuseFailAlloc_4779_; 
v_reuseFailAlloc_4779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4779_, 0, v_a_4773_);
v___x_4778_ = v_reuseFailAlloc_4779_;
goto v_reusejp_4777_;
}
v_reusejp_4777_:
{
return v___x_4778_;
}
}
}
}
v___jp_4785_:
{
lean_object* v___x_4790_; lean_object* v___x_4791_; 
v___x_4790_ = lean_array_push(v_fst_4782_, v___y_4786_);
v___x_4791_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_4789_, v___x_4738_, v_ctors_4788_, v_fst_4783_, v___y_4742_, v___y_4743_);
lean_dec(v_ctors_4788_);
if (lean_obj_tag(v___x_4791_) == 0)
{
lean_object* v_a_4792_; lean_object* v_snd_4793_; lean_object* v_fst_4794_; lean_object* v___x_4796_; uint8_t v_isShared_4797_; uint8_t v_isSharedCheck_4858_; 
v_a_4792_ = lean_ctor_get(v___x_4791_, 0);
lean_inc(v_a_4792_);
lean_dec_ref_known(v___x_4791_, 1);
v_snd_4793_ = lean_ctor_get(v_a_4792_, 1);
v_fst_4794_ = lean_ctor_get(v_a_4792_, 0);
v_isSharedCheck_4858_ = !lean_is_exclusive(v_a_4792_);
if (v_isSharedCheck_4858_ == 0)
{
v___x_4796_ = v_a_4792_;
v_isShared_4797_ = v_isSharedCheck_4858_;
goto v_resetjp_4795_;
}
else
{
lean_inc(v_snd_4793_);
lean_inc(v_fst_4794_);
lean_dec(v_a_4792_);
v___x_4796_ = lean_box(0);
v_isShared_4797_ = v_isSharedCheck_4858_;
goto v_resetjp_4795_;
}
v_resetjp_4795_:
{
lean_object* v_visitedNames_4798_; lean_object* v_visitedLevels_4799_; lean_object* v_visitedExprs_4800_; lean_object* v_visitedConstants_4801_; lean_object* v_noMDataExprs_4802_; uint8_t v_exportMData_4803_; uint8_t v_exportUnsafe_4804_; uint8_t v_ignoreMissing_4805_; lean_object* v_recursorMap_4806_; lean_object* v___x_4808_; uint8_t v_isShared_4809_; uint8_t v_isSharedCheck_4857_; 
v_visitedNames_4798_ = lean_ctor_get(v_snd_4793_, 0);
v_visitedLevels_4799_ = lean_ctor_get(v_snd_4793_, 1);
v_visitedExprs_4800_ = lean_ctor_get(v_snd_4793_, 2);
v_visitedConstants_4801_ = lean_ctor_get(v_snd_4793_, 3);
v_noMDataExprs_4802_ = lean_ctor_get(v_snd_4793_, 4);
v_exportMData_4803_ = lean_ctor_get_uint8(v_snd_4793_, sizeof(void*)*6);
v_exportUnsafe_4804_ = lean_ctor_get_uint8(v_snd_4793_, sizeof(void*)*6 + 1);
v_ignoreMissing_4805_ = lean_ctor_get_uint8(v_snd_4793_, sizeof(void*)*6 + 2);
v_recursorMap_4806_ = lean_ctor_get(v_snd_4793_, 5);
v_isSharedCheck_4857_ = !lean_is_exclusive(v_snd_4793_);
if (v_isSharedCheck_4857_ == 0)
{
v___x_4808_ = v_snd_4793_;
v_isShared_4809_ = v_isSharedCheck_4857_;
goto v_resetjp_4807_;
}
else
{
lean_inc(v_recursorMap_4806_);
lean_inc(v_noMDataExprs_4802_);
lean_inc(v_visitedConstants_4801_);
lean_inc(v_visitedExprs_4800_);
lean_inc(v_visitedLevels_4799_);
lean_inc(v_visitedNames_4798_);
lean_dec(v_snd_4793_);
v___x_4808_ = lean_box(0);
v_isShared_4809_ = v_isSharedCheck_4857_;
goto v_resetjp_4807_;
}
v_resetjp_4807_:
{
lean_object* v_type_4810_; lean_object* v___x_4811_; lean_object* v___x_4813_; 
v_type_4810_ = lean_ctor_get(v_toConstantVal_4787_, 2);
lean_inc_ref(v_type_4810_);
lean_dec_ref(v_toConstantVal_4787_);
lean_inc(v_head_4747_);
v___x_4811_ = l_Lean_NameHashSet_insert(v_visitedConstants_4801_, v_head_4747_);
if (v_isShared_4809_ == 0)
{
lean_ctor_set(v___x_4808_, 3, v___x_4811_);
v___x_4813_ = v___x_4808_;
goto v_reusejp_4812_;
}
else
{
lean_object* v_reuseFailAlloc_4856_; 
v_reuseFailAlloc_4856_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4856_, 0, v_visitedNames_4798_);
lean_ctor_set(v_reuseFailAlloc_4856_, 1, v_visitedLevels_4799_);
lean_ctor_set(v_reuseFailAlloc_4856_, 2, v_visitedExprs_4800_);
lean_ctor_set(v_reuseFailAlloc_4856_, 3, v___x_4811_);
lean_ctor_set(v_reuseFailAlloc_4856_, 4, v_noMDataExprs_4802_);
lean_ctor_set(v_reuseFailAlloc_4856_, 5, v_recursorMap_4806_);
lean_ctor_set_uint8(v_reuseFailAlloc_4856_, sizeof(void*)*6, v_exportMData_4803_);
lean_ctor_set_uint8(v_reuseFailAlloc_4856_, sizeof(void*)*6 + 1, v_exportUnsafe_4804_);
lean_ctor_set_uint8(v_reuseFailAlloc_4856_, sizeof(void*)*6 + 2, v_ignoreMissing_4805_);
v___x_4813_ = v_reuseFailAlloc_4856_;
goto v_reusejp_4812_;
}
v_reusejp_4812_:
{
lean_object* v___x_4814_; 
v___x_4814_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4810_, v___y_4742_, v___x_4813_);
if (lean_obj_tag(v___x_4814_) == 0)
{
lean_object* v_a_4815_; lean_object* v_snd_4816_; lean_object* v___x_4818_; uint8_t v_isShared_4819_; uint8_t v_isSharedCheck_4846_; 
v_a_4815_ = lean_ctor_get(v___x_4814_, 0);
lean_inc(v_a_4815_);
lean_dec_ref_known(v___x_4814_, 1);
v_snd_4816_ = lean_ctor_get(v_a_4815_, 1);
v_isSharedCheck_4846_ = !lean_is_exclusive(v_a_4815_);
if (v_isSharedCheck_4846_ == 0)
{
lean_object* v_unused_4847_; 
v_unused_4847_ = lean_ctor_get(v_a_4815_, 0);
lean_dec(v_unused_4847_);
v___x_4818_ = v_a_4815_;
v_isShared_4819_ = v_isSharedCheck_4846_;
goto v_resetjp_4817_;
}
else
{
lean_inc(v_snd_4816_);
lean_dec(v_a_4815_);
v___x_4818_ = lean_box(0);
v_isShared_4819_ = v_isSharedCheck_4846_;
goto v_resetjp_4817_;
}
v_resetjp_4817_:
{
lean_object* v_toConstantVal_4820_; lean_object* v_recursorMap_4821_; lean_object* v_name_4822_; lean_object* v___x_4823_; 
v_toConstantVal_4820_ = lean_ctor_get(v_val_4739_, 0);
v_recursorMap_4821_ = lean_ctor_get(v_snd_4816_, 5);
v_name_4822_ = lean_ctor_get(v_toConstantVal_4820_, 0);
v___x_4823_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_recursorMap_4821_, v_name_4822_);
if (lean_obj_tag(v___x_4823_) == 1)
{
lean_object* v_val_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4828_; 
v_val_4824_ = lean_ctor_get(v___x_4823_, 0);
lean_inc(v_val_4824_);
lean_dec_ref_known(v___x_4823_, 1);
v___x_4825_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__0));
v___x_4826_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v___x_4825_, v_snd_4784_, v_val_4824_);
if (v_isShared_4819_ == 0)
{
lean_ctor_set(v___x_4818_, 1, v___x_4826_);
lean_ctor_set(v___x_4818_, 0, v_fst_4794_);
v___x_4828_ = v___x_4818_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4833_; 
v_reuseFailAlloc_4833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4833_, 0, v_fst_4794_);
lean_ctor_set(v_reuseFailAlloc_4833_, 1, v___x_4826_);
v___x_4828_ = v_reuseFailAlloc_4833_;
goto v_reusejp_4827_;
}
v_reusejp_4827_:
{
lean_object* v___x_4830_; 
if (v_isShared_4797_ == 0)
{
lean_ctor_set(v___x_4796_, 1, v___x_4828_);
lean_ctor_set(v___x_4796_, 0, v___x_4790_);
v___x_4830_ = v___x_4796_;
goto v_reusejp_4829_;
}
else
{
lean_object* v_reuseFailAlloc_4832_; 
v_reuseFailAlloc_4832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4832_, 0, v___x_4790_);
lean_ctor_set(v_reuseFailAlloc_4832_, 1, v___x_4828_);
v___x_4830_ = v_reuseFailAlloc_4832_;
goto v_reusejp_4829_;
}
v_reusejp_4829_:
{
v_as_x27_4740_ = v_tail_4748_;
v_b_4741_ = v___x_4830_;
v___y_4743_ = v_snd_4816_;
goto _start;
}
}
}
else
{
lean_object* v___x_4834_; lean_object* v___x_4835_; uint8_t v___x_4836_; 
lean_dec(v___x_4823_);
v___x_4834_ = lean_array_get_size(v_fst_4794_);
v___x_4835_ = lean_unsigned_to_nat(0u);
v___x_4836_ = lean_nat_dec_eq(v___x_4834_, v___x_4835_);
if (v___x_4836_ == 0)
{
lean_object* v___x_4837_; lean_object* v___x_4838_; 
lean_del_object(v___x_4818_);
lean_del_object(v___x_4796_);
lean_dec(v_fst_4794_);
lean_dec_ref(v___x_4790_);
lean_dec(v_snd_4784_);
v___x_4837_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__2);
v___x_4838_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v___x_4837_, v___y_4742_, v_snd_4816_);
v___y_4750_ = v___x_4838_;
goto v___jp_4749_;
}
else
{
lean_object* v___x_4840_; 
if (v_isShared_4819_ == 0)
{
lean_ctor_set(v___x_4818_, 1, v_snd_4784_);
lean_ctor_set(v___x_4818_, 0, v_fst_4794_);
v___x_4840_ = v___x_4818_;
goto v_reusejp_4839_;
}
else
{
lean_object* v_reuseFailAlloc_4845_; 
v_reuseFailAlloc_4845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4845_, 0, v_fst_4794_);
lean_ctor_set(v_reuseFailAlloc_4845_, 1, v_snd_4784_);
v___x_4840_ = v_reuseFailAlloc_4845_;
goto v_reusejp_4839_;
}
v_reusejp_4839_:
{
lean_object* v___x_4842_; 
if (v_isShared_4797_ == 0)
{
lean_ctor_set(v___x_4796_, 1, v___x_4840_);
lean_ctor_set(v___x_4796_, 0, v___x_4790_);
v___x_4842_ = v___x_4796_;
goto v_reusejp_4841_;
}
else
{
lean_object* v_reuseFailAlloc_4844_; 
v_reuseFailAlloc_4844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4844_, 0, v___x_4790_);
lean_ctor_set(v_reuseFailAlloc_4844_, 1, v___x_4840_);
v___x_4842_ = v_reuseFailAlloc_4844_;
goto v_reusejp_4841_;
}
v_reusejp_4841_:
{
v_as_x27_4740_ = v_tail_4748_;
v_b_4741_ = v___x_4842_;
v___y_4743_ = v_snd_4816_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4848_; lean_object* v___x_4850_; uint8_t v_isShared_4851_; uint8_t v_isSharedCheck_4855_; 
lean_del_object(v___x_4796_);
lean_dec(v_fst_4794_);
lean_dec_ref(v___x_4790_);
lean_dec(v_snd_4784_);
v_a_4848_ = lean_ctor_get(v___x_4814_, 0);
v_isSharedCheck_4855_ = !lean_is_exclusive(v___x_4814_);
if (v_isSharedCheck_4855_ == 0)
{
v___x_4850_ = v___x_4814_;
v_isShared_4851_ = v_isSharedCheck_4855_;
goto v_resetjp_4849_;
}
else
{
lean_inc(v_a_4848_);
lean_dec(v___x_4814_);
v___x_4850_ = lean_box(0);
v_isShared_4851_ = v_isSharedCheck_4855_;
goto v_resetjp_4849_;
}
v_resetjp_4849_:
{
lean_object* v___x_4853_; 
if (v_isShared_4851_ == 0)
{
v___x_4853_ = v___x_4850_;
goto v_reusejp_4852_;
}
else
{
lean_object* v_reuseFailAlloc_4854_; 
v_reuseFailAlloc_4854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4854_, 0, v_a_4848_);
v___x_4853_ = v_reuseFailAlloc_4854_;
goto v_reusejp_4852_;
}
v_reusejp_4852_:
{
return v___x_4853_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4859_; lean_object* v___x_4861_; uint8_t v_isShared_4862_; uint8_t v_isSharedCheck_4866_; 
lean_dec_ref(v___x_4790_);
lean_dec_ref(v_toConstantVal_4787_);
lean_dec(v_snd_4784_);
v_a_4859_ = lean_ctor_get(v___x_4791_, 0);
v_isSharedCheck_4866_ = !lean_is_exclusive(v___x_4791_);
if (v_isSharedCheck_4866_ == 0)
{
v___x_4861_ = v___x_4791_;
v_isShared_4862_ = v_isSharedCheck_4866_;
goto v_resetjp_4860_;
}
else
{
lean_inc(v_a_4859_);
lean_dec(v___x_4791_);
v___x_4861_ = lean_box(0);
v_isShared_4862_ = v_isSharedCheck_4866_;
goto v_resetjp_4860_;
}
v_resetjp_4860_:
{
lean_object* v___x_4864_; 
if (v_isShared_4862_ == 0)
{
v___x_4864_ = v___x_4861_;
goto v_reusejp_4863_;
}
else
{
lean_object* v_reuseFailAlloc_4865_; 
v_reuseFailAlloc_4865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4865_, 0, v_a_4859_);
v___x_4864_ = v_reuseFailAlloc_4865_;
goto v_reusejp_4863_;
}
v_reusejp_4863_:
{
return v___x_4864_;
}
}
}
}
v___jp_4867_:
{
lean_object* v___x_4869_; uint8_t v_isUnsafe_4870_; 
v___x_4869_ = l_Lean_ConstantInfo_inductiveVal_x21(v___y_4868_);
lean_dec_ref(v___y_4868_);
v_isUnsafe_4870_ = lean_ctor_get_uint8(v___x_4869_, sizeof(void*)*6 + 1);
if (v_isUnsafe_4870_ == 0)
{
lean_object* v_toConstantVal_4871_; lean_object* v_ctors_4872_; uint8_t v___x_4873_; 
v_toConstantVal_4871_ = lean_ctor_get(v___x_4869_, 0);
lean_inc_ref(v_toConstantVal_4871_);
v_ctors_4872_ = lean_ctor_get(v___x_4869_, 4);
lean_inc(v_ctors_4872_);
v___x_4873_ = 1;
v___y_4786_ = v___x_4869_;
v_toConstantVal_4787_ = v_toConstantVal_4871_;
v_ctors_4788_ = v_ctors_4872_;
v___y_4789_ = v___x_4873_;
goto v___jp_4785_;
}
else
{
uint8_t v_exportUnsafe_4874_; 
v_exportUnsafe_4874_ = lean_ctor_get_uint8(v___y_4743_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4874_ == 0)
{
lean_object* v___x_4875_; lean_object* v___x_4876_; 
lean_dec_ref(v___x_4869_);
lean_dec(v_snd_4784_);
lean_dec(v_fst_4783_);
lean_dec(v_fst_4782_);
v___x_4875_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___closed__4);
v___x_4876_ = l_panic___at___00LeanExport_dumpConstant_spec__11(v___x_4875_, v___y_4742_, v___y_4743_);
v___y_4750_ = v___x_4876_;
goto v___jp_4749_;
}
else
{
lean_object* v_toConstantVal_4877_; lean_object* v_ctors_4878_; 
v_toConstantVal_4877_ = lean_ctor_get(v___x_4869_, 0);
lean_inc_ref(v_toConstantVal_4877_);
v_ctors_4878_ = lean_ctor_get(v___x_4869_, 4);
lean_inc(v_ctors_4878_);
v___y_4786_ = v___x_4869_;
v_toConstantVal_4787_ = v_toConstantVal_4877_;
v_ctors_4788_ = v_ctors_4878_;
v___y_4789_ = v_exportUnsafe_4874_;
goto v___jp_4785_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__21(lean_object* v_as_4883_, size_t v_sz_4884_, size_t v_i_4885_, lean_object* v_b_4886_, lean_object* v___y_4887_, lean_object* v___y_4888_){
_start:
{
uint8_t v___x_4890_; 
v___x_4890_ = lean_usize_dec_lt(v_i_4885_, v_sz_4884_);
if (v___x_4890_ == 0)
{
lean_object* v___x_4891_; lean_object* v___x_4892_; 
v___x_4891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4891_, 0, v_b_4886_);
lean_ctor_set(v___x_4891_, 1, v___y_4888_);
v___x_4892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4892_, 0, v___x_4891_);
return v___x_4892_;
}
else
{
lean_object* v_visitedNames_4893_; lean_object* v_visitedLevels_4894_; lean_object* v_visitedExprs_4895_; lean_object* v_visitedConstants_4896_; lean_object* v_noMDataExprs_4897_; uint8_t v_exportMData_4898_; uint8_t v_exportUnsafe_4899_; uint8_t v_ignoreMissing_4900_; lean_object* v_recursorMap_4901_; lean_object* v___x_4903_; uint8_t v_isShared_4904_; uint8_t v_isSharedCheck_4920_; 
v_visitedNames_4893_ = lean_ctor_get(v___y_4888_, 0);
v_visitedLevels_4894_ = lean_ctor_get(v___y_4888_, 1);
v_visitedExprs_4895_ = lean_ctor_get(v___y_4888_, 2);
v_visitedConstants_4896_ = lean_ctor_get(v___y_4888_, 3);
v_noMDataExprs_4897_ = lean_ctor_get(v___y_4888_, 4);
v_exportMData_4898_ = lean_ctor_get_uint8(v___y_4888_, sizeof(void*)*6);
v_exportUnsafe_4899_ = lean_ctor_get_uint8(v___y_4888_, sizeof(void*)*6 + 1);
v_ignoreMissing_4900_ = lean_ctor_get_uint8(v___y_4888_, sizeof(void*)*6 + 2);
v_recursorMap_4901_ = lean_ctor_get(v___y_4888_, 5);
v_isSharedCheck_4920_ = !lean_is_exclusive(v___y_4888_);
if (v_isSharedCheck_4920_ == 0)
{
v___x_4903_ = v___y_4888_;
v_isShared_4904_ = v_isSharedCheck_4920_;
goto v_resetjp_4902_;
}
else
{
lean_inc(v_recursorMap_4901_);
lean_inc(v_noMDataExprs_4897_);
lean_inc(v_visitedConstants_4896_);
lean_inc(v_visitedExprs_4895_);
lean_inc(v_visitedLevels_4894_);
lean_inc(v_visitedNames_4893_);
lean_dec(v___y_4888_);
v___x_4903_ = lean_box(0);
v_isShared_4904_ = v_isSharedCheck_4920_;
goto v_resetjp_4902_;
}
v_resetjp_4902_:
{
lean_object* v_a_4905_; lean_object* v_toConstantVal_4906_; lean_object* v_name_4907_; lean_object* v_type_4908_; lean_object* v___x_4909_; lean_object* v___x_4910_; lean_object* v___x_4912_; 
v_a_4905_ = lean_array_uget_borrowed(v_as_4883_, v_i_4885_);
v_toConstantVal_4906_ = lean_ctor_get(v_a_4905_, 0);
v_name_4907_ = lean_ctor_get(v_toConstantVal_4906_, 0);
v_type_4908_ = lean_ctor_get(v_toConstantVal_4906_, 2);
v___x_4909_ = lean_box(0);
lean_inc(v_name_4907_);
v___x_4910_ = l_Lean_NameHashSet_insert(v_visitedConstants_4896_, v_name_4907_);
if (v_isShared_4904_ == 0)
{
lean_ctor_set(v___x_4903_, 3, v___x_4910_);
v___x_4912_ = v___x_4903_;
goto v_reusejp_4911_;
}
else
{
lean_object* v_reuseFailAlloc_4919_; 
v_reuseFailAlloc_4919_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4919_, 0, v_visitedNames_4893_);
lean_ctor_set(v_reuseFailAlloc_4919_, 1, v_visitedLevels_4894_);
lean_ctor_set(v_reuseFailAlloc_4919_, 2, v_visitedExprs_4895_);
lean_ctor_set(v_reuseFailAlloc_4919_, 3, v___x_4910_);
lean_ctor_set(v_reuseFailAlloc_4919_, 4, v_noMDataExprs_4897_);
lean_ctor_set(v_reuseFailAlloc_4919_, 5, v_recursorMap_4901_);
lean_ctor_set_uint8(v_reuseFailAlloc_4919_, sizeof(void*)*6, v_exportMData_4898_);
lean_ctor_set_uint8(v_reuseFailAlloc_4919_, sizeof(void*)*6 + 1, v_exportUnsafe_4899_);
lean_ctor_set_uint8(v_reuseFailAlloc_4919_, sizeof(void*)*6 + 2, v_ignoreMissing_4900_);
v___x_4912_ = v_reuseFailAlloc_4919_;
goto v_reusejp_4911_;
}
v_reusejp_4911_:
{
lean_object* v___x_4913_; 
lean_inc_ref(v_type_4908_);
v___x_4913_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4908_, v___y_4887_, v___x_4912_);
if (lean_obj_tag(v___x_4913_) == 0)
{
lean_object* v_a_4914_; lean_object* v_snd_4915_; size_t v___x_4916_; size_t v___x_4917_; 
v_a_4914_ = lean_ctor_get(v___x_4913_, 0);
lean_inc(v_a_4914_);
lean_dec_ref_known(v___x_4913_, 1);
v_snd_4915_ = lean_ctor_get(v_a_4914_, 1);
lean_inc(v_snd_4915_);
lean_dec(v_a_4914_);
v___x_4916_ = ((size_t)1ULL);
v___x_4917_ = lean_usize_add(v_i_4885_, v___x_4916_);
v_i_4885_ = v___x_4917_;
v_b_4886_ = v___x_4909_;
v___y_4888_ = v_snd_4915_;
goto _start;
}
else
{
return v___x_4913_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___redArg(lean_object* v_as_x27_4921_, lean_object* v_b_4922_, lean_object* v___y_4923_, lean_object* v___y_4924_){
_start:
{
if (lean_obj_tag(v_as_x27_4921_) == 0)
{
lean_object* v___x_4926_; lean_object* v___x_4927_; 
v___x_4926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4926_, 0, v_b_4922_);
lean_ctor_set(v___x_4926_, 1, v___y_4924_);
v___x_4927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4927_, 0, v___x_4926_);
return v___x_4927_;
}
else
{
lean_object* v_head_4928_; lean_object* v_tail_4929_; lean_object* v___x_4930_; lean_object* v___x_4931_; 
v_head_4928_ = lean_ctor_get(v_as_x27_4921_, 0);
v_tail_4929_ = lean_ctor_get(v_as_x27_4921_, 1);
v___x_4930_ = lean_box(0);
lean_inc(v_head_4928_);
v___x_4931_ = l_LeanExport_dumpConstant(v_head_4928_, v___y_4923_, v___y_4924_);
if (lean_obj_tag(v___x_4931_) == 0)
{
lean_object* v_a_4932_; lean_object* v_snd_4933_; 
v_a_4932_ = lean_ctor_get(v___x_4931_, 0);
lean_inc(v_a_4932_);
lean_dec_ref_known(v___x_4931_, 1);
v_snd_4933_ = lean_ctor_get(v_a_4932_, 1);
lean_inc(v_snd_4933_);
lean_dec(v_a_4932_);
v_as_x27_4921_ = v_tail_4929_;
v_b_4922_ = v___x_4930_;
v___y_4924_ = v_snd_4933_;
goto _start;
}
else
{
return v___x_4931_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object* v_c_4935_, lean_object* v_a_4936_, lean_object* v_a_4937_){
_start:
{
lean_object* v___y_4944_; lean_object* v___y_4945_; uint8_t v___y_4946_; uint8_t v___x_4966_; lean_object* v___x_4967_; 
v___x_4966_ = 0;
lean_inc(v_c_4935_);
lean_inc_ref(v_a_4936_);
v___x_4967_ = l_Lean_Environment_find_x3f(v_a_4936_, v_c_4935_, v___x_4966_);
if (lean_obj_tag(v___x_4967_) == 1)
{
lean_object* v_val_4968_; lean_object* v___x_4969_; lean_object* v___y_4971_; lean_object* v___y_4972_; lean_object* v___y_4973_; lean_object* v___y_4974_; lean_object* v___y_4975_; lean_object* v___y_4976_; uint8_t v___y_4977_; lean_object* v_fst_4978_; lean_object* v_snd_4979_; uint8_t v___x_5840_; 
v_val_4968_ = lean_ctor_get(v___x_4967_, 0);
lean_inc(v_val_4968_);
lean_dec_ref_known(v___x_4967_, 1);
v___x_4969_ = lean_box(0);
v___x_5840_ = l_Lean_ConstantInfo_isUnsafe(v_val_4968_);
if (v___x_5840_ == 0)
{
goto v___jp_5101_;
}
else
{
uint8_t v_exportUnsafe_5841_; 
v_exportUnsafe_5841_ = lean_ctor_get_uint8(v_a_4937_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_5841_ == 0)
{
lean_dec(v_val_4968_);
lean_dec(v_c_4935_);
goto v___jp_4939_;
}
else
{
goto v___jp_5101_;
}
}
v___jp_4970_:
{
size_t v_sz_4980_; size_t v___x_4981_; lean_object* v___x_4982_; 
v_sz_4980_ = lean_array_size(v_fst_4978_);
v___x_4981_ = ((size_t)0ULL);
v___x_4982_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_fst_4978_, v_sz_4980_, v___x_4981_, v___y_4975_, v_a_4936_, v_snd_4979_);
if (lean_obj_tag(v___x_4982_) == 0)
{
lean_object* v_a_4983_; lean_object* v_snd_4984_; lean_object* v___x_4986_; uint8_t v_isShared_4987_; uint8_t v_isSharedCheck_5099_; 
v_a_4983_ = lean_ctor_get(v___x_4982_, 0);
lean_inc(v_a_4983_);
lean_dec_ref_known(v___x_4982_, 1);
v_snd_4984_ = lean_ctor_get(v_a_4983_, 1);
v_isSharedCheck_5099_ = !lean_is_exclusive(v_a_4983_);
if (v_isSharedCheck_5099_ == 0)
{
lean_object* v_unused_5100_; 
v_unused_5100_ = lean_ctor_get(v_a_4983_, 0);
lean_dec(v_unused_5100_);
v___x_4986_ = v_a_4983_;
v_isShared_4987_ = v_isSharedCheck_5099_;
goto v_resetjp_4985_;
}
else
{
lean_inc(v_snd_4984_);
lean_dec(v_a_4983_);
v___x_4986_ = lean_box(0);
v_isShared_4987_ = v_isSharedCheck_5099_;
goto v_resetjp_4985_;
}
v_resetjp_4985_:
{
lean_object* v___x_4988_; 
v___x_4988_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(v_fst_4978_, v_sz_4980_, v___x_4981_, v___y_4975_, v_a_4936_, v_snd_4984_);
if (lean_obj_tag(v___x_4988_) == 0)
{
lean_object* v_a_4989_; lean_object* v_snd_4990_; lean_object* v___x_4992_; uint8_t v_isShared_4993_; uint8_t v_isSharedCheck_5097_; 
v_a_4989_ = lean_ctor_get(v___x_4988_, 0);
lean_inc(v_a_4989_);
lean_dec_ref_known(v___x_4988_, 1);
v_snd_4990_ = lean_ctor_get(v_a_4989_, 1);
v_isSharedCheck_5097_ = !lean_is_exclusive(v_a_4989_);
if (v_isSharedCheck_5097_ == 0)
{
lean_object* v_unused_5098_; 
v_unused_5098_ = lean_ctor_get(v_a_4989_, 0);
lean_dec(v_unused_5098_);
v___x_4992_ = v_a_4989_;
v_isShared_4993_ = v_isSharedCheck_5097_;
goto v_resetjp_4991_;
}
else
{
lean_inc(v_snd_4990_);
lean_dec(v_a_4989_);
v___x_4992_ = lean_box(0);
v_isShared_4993_ = v_isSharedCheck_5097_;
goto v_resetjp_4991_;
}
v_resetjp_4991_:
{
size_t v_sz_4994_; lean_object* v___x_4995_; 
v_sz_4994_ = lean_array_size(v___y_4973_);
v___x_4995_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(v_sz_4994_, v___x_4981_, v___y_4973_, v_a_4936_, v_snd_4990_);
if (lean_obj_tag(v___x_4995_) == 0)
{
lean_object* v_a_4996_; lean_object* v_fst_4997_; lean_object* v_snd_4998_; lean_object* v___x_5000_; uint8_t v_isShared_5001_; uint8_t v_isSharedCheck_5088_; 
v_a_4996_ = lean_ctor_get(v___x_4995_, 0);
lean_inc(v_a_4996_);
lean_dec_ref_known(v___x_4995_, 1);
v_fst_4997_ = lean_ctor_get(v_a_4996_, 0);
v_snd_4998_ = lean_ctor_get(v_a_4996_, 1);
v_isSharedCheck_5088_ = !lean_is_exclusive(v_a_4996_);
if (v_isSharedCheck_5088_ == 0)
{
v___x_5000_ = v_a_4996_;
v_isShared_5001_ = v_isSharedCheck_5088_;
goto v_resetjp_4999_;
}
else
{
lean_inc(v_snd_4998_);
lean_inc(v_fst_4997_);
lean_dec(v_a_4996_);
v___x_5000_ = lean_box(0);
v_isShared_5001_ = v_isSharedCheck_5088_;
goto v_resetjp_4999_;
}
v_resetjp_4999_:
{
size_t v_sz_5002_; lean_object* v___x_5003_; 
v_sz_5002_ = lean_array_size(v___y_4971_);
v___x_5003_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(v_sz_5002_, v___x_4981_, v___y_4971_, v_a_4936_, v_snd_4998_);
if (lean_obj_tag(v___x_5003_) == 0)
{
lean_object* v_a_5004_; lean_object* v_fst_5005_; lean_object* v_snd_5006_; lean_object* v___x_5008_; uint8_t v_isShared_5009_; uint8_t v_isSharedCheck_5079_; 
v_a_5004_ = lean_ctor_get(v___x_5003_, 0);
lean_inc(v_a_5004_);
lean_dec_ref_known(v___x_5003_, 1);
v_fst_5005_ = lean_ctor_get(v_a_5004_, 0);
v_snd_5006_ = lean_ctor_get(v_a_5004_, 1);
v_isSharedCheck_5079_ = !lean_is_exclusive(v_a_5004_);
if (v_isSharedCheck_5079_ == 0)
{
v___x_5008_ = v_a_5004_;
v_isShared_5009_ = v_isSharedCheck_5079_;
goto v_resetjp_5007_;
}
else
{
lean_inc(v_snd_5006_);
lean_inc(v_fst_5005_);
lean_dec(v_a_5004_);
v___x_5008_ = lean_box(0);
v_isShared_5009_ = v_isSharedCheck_5079_;
goto v_resetjp_5007_;
}
v_resetjp_5007_:
{
lean_object* v___x_5010_; 
v___x_5010_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(v_sz_4980_, v___x_4981_, v_fst_4978_, v_a_4936_, v_snd_5006_);
if (lean_obj_tag(v___x_5010_) == 0)
{
lean_object* v_a_5011_; lean_object* v_fst_5012_; lean_object* v_snd_5013_; lean_object* v___x_5015_; uint8_t v_isShared_5016_; uint8_t v_isSharedCheck_5070_; 
v_a_5011_ = lean_ctor_get(v___x_5010_, 0);
lean_inc(v_a_5011_);
lean_dec_ref_known(v___x_5010_, 1);
v_fst_5012_ = lean_ctor_get(v_a_5011_, 0);
v_snd_5013_ = lean_ctor_get(v_a_5011_, 1);
v_isSharedCheck_5070_ = !lean_is_exclusive(v_a_5011_);
if (v_isSharedCheck_5070_ == 0)
{
v___x_5015_ = v_a_5011_;
v_isShared_5016_ = v_isSharedCheck_5070_;
goto v_resetjp_5014_;
}
else
{
lean_inc(v_snd_5013_);
lean_inc(v_fst_5012_);
lean_dec(v_a_5011_);
v___x_5015_ = lean_box(0);
v_isShared_5016_ = v_isSharedCheck_5070_;
goto v_resetjp_5014_;
}
v_resetjp_5014_:
{
lean_object* v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5019_; lean_object* v___x_5021_; 
v___x_5017_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__0));
v___x_5018_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__1));
v___x_5019_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_4997_);
if (v_isShared_5016_ == 0)
{
lean_ctor_set(v___x_5015_, 1, v___x_5019_);
lean_ctor_set(v___x_5015_, 0, v___x_5018_);
v___x_5021_ = v___x_5015_;
goto v_reusejp_5020_;
}
else
{
lean_object* v_reuseFailAlloc_5069_; 
v_reuseFailAlloc_5069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5069_, 0, v___x_5018_);
lean_ctor_set(v_reuseFailAlloc_5069_, 1, v___x_5019_);
v___x_5021_ = v_reuseFailAlloc_5069_;
goto v_reusejp_5020_;
}
v_reusejp_5020_:
{
lean_object* v___x_5022_; lean_object* v___x_5023_; lean_object* v___x_5025_; 
v___x_5022_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___closed__0));
v___x_5023_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_5005_);
if (v_isShared_5009_ == 0)
{
lean_ctor_set(v___x_5008_, 1, v___x_5023_);
lean_ctor_set(v___x_5008_, 0, v___x_5022_);
v___x_5025_ = v___x_5008_;
goto v_reusejp_5024_;
}
else
{
lean_object* v_reuseFailAlloc_5068_; 
v_reuseFailAlloc_5068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5068_, 0, v___x_5022_);
lean_ctor_set(v_reuseFailAlloc_5068_, 1, v___x_5023_);
v___x_5025_ = v_reuseFailAlloc_5068_;
goto v_reusejp_5024_;
}
v_reusejp_5024_:
{
lean_object* v___x_5026_; lean_object* v___x_5027_; lean_object* v___x_5029_; 
v___x_5026_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__2));
v___x_5027_ = l_Lean_Array_toJson___at___00LeanExport_dumpConstant_spec__19(v_fst_5012_);
if (v_isShared_5001_ == 0)
{
lean_ctor_set(v___x_5000_, 1, v___x_5027_);
lean_ctor_set(v___x_5000_, 0, v___x_5026_);
v___x_5029_ = v___x_5000_;
goto v_reusejp_5028_;
}
else
{
lean_object* v_reuseFailAlloc_5067_; 
v_reuseFailAlloc_5067_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5067_, 0, v___x_5026_);
lean_ctor_set(v_reuseFailAlloc_5067_, 1, v___x_5027_);
v___x_5029_ = v_reuseFailAlloc_5067_;
goto v_reusejp_5028_;
}
v_reusejp_5028_:
{
lean_object* v___x_5030_; lean_object* v___x_5032_; 
v___x_5030_ = lean_box(0);
if (v_isShared_4987_ == 0)
{
lean_ctor_set_tag(v___x_4986_, 1);
lean_ctor_set(v___x_4986_, 1, v___x_5030_);
lean_ctor_set(v___x_4986_, 0, v___x_5029_);
v___x_5032_ = v___x_4986_;
goto v_reusejp_5031_;
}
else
{
lean_object* v_reuseFailAlloc_5066_; 
v_reuseFailAlloc_5066_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5066_, 0, v___x_5029_);
lean_ctor_set(v_reuseFailAlloc_5066_, 1, v___x_5030_);
v___x_5032_ = v_reuseFailAlloc_5066_;
goto v_reusejp_5031_;
}
v_reusejp_5031_:
{
lean_object* v___x_5033_; lean_object* v___x_5034_; lean_object* v___x_5035_; lean_object* v___x_5037_; 
v___x_5033_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5033_, 0, v___x_5025_);
lean_ctor_set(v___x_5033_, 1, v___x_5032_);
v___x_5034_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5034_, 0, v___x_5021_);
lean_ctor_set(v___x_5034_, 1, v___x_5033_);
v___x_5035_ = l_Lean_Json_mkObj(v___x_5034_);
lean_dec_ref_known(v___x_5034_, 2);
if (v_isShared_4993_ == 0)
{
lean_ctor_set(v___x_4992_, 1, v___x_5035_);
lean_ctor_set(v___x_4992_, 0, v___x_5017_);
v___x_5037_ = v___x_4992_;
goto v_reusejp_5036_;
}
else
{
lean_object* v_reuseFailAlloc_5065_; 
v_reuseFailAlloc_5065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5065_, 0, v___x_5017_);
lean_ctor_set(v_reuseFailAlloc_5065_, 1, v___x_5035_);
v___x_5037_ = v_reuseFailAlloc_5065_;
goto v_reusejp_5036_;
}
v_reusejp_5036_:
{
lean_object* v___x_5038_; lean_object* v___x_5039_; 
v___x_5038_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5038_, 0, v___x_5037_);
lean_ctor_set(v___x_5038_, 1, v___x_5030_);
v___x_5039_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5038_, v_snd_5013_);
lean_dec_ref_known(v___x_5038_, 2);
if (lean_obj_tag(v___x_5039_) == 0)
{
lean_object* v_a_5040_; lean_object* v___x_5042_; uint8_t v_isShared_5043_; uint8_t v_isSharedCheck_5064_; 
v_a_5040_ = lean_ctor_get(v___x_5039_, 0);
v_isSharedCheck_5064_ = !lean_is_exclusive(v___x_5039_);
if (v_isSharedCheck_5064_ == 0)
{
v___x_5042_ = v___x_5039_;
v_isShared_5043_ = v_isSharedCheck_5064_;
goto v_resetjp_5041_;
}
else
{
lean_inc(v_a_5040_);
lean_dec(v___x_5039_);
v___x_5042_ = lean_box(0);
v_isShared_5043_ = v_isSharedCheck_5064_;
goto v_resetjp_5041_;
}
v_resetjp_5041_:
{
lean_object* v_snd_5044_; lean_object* v___x_5046_; uint8_t v_isShared_5047_; uint8_t v_isSharedCheck_5062_; 
v_snd_5044_ = lean_ctor_get(v_a_5040_, 1);
v_isSharedCheck_5062_ = !lean_is_exclusive(v_a_5040_);
if (v_isSharedCheck_5062_ == 0)
{
lean_object* v_unused_5063_; 
v_unused_5063_ = lean_ctor_get(v_a_5040_, 0);
lean_dec(v_unused_5063_);
v___x_5046_ = v_a_5040_;
v_isShared_5047_ = v_isSharedCheck_5062_;
goto v_resetjp_5045_;
}
else
{
lean_inc(v_snd_5044_);
lean_dec(v_a_5040_);
v___x_5046_ = lean_box(0);
v_isShared_5047_ = v_isSharedCheck_5062_;
goto v_resetjp_5045_;
}
v_resetjp_5045_:
{
lean_object* v___x_5048_; lean_object* v___x_5049_; lean_object* v___x_5050_; 
v___x_5048_ = l_List_head_x21___redArg(v___x_4969_, v___y_4976_);
v___x_5049_ = l_Lean_mkModeledInductiveModelName(v___x_5048_);
lean_inc(v___x_5049_);
lean_inc_ref(v_a_4936_);
v___x_5050_ = l_Lean_Environment_find_x3f(v_a_4936_, v___x_5049_, v___y_4977_);
if (lean_obj_tag(v___x_5050_) == 0)
{
lean_object* v___x_5051_; lean_object* v___x_5052_; uint8_t v___x_5053_; 
lean_dec(v___x_5049_);
v___x_5051_ = lean_unsigned_to_nat(1u);
v___x_5052_ = l_List_lengthTR___redArg(v___y_4976_);
lean_dec(v___y_4976_);
v___x_5053_ = lean_nat_dec_lt(v___x_5051_, v___x_5052_);
lean_dec(v___x_5052_);
if (v___x_5053_ == 0)
{
uint8_t v___x_5054_; 
v___x_5054_ = lean_nat_dec_lt(v___y_4974_, v___y_4972_);
lean_dec(v___y_4972_);
if (v___x_5054_ == 0)
{
lean_object* v___x_5056_; 
if (v_isShared_5047_ == 0)
{
lean_ctor_set(v___x_5046_, 0, v___y_4975_);
v___x_5056_ = v___x_5046_;
goto v_reusejp_5055_;
}
else
{
lean_object* v_reuseFailAlloc_5060_; 
v_reuseFailAlloc_5060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5060_, 0, v___y_4975_);
lean_ctor_set(v_reuseFailAlloc_5060_, 1, v_snd_5044_);
v___x_5056_ = v_reuseFailAlloc_5060_;
goto v_reusejp_5055_;
}
v_reusejp_5055_:
{
lean_object* v___x_5058_; 
if (v_isShared_5043_ == 0)
{
lean_ctor_set(v___x_5042_, 0, v___x_5056_);
v___x_5058_ = v___x_5042_;
goto v_reusejp_5057_;
}
else
{
lean_object* v_reuseFailAlloc_5059_; 
v_reuseFailAlloc_5059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5059_, 0, v___x_5056_);
v___x_5058_ = v_reuseFailAlloc_5059_;
goto v_reusejp_5057_;
}
v_reusejp_5057_:
{
return v___x_5058_;
}
}
}
else
{
lean_del_object(v___x_5046_);
lean_del_object(v___x_5042_);
v___y_4944_ = v_snd_5044_;
v___y_4945_ = v___y_4975_;
v___y_4946_ = v___y_4977_;
goto v___jp_4943_;
}
}
else
{
lean_del_object(v___x_5046_);
lean_del_object(v___x_5042_);
lean_dec(v___y_4972_);
v___y_4944_ = v_snd_5044_;
v___y_4945_ = v___y_4975_;
v___y_4946_ = v___y_4977_;
goto v___jp_4943_;
}
}
else
{
lean_dec_ref_known(v___x_5050_, 1);
lean_del_object(v___x_5046_);
lean_del_object(v___x_5042_);
lean_dec(v___y_4976_);
lean_dec(v___y_4972_);
v_c_4935_ = v___x_5049_;
v_a_4937_ = v_snd_5044_;
goto _start;
}
}
}
}
else
{
lean_dec(v___y_4976_);
lean_dec(v___y_4972_);
return v___x_5039_;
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
lean_object* v_a_5071_; lean_object* v___x_5073_; uint8_t v_isShared_5074_; uint8_t v_isSharedCheck_5078_; 
lean_del_object(v___x_5008_);
lean_dec(v_fst_5005_);
lean_del_object(v___x_5000_);
lean_dec(v_fst_4997_);
lean_del_object(v___x_4992_);
lean_del_object(v___x_4986_);
lean_dec(v___y_4976_);
lean_dec(v___y_4972_);
v_a_5071_ = lean_ctor_get(v___x_5010_, 0);
v_isSharedCheck_5078_ = !lean_is_exclusive(v___x_5010_);
if (v_isSharedCheck_5078_ == 0)
{
v___x_5073_ = v___x_5010_;
v_isShared_5074_ = v_isSharedCheck_5078_;
goto v_resetjp_5072_;
}
else
{
lean_inc(v_a_5071_);
lean_dec(v___x_5010_);
v___x_5073_ = lean_box(0);
v_isShared_5074_ = v_isSharedCheck_5078_;
goto v_resetjp_5072_;
}
v_resetjp_5072_:
{
lean_object* v___x_5076_; 
if (v_isShared_5074_ == 0)
{
v___x_5076_ = v___x_5073_;
goto v_reusejp_5075_;
}
else
{
lean_object* v_reuseFailAlloc_5077_; 
v_reuseFailAlloc_5077_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5077_, 0, v_a_5071_);
v___x_5076_ = v_reuseFailAlloc_5077_;
goto v_reusejp_5075_;
}
v_reusejp_5075_:
{
return v___x_5076_;
}
}
}
}
}
else
{
lean_object* v_a_5080_; lean_object* v___x_5082_; uint8_t v_isShared_5083_; uint8_t v_isSharedCheck_5087_; 
lean_del_object(v___x_5000_);
lean_dec(v_fst_4997_);
lean_del_object(v___x_4992_);
lean_del_object(v___x_4986_);
lean_dec_ref(v_fst_4978_);
lean_dec(v___y_4976_);
lean_dec(v___y_4972_);
v_a_5080_ = lean_ctor_get(v___x_5003_, 0);
v_isSharedCheck_5087_ = !lean_is_exclusive(v___x_5003_);
if (v_isSharedCheck_5087_ == 0)
{
v___x_5082_ = v___x_5003_;
v_isShared_5083_ = v_isSharedCheck_5087_;
goto v_resetjp_5081_;
}
else
{
lean_inc(v_a_5080_);
lean_dec(v___x_5003_);
v___x_5082_ = lean_box(0);
v_isShared_5083_ = v_isSharedCheck_5087_;
goto v_resetjp_5081_;
}
v_resetjp_5081_:
{
lean_object* v___x_5085_; 
if (v_isShared_5083_ == 0)
{
v___x_5085_ = v___x_5082_;
goto v_reusejp_5084_;
}
else
{
lean_object* v_reuseFailAlloc_5086_; 
v_reuseFailAlloc_5086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5086_, 0, v_a_5080_);
v___x_5085_ = v_reuseFailAlloc_5086_;
goto v_reusejp_5084_;
}
v_reusejp_5084_:
{
return v___x_5085_;
}
}
}
}
}
else
{
lean_object* v_a_5089_; lean_object* v___x_5091_; uint8_t v_isShared_5092_; uint8_t v_isSharedCheck_5096_; 
lean_del_object(v___x_4992_);
lean_del_object(v___x_4986_);
lean_dec_ref(v_fst_4978_);
lean_dec(v___y_4976_);
lean_dec(v___y_4972_);
lean_dec(v___y_4971_);
v_a_5089_ = lean_ctor_get(v___x_4995_, 0);
v_isSharedCheck_5096_ = !lean_is_exclusive(v___x_4995_);
if (v_isSharedCheck_5096_ == 0)
{
v___x_5091_ = v___x_4995_;
v_isShared_5092_ = v_isSharedCheck_5096_;
goto v_resetjp_5090_;
}
else
{
lean_inc(v_a_5089_);
lean_dec(v___x_4995_);
v___x_5091_ = lean_box(0);
v_isShared_5092_ = v_isSharedCheck_5096_;
goto v_resetjp_5090_;
}
v_resetjp_5090_:
{
lean_object* v___x_5094_; 
if (v_isShared_5092_ == 0)
{
v___x_5094_ = v___x_5091_;
goto v_reusejp_5093_;
}
else
{
lean_object* v_reuseFailAlloc_5095_; 
v_reuseFailAlloc_5095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5095_, 0, v_a_5089_);
v___x_5094_ = v_reuseFailAlloc_5095_;
goto v_reusejp_5093_;
}
v_reusejp_5093_:
{
return v___x_5094_;
}
}
}
}
}
else
{
lean_del_object(v___x_4986_);
lean_dec_ref(v_fst_4978_);
lean_dec(v___y_4976_);
lean_dec(v___y_4973_);
lean_dec(v___y_4972_);
lean_dec(v___y_4971_);
return v___x_4988_;
}
}
}
else
{
lean_dec_ref(v_fst_4978_);
lean_dec(v___y_4976_);
lean_dec(v___y_4973_);
lean_dec(v___y_4972_);
lean_dec(v___y_4971_);
return v___x_4982_;
}
}
v___jp_5101_:
{
lean_object* v_visitedNames_5102_; lean_object* v_visitedLevels_5103_; lean_object* v_visitedExprs_5104_; lean_object* v_visitedConstants_5105_; lean_object* v_noMDataExprs_5106_; uint8_t v_exportMData_5107_; uint8_t v_exportUnsafe_5108_; uint8_t v_ignoreMissing_5109_; lean_object* v_recursorMap_5110_; uint8_t v___x_5111_; 
v_visitedNames_5102_ = lean_ctor_get(v_a_4937_, 0);
v_visitedLevels_5103_ = lean_ctor_get(v_a_4937_, 1);
v_visitedExprs_5104_ = lean_ctor_get(v_a_4937_, 2);
v_visitedConstants_5105_ = lean_ctor_get(v_a_4937_, 3);
v_noMDataExprs_5106_ = lean_ctor_get(v_a_4937_, 4);
v_exportMData_5107_ = lean_ctor_get_uint8(v_a_4937_, sizeof(void*)*6);
v_exportUnsafe_5108_ = lean_ctor_get_uint8(v_a_4937_, sizeof(void*)*6 + 1);
v_ignoreMissing_5109_ = lean_ctor_get_uint8(v_a_4937_, sizeof(void*)*6 + 2);
v_recursorMap_5110_ = lean_ctor_get(v_a_4937_, 5);
v___x_5111_ = l_Lean_NameHashSet_contains(v_visitedConstants_5105_, v_c_4935_);
if (v___x_5111_ == 0)
{
lean_object* v___x_5113_; uint8_t v_isShared_5114_; uint8_t v_isSharedCheck_5833_; 
lean_inc(v_recursorMap_5110_);
lean_inc_ref(v_noMDataExprs_5106_);
lean_inc_ref(v_visitedConstants_5105_);
lean_inc_ref(v_visitedExprs_5104_);
lean_inc_ref(v_visitedLevels_5103_);
lean_inc_ref(v_visitedNames_5102_);
v_isSharedCheck_5833_ = !lean_is_exclusive(v_a_4937_);
if (v_isSharedCheck_5833_ == 0)
{
lean_object* v_unused_5834_; lean_object* v_unused_5835_; lean_object* v_unused_5836_; lean_object* v_unused_5837_; lean_object* v_unused_5838_; lean_object* v_unused_5839_; 
v_unused_5834_ = lean_ctor_get(v_a_4937_, 5);
lean_dec(v_unused_5834_);
v_unused_5835_ = lean_ctor_get(v_a_4937_, 4);
lean_dec(v_unused_5835_);
v_unused_5836_ = lean_ctor_get(v_a_4937_, 3);
lean_dec(v_unused_5836_);
v_unused_5837_ = lean_ctor_get(v_a_4937_, 2);
lean_dec(v_unused_5837_);
v_unused_5838_ = lean_ctor_get(v_a_4937_, 1);
lean_dec(v_unused_5838_);
v_unused_5839_ = lean_ctor_get(v_a_4937_, 0);
lean_dec(v_unused_5839_);
v___x_5113_ = v_a_4937_;
v_isShared_5114_ = v_isSharedCheck_5833_;
goto v_resetjp_5112_;
}
else
{
lean_dec(v_a_4937_);
v___x_5113_ = lean_box(0);
v_isShared_5114_ = v_isSharedCheck_5833_;
goto v_resetjp_5112_;
}
v_resetjp_5112_:
{
lean_object* v___x_5115_; lean_object* v___x_5117_; 
v___x_5115_ = l_Lean_NameHashSet_insert(v_visitedConstants_5105_, v_c_4935_);
if (v_isShared_5114_ == 0)
{
lean_ctor_set(v___x_5113_, 3, v___x_5115_);
v___x_5117_ = v___x_5113_;
goto v_reusejp_5116_;
}
else
{
lean_object* v_reuseFailAlloc_5832_; 
v_reuseFailAlloc_5832_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5832_, 0, v_visitedNames_5102_);
lean_ctor_set(v_reuseFailAlloc_5832_, 1, v_visitedLevels_5103_);
lean_ctor_set(v_reuseFailAlloc_5832_, 2, v_visitedExprs_5104_);
lean_ctor_set(v_reuseFailAlloc_5832_, 3, v___x_5115_);
lean_ctor_set(v_reuseFailAlloc_5832_, 4, v_noMDataExprs_5106_);
lean_ctor_set(v_reuseFailAlloc_5832_, 5, v_recursorMap_5110_);
lean_ctor_set_uint8(v_reuseFailAlloc_5832_, sizeof(void*)*6, v_exportMData_5107_);
lean_ctor_set_uint8(v_reuseFailAlloc_5832_, sizeof(void*)*6 + 1, v_exportUnsafe_5108_);
lean_ctor_set_uint8(v_reuseFailAlloc_5832_, sizeof(void*)*6 + 2, v_ignoreMissing_5109_);
v___x_5117_ = v_reuseFailAlloc_5832_;
goto v_reusejp_5116_;
}
v_reusejp_5116_:
{
switch(lean_obj_tag(v_val_4968_))
{
case 0:
{
lean_object* v_val_5118_; lean_object* v___x_5120_; uint8_t v_isShared_5121_; uint8_t v_isSharedCheck_5222_; 
v_val_5118_ = lean_ctor_get(v_val_4968_, 0);
v_isSharedCheck_5222_ = !lean_is_exclusive(v_val_4968_);
if (v_isSharedCheck_5222_ == 0)
{
v___x_5120_ = v_val_4968_;
v_isShared_5121_ = v_isSharedCheck_5222_;
goto v_resetjp_5119_;
}
else
{
lean_inc(v_val_5118_);
lean_dec(v_val_4968_);
v___x_5120_ = lean_box(0);
v_isShared_5121_ = v_isSharedCheck_5222_;
goto v_resetjp_5119_;
}
v_resetjp_5119_:
{
lean_object* v_toConstantVal_5122_; uint8_t v_isUnsafe_5123_; lean_object* v_name_5124_; lean_object* v_levelParams_5125_; lean_object* v_type_5126_; lean_object* v___x_5127_; 
v_toConstantVal_5122_ = lean_ctor_get(v_val_5118_, 0);
lean_inc_ref(v_toConstantVal_5122_);
v_isUnsafe_5123_ = lean_ctor_get_uint8(v_val_5118_, sizeof(void*)*1);
lean_dec_ref(v_val_5118_);
v_name_5124_ = lean_ctor_get(v_toConstantVal_5122_, 0);
lean_inc(v_name_5124_);
v_levelParams_5125_ = lean_ctor_get(v_toConstantVal_5122_, 1);
lean_inc(v_levelParams_5125_);
v_type_5126_ = lean_ctor_get(v_toConstantVal_5122_, 2);
lean_inc_ref_n(v_type_5126_, 2);
lean_dec_ref(v_toConstantVal_5122_);
v___x_5127_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5126_, v_a_4936_, v___x_5117_);
if (lean_obj_tag(v___x_5127_) == 0)
{
lean_object* v_a_5128_; lean_object* v___x_5130_; uint8_t v_isShared_5131_; uint8_t v_isSharedCheck_5221_; 
v_a_5128_ = lean_ctor_get(v___x_5127_, 0);
v_isSharedCheck_5221_ = !lean_is_exclusive(v___x_5127_);
if (v_isSharedCheck_5221_ == 0)
{
v___x_5130_ = v___x_5127_;
v_isShared_5131_ = v_isSharedCheck_5221_;
goto v_resetjp_5129_;
}
else
{
lean_inc(v_a_5128_);
lean_dec(v___x_5127_);
v___x_5130_ = lean_box(0);
v_isShared_5131_ = v_isSharedCheck_5221_;
goto v_resetjp_5129_;
}
v_resetjp_5129_:
{
lean_object* v_snd_5132_; lean_object* v___x_5134_; uint8_t v_isShared_5135_; uint8_t v_isSharedCheck_5219_; 
v_snd_5132_ = lean_ctor_get(v_a_5128_, 1);
v_isSharedCheck_5219_ = !lean_is_exclusive(v_a_5128_);
if (v_isSharedCheck_5219_ == 0)
{
lean_object* v_unused_5220_; 
v_unused_5220_ = lean_ctor_get(v_a_5128_, 0);
lean_dec(v_unused_5220_);
v___x_5134_ = v_a_5128_;
v_isShared_5135_ = v_isSharedCheck_5219_;
goto v_resetjp_5133_;
}
else
{
lean_inc(v_snd_5132_);
lean_dec(v_a_5128_);
v___x_5134_ = lean_box(0);
v_isShared_5135_ = v_isSharedCheck_5219_;
goto v_resetjp_5133_;
}
v_resetjp_5133_:
{
lean_object* v___x_5136_; 
v___x_5136_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5124_, v_a_4936_, v_snd_5132_);
if (lean_obj_tag(v___x_5136_) == 0)
{
lean_object* v_a_5137_; lean_object* v_fst_5138_; lean_object* v_snd_5139_; lean_object* v___x_5141_; uint8_t v_isShared_5142_; uint8_t v_isSharedCheck_5210_; 
v_a_5137_ = lean_ctor_get(v___x_5136_, 0);
lean_inc(v_a_5137_);
lean_dec_ref_known(v___x_5136_, 1);
v_fst_5138_ = lean_ctor_get(v_a_5137_, 0);
v_snd_5139_ = lean_ctor_get(v_a_5137_, 1);
v_isSharedCheck_5210_ = !lean_is_exclusive(v_a_5137_);
if (v_isSharedCheck_5210_ == 0)
{
v___x_5141_ = v_a_5137_;
v_isShared_5142_ = v_isSharedCheck_5210_;
goto v_resetjp_5140_;
}
else
{
lean_inc(v_snd_5139_);
lean_inc(v_fst_5138_);
lean_dec(v_a_5137_);
v___x_5141_ = lean_box(0);
v_isShared_5142_ = v_isSharedCheck_5210_;
goto v_resetjp_5140_;
}
v_resetjp_5140_:
{
lean_object* v___x_5143_; 
v___x_5143_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5125_, v_a_4936_, v_snd_5139_);
if (lean_obj_tag(v___x_5143_) == 0)
{
lean_object* v_a_5144_; lean_object* v_fst_5145_; lean_object* v_snd_5146_; lean_object* v___x_5148_; uint8_t v_isShared_5149_; uint8_t v_isSharedCheck_5201_; 
v_a_5144_ = lean_ctor_get(v___x_5143_, 0);
lean_inc(v_a_5144_);
lean_dec_ref_known(v___x_5143_, 1);
v_fst_5145_ = lean_ctor_get(v_a_5144_, 0);
v_snd_5146_ = lean_ctor_get(v_a_5144_, 1);
v_isSharedCheck_5201_ = !lean_is_exclusive(v_a_5144_);
if (v_isSharedCheck_5201_ == 0)
{
v___x_5148_ = v_a_5144_;
v_isShared_5149_ = v_isSharedCheck_5201_;
goto v_resetjp_5147_;
}
else
{
lean_inc(v_snd_5146_);
lean_inc(v_fst_5145_);
lean_dec(v_a_5144_);
v___x_5148_ = lean_box(0);
v_isShared_5149_ = v_isSharedCheck_5201_;
goto v_resetjp_5147_;
}
v_resetjp_5147_:
{
lean_object* v___x_5150_; 
v___x_5150_ = l_LeanExport_dumpExpr(v_type_5126_, v_a_4936_, v_snd_5146_);
if (lean_obj_tag(v___x_5150_) == 0)
{
lean_object* v_a_5151_; lean_object* v_fst_5152_; lean_object* v_snd_5153_; lean_object* v___x_5155_; uint8_t v_isShared_5156_; uint8_t v_isSharedCheck_5192_; 
v_a_5151_ = lean_ctor_get(v___x_5150_, 0);
lean_inc(v_a_5151_);
lean_dec_ref_known(v___x_5150_, 1);
v_fst_5152_ = lean_ctor_get(v_a_5151_, 0);
v_snd_5153_ = lean_ctor_get(v_a_5151_, 1);
v_isSharedCheck_5192_ = !lean_is_exclusive(v_a_5151_);
if (v_isSharedCheck_5192_ == 0)
{
v___x_5155_ = v_a_5151_;
v_isShared_5156_ = v_isSharedCheck_5192_;
goto v_resetjp_5154_;
}
else
{
lean_inc(v_snd_5153_);
lean_inc(v_fst_5152_);
lean_dec(v_a_5151_);
v___x_5155_ = lean_box(0);
v_isShared_5156_ = v_isSharedCheck_5192_;
goto v_resetjp_5154_;
}
v_resetjp_5154_:
{
lean_object* v___x_5157_; lean_object* v___x_5158_; lean_object* v___x_5159_; lean_object* v___x_5161_; 
v___x_5157_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__3));
v___x_5158_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5159_ = l_Lean_JsonNumber_fromNat(v_fst_5138_);
if (v_isShared_5131_ == 0)
{
lean_ctor_set_tag(v___x_5130_, 2);
lean_ctor_set(v___x_5130_, 0, v___x_5159_);
v___x_5161_ = v___x_5130_;
goto v_reusejp_5160_;
}
else
{
lean_object* v_reuseFailAlloc_5191_; 
v_reuseFailAlloc_5191_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5191_, 0, v___x_5159_);
v___x_5161_ = v_reuseFailAlloc_5191_;
goto v_reusejp_5160_;
}
v_reusejp_5160_:
{
lean_object* v___x_5163_; 
if (v_isShared_5156_ == 0)
{
lean_ctor_set(v___x_5155_, 1, v___x_5161_);
lean_ctor_set(v___x_5155_, 0, v___x_5158_);
v___x_5163_ = v___x_5155_;
goto v_reusejp_5162_;
}
else
{
lean_object* v_reuseFailAlloc_5190_; 
v_reuseFailAlloc_5190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5190_, 0, v___x_5158_);
lean_ctor_set(v_reuseFailAlloc_5190_, 1, v___x_5161_);
v___x_5163_ = v_reuseFailAlloc_5190_;
goto v_reusejp_5162_;
}
v_reusejp_5162_:
{
lean_object* v___x_5164_; lean_object* v___x_5166_; 
v___x_5164_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5149_ == 0)
{
lean_ctor_set(v___x_5148_, 1, v_fst_5145_);
lean_ctor_set(v___x_5148_, 0, v___x_5164_);
v___x_5166_ = v___x_5148_;
goto v_reusejp_5165_;
}
else
{
lean_object* v_reuseFailAlloc_5189_; 
v_reuseFailAlloc_5189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5189_, 0, v___x_5164_);
lean_ctor_set(v_reuseFailAlloc_5189_, 1, v_fst_5145_);
v___x_5166_ = v_reuseFailAlloc_5189_;
goto v_reusejp_5165_;
}
v_reusejp_5165_:
{
lean_object* v___x_5167_; lean_object* v___x_5168_; lean_object* v___x_5170_; 
v___x_5167_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5168_ = l_Lean_JsonNumber_fromNat(v_fst_5152_);
if (v_isShared_5121_ == 0)
{
lean_ctor_set_tag(v___x_5120_, 2);
lean_ctor_set(v___x_5120_, 0, v___x_5168_);
v___x_5170_ = v___x_5120_;
goto v_reusejp_5169_;
}
else
{
lean_object* v_reuseFailAlloc_5188_; 
v_reuseFailAlloc_5188_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5188_, 0, v___x_5168_);
v___x_5170_ = v_reuseFailAlloc_5188_;
goto v_reusejp_5169_;
}
v_reusejp_5169_:
{
lean_object* v___x_5172_; 
if (v_isShared_5142_ == 0)
{
lean_ctor_set(v___x_5141_, 1, v___x_5170_);
lean_ctor_set(v___x_5141_, 0, v___x_5167_);
v___x_5172_ = v___x_5141_;
goto v_reusejp_5171_;
}
else
{
lean_object* v_reuseFailAlloc_5187_; 
v_reuseFailAlloc_5187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5187_, 0, v___x_5167_);
lean_ctor_set(v_reuseFailAlloc_5187_, 1, v___x_5170_);
v___x_5172_ = v_reuseFailAlloc_5187_;
goto v_reusejp_5171_;
}
v_reusejp_5171_:
{
lean_object* v___x_5173_; lean_object* v___x_5174_; lean_object* v___x_5176_; 
v___x_5173_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_5174_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5174_, 0, v_isUnsafe_5123_);
if (v_isShared_5135_ == 0)
{
lean_ctor_set(v___x_5134_, 1, v___x_5174_);
lean_ctor_set(v___x_5134_, 0, v___x_5173_);
v___x_5176_ = v___x_5134_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5186_; 
v_reuseFailAlloc_5186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5186_, 0, v___x_5173_);
lean_ctor_set(v_reuseFailAlloc_5186_, 1, v___x_5174_);
v___x_5176_ = v_reuseFailAlloc_5186_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
lean_object* v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5181_; lean_object* v___x_5182_; lean_object* v___x_5183_; lean_object* v___x_5184_; lean_object* v___x_5185_; 
v___x_5177_ = lean_box(0);
v___x_5178_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5178_, 0, v___x_5176_);
lean_ctor_set(v___x_5178_, 1, v___x_5177_);
v___x_5179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5179_, 0, v___x_5172_);
lean_ctor_set(v___x_5179_, 1, v___x_5178_);
v___x_5180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5180_, 0, v___x_5166_);
lean_ctor_set(v___x_5180_, 1, v___x_5179_);
v___x_5181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5181_, 0, v___x_5163_);
lean_ctor_set(v___x_5181_, 1, v___x_5180_);
v___x_5182_ = l_Lean_Json_mkObj(v___x_5181_);
lean_dec_ref_known(v___x_5181_, 2);
v___x_5183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5183_, 0, v___x_5157_);
lean_ctor_set(v___x_5183_, 1, v___x_5182_);
v___x_5184_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5184_, 0, v___x_5183_);
lean_ctor_set(v___x_5184_, 1, v___x_5177_);
v___x_5185_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5184_, v_snd_5153_);
lean_dec_ref_known(v___x_5184_, 2);
return v___x_5185_;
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
lean_object* v_a_5193_; lean_object* v___x_5195_; uint8_t v_isShared_5196_; uint8_t v_isSharedCheck_5200_; 
lean_del_object(v___x_5148_);
lean_dec(v_fst_5145_);
lean_del_object(v___x_5141_);
lean_dec(v_fst_5138_);
lean_del_object(v___x_5134_);
lean_del_object(v___x_5130_);
lean_del_object(v___x_5120_);
v_a_5193_ = lean_ctor_get(v___x_5150_, 0);
v_isSharedCheck_5200_ = !lean_is_exclusive(v___x_5150_);
if (v_isSharedCheck_5200_ == 0)
{
v___x_5195_ = v___x_5150_;
v_isShared_5196_ = v_isSharedCheck_5200_;
goto v_resetjp_5194_;
}
else
{
lean_inc(v_a_5193_);
lean_dec(v___x_5150_);
v___x_5195_ = lean_box(0);
v_isShared_5196_ = v_isSharedCheck_5200_;
goto v_resetjp_5194_;
}
v_resetjp_5194_:
{
lean_object* v___x_5198_; 
if (v_isShared_5196_ == 0)
{
v___x_5198_ = v___x_5195_;
goto v_reusejp_5197_;
}
else
{
lean_object* v_reuseFailAlloc_5199_; 
v_reuseFailAlloc_5199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5199_, 0, v_a_5193_);
v___x_5198_ = v_reuseFailAlloc_5199_;
goto v_reusejp_5197_;
}
v_reusejp_5197_:
{
return v___x_5198_;
}
}
}
}
}
else
{
lean_object* v_a_5202_; lean_object* v___x_5204_; uint8_t v_isShared_5205_; uint8_t v_isSharedCheck_5209_; 
lean_del_object(v___x_5141_);
lean_dec(v_fst_5138_);
lean_del_object(v___x_5134_);
lean_del_object(v___x_5130_);
lean_dec_ref(v_type_5126_);
lean_del_object(v___x_5120_);
v_a_5202_ = lean_ctor_get(v___x_5143_, 0);
v_isSharedCheck_5209_ = !lean_is_exclusive(v___x_5143_);
if (v_isSharedCheck_5209_ == 0)
{
v___x_5204_ = v___x_5143_;
v_isShared_5205_ = v_isSharedCheck_5209_;
goto v_resetjp_5203_;
}
else
{
lean_inc(v_a_5202_);
lean_dec(v___x_5143_);
v___x_5204_ = lean_box(0);
v_isShared_5205_ = v_isSharedCheck_5209_;
goto v_resetjp_5203_;
}
v_resetjp_5203_:
{
lean_object* v___x_5207_; 
if (v_isShared_5205_ == 0)
{
v___x_5207_ = v___x_5204_;
goto v_reusejp_5206_;
}
else
{
lean_object* v_reuseFailAlloc_5208_; 
v_reuseFailAlloc_5208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5208_, 0, v_a_5202_);
v___x_5207_ = v_reuseFailAlloc_5208_;
goto v_reusejp_5206_;
}
v_reusejp_5206_:
{
return v___x_5207_;
}
}
}
}
}
else
{
lean_object* v_a_5211_; lean_object* v___x_5213_; uint8_t v_isShared_5214_; uint8_t v_isSharedCheck_5218_; 
lean_del_object(v___x_5134_);
lean_del_object(v___x_5130_);
lean_dec_ref(v_type_5126_);
lean_dec(v_levelParams_5125_);
lean_del_object(v___x_5120_);
v_a_5211_ = lean_ctor_get(v___x_5136_, 0);
v_isSharedCheck_5218_ = !lean_is_exclusive(v___x_5136_);
if (v_isSharedCheck_5218_ == 0)
{
v___x_5213_ = v___x_5136_;
v_isShared_5214_ = v_isSharedCheck_5218_;
goto v_resetjp_5212_;
}
else
{
lean_inc(v_a_5211_);
lean_dec(v___x_5136_);
v___x_5213_ = lean_box(0);
v_isShared_5214_ = v_isSharedCheck_5218_;
goto v_resetjp_5212_;
}
v_resetjp_5212_:
{
lean_object* v___x_5216_; 
if (v_isShared_5214_ == 0)
{
v___x_5216_ = v___x_5213_;
goto v_reusejp_5215_;
}
else
{
lean_object* v_reuseFailAlloc_5217_; 
v_reuseFailAlloc_5217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5217_, 0, v_a_5211_);
v___x_5216_ = v_reuseFailAlloc_5217_;
goto v_reusejp_5215_;
}
v_reusejp_5215_:
{
return v___x_5216_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_type_5126_);
lean_dec(v_levelParams_5125_);
lean_dec(v_name_5124_);
lean_del_object(v___x_5120_);
return v___x_5127_;
}
}
}
case 1:
{
lean_object* v_val_5223_; lean_object* v___x_5225_; uint8_t v_isShared_5226_; uint8_t v_isSharedCheck_5394_; 
v_val_5223_ = lean_ctor_get(v_val_4968_, 0);
v_isSharedCheck_5394_ = !lean_is_exclusive(v_val_4968_);
if (v_isSharedCheck_5394_ == 0)
{
v___x_5225_ = v_val_4968_;
v_isShared_5226_ = v_isSharedCheck_5394_;
goto v_resetjp_5224_;
}
else
{
lean_inc(v_val_5223_);
lean_dec(v_val_4968_);
v___x_5225_ = lean_box(0);
v_isShared_5226_ = v_isSharedCheck_5394_;
goto v_resetjp_5224_;
}
v_resetjp_5224_:
{
lean_object* v_toConstantVal_5227_; lean_object* v_value_5228_; lean_object* v_hints_5229_; uint8_t v_safety_5230_; lean_object* v_all_5231_; lean_object* v_name_5232_; lean_object* v_levelParams_5233_; lean_object* v_type_5234_; lean_object* v___x_5235_; 
v_toConstantVal_5227_ = lean_ctor_get(v_val_5223_, 0);
lean_inc_ref(v_toConstantVal_5227_);
v_value_5228_ = lean_ctor_get(v_val_5223_, 1);
lean_inc_ref(v_value_5228_);
v_hints_5229_ = lean_ctor_get(v_val_5223_, 2);
lean_inc(v_hints_5229_);
v_safety_5230_ = lean_ctor_get_uint8(v_val_5223_, sizeof(void*)*4);
v_all_5231_ = lean_ctor_get(v_val_5223_, 3);
lean_inc(v_all_5231_);
lean_dec_ref(v_val_5223_);
v_name_5232_ = lean_ctor_get(v_toConstantVal_5227_, 0);
lean_inc(v_name_5232_);
v_levelParams_5233_ = lean_ctor_get(v_toConstantVal_5227_, 1);
lean_inc(v_levelParams_5233_);
v_type_5234_ = lean_ctor_get(v_toConstantVal_5227_, 2);
lean_inc_ref_n(v_type_5234_, 2);
lean_dec_ref(v_toConstantVal_5227_);
v___x_5235_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5234_, v_a_4936_, v___x_5117_);
if (lean_obj_tag(v___x_5235_) == 0)
{
lean_object* v_a_5236_; lean_object* v___x_5238_; uint8_t v_isShared_5239_; uint8_t v_isSharedCheck_5393_; 
v_a_5236_ = lean_ctor_get(v___x_5235_, 0);
v_isSharedCheck_5393_ = !lean_is_exclusive(v___x_5235_);
if (v_isSharedCheck_5393_ == 0)
{
v___x_5238_ = v___x_5235_;
v_isShared_5239_ = v_isSharedCheck_5393_;
goto v_resetjp_5237_;
}
else
{
lean_inc(v_a_5236_);
lean_dec(v___x_5235_);
v___x_5238_ = lean_box(0);
v_isShared_5239_ = v_isSharedCheck_5393_;
goto v_resetjp_5237_;
}
v_resetjp_5237_:
{
lean_object* v_snd_5240_; lean_object* v___x_5242_; uint8_t v_isShared_5243_; uint8_t v_isSharedCheck_5391_; 
v_snd_5240_ = lean_ctor_get(v_a_5236_, 1);
v_isSharedCheck_5391_ = !lean_is_exclusive(v_a_5236_);
if (v_isSharedCheck_5391_ == 0)
{
lean_object* v_unused_5392_; 
v_unused_5392_ = lean_ctor_get(v_a_5236_, 0);
lean_dec(v_unused_5392_);
v___x_5242_ = v_a_5236_;
v_isShared_5243_ = v_isSharedCheck_5391_;
goto v_resetjp_5241_;
}
else
{
lean_inc(v_snd_5240_);
lean_dec(v_a_5236_);
v___x_5242_ = lean_box(0);
v_isShared_5243_ = v_isSharedCheck_5391_;
goto v_resetjp_5241_;
}
v_resetjp_5241_:
{
lean_object* v___x_5244_; 
lean_inc_ref(v_value_5228_);
v___x_5244_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5228_, v_a_4936_, v_snd_5240_);
if (lean_obj_tag(v___x_5244_) == 0)
{
lean_object* v_a_5245_; lean_object* v___x_5247_; uint8_t v_isShared_5248_; uint8_t v_isSharedCheck_5390_; 
v_a_5245_ = lean_ctor_get(v___x_5244_, 0);
v_isSharedCheck_5390_ = !lean_is_exclusive(v___x_5244_);
if (v_isSharedCheck_5390_ == 0)
{
v___x_5247_ = v___x_5244_;
v_isShared_5248_ = v_isSharedCheck_5390_;
goto v_resetjp_5246_;
}
else
{
lean_inc(v_a_5245_);
lean_dec(v___x_5244_);
v___x_5247_ = lean_box(0);
v_isShared_5248_ = v_isSharedCheck_5390_;
goto v_resetjp_5246_;
}
v_resetjp_5246_:
{
lean_object* v_snd_5249_; lean_object* v___x_5251_; uint8_t v_isShared_5252_; uint8_t v_isSharedCheck_5388_; 
v_snd_5249_ = lean_ctor_get(v_a_5245_, 1);
v_isSharedCheck_5388_ = !lean_is_exclusive(v_a_5245_);
if (v_isSharedCheck_5388_ == 0)
{
lean_object* v_unused_5389_; 
v_unused_5389_ = lean_ctor_get(v_a_5245_, 0);
lean_dec(v_unused_5389_);
v___x_5251_ = v_a_5245_;
v_isShared_5252_ = v_isSharedCheck_5388_;
goto v_resetjp_5250_;
}
else
{
lean_inc(v_snd_5249_);
lean_dec(v_a_5245_);
v___x_5251_ = lean_box(0);
v_isShared_5252_ = v_isSharedCheck_5388_;
goto v_resetjp_5250_;
}
v_resetjp_5250_:
{
lean_object* v___x_5253_; 
v___x_5253_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5232_, v_a_4936_, v_snd_5249_);
if (lean_obj_tag(v___x_5253_) == 0)
{
lean_object* v_a_5254_; lean_object* v_fst_5255_; lean_object* v_snd_5256_; lean_object* v___x_5258_; uint8_t v_isShared_5259_; uint8_t v_isSharedCheck_5379_; 
v_a_5254_ = lean_ctor_get(v___x_5253_, 0);
lean_inc(v_a_5254_);
lean_dec_ref_known(v___x_5253_, 1);
v_fst_5255_ = lean_ctor_get(v_a_5254_, 0);
v_snd_5256_ = lean_ctor_get(v_a_5254_, 1);
v_isSharedCheck_5379_ = !lean_is_exclusive(v_a_5254_);
if (v_isSharedCheck_5379_ == 0)
{
v___x_5258_ = v_a_5254_;
v_isShared_5259_ = v_isSharedCheck_5379_;
goto v_resetjp_5257_;
}
else
{
lean_inc(v_snd_5256_);
lean_inc(v_fst_5255_);
lean_dec(v_a_5254_);
v___x_5258_ = lean_box(0);
v_isShared_5259_ = v_isSharedCheck_5379_;
goto v_resetjp_5257_;
}
v_resetjp_5257_:
{
lean_object* v___x_5260_; 
v___x_5260_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5233_, v_a_4936_, v_snd_5256_);
if (lean_obj_tag(v___x_5260_) == 0)
{
lean_object* v_a_5261_; lean_object* v_fst_5262_; lean_object* v_snd_5263_; lean_object* v___x_5265_; uint8_t v_isShared_5266_; uint8_t v_isSharedCheck_5370_; 
v_a_5261_ = lean_ctor_get(v___x_5260_, 0);
lean_inc(v_a_5261_);
lean_dec_ref_known(v___x_5260_, 1);
v_fst_5262_ = lean_ctor_get(v_a_5261_, 0);
v_snd_5263_ = lean_ctor_get(v_a_5261_, 1);
v_isSharedCheck_5370_ = !lean_is_exclusive(v_a_5261_);
if (v_isSharedCheck_5370_ == 0)
{
v___x_5265_ = v_a_5261_;
v_isShared_5266_ = v_isSharedCheck_5370_;
goto v_resetjp_5264_;
}
else
{
lean_inc(v_snd_5263_);
lean_inc(v_fst_5262_);
lean_dec(v_a_5261_);
v___x_5265_ = lean_box(0);
v_isShared_5266_ = v_isSharedCheck_5370_;
goto v_resetjp_5264_;
}
v_resetjp_5264_:
{
lean_object* v___x_5267_; 
v___x_5267_ = l_LeanExport_dumpExpr(v_type_5234_, v_a_4936_, v_snd_5263_);
if (lean_obj_tag(v___x_5267_) == 0)
{
lean_object* v_a_5268_; lean_object* v_fst_5269_; lean_object* v_snd_5270_; lean_object* v___x_5272_; uint8_t v_isShared_5273_; uint8_t v_isSharedCheck_5361_; 
v_a_5268_ = lean_ctor_get(v___x_5267_, 0);
lean_inc(v_a_5268_);
lean_dec_ref_known(v___x_5267_, 1);
v_fst_5269_ = lean_ctor_get(v_a_5268_, 0);
v_snd_5270_ = lean_ctor_get(v_a_5268_, 1);
v_isSharedCheck_5361_ = !lean_is_exclusive(v_a_5268_);
if (v_isSharedCheck_5361_ == 0)
{
v___x_5272_ = v_a_5268_;
v_isShared_5273_ = v_isSharedCheck_5361_;
goto v_resetjp_5271_;
}
else
{
lean_inc(v_snd_5270_);
lean_inc(v_fst_5269_);
lean_dec(v_a_5268_);
v___x_5272_ = lean_box(0);
v_isShared_5273_ = v_isSharedCheck_5361_;
goto v_resetjp_5271_;
}
v_resetjp_5271_:
{
lean_object* v___x_5274_; 
v___x_5274_ = l_LeanExport_dumpExpr(v_value_5228_, v_a_4936_, v_snd_5270_);
if (lean_obj_tag(v___x_5274_) == 0)
{
lean_object* v_a_5275_; lean_object* v_fst_5276_; lean_object* v_snd_5277_; lean_object* v___x_5279_; uint8_t v_isShared_5280_; uint8_t v_isSharedCheck_5352_; 
v_a_5275_ = lean_ctor_get(v___x_5274_, 0);
lean_inc(v_a_5275_);
lean_dec_ref_known(v___x_5274_, 1);
v_fst_5276_ = lean_ctor_get(v_a_5275_, 0);
v_snd_5277_ = lean_ctor_get(v_a_5275_, 1);
v_isSharedCheck_5352_ = !lean_is_exclusive(v_a_5275_);
if (v_isSharedCheck_5352_ == 0)
{
v___x_5279_ = v_a_5275_;
v_isShared_5280_ = v_isSharedCheck_5352_;
goto v_resetjp_5278_;
}
else
{
lean_inc(v_snd_5277_);
lean_inc(v_fst_5276_);
lean_dec(v_a_5275_);
v___x_5279_ = lean_box(0);
v_isShared_5280_ = v_isSharedCheck_5352_;
goto v_resetjp_5278_;
}
v_resetjp_5278_:
{
lean_object* v___x_5281_; 
v___x_5281_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5231_, v_a_4936_, v_snd_5277_);
if (lean_obj_tag(v___x_5281_) == 0)
{
lean_object* v_a_5282_; lean_object* v_fst_5283_; lean_object* v_snd_5284_; lean_object* v___x_5286_; uint8_t v_isShared_5287_; uint8_t v_isSharedCheck_5343_; 
v_a_5282_ = lean_ctor_get(v___x_5281_, 0);
lean_inc(v_a_5282_);
lean_dec_ref_known(v___x_5281_, 1);
v_fst_5283_ = lean_ctor_get(v_a_5282_, 0);
v_snd_5284_ = lean_ctor_get(v_a_5282_, 1);
v_isSharedCheck_5343_ = !lean_is_exclusive(v_a_5282_);
if (v_isSharedCheck_5343_ == 0)
{
v___x_5286_ = v_a_5282_;
v_isShared_5287_ = v_isSharedCheck_5343_;
goto v_resetjp_5285_;
}
else
{
lean_inc(v_snd_5284_);
lean_inc(v_fst_5283_);
lean_dec(v_a_5282_);
v___x_5286_ = lean_box(0);
v_isShared_5287_ = v_isSharedCheck_5343_;
goto v_resetjp_5285_;
}
v_resetjp_5285_:
{
lean_object* v___x_5288_; lean_object* v___x_5289_; lean_object* v___x_5290_; lean_object* v___x_5292_; 
v___x_5288_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__4));
v___x_5289_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5290_ = l_Lean_JsonNumber_fromNat(v_fst_5255_);
if (v_isShared_5248_ == 0)
{
lean_ctor_set_tag(v___x_5247_, 2);
lean_ctor_set(v___x_5247_, 0, v___x_5290_);
v___x_5292_ = v___x_5247_;
goto v_reusejp_5291_;
}
else
{
lean_object* v_reuseFailAlloc_5342_; 
v_reuseFailAlloc_5342_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5342_, 0, v___x_5290_);
v___x_5292_ = v_reuseFailAlloc_5342_;
goto v_reusejp_5291_;
}
v_reusejp_5291_:
{
lean_object* v___x_5294_; 
if (v_isShared_5287_ == 0)
{
lean_ctor_set(v___x_5286_, 1, v___x_5292_);
lean_ctor_set(v___x_5286_, 0, v___x_5289_);
v___x_5294_ = v___x_5286_;
goto v_reusejp_5293_;
}
else
{
lean_object* v_reuseFailAlloc_5341_; 
v_reuseFailAlloc_5341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5341_, 0, v___x_5289_);
lean_ctor_set(v_reuseFailAlloc_5341_, 1, v___x_5292_);
v___x_5294_ = v_reuseFailAlloc_5341_;
goto v_reusejp_5293_;
}
v_reusejp_5293_:
{
lean_object* v___x_5295_; lean_object* v___x_5297_; 
v___x_5295_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5280_ == 0)
{
lean_ctor_set(v___x_5279_, 1, v_fst_5262_);
lean_ctor_set(v___x_5279_, 0, v___x_5295_);
v___x_5297_ = v___x_5279_;
goto v_reusejp_5296_;
}
else
{
lean_object* v_reuseFailAlloc_5340_; 
v_reuseFailAlloc_5340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5340_, 0, v___x_5295_);
lean_ctor_set(v_reuseFailAlloc_5340_, 1, v_fst_5262_);
v___x_5297_ = v_reuseFailAlloc_5340_;
goto v_reusejp_5296_;
}
v_reusejp_5296_:
{
lean_object* v___x_5298_; lean_object* v___x_5299_; lean_object* v___x_5301_; 
v___x_5298_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5299_ = l_Lean_JsonNumber_fromNat(v_fst_5269_);
if (v_isShared_5239_ == 0)
{
lean_ctor_set_tag(v___x_5238_, 2);
lean_ctor_set(v___x_5238_, 0, v___x_5299_);
v___x_5301_ = v___x_5238_;
goto v_reusejp_5300_;
}
else
{
lean_object* v_reuseFailAlloc_5339_; 
v_reuseFailAlloc_5339_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5339_, 0, v___x_5299_);
v___x_5301_ = v_reuseFailAlloc_5339_;
goto v_reusejp_5300_;
}
v_reusejp_5300_:
{
lean_object* v___x_5303_; 
if (v_isShared_5273_ == 0)
{
lean_ctor_set(v___x_5272_, 1, v___x_5301_);
lean_ctor_set(v___x_5272_, 0, v___x_5298_);
v___x_5303_ = v___x_5272_;
goto v_reusejp_5302_;
}
else
{
lean_object* v_reuseFailAlloc_5338_; 
v_reuseFailAlloc_5338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5338_, 0, v___x_5298_);
lean_ctor_set(v_reuseFailAlloc_5338_, 1, v___x_5301_);
v___x_5303_ = v_reuseFailAlloc_5338_;
goto v_reusejp_5302_;
}
v_reusejp_5302_:
{
lean_object* v___x_5304_; lean_object* v___x_5305_; lean_object* v___x_5307_; 
v___x_5304_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5305_ = l_Lean_JsonNumber_fromNat(v_fst_5276_);
if (v_isShared_5226_ == 0)
{
lean_ctor_set_tag(v___x_5225_, 2);
lean_ctor_set(v___x_5225_, 0, v___x_5305_);
v___x_5307_ = v___x_5225_;
goto v_reusejp_5306_;
}
else
{
lean_object* v_reuseFailAlloc_5337_; 
v_reuseFailAlloc_5337_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5337_, 0, v___x_5305_);
v___x_5307_ = v_reuseFailAlloc_5337_;
goto v_reusejp_5306_;
}
v_reusejp_5306_:
{
lean_object* v___x_5309_; 
if (v_isShared_5266_ == 0)
{
lean_ctor_set(v___x_5265_, 1, v___x_5307_);
lean_ctor_set(v___x_5265_, 0, v___x_5304_);
v___x_5309_ = v___x_5265_;
goto v_reusejp_5308_;
}
else
{
lean_object* v_reuseFailAlloc_5336_; 
v_reuseFailAlloc_5336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5336_, 0, v___x_5304_);
lean_ctor_set(v_reuseFailAlloc_5336_, 1, v___x_5307_);
v___x_5309_ = v_reuseFailAlloc_5336_;
goto v_reusejp_5308_;
}
v_reusejp_5308_:
{
lean_object* v___x_5310_; lean_object* v___x_5311_; lean_object* v___x_5313_; 
v___x_5310_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__5));
v___x_5311_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson(v_hints_5229_);
lean_dec(v_hints_5229_);
if (v_isShared_5259_ == 0)
{
lean_ctor_set(v___x_5258_, 1, v___x_5311_);
lean_ctor_set(v___x_5258_, 0, v___x_5310_);
v___x_5313_ = v___x_5258_;
goto v_reusejp_5312_;
}
else
{
lean_object* v_reuseFailAlloc_5335_; 
v_reuseFailAlloc_5335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5335_, 0, v___x_5310_);
lean_ctor_set(v_reuseFailAlloc_5335_, 1, v___x_5311_);
v___x_5313_ = v_reuseFailAlloc_5335_;
goto v_reusejp_5312_;
}
v_reusejp_5312_:
{
lean_object* v___x_5314_; lean_object* v___x_5315_; lean_object* v___x_5317_; 
v___x_5314_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__6));
v___x_5315_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_toJson(v_safety_5230_);
if (v_isShared_5252_ == 0)
{
lean_ctor_set(v___x_5251_, 1, v___x_5315_);
lean_ctor_set(v___x_5251_, 0, v___x_5314_);
v___x_5317_ = v___x_5251_;
goto v_reusejp_5316_;
}
else
{
lean_object* v_reuseFailAlloc_5334_; 
v_reuseFailAlloc_5334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5334_, 0, v___x_5314_);
lean_ctor_set(v_reuseFailAlloc_5334_, 1, v___x_5315_);
v___x_5317_ = v_reuseFailAlloc_5334_;
goto v_reusejp_5316_;
}
v_reusejp_5316_:
{
lean_object* v___x_5318_; lean_object* v___x_5320_; 
v___x_5318_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
if (v_isShared_5243_ == 0)
{
lean_ctor_set(v___x_5242_, 1, v_fst_5283_);
lean_ctor_set(v___x_5242_, 0, v___x_5318_);
v___x_5320_ = v___x_5242_;
goto v_reusejp_5319_;
}
else
{
lean_object* v_reuseFailAlloc_5333_; 
v_reuseFailAlloc_5333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5333_, 0, v___x_5318_);
lean_ctor_set(v_reuseFailAlloc_5333_, 1, v_fst_5283_);
v___x_5320_ = v_reuseFailAlloc_5333_;
goto v_reusejp_5319_;
}
v_reusejp_5319_:
{
lean_object* v___x_5321_; lean_object* v___x_5322_; lean_object* v___x_5323_; lean_object* v___x_5324_; lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v___x_5327_; lean_object* v___x_5328_; lean_object* v___x_5329_; lean_object* v___x_5330_; lean_object* v___x_5331_; lean_object* v___x_5332_; 
v___x_5321_ = lean_box(0);
v___x_5322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5322_, 0, v___x_5320_);
lean_ctor_set(v___x_5322_, 1, v___x_5321_);
v___x_5323_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5323_, 0, v___x_5317_);
lean_ctor_set(v___x_5323_, 1, v___x_5322_);
v___x_5324_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5324_, 0, v___x_5313_);
lean_ctor_set(v___x_5324_, 1, v___x_5323_);
v___x_5325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5325_, 0, v___x_5309_);
lean_ctor_set(v___x_5325_, 1, v___x_5324_);
v___x_5326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5326_, 0, v___x_5303_);
lean_ctor_set(v___x_5326_, 1, v___x_5325_);
v___x_5327_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5327_, 0, v___x_5297_);
lean_ctor_set(v___x_5327_, 1, v___x_5326_);
v___x_5328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5328_, 0, v___x_5294_);
lean_ctor_set(v___x_5328_, 1, v___x_5327_);
v___x_5329_ = l_Lean_Json_mkObj(v___x_5328_);
lean_dec_ref_known(v___x_5328_, 2);
v___x_5330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5330_, 0, v___x_5288_);
lean_ctor_set(v___x_5330_, 1, v___x_5329_);
v___x_5331_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5331_, 0, v___x_5330_);
lean_ctor_set(v___x_5331_, 1, v___x_5321_);
v___x_5332_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5331_, v_snd_5284_);
lean_dec_ref_known(v___x_5331_, 2);
return v___x_5332_;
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
lean_object* v_a_5344_; lean_object* v___x_5346_; uint8_t v_isShared_5347_; uint8_t v_isSharedCheck_5351_; 
lean_del_object(v___x_5279_);
lean_dec(v_fst_5276_);
lean_del_object(v___x_5272_);
lean_dec(v_fst_5269_);
lean_del_object(v___x_5265_);
lean_dec(v_fst_5262_);
lean_del_object(v___x_5258_);
lean_dec(v_fst_5255_);
lean_del_object(v___x_5251_);
lean_del_object(v___x_5247_);
lean_del_object(v___x_5242_);
lean_del_object(v___x_5238_);
lean_dec(v_hints_5229_);
lean_del_object(v___x_5225_);
v_a_5344_ = lean_ctor_get(v___x_5281_, 0);
v_isSharedCheck_5351_ = !lean_is_exclusive(v___x_5281_);
if (v_isSharedCheck_5351_ == 0)
{
v___x_5346_ = v___x_5281_;
v_isShared_5347_ = v_isSharedCheck_5351_;
goto v_resetjp_5345_;
}
else
{
lean_inc(v_a_5344_);
lean_dec(v___x_5281_);
v___x_5346_ = lean_box(0);
v_isShared_5347_ = v_isSharedCheck_5351_;
goto v_resetjp_5345_;
}
v_resetjp_5345_:
{
lean_object* v___x_5349_; 
if (v_isShared_5347_ == 0)
{
v___x_5349_ = v___x_5346_;
goto v_reusejp_5348_;
}
else
{
lean_object* v_reuseFailAlloc_5350_; 
v_reuseFailAlloc_5350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5350_, 0, v_a_5344_);
v___x_5349_ = v_reuseFailAlloc_5350_;
goto v_reusejp_5348_;
}
v_reusejp_5348_:
{
return v___x_5349_;
}
}
}
}
}
else
{
lean_object* v_a_5353_; lean_object* v___x_5355_; uint8_t v_isShared_5356_; uint8_t v_isSharedCheck_5360_; 
lean_del_object(v___x_5272_);
lean_dec(v_fst_5269_);
lean_del_object(v___x_5265_);
lean_dec(v_fst_5262_);
lean_del_object(v___x_5258_);
lean_dec(v_fst_5255_);
lean_del_object(v___x_5251_);
lean_del_object(v___x_5247_);
lean_del_object(v___x_5242_);
lean_del_object(v___x_5238_);
lean_dec(v_all_5231_);
lean_dec(v_hints_5229_);
lean_del_object(v___x_5225_);
v_a_5353_ = lean_ctor_get(v___x_5274_, 0);
v_isSharedCheck_5360_ = !lean_is_exclusive(v___x_5274_);
if (v_isSharedCheck_5360_ == 0)
{
v___x_5355_ = v___x_5274_;
v_isShared_5356_ = v_isSharedCheck_5360_;
goto v_resetjp_5354_;
}
else
{
lean_inc(v_a_5353_);
lean_dec(v___x_5274_);
v___x_5355_ = lean_box(0);
v_isShared_5356_ = v_isSharedCheck_5360_;
goto v_resetjp_5354_;
}
v_resetjp_5354_:
{
lean_object* v___x_5358_; 
if (v_isShared_5356_ == 0)
{
v___x_5358_ = v___x_5355_;
goto v_reusejp_5357_;
}
else
{
lean_object* v_reuseFailAlloc_5359_; 
v_reuseFailAlloc_5359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5359_, 0, v_a_5353_);
v___x_5358_ = v_reuseFailAlloc_5359_;
goto v_reusejp_5357_;
}
v_reusejp_5357_:
{
return v___x_5358_;
}
}
}
}
}
else
{
lean_object* v_a_5362_; lean_object* v___x_5364_; uint8_t v_isShared_5365_; uint8_t v_isSharedCheck_5369_; 
lean_del_object(v___x_5265_);
lean_dec(v_fst_5262_);
lean_del_object(v___x_5258_);
lean_dec(v_fst_5255_);
lean_del_object(v___x_5251_);
lean_del_object(v___x_5247_);
lean_del_object(v___x_5242_);
lean_del_object(v___x_5238_);
lean_dec(v_all_5231_);
lean_dec(v_hints_5229_);
lean_dec_ref(v_value_5228_);
lean_del_object(v___x_5225_);
v_a_5362_ = lean_ctor_get(v___x_5267_, 0);
v_isSharedCheck_5369_ = !lean_is_exclusive(v___x_5267_);
if (v_isSharedCheck_5369_ == 0)
{
v___x_5364_ = v___x_5267_;
v_isShared_5365_ = v_isSharedCheck_5369_;
goto v_resetjp_5363_;
}
else
{
lean_inc(v_a_5362_);
lean_dec(v___x_5267_);
v___x_5364_ = lean_box(0);
v_isShared_5365_ = v_isSharedCheck_5369_;
goto v_resetjp_5363_;
}
v_resetjp_5363_:
{
lean_object* v___x_5367_; 
if (v_isShared_5365_ == 0)
{
v___x_5367_ = v___x_5364_;
goto v_reusejp_5366_;
}
else
{
lean_object* v_reuseFailAlloc_5368_; 
v_reuseFailAlloc_5368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5368_, 0, v_a_5362_);
v___x_5367_ = v_reuseFailAlloc_5368_;
goto v_reusejp_5366_;
}
v_reusejp_5366_:
{
return v___x_5367_;
}
}
}
}
}
else
{
lean_object* v_a_5371_; lean_object* v___x_5373_; uint8_t v_isShared_5374_; uint8_t v_isSharedCheck_5378_; 
lean_del_object(v___x_5258_);
lean_dec(v_fst_5255_);
lean_del_object(v___x_5251_);
lean_del_object(v___x_5247_);
lean_del_object(v___x_5242_);
lean_del_object(v___x_5238_);
lean_dec_ref(v_type_5234_);
lean_dec(v_all_5231_);
lean_dec(v_hints_5229_);
lean_dec_ref(v_value_5228_);
lean_del_object(v___x_5225_);
v_a_5371_ = lean_ctor_get(v___x_5260_, 0);
v_isSharedCheck_5378_ = !lean_is_exclusive(v___x_5260_);
if (v_isSharedCheck_5378_ == 0)
{
v___x_5373_ = v___x_5260_;
v_isShared_5374_ = v_isSharedCheck_5378_;
goto v_resetjp_5372_;
}
else
{
lean_inc(v_a_5371_);
lean_dec(v___x_5260_);
v___x_5373_ = lean_box(0);
v_isShared_5374_ = v_isSharedCheck_5378_;
goto v_resetjp_5372_;
}
v_resetjp_5372_:
{
lean_object* v___x_5376_; 
if (v_isShared_5374_ == 0)
{
v___x_5376_ = v___x_5373_;
goto v_reusejp_5375_;
}
else
{
lean_object* v_reuseFailAlloc_5377_; 
v_reuseFailAlloc_5377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5377_, 0, v_a_5371_);
v___x_5376_ = v_reuseFailAlloc_5377_;
goto v_reusejp_5375_;
}
v_reusejp_5375_:
{
return v___x_5376_;
}
}
}
}
}
else
{
lean_object* v_a_5380_; lean_object* v___x_5382_; uint8_t v_isShared_5383_; uint8_t v_isSharedCheck_5387_; 
lean_del_object(v___x_5251_);
lean_del_object(v___x_5247_);
lean_del_object(v___x_5242_);
lean_del_object(v___x_5238_);
lean_dec_ref(v_type_5234_);
lean_dec(v_levelParams_5233_);
lean_dec(v_all_5231_);
lean_dec(v_hints_5229_);
lean_dec_ref(v_value_5228_);
lean_del_object(v___x_5225_);
v_a_5380_ = lean_ctor_get(v___x_5253_, 0);
v_isSharedCheck_5387_ = !lean_is_exclusive(v___x_5253_);
if (v_isSharedCheck_5387_ == 0)
{
v___x_5382_ = v___x_5253_;
v_isShared_5383_ = v_isSharedCheck_5387_;
goto v_resetjp_5381_;
}
else
{
lean_inc(v_a_5380_);
lean_dec(v___x_5253_);
v___x_5382_ = lean_box(0);
v_isShared_5383_ = v_isSharedCheck_5387_;
goto v_resetjp_5381_;
}
v_resetjp_5381_:
{
lean_object* v___x_5385_; 
if (v_isShared_5383_ == 0)
{
v___x_5385_ = v___x_5382_;
goto v_reusejp_5384_;
}
else
{
lean_object* v_reuseFailAlloc_5386_; 
v_reuseFailAlloc_5386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5386_, 0, v_a_5380_);
v___x_5385_ = v_reuseFailAlloc_5386_;
goto v_reusejp_5384_;
}
v_reusejp_5384_:
{
return v___x_5385_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5242_);
lean_del_object(v___x_5238_);
lean_dec_ref(v_type_5234_);
lean_dec(v_levelParams_5233_);
lean_dec(v_name_5232_);
lean_dec(v_all_5231_);
lean_dec(v_hints_5229_);
lean_dec_ref(v_value_5228_);
lean_del_object(v___x_5225_);
return v___x_5244_;
}
}
}
}
else
{
lean_dec_ref(v_type_5234_);
lean_dec(v_levelParams_5233_);
lean_dec(v_name_5232_);
lean_dec(v_all_5231_);
lean_dec(v_hints_5229_);
lean_dec_ref(v_value_5228_);
lean_del_object(v___x_5225_);
return v___x_5235_;
}
}
}
case 2:
{
lean_object* v_val_5395_; lean_object* v___x_5397_; uint8_t v_isShared_5398_; uint8_t v_isSharedCheck_5556_; 
v_val_5395_ = lean_ctor_get(v_val_4968_, 0);
v_isSharedCheck_5556_ = !lean_is_exclusive(v_val_4968_);
if (v_isSharedCheck_5556_ == 0)
{
v___x_5397_ = v_val_4968_;
v_isShared_5398_ = v_isSharedCheck_5556_;
goto v_resetjp_5396_;
}
else
{
lean_inc(v_val_5395_);
lean_dec(v_val_4968_);
v___x_5397_ = lean_box(0);
v_isShared_5398_ = v_isSharedCheck_5556_;
goto v_resetjp_5396_;
}
v_resetjp_5396_:
{
lean_object* v_toConstantVal_5399_; lean_object* v_value_5400_; lean_object* v_all_5401_; lean_object* v_name_5402_; lean_object* v_levelParams_5403_; lean_object* v_type_5404_; lean_object* v___x_5405_; 
v_toConstantVal_5399_ = lean_ctor_get(v_val_5395_, 0);
lean_inc_ref(v_toConstantVal_5399_);
v_value_5400_ = lean_ctor_get(v_val_5395_, 1);
lean_inc_ref(v_value_5400_);
v_all_5401_ = lean_ctor_get(v_val_5395_, 2);
lean_inc(v_all_5401_);
lean_dec_ref(v_val_5395_);
v_name_5402_ = lean_ctor_get(v_toConstantVal_5399_, 0);
lean_inc(v_name_5402_);
v_levelParams_5403_ = lean_ctor_get(v_toConstantVal_5399_, 1);
lean_inc(v_levelParams_5403_);
v_type_5404_ = lean_ctor_get(v_toConstantVal_5399_, 2);
lean_inc_ref_n(v_type_5404_, 2);
lean_dec_ref(v_toConstantVal_5399_);
v___x_5405_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5404_, v_a_4936_, v___x_5117_);
if (lean_obj_tag(v___x_5405_) == 0)
{
lean_object* v_a_5406_; lean_object* v___x_5408_; uint8_t v_isShared_5409_; uint8_t v_isSharedCheck_5555_; 
v_a_5406_ = lean_ctor_get(v___x_5405_, 0);
v_isSharedCheck_5555_ = !lean_is_exclusive(v___x_5405_);
if (v_isSharedCheck_5555_ == 0)
{
v___x_5408_ = v___x_5405_;
v_isShared_5409_ = v_isSharedCheck_5555_;
goto v_resetjp_5407_;
}
else
{
lean_inc(v_a_5406_);
lean_dec(v___x_5405_);
v___x_5408_ = lean_box(0);
v_isShared_5409_ = v_isSharedCheck_5555_;
goto v_resetjp_5407_;
}
v_resetjp_5407_:
{
lean_object* v_snd_5410_; lean_object* v___x_5412_; uint8_t v_isShared_5413_; uint8_t v_isSharedCheck_5553_; 
v_snd_5410_ = lean_ctor_get(v_a_5406_, 1);
v_isSharedCheck_5553_ = !lean_is_exclusive(v_a_5406_);
if (v_isSharedCheck_5553_ == 0)
{
lean_object* v_unused_5554_; 
v_unused_5554_ = lean_ctor_get(v_a_5406_, 0);
lean_dec(v_unused_5554_);
v___x_5412_ = v_a_5406_;
v_isShared_5413_ = v_isSharedCheck_5553_;
goto v_resetjp_5411_;
}
else
{
lean_inc(v_snd_5410_);
lean_dec(v_a_5406_);
v___x_5412_ = lean_box(0);
v_isShared_5413_ = v_isSharedCheck_5553_;
goto v_resetjp_5411_;
}
v_resetjp_5411_:
{
lean_object* v___x_5414_; 
lean_inc_ref(v_value_5400_);
v___x_5414_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5400_, v_a_4936_, v_snd_5410_);
if (lean_obj_tag(v___x_5414_) == 0)
{
lean_object* v_a_5415_; lean_object* v___x_5417_; uint8_t v_isShared_5418_; uint8_t v_isSharedCheck_5552_; 
v_a_5415_ = lean_ctor_get(v___x_5414_, 0);
v_isSharedCheck_5552_ = !lean_is_exclusive(v___x_5414_);
if (v_isSharedCheck_5552_ == 0)
{
v___x_5417_ = v___x_5414_;
v_isShared_5418_ = v_isSharedCheck_5552_;
goto v_resetjp_5416_;
}
else
{
lean_inc(v_a_5415_);
lean_dec(v___x_5414_);
v___x_5417_ = lean_box(0);
v_isShared_5418_ = v_isSharedCheck_5552_;
goto v_resetjp_5416_;
}
v_resetjp_5416_:
{
lean_object* v_snd_5419_; lean_object* v___x_5421_; uint8_t v_isShared_5422_; uint8_t v_isSharedCheck_5550_; 
v_snd_5419_ = lean_ctor_get(v_a_5415_, 1);
v_isSharedCheck_5550_ = !lean_is_exclusive(v_a_5415_);
if (v_isSharedCheck_5550_ == 0)
{
lean_object* v_unused_5551_; 
v_unused_5551_ = lean_ctor_get(v_a_5415_, 0);
lean_dec(v_unused_5551_);
v___x_5421_ = v_a_5415_;
v_isShared_5422_ = v_isSharedCheck_5550_;
goto v_resetjp_5420_;
}
else
{
lean_inc(v_snd_5419_);
lean_dec(v_a_5415_);
v___x_5421_ = lean_box(0);
v_isShared_5422_ = v_isSharedCheck_5550_;
goto v_resetjp_5420_;
}
v_resetjp_5420_:
{
lean_object* v___x_5423_; 
v___x_5423_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5402_, v_a_4936_, v_snd_5419_);
if (lean_obj_tag(v___x_5423_) == 0)
{
lean_object* v_a_5424_; lean_object* v_fst_5425_; lean_object* v_snd_5426_; lean_object* v___x_5428_; uint8_t v_isShared_5429_; uint8_t v_isSharedCheck_5541_; 
v_a_5424_ = lean_ctor_get(v___x_5423_, 0);
lean_inc(v_a_5424_);
lean_dec_ref_known(v___x_5423_, 1);
v_fst_5425_ = lean_ctor_get(v_a_5424_, 0);
v_snd_5426_ = lean_ctor_get(v_a_5424_, 1);
v_isSharedCheck_5541_ = !lean_is_exclusive(v_a_5424_);
if (v_isSharedCheck_5541_ == 0)
{
v___x_5428_ = v_a_5424_;
v_isShared_5429_ = v_isSharedCheck_5541_;
goto v_resetjp_5427_;
}
else
{
lean_inc(v_snd_5426_);
lean_inc(v_fst_5425_);
lean_dec(v_a_5424_);
v___x_5428_ = lean_box(0);
v_isShared_5429_ = v_isSharedCheck_5541_;
goto v_resetjp_5427_;
}
v_resetjp_5427_:
{
lean_object* v___x_5430_; 
v___x_5430_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5403_, v_a_4936_, v_snd_5426_);
if (lean_obj_tag(v___x_5430_) == 0)
{
lean_object* v_a_5431_; lean_object* v_fst_5432_; lean_object* v_snd_5433_; lean_object* v___x_5435_; uint8_t v_isShared_5436_; uint8_t v_isSharedCheck_5532_; 
v_a_5431_ = lean_ctor_get(v___x_5430_, 0);
lean_inc(v_a_5431_);
lean_dec_ref_known(v___x_5430_, 1);
v_fst_5432_ = lean_ctor_get(v_a_5431_, 0);
v_snd_5433_ = lean_ctor_get(v_a_5431_, 1);
v_isSharedCheck_5532_ = !lean_is_exclusive(v_a_5431_);
if (v_isSharedCheck_5532_ == 0)
{
v___x_5435_ = v_a_5431_;
v_isShared_5436_ = v_isSharedCheck_5532_;
goto v_resetjp_5434_;
}
else
{
lean_inc(v_snd_5433_);
lean_inc(v_fst_5432_);
lean_dec(v_a_5431_);
v___x_5435_ = lean_box(0);
v_isShared_5436_ = v_isSharedCheck_5532_;
goto v_resetjp_5434_;
}
v_resetjp_5434_:
{
lean_object* v___x_5437_; 
v___x_5437_ = l_LeanExport_dumpExpr(v_type_5404_, v_a_4936_, v_snd_5433_);
if (lean_obj_tag(v___x_5437_) == 0)
{
lean_object* v_a_5438_; lean_object* v_fst_5439_; lean_object* v_snd_5440_; lean_object* v___x_5442_; uint8_t v_isShared_5443_; uint8_t v_isSharedCheck_5523_; 
v_a_5438_ = lean_ctor_get(v___x_5437_, 0);
lean_inc(v_a_5438_);
lean_dec_ref_known(v___x_5437_, 1);
v_fst_5439_ = lean_ctor_get(v_a_5438_, 0);
v_snd_5440_ = lean_ctor_get(v_a_5438_, 1);
v_isSharedCheck_5523_ = !lean_is_exclusive(v_a_5438_);
if (v_isSharedCheck_5523_ == 0)
{
v___x_5442_ = v_a_5438_;
v_isShared_5443_ = v_isSharedCheck_5523_;
goto v_resetjp_5441_;
}
else
{
lean_inc(v_snd_5440_);
lean_inc(v_fst_5439_);
lean_dec(v_a_5438_);
v___x_5442_ = lean_box(0);
v_isShared_5443_ = v_isSharedCheck_5523_;
goto v_resetjp_5441_;
}
v_resetjp_5441_:
{
lean_object* v___x_5444_; 
v___x_5444_ = l_LeanExport_dumpExpr(v_value_5400_, v_a_4936_, v_snd_5440_);
if (lean_obj_tag(v___x_5444_) == 0)
{
lean_object* v_a_5445_; lean_object* v_fst_5446_; lean_object* v_snd_5447_; lean_object* v___x_5449_; uint8_t v_isShared_5450_; uint8_t v_isSharedCheck_5514_; 
v_a_5445_ = lean_ctor_get(v___x_5444_, 0);
lean_inc(v_a_5445_);
lean_dec_ref_known(v___x_5444_, 1);
v_fst_5446_ = lean_ctor_get(v_a_5445_, 0);
v_snd_5447_ = lean_ctor_get(v_a_5445_, 1);
v_isSharedCheck_5514_ = !lean_is_exclusive(v_a_5445_);
if (v_isSharedCheck_5514_ == 0)
{
v___x_5449_ = v_a_5445_;
v_isShared_5450_ = v_isSharedCheck_5514_;
goto v_resetjp_5448_;
}
else
{
lean_inc(v_snd_5447_);
lean_inc(v_fst_5446_);
lean_dec(v_a_5445_);
v___x_5449_ = lean_box(0);
v_isShared_5450_ = v_isSharedCheck_5514_;
goto v_resetjp_5448_;
}
v_resetjp_5448_:
{
lean_object* v___x_5451_; 
v___x_5451_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5401_, v_a_4936_, v_snd_5447_);
if (lean_obj_tag(v___x_5451_) == 0)
{
lean_object* v_a_5452_; lean_object* v_fst_5453_; lean_object* v_snd_5454_; lean_object* v___x_5456_; uint8_t v_isShared_5457_; uint8_t v_isSharedCheck_5505_; 
v_a_5452_ = lean_ctor_get(v___x_5451_, 0);
lean_inc(v_a_5452_);
lean_dec_ref_known(v___x_5451_, 1);
v_fst_5453_ = lean_ctor_get(v_a_5452_, 0);
v_snd_5454_ = lean_ctor_get(v_a_5452_, 1);
v_isSharedCheck_5505_ = !lean_is_exclusive(v_a_5452_);
if (v_isSharedCheck_5505_ == 0)
{
v___x_5456_ = v_a_5452_;
v_isShared_5457_ = v_isSharedCheck_5505_;
goto v_resetjp_5455_;
}
else
{
lean_inc(v_snd_5454_);
lean_inc(v_fst_5453_);
lean_dec(v_a_5452_);
v___x_5456_ = lean_box(0);
v_isShared_5457_ = v_isSharedCheck_5505_;
goto v_resetjp_5455_;
}
v_resetjp_5455_:
{
lean_object* v___x_5458_; lean_object* v___x_5459_; lean_object* v___x_5460_; lean_object* v___x_5462_; 
v___x_5458_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__7));
v___x_5459_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5460_ = l_Lean_JsonNumber_fromNat(v_fst_5425_);
if (v_isShared_5418_ == 0)
{
lean_ctor_set_tag(v___x_5417_, 2);
lean_ctor_set(v___x_5417_, 0, v___x_5460_);
v___x_5462_ = v___x_5417_;
goto v_reusejp_5461_;
}
else
{
lean_object* v_reuseFailAlloc_5504_; 
v_reuseFailAlloc_5504_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5504_, 0, v___x_5460_);
v___x_5462_ = v_reuseFailAlloc_5504_;
goto v_reusejp_5461_;
}
v_reusejp_5461_:
{
lean_object* v___x_5464_; 
if (v_isShared_5457_ == 0)
{
lean_ctor_set(v___x_5456_, 1, v___x_5462_);
lean_ctor_set(v___x_5456_, 0, v___x_5459_);
v___x_5464_ = v___x_5456_;
goto v_reusejp_5463_;
}
else
{
lean_object* v_reuseFailAlloc_5503_; 
v_reuseFailAlloc_5503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5503_, 0, v___x_5459_);
lean_ctor_set(v_reuseFailAlloc_5503_, 1, v___x_5462_);
v___x_5464_ = v_reuseFailAlloc_5503_;
goto v_reusejp_5463_;
}
v_reusejp_5463_:
{
lean_object* v___x_5465_; lean_object* v___x_5467_; 
v___x_5465_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5450_ == 0)
{
lean_ctor_set(v___x_5449_, 1, v_fst_5432_);
lean_ctor_set(v___x_5449_, 0, v___x_5465_);
v___x_5467_ = v___x_5449_;
goto v_reusejp_5466_;
}
else
{
lean_object* v_reuseFailAlloc_5502_; 
v_reuseFailAlloc_5502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5502_, 0, v___x_5465_);
lean_ctor_set(v_reuseFailAlloc_5502_, 1, v_fst_5432_);
v___x_5467_ = v_reuseFailAlloc_5502_;
goto v_reusejp_5466_;
}
v_reusejp_5466_:
{
lean_object* v___x_5468_; lean_object* v___x_5469_; lean_object* v___x_5471_; 
v___x_5468_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5469_ = l_Lean_JsonNumber_fromNat(v_fst_5439_);
if (v_isShared_5409_ == 0)
{
lean_ctor_set_tag(v___x_5408_, 2);
lean_ctor_set(v___x_5408_, 0, v___x_5469_);
v___x_5471_ = v___x_5408_;
goto v_reusejp_5470_;
}
else
{
lean_object* v_reuseFailAlloc_5501_; 
v_reuseFailAlloc_5501_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5501_, 0, v___x_5469_);
v___x_5471_ = v_reuseFailAlloc_5501_;
goto v_reusejp_5470_;
}
v_reusejp_5470_:
{
lean_object* v___x_5473_; 
if (v_isShared_5443_ == 0)
{
lean_ctor_set(v___x_5442_, 1, v___x_5471_);
lean_ctor_set(v___x_5442_, 0, v___x_5468_);
v___x_5473_ = v___x_5442_;
goto v_reusejp_5472_;
}
else
{
lean_object* v_reuseFailAlloc_5500_; 
v_reuseFailAlloc_5500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5500_, 0, v___x_5468_);
lean_ctor_set(v_reuseFailAlloc_5500_, 1, v___x_5471_);
v___x_5473_ = v_reuseFailAlloc_5500_;
goto v_reusejp_5472_;
}
v_reusejp_5472_:
{
lean_object* v___x_5474_; lean_object* v___x_5475_; lean_object* v___x_5477_; 
v___x_5474_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5475_ = l_Lean_JsonNumber_fromNat(v_fst_5446_);
if (v_isShared_5398_ == 0)
{
lean_ctor_set(v___x_5397_, 0, v___x_5475_);
v___x_5477_ = v___x_5397_;
goto v_reusejp_5476_;
}
else
{
lean_object* v_reuseFailAlloc_5499_; 
v_reuseFailAlloc_5499_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5499_, 0, v___x_5475_);
v___x_5477_ = v_reuseFailAlloc_5499_;
goto v_reusejp_5476_;
}
v_reusejp_5476_:
{
lean_object* v___x_5479_; 
if (v_isShared_5436_ == 0)
{
lean_ctor_set(v___x_5435_, 1, v___x_5477_);
lean_ctor_set(v___x_5435_, 0, v___x_5474_);
v___x_5479_ = v___x_5435_;
goto v_reusejp_5478_;
}
else
{
lean_object* v_reuseFailAlloc_5498_; 
v_reuseFailAlloc_5498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5498_, 0, v___x_5474_);
lean_ctor_set(v_reuseFailAlloc_5498_, 1, v___x_5477_);
v___x_5479_ = v_reuseFailAlloc_5498_;
goto v_reusejp_5478_;
}
v_reusejp_5478_:
{
lean_object* v___x_5480_; lean_object* v___x_5482_; 
v___x_5480_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
if (v_isShared_5429_ == 0)
{
lean_ctor_set(v___x_5428_, 1, v_fst_5453_);
lean_ctor_set(v___x_5428_, 0, v___x_5480_);
v___x_5482_ = v___x_5428_;
goto v_reusejp_5481_;
}
else
{
lean_object* v_reuseFailAlloc_5497_; 
v_reuseFailAlloc_5497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5497_, 0, v___x_5480_);
lean_ctor_set(v_reuseFailAlloc_5497_, 1, v_fst_5453_);
v___x_5482_ = v_reuseFailAlloc_5497_;
goto v_reusejp_5481_;
}
v_reusejp_5481_:
{
lean_object* v___x_5483_; lean_object* v___x_5485_; 
v___x_5483_ = lean_box(0);
if (v_isShared_5413_ == 0)
{
lean_ctor_set_tag(v___x_5412_, 1);
lean_ctor_set(v___x_5412_, 1, v___x_5483_);
lean_ctor_set(v___x_5412_, 0, v___x_5482_);
v___x_5485_ = v___x_5412_;
goto v_reusejp_5484_;
}
else
{
lean_object* v_reuseFailAlloc_5496_; 
v_reuseFailAlloc_5496_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5496_, 0, v___x_5482_);
lean_ctor_set(v_reuseFailAlloc_5496_, 1, v___x_5483_);
v___x_5485_ = v_reuseFailAlloc_5496_;
goto v_reusejp_5484_;
}
v_reusejp_5484_:
{
lean_object* v___x_5486_; lean_object* v___x_5487_; lean_object* v___x_5488_; lean_object* v___x_5489_; lean_object* v___x_5490_; lean_object* v___x_5492_; 
v___x_5486_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5486_, 0, v___x_5479_);
lean_ctor_set(v___x_5486_, 1, v___x_5485_);
v___x_5487_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5487_, 0, v___x_5473_);
lean_ctor_set(v___x_5487_, 1, v___x_5486_);
v___x_5488_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5488_, 0, v___x_5467_);
lean_ctor_set(v___x_5488_, 1, v___x_5487_);
v___x_5489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5489_, 0, v___x_5464_);
lean_ctor_set(v___x_5489_, 1, v___x_5488_);
v___x_5490_ = l_Lean_Json_mkObj(v___x_5489_);
lean_dec_ref_known(v___x_5489_, 2);
if (v_isShared_5422_ == 0)
{
lean_ctor_set(v___x_5421_, 1, v___x_5490_);
lean_ctor_set(v___x_5421_, 0, v___x_5458_);
v___x_5492_ = v___x_5421_;
goto v_reusejp_5491_;
}
else
{
lean_object* v_reuseFailAlloc_5495_; 
v_reuseFailAlloc_5495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5495_, 0, v___x_5458_);
lean_ctor_set(v_reuseFailAlloc_5495_, 1, v___x_5490_);
v___x_5492_ = v_reuseFailAlloc_5495_;
goto v_reusejp_5491_;
}
v_reusejp_5491_:
{
lean_object* v___x_5493_; lean_object* v___x_5494_; 
v___x_5493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5493_, 0, v___x_5492_);
lean_ctor_set(v___x_5493_, 1, v___x_5483_);
v___x_5494_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5493_, v_snd_5454_);
lean_dec_ref_known(v___x_5493_, 2);
return v___x_5494_;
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
lean_object* v_a_5506_; lean_object* v___x_5508_; uint8_t v_isShared_5509_; uint8_t v_isSharedCheck_5513_; 
lean_del_object(v___x_5449_);
lean_dec(v_fst_5446_);
lean_del_object(v___x_5442_);
lean_dec(v_fst_5439_);
lean_del_object(v___x_5435_);
lean_dec(v_fst_5432_);
lean_del_object(v___x_5428_);
lean_dec(v_fst_5425_);
lean_del_object(v___x_5421_);
lean_del_object(v___x_5417_);
lean_del_object(v___x_5412_);
lean_del_object(v___x_5408_);
lean_del_object(v___x_5397_);
v_a_5506_ = lean_ctor_get(v___x_5451_, 0);
v_isSharedCheck_5513_ = !lean_is_exclusive(v___x_5451_);
if (v_isSharedCheck_5513_ == 0)
{
v___x_5508_ = v___x_5451_;
v_isShared_5509_ = v_isSharedCheck_5513_;
goto v_resetjp_5507_;
}
else
{
lean_inc(v_a_5506_);
lean_dec(v___x_5451_);
v___x_5508_ = lean_box(0);
v_isShared_5509_ = v_isSharedCheck_5513_;
goto v_resetjp_5507_;
}
v_resetjp_5507_:
{
lean_object* v___x_5511_; 
if (v_isShared_5509_ == 0)
{
v___x_5511_ = v___x_5508_;
goto v_reusejp_5510_;
}
else
{
lean_object* v_reuseFailAlloc_5512_; 
v_reuseFailAlloc_5512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5512_, 0, v_a_5506_);
v___x_5511_ = v_reuseFailAlloc_5512_;
goto v_reusejp_5510_;
}
v_reusejp_5510_:
{
return v___x_5511_;
}
}
}
}
}
else
{
lean_object* v_a_5515_; lean_object* v___x_5517_; uint8_t v_isShared_5518_; uint8_t v_isSharedCheck_5522_; 
lean_del_object(v___x_5442_);
lean_dec(v_fst_5439_);
lean_del_object(v___x_5435_);
lean_dec(v_fst_5432_);
lean_del_object(v___x_5428_);
lean_dec(v_fst_5425_);
lean_del_object(v___x_5421_);
lean_del_object(v___x_5417_);
lean_del_object(v___x_5412_);
lean_del_object(v___x_5408_);
lean_dec(v_all_5401_);
lean_del_object(v___x_5397_);
v_a_5515_ = lean_ctor_get(v___x_5444_, 0);
v_isSharedCheck_5522_ = !lean_is_exclusive(v___x_5444_);
if (v_isSharedCheck_5522_ == 0)
{
v___x_5517_ = v___x_5444_;
v_isShared_5518_ = v_isSharedCheck_5522_;
goto v_resetjp_5516_;
}
else
{
lean_inc(v_a_5515_);
lean_dec(v___x_5444_);
v___x_5517_ = lean_box(0);
v_isShared_5518_ = v_isSharedCheck_5522_;
goto v_resetjp_5516_;
}
v_resetjp_5516_:
{
lean_object* v___x_5520_; 
if (v_isShared_5518_ == 0)
{
v___x_5520_ = v___x_5517_;
goto v_reusejp_5519_;
}
else
{
lean_object* v_reuseFailAlloc_5521_; 
v_reuseFailAlloc_5521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5521_, 0, v_a_5515_);
v___x_5520_ = v_reuseFailAlloc_5521_;
goto v_reusejp_5519_;
}
v_reusejp_5519_:
{
return v___x_5520_;
}
}
}
}
}
else
{
lean_object* v_a_5524_; lean_object* v___x_5526_; uint8_t v_isShared_5527_; uint8_t v_isSharedCheck_5531_; 
lean_del_object(v___x_5435_);
lean_dec(v_fst_5432_);
lean_del_object(v___x_5428_);
lean_dec(v_fst_5425_);
lean_del_object(v___x_5421_);
lean_del_object(v___x_5417_);
lean_del_object(v___x_5412_);
lean_del_object(v___x_5408_);
lean_dec(v_all_5401_);
lean_dec_ref(v_value_5400_);
lean_del_object(v___x_5397_);
v_a_5524_ = lean_ctor_get(v___x_5437_, 0);
v_isSharedCheck_5531_ = !lean_is_exclusive(v___x_5437_);
if (v_isSharedCheck_5531_ == 0)
{
v___x_5526_ = v___x_5437_;
v_isShared_5527_ = v_isSharedCheck_5531_;
goto v_resetjp_5525_;
}
else
{
lean_inc(v_a_5524_);
lean_dec(v___x_5437_);
v___x_5526_ = lean_box(0);
v_isShared_5527_ = v_isSharedCheck_5531_;
goto v_resetjp_5525_;
}
v_resetjp_5525_:
{
lean_object* v___x_5529_; 
if (v_isShared_5527_ == 0)
{
v___x_5529_ = v___x_5526_;
goto v_reusejp_5528_;
}
else
{
lean_object* v_reuseFailAlloc_5530_; 
v_reuseFailAlloc_5530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5530_, 0, v_a_5524_);
v___x_5529_ = v_reuseFailAlloc_5530_;
goto v_reusejp_5528_;
}
v_reusejp_5528_:
{
return v___x_5529_;
}
}
}
}
}
else
{
lean_object* v_a_5533_; lean_object* v___x_5535_; uint8_t v_isShared_5536_; uint8_t v_isSharedCheck_5540_; 
lean_del_object(v___x_5428_);
lean_dec(v_fst_5425_);
lean_del_object(v___x_5421_);
lean_del_object(v___x_5417_);
lean_del_object(v___x_5412_);
lean_del_object(v___x_5408_);
lean_dec_ref(v_type_5404_);
lean_dec(v_all_5401_);
lean_dec_ref(v_value_5400_);
lean_del_object(v___x_5397_);
v_a_5533_ = lean_ctor_get(v___x_5430_, 0);
v_isSharedCheck_5540_ = !lean_is_exclusive(v___x_5430_);
if (v_isSharedCheck_5540_ == 0)
{
v___x_5535_ = v___x_5430_;
v_isShared_5536_ = v_isSharedCheck_5540_;
goto v_resetjp_5534_;
}
else
{
lean_inc(v_a_5533_);
lean_dec(v___x_5430_);
v___x_5535_ = lean_box(0);
v_isShared_5536_ = v_isSharedCheck_5540_;
goto v_resetjp_5534_;
}
v_resetjp_5534_:
{
lean_object* v___x_5538_; 
if (v_isShared_5536_ == 0)
{
v___x_5538_ = v___x_5535_;
goto v_reusejp_5537_;
}
else
{
lean_object* v_reuseFailAlloc_5539_; 
v_reuseFailAlloc_5539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5539_, 0, v_a_5533_);
v___x_5538_ = v_reuseFailAlloc_5539_;
goto v_reusejp_5537_;
}
v_reusejp_5537_:
{
return v___x_5538_;
}
}
}
}
}
else
{
lean_object* v_a_5542_; lean_object* v___x_5544_; uint8_t v_isShared_5545_; uint8_t v_isSharedCheck_5549_; 
lean_del_object(v___x_5421_);
lean_del_object(v___x_5417_);
lean_del_object(v___x_5412_);
lean_del_object(v___x_5408_);
lean_dec_ref(v_type_5404_);
lean_dec(v_levelParams_5403_);
lean_dec(v_all_5401_);
lean_dec_ref(v_value_5400_);
lean_del_object(v___x_5397_);
v_a_5542_ = lean_ctor_get(v___x_5423_, 0);
v_isSharedCheck_5549_ = !lean_is_exclusive(v___x_5423_);
if (v_isSharedCheck_5549_ == 0)
{
v___x_5544_ = v___x_5423_;
v_isShared_5545_ = v_isSharedCheck_5549_;
goto v_resetjp_5543_;
}
else
{
lean_inc(v_a_5542_);
lean_dec(v___x_5423_);
v___x_5544_ = lean_box(0);
v_isShared_5545_ = v_isSharedCheck_5549_;
goto v_resetjp_5543_;
}
v_resetjp_5543_:
{
lean_object* v___x_5547_; 
if (v_isShared_5545_ == 0)
{
v___x_5547_ = v___x_5544_;
goto v_reusejp_5546_;
}
else
{
lean_object* v_reuseFailAlloc_5548_; 
v_reuseFailAlloc_5548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5548_, 0, v_a_5542_);
v___x_5547_ = v_reuseFailAlloc_5548_;
goto v_reusejp_5546_;
}
v_reusejp_5546_:
{
return v___x_5547_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5412_);
lean_del_object(v___x_5408_);
lean_dec_ref(v_type_5404_);
lean_dec(v_levelParams_5403_);
lean_dec(v_name_5402_);
lean_dec(v_all_5401_);
lean_dec_ref(v_value_5400_);
lean_del_object(v___x_5397_);
return v___x_5414_;
}
}
}
}
else
{
lean_dec_ref(v_type_5404_);
lean_dec(v_levelParams_5403_);
lean_dec(v_name_5402_);
lean_dec(v_all_5401_);
lean_dec_ref(v_value_5400_);
lean_del_object(v___x_5397_);
return v___x_5405_;
}
}
}
case 3:
{
lean_object* v_val_5557_; lean_object* v___x_5559_; uint8_t v_isShared_5560_; uint8_t v_isSharedCheck_5723_; 
v_val_5557_ = lean_ctor_get(v_val_4968_, 0);
v_isSharedCheck_5723_ = !lean_is_exclusive(v_val_4968_);
if (v_isSharedCheck_5723_ == 0)
{
v___x_5559_ = v_val_4968_;
v_isShared_5560_ = v_isSharedCheck_5723_;
goto v_resetjp_5558_;
}
else
{
lean_inc(v_val_5557_);
lean_dec(v_val_4968_);
v___x_5559_ = lean_box(0);
v_isShared_5560_ = v_isSharedCheck_5723_;
goto v_resetjp_5558_;
}
v_resetjp_5558_:
{
lean_object* v_toConstantVal_5561_; lean_object* v_value_5562_; uint8_t v_isUnsafe_5563_; lean_object* v_all_5564_; lean_object* v_name_5565_; lean_object* v_levelParams_5566_; lean_object* v_type_5567_; lean_object* v___x_5568_; 
v_toConstantVal_5561_ = lean_ctor_get(v_val_5557_, 0);
lean_inc_ref(v_toConstantVal_5561_);
v_value_5562_ = lean_ctor_get(v_val_5557_, 1);
lean_inc_ref(v_value_5562_);
v_isUnsafe_5563_ = lean_ctor_get_uint8(v_val_5557_, sizeof(void*)*3);
v_all_5564_ = lean_ctor_get(v_val_5557_, 2);
lean_inc(v_all_5564_);
lean_dec_ref(v_val_5557_);
v_name_5565_ = lean_ctor_get(v_toConstantVal_5561_, 0);
lean_inc(v_name_5565_);
v_levelParams_5566_ = lean_ctor_get(v_toConstantVal_5561_, 1);
lean_inc(v_levelParams_5566_);
v_type_5567_ = lean_ctor_get(v_toConstantVal_5561_, 2);
lean_inc_ref_n(v_type_5567_, 2);
lean_dec_ref(v_toConstantVal_5561_);
v___x_5568_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_5567_, v_a_4936_, v___x_5117_);
if (lean_obj_tag(v___x_5568_) == 0)
{
lean_object* v_a_5569_; lean_object* v___x_5571_; uint8_t v_isShared_5572_; uint8_t v_isSharedCheck_5722_; 
v_a_5569_ = lean_ctor_get(v___x_5568_, 0);
v_isSharedCheck_5722_ = !lean_is_exclusive(v___x_5568_);
if (v_isSharedCheck_5722_ == 0)
{
v___x_5571_ = v___x_5568_;
v_isShared_5572_ = v_isSharedCheck_5722_;
goto v_resetjp_5570_;
}
else
{
lean_inc(v_a_5569_);
lean_dec(v___x_5568_);
v___x_5571_ = lean_box(0);
v_isShared_5572_ = v_isSharedCheck_5722_;
goto v_resetjp_5570_;
}
v_resetjp_5570_:
{
lean_object* v_snd_5573_; lean_object* v___x_5575_; uint8_t v_isShared_5576_; uint8_t v_isSharedCheck_5720_; 
v_snd_5573_ = lean_ctor_get(v_a_5569_, 1);
v_isSharedCheck_5720_ = !lean_is_exclusive(v_a_5569_);
if (v_isSharedCheck_5720_ == 0)
{
lean_object* v_unused_5721_; 
v_unused_5721_ = lean_ctor_get(v_a_5569_, 0);
lean_dec(v_unused_5721_);
v___x_5575_ = v_a_5569_;
v_isShared_5576_ = v_isSharedCheck_5720_;
goto v_resetjp_5574_;
}
else
{
lean_inc(v_snd_5573_);
lean_dec(v_a_5569_);
v___x_5575_ = lean_box(0);
v_isShared_5576_ = v_isSharedCheck_5720_;
goto v_resetjp_5574_;
}
v_resetjp_5574_:
{
lean_object* v___x_5577_; 
lean_inc_ref(v_value_5562_);
v___x_5577_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_5562_, v_a_4936_, v_snd_5573_);
if (lean_obj_tag(v___x_5577_) == 0)
{
lean_object* v_a_5578_; lean_object* v___x_5580_; uint8_t v_isShared_5581_; uint8_t v_isSharedCheck_5719_; 
v_a_5578_ = lean_ctor_get(v___x_5577_, 0);
v_isSharedCheck_5719_ = !lean_is_exclusive(v___x_5577_);
if (v_isSharedCheck_5719_ == 0)
{
v___x_5580_ = v___x_5577_;
v_isShared_5581_ = v_isSharedCheck_5719_;
goto v_resetjp_5579_;
}
else
{
lean_inc(v_a_5578_);
lean_dec(v___x_5577_);
v___x_5580_ = lean_box(0);
v_isShared_5581_ = v_isSharedCheck_5719_;
goto v_resetjp_5579_;
}
v_resetjp_5579_:
{
lean_object* v_snd_5582_; lean_object* v___x_5584_; uint8_t v_isShared_5585_; uint8_t v_isSharedCheck_5717_; 
v_snd_5582_ = lean_ctor_get(v_a_5578_, 1);
v_isSharedCheck_5717_ = !lean_is_exclusive(v_a_5578_);
if (v_isSharedCheck_5717_ == 0)
{
lean_object* v_unused_5718_; 
v_unused_5718_ = lean_ctor_get(v_a_5578_, 0);
lean_dec(v_unused_5718_);
v___x_5584_ = v_a_5578_;
v_isShared_5585_ = v_isSharedCheck_5717_;
goto v_resetjp_5583_;
}
else
{
lean_inc(v_snd_5582_);
lean_dec(v_a_5578_);
v___x_5584_ = lean_box(0);
v_isShared_5585_ = v_isSharedCheck_5717_;
goto v_resetjp_5583_;
}
v_resetjp_5583_:
{
lean_object* v___x_5586_; 
v___x_5586_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_5565_, v_a_4936_, v_snd_5582_);
if (lean_obj_tag(v___x_5586_) == 0)
{
lean_object* v_a_5587_; lean_object* v_fst_5588_; lean_object* v_snd_5589_; lean_object* v___x_5591_; uint8_t v_isShared_5592_; uint8_t v_isSharedCheck_5708_; 
v_a_5587_ = lean_ctor_get(v___x_5586_, 0);
lean_inc(v_a_5587_);
lean_dec_ref_known(v___x_5586_, 1);
v_fst_5588_ = lean_ctor_get(v_a_5587_, 0);
v_snd_5589_ = lean_ctor_get(v_a_5587_, 1);
v_isSharedCheck_5708_ = !lean_is_exclusive(v_a_5587_);
if (v_isSharedCheck_5708_ == 0)
{
v___x_5591_ = v_a_5587_;
v_isShared_5592_ = v_isSharedCheck_5708_;
goto v_resetjp_5590_;
}
else
{
lean_inc(v_snd_5589_);
lean_inc(v_fst_5588_);
lean_dec(v_a_5587_);
v___x_5591_ = lean_box(0);
v_isShared_5592_ = v_isSharedCheck_5708_;
goto v_resetjp_5590_;
}
v_resetjp_5590_:
{
lean_object* v___x_5593_; 
v___x_5593_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_5566_, v_a_4936_, v_snd_5589_);
if (lean_obj_tag(v___x_5593_) == 0)
{
lean_object* v_a_5594_; lean_object* v_fst_5595_; lean_object* v_snd_5596_; lean_object* v___x_5598_; uint8_t v_isShared_5599_; uint8_t v_isSharedCheck_5699_; 
v_a_5594_ = lean_ctor_get(v___x_5593_, 0);
lean_inc(v_a_5594_);
lean_dec_ref_known(v___x_5593_, 1);
v_fst_5595_ = lean_ctor_get(v_a_5594_, 0);
v_snd_5596_ = lean_ctor_get(v_a_5594_, 1);
v_isSharedCheck_5699_ = !lean_is_exclusive(v_a_5594_);
if (v_isSharedCheck_5699_ == 0)
{
v___x_5598_ = v_a_5594_;
v_isShared_5599_ = v_isSharedCheck_5699_;
goto v_resetjp_5597_;
}
else
{
lean_inc(v_snd_5596_);
lean_inc(v_fst_5595_);
lean_dec(v_a_5594_);
v___x_5598_ = lean_box(0);
v_isShared_5599_ = v_isSharedCheck_5699_;
goto v_resetjp_5597_;
}
v_resetjp_5597_:
{
lean_object* v___x_5600_; 
v___x_5600_ = l_LeanExport_dumpExpr(v_type_5567_, v_a_4936_, v_snd_5596_);
if (lean_obj_tag(v___x_5600_) == 0)
{
lean_object* v_a_5601_; lean_object* v_fst_5602_; lean_object* v_snd_5603_; lean_object* v___x_5605_; uint8_t v_isShared_5606_; uint8_t v_isSharedCheck_5690_; 
v_a_5601_ = lean_ctor_get(v___x_5600_, 0);
lean_inc(v_a_5601_);
lean_dec_ref_known(v___x_5600_, 1);
v_fst_5602_ = lean_ctor_get(v_a_5601_, 0);
v_snd_5603_ = lean_ctor_get(v_a_5601_, 1);
v_isSharedCheck_5690_ = !lean_is_exclusive(v_a_5601_);
if (v_isSharedCheck_5690_ == 0)
{
v___x_5605_ = v_a_5601_;
v_isShared_5606_ = v_isSharedCheck_5690_;
goto v_resetjp_5604_;
}
else
{
lean_inc(v_snd_5603_);
lean_inc(v_fst_5602_);
lean_dec(v_a_5601_);
v___x_5605_ = lean_box(0);
v_isShared_5606_ = v_isSharedCheck_5690_;
goto v_resetjp_5604_;
}
v_resetjp_5604_:
{
lean_object* v___x_5607_; 
v___x_5607_ = l_LeanExport_dumpExpr(v_value_5562_, v_a_4936_, v_snd_5603_);
if (lean_obj_tag(v___x_5607_) == 0)
{
lean_object* v_a_5608_; lean_object* v_fst_5609_; lean_object* v_snd_5610_; lean_object* v___x_5612_; uint8_t v_isShared_5613_; uint8_t v_isSharedCheck_5681_; 
v_a_5608_ = lean_ctor_get(v___x_5607_, 0);
lean_inc(v_a_5608_);
lean_dec_ref_known(v___x_5607_, 1);
v_fst_5609_ = lean_ctor_get(v_a_5608_, 0);
v_snd_5610_ = lean_ctor_get(v_a_5608_, 1);
v_isSharedCheck_5681_ = !lean_is_exclusive(v_a_5608_);
if (v_isSharedCheck_5681_ == 0)
{
v___x_5612_ = v_a_5608_;
v_isShared_5613_ = v_isSharedCheck_5681_;
goto v_resetjp_5611_;
}
else
{
lean_inc(v_snd_5610_);
lean_inc(v_fst_5609_);
lean_dec(v_a_5608_);
v___x_5612_ = lean_box(0);
v_isShared_5613_ = v_isSharedCheck_5681_;
goto v_resetjp_5611_;
}
v_resetjp_5611_:
{
lean_object* v___x_5614_; 
v___x_5614_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_5564_, v_a_4936_, v_snd_5610_);
if (lean_obj_tag(v___x_5614_) == 0)
{
lean_object* v_a_5615_; lean_object* v_fst_5616_; lean_object* v_snd_5617_; lean_object* v___x_5619_; uint8_t v_isShared_5620_; uint8_t v_isSharedCheck_5672_; 
v_a_5615_ = lean_ctor_get(v___x_5614_, 0);
lean_inc(v_a_5615_);
lean_dec_ref_known(v___x_5614_, 1);
v_fst_5616_ = lean_ctor_get(v_a_5615_, 0);
v_snd_5617_ = lean_ctor_get(v_a_5615_, 1);
v_isSharedCheck_5672_ = !lean_is_exclusive(v_a_5615_);
if (v_isSharedCheck_5672_ == 0)
{
v___x_5619_ = v_a_5615_;
v_isShared_5620_ = v_isSharedCheck_5672_;
goto v_resetjp_5618_;
}
else
{
lean_inc(v_snd_5617_);
lean_inc(v_fst_5616_);
lean_dec(v_a_5615_);
v___x_5619_ = lean_box(0);
v_isShared_5620_ = v_isSharedCheck_5672_;
goto v_resetjp_5618_;
}
v_resetjp_5618_:
{
lean_object* v___x_5621_; lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v___x_5625_; 
v___x_5621_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toJson___closed__0));
v___x_5622_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__0));
v___x_5623_ = l_Lean_JsonNumber_fromNat(v_fst_5588_);
if (v_isShared_5581_ == 0)
{
lean_ctor_set_tag(v___x_5580_, 2);
lean_ctor_set(v___x_5580_, 0, v___x_5623_);
v___x_5625_ = v___x_5580_;
goto v_reusejp_5624_;
}
else
{
lean_object* v_reuseFailAlloc_5671_; 
v_reuseFailAlloc_5671_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5671_, 0, v___x_5623_);
v___x_5625_ = v_reuseFailAlloc_5671_;
goto v_reusejp_5624_;
}
v_reusejp_5624_:
{
lean_object* v___x_5627_; 
if (v_isShared_5620_ == 0)
{
lean_ctor_set(v___x_5619_, 1, v___x_5625_);
lean_ctor_set(v___x_5619_, 0, v___x_5622_);
v___x_5627_ = v___x_5619_;
goto v_reusejp_5626_;
}
else
{
lean_object* v_reuseFailAlloc_5670_; 
v_reuseFailAlloc_5670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5670_, 0, v___x_5622_);
lean_ctor_set(v_reuseFailAlloc_5670_, 1, v___x_5625_);
v___x_5627_ = v_reuseFailAlloc_5670_;
goto v_reusejp_5626_;
}
v_reusejp_5626_:
{
lean_object* v___x_5628_; lean_object* v___x_5630_; 
v___x_5628_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__1));
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 1, v_fst_5595_);
lean_ctor_set(v___x_5612_, 0, v___x_5628_);
v___x_5630_ = v___x_5612_;
goto v_reusejp_5629_;
}
else
{
lean_object* v_reuseFailAlloc_5669_; 
v_reuseFailAlloc_5669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5669_, 0, v___x_5628_);
lean_ctor_set(v_reuseFailAlloc_5669_, 1, v_fst_5595_);
v___x_5630_ = v_reuseFailAlloc_5669_;
goto v_reusejp_5629_;
}
v_reusejp_5629_:
{
lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5634_; 
v___x_5631_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_toJson___closed__0));
v___x_5632_ = l_Lean_JsonNumber_fromNat(v_fst_5602_);
if (v_isShared_5572_ == 0)
{
lean_ctor_set_tag(v___x_5571_, 2);
lean_ctor_set(v___x_5571_, 0, v___x_5632_);
v___x_5634_ = v___x_5571_;
goto v_reusejp_5633_;
}
else
{
lean_object* v_reuseFailAlloc_5668_; 
v_reuseFailAlloc_5668_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5668_, 0, v___x_5632_);
v___x_5634_ = v_reuseFailAlloc_5668_;
goto v_reusejp_5633_;
}
v_reusejp_5633_:
{
lean_object* v___x_5636_; 
if (v_isShared_5606_ == 0)
{
lean_ctor_set(v___x_5605_, 1, v___x_5634_);
lean_ctor_set(v___x_5605_, 0, v___x_5631_);
v___x_5636_ = v___x_5605_;
goto v_reusejp_5635_;
}
else
{
lean_object* v_reuseFailAlloc_5667_; 
v_reuseFailAlloc_5667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5667_, 0, v___x_5631_);
lean_ctor_set(v_reuseFailAlloc_5667_, 1, v___x_5634_);
v___x_5636_ = v_reuseFailAlloc_5667_;
goto v_reusejp_5635_;
}
v_reusejp_5635_:
{
lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5640_; 
v___x_5637_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__13));
v___x_5638_ = l_Lean_JsonNumber_fromNat(v_fst_5609_);
if (v_isShared_5560_ == 0)
{
lean_ctor_set_tag(v___x_5559_, 2);
lean_ctor_set(v___x_5559_, 0, v___x_5638_);
v___x_5640_ = v___x_5559_;
goto v_reusejp_5639_;
}
else
{
lean_object* v_reuseFailAlloc_5666_; 
v_reuseFailAlloc_5666_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5666_, 0, v___x_5638_);
v___x_5640_ = v_reuseFailAlloc_5666_;
goto v_reusejp_5639_;
}
v_reusejp_5639_:
{
lean_object* v___x_5642_; 
if (v_isShared_5599_ == 0)
{
lean_ctor_set(v___x_5598_, 1, v___x_5640_);
lean_ctor_set(v___x_5598_, 0, v___x_5637_);
v___x_5642_ = v___x_5598_;
goto v_reusejp_5641_;
}
else
{
lean_object* v_reuseFailAlloc_5665_; 
v_reuseFailAlloc_5665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5665_, 0, v___x_5637_);
lean_ctor_set(v_reuseFailAlloc_5665_, 1, v___x_5640_);
v___x_5642_ = v_reuseFailAlloc_5665_;
goto v_reusejp_5641_;
}
v_reusejp_5641_:
{
lean_object* v___x_5643_; lean_object* v___x_5645_; 
v___x_5643_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___closed__0));
if (v_isShared_5592_ == 0)
{
lean_ctor_set(v___x_5591_, 1, v_fst_5616_);
lean_ctor_set(v___x_5591_, 0, v___x_5643_);
v___x_5645_ = v___x_5591_;
goto v_reusejp_5644_;
}
else
{
lean_object* v_reuseFailAlloc_5664_; 
v_reuseFailAlloc_5664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5664_, 0, v___x_5643_);
lean_ctor_set(v_reuseFailAlloc_5664_, 1, v_fst_5616_);
v___x_5645_ = v_reuseFailAlloc_5664_;
goto v_reusejp_5644_;
}
v_reusejp_5644_:
{
lean_object* v___x_5646_; lean_object* v___x_5647_; lean_object* v___x_5649_; 
v___x_5646_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___closed__6));
v___x_5647_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5647_, 0, v_isUnsafe_5563_);
if (v_isShared_5585_ == 0)
{
lean_ctor_set(v___x_5584_, 1, v___x_5647_);
lean_ctor_set(v___x_5584_, 0, v___x_5646_);
v___x_5649_ = v___x_5584_;
goto v_reusejp_5648_;
}
else
{
lean_object* v_reuseFailAlloc_5663_; 
v_reuseFailAlloc_5663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5663_, 0, v___x_5646_);
lean_ctor_set(v_reuseFailAlloc_5663_, 1, v___x_5647_);
v___x_5649_ = v_reuseFailAlloc_5663_;
goto v_reusejp_5648_;
}
v_reusejp_5648_:
{
lean_object* v___x_5650_; lean_object* v___x_5651_; lean_object* v___x_5652_; lean_object* v___x_5653_; lean_object* v___x_5654_; lean_object* v___x_5655_; lean_object* v___x_5656_; lean_object* v___x_5657_; lean_object* v___x_5659_; 
v___x_5650_ = lean_box(0);
v___x_5651_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5651_, 0, v___x_5649_);
lean_ctor_set(v___x_5651_, 1, v___x_5650_);
v___x_5652_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5652_, 0, v___x_5645_);
lean_ctor_set(v___x_5652_, 1, v___x_5651_);
v___x_5653_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5653_, 0, v___x_5642_);
lean_ctor_set(v___x_5653_, 1, v___x_5652_);
v___x_5654_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5654_, 0, v___x_5636_);
lean_ctor_set(v___x_5654_, 1, v___x_5653_);
v___x_5655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5655_, 0, v___x_5630_);
lean_ctor_set(v___x_5655_, 1, v___x_5654_);
v___x_5656_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5656_, 0, v___x_5627_);
lean_ctor_set(v___x_5656_, 1, v___x_5655_);
v___x_5657_ = l_Lean_Json_mkObj(v___x_5656_);
lean_dec_ref_known(v___x_5656_, 2);
if (v_isShared_5576_ == 0)
{
lean_ctor_set(v___x_5575_, 1, v___x_5657_);
lean_ctor_set(v___x_5575_, 0, v___x_5621_);
v___x_5659_ = v___x_5575_;
goto v_reusejp_5658_;
}
else
{
lean_object* v_reuseFailAlloc_5662_; 
v_reuseFailAlloc_5662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5662_, 0, v___x_5621_);
lean_ctor_set(v_reuseFailAlloc_5662_, 1, v___x_5657_);
v___x_5659_ = v_reuseFailAlloc_5662_;
goto v_reusejp_5658_;
}
v_reusejp_5658_:
{
lean_object* v___x_5660_; lean_object* v___x_5661_; 
v___x_5660_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5660_, 0, v___x_5659_);
lean_ctor_set(v___x_5660_, 1, v___x_5650_);
v___x_5661_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___redArg(v___x_5660_, v_snd_5617_);
lean_dec_ref_known(v___x_5660_, 2);
return v___x_5661_;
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
lean_object* v_a_5673_; lean_object* v___x_5675_; uint8_t v_isShared_5676_; uint8_t v_isSharedCheck_5680_; 
lean_del_object(v___x_5612_);
lean_dec(v_fst_5609_);
lean_del_object(v___x_5605_);
lean_dec(v_fst_5602_);
lean_del_object(v___x_5598_);
lean_dec(v_fst_5595_);
lean_del_object(v___x_5591_);
lean_dec(v_fst_5588_);
lean_del_object(v___x_5584_);
lean_del_object(v___x_5580_);
lean_del_object(v___x_5575_);
lean_del_object(v___x_5571_);
lean_del_object(v___x_5559_);
v_a_5673_ = lean_ctor_get(v___x_5614_, 0);
v_isSharedCheck_5680_ = !lean_is_exclusive(v___x_5614_);
if (v_isSharedCheck_5680_ == 0)
{
v___x_5675_ = v___x_5614_;
v_isShared_5676_ = v_isSharedCheck_5680_;
goto v_resetjp_5674_;
}
else
{
lean_inc(v_a_5673_);
lean_dec(v___x_5614_);
v___x_5675_ = lean_box(0);
v_isShared_5676_ = v_isSharedCheck_5680_;
goto v_resetjp_5674_;
}
v_resetjp_5674_:
{
lean_object* v___x_5678_; 
if (v_isShared_5676_ == 0)
{
v___x_5678_ = v___x_5675_;
goto v_reusejp_5677_;
}
else
{
lean_object* v_reuseFailAlloc_5679_; 
v_reuseFailAlloc_5679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5679_, 0, v_a_5673_);
v___x_5678_ = v_reuseFailAlloc_5679_;
goto v_reusejp_5677_;
}
v_reusejp_5677_:
{
return v___x_5678_;
}
}
}
}
}
else
{
lean_object* v_a_5682_; lean_object* v___x_5684_; uint8_t v_isShared_5685_; uint8_t v_isSharedCheck_5689_; 
lean_del_object(v___x_5605_);
lean_dec(v_fst_5602_);
lean_del_object(v___x_5598_);
lean_dec(v_fst_5595_);
lean_del_object(v___x_5591_);
lean_dec(v_fst_5588_);
lean_del_object(v___x_5584_);
lean_del_object(v___x_5580_);
lean_del_object(v___x_5575_);
lean_del_object(v___x_5571_);
lean_dec(v_all_5564_);
lean_del_object(v___x_5559_);
v_a_5682_ = lean_ctor_get(v___x_5607_, 0);
v_isSharedCheck_5689_ = !lean_is_exclusive(v___x_5607_);
if (v_isSharedCheck_5689_ == 0)
{
v___x_5684_ = v___x_5607_;
v_isShared_5685_ = v_isSharedCheck_5689_;
goto v_resetjp_5683_;
}
else
{
lean_inc(v_a_5682_);
lean_dec(v___x_5607_);
v___x_5684_ = lean_box(0);
v_isShared_5685_ = v_isSharedCheck_5689_;
goto v_resetjp_5683_;
}
v_resetjp_5683_:
{
lean_object* v___x_5687_; 
if (v_isShared_5685_ == 0)
{
v___x_5687_ = v___x_5684_;
goto v_reusejp_5686_;
}
else
{
lean_object* v_reuseFailAlloc_5688_; 
v_reuseFailAlloc_5688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5688_, 0, v_a_5682_);
v___x_5687_ = v_reuseFailAlloc_5688_;
goto v_reusejp_5686_;
}
v_reusejp_5686_:
{
return v___x_5687_;
}
}
}
}
}
else
{
lean_object* v_a_5691_; lean_object* v___x_5693_; uint8_t v_isShared_5694_; uint8_t v_isSharedCheck_5698_; 
lean_del_object(v___x_5598_);
lean_dec(v_fst_5595_);
lean_del_object(v___x_5591_);
lean_dec(v_fst_5588_);
lean_del_object(v___x_5584_);
lean_del_object(v___x_5580_);
lean_del_object(v___x_5575_);
lean_del_object(v___x_5571_);
lean_dec(v_all_5564_);
lean_dec_ref(v_value_5562_);
lean_del_object(v___x_5559_);
v_a_5691_ = lean_ctor_get(v___x_5600_, 0);
v_isSharedCheck_5698_ = !lean_is_exclusive(v___x_5600_);
if (v_isSharedCheck_5698_ == 0)
{
v___x_5693_ = v___x_5600_;
v_isShared_5694_ = v_isSharedCheck_5698_;
goto v_resetjp_5692_;
}
else
{
lean_inc(v_a_5691_);
lean_dec(v___x_5600_);
v___x_5693_ = lean_box(0);
v_isShared_5694_ = v_isSharedCheck_5698_;
goto v_resetjp_5692_;
}
v_resetjp_5692_:
{
lean_object* v___x_5696_; 
if (v_isShared_5694_ == 0)
{
v___x_5696_ = v___x_5693_;
goto v_reusejp_5695_;
}
else
{
lean_object* v_reuseFailAlloc_5697_; 
v_reuseFailAlloc_5697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5697_, 0, v_a_5691_);
v___x_5696_ = v_reuseFailAlloc_5697_;
goto v_reusejp_5695_;
}
v_reusejp_5695_:
{
return v___x_5696_;
}
}
}
}
}
else
{
lean_object* v_a_5700_; lean_object* v___x_5702_; uint8_t v_isShared_5703_; uint8_t v_isSharedCheck_5707_; 
lean_del_object(v___x_5591_);
lean_dec(v_fst_5588_);
lean_del_object(v___x_5584_);
lean_del_object(v___x_5580_);
lean_del_object(v___x_5575_);
lean_del_object(v___x_5571_);
lean_dec_ref(v_type_5567_);
lean_dec(v_all_5564_);
lean_dec_ref(v_value_5562_);
lean_del_object(v___x_5559_);
v_a_5700_ = lean_ctor_get(v___x_5593_, 0);
v_isSharedCheck_5707_ = !lean_is_exclusive(v___x_5593_);
if (v_isSharedCheck_5707_ == 0)
{
v___x_5702_ = v___x_5593_;
v_isShared_5703_ = v_isSharedCheck_5707_;
goto v_resetjp_5701_;
}
else
{
lean_inc(v_a_5700_);
lean_dec(v___x_5593_);
v___x_5702_ = lean_box(0);
v_isShared_5703_ = v_isSharedCheck_5707_;
goto v_resetjp_5701_;
}
v_resetjp_5701_:
{
lean_object* v___x_5705_; 
if (v_isShared_5703_ == 0)
{
v___x_5705_ = v___x_5702_;
goto v_reusejp_5704_;
}
else
{
lean_object* v_reuseFailAlloc_5706_; 
v_reuseFailAlloc_5706_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5706_, 0, v_a_5700_);
v___x_5705_ = v_reuseFailAlloc_5706_;
goto v_reusejp_5704_;
}
v_reusejp_5704_:
{
return v___x_5705_;
}
}
}
}
}
else
{
lean_object* v_a_5709_; lean_object* v___x_5711_; uint8_t v_isShared_5712_; uint8_t v_isSharedCheck_5716_; 
lean_del_object(v___x_5584_);
lean_del_object(v___x_5580_);
lean_del_object(v___x_5575_);
lean_del_object(v___x_5571_);
lean_dec_ref(v_type_5567_);
lean_dec(v_levelParams_5566_);
lean_dec(v_all_5564_);
lean_dec_ref(v_value_5562_);
lean_del_object(v___x_5559_);
v_a_5709_ = lean_ctor_get(v___x_5586_, 0);
v_isSharedCheck_5716_ = !lean_is_exclusive(v___x_5586_);
if (v_isSharedCheck_5716_ == 0)
{
v___x_5711_ = v___x_5586_;
v_isShared_5712_ = v_isSharedCheck_5716_;
goto v_resetjp_5710_;
}
else
{
lean_inc(v_a_5709_);
lean_dec(v___x_5586_);
v___x_5711_ = lean_box(0);
v_isShared_5712_ = v_isSharedCheck_5716_;
goto v_resetjp_5710_;
}
v_resetjp_5710_:
{
lean_object* v___x_5714_; 
if (v_isShared_5712_ == 0)
{
v___x_5714_ = v___x_5711_;
goto v_reusejp_5713_;
}
else
{
lean_object* v_reuseFailAlloc_5715_; 
v_reuseFailAlloc_5715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5715_, 0, v_a_5709_);
v___x_5714_ = v_reuseFailAlloc_5715_;
goto v_reusejp_5713_;
}
v_reusejp_5713_:
{
return v___x_5714_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_5575_);
lean_del_object(v___x_5571_);
lean_dec_ref(v_type_5567_);
lean_dec(v_levelParams_5566_);
lean_dec(v_name_5565_);
lean_dec(v_all_5564_);
lean_dec_ref(v_value_5562_);
lean_del_object(v___x_5559_);
return v___x_5577_;
}
}
}
}
else
{
lean_dec_ref(v_type_5567_);
lean_dec(v_levelParams_5566_);
lean_dec(v_name_5565_);
lean_dec(v_all_5564_);
lean_dec_ref(v_value_5562_);
lean_del_object(v___x_5559_);
return v___x_5568_;
}
}
}
case 4:
{
lean_object* v___x_5724_; lean_object* v___x_5725_; 
lean_dec_ref_known(v_val_4968_, 1);
v___x_5724_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__9));
v___x_5725_ = l_LeanExport_dumpConstant(v___x_5724_, v_a_4936_, v___x_5117_);
if (lean_obj_tag(v___x_5725_) == 0)
{
lean_object* v_a_5726_; lean_object* v_snd_5727_; lean_object* v___x_5728_; lean_object* v___x_5729_; lean_object* v___x_5730_; lean_object* v___x_5731_; 
v_a_5726_ = lean_ctor_get(v___x_5725_, 0);
lean_inc(v_a_5726_);
lean_dec_ref_known(v___x_5725_, 1);
v_snd_5727_ = lean_ctor_get(v_a_5726_, 1);
lean_inc(v_snd_5727_);
lean_dec(v_a_5726_);
v___x_5728_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__19));
v___x_5729_ = lean_box(0);
v___x_5730_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0));
v___x_5731_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_5111_, v___x_5728_, v___x_5730_, v_a_4936_, v_snd_5727_);
if (lean_obj_tag(v___x_5731_) == 0)
{
lean_object* v_a_5732_; lean_object* v___x_5734_; uint8_t v_isShared_5735_; uint8_t v_isSharedCheck_5758_; 
v_a_5732_ = lean_ctor_get(v___x_5731_, 0);
v_isSharedCheck_5758_ = !lean_is_exclusive(v___x_5731_);
if (v_isSharedCheck_5758_ == 0)
{
v___x_5734_ = v___x_5731_;
v_isShared_5735_ = v_isSharedCheck_5758_;
goto v_resetjp_5733_;
}
else
{
lean_inc(v_a_5732_);
lean_dec(v___x_5731_);
v___x_5734_ = lean_box(0);
v_isShared_5735_ = v_isSharedCheck_5758_;
goto v_resetjp_5733_;
}
v_resetjp_5733_:
{
lean_object* v_fst_5736_; lean_object* v_fst_5737_; lean_object* v___x_5739_; uint8_t v_isShared_5740_; uint8_t v_isSharedCheck_5756_; 
v_fst_5736_ = lean_ctor_get(v_a_5732_, 0);
lean_inc(v_fst_5736_);
v_fst_5737_ = lean_ctor_get(v_fst_5736_, 0);
v_isSharedCheck_5756_ = !lean_is_exclusive(v_fst_5736_);
if (v_isSharedCheck_5756_ == 0)
{
lean_object* v_unused_5757_; 
v_unused_5757_ = lean_ctor_get(v_fst_5736_, 1);
lean_dec(v_unused_5757_);
v___x_5739_ = v_fst_5736_;
v_isShared_5740_ = v_isSharedCheck_5756_;
goto v_resetjp_5738_;
}
else
{
lean_inc(v_fst_5737_);
lean_dec(v_fst_5736_);
v___x_5739_ = lean_box(0);
v_isShared_5740_ = v_isSharedCheck_5756_;
goto v_resetjp_5738_;
}
v_resetjp_5738_:
{
if (lean_obj_tag(v_fst_5737_) == 0)
{
lean_object* v_snd_5741_; lean_object* v___x_5743_; 
v_snd_5741_ = lean_ctor_get(v_a_5732_, 1);
lean_inc(v_snd_5741_);
lean_dec(v_a_5732_);
if (v_isShared_5740_ == 0)
{
lean_ctor_set(v___x_5739_, 1, v_snd_5741_);
lean_ctor_set(v___x_5739_, 0, v___x_5729_);
v___x_5743_ = v___x_5739_;
goto v_reusejp_5742_;
}
else
{
lean_object* v_reuseFailAlloc_5747_; 
v_reuseFailAlloc_5747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5747_, 0, v___x_5729_);
lean_ctor_set(v_reuseFailAlloc_5747_, 1, v_snd_5741_);
v___x_5743_ = v_reuseFailAlloc_5747_;
goto v_reusejp_5742_;
}
v_reusejp_5742_:
{
lean_object* v___x_5745_; 
if (v_isShared_5735_ == 0)
{
lean_ctor_set(v___x_5734_, 0, v___x_5743_);
v___x_5745_ = v___x_5734_;
goto v_reusejp_5744_;
}
else
{
lean_object* v_reuseFailAlloc_5746_; 
v_reuseFailAlloc_5746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5746_, 0, v___x_5743_);
v___x_5745_ = v_reuseFailAlloc_5746_;
goto v_reusejp_5744_;
}
v_reusejp_5744_:
{
return v___x_5745_;
}
}
}
else
{
lean_object* v_snd_5748_; lean_object* v_val_5749_; lean_object* v___x_5751_; 
v_snd_5748_ = lean_ctor_get(v_a_5732_, 1);
lean_inc(v_snd_5748_);
lean_dec(v_a_5732_);
v_val_5749_ = lean_ctor_get(v_fst_5737_, 0);
lean_inc(v_val_5749_);
lean_dec_ref_known(v_fst_5737_, 1);
if (v_isShared_5740_ == 0)
{
lean_ctor_set(v___x_5739_, 1, v_snd_5748_);
lean_ctor_set(v___x_5739_, 0, v_val_5749_);
v___x_5751_ = v___x_5739_;
goto v_reusejp_5750_;
}
else
{
lean_object* v_reuseFailAlloc_5755_; 
v_reuseFailAlloc_5755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5755_, 0, v_val_5749_);
lean_ctor_set(v_reuseFailAlloc_5755_, 1, v_snd_5748_);
v___x_5751_ = v_reuseFailAlloc_5755_;
goto v_reusejp_5750_;
}
v_reusejp_5750_:
{
lean_object* v___x_5753_; 
if (v_isShared_5735_ == 0)
{
lean_ctor_set(v___x_5734_, 0, v___x_5751_);
v___x_5753_ = v___x_5734_;
goto v_reusejp_5752_;
}
else
{
lean_object* v_reuseFailAlloc_5754_; 
v_reuseFailAlloc_5754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5754_, 0, v___x_5751_);
v___x_5753_ = v_reuseFailAlloc_5754_;
goto v_reusejp_5752_;
}
v_reusejp_5752_:
{
return v___x_5753_;
}
}
}
}
}
}
else
{
lean_object* v_a_5759_; lean_object* v___x_5761_; uint8_t v_isShared_5762_; uint8_t v_isSharedCheck_5766_; 
v_a_5759_ = lean_ctor_get(v___x_5731_, 0);
v_isSharedCheck_5766_ = !lean_is_exclusive(v___x_5731_);
if (v_isSharedCheck_5766_ == 0)
{
v___x_5761_ = v___x_5731_;
v_isShared_5762_ = v_isSharedCheck_5766_;
goto v_resetjp_5760_;
}
else
{
lean_inc(v_a_5759_);
lean_dec(v___x_5731_);
v___x_5761_ = lean_box(0);
v_isShared_5762_ = v_isSharedCheck_5766_;
goto v_resetjp_5760_;
}
v_resetjp_5760_:
{
lean_object* v___x_5764_; 
if (v_isShared_5762_ == 0)
{
v___x_5764_ = v___x_5761_;
goto v_reusejp_5763_;
}
else
{
lean_object* v_reuseFailAlloc_5765_; 
v_reuseFailAlloc_5765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5765_, 0, v_a_5759_);
v___x_5764_ = v_reuseFailAlloc_5765_;
goto v_reusejp_5763_;
}
v_reusejp_5763_:
{
return v___x_5764_;
}
}
}
}
else
{
return v___x_5725_;
}
}
case 5:
{
lean_object* v_val_5767_; lean_object* v_all_5768_; lean_object* v_numNested_5769_; lean_object* v___x_5770_; lean_object* v___x_5771_; lean_object* v___x_5772_; lean_object* v___x_5773_; 
v_val_5767_ = lean_ctor_get(v_val_4968_, 0);
lean_inc_ref(v_val_5767_);
lean_dec_ref_known(v_val_4968_, 1);
v_all_5768_ = lean_ctor_get(v_val_5767_, 3);
lean_inc(v_all_5768_);
v_numNested_5769_ = lean_ctor_get(v_val_5767_, 5);
lean_inc(v_numNested_5769_);
v___x_5770_ = lean_unsigned_to_nat(0u);
v___x_5771_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__20));
v___x_5772_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__22, &l_LeanExport_dumpConstant___closed__22_once, _init_l_LeanExport_dumpConstant___closed__22);
v___x_5773_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v___x_5111_, v_val_5767_, v_all_5768_, v___x_5772_, v_a_4936_, v___x_5117_);
lean_dec_ref(v_val_5767_);
if (lean_obj_tag(v___x_5773_) == 0)
{
lean_object* v_a_5774_; lean_object* v_fst_5775_; lean_object* v_snd_5776_; lean_object* v_snd_5777_; lean_object* v_fst_5778_; lean_object* v_fst_5779_; lean_object* v_snd_5780_; lean_object* v___x_5781_; size_t v_sz_5782_; size_t v___x_5783_; lean_object* v___x_5784_; 
v_a_5774_ = lean_ctor_get(v___x_5773_, 0);
lean_inc(v_a_5774_);
lean_dec_ref_known(v___x_5773_, 1);
v_fst_5775_ = lean_ctor_get(v_a_5774_, 0);
lean_inc(v_fst_5775_);
v_snd_5776_ = lean_ctor_get(v_fst_5775_, 1);
lean_inc(v_snd_5776_);
v_snd_5777_ = lean_ctor_get(v_a_5774_, 1);
lean_inc(v_snd_5777_);
lean_dec(v_a_5774_);
v_fst_5778_ = lean_ctor_get(v_fst_5775_, 0);
lean_inc(v_fst_5778_);
lean_dec(v_fst_5775_);
v_fst_5779_ = lean_ctor_get(v_snd_5776_, 0);
lean_inc(v_fst_5779_);
v_snd_5780_ = lean_ctor_get(v_snd_5776_, 1);
lean_inc(v_snd_5780_);
lean_dec(v_snd_5776_);
v___x_5781_ = lean_box(0);
v_sz_5782_ = lean_array_size(v_fst_5779_);
v___x_5783_ = ((size_t)0ULL);
v___x_5784_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__21(v_fst_5779_, v_sz_5782_, v___x_5783_, v___x_5781_, v_a_4936_, v_snd_5777_);
if (lean_obj_tag(v___x_5784_) == 0)
{
lean_object* v_a_5785_; lean_object* v_snd_5786_; lean_object* v___x_5787_; 
v_a_5785_ = lean_ctor_get(v___x_5784_, 0);
lean_inc(v_a_5785_);
lean_dec_ref_known(v___x_5784_, 1);
v_snd_5786_ = lean_ctor_get(v_a_5785_, 1);
lean_inc(v_snd_5786_);
lean_dec(v_a_5785_);
v___x_5787_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22(v___x_5111_, v___x_5771_, v_snd_5780_, v_a_4936_, v_snd_5786_);
if (lean_obj_tag(v___x_5787_) == 0)
{
lean_object* v_a_5788_; lean_object* v_fst_5789_; lean_object* v_snd_5790_; lean_object* v_a_5791_; 
v_a_5788_ = lean_ctor_get(v___x_5787_, 0);
lean_inc(v_a_5788_);
lean_dec_ref_known(v___x_5787_, 1);
v_fst_5789_ = lean_ctor_get(v_a_5788_, 0);
lean_inc(v_fst_5789_);
v_snd_5790_ = lean_ctor_get(v_a_5788_, 1);
lean_inc(v_snd_5790_);
lean_dec(v_a_5788_);
v_a_5791_ = lean_ctor_get(v_fst_5789_, 0);
lean_inc(v_a_5791_);
lean_dec(v_fst_5789_);
v___y_4971_ = v_fst_5779_;
v___y_4972_ = v_numNested_5769_;
v___y_4973_ = v_fst_5778_;
v___y_4974_ = v___x_5770_;
v___y_4975_ = v___x_5781_;
v___y_4976_ = v_all_5768_;
v___y_4977_ = v___x_5111_;
v_fst_4978_ = v_a_5791_;
v_snd_4979_ = v_snd_5790_;
goto v___jp_4970_;
}
else
{
lean_object* v_a_5792_; lean_object* v___x_5794_; uint8_t v_isShared_5795_; uint8_t v_isSharedCheck_5799_; 
lean_dec(v_fst_5779_);
lean_dec(v_fst_5778_);
lean_dec(v_numNested_5769_);
lean_dec(v_all_5768_);
v_a_5792_ = lean_ctor_get(v___x_5787_, 0);
v_isSharedCheck_5799_ = !lean_is_exclusive(v___x_5787_);
if (v_isSharedCheck_5799_ == 0)
{
v___x_5794_ = v___x_5787_;
v_isShared_5795_ = v_isSharedCheck_5799_;
goto v_resetjp_5793_;
}
else
{
lean_inc(v_a_5792_);
lean_dec(v___x_5787_);
v___x_5794_ = lean_box(0);
v_isShared_5795_ = v_isSharedCheck_5799_;
goto v_resetjp_5793_;
}
v_resetjp_5793_:
{
lean_object* v___x_5797_; 
if (v_isShared_5795_ == 0)
{
v___x_5797_ = v___x_5794_;
goto v_reusejp_5796_;
}
else
{
lean_object* v_reuseFailAlloc_5798_; 
v_reuseFailAlloc_5798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5798_, 0, v_a_5792_);
v___x_5797_ = v_reuseFailAlloc_5798_;
goto v_reusejp_5796_;
}
v_reusejp_5796_:
{
return v___x_5797_;
}
}
}
}
else
{
lean_dec(v_snd_5780_);
lean_dec(v_fst_5779_);
lean_dec(v_fst_5778_);
lean_dec(v_numNested_5769_);
lean_dec(v_all_5768_);
return v___x_5784_;
}
}
else
{
lean_object* v_a_5800_; lean_object* v___x_5802_; uint8_t v_isShared_5803_; uint8_t v_isSharedCheck_5807_; 
lean_dec(v_numNested_5769_);
lean_dec(v_all_5768_);
v_a_5800_ = lean_ctor_get(v___x_5773_, 0);
v_isSharedCheck_5807_ = !lean_is_exclusive(v___x_5773_);
if (v_isSharedCheck_5807_ == 0)
{
v___x_5802_ = v___x_5773_;
v_isShared_5803_ = v_isSharedCheck_5807_;
goto v_resetjp_5801_;
}
else
{
lean_inc(v_a_5800_);
lean_dec(v___x_5773_);
v___x_5802_ = lean_box(0);
v_isShared_5803_ = v_isSharedCheck_5807_;
goto v_resetjp_5801_;
}
v_resetjp_5801_:
{
lean_object* v___x_5805_; 
if (v_isShared_5803_ == 0)
{
v___x_5805_ = v___x_5802_;
goto v_reusejp_5804_;
}
else
{
lean_object* v_reuseFailAlloc_5806_; 
v_reuseFailAlloc_5806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5806_, 0, v_a_5800_);
v___x_5805_ = v_reuseFailAlloc_5806_;
goto v_reusejp_5804_;
}
v_reusejp_5804_:
{
return v___x_5805_;
}
}
}
}
case 6:
{
lean_object* v_val_5808_; lean_object* v_induct_5809_; 
v_val_5808_ = lean_ctor_get(v_val_4968_, 0);
lean_inc_ref(v_val_5808_);
lean_dec_ref_known(v_val_4968_, 1);
v_induct_5809_ = lean_ctor_get(v_val_5808_, 1);
lean_inc(v_induct_5809_);
lean_dec_ref(v_val_5808_);
v_c_4935_ = v_induct_5809_;
v_a_4937_ = v___x_5117_;
goto _start;
}
default: 
{
lean_object* v_val_5811_; lean_object* v_all_5812_; lean_object* v___x_5813_; lean_object* v___x_5814_; 
v_val_5811_ = lean_ctor_get(v_val_4968_, 0);
lean_inc_ref(v_val_5811_);
lean_dec_ref_known(v_val_4968_, 1);
v_all_5812_ = lean_ctor_get(v_val_5811_, 1);
lean_inc(v_all_5812_);
lean_dec_ref(v_val_5811_);
v___x_5813_ = lean_box(0);
v___x_5814_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___redArg(v_all_5812_, v___x_5813_, v_a_4936_, v___x_5117_);
lean_dec(v_all_5812_);
if (lean_obj_tag(v___x_5814_) == 0)
{
lean_object* v_a_5815_; lean_object* v___x_5817_; uint8_t v_isShared_5818_; uint8_t v_isSharedCheck_5831_; 
v_a_5815_ = lean_ctor_get(v___x_5814_, 0);
v_isSharedCheck_5831_ = !lean_is_exclusive(v___x_5814_);
if (v_isSharedCheck_5831_ == 0)
{
v___x_5817_ = v___x_5814_;
v_isShared_5818_ = v_isSharedCheck_5831_;
goto v_resetjp_5816_;
}
else
{
lean_inc(v_a_5815_);
lean_dec(v___x_5814_);
v___x_5817_ = lean_box(0);
v_isShared_5818_ = v_isSharedCheck_5831_;
goto v_resetjp_5816_;
}
v_resetjp_5816_:
{
lean_object* v_snd_5819_; lean_object* v___x_5821_; uint8_t v_isShared_5822_; uint8_t v_isSharedCheck_5829_; 
v_snd_5819_ = lean_ctor_get(v_a_5815_, 1);
v_isSharedCheck_5829_ = !lean_is_exclusive(v_a_5815_);
if (v_isSharedCheck_5829_ == 0)
{
lean_object* v_unused_5830_; 
v_unused_5830_ = lean_ctor_get(v_a_5815_, 0);
lean_dec(v_unused_5830_);
v___x_5821_ = v_a_5815_;
v_isShared_5822_ = v_isSharedCheck_5829_;
goto v_resetjp_5820_;
}
else
{
lean_inc(v_snd_5819_);
lean_dec(v_a_5815_);
v___x_5821_ = lean_box(0);
v_isShared_5822_ = v_isSharedCheck_5829_;
goto v_resetjp_5820_;
}
v_resetjp_5820_:
{
lean_object* v___x_5824_; 
if (v_isShared_5822_ == 0)
{
lean_ctor_set(v___x_5821_, 0, v___x_5813_);
v___x_5824_ = v___x_5821_;
goto v_reusejp_5823_;
}
else
{
lean_object* v_reuseFailAlloc_5828_; 
v_reuseFailAlloc_5828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5828_, 0, v___x_5813_);
lean_ctor_set(v_reuseFailAlloc_5828_, 1, v_snd_5819_);
v___x_5824_ = v_reuseFailAlloc_5828_;
goto v_reusejp_5823_;
}
v_reusejp_5823_:
{
lean_object* v___x_5826_; 
if (v_isShared_5818_ == 0)
{
lean_ctor_set(v___x_5817_, 0, v___x_5824_);
v___x_5826_ = v___x_5817_;
goto v_reusejp_5825_;
}
else
{
lean_object* v_reuseFailAlloc_5827_; 
v_reuseFailAlloc_5827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5827_, 0, v___x_5824_);
v___x_5826_ = v_reuseFailAlloc_5827_;
goto v_reusejp_5825_;
}
v_reusejp_5825_:
{
return v___x_5826_;
}
}
}
}
}
else
{
return v___x_5814_;
}
}
}
}
}
}
else
{
lean_dec(v_val_4968_);
lean_dec(v_c_4935_);
goto v___jp_4939_;
}
}
}
else
{
uint8_t v_ignoreMissing_5842_; 
lean_dec(v___x_4967_);
v_ignoreMissing_5842_ = lean_ctor_get_uint8(v_a_4937_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_5842_ == 0)
{
lean_object* v___x_5843_; lean_object* v___x_5844_; lean_object* v___x_5845_; lean_object* v___x_5846_; lean_object* v___x_5847_; uint8_t v___x_5848_; lean_object* v___x_5849_; lean_object* v___x_5850_; lean_object* v___x_5851_; lean_object* v___x_5852_; lean_object* v___x_5853_; lean_object* v___x_5854_; 
v___x_5843_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_5844_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__22___closed__0));
v___x_5845_ = lean_unsigned_to_nat(255u);
v___x_5846_ = lean_unsigned_to_nat(48u);
v___x_5847_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1));
v___x_5848_ = 1;
v___x_5849_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_4935_, v___x_5848_);
v___x_5850_ = lean_string_append(v___x_5847_, v___x_5849_);
lean_dec_ref(v___x_5849_);
v___x_5851_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2));
v___x_5852_ = lean_string_append(v___x_5850_, v___x_5851_);
v___x_5853_ = l_mkPanicMessageWithDecl(v___x_5843_, v___x_5844_, v___x_5845_, v___x_5846_, v___x_5852_);
lean_dec_ref(v___x_5852_);
v___x_5854_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_5853_, v_a_4936_, v_a_4937_);
return v___x_5854_;
}
else
{
lean_object* v___x_5855_; lean_object* v___x_5856_; lean_object* v___x_5857_; 
lean_dec(v_c_4935_);
v___x_5855_ = lean_box(0);
v___x_5856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5856_, 0, v___x_5855_);
lean_ctor_set(v___x_5856_, 1, v_a_4937_);
v___x_5857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5857_, 0, v___x_5856_);
return v___x_5857_;
}
}
v___jp_4939_:
{
lean_object* v___x_4940_; lean_object* v___x_4941_; lean_object* v___x_4942_; 
v___x_4940_ = lean_box(0);
v___x_4941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4941_, 0, v___x_4940_);
lean_ctor_set(v___x_4941_, 1, v_a_4937_);
v___x_4942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4942_, 0, v___x_4941_);
return v___x_4942_;
}
v___jp_4943_:
{
lean_object* v___x_4947_; lean_object* v___x_4948_; 
v___x_4947_ = l_Lean_Meta_ModeledInductive_supportConstants;
v___x_4948_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(v___y_4946_, v___x_4947_, v___y_4945_, v_a_4936_, v___y_4944_);
if (lean_obj_tag(v___x_4948_) == 0)
{
lean_object* v_a_4949_; lean_object* v___x_4951_; uint8_t v_isShared_4952_; uint8_t v_isSharedCheck_4965_; 
v_a_4949_ = lean_ctor_get(v___x_4948_, 0);
v_isSharedCheck_4965_ = !lean_is_exclusive(v___x_4948_);
if (v_isSharedCheck_4965_ == 0)
{
v___x_4951_ = v___x_4948_;
v_isShared_4952_ = v_isSharedCheck_4965_;
goto v_resetjp_4950_;
}
else
{
lean_inc(v_a_4949_);
lean_dec(v___x_4948_);
v___x_4951_ = lean_box(0);
v_isShared_4952_ = v_isSharedCheck_4965_;
goto v_resetjp_4950_;
}
v_resetjp_4950_:
{
lean_object* v_snd_4953_; lean_object* v___x_4955_; uint8_t v_isShared_4956_; uint8_t v_isSharedCheck_4963_; 
v_snd_4953_ = lean_ctor_get(v_a_4949_, 1);
v_isSharedCheck_4963_ = !lean_is_exclusive(v_a_4949_);
if (v_isSharedCheck_4963_ == 0)
{
lean_object* v_unused_4964_; 
v_unused_4964_ = lean_ctor_get(v_a_4949_, 0);
lean_dec(v_unused_4964_);
v___x_4955_ = v_a_4949_;
v_isShared_4956_ = v_isSharedCheck_4963_;
goto v_resetjp_4954_;
}
else
{
lean_inc(v_snd_4953_);
lean_dec(v_a_4949_);
v___x_4955_ = lean_box(0);
v_isShared_4956_ = v_isSharedCheck_4963_;
goto v_resetjp_4954_;
}
v_resetjp_4954_:
{
lean_object* v___x_4958_; 
if (v_isShared_4956_ == 0)
{
lean_ctor_set(v___x_4955_, 0, v___y_4945_);
v___x_4958_ = v___x_4955_;
goto v_reusejp_4957_;
}
else
{
lean_object* v_reuseFailAlloc_4962_; 
v_reuseFailAlloc_4962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4962_, 0, v___y_4945_);
lean_ctor_set(v_reuseFailAlloc_4962_, 1, v_snd_4953_);
v___x_4958_ = v_reuseFailAlloc_4962_;
goto v_reusejp_4957_;
}
v_reusejp_4957_:
{
lean_object* v___x_4960_; 
if (v_isShared_4952_ == 0)
{
lean_ctor_set(v___x_4951_, 0, v___x_4958_);
v___x_4960_ = v___x_4951_;
goto v_reusejp_4959_;
}
else
{
lean_object* v_reuseFailAlloc_4961_; 
v_reuseFailAlloc_4961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4961_, 0, v___x_4958_);
v___x_4960_ = v_reuseFailAlloc_4961_;
goto v_reusejp_4959_;
}
v_reusejp_4959_:
{
return v___x_4960_;
}
}
}
}
}
else
{
return v___x_4948_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object* v_as_5858_, size_t v_sz_5859_, size_t v_i_5860_, lean_object* v_b_5861_, lean_object* v___y_5862_, lean_object* v___y_5863_){
_start:
{
uint8_t v___x_5865_; 
v___x_5865_ = lean_usize_dec_lt(v_i_5860_, v_sz_5859_);
if (v___x_5865_ == 0)
{
lean_object* v___x_5866_; lean_object* v___x_5867_; 
v___x_5866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5866_, 0, v_b_5861_);
lean_ctor_set(v___x_5866_, 1, v___y_5863_);
v___x_5867_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5867_, 0, v___x_5866_);
return v___x_5867_;
}
else
{
lean_object* v___x_5868_; lean_object* v_a_5869_; lean_object* v___x_5870_; 
v___x_5868_ = lean_box(0);
v_a_5869_ = lean_array_uget_borrowed(v_as_5858_, v_i_5860_);
lean_inc(v_a_5869_);
v___x_5870_ = l_LeanExport_dumpConstant(v_a_5869_, v___y_5862_, v___y_5863_);
if (lean_obj_tag(v___x_5870_) == 0)
{
lean_object* v_a_5871_; lean_object* v_snd_5872_; size_t v___x_5873_; size_t v___x_5874_; 
v_a_5871_ = lean_ctor_get(v___x_5870_, 0);
lean_inc(v_a_5871_);
lean_dec_ref_known(v___x_5870_, 1);
v_snd_5872_ = lean_ctor_get(v_a_5871_, 1);
lean_inc(v_snd_5872_);
lean_dec(v_a_5871_);
v___x_5873_ = ((size_t)1ULL);
v___x_5874_ = lean_usize_add(v_i_5860_, v___x_5873_);
v_i_5860_ = v___x_5874_;
v_b_5861_ = v___x_5868_;
v___y_5863_ = v_snd_5872_;
goto _start;
}
else
{
return v___x_5870_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object* v_e_5876_, lean_object* v_a_5877_, lean_object* v_a_5878_){
_start:
{
lean_object* v___x_5880_; lean_object* v___x_5881_; size_t v_sz_5882_; size_t v___x_5883_; lean_object* v___x_5884_; 
v___x_5880_ = l_Lean_Expr_getUsedConstants(v_e_5876_);
v___x_5881_ = lean_box(0);
v_sz_5882_ = lean_array_size(v___x_5880_);
v___x_5883_ = ((size_t)0ULL);
v___x_5884_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v___x_5880_, v_sz_5882_, v___x_5883_, v___x_5881_, v_a_5877_, v_a_5878_);
lean_dec_ref(v___x_5880_);
if (lean_obj_tag(v___x_5884_) == 0)
{
lean_object* v_a_5885_; lean_object* v___x_5887_; uint8_t v_isShared_5888_; uint8_t v_isSharedCheck_5901_; 
v_a_5885_ = lean_ctor_get(v___x_5884_, 0);
v_isSharedCheck_5901_ = !lean_is_exclusive(v___x_5884_);
if (v_isSharedCheck_5901_ == 0)
{
v___x_5887_ = v___x_5884_;
v_isShared_5888_ = v_isSharedCheck_5901_;
goto v_resetjp_5886_;
}
else
{
lean_inc(v_a_5885_);
lean_dec(v___x_5884_);
v___x_5887_ = lean_box(0);
v_isShared_5888_ = v_isSharedCheck_5901_;
goto v_resetjp_5886_;
}
v_resetjp_5886_:
{
lean_object* v_snd_5889_; lean_object* v___x_5891_; uint8_t v_isShared_5892_; uint8_t v_isSharedCheck_5899_; 
v_snd_5889_ = lean_ctor_get(v_a_5885_, 1);
v_isSharedCheck_5899_ = !lean_is_exclusive(v_a_5885_);
if (v_isSharedCheck_5899_ == 0)
{
lean_object* v_unused_5900_; 
v_unused_5900_ = lean_ctor_get(v_a_5885_, 0);
lean_dec(v_unused_5900_);
v___x_5891_ = v_a_5885_;
v_isShared_5892_ = v_isSharedCheck_5899_;
goto v_resetjp_5890_;
}
else
{
lean_inc(v_snd_5889_);
lean_dec(v_a_5885_);
v___x_5891_ = lean_box(0);
v_isShared_5892_ = v_isSharedCheck_5899_;
goto v_resetjp_5890_;
}
v_resetjp_5890_:
{
lean_object* v___x_5894_; 
if (v_isShared_5892_ == 0)
{
lean_ctor_set(v___x_5891_, 0, v___x_5881_);
v___x_5894_ = v___x_5891_;
goto v_reusejp_5893_;
}
else
{
lean_object* v_reuseFailAlloc_5898_; 
v_reuseFailAlloc_5898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5898_, 0, v___x_5881_);
lean_ctor_set(v_reuseFailAlloc_5898_, 1, v_snd_5889_);
v___x_5894_ = v_reuseFailAlloc_5898_;
goto v_reusejp_5893_;
}
v_reusejp_5893_:
{
lean_object* v___x_5896_; 
if (v_isShared_5888_ == 0)
{
lean_ctor_set(v___x_5887_, 0, v___x_5894_);
v___x_5896_ = v___x_5887_;
goto v_reusejp_5895_;
}
else
{
lean_object* v_reuseFailAlloc_5897_; 
v_reuseFailAlloc_5897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5897_, 0, v___x_5894_);
v___x_5896_ = v_reuseFailAlloc_5897_;
goto v_reusejp_5895_;
}
v_reusejp_5895_:
{
return v___x_5896_;
}
}
}
}
}
else
{
return v___x_5884_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object* v_e_5902_, lean_object* v_a_5903_, lean_object* v_a_5904_, lean_object* v_a_5905_){
_start:
{
lean_object* v_res_5906_; 
v_res_5906_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_e_5902_, v_a_5903_, v_a_5904_);
lean_dec_ref(v_a_5903_);
return v_res_5906_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___redArg___boxed(lean_object* v_as_x27_5907_, lean_object* v_b_5908_, lean_object* v___y_5909_, lean_object* v___y_5910_, lean_object* v___y_5911_){
_start:
{
lean_object* v_res_5912_; 
v_res_5912_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___redArg(v_as_x27_5907_, v_b_5908_, v___y_5909_, v___y_5910_);
lean_dec_ref(v___y_5909_);
lean_dec(v_as_x27_5907_);
return v_res_5912_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg___boxed(lean_object* v_as_x27_5913_, lean_object* v_b_5914_, lean_object* v___y_5915_, lean_object* v___y_5916_, lean_object* v___y_5917_){
_start:
{
lean_object* v_res_5918_; 
v_res_5918_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_as_x27_5913_, v_b_5914_, v___y_5915_, v___y_5916_);
lean_dec_ref(v___y_5915_);
lean_dec(v_as_x27_5913_);
return v_res_5918_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object* v_x_5919_, lean_object* v_x_5920_, lean_object* v___y_5921_, lean_object* v___y_5922_, lean_object* v___y_5923_){
_start:
{
lean_object* v_res_5924_; 
v_res_5924_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_x_5919_, v_x_5920_, v___y_5921_, v___y_5922_);
lean_dec_ref(v___y_5921_);
return v_res_5924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object* v_as_5925_, lean_object* v_sz_5926_, lean_object* v_i_5927_, lean_object* v_b_5928_, lean_object* v___y_5929_, lean_object* v___y_5930_, lean_object* v___y_5931_){
_start:
{
size_t v_sz_boxed_5932_; size_t v_i_boxed_5933_; lean_object* v_res_5934_; 
v_sz_boxed_5932_ = lean_unbox_usize(v_sz_5926_);
lean_dec(v_sz_5926_);
v_i_boxed_5933_ = lean_unbox_usize(v_i_5927_);
lean_dec(v_i_5927_);
v_res_5934_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v_as_5925_, v_sz_boxed_5932_, v_i_boxed_5933_, v_b_5928_, v___y_5929_, v___y_5930_);
lean_dec_ref(v___y_5929_);
lean_dec_ref(v_as_5925_);
return v_res_5934_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg___boxed(lean_object* v___x_5935_, lean_object* v_as_x27_5936_, lean_object* v_b_5937_, lean_object* v___y_5938_, lean_object* v___y_5939_, lean_object* v___y_5940_){
_start:
{
uint8_t v___x_188931__boxed_5941_; lean_object* v_res_5942_; 
v___x_188931__boxed_5941_ = lean_unbox(v___x_5935_);
v_res_5942_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(v___x_188931__boxed_5941_, v_as_x27_5936_, v_b_5937_, v___y_5938_, v___y_5939_);
lean_dec_ref(v___y_5938_);
lean_dec(v_as_x27_5936_);
return v_res_5942_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object* v_a_5943_, lean_object* v_a_5944_, lean_object* v_a_5945_){
_start:
{
lean_object* v_res_5946_; 
v_res_5946_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_5943_, v_a_5944_);
lean_dec_ref(v_a_5943_);
return v_res_5946_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object* v_as_5947_, lean_object* v_sz_5948_, lean_object* v_i_5949_, lean_object* v_b_5950_, lean_object* v___y_5951_, lean_object* v___y_5952_, lean_object* v___y_5953_){
_start:
{
size_t v_sz_boxed_5954_; size_t v_i_boxed_5955_; lean_object* v_res_5956_; 
v_sz_boxed_5954_ = lean_unbox_usize(v_sz_5948_);
lean_dec(v_sz_5948_);
v_i_boxed_5955_ = lean_unbox_usize(v_i_5949_);
lean_dec(v_i_5949_);
v_res_5956_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__15(v_as_5947_, v_sz_boxed_5954_, v_i_boxed_5955_, v_b_5950_, v___y_5951_, v___y_5952_);
lean_dec_ref(v___y_5951_);
lean_dec_ref(v_as_5947_);
return v_res_5956_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object* v_e_5957_, lean_object* v_a_5958_, lean_object* v_a_5959_, lean_object* v_a_5960_){
_start:
{
lean_object* v_res_5961_; 
v_res_5961_ = l_LeanExport_dumpExpr(v_e_5957_, v_a_5958_, v_a_5959_);
lean_dec_ref(v_a_5958_);
return v_res_5961_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object* v_as_5962_, lean_object* v_sz_5963_, lean_object* v_i_5964_, lean_object* v_b_5965_, lean_object* v___y_5966_, lean_object* v___y_5967_, lean_object* v___y_5968_){
_start:
{
size_t v_sz_boxed_5969_; size_t v_i_boxed_5970_; lean_object* v_res_5971_; 
v_sz_boxed_5969_ = lean_unbox_usize(v_sz_5963_);
lean_dec(v_sz_5963_);
v_i_boxed_5970_ = lean_unbox_usize(v_i_5964_);
lean_dec(v_i_5964_);
v_res_5971_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_as_5962_, v_sz_boxed_5969_, v_i_boxed_5970_, v_b_5965_, v___y_5966_, v___y_5967_);
lean_dec_ref(v___y_5966_);
lean_dec_ref(v_as_5962_);
return v_res_5971_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object* v_as_5972_, lean_object* v_sz_5973_, lean_object* v_i_5974_, lean_object* v_b_5975_, lean_object* v___y_5976_, lean_object* v___y_5977_, lean_object* v___y_5978_){
_start:
{
size_t v_sz_boxed_5979_; size_t v_i_boxed_5980_; lean_object* v_res_5981_; 
v_sz_boxed_5979_ = lean_unbox_usize(v_sz_5973_);
lean_dec(v_sz_5973_);
v_i_boxed_5980_ = lean_unbox_usize(v_i_5974_);
lean_dec(v_i_5974_);
v_res_5981_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__21(v_as_5972_, v_sz_boxed_5979_, v_i_boxed_5980_, v_b_5975_, v___y_5976_, v___y_5977_);
lean_dec_ref(v___y_5976_);
lean_dec_ref(v_as_5972_);
return v_res_5981_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object* v_rule_5982_, lean_object* v_a_5983_, lean_object* v_a_5984_, lean_object* v_a_5985_){
_start:
{
lean_object* v_res_5986_; 
v_res_5986_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_rule_5982_, v_a_5983_, v_a_5984_);
lean_dec_ref(v_a_5983_);
return v_res_5986_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object* v_a_5987_, lean_object* v_a_5988_, lean_object* v_a_5989_){
_start:
{
lean_object* v_res_5990_; 
v_res_5990_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_5987_, v_a_5988_);
lean_dec_ref(v_a_5987_);
return v_res_5990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object* v_sz_5991_, lean_object* v_i_5992_, lean_object* v_bs_5993_, lean_object* v___y_5994_, lean_object* v___y_5995_, lean_object* v___y_5996_){
_start:
{
size_t v_sz_boxed_5997_; size_t v_i_boxed_5998_; lean_object* v_res_5999_; 
v_sz_boxed_5997_ = lean_unbox_usize(v_sz_5991_);
lean_dec(v_sz_5991_);
v_i_boxed_5998_ = lean_unbox_usize(v_i_5992_);
lean_dec(v_i_5992_);
v_res_5999_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__17(v_sz_boxed_5997_, v_i_boxed_5998_, v_bs_5993_, v___y_5994_, v___y_5995_);
lean_dec_ref(v___y_5994_);
return v_res_5999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object* v_sz_6000_, lean_object* v_i_6001_, lean_object* v_bs_6002_, lean_object* v___y_6003_, lean_object* v___y_6004_, lean_object* v___y_6005_){
_start:
{
size_t v_sz_boxed_6006_; size_t v_i_boxed_6007_; lean_object* v_res_6008_; 
v_sz_boxed_6006_ = lean_unbox_usize(v_sz_6000_);
lean_dec(v_sz_6000_);
v_i_boxed_6007_ = lean_unbox_usize(v_i_6001_);
lean_dec(v_i_6001_);
v_res_6008_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__18(v_sz_boxed_6006_, v_i_boxed_6007_, v_bs_6002_, v___y_6003_, v___y_6004_);
lean_dec_ref(v___y_6003_);
return v_res_6008_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___boxed(lean_object* v___x_6009_, lean_object* v_as_x27_6010_, lean_object* v_b_6011_, lean_object* v___y_6012_, lean_object* v___y_6013_, lean_object* v___y_6014_){
_start:
{
uint8_t v___x_189284__boxed_6015_; lean_object* v_res_6016_; 
v___x_189284__boxed_6015_ = lean_unbox(v___x_6009_);
v_res_6016_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_189284__boxed_6015_, v_as_x27_6010_, v_b_6011_, v___y_6012_, v___y_6013_);
lean_dec_ref(v___y_6012_);
lean_dec(v_as_x27_6010_);
return v_res_6016_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object* v___x_6017_, lean_object* v_val_6018_, lean_object* v_as_x27_6019_, lean_object* v_b_6020_, lean_object* v___y_6021_, lean_object* v___y_6022_, lean_object* v___y_6023_){
_start:
{
uint8_t v___x_189384__boxed_6024_; lean_object* v_res_6025_; 
v___x_189384__boxed_6024_ = lean_unbox(v___x_6017_);
v_res_6025_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v___x_189384__boxed_6024_, v_val_6018_, v_as_x27_6019_, v_b_6020_, v___y_6021_, v___y_6022_);
lean_dec_ref(v___y_6021_);
lean_dec(v_as_x27_6019_);
lean_dec_ref(v_val_6018_);
return v_res_6025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object* v_sz_6026_, lean_object* v_i_6027_, lean_object* v_bs_6028_, lean_object* v___y_6029_, lean_object* v___y_6030_, lean_object* v___y_6031_){
_start:
{
size_t v_sz_boxed_6032_; size_t v_i_boxed_6033_; lean_object* v_res_6034_; 
v_sz_boxed_6032_ = lean_unbox_usize(v_sz_6026_);
lean_dec(v_sz_6026_);
v_i_boxed_6033_ = lean_unbox_usize(v_i_6027_);
lean_dec(v_i_6027_);
v_res_6034_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00LeanExport_dumpConstant_spec__16(v_sz_boxed_6032_, v_i_boxed_6033_, v_bs_6028_, v___y_6029_, v___y_6030_);
lean_dec_ref(v___y_6029_);
return v_res_6034_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object* v_e_6035_, lean_object* v_a_6036_, lean_object* v_a_6037_, lean_object* v_a_6038_){
_start:
{
lean_object* v_res_6039_; 
v_res_6039_ = l_LeanExport_dumpExprAux(v_e_6035_, v_a_6036_, v_a_6037_);
lean_dec_ref(v_a_6036_);
return v_res_6039_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object* v_c_6040_, lean_object* v_a_6041_, lean_object* v_a_6042_, lean_object* v_a_6043_){
_start:
{
lean_object* v_res_6044_; 
v_res_6044_ = l_LeanExport_dumpConstant(v_c_6040_, v_a_6041_, v_a_6042_);
lean_dec_ref(v_a_6041_);
return v_res_6044_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(uint8_t v___x_6045_, lean_object* v_as_6046_, lean_object* v_as_x27_6047_, lean_object* v_b_6048_, lean_object* v_a_6049_, lean_object* v___y_6050_, lean_object* v___y_6051_){
_start:
{
lean_object* v___x_6053_; 
v___x_6053_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___x_6045_, v_as_x27_6047_, v_b_6048_, v___y_6050_, v___y_6051_);
return v___x_6053_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object* v___x_6054_, lean_object* v_as_6055_, lean_object* v_as_x27_6056_, lean_object* v_b_6057_, lean_object* v_a_6058_, lean_object* v___y_6059_, lean_object* v___y_6060_, lean_object* v___y_6061_){
_start:
{
uint8_t v___x_194146__boxed_6062_; lean_object* v_res_6063_; 
v___x_194146__boxed_6062_ = lean_unbox(v___x_6054_);
v_res_6063_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(v___x_194146__boxed_6062_, v_as_6055_, v_as_x27_6056_, v_b_6057_, v_a_6058_, v___y_6059_, v___y_6060_);
lean_dec_ref(v___y_6059_);
lean_dec(v_as_x27_6056_);
lean_dec(v_as_6055_);
return v_res_6063_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(uint8_t v___y_6064_, uint8_t v___x_6065_, lean_object* v_as_6066_, lean_object* v_as_x27_6067_, lean_object* v_b_6068_, lean_object* v_a_6069_, lean_object* v___y_6070_, lean_object* v___y_6071_){
_start:
{
lean_object* v___x_6073_; 
v___x_6073_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___redArg(v___y_6064_, v___x_6065_, v_as_x27_6067_, v_b_6068_, v___y_6070_, v___y_6071_);
return v___x_6073_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object* v___y_6074_, lean_object* v___x_6075_, lean_object* v_as_6076_, lean_object* v_as_x27_6077_, lean_object* v_b_6078_, lean_object* v_a_6079_, lean_object* v___y_6080_, lean_object* v___y_6081_, lean_object* v___y_6082_){
_start:
{
uint8_t v___y_194163__boxed_6083_; uint8_t v___x_194164__boxed_6084_; lean_object* v_res_6085_; 
v___y_194163__boxed_6083_ = lean_unbox(v___y_6074_);
v___x_194164__boxed_6084_ = lean_unbox(v___x_6075_);
v_res_6085_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__9(v___y_194163__boxed_6083_, v___x_194164__boxed_6084_, v_as_6076_, v_as_x27_6077_, v_b_6078_, v_a_6079_, v___y_6080_, v___y_6081_);
lean_dec_ref(v___y_6080_);
lean_dec(v_as_x27_6077_);
lean_dec(v_as_6076_);
return v_res_6085_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(lean_object* v_00_u03b4_6086_, lean_object* v_t_6087_, lean_object* v_k_6088_){
_start:
{
lean_object* v___x_6089_; 
v___x_6089_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___redArg(v_t_6087_, v_k_6088_);
return v___x_6089_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object* v_00_u03b4_6090_, lean_object* v_t_6091_, lean_object* v_k_6092_){
_start:
{
lean_object* v_res_6093_; 
v_res_6093_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__10(v_00_u03b4_6090_, v_t_6091_, v_k_6092_);
lean_dec(v_k_6092_);
lean_dec(v_t_6091_);
return v_res_6093_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(uint8_t v___x_6094_, lean_object* v_val_6095_, lean_object* v_as_6096_, lean_object* v_as_x27_6097_, lean_object* v_b_6098_, lean_object* v_a_6099_, lean_object* v___y_6100_, lean_object* v___y_6101_){
_start:
{
lean_object* v___x_6103_; 
v___x_6103_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v___x_6094_, v_val_6095_, v_as_x27_6097_, v_b_6098_, v___y_6100_, v___y_6101_);
return v___x_6103_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object* v___x_6104_, lean_object* v_val_6105_, lean_object* v_as_6106_, lean_object* v_as_x27_6107_, lean_object* v_b_6108_, lean_object* v_a_6109_, lean_object* v___y_6110_, lean_object* v___y_6111_, lean_object* v___y_6112_){
_start:
{
uint8_t v___x_194185__boxed_6113_; lean_object* v_res_6114_; 
v___x_194185__boxed_6113_ = lean_unbox(v___x_6104_);
v_res_6114_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(v___x_194185__boxed_6113_, v_val_6105_, v_as_6106_, v_as_x27_6107_, v_b_6108_, v_a_6109_, v___y_6110_, v___y_6111_);
lean_dec_ref(v___y_6110_);
lean_dec(v_as_x27_6107_);
lean_dec(v_as_6106_);
lean_dec_ref(v_val_6105_);
return v_res_6114_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(lean_object* v_as_6115_, lean_object* v_as_x27_6116_, lean_object* v_b_6117_, lean_object* v_a_6118_, lean_object* v___y_6119_, lean_object* v___y_6120_){
_start:
{
lean_object* v___x_6122_; 
v___x_6122_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___redArg(v_as_x27_6116_, v_b_6117_, v___y_6119_, v___y_6120_);
return v___x_6122_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object* v_as_6123_, lean_object* v_as_x27_6124_, lean_object* v_b_6125_, lean_object* v_a_6126_, lean_object* v___y_6127_, lean_object* v___y_6128_, lean_object* v___y_6129_){
_start:
{
lean_object* v_res_6130_; 
v_res_6130_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__13(v_as_6123_, v_as_x27_6124_, v_b_6125_, v_a_6126_, v___y_6127_, v___y_6128_);
lean_dec_ref(v___y_6127_);
lean_dec(v_as_x27_6124_);
lean_dec(v_as_6123_);
return v_res_6130_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20(uint8_t v___x_6131_, lean_object* v_as_6132_, lean_object* v_as_x27_6133_, lean_object* v_b_6134_, lean_object* v_a_6135_, lean_object* v___y_6136_, lean_object* v___y_6137_){
_start:
{
lean_object* v___x_6139_; 
v___x_6139_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(v___x_6131_, v_as_x27_6133_, v_b_6134_, v___y_6136_, v___y_6137_);
return v___x_6139_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object* v___x_6140_, lean_object* v_as_6141_, lean_object* v_as_x27_6142_, lean_object* v_b_6143_, lean_object* v_a_6144_, lean_object* v___y_6145_, lean_object* v___y_6146_, lean_object* v___y_6147_){
_start:
{
uint8_t v___x_194219__boxed_6148_; lean_object* v_res_6149_; 
v___x_194219__boxed_6148_ = lean_unbox(v___x_6140_);
v_res_6149_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20(v___x_194219__boxed_6148_, v_as_6141_, v_as_x27_6142_, v_b_6143_, v_a_6144_, v___y_6145_, v___y_6146_);
lean_dec_ref(v___y_6145_);
lean_dec(v_as_x27_6142_);
lean_dec(v_as_6141_);
return v_res_6149_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23(lean_object* v_as_6150_, lean_object* v_as_x27_6151_, lean_object* v_b_6152_, lean_object* v_a_6153_, lean_object* v___y_6154_, lean_object* v___y_6155_){
_start:
{
lean_object* v___x_6157_; 
v___x_6157_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___redArg(v_as_x27_6151_, v_b_6152_, v___y_6154_, v___y_6155_);
return v___x_6157_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23___boxed(lean_object* v_as_6158_, lean_object* v_as_x27_6159_, lean_object* v_b_6160_, lean_object* v_a_6161_, lean_object* v___y_6162_, lean_object* v___y_6163_, lean_object* v___y_6164_){
_start:
{
lean_object* v_res_6165_; 
v_res_6165_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__23(v_as_6158_, v_as_x27_6159_, v_b_6160_, v_a_6161_, v___y_6162_, v___y_6163_);
lean_dec_ref(v___y_6162_);
lean_dec(v_as_x27_6159_);
lean_dec(v_as_6158_);
return v_res_6165_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1(void){
_start:
{
lean_object* v___x_6167_; lean_object* v___x_6168_; 
v___x_6167_ = l_Lean_versionString;
v___x_6168_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6168_, 0, v___x_6167_);
return v___x_6168_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2(void){
_start:
{
lean_object* v___x_6169_; lean_object* v___x_6170_; lean_object* v___x_6171_; 
v___x_6169_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1);
v___x_6170_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0));
v___x_6171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6171_, 0, v___x_6170_);
lean_ctor_set(v___x_6171_, 1, v___x_6169_);
return v___x_6171_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4(void){
_start:
{
lean_object* v___x_6173_; lean_object* v___x_6174_; 
v___x_6173_ = l_Lean_githash;
v___x_6174_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6174_, 0, v___x_6173_);
return v___x_6174_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5(void){
_start:
{
lean_object* v___x_6175_; lean_object* v___x_6176_; lean_object* v___x_6177_; 
v___x_6175_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4);
v___x_6176_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3));
v___x_6177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6177_, 0, v___x_6176_);
lean_ctor_set(v___x_6177_, 1, v___x_6175_);
return v___x_6177_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6(void){
_start:
{
lean_object* v___x_6178_; lean_object* v___x_6179_; lean_object* v___x_6180_; 
v___x_6178_ = lean_box(0);
v___x_6179_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5);
v___x_6180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6180_, 0, v___x_6179_);
lean_ctor_set(v___x_6180_, 1, v___x_6178_);
return v___x_6180_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7(void){
_start:
{
lean_object* v___x_6181_; lean_object* v___x_6182_; lean_object* v___x_6183_; 
v___x_6181_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6);
v___x_6182_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2);
v___x_6183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6183_, 0, v___x_6182_);
lean_ctor_set(v___x_6183_, 1, v___x_6181_);
return v___x_6183_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8(void){
_start:
{
lean_object* v___x_6184_; lean_object* v_leanMeta_6185_; 
v___x_6184_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7);
v_leanMeta_6185_ = l_Lean_Json_mkObj(v___x_6184_);
return v_leanMeta_6185_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17(void){
_start:
{
lean_object* v___x_6204_; lean_object* v_exporterMeta_6205_; 
v___x_6204_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16));
v_exporterMeta_6205_ = l_Lean_Json_mkObj(v___x_6204_);
return v_exporterMeta_6205_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18(void){
_start:
{
lean_object* v___x_6206_; lean_object* v_formatMeta_6207_; 
v___x_6206_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15));
v_formatMeta_6207_ = l_Lean_Json_mkObj(v___x_6206_);
return v_formatMeta_6207_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21(void){
_start:
{
lean_object* v_exporterMeta_6210_; lean_object* v___x_6211_; lean_object* v___x_6212_; 
v_exporterMeta_6210_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17);
v___x_6211_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_6212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6212_, 0, v___x_6211_);
lean_ctor_set(v___x_6212_, 1, v_exporterMeta_6210_);
return v___x_6212_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23(void){
_start:
{
lean_object* v_leanMeta_6214_; lean_object* v___x_6215_; lean_object* v___x_6216_; 
v_leanMeta_6214_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8);
v___x_6215_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22));
v___x_6216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6216_, 0, v___x_6215_);
lean_ctor_set(v___x_6216_, 1, v_leanMeta_6214_);
return v___x_6216_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25(void){
_start:
{
lean_object* v_formatMeta_6218_; lean_object* v___x_6219_; lean_object* v___x_6220_; 
v_formatMeta_6218_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18);
v___x_6219_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24));
v___x_6220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6220_, 0, v___x_6219_);
lean_ctor_set(v___x_6220_, 1, v_formatMeta_6218_);
return v___x_6220_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26(void){
_start:
{
lean_object* v___x_6221_; lean_object* v___x_6222_; lean_object* v___x_6223_; 
v___x_6221_ = lean_box(0);
v___x_6222_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25);
v___x_6223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6223_, 0, v___x_6222_);
lean_ctor_set(v___x_6223_, 1, v___x_6221_);
return v___x_6223_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27(void){
_start:
{
lean_object* v___x_6224_; lean_object* v___x_6225_; lean_object* v___x_6226_; 
v___x_6224_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26);
v___x_6225_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23);
v___x_6226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6226_, 0, v___x_6225_);
lean_ctor_set(v___x_6226_, 1, v___x_6224_);
return v___x_6226_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28(void){
_start:
{
lean_object* v___x_6227_; lean_object* v___x_6228_; lean_object* v___x_6229_; 
v___x_6227_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27);
v___x_6228_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21);
v___x_6229_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6229_, 0, v___x_6228_);
lean_ctor_set(v___x_6229_, 1, v___x_6227_);
return v___x_6229_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29(void){
_start:
{
lean_object* v___x_6230_; lean_object* v___x_6231_; 
v___x_6230_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28);
v___x_6231_ = l_Lean_Json_mkObj(v___x_6230_);
return v___x_6231_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30(void){
_start:
{
lean_object* v___x_6232_; lean_object* v___x_6233_; lean_object* v___x_6234_; 
v___x_6232_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29);
v___x_6233_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19));
v___x_6234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6234_, 0, v___x_6233_);
lean_ctor_set(v___x_6234_, 1, v___x_6232_);
return v___x_6234_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31(void){
_start:
{
lean_object* v___x_6235_; lean_object* v___x_6236_; lean_object* v___x_6237_; 
v___x_6235_ = lean_box(0);
v___x_6236_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30);
v___x_6237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_6237_, 0, v___x_6236_);
lean_ctor_set(v___x_6237_, 1, v___x_6235_);
return v___x_6237_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32(void){
_start:
{
lean_object* v___x_6238_; lean_object* v___x_6239_; 
v___x_6238_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31);
v___x_6239_ = l_Lean_Json_mkObj(v___x_6238_);
return v___x_6239_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata(void){
_start:
{
lean_object* v___x_6240_; 
v___x_6240_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32);
return v___x_6240_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___redArg___closed__0(void){
_start:
{
lean_object* v___x_6241_; lean_object* v___x_6242_; 
v___x_6241_ = l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
v___x_6242_ = l_Lean_Json_compress(v___x_6241_);
return v___x_6242_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg(lean_object* v_a_6243_){
_start:
{
lean_object* v___x_6245_; lean_object* v___x_6246_; 
v___x_6245_ = lean_obj_once(&l_LeanExport_dumpMetadata___redArg___closed__0, &l_LeanExport_dumpMetadata___redArg___closed__0_once, _init_l_LeanExport_dumpMetadata___redArg___closed__0);
v___x_6246_ = l_IO_println___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_6245_);
if (lean_obj_tag(v___x_6246_) == 0)
{
lean_object* v_a_6247_; lean_object* v___x_6249_; uint8_t v_isShared_6250_; uint8_t v_isSharedCheck_6255_; 
v_a_6247_ = lean_ctor_get(v___x_6246_, 0);
v_isSharedCheck_6255_ = !lean_is_exclusive(v___x_6246_);
if (v_isSharedCheck_6255_ == 0)
{
v___x_6249_ = v___x_6246_;
v_isShared_6250_ = v_isSharedCheck_6255_;
goto v_resetjp_6248_;
}
else
{
lean_inc(v_a_6247_);
lean_dec(v___x_6246_);
v___x_6249_ = lean_box(0);
v_isShared_6250_ = v_isSharedCheck_6255_;
goto v_resetjp_6248_;
}
v_resetjp_6248_:
{
lean_object* v___x_6251_; lean_object* v___x_6253_; 
v___x_6251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6251_, 0, v_a_6247_);
lean_ctor_set(v___x_6251_, 1, v_a_6243_);
if (v_isShared_6250_ == 0)
{
lean_ctor_set(v___x_6249_, 0, v___x_6251_);
v___x_6253_ = v___x_6249_;
goto v_reusejp_6252_;
}
else
{
lean_object* v_reuseFailAlloc_6254_; 
v_reuseFailAlloc_6254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6254_, 0, v___x_6251_);
v___x_6253_ = v_reuseFailAlloc_6254_;
goto v_reusejp_6252_;
}
v_reusejp_6252_:
{
return v___x_6253_;
}
}
}
else
{
lean_object* v_a_6256_; lean_object* v___x_6258_; uint8_t v_isShared_6259_; uint8_t v_isSharedCheck_6263_; 
lean_dec_ref(v_a_6243_);
v_a_6256_ = lean_ctor_get(v___x_6246_, 0);
v_isSharedCheck_6263_ = !lean_is_exclusive(v___x_6246_);
if (v_isSharedCheck_6263_ == 0)
{
v___x_6258_ = v___x_6246_;
v_isShared_6259_ = v_isSharedCheck_6263_;
goto v_resetjp_6257_;
}
else
{
lean_inc(v_a_6256_);
lean_dec(v___x_6246_);
v___x_6258_ = lean_box(0);
v_isShared_6259_ = v_isSharedCheck_6263_;
goto v_resetjp_6257_;
}
v_resetjp_6257_:
{
lean_object* v___x_6261_; 
if (v_isShared_6259_ == 0)
{
v___x_6261_ = v___x_6258_;
goto v_reusejp_6260_;
}
else
{
lean_object* v_reuseFailAlloc_6262_; 
v_reuseFailAlloc_6262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6262_, 0, v_a_6256_);
v___x_6261_ = v_reuseFailAlloc_6262_;
goto v_reusejp_6260_;
}
v_reusejp_6260_:
{
return v___x_6261_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___redArg___boxed(lean_object* v_a_6264_, lean_object* v_a_6265_){
_start:
{
lean_object* v_res_6266_; 
v_res_6266_ = l_LeanExport_dumpMetadata___redArg(v_a_6264_);
return v_res_6266_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object* v_a_6267_, lean_object* v_a_6268_){
_start:
{
lean_object* v___x_6270_; 
v___x_6270_ = l_LeanExport_dumpMetadata___redArg(v_a_6268_);
return v___x_6270_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object* v_a_6271_, lean_object* v_a_6272_, lean_object* v_a_6273_){
_start:
{
lean_object* v_res_6274_; 
v_res_6274_ = l_LeanExport_dumpMetadata(v_a_6271_, v_a_6272_);
lean_dec_ref(v_a_6271_);
return v_res_6274_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object* v_as_x27_6275_, lean_object* v_b_6276_, lean_object* v___y_6277_, lean_object* v___y_6278_){
_start:
{
if (lean_obj_tag(v_as_x27_6275_) == 0)
{
lean_object* v___x_6280_; lean_object* v___x_6281_; 
v___x_6280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6280_, 0, v_b_6276_);
lean_ctor_set(v___x_6280_, 1, v___y_6278_);
v___x_6281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6281_, 0, v___x_6280_);
return v___x_6281_;
}
else
{
lean_object* v_head_6282_; lean_object* v_tail_6283_; lean_object* v_visitedNames_6284_; lean_object* v_visitedLevels_6285_; lean_object* v_visitedExprs_6286_; lean_object* v_visitedConstants_6287_; uint8_t v_exportMData_6288_; uint8_t v_exportUnsafe_6289_; uint8_t v_ignoreMissing_6290_; lean_object* v_recursorMap_6291_; lean_object* v___x_6293_; uint8_t v_isShared_6294_; uint8_t v_isSharedCheck_6304_; 
v_head_6282_ = lean_ctor_get(v_as_x27_6275_, 0);
v_tail_6283_ = lean_ctor_get(v_as_x27_6275_, 1);
v_visitedNames_6284_ = lean_ctor_get(v___y_6278_, 0);
v_visitedLevels_6285_ = lean_ctor_get(v___y_6278_, 1);
v_visitedExprs_6286_ = lean_ctor_get(v___y_6278_, 2);
v_visitedConstants_6287_ = lean_ctor_get(v___y_6278_, 3);
v_exportMData_6288_ = lean_ctor_get_uint8(v___y_6278_, sizeof(void*)*6);
v_exportUnsafe_6289_ = lean_ctor_get_uint8(v___y_6278_, sizeof(void*)*6 + 1);
v_ignoreMissing_6290_ = lean_ctor_get_uint8(v___y_6278_, sizeof(void*)*6 + 2);
v_recursorMap_6291_ = lean_ctor_get(v___y_6278_, 5);
v_isSharedCheck_6304_ = !lean_is_exclusive(v___y_6278_);
if (v_isSharedCheck_6304_ == 0)
{
lean_object* v_unused_6305_; 
v_unused_6305_ = lean_ctor_get(v___y_6278_, 4);
lean_dec(v_unused_6305_);
v___x_6293_ = v___y_6278_;
v_isShared_6294_ = v_isSharedCheck_6304_;
goto v_resetjp_6292_;
}
else
{
lean_inc(v_recursorMap_6291_);
lean_inc(v_visitedConstants_6287_);
lean_inc(v_visitedExprs_6286_);
lean_inc(v_visitedLevels_6285_);
lean_inc(v_visitedNames_6284_);
lean_dec(v___y_6278_);
v___x_6293_ = lean_box(0);
v_isShared_6294_ = v_isSharedCheck_6304_;
goto v_resetjp_6292_;
}
v_resetjp_6292_:
{
lean_object* v___x_6295_; lean_object* v___x_6296_; lean_object* v___x_6298_; 
v___x_6295_ = lean_box(0);
v___x_6296_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_6294_ == 0)
{
lean_ctor_set(v___x_6293_, 4, v___x_6296_);
v___x_6298_ = v___x_6293_;
goto v_reusejp_6297_;
}
else
{
lean_object* v_reuseFailAlloc_6303_; 
v_reuseFailAlloc_6303_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_6303_, 0, v_visitedNames_6284_);
lean_ctor_set(v_reuseFailAlloc_6303_, 1, v_visitedLevels_6285_);
lean_ctor_set(v_reuseFailAlloc_6303_, 2, v_visitedExprs_6286_);
lean_ctor_set(v_reuseFailAlloc_6303_, 3, v_visitedConstants_6287_);
lean_ctor_set(v_reuseFailAlloc_6303_, 4, v___x_6296_);
lean_ctor_set(v_reuseFailAlloc_6303_, 5, v_recursorMap_6291_);
lean_ctor_set_uint8(v_reuseFailAlloc_6303_, sizeof(void*)*6, v_exportMData_6288_);
lean_ctor_set_uint8(v_reuseFailAlloc_6303_, sizeof(void*)*6 + 1, v_exportUnsafe_6289_);
lean_ctor_set_uint8(v_reuseFailAlloc_6303_, sizeof(void*)*6 + 2, v_ignoreMissing_6290_);
v___x_6298_ = v_reuseFailAlloc_6303_;
goto v_reusejp_6297_;
}
v_reusejp_6297_:
{
lean_object* v___x_6299_; 
lean_inc(v_head_6282_);
v___x_6299_ = l_LeanExport_dumpConstant(v_head_6282_, v___y_6277_, v___x_6298_);
if (lean_obj_tag(v___x_6299_) == 0)
{
lean_object* v_a_6300_; lean_object* v_snd_6301_; 
v_a_6300_ = lean_ctor_get(v___x_6299_, 0);
lean_inc(v_a_6300_);
lean_dec_ref_known(v___x_6299_, 1);
v_snd_6301_ = lean_ctor_get(v_a_6300_, 1);
lean_inc(v_snd_6301_);
lean_dec(v_a_6300_);
v_as_x27_6275_ = v_tail_6283_;
v_b_6276_ = v___x_6295_;
v___y_6278_ = v_snd_6301_;
goto _start;
}
else
{
return v___x_6299_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object* v_as_x27_6306_, lean_object* v_b_6307_, lean_object* v___y_6308_, lean_object* v___y_6309_, lean_object* v___y_6310_){
_start:
{
lean_object* v_res_6311_; 
v_res_6311_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_6306_, v_b_6307_, v___y_6308_, v___y_6309_);
lean_dec_ref(v___y_6308_);
lean_dec(v_as_x27_6306_);
return v_res_6311_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object* v_env_6312_, lean_object* v_cliOptions_6313_, lean_object* v___y_6314_, lean_object* v___y_6315_, lean_object* v___y_6316_){
_start:
{
lean_object* v___x_6318_; 
v___x_6318_ = l_LeanExport_initState(v_env_6312_, v_cliOptions_6313_, v___y_6315_, v___y_6316_);
if (lean_obj_tag(v___x_6318_) == 0)
{
lean_object* v_a_6319_; lean_object* v_snd_6320_; lean_object* v___x_6321_; 
v_a_6319_ = lean_ctor_get(v___x_6318_, 0);
lean_inc(v_a_6319_);
lean_dec_ref_known(v___x_6318_, 1);
v_snd_6320_ = lean_ctor_get(v_a_6319_, 1);
lean_inc(v_snd_6320_);
lean_dec(v_a_6319_);
v___x_6321_ = l_LeanExport_dumpMetadata___redArg(v_snd_6320_);
if (lean_obj_tag(v___x_6321_) == 0)
{
lean_object* v_a_6322_; lean_object* v_snd_6323_; lean_object* v___x_6324_; lean_object* v___x_6325_; 
v_a_6322_ = lean_ctor_get(v___x_6321_, 0);
lean_inc(v_a_6322_);
lean_dec_ref_known(v___x_6321_, 1);
v_snd_6323_ = lean_ctor_get(v_a_6322_, 1);
lean_inc(v_snd_6323_);
lean_dec(v_a_6322_);
v___x_6324_ = lean_box(0);
v___x_6325_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v___y_6314_, v___x_6324_, v___y_6315_, v_snd_6323_);
if (lean_obj_tag(v___x_6325_) == 0)
{
lean_object* v_a_6326_; lean_object* v___x_6328_; uint8_t v_isShared_6329_; uint8_t v_isSharedCheck_6342_; 
v_a_6326_ = lean_ctor_get(v___x_6325_, 0);
v_isSharedCheck_6342_ = !lean_is_exclusive(v___x_6325_);
if (v_isSharedCheck_6342_ == 0)
{
v___x_6328_ = v___x_6325_;
v_isShared_6329_ = v_isSharedCheck_6342_;
goto v_resetjp_6327_;
}
else
{
lean_inc(v_a_6326_);
lean_dec(v___x_6325_);
v___x_6328_ = lean_box(0);
v_isShared_6329_ = v_isSharedCheck_6342_;
goto v_resetjp_6327_;
}
v_resetjp_6327_:
{
lean_object* v_snd_6330_; lean_object* v___x_6332_; uint8_t v_isShared_6333_; uint8_t v_isSharedCheck_6340_; 
v_snd_6330_ = lean_ctor_get(v_a_6326_, 1);
v_isSharedCheck_6340_ = !lean_is_exclusive(v_a_6326_);
if (v_isSharedCheck_6340_ == 0)
{
lean_object* v_unused_6341_; 
v_unused_6341_ = lean_ctor_get(v_a_6326_, 0);
lean_dec(v_unused_6341_);
v___x_6332_ = v_a_6326_;
v_isShared_6333_ = v_isSharedCheck_6340_;
goto v_resetjp_6331_;
}
else
{
lean_inc(v_snd_6330_);
lean_dec(v_a_6326_);
v___x_6332_ = lean_box(0);
v_isShared_6333_ = v_isSharedCheck_6340_;
goto v_resetjp_6331_;
}
v_resetjp_6331_:
{
lean_object* v___x_6335_; 
if (v_isShared_6333_ == 0)
{
lean_ctor_set(v___x_6332_, 0, v___x_6324_);
v___x_6335_ = v___x_6332_;
goto v_reusejp_6334_;
}
else
{
lean_object* v_reuseFailAlloc_6339_; 
v_reuseFailAlloc_6339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6339_, 0, v___x_6324_);
lean_ctor_set(v_reuseFailAlloc_6339_, 1, v_snd_6330_);
v___x_6335_ = v_reuseFailAlloc_6339_;
goto v_reusejp_6334_;
}
v_reusejp_6334_:
{
lean_object* v___x_6337_; 
if (v_isShared_6329_ == 0)
{
lean_ctor_set(v___x_6328_, 0, v___x_6335_);
v___x_6337_ = v___x_6328_;
goto v_reusejp_6336_;
}
else
{
lean_object* v_reuseFailAlloc_6338_; 
v_reuseFailAlloc_6338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6338_, 0, v___x_6335_);
v___x_6337_ = v_reuseFailAlloc_6338_;
goto v_reusejp_6336_;
}
v_reusejp_6336_:
{
return v___x_6337_;
}
}
}
}
}
else
{
return v___x_6325_;
}
}
else
{
return v___x_6321_;
}
}
else
{
return v___x_6318_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object* v_env_6343_, lean_object* v_cliOptions_6344_, lean_object* v___y_6345_, lean_object* v___y_6346_, lean_object* v___y_6347_, lean_object* v___y_6348_){
_start:
{
lean_object* v_res_6349_; 
v_res_6349_ = l_LeanExport_dumpEnv___lam__0(v_env_6343_, v_cliOptions_6344_, v___y_6345_, v___y_6346_, v___y_6347_);
lean_dec_ref(v___y_6346_);
lean_dec(v___y_6345_);
lean_dec(v_cliOptions_6344_);
return v_res_6349_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(lean_object* v_a_6350_, lean_object* v_a_6351_){
_start:
{
if (lean_obj_tag(v_a_6350_) == 0)
{
lean_object* v___x_6352_; 
v___x_6352_ = l_List_reverse___redArg(v_a_6351_);
return v___x_6352_;
}
else
{
lean_object* v_head_6353_; lean_object* v_tail_6354_; lean_object* v___x_6356_; uint8_t v_isShared_6357_; uint8_t v_isSharedCheck_6364_; 
v_head_6353_ = lean_ctor_get(v_a_6350_, 0);
v_tail_6354_ = lean_ctor_get(v_a_6350_, 1);
v_isSharedCheck_6364_ = !lean_is_exclusive(v_a_6350_);
if (v_isSharedCheck_6364_ == 0)
{
v___x_6356_ = v_a_6350_;
v_isShared_6357_ = v_isSharedCheck_6364_;
goto v_resetjp_6355_;
}
else
{
lean_inc(v_tail_6354_);
lean_inc(v_head_6353_);
lean_dec(v_a_6350_);
v___x_6356_ = lean_box(0);
v_isShared_6357_ = v_isSharedCheck_6364_;
goto v_resetjp_6355_;
}
v_resetjp_6355_:
{
uint8_t v___x_6358_; 
v___x_6358_ = l_Lean_Name_isInternal(v_head_6353_);
if (v___x_6358_ == 0)
{
lean_object* v___x_6360_; 
if (v_isShared_6357_ == 0)
{
lean_ctor_set(v___x_6356_, 1, v_a_6351_);
v___x_6360_ = v___x_6356_;
goto v_reusejp_6359_;
}
else
{
lean_object* v_reuseFailAlloc_6362_; 
v_reuseFailAlloc_6362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6362_, 0, v_head_6353_);
lean_ctor_set(v_reuseFailAlloc_6362_, 1, v_a_6351_);
v___x_6360_ = v_reuseFailAlloc_6362_;
goto v_reusejp_6359_;
}
v_reusejp_6359_:
{
v_a_6350_ = v_tail_6354_;
v_a_6351_ = v___x_6360_;
goto _start;
}
}
else
{
lean_del_object(v___x_6356_);
lean_dec(v_head_6353_);
v_a_6350_ = v_tail_6354_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object* v_a_6365_, lean_object* v_a_6366_){
_start:
{
if (lean_obj_tag(v_a_6365_) == 0)
{
lean_object* v___x_6367_; 
v___x_6367_ = l_List_reverse___redArg(v_a_6366_);
return v___x_6367_;
}
else
{
lean_object* v_head_6368_; lean_object* v_tail_6369_; lean_object* v___x_6371_; uint8_t v_isShared_6372_; uint8_t v_isSharedCheck_6378_; 
v_head_6368_ = lean_ctor_get(v_a_6365_, 0);
v_tail_6369_ = lean_ctor_get(v_a_6365_, 1);
v_isSharedCheck_6378_ = !lean_is_exclusive(v_a_6365_);
if (v_isSharedCheck_6378_ == 0)
{
v___x_6371_ = v_a_6365_;
v_isShared_6372_ = v_isSharedCheck_6378_;
goto v_resetjp_6370_;
}
else
{
lean_inc(v_tail_6369_);
lean_inc(v_head_6368_);
lean_dec(v_a_6365_);
v___x_6371_ = lean_box(0);
v_isShared_6372_ = v_isSharedCheck_6378_;
goto v_resetjp_6370_;
}
v_resetjp_6370_:
{
lean_object* v_fst_6373_; lean_object* v___x_6375_; 
v_fst_6373_ = lean_ctor_get(v_head_6368_, 0);
lean_inc(v_fst_6373_);
lean_dec(v_head_6368_);
if (v_isShared_6372_ == 0)
{
lean_ctor_set(v___x_6371_, 1, v_a_6366_);
lean_ctor_set(v___x_6371_, 0, v_fst_6373_);
v___x_6375_ = v___x_6371_;
goto v_reusejp_6374_;
}
else
{
lean_object* v_reuseFailAlloc_6377_; 
v_reuseFailAlloc_6377_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6377_, 0, v_fst_6373_);
lean_ctor_set(v_reuseFailAlloc_6377_, 1, v_a_6366_);
v___x_6375_ = v_reuseFailAlloc_6377_;
goto v_reusejp_6374_;
}
v_reusejp_6374_:
{
v_a_6365_ = v_tail_6369_;
v_a_6366_ = v___x_6375_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object* v_env_6379_, lean_object* v_constants_x3f_6380_, lean_object* v_cliOptions_6381_){
_start:
{
lean_object* v___y_6384_; 
if (lean_obj_tag(v_constants_x3f_6380_) == 0)
{
lean_object* v___x_6387_; lean_object* v___x_6388_; lean_object* v___x_6389_; lean_object* v___x_6390_; lean_object* v___x_6391_; 
lean_inc_ref(v_env_6379_);
v___x_6387_ = l_Lean_Environment_constants(v_env_6379_);
v___x_6388_ = l_Lean_ConstMap_toList(v___x_6387_);
v___x_6389_ = lean_box(0);
v___x_6390_ = l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(v___x_6388_, v___x_6389_);
v___x_6391_ = l_List_filterTR_loop___at___00LeanExport_dumpEnv_spec__2(v___x_6390_, v___x_6389_);
v___y_6384_ = v___x_6391_;
goto v___jp_6383_;
}
else
{
lean_object* v_val_6392_; 
v_val_6392_ = lean_ctor_get(v_constants_x3f_6380_, 0);
lean_inc(v_val_6392_);
lean_dec_ref_known(v_constants_x3f_6380_, 1);
v___y_6384_ = v_val_6392_;
goto v___jp_6383_;
}
v___jp_6383_:
{
lean_object* v___f_6385_; lean_object* v___x_6386_; 
lean_inc_ref(v_env_6379_);
v___f_6385_ = lean_alloc_closure((void*)(l_LeanExport_dumpEnv___lam__0___boxed), 6, 3);
lean_closure_set(v___f_6385_, 0, v_env_6379_);
lean_closure_set(v___f_6385_, 1, v_cliOptions_6381_);
lean_closure_set(v___f_6385_, 2, v___y_6384_);
v___x_6386_ = l_LeanExport_M_run___redArg(v_env_6379_, v___f_6385_);
return v___x_6386_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object* v_env_6393_, lean_object* v_constants_x3f_6394_, lean_object* v_cliOptions_6395_, lean_object* v_a_6396_){
_start:
{
lean_object* v_res_6397_; 
v_res_6397_ = l_LeanExport_dumpEnv(v_env_6393_, v_constants_x3f_6394_, v_cliOptions_6395_);
return v_res_6397_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object* v_as_6398_, lean_object* v_as_x27_6399_, lean_object* v_b_6400_, lean_object* v_a_6401_, lean_object* v___y_6402_, lean_object* v___y_6403_){
_start:
{
lean_object* v___x_6405_; 
v___x_6405_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_6399_, v_b_6400_, v___y_6402_, v___y_6403_);
return v___x_6405_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object* v_as_6406_, lean_object* v_as_x27_6407_, lean_object* v_b_6408_, lean_object* v_a_6409_, lean_object* v___y_6410_, lean_object* v___y_6411_, lean_object* v___y_6412_){
_start:
{
lean_object* v_res_6413_; 
v_res_6413_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(v_as_6406_, v_as_x27_6407_, v_b_6408_, v_a_6409_, v___y_6410_, v___y_6411_);
lean_dec_ref(v___y_6410_);
lean_dec(v_as_x27_6407_);
lean_dec(v_as_6406_);
return v_res_6413_;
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
