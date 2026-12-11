// Lean compiler output
// Module: LeanExport.Basic
// Imports: public import Lean import Lean.Meta.ModeledInductive public import Std.Data.HashMap.Basic public import LeanExport.Scan.Writer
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
lean_object* l_instMonadEIO___redArg();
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
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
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
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_LeanExport_Scan_writeNameLine(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* lean_get_stdout();
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_NameHashSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_Meta_ModeledInductive_supportConstants;
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_NameHashSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
lean_object* l_LeanExport_Scan_writeLevelLine(lean_object*, lean_object*, lean_object*);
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
lean_object* l_LeanExport_Scan_writeExprLine(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_instReprDataValue_repr(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_LeanExport_Scan_writeMdataLine(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_LeanExport_Scan_writeDeclLine(lean_object*, lean_object*);
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_mkModeledInductiveModelName(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedConstantInfo_default;
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object*);
uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
uint8_t l_Lean_ConstantInfo_isPartial(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_constants(lean_object*);
extern lean_object* l_Lean_githash;
extern lean_object* l_Lean_versionString;
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_LeanExport_Scan_writeHeaderLine(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_ConstMap_toList(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_LeanExport_Basic_0__instInhabitedNameRec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__instInhabitedNameRec___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__instInhabitedNameRec___closed__0_value;
LEAN_EXPORT const lean_object* l___private_LeanExport_Basic_0__instInhabitedNameRec = (const lean_object*)&l___private_LeanExport_Basic_0__instInhabitedNameRec___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__instInhabitedLevelRec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__instInhabitedLevelRec___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__instInhabitedLevelRec___closed__0_value;
LEAN_EXPORT const lean_object* l___private_LeanExport_Basic_0__instInhabitedLevelRec = (const lean_object*)&l___private_LeanExport_Basic_0__instInhabitedLevelRec___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__instInhabitedExprRec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__instInhabitedExprRec___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__instInhabitedExprRec___closed__0_value;
LEAN_EXPORT const lean_object* l___private_LeanExport_Basic_0__instInhabitedExprRec = (const lean_object*)&l___private_LeanExport_Basic_0__instInhabitedExprRec___closed__0_value;
LEAN_EXPORT uint8_t l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toRec(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toRec___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ctor"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lift"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ind"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__3_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_spelling(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___boxed(lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "safe"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__2_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_chunkSize;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_flushOut(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_flushOut___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_emit(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_emit___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LeanExport.Basic"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.LeanExport.Basic.0.LeanExport.dumpName"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.LeanExport.Basic.0.LeanExport.dumpLevel"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__25(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object*);
static lean_once_cell_t l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanExport.dumpConstant"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 132, .m_capacity = 132, .m_length = 131, .m_data = "assertion violation: ((!recVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1793.0 ).exportUnsafe)\n        "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__1_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "expected a `constantinfo.recinfo`."};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__3_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__6_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__7_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 135, .m_capacity = 135, .m_length = 134, .m_data = "assertion violation: ((!ctorVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1552.0 ).exportUnsafe)\n          "};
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
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_dumpExpr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExpr___closed__0;
static lean_once_cell_t l_LeanExport_dumpExpr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExpr___closed__1;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object*, lean_object*);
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
static const lean_string_object l_LeanExport_dumpExprAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LeanExport.dumpExprAux"};
static const lean_object* l_LeanExport_dumpExprAux___closed__0 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__0_value;
static lean_once_cell_t l_LeanExport_dumpExprAux___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExprAux___closed__1;
static const lean_string_object l_LeanExport_dumpExprAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "cannot export free variables or metavariables"};
static const lean_object* l_LeanExport_dumpExprAux___closed__2 = (const lean_object*)&l_LeanExport_dumpExprAux___closed__2_value;
static lean_once_cell_t l_LeanExport_dumpExprAux___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpExprAux___closed__3;
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpConstant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_LeanExport_dumpConstant___closed__0 = (const lean_object*)&l_LeanExport_dumpConstant___closed__0_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_LeanExport_dumpConstant___closed__1 = (const lean_object*)&l_LeanExport_dumpConstant___closed__1_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_LeanExport_dumpConstant___closed__2 = (const lean_object*)&l_LeanExport_dumpConstant___closed__2_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__2_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__7_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__3_value),LEAN_SCALAR_PTR_LITERAL(150, 213, 121, 152, 109, 27, 137, 60)}};
static const lean_object* l_LeanExport_dumpConstant___closed__7 = (const lean_object*)&l_LeanExport_dumpConstant___closed__7_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_LeanExport_dumpConstant___closed__8 = (const lean_object*)&l_LeanExport_dumpConstant___closed__8_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__2_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__6_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__2_value),LEAN_SCALAR_PTR_LITERAL(91, 125, 38, 34, 222, 200, 201, 80)}};
static const lean_object* l_LeanExport_dumpConstant___closed__6 = (const lean_object*)&l_LeanExport_dumpConstant___closed__6_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__6_value),((lean_object*)&l_LeanExport_dumpConstant___closed__8_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__9 = (const lean_object*)&l_LeanExport_dumpConstant___closed__9_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_LeanExport_dumpConstant___closed__4 = (const lean_object*)&l_LeanExport_dumpConstant___closed__4_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__2_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_LeanExport_dumpConstant___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__5_value_aux_0),((lean_object*)&l_LeanExport_dumpConstant___closed__4_value),LEAN_SCALAR_PTR_LITERAL(255, 113, 137, 82, 82, 132, 58, 248)}};
static const lean_object* l_LeanExport_dumpConstant___closed__5 = (const lean_object*)&l_LeanExport_dumpConstant___closed__5_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__5_value),((lean_object*)&l_LeanExport_dumpConstant___closed__9_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__10 = (const lean_object*)&l_LeanExport_dumpConstant___closed__10_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_LeanExport_dumpConstant___closed__2_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_object* l_LeanExport_dumpConstant___closed__3 = (const lean_object*)&l_LeanExport_dumpConstant___closed__3_value;
static const lean_ctor_object l_LeanExport_dumpConstant___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_LeanExport_dumpConstant___closed__3_value),((lean_object*)&l_LeanExport_dumpConstant___closed__10_value)}};
static const lean_object* l_LeanExport_dumpConstant___closed__11 = (const lean_object*)&l_LeanExport_dumpConstant___closed__11_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Constant "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " not found in environment."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__3_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_LeanExport_dumpConstant___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_dumpConstant___closed__12 = (const lean_object*)&l_LeanExport_dumpConstant___closed__12_value;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__13;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__14;
static const lean_closure_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 367, .m_capacity = 367, .m_length = 366, .m_data = "assertion violation: ctorVals.size == 0\n\n    /- We dump the constructor dependencies (which will not include the inductives in this block since we've\n    added the names to `visitedConstants`) before actually outputting anything in this inductive block to\n    ensure e.g. the `LT` in `Fin.mk` is dumped before this inductive block appears in the export file. -/\n    "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 127, .m_capacity = 127, .m_length = 126, .m_data = "assertion violation: ((!val.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1476.0 ).exportUnsafe)\n      "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "lean4export"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__10_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__9_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__11_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "3.2.0"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__13_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__14_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__12_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "exporter"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23_value;
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "format"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25_value;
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
static lean_once_cell_t l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33;
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
static lean_once_cell_t l_LeanExport_dumpMetadata___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpMetadata___closed__0;
static const lean_string_object l_LeanExport_dumpMetadata___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanExport.dumpMetadata"};
static const lean_object* l_LeanExport_dumpMetadata___closed__1 = (const lean_object*)&l_LeanExport_dumpMetadata___closed__1_value;
static lean_once_cell_t l_LeanExport_dumpMetadata___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpMetadata___closed__2;
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(uint8_t v_x_10_){
_start:
{
switch(v_x_10_)
{
case 0:
{
uint8_t v___x_11_; 
v___x_11_ = 0;
return v___x_11_;
}
case 1:
{
uint8_t v___x_12_; 
v___x_12_ = 1;
return v___x_12_;
}
case 2:
{
uint8_t v___x_13_; 
v___x_13_ = 2;
return v___x_13_;
}
default: 
{
uint8_t v___x_14_; 
v___x_14_ = 3;
return v___x_14_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec___boxed(lean_object* v_x_15_){
_start:
{
uint8_t v_x_32__boxed_16_; uint8_t v_res_17_; lean_object* v_r_18_; 
v_x_32__boxed_16_ = lean_unbox(v_x_15_);
v_res_17_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(v_x_32__boxed_16_);
v_r_18_ = lean_box(v_res_17_);
return v_r_18_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toRec(lean_object* v_x_19_){
_start:
{
switch(lean_obj_tag(v_x_19_))
{
case 0:
{
lean_object* v___x_20_; 
v___x_20_ = lean_box(1);
return v___x_20_;
}
case 1:
{
lean_object* v___x_21_; 
v___x_21_ = lean_box(0);
return v___x_21_;
}
default: 
{
uint32_t v_a_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v_a_22_ = lean_ctor_get_uint32(v_x_19_, 0);
v___x_23_ = lean_uint32_to_nat(v_a_22_);
v___x_24_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_24_, 0, v___x_23_);
return v___x_24_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toRec___boxed(lean_object* v_x_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toRec(v_x_25_);
lean_dec(v_x_25_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_spelling(uint8_t v_x_31_){
_start:
{
switch(v_x_31_)
{
case 0:
{
lean_object* v___x_32_; 
v___x_32_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__0));
return v___x_32_;
}
case 1:
{
lean_object* v___x_33_; 
v___x_33_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__1));
return v___x_33_;
}
case 2:
{
lean_object* v___x_34_; 
v___x_34_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__2));
return v___x_34_;
}
default: 
{
lean_object* v___x_35_; 
v___x_35_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___closed__3));
return v___x_35_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_QuotKind_spelling___boxed(lean_object* v_x_36_){
_start:
{
uint8_t v_x_40__boxed_37_; lean_object* v_res_38_; 
v_x_40__boxed_37_ = lean_unbox(v_x_36_);
v_res_38_ = l___private_LeanExport_Basic_0__Lean_QuotKind_spelling(v_x_40__boxed_37_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling(uint8_t v_x_42_){
_start:
{
switch(v_x_42_)
{
case 0:
{
lean_object* v___x_43_; 
v___x_43_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__0));
return v___x_43_;
}
case 1:
{
lean_object* v___x_44_; 
v___x_44_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__1));
return v___x_44_;
}
default: 
{
lean_object* v___x_45_; 
v___x_45_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__2));
return v___x_45_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___boxed(lean_object* v_x_46_){
_start:
{
uint8_t v_x_31__boxed_47_; lean_object* v_res_48_; 
v_x_31__boxed_47_ = lean_unbox(v_x_46_);
v_res_48_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling(v_x_31__boxed_47_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object* v_a_49_, lean_object* v_a_50_){
_start:
{
if (lean_obj_tag(v_a_49_) == 0)
{
lean_object* v___x_51_; 
v___x_51_ = l_List_reverse___redArg(v_a_50_);
return v___x_51_;
}
else
{
lean_object* v_head_52_; lean_object* v_tail_53_; lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_77_; 
v_head_52_ = lean_ctor_get(v_a_49_, 0);
v_tail_53_ = lean_ctor_get(v_a_49_, 1);
v_isSharedCheck_77_ = !lean_is_exclusive(v_a_49_);
if (v_isSharedCheck_77_ == 0)
{
v___x_55_ = v_a_49_;
v_isShared_56_ = v_isSharedCheck_77_;
goto v_resetjp_54_;
}
else
{
lean_inc(v_tail_53_);
lean_inc(v_head_52_);
lean_dec(v_a_49_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_77_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v_fst_57_; lean_object* v_snd_58_; lean_object* v___x_60_; uint8_t v_isShared_61_; uint8_t v_isSharedCheck_76_; 
v_fst_57_ = lean_ctor_get(v_head_52_, 0);
v_snd_58_ = lean_ctor_get(v_head_52_, 1);
v_isSharedCheck_76_ = !lean_is_exclusive(v_head_52_);
if (v_isSharedCheck_76_ == 0)
{
v___x_60_ = v_head_52_;
v_isShared_61_ = v_isSharedCheck_76_;
goto v_resetjp_59_;
}
else
{
lean_inc(v_snd_58_);
lean_inc(v_fst_57_);
lean_dec(v_head_52_);
v___x_60_ = lean_box(0);
v_isShared_61_ = v_isSharedCheck_76_;
goto v_resetjp_59_;
}
v_resetjp_59_:
{
uint8_t v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_70_; 
v___x_62_ = 1;
v___x_63_ = l_Lean_Name_toString(v_fst_57_, v___x_62_);
v___x_64_ = lean_unsigned_to_nat(0u);
v___x_65_ = l_Lean_instReprDataValue_repr(v_snd_58_, v___x_64_);
v___x_66_ = l_Std_Format_defWidth;
v___x_67_ = l_Std_Format_pretty(v___x_65_, v___x_66_, v___x_64_, v___x_64_);
v___x_68_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_68_, 0, v___x_67_);
if (v_isShared_61_ == 0)
{
lean_ctor_set(v___x_60_, 1, v___x_68_);
lean_ctor_set(v___x_60_, 0, v___x_63_);
v___x_70_ = v___x_60_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_63_);
lean_ctor_set(v_reuseFailAlloc_75_, 1, v___x_68_);
v___x_70_ = v_reuseFailAlloc_75_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
lean_object* v___x_72_; 
if (v_isShared_56_ == 0)
{
lean_ctor_set(v___x_55_, 1, v_a_50_);
lean_ctor_set(v___x_55_, 0, v___x_70_);
v___x_72_ = v___x_55_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_70_);
lean_ctor_set(v_reuseFailAlloc_74_, 1, v_a_50_);
v___x_72_ = v_reuseFailAlloc_74_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
v_a_49_ = v_tail_53_;
v_a_50_ = v___x_72_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object* v_kvs_78_){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_79_ = lean_box(0);
v___x_80_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(v_kvs_78_, v___x_79_);
v___x_81_ = l_Lean_Json_mkObj(v___x_80_);
lean_dec(v___x_80_);
return v___x_81_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_chunkSize(void){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = lean_unsigned_to_nat(1048576u);
return v___x_82_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(1310720u);
v___x_84_ = lean_mk_empty_byte_array(v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_flushOut(lean_object* v_out_85_){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v_write_91_; lean_object* v___x_92_; 
v___x_87_ = lean_st_ref_take(v_out_85_);
v___x_88_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0, &l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0_once, _init_l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0);
v___x_89_ = lean_st_ref_put(v_out_85_, v___x_88_);
v___x_90_ = lean_get_stdout();
v_write_91_ = lean_ctor_get(v___x_90_, 2);
lean_inc_ref(v_write_91_);
lean_dec_ref(v___x_90_);
v___x_92_ = lean_apply_2(v_write_91_, v___x_87_, lean_box(0));
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_flushOut___boxed(lean_object* v_out_93_, lean_object* v_a_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_93_);
lean_dec(v_out_93_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_emit(lean_object* v_f_96_, lean_object* v_a_97_, lean_object* v_a_98_){
_start:
{
lean_object* v_out_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; 
v_out_100_ = lean_ctor_get(v_a_97_, 1);
v___x_101_ = lean_st_ref_take(v_out_100_);
v___x_102_ = lean_apply_1(v_f_96_, v___x_101_);
v___x_103_ = lean_st_ref_put(v_out_100_, v___x_102_);
v___x_104_ = lean_st_ref_get(v_out_100_);
v___x_105_ = lean_unsigned_to_nat(1048576u);
v___x_106_ = lean_byte_array_size(v___x_104_);
lean_dec(v___x_104_);
v___x_107_ = lean_nat_dec_le(v___x_105_, v___x_106_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_108_ = lean_box(0);
v___x_109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
lean_ctor_set(v___x_109_, 1, v_a_98_);
v___x_110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_110_, 0, v___x_109_);
return v___x_110_;
}
else
{
lean_object* v___x_111_; 
v___x_111_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_100_);
if (lean_obj_tag(v___x_111_) == 0)
{
lean_object* v_a_112_; lean_object* v___x_114_; uint8_t v_isShared_115_; uint8_t v_isSharedCheck_120_; 
v_a_112_ = lean_ctor_get(v___x_111_, 0);
v_isSharedCheck_120_ = !lean_is_exclusive(v___x_111_);
if (v_isSharedCheck_120_ == 0)
{
v___x_114_ = v___x_111_;
v_isShared_115_ = v_isSharedCheck_120_;
goto v_resetjp_113_;
}
else
{
lean_inc(v_a_112_);
lean_dec(v___x_111_);
v___x_114_ = lean_box(0);
v_isShared_115_ = v_isSharedCheck_120_;
goto v_resetjp_113_;
}
v_resetjp_113_:
{
lean_object* v___x_116_; lean_object* v___x_118_; 
v___x_116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_116_, 0, v_a_112_);
lean_ctor_set(v___x_116_, 1, v_a_98_);
if (v_isShared_115_ == 0)
{
lean_ctor_set(v___x_114_, 0, v___x_116_);
v___x_118_ = v___x_114_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v___x_116_);
v___x_118_ = v_reuseFailAlloc_119_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
return v___x_118_;
}
}
}
else
{
lean_object* v_a_121_; lean_object* v___x_123_; uint8_t v_isShared_124_; uint8_t v_isSharedCheck_128_; 
lean_dec_ref(v_a_98_);
v_a_121_ = lean_ctor_get(v___x_111_, 0);
v_isSharedCheck_128_ = !lean_is_exclusive(v___x_111_);
if (v_isSharedCheck_128_ == 0)
{
v___x_123_ = v___x_111_;
v_isShared_124_ = v_isSharedCheck_128_;
goto v_resetjp_122_;
}
else
{
lean_inc(v_a_121_);
lean_dec(v___x_111_);
v___x_123_ = lean_box(0);
v_isShared_124_ = v_isSharedCheck_128_;
goto v_resetjp_122_;
}
v_resetjp_122_:
{
lean_object* v___x_126_; 
if (v_isShared_124_ == 0)
{
v___x_126_ = v___x_123_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v_a_121_);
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
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_emit___boxed(lean_object* v_f_129_, lean_object* v_a_130_, lean_object* v_a_131_, lean_object* v_a_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l___private_LeanExport_Basic_0__LeanExport_emit(v_f_129_, v_a_130_, v_a_131_);
lean_dec_ref(v_a_130_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object* v_a_134_, lean_object* v_b_135_, lean_object* v_x_136_){
_start:
{
if (lean_obj_tag(v_x_136_) == 0)
{
lean_dec(v_b_135_);
lean_dec(v_a_134_);
return v_x_136_;
}
else
{
lean_object* v_key_137_; lean_object* v_value_138_; lean_object* v_tail_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_151_; 
v_key_137_ = lean_ctor_get(v_x_136_, 0);
v_value_138_ = lean_ctor_get(v_x_136_, 1);
v_tail_139_ = lean_ctor_get(v_x_136_, 2);
v_isSharedCheck_151_ = !lean_is_exclusive(v_x_136_);
if (v_isSharedCheck_151_ == 0)
{
v___x_141_ = v_x_136_;
v_isShared_142_ = v_isSharedCheck_151_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_tail_139_);
lean_inc(v_value_138_);
lean_inc(v_key_137_);
lean_dec(v_x_136_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_151_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
uint8_t v___x_143_; 
v___x_143_ = lean_name_eq(v_key_137_, v_a_134_);
if (v___x_143_ == 0)
{
lean_object* v___x_144_; lean_object* v___x_146_; 
v___x_144_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_134_, v_b_135_, v_tail_139_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 2, v___x_144_);
v___x_146_ = v___x_141_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v_key_137_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v_value_138_);
lean_ctor_set(v_reuseFailAlloc_147_, 2, v___x_144_);
v___x_146_ = v_reuseFailAlloc_147_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
return v___x_146_;
}
}
else
{
lean_object* v___x_149_; 
lean_dec(v_value_138_);
lean_dec(v_key_137_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v_b_135_);
lean_ctor_set(v___x_141_, 0, v_a_134_);
v___x_149_ = v___x_141_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_150_; 
v_reuseFailAlloc_150_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_150_, 0, v_a_134_);
lean_ctor_set(v_reuseFailAlloc_150_, 1, v_b_135_);
lean_ctor_set(v_reuseFailAlloc_150_, 2, v_tail_139_);
v___x_149_ = v_reuseFailAlloc_150_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
return v___x_149_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_152_, lean_object* v_x_153_){
_start:
{
if (lean_obj_tag(v_x_153_) == 0)
{
return v_x_152_;
}
else
{
lean_object* v_key_154_; lean_object* v_value_155_; lean_object* v_tail_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_182_; 
v_key_154_ = lean_ctor_get(v_x_153_, 0);
v_value_155_ = lean_ctor_get(v_x_153_, 1);
v_tail_156_ = lean_ctor_get(v_x_153_, 2);
v_isSharedCheck_182_ = !lean_is_exclusive(v_x_153_);
if (v_isSharedCheck_182_ == 0)
{
v___x_158_ = v_x_153_;
v_isShared_159_ = v_isSharedCheck_182_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_tail_156_);
lean_inc(v_value_155_);
lean_inc(v_key_154_);
lean_dec(v_x_153_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_182_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_160_; uint64_t v___y_162_; 
v___x_160_ = lean_array_get_size(v_x_152_);
if (lean_obj_tag(v_key_154_) == 0)
{
uint64_t v___x_180_; 
v___x_180_ = 1723ULL;
v___y_162_ = v___x_180_;
goto v___jp_161_;
}
else
{
uint64_t v_hash_181_; 
v_hash_181_ = lean_ctor_get_uint64(v_key_154_, sizeof(void*)*2);
v___y_162_ = v_hash_181_;
goto v___jp_161_;
}
v___jp_161_:
{
uint64_t v___x_163_; uint64_t v___x_164_; uint64_t v_fold_165_; uint64_t v___x_166_; uint64_t v___x_167_; uint64_t v___x_168_; size_t v___x_169_; size_t v___x_170_; size_t v___x_171_; size_t v___x_172_; size_t v___x_173_; lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_163_ = 32ULL;
v___x_164_ = lean_uint64_shift_right(v___y_162_, v___x_163_);
v_fold_165_ = lean_uint64_xor(v___y_162_, v___x_164_);
v___x_166_ = 16ULL;
v___x_167_ = lean_uint64_shift_right(v_fold_165_, v___x_166_);
v___x_168_ = lean_uint64_xor(v_fold_165_, v___x_167_);
v___x_169_ = lean_uint64_to_usize(v___x_168_);
v___x_170_ = lean_usize_of_nat(v___x_160_);
v___x_171_ = ((size_t)1ULL);
v___x_172_ = lean_usize_sub(v___x_170_, v___x_171_);
v___x_173_ = lean_usize_land(v___x_169_, v___x_172_);
v___x_174_ = lean_array_uget_borrowed(v_x_152_, v___x_173_);
lean_inc(v___x_174_);
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 2, v___x_174_);
v___x_176_ = v___x_158_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_key_154_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v_value_155_);
lean_ctor_set(v_reuseFailAlloc_179_, 2, v___x_174_);
v___x_176_ = v_reuseFailAlloc_179_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
lean_object* v___x_177_; 
v___x_177_ = lean_array_uset(v_x_152_, v___x_173_, v___x_176_);
v_x_152_ = v___x_177_;
v_x_153_ = v_tail_156_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object* v_i_183_, lean_object* v_source_184_, lean_object* v_target_185_){
_start:
{
lean_object* v___x_186_; uint8_t v___x_187_; 
v___x_186_ = lean_array_get_size(v_source_184_);
v___x_187_ = lean_nat_dec_lt(v_i_183_, v___x_186_);
if (v___x_187_ == 0)
{
lean_dec_ref(v_source_184_);
lean_dec(v_i_183_);
return v_target_185_;
}
else
{
lean_object* v_es_188_; lean_object* v___x_189_; lean_object* v_source_190_; lean_object* v_target_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v_es_188_ = lean_array_fget(v_source_184_, v_i_183_);
v___x_189_ = lean_box(0);
v_source_190_ = lean_array_fset(v_source_184_, v_i_183_, v___x_189_);
v_target_191_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_target_185_, v_es_188_);
v___x_192_ = lean_unsigned_to_nat(1u);
v___x_193_ = lean_nat_add(v_i_183_, v___x_192_);
lean_dec(v_i_183_);
v_i_183_ = v___x_193_;
v_source_184_ = v_source_190_;
v_target_185_ = v_target_191_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object* v_data_195_){
_start:
{
lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v_nbuckets_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_196_ = lean_array_get_size(v_data_195_);
v___x_197_ = lean_unsigned_to_nat(2u);
v_nbuckets_198_ = lean_nat_mul(v___x_196_, v___x_197_);
v___x_199_ = lean_unsigned_to_nat(0u);
v___x_200_ = lean_box(0);
v___x_201_ = lean_mk_array(v_nbuckets_198_, v___x_200_);
v___x_202_ = lean_array_propagate_mark(v_data_195_, v___x_201_);
v___x_203_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v___x_199_, v_data_195_, v___x_202_);
return v___x_203_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object* v_a_204_, lean_object* v_x_205_){
_start:
{
if (lean_obj_tag(v_x_205_) == 0)
{
uint8_t v___x_206_; 
v___x_206_ = 0;
return v___x_206_;
}
else
{
lean_object* v_key_207_; lean_object* v_tail_208_; uint8_t v___x_209_; 
v_key_207_ = lean_ctor_get(v_x_205_, 0);
v_tail_208_ = lean_ctor_get(v_x_205_, 2);
v___x_209_ = lean_name_eq(v_key_207_, v_a_204_);
if (v___x_209_ == 0)
{
v_x_205_ = v_tail_208_;
goto _start;
}
else
{
return v___x_209_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object* v_a_211_, lean_object* v_x_212_){
_start:
{
uint8_t v_res_213_; lean_object* v_r_214_; 
v_res_213_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_211_, v_x_212_);
lean_dec(v_x_212_);
lean_dec(v_a_211_);
v_r_214_ = lean_box(v_res_213_);
return v_r_214_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object* v_m_215_, lean_object* v_a_216_, lean_object* v_b_217_){
_start:
{
lean_object* v_size_218_; lean_object* v_buckets_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_265_; 
v_size_218_ = lean_ctor_get(v_m_215_, 0);
v_buckets_219_ = lean_ctor_get(v_m_215_, 1);
v_isSharedCheck_265_ = !lean_is_exclusive(v_m_215_);
if (v_isSharedCheck_265_ == 0)
{
v___x_221_ = v_m_215_;
v_isShared_222_ = v_isSharedCheck_265_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_buckets_219_);
lean_inc(v_size_218_);
lean_dec(v_m_215_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_265_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_223_; uint64_t v___y_225_; 
v___x_223_ = lean_array_get_size(v_buckets_219_);
if (lean_obj_tag(v_a_216_) == 0)
{
uint64_t v___x_263_; 
v___x_263_ = 1723ULL;
v___y_225_ = v___x_263_;
goto v___jp_224_;
}
else
{
uint64_t v_hash_264_; 
v_hash_264_ = lean_ctor_get_uint64(v_a_216_, sizeof(void*)*2);
v___y_225_ = v_hash_264_;
goto v___jp_224_;
}
v___jp_224_:
{
uint64_t v___x_226_; uint64_t v___x_227_; uint64_t v_fold_228_; uint64_t v___x_229_; uint64_t v___x_230_; uint64_t v___x_231_; size_t v___x_232_; size_t v___x_233_; size_t v___x_234_; size_t v___x_235_; size_t v___x_236_; lean_object* v_bkt_237_; uint8_t v___x_238_; 
v___x_226_ = 32ULL;
v___x_227_ = lean_uint64_shift_right(v___y_225_, v___x_226_);
v_fold_228_ = lean_uint64_xor(v___y_225_, v___x_227_);
v___x_229_ = 16ULL;
v___x_230_ = lean_uint64_shift_right(v_fold_228_, v___x_229_);
v___x_231_ = lean_uint64_xor(v_fold_228_, v___x_230_);
v___x_232_ = lean_uint64_to_usize(v___x_231_);
v___x_233_ = lean_usize_of_nat(v___x_223_);
v___x_234_ = ((size_t)1ULL);
v___x_235_ = lean_usize_sub(v___x_233_, v___x_234_);
v___x_236_ = lean_usize_land(v___x_232_, v___x_235_);
v_bkt_237_ = lean_array_uget_borrowed(v_buckets_219_, v___x_236_);
v___x_238_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_216_, v_bkt_237_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; lean_object* v_size_x27_240_; lean_object* v___x_241_; lean_object* v_buckets_x27_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; uint8_t v___x_248_; 
v___x_239_ = lean_unsigned_to_nat(1u);
v_size_x27_240_ = lean_nat_add(v_size_218_, v___x_239_);
lean_dec(v_size_218_);
lean_inc(v_bkt_237_);
v___x_241_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_241_, 0, v_a_216_);
lean_ctor_set(v___x_241_, 1, v_b_217_);
lean_ctor_set(v___x_241_, 2, v_bkt_237_);
v_buckets_x27_242_ = lean_array_uset(v_buckets_219_, v___x_236_, v___x_241_);
v___x_243_ = lean_unsigned_to_nat(4u);
v___x_244_ = lean_nat_mul(v_size_x27_240_, v___x_243_);
v___x_245_ = lean_unsigned_to_nat(3u);
v___x_246_ = lean_nat_div(v___x_244_, v___x_245_);
lean_dec(v___x_244_);
v___x_247_ = lean_array_get_size(v_buckets_x27_242_);
v___x_248_ = lean_nat_dec_le(v___x_246_, v___x_247_);
lean_dec(v___x_246_);
if (v___x_248_ == 0)
{
lean_object* v_val_249_; lean_object* v___x_251_; 
v_val_249_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_buckets_x27_242_);
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 1, v_val_249_);
lean_ctor_set(v___x_221_, 0, v_size_x27_240_);
v___x_251_ = v___x_221_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_252_; 
v_reuseFailAlloc_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_252_, 0, v_size_x27_240_);
lean_ctor_set(v_reuseFailAlloc_252_, 1, v_val_249_);
v___x_251_ = v_reuseFailAlloc_252_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
return v___x_251_;
}
}
else
{
lean_object* v___x_254_; 
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 1, v_buckets_x27_242_);
lean_ctor_set(v___x_221_, 0, v_size_x27_240_);
v___x_254_ = v___x_221_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_size_x27_240_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v_buckets_x27_242_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
else
{
lean_object* v___x_256_; lean_object* v_buckets_x27_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_261_; 
lean_inc(v_bkt_237_);
v___x_256_ = lean_box(0);
v_buckets_x27_257_ = lean_array_uset(v_buckets_219_, v___x_236_, v___x_256_);
v___x_258_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_216_, v_b_217_, v_bkt_237_);
v___x_259_ = lean_array_uset(v_buckets_x27_257_, v___x_236_, v___x_258_);
if (v_isShared_222_ == 0)
{
lean_ctor_set(v___x_221_, 1, v___x_259_);
v___x_261_ = v___x_221_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v_size_218_);
lean_ctor_set(v_reuseFailAlloc_262_, 1, v___x_259_);
v___x_261_ = v_reuseFailAlloc_262_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
return v___x_261_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object* v_a_266_, lean_object* v_b_267_, lean_object* v_x_268_){
_start:
{
if (lean_obj_tag(v_x_268_) == 0)
{
lean_dec(v_b_267_);
lean_dec(v_a_266_);
return v_x_268_;
}
else
{
lean_object* v_key_269_; lean_object* v_value_270_; lean_object* v_tail_271_; lean_object* v___x_273_; uint8_t v_isShared_274_; uint8_t v_isSharedCheck_283_; 
v_key_269_ = lean_ctor_get(v_x_268_, 0);
v_value_270_ = lean_ctor_get(v_x_268_, 1);
v_tail_271_ = lean_ctor_get(v_x_268_, 2);
v_isSharedCheck_283_ = !lean_is_exclusive(v_x_268_);
if (v_isSharedCheck_283_ == 0)
{
v___x_273_ = v_x_268_;
v_isShared_274_ = v_isSharedCheck_283_;
goto v_resetjp_272_;
}
else
{
lean_inc(v_tail_271_);
lean_inc(v_value_270_);
lean_inc(v_key_269_);
lean_dec(v_x_268_);
v___x_273_ = lean_box(0);
v_isShared_274_ = v_isSharedCheck_283_;
goto v_resetjp_272_;
}
v_resetjp_272_:
{
uint8_t v___x_275_; 
v___x_275_ = lean_level_eq(v_key_269_, v_a_266_);
if (v___x_275_ == 0)
{
lean_object* v___x_276_; lean_object* v___x_278_; 
v___x_276_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_266_, v_b_267_, v_tail_271_);
if (v_isShared_274_ == 0)
{
lean_ctor_set(v___x_273_, 2, v___x_276_);
v___x_278_ = v___x_273_;
goto v_reusejp_277_;
}
else
{
lean_object* v_reuseFailAlloc_279_; 
v_reuseFailAlloc_279_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_279_, 0, v_key_269_);
lean_ctor_set(v_reuseFailAlloc_279_, 1, v_value_270_);
lean_ctor_set(v_reuseFailAlloc_279_, 2, v___x_276_);
v___x_278_ = v_reuseFailAlloc_279_;
goto v_reusejp_277_;
}
v_reusejp_277_:
{
return v___x_278_;
}
}
else
{
lean_object* v___x_281_; 
lean_dec(v_value_270_);
lean_dec(v_key_269_);
if (v_isShared_274_ == 0)
{
lean_ctor_set(v___x_273_, 1, v_b_267_);
lean_ctor_set(v___x_273_, 0, v_a_266_);
v___x_281_ = v___x_273_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v_a_266_);
lean_ctor_set(v_reuseFailAlloc_282_, 1, v_b_267_);
lean_ctor_set(v_reuseFailAlloc_282_, 2, v_tail_271_);
v___x_281_ = v_reuseFailAlloc_282_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
return v___x_281_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object* v_x_284_, lean_object* v_x_285_){
_start:
{
if (lean_obj_tag(v_x_285_) == 0)
{
return v_x_284_;
}
else
{
lean_object* v_key_286_; lean_object* v_value_287_; lean_object* v_tail_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_311_; 
v_key_286_ = lean_ctor_get(v_x_285_, 0);
v_value_287_ = lean_ctor_get(v_x_285_, 1);
v_tail_288_ = lean_ctor_get(v_x_285_, 2);
v_isSharedCheck_311_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_311_ == 0)
{
v___x_290_ = v_x_285_;
v_isShared_291_ = v_isSharedCheck_311_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_tail_288_);
lean_inc(v_value_287_);
lean_inc(v_key_286_);
lean_dec(v_x_285_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_311_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_292_; uint64_t v___x_293_; uint64_t v___x_294_; uint64_t v___x_295_; uint64_t v_fold_296_; uint64_t v___x_297_; uint64_t v___x_298_; uint64_t v___x_299_; size_t v___x_300_; size_t v___x_301_; size_t v___x_302_; size_t v___x_303_; size_t v___x_304_; lean_object* v___x_305_; lean_object* v___x_307_; 
v___x_292_ = lean_array_get_size(v_x_284_);
v___x_293_ = l_Lean_Level_hash(v_key_286_);
v___x_294_ = 32ULL;
v___x_295_ = lean_uint64_shift_right(v___x_293_, v___x_294_);
v_fold_296_ = lean_uint64_xor(v___x_293_, v___x_295_);
v___x_297_ = 16ULL;
v___x_298_ = lean_uint64_shift_right(v_fold_296_, v___x_297_);
v___x_299_ = lean_uint64_xor(v_fold_296_, v___x_298_);
v___x_300_ = lean_uint64_to_usize(v___x_299_);
v___x_301_ = lean_usize_of_nat(v___x_292_);
v___x_302_ = ((size_t)1ULL);
v___x_303_ = lean_usize_sub(v___x_301_, v___x_302_);
v___x_304_ = lean_usize_land(v___x_300_, v___x_303_);
v___x_305_ = lean_array_uget_borrowed(v_x_284_, v___x_304_);
lean_inc(v___x_305_);
if (v_isShared_291_ == 0)
{
lean_ctor_set(v___x_290_, 2, v___x_305_);
v___x_307_ = v___x_290_;
goto v_reusejp_306_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v_key_286_);
lean_ctor_set(v_reuseFailAlloc_310_, 1, v_value_287_);
lean_ctor_set(v_reuseFailAlloc_310_, 2, v___x_305_);
v___x_307_ = v_reuseFailAlloc_310_;
goto v_reusejp_306_;
}
v_reusejp_306_:
{
lean_object* v___x_308_; 
v___x_308_ = lean_array_uset(v_x_284_, v___x_304_, v___x_307_);
v_x_284_ = v___x_308_;
v_x_285_ = v_tail_288_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object* v_i_312_, lean_object* v_source_313_, lean_object* v_target_314_){
_start:
{
lean_object* v___x_315_; uint8_t v___x_316_; 
v___x_315_ = lean_array_get_size(v_source_313_);
v___x_316_ = lean_nat_dec_lt(v_i_312_, v___x_315_);
if (v___x_316_ == 0)
{
lean_dec_ref(v_source_313_);
lean_dec(v_i_312_);
return v_target_314_;
}
else
{
lean_object* v_es_317_; lean_object* v___x_318_; lean_object* v_source_319_; lean_object* v_target_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v_es_317_ = lean_array_fget(v_source_313_, v_i_312_);
v___x_318_ = lean_box(0);
v_source_319_ = lean_array_fset(v_source_313_, v_i_312_, v___x_318_);
v_target_320_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_target_314_, v_es_317_);
v___x_321_ = lean_unsigned_to_nat(1u);
v___x_322_ = lean_nat_add(v_i_312_, v___x_321_);
lean_dec(v_i_312_);
v_i_312_ = v___x_322_;
v_source_313_ = v_source_319_;
v_target_314_ = v_target_320_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object* v_data_324_){
_start:
{
lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v_nbuckets_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_325_ = lean_array_get_size(v_data_324_);
v___x_326_ = lean_unsigned_to_nat(2u);
v_nbuckets_327_ = lean_nat_mul(v___x_325_, v___x_326_);
v___x_328_ = lean_unsigned_to_nat(0u);
v___x_329_ = lean_box(0);
v___x_330_ = lean_mk_array(v_nbuckets_327_, v___x_329_);
v___x_331_ = lean_array_propagate_mark(v_data_324_, v___x_330_);
v___x_332_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v___x_328_, v_data_324_, v___x_331_);
return v___x_332_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object* v_a_333_, lean_object* v_x_334_){
_start:
{
if (lean_obj_tag(v_x_334_) == 0)
{
uint8_t v___x_335_; 
v___x_335_ = 0;
return v___x_335_;
}
else
{
lean_object* v_key_336_; lean_object* v_tail_337_; uint8_t v___x_338_; 
v_key_336_ = lean_ctor_get(v_x_334_, 0);
v_tail_337_ = lean_ctor_get(v_x_334_, 2);
v___x_338_ = lean_level_eq(v_key_336_, v_a_333_);
if (v___x_338_ == 0)
{
v_x_334_ = v_tail_337_;
goto _start;
}
else
{
return v___x_338_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object* v_a_340_, lean_object* v_x_341_){
_start:
{
uint8_t v_res_342_; lean_object* v_r_343_; 
v_res_342_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_340_, v_x_341_);
lean_dec(v_x_341_);
lean_dec(v_a_340_);
v_r_343_ = lean_box(v_res_342_);
return v_r_343_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object* v_m_344_, lean_object* v_a_345_, lean_object* v_b_346_){
_start:
{
lean_object* v_size_347_; lean_object* v_buckets_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_391_; 
v_size_347_ = lean_ctor_get(v_m_344_, 0);
v_buckets_348_ = lean_ctor_get(v_m_344_, 1);
v_isSharedCheck_391_ = !lean_is_exclusive(v_m_344_);
if (v_isSharedCheck_391_ == 0)
{
v___x_350_ = v_m_344_;
v_isShared_351_ = v_isSharedCheck_391_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_buckets_348_);
lean_inc(v_size_347_);
lean_dec(v_m_344_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_391_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
lean_object* v___x_352_; uint64_t v___x_353_; uint64_t v___x_354_; uint64_t v___x_355_; uint64_t v_fold_356_; uint64_t v___x_357_; uint64_t v___x_358_; uint64_t v___x_359_; size_t v___x_360_; size_t v___x_361_; size_t v___x_362_; size_t v___x_363_; size_t v___x_364_; lean_object* v_bkt_365_; uint8_t v___x_366_; 
v___x_352_ = lean_array_get_size(v_buckets_348_);
v___x_353_ = l_Lean_Level_hash(v_a_345_);
v___x_354_ = 32ULL;
v___x_355_ = lean_uint64_shift_right(v___x_353_, v___x_354_);
v_fold_356_ = lean_uint64_xor(v___x_353_, v___x_355_);
v___x_357_ = 16ULL;
v___x_358_ = lean_uint64_shift_right(v_fold_356_, v___x_357_);
v___x_359_ = lean_uint64_xor(v_fold_356_, v___x_358_);
v___x_360_ = lean_uint64_to_usize(v___x_359_);
v___x_361_ = lean_usize_of_nat(v___x_352_);
v___x_362_ = ((size_t)1ULL);
v___x_363_ = lean_usize_sub(v___x_361_, v___x_362_);
v___x_364_ = lean_usize_land(v___x_360_, v___x_363_);
v_bkt_365_ = lean_array_uget_borrowed(v_buckets_348_, v___x_364_);
v___x_366_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_345_, v_bkt_365_);
if (v___x_366_ == 0)
{
lean_object* v___x_367_; lean_object* v_size_x27_368_; lean_object* v___x_369_; lean_object* v_buckets_x27_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; uint8_t v___x_376_; 
v___x_367_ = lean_unsigned_to_nat(1u);
v_size_x27_368_ = lean_nat_add(v_size_347_, v___x_367_);
lean_dec(v_size_347_);
lean_inc(v_bkt_365_);
v___x_369_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_369_, 0, v_a_345_);
lean_ctor_set(v___x_369_, 1, v_b_346_);
lean_ctor_set(v___x_369_, 2, v_bkt_365_);
v_buckets_x27_370_ = lean_array_uset(v_buckets_348_, v___x_364_, v___x_369_);
v___x_371_ = lean_unsigned_to_nat(4u);
v___x_372_ = lean_nat_mul(v_size_x27_368_, v___x_371_);
v___x_373_ = lean_unsigned_to_nat(3u);
v___x_374_ = lean_nat_div(v___x_372_, v___x_373_);
lean_dec(v___x_372_);
v___x_375_ = lean_array_get_size(v_buckets_x27_370_);
v___x_376_ = lean_nat_dec_le(v___x_374_, v___x_375_);
lean_dec(v___x_374_);
if (v___x_376_ == 0)
{
lean_object* v_val_377_; lean_object* v___x_379_; 
v_val_377_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_buckets_x27_370_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 1, v_val_377_);
lean_ctor_set(v___x_350_, 0, v_size_x27_368_);
v___x_379_ = v___x_350_;
goto v_reusejp_378_;
}
else
{
lean_object* v_reuseFailAlloc_380_; 
v_reuseFailAlloc_380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_380_, 0, v_size_x27_368_);
lean_ctor_set(v_reuseFailAlloc_380_, 1, v_val_377_);
v___x_379_ = v_reuseFailAlloc_380_;
goto v_reusejp_378_;
}
v_reusejp_378_:
{
return v___x_379_;
}
}
else
{
lean_object* v___x_382_; 
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 1, v_buckets_x27_370_);
lean_ctor_set(v___x_350_, 0, v_size_x27_368_);
v___x_382_ = v___x_350_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_size_x27_368_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v_buckets_x27_370_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
return v___x_382_;
}
}
}
else
{
lean_object* v___x_384_; lean_object* v_buckets_x27_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_389_; 
lean_inc(v_bkt_365_);
v___x_384_ = lean_box(0);
v_buckets_x27_385_ = lean_array_uset(v_buckets_348_, v___x_364_, v___x_384_);
v___x_386_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_345_, v_b_346_, v_bkt_365_);
v___x_387_ = lean_array_uset(v_buckets_x27_385_, v___x_364_, v___x_386_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 1, v___x_387_);
v___x_389_ = v___x_350_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v_size_347_);
lean_ctor_set(v_reuseFailAlloc_390_, 1, v___x_387_);
v___x_389_ = v_reuseFailAlloc_390_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
return v___x_389_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_392_ = lean_box(0);
v___x_393_ = lean_unsigned_to_nat(524288u);
v___x_394_ = lean_mk_array(v___x_393_, v___x_392_);
return v___x_394_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_395_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__0, &l_LeanExport_M_run___redArg___closed__0_once, _init_l_LeanExport_M_run___redArg___closed__0);
v___x_396_ = lean_unsigned_to_nat(0u);
v___x_397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
lean_ctor_set(v___x_397_, 1, v___x_395_);
return v___x_397_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; 
v___x_398_ = lean_unsigned_to_nat(0u);
v___x_399_ = lean_box(0);
v___x_400_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__1, &l_LeanExport_M_run___redArg___closed__1_once, _init_l_LeanExport_M_run___redArg___closed__1);
v___x_401_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v___x_400_, v___x_399_, v___x_398_);
return v___x_401_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__3(void){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_402_ = lean_box(0);
v___x_403_ = lean_unsigned_to_nat(2048u);
v___x_404_ = lean_mk_array(v___x_403_, v___x_402_);
return v___x_404_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__4(void){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_405_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__3, &l_LeanExport_M_run___redArg___closed__3_once, _init_l_LeanExport_M_run___redArg___closed__3);
v___x_406_ = lean_unsigned_to_nat(0u);
v___x_407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_407_, 0, v___x_406_);
lean_ctor_set(v___x_407_, 1, v___x_405_);
return v___x_407_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__5(void){
_start:
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_408_ = lean_unsigned_to_nat(0u);
v___x_409_ = lean_box(0);
v___x_410_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__4, &l_LeanExport_M_run___redArg___closed__4_once, _init_l_LeanExport_M_run___redArg___closed__4);
v___x_411_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v___x_410_, v___x_409_, v___x_408_);
return v___x_411_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__6(void){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_412_ = lean_box(0);
v___x_413_ = lean_unsigned_to_nat(16777216u);
v___x_414_ = lean_mk_array(v___x_413_, v___x_412_);
return v___x_414_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__7(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_415_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__6, &l_LeanExport_M_run___redArg___closed__6_once, _init_l_LeanExport_M_run___redArg___closed__6);
v___x_416_ = lean_unsigned_to_nat(0u);
v___x_417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_417_, 0, v___x_416_);
lean_ctor_set(v___x_417_, 1, v___x_415_);
return v___x_417_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__8(void){
_start:
{
lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_418_ = lean_box(0);
v___x_419_ = lean_unsigned_to_nat(16u);
v___x_420_ = lean_mk_array(v___x_419_, v___x_418_);
return v___x_420_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__9(void){
_start:
{
lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v___x_421_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__8, &l_LeanExport_M_run___redArg___closed__8_once, _init_l_LeanExport_M_run___redArg___closed__8);
v___x_422_ = lean_unsigned_to_nat(0u);
v___x_423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_423_, 0, v___x_422_);
lean_ctor_set(v___x_423_, 1, v___x_421_);
return v___x_423_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__10(void){
_start:
{
lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_424_ = lean_box(0);
v___x_425_ = lean_unsigned_to_nat(262144u);
v___x_426_ = lean_mk_array(v___x_425_, v___x_424_);
return v___x_426_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__11(void){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_427_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__10, &l_LeanExport_M_run___redArg___closed__10_once, _init_l_LeanExport_M_run___redArg___closed__10);
v___x_428_ = lean_unsigned_to_nat(0u);
v___x_429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_429_, 0, v___x_428_);
lean_ctor_set(v___x_429_, 1, v___x_427_);
return v___x_429_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__12(void){
_start:
{
lean_object* v___x_430_; uint8_t v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_430_ = lean_box(1);
v___x_431_ = 0;
v___x_432_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__11, &l_LeanExport_M_run___redArg___closed__11_once, _init_l_LeanExport_M_run___redArg___closed__11);
v___x_433_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__9, &l_LeanExport_M_run___redArg___closed__9_once, _init_l_LeanExport_M_run___redArg___closed__9);
v___x_434_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__7, &l_LeanExport_M_run___redArg___closed__7_once, _init_l_LeanExport_M_run___redArg___closed__7);
v___x_435_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__5, &l_LeanExport_M_run___redArg___closed__5_once, _init_l_LeanExport_M_run___redArg___closed__5);
v___x_436_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__2, &l_LeanExport_M_run___redArg___closed__2_once, _init_l_LeanExport_M_run___redArg___closed__2);
v___x_437_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_437_, 0, v___x_436_);
lean_ctor_set(v___x_437_, 1, v___x_435_);
lean_ctor_set(v___x_437_, 2, v___x_434_);
lean_ctor_set(v___x_437_, 3, v___x_433_);
lean_ctor_set(v___x_437_, 4, v___x_432_);
lean_ctor_set(v___x_437_, 5, v___x_430_);
lean_ctor_set_uint8(v___x_437_, sizeof(void*)*6, v___x_431_);
lean_ctor_set_uint8(v___x_437_, sizeof(void*)*6 + 1, v___x_431_);
lean_ctor_set_uint8(v___x_437_, sizeof(void*)*6 + 2, v___x_431_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object* v_env_438_, lean_object* v_act_439_){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_441_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0, &l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0_once, _init_l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0);
v___x_442_ = lean_st_mk_ref(v___x_441_);
lean_inc(v___x_442_);
v___x_443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_443_, 0, v_env_438_);
lean_ctor_set(v___x_443_, 1, v___x_442_);
v___x_444_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__12, &l_LeanExport_M_run___redArg___closed__12_once, _init_l_LeanExport_M_run___redArg___closed__12);
v___x_445_ = lean_apply_3(v_act_439_, v___x_443_, v___x_444_, lean_box(0));
if (lean_obj_tag(v___x_445_) == 0)
{
lean_object* v_a_446_; lean_object* v_fst_447_; lean_object* v___x_448_; 
v_a_446_ = lean_ctor_get(v___x_445_, 0);
lean_inc(v_a_446_);
lean_dec_ref_known(v___x_445_, 1);
v_fst_447_ = lean_ctor_get(v_a_446_, 0);
lean_inc(v_fst_447_);
lean_dec(v_a_446_);
v___x_448_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v___x_442_);
lean_dec(v___x_442_);
if (lean_obj_tag(v___x_448_) == 0)
{
lean_object* v___x_449_; lean_object* v_flush_450_; lean_object* v___x_451_; 
lean_dec_ref_known(v___x_448_, 1);
v___x_449_ = lean_get_stdout();
v_flush_450_ = lean_ctor_get(v___x_449_, 0);
lean_inc_ref(v_flush_450_);
lean_dec_ref(v___x_449_);
v___x_451_ = lean_apply_1(v_flush_450_, lean_box(0));
if (lean_obj_tag(v___x_451_) == 0)
{
lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_458_; 
v_isSharedCheck_458_ = !lean_is_exclusive(v___x_451_);
if (v_isSharedCheck_458_ == 0)
{
lean_object* v_unused_459_; 
v_unused_459_ = lean_ctor_get(v___x_451_, 0);
lean_dec(v_unused_459_);
v___x_453_ = v___x_451_;
v_isShared_454_ = v_isSharedCheck_458_;
goto v_resetjp_452_;
}
else
{
lean_dec(v___x_451_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_458_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
lean_object* v___x_456_; 
if (v_isShared_454_ == 0)
{
lean_ctor_set(v___x_453_, 0, v_fst_447_);
v___x_456_ = v___x_453_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v_fst_447_);
v___x_456_ = v_reuseFailAlloc_457_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
return v___x_456_;
}
}
}
else
{
lean_object* v_a_460_; lean_object* v___x_462_; uint8_t v_isShared_463_; uint8_t v_isSharedCheck_467_; 
lean_dec(v_fst_447_);
v_a_460_ = lean_ctor_get(v___x_451_, 0);
v_isSharedCheck_467_ = !lean_is_exclusive(v___x_451_);
if (v_isSharedCheck_467_ == 0)
{
v___x_462_ = v___x_451_;
v_isShared_463_ = v_isSharedCheck_467_;
goto v_resetjp_461_;
}
else
{
lean_inc(v_a_460_);
lean_dec(v___x_451_);
v___x_462_ = lean_box(0);
v_isShared_463_ = v_isSharedCheck_467_;
goto v_resetjp_461_;
}
v_resetjp_461_:
{
lean_object* v___x_465_; 
if (v_isShared_463_ == 0)
{
v___x_465_ = v___x_462_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v_a_460_);
v___x_465_ = v_reuseFailAlloc_466_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
return v___x_465_;
}
}
}
}
else
{
lean_object* v_a_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_475_; 
lean_dec(v_fst_447_);
v_a_468_ = lean_ctor_get(v___x_448_, 0);
v_isSharedCheck_475_ = !lean_is_exclusive(v___x_448_);
if (v_isSharedCheck_475_ == 0)
{
v___x_470_ = v___x_448_;
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_a_468_);
lean_dec(v___x_448_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v___x_473_; 
if (v_isShared_471_ == 0)
{
v___x_473_ = v___x_470_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_a_468_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
}
}
else
{
lean_object* v_a_476_; lean_object* v___x_478_; uint8_t v_isShared_479_; uint8_t v_isSharedCheck_483_; 
lean_dec(v___x_442_);
v_a_476_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_483_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_483_ == 0)
{
v___x_478_ = v___x_445_;
v_isShared_479_ = v_isSharedCheck_483_;
goto v_resetjp_477_;
}
else
{
lean_inc(v_a_476_);
lean_dec(v___x_445_);
v___x_478_ = lean_box(0);
v_isShared_479_ = v_isSharedCheck_483_;
goto v_resetjp_477_;
}
v_resetjp_477_:
{
lean_object* v___x_481_; 
if (v_isShared_479_ == 0)
{
v___x_481_ = v___x_478_;
goto v_reusejp_480_;
}
else
{
lean_object* v_reuseFailAlloc_482_; 
v_reuseFailAlloc_482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_482_, 0, v_a_476_);
v___x_481_ = v_reuseFailAlloc_482_;
goto v_reusejp_480_;
}
v_reusejp_480_:
{
return v___x_481_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object* v_env_484_, lean_object* v_act_485_, lean_object* v_a_486_){
_start:
{
lean_object* v_res_487_; 
v_res_487_ = l_LeanExport_M_run___redArg(v_env_484_, v_act_485_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object* v_00_u03b1_488_, lean_object* v_env_489_, lean_object* v_act_490_){
_start:
{
lean_object* v___x_492_; 
v___x_492_ = l_LeanExport_M_run___redArg(v_env_489_, v_act_490_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object* v_00_u03b1_493_, lean_object* v_env_494_, lean_object* v_act_495_, lean_object* v_a_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l_LeanExport_M_run(v_00_u03b1_493_, v_env_494_, v_act_495_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object* v_00_u03b2_498_, lean_object* v_m_499_, lean_object* v_a_500_, lean_object* v_b_501_){
_start:
{
lean_object* v___x_502_; 
v___x_502_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_m_499_, v_a_500_, v_b_501_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object* v_00_u03b2_503_, lean_object* v_m_504_, lean_object* v_a_505_, lean_object* v_b_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_m_504_, v_a_505_, v_b_506_);
return v___x_507_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object* v_00_u03b2_508_, lean_object* v_a_509_, lean_object* v_x_510_){
_start:
{
uint8_t v___x_511_; 
v___x_511_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_509_, v_x_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object* v_00_u03b2_512_, lean_object* v_a_513_, lean_object* v_x_514_){
_start:
{
uint8_t v_res_515_; lean_object* v_r_516_; 
v_res_515_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(v_00_u03b2_512_, v_a_513_, v_x_514_);
lean_dec(v_x_514_);
lean_dec(v_a_513_);
v_r_516_ = lean_box(v_res_515_);
return v_r_516_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object* v_00_u03b2_517_, lean_object* v_data_518_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_data_518_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object* v_00_u03b2_520_, lean_object* v_a_521_, lean_object* v_b_522_, lean_object* v_x_523_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_521_, v_b_522_, v_x_523_);
return v___x_524_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object* v_00_u03b2_525_, lean_object* v_a_526_, lean_object* v_x_527_){
_start:
{
uint8_t v___x_528_; 
v___x_528_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_526_, v_x_527_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object* v_00_u03b2_529_, lean_object* v_a_530_, lean_object* v_x_531_){
_start:
{
uint8_t v_res_532_; lean_object* v_r_533_; 
v_res_532_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(v_00_u03b2_529_, v_a_530_, v_x_531_);
lean_dec(v_x_531_);
lean_dec(v_a_530_);
v_r_533_ = lean_box(v_res_532_);
return v_r_533_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object* v_00_u03b2_534_, lean_object* v_data_535_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_data_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object* v_00_u03b2_537_, lean_object* v_a_538_, lean_object* v_b_539_, lean_object* v_x_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_538_, v_b_539_, v_x_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_542_, lean_object* v_i_543_, lean_object* v_source_544_, lean_object* v_target_545_){
_start:
{
lean_object* v___x_546_; 
v___x_546_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v_i_543_, v_source_544_, v_target_545_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object* v_00_u03b2_547_, lean_object* v_i_548_, lean_object* v_source_549_, lean_object* v_target_550_){
_start:
{
lean_object* v___x_551_; 
v___x_551_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v_i_548_, v_source_549_, v_target_550_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_552_, lean_object* v_x_553_, lean_object* v_x_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_x_553_, v_x_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_556_, lean_object* v_x_557_, lean_object* v_x_558_){
_start:
{
lean_object* v___x_559_; 
v___x_559_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_x_557_, v_x_558_);
return v___x_559_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(lean_object* v_val_560_, lean_object* v_x_561_){
_start:
{
if (lean_obj_tag(v_x_561_) == 0)
{
lean_object* v_toConstantVal_562_; lean_object* v_name_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
v_toConstantVal_562_ = lean_ctor_get(v_val_560_, 0);
lean_inc_ref(v_toConstantVal_562_);
lean_dec_ref(v_val_560_);
v_name_563_ = lean_ctor_get(v_toConstantVal_562_, 0);
lean_inc(v_name_563_);
lean_dec_ref(v_toConstantVal_562_);
v___x_564_ = l_Lean_NameSet_empty;
v___x_565_ = l_Lean_NameSet_insert(v___x_564_, v_name_563_);
v___x_566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
return v___x_566_;
}
else
{
lean_object* v_toConstantVal_567_; lean_object* v_val_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_577_; 
v_toConstantVal_567_ = lean_ctor_get(v_val_560_, 0);
lean_inc_ref(v_toConstantVal_567_);
lean_dec_ref(v_val_560_);
v_val_568_ = lean_ctor_get(v_x_561_, 0);
v_isSharedCheck_577_ = !lean_is_exclusive(v_x_561_);
if (v_isSharedCheck_577_ == 0)
{
v___x_570_ = v_x_561_;
v_isShared_571_ = v_isSharedCheck_577_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_val_568_);
lean_dec(v_x_561_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_577_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v_name_572_; lean_object* v___x_573_; lean_object* v___x_575_; 
v_name_572_ = lean_ctor_get(v_toConstantVal_567_, 0);
lean_inc(v_name_572_);
lean_dec_ref(v_toConstantVal_567_);
v___x_573_ = l_Lean_NameSet_insert(v_val_568_, v_name_572_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 0, v___x_573_);
v___x_575_ = v___x_570_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v___x_573_);
v___x_575_ = v_reuseFailAlloc_576_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
return v___x_575_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(lean_object* v_val_578_, lean_object* v_k_579_, lean_object* v_t_580_){
_start:
{
if (lean_obj_tag(v_t_580_) == 0)
{
lean_object* v_size_581_; lean_object* v_k_582_; lean_object* v_v_583_; lean_object* v_l_584_; lean_object* v_r_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_600_; 
v_size_581_ = lean_ctor_get(v_t_580_, 0);
v_k_582_ = lean_ctor_get(v_t_580_, 1);
v_v_583_ = lean_ctor_get(v_t_580_, 2);
v_l_584_ = lean_ctor_get(v_t_580_, 3);
v_r_585_ = lean_ctor_get(v_t_580_, 4);
v_isSharedCheck_600_ = !lean_is_exclusive(v_t_580_);
if (v_isSharedCheck_600_ == 0)
{
v___x_587_ = v_t_580_;
v_isShared_588_ = v_isSharedCheck_600_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_r_585_);
lean_inc(v_l_584_);
lean_inc(v_v_583_);
lean_inc(v_k_582_);
lean_inc(v_size_581_);
lean_dec(v_t_580_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_600_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
uint8_t v___x_589_; 
v___x_589_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_579_, v_k_582_);
switch(v___x_589_)
{
case 0:
{
lean_object* v_impl_590_; lean_object* v___x_591_; 
lean_del_object(v___x_587_);
lean_dec(v_size_581_);
v_impl_590_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_578_, v_k_579_, v_l_584_);
v___x_591_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_582_, v_v_583_, v_impl_590_, v_r_585_);
return v___x_591_;
}
case 1:
{
lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v_val_594_; lean_object* v___x_596_; 
lean_dec(v_k_582_);
v___x_592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_592_, 0, v_v_583_);
v___x_593_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_578_, v___x_592_);
v_val_594_ = lean_ctor_get(v___x_593_, 0);
lean_inc(v_val_594_);
lean_dec(v___x_593_);
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 2, v_val_594_);
lean_ctor_set(v___x_587_, 1, v_k_579_);
v___x_596_ = v___x_587_;
goto v_reusejp_595_;
}
else
{
lean_object* v_reuseFailAlloc_597_; 
v_reuseFailAlloc_597_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_597_, 0, v_size_581_);
lean_ctor_set(v_reuseFailAlloc_597_, 1, v_k_579_);
lean_ctor_set(v_reuseFailAlloc_597_, 2, v_val_594_);
lean_ctor_set(v_reuseFailAlloc_597_, 3, v_l_584_);
lean_ctor_set(v_reuseFailAlloc_597_, 4, v_r_585_);
v___x_596_ = v_reuseFailAlloc_597_;
goto v_reusejp_595_;
}
v_reusejp_595_:
{
return v___x_596_;
}
}
default: 
{
lean_object* v_impl_598_; lean_object* v___x_599_; 
lean_del_object(v___x_587_);
lean_dec(v_size_581_);
v_impl_598_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_578_, v_k_579_, v_r_585_);
v___x_599_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_582_, v_v_583_, v_l_584_, v_impl_598_);
return v___x_599_;
}
}
}
}
else
{
lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v_val_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
v___x_601_ = lean_box(0);
v___x_602_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_578_, v___x_601_);
v_val_603_ = lean_ctor_get(v___x_602_, 0);
lean_inc(v_val_603_);
lean_dec(v___x_602_);
v___x_604_ = lean_unsigned_to_nat(1u);
v___x_605_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_605_, 0, v___x_604_);
lean_ctor_set(v___x_605_, 1, v_k_579_);
lean_ctor_set(v___x_605_, 2, v_val_603_);
lean_ctor_set(v___x_605_, 3, v_t_580_);
lean_ctor_set(v___x_605_, 4, v_t_580_);
return v___x_605_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object* v_val_606_, lean_object* v_as_x27_607_, lean_object* v_b_608_, lean_object* v___y_609_){
_start:
{
if (lean_obj_tag(v_as_x27_607_) == 0)
{
lean_object* v___x_611_; lean_object* v___x_612_; 
lean_dec_ref(v_val_606_);
v___x_611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_611_, 0, v_b_608_);
lean_ctor_set(v___x_611_, 1, v___y_609_);
v___x_612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_612_, 0, v___x_611_);
return v___x_612_;
}
else
{
lean_object* v_head_613_; lean_object* v_tail_614_; lean_object* v___x_615_; 
v_head_613_ = lean_ctor_get(v_as_x27_607_, 0);
v_tail_614_ = lean_ctor_get(v_as_x27_607_, 1);
lean_inc(v_head_613_);
lean_inc_ref(v_val_606_);
v___x_615_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_606_, v_head_613_, v_b_608_);
v_as_x27_607_ = v_tail_614_;
v_b_608_ = v___x_615_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object* v_val_617_, lean_object* v_as_x27_618_, lean_object* v_b_619_, lean_object* v___y_620_, lean_object* v___y_621_){
_start:
{
lean_object* v_res_622_; 
v_res_622_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_617_, v_as_x27_618_, v_b_619_, v___y_620_);
lean_dec(v_as_x27_618_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object* v_n_623_, lean_object* v_v_624_, lean_object* v___y_625_, lean_object* v___y_626_, lean_object* v___y_627_){
_start:
{
lean_object* v_a_630_; lean_object* v_snd_631_; 
if (lean_obj_tag(v_v_624_) == 7)
{
lean_object* v_val_637_; lean_object* v_all_638_; lean_object* v___x_639_; lean_object* v_a_640_; lean_object* v_fst_641_; lean_object* v_snd_642_; 
v_val_637_ = lean_ctor_get(v_v_624_, 0);
lean_inc_ref(v_val_637_);
lean_dec_ref_known(v_v_624_, 1);
v_all_638_ = lean_ctor_get(v_val_637_, 1);
lean_inc(v_all_638_);
v___x_639_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_637_, v_all_638_, v___y_625_, v___y_627_);
lean_dec(v_all_638_);
v_a_640_ = lean_ctor_get(v___x_639_, 0);
lean_inc(v_a_640_);
lean_dec_ref(v___x_639_);
v_fst_641_ = lean_ctor_get(v_a_640_, 0);
lean_inc(v_fst_641_);
v_snd_642_ = lean_ctor_get(v_a_640_, 1);
lean_inc(v_snd_642_);
lean_dec(v_a_640_);
v_a_630_ = v_fst_641_;
v_snd_631_ = v_snd_642_;
goto v___jp_629_;
}
else
{
lean_dec_ref(v_v_624_);
v_a_630_ = v___y_625_;
v_snd_631_ = v___y_627_;
goto v___jp_629_;
}
v___jp_629_:
{
lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; 
v___x_632_ = lean_box(0);
v___x_633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_633_, 0, v___x_632_);
lean_ctor_set(v___x_633_, 1, v_a_630_);
v___x_634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_634_, 0, v___x_633_);
v___x_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set(v___x_635_, 1, v_snd_631_);
v___x_636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_636_, 0, v___x_635_);
return v___x_636_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object* v_n_643_, lean_object* v_v_644_, lean_object* v___y_645_, lean_object* v___y_646_, lean_object* v___y_647_, lean_object* v___y_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_LeanExport_initState___lam__0(v_n_643_, v_v_644_, v___y_645_, v___y_646_, v___y_647_);
lean_dec_ref(v___y_646_);
lean_dec(v_n_643_);
return v_res_649_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object* v_x_651_){
_start:
{
if (lean_obj_tag(v_x_651_) == 0)
{
uint8_t v___x_652_; 
v___x_652_ = 0;
return v___x_652_;
}
else
{
lean_object* v_head_653_; lean_object* v_tail_654_; lean_object* v___x_655_; uint8_t v___x_656_; 
v_head_653_ = lean_ctor_get(v_x_651_, 0);
v_tail_654_ = lean_ctor_get(v_x_651_, 1);
v___x_655_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__2___closed__0));
v___x_656_ = lean_string_dec_eq(v_head_653_, v___x_655_);
if (v___x_656_ == 0)
{
v_x_651_ = v_tail_654_;
goto _start;
}
else
{
return v___x_656_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object* v_x_658_){
_start:
{
uint8_t v_res_659_; lean_object* v_r_660_; 
v_res_659_ = l_List_any___at___00LeanExport_initState_spec__2(v_x_658_);
lean_dec(v_x_658_);
v_r_660_ = lean_box(v_res_659_);
return v_r_660_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object* v_x_662_){
_start:
{
if (lean_obj_tag(v_x_662_) == 0)
{
uint8_t v___x_663_; 
v___x_663_ = 0;
return v___x_663_;
}
else
{
lean_object* v_head_664_; lean_object* v_tail_665_; lean_object* v___x_666_; uint8_t v___x_667_; 
v_head_664_ = lean_ctor_get(v_x_662_, 0);
v_tail_665_ = lean_ctor_get(v_x_662_, 1);
v___x_666_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__0___closed__0));
v___x_667_ = lean_string_dec_eq(v_head_664_, v___x_666_);
if (v___x_667_ == 0)
{
v_x_662_ = v_tail_665_;
goto _start;
}
else
{
return v___x_667_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object* v_x_669_){
_start:
{
uint8_t v_res_670_; lean_object* v_r_671_; 
v_res_670_ = l_List_any___at___00LeanExport_initState_spec__0(v_x_669_);
lean_dec(v_x_669_);
v_r_671_ = lean_box(v_res_670_);
return v_r_671_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(lean_object* v_t_672_, lean_object* v_f_673_, lean_object* v_init_674_, lean_object* v___y_675_, lean_object* v___y_676_, lean_object* v___y_677_){
_start:
{
switch(lean_obj_tag(v_t_672_))
{
case 0:
{
lean_object* v_key_679_; lean_object* v_val_680_; lean_object* v___x_681_; 
v_key_679_ = lean_ctor_get(v_t_672_, 0);
lean_inc(v_key_679_);
v_val_680_ = lean_ctor_get(v_t_672_, 1);
lean_inc(v_val_680_);
lean_dec_ref_known(v_t_672_, 2);
lean_inc_ref(v___y_676_);
v___x_681_ = lean_apply_7(v_f_673_, v_init_674_, v_key_679_, v_val_680_, v___y_675_, v___y_676_, v___y_677_, lean_box(0));
return v___x_681_;
}
case 1:
{
lean_object* v_children_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_698_; 
v_children_682_ = lean_ctor_get(v_t_672_, 1);
v_isSharedCheck_698_ = !lean_is_exclusive(v_t_672_);
if (v_isSharedCheck_698_ == 0)
{
lean_object* v_unused_699_; 
v_unused_699_ = lean_ctor_get(v_t_672_, 0);
lean_dec(v_unused_699_);
v___x_684_ = v_t_672_;
v_isShared_685_ = v_isSharedCheck_698_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_children_682_);
lean_dec(v_t_672_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_698_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
lean_object* v___x_686_; lean_object* v___x_687_; uint8_t v___x_688_; 
v___x_686_ = lean_unsigned_to_nat(0u);
v___x_687_ = lean_array_get_size(v_children_682_);
v___x_688_ = lean_nat_dec_lt(v___x_686_, v___x_687_);
if (v___x_688_ == 0)
{
lean_object* v___x_690_; 
lean_dec_ref(v_children_682_);
lean_dec_ref(v_f_673_);
if (v_isShared_685_ == 0)
{
lean_ctor_set_tag(v___x_684_, 0);
lean_ctor_set(v___x_684_, 1, v___y_675_);
lean_ctor_set(v___x_684_, 0, v_init_674_);
v___x_690_ = v___x_684_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_694_; 
v_reuseFailAlloc_694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_694_, 0, v_init_674_);
lean_ctor_set(v_reuseFailAlloc_694_, 1, v___y_675_);
v___x_690_ = v_reuseFailAlloc_694_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
v___x_691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_691_, 0, v___x_690_);
v___x_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_692_, 0, v___x_691_);
lean_ctor_set(v___x_692_, 1, v___y_677_);
v___x_693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_693_, 0, v___x_692_);
return v___x_693_;
}
}
else
{
size_t v___x_695_; size_t v___x_696_; lean_object* v___x_697_; 
lean_del_object(v___x_684_);
v___x_695_ = ((size_t)0ULL);
v___x_696_ = lean_usize_of_nat(v___x_687_);
v___x_697_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_673_, v_children_682_, v___x_695_, v___x_696_, v_init_674_, v___y_675_, v___y_676_, v___y_677_);
lean_dec_ref(v_children_682_);
return v___x_697_;
}
}
}
default: 
{
lean_object* v_key_700_; lean_object* v_val_701_; lean_object* v_children_702_; lean_object* v___x_703_; 
v_key_700_ = lean_ctor_get(v_t_672_, 0);
lean_inc(v_key_700_);
v_val_701_ = lean_ctor_get(v_t_672_, 1);
lean_inc(v_val_701_);
v_children_702_ = lean_ctor_get(v_t_672_, 2);
lean_inc_ref(v_children_702_);
lean_dec_ref_known(v_t_672_, 3);
lean_inc_ref(v_f_673_);
lean_inc_ref(v___y_676_);
v___x_703_ = lean_apply_7(v_f_673_, v_init_674_, v_key_700_, v_val_701_, v___y_675_, v___y_676_, v___y_677_, lean_box(0));
if (lean_obj_tag(v___x_703_) == 0)
{
lean_object* v_a_704_; lean_object* v_fst_705_; 
v_a_704_ = lean_ctor_get(v___x_703_, 0);
lean_inc(v_a_704_);
v_fst_705_ = lean_ctor_get(v_a_704_, 0);
if (lean_obj_tag(v_fst_705_) == 0)
{
lean_dec(v_a_704_);
lean_dec_ref(v_children_702_);
lean_dec_ref(v_f_673_);
return v___x_703_;
}
else
{
lean_object* v_a_706_; lean_object* v_snd_707_; lean_object* v_fst_708_; lean_object* v_snd_709_; lean_object* v___x_710_; lean_object* v___x_711_; uint8_t v___x_712_; 
v_a_706_ = lean_ctor_get(v_fst_705_, 0);
lean_inc(v_a_706_);
v_snd_707_ = lean_ctor_get(v_a_704_, 1);
lean_inc(v_snd_707_);
lean_dec(v_a_704_);
v_fst_708_ = lean_ctor_get(v_a_706_, 0);
lean_inc(v_fst_708_);
v_snd_709_ = lean_ctor_get(v_a_706_, 1);
lean_inc(v_snd_709_);
lean_dec(v_a_706_);
v___x_710_ = lean_unsigned_to_nat(0u);
v___x_711_ = lean_array_get_size(v_children_702_);
v___x_712_ = lean_nat_dec_lt(v___x_710_, v___x_711_);
if (v___x_712_ == 0)
{
lean_dec(v_snd_709_);
lean_dec(v_fst_708_);
lean_dec(v_snd_707_);
lean_dec_ref(v_children_702_);
lean_dec_ref(v_f_673_);
return v___x_703_;
}
else
{
size_t v___x_713_; size_t v___x_714_; lean_object* v___x_715_; 
lean_dec_ref_known(v___x_703_, 1);
v___x_713_ = ((size_t)0ULL);
v___x_714_ = lean_usize_of_nat(v___x_711_);
v___x_715_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_673_, v_children_702_, v___x_713_, v___x_714_, v_fst_708_, v_snd_709_, v___y_676_, v_snd_707_);
lean_dec_ref(v_children_702_);
return v___x_715_;
}
}
}
else
{
lean_dec_ref(v_children_702_);
lean_dec_ref(v_f_673_);
return v___x_703_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(lean_object* v_f_716_, lean_object* v_as_717_, size_t v_i_718_, size_t v_stop_719_, lean_object* v_b_720_, lean_object* v___y_721_, lean_object* v___y_722_, lean_object* v___y_723_){
_start:
{
uint8_t v___x_725_; 
v___x_725_ = lean_usize_dec_eq(v_i_718_, v_stop_719_);
if (v___x_725_ == 0)
{
lean_object* v___x_726_; lean_object* v___x_727_; 
v___x_726_ = lean_array_uget_borrowed(v_as_717_, v_i_718_);
lean_inc_ref(v_f_716_);
lean_inc(v___x_726_);
v___x_727_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v___x_726_, v_f_716_, v_b_720_, v___y_721_, v___y_722_, v___y_723_);
if (lean_obj_tag(v___x_727_) == 0)
{
lean_object* v_a_728_; lean_object* v_fst_729_; 
v_a_728_ = lean_ctor_get(v___x_727_, 0);
v_fst_729_ = lean_ctor_get(v_a_728_, 0);
if (lean_obj_tag(v_fst_729_) == 0)
{
lean_dec_ref(v_f_716_);
return v___x_727_;
}
else
{
lean_object* v_a_730_; lean_object* v_snd_731_; lean_object* v_fst_732_; lean_object* v_snd_733_; size_t v___x_734_; size_t v___x_735_; 
lean_inc(v_a_728_);
lean_dec_ref_known(v___x_727_, 1);
v_a_730_ = lean_ctor_get(v_fst_729_, 0);
lean_inc(v_a_730_);
v_snd_731_ = lean_ctor_get(v_a_728_, 1);
lean_inc(v_snd_731_);
lean_dec(v_a_728_);
v_fst_732_ = lean_ctor_get(v_a_730_, 0);
lean_inc(v_fst_732_);
v_snd_733_ = lean_ctor_get(v_a_730_, 1);
lean_inc(v_snd_733_);
lean_dec(v_a_730_);
v___x_734_ = ((size_t)1ULL);
v___x_735_ = lean_usize_add(v_i_718_, v___x_734_);
v_i_718_ = v___x_735_;
v_b_720_ = v_fst_732_;
v___y_721_ = v_snd_733_;
v___y_723_ = v_snd_731_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_716_);
return v___x_727_;
}
}
else
{
lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; 
lean_dec_ref(v_f_716_);
v___x_737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_737_, 0, v_b_720_);
lean_ctor_set(v___x_737_, 1, v___y_721_);
v___x_738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_738_, 0, v___x_737_);
v___x_739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_739_, 0, v___x_738_);
lean_ctor_set(v___x_739_, 1, v___y_723_);
v___x_740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_740_, 0, v___x_739_);
return v___x_740_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg___boxed(lean_object* v_f_741_, lean_object* v_as_742_, lean_object* v_i_743_, lean_object* v_stop_744_, lean_object* v_b_745_, lean_object* v___y_746_, lean_object* v___y_747_, lean_object* v___y_748_, lean_object* v___y_749_){
_start:
{
size_t v_i_boxed_750_; size_t v_stop_boxed_751_; lean_object* v_res_752_; 
v_i_boxed_750_ = lean_unbox_usize(v_i_743_);
lean_dec(v_i_743_);
v_stop_boxed_751_ = lean_unbox_usize(v_stop_744_);
lean_dec(v_stop_744_);
v_res_752_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_741_, v_as_742_, v_i_boxed_750_, v_stop_boxed_751_, v_b_745_, v___y_746_, v___y_747_, v___y_748_);
lean_dec_ref(v___y_747_);
lean_dec_ref(v_as_742_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg___boxed(lean_object* v_t_753_, lean_object* v_f_754_, lean_object* v_init_755_, lean_object* v___y_756_, lean_object* v___y_757_, lean_object* v___y_758_, lean_object* v___y_759_){
_start:
{
lean_object* v_res_760_; 
v_res_760_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_753_, v_f_754_, v_init_755_, v___y_756_, v___y_757_, v___y_758_);
lean_dec_ref(v___y_757_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(lean_object* v_t_761_, lean_object* v_f_762_, lean_object* v_init_763_, lean_object* v___y_764_, lean_object* v___y_765_, lean_object* v___y_766_){
_start:
{
switch(lean_obj_tag(v_t_761_))
{
case 0:
{
lean_object* v_tree_768_; lean_object* v___x_769_; 
v_tree_768_ = lean_ctor_get(v_t_761_, 1);
lean_inc_ref(v_tree_768_);
lean_dec_ref_known(v_t_761_, 2);
v___x_769_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_tree_768_, v_f_762_, v_init_763_, v___y_764_, v___y_765_, v___y_766_);
return v___x_769_;
}
case 1:
{
lean_object* v_key_770_; lean_object* v_entry_x3f_771_; lean_object* v_children_772_; lean_object* v_s_774_; lean_object* v___y_775_; lean_object* v___y_776_; lean_object* v___y_777_; 
v_key_770_ = lean_ctor_get(v_t_761_, 0);
lean_inc(v_key_770_);
v_entry_x3f_771_ = lean_ctor_get(v_t_761_, 1);
lean_inc(v_entry_x3f_771_);
v_children_772_ = lean_ctor_get(v_t_761_, 2);
lean_inc_ref(v_children_772_);
lean_dec_ref_known(v_t_761_, 3);
if (lean_obj_tag(v_entry_x3f_771_) == 1)
{
lean_object* v_val_788_; lean_object* v_fst_789_; lean_object* v___x_790_; 
v_val_788_ = lean_ctor_get(v_entry_x3f_771_, 0);
lean_inc(v_val_788_);
lean_dec_ref_known(v_entry_x3f_771_, 1);
v_fst_789_ = lean_ctor_get(v_val_788_, 0);
lean_inc(v_fst_789_);
lean_dec(v_val_788_);
lean_inc_ref(v_f_762_);
lean_inc_ref(v___y_765_);
v___x_790_ = lean_apply_7(v_f_762_, v_init_763_, v_key_770_, v_fst_789_, v___y_764_, v___y_765_, v___y_766_, lean_box(0));
if (lean_obj_tag(v___x_790_) == 0)
{
lean_object* v_a_791_; lean_object* v_fst_792_; 
v_a_791_ = lean_ctor_get(v___x_790_, 0);
lean_inc(v_a_791_);
v_fst_792_ = lean_ctor_get(v_a_791_, 0);
if (lean_obj_tag(v_fst_792_) == 0)
{
lean_dec(v_a_791_);
lean_dec_ref(v_children_772_);
lean_dec_ref(v_f_762_);
return v___x_790_;
}
else
{
lean_object* v_a_793_; lean_object* v_snd_794_; lean_object* v_fst_795_; lean_object* v_snd_796_; 
lean_dec_ref_known(v___x_790_, 1);
v_a_793_ = lean_ctor_get(v_fst_792_, 0);
lean_inc(v_a_793_);
v_snd_794_ = lean_ctor_get(v_a_791_, 1);
lean_inc(v_snd_794_);
lean_dec(v_a_791_);
v_fst_795_ = lean_ctor_get(v_a_793_, 0);
lean_inc(v_fst_795_);
v_snd_796_ = lean_ctor_get(v_a_793_, 1);
lean_inc(v_snd_796_);
lean_dec(v_a_793_);
v_s_774_ = v_fst_795_;
v___y_775_ = v_snd_796_;
v___y_776_ = v___y_765_;
v___y_777_ = v_snd_794_;
goto v___jp_773_;
}
}
else
{
lean_dec_ref(v_children_772_);
lean_dec_ref(v_f_762_);
return v___x_790_;
}
}
else
{
lean_dec(v_entry_x3f_771_);
lean_dec(v_key_770_);
v_s_774_ = v_init_763_;
v___y_775_ = v___y_764_;
v___y_776_ = v___y_765_;
v___y_777_ = v___y_766_;
goto v___jp_773_;
}
v___jp_773_:
{
lean_object* v___x_778_; lean_object* v___x_779_; uint8_t v___x_780_; 
v___x_778_ = lean_unsigned_to_nat(0u);
v___x_779_ = lean_array_get_size(v_children_772_);
v___x_780_ = lean_nat_dec_lt(v___x_778_, v___x_779_);
if (v___x_780_ == 0)
{
lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
lean_dec_ref(v_children_772_);
lean_dec_ref(v_f_762_);
v___x_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_781_, 0, v_s_774_);
lean_ctor_set(v___x_781_, 1, v___y_775_);
v___x_782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_782_, 0, v___x_781_);
v___x_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
lean_ctor_set(v___x_783_, 1, v___y_777_);
v___x_784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_784_, 0, v___x_783_);
return v___x_784_;
}
else
{
size_t v___x_785_; size_t v___x_786_; lean_object* v___x_787_; 
v___x_785_ = ((size_t)0ULL);
v___x_786_ = lean_usize_of_nat(v___x_779_);
v___x_787_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_762_, v_children_772_, v___x_785_, v___x_786_, v_s_774_, v___y_775_, v___y_776_, v___y_777_);
lean_dec_ref(v_children_772_);
return v___x_787_;
}
}
}
default: 
{
lean_object* v_key_797_; lean_object* v_entry_x3f_798_; lean_object* v_children_799_; lean_object* v_s_801_; lean_object* v___y_802_; lean_object* v___y_803_; lean_object* v___y_804_; 
v_key_797_ = lean_ctor_get(v_t_761_, 0);
lean_inc(v_key_797_);
v_entry_x3f_798_ = lean_ctor_get(v_t_761_, 1);
lean_inc(v_entry_x3f_798_);
v_children_799_ = lean_ctor_get(v_t_761_, 2);
lean_inc_ref(v_children_799_);
lean_dec_ref_known(v_t_761_, 3);
if (lean_obj_tag(v_entry_x3f_798_) == 1)
{
lean_object* v_val_816_; lean_object* v_fst_817_; lean_object* v___x_818_; 
v_val_816_ = lean_ctor_get(v_entry_x3f_798_, 0);
lean_inc(v_val_816_);
lean_dec_ref_known(v_entry_x3f_798_, 1);
v_fst_817_ = lean_ctor_get(v_val_816_, 0);
lean_inc(v_fst_817_);
lean_dec(v_val_816_);
lean_inc_ref(v_f_762_);
lean_inc_ref(v___y_765_);
v___x_818_ = lean_apply_7(v_f_762_, v_init_763_, v_key_797_, v_fst_817_, v___y_764_, v___y_765_, v___y_766_, lean_box(0));
if (lean_obj_tag(v___x_818_) == 0)
{
lean_object* v_a_819_; lean_object* v_fst_820_; 
v_a_819_ = lean_ctor_get(v___x_818_, 0);
lean_inc(v_a_819_);
v_fst_820_ = lean_ctor_get(v_a_819_, 0);
if (lean_obj_tag(v_fst_820_) == 0)
{
lean_dec(v_a_819_);
lean_dec_ref(v_children_799_);
lean_dec_ref(v_f_762_);
return v___x_818_;
}
else
{
lean_object* v_a_821_; lean_object* v_snd_822_; lean_object* v_fst_823_; lean_object* v_snd_824_; 
lean_dec_ref_known(v___x_818_, 1);
v_a_821_ = lean_ctor_get(v_fst_820_, 0);
lean_inc(v_a_821_);
v_snd_822_ = lean_ctor_get(v_a_819_, 1);
lean_inc(v_snd_822_);
lean_dec(v_a_819_);
v_fst_823_ = lean_ctor_get(v_a_821_, 0);
lean_inc(v_fst_823_);
v_snd_824_ = lean_ctor_get(v_a_821_, 1);
lean_inc(v_snd_824_);
lean_dec(v_a_821_);
v_s_801_ = v_fst_823_;
v___y_802_ = v_snd_824_;
v___y_803_ = v___y_765_;
v___y_804_ = v_snd_822_;
goto v___jp_800_;
}
}
else
{
lean_dec_ref(v_children_799_);
lean_dec_ref(v_f_762_);
return v___x_818_;
}
}
else
{
lean_dec(v_entry_x3f_798_);
lean_dec(v_key_797_);
v_s_801_ = v_init_763_;
v___y_802_ = v___y_764_;
v___y_803_ = v___y_765_;
v___y_804_ = v___y_766_;
goto v___jp_800_;
}
v___jp_800_:
{
lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_805_ = lean_thunk_get_own(v_children_799_);
lean_dec_ref(v_children_799_);
v___x_806_ = lean_unsigned_to_nat(0u);
v___x_807_ = lean_array_get_size(v___x_805_);
v___x_808_ = lean_nat_dec_lt(v___x_806_, v___x_807_);
if (v___x_808_ == 0)
{
lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
lean_dec(v___x_805_);
lean_dec_ref(v_f_762_);
v___x_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_809_, 0, v_s_801_);
lean_ctor_set(v___x_809_, 1, v___y_802_);
v___x_810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_810_, 0, v___x_809_);
v___x_811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
lean_ctor_set(v___x_811_, 1, v___y_804_);
v___x_812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_812_, 0, v___x_811_);
return v___x_812_;
}
else
{
size_t v___x_813_; size_t v___x_814_; lean_object* v___x_815_; 
v___x_813_ = ((size_t)0ULL);
v___x_814_ = lean_usize_of_nat(v___x_807_);
v___x_815_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_762_, v___x_805_, v___x_813_, v___x_814_, v_s_801_, v___y_802_, v___y_803_, v___y_804_);
lean_dec(v___x_805_);
return v___x_815_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(lean_object* v_f_825_, lean_object* v_as_826_, size_t v_i_827_, size_t v_stop_828_, lean_object* v_b_829_, lean_object* v___y_830_, lean_object* v___y_831_, lean_object* v___y_832_){
_start:
{
uint8_t v___x_834_; 
v___x_834_ = lean_usize_dec_eq(v_i_827_, v_stop_828_);
if (v___x_834_ == 0)
{
lean_object* v___x_835_; lean_object* v___x_836_; 
v___x_835_ = lean_array_uget_borrowed(v_as_826_, v_i_827_);
lean_inc_ref(v_f_825_);
lean_inc(v___x_835_);
v___x_836_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v___x_835_, v_f_825_, v_b_829_, v___y_830_, v___y_831_, v___y_832_);
if (lean_obj_tag(v___x_836_) == 0)
{
lean_object* v_a_837_; lean_object* v_fst_838_; 
v_a_837_ = lean_ctor_get(v___x_836_, 0);
v_fst_838_ = lean_ctor_get(v_a_837_, 0);
if (lean_obj_tag(v_fst_838_) == 0)
{
lean_dec_ref(v_f_825_);
return v___x_836_;
}
else
{
lean_object* v_a_839_; lean_object* v_snd_840_; lean_object* v_fst_841_; lean_object* v_snd_842_; size_t v___x_843_; size_t v___x_844_; 
lean_inc(v_a_837_);
lean_dec_ref_known(v___x_836_, 1);
v_a_839_ = lean_ctor_get(v_fst_838_, 0);
lean_inc(v_a_839_);
v_snd_840_ = lean_ctor_get(v_a_837_, 1);
lean_inc(v_snd_840_);
lean_dec(v_a_837_);
v_fst_841_ = lean_ctor_get(v_a_839_, 0);
lean_inc(v_fst_841_);
v_snd_842_ = lean_ctor_get(v_a_839_, 1);
lean_inc(v_snd_842_);
lean_dec(v_a_839_);
v___x_843_ = ((size_t)1ULL);
v___x_844_ = lean_usize_add(v_i_827_, v___x_843_);
v_i_827_ = v___x_844_;
v_b_829_ = v_fst_841_;
v___y_830_ = v_snd_842_;
v___y_832_ = v_snd_840_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_825_);
return v___x_836_;
}
}
else
{
lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; 
lean_dec_ref(v_f_825_);
v___x_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_846_, 0, v_b_829_);
lean_ctor_set(v___x_846_, 1, v___y_830_);
v___x_847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_847_, 0, v___x_846_);
v___x_848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_848_, 0, v___x_847_);
lean_ctor_set(v___x_848_, 1, v___y_832_);
v___x_849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_849_, 0, v___x_848_);
return v___x_849_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg___boxed(lean_object* v_f_850_, lean_object* v_as_851_, lean_object* v_i_852_, lean_object* v_stop_853_, lean_object* v_b_854_, lean_object* v___y_855_, lean_object* v___y_856_, lean_object* v___y_857_, lean_object* v___y_858_){
_start:
{
size_t v_i_boxed_859_; size_t v_stop_boxed_860_; lean_object* v_res_861_; 
v_i_boxed_859_ = lean_unbox_usize(v_i_852_);
lean_dec(v_i_852_);
v_stop_boxed_860_ = lean_unbox_usize(v_stop_853_);
lean_dec(v_stop_853_);
v_res_861_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_850_, v_as_851_, v_i_boxed_859_, v_stop_boxed_860_, v_b_854_, v___y_855_, v___y_856_, v___y_857_);
lean_dec_ref(v___y_856_);
lean_dec_ref(v_as_851_);
return v_res_861_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg___boxed(lean_object* v_t_862_, lean_object* v_f_863_, lean_object* v_init_864_, lean_object* v___y_865_, lean_object* v___y_866_, lean_object* v___y_867_, lean_object* v___y_868_){
_start:
{
lean_object* v_res_869_; 
v_res_869_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_862_, v_f_863_, v_init_864_, v___y_865_, v___y_866_, v___y_867_);
lean_dec_ref(v___y_866_);
return v_res_869_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(lean_object* v_t_870_, lean_object* v_f_871_, lean_object* v_init_872_, lean_object* v___y_873_, lean_object* v___y_874_, lean_object* v___y_875_){
_start:
{
lean_object* v_tree_877_; lean_object* v___x_878_; 
v_tree_877_ = lean_ctor_get(v_t_870_, 1);
lean_inc_ref(v_tree_877_);
lean_dec_ref(v_t_870_);
v___x_878_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_tree_877_, v_f_871_, v_init_872_, v___y_873_, v___y_874_, v___y_875_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg___boxed(lean_object* v_t_879_, lean_object* v_f_880_, lean_object* v_init_881_, lean_object* v___y_882_, lean_object* v___y_883_, lean_object* v___y_884_, lean_object* v___y_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_879_, v_f_880_, v_init_881_, v___y_882_, v___y_883_, v___y_884_);
lean_dec_ref(v___y_883_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object* v_f_887_, lean_object* v_x_888_, lean_object* v_n_889_, lean_object* v_v_890_, lean_object* v___y_891_, lean_object* v___y_892_, lean_object* v___y_893_){
_start:
{
lean_object* v___x_895_; 
lean_inc_ref(v___y_892_);
v___x_895_ = lean_apply_6(v_f_887_, v_n_889_, v_v_890_, v___y_891_, v___y_892_, v___y_893_, lean_box(0));
return v___x_895_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object* v_f_896_, lean_object* v_x_897_, lean_object* v_n_898_, lean_object* v_v_899_, lean_object* v___y_900_, lean_object* v___y_901_, lean_object* v___y_902_, lean_object* v___y_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(v_f_896_, v_x_897_, v_n_898_, v_v_899_, v___y_900_, v___y_901_, v___y_902_);
lean_dec_ref(v___y_901_);
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object* v_t_905_, lean_object* v_f_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_){
_start:
{
lean_object* v___f_911_; lean_object* v___x_912_; lean_object* v___x_913_; 
v___f_911_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_911_, 0, v_f_906_);
v___x_912_ = lean_box(0);
v___x_913_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_905_, v___f_911_, v___x_912_, v___y_907_, v___y_908_, v___y_909_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object* v_t_914_, lean_object* v_f_915_, lean_object* v___y_916_, lean_object* v___y_917_, lean_object* v___y_918_, lean_object* v___y_919_){
_start:
{
lean_object* v_res_920_; 
v_res_920_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_914_, v_f_915_, v___y_916_, v___y_917_, v___y_918_);
lean_dec_ref(v___y_917_);
return v_res_920_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(lean_object* v_f_921_, lean_object* v_keys_922_, lean_object* v_vals_923_, lean_object* v_i_924_, lean_object* v_acc_925_, lean_object* v___y_926_, lean_object* v___y_927_, lean_object* v___y_928_){
_start:
{
lean_object* v___x_930_; uint8_t v___x_931_; 
v___x_930_ = lean_array_get_size(v_keys_922_);
v___x_931_ = lean_nat_dec_lt(v_i_924_, v___x_930_);
if (v___x_931_ == 0)
{
lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; 
lean_dec(v_i_924_);
lean_dec_ref(v_f_921_);
v___x_932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_932_, 0, v_acc_925_);
lean_ctor_set(v___x_932_, 1, v___y_926_);
v___x_933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_933_, 0, v___x_932_);
v___x_934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_934_, 0, v___x_933_);
lean_ctor_set(v___x_934_, 1, v___y_928_);
v___x_935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_935_, 0, v___x_934_);
return v___x_935_;
}
else
{
lean_object* v_k_936_; lean_object* v_v_937_; lean_object* v___x_938_; 
v_k_936_ = lean_array_fget_borrowed(v_keys_922_, v_i_924_);
v_v_937_ = lean_array_fget_borrowed(v_vals_923_, v_i_924_);
lean_inc_ref(v_f_921_);
lean_inc_ref(v___y_927_);
lean_inc(v_v_937_);
lean_inc(v_k_936_);
v___x_938_ = lean_apply_7(v_f_921_, v_acc_925_, v_k_936_, v_v_937_, v___y_926_, v___y_927_, v___y_928_, lean_box(0));
if (lean_obj_tag(v___x_938_) == 0)
{
lean_object* v_a_939_; lean_object* v_fst_940_; 
v_a_939_ = lean_ctor_get(v___x_938_, 0);
lean_inc(v_a_939_);
v_fst_940_ = lean_ctor_get(v_a_939_, 0);
if (lean_obj_tag(v_fst_940_) == 0)
{
lean_dec(v_a_939_);
lean_dec(v_i_924_);
lean_dec_ref(v_f_921_);
return v___x_938_;
}
else
{
lean_object* v_a_941_; lean_object* v_snd_942_; lean_object* v_fst_943_; lean_object* v_snd_944_; lean_object* v___x_945_; lean_object* v___x_946_; 
lean_dec_ref_known(v___x_938_, 1);
v_a_941_ = lean_ctor_get(v_fst_940_, 0);
lean_inc(v_a_941_);
v_snd_942_ = lean_ctor_get(v_a_939_, 1);
lean_inc(v_snd_942_);
lean_dec(v_a_939_);
v_fst_943_ = lean_ctor_get(v_a_941_, 0);
lean_inc(v_fst_943_);
v_snd_944_ = lean_ctor_get(v_a_941_, 1);
lean_inc(v_snd_944_);
lean_dec(v_a_941_);
v___x_945_ = lean_unsigned_to_nat(1u);
v___x_946_ = lean_nat_add(v_i_924_, v___x_945_);
lean_dec(v_i_924_);
v_i_924_ = v___x_946_;
v_acc_925_ = v_fst_943_;
v___y_926_ = v_snd_944_;
v___y_928_ = v_snd_942_;
goto _start;
}
}
else
{
lean_dec(v_i_924_);
lean_dec_ref(v_f_921_);
return v___x_938_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___boxed(lean_object* v_f_948_, lean_object* v_keys_949_, lean_object* v_vals_950_, lean_object* v_i_951_, lean_object* v_acc_952_, lean_object* v___y_953_, lean_object* v___y_954_, lean_object* v___y_955_, lean_object* v___y_956_){
_start:
{
lean_object* v_res_957_; 
v_res_957_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_948_, v_keys_949_, v_vals_950_, v_i_951_, v_acc_952_, v___y_953_, v___y_954_, v___y_955_);
lean_dec_ref(v___y_954_);
lean_dec_ref(v_vals_950_);
lean_dec_ref(v_keys_949_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(lean_object* v_f_958_, lean_object* v_as_959_, size_t v_i_960_, size_t v_stop_961_, lean_object* v_b_962_, lean_object* v___y_963_, lean_object* v___y_964_, lean_object* v___y_965_){
_start:
{
lean_object* v_fst_968_; lean_object* v_snd_969_; lean_object* v_snd_970_; lean_object* v___y_975_; uint8_t v___x_982_; 
v___x_982_ = lean_usize_dec_eq(v_i_960_, v_stop_961_);
if (v___x_982_ == 0)
{
lean_object* v___x_983_; 
v___x_983_ = lean_array_uget_borrowed(v_as_959_, v_i_960_);
switch(lean_obj_tag(v___x_983_))
{
case 0:
{
lean_object* v_key_984_; lean_object* v_val_985_; lean_object* v___x_986_; 
v_key_984_ = lean_ctor_get(v___x_983_, 0);
v_val_985_ = lean_ctor_get(v___x_983_, 1);
lean_inc_ref(v_f_958_);
lean_inc_ref(v___y_964_);
lean_inc(v_val_985_);
lean_inc(v_key_984_);
v___x_986_ = lean_apply_7(v_f_958_, v_b_962_, v_key_984_, v_val_985_, v___y_963_, v___y_964_, v___y_965_, lean_box(0));
v___y_975_ = v___x_986_;
goto v___jp_974_;
}
case 1:
{
lean_object* v_node_987_; lean_object* v___x_988_; 
v_node_987_ = lean_ctor_get(v___x_983_, 0);
lean_inc(v_node_987_);
lean_inc_ref(v_f_958_);
v___x_988_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_958_, v_node_987_, v_b_962_, v___y_963_, v___y_964_, v___y_965_);
v___y_975_ = v___x_988_;
goto v___jp_974_;
}
default: 
{
v_fst_968_ = v_b_962_;
v_snd_969_ = v___y_963_;
v_snd_970_ = v___y_965_;
goto v___jp_967_;
}
}
}
else
{
lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
lean_dec_ref(v_f_958_);
v___x_989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_989_, 0, v_b_962_);
lean_ctor_set(v___x_989_, 1, v___y_963_);
v___x_990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_990_, 0, v___x_989_);
v___x_991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_991_, 0, v___x_990_);
lean_ctor_set(v___x_991_, 1, v___y_965_);
v___x_992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_992_, 0, v___x_991_);
return v___x_992_;
}
v___jp_967_:
{
size_t v___x_971_; size_t v___x_972_; 
v___x_971_ = ((size_t)1ULL);
v___x_972_ = lean_usize_add(v_i_960_, v___x_971_);
v_i_960_ = v___x_972_;
v_b_962_ = v_fst_968_;
v___y_963_ = v_snd_969_;
v___y_965_ = v_snd_970_;
goto _start;
}
v___jp_974_:
{
if (lean_obj_tag(v___y_975_) == 0)
{
lean_object* v_a_976_; lean_object* v_fst_977_; 
v_a_976_ = lean_ctor_get(v___y_975_, 0);
v_fst_977_ = lean_ctor_get(v_a_976_, 0);
if (lean_obj_tag(v_fst_977_) == 0)
{
lean_dec_ref(v_f_958_);
return v___y_975_;
}
else
{
lean_object* v_a_978_; lean_object* v_snd_979_; lean_object* v_fst_980_; lean_object* v_snd_981_; 
lean_inc(v_a_976_);
lean_dec_ref_known(v___y_975_, 1);
v_a_978_ = lean_ctor_get(v_fst_977_, 0);
lean_inc(v_a_978_);
v_snd_979_ = lean_ctor_get(v_a_976_, 1);
lean_inc(v_snd_979_);
lean_dec(v_a_976_);
v_fst_980_ = lean_ctor_get(v_a_978_, 0);
lean_inc(v_fst_980_);
v_snd_981_ = lean_ctor_get(v_a_978_, 1);
lean_inc(v_snd_981_);
lean_dec(v_a_978_);
v_fst_968_ = v_fst_980_;
v_snd_969_ = v_snd_981_;
v_snd_970_ = v_snd_979_;
goto v___jp_967_;
}
}
else
{
lean_dec_ref(v_f_958_);
return v___y_975_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(lean_object* v_f_993_, lean_object* v_x_994_, lean_object* v_x_995_, lean_object* v___y_996_, lean_object* v___y_997_, lean_object* v___y_998_){
_start:
{
if (lean_obj_tag(v_x_994_) == 0)
{
lean_object* v_es_1000_; lean_object* v___x_1002_; uint8_t v_isShared_1003_; uint8_t v_isSharedCheck_1016_; 
v_es_1000_ = lean_ctor_get(v_x_994_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v_x_994_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1002_ = v_x_994_;
v_isShared_1003_ = v_isSharedCheck_1016_;
goto v_resetjp_1001_;
}
else
{
lean_inc(v_es_1000_);
lean_dec(v_x_994_);
v___x_1002_ = lean_box(0);
v_isShared_1003_ = v_isSharedCheck_1016_;
goto v_resetjp_1001_;
}
v_resetjp_1001_:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; uint8_t v___x_1006_; 
v___x_1004_ = lean_unsigned_to_nat(0u);
v___x_1005_ = lean_array_get_size(v_es_1000_);
v___x_1006_ = lean_nat_dec_lt(v___x_1004_, v___x_1005_);
if (v___x_1006_ == 0)
{
lean_object* v___x_1007_; lean_object* v___x_1009_; 
lean_dec_ref(v_es_1000_);
lean_dec_ref(v_f_993_);
v___x_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1007_, 0, v_x_995_);
lean_ctor_set(v___x_1007_, 1, v___y_996_);
if (v_isShared_1003_ == 0)
{
lean_ctor_set_tag(v___x_1002_, 1);
lean_ctor_set(v___x_1002_, 0, v___x_1007_);
v___x_1009_ = v___x_1002_;
goto v_reusejp_1008_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v___x_1007_);
v___x_1009_ = v_reuseFailAlloc_1012_;
goto v_reusejp_1008_;
}
v_reusejp_1008_:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; 
v___x_1010_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1010_, 0, v___x_1009_);
lean_ctor_set(v___x_1010_, 1, v___y_998_);
v___x_1011_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1011_, 0, v___x_1010_);
return v___x_1011_;
}
}
else
{
size_t v___x_1013_; size_t v___x_1014_; lean_object* v___x_1015_; 
lean_del_object(v___x_1002_);
v___x_1013_ = ((size_t)0ULL);
v___x_1014_ = lean_usize_of_nat(v___x_1005_);
v___x_1015_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_993_, v_es_1000_, v___x_1013_, v___x_1014_, v_x_995_, v___y_996_, v___y_997_, v___y_998_);
lean_dec_ref(v_es_1000_);
return v___x_1015_;
}
}
}
else
{
lean_object* v_ks_1017_; lean_object* v_vs_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; 
v_ks_1017_ = lean_ctor_get(v_x_994_, 0);
lean_inc_ref(v_ks_1017_);
v_vs_1018_ = lean_ctor_get(v_x_994_, 1);
lean_inc_ref(v_vs_1018_);
lean_dec_ref_known(v_x_994_, 2);
v___x_1019_ = lean_unsigned_to_nat(0u);
v___x_1020_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_993_, v_ks_1017_, v_vs_1018_, v___x_1019_, v_x_995_, v___y_996_, v___y_997_, v___y_998_);
lean_dec_ref(v_vs_1018_);
lean_dec_ref(v_ks_1017_);
return v___x_1020_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg___boxed(lean_object* v_f_1021_, lean_object* v_x_1022_, lean_object* v_x_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1021_, v_x_1022_, v_x_1023_, v___y_1024_, v___y_1025_, v___y_1026_);
lean_dec_ref(v___y_1025_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg___boxed(lean_object* v_f_1029_, lean_object* v_as_1030_, lean_object* v_i_1031_, lean_object* v_stop_1032_, lean_object* v_b_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_, lean_object* v___y_1036_, lean_object* v___y_1037_){
_start:
{
size_t v_i_boxed_1038_; size_t v_stop_boxed_1039_; lean_object* v_res_1040_; 
v_i_boxed_1038_ = lean_unbox_usize(v_i_1031_);
lean_dec(v_i_1031_);
v_stop_boxed_1039_ = lean_unbox_usize(v_stop_1032_);
lean_dec(v_stop_1032_);
v_res_1040_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1029_, v_as_1030_, v_i_boxed_1038_, v_stop_boxed_1039_, v_b_1033_, v___y_1034_, v___y_1035_, v___y_1036_);
lean_dec_ref(v___y_1035_);
lean_dec_ref(v_as_1030_);
return v_res_1040_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object* v_f_1041_, lean_object* v_x_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_){
_start:
{
lean_object* v___x_1049_; 
lean_inc_ref(v___y_1046_);
v___x_1049_ = lean_apply_6(v_f_1041_, v___y_1043_, v___y_1044_, v___y_1045_, v___y_1046_, v___y_1047_, lean_box(0));
return v___x_1049_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_f_1050_, lean_object* v_x_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_){
_start:
{
lean_object* v_res_1058_; 
v_res_1058_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(v_f_1050_, v_x_1051_, v___y_1052_, v___y_1053_, v___y_1054_, v___y_1055_, v___y_1056_);
lean_dec_ref(v___y_1055_);
return v_res_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object* v_map_1059_, lean_object* v_f_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_){
_start:
{
lean_object* v___f_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v___f_1065_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1065_, 0, v_f_1060_);
v___x_1066_ = lean_box(0);
v___x_1067_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v___f_1065_, v_map_1059_, v___x_1066_, v___y_1061_, v___y_1062_, v___y_1063_);
return v___x_1067_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object* v_map_1068_, lean_object* v_f_1069_, lean_object* v___y_1070_, lean_object* v___y_1071_, lean_object* v___y_1072_, lean_object* v___y_1073_){
_start:
{
lean_object* v_res_1074_; 
v_res_1074_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1068_, v_f_1069_, v___y_1070_, v___y_1071_, v___y_1072_);
lean_dec_ref(v___y_1071_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object* v_map_1075_, lean_object* v_f_1076_, lean_object* v___y_1077_, lean_object* v___y_1078_, lean_object* v___y_1079_){
_start:
{
lean_object* v_map_u2081_1081_; lean_object* v_map_u2082_1082_; lean_object* v___x_1083_; 
v_map_u2081_1081_ = lean_ctor_get(v_map_1075_, 0);
lean_inc_ref(v_map_u2081_1081_);
v_map_u2082_1082_ = lean_ctor_get(v_map_1075_, 1);
lean_inc_ref(v_map_u2082_1082_);
lean_dec_ref(v_map_1075_);
lean_inc_ref(v_f_1076_);
v___x_1083_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_map_u2081_1081_, v_f_1076_, v___y_1077_, v___y_1078_, v___y_1079_);
if (lean_obj_tag(v___x_1083_) == 0)
{
lean_object* v_a_1084_; lean_object* v_fst_1085_; 
v_a_1084_ = lean_ctor_get(v___x_1083_, 0);
v_fst_1085_ = lean_ctor_get(v_a_1084_, 0);
if (lean_obj_tag(v_fst_1085_) == 0)
{
lean_dec_ref(v_map_u2082_1082_);
lean_dec_ref(v_f_1076_);
return v___x_1083_;
}
else
{
lean_object* v_a_1086_; lean_object* v_snd_1087_; lean_object* v_snd_1088_; lean_object* v___x_1089_; 
lean_inc(v_a_1084_);
lean_dec_ref_known(v___x_1083_, 1);
v_a_1086_ = lean_ctor_get(v_fst_1085_, 0);
lean_inc(v_a_1086_);
v_snd_1087_ = lean_ctor_get(v_a_1084_, 1);
lean_inc(v_snd_1087_);
lean_dec(v_a_1084_);
v_snd_1088_ = lean_ctor_get(v_a_1086_, 1);
lean_inc(v_snd_1088_);
lean_dec(v_a_1086_);
v___x_1089_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_u2082_1082_, v_f_1076_, v_snd_1088_, v___y_1078_, v_snd_1087_);
return v___x_1089_;
}
}
else
{
lean_dec_ref(v_map_u2082_1082_);
lean_dec_ref(v_f_1076_);
return v___x_1083_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object* v_map_1090_, lean_object* v_f_1091_, lean_object* v___y_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v_map_1090_, v_f_1091_, v___y_1092_, v___y_1093_, v___y_1094_);
lean_dec_ref(v___y_1093_);
return v_res_1096_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object* v_x_1098_){
_start:
{
if (lean_obj_tag(v_x_1098_) == 0)
{
uint8_t v___x_1099_; 
v___x_1099_ = 0;
return v___x_1099_;
}
else
{
lean_object* v_head_1100_; lean_object* v_tail_1101_; lean_object* v___x_1102_; uint8_t v___x_1103_; 
v_head_1100_ = lean_ctor_get(v_x_1098_, 0);
v_tail_1101_ = lean_ctor_get(v_x_1098_, 1);
v___x_1102_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__1___closed__0));
v___x_1103_ = lean_string_dec_eq(v_head_1100_, v___x_1102_);
if (v___x_1103_ == 0)
{
v_x_1098_ = v_tail_1101_;
goto _start;
}
else
{
return v___x_1103_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object* v_x_1105_){
_start:
{
uint8_t v_res_1106_; lean_object* v_r_1107_; 
v_res_1106_ = l_List_any___at___00LeanExport_initState_spec__1(v_x_1105_);
lean_dec(v_x_1105_);
v_r_1107_ = lean_box(v_res_1106_);
return v_r_1107_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object* v_env_1109_, lean_object* v_cliOptions_1110_, lean_object* v_a_1111_, lean_object* v_a_1112_){
_start:
{
lean_object* v_fst_1115_; lean_object* v_snd_1116_; lean_object* v___f_1136_; lean_object* v_recursorMap_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; 
v___f_1136_ = ((lean_object*)(l_LeanExport_initState___closed__0));
v_recursorMap_1137_ = lean_box(1);
v___x_1138_ = l_Lean_Environment_constants(v_env_1109_);
v___x_1139_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v___x_1138_, v___f_1136_, v_recursorMap_1137_, v_a_1111_, v_a_1112_);
if (lean_obj_tag(v___x_1139_) == 0)
{
lean_object* v_a_1140_; lean_object* v_fst_1141_; 
v_a_1140_ = lean_ctor_get(v___x_1139_, 0);
lean_inc(v_a_1140_);
lean_dec_ref_known(v___x_1139_, 1);
v_fst_1141_ = lean_ctor_get(v_a_1140_, 0);
if (lean_obj_tag(v_fst_1141_) == 0)
{
lean_object* v_snd_1142_; lean_object* v_a_1143_; 
lean_inc_ref(v_fst_1141_);
v_snd_1142_ = lean_ctor_get(v_a_1140_, 1);
lean_inc(v_snd_1142_);
lean_dec(v_a_1140_);
v_a_1143_ = lean_ctor_get(v_fst_1141_, 0);
lean_inc(v_a_1143_);
lean_dec_ref_known(v_fst_1141_, 1);
v_fst_1115_ = v_a_1143_;
v_snd_1116_ = v_snd_1142_;
goto v___jp_1114_;
}
else
{
lean_object* v_a_1144_; lean_object* v_snd_1145_; lean_object* v_snd_1146_; 
v_a_1144_ = lean_ctor_get(v_fst_1141_, 0);
lean_inc(v_a_1144_);
v_snd_1145_ = lean_ctor_get(v_a_1140_, 1);
lean_inc(v_snd_1145_);
lean_dec(v_a_1140_);
v_snd_1146_ = lean_ctor_get(v_a_1144_, 1);
lean_inc(v_snd_1146_);
lean_dec(v_a_1144_);
v_fst_1115_ = v_snd_1146_;
v_snd_1116_ = v_snd_1145_;
goto v___jp_1114_;
}
}
else
{
lean_object* v_a_1147_; lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1154_; 
v_a_1147_ = lean_ctor_get(v___x_1139_, 0);
v_isSharedCheck_1154_ = !lean_is_exclusive(v___x_1139_);
if (v_isSharedCheck_1154_ == 0)
{
v___x_1149_ = v___x_1139_;
v_isShared_1150_ = v_isSharedCheck_1154_;
goto v_resetjp_1148_;
}
else
{
lean_inc(v_a_1147_);
lean_dec(v___x_1139_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1154_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
lean_object* v___x_1152_; 
if (v_isShared_1150_ == 0)
{
v___x_1152_ = v___x_1149_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1153_; 
v_reuseFailAlloc_1153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1153_, 0, v_a_1147_);
v___x_1152_ = v_reuseFailAlloc_1153_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
return v___x_1152_;
}
}
}
v___jp_1114_:
{
lean_object* v_visitedNames_1117_; lean_object* v_visitedLevels_1118_; lean_object* v_visitedExprs_1119_; lean_object* v_visitedConstants_1120_; lean_object* v_noMDataExprs_1121_; lean_object* v___x_1123_; uint8_t v_isShared_1124_; uint8_t v_isSharedCheck_1134_; 
v_visitedNames_1117_ = lean_ctor_get(v_snd_1116_, 0);
v_visitedLevels_1118_ = lean_ctor_get(v_snd_1116_, 1);
v_visitedExprs_1119_ = lean_ctor_get(v_snd_1116_, 2);
v_visitedConstants_1120_ = lean_ctor_get(v_snd_1116_, 3);
v_noMDataExprs_1121_ = lean_ctor_get(v_snd_1116_, 4);
v_isSharedCheck_1134_ = !lean_is_exclusive(v_snd_1116_);
if (v_isSharedCheck_1134_ == 0)
{
lean_object* v_unused_1135_; 
v_unused_1135_ = lean_ctor_get(v_snd_1116_, 5);
lean_dec(v_unused_1135_);
v___x_1123_ = v_snd_1116_;
v_isShared_1124_ = v_isSharedCheck_1134_;
goto v_resetjp_1122_;
}
else
{
lean_inc(v_noMDataExprs_1121_);
lean_inc(v_visitedConstants_1120_);
lean_inc(v_visitedExprs_1119_);
lean_inc(v_visitedLevels_1118_);
lean_inc(v_visitedNames_1117_);
lean_dec(v_snd_1116_);
v___x_1123_ = lean_box(0);
v_isShared_1124_ = v_isSharedCheck_1134_;
goto v_resetjp_1122_;
}
v_resetjp_1122_:
{
lean_object* v___x_1125_; uint8_t v___x_1126_; uint8_t v___x_1127_; uint8_t v___x_1128_; lean_object* v___x_1130_; 
v___x_1125_ = lean_box(0);
v___x_1126_ = l_List_any___at___00LeanExport_initState_spec__0(v_cliOptions_1110_);
v___x_1127_ = l_List_any___at___00LeanExport_initState_spec__1(v_cliOptions_1110_);
v___x_1128_ = l_List_any___at___00LeanExport_initState_spec__2(v_cliOptions_1110_);
if (v_isShared_1124_ == 0)
{
lean_ctor_set(v___x_1123_, 5, v_fst_1115_);
v___x_1130_ = v___x_1123_;
goto v_reusejp_1129_;
}
else
{
lean_object* v_reuseFailAlloc_1133_; 
v_reuseFailAlloc_1133_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1133_, 0, v_visitedNames_1117_);
lean_ctor_set(v_reuseFailAlloc_1133_, 1, v_visitedLevels_1118_);
lean_ctor_set(v_reuseFailAlloc_1133_, 2, v_visitedExprs_1119_);
lean_ctor_set(v_reuseFailAlloc_1133_, 3, v_visitedConstants_1120_);
lean_ctor_set(v_reuseFailAlloc_1133_, 4, v_noMDataExprs_1121_);
lean_ctor_set(v_reuseFailAlloc_1133_, 5, v_fst_1115_);
v___x_1130_ = v_reuseFailAlloc_1133_;
goto v_reusejp_1129_;
}
v_reusejp_1129_:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
lean_ctor_set_uint8(v___x_1130_, sizeof(void*)*6, v___x_1126_);
lean_ctor_set_uint8(v___x_1130_, sizeof(void*)*6 + 1, v___x_1127_);
lean_ctor_set_uint8(v___x_1130_, sizeof(void*)*6 + 2, v___x_1128_);
v___x_1131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1131_, 0, v___x_1125_);
lean_ctor_set(v___x_1131_, 1, v___x_1130_);
v___x_1132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1132_, 0, v___x_1131_);
return v___x_1132_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object* v_env_1155_, lean_object* v_cliOptions_1156_, lean_object* v_a_1157_, lean_object* v_a_1158_, lean_object* v_a_1159_){
_start:
{
lean_object* v_res_1160_; 
v_res_1160_ = l_LeanExport_initState(v_env_1155_, v_cliOptions_1156_, v_a_1157_, v_a_1158_);
lean_dec_ref(v_a_1157_);
lean_dec(v_cliOptions_1156_);
return v_res_1160_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object* v_val_1161_, lean_object* v_k_1162_, lean_object* v_t_1163_, lean_object* v_hl_1164_){
_start:
{
lean_object* v___x_1165_; 
v___x_1165_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_1161_, v_k_1162_, v_t_1163_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object* v_val_1166_, lean_object* v_as_1167_, lean_object* v_as_x27_1168_, lean_object* v_b_1169_, lean_object* v_a_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_){
_start:
{
lean_object* v___x_1174_; 
v___x_1174_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_1166_, v_as_x27_1168_, v_b_1169_, v___y_1172_);
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object* v_val_1175_, lean_object* v_as_1176_, lean_object* v_as_x27_1177_, lean_object* v_b_1178_, lean_object* v_a_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_){
_start:
{
lean_object* v_res_1183_; 
v_res_1183_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(v_val_1175_, v_as_1176_, v_as_x27_1177_, v_b_1178_, v_a_1179_, v___y_1180_, v___y_1181_);
lean_dec_ref(v___y_1180_);
lean_dec(v_as_x27_1177_);
lean_dec(v_as_1176_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object* v_00_u03b1_1184_, lean_object* v_t_1185_, lean_object* v_f_1186_, lean_object* v___y_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_){
_start:
{
lean_object* v___x_1191_; 
v___x_1191_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_1185_, v_f_1186_, v___y_1187_, v___y_1188_, v___y_1189_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object* v_00_u03b1_1192_, lean_object* v_t_1193_, lean_object* v_f_1194_, lean_object* v___y_1195_, lean_object* v___y_1196_, lean_object* v___y_1197_, lean_object* v___y_1198_){
_start:
{
lean_object* v_res_1199_; 
v_res_1199_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(v_00_u03b1_1192_, v_t_1193_, v_f_1194_, v___y_1195_, v___y_1196_, v___y_1197_);
lean_dec_ref(v___y_1196_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object* v_00_u03b2_1200_, lean_object* v_map_1201_, lean_object* v_f_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_){
_start:
{
lean_object* v___x_1207_; 
v___x_1207_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1201_, v_f_1202_, v___y_1203_, v___y_1204_, v___y_1205_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object* v_00_u03b2_1208_, lean_object* v_map_1209_, lean_object* v_f_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_){
_start:
{
lean_object* v_res_1215_; 
v_res_1215_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(v_00_u03b2_1208_, v_map_1209_, v_f_1210_, v___y_1211_, v___y_1212_, v___y_1213_);
lean_dec_ref(v___y_1212_);
return v_res_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(lean_object* v_00_u03b1_1216_, lean_object* v_00_u03c3_1217_, lean_object* v_t_1218_, lean_object* v_f_1219_, lean_object* v_init_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_){
_start:
{
lean_object* v___x_1225_; 
v___x_1225_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_1218_, v_f_1219_, v_init_1220_, v___y_1221_, v___y_1222_, v___y_1223_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___boxed(lean_object* v_00_u03b1_1226_, lean_object* v_00_u03c3_1227_, lean_object* v_t_1228_, lean_object* v_f_1229_, lean_object* v_init_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_){
_start:
{
lean_object* v_res_1235_; 
v_res_1235_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(v_00_u03b1_1226_, v_00_u03c3_1227_, v_t_1228_, v_f_1229_, v_init_1230_, v___y_1231_, v___y_1232_, v___y_1233_);
lean_dec_ref(v___y_1232_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(lean_object* v_map_1236_, lean_object* v_f_1237_, lean_object* v_init_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_, lean_object* v___y_1241_){
_start:
{
lean_object* v___x_1243_; 
v___x_1243_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1237_, v_map_1236_, v_init_1238_, v___y_1239_, v___y_1240_, v___y_1241_);
return v___x_1243_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg___boxed(lean_object* v_map_1244_, lean_object* v_f_1245_, lean_object* v_init_1246_, lean_object* v___y_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(v_map_1244_, v_f_1245_, v_init_1246_, v___y_1247_, v___y_1248_, v___y_1249_);
lean_dec_ref(v___y_1248_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(lean_object* v_00_u03c3_1252_, lean_object* v_00_u03b2_1253_, lean_object* v_map_1254_, lean_object* v_f_1255_, lean_object* v_init_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_){
_start:
{
lean_object* v___x_1261_; 
v___x_1261_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1255_, v_map_1254_, v_init_1256_, v___y_1257_, v___y_1258_, v___y_1259_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___boxed(lean_object* v_00_u03c3_1262_, lean_object* v_00_u03b2_1263_, lean_object* v_map_1264_, lean_object* v_f_1265_, lean_object* v_init_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_){
_start:
{
lean_object* v_res_1271_; 
v_res_1271_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(v_00_u03c3_1262_, v_00_u03b2_1263_, v_map_1264_, v_f_1265_, v_init_1266_, v___y_1267_, v___y_1268_, v___y_1269_);
lean_dec_ref(v___y_1268_);
return v_res_1271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(lean_object* v_00_u03b1_1272_, lean_object* v_00_u03c3_1273_, lean_object* v_t_1274_, lean_object* v_f_1275_, lean_object* v_init_1276_, lean_object* v___y_1277_, lean_object* v___y_1278_, lean_object* v___y_1279_){
_start:
{
lean_object* v___x_1281_; 
v___x_1281_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_1274_, v_f_1275_, v_init_1276_, v___y_1277_, v___y_1278_, v___y_1279_);
return v___x_1281_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___boxed(lean_object* v_00_u03b1_1282_, lean_object* v_00_u03c3_1283_, lean_object* v_t_1284_, lean_object* v_f_1285_, lean_object* v_init_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_){
_start:
{
lean_object* v_res_1291_; 
v_res_1291_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(v_00_u03b1_1282_, v_00_u03c3_1283_, v_t_1284_, v_f_1285_, v_init_1286_, v___y_1287_, v___y_1288_, v___y_1289_);
lean_dec_ref(v___y_1288_);
return v_res_1291_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(lean_object* v_00_u03c3_1292_, lean_object* v_00_u03b1_1293_, lean_object* v_00_u03b2_1294_, lean_object* v_f_1295_, lean_object* v_x_1296_, lean_object* v_x_1297_, lean_object* v___y_1298_, lean_object* v___y_1299_, lean_object* v___y_1300_){
_start:
{
lean_object* v___x_1302_; 
v___x_1302_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1295_, v_x_1296_, v_x_1297_, v___y_1298_, v___y_1299_, v___y_1300_);
return v___x_1302_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___boxed(lean_object* v_00_u03c3_1303_, lean_object* v_00_u03b1_1304_, lean_object* v_00_u03b2_1305_, lean_object* v_f_1306_, lean_object* v_x_1307_, lean_object* v_x_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_){
_start:
{
lean_object* v_res_1313_; 
v_res_1313_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(v_00_u03c3_1303_, v_00_u03b1_1304_, v_00_u03b2_1305_, v_f_1306_, v_x_1307_, v_x_1308_, v___y_1309_, v___y_1310_, v___y_1311_);
lean_dec_ref(v___y_1310_);
return v_res_1313_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(lean_object* v_00_u03b1_1314_, lean_object* v_00_u03c3_1315_, lean_object* v_t_1316_, lean_object* v_f_1317_, lean_object* v_init_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_){
_start:
{
lean_object* v___x_1323_; 
v___x_1323_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_1316_, v_f_1317_, v_init_1318_, v___y_1319_, v___y_1320_, v___y_1321_);
return v___x_1323_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___boxed(lean_object* v_00_u03b1_1324_, lean_object* v_00_u03c3_1325_, lean_object* v_t_1326_, lean_object* v_f_1327_, lean_object* v_init_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_){
_start:
{
lean_object* v_res_1333_; 
v_res_1333_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(v_00_u03b1_1324_, v_00_u03c3_1325_, v_t_1326_, v_f_1327_, v_init_1328_, v___y_1329_, v___y_1330_, v___y_1331_);
lean_dec_ref(v___y_1330_);
return v_res_1333_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(lean_object* v_00_u03b1_1334_, lean_object* v_00_u03c3_1335_, lean_object* v_f_1336_, lean_object* v_as_1337_, size_t v_i_1338_, size_t v_stop_1339_, lean_object* v_b_1340_, lean_object* v___y_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_){
_start:
{
lean_object* v___x_1345_; 
v___x_1345_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_1336_, v_as_1337_, v_i_1338_, v_stop_1339_, v_b_1340_, v___y_1341_, v___y_1342_, v___y_1343_);
return v___x_1345_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___boxed(lean_object* v_00_u03b1_1346_, lean_object* v_00_u03c3_1347_, lean_object* v_f_1348_, lean_object* v_as_1349_, lean_object* v_i_1350_, lean_object* v_stop_1351_, lean_object* v_b_1352_, lean_object* v___y_1353_, lean_object* v___y_1354_, lean_object* v___y_1355_, lean_object* v___y_1356_){
_start:
{
size_t v_i_boxed_1357_; size_t v_stop_boxed_1358_; lean_object* v_res_1359_; 
v_i_boxed_1357_ = lean_unbox_usize(v_i_1350_);
lean_dec(v_i_1350_);
v_stop_boxed_1358_ = lean_unbox_usize(v_stop_1351_);
lean_dec(v_stop_1351_);
v_res_1359_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(v_00_u03b1_1346_, v_00_u03c3_1347_, v_f_1348_, v_as_1349_, v_i_boxed_1357_, v_stop_boxed_1358_, v_b_1352_, v___y_1353_, v___y_1354_, v___y_1355_);
lean_dec_ref(v___y_1354_);
lean_dec_ref(v_as_1349_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(lean_object* v_00_u03b1_1360_, lean_object* v_00_u03b2_1361_, lean_object* v_00_u03c3_1362_, lean_object* v_f_1363_, lean_object* v_as_1364_, size_t v_i_1365_, size_t v_stop_1366_, lean_object* v_b_1367_, lean_object* v___y_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_){
_start:
{
lean_object* v___x_1372_; 
v___x_1372_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1363_, v_as_1364_, v_i_1365_, v_stop_1366_, v_b_1367_, v___y_1368_, v___y_1369_, v___y_1370_);
return v___x_1372_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___boxed(lean_object* v_00_u03b1_1373_, lean_object* v_00_u03b2_1374_, lean_object* v_00_u03c3_1375_, lean_object* v_f_1376_, lean_object* v_as_1377_, lean_object* v_i_1378_, lean_object* v_stop_1379_, lean_object* v_b_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_, lean_object* v___y_1384_){
_start:
{
size_t v_i_boxed_1385_; size_t v_stop_boxed_1386_; lean_object* v_res_1387_; 
v_i_boxed_1385_ = lean_unbox_usize(v_i_1378_);
lean_dec(v_i_1378_);
v_stop_boxed_1386_ = lean_unbox_usize(v_stop_1379_);
lean_dec(v_stop_1379_);
v_res_1387_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(v_00_u03b1_1373_, v_00_u03b2_1374_, v_00_u03c3_1375_, v_f_1376_, v_as_1377_, v_i_boxed_1385_, v_stop_boxed_1386_, v_b_1380_, v___y_1381_, v___y_1382_, v___y_1383_);
lean_dec_ref(v___y_1382_);
lean_dec_ref(v_as_1377_);
return v_res_1387_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(lean_object* v_00_u03c3_1388_, lean_object* v_00_u03b1_1389_, lean_object* v_00_u03b2_1390_, lean_object* v_f_1391_, lean_object* v_keys_1392_, lean_object* v_vals_1393_, lean_object* v_heq_1394_, lean_object* v_i_1395_, lean_object* v_acc_1396_, lean_object* v___y_1397_, lean_object* v___y_1398_, lean_object* v___y_1399_){
_start:
{
lean_object* v___x_1401_; 
v___x_1401_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_1391_, v_keys_1392_, v_vals_1393_, v_i_1395_, v_acc_1396_, v___y_1397_, v___y_1398_, v___y_1399_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___boxed(lean_object* v_00_u03c3_1402_, lean_object* v_00_u03b1_1403_, lean_object* v_00_u03b2_1404_, lean_object* v_f_1405_, lean_object* v_keys_1406_, lean_object* v_vals_1407_, lean_object* v_heq_1408_, lean_object* v_i_1409_, lean_object* v_acc_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_){
_start:
{
lean_object* v_res_1415_; 
v_res_1415_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(v_00_u03c3_1402_, v_00_u03b1_1403_, v_00_u03b2_1404_, v_f_1405_, v_keys_1406_, v_vals_1407_, v_heq_1408_, v_i_1409_, v_acc_1410_, v___y_1411_, v___y_1412_, v___y_1413_);
lean_dec_ref(v___y_1412_);
lean_dec_ref(v_vals_1407_);
lean_dec_ref(v_keys_1406_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(lean_object* v_00_u03b1_1416_, lean_object* v_00_u03c3_1417_, lean_object* v_f_1418_, lean_object* v_as_1419_, size_t v_i_1420_, size_t v_stop_1421_, lean_object* v_b_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_){
_start:
{
lean_object* v___x_1427_; 
v___x_1427_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_1418_, v_as_1419_, v_i_1420_, v_stop_1421_, v_b_1422_, v___y_1423_, v___y_1424_, v___y_1425_);
return v___x_1427_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___boxed(lean_object* v_00_u03b1_1428_, lean_object* v_00_u03c3_1429_, lean_object* v_f_1430_, lean_object* v_as_1431_, lean_object* v_i_1432_, lean_object* v_stop_1433_, lean_object* v_b_1434_, lean_object* v___y_1435_, lean_object* v___y_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_){
_start:
{
size_t v_i_boxed_1439_; size_t v_stop_boxed_1440_; lean_object* v_res_1441_; 
v_i_boxed_1439_ = lean_unbox_usize(v_i_1432_);
lean_dec(v_i_1432_);
v_stop_boxed_1440_ = lean_unbox_usize(v_stop_1433_);
lean_dec(v_stop_1433_);
v_res_1441_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(v_00_u03b1_1428_, v_00_u03c3_1429_, v_f_1430_, v_as_1431_, v_i_boxed_1439_, v_stop_boxed_1440_, v_b_1434_, v___y_1435_, v___y_1436_, v___y_1437_);
lean_dec_ref(v___y_1436_);
lean_dec_ref(v_as_1431_);
return v_res_1441_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object* v_inst_1442_, lean_object* v_inst_1443_, lean_object* v_x_1444_, lean_object* v_getM_1445_, lean_object* v_setM_1446_, lean_object* v_rec_1447_, lean_object* v_write_1448_, lean_object* v_a_1449_, lean_object* v_a_1450_){
_start:
{
lean_object* v___x_1452_; lean_object* v___x_1453_; 
lean_inc_ref(v_getM_1445_);
lean_inc_ref(v_a_1450_);
v___x_1452_ = lean_apply_1(v_getM_1445_, v_a_1450_);
lean_inc(v_x_1444_);
lean_inc_ref(v_inst_1442_);
lean_inc_ref(v_inst_1443_);
v___x_1453_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1443_, v_inst_1442_, v___x_1452_, v_x_1444_);
lean_dec_ref(v___x_1452_);
if (lean_obj_tag(v___x_1453_) == 1)
{
lean_object* v_val_1454_; lean_object* v___x_1456_; uint8_t v_isShared_1457_; uint8_t v_isSharedCheck_1462_; 
lean_dec_ref(v_write_1448_);
lean_dec_ref(v_rec_1447_);
lean_dec_ref(v_setM_1446_);
lean_dec_ref(v_getM_1445_);
lean_dec(v_x_1444_);
lean_dec_ref(v_inst_1443_);
lean_dec_ref(v_inst_1442_);
v_val_1454_ = lean_ctor_get(v___x_1453_, 0);
v_isSharedCheck_1462_ = !lean_is_exclusive(v___x_1453_);
if (v_isSharedCheck_1462_ == 0)
{
v___x_1456_ = v___x_1453_;
v_isShared_1457_ = v_isSharedCheck_1462_;
goto v_resetjp_1455_;
}
else
{
lean_inc(v_val_1454_);
lean_dec(v___x_1453_);
v___x_1456_ = lean_box(0);
v_isShared_1457_ = v_isSharedCheck_1462_;
goto v_resetjp_1455_;
}
v_resetjp_1455_:
{
lean_object* v___x_1458_; lean_object* v___x_1460_; 
v___x_1458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1458_, 0, v_val_1454_);
lean_ctor_set(v___x_1458_, 1, v_a_1450_);
if (v_isShared_1457_ == 0)
{
lean_ctor_set_tag(v___x_1456_, 0);
lean_ctor_set(v___x_1456_, 0, v___x_1458_);
v___x_1460_ = v___x_1456_;
goto v_reusejp_1459_;
}
else
{
lean_object* v_reuseFailAlloc_1461_; 
v_reuseFailAlloc_1461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1461_, 0, v___x_1458_);
v___x_1460_ = v_reuseFailAlloc_1461_;
goto v_reusejp_1459_;
}
v_reusejp_1459_:
{
return v___x_1460_;
}
}
}
else
{
lean_object* v___x_1463_; 
lean_dec(v___x_1453_);
lean_inc_ref(v_a_1449_);
v___x_1463_ = lean_apply_3(v_rec_1447_, v_a_1449_, v_a_1450_, lean_box(0));
if (lean_obj_tag(v___x_1463_) == 0)
{
lean_object* v_a_1464_; lean_object* v___x_1466_; uint8_t v_isShared_1467_; uint8_t v_isSharedCheck_1504_; 
v_a_1464_ = lean_ctor_get(v___x_1463_, 0);
v_isSharedCheck_1504_ = !lean_is_exclusive(v___x_1463_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1466_ = v___x_1463_;
v_isShared_1467_ = v_isSharedCheck_1504_;
goto v_resetjp_1465_;
}
else
{
lean_inc(v_a_1464_);
lean_dec(v___x_1463_);
v___x_1466_ = lean_box(0);
v_isShared_1467_ = v_isSharedCheck_1504_;
goto v_resetjp_1465_;
}
v_resetjp_1465_:
{
lean_object* v_fst_1468_; lean_object* v_snd_1469_; lean_object* v___x_1471_; uint8_t v_isShared_1472_; uint8_t v_isSharedCheck_1503_; 
v_fst_1468_ = lean_ctor_get(v_a_1464_, 0);
v_snd_1469_ = lean_ctor_get(v_a_1464_, 1);
v_isSharedCheck_1503_ = !lean_is_exclusive(v_a_1464_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1471_ = v_a_1464_;
v_isShared_1472_ = v_isSharedCheck_1503_;
goto v_resetjp_1470_;
}
else
{
lean_inc(v_snd_1469_);
lean_inc(v_fst_1468_);
lean_dec(v_a_1464_);
v___x_1471_ = lean_box(0);
v_isShared_1472_ = v_isSharedCheck_1503_;
goto v_resetjp_1470_;
}
v_resetjp_1470_:
{
lean_object* v___x_1473_; lean_object* v_size_1474_; lean_object* v_snd_1476_; lean_object* v_out_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; uint8_t v___x_1493_; 
lean_inc_ref(v_getM_1445_);
lean_inc(v_snd_1469_);
v___x_1473_ = lean_apply_1(v_getM_1445_, v_snd_1469_);
v_size_1474_ = lean_ctor_get(v___x_1473_, 0);
lean_inc_n(v_size_1474_, 2);
lean_dec_ref(v___x_1473_);
v_out_1486_ = lean_ctor_get(v_a_1449_, 1);
v___x_1487_ = lean_st_ref_take(v_out_1486_);
v___x_1488_ = lean_apply_3(v_write_1448_, v_size_1474_, v_fst_1468_, v___x_1487_);
v___x_1489_ = lean_st_ref_put(v_out_1486_, v___x_1488_);
v___x_1490_ = lean_st_ref_get(v_out_1486_);
v___x_1491_ = lean_unsigned_to_nat(1048576u);
v___x_1492_ = lean_byte_array_size(v___x_1490_);
lean_dec(v___x_1490_);
v___x_1493_ = lean_nat_dec_le(v___x_1491_, v___x_1492_);
if (v___x_1493_ == 0)
{
v_snd_1476_ = v_snd_1469_;
goto v___jp_1475_;
}
else
{
lean_object* v___x_1494_; 
v___x_1494_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_1486_);
if (lean_obj_tag(v___x_1494_) == 0)
{
lean_dec_ref_known(v___x_1494_, 1);
v_snd_1476_ = v_snd_1469_;
goto v___jp_1475_;
}
else
{
lean_object* v_a_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1502_; 
lean_dec(v_size_1474_);
lean_del_object(v___x_1471_);
lean_dec(v_snd_1469_);
lean_del_object(v___x_1466_);
lean_dec_ref(v_setM_1446_);
lean_dec_ref(v_getM_1445_);
lean_dec(v_x_1444_);
lean_dec_ref(v_inst_1443_);
lean_dec_ref(v_inst_1442_);
v_a_1495_ = lean_ctor_get(v___x_1494_, 0);
v_isSharedCheck_1502_ = !lean_is_exclusive(v___x_1494_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1497_ = v___x_1494_;
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_a_1495_);
lean_dec(v___x_1494_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1502_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1500_; 
if (v_isShared_1498_ == 0)
{
v___x_1500_ = v___x_1497_;
goto v_reusejp_1499_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_a_1495_);
v___x_1500_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1499_;
}
v_reusejp_1499_:
{
return v___x_1500_;
}
}
}
}
v___jp_1475_:
{
lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1481_; 
lean_inc_ref(v_snd_1476_);
v___x_1477_ = lean_apply_1(v_getM_1445_, v_snd_1476_);
lean_inc(v_size_1474_);
v___x_1478_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1443_, v_inst_1442_, v___x_1477_, v_x_1444_, v_size_1474_);
v___x_1479_ = lean_apply_2(v_setM_1446_, v_snd_1476_, v___x_1478_);
if (v_isShared_1472_ == 0)
{
lean_ctor_set(v___x_1471_, 1, v___x_1479_);
lean_ctor_set(v___x_1471_, 0, v_size_1474_);
v___x_1481_ = v___x_1471_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1485_; 
v_reuseFailAlloc_1485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1485_, 0, v_size_1474_);
lean_ctor_set(v_reuseFailAlloc_1485_, 1, v___x_1479_);
v___x_1481_ = v_reuseFailAlloc_1485_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
lean_object* v___x_1483_; 
if (v_isShared_1467_ == 0)
{
lean_ctor_set(v___x_1466_, 0, v___x_1481_);
v___x_1483_ = v___x_1466_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1484_; 
v_reuseFailAlloc_1484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1484_, 0, v___x_1481_);
v___x_1483_ = v_reuseFailAlloc_1484_;
goto v_reusejp_1482_;
}
v_reusejp_1482_:
{
return v___x_1483_;
}
}
}
}
}
}
else
{
lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_dec_ref(v_write_1448_);
lean_dec_ref(v_setM_1446_);
lean_dec_ref(v_getM_1445_);
lean_dec(v_x_1444_);
lean_dec_ref(v_inst_1443_);
lean_dec_ref(v_inst_1442_);
v_a_1505_ = lean_ctor_get(v___x_1463_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1463_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1463_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_dec(v___x_1463_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v___x_1510_; 
if (v_isShared_1508_ == 0)
{
v___x_1510_ = v___x_1507_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1505_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object* v_inst_1513_, lean_object* v_inst_1514_, lean_object* v_x_1515_, lean_object* v_getM_1516_, lean_object* v_setM_1517_, lean_object* v_rec_1518_, lean_object* v_write_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_){
_start:
{
lean_object* v_res_1523_; 
v_res_1523_ = l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(v_inst_1513_, v_inst_1514_, v_x_1515_, v_getM_1516_, v_setM_1517_, v_rec_1518_, v_write_1519_, v_a_1520_, v_a_1521_);
lean_dec_ref(v_a_1520_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object* v_00_u03b1_1524_, lean_object* v_00_u03c3_1525_, lean_object* v_inst_1526_, lean_object* v_inst_1527_, lean_object* v_x_1528_, lean_object* v_getM_1529_, lean_object* v_setM_1530_, lean_object* v_rec_1531_, lean_object* v_write_1532_, lean_object* v_a_1533_, lean_object* v_a_1534_){
_start:
{
lean_object* v___x_1536_; lean_object* v___x_1537_; 
lean_inc_ref(v_getM_1529_);
lean_inc_ref(v_a_1534_);
v___x_1536_ = lean_apply_1(v_getM_1529_, v_a_1534_);
lean_inc(v_x_1528_);
lean_inc_ref(v_inst_1526_);
lean_inc_ref(v_inst_1527_);
v___x_1537_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1527_, v_inst_1526_, v___x_1536_, v_x_1528_);
lean_dec_ref(v___x_1536_);
if (lean_obj_tag(v___x_1537_) == 1)
{
lean_object* v_val_1538_; lean_object* v___x_1540_; uint8_t v_isShared_1541_; uint8_t v_isSharedCheck_1546_; 
lean_dec_ref(v_write_1532_);
lean_dec_ref(v_rec_1531_);
lean_dec_ref(v_setM_1530_);
lean_dec_ref(v_getM_1529_);
lean_dec(v_x_1528_);
lean_dec_ref(v_inst_1527_);
lean_dec_ref(v_inst_1526_);
v_val_1538_ = lean_ctor_get(v___x_1537_, 0);
v_isSharedCheck_1546_ = !lean_is_exclusive(v___x_1537_);
if (v_isSharedCheck_1546_ == 0)
{
v___x_1540_ = v___x_1537_;
v_isShared_1541_ = v_isSharedCheck_1546_;
goto v_resetjp_1539_;
}
else
{
lean_inc(v_val_1538_);
lean_dec(v___x_1537_);
v___x_1540_ = lean_box(0);
v_isShared_1541_ = v_isSharedCheck_1546_;
goto v_resetjp_1539_;
}
v_resetjp_1539_:
{
lean_object* v___x_1542_; lean_object* v___x_1544_; 
v___x_1542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1542_, 0, v_val_1538_);
lean_ctor_set(v___x_1542_, 1, v_a_1534_);
if (v_isShared_1541_ == 0)
{
lean_ctor_set_tag(v___x_1540_, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1542_);
v___x_1544_ = v___x_1540_;
goto v_reusejp_1543_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v___x_1542_);
v___x_1544_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1543_;
}
v_reusejp_1543_:
{
return v___x_1544_;
}
}
}
else
{
lean_object* v___x_1547_; 
lean_dec(v___x_1537_);
lean_inc_ref(v_a_1533_);
v___x_1547_ = lean_apply_3(v_rec_1531_, v_a_1533_, v_a_1534_, lean_box(0));
if (lean_obj_tag(v___x_1547_) == 0)
{
lean_object* v_a_1548_; lean_object* v___x_1550_; uint8_t v_isShared_1551_; uint8_t v_isSharedCheck_1588_; 
v_a_1548_ = lean_ctor_get(v___x_1547_, 0);
v_isSharedCheck_1588_ = !lean_is_exclusive(v___x_1547_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1550_ = v___x_1547_;
v_isShared_1551_ = v_isSharedCheck_1588_;
goto v_resetjp_1549_;
}
else
{
lean_inc(v_a_1548_);
lean_dec(v___x_1547_);
v___x_1550_ = lean_box(0);
v_isShared_1551_ = v_isSharedCheck_1588_;
goto v_resetjp_1549_;
}
v_resetjp_1549_:
{
lean_object* v_fst_1552_; lean_object* v_snd_1553_; lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1587_; 
v_fst_1552_ = lean_ctor_get(v_a_1548_, 0);
v_snd_1553_ = lean_ctor_get(v_a_1548_, 1);
v_isSharedCheck_1587_ = !lean_is_exclusive(v_a_1548_);
if (v_isSharedCheck_1587_ == 0)
{
v___x_1555_ = v_a_1548_;
v_isShared_1556_ = v_isSharedCheck_1587_;
goto v_resetjp_1554_;
}
else
{
lean_inc(v_snd_1553_);
lean_inc(v_fst_1552_);
lean_dec(v_a_1548_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1587_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
lean_object* v___x_1557_; lean_object* v_size_1558_; lean_object* v_snd_1560_; lean_object* v_out_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; uint8_t v___x_1577_; 
lean_inc_ref(v_getM_1529_);
lean_inc(v_snd_1553_);
v___x_1557_ = lean_apply_1(v_getM_1529_, v_snd_1553_);
v_size_1558_ = lean_ctor_get(v___x_1557_, 0);
lean_inc_n(v_size_1558_, 2);
lean_dec_ref(v___x_1557_);
v_out_1570_ = lean_ctor_get(v_a_1533_, 1);
v___x_1571_ = lean_st_ref_take(v_out_1570_);
v___x_1572_ = lean_apply_3(v_write_1532_, v_size_1558_, v_fst_1552_, v___x_1571_);
v___x_1573_ = lean_st_ref_put(v_out_1570_, v___x_1572_);
v___x_1574_ = lean_st_ref_get(v_out_1570_);
v___x_1575_ = lean_unsigned_to_nat(1048576u);
v___x_1576_ = lean_byte_array_size(v___x_1574_);
lean_dec(v___x_1574_);
v___x_1577_ = lean_nat_dec_le(v___x_1575_, v___x_1576_);
if (v___x_1577_ == 0)
{
v_snd_1560_ = v_snd_1553_;
goto v___jp_1559_;
}
else
{
lean_object* v___x_1578_; 
v___x_1578_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_1570_);
if (lean_obj_tag(v___x_1578_) == 0)
{
lean_dec_ref_known(v___x_1578_, 1);
v_snd_1560_ = v_snd_1553_;
goto v___jp_1559_;
}
else
{
lean_object* v_a_1579_; lean_object* v___x_1581_; uint8_t v_isShared_1582_; uint8_t v_isSharedCheck_1586_; 
lean_dec(v_size_1558_);
lean_del_object(v___x_1555_);
lean_dec(v_snd_1553_);
lean_del_object(v___x_1550_);
lean_dec_ref(v_setM_1530_);
lean_dec_ref(v_getM_1529_);
lean_dec(v_x_1528_);
lean_dec_ref(v_inst_1527_);
lean_dec_ref(v_inst_1526_);
v_a_1579_ = lean_ctor_get(v___x_1578_, 0);
v_isSharedCheck_1586_ = !lean_is_exclusive(v___x_1578_);
if (v_isSharedCheck_1586_ == 0)
{
v___x_1581_ = v___x_1578_;
v_isShared_1582_ = v_isSharedCheck_1586_;
goto v_resetjp_1580_;
}
else
{
lean_inc(v_a_1579_);
lean_dec(v___x_1578_);
v___x_1581_ = lean_box(0);
v_isShared_1582_ = v_isSharedCheck_1586_;
goto v_resetjp_1580_;
}
v_resetjp_1580_:
{
lean_object* v___x_1584_; 
if (v_isShared_1582_ == 0)
{
v___x_1584_ = v___x_1581_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v_a_1579_);
v___x_1584_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
return v___x_1584_;
}
}
}
}
v___jp_1559_:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1565_; 
lean_inc_ref(v_snd_1560_);
v___x_1561_ = lean_apply_1(v_getM_1529_, v_snd_1560_);
lean_inc(v_size_1558_);
v___x_1562_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1527_, v_inst_1526_, v___x_1561_, v_x_1528_, v_size_1558_);
v___x_1563_ = lean_apply_2(v_setM_1530_, v_snd_1560_, v___x_1562_);
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 1, v___x_1563_);
lean_ctor_set(v___x_1555_, 0, v_size_1558_);
v___x_1565_ = v___x_1555_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v_size_1558_);
lean_ctor_set(v_reuseFailAlloc_1569_, 1, v___x_1563_);
v___x_1565_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
lean_object* v___x_1567_; 
if (v_isShared_1551_ == 0)
{
lean_ctor_set(v___x_1550_, 0, v___x_1565_);
v___x_1567_ = v___x_1550_;
goto v_reusejp_1566_;
}
else
{
lean_object* v_reuseFailAlloc_1568_; 
v_reuseFailAlloc_1568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1568_, 0, v___x_1565_);
v___x_1567_ = v_reuseFailAlloc_1568_;
goto v_reusejp_1566_;
}
v_reusejp_1566_:
{
return v___x_1567_;
}
}
}
}
}
}
else
{
lean_object* v_a_1589_; lean_object* v___x_1591_; uint8_t v_isShared_1592_; uint8_t v_isSharedCheck_1596_; 
lean_dec_ref(v_write_1532_);
lean_dec_ref(v_setM_1530_);
lean_dec_ref(v_getM_1529_);
lean_dec(v_x_1528_);
lean_dec_ref(v_inst_1527_);
lean_dec_ref(v_inst_1526_);
v_a_1589_ = lean_ctor_get(v___x_1547_, 0);
v_isSharedCheck_1596_ = !lean_is_exclusive(v___x_1547_);
if (v_isSharedCheck_1596_ == 0)
{
v___x_1591_ = v___x_1547_;
v_isShared_1592_ = v_isSharedCheck_1596_;
goto v_resetjp_1590_;
}
else
{
lean_inc(v_a_1589_);
lean_dec(v___x_1547_);
v___x_1591_ = lean_box(0);
v_isShared_1592_ = v_isSharedCheck_1596_;
goto v_resetjp_1590_;
}
v_resetjp_1590_:
{
lean_object* v___x_1594_; 
if (v_isShared_1592_ == 0)
{
v___x_1594_ = v___x_1591_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v_a_1589_);
v___x_1594_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
return v___x_1594_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object* v_00_u03b1_1597_, lean_object* v_00_u03c3_1598_, lean_object* v_inst_1599_, lean_object* v_inst_1600_, lean_object* v_x_1601_, lean_object* v_getM_1602_, lean_object* v_setM_1603_, lean_object* v_rec_1604_, lean_object* v_write_1605_, lean_object* v_a_1606_, lean_object* v_a_1607_, lean_object* v_a_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = l___private_LeanExport_Basic_0__LeanExport_getIdx(v_00_u03b1_1597_, v_00_u03c3_1598_, v_inst_1599_, v_inst_1600_, v_x_1601_, v_getM_1602_, v_setM_1603_, v_rec_1604_, v_write_1605_, v_a_1606_, v_a_1607_);
lean_dec_ref(v_a_1606_);
return v_res_1609_;
}
}
static lean_object* _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1610_; 
v___x_1610_ = l_instMonadEIO___redArg();
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object* v_msg_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_){
_start:
{
lean_object* v___x_1615_; lean_object* v___f_1616_; lean_object* v___f_1617_; lean_object* v___f_1618_; lean_object* v___f_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___f_1628_; lean_object* v___x_1169__overap_1629_; lean_object* v___x_1630_; 
v___x_1615_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_1616_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1616_, 0, v___x_1615_);
v___f_1617_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1617_, 0, v___x_1615_);
v___f_1618_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1618_, 0, v___x_1615_);
v___f_1619_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1619_, 0, v___x_1615_);
v___x_1620_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1620_, 0, lean_box(0));
lean_closure_set(v___x_1620_, 1, lean_box(0));
lean_closure_set(v___x_1620_, 2, v___x_1615_);
v___x_1621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1621_, 0, v___x_1620_);
lean_ctor_set(v___x_1621_, 1, v___f_1616_);
v___x_1622_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1622_, 0, lean_box(0));
lean_closure_set(v___x_1622_, 1, lean_box(0));
lean_closure_set(v___x_1622_, 2, v___x_1615_);
v___x_1623_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1623_, 0, v___x_1621_);
lean_ctor_set(v___x_1623_, 1, v___x_1622_);
lean_ctor_set(v___x_1623_, 2, v___f_1617_);
lean_ctor_set(v___x_1623_, 3, v___f_1618_);
lean_ctor_set(v___x_1623_, 4, v___f_1619_);
v___x_1624_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1624_, 0, lean_box(0));
lean_closure_set(v___x_1624_, 1, lean_box(0));
lean_closure_set(v___x_1624_, 2, v___x_1615_);
v___x_1625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1625_, 0, v___x_1623_);
lean_ctor_set(v___x_1625_, 1, v___x_1624_);
v___x_1626_ = ((lean_object*)(l___private_LeanExport_Basic_0__instInhabitedNameRec));
v___x_1627_ = l_instInhabitedOfMonad___redArg(v___x_1625_, v___x_1626_);
v___f_1628_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1628_, 0, v___x_1627_);
v___x_1169__overap_1629_ = lean_panic_fn_borrowed(v___f_1628_, v_msg_1611_);
lean_dec_ref(v___f_1628_);
lean_inc_ref(v___y_1612_);
v___x_1630_ = lean_apply_3(v___x_1169__overap_1629_, v___y_1612_, v___y_1613_, lean_box(0));
return v___x_1630_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object* v_msg_1631_, lean_object* v___y_1632_, lean_object* v___y_1633_, lean_object* v___y_1634_){
_start:
{
lean_object* v_res_1635_; 
v_res_1635_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v_msg_1631_, v___y_1632_, v___y_1633_);
lean_dec_ref(v___y_1632_);
return v_res_1635_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object* v_a_1636_, lean_object* v_x_1637_){
_start:
{
if (lean_obj_tag(v_x_1637_) == 0)
{
lean_object* v___x_1638_; 
v___x_1638_ = lean_box(0);
return v___x_1638_;
}
else
{
lean_object* v_key_1639_; lean_object* v_value_1640_; lean_object* v_tail_1641_; uint8_t v___x_1642_; 
v_key_1639_ = lean_ctor_get(v_x_1637_, 0);
v_value_1640_ = lean_ctor_get(v_x_1637_, 1);
v_tail_1641_ = lean_ctor_get(v_x_1637_, 2);
v___x_1642_ = lean_name_eq(v_key_1639_, v_a_1636_);
if (v___x_1642_ == 0)
{
v_x_1637_ = v_tail_1641_;
goto _start;
}
else
{
lean_object* v___x_1644_; 
lean_inc(v_value_1640_);
v___x_1644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1644_, 0, v_value_1640_);
return v___x_1644_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object* v_a_1645_, lean_object* v_x_1646_){
_start:
{
lean_object* v_res_1647_; 
v_res_1647_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1645_, v_x_1646_);
lean_dec(v_x_1646_);
lean_dec(v_a_1645_);
return v_res_1647_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object* v_m_1648_, lean_object* v_a_1649_){
_start:
{
lean_object* v_buckets_1650_; lean_object* v___x_1651_; uint64_t v___y_1653_; 
v_buckets_1650_ = lean_ctor_get(v_m_1648_, 1);
v___x_1651_ = lean_array_get_size(v_buckets_1650_);
if (lean_obj_tag(v_a_1649_) == 0)
{
uint64_t v___x_1667_; 
v___x_1667_ = 1723ULL;
v___y_1653_ = v___x_1667_;
goto v___jp_1652_;
}
else
{
uint64_t v_hash_1668_; 
v_hash_1668_ = lean_ctor_get_uint64(v_a_1649_, sizeof(void*)*2);
v___y_1653_ = v_hash_1668_;
goto v___jp_1652_;
}
v___jp_1652_:
{
uint64_t v___x_1654_; uint64_t v___x_1655_; uint64_t v_fold_1656_; uint64_t v___x_1657_; uint64_t v___x_1658_; uint64_t v___x_1659_; size_t v___x_1660_; size_t v___x_1661_; size_t v___x_1662_; size_t v___x_1663_; size_t v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1654_ = 32ULL;
v___x_1655_ = lean_uint64_shift_right(v___y_1653_, v___x_1654_);
v_fold_1656_ = lean_uint64_xor(v___y_1653_, v___x_1655_);
v___x_1657_ = 16ULL;
v___x_1658_ = lean_uint64_shift_right(v_fold_1656_, v___x_1657_);
v___x_1659_ = lean_uint64_xor(v_fold_1656_, v___x_1658_);
v___x_1660_ = lean_uint64_to_usize(v___x_1659_);
v___x_1661_ = lean_usize_of_nat(v___x_1651_);
v___x_1662_ = ((size_t)1ULL);
v___x_1663_ = lean_usize_sub(v___x_1661_, v___x_1662_);
v___x_1664_ = lean_usize_land(v___x_1660_, v___x_1663_);
v___x_1665_ = lean_array_uget_borrowed(v_buckets_1650_, v___x_1664_);
v___x_1666_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1649_, v___x_1665_);
return v___x_1666_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object* v_m_1669_, lean_object* v_a_1670_){
_start:
{
lean_object* v_res_1671_; 
v_res_1671_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1669_, v_a_1670_);
lean_dec(v_a_1670_);
lean_dec_ref(v_m_1669_);
return v_res_1671_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3(void){
_start:
{
lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; 
v___x_1675_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_1676_ = lean_unsigned_to_nat(18u);
v___x_1677_ = lean_unsigned_to_nat(144u);
v___x_1678_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1679_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_1680_ = l_mkPanicMessageWithDecl(v___x_1679_, v___x_1678_, v___x_1677_, v___x_1676_, v___x_1675_);
return v___x_1680_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object* v_n_1681_, lean_object* v_a_1682_, lean_object* v_a_1683_){
_start:
{
lean_object* v___y_1686_; lean_object* v_visitedNames_1687_; lean_object* v_visitedLevels_1688_; lean_object* v_visitedExprs_1689_; lean_object* v_visitedConstants_1690_; lean_object* v_noMDataExprs_1691_; uint8_t v_exportMData_1692_; uint8_t v_exportUnsafe_1693_; uint8_t v_ignoreMissing_1694_; lean_object* v_recursorMap_1695_; lean_object* v_fst_1701_; lean_object* v_snd_1702_; lean_object* v_visitedNames_1730_; lean_object* v___x_1731_; 
v_visitedNames_1730_ = lean_ctor_get(v_a_1683_, 0);
v___x_1731_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_visitedNames_1730_, v_n_1681_);
if (lean_obj_tag(v___x_1731_) == 1)
{
lean_object* v_val_1732_; lean_object* v___x_1734_; uint8_t v_isShared_1735_; uint8_t v_isSharedCheck_1740_; 
lean_dec(v_n_1681_);
v_val_1732_ = lean_ctor_get(v___x_1731_, 0);
v_isSharedCheck_1740_ = !lean_is_exclusive(v___x_1731_);
if (v_isSharedCheck_1740_ == 0)
{
v___x_1734_ = v___x_1731_;
v_isShared_1735_ = v_isSharedCheck_1740_;
goto v_resetjp_1733_;
}
else
{
lean_inc(v_val_1732_);
lean_dec(v___x_1731_);
v___x_1734_ = lean_box(0);
v_isShared_1735_ = v_isSharedCheck_1740_;
goto v_resetjp_1733_;
}
v_resetjp_1733_:
{
lean_object* v___x_1736_; lean_object* v___x_1738_; 
v___x_1736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1736_, 0, v_val_1732_);
lean_ctor_set(v___x_1736_, 1, v_a_1683_);
if (v_isShared_1735_ == 0)
{
lean_ctor_set_tag(v___x_1734_, 0);
lean_ctor_set(v___x_1734_, 0, v___x_1736_);
v___x_1738_ = v___x_1734_;
goto v_reusejp_1737_;
}
else
{
lean_object* v_reuseFailAlloc_1739_; 
v_reuseFailAlloc_1739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1739_, 0, v___x_1736_);
v___x_1738_ = v_reuseFailAlloc_1739_;
goto v_reusejp_1737_;
}
v_reusejp_1737_:
{
return v___x_1738_;
}
}
}
else
{
lean_dec(v___x_1731_);
switch(lean_obj_tag(v_n_1681_))
{
case 0:
{
lean_object* v___x_1741_; lean_object* v___x_1742_; 
v___x_1741_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3, &l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3);
v___x_1742_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1741_, v_a_1682_, v_a_1683_);
if (lean_obj_tag(v___x_1742_) == 0)
{
lean_object* v_a_1743_; lean_object* v_fst_1744_; lean_object* v_snd_1745_; 
v_a_1743_ = lean_ctor_get(v___x_1742_, 0);
lean_inc(v_a_1743_);
lean_dec_ref_known(v___x_1742_, 1);
v_fst_1744_ = lean_ctor_get(v_a_1743_, 0);
lean_inc(v_fst_1744_);
v_snd_1745_ = lean_ctor_get(v_a_1743_, 1);
lean_inc(v_snd_1745_);
lean_dec(v_a_1743_);
v_fst_1701_ = v_fst_1744_;
v_snd_1702_ = v_snd_1745_;
goto v___jp_1700_;
}
else
{
lean_object* v_a_1746_; lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1753_; 
v_a_1746_ = lean_ctor_get(v___x_1742_, 0);
v_isSharedCheck_1753_ = !lean_is_exclusive(v___x_1742_);
if (v_isSharedCheck_1753_ == 0)
{
v___x_1748_ = v___x_1742_;
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
else
{
lean_inc(v_a_1746_);
lean_dec(v___x_1742_);
v___x_1748_ = lean_box(0);
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
v_resetjp_1747_:
{
lean_object* v___x_1751_; 
if (v_isShared_1749_ == 0)
{
v___x_1751_ = v___x_1748_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v_a_1746_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
}
case 1:
{
lean_object* v_pre_1754_; lean_object* v_str_1755_; lean_object* v___x_1756_; 
v_pre_1754_ = lean_ctor_get(v_n_1681_, 0);
v_str_1755_ = lean_ctor_get(v_n_1681_, 1);
lean_inc(v_pre_1754_);
v___x_1756_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1754_, v_a_1682_, v_a_1683_);
if (lean_obj_tag(v___x_1756_) == 0)
{
lean_object* v_a_1757_; lean_object* v_fst_1758_; lean_object* v_snd_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1766_; 
v_a_1757_ = lean_ctor_get(v___x_1756_, 0);
lean_inc(v_a_1757_);
lean_dec_ref_known(v___x_1756_, 1);
v_fst_1758_ = lean_ctor_get(v_a_1757_, 0);
v_snd_1759_ = lean_ctor_get(v_a_1757_, 1);
v_isSharedCheck_1766_ = !lean_is_exclusive(v_a_1757_);
if (v_isSharedCheck_1766_ == 0)
{
v___x_1761_ = v_a_1757_;
v_isShared_1762_ = v_isSharedCheck_1766_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_snd_1759_);
lean_inc(v_fst_1758_);
lean_dec(v_a_1757_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1766_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1764_; 
lean_inc_ref(v_str_1755_);
if (v_isShared_1762_ == 0)
{
lean_ctor_set(v___x_1761_, 1, v_str_1755_);
v___x_1764_ = v___x_1761_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v_fst_1758_);
lean_ctor_set(v_reuseFailAlloc_1765_, 1, v_str_1755_);
v___x_1764_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
v_fst_1701_ = v___x_1764_;
v_snd_1702_ = v_snd_1759_;
goto v___jp_1700_;
}
}
}
else
{
lean_dec_ref_known(v_n_1681_, 2);
return v___x_1756_;
}
}
default: 
{
lean_object* v_pre_1767_; lean_object* v_i_1768_; lean_object* v___x_1769_; 
v_pre_1767_ = lean_ctor_get(v_n_1681_, 0);
v_i_1768_ = lean_ctor_get(v_n_1681_, 1);
lean_inc(v_pre_1767_);
v___x_1769_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1767_, v_a_1682_, v_a_1683_);
if (lean_obj_tag(v___x_1769_) == 0)
{
lean_object* v_a_1770_; lean_object* v_fst_1771_; lean_object* v_snd_1772_; lean_object* v___x_1774_; uint8_t v_isShared_1775_; uint8_t v_isSharedCheck_1779_; 
v_a_1770_ = lean_ctor_get(v___x_1769_, 0);
lean_inc(v_a_1770_);
lean_dec_ref_known(v___x_1769_, 1);
v_fst_1771_ = lean_ctor_get(v_a_1770_, 0);
v_snd_1772_ = lean_ctor_get(v_a_1770_, 1);
v_isSharedCheck_1779_ = !lean_is_exclusive(v_a_1770_);
if (v_isSharedCheck_1779_ == 0)
{
v___x_1774_ = v_a_1770_;
v_isShared_1775_ = v_isSharedCheck_1779_;
goto v_resetjp_1773_;
}
else
{
lean_inc(v_snd_1772_);
lean_inc(v_fst_1771_);
lean_dec(v_a_1770_);
v___x_1774_ = lean_box(0);
v_isShared_1775_ = v_isSharedCheck_1779_;
goto v_resetjp_1773_;
}
v_resetjp_1773_:
{
lean_object* v___x_1777_; 
lean_inc(v_i_1768_);
if (v_isShared_1775_ == 0)
{
lean_ctor_set_tag(v___x_1774_, 1);
lean_ctor_set(v___x_1774_, 1, v_i_1768_);
v___x_1777_ = v___x_1774_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1778_; 
v_reuseFailAlloc_1778_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1778_, 0, v_fst_1771_);
lean_ctor_set(v_reuseFailAlloc_1778_, 1, v_i_1768_);
v___x_1777_ = v_reuseFailAlloc_1778_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
v_fst_1701_ = v___x_1777_;
v_snd_1702_ = v_snd_1772_;
goto v___jp_1700_;
}
}
}
else
{
lean_dec_ref_known(v_n_1681_, 2);
return v___x_1769_;
}
}
}
}
v___jp_1685_:
{
lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; 
lean_inc(v___y_1686_);
v___x_1696_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_visitedNames_1687_, v_n_1681_, v___y_1686_);
v___x_1697_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1697_, 0, v___x_1696_);
lean_ctor_set(v___x_1697_, 1, v_visitedLevels_1688_);
lean_ctor_set(v___x_1697_, 2, v_visitedExprs_1689_);
lean_ctor_set(v___x_1697_, 3, v_visitedConstants_1690_);
lean_ctor_set(v___x_1697_, 4, v_noMDataExprs_1691_);
lean_ctor_set(v___x_1697_, 5, v_recursorMap_1695_);
lean_ctor_set_uint8(v___x_1697_, sizeof(void*)*6, v_exportMData_1692_);
lean_ctor_set_uint8(v___x_1697_, sizeof(void*)*6 + 1, v_exportUnsafe_1693_);
lean_ctor_set_uint8(v___x_1697_, sizeof(void*)*6 + 2, v_ignoreMissing_1694_);
v___x_1698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1698_, 0, v___y_1686_);
lean_ctor_set(v___x_1698_, 1, v___x_1697_);
v___x_1699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1699_, 0, v___x_1698_);
return v___x_1699_;
}
v___jp_1700_:
{
lean_object* v_visitedNames_1703_; lean_object* v_visitedLevels_1704_; lean_object* v_visitedExprs_1705_; lean_object* v_visitedConstants_1706_; lean_object* v_noMDataExprs_1707_; uint8_t v_exportMData_1708_; uint8_t v_exportUnsafe_1709_; uint8_t v_ignoreMissing_1710_; lean_object* v_recursorMap_1711_; lean_object* v_size_1712_; lean_object* v_out_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; uint8_t v___x_1720_; 
v_visitedNames_1703_ = lean_ctor_get(v_snd_1702_, 0);
lean_inc_ref(v_visitedNames_1703_);
v_visitedLevels_1704_ = lean_ctor_get(v_snd_1702_, 1);
lean_inc_ref(v_visitedLevels_1704_);
v_visitedExprs_1705_ = lean_ctor_get(v_snd_1702_, 2);
lean_inc_ref(v_visitedExprs_1705_);
v_visitedConstants_1706_ = lean_ctor_get(v_snd_1702_, 3);
lean_inc_ref(v_visitedConstants_1706_);
v_noMDataExprs_1707_ = lean_ctor_get(v_snd_1702_, 4);
lean_inc_ref(v_noMDataExprs_1707_);
v_exportMData_1708_ = lean_ctor_get_uint8(v_snd_1702_, sizeof(void*)*6);
v_exportUnsafe_1709_ = lean_ctor_get_uint8(v_snd_1702_, sizeof(void*)*6 + 1);
v_ignoreMissing_1710_ = lean_ctor_get_uint8(v_snd_1702_, sizeof(void*)*6 + 2);
v_recursorMap_1711_ = lean_ctor_get(v_snd_1702_, 5);
lean_inc(v_recursorMap_1711_);
lean_dec_ref(v_snd_1702_);
v_size_1712_ = lean_ctor_get(v_visitedNames_1703_, 0);
lean_inc(v_size_1712_);
v_out_1713_ = lean_ctor_get(v_a_1682_, 1);
v___x_1714_ = lean_st_ref_take(v_out_1713_);
v___x_1715_ = l_LeanExport_Scan_writeNameLine(v_size_1712_, v_fst_1701_, v___x_1714_);
lean_dec_ref(v_fst_1701_);
v___x_1716_ = lean_st_ref_put(v_out_1713_, v___x_1715_);
v___x_1717_ = lean_st_ref_get(v_out_1713_);
v___x_1718_ = lean_unsigned_to_nat(1048576u);
v___x_1719_ = lean_byte_array_size(v___x_1717_);
lean_dec(v___x_1717_);
v___x_1720_ = lean_nat_dec_le(v___x_1718_, v___x_1719_);
if (v___x_1720_ == 0)
{
v___y_1686_ = v_size_1712_;
v_visitedNames_1687_ = v_visitedNames_1703_;
v_visitedLevels_1688_ = v_visitedLevels_1704_;
v_visitedExprs_1689_ = v_visitedExprs_1705_;
v_visitedConstants_1690_ = v_visitedConstants_1706_;
v_noMDataExprs_1691_ = v_noMDataExprs_1707_;
v_exportMData_1692_ = v_exportMData_1708_;
v_exportUnsafe_1693_ = v_exportUnsafe_1709_;
v_ignoreMissing_1694_ = v_ignoreMissing_1710_;
v_recursorMap_1695_ = v_recursorMap_1711_;
goto v___jp_1685_;
}
else
{
lean_object* v___x_1721_; 
v___x_1721_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_1713_);
if (lean_obj_tag(v___x_1721_) == 0)
{
lean_dec_ref_known(v___x_1721_, 1);
v___y_1686_ = v_size_1712_;
v_visitedNames_1687_ = v_visitedNames_1703_;
v_visitedLevels_1688_ = v_visitedLevels_1704_;
v_visitedExprs_1689_ = v_visitedExprs_1705_;
v_visitedConstants_1690_ = v_visitedConstants_1706_;
v_noMDataExprs_1691_ = v_noMDataExprs_1707_;
v_exportMData_1692_ = v_exportMData_1708_;
v_exportUnsafe_1693_ = v_exportUnsafe_1709_;
v_ignoreMissing_1694_ = v_ignoreMissing_1710_;
v_recursorMap_1695_ = v_recursorMap_1711_;
goto v___jp_1685_;
}
else
{
lean_object* v_a_1722_; lean_object* v___x_1724_; uint8_t v_isShared_1725_; uint8_t v_isSharedCheck_1729_; 
lean_dec(v_size_1712_);
lean_dec(v_recursorMap_1711_);
lean_dec_ref(v_noMDataExprs_1707_);
lean_dec_ref(v_visitedConstants_1706_);
lean_dec_ref(v_visitedExprs_1705_);
lean_dec_ref(v_visitedLevels_1704_);
lean_dec_ref(v_visitedNames_1703_);
lean_dec(v_n_1681_);
v_a_1722_ = lean_ctor_get(v___x_1721_, 0);
v_isSharedCheck_1729_ = !lean_is_exclusive(v___x_1721_);
if (v_isSharedCheck_1729_ == 0)
{
v___x_1724_ = v___x_1721_;
v_isShared_1725_ = v_isSharedCheck_1729_;
goto v_resetjp_1723_;
}
else
{
lean_inc(v_a_1722_);
lean_dec(v___x_1721_);
v___x_1724_ = lean_box(0);
v_isShared_1725_ = v_isSharedCheck_1729_;
goto v_resetjp_1723_;
}
v_resetjp_1723_:
{
lean_object* v___x_1727_; 
if (v_isShared_1725_ == 0)
{
v___x_1727_ = v___x_1724_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1728_; 
v_reuseFailAlloc_1728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1728_, 0, v_a_1722_);
v___x_1727_ = v_reuseFailAlloc_1728_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
return v___x_1727_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object* v_n_1780_, lean_object* v_a_1781_, lean_object* v_a_1782_, lean_object* v_a_1783_){
_start:
{
lean_object* v_res_1784_; 
v_res_1784_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_n_1780_, v_a_1781_, v_a_1782_);
lean_dec_ref(v_a_1781_);
return v_res_1784_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object* v_00_u03b2_1785_, lean_object* v_m_1786_, lean_object* v_a_1787_){
_start:
{
lean_object* v___x_1788_; 
v___x_1788_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1786_, v_a_1787_);
return v___x_1788_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object* v_00_u03b2_1789_, lean_object* v_m_1790_, lean_object* v_a_1791_){
_start:
{
lean_object* v_res_1792_; 
v_res_1792_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(v_00_u03b2_1789_, v_m_1790_, v_a_1791_);
lean_dec(v_a_1791_);
lean_dec_ref(v_m_1790_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object* v_00_u03b2_1793_, lean_object* v_a_1794_, lean_object* v_x_1795_){
_start:
{
lean_object* v___x_1796_; 
v___x_1796_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1794_, v_x_1795_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1797_, lean_object* v_a_1798_, lean_object* v_x_1799_){
_start:
{
lean_object* v_res_1800_; 
v_res_1800_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(v_00_u03b2_1797_, v_a_1798_, v_x_1799_);
lean_dec(v_x_1799_);
lean_dec(v_a_1798_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1(lean_object* v_msg_1801_, lean_object* v___y_1802_, lean_object* v___y_1803_){
_start:
{
lean_object* v___x_1805_; lean_object* v___f_1806_; lean_object* v___f_1807_; lean_object* v___f_1808_; lean_object* v___f_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___f_1818_; lean_object* v___x_2634__overap_1819_; lean_object* v___x_1820_; 
v___x_1805_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_1806_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1806_, 0, v___x_1805_);
v___f_1807_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1807_, 0, v___x_1805_);
v___f_1808_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1808_, 0, v___x_1805_);
v___f_1809_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1809_, 0, v___x_1805_);
v___x_1810_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1810_, 0, lean_box(0));
lean_closure_set(v___x_1810_, 1, lean_box(0));
lean_closure_set(v___x_1810_, 2, v___x_1805_);
v___x_1811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1811_, 0, v___x_1810_);
lean_ctor_set(v___x_1811_, 1, v___f_1806_);
v___x_1812_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1812_, 0, lean_box(0));
lean_closure_set(v___x_1812_, 1, lean_box(0));
lean_closure_set(v___x_1812_, 2, v___x_1805_);
v___x_1813_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1813_, 0, v___x_1811_);
lean_ctor_set(v___x_1813_, 1, v___x_1812_);
lean_ctor_set(v___x_1813_, 2, v___f_1807_);
lean_ctor_set(v___x_1813_, 3, v___f_1808_);
lean_ctor_set(v___x_1813_, 4, v___f_1809_);
v___x_1814_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1814_, 0, lean_box(0));
lean_closure_set(v___x_1814_, 1, lean_box(0));
lean_closure_set(v___x_1814_, 2, v___x_1805_);
v___x_1815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1815_, 0, v___x_1813_);
lean_ctor_set(v___x_1815_, 1, v___x_1814_);
v___x_1816_ = ((lean_object*)(l___private_LeanExport_Basic_0__instInhabitedLevelRec));
v___x_1817_ = l_instInhabitedOfMonad___redArg(v___x_1815_, v___x_1816_);
v___f_1818_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1818_, 0, v___x_1817_);
v___x_2634__overap_1819_ = lean_panic_fn_borrowed(v___f_1818_, v_msg_1801_);
lean_dec_ref(v___f_1818_);
lean_inc_ref(v___y_1802_);
v___x_1820_ = lean_apply_3(v___x_2634__overap_1819_, v___y_1802_, v___y_1803_, lean_box(0));
return v___x_1820_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1___boxed(lean_object* v_msg_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1(v_msg_1821_, v___y_1822_, v___y_1823_);
lean_dec_ref(v___y_1822_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object* v_a_1826_, lean_object* v_x_1827_){
_start:
{
if (lean_obj_tag(v_x_1827_) == 0)
{
lean_object* v___x_1828_; 
v___x_1828_ = lean_box(0);
return v___x_1828_;
}
else
{
lean_object* v_key_1829_; lean_object* v_value_1830_; lean_object* v_tail_1831_; uint8_t v___x_1832_; 
v_key_1829_ = lean_ctor_get(v_x_1827_, 0);
v_value_1830_ = lean_ctor_get(v_x_1827_, 1);
v_tail_1831_ = lean_ctor_get(v_x_1827_, 2);
v___x_1832_ = lean_level_eq(v_key_1829_, v_a_1826_);
if (v___x_1832_ == 0)
{
v_x_1827_ = v_tail_1831_;
goto _start;
}
else
{
lean_object* v___x_1834_; 
lean_inc(v_value_1830_);
v___x_1834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1834_, 0, v_value_1830_);
return v___x_1834_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object* v_a_1835_, lean_object* v_x_1836_){
_start:
{
lean_object* v_res_1837_; 
v_res_1837_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1835_, v_x_1836_);
lean_dec(v_x_1836_);
lean_dec(v_a_1835_);
return v_res_1837_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object* v_m_1838_, lean_object* v_a_1839_){
_start:
{
lean_object* v_buckets_1840_; lean_object* v___x_1841_; uint64_t v___x_1842_; uint64_t v___x_1843_; uint64_t v___x_1844_; uint64_t v_fold_1845_; uint64_t v___x_1846_; uint64_t v___x_1847_; uint64_t v___x_1848_; size_t v___x_1849_; size_t v___x_1850_; size_t v___x_1851_; size_t v___x_1852_; size_t v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
v_buckets_1840_ = lean_ctor_get(v_m_1838_, 1);
v___x_1841_ = lean_array_get_size(v_buckets_1840_);
v___x_1842_ = l_Lean_Level_hash(v_a_1839_);
v___x_1843_ = 32ULL;
v___x_1844_ = lean_uint64_shift_right(v___x_1842_, v___x_1843_);
v_fold_1845_ = lean_uint64_xor(v___x_1842_, v___x_1844_);
v___x_1846_ = 16ULL;
v___x_1847_ = lean_uint64_shift_right(v_fold_1845_, v___x_1846_);
v___x_1848_ = lean_uint64_xor(v_fold_1845_, v___x_1847_);
v___x_1849_ = lean_uint64_to_usize(v___x_1848_);
v___x_1850_ = lean_usize_of_nat(v___x_1841_);
v___x_1851_ = ((size_t)1ULL);
v___x_1852_ = lean_usize_sub(v___x_1850_, v___x_1851_);
v___x_1853_ = lean_usize_land(v___x_1849_, v___x_1852_);
v___x_1854_ = lean_array_uget_borrowed(v_buckets_1840_, v___x_1853_);
v___x_1855_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1839_, v___x_1854_);
return v___x_1855_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object* v_m_1856_, lean_object* v_a_1857_){
_start:
{
lean_object* v_res_1858_; 
v_res_1858_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_1856_, v_a_1857_);
lean_dec(v_a_1857_);
lean_dec_ref(v_m_1856_);
return v_res_1858_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1(void){
_start:
{
lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; 
v___x_1860_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_1861_ = lean_unsigned_to_nat(23u);
v___x_1862_ = lean_unsigned_to_nat(152u);
v___x_1863_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0));
v___x_1864_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_1865_ = l_mkPanicMessageWithDecl(v___x_1864_, v___x_1863_, v___x_1862_, v___x_1861_, v___x_1860_);
return v___x_1865_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object* v_l_1866_, lean_object* v_a_1867_, lean_object* v_a_1868_){
_start:
{
lean_object* v___y_1871_; lean_object* v_visitedNames_1872_; lean_object* v_visitedLevels_1873_; lean_object* v_visitedExprs_1874_; lean_object* v_visitedConstants_1875_; lean_object* v_noMDataExprs_1876_; uint8_t v_exportMData_1877_; uint8_t v_exportUnsafe_1878_; uint8_t v_ignoreMissing_1879_; lean_object* v_recursorMap_1880_; lean_object* v_fst_1886_; lean_object* v_snd_1887_; lean_object* v_visitedLevels_1915_; lean_object* v___x_1916_; 
v_visitedLevels_1915_ = lean_ctor_get(v_a_1868_, 1);
v___x_1916_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_visitedLevels_1915_, v_l_1866_);
if (lean_obj_tag(v___x_1916_) == 1)
{
lean_object* v_val_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1925_; 
lean_dec(v_l_1866_);
v_val_1917_ = lean_ctor_get(v___x_1916_, 0);
v_isSharedCheck_1925_ = !lean_is_exclusive(v___x_1916_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1919_ = v___x_1916_;
v_isShared_1920_ = v_isSharedCheck_1925_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_val_1917_);
lean_dec(v___x_1916_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1925_;
goto v_resetjp_1918_;
}
v_resetjp_1918_:
{
lean_object* v___x_1921_; lean_object* v___x_1923_; 
v___x_1921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1921_, 0, v_val_1917_);
lean_ctor_set(v___x_1921_, 1, v_a_1868_);
if (v_isShared_1920_ == 0)
{
lean_ctor_set_tag(v___x_1919_, 0);
lean_ctor_set(v___x_1919_, 0, v___x_1921_);
v___x_1923_ = v___x_1919_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v___x_1921_);
v___x_1923_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
return v___x_1923_;
}
}
}
else
{
lean_dec(v___x_1916_);
switch(lean_obj_tag(v_l_1866_))
{
case 1:
{
lean_object* v_a_1926_; lean_object* v___x_1927_; 
v_a_1926_ = lean_ctor_get(v_l_1866_, 0);
lean_inc(v_a_1926_);
v___x_1927_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1926_, v_a_1867_, v_a_1868_);
if (lean_obj_tag(v___x_1927_) == 0)
{
lean_object* v_a_1928_; lean_object* v___x_1930_; uint8_t v_isShared_1931_; uint8_t v_isSharedCheck_1937_; 
v_a_1928_ = lean_ctor_get(v___x_1927_, 0);
v_isSharedCheck_1937_ = !lean_is_exclusive(v___x_1927_);
if (v_isSharedCheck_1937_ == 0)
{
v___x_1930_ = v___x_1927_;
v_isShared_1931_ = v_isSharedCheck_1937_;
goto v_resetjp_1929_;
}
else
{
lean_inc(v_a_1928_);
lean_dec(v___x_1927_);
v___x_1930_ = lean_box(0);
v_isShared_1931_ = v_isSharedCheck_1937_;
goto v_resetjp_1929_;
}
v_resetjp_1929_:
{
lean_object* v_fst_1932_; lean_object* v_snd_1933_; lean_object* v___x_1935_; 
v_fst_1932_ = lean_ctor_get(v_a_1928_, 0);
lean_inc(v_fst_1932_);
v_snd_1933_ = lean_ctor_get(v_a_1928_, 1);
lean_inc(v_snd_1933_);
lean_dec(v_a_1928_);
if (v_isShared_1931_ == 0)
{
lean_ctor_set(v___x_1930_, 0, v_fst_1932_);
v___x_1935_ = v___x_1930_;
goto v_reusejp_1934_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v_fst_1932_);
v___x_1935_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1934_;
}
v_reusejp_1934_:
{
v_fst_1886_ = v___x_1935_;
v_snd_1887_ = v_snd_1933_;
goto v___jp_1885_;
}
}
}
else
{
lean_dec_ref_known(v_l_1866_, 1);
return v___x_1927_;
}
}
case 2:
{
lean_object* v_a_1938_; lean_object* v_a_1939_; lean_object* v___x_1940_; 
v_a_1938_ = lean_ctor_get(v_l_1866_, 0);
v_a_1939_ = lean_ctor_get(v_l_1866_, 1);
lean_inc(v_a_1938_);
v___x_1940_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1938_, v_a_1867_, v_a_1868_);
if (lean_obj_tag(v___x_1940_) == 0)
{
lean_object* v_a_1941_; lean_object* v_fst_1942_; lean_object* v_snd_1943_; lean_object* v___x_1944_; 
v_a_1941_ = lean_ctor_get(v___x_1940_, 0);
lean_inc(v_a_1941_);
lean_dec_ref_known(v___x_1940_, 1);
v_fst_1942_ = lean_ctor_get(v_a_1941_, 0);
lean_inc(v_fst_1942_);
v_snd_1943_ = lean_ctor_get(v_a_1941_, 1);
lean_inc(v_snd_1943_);
lean_dec(v_a_1941_);
lean_inc(v_a_1939_);
v___x_1944_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1939_, v_a_1867_, v_snd_1943_);
if (lean_obj_tag(v___x_1944_) == 0)
{
lean_object* v_a_1945_; lean_object* v_fst_1946_; lean_object* v_snd_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1954_; 
v_a_1945_ = lean_ctor_get(v___x_1944_, 0);
lean_inc(v_a_1945_);
lean_dec_ref_known(v___x_1944_, 1);
v_fst_1946_ = lean_ctor_get(v_a_1945_, 0);
v_snd_1947_ = lean_ctor_get(v_a_1945_, 1);
v_isSharedCheck_1954_ = !lean_is_exclusive(v_a_1945_);
if (v_isSharedCheck_1954_ == 0)
{
v___x_1949_ = v_a_1945_;
v_isShared_1950_ = v_isSharedCheck_1954_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_snd_1947_);
lean_inc(v_fst_1946_);
lean_dec(v_a_1945_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1954_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v___x_1952_; 
if (v_isShared_1950_ == 0)
{
lean_ctor_set_tag(v___x_1949_, 1);
lean_ctor_set(v___x_1949_, 1, v_fst_1946_);
lean_ctor_set(v___x_1949_, 0, v_fst_1942_);
v___x_1952_ = v___x_1949_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v_fst_1942_);
lean_ctor_set(v_reuseFailAlloc_1953_, 1, v_fst_1946_);
v___x_1952_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
v_fst_1886_ = v___x_1952_;
v_snd_1887_ = v_snd_1947_;
goto v___jp_1885_;
}
}
}
else
{
lean_dec(v_fst_1942_);
lean_dec_ref_known(v_l_1866_, 2);
return v___x_1944_;
}
}
else
{
lean_dec_ref_known(v_l_1866_, 2);
return v___x_1940_;
}
}
case 3:
{
lean_object* v_a_1955_; lean_object* v_a_1956_; lean_object* v___x_1957_; 
v_a_1955_ = lean_ctor_get(v_l_1866_, 0);
v_a_1956_ = lean_ctor_get(v_l_1866_, 1);
lean_inc(v_a_1955_);
v___x_1957_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1955_, v_a_1867_, v_a_1868_);
if (lean_obj_tag(v___x_1957_) == 0)
{
lean_object* v_a_1958_; lean_object* v_fst_1959_; lean_object* v_snd_1960_; lean_object* v___x_1961_; 
v_a_1958_ = lean_ctor_get(v___x_1957_, 0);
lean_inc(v_a_1958_);
lean_dec_ref_known(v___x_1957_, 1);
v_fst_1959_ = lean_ctor_get(v_a_1958_, 0);
lean_inc(v_fst_1959_);
v_snd_1960_ = lean_ctor_get(v_a_1958_, 1);
lean_inc(v_snd_1960_);
lean_dec(v_a_1958_);
lean_inc(v_a_1956_);
v___x_1961_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1956_, v_a_1867_, v_snd_1960_);
if (lean_obj_tag(v___x_1961_) == 0)
{
lean_object* v_a_1962_; lean_object* v_fst_1963_; lean_object* v_snd_1964_; lean_object* v___x_1966_; uint8_t v_isShared_1967_; uint8_t v_isSharedCheck_1971_; 
v_a_1962_ = lean_ctor_get(v___x_1961_, 0);
lean_inc(v_a_1962_);
lean_dec_ref_known(v___x_1961_, 1);
v_fst_1963_ = lean_ctor_get(v_a_1962_, 0);
v_snd_1964_ = lean_ctor_get(v_a_1962_, 1);
v_isSharedCheck_1971_ = !lean_is_exclusive(v_a_1962_);
if (v_isSharedCheck_1971_ == 0)
{
v___x_1966_ = v_a_1962_;
v_isShared_1967_ = v_isSharedCheck_1971_;
goto v_resetjp_1965_;
}
else
{
lean_inc(v_snd_1964_);
lean_inc(v_fst_1963_);
lean_dec(v_a_1962_);
v___x_1966_ = lean_box(0);
v_isShared_1967_ = v_isSharedCheck_1971_;
goto v_resetjp_1965_;
}
v_resetjp_1965_:
{
lean_object* v___x_1969_; 
if (v_isShared_1967_ == 0)
{
lean_ctor_set_tag(v___x_1966_, 2);
lean_ctor_set(v___x_1966_, 1, v_fst_1963_);
lean_ctor_set(v___x_1966_, 0, v_fst_1959_);
v___x_1969_ = v___x_1966_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1970_; 
v_reuseFailAlloc_1970_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1970_, 0, v_fst_1959_);
lean_ctor_set(v_reuseFailAlloc_1970_, 1, v_fst_1963_);
v___x_1969_ = v_reuseFailAlloc_1970_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
v_fst_1886_ = v___x_1969_;
v_snd_1887_ = v_snd_1964_;
goto v___jp_1885_;
}
}
}
else
{
lean_dec(v_fst_1959_);
lean_dec_ref_known(v_l_1866_, 2);
return v___x_1961_;
}
}
else
{
lean_dec_ref_known(v_l_1866_, 2);
return v___x_1957_;
}
}
case 4:
{
lean_object* v_a_1972_; lean_object* v___x_1973_; 
v_a_1972_ = lean_ctor_get(v_l_1866_, 0);
lean_inc(v_a_1972_);
v___x_1973_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_a_1972_, v_a_1867_, v_a_1868_);
if (lean_obj_tag(v___x_1973_) == 0)
{
lean_object* v_a_1974_; lean_object* v___x_1976_; uint8_t v_isShared_1977_; uint8_t v_isSharedCheck_1983_; 
v_a_1974_ = lean_ctor_get(v___x_1973_, 0);
v_isSharedCheck_1983_ = !lean_is_exclusive(v___x_1973_);
if (v_isSharedCheck_1983_ == 0)
{
v___x_1976_ = v___x_1973_;
v_isShared_1977_ = v_isSharedCheck_1983_;
goto v_resetjp_1975_;
}
else
{
lean_inc(v_a_1974_);
lean_dec(v___x_1973_);
v___x_1976_ = lean_box(0);
v_isShared_1977_ = v_isSharedCheck_1983_;
goto v_resetjp_1975_;
}
v_resetjp_1975_:
{
lean_object* v_fst_1978_; lean_object* v_snd_1979_; lean_object* v___x_1981_; 
v_fst_1978_ = lean_ctor_get(v_a_1974_, 0);
lean_inc(v_fst_1978_);
v_snd_1979_ = lean_ctor_get(v_a_1974_, 1);
lean_inc(v_snd_1979_);
lean_dec(v_a_1974_);
if (v_isShared_1977_ == 0)
{
lean_ctor_set_tag(v___x_1976_, 3);
lean_ctor_set(v___x_1976_, 0, v_fst_1978_);
v___x_1981_ = v___x_1976_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v_fst_1978_);
v___x_1981_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
v_fst_1886_ = v___x_1981_;
v_snd_1887_ = v_snd_1979_;
goto v___jp_1885_;
}
}
}
else
{
lean_dec_ref_known(v_l_1866_, 1);
return v___x_1973_;
}
}
default: 
{
lean_object* v___x_1984_; lean_object* v___x_1985_; 
v___x_1984_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1, &l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1);
v___x_1985_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1(v___x_1984_, v_a_1867_, v_a_1868_);
if (lean_obj_tag(v___x_1985_) == 0)
{
lean_object* v_a_1986_; lean_object* v_fst_1987_; lean_object* v_snd_1988_; 
v_a_1986_ = lean_ctor_get(v___x_1985_, 0);
lean_inc(v_a_1986_);
lean_dec_ref_known(v___x_1985_, 1);
v_fst_1987_ = lean_ctor_get(v_a_1986_, 0);
lean_inc(v_fst_1987_);
v_snd_1988_ = lean_ctor_get(v_a_1986_, 1);
lean_inc(v_snd_1988_);
lean_dec(v_a_1986_);
v_fst_1886_ = v_fst_1987_;
v_snd_1887_ = v_snd_1988_;
goto v___jp_1885_;
}
else
{
lean_object* v_a_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_1996_; 
lean_dec(v_l_1866_);
v_a_1989_ = lean_ctor_get(v___x_1985_, 0);
v_isSharedCheck_1996_ = !lean_is_exclusive(v___x_1985_);
if (v_isSharedCheck_1996_ == 0)
{
v___x_1991_ = v___x_1985_;
v_isShared_1992_ = v_isSharedCheck_1996_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_a_1989_);
lean_dec(v___x_1985_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_1996_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1994_; 
if (v_isShared_1992_ == 0)
{
v___x_1994_ = v___x_1991_;
goto v_reusejp_1993_;
}
else
{
lean_object* v_reuseFailAlloc_1995_; 
v_reuseFailAlloc_1995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1995_, 0, v_a_1989_);
v___x_1994_ = v_reuseFailAlloc_1995_;
goto v_reusejp_1993_;
}
v_reusejp_1993_:
{
return v___x_1994_;
}
}
}
}
}
}
v___jp_1870_:
{
lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; 
lean_inc(v___y_1871_);
v___x_1881_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_visitedLevels_1873_, v_l_1866_, v___y_1871_);
v___x_1882_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1882_, 0, v_visitedNames_1872_);
lean_ctor_set(v___x_1882_, 1, v___x_1881_);
lean_ctor_set(v___x_1882_, 2, v_visitedExprs_1874_);
lean_ctor_set(v___x_1882_, 3, v_visitedConstants_1875_);
lean_ctor_set(v___x_1882_, 4, v_noMDataExprs_1876_);
lean_ctor_set(v___x_1882_, 5, v_recursorMap_1880_);
lean_ctor_set_uint8(v___x_1882_, sizeof(void*)*6, v_exportMData_1877_);
lean_ctor_set_uint8(v___x_1882_, sizeof(void*)*6 + 1, v_exportUnsafe_1878_);
lean_ctor_set_uint8(v___x_1882_, sizeof(void*)*6 + 2, v_ignoreMissing_1879_);
v___x_1883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1883_, 0, v___y_1871_);
lean_ctor_set(v___x_1883_, 1, v___x_1882_);
v___x_1884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1884_, 0, v___x_1883_);
return v___x_1884_;
}
v___jp_1885_:
{
lean_object* v_visitedLevels_1888_; lean_object* v_visitedNames_1889_; lean_object* v_visitedExprs_1890_; lean_object* v_visitedConstants_1891_; lean_object* v_noMDataExprs_1892_; uint8_t v_exportMData_1893_; uint8_t v_exportUnsafe_1894_; uint8_t v_ignoreMissing_1895_; lean_object* v_recursorMap_1896_; lean_object* v_size_1897_; lean_object* v_out_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; uint8_t v___x_1905_; 
v_visitedLevels_1888_ = lean_ctor_get(v_snd_1887_, 1);
lean_inc_ref(v_visitedLevels_1888_);
v_visitedNames_1889_ = lean_ctor_get(v_snd_1887_, 0);
lean_inc_ref(v_visitedNames_1889_);
v_visitedExprs_1890_ = lean_ctor_get(v_snd_1887_, 2);
lean_inc_ref(v_visitedExprs_1890_);
v_visitedConstants_1891_ = lean_ctor_get(v_snd_1887_, 3);
lean_inc_ref(v_visitedConstants_1891_);
v_noMDataExprs_1892_ = lean_ctor_get(v_snd_1887_, 4);
lean_inc_ref(v_noMDataExprs_1892_);
v_exportMData_1893_ = lean_ctor_get_uint8(v_snd_1887_, sizeof(void*)*6);
v_exportUnsafe_1894_ = lean_ctor_get_uint8(v_snd_1887_, sizeof(void*)*6 + 1);
v_ignoreMissing_1895_ = lean_ctor_get_uint8(v_snd_1887_, sizeof(void*)*6 + 2);
v_recursorMap_1896_ = lean_ctor_get(v_snd_1887_, 5);
lean_inc(v_recursorMap_1896_);
lean_dec_ref(v_snd_1887_);
v_size_1897_ = lean_ctor_get(v_visitedLevels_1888_, 0);
lean_inc(v_size_1897_);
v_out_1898_ = lean_ctor_get(v_a_1867_, 1);
v___x_1899_ = lean_st_ref_take(v_out_1898_);
v___x_1900_ = l_LeanExport_Scan_writeLevelLine(v_size_1897_, v_fst_1886_, v___x_1899_);
v___x_1901_ = lean_st_ref_put(v_out_1898_, v___x_1900_);
v___x_1902_ = lean_st_ref_get(v_out_1898_);
v___x_1903_ = lean_unsigned_to_nat(1048576u);
v___x_1904_ = lean_byte_array_size(v___x_1902_);
lean_dec(v___x_1902_);
v___x_1905_ = lean_nat_dec_le(v___x_1903_, v___x_1904_);
if (v___x_1905_ == 0)
{
v___y_1871_ = v_size_1897_;
v_visitedNames_1872_ = v_visitedNames_1889_;
v_visitedLevels_1873_ = v_visitedLevels_1888_;
v_visitedExprs_1874_ = v_visitedExprs_1890_;
v_visitedConstants_1875_ = v_visitedConstants_1891_;
v_noMDataExprs_1876_ = v_noMDataExprs_1892_;
v_exportMData_1877_ = v_exportMData_1893_;
v_exportUnsafe_1878_ = v_exportUnsafe_1894_;
v_ignoreMissing_1879_ = v_ignoreMissing_1895_;
v_recursorMap_1880_ = v_recursorMap_1896_;
goto v___jp_1870_;
}
else
{
lean_object* v___x_1906_; 
v___x_1906_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_1898_);
if (lean_obj_tag(v___x_1906_) == 0)
{
lean_dec_ref_known(v___x_1906_, 1);
v___y_1871_ = v_size_1897_;
v_visitedNames_1872_ = v_visitedNames_1889_;
v_visitedLevels_1873_ = v_visitedLevels_1888_;
v_visitedExprs_1874_ = v_visitedExprs_1890_;
v_visitedConstants_1875_ = v_visitedConstants_1891_;
v_noMDataExprs_1876_ = v_noMDataExprs_1892_;
v_exportMData_1877_ = v_exportMData_1893_;
v_exportUnsafe_1878_ = v_exportUnsafe_1894_;
v_ignoreMissing_1879_ = v_ignoreMissing_1895_;
v_recursorMap_1880_ = v_recursorMap_1896_;
goto v___jp_1870_;
}
else
{
lean_object* v_a_1907_; lean_object* v___x_1909_; uint8_t v_isShared_1910_; uint8_t v_isSharedCheck_1914_; 
lean_dec(v_size_1897_);
lean_dec(v_recursorMap_1896_);
lean_dec_ref(v_noMDataExprs_1892_);
lean_dec_ref(v_visitedConstants_1891_);
lean_dec_ref(v_visitedExprs_1890_);
lean_dec_ref(v_visitedNames_1889_);
lean_dec_ref(v_visitedLevels_1888_);
lean_dec(v_l_1866_);
v_a_1907_ = lean_ctor_get(v___x_1906_, 0);
v_isSharedCheck_1914_ = !lean_is_exclusive(v___x_1906_);
if (v_isSharedCheck_1914_ == 0)
{
v___x_1909_ = v___x_1906_;
v_isShared_1910_ = v_isSharedCheck_1914_;
goto v_resetjp_1908_;
}
else
{
lean_inc(v_a_1907_);
lean_dec(v___x_1906_);
v___x_1909_ = lean_box(0);
v_isShared_1910_ = v_isSharedCheck_1914_;
goto v_resetjp_1908_;
}
v_resetjp_1908_:
{
lean_object* v___x_1912_; 
if (v_isShared_1910_ == 0)
{
v___x_1912_ = v___x_1909_;
goto v_reusejp_1911_;
}
else
{
lean_object* v_reuseFailAlloc_1913_; 
v_reuseFailAlloc_1913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1913_, 0, v_a_1907_);
v___x_1912_ = v_reuseFailAlloc_1913_;
goto v_reusejp_1911_;
}
v_reusejp_1911_:
{
return v___x_1912_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object* v_l_1997_, lean_object* v_a_1998_, lean_object* v_a_1999_, lean_object* v_a_2000_){
_start:
{
lean_object* v_res_2001_; 
v_res_2001_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_l_1997_, v_a_1998_, v_a_1999_);
lean_dec_ref(v_a_1998_);
return v_res_2001_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object* v_00_u03b2_2002_, lean_object* v_m_2003_, lean_object* v_a_2004_){
_start:
{
lean_object* v___x_2005_; 
v___x_2005_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_2003_, v_a_2004_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object* v_00_u03b2_2006_, lean_object* v_m_2007_, lean_object* v_a_2008_){
_start:
{
lean_object* v_res_2009_; 
v_res_2009_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(v_00_u03b2_2006_, v_m_2007_, v_a_2008_);
lean_dec(v_a_2008_);
lean_dec_ref(v_m_2007_);
return v_res_2009_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object* v_00_u03b2_2010_, lean_object* v_a_2011_, lean_object* v_x_2012_){
_start:
{
lean_object* v___x_2013_; 
v___x_2013_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_2011_, v_x_2012_);
return v___x_2013_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2014_, lean_object* v_a_2015_, lean_object* v_x_2016_){
_start:
{
lean_object* v_res_2017_; 
v_res_2017_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(v_00_u03b2_2014_, v_a_2015_, v_x_2016_);
lean_dec(v_x_2016_);
lean_dec(v_a_2015_);
return v_res_2017_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object* v_a_2018_, lean_object* v_a_2019_){
_start:
{
if (lean_obj_tag(v_a_2018_) == 0)
{
lean_object* v___x_2020_; 
v___x_2020_ = l_List_reverse___redArg(v_a_2019_);
return v___x_2020_;
}
else
{
lean_object* v_head_2021_; lean_object* v_tail_2022_; lean_object* v___x_2024_; uint8_t v_isShared_2025_; uint8_t v_isSharedCheck_2031_; 
v_head_2021_ = lean_ctor_get(v_a_2018_, 0);
v_tail_2022_ = lean_ctor_get(v_a_2018_, 1);
v_isSharedCheck_2031_ = !lean_is_exclusive(v_a_2018_);
if (v_isSharedCheck_2031_ == 0)
{
v___x_2024_ = v_a_2018_;
v_isShared_2025_ = v_isSharedCheck_2031_;
goto v_resetjp_2023_;
}
else
{
lean_inc(v_tail_2022_);
lean_inc(v_head_2021_);
lean_dec(v_a_2018_);
v___x_2024_ = lean_box(0);
v_isShared_2025_ = v_isSharedCheck_2031_;
goto v_resetjp_2023_;
}
v_resetjp_2023_:
{
lean_object* v___x_2026_; lean_object* v___x_2028_; 
v___x_2026_ = l_Lean_Level_param___override(v_head_2021_);
if (v_isShared_2025_ == 0)
{
lean_ctor_set(v___x_2024_, 1, v_a_2019_);
lean_ctor_set(v___x_2024_, 0, v___x_2026_);
v___x_2028_ = v___x_2024_;
goto v_reusejp_2027_;
}
else
{
lean_object* v_reuseFailAlloc_2030_; 
v_reuseFailAlloc_2030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2030_, 0, v___x_2026_);
lean_ctor_set(v_reuseFailAlloc_2030_, 1, v_a_2019_);
v___x_2028_ = v_reuseFailAlloc_2030_;
goto v_reusejp_2027_;
}
v_reusejp_2027_:
{
v_a_2018_ = v_tail_2022_;
v_a_2019_ = v___x_2028_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object* v_x_2032_, lean_object* v_x_2033_, lean_object* v___y_2034_, lean_object* v___y_2035_){
_start:
{
if (lean_obj_tag(v_x_2032_) == 0)
{
lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; 
v___x_2037_ = l_List_reverse___redArg(v_x_2033_);
v___x_2038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2038_, 0, v___x_2037_);
lean_ctor_set(v___x_2038_, 1, v___y_2035_);
v___x_2039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2039_, 0, v___x_2038_);
return v___x_2039_;
}
else
{
lean_object* v_head_2040_; lean_object* v_tail_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2061_; 
v_head_2040_ = lean_ctor_get(v_x_2032_, 0);
v_tail_2041_ = lean_ctor_get(v_x_2032_, 1);
v_isSharedCheck_2061_ = !lean_is_exclusive(v_x_2032_);
if (v_isSharedCheck_2061_ == 0)
{
v___x_2043_ = v_x_2032_;
v_isShared_2044_ = v_isSharedCheck_2061_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_tail_2041_);
lean_inc(v_head_2040_);
lean_dec(v_x_2032_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2061_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v___x_2045_; 
v___x_2045_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_head_2040_, v___y_2034_, v___y_2035_);
if (lean_obj_tag(v___x_2045_) == 0)
{
lean_object* v_a_2046_; lean_object* v_fst_2047_; lean_object* v_snd_2048_; lean_object* v___x_2050_; 
v_a_2046_ = lean_ctor_get(v___x_2045_, 0);
lean_inc(v_a_2046_);
lean_dec_ref_known(v___x_2045_, 1);
v_fst_2047_ = lean_ctor_get(v_a_2046_, 0);
lean_inc(v_fst_2047_);
v_snd_2048_ = lean_ctor_get(v_a_2046_, 1);
lean_inc(v_snd_2048_);
lean_dec(v_a_2046_);
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 1, v_x_2033_);
lean_ctor_set(v___x_2043_, 0, v_fst_2047_);
v___x_2050_ = v___x_2043_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2052_; 
v_reuseFailAlloc_2052_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2052_, 0, v_fst_2047_);
lean_ctor_set(v_reuseFailAlloc_2052_, 1, v_x_2033_);
v___x_2050_ = v_reuseFailAlloc_2052_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
v_x_2032_ = v_tail_2041_;
v_x_2033_ = v___x_2050_;
v___y_2035_ = v_snd_2048_;
goto _start;
}
}
else
{
lean_object* v_a_2053_; lean_object* v___x_2055_; uint8_t v_isShared_2056_; uint8_t v_isSharedCheck_2060_; 
lean_del_object(v___x_2043_);
lean_dec(v_tail_2041_);
lean_dec(v_x_2033_);
v_a_2053_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2060_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2060_ == 0)
{
v___x_2055_ = v___x_2045_;
v_isShared_2056_ = v_isSharedCheck_2060_;
goto v_resetjp_2054_;
}
else
{
lean_inc(v_a_2053_);
lean_dec(v___x_2045_);
v___x_2055_ = lean_box(0);
v_isShared_2056_ = v_isSharedCheck_2060_;
goto v_resetjp_2054_;
}
v_resetjp_2054_:
{
lean_object* v___x_2058_; 
if (v_isShared_2056_ == 0)
{
v___x_2058_ = v___x_2055_;
goto v_reusejp_2057_;
}
else
{
lean_object* v_reuseFailAlloc_2059_; 
v_reuseFailAlloc_2059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2059_, 0, v_a_2053_);
v___x_2058_ = v_reuseFailAlloc_2059_;
goto v_reusejp_2057_;
}
v_reusejp_2057_:
{
return v___x_2058_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object* v_x_2062_, lean_object* v_x_2063_, lean_object* v___y_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_){
_start:
{
lean_object* v_res_2067_; 
v_res_2067_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_x_2062_, v_x_2063_, v___y_2064_, v___y_2065_);
lean_dec_ref(v___y_2064_);
return v_res_2067_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object* v_x_2068_, lean_object* v_x_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_){
_start:
{
if (lean_obj_tag(v_x_2068_) == 0)
{
lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; 
v___x_2073_ = l_List_reverse___redArg(v_x_2069_);
v___x_2074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2073_);
lean_ctor_set(v___x_2074_, 1, v___y_2071_);
v___x_2075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2075_, 0, v___x_2074_);
return v___x_2075_;
}
else
{
lean_object* v_head_2076_; lean_object* v_tail_2077_; lean_object* v___x_2079_; uint8_t v_isShared_2080_; uint8_t v_isSharedCheck_2097_; 
v_head_2076_ = lean_ctor_get(v_x_2068_, 0);
v_tail_2077_ = lean_ctor_get(v_x_2068_, 1);
v_isSharedCheck_2097_ = !lean_is_exclusive(v_x_2068_);
if (v_isSharedCheck_2097_ == 0)
{
v___x_2079_ = v_x_2068_;
v_isShared_2080_ = v_isSharedCheck_2097_;
goto v_resetjp_2078_;
}
else
{
lean_inc(v_tail_2077_);
lean_inc(v_head_2076_);
lean_dec(v_x_2068_);
v___x_2079_ = lean_box(0);
v_isShared_2080_ = v_isSharedCheck_2097_;
goto v_resetjp_2078_;
}
v_resetjp_2078_:
{
lean_object* v___x_2081_; 
v___x_2081_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_head_2076_, v___y_2070_, v___y_2071_);
if (lean_obj_tag(v___x_2081_) == 0)
{
lean_object* v_a_2082_; lean_object* v_fst_2083_; lean_object* v_snd_2084_; lean_object* v___x_2086_; 
v_a_2082_ = lean_ctor_get(v___x_2081_, 0);
lean_inc(v_a_2082_);
lean_dec_ref_known(v___x_2081_, 1);
v_fst_2083_ = lean_ctor_get(v_a_2082_, 0);
lean_inc(v_fst_2083_);
v_snd_2084_ = lean_ctor_get(v_a_2082_, 1);
lean_inc(v_snd_2084_);
lean_dec(v_a_2082_);
if (v_isShared_2080_ == 0)
{
lean_ctor_set(v___x_2079_, 1, v_x_2069_);
lean_ctor_set(v___x_2079_, 0, v_fst_2083_);
v___x_2086_ = v___x_2079_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2088_; 
v_reuseFailAlloc_2088_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2088_, 0, v_fst_2083_);
lean_ctor_set(v_reuseFailAlloc_2088_, 1, v_x_2069_);
v___x_2086_ = v_reuseFailAlloc_2088_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
v_x_2068_ = v_tail_2077_;
v_x_2069_ = v___x_2086_;
v___y_2071_ = v_snd_2084_;
goto _start;
}
}
else
{
lean_object* v_a_2089_; lean_object* v___x_2091_; uint8_t v_isShared_2092_; uint8_t v_isSharedCheck_2096_; 
lean_del_object(v___x_2079_);
lean_dec(v_tail_2077_);
lean_dec(v_x_2069_);
v_a_2089_ = lean_ctor_get(v___x_2081_, 0);
v_isSharedCheck_2096_ = !lean_is_exclusive(v___x_2081_);
if (v_isSharedCheck_2096_ == 0)
{
v___x_2091_ = v___x_2081_;
v_isShared_2092_ = v_isSharedCheck_2096_;
goto v_resetjp_2090_;
}
else
{
lean_inc(v_a_2089_);
lean_dec(v___x_2081_);
v___x_2091_ = lean_box(0);
v_isShared_2092_ = v_isSharedCheck_2096_;
goto v_resetjp_2090_;
}
v_resetjp_2090_:
{
lean_object* v___x_2094_; 
if (v_isShared_2092_ == 0)
{
v___x_2094_ = v___x_2091_;
goto v_reusejp_2093_;
}
else
{
lean_object* v_reuseFailAlloc_2095_; 
v_reuseFailAlloc_2095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2095_, 0, v_a_2089_);
v___x_2094_ = v_reuseFailAlloc_2095_;
goto v_reusejp_2093_;
}
v_reusejp_2093_:
{
return v___x_2094_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object* v_x_2098_, lean_object* v_x_2099_, lean_object* v___y_2100_, lean_object* v___y_2101_, lean_object* v___y_2102_){
_start:
{
lean_object* v_res_2103_; 
v_res_2103_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_x_2098_, v_x_2099_, v___y_2100_, v___y_2101_);
lean_dec_ref(v___y_2100_);
return v_res_2103_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object* v_uparams_2104_, lean_object* v_a_2105_, lean_object* v_a_2106_){
_start:
{
lean_object* v___x_2108_; lean_object* v___x_2109_; 
v___x_2108_ = lean_box(0);
lean_inc(v_uparams_2104_);
v___x_2109_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2104_, v___x_2108_, v_a_2105_, v_a_2106_);
if (lean_obj_tag(v___x_2109_) == 0)
{
lean_object* v_a_2110_; lean_object* v_fst_2111_; lean_object* v_snd_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; 
v_a_2110_ = lean_ctor_get(v___x_2109_, 0);
lean_inc(v_a_2110_);
lean_dec_ref_known(v___x_2109_, 1);
v_fst_2111_ = lean_ctor_get(v_a_2110_, 0);
lean_inc(v_fst_2111_);
v_snd_2112_ = lean_ctor_get(v_a_2110_, 1);
lean_inc(v_snd_2112_);
lean_dec(v_a_2110_);
v___x_2113_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(v_uparams_2104_, v___x_2108_);
v___x_2114_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v___x_2113_, v___x_2108_, v_a_2105_, v_snd_2112_);
if (lean_obj_tag(v___x_2114_) == 0)
{
lean_object* v_a_2115_; lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2131_; 
v_a_2115_ = lean_ctor_get(v___x_2114_, 0);
v_isSharedCheck_2131_ = !lean_is_exclusive(v___x_2114_);
if (v_isSharedCheck_2131_ == 0)
{
v___x_2117_ = v___x_2114_;
v_isShared_2118_ = v_isSharedCheck_2131_;
goto v_resetjp_2116_;
}
else
{
lean_inc(v_a_2115_);
lean_dec(v___x_2114_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2131_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
lean_object* v_snd_2119_; lean_object* v___x_2121_; uint8_t v_isShared_2122_; uint8_t v_isSharedCheck_2129_; 
v_snd_2119_ = lean_ctor_get(v_a_2115_, 1);
v_isSharedCheck_2129_ = !lean_is_exclusive(v_a_2115_);
if (v_isSharedCheck_2129_ == 0)
{
lean_object* v_unused_2130_; 
v_unused_2130_ = lean_ctor_get(v_a_2115_, 0);
lean_dec(v_unused_2130_);
v___x_2121_ = v_a_2115_;
v_isShared_2122_ = v_isSharedCheck_2129_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_snd_2119_);
lean_dec(v_a_2115_);
v___x_2121_ = lean_box(0);
v_isShared_2122_ = v_isSharedCheck_2129_;
goto v_resetjp_2120_;
}
v_resetjp_2120_:
{
lean_object* v___x_2124_; 
if (v_isShared_2122_ == 0)
{
lean_ctor_set(v___x_2121_, 0, v_fst_2111_);
v___x_2124_ = v___x_2121_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v_fst_2111_);
lean_ctor_set(v_reuseFailAlloc_2128_, 1, v_snd_2119_);
v___x_2124_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
lean_object* v___x_2126_; 
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 0, v___x_2124_);
v___x_2126_ = v___x_2117_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v___x_2124_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
}
}
else
{
lean_dec(v_fst_2111_);
return v___x_2114_;
}
}
else
{
lean_dec(v_uparams_2104_);
return v___x_2109_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object* v_uparams_2132_, lean_object* v_a_2133_, lean_object* v_a_2134_, lean_object* v_a_2135_){
_start:
{
lean_object* v_res_2136_; 
v_res_2136_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_uparams_2132_, v_a_2133_, v_a_2134_);
lean_dec_ref(v_a_2133_);
return v_res_2136_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object* v_uparams_2137_, lean_object* v_a_2138_, lean_object* v_a_2139_){
_start:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; 
v___x_2141_ = lean_box(0);
v___x_2142_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2137_, v___x_2141_, v_a_2138_, v_a_2139_);
return v___x_2142_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object* v_uparams_2143_, lean_object* v_a_2144_, lean_object* v_a_2145_, lean_object* v_a_2146_){
_start:
{
lean_object* v_res_2147_; 
v_res_2147_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_uparams_2143_, v_a_2144_, v_a_2145_);
lean_dec_ref(v_a_2144_);
return v_res_2147_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object* v_msg_2148_, lean_object* v___y_2149_, lean_object* v___y_2150_){
_start:
{
lean_object* v___x_2152_; lean_object* v___f_2153_; lean_object* v___f_2154_; lean_object* v___f_2155_; lean_object* v___f_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___f_2165_; lean_object* v___x_11487__overap_2166_; lean_object* v___x_2167_; 
v___x_2152_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2153_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2153_, 0, v___x_2152_);
v___f_2154_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2154_, 0, v___x_2152_);
v___f_2155_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2155_, 0, v___x_2152_);
v___f_2156_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2156_, 0, v___x_2152_);
v___x_2157_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2157_, 0, lean_box(0));
lean_closure_set(v___x_2157_, 1, lean_box(0));
lean_closure_set(v___x_2157_, 2, v___x_2152_);
v___x_2158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2158_, 0, v___x_2157_);
lean_ctor_set(v___x_2158_, 1, v___f_2153_);
v___x_2159_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2159_, 0, lean_box(0));
lean_closure_set(v___x_2159_, 1, lean_box(0));
lean_closure_set(v___x_2159_, 2, v___x_2152_);
v___x_2160_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2158_);
lean_ctor_set(v___x_2160_, 1, v___x_2159_);
lean_ctor_set(v___x_2160_, 2, v___f_2154_);
lean_ctor_set(v___x_2160_, 3, v___f_2155_);
lean_ctor_set(v___x_2160_, 4, v___f_2156_);
v___x_2161_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2161_, 0, lean_box(0));
lean_closure_set(v___x_2161_, 1, lean_box(0));
lean_closure_set(v___x_2161_, 2, v___x_2152_);
v___x_2162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2162_, 0, v___x_2160_);
lean_ctor_set(v___x_2162_, 1, v___x_2161_);
v___x_2163_ = l_Lean_instInhabitedExpr;
v___x_2164_ = l_instInhabitedOfMonad___redArg(v___x_2162_, v___x_2163_);
v___f_2165_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2165_, 0, v___x_2164_);
v___x_11487__overap_2166_ = lean_panic_fn_borrowed(v___f_2165_, v_msg_2148_);
lean_dec_ref(v___f_2165_);
lean_inc_ref(v___y_2149_);
v___x_2167_ = lean_apply_3(v___x_11487__overap_2166_, v___y_2149_, v___y_2150_, lean_box(0));
return v___x_2167_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object* v_msg_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_){
_start:
{
lean_object* v_res_2172_; 
v_res_2172_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v_msg_2168_, v___y_2169_, v___y_2170_);
lean_dec_ref(v___y_2169_);
return v_res_2172_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object* v_a_2173_, lean_object* v_b_2174_, lean_object* v_x_2175_){
_start:
{
if (lean_obj_tag(v_x_2175_) == 0)
{
lean_dec(v_b_2174_);
lean_dec_ref(v_a_2173_);
return v_x_2175_;
}
else
{
lean_object* v_key_2176_; lean_object* v_value_2177_; lean_object* v_tail_2178_; lean_object* v___x_2180_; uint8_t v_isShared_2181_; uint8_t v_isSharedCheck_2190_; 
v_key_2176_ = lean_ctor_get(v_x_2175_, 0);
v_value_2177_ = lean_ctor_get(v_x_2175_, 1);
v_tail_2178_ = lean_ctor_get(v_x_2175_, 2);
v_isSharedCheck_2190_ = !lean_is_exclusive(v_x_2175_);
if (v_isSharedCheck_2190_ == 0)
{
v___x_2180_ = v_x_2175_;
v_isShared_2181_ = v_isSharedCheck_2190_;
goto v_resetjp_2179_;
}
else
{
lean_inc(v_tail_2178_);
lean_inc(v_value_2177_);
lean_inc(v_key_2176_);
lean_dec(v_x_2175_);
v___x_2180_ = lean_box(0);
v_isShared_2181_ = v_isSharedCheck_2190_;
goto v_resetjp_2179_;
}
v_resetjp_2179_:
{
uint8_t v___x_2182_; 
v___x_2182_ = lean_expr_eqv(v_key_2176_, v_a_2173_);
if (v___x_2182_ == 0)
{
lean_object* v___x_2183_; lean_object* v___x_2185_; 
v___x_2183_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2173_, v_b_2174_, v_tail_2178_);
if (v_isShared_2181_ == 0)
{
lean_ctor_set(v___x_2180_, 2, v___x_2183_);
v___x_2185_ = v___x_2180_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2186_; 
v_reuseFailAlloc_2186_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2186_, 0, v_key_2176_);
lean_ctor_set(v_reuseFailAlloc_2186_, 1, v_value_2177_);
lean_ctor_set(v_reuseFailAlloc_2186_, 2, v___x_2183_);
v___x_2185_ = v_reuseFailAlloc_2186_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
return v___x_2185_;
}
}
else
{
lean_object* v___x_2188_; 
lean_dec(v_value_2177_);
lean_dec(v_key_2176_);
if (v_isShared_2181_ == 0)
{
lean_ctor_set(v___x_2180_, 1, v_b_2174_);
lean_ctor_set(v___x_2180_, 0, v_a_2173_);
v___x_2188_ = v___x_2180_;
goto v_reusejp_2187_;
}
else
{
lean_object* v_reuseFailAlloc_2189_; 
v_reuseFailAlloc_2189_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2189_, 0, v_a_2173_);
lean_ctor_set(v_reuseFailAlloc_2189_, 1, v_b_2174_);
lean_ctor_set(v_reuseFailAlloc_2189_, 2, v_tail_2178_);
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object* v_x_2191_, lean_object* v_x_2192_){
_start:
{
if (lean_obj_tag(v_x_2192_) == 0)
{
return v_x_2191_;
}
else
{
lean_object* v_key_2193_; lean_object* v_value_2194_; lean_object* v_tail_2195_; lean_object* v___x_2197_; uint8_t v_isShared_2198_; uint8_t v_isSharedCheck_2218_; 
v_key_2193_ = lean_ctor_get(v_x_2192_, 0);
v_value_2194_ = lean_ctor_get(v_x_2192_, 1);
v_tail_2195_ = lean_ctor_get(v_x_2192_, 2);
v_isSharedCheck_2218_ = !lean_is_exclusive(v_x_2192_);
if (v_isSharedCheck_2218_ == 0)
{
v___x_2197_ = v_x_2192_;
v_isShared_2198_ = v_isSharedCheck_2218_;
goto v_resetjp_2196_;
}
else
{
lean_inc(v_tail_2195_);
lean_inc(v_value_2194_);
lean_inc(v_key_2193_);
lean_dec(v_x_2192_);
v___x_2197_ = lean_box(0);
v_isShared_2198_ = v_isSharedCheck_2218_;
goto v_resetjp_2196_;
}
v_resetjp_2196_:
{
lean_object* v___x_2199_; uint64_t v___x_2200_; uint64_t v___x_2201_; uint64_t v___x_2202_; uint64_t v_fold_2203_; uint64_t v___x_2204_; uint64_t v___x_2205_; uint64_t v___x_2206_; size_t v___x_2207_; size_t v___x_2208_; size_t v___x_2209_; size_t v___x_2210_; size_t v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2214_; 
v___x_2199_ = lean_array_get_size(v_x_2191_);
v___x_2200_ = l_Lean_Expr_hash(v_key_2193_);
v___x_2201_ = 32ULL;
v___x_2202_ = lean_uint64_shift_right(v___x_2200_, v___x_2201_);
v_fold_2203_ = lean_uint64_xor(v___x_2200_, v___x_2202_);
v___x_2204_ = 16ULL;
v___x_2205_ = lean_uint64_shift_right(v_fold_2203_, v___x_2204_);
v___x_2206_ = lean_uint64_xor(v_fold_2203_, v___x_2205_);
v___x_2207_ = lean_uint64_to_usize(v___x_2206_);
v___x_2208_ = lean_usize_of_nat(v___x_2199_);
v___x_2209_ = ((size_t)1ULL);
v___x_2210_ = lean_usize_sub(v___x_2208_, v___x_2209_);
v___x_2211_ = lean_usize_land(v___x_2207_, v___x_2210_);
v___x_2212_ = lean_array_uget_borrowed(v_x_2191_, v___x_2211_);
lean_inc(v___x_2212_);
if (v_isShared_2198_ == 0)
{
lean_ctor_set(v___x_2197_, 2, v___x_2212_);
v___x_2214_ = v___x_2197_;
goto v_reusejp_2213_;
}
else
{
lean_object* v_reuseFailAlloc_2217_; 
v_reuseFailAlloc_2217_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2217_, 0, v_key_2193_);
lean_ctor_set(v_reuseFailAlloc_2217_, 1, v_value_2194_);
lean_ctor_set(v_reuseFailAlloc_2217_, 2, v___x_2212_);
v___x_2214_ = v_reuseFailAlloc_2217_;
goto v_reusejp_2213_;
}
v_reusejp_2213_:
{
lean_object* v___x_2215_; 
v___x_2215_ = lean_array_uset(v_x_2191_, v___x_2211_, v___x_2214_);
v_x_2191_ = v___x_2215_;
v_x_2192_ = v_tail_2195_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object* v_i_2219_, lean_object* v_source_2220_, lean_object* v_target_2221_){
_start:
{
lean_object* v___x_2222_; uint8_t v___x_2223_; 
v___x_2222_ = lean_array_get_size(v_source_2220_);
v___x_2223_ = lean_nat_dec_lt(v_i_2219_, v___x_2222_);
if (v___x_2223_ == 0)
{
lean_dec_ref(v_source_2220_);
lean_dec(v_i_2219_);
return v_target_2221_;
}
else
{
lean_object* v_es_2224_; lean_object* v___x_2225_; lean_object* v_source_2226_; lean_object* v_target_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; 
v_es_2224_ = lean_array_fget(v_source_2220_, v_i_2219_);
v___x_2225_ = lean_box(0);
v_source_2226_ = lean_array_fset(v_source_2220_, v_i_2219_, v___x_2225_);
v_target_2227_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_target_2221_, v_es_2224_);
v___x_2228_ = lean_unsigned_to_nat(1u);
v___x_2229_ = lean_nat_add(v_i_2219_, v___x_2228_);
lean_dec(v_i_2219_);
v_i_2219_ = v___x_2229_;
v_source_2220_ = v_source_2226_;
v_target_2221_ = v_target_2227_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object* v_data_2231_){
_start:
{
lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v_nbuckets_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; 
v___x_2232_ = lean_array_get_size(v_data_2231_);
v___x_2233_ = lean_unsigned_to_nat(2u);
v_nbuckets_2234_ = lean_nat_mul(v___x_2232_, v___x_2233_);
v___x_2235_ = lean_unsigned_to_nat(0u);
v___x_2236_ = lean_box(0);
v___x_2237_ = lean_mk_array(v_nbuckets_2234_, v___x_2236_);
v___x_2238_ = lean_array_propagate_mark(v_data_2231_, v___x_2237_);
v___x_2239_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v___x_2235_, v_data_2231_, v___x_2238_);
return v___x_2239_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object* v_a_2240_, lean_object* v_x_2241_){
_start:
{
if (lean_obj_tag(v_x_2241_) == 0)
{
uint8_t v___x_2242_; 
v___x_2242_ = 0;
return v___x_2242_;
}
else
{
lean_object* v_key_2243_; lean_object* v_tail_2244_; uint8_t v___x_2245_; 
v_key_2243_ = lean_ctor_get(v_x_2241_, 0);
v_tail_2244_ = lean_ctor_get(v_x_2241_, 2);
v___x_2245_ = lean_expr_eqv(v_key_2243_, v_a_2240_);
if (v___x_2245_ == 0)
{
v_x_2241_ = v_tail_2244_;
goto _start;
}
else
{
return v___x_2245_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object* v_a_2247_, lean_object* v_x_2248_){
_start:
{
uint8_t v_res_2249_; lean_object* v_r_2250_; 
v_res_2249_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2247_, v_x_2248_);
lean_dec(v_x_2248_);
lean_dec_ref(v_a_2247_);
v_r_2250_ = lean_box(v_res_2249_);
return v_r_2250_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object* v_m_2251_, lean_object* v_a_2252_, lean_object* v_b_2253_){
_start:
{
lean_object* v_size_2254_; lean_object* v_buckets_2255_; lean_object* v___x_2257_; uint8_t v_isShared_2258_; uint8_t v_isSharedCheck_2298_; 
v_size_2254_ = lean_ctor_get(v_m_2251_, 0);
v_buckets_2255_ = lean_ctor_get(v_m_2251_, 1);
v_isSharedCheck_2298_ = !lean_is_exclusive(v_m_2251_);
if (v_isSharedCheck_2298_ == 0)
{
v___x_2257_ = v_m_2251_;
v_isShared_2258_ = v_isSharedCheck_2298_;
goto v_resetjp_2256_;
}
else
{
lean_inc(v_buckets_2255_);
lean_inc(v_size_2254_);
lean_dec(v_m_2251_);
v___x_2257_ = lean_box(0);
v_isShared_2258_ = v_isSharedCheck_2298_;
goto v_resetjp_2256_;
}
v_resetjp_2256_:
{
lean_object* v___x_2259_; uint64_t v___x_2260_; uint64_t v___x_2261_; uint64_t v___x_2262_; uint64_t v_fold_2263_; uint64_t v___x_2264_; uint64_t v___x_2265_; uint64_t v___x_2266_; size_t v___x_2267_; size_t v___x_2268_; size_t v___x_2269_; size_t v___x_2270_; size_t v___x_2271_; lean_object* v_bkt_2272_; uint8_t v___x_2273_; 
v___x_2259_ = lean_array_get_size(v_buckets_2255_);
v___x_2260_ = l_Lean_Expr_hash(v_a_2252_);
v___x_2261_ = 32ULL;
v___x_2262_ = lean_uint64_shift_right(v___x_2260_, v___x_2261_);
v_fold_2263_ = lean_uint64_xor(v___x_2260_, v___x_2262_);
v___x_2264_ = 16ULL;
v___x_2265_ = lean_uint64_shift_right(v_fold_2263_, v___x_2264_);
v___x_2266_ = lean_uint64_xor(v_fold_2263_, v___x_2265_);
v___x_2267_ = lean_uint64_to_usize(v___x_2266_);
v___x_2268_ = lean_usize_of_nat(v___x_2259_);
v___x_2269_ = ((size_t)1ULL);
v___x_2270_ = lean_usize_sub(v___x_2268_, v___x_2269_);
v___x_2271_ = lean_usize_land(v___x_2267_, v___x_2270_);
v_bkt_2272_ = lean_array_uget_borrowed(v_buckets_2255_, v___x_2271_);
v___x_2273_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2252_, v_bkt_2272_);
if (v___x_2273_ == 0)
{
lean_object* v___x_2274_; lean_object* v_size_x27_2275_; lean_object* v___x_2276_; lean_object* v_buckets_x27_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; uint8_t v___x_2283_; 
v___x_2274_ = lean_unsigned_to_nat(1u);
v_size_x27_2275_ = lean_nat_add(v_size_2254_, v___x_2274_);
lean_dec(v_size_2254_);
lean_inc(v_bkt_2272_);
v___x_2276_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2276_, 0, v_a_2252_);
lean_ctor_set(v___x_2276_, 1, v_b_2253_);
lean_ctor_set(v___x_2276_, 2, v_bkt_2272_);
v_buckets_x27_2277_ = lean_array_uset(v_buckets_2255_, v___x_2271_, v___x_2276_);
v___x_2278_ = lean_unsigned_to_nat(4u);
v___x_2279_ = lean_nat_mul(v_size_x27_2275_, v___x_2278_);
v___x_2280_ = lean_unsigned_to_nat(3u);
v___x_2281_ = lean_nat_div(v___x_2279_, v___x_2280_);
lean_dec(v___x_2279_);
v___x_2282_ = lean_array_get_size(v_buckets_x27_2277_);
v___x_2283_ = lean_nat_dec_le(v___x_2281_, v___x_2282_);
lean_dec(v___x_2281_);
if (v___x_2283_ == 0)
{
lean_object* v_val_2284_; lean_object* v___x_2286_; 
v_val_2284_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_buckets_x27_2277_);
if (v_isShared_2258_ == 0)
{
lean_ctor_set(v___x_2257_, 1, v_val_2284_);
lean_ctor_set(v___x_2257_, 0, v_size_x27_2275_);
v___x_2286_ = v___x_2257_;
goto v_reusejp_2285_;
}
else
{
lean_object* v_reuseFailAlloc_2287_; 
v_reuseFailAlloc_2287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2287_, 0, v_size_x27_2275_);
lean_ctor_set(v_reuseFailAlloc_2287_, 1, v_val_2284_);
v___x_2286_ = v_reuseFailAlloc_2287_;
goto v_reusejp_2285_;
}
v_reusejp_2285_:
{
return v___x_2286_;
}
}
else
{
lean_object* v___x_2289_; 
if (v_isShared_2258_ == 0)
{
lean_ctor_set(v___x_2257_, 1, v_buckets_x27_2277_);
lean_ctor_set(v___x_2257_, 0, v_size_x27_2275_);
v___x_2289_ = v___x_2257_;
goto v_reusejp_2288_;
}
else
{
lean_object* v_reuseFailAlloc_2290_; 
v_reuseFailAlloc_2290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2290_, 0, v_size_x27_2275_);
lean_ctor_set(v_reuseFailAlloc_2290_, 1, v_buckets_x27_2277_);
v___x_2289_ = v_reuseFailAlloc_2290_;
goto v_reusejp_2288_;
}
v_reusejp_2288_:
{
return v___x_2289_;
}
}
}
else
{
lean_object* v___x_2291_; lean_object* v_buckets_x27_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2296_; 
lean_inc(v_bkt_2272_);
v___x_2291_ = lean_box(0);
v_buckets_x27_2292_ = lean_array_uset(v_buckets_2255_, v___x_2271_, v___x_2291_);
v___x_2293_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2252_, v_b_2253_, v_bkt_2272_);
v___x_2294_ = lean_array_uset(v_buckets_x27_2292_, v___x_2271_, v___x_2293_);
if (v_isShared_2258_ == 0)
{
lean_ctor_set(v___x_2257_, 1, v___x_2294_);
v___x_2296_ = v___x_2257_;
goto v_reusejp_2295_;
}
else
{
lean_object* v_reuseFailAlloc_2297_; 
v_reuseFailAlloc_2297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2297_, 0, v_size_2254_);
lean_ctor_set(v_reuseFailAlloc_2297_, 1, v___x_2294_);
v___x_2296_ = v_reuseFailAlloc_2297_;
goto v_reusejp_2295_;
}
v_reusejp_2295_:
{
return v___x_2296_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object* v_a_2299_, lean_object* v_x_2300_){
_start:
{
if (lean_obj_tag(v_x_2300_) == 0)
{
lean_object* v___x_2301_; 
v___x_2301_ = lean_box(0);
return v___x_2301_;
}
else
{
lean_object* v_key_2302_; lean_object* v_value_2303_; lean_object* v_tail_2304_; uint8_t v___x_2305_; 
v_key_2302_ = lean_ctor_get(v_x_2300_, 0);
v_value_2303_ = lean_ctor_get(v_x_2300_, 1);
v_tail_2304_ = lean_ctor_get(v_x_2300_, 2);
v___x_2305_ = lean_expr_eqv(v_key_2302_, v_a_2299_);
if (v___x_2305_ == 0)
{
v_x_2300_ = v_tail_2304_;
goto _start;
}
else
{
lean_object* v___x_2307_; 
lean_inc(v_value_2303_);
v___x_2307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2307_, 0, v_value_2303_);
return v___x_2307_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object* v_a_2308_, lean_object* v_x_2309_){
_start:
{
lean_object* v_res_2310_; 
v_res_2310_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2308_, v_x_2309_);
lean_dec(v_x_2309_);
lean_dec_ref(v_a_2308_);
return v_res_2310_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object* v_m_2311_, lean_object* v_a_2312_){
_start:
{
lean_object* v_buckets_2313_; lean_object* v___x_2314_; uint64_t v___x_2315_; uint64_t v___x_2316_; uint64_t v___x_2317_; uint64_t v_fold_2318_; uint64_t v___x_2319_; uint64_t v___x_2320_; uint64_t v___x_2321_; size_t v___x_2322_; size_t v___x_2323_; size_t v___x_2324_; size_t v___x_2325_; size_t v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; 
v_buckets_2313_ = lean_ctor_get(v_m_2311_, 1);
v___x_2314_ = lean_array_get_size(v_buckets_2313_);
v___x_2315_ = l_Lean_Expr_hash(v_a_2312_);
v___x_2316_ = 32ULL;
v___x_2317_ = lean_uint64_shift_right(v___x_2315_, v___x_2316_);
v_fold_2318_ = lean_uint64_xor(v___x_2315_, v___x_2317_);
v___x_2319_ = 16ULL;
v___x_2320_ = lean_uint64_shift_right(v_fold_2318_, v___x_2319_);
v___x_2321_ = lean_uint64_xor(v_fold_2318_, v___x_2320_);
v___x_2322_ = lean_uint64_to_usize(v___x_2321_);
v___x_2323_ = lean_usize_of_nat(v___x_2314_);
v___x_2324_ = ((size_t)1ULL);
v___x_2325_ = lean_usize_sub(v___x_2323_, v___x_2324_);
v___x_2326_ = lean_usize_land(v___x_2322_, v___x_2325_);
v___x_2327_ = lean_array_uget_borrowed(v_buckets_2313_, v___x_2326_);
v___x_2328_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2312_, v___x_2327_);
return v___x_2328_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object* v_m_2329_, lean_object* v_a_2330_){
_start:
{
lean_object* v_res_2331_; 
v_res_2331_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2329_, v_a_2330_);
lean_dec_ref(v_a_2330_);
lean_dec_ref(v_m_2329_);
return v_res_2331_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1(void){
_start:
{
lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; 
v___x_2333_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_2334_ = lean_unsigned_to_nat(26u);
v___x_2335_ = lean_unsigned_to_nat(171u);
v___x_2336_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0));
v___x_2337_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2338_ = l_mkPanicMessageWithDecl(v___x_2337_, v___x_2336_, v___x_2335_, v___x_2334_, v___x_2333_);
return v___x_2338_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object* v_e_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_){
_start:
{
lean_object* v_e_x27_2344_; lean_object* v_visitedNames_2345_; lean_object* v_visitedLevels_2346_; lean_object* v_visitedExprs_2347_; lean_object* v_visitedConstants_2348_; lean_object* v_noMDataExprs_2349_; uint8_t v_exportMData_2350_; uint8_t v_exportUnsafe_2351_; uint8_t v_ignoreMissing_2352_; lean_object* v_recursorMap_2353_; lean_object* v_e_x27_2359_; lean_object* v___y_2360_; lean_object* v_visitedNames_2370_; lean_object* v_visitedLevels_2371_; lean_object* v_visitedExprs_2372_; lean_object* v_visitedConstants_2373_; lean_object* v_noMDataExprs_2374_; uint8_t v_exportMData_2375_; uint8_t v_exportUnsafe_2376_; uint8_t v_ignoreMissing_2377_; lean_object* v_recursorMap_2378_; lean_object* v___x_2379_; 
v_visitedNames_2370_ = lean_ctor_get(v_a_2341_, 0);
v_visitedLevels_2371_ = lean_ctor_get(v_a_2341_, 1);
v_visitedExprs_2372_ = lean_ctor_get(v_a_2341_, 2);
v_visitedConstants_2373_ = lean_ctor_get(v_a_2341_, 3);
v_noMDataExprs_2374_ = lean_ctor_get(v_a_2341_, 4);
v_exportMData_2375_ = lean_ctor_get_uint8(v_a_2341_, sizeof(void*)*6);
v_exportUnsafe_2376_ = lean_ctor_get_uint8(v_a_2341_, sizeof(void*)*6 + 1);
v_ignoreMissing_2377_ = lean_ctor_get_uint8(v_a_2341_, sizeof(void*)*6 + 2);
v_recursorMap_2378_ = lean_ctor_get(v_a_2341_, 5);
v___x_2379_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_noMDataExprs_2374_, v_e_2339_);
if (lean_obj_tag(v___x_2379_) == 1)
{
lean_object* v_val_2380_; lean_object* v___x_2382_; uint8_t v_isShared_2383_; uint8_t v_isSharedCheck_2388_; 
lean_dec_ref(v_e_2339_);
v_val_2380_ = lean_ctor_get(v___x_2379_, 0);
v_isSharedCheck_2388_ = !lean_is_exclusive(v___x_2379_);
if (v_isSharedCheck_2388_ == 0)
{
v___x_2382_ = v___x_2379_;
v_isShared_2383_ = v_isSharedCheck_2388_;
goto v_resetjp_2381_;
}
else
{
lean_inc(v_val_2380_);
lean_dec(v___x_2379_);
v___x_2382_ = lean_box(0);
v_isShared_2383_ = v_isSharedCheck_2388_;
goto v_resetjp_2381_;
}
v_resetjp_2381_:
{
lean_object* v___x_2384_; lean_object* v___x_2386_; 
v___x_2384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2384_, 0, v_val_2380_);
lean_ctor_set(v___x_2384_, 1, v_a_2341_);
if (v_isShared_2383_ == 0)
{
lean_ctor_set_tag(v___x_2382_, 0);
lean_ctor_set(v___x_2382_, 0, v___x_2384_);
v___x_2386_ = v___x_2382_;
goto v_reusejp_2385_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v___x_2384_);
v___x_2386_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2385_;
}
v_reusejp_2385_:
{
return v___x_2386_;
}
}
}
else
{
lean_dec(v___x_2379_);
switch(lean_obj_tag(v_e_2339_))
{
case 1:
{
lean_object* v___x_2389_; lean_object* v___x_2390_; 
v___x_2389_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2390_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2389_, v_a_2340_, v_a_2341_);
if (lean_obj_tag(v___x_2390_) == 0)
{
lean_object* v_a_2391_; lean_object* v_fst_2392_; lean_object* v_snd_2393_; 
v_a_2391_ = lean_ctor_get(v___x_2390_, 0);
lean_inc(v_a_2391_);
lean_dec_ref_known(v___x_2390_, 1);
v_fst_2392_ = lean_ctor_get(v_a_2391_, 0);
lean_inc(v_fst_2392_);
v_snd_2393_ = lean_ctor_get(v_a_2391_, 1);
lean_inc(v_snd_2393_);
lean_dec(v_a_2391_);
v_e_x27_2359_ = v_fst_2392_;
v___y_2360_ = v_snd_2393_;
goto v___jp_2358_;
}
else
{
lean_dec_ref_known(v_e_2339_, 1);
return v___x_2390_;
}
}
case 2:
{
lean_object* v___x_2394_; lean_object* v___x_2395_; 
v___x_2394_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2395_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2394_, v_a_2340_, v_a_2341_);
if (lean_obj_tag(v___x_2395_) == 0)
{
lean_object* v_a_2396_; lean_object* v_fst_2397_; lean_object* v_snd_2398_; 
v_a_2396_ = lean_ctor_get(v___x_2395_, 0);
lean_inc(v_a_2396_);
lean_dec_ref_known(v___x_2395_, 1);
v_fst_2397_ = lean_ctor_get(v_a_2396_, 0);
lean_inc(v_fst_2397_);
v_snd_2398_ = lean_ctor_get(v_a_2396_, 1);
lean_inc(v_snd_2398_);
lean_dec(v_a_2396_);
v_e_x27_2359_ = v_fst_2397_;
v___y_2360_ = v_snd_2398_;
goto v___jp_2358_;
}
else
{
lean_dec_ref_known(v_e_2339_, 1);
return v___x_2395_;
}
}
case 5:
{
lean_object* v_fn_2399_; lean_object* v_arg_2400_; lean_object* v___x_2401_; 
v_fn_2399_ = lean_ctor_get(v_e_2339_, 0);
v_arg_2400_ = lean_ctor_get(v_e_2339_, 1);
lean_inc_ref(v_fn_2399_);
v___x_2401_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_fn_2399_, v_a_2340_, v_a_2341_);
if (lean_obj_tag(v___x_2401_) == 0)
{
lean_object* v_a_2402_; lean_object* v_fst_2403_; lean_object* v_snd_2404_; lean_object* v___x_2405_; 
v_a_2402_ = lean_ctor_get(v___x_2401_, 0);
lean_inc(v_a_2402_);
lean_dec_ref_known(v___x_2401_, 1);
v_fst_2403_ = lean_ctor_get(v_a_2402_, 0);
lean_inc(v_fst_2403_);
v_snd_2404_ = lean_ctor_get(v_a_2402_, 1);
lean_inc(v_snd_2404_);
lean_dec(v_a_2402_);
lean_inc_ref(v_arg_2400_);
v___x_2405_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_arg_2400_, v_a_2340_, v_snd_2404_);
if (lean_obj_tag(v___x_2405_) == 0)
{
lean_object* v_a_2406_; lean_object* v_fst_2407_; lean_object* v_snd_2408_; size_t v___x_2409_; size_t v___x_2410_; uint8_t v___x_2411_; 
v_a_2406_ = lean_ctor_get(v___x_2405_, 0);
lean_inc(v_a_2406_);
lean_dec_ref_known(v___x_2405_, 1);
v_fst_2407_ = lean_ctor_get(v_a_2406_, 0);
lean_inc(v_fst_2407_);
v_snd_2408_ = lean_ctor_get(v_a_2406_, 1);
lean_inc(v_snd_2408_);
lean_dec(v_a_2406_);
v___x_2409_ = lean_ptr_addr(v_fn_2399_);
v___x_2410_ = lean_ptr_addr(v_fst_2403_);
v___x_2411_ = lean_usize_dec_eq(v___x_2409_, v___x_2410_);
if (v___x_2411_ == 0)
{
lean_object* v___x_2412_; 
v___x_2412_ = l_Lean_Expr_app___override(v_fst_2403_, v_fst_2407_);
v_e_x27_2359_ = v___x_2412_;
v___y_2360_ = v_snd_2408_;
goto v___jp_2358_;
}
else
{
size_t v___x_2413_; size_t v___x_2414_; uint8_t v___x_2415_; 
v___x_2413_ = lean_ptr_addr(v_arg_2400_);
v___x_2414_ = lean_ptr_addr(v_fst_2407_);
v___x_2415_ = lean_usize_dec_eq(v___x_2413_, v___x_2414_);
if (v___x_2415_ == 0)
{
lean_object* v___x_2416_; 
v___x_2416_ = l_Lean_Expr_app___override(v_fst_2403_, v_fst_2407_);
v_e_x27_2359_ = v___x_2416_;
v___y_2360_ = v_snd_2408_;
goto v___jp_2358_;
}
else
{
lean_dec(v_fst_2407_);
lean_dec(v_fst_2403_);
lean_inc_ref(v_e_2339_);
v_e_x27_2359_ = v_e_2339_;
v___y_2360_ = v_snd_2408_;
goto v___jp_2358_;
}
}
}
else
{
lean_dec(v_fst_2403_);
lean_dec_ref_known(v_e_2339_, 2);
return v___x_2405_;
}
}
else
{
lean_dec_ref_known(v_e_2339_, 2);
return v___x_2401_;
}
}
case 6:
{
lean_object* v_binderName_2417_; lean_object* v_binderType_2418_; lean_object* v_body_2419_; uint8_t v_binderInfo_2420_; lean_object* v___x_2421_; 
v_binderName_2417_ = lean_ctor_get(v_e_2339_, 0);
v_binderType_2418_ = lean_ctor_get(v_e_2339_, 1);
v_body_2419_ = lean_ctor_get(v_e_2339_, 2);
v_binderInfo_2420_ = lean_ctor_get_uint8(v_e_2339_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2418_);
v___x_2421_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2418_, v_a_2340_, v_a_2341_);
if (lean_obj_tag(v___x_2421_) == 0)
{
lean_object* v_a_2422_; lean_object* v_fst_2423_; lean_object* v_snd_2424_; lean_object* v___x_2425_; 
v_a_2422_ = lean_ctor_get(v___x_2421_, 0);
lean_inc(v_a_2422_);
lean_dec_ref_known(v___x_2421_, 1);
v_fst_2423_ = lean_ctor_get(v_a_2422_, 0);
lean_inc(v_fst_2423_);
v_snd_2424_ = lean_ctor_get(v_a_2422_, 1);
lean_inc(v_snd_2424_);
lean_dec(v_a_2422_);
lean_inc_ref(v_body_2419_);
v___x_2425_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2419_, v_a_2340_, v_snd_2424_);
if (lean_obj_tag(v___x_2425_) == 0)
{
lean_object* v_a_2426_; lean_object* v_fst_2427_; lean_object* v_snd_2428_; size_t v___x_2429_; size_t v___x_2430_; uint8_t v___x_2431_; 
v_a_2426_ = lean_ctor_get(v___x_2425_, 0);
lean_inc(v_a_2426_);
lean_dec_ref_known(v___x_2425_, 1);
v_fst_2427_ = lean_ctor_get(v_a_2426_, 0);
lean_inc(v_fst_2427_);
v_snd_2428_ = lean_ctor_get(v_a_2426_, 1);
lean_inc(v_snd_2428_);
lean_dec(v_a_2426_);
v___x_2429_ = lean_ptr_addr(v_binderType_2418_);
v___x_2430_ = lean_ptr_addr(v_fst_2423_);
v___x_2431_ = lean_usize_dec_eq(v___x_2429_, v___x_2430_);
if (v___x_2431_ == 0)
{
lean_object* v___x_2432_; 
lean_inc(v_binderName_2417_);
v___x_2432_ = l_Lean_Expr_lam___override(v_binderName_2417_, v_fst_2423_, v_fst_2427_, v_binderInfo_2420_);
v_e_x27_2359_ = v___x_2432_;
v___y_2360_ = v_snd_2428_;
goto v___jp_2358_;
}
else
{
size_t v___x_2433_; size_t v___x_2434_; uint8_t v___x_2435_; 
v___x_2433_ = lean_ptr_addr(v_body_2419_);
v___x_2434_ = lean_ptr_addr(v_fst_2427_);
v___x_2435_ = lean_usize_dec_eq(v___x_2433_, v___x_2434_);
if (v___x_2435_ == 0)
{
lean_object* v___x_2436_; 
lean_inc(v_binderName_2417_);
v___x_2436_ = l_Lean_Expr_lam___override(v_binderName_2417_, v_fst_2423_, v_fst_2427_, v_binderInfo_2420_);
v_e_x27_2359_ = v___x_2436_;
v___y_2360_ = v_snd_2428_;
goto v___jp_2358_;
}
else
{
uint8_t v___x_2437_; 
v___x_2437_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2420_, v_binderInfo_2420_);
if (v___x_2437_ == 0)
{
lean_object* v___x_2438_; 
lean_inc(v_binderName_2417_);
v___x_2438_ = l_Lean_Expr_lam___override(v_binderName_2417_, v_fst_2423_, v_fst_2427_, v_binderInfo_2420_);
v_e_x27_2359_ = v___x_2438_;
v___y_2360_ = v_snd_2428_;
goto v___jp_2358_;
}
else
{
lean_dec(v_fst_2427_);
lean_dec(v_fst_2423_);
lean_inc_ref(v_e_2339_);
v_e_x27_2359_ = v_e_2339_;
v___y_2360_ = v_snd_2428_;
goto v___jp_2358_;
}
}
}
}
else
{
lean_dec(v_fst_2423_);
lean_dec_ref_known(v_e_2339_, 3);
return v___x_2425_;
}
}
else
{
lean_dec_ref_known(v_e_2339_, 3);
return v___x_2421_;
}
}
case 7:
{
lean_object* v_binderName_2439_; lean_object* v_binderType_2440_; lean_object* v_body_2441_; uint8_t v_binderInfo_2442_; lean_object* v___x_2443_; 
v_binderName_2439_ = lean_ctor_get(v_e_2339_, 0);
v_binderType_2440_ = lean_ctor_get(v_e_2339_, 1);
v_body_2441_ = lean_ctor_get(v_e_2339_, 2);
v_binderInfo_2442_ = lean_ctor_get_uint8(v_e_2339_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2440_);
v___x_2443_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2440_, v_a_2340_, v_a_2341_);
if (lean_obj_tag(v___x_2443_) == 0)
{
lean_object* v_a_2444_; lean_object* v_fst_2445_; lean_object* v_snd_2446_; lean_object* v___x_2447_; 
v_a_2444_ = lean_ctor_get(v___x_2443_, 0);
lean_inc(v_a_2444_);
lean_dec_ref_known(v___x_2443_, 1);
v_fst_2445_ = lean_ctor_get(v_a_2444_, 0);
lean_inc(v_fst_2445_);
v_snd_2446_ = lean_ctor_get(v_a_2444_, 1);
lean_inc(v_snd_2446_);
lean_dec(v_a_2444_);
lean_inc_ref(v_body_2441_);
v___x_2447_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2441_, v_a_2340_, v_snd_2446_);
if (lean_obj_tag(v___x_2447_) == 0)
{
lean_object* v_a_2448_; lean_object* v_fst_2449_; lean_object* v_snd_2450_; size_t v___x_2451_; size_t v___x_2452_; uint8_t v___x_2453_; 
v_a_2448_ = lean_ctor_get(v___x_2447_, 0);
lean_inc(v_a_2448_);
lean_dec_ref_known(v___x_2447_, 1);
v_fst_2449_ = lean_ctor_get(v_a_2448_, 0);
lean_inc(v_fst_2449_);
v_snd_2450_ = lean_ctor_get(v_a_2448_, 1);
lean_inc(v_snd_2450_);
lean_dec(v_a_2448_);
v___x_2451_ = lean_ptr_addr(v_binderType_2440_);
v___x_2452_ = lean_ptr_addr(v_fst_2445_);
v___x_2453_ = lean_usize_dec_eq(v___x_2451_, v___x_2452_);
if (v___x_2453_ == 0)
{
lean_object* v___x_2454_; 
lean_inc(v_binderName_2439_);
v___x_2454_ = l_Lean_Expr_forallE___override(v_binderName_2439_, v_fst_2445_, v_fst_2449_, v_binderInfo_2442_);
v_e_x27_2359_ = v___x_2454_;
v___y_2360_ = v_snd_2450_;
goto v___jp_2358_;
}
else
{
size_t v___x_2455_; size_t v___x_2456_; uint8_t v___x_2457_; 
v___x_2455_ = lean_ptr_addr(v_body_2441_);
v___x_2456_ = lean_ptr_addr(v_fst_2449_);
v___x_2457_ = lean_usize_dec_eq(v___x_2455_, v___x_2456_);
if (v___x_2457_ == 0)
{
lean_object* v___x_2458_; 
lean_inc(v_binderName_2439_);
v___x_2458_ = l_Lean_Expr_forallE___override(v_binderName_2439_, v_fst_2445_, v_fst_2449_, v_binderInfo_2442_);
v_e_x27_2359_ = v___x_2458_;
v___y_2360_ = v_snd_2450_;
goto v___jp_2358_;
}
else
{
uint8_t v___x_2459_; 
v___x_2459_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2442_, v_binderInfo_2442_);
if (v___x_2459_ == 0)
{
lean_object* v___x_2460_; 
lean_inc(v_binderName_2439_);
v___x_2460_ = l_Lean_Expr_forallE___override(v_binderName_2439_, v_fst_2445_, v_fst_2449_, v_binderInfo_2442_);
v_e_x27_2359_ = v___x_2460_;
v___y_2360_ = v_snd_2450_;
goto v___jp_2358_;
}
else
{
lean_dec(v_fst_2449_);
lean_dec(v_fst_2445_);
lean_inc_ref(v_e_2339_);
v_e_x27_2359_ = v_e_2339_;
v___y_2360_ = v_snd_2450_;
goto v___jp_2358_;
}
}
}
}
else
{
lean_dec(v_fst_2445_);
lean_dec_ref_known(v_e_2339_, 3);
return v___x_2447_;
}
}
else
{
lean_dec_ref_known(v_e_2339_, 3);
return v___x_2443_;
}
}
case 8:
{
lean_object* v_declName_2461_; lean_object* v_type_2462_; lean_object* v_value_2463_; lean_object* v_body_2464_; uint8_t v_nondep_2465_; lean_object* v___x_2466_; 
v_declName_2461_ = lean_ctor_get(v_e_2339_, 0);
v_type_2462_ = lean_ctor_get(v_e_2339_, 1);
v_value_2463_ = lean_ctor_get(v_e_2339_, 2);
v_body_2464_ = lean_ctor_get(v_e_2339_, 3);
v_nondep_2465_ = lean_ctor_get_uint8(v_e_2339_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_2462_);
v___x_2466_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_type_2462_, v_a_2340_, v_a_2341_);
if (lean_obj_tag(v___x_2466_) == 0)
{
lean_object* v_a_2467_; lean_object* v_fst_2468_; lean_object* v_snd_2469_; lean_object* v___x_2470_; 
v_a_2467_ = lean_ctor_get(v___x_2466_, 0);
lean_inc(v_a_2467_);
lean_dec_ref_known(v___x_2466_, 1);
v_fst_2468_ = lean_ctor_get(v_a_2467_, 0);
lean_inc(v_fst_2468_);
v_snd_2469_ = lean_ctor_get(v_a_2467_, 1);
lean_inc(v_snd_2469_);
lean_dec(v_a_2467_);
lean_inc_ref(v_value_2463_);
v___x_2470_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_value_2463_, v_a_2340_, v_snd_2469_);
if (lean_obj_tag(v___x_2470_) == 0)
{
lean_object* v_a_2471_; lean_object* v_fst_2472_; lean_object* v_snd_2473_; lean_object* v___x_2474_; 
v_a_2471_ = lean_ctor_get(v___x_2470_, 0);
lean_inc(v_a_2471_);
lean_dec_ref_known(v___x_2470_, 1);
v_fst_2472_ = lean_ctor_get(v_a_2471_, 0);
lean_inc(v_fst_2472_);
v_snd_2473_ = lean_ctor_get(v_a_2471_, 1);
lean_inc(v_snd_2473_);
lean_dec(v_a_2471_);
lean_inc_ref(v_body_2464_);
v___x_2474_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2464_, v_a_2340_, v_snd_2473_);
if (lean_obj_tag(v___x_2474_) == 0)
{
lean_object* v_a_2475_; lean_object* v_fst_2476_; lean_object* v_snd_2477_; uint8_t v___x_2478_; size_t v___x_2479_; size_t v___x_2480_; uint8_t v___x_2481_; 
v_a_2475_ = lean_ctor_get(v___x_2474_, 0);
lean_inc(v_a_2475_);
lean_dec_ref_known(v___x_2474_, 1);
v_fst_2476_ = lean_ctor_get(v_a_2475_, 0);
lean_inc(v_fst_2476_);
v_snd_2477_ = lean_ctor_get(v_a_2475_, 1);
lean_inc(v_snd_2477_);
lean_dec(v_a_2475_);
v___x_2478_ = 0;
v___x_2479_ = lean_ptr_addr(v_type_2462_);
v___x_2480_ = lean_ptr_addr(v_fst_2468_);
v___x_2481_ = lean_usize_dec_eq(v___x_2479_, v___x_2480_);
if (v___x_2481_ == 0)
{
lean_object* v___x_2482_; 
lean_inc(v_declName_2461_);
v___x_2482_ = l_Lean_Expr_letE___override(v_declName_2461_, v_fst_2468_, v_fst_2472_, v_fst_2476_, v___x_2478_);
v_e_x27_2359_ = v___x_2482_;
v___y_2360_ = v_snd_2477_;
goto v___jp_2358_;
}
else
{
size_t v___x_2483_; size_t v___x_2484_; uint8_t v___x_2485_; 
v___x_2483_ = lean_ptr_addr(v_value_2463_);
v___x_2484_ = lean_ptr_addr(v_fst_2472_);
v___x_2485_ = lean_usize_dec_eq(v___x_2483_, v___x_2484_);
if (v___x_2485_ == 0)
{
lean_object* v___x_2486_; 
lean_inc(v_declName_2461_);
v___x_2486_ = l_Lean_Expr_letE___override(v_declName_2461_, v_fst_2468_, v_fst_2472_, v_fst_2476_, v___x_2478_);
v_e_x27_2359_ = v___x_2486_;
v___y_2360_ = v_snd_2477_;
goto v___jp_2358_;
}
else
{
size_t v___x_2487_; size_t v___x_2488_; uint8_t v___x_2489_; 
v___x_2487_ = lean_ptr_addr(v_body_2464_);
v___x_2488_ = lean_ptr_addr(v_fst_2476_);
v___x_2489_ = lean_usize_dec_eq(v___x_2487_, v___x_2488_);
if (v___x_2489_ == 0)
{
lean_object* v___x_2490_; 
lean_inc(v_declName_2461_);
v___x_2490_ = l_Lean_Expr_letE___override(v_declName_2461_, v_fst_2468_, v_fst_2472_, v_fst_2476_, v___x_2478_);
v_e_x27_2359_ = v___x_2490_;
v___y_2360_ = v_snd_2477_;
goto v___jp_2358_;
}
else
{
if (v_nondep_2465_ == 0)
{
lean_dec(v_fst_2476_);
lean_dec(v_fst_2472_);
lean_dec(v_fst_2468_);
lean_inc_ref(v_e_2339_);
v_e_x27_2359_ = v_e_2339_;
v___y_2360_ = v_snd_2477_;
goto v___jp_2358_;
}
else
{
lean_object* v___x_2491_; 
lean_inc(v_declName_2461_);
v___x_2491_ = l_Lean_Expr_letE___override(v_declName_2461_, v_fst_2468_, v_fst_2472_, v_fst_2476_, v___x_2478_);
v_e_x27_2359_ = v___x_2491_;
v___y_2360_ = v_snd_2477_;
goto v___jp_2358_;
}
}
}
}
}
else
{
lean_dec(v_fst_2472_);
lean_dec(v_fst_2468_);
lean_dec_ref_known(v_e_2339_, 4);
return v___x_2474_;
}
}
else
{
lean_dec(v_fst_2468_);
lean_dec_ref_known(v_e_2339_, 4);
return v___x_2470_;
}
}
else
{
lean_dec_ref_known(v_e_2339_, 4);
return v___x_2466_;
}
}
case 10:
{
lean_object* v_expr_2492_; lean_object* v___x_2493_; 
v_expr_2492_ = lean_ctor_get(v_e_2339_, 1);
lean_inc_ref(v_expr_2492_);
v___x_2493_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_expr_2492_, v_a_2340_, v_a_2341_);
if (lean_obj_tag(v___x_2493_) == 0)
{
lean_object* v_a_2494_; lean_object* v_fst_2495_; lean_object* v_snd_2496_; 
v_a_2494_ = lean_ctor_get(v___x_2493_, 0);
lean_inc(v_a_2494_);
lean_dec_ref_known(v___x_2493_, 1);
v_fst_2495_ = lean_ctor_get(v_a_2494_, 0);
lean_inc(v_fst_2495_);
v_snd_2496_ = lean_ctor_get(v_a_2494_, 1);
lean_inc(v_snd_2496_);
lean_dec(v_a_2494_);
v_e_x27_2359_ = v_fst_2495_;
v___y_2360_ = v_snd_2496_;
goto v___jp_2358_;
}
else
{
lean_dec_ref_known(v_e_2339_, 2);
return v___x_2493_;
}
}
case 11:
{
lean_object* v_typeName_2497_; lean_object* v_idx_2498_; lean_object* v_struct_2499_; lean_object* v___x_2500_; 
v_typeName_2497_ = lean_ctor_get(v_e_2339_, 0);
v_idx_2498_ = lean_ctor_get(v_e_2339_, 1);
v_struct_2499_ = lean_ctor_get(v_e_2339_, 2);
lean_inc_ref(v_struct_2499_);
v___x_2500_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_struct_2499_, v_a_2340_, v_a_2341_);
if (lean_obj_tag(v___x_2500_) == 0)
{
lean_object* v_a_2501_; lean_object* v_fst_2502_; lean_object* v_snd_2503_; size_t v___x_2504_; size_t v___x_2505_; uint8_t v___x_2506_; 
v_a_2501_ = lean_ctor_get(v___x_2500_, 0);
lean_inc(v_a_2501_);
lean_dec_ref_known(v___x_2500_, 1);
v_fst_2502_ = lean_ctor_get(v_a_2501_, 0);
lean_inc(v_fst_2502_);
v_snd_2503_ = lean_ctor_get(v_a_2501_, 1);
lean_inc(v_snd_2503_);
lean_dec(v_a_2501_);
v___x_2504_ = lean_ptr_addr(v_struct_2499_);
v___x_2505_ = lean_ptr_addr(v_fst_2502_);
v___x_2506_ = lean_usize_dec_eq(v___x_2504_, v___x_2505_);
if (v___x_2506_ == 0)
{
lean_object* v___x_2507_; 
lean_inc(v_idx_2498_);
lean_inc(v_typeName_2497_);
v___x_2507_ = l_Lean_Expr_proj___override(v_typeName_2497_, v_idx_2498_, v_fst_2502_);
v_e_x27_2359_ = v___x_2507_;
v___y_2360_ = v_snd_2503_;
goto v___jp_2358_;
}
else
{
lean_dec(v_fst_2502_);
lean_inc_ref(v_e_2339_);
v_e_x27_2359_ = v_e_2339_;
v___y_2360_ = v_snd_2503_;
goto v___jp_2358_;
}
}
else
{
lean_dec_ref_known(v_e_2339_, 3);
return v___x_2500_;
}
}
default: 
{
lean_inc(v_recursorMap_2378_);
lean_inc_ref(v_noMDataExprs_2374_);
lean_inc_ref(v_visitedConstants_2373_);
lean_inc_ref(v_visitedExprs_2372_);
lean_inc_ref(v_visitedLevels_2371_);
lean_inc_ref(v_visitedNames_2370_);
lean_dec_ref(v_a_2341_);
lean_inc_ref(v_e_2339_);
v_e_x27_2344_ = v_e_2339_;
v_visitedNames_2345_ = v_visitedNames_2370_;
v_visitedLevels_2346_ = v_visitedLevels_2371_;
v_visitedExprs_2347_ = v_visitedExprs_2372_;
v_visitedConstants_2348_ = v_visitedConstants_2373_;
v_noMDataExprs_2349_ = v_noMDataExprs_2374_;
v_exportMData_2350_ = v_exportMData_2375_;
v_exportUnsafe_2351_ = v_exportUnsafe_2376_;
v_ignoreMissing_2352_ = v_ignoreMissing_2377_;
v_recursorMap_2353_ = v_recursorMap_2378_;
goto v___jp_2343_;
}
}
}
v___jp_2343_:
{
lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; 
lean_inc_ref(v_e_x27_2344_);
v___x_2354_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_noMDataExprs_2349_, v_e_2339_, v_e_x27_2344_);
v___x_2355_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_2355_, 0, v_visitedNames_2345_);
lean_ctor_set(v___x_2355_, 1, v_visitedLevels_2346_);
lean_ctor_set(v___x_2355_, 2, v_visitedExprs_2347_);
lean_ctor_set(v___x_2355_, 3, v_visitedConstants_2348_);
lean_ctor_set(v___x_2355_, 4, v___x_2354_);
lean_ctor_set(v___x_2355_, 5, v_recursorMap_2353_);
lean_ctor_set_uint8(v___x_2355_, sizeof(void*)*6, v_exportMData_2350_);
lean_ctor_set_uint8(v___x_2355_, sizeof(void*)*6 + 1, v_exportUnsafe_2351_);
lean_ctor_set_uint8(v___x_2355_, sizeof(void*)*6 + 2, v_ignoreMissing_2352_);
v___x_2356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2356_, 0, v_e_x27_2344_);
lean_ctor_set(v___x_2356_, 1, v___x_2355_);
v___x_2357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2357_, 0, v___x_2356_);
return v___x_2357_;
}
v___jp_2358_:
{
lean_object* v_visitedNames_2361_; lean_object* v_visitedLevels_2362_; lean_object* v_visitedExprs_2363_; lean_object* v_visitedConstants_2364_; lean_object* v_noMDataExprs_2365_; uint8_t v_exportMData_2366_; uint8_t v_exportUnsafe_2367_; uint8_t v_ignoreMissing_2368_; lean_object* v_recursorMap_2369_; 
v_visitedNames_2361_ = lean_ctor_get(v___y_2360_, 0);
lean_inc_ref(v_visitedNames_2361_);
v_visitedLevels_2362_ = lean_ctor_get(v___y_2360_, 1);
lean_inc_ref(v_visitedLevels_2362_);
v_visitedExprs_2363_ = lean_ctor_get(v___y_2360_, 2);
lean_inc_ref(v_visitedExprs_2363_);
v_visitedConstants_2364_ = lean_ctor_get(v___y_2360_, 3);
lean_inc_ref(v_visitedConstants_2364_);
v_noMDataExprs_2365_ = lean_ctor_get(v___y_2360_, 4);
lean_inc_ref(v_noMDataExprs_2365_);
v_exportMData_2366_ = lean_ctor_get_uint8(v___y_2360_, sizeof(void*)*6);
v_exportUnsafe_2367_ = lean_ctor_get_uint8(v___y_2360_, sizeof(void*)*6 + 1);
v_ignoreMissing_2368_ = lean_ctor_get_uint8(v___y_2360_, sizeof(void*)*6 + 2);
v_recursorMap_2369_ = lean_ctor_get(v___y_2360_, 5);
lean_inc(v_recursorMap_2369_);
lean_dec_ref(v___y_2360_);
v_e_x27_2344_ = v_e_x27_2359_;
v_visitedNames_2345_ = v_visitedNames_2361_;
v_visitedLevels_2346_ = v_visitedLevels_2362_;
v_visitedExprs_2347_ = v_visitedExprs_2363_;
v_visitedConstants_2348_ = v_visitedConstants_2364_;
v_noMDataExprs_2349_ = v_noMDataExprs_2365_;
v_exportMData_2350_ = v_exportMData_2366_;
v_exportUnsafe_2351_ = v_exportUnsafe_2367_;
v_ignoreMissing_2352_ = v_ignoreMissing_2368_;
v_recursorMap_2353_ = v_recursorMap_2369_;
goto v___jp_2343_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object* v_e_2508_, lean_object* v_a_2509_, lean_object* v_a_2510_, lean_object* v_a_2511_){
_start:
{
lean_object* v_res_2512_; 
v_res_2512_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_2508_, v_a_2509_, v_a_2510_);
lean_dec_ref(v_a_2509_);
return v_res_2512_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object* v_00_u03b2_2513_, lean_object* v_m_2514_, lean_object* v_a_2515_, lean_object* v_b_2516_){
_start:
{
lean_object* v___x_2517_; 
v___x_2517_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_m_2514_, v_a_2515_, v_b_2516_);
return v___x_2517_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object* v_00_u03b2_2518_, lean_object* v_m_2519_, lean_object* v_a_2520_){
_start:
{
lean_object* v___x_2521_; 
v___x_2521_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2519_, v_a_2520_);
return v___x_2521_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object* v_00_u03b2_2522_, lean_object* v_m_2523_, lean_object* v_a_2524_){
_start:
{
lean_object* v_res_2525_; 
v_res_2525_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(v_00_u03b2_2522_, v_m_2523_, v_a_2524_);
lean_dec_ref(v_a_2524_);
lean_dec_ref(v_m_2523_);
return v_res_2525_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object* v_00_u03b2_2526_, lean_object* v_a_2527_, lean_object* v_x_2528_){
_start:
{
uint8_t v___x_2529_; 
v___x_2529_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2527_, v_x_2528_);
return v___x_2529_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2530_, lean_object* v_a_2531_, lean_object* v_x_2532_){
_start:
{
uint8_t v_res_2533_; lean_object* v_r_2534_; 
v_res_2533_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(v_00_u03b2_2530_, v_a_2531_, v_x_2532_);
lean_dec(v_x_2532_);
lean_dec_ref(v_a_2531_);
v_r_2534_ = lean_box(v_res_2533_);
return v_r_2534_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object* v_00_u03b2_2535_, lean_object* v_data_2536_){
_start:
{
lean_object* v___x_2537_; 
v___x_2537_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_data_2536_);
return v___x_2537_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object* v_00_u03b2_2538_, lean_object* v_a_2539_, lean_object* v_b_2540_, lean_object* v_x_2541_){
_start:
{
lean_object* v___x_2542_; 
v___x_2542_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2539_, v_b_2540_, v_x_2541_);
return v___x_2542_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object* v_00_u03b2_2543_, lean_object* v_a_2544_, lean_object* v_x_2545_){
_start:
{
lean_object* v___x_2546_; 
v___x_2546_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2544_, v_x_2545_);
return v___x_2546_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object* v_00_u03b2_2547_, lean_object* v_a_2548_, lean_object* v_x_2549_){
_start:
{
lean_object* v_res_2550_; 
v_res_2550_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(v_00_u03b2_2547_, v_a_2548_, v_x_2549_);
lean_dec(v_x_2549_);
lean_dec_ref(v_a_2548_);
return v_res_2550_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2551_, lean_object* v_i_2552_, lean_object* v_source_2553_, lean_object* v_target_2554_){
_start:
{
lean_object* v___x_2555_; 
v___x_2555_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v_i_2552_, v_source_2553_, v_target_2554_);
return v___x_2555_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_2556_, lean_object* v_x_2557_, lean_object* v_x_2558_){
_start:
{
lean_object* v___x_2559_; 
v___x_2559_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_x_2557_, v_x_2558_);
return v___x_2559_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object* v_d_2560_, lean_object* v_a_2561_, lean_object* v_a_2562_){
_start:
{
lean_object* v_out_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; uint8_t v___x_2571_; 
v_out_2564_ = lean_ctor_get(v_a_2561_, 1);
v___x_2565_ = lean_st_ref_take(v_out_2564_);
v___x_2566_ = l_LeanExport_Scan_writeDeclLine(v_d_2560_, v___x_2565_);
v___x_2567_ = lean_st_ref_put(v_out_2564_, v___x_2566_);
v___x_2568_ = lean_st_ref_get(v_out_2564_);
v___x_2569_ = lean_unsigned_to_nat(1048576u);
v___x_2570_ = lean_byte_array_size(v___x_2568_);
lean_dec(v___x_2568_);
v___x_2571_ = lean_nat_dec_le(v___x_2569_, v___x_2570_);
if (v___x_2571_ == 0)
{
lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; 
v___x_2572_ = lean_box(0);
v___x_2573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2572_);
lean_ctor_set(v___x_2573_, 1, v_a_2562_);
v___x_2574_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2574_, 0, v___x_2573_);
return v___x_2574_;
}
else
{
lean_object* v___x_2575_; 
v___x_2575_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_2564_);
if (lean_obj_tag(v___x_2575_) == 0)
{
lean_object* v_a_2576_; lean_object* v___x_2578_; uint8_t v_isShared_2579_; uint8_t v_isSharedCheck_2584_; 
v_a_2576_ = lean_ctor_get(v___x_2575_, 0);
v_isSharedCheck_2584_ = !lean_is_exclusive(v___x_2575_);
if (v_isSharedCheck_2584_ == 0)
{
v___x_2578_ = v___x_2575_;
v_isShared_2579_ = v_isSharedCheck_2584_;
goto v_resetjp_2577_;
}
else
{
lean_inc(v_a_2576_);
lean_dec(v___x_2575_);
v___x_2578_ = lean_box(0);
v_isShared_2579_ = v_isSharedCheck_2584_;
goto v_resetjp_2577_;
}
v_resetjp_2577_:
{
lean_object* v___x_2580_; lean_object* v___x_2582_; 
v___x_2580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2580_, 0, v_a_2576_);
lean_ctor_set(v___x_2580_, 1, v_a_2562_);
if (v_isShared_2579_ == 0)
{
lean_ctor_set(v___x_2578_, 0, v___x_2580_);
v___x_2582_ = v___x_2578_;
goto v_reusejp_2581_;
}
else
{
lean_object* v_reuseFailAlloc_2583_; 
v_reuseFailAlloc_2583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2583_, 0, v___x_2580_);
v___x_2582_ = v_reuseFailAlloc_2583_;
goto v_reusejp_2581_;
}
v_reusejp_2581_:
{
return v___x_2582_;
}
}
}
else
{
lean_object* v_a_2585_; lean_object* v___x_2587_; uint8_t v_isShared_2588_; uint8_t v_isSharedCheck_2592_; 
lean_dec_ref(v_a_2562_);
v_a_2585_ = lean_ctor_get(v___x_2575_, 0);
v_isSharedCheck_2592_ = !lean_is_exclusive(v___x_2575_);
if (v_isSharedCheck_2592_ == 0)
{
v___x_2587_ = v___x_2575_;
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
else
{
lean_inc(v_a_2585_);
lean_dec(v___x_2575_);
v___x_2587_ = lean_box(0);
v_isShared_2588_ = v_isSharedCheck_2592_;
goto v_resetjp_2586_;
}
v_resetjp_2586_:
{
lean_object* v___x_2590_; 
if (v_isShared_2588_ == 0)
{
v___x_2590_ = v___x_2587_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2591_; 
v_reuseFailAlloc_2591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2591_, 0, v_a_2585_);
v___x_2590_ = v_reuseFailAlloc_2591_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
return v___x_2590_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object* v_d_2593_, lean_object* v_a_2594_, lean_object* v_a_2595_, lean_object* v_a_2596_){
_start:
{
lean_object* v_res_2597_; 
v_res_2597_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v_d_2593_, v_a_2594_, v_a_2595_);
lean_dec_ref(v_a_2594_);
return v_res_2597_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__25(lean_object* v_msg_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_){
_start:
{
lean_object* v___x_2602_; lean_object* v___f_2603_; lean_object* v___f_2604_; lean_object* v___f_2605_; lean_object* v___f_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___f_2615_; lean_object* v___x_134436__overap_2616_; lean_object* v___x_2617_; 
v___x_2602_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2603_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2603_, 0, v___x_2602_);
v___f_2604_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2604_, 0, v___x_2602_);
v___f_2605_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2605_, 0, v___x_2602_);
v___f_2606_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2606_, 0, v___x_2602_);
v___x_2607_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2607_, 0, lean_box(0));
lean_closure_set(v___x_2607_, 1, lean_box(0));
lean_closure_set(v___x_2607_, 2, v___x_2602_);
v___x_2608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2608_, 0, v___x_2607_);
lean_ctor_set(v___x_2608_, 1, v___f_2603_);
v___x_2609_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2609_, 0, lean_box(0));
lean_closure_set(v___x_2609_, 1, lean_box(0));
lean_closure_set(v___x_2609_, 2, v___x_2602_);
v___x_2610_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2610_, 0, v___x_2608_);
lean_ctor_set(v___x_2610_, 1, v___x_2609_);
lean_ctor_set(v___x_2610_, 2, v___f_2604_);
lean_ctor_set(v___x_2610_, 3, v___f_2605_);
lean_ctor_set(v___x_2610_, 4, v___f_2606_);
v___x_2611_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2611_, 0, lean_box(0));
lean_closure_set(v___x_2611_, 1, lean_box(0));
lean_closure_set(v___x_2611_, 2, v___x_2602_);
v___x_2612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2612_, 0, v___x_2610_);
lean_ctor_set(v___x_2612_, 1, v___x_2611_);
v___x_2613_ = ((lean_object*)(l___private_LeanExport_Basic_0__instInhabitedExprRec));
v___x_2614_ = l_instInhabitedOfMonad___redArg(v___x_2612_, v___x_2613_);
v___f_2615_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2615_, 0, v___x_2614_);
v___x_134436__overap_2616_ = lean_panic_fn_borrowed(v___f_2615_, v_msg_2598_);
lean_dec_ref(v___f_2615_);
lean_inc_ref(v___y_2599_);
v___x_2617_ = lean_apply_3(v___x_134436__overap_2616_, v___y_2599_, v___y_2600_, lean_box(0));
return v___x_2617_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__25___boxed(lean_object* v_msg_2618_, lean_object* v___y_2619_, lean_object* v___y_2620_, lean_object* v___y_2621_){
_start:
{
lean_object* v_res_2622_; 
v_res_2622_ = l_panic___at___00LeanExport_dumpExprAux_spec__25(v_msg_2618_, v___y_2619_, v___y_2620_);
lean_dec_ref(v___y_2619_);
return v_res_2622_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object* v_msg_2623_, lean_object* v___y_2624_, lean_object* v___y_2625_){
_start:
{
lean_object* v___x_2627_; lean_object* v___f_2628_; lean_object* v___f_2629_; lean_object* v___f_2630_; lean_object* v___f_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___f_2640_; lean_object* v___x_126372__overap_2641_; lean_object* v___x_2642_; 
v___x_2627_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2628_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2628_, 0, v___x_2627_);
v___f_2629_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2629_, 0, v___x_2627_);
v___f_2630_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2630_, 0, v___x_2627_);
v___f_2631_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2631_, 0, v___x_2627_);
v___x_2632_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2632_, 0, lean_box(0));
lean_closure_set(v___x_2632_, 1, lean_box(0));
lean_closure_set(v___x_2632_, 2, v___x_2627_);
v___x_2633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2633_, 0, v___x_2632_);
lean_ctor_set(v___x_2633_, 1, v___f_2628_);
v___x_2634_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2634_, 0, lean_box(0));
lean_closure_set(v___x_2634_, 1, lean_box(0));
lean_closure_set(v___x_2634_, 2, v___x_2627_);
v___x_2635_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2635_, 0, v___x_2633_);
lean_ctor_set(v___x_2635_, 1, v___x_2634_);
lean_ctor_set(v___x_2635_, 2, v___f_2629_);
lean_ctor_set(v___x_2635_, 3, v___f_2630_);
lean_ctor_set(v___x_2635_, 4, v___f_2631_);
v___x_2636_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2636_, 0, lean_box(0));
lean_closure_set(v___x_2636_, 1, lean_box(0));
lean_closure_set(v___x_2636_, 2, v___x_2627_);
v___x_2637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2637_, 0, v___x_2635_);
lean_ctor_set(v___x_2637_, 1, v___x_2636_);
v___x_2638_ = lean_box(0);
v___x_2639_ = l_instInhabitedOfMonad___redArg(v___x_2637_, v___x_2638_);
v___f_2640_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2640_, 0, v___x_2639_);
v___x_126372__overap_2641_ = lean_panic_fn_borrowed(v___f_2640_, v_msg_2623_);
lean_dec_ref(v___f_2640_);
lean_inc_ref(v___y_2624_);
v___x_2642_ = lean_apply_3(v___x_126372__overap_2641_, v___y_2624_, v___y_2625_, lean_box(0));
return v___x_2642_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object* v_msg_2643_, lean_object* v___y_2644_, lean_object* v___y_2645_, lean_object* v___y_2646_){
_start:
{
lean_object* v_res_2647_; 
v_res_2647_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v_msg_2643_, v___y_2644_, v___y_2645_);
lean_dec_ref(v___y_2644_);
return v_res_2647_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object* v_msg_2648_){
_start:
{
lean_object* v___x_2649_; lean_object* v___x_2650_; 
v___x_2649_ = l_Lean_instInhabitedConstantInfo_default;
v___x_2650_ = lean_panic_fn_borrowed(v___x_2649_, v_msg_2648_);
return v___x_2650_;
}
}
static lean_object* _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0(void){
_start:
{
lean_object* v___x_2651_; 
v___x_2651_ = l_Array_instInhabited___redArg();
return v___x_2651_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3(lean_object* v_msg_2652_, lean_object* v___y_2653_, lean_object* v___y_2654_){
_start:
{
lean_object* v___x_2656_; lean_object* v___f_2657_; lean_object* v___f_2658_; lean_object* v___f_2659_; lean_object* v___f_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___f_2670_; lean_object* v___x_126360__overap_2671_; lean_object* v___x_2672_; 
v___x_2656_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2657_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2657_, 0, v___x_2656_);
v___f_2658_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2658_, 0, v___x_2656_);
v___f_2659_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2659_, 0, v___x_2656_);
v___f_2660_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2660_, 0, v___x_2656_);
v___x_2661_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2661_, 0, lean_box(0));
lean_closure_set(v___x_2661_, 1, lean_box(0));
lean_closure_set(v___x_2661_, 2, v___x_2656_);
v___x_2662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2662_, 0, v___x_2661_);
lean_ctor_set(v___x_2662_, 1, v___f_2657_);
v___x_2663_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2663_, 0, lean_box(0));
lean_closure_set(v___x_2663_, 1, lean_box(0));
lean_closure_set(v___x_2663_, 2, v___x_2656_);
v___x_2664_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2664_, 0, v___x_2662_);
lean_ctor_set(v___x_2664_, 1, v___x_2663_);
lean_ctor_set(v___x_2664_, 2, v___f_2658_);
lean_ctor_set(v___x_2664_, 3, v___f_2659_);
lean_ctor_set(v___x_2664_, 4, v___f_2660_);
v___x_2665_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2665_, 0, lean_box(0));
lean_closure_set(v___x_2665_, 1, lean_box(0));
lean_closure_set(v___x_2665_, 2, v___x_2656_);
v___x_2666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2666_, 0, v___x_2664_);
lean_ctor_set(v___x_2666_, 1, v___x_2665_);
v___x_2667_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2668_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2668_, 0, v___x_2667_);
v___x_2669_ = l_instInhabitedOfMonad___redArg(v___x_2666_, v___x_2668_);
v___f_2670_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2670_, 0, v___x_2669_);
v___x_126360__overap_2671_ = lean_panic_fn_borrowed(v___f_2670_, v_msg_2652_);
lean_dec_ref(v___f_2670_);
lean_inc_ref(v___y_2653_);
v___x_2672_ = lean_apply_3(v___x_126360__overap_2671_, v___y_2653_, v___y_2654_, lean_box(0));
return v___x_2672_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___boxed(lean_object* v_msg_2673_, lean_object* v___y_2674_, lean_object* v___y_2675_, lean_object* v___y_2676_){
_start:
{
lean_object* v_res_2677_; 
v_res_2677_ = l_panic___at___00LeanExport_dumpConstant_spec__3(v_msg_2673_, v___y_2674_, v___y_2675_);
lean_dec_ref(v___y_2674_);
return v_res_2677_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2(void){
_start:
{
lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; 
v___x_2680_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__1));
v___x_2681_ = lean_unsigned_to_nat(8u);
v___x_2682_ = lean_unsigned_to_nat(322u);
v___x_2683_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_2684_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2685_ = l_mkPanicMessageWithDecl(v___x_2684_, v___x_2683_, v___x_2682_, v___x_2681_, v___x_2680_);
return v___x_2685_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4(void){
_start:
{
lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; 
v___x_2687_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__3));
v___x_2688_ = lean_unsigned_to_nat(13u);
v___x_2689_ = lean_unsigned_to_nat(324u);
v___x_2690_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_2691_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2692_ = l_mkPanicMessageWithDecl(v___x_2691_, v___x_2690_, v___x_2689_, v___x_2688_, v___x_2687_);
return v___x_2692_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8(void){
_start:
{
lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; 
v___x_2696_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__7));
v___x_2697_ = lean_unsigned_to_nat(14u);
v___x_2698_ = lean_unsigned_to_nat(22u);
v___x_2699_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__6));
v___x_2700_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__5));
v___x_2701_ = l_mkPanicMessageWithDecl(v___x_2700_, v___x_2699_, v___x_2698_, v___x_2697_, v___x_2696_);
return v___x_2701_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(uint8_t v___x_2702_, lean_object* v_init_2703_, lean_object* v_x_2704_, lean_object* v___y_2705_, lean_object* v___y_2706_){
_start:
{
lean_object* v_d_2709_; lean_object* v___y_2710_; 
if (lean_obj_tag(v_x_2704_) == 0)
{
lean_object* v_k_2714_; lean_object* v_l_2715_; lean_object* v_r_2716_; lean_object* v___x_2717_; 
v_k_2714_ = lean_ctor_get(v_x_2704_, 1);
lean_inc(v_k_2714_);
v_l_2715_ = lean_ctor_get(v_x_2704_, 3);
lean_inc(v_l_2715_);
v_r_2716_ = lean_ctor_get(v_x_2704_, 4);
lean_inc(v_r_2716_);
lean_dec_ref_known(v_x_2704_, 5);
v___x_2717_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(v___x_2702_, v_init_2703_, v_l_2715_, v___y_2705_, v___y_2706_);
if (lean_obj_tag(v___x_2717_) == 0)
{
lean_object* v_a_2718_; lean_object* v_fst_2719_; 
v_a_2718_ = lean_ctor_get(v___x_2717_, 0);
lean_inc(v_a_2718_);
lean_dec_ref_known(v___x_2717_, 1);
v_fst_2719_ = lean_ctor_get(v_a_2718_, 0);
lean_inc(v_fst_2719_);
if (lean_obj_tag(v_fst_2719_) == 0)
{
lean_object* v_snd_2720_; lean_object* v_a_2721_; 
lean_dec(v_r_2716_);
lean_dec(v_k_2714_);
v_snd_2720_ = lean_ctor_get(v_a_2718_, 1);
lean_inc(v_snd_2720_);
lean_dec(v_a_2718_);
v_a_2721_ = lean_ctor_get(v_fst_2719_, 0);
lean_inc(v_a_2721_);
lean_dec_ref_known(v_fst_2719_, 1);
v_d_2709_ = v_a_2721_;
v___y_2710_ = v_snd_2720_;
goto v___jp_2708_;
}
else
{
lean_object* v_snd_2722_; lean_object* v_a_2723_; lean_object* v___y_2725_; lean_object* v___y_2729_; lean_object* v_env_2755_; lean_object* v___x_2756_; 
v_snd_2722_ = lean_ctor_get(v_a_2718_, 1);
lean_inc(v_snd_2722_);
lean_dec(v_a_2718_);
v_a_2723_ = lean_ctor_get(v_fst_2719_, 0);
lean_inc(v_a_2723_);
lean_dec_ref_known(v_fst_2719_, 1);
v_env_2755_ = lean_ctor_get(v___y_2705_, 0);
lean_inc_ref(v_env_2755_);
v___x_2756_ = l_Lean_Environment_find_x3f(v_env_2755_, v_k_2714_, v___x_2702_);
if (lean_obj_tag(v___x_2756_) == 0)
{
lean_object* v___x_2757_; lean_object* v___x_2758_; 
v___x_2757_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8);
v___x_2758_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2757_);
v___y_2729_ = v___x_2758_;
goto v___jp_2728_;
}
else
{
lean_object* v_val_2759_; 
v_val_2759_ = lean_ctor_get(v___x_2756_, 0);
lean_inc(v_val_2759_);
lean_dec_ref_known(v___x_2756_, 1);
v___y_2729_ = v_val_2759_;
goto v___jp_2728_;
}
v___jp_2724_:
{
lean_object* v___x_2726_; 
v___x_2726_ = lean_array_push(v_a_2723_, v___y_2725_);
v_init_2703_ = v___x_2726_;
v_x_2704_ = v_r_2716_;
v___y_2706_ = v_snd_2722_;
goto _start;
}
v___jp_2728_:
{
if (lean_obj_tag(v___y_2729_) == 7)
{
lean_object* v_val_2730_; uint8_t v_isUnsafe_2731_; 
v_val_2730_ = lean_ctor_get(v___y_2729_, 0);
lean_inc_ref(v_val_2730_);
lean_dec_ref_known(v___y_2729_, 1);
v_isUnsafe_2731_ = lean_ctor_get_uint8(v_val_2730_, sizeof(void*)*7 + 1);
if (v_isUnsafe_2731_ == 0)
{
v___y_2725_ = v_val_2730_;
goto v___jp_2724_;
}
else
{
if (v___x_2702_ == 0)
{
uint8_t v_exportUnsafe_2732_; 
v_exportUnsafe_2732_ = lean_ctor_get_uint8(v_snd_2722_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2732_ == 0)
{
lean_object* v___x_2733_; lean_object* v___x_2734_; 
lean_dec_ref(v_val_2730_);
lean_dec(v_a_2723_);
v___x_2733_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2);
v___x_2734_ = l_panic___at___00LeanExport_dumpConstant_spec__3(v___x_2733_, v___y_2705_, v_snd_2722_);
if (lean_obj_tag(v___x_2734_) == 0)
{
lean_object* v_a_2735_; lean_object* v_fst_2736_; 
v_a_2735_ = lean_ctor_get(v___x_2734_, 0);
lean_inc(v_a_2735_);
lean_dec_ref_known(v___x_2734_, 1);
v_fst_2736_ = lean_ctor_get(v_a_2735_, 0);
lean_inc(v_fst_2736_);
if (lean_obj_tag(v_fst_2736_) == 0)
{
lean_object* v_snd_2737_; lean_object* v_a_2738_; 
lean_dec(v_r_2716_);
v_snd_2737_ = lean_ctor_get(v_a_2735_, 1);
lean_inc(v_snd_2737_);
lean_dec(v_a_2735_);
v_a_2738_ = lean_ctor_get(v_fst_2736_, 0);
lean_inc(v_a_2738_);
lean_dec_ref_known(v_fst_2736_, 1);
v_d_2709_ = v_a_2738_;
v___y_2710_ = v_snd_2737_;
goto v___jp_2708_;
}
else
{
lean_object* v_snd_2739_; lean_object* v_a_2740_; 
v_snd_2739_ = lean_ctor_get(v_a_2735_, 1);
lean_inc(v_snd_2739_);
lean_dec(v_a_2735_);
v_a_2740_ = lean_ctor_get(v_fst_2736_, 0);
lean_inc(v_a_2740_);
lean_dec_ref_known(v_fst_2736_, 1);
v_init_2703_ = v_a_2740_;
v_x_2704_ = v_r_2716_;
v___y_2706_ = v_snd_2739_;
goto _start;
}
}
else
{
lean_dec(v_r_2716_);
return v___x_2734_;
}
}
else
{
v___y_2725_ = v_val_2730_;
goto v___jp_2724_;
}
}
else
{
v___y_2725_ = v_val_2730_;
goto v___jp_2724_;
}
}
}
else
{
lean_object* v___x_2742_; lean_object* v___x_2743_; 
lean_dec_ref(v___y_2729_);
v___x_2742_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4);
v___x_2743_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2742_, v___y_2705_, v_snd_2722_);
if (lean_obj_tag(v___x_2743_) == 0)
{
lean_object* v_a_2744_; lean_object* v_snd_2745_; 
v_a_2744_ = lean_ctor_get(v___x_2743_, 0);
lean_inc(v_a_2744_);
lean_dec_ref_known(v___x_2743_, 1);
v_snd_2745_ = lean_ctor_get(v_a_2744_, 1);
lean_inc(v_snd_2745_);
lean_dec(v_a_2744_);
v_init_2703_ = v_a_2723_;
v_x_2704_ = v_r_2716_;
v___y_2706_ = v_snd_2745_;
goto _start;
}
else
{
lean_object* v_a_2747_; lean_object* v___x_2749_; uint8_t v_isShared_2750_; uint8_t v_isSharedCheck_2754_; 
lean_dec(v_a_2723_);
lean_dec(v_r_2716_);
v_a_2747_ = lean_ctor_get(v___x_2743_, 0);
v_isSharedCheck_2754_ = !lean_is_exclusive(v___x_2743_);
if (v_isSharedCheck_2754_ == 0)
{
v___x_2749_ = v___x_2743_;
v_isShared_2750_ = v_isSharedCheck_2754_;
goto v_resetjp_2748_;
}
else
{
lean_inc(v_a_2747_);
lean_dec(v___x_2743_);
v___x_2749_ = lean_box(0);
v_isShared_2750_ = v_isSharedCheck_2754_;
goto v_resetjp_2748_;
}
v_resetjp_2748_:
{
lean_object* v___x_2752_; 
if (v_isShared_2750_ == 0)
{
v___x_2752_ = v___x_2749_;
goto v_reusejp_2751_;
}
else
{
lean_object* v_reuseFailAlloc_2753_; 
v_reuseFailAlloc_2753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2753_, 0, v_a_2747_);
v___x_2752_ = v_reuseFailAlloc_2753_;
goto v_reusejp_2751_;
}
v_reusejp_2751_:
{
return v___x_2752_;
}
}
}
}
}
}
}
else
{
lean_dec(v_r_2716_);
lean_dec(v_k_2714_);
return v___x_2717_;
}
}
else
{
lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; 
v___x_2760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2760_, 0, v_init_2703_);
v___x_2761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2761_, 0, v___x_2760_);
lean_ctor_set(v___x_2761_, 1, v___y_2706_);
v___x_2762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2762_, 0, v___x_2761_);
return v___x_2762_;
}
v___jp_2708_:
{
lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; 
v___x_2711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2711_, 0, v_d_2709_);
v___x_2712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2712_, 0, v___x_2711_);
lean_ctor_set(v___x_2712_, 1, v___y_2710_);
v___x_2713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2713_, 0, v___x_2712_);
return v___x_2713_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object* v___x_2763_, lean_object* v_init_2764_, lean_object* v_x_2765_, lean_object* v___y_2766_, lean_object* v___y_2767_, lean_object* v___y_2768_){
_start:
{
uint8_t v___x_135847__boxed_2769_; lean_object* v_res_2770_; 
v___x_135847__boxed_2769_ = lean_unbox(v___x_2763_);
v_res_2770_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(v___x_135847__boxed_2769_, v_init_2764_, v_x_2765_, v___y_2766_, v___y_2767_);
lean_dec_ref(v___y_2766_);
return v_res_2770_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7(lean_object* v_msg_2771_, lean_object* v___y_2772_, lean_object* v___y_2773_){
_start:
{
lean_object* v___x_2775_; lean_object* v___f_2776_; lean_object* v___f_2777_; lean_object* v___f_2778_; lean_object* v___f_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___f_2789_; lean_object* v___x_127055__overap_2790_; lean_object* v___x_2791_; 
v___x_2775_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2776_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2776_, 0, v___x_2775_);
v___f_2777_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2777_, 0, v___x_2775_);
v___f_2778_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2778_, 0, v___x_2775_);
v___f_2779_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2779_, 0, v___x_2775_);
v___x_2780_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2780_, 0, lean_box(0));
lean_closure_set(v___x_2780_, 1, lean_box(0));
lean_closure_set(v___x_2780_, 2, v___x_2775_);
v___x_2781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2781_, 0, v___x_2780_);
lean_ctor_set(v___x_2781_, 1, v___f_2776_);
v___x_2782_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2782_, 0, lean_box(0));
lean_closure_set(v___x_2782_, 1, lean_box(0));
lean_closure_set(v___x_2782_, 2, v___x_2775_);
v___x_2783_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2783_, 0, v___x_2781_);
lean_ctor_set(v___x_2783_, 1, v___x_2782_);
lean_ctor_set(v___x_2783_, 2, v___f_2777_);
lean_ctor_set(v___x_2783_, 3, v___f_2778_);
lean_ctor_set(v___x_2783_, 4, v___f_2779_);
v___x_2784_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2784_, 0, lean_box(0));
lean_closure_set(v___x_2784_, 1, lean_box(0));
lean_closure_set(v___x_2784_, 2, v___x_2775_);
v___x_2785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2785_, 0, v___x_2783_);
lean_ctor_set(v___x_2785_, 1, v___x_2784_);
v___x_2786_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2787_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2787_, 0, v___x_2786_);
v___x_2788_ = l_instInhabitedOfMonad___redArg(v___x_2785_, v___x_2787_);
v___f_2789_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2789_, 0, v___x_2788_);
v___x_127055__overap_2790_ = lean_panic_fn_borrowed(v___f_2789_, v_msg_2771_);
lean_dec_ref(v___f_2789_);
lean_inc_ref(v___y_2772_);
v___x_2791_ = lean_apply_3(v___x_127055__overap_2790_, v___y_2772_, v___y_2773_, lean_box(0));
return v___x_2791_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object* v_msg_2792_, lean_object* v___y_2793_, lean_object* v___y_2794_, lean_object* v___y_2795_){
_start:
{
lean_object* v_res_2796_; 
v_res_2796_ = l_panic___at___00LeanExport_dumpConstant_spec__7(v_msg_2792_, v___y_2793_, v___y_2794_);
lean_dec_ref(v___y_2793_);
return v_res_2796_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1(void){
_start:
{
lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; 
v___x_2798_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__0));
v___x_2799_ = lean_unsigned_to_nat(10u);
v___x_2800_ = lean_unsigned_to_nat(302u);
v___x_2801_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_2802_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2803_ = l_mkPanicMessageWithDecl(v___x_2802_, v___x_2801_, v___x_2800_, v___x_2799_, v___x_2798_);
return v___x_2803_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3(void){
_start:
{
lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; 
v___x_2805_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__2));
v___x_2806_ = lean_unsigned_to_nat(15u);
v___x_2807_ = lean_unsigned_to_nat(304u);
v___x_2808_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_2809_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2810_ = l_mkPanicMessageWithDecl(v___x_2809_, v___x_2808_, v___x_2807_, v___x_2806_, v___x_2805_);
return v___x_2810_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(uint8_t v___y_2811_, uint8_t v___x_2812_, lean_object* v_as_x27_2813_, lean_object* v_b_2814_, lean_object* v___y_2815_, lean_object* v___y_2816_){
_start:
{
if (lean_obj_tag(v_as_x27_2813_) == 0)
{
lean_object* v___x_2818_; lean_object* v___x_2819_; 
v___x_2818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2818_, 0, v_b_2814_);
lean_ctor_set(v___x_2818_, 1, v___y_2816_);
v___x_2819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2819_, 0, v___x_2818_);
return v___x_2819_;
}
else
{
lean_object* v_head_2820_; lean_object* v_tail_2821_; lean_object* v___y_2823_; lean_object* v___y_2827_; lean_object* v___y_2862_; lean_object* v_env_2878_; lean_object* v___x_2879_; 
v_head_2820_ = lean_ctor_get(v_as_x27_2813_, 0);
v_tail_2821_ = lean_ctor_get(v_as_x27_2813_, 1);
v_env_2878_ = lean_ctor_get(v___y_2815_, 0);
lean_inc(v_head_2820_);
lean_inc_ref(v_env_2878_);
v___x_2879_ = l_Lean_Environment_find_x3f(v_env_2878_, v_head_2820_, v___x_2812_);
if (lean_obj_tag(v___x_2879_) == 0)
{
lean_object* v___x_2880_; lean_object* v___x_2881_; 
v___x_2880_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8);
v___x_2881_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2880_);
v___y_2862_ = v___x_2881_;
goto v___jp_2861_;
}
else
{
lean_object* v_val_2882_; 
v_val_2882_ = lean_ctor_get(v___x_2879_, 0);
lean_inc(v_val_2882_);
lean_dec_ref_known(v___x_2879_, 1);
v___y_2862_ = v_val_2882_;
goto v___jp_2861_;
}
v___jp_2822_:
{
lean_object* v___x_2824_; 
v___x_2824_ = lean_array_push(v_b_2814_, v___y_2823_);
v_as_x27_2813_ = v_tail_2821_;
v_b_2814_ = v___x_2824_;
goto _start;
}
v___jp_2826_:
{
uint8_t v_exportUnsafe_2828_; 
v_exportUnsafe_2828_ = lean_ctor_get_uint8(v___y_2816_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2828_ == 0)
{
lean_object* v___x_2829_; lean_object* v___x_2830_; 
lean_dec_ref(v___y_2827_);
lean_dec_ref(v_b_2814_);
v___x_2829_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1);
v___x_2830_ = l_panic___at___00LeanExport_dumpConstant_spec__7(v___x_2829_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2830_) == 0)
{
lean_object* v_a_2831_; lean_object* v___x_2833_; uint8_t v_isShared_2834_; uint8_t v_isSharedCheck_2852_; 
v_a_2831_ = lean_ctor_get(v___x_2830_, 0);
v_isSharedCheck_2852_ = !lean_is_exclusive(v___x_2830_);
if (v_isSharedCheck_2852_ == 0)
{
v___x_2833_ = v___x_2830_;
v_isShared_2834_ = v_isSharedCheck_2852_;
goto v_resetjp_2832_;
}
else
{
lean_inc(v_a_2831_);
lean_dec(v___x_2830_);
v___x_2833_ = lean_box(0);
v_isShared_2834_ = v_isSharedCheck_2852_;
goto v_resetjp_2832_;
}
v_resetjp_2832_:
{
lean_object* v_fst_2835_; 
v_fst_2835_ = lean_ctor_get(v_a_2831_, 0);
lean_inc(v_fst_2835_);
if (lean_obj_tag(v_fst_2835_) == 0)
{
lean_object* v_snd_2836_; lean_object* v___x_2838_; uint8_t v_isShared_2839_; uint8_t v_isSharedCheck_2847_; 
v_snd_2836_ = lean_ctor_get(v_a_2831_, 1);
v_isSharedCheck_2847_ = !lean_is_exclusive(v_a_2831_);
if (v_isSharedCheck_2847_ == 0)
{
lean_object* v_unused_2848_; 
v_unused_2848_ = lean_ctor_get(v_a_2831_, 0);
lean_dec(v_unused_2848_);
v___x_2838_ = v_a_2831_;
v_isShared_2839_ = v_isSharedCheck_2847_;
goto v_resetjp_2837_;
}
else
{
lean_inc(v_snd_2836_);
lean_dec(v_a_2831_);
v___x_2838_ = lean_box(0);
v_isShared_2839_ = v_isSharedCheck_2847_;
goto v_resetjp_2837_;
}
v_resetjp_2837_:
{
lean_object* v_a_2840_; lean_object* v___x_2842_; 
v_a_2840_ = lean_ctor_get(v_fst_2835_, 0);
lean_inc(v_a_2840_);
lean_dec_ref_known(v_fst_2835_, 1);
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 0, v_a_2840_);
v___x_2842_ = v___x_2838_;
goto v_reusejp_2841_;
}
else
{
lean_object* v_reuseFailAlloc_2846_; 
v_reuseFailAlloc_2846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2846_, 0, v_a_2840_);
lean_ctor_set(v_reuseFailAlloc_2846_, 1, v_snd_2836_);
v___x_2842_ = v_reuseFailAlloc_2846_;
goto v_reusejp_2841_;
}
v_reusejp_2841_:
{
lean_object* v___x_2844_; 
if (v_isShared_2834_ == 0)
{
lean_ctor_set(v___x_2833_, 0, v___x_2842_);
v___x_2844_ = v___x_2833_;
goto v_reusejp_2843_;
}
else
{
lean_object* v_reuseFailAlloc_2845_; 
v_reuseFailAlloc_2845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2845_, 0, v___x_2842_);
v___x_2844_ = v_reuseFailAlloc_2845_;
goto v_reusejp_2843_;
}
v_reusejp_2843_:
{
return v___x_2844_;
}
}
}
}
else
{
lean_object* v_snd_2849_; lean_object* v_a_2850_; 
lean_del_object(v___x_2833_);
v_snd_2849_ = lean_ctor_get(v_a_2831_, 1);
lean_inc(v_snd_2849_);
lean_dec(v_a_2831_);
v_a_2850_ = lean_ctor_get(v_fst_2835_, 0);
lean_inc(v_a_2850_);
lean_dec_ref_known(v_fst_2835_, 1);
v_as_x27_2813_ = v_tail_2821_;
v_b_2814_ = v_a_2850_;
v___y_2816_ = v_snd_2849_;
goto _start;
}
}
}
else
{
lean_object* v_a_2853_; lean_object* v___x_2855_; uint8_t v_isShared_2856_; uint8_t v_isSharedCheck_2860_; 
v_a_2853_ = lean_ctor_get(v___x_2830_, 0);
v_isSharedCheck_2860_ = !lean_is_exclusive(v___x_2830_);
if (v_isSharedCheck_2860_ == 0)
{
v___x_2855_ = v___x_2830_;
v_isShared_2856_ = v_isSharedCheck_2860_;
goto v_resetjp_2854_;
}
else
{
lean_inc(v_a_2853_);
lean_dec(v___x_2830_);
v___x_2855_ = lean_box(0);
v_isShared_2856_ = v_isSharedCheck_2860_;
goto v_resetjp_2854_;
}
v_resetjp_2854_:
{
lean_object* v___x_2858_; 
if (v_isShared_2856_ == 0)
{
v___x_2858_ = v___x_2855_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_a_2853_);
v___x_2858_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
return v___x_2858_;
}
}
}
}
else
{
v___y_2823_ = v___y_2827_;
goto v___jp_2822_;
}
}
v___jp_2861_:
{
if (lean_obj_tag(v___y_2862_) == 6)
{
lean_object* v_val_2863_; uint8_t v_isUnsafe_2864_; 
v_val_2863_ = lean_ctor_get(v___y_2862_, 0);
lean_inc_ref(v_val_2863_);
lean_dec_ref_known(v___y_2862_, 1);
v_isUnsafe_2864_ = lean_ctor_get_uint8(v_val_2863_, sizeof(void*)*5);
if (v_isUnsafe_2864_ == 0)
{
if (v___y_2811_ == 0)
{
v___y_2827_ = v_val_2863_;
goto v___jp_2826_;
}
else
{
v___y_2823_ = v_val_2863_;
goto v___jp_2822_;
}
}
else
{
v___y_2827_ = v_val_2863_;
goto v___jp_2826_;
}
}
else
{
lean_object* v___x_2865_; lean_object* v___x_2866_; 
lean_dec_ref(v___y_2862_);
v___x_2865_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3);
v___x_2866_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2865_, v___y_2815_, v___y_2816_);
if (lean_obj_tag(v___x_2866_) == 0)
{
lean_object* v_a_2867_; lean_object* v_snd_2868_; 
v_a_2867_ = lean_ctor_get(v___x_2866_, 0);
lean_inc(v_a_2867_);
lean_dec_ref_known(v___x_2866_, 1);
v_snd_2868_ = lean_ctor_get(v_a_2867_, 1);
lean_inc(v_snd_2868_);
lean_dec(v_a_2867_);
v_as_x27_2813_ = v_tail_2821_;
v___y_2816_ = v_snd_2868_;
goto _start;
}
else
{
lean_object* v_a_2870_; lean_object* v___x_2872_; uint8_t v_isShared_2873_; uint8_t v_isSharedCheck_2877_; 
lean_dec_ref(v_b_2814_);
v_a_2870_ = lean_ctor_get(v___x_2866_, 0);
v_isSharedCheck_2877_ = !lean_is_exclusive(v___x_2866_);
if (v_isSharedCheck_2877_ == 0)
{
v___x_2872_ = v___x_2866_;
v_isShared_2873_ = v_isSharedCheck_2877_;
goto v_resetjp_2871_;
}
else
{
lean_inc(v_a_2870_);
lean_dec(v___x_2866_);
v___x_2872_ = lean_box(0);
v_isShared_2873_ = v_isSharedCheck_2877_;
goto v_resetjp_2871_;
}
v_resetjp_2871_:
{
lean_object* v___x_2875_; 
if (v_isShared_2873_ == 0)
{
v___x_2875_ = v___x_2872_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v_a_2870_);
v___x_2875_ = v_reuseFailAlloc_2876_;
goto v_reusejp_2874_;
}
v_reusejp_2874_:
{
return v___x_2875_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___boxed(lean_object* v___y_2883_, lean_object* v___x_2884_, lean_object* v_as_x27_2885_, lean_object* v_b_2886_, lean_object* v___y_2887_, lean_object* v___y_2888_, lean_object* v___y_2889_){
_start:
{
uint8_t v___y_136077__boxed_2890_; uint8_t v___x_136078__boxed_2891_; lean_object* v_res_2892_; 
v___y_136077__boxed_2890_ = lean_unbox(v___y_2883_);
v___x_136078__boxed_2891_ = lean_unbox(v___x_2884_);
v_res_2892_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_136077__boxed_2890_, v___x_136078__boxed_2891_, v_as_x27_2885_, v_b_2886_, v___y_2887_, v___y_2888_);
lean_dec_ref(v___y_2887_);
lean_dec(v_as_x27_2885_);
return v_res_2892_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__10(lean_object* v_msg_2893_, lean_object* v___y_2894_, lean_object* v___y_2895_){
_start:
{
lean_object* v___x_2897_; lean_object* v___f_2898_; lean_object* v___f_2899_; lean_object* v___f_2900_; lean_object* v___f_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___f_2914_; lean_object* v___x_127736__overap_2915_; lean_object* v___x_2916_; 
v___x_2897_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2898_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2898_, 0, v___x_2897_);
v___f_2899_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2899_, 0, v___x_2897_);
v___f_2900_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2900_, 0, v___x_2897_);
v___f_2901_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2901_, 0, v___x_2897_);
v___x_2902_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2902_, 0, lean_box(0));
lean_closure_set(v___x_2902_, 1, lean_box(0));
lean_closure_set(v___x_2902_, 2, v___x_2897_);
v___x_2903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2903_, 0, v___x_2902_);
lean_ctor_set(v___x_2903_, 1, v___f_2898_);
v___x_2904_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2904_, 0, lean_box(0));
lean_closure_set(v___x_2904_, 1, lean_box(0));
lean_closure_set(v___x_2904_, 2, v___x_2897_);
v___x_2905_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2905_, 0, v___x_2903_);
lean_ctor_set(v___x_2905_, 1, v___x_2904_);
lean_ctor_set(v___x_2905_, 2, v___f_2899_);
lean_ctor_set(v___x_2905_, 3, v___f_2900_);
lean_ctor_set(v___x_2905_, 4, v___f_2901_);
v___x_2906_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2906_, 0, lean_box(0));
lean_closure_set(v___x_2906_, 1, lean_box(0));
lean_closure_set(v___x_2906_, 2, v___x_2897_);
v___x_2907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2907_, 0, v___x_2905_);
lean_ctor_set(v___x_2907_, 1, v___x_2906_);
v___x_2908_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2909_ = lean_box(1);
v___x_2910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2910_, 0, v___x_2908_);
lean_ctor_set(v___x_2910_, 1, v___x_2909_);
v___x_2911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2911_, 0, v___x_2908_);
lean_ctor_set(v___x_2911_, 1, v___x_2910_);
v___x_2912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2912_, 0, v___x_2911_);
v___x_2913_ = l_instInhabitedOfMonad___redArg(v___x_2907_, v___x_2912_);
v___f_2914_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2914_, 0, v___x_2913_);
v___x_127736__overap_2915_ = lean_panic_fn_borrowed(v___f_2914_, v_msg_2893_);
lean_dec_ref(v___f_2914_);
lean_inc_ref(v___y_2894_);
v___x_2916_ = lean_apply_3(v___x_127736__overap_2915_, v___y_2894_, v___y_2895_, lean_box(0));
return v___x_2916_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object* v_msg_2917_, lean_object* v___y_2918_, lean_object* v___y_2919_, lean_object* v___y_2920_){
_start:
{
lean_object* v_res_2921_; 
v_res_2921_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v_msg_2917_, v___y_2918_, v___y_2919_);
lean_dec_ref(v___y_2918_);
return v_res_2921_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(lean_object* v_t_2922_, lean_object* v_k_2923_){
_start:
{
if (lean_obj_tag(v_t_2922_) == 0)
{
lean_object* v_k_2924_; lean_object* v_v_2925_; lean_object* v_l_2926_; lean_object* v_r_2927_; uint8_t v___x_2928_; 
v_k_2924_ = lean_ctor_get(v_t_2922_, 1);
v_v_2925_ = lean_ctor_get(v_t_2922_, 2);
v_l_2926_ = lean_ctor_get(v_t_2922_, 3);
v_r_2927_ = lean_ctor_get(v_t_2922_, 4);
v___x_2928_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2923_, v_k_2924_);
switch(v___x_2928_)
{
case 0:
{
v_t_2922_ = v_l_2926_;
goto _start;
}
case 1:
{
lean_object* v___x_2930_; 
lean_inc(v_v_2925_);
v___x_2930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2930_, 0, v_v_2925_);
return v___x_2930_;
}
default: 
{
v_t_2922_ = v_r_2927_;
goto _start;
}
}
}
else
{
lean_object* v___x_2932_; 
v___x_2932_ = lean_box(0);
return v___x_2932_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object* v_t_2933_, lean_object* v_k_2934_){
_start:
{
lean_object* v_res_2935_; 
v_res_2935_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_t_2933_, v_k_2934_);
lean_dec(v_k_2934_);
lean_dec(v_t_2933_);
return v_res_2935_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(uint8_t v___x_2936_, lean_object* v_as_x27_2937_, lean_object* v_b_2938_, lean_object* v___y_2939_, lean_object* v___y_2940_){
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
lean_object* v_head_2944_; lean_object* v_tail_2945_; lean_object* v_env_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; 
v_head_2944_ = lean_ctor_get(v_as_x27_2937_, 0);
v_tail_2945_ = lean_ctor_get(v_as_x27_2937_, 1);
v_env_2946_ = lean_ctor_get(v___y_2939_, 0);
v___x_2947_ = lean_box(0);
lean_inc(v_head_2944_);
lean_inc_ref(v_env_2946_);
v___x_2948_ = l_Lean_Environment_find_x3f(v_env_2946_, v_head_2944_, v___x_2936_);
if (lean_obj_tag(v___x_2948_) == 0)
{
v_as_x27_2937_ = v_tail_2945_;
v_b_2938_ = v___x_2947_;
goto _start;
}
else
{
lean_object* v___x_2950_; 
lean_dec_ref_known(v___x_2948_, 1);
lean_inc(v_head_2944_);
v___x_2950_ = l_LeanExport_dumpConstant(v_head_2944_, v___y_2939_, v___y_2940_);
if (lean_obj_tag(v___x_2950_) == 0)
{
lean_object* v_a_2951_; lean_object* v_snd_2952_; 
v_a_2951_ = lean_ctor_get(v___x_2950_, 0);
lean_inc(v_a_2951_);
lean_dec_ref_known(v___x_2950_, 1);
v_snd_2952_ = lean_ctor_get(v_a_2951_, 1);
lean_inc(v_snd_2952_);
lean_dec(v_a_2951_);
v_as_x27_2937_ = v_tail_2945_;
v_b_2938_ = v___x_2947_;
v___y_2940_ = v_snd_2952_;
goto _start;
}
else
{
return v___x_2950_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(lean_object* v_as_2954_, size_t v_sz_2955_, size_t v_i_2956_, lean_object* v_b_2957_, lean_object* v___y_2958_, lean_object* v___y_2959_){
_start:
{
uint8_t v___x_2961_; 
v___x_2961_ = lean_usize_dec_lt(v_i_2956_, v_sz_2955_);
if (v___x_2961_ == 0)
{
lean_object* v___x_2962_; lean_object* v___x_2963_; 
v___x_2962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2962_, 0, v_b_2957_);
lean_ctor_set(v___x_2962_, 1, v___y_2959_);
v___x_2963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2963_, 0, v___x_2962_);
return v___x_2963_;
}
else
{
lean_object* v_visitedNames_2964_; lean_object* v_visitedLevels_2965_; lean_object* v_visitedExprs_2966_; lean_object* v_visitedConstants_2967_; lean_object* v_noMDataExprs_2968_; uint8_t v_exportMData_2969_; uint8_t v_exportUnsafe_2970_; uint8_t v_ignoreMissing_2971_; lean_object* v_recursorMap_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_2991_; 
v_visitedNames_2964_ = lean_ctor_get(v___y_2959_, 0);
v_visitedLevels_2965_ = lean_ctor_get(v___y_2959_, 1);
v_visitedExprs_2966_ = lean_ctor_get(v___y_2959_, 2);
v_visitedConstants_2967_ = lean_ctor_get(v___y_2959_, 3);
v_noMDataExprs_2968_ = lean_ctor_get(v___y_2959_, 4);
v_exportMData_2969_ = lean_ctor_get_uint8(v___y_2959_, sizeof(void*)*6);
v_exportUnsafe_2970_ = lean_ctor_get_uint8(v___y_2959_, sizeof(void*)*6 + 1);
v_ignoreMissing_2971_ = lean_ctor_get_uint8(v___y_2959_, sizeof(void*)*6 + 2);
v_recursorMap_2972_ = lean_ctor_get(v___y_2959_, 5);
v_isSharedCheck_2991_ = !lean_is_exclusive(v___y_2959_);
if (v_isSharedCheck_2991_ == 0)
{
v___x_2974_ = v___y_2959_;
v_isShared_2975_ = v_isSharedCheck_2991_;
goto v_resetjp_2973_;
}
else
{
lean_inc(v_recursorMap_2972_);
lean_inc(v_noMDataExprs_2968_);
lean_inc(v_visitedConstants_2967_);
lean_inc(v_visitedExprs_2966_);
lean_inc(v_visitedLevels_2965_);
lean_inc(v_visitedNames_2964_);
lean_dec(v___y_2959_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_2991_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v_a_2976_; lean_object* v_toConstantVal_2977_; lean_object* v_name_2978_; lean_object* v_type_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2983_; 
v_a_2976_ = lean_array_uget_borrowed(v_as_2954_, v_i_2956_);
v_toConstantVal_2977_ = lean_ctor_get(v_a_2976_, 0);
v_name_2978_ = lean_ctor_get(v_toConstantVal_2977_, 0);
v_type_2979_ = lean_ctor_get(v_toConstantVal_2977_, 2);
v___x_2980_ = lean_box(0);
lean_inc(v_name_2978_);
v___x_2981_ = l_Lean_NameHashSet_insert(v_visitedConstants_2967_, v_name_2978_);
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 3, v___x_2981_);
v___x_2983_ = v___x_2974_;
goto v_reusejp_2982_;
}
else
{
lean_object* v_reuseFailAlloc_2990_; 
v_reuseFailAlloc_2990_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_2990_, 0, v_visitedNames_2964_);
lean_ctor_set(v_reuseFailAlloc_2990_, 1, v_visitedLevels_2965_);
lean_ctor_set(v_reuseFailAlloc_2990_, 2, v_visitedExprs_2966_);
lean_ctor_set(v_reuseFailAlloc_2990_, 3, v___x_2981_);
lean_ctor_set(v_reuseFailAlloc_2990_, 4, v_noMDataExprs_2968_);
lean_ctor_set(v_reuseFailAlloc_2990_, 5, v_recursorMap_2972_);
lean_ctor_set_uint8(v_reuseFailAlloc_2990_, sizeof(void*)*6, v_exportMData_2969_);
lean_ctor_set_uint8(v_reuseFailAlloc_2990_, sizeof(void*)*6 + 1, v_exportUnsafe_2970_);
lean_ctor_set_uint8(v_reuseFailAlloc_2990_, sizeof(void*)*6 + 2, v_ignoreMissing_2971_);
v___x_2983_ = v_reuseFailAlloc_2990_;
goto v_reusejp_2982_;
}
v_reusejp_2982_:
{
lean_object* v___x_2984_; 
lean_inc_ref(v_type_2979_);
v___x_2984_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_2979_, v___y_2958_, v___x_2983_);
if (lean_obj_tag(v___x_2984_) == 0)
{
lean_object* v_a_2985_; lean_object* v_snd_2986_; size_t v___x_2987_; size_t v___x_2988_; 
v_a_2985_ = lean_ctor_get(v___x_2984_, 0);
lean_inc(v_a_2985_);
lean_dec_ref_known(v___x_2984_, 1);
v_snd_2986_ = lean_ctor_get(v_a_2985_, 1);
lean_inc(v_snd_2986_);
lean_dec(v_a_2985_);
v___x_2987_ = ((size_t)1ULL);
v___x_2988_ = lean_usize_add(v_i_2956_, v___x_2987_);
v_i_2956_ = v___x_2988_;
v_b_2957_ = v___x_2980_;
v___y_2959_ = v_snd_2986_;
goto _start;
}
else
{
return v___x_2984_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(lean_object* v_as_x27_2992_, lean_object* v_b_2993_, lean_object* v___y_2994_, lean_object* v___y_2995_){
_start:
{
if (lean_obj_tag(v_as_x27_2992_) == 0)
{
lean_object* v___x_2997_; lean_object* v___x_2998_; 
v___x_2997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2997_, 0, v_b_2993_);
lean_ctor_set(v___x_2997_, 1, v___y_2995_);
v___x_2998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2998_, 0, v___x_2997_);
return v___x_2998_;
}
else
{
lean_object* v_head_2999_; lean_object* v_tail_3000_; lean_object* v_rhs_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; 
v_head_2999_ = lean_ctor_get(v_as_x27_2992_, 0);
v_tail_3000_ = lean_ctor_get(v_as_x27_2992_, 1);
v_rhs_3001_ = lean_ctor_get(v_head_2999_, 2);
v___x_3002_ = lean_box(0);
lean_inc_ref(v_rhs_3001_);
v___x_3003_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_rhs_3001_, v___y_2994_, v___y_2995_);
if (lean_obj_tag(v___x_3003_) == 0)
{
lean_object* v_a_3004_; lean_object* v_snd_3005_; 
v_a_3004_ = lean_ctor_get(v___x_3003_, 0);
lean_inc(v_a_3004_);
lean_dec_ref_known(v___x_3003_, 1);
v_snd_3005_ = lean_ctor_get(v_a_3004_, 1);
lean_inc(v_snd_3005_);
lean_dec(v_a_3004_);
v_as_x27_2992_ = v_tail_3000_;
v_b_2993_ = v___x_3002_;
v___y_2995_ = v_snd_3005_;
goto _start;
}
else
{
return v___x_3003_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object* v_as_3007_, size_t v_sz_3008_, size_t v_i_3009_, lean_object* v_b_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_){
_start:
{
uint8_t v___x_3014_; 
v___x_3014_ = lean_usize_dec_lt(v_i_3009_, v_sz_3008_);
if (v___x_3014_ == 0)
{
lean_object* v___x_3015_; lean_object* v___x_3016_; 
v___x_3015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3015_, 0, v_b_3010_);
lean_ctor_set(v___x_3015_, 1, v___y_3012_);
v___x_3016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3016_, 0, v___x_3015_);
return v___x_3016_;
}
else
{
lean_object* v_a_3017_; lean_object* v_rules_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; 
v_a_3017_ = lean_array_uget_borrowed(v_as_3007_, v_i_3009_);
v_rules_3018_ = lean_ctor_get(v_a_3017_, 6);
v___x_3019_ = lean_box(0);
v___x_3020_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_rules_3018_, v___x_3019_, v___y_3011_, v___y_3012_);
if (lean_obj_tag(v___x_3020_) == 0)
{
lean_object* v_a_3021_; lean_object* v_snd_3022_; size_t v___x_3023_; size_t v___x_3024_; 
v_a_3021_ = lean_ctor_get(v___x_3020_, 0);
lean_inc(v_a_3021_);
lean_dec_ref_known(v___x_3020_, 1);
v_snd_3022_ = lean_ctor_get(v_a_3021_, 1);
lean_inc(v_snd_3022_);
lean_dec(v_a_3021_);
v___x_3023_ = ((size_t)1ULL);
v___x_3024_ = lean_usize_add(v_i_3009_, v___x_3023_);
v_i_3009_ = v___x_3024_;
v_b_3010_ = v___x_3019_;
v___y_3012_ = v_snd_3022_;
goto _start;
}
else
{
return v___x_3020_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__0(void){
_start:
{
lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; 
v___x_3026_ = lean_box(0);
v___x_3027_ = lean_unsigned_to_nat(16u);
v___x_3028_ = lean_mk_array(v___x_3027_, v___x_3026_);
return v___x_3028_;
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__1(void){
_start:
{
lean_object* v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; 
v___x_3029_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__0, &l_LeanExport_dumpExpr___closed__0_once, _init_l_LeanExport_dumpExpr___closed__0);
v___x_3030_ = lean_unsigned_to_nat(0u);
v___x_3031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3031_, 0, v___x_3030_);
lean_ctor_set(v___x_3031_, 1, v___x_3029_);
return v___x_3031_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object* v_a_3035_, lean_object* v_a_3036_){
_start:
{
lean_object* v_visitedConstants_3042_; lean_object* v_nat_3043_; uint8_t v___x_3044_; 
v_visitedConstants_3042_ = lean_ctor_get(v_a_3036_, 3);
v_nat_3043_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1));
v___x_3044_ = l_Lean_NameHashSet_contains(v_visitedConstants_3042_, v_nat_3043_);
if (v___x_3044_ == 0)
{
lean_object* v_env_3045_; lean_object* v___x_3046_; 
v_env_3045_ = lean_ctor_get(v_a_3035_, 0);
lean_inc_ref(v_env_3045_);
v___x_3046_ = l_Lean_Environment_find_x3f(v_env_3045_, v_nat_3043_, v___x_3044_);
if (lean_obj_tag(v___x_3046_) == 0)
{
goto v___jp_3038_;
}
else
{
lean_object* v___x_3047_; 
lean_dec_ref_known(v___x_3046_, 1);
v___x_3047_ = l_LeanExport_dumpConstant(v_nat_3043_, v_a_3035_, v_a_3036_);
return v___x_3047_;
}
}
else
{
goto v___jp_3038_;
}
v___jp_3038_:
{
lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; 
v___x_3039_ = lean_box(0);
v___x_3040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3040_, 0, v___x_3039_);
lean_ctor_set(v___x_3040_, 1, v_a_3036_);
v___x_3041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3041_, 0, v___x_3040_);
return v___x_3041_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object* v_a_3058_, lean_object* v_a_3059_){
_start:
{
lean_object* v___y_3062_; lean_object* v___y_3067_; lean_object* v___y_3068_; lean_object* v_visitedConstants_3069_; lean_object* v_visitedConstants_3075_; lean_object* v_charOfNat_3076_; uint8_t v___x_3077_; 
v_visitedConstants_3075_ = lean_ctor_get(v_a_3059_, 3);
v_charOfNat_3076_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5));
v___x_3077_ = l_Lean_NameHashSet_contains(v_visitedConstants_3075_, v_charOfNat_3076_);
if (v___x_3077_ == 0)
{
lean_object* v_env_3078_; lean_object* v___x_3079_; 
v_env_3078_ = lean_ctor_get(v_a_3058_, 0);
lean_inc_ref(v_env_3078_);
v___x_3079_ = l_Lean_Environment_find_x3f(v_env_3078_, v_charOfNat_3076_, v___x_3077_);
if (lean_obj_tag(v___x_3079_) == 0)
{
lean_inc_ref(v_visitedConstants_3075_);
v___y_3067_ = v_a_3058_;
v___y_3068_ = v_a_3059_;
v_visitedConstants_3069_ = v_visitedConstants_3075_;
goto v___jp_3066_;
}
else
{
lean_object* v___x_3080_; 
lean_dec_ref_known(v___x_3079_, 1);
v___x_3080_ = l_LeanExport_dumpConstant(v_charOfNat_3076_, v_a_3058_, v_a_3059_);
if (lean_obj_tag(v___x_3080_) == 0)
{
lean_object* v_a_3081_; lean_object* v_snd_3082_; lean_object* v_visitedConstants_3083_; 
v_a_3081_ = lean_ctor_get(v___x_3080_, 0);
lean_inc(v_a_3081_);
lean_dec_ref_known(v___x_3080_, 1);
v_snd_3082_ = lean_ctor_get(v_a_3081_, 1);
lean_inc(v_snd_3082_);
lean_dec(v_a_3081_);
v_visitedConstants_3083_ = lean_ctor_get(v_snd_3082_, 3);
lean_inc_ref(v_visitedConstants_3083_);
v___y_3067_ = v_a_3058_;
v___y_3068_ = v_snd_3082_;
v_visitedConstants_3069_ = v_visitedConstants_3083_;
goto v___jp_3066_;
}
else
{
return v___x_3080_;
}
}
}
else
{
lean_inc_ref(v_visitedConstants_3075_);
v___y_3067_ = v_a_3058_;
v___y_3068_ = v_a_3059_;
v_visitedConstants_3069_ = v_visitedConstants_3075_;
goto v___jp_3066_;
}
v___jp_3061_:
{
lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; 
v___x_3063_ = lean_box(0);
v___x_3064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3064_, 0, v___x_3063_);
lean_ctor_set(v___x_3064_, 1, v___y_3062_);
v___x_3065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3065_, 0, v___x_3064_);
return v___x_3065_;
}
v___jp_3066_:
{
lean_object* v___x_3070_; uint8_t v___x_3071_; 
v___x_3070_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2));
v___x_3071_ = l_Lean_NameHashSet_contains(v_visitedConstants_3069_, v___x_3070_);
lean_dec_ref(v_visitedConstants_3069_);
if (v___x_3071_ == 0)
{
lean_object* v_env_3072_; lean_object* v___x_3073_; 
v_env_3072_ = lean_ctor_get(v___y_3067_, 0);
lean_inc_ref(v_env_3072_);
v___x_3073_ = l_Lean_Environment_find_x3f(v_env_3072_, v___x_3070_, v___x_3071_);
if (lean_obj_tag(v___x_3073_) == 0)
{
v___y_3062_ = v___y_3068_;
goto v___jp_3061_;
}
else
{
lean_object* v___x_3074_; 
lean_dec_ref_known(v___x_3073_, 1);
v___x_3074_ = l_LeanExport_dumpConstant(v___x_3070_, v___y_3067_, v___y_3068_);
return v___x_3074_;
}
}
else
{
v___y_3062_ = v___y_3068_;
goto v___jp_3061_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__1(void){
_start:
{
lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; 
v___x_3085_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_3086_ = lean_unsigned_to_nat(19u);
v___x_3087_ = lean_unsigned_to_nat(205u);
v___x_3088_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
v___x_3089_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3090_ = l_mkPanicMessageWithDecl(v___x_3089_, v___x_3088_, v___x_3087_, v___x_3086_, v___x_3085_);
return v___x_3090_;
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__3(void){
_start:
{
lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; 
v___x_3092_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__2));
v___x_3093_ = lean_unsigned_to_nat(29u);
v___x_3094_ = lean_unsigned_to_nat(204u);
v___x_3095_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
v___x_3096_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3097_ = l_mkPanicMessageWithDecl(v___x_3096_, v___x_3095_, v___x_3094_, v___x_3093_, v___x_3092_);
return v___x_3097_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object* v_e_3098_, lean_object* v_a_3099_, lean_object* v_a_3100_){
_start:
{
lean_object* v___y_3103_; lean_object* v_visitedNames_3104_; lean_object* v_visitedLevels_3105_; lean_object* v_visitedExprs_3106_; lean_object* v_visitedConstants_3107_; lean_object* v_noMDataExprs_3108_; uint8_t v_exportMData_3109_; uint8_t v_exportUnsafe_3110_; uint8_t v_ignoreMissing_3111_; lean_object* v_recursorMap_3112_; lean_object* v_fst_3118_; lean_object* v_visitedNames_3119_; lean_object* v_visitedLevels_3120_; lean_object* v_visitedExprs_3121_; lean_object* v_visitedConstants_3122_; lean_object* v_noMDataExprs_3123_; uint8_t v_exportMData_3124_; uint8_t v_exportUnsafe_3125_; uint8_t v_ignoreMissing_3126_; lean_object* v_recursorMap_3127_; lean_object* v_fst_3147_; lean_object* v_snd_3148_; lean_object* v___y_3159_; 
if (lean_obj_tag(v_e_3098_) == 10)
{
lean_object* v_data_3171_; lean_object* v_expr_3172_; lean_object* v_visitedExprs_3173_; lean_object* v___x_3174_; 
v_data_3171_ = lean_ctor_get(v_e_3098_, 0);
v_expr_3172_ = lean_ctor_get(v_e_3098_, 1);
v_visitedExprs_3173_ = lean_ctor_get(v_a_3100_, 2);
v___x_3174_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3173_, v_e_3098_);
if (lean_obj_tag(v___x_3174_) == 1)
{
lean_object* v_val_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3183_; 
lean_dec_ref_known(v_e_3098_, 2);
v_val_3175_ = lean_ctor_get(v___x_3174_, 0);
v_isSharedCheck_3183_ = !lean_is_exclusive(v___x_3174_);
if (v_isSharedCheck_3183_ == 0)
{
v___x_3177_ = v___x_3174_;
v_isShared_3178_ = v_isSharedCheck_3183_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_val_3175_);
lean_dec(v___x_3174_);
v___x_3177_ = lean_box(0);
v_isShared_3178_ = v_isSharedCheck_3183_;
goto v_resetjp_3176_;
}
v_resetjp_3176_:
{
lean_object* v___x_3179_; lean_object* v___x_3181_; 
v___x_3179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3179_, 0, v_val_3175_);
lean_ctor_set(v___x_3179_, 1, v_a_3100_);
if (v_isShared_3178_ == 0)
{
lean_ctor_set_tag(v___x_3177_, 0);
lean_ctor_set(v___x_3177_, 0, v___x_3179_);
v___x_3181_ = v___x_3177_;
goto v_reusejp_3180_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v___x_3179_);
v___x_3181_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3180_;
}
v_reusejp_3180_:
{
return v___x_3181_;
}
}
}
else
{
lean_object* v___x_3184_; 
lean_dec(v___x_3174_);
lean_inc_ref(v_expr_3172_);
v___x_3184_ = l_LeanExport_dumpExprAux(v_expr_3172_, v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3184_) == 0)
{
lean_object* v_a_3185_; lean_object* v___x_3187_; uint8_t v_isShared_3188_; uint8_t v_isSharedCheck_3250_; 
v_a_3185_ = lean_ctor_get(v___x_3184_, 0);
v_isSharedCheck_3250_ = !lean_is_exclusive(v___x_3184_);
if (v_isSharedCheck_3250_ == 0)
{
v___x_3187_ = v___x_3184_;
v_isShared_3188_ = v_isSharedCheck_3250_;
goto v_resetjp_3186_;
}
else
{
lean_inc(v_a_3185_);
lean_dec(v___x_3184_);
v___x_3187_ = lean_box(0);
v_isShared_3188_ = v_isSharedCheck_3250_;
goto v_resetjp_3186_;
}
v_resetjp_3186_:
{
lean_object* v_snd_3189_; lean_object* v_visitedExprs_3190_; lean_object* v_fst_3191_; lean_object* v___x_3193_; uint8_t v_isShared_3194_; uint8_t v_isSharedCheck_3248_; 
v_snd_3189_ = lean_ctor_get(v_a_3185_, 1);
lean_inc(v_snd_3189_);
v_visitedExprs_3190_ = lean_ctor_get(v_snd_3189_, 2);
lean_inc_ref(v_visitedExprs_3190_);
v_fst_3191_ = lean_ctor_get(v_a_3185_, 0);
v_isSharedCheck_3248_ = !lean_is_exclusive(v_a_3185_);
if (v_isSharedCheck_3248_ == 0)
{
lean_object* v_unused_3249_; 
v_unused_3249_ = lean_ctor_get(v_a_3185_, 1);
lean_dec(v_unused_3249_);
v___x_3193_ = v_a_3185_;
v_isShared_3194_ = v_isSharedCheck_3248_;
goto v_resetjp_3192_;
}
else
{
lean_inc(v_fst_3191_);
lean_dec(v_a_3185_);
v___x_3193_ = lean_box(0);
v_isShared_3194_ = v_isSharedCheck_3248_;
goto v_resetjp_3192_;
}
v_resetjp_3192_:
{
lean_object* v_visitedNames_3195_; lean_object* v_visitedLevels_3196_; lean_object* v_visitedConstants_3197_; lean_object* v_noMDataExprs_3198_; uint8_t v_exportMData_3199_; uint8_t v_exportUnsafe_3200_; uint8_t v_ignoreMissing_3201_; lean_object* v_recursorMap_3202_; lean_object* v___x_3204_; uint8_t v_isShared_3205_; uint8_t v_isSharedCheck_3246_; 
v_visitedNames_3195_ = lean_ctor_get(v_snd_3189_, 0);
v_visitedLevels_3196_ = lean_ctor_get(v_snd_3189_, 1);
v_visitedConstants_3197_ = lean_ctor_get(v_snd_3189_, 3);
v_noMDataExprs_3198_ = lean_ctor_get(v_snd_3189_, 4);
v_exportMData_3199_ = lean_ctor_get_uint8(v_snd_3189_, sizeof(void*)*6);
v_exportUnsafe_3200_ = lean_ctor_get_uint8(v_snd_3189_, sizeof(void*)*6 + 1);
v_ignoreMissing_3201_ = lean_ctor_get_uint8(v_snd_3189_, sizeof(void*)*6 + 2);
v_recursorMap_3202_ = lean_ctor_get(v_snd_3189_, 5);
v_isSharedCheck_3246_ = !lean_is_exclusive(v_snd_3189_);
if (v_isSharedCheck_3246_ == 0)
{
lean_object* v_unused_3247_; 
v_unused_3247_ = lean_ctor_get(v_snd_3189_, 2);
lean_dec(v_unused_3247_);
v___x_3204_ = v_snd_3189_;
v_isShared_3205_ = v_isSharedCheck_3246_;
goto v_resetjp_3203_;
}
else
{
lean_inc(v_recursorMap_3202_);
lean_inc(v_noMDataExprs_3198_);
lean_inc(v_visitedConstants_3197_);
lean_inc(v_visitedLevels_3196_);
lean_inc(v_visitedNames_3195_);
lean_dec(v_snd_3189_);
v___x_3204_ = lean_box(0);
v_isShared_3205_ = v_isSharedCheck_3246_;
goto v_resetjp_3203_;
}
v_resetjp_3203_:
{
lean_object* v_size_3206_; lean_object* v_visitedNames_3208_; lean_object* v_visitedLevels_3209_; lean_object* v_visitedExprs_3210_; lean_object* v_visitedConstants_3211_; lean_object* v_noMDataExprs_3212_; uint8_t v_exportMData_3213_; uint8_t v_exportUnsafe_3214_; uint8_t v_ignoreMissing_3215_; lean_object* v_recursorMap_3216_; lean_object* v_out_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___x_3235_; uint8_t v___x_3236_; 
v_size_3206_ = lean_ctor_get(v_visitedExprs_3190_, 0);
lean_inc(v_size_3206_);
v_out_3227_ = lean_ctor_get(v_a_3099_, 1);
lean_inc(v_data_3171_);
v___x_3228_ = l___private_LeanExport_Basic_0__Lean_KVMap_toJson(v_data_3171_);
v___x_3229_ = l_Lean_Json_compress(v___x_3228_);
v___x_3230_ = lean_st_ref_take(v_out_3227_);
v___x_3231_ = l_LeanExport_Scan_writeMdataLine(v_size_3206_, v___x_3229_, v_fst_3191_, v___x_3230_);
lean_dec(v_fst_3191_);
lean_dec_ref(v___x_3229_);
v___x_3232_ = lean_st_ref_put(v_out_3227_, v___x_3231_);
v___x_3233_ = lean_st_ref_get(v_out_3227_);
v___x_3234_ = lean_unsigned_to_nat(1048576u);
v___x_3235_ = lean_byte_array_size(v___x_3233_);
lean_dec(v___x_3233_);
v___x_3236_ = lean_nat_dec_le(v___x_3234_, v___x_3235_);
if (v___x_3236_ == 0)
{
v_visitedNames_3208_ = v_visitedNames_3195_;
v_visitedLevels_3209_ = v_visitedLevels_3196_;
v_visitedExprs_3210_ = v_visitedExprs_3190_;
v_visitedConstants_3211_ = v_visitedConstants_3197_;
v_noMDataExprs_3212_ = v_noMDataExprs_3198_;
v_exportMData_3213_ = v_exportMData_3199_;
v_exportUnsafe_3214_ = v_exportUnsafe_3200_;
v_ignoreMissing_3215_ = v_ignoreMissing_3201_;
v_recursorMap_3216_ = v_recursorMap_3202_;
goto v___jp_3207_;
}
else
{
lean_object* v___x_3237_; 
v___x_3237_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_3227_);
if (lean_obj_tag(v___x_3237_) == 0)
{
lean_dec_ref_known(v___x_3237_, 1);
v_visitedNames_3208_ = v_visitedNames_3195_;
v_visitedLevels_3209_ = v_visitedLevels_3196_;
v_visitedExprs_3210_ = v_visitedExprs_3190_;
v_visitedConstants_3211_ = v_visitedConstants_3197_;
v_noMDataExprs_3212_ = v_noMDataExprs_3198_;
v_exportMData_3213_ = v_exportMData_3199_;
v_exportUnsafe_3214_ = v_exportUnsafe_3200_;
v_ignoreMissing_3215_ = v_ignoreMissing_3201_;
v_recursorMap_3216_ = v_recursorMap_3202_;
goto v___jp_3207_;
}
else
{
lean_object* v_a_3238_; lean_object* v___x_3240_; uint8_t v_isShared_3241_; uint8_t v_isSharedCheck_3245_; 
lean_dec(v_size_3206_);
lean_del_object(v___x_3204_);
lean_dec(v_recursorMap_3202_);
lean_dec_ref(v_noMDataExprs_3198_);
lean_dec_ref(v_visitedConstants_3197_);
lean_dec_ref(v_visitedLevels_3196_);
lean_dec_ref(v_visitedNames_3195_);
lean_del_object(v___x_3193_);
lean_dec_ref(v_visitedExprs_3190_);
lean_del_object(v___x_3187_);
lean_dec_ref_known(v_e_3098_, 2);
v_a_3238_ = lean_ctor_get(v___x_3237_, 0);
v_isSharedCheck_3245_ = !lean_is_exclusive(v___x_3237_);
if (v_isSharedCheck_3245_ == 0)
{
v___x_3240_ = v___x_3237_;
v_isShared_3241_ = v_isSharedCheck_3245_;
goto v_resetjp_3239_;
}
else
{
lean_inc(v_a_3238_);
lean_dec(v___x_3237_);
v___x_3240_ = lean_box(0);
v_isShared_3241_ = v_isSharedCheck_3245_;
goto v_resetjp_3239_;
}
v_resetjp_3239_:
{
lean_object* v___x_3243_; 
if (v_isShared_3241_ == 0)
{
v___x_3243_ = v___x_3240_;
goto v_reusejp_3242_;
}
else
{
lean_object* v_reuseFailAlloc_3244_; 
v_reuseFailAlloc_3244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3244_, 0, v_a_3238_);
v___x_3243_ = v_reuseFailAlloc_3244_;
goto v_reusejp_3242_;
}
v_reusejp_3242_:
{
return v___x_3243_;
}
}
}
}
v___jp_3207_:
{
lean_object* v___x_3217_; lean_object* v___x_3219_; 
lean_inc(v_size_3206_);
v___x_3217_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3210_, v_e_3098_, v_size_3206_);
if (v_isShared_3205_ == 0)
{
lean_ctor_set(v___x_3204_, 5, v_recursorMap_3216_);
lean_ctor_set(v___x_3204_, 4, v_noMDataExprs_3212_);
lean_ctor_set(v___x_3204_, 3, v_visitedConstants_3211_);
lean_ctor_set(v___x_3204_, 2, v___x_3217_);
lean_ctor_set(v___x_3204_, 1, v_visitedLevels_3209_);
lean_ctor_set(v___x_3204_, 0, v_visitedNames_3208_);
v___x_3219_ = v___x_3204_;
goto v_reusejp_3218_;
}
else
{
lean_object* v_reuseFailAlloc_3226_; 
v_reuseFailAlloc_3226_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3226_, 0, v_visitedNames_3208_);
lean_ctor_set(v_reuseFailAlloc_3226_, 1, v_visitedLevels_3209_);
lean_ctor_set(v_reuseFailAlloc_3226_, 2, v___x_3217_);
lean_ctor_set(v_reuseFailAlloc_3226_, 3, v_visitedConstants_3211_);
lean_ctor_set(v_reuseFailAlloc_3226_, 4, v_noMDataExprs_3212_);
lean_ctor_set(v_reuseFailAlloc_3226_, 5, v_recursorMap_3216_);
v___x_3219_ = v_reuseFailAlloc_3226_;
goto v_reusejp_3218_;
}
v_reusejp_3218_:
{
lean_object* v___x_3221_; 
lean_ctor_set_uint8(v___x_3219_, sizeof(void*)*6, v_exportMData_3213_);
lean_ctor_set_uint8(v___x_3219_, sizeof(void*)*6 + 1, v_exportUnsafe_3214_);
lean_ctor_set_uint8(v___x_3219_, sizeof(void*)*6 + 2, v_ignoreMissing_3215_);
if (v_isShared_3194_ == 0)
{
lean_ctor_set(v___x_3193_, 1, v___x_3219_);
lean_ctor_set(v___x_3193_, 0, v_size_3206_);
v___x_3221_ = v___x_3193_;
goto v_reusejp_3220_;
}
else
{
lean_object* v_reuseFailAlloc_3225_; 
v_reuseFailAlloc_3225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3225_, 0, v_size_3206_);
lean_ctor_set(v_reuseFailAlloc_3225_, 1, v___x_3219_);
v___x_3221_ = v_reuseFailAlloc_3225_;
goto v_reusejp_3220_;
}
v_reusejp_3220_:
{
lean_object* v___x_3223_; 
if (v_isShared_3188_ == 0)
{
lean_ctor_set(v___x_3187_, 0, v___x_3221_);
v___x_3223_ = v___x_3187_;
goto v_reusejp_3222_;
}
else
{
lean_object* v_reuseFailAlloc_3224_; 
v_reuseFailAlloc_3224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3224_, 0, v___x_3221_);
v___x_3223_ = v_reuseFailAlloc_3224_;
goto v_reusejp_3222_;
}
v_reusejp_3222_:
{
return v___x_3223_;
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
lean_dec_ref_known(v_e_3098_, 2);
return v___x_3184_;
}
}
}
else
{
lean_object* v_visitedNames_3251_; lean_object* v_visitedLevels_3252_; lean_object* v_visitedExprs_3253_; lean_object* v_visitedConstants_3254_; lean_object* v_noMDataExprs_3255_; uint8_t v_exportMData_3256_; uint8_t v_exportUnsafe_3257_; uint8_t v_ignoreMissing_3258_; lean_object* v_recursorMap_3259_; lean_object* v___x_3260_; 
v_visitedNames_3251_ = lean_ctor_get(v_a_3100_, 0);
v_visitedLevels_3252_ = lean_ctor_get(v_a_3100_, 1);
v_visitedExprs_3253_ = lean_ctor_get(v_a_3100_, 2);
v_visitedConstants_3254_ = lean_ctor_get(v_a_3100_, 3);
v_noMDataExprs_3255_ = lean_ctor_get(v_a_3100_, 4);
v_exportMData_3256_ = lean_ctor_get_uint8(v_a_3100_, sizeof(void*)*6);
v_exportUnsafe_3257_ = lean_ctor_get_uint8(v_a_3100_, sizeof(void*)*6 + 1);
v_ignoreMissing_3258_ = lean_ctor_get_uint8(v_a_3100_, sizeof(void*)*6 + 2);
v_recursorMap_3259_ = lean_ctor_get(v_a_3100_, 5);
v___x_3260_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3253_, v_e_3098_);
if (lean_obj_tag(v___x_3260_) == 1)
{
lean_object* v_val_3261_; lean_object* v___x_3263_; uint8_t v_isShared_3264_; uint8_t v_isSharedCheck_3269_; 
lean_dec_ref(v_e_3098_);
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
lean_ctor_set(v___x_3265_, 1, v_a_3100_);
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
lean_dec(v___x_3260_);
switch(lean_obj_tag(v_e_3098_))
{
case 0:
{
lean_object* v_deBruijnIndex_3270_; lean_object* v___x_3271_; 
lean_inc(v_recursorMap_3259_);
lean_inc_ref(v_noMDataExprs_3255_);
lean_inc_ref(v_visitedConstants_3254_);
lean_inc_ref(v_visitedExprs_3253_);
lean_inc_ref(v_visitedLevels_3252_);
lean_inc_ref(v_visitedNames_3251_);
lean_dec_ref(v_a_3100_);
v_deBruijnIndex_3270_ = lean_ctor_get(v_e_3098_, 0);
lean_inc(v_deBruijnIndex_3270_);
v___x_3271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3271_, 0, v_deBruijnIndex_3270_);
v_fst_3118_ = v___x_3271_;
v_visitedNames_3119_ = v_visitedNames_3251_;
v_visitedLevels_3120_ = v_visitedLevels_3252_;
v_visitedExprs_3121_ = v_visitedExprs_3253_;
v_visitedConstants_3122_ = v_visitedConstants_3254_;
v_noMDataExprs_3123_ = v_noMDataExprs_3255_;
v_exportMData_3124_ = v_exportMData_3256_;
v_exportUnsafe_3125_ = v_exportUnsafe_3257_;
v_ignoreMissing_3126_ = v_ignoreMissing_3258_;
v_recursorMap_3127_ = v_recursorMap_3259_;
goto v___jp_3117_;
}
case 3:
{
lean_object* v_u_3272_; lean_object* v___x_3273_; 
v_u_3272_ = lean_ctor_get(v_e_3098_, 0);
lean_inc(v_u_3272_);
v___x_3273_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_u_3272_, v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3273_) == 0)
{
lean_object* v_a_3274_; lean_object* v___x_3276_; uint8_t v_isShared_3277_; uint8_t v_isSharedCheck_3283_; 
v_a_3274_ = lean_ctor_get(v___x_3273_, 0);
v_isSharedCheck_3283_ = !lean_is_exclusive(v___x_3273_);
if (v_isSharedCheck_3283_ == 0)
{
v___x_3276_ = v___x_3273_;
v_isShared_3277_ = v_isSharedCheck_3283_;
goto v_resetjp_3275_;
}
else
{
lean_inc(v_a_3274_);
lean_dec(v___x_3273_);
v___x_3276_ = lean_box(0);
v_isShared_3277_ = v_isSharedCheck_3283_;
goto v_resetjp_3275_;
}
v_resetjp_3275_:
{
lean_object* v_fst_3278_; lean_object* v_snd_3279_; lean_object* v___x_3281_; 
v_fst_3278_ = lean_ctor_get(v_a_3274_, 0);
lean_inc(v_fst_3278_);
v_snd_3279_ = lean_ctor_get(v_a_3274_, 1);
lean_inc(v_snd_3279_);
lean_dec(v_a_3274_);
if (v_isShared_3277_ == 0)
{
lean_ctor_set_tag(v___x_3276_, 1);
lean_ctor_set(v___x_3276_, 0, v_fst_3278_);
v___x_3281_ = v___x_3276_;
goto v_reusejp_3280_;
}
else
{
lean_object* v_reuseFailAlloc_3282_; 
v_reuseFailAlloc_3282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3282_, 0, v_fst_3278_);
v___x_3281_ = v_reuseFailAlloc_3282_;
goto v_reusejp_3280_;
}
v_reusejp_3280_:
{
v_fst_3147_ = v___x_3281_;
v_snd_3148_ = v_snd_3279_;
goto v___jp_3146_;
}
}
}
else
{
lean_dec_ref_known(v_e_3098_, 1);
return v___x_3273_;
}
}
case 4:
{
lean_object* v_declName_3284_; lean_object* v_us_3285_; lean_object* v___x_3286_; 
v_declName_3284_ = lean_ctor_get(v_e_3098_, 0);
v_us_3285_ = lean_ctor_get(v_e_3098_, 1);
lean_inc(v_declName_3284_);
v___x_3286_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3284_, v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3286_) == 0)
{
lean_object* v_a_3287_; lean_object* v_fst_3288_; lean_object* v_snd_3289_; lean_object* v___x_3290_; lean_object* v___x_3291_; 
v_a_3287_ = lean_ctor_get(v___x_3286_, 0);
lean_inc(v_a_3287_);
lean_dec_ref_known(v___x_3286_, 1);
v_fst_3288_ = lean_ctor_get(v_a_3287_, 0);
lean_inc(v_fst_3288_);
v_snd_3289_ = lean_ctor_get(v_a_3287_, 1);
lean_inc(v_snd_3289_);
lean_dec(v_a_3287_);
v___x_3290_ = lean_box(0);
lean_inc(v_us_3285_);
v___x_3291_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_us_3285_, v___x_3290_, v_a_3099_, v_snd_3289_);
if (lean_obj_tag(v___x_3291_) == 0)
{
lean_object* v_a_3292_; lean_object* v_fst_3293_; lean_object* v_snd_3294_; lean_object* v___x_3296_; uint8_t v_isShared_3297_; uint8_t v_isSharedCheck_3301_; 
v_a_3292_ = lean_ctor_get(v___x_3291_, 0);
lean_inc(v_a_3292_);
lean_dec_ref_known(v___x_3291_, 1);
v_fst_3293_ = lean_ctor_get(v_a_3292_, 0);
v_snd_3294_ = lean_ctor_get(v_a_3292_, 1);
v_isSharedCheck_3301_ = !lean_is_exclusive(v_a_3292_);
if (v_isSharedCheck_3301_ == 0)
{
v___x_3296_ = v_a_3292_;
v_isShared_3297_ = v_isSharedCheck_3301_;
goto v_resetjp_3295_;
}
else
{
lean_inc(v_snd_3294_);
lean_inc(v_fst_3293_);
lean_dec(v_a_3292_);
v___x_3296_ = lean_box(0);
v_isShared_3297_ = v_isSharedCheck_3301_;
goto v_resetjp_3295_;
}
v_resetjp_3295_:
{
lean_object* v___x_3299_; 
if (v_isShared_3297_ == 0)
{
lean_ctor_set_tag(v___x_3296_, 2);
lean_ctor_set(v___x_3296_, 1, v_fst_3293_);
lean_ctor_set(v___x_3296_, 0, v_fst_3288_);
v___x_3299_ = v___x_3296_;
goto v_reusejp_3298_;
}
else
{
lean_object* v_reuseFailAlloc_3300_; 
v_reuseFailAlloc_3300_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3300_, 0, v_fst_3288_);
lean_ctor_set(v_reuseFailAlloc_3300_, 1, v_fst_3293_);
v___x_3299_ = v_reuseFailAlloc_3300_;
goto v_reusejp_3298_;
}
v_reusejp_3298_:
{
v_fst_3147_ = v___x_3299_;
v_snd_3148_ = v_snd_3294_;
goto v___jp_3146_;
}
}
}
else
{
lean_object* v_a_3302_; lean_object* v___x_3304_; uint8_t v_isShared_3305_; uint8_t v_isSharedCheck_3309_; 
lean_dec(v_fst_3288_);
lean_dec_ref_known(v_e_3098_, 2);
v_a_3302_ = lean_ctor_get(v___x_3291_, 0);
v_isSharedCheck_3309_ = !lean_is_exclusive(v___x_3291_);
if (v_isSharedCheck_3309_ == 0)
{
v___x_3304_ = v___x_3291_;
v_isShared_3305_ = v_isSharedCheck_3309_;
goto v_resetjp_3303_;
}
else
{
lean_inc(v_a_3302_);
lean_dec(v___x_3291_);
v___x_3304_ = lean_box(0);
v_isShared_3305_ = v_isSharedCheck_3309_;
goto v_resetjp_3303_;
}
v_resetjp_3303_:
{
lean_object* v___x_3307_; 
if (v_isShared_3305_ == 0)
{
v___x_3307_ = v___x_3304_;
goto v_reusejp_3306_;
}
else
{
lean_object* v_reuseFailAlloc_3308_; 
v_reuseFailAlloc_3308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3308_, 0, v_a_3302_);
v___x_3307_ = v_reuseFailAlloc_3308_;
goto v_reusejp_3306_;
}
v_reusejp_3306_:
{
return v___x_3307_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3098_, 2);
return v___x_3286_;
}
}
case 5:
{
lean_object* v_fn_3310_; lean_object* v_arg_3311_; lean_object* v___x_3312_; 
v_fn_3310_ = lean_ctor_get(v_e_3098_, 0);
v_arg_3311_ = lean_ctor_get(v_e_3098_, 1);
lean_inc_ref(v_fn_3310_);
v___x_3312_ = l_LeanExport_dumpExprAux(v_fn_3310_, v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3312_) == 0)
{
lean_object* v_a_3313_; lean_object* v_fst_3314_; lean_object* v_snd_3315_; lean_object* v___x_3316_; 
v_a_3313_ = lean_ctor_get(v___x_3312_, 0);
lean_inc(v_a_3313_);
lean_dec_ref_known(v___x_3312_, 1);
v_fst_3314_ = lean_ctor_get(v_a_3313_, 0);
lean_inc(v_fst_3314_);
v_snd_3315_ = lean_ctor_get(v_a_3313_, 1);
lean_inc(v_snd_3315_);
lean_dec(v_a_3313_);
lean_inc_ref(v_arg_3311_);
v___x_3316_ = l_LeanExport_dumpExprAux(v_arg_3311_, v_a_3099_, v_snd_3315_);
if (lean_obj_tag(v___x_3316_) == 0)
{
lean_object* v_a_3317_; lean_object* v_fst_3318_; lean_object* v_snd_3319_; lean_object* v___x_3321_; uint8_t v_isShared_3322_; uint8_t v_isSharedCheck_3326_; 
v_a_3317_ = lean_ctor_get(v___x_3316_, 0);
lean_inc(v_a_3317_);
lean_dec_ref_known(v___x_3316_, 1);
v_fst_3318_ = lean_ctor_get(v_a_3317_, 0);
v_snd_3319_ = lean_ctor_get(v_a_3317_, 1);
v_isSharedCheck_3326_ = !lean_is_exclusive(v_a_3317_);
if (v_isSharedCheck_3326_ == 0)
{
v___x_3321_ = v_a_3317_;
v_isShared_3322_ = v_isSharedCheck_3326_;
goto v_resetjp_3320_;
}
else
{
lean_inc(v_snd_3319_);
lean_inc(v_fst_3318_);
lean_dec(v_a_3317_);
v___x_3321_ = lean_box(0);
v_isShared_3322_ = v_isSharedCheck_3326_;
goto v_resetjp_3320_;
}
v_resetjp_3320_:
{
lean_object* v___x_3324_; 
if (v_isShared_3322_ == 0)
{
lean_ctor_set_tag(v___x_3321_, 3);
lean_ctor_set(v___x_3321_, 1, v_fst_3318_);
lean_ctor_set(v___x_3321_, 0, v_fst_3314_);
v___x_3324_ = v___x_3321_;
goto v_reusejp_3323_;
}
else
{
lean_object* v_reuseFailAlloc_3325_; 
v_reuseFailAlloc_3325_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3325_, 0, v_fst_3314_);
lean_ctor_set(v_reuseFailAlloc_3325_, 1, v_fst_3318_);
v___x_3324_ = v_reuseFailAlloc_3325_;
goto v_reusejp_3323_;
}
v_reusejp_3323_:
{
v_fst_3147_ = v___x_3324_;
v_snd_3148_ = v_snd_3319_;
goto v___jp_3146_;
}
}
}
else
{
lean_dec(v_fst_3314_);
lean_dec_ref_known(v_e_3098_, 2);
return v___x_3316_;
}
}
else
{
lean_dec_ref_known(v_e_3098_, 2);
return v___x_3312_;
}
}
case 6:
{
lean_object* v_binderName_3327_; lean_object* v_binderType_3328_; lean_object* v_body_3329_; uint8_t v_binderInfo_3330_; lean_object* v___x_3331_; 
v_binderName_3327_ = lean_ctor_get(v_e_3098_, 0);
v_binderType_3328_ = lean_ctor_get(v_e_3098_, 1);
v_body_3329_ = lean_ctor_get(v_e_3098_, 2);
v_binderInfo_3330_ = lean_ctor_get_uint8(v_e_3098_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3327_);
v___x_3331_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3327_, v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3331_) == 0)
{
lean_object* v_a_3332_; lean_object* v_fst_3333_; lean_object* v_snd_3334_; lean_object* v___x_3335_; 
v_a_3332_ = lean_ctor_get(v___x_3331_, 0);
lean_inc(v_a_3332_);
lean_dec_ref_known(v___x_3331_, 1);
v_fst_3333_ = lean_ctor_get(v_a_3332_, 0);
lean_inc(v_fst_3333_);
v_snd_3334_ = lean_ctor_get(v_a_3332_, 1);
lean_inc(v_snd_3334_);
lean_dec(v_a_3332_);
lean_inc_ref(v_binderType_3328_);
v___x_3335_ = l_LeanExport_dumpExprAux(v_binderType_3328_, v_a_3099_, v_snd_3334_);
if (lean_obj_tag(v___x_3335_) == 0)
{
lean_object* v_a_3336_; lean_object* v_fst_3337_; lean_object* v_snd_3338_; lean_object* v___x_3339_; 
v_a_3336_ = lean_ctor_get(v___x_3335_, 0);
lean_inc(v_a_3336_);
lean_dec_ref_known(v___x_3335_, 1);
v_fst_3337_ = lean_ctor_get(v_a_3336_, 0);
lean_inc(v_fst_3337_);
v_snd_3338_ = lean_ctor_get(v_a_3336_, 1);
lean_inc(v_snd_3338_);
lean_dec(v_a_3336_);
lean_inc_ref(v_body_3329_);
v___x_3339_ = l_LeanExport_dumpExprAux(v_body_3329_, v_a_3099_, v_snd_3338_);
if (lean_obj_tag(v___x_3339_) == 0)
{
lean_object* v_a_3340_; lean_object* v_fst_3341_; lean_object* v_snd_3342_; uint8_t v___x_3343_; lean_object* v___x_3344_; 
v_a_3340_ = lean_ctor_get(v___x_3339_, 0);
lean_inc(v_a_3340_);
lean_dec_ref_known(v___x_3339_, 1);
v_fst_3341_ = lean_ctor_get(v_a_3340_, 0);
lean_inc(v_fst_3341_);
v_snd_3342_ = lean_ctor_get(v_a_3340_, 1);
lean_inc(v_snd_3342_);
lean_dec(v_a_3340_);
v___x_3343_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(v_binderInfo_3330_);
v___x_3344_ = lean_alloc_ctor(4, 3, 1);
lean_ctor_set(v___x_3344_, 0, v_fst_3333_);
lean_ctor_set(v___x_3344_, 1, v_fst_3337_);
lean_ctor_set(v___x_3344_, 2, v_fst_3341_);
lean_ctor_set_uint8(v___x_3344_, sizeof(void*)*3, v___x_3343_);
v_fst_3147_ = v___x_3344_;
v_snd_3148_ = v_snd_3342_;
goto v___jp_3146_;
}
else
{
lean_dec(v_fst_3337_);
lean_dec(v_fst_3333_);
lean_dec_ref_known(v_e_3098_, 3);
return v___x_3339_;
}
}
else
{
lean_dec(v_fst_3333_);
lean_dec_ref_known(v_e_3098_, 3);
return v___x_3335_;
}
}
else
{
lean_dec_ref_known(v_e_3098_, 3);
return v___x_3331_;
}
}
case 7:
{
lean_object* v_binderName_3345_; lean_object* v_binderType_3346_; lean_object* v_body_3347_; uint8_t v_binderInfo_3348_; lean_object* v___x_3349_; 
v_binderName_3345_ = lean_ctor_get(v_e_3098_, 0);
v_binderType_3346_ = lean_ctor_get(v_e_3098_, 1);
v_body_3347_ = lean_ctor_get(v_e_3098_, 2);
v_binderInfo_3348_ = lean_ctor_get_uint8(v_e_3098_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3345_);
v___x_3349_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3345_, v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3349_) == 0)
{
lean_object* v_a_3350_; lean_object* v_fst_3351_; lean_object* v_snd_3352_; lean_object* v___x_3353_; 
v_a_3350_ = lean_ctor_get(v___x_3349_, 0);
lean_inc(v_a_3350_);
lean_dec_ref_known(v___x_3349_, 1);
v_fst_3351_ = lean_ctor_get(v_a_3350_, 0);
lean_inc(v_fst_3351_);
v_snd_3352_ = lean_ctor_get(v_a_3350_, 1);
lean_inc(v_snd_3352_);
lean_dec(v_a_3350_);
lean_inc_ref(v_binderType_3346_);
v___x_3353_ = l_LeanExport_dumpExprAux(v_binderType_3346_, v_a_3099_, v_snd_3352_);
if (lean_obj_tag(v___x_3353_) == 0)
{
lean_object* v_a_3354_; lean_object* v_fst_3355_; lean_object* v_snd_3356_; lean_object* v___x_3357_; 
v_a_3354_ = lean_ctor_get(v___x_3353_, 0);
lean_inc(v_a_3354_);
lean_dec_ref_known(v___x_3353_, 1);
v_fst_3355_ = lean_ctor_get(v_a_3354_, 0);
lean_inc(v_fst_3355_);
v_snd_3356_ = lean_ctor_get(v_a_3354_, 1);
lean_inc(v_snd_3356_);
lean_dec(v_a_3354_);
lean_inc_ref(v_body_3347_);
v___x_3357_ = l_LeanExport_dumpExprAux(v_body_3347_, v_a_3099_, v_snd_3356_);
if (lean_obj_tag(v___x_3357_) == 0)
{
lean_object* v_a_3358_; lean_object* v_fst_3359_; lean_object* v_snd_3360_; uint8_t v___x_3361_; lean_object* v___x_3362_; 
v_a_3358_ = lean_ctor_get(v___x_3357_, 0);
lean_inc(v_a_3358_);
lean_dec_ref_known(v___x_3357_, 1);
v_fst_3359_ = lean_ctor_get(v_a_3358_, 0);
lean_inc(v_fst_3359_);
v_snd_3360_ = lean_ctor_get(v_a_3358_, 1);
lean_inc(v_snd_3360_);
lean_dec(v_a_3358_);
v___x_3361_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(v_binderInfo_3348_);
v___x_3362_ = lean_alloc_ctor(5, 3, 1);
lean_ctor_set(v___x_3362_, 0, v_fst_3351_);
lean_ctor_set(v___x_3362_, 1, v_fst_3355_);
lean_ctor_set(v___x_3362_, 2, v_fst_3359_);
lean_ctor_set_uint8(v___x_3362_, sizeof(void*)*3, v___x_3361_);
v_fst_3147_ = v___x_3362_;
v_snd_3148_ = v_snd_3360_;
goto v___jp_3146_;
}
else
{
lean_dec(v_fst_3355_);
lean_dec(v_fst_3351_);
lean_dec_ref_known(v_e_3098_, 3);
return v___x_3357_;
}
}
else
{
lean_dec(v_fst_3351_);
lean_dec_ref_known(v_e_3098_, 3);
return v___x_3353_;
}
}
else
{
lean_dec_ref_known(v_e_3098_, 3);
return v___x_3349_;
}
}
case 8:
{
lean_object* v_declName_3363_; lean_object* v_type_3364_; lean_object* v_value_3365_; lean_object* v_body_3366_; uint8_t v_nondep_3367_; lean_object* v___x_3368_; 
v_declName_3363_ = lean_ctor_get(v_e_3098_, 0);
v_type_3364_ = lean_ctor_get(v_e_3098_, 1);
v_value_3365_ = lean_ctor_get(v_e_3098_, 2);
v_body_3366_ = lean_ctor_get(v_e_3098_, 3);
v_nondep_3367_ = lean_ctor_get_uint8(v_e_3098_, sizeof(void*)*4 + 8);
lean_inc(v_declName_3363_);
v___x_3368_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3363_, v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3368_) == 0)
{
lean_object* v_a_3369_; lean_object* v_fst_3370_; lean_object* v_snd_3371_; lean_object* v___x_3372_; 
v_a_3369_ = lean_ctor_get(v___x_3368_, 0);
lean_inc(v_a_3369_);
lean_dec_ref_known(v___x_3368_, 1);
v_fst_3370_ = lean_ctor_get(v_a_3369_, 0);
lean_inc(v_fst_3370_);
v_snd_3371_ = lean_ctor_get(v_a_3369_, 1);
lean_inc(v_snd_3371_);
lean_dec(v_a_3369_);
lean_inc_ref(v_type_3364_);
v___x_3372_ = l_LeanExport_dumpExprAux(v_type_3364_, v_a_3099_, v_snd_3371_);
if (lean_obj_tag(v___x_3372_) == 0)
{
lean_object* v_a_3373_; lean_object* v_fst_3374_; lean_object* v_snd_3375_; lean_object* v___x_3376_; 
v_a_3373_ = lean_ctor_get(v___x_3372_, 0);
lean_inc(v_a_3373_);
lean_dec_ref_known(v___x_3372_, 1);
v_fst_3374_ = lean_ctor_get(v_a_3373_, 0);
lean_inc(v_fst_3374_);
v_snd_3375_ = lean_ctor_get(v_a_3373_, 1);
lean_inc(v_snd_3375_);
lean_dec(v_a_3373_);
lean_inc_ref(v_value_3365_);
v___x_3376_ = l_LeanExport_dumpExprAux(v_value_3365_, v_a_3099_, v_snd_3375_);
if (lean_obj_tag(v___x_3376_) == 0)
{
lean_object* v_a_3377_; lean_object* v_fst_3378_; lean_object* v_snd_3379_; lean_object* v___x_3380_; 
v_a_3377_ = lean_ctor_get(v___x_3376_, 0);
lean_inc(v_a_3377_);
lean_dec_ref_known(v___x_3376_, 1);
v_fst_3378_ = lean_ctor_get(v_a_3377_, 0);
lean_inc(v_fst_3378_);
v_snd_3379_ = lean_ctor_get(v_a_3377_, 1);
lean_inc(v_snd_3379_);
lean_dec(v_a_3377_);
lean_inc_ref(v_body_3366_);
v___x_3380_ = l_LeanExport_dumpExprAux(v_body_3366_, v_a_3099_, v_snd_3379_);
if (lean_obj_tag(v___x_3380_) == 0)
{
lean_object* v_a_3381_; lean_object* v_fst_3382_; lean_object* v_snd_3383_; lean_object* v___x_3384_; 
v_a_3381_ = lean_ctor_get(v___x_3380_, 0);
lean_inc(v_a_3381_);
lean_dec_ref_known(v___x_3380_, 1);
v_fst_3382_ = lean_ctor_get(v_a_3381_, 0);
lean_inc(v_fst_3382_);
v_snd_3383_ = lean_ctor_get(v_a_3381_, 1);
lean_inc(v_snd_3383_);
lean_dec(v_a_3381_);
v___x_3384_ = lean_alloc_ctor(6, 4, 1);
lean_ctor_set(v___x_3384_, 0, v_fst_3370_);
lean_ctor_set(v___x_3384_, 1, v_fst_3374_);
lean_ctor_set(v___x_3384_, 2, v_fst_3378_);
lean_ctor_set(v___x_3384_, 3, v_fst_3382_);
lean_ctor_set_uint8(v___x_3384_, sizeof(void*)*4, v_nondep_3367_);
v_fst_3147_ = v___x_3384_;
v_snd_3148_ = v_snd_3383_;
goto v___jp_3146_;
}
else
{
lean_dec(v_fst_3378_);
lean_dec(v_fst_3374_);
lean_dec(v_fst_3370_);
lean_dec_ref_known(v_e_3098_, 4);
return v___x_3380_;
}
}
else
{
lean_dec(v_fst_3374_);
lean_dec(v_fst_3370_);
lean_dec_ref_known(v_e_3098_, 4);
return v___x_3376_;
}
}
else
{
lean_dec(v_fst_3370_);
lean_dec_ref_known(v_e_3098_, 4);
return v___x_3372_;
}
}
else
{
lean_dec_ref_known(v_e_3098_, 4);
return v___x_3368_;
}
}
case 9:
{
lean_object* v_a_3385_; 
v_a_3385_ = lean_ctor_get(v_e_3098_, 0);
lean_inc_ref(v_a_3385_);
if (lean_obj_tag(v_a_3385_) == 0)
{
lean_object* v_val_3386_; lean_object* v___x_3388_; uint8_t v_isShared_3389_; uint8_t v_isSharedCheck_3404_; 
v_val_3386_ = lean_ctor_get(v_a_3385_, 0);
v_isSharedCheck_3404_ = !lean_is_exclusive(v_a_3385_);
if (v_isSharedCheck_3404_ == 0)
{
v___x_3388_ = v_a_3385_;
v_isShared_3389_ = v_isSharedCheck_3404_;
goto v_resetjp_3387_;
}
else
{
lean_inc(v_val_3386_);
lean_dec(v_a_3385_);
v___x_3388_ = lean_box(0);
v_isShared_3389_ = v_isSharedCheck_3404_;
goto v_resetjp_3387_;
}
v_resetjp_3387_:
{
lean_object* v___x_3390_; 
v___x_3390_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3390_) == 0)
{
lean_object* v_a_3391_; lean_object* v_snd_3392_; lean_object* v___x_3394_; 
v_a_3391_ = lean_ctor_get(v___x_3390_, 0);
lean_inc(v_a_3391_);
lean_dec_ref_known(v___x_3390_, 1);
v_snd_3392_ = lean_ctor_get(v_a_3391_, 1);
lean_inc(v_snd_3392_);
lean_dec(v_a_3391_);
if (v_isShared_3389_ == 0)
{
lean_ctor_set_tag(v___x_3388_, 8);
v___x_3394_ = v___x_3388_;
goto v_reusejp_3393_;
}
else
{
lean_object* v_reuseFailAlloc_3395_; 
v_reuseFailAlloc_3395_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3395_, 0, v_val_3386_);
v___x_3394_ = v_reuseFailAlloc_3395_;
goto v_reusejp_3393_;
}
v_reusejp_3393_:
{
v_fst_3147_ = v___x_3394_;
v_snd_3148_ = v_snd_3392_;
goto v___jp_3146_;
}
}
else
{
lean_object* v_a_3396_; lean_object* v___x_3398_; uint8_t v_isShared_3399_; uint8_t v_isSharedCheck_3403_; 
lean_del_object(v___x_3388_);
lean_dec(v_val_3386_);
lean_dec_ref_known(v_e_3098_, 1);
v_a_3396_ = lean_ctor_get(v___x_3390_, 0);
v_isSharedCheck_3403_ = !lean_is_exclusive(v___x_3390_);
if (v_isSharedCheck_3403_ == 0)
{
v___x_3398_ = v___x_3390_;
v_isShared_3399_ = v_isSharedCheck_3403_;
goto v_resetjp_3397_;
}
else
{
lean_inc(v_a_3396_);
lean_dec(v___x_3390_);
v___x_3398_ = lean_box(0);
v_isShared_3399_ = v_isSharedCheck_3403_;
goto v_resetjp_3397_;
}
v_resetjp_3397_:
{
lean_object* v___x_3401_; 
if (v_isShared_3399_ == 0)
{
v___x_3401_ = v___x_3398_;
goto v_reusejp_3400_;
}
else
{
lean_object* v_reuseFailAlloc_3402_; 
v_reuseFailAlloc_3402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3402_, 0, v_a_3396_);
v___x_3401_ = v_reuseFailAlloc_3402_;
goto v_reusejp_3400_;
}
v_reusejp_3400_:
{
return v___x_3401_;
}
}
}
}
}
else
{
lean_object* v_val_3405_; lean_object* v___x_3407_; uint8_t v_isShared_3408_; uint8_t v_isSharedCheck_3423_; 
v_val_3405_ = lean_ctor_get(v_a_3385_, 0);
v_isSharedCheck_3423_ = !lean_is_exclusive(v_a_3385_);
if (v_isSharedCheck_3423_ == 0)
{
v___x_3407_ = v_a_3385_;
v_isShared_3408_ = v_isSharedCheck_3423_;
goto v_resetjp_3406_;
}
else
{
lean_inc(v_val_3405_);
lean_dec(v_a_3385_);
v___x_3407_ = lean_box(0);
v_isShared_3408_ = v_isSharedCheck_3423_;
goto v_resetjp_3406_;
}
v_resetjp_3406_:
{
lean_object* v___x_3409_; 
v___x_3409_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3409_) == 0)
{
lean_object* v_a_3410_; lean_object* v_snd_3411_; lean_object* v___x_3413_; 
v_a_3410_ = lean_ctor_get(v___x_3409_, 0);
lean_inc(v_a_3410_);
lean_dec_ref_known(v___x_3409_, 1);
v_snd_3411_ = lean_ctor_get(v_a_3410_, 1);
lean_inc(v_snd_3411_);
lean_dec(v_a_3410_);
if (v_isShared_3408_ == 0)
{
lean_ctor_set_tag(v___x_3407_, 9);
v___x_3413_ = v___x_3407_;
goto v_reusejp_3412_;
}
else
{
lean_object* v_reuseFailAlloc_3414_; 
v_reuseFailAlloc_3414_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3414_, 0, v_val_3405_);
v___x_3413_ = v_reuseFailAlloc_3414_;
goto v_reusejp_3412_;
}
v_reusejp_3412_:
{
v_fst_3147_ = v___x_3413_;
v_snd_3148_ = v_snd_3411_;
goto v___jp_3146_;
}
}
else
{
lean_object* v_a_3415_; lean_object* v___x_3417_; uint8_t v_isShared_3418_; uint8_t v_isSharedCheck_3422_; 
lean_del_object(v___x_3407_);
lean_dec_ref(v_val_3405_);
lean_dec_ref_known(v_e_3098_, 1);
v_a_3415_ = lean_ctor_get(v___x_3409_, 0);
v_isSharedCheck_3422_ = !lean_is_exclusive(v___x_3409_);
if (v_isSharedCheck_3422_ == 0)
{
v___x_3417_ = v___x_3409_;
v_isShared_3418_ = v_isSharedCheck_3422_;
goto v_resetjp_3416_;
}
else
{
lean_inc(v_a_3415_);
lean_dec(v___x_3409_);
v___x_3417_ = lean_box(0);
v_isShared_3418_ = v_isSharedCheck_3422_;
goto v_resetjp_3416_;
}
v_resetjp_3416_:
{
lean_object* v___x_3420_; 
if (v_isShared_3418_ == 0)
{
v___x_3420_ = v___x_3417_;
goto v_reusejp_3419_;
}
else
{
lean_object* v_reuseFailAlloc_3421_; 
v_reuseFailAlloc_3421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3421_, 0, v_a_3415_);
v___x_3420_ = v_reuseFailAlloc_3421_;
goto v_reusejp_3419_;
}
v_reusejp_3419_:
{
return v___x_3420_;
}
}
}
}
}
}
case 10:
{
lean_object* v___x_3424_; lean_object* v___x_3425_; 
v___x_3424_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__1, &l_LeanExport_dumpExprAux___closed__1_once, _init_l_LeanExport_dumpExprAux___closed__1);
v___x_3425_ = l_panic___at___00LeanExport_dumpExprAux_spec__25(v___x_3424_, v_a_3099_, v_a_3100_);
v___y_3159_ = v___x_3425_;
goto v___jp_3158_;
}
case 11:
{
lean_object* v_typeName_3426_; lean_object* v_idx_3427_; lean_object* v_struct_3428_; lean_object* v___x_3429_; 
v_typeName_3426_ = lean_ctor_get(v_e_3098_, 0);
v_idx_3427_ = lean_ctor_get(v_e_3098_, 1);
v_struct_3428_ = lean_ctor_get(v_e_3098_, 2);
lean_inc(v_typeName_3426_);
v___x_3429_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_typeName_3426_, v_a_3099_, v_a_3100_);
if (lean_obj_tag(v___x_3429_) == 0)
{
lean_object* v_a_3430_; lean_object* v_fst_3431_; lean_object* v_snd_3432_; lean_object* v___x_3433_; 
v_a_3430_ = lean_ctor_get(v___x_3429_, 0);
lean_inc(v_a_3430_);
lean_dec_ref_known(v___x_3429_, 1);
v_fst_3431_ = lean_ctor_get(v_a_3430_, 0);
lean_inc(v_fst_3431_);
v_snd_3432_ = lean_ctor_get(v_a_3430_, 1);
lean_inc(v_snd_3432_);
lean_dec(v_a_3430_);
lean_inc_ref(v_struct_3428_);
v___x_3433_ = l_LeanExport_dumpExprAux(v_struct_3428_, v_a_3099_, v_snd_3432_);
if (lean_obj_tag(v___x_3433_) == 0)
{
lean_object* v_a_3434_; lean_object* v_fst_3435_; lean_object* v_snd_3436_; lean_object* v___x_3437_; 
v_a_3434_ = lean_ctor_get(v___x_3433_, 0);
lean_inc(v_a_3434_);
lean_dec_ref_known(v___x_3433_, 1);
v_fst_3435_ = lean_ctor_get(v_a_3434_, 0);
lean_inc(v_fst_3435_);
v_snd_3436_ = lean_ctor_get(v_a_3434_, 1);
lean_inc(v_snd_3436_);
lean_dec(v_a_3434_);
lean_inc(v_idx_3427_);
v___x_3437_ = lean_alloc_ctor(7, 3, 0);
lean_ctor_set(v___x_3437_, 0, v_fst_3431_);
lean_ctor_set(v___x_3437_, 1, v_idx_3427_);
lean_ctor_set(v___x_3437_, 2, v_fst_3435_);
v_fst_3147_ = v___x_3437_;
v_snd_3148_ = v_snd_3436_;
goto v___jp_3146_;
}
else
{
lean_dec(v_fst_3431_);
lean_dec_ref_known(v_e_3098_, 3);
return v___x_3433_;
}
}
else
{
lean_dec_ref_known(v_e_3098_, 3);
return v___x_3429_;
}
}
default: 
{
lean_object* v___x_3438_; lean_object* v___x_3439_; 
v___x_3438_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__3, &l_LeanExport_dumpExprAux___closed__3_once, _init_l_LeanExport_dumpExprAux___closed__3);
v___x_3439_ = l_panic___at___00LeanExport_dumpExprAux_spec__25(v___x_3438_, v_a_3099_, v_a_3100_);
v___y_3159_ = v___x_3439_;
goto v___jp_3158_;
}
}
}
}
v___jp_3102_:
{
lean_object* v___x_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; 
lean_inc(v___y_3103_);
v___x_3113_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3106_, v_e_3098_, v___y_3103_);
v___x_3114_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_3114_, 0, v_visitedNames_3104_);
lean_ctor_set(v___x_3114_, 1, v_visitedLevels_3105_);
lean_ctor_set(v___x_3114_, 2, v___x_3113_);
lean_ctor_set(v___x_3114_, 3, v_visitedConstants_3107_);
lean_ctor_set(v___x_3114_, 4, v_noMDataExprs_3108_);
lean_ctor_set(v___x_3114_, 5, v_recursorMap_3112_);
lean_ctor_set_uint8(v___x_3114_, sizeof(void*)*6, v_exportMData_3109_);
lean_ctor_set_uint8(v___x_3114_, sizeof(void*)*6 + 1, v_exportUnsafe_3110_);
lean_ctor_set_uint8(v___x_3114_, sizeof(void*)*6 + 2, v_ignoreMissing_3111_);
v___x_3115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3115_, 0, v___y_3103_);
lean_ctor_set(v___x_3115_, 1, v___x_3114_);
v___x_3116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3116_, 0, v___x_3115_);
return v___x_3116_;
}
v___jp_3117_:
{
lean_object* v_size_3128_; lean_object* v_out_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; uint8_t v___x_3136_; 
v_size_3128_ = lean_ctor_get(v_visitedExprs_3121_, 0);
lean_inc(v_size_3128_);
v_out_3129_ = lean_ctor_get(v_a_3099_, 1);
v___x_3130_ = lean_st_ref_take(v_out_3129_);
v___x_3131_ = l_LeanExport_Scan_writeExprLine(v_size_3128_, v_fst_3118_, v___x_3130_);
lean_dec_ref(v_fst_3118_);
v___x_3132_ = lean_st_ref_put(v_out_3129_, v___x_3131_);
v___x_3133_ = lean_st_ref_get(v_out_3129_);
v___x_3134_ = lean_unsigned_to_nat(1048576u);
v___x_3135_ = lean_byte_array_size(v___x_3133_);
lean_dec(v___x_3133_);
v___x_3136_ = lean_nat_dec_le(v___x_3134_, v___x_3135_);
if (v___x_3136_ == 0)
{
v___y_3103_ = v_size_3128_;
v_visitedNames_3104_ = v_visitedNames_3119_;
v_visitedLevels_3105_ = v_visitedLevels_3120_;
v_visitedExprs_3106_ = v_visitedExprs_3121_;
v_visitedConstants_3107_ = v_visitedConstants_3122_;
v_noMDataExprs_3108_ = v_noMDataExprs_3123_;
v_exportMData_3109_ = v_exportMData_3124_;
v_exportUnsafe_3110_ = v_exportUnsafe_3125_;
v_ignoreMissing_3111_ = v_ignoreMissing_3126_;
v_recursorMap_3112_ = v_recursorMap_3127_;
goto v___jp_3102_;
}
else
{
lean_object* v___x_3137_; 
v___x_3137_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_3129_);
if (lean_obj_tag(v___x_3137_) == 0)
{
lean_dec_ref_known(v___x_3137_, 1);
v___y_3103_ = v_size_3128_;
v_visitedNames_3104_ = v_visitedNames_3119_;
v_visitedLevels_3105_ = v_visitedLevels_3120_;
v_visitedExprs_3106_ = v_visitedExprs_3121_;
v_visitedConstants_3107_ = v_visitedConstants_3122_;
v_noMDataExprs_3108_ = v_noMDataExprs_3123_;
v_exportMData_3109_ = v_exportMData_3124_;
v_exportUnsafe_3110_ = v_exportUnsafe_3125_;
v_ignoreMissing_3111_ = v_ignoreMissing_3126_;
v_recursorMap_3112_ = v_recursorMap_3127_;
goto v___jp_3102_;
}
else
{
lean_object* v_a_3138_; lean_object* v___x_3140_; uint8_t v_isShared_3141_; uint8_t v_isSharedCheck_3145_; 
lean_dec(v_size_3128_);
lean_dec(v_recursorMap_3127_);
lean_dec_ref(v_noMDataExprs_3123_);
lean_dec_ref(v_visitedConstants_3122_);
lean_dec_ref(v_visitedExprs_3121_);
lean_dec_ref(v_visitedLevels_3120_);
lean_dec_ref(v_visitedNames_3119_);
lean_dec_ref(v_e_3098_);
v_a_3138_ = lean_ctor_get(v___x_3137_, 0);
v_isSharedCheck_3145_ = !lean_is_exclusive(v___x_3137_);
if (v_isSharedCheck_3145_ == 0)
{
v___x_3140_ = v___x_3137_;
v_isShared_3141_ = v_isSharedCheck_3145_;
goto v_resetjp_3139_;
}
else
{
lean_inc(v_a_3138_);
lean_dec(v___x_3137_);
v___x_3140_ = lean_box(0);
v_isShared_3141_ = v_isSharedCheck_3145_;
goto v_resetjp_3139_;
}
v_resetjp_3139_:
{
lean_object* v___x_3143_; 
if (v_isShared_3141_ == 0)
{
v___x_3143_ = v___x_3140_;
goto v_reusejp_3142_;
}
else
{
lean_object* v_reuseFailAlloc_3144_; 
v_reuseFailAlloc_3144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3144_, 0, v_a_3138_);
v___x_3143_ = v_reuseFailAlloc_3144_;
goto v_reusejp_3142_;
}
v_reusejp_3142_:
{
return v___x_3143_;
}
}
}
}
}
v___jp_3146_:
{
lean_object* v_visitedNames_3149_; lean_object* v_visitedLevels_3150_; lean_object* v_visitedExprs_3151_; lean_object* v_visitedConstants_3152_; lean_object* v_noMDataExprs_3153_; uint8_t v_exportMData_3154_; uint8_t v_exportUnsafe_3155_; uint8_t v_ignoreMissing_3156_; lean_object* v_recursorMap_3157_; 
v_visitedNames_3149_ = lean_ctor_get(v_snd_3148_, 0);
lean_inc_ref(v_visitedNames_3149_);
v_visitedLevels_3150_ = lean_ctor_get(v_snd_3148_, 1);
lean_inc_ref(v_visitedLevels_3150_);
v_visitedExprs_3151_ = lean_ctor_get(v_snd_3148_, 2);
lean_inc_ref(v_visitedExprs_3151_);
v_visitedConstants_3152_ = lean_ctor_get(v_snd_3148_, 3);
lean_inc_ref(v_visitedConstants_3152_);
v_noMDataExprs_3153_ = lean_ctor_get(v_snd_3148_, 4);
lean_inc_ref(v_noMDataExprs_3153_);
v_exportMData_3154_ = lean_ctor_get_uint8(v_snd_3148_, sizeof(void*)*6);
v_exportUnsafe_3155_ = lean_ctor_get_uint8(v_snd_3148_, sizeof(void*)*6 + 1);
v_ignoreMissing_3156_ = lean_ctor_get_uint8(v_snd_3148_, sizeof(void*)*6 + 2);
v_recursorMap_3157_ = lean_ctor_get(v_snd_3148_, 5);
lean_inc(v_recursorMap_3157_);
lean_dec_ref(v_snd_3148_);
v_fst_3118_ = v_fst_3147_;
v_visitedNames_3119_ = v_visitedNames_3149_;
v_visitedLevels_3120_ = v_visitedLevels_3150_;
v_visitedExprs_3121_ = v_visitedExprs_3151_;
v_visitedConstants_3122_ = v_visitedConstants_3152_;
v_noMDataExprs_3123_ = v_noMDataExprs_3153_;
v_exportMData_3124_ = v_exportMData_3154_;
v_exportUnsafe_3125_ = v_exportUnsafe_3155_;
v_ignoreMissing_3126_ = v_ignoreMissing_3156_;
v_recursorMap_3127_ = v_recursorMap_3157_;
goto v___jp_3117_;
}
v___jp_3158_:
{
if (lean_obj_tag(v___y_3159_) == 0)
{
lean_object* v_a_3160_; lean_object* v_fst_3161_; lean_object* v_snd_3162_; 
v_a_3160_ = lean_ctor_get(v___y_3159_, 0);
lean_inc(v_a_3160_);
lean_dec_ref_known(v___y_3159_, 1);
v_fst_3161_ = lean_ctor_get(v_a_3160_, 0);
lean_inc(v_fst_3161_);
v_snd_3162_ = lean_ctor_get(v_a_3160_, 1);
lean_inc(v_snd_3162_);
lean_dec(v_a_3160_);
v_fst_3147_ = v_fst_3161_;
v_snd_3148_ = v_snd_3162_;
goto v___jp_3146_;
}
else
{
lean_object* v_a_3163_; lean_object* v___x_3165_; uint8_t v_isShared_3166_; uint8_t v_isSharedCheck_3170_; 
lean_dec_ref(v_e_3098_);
v_a_3163_ = lean_ctor_get(v___y_3159_, 0);
v_isSharedCheck_3170_ = !lean_is_exclusive(v___y_3159_);
if (v_isSharedCheck_3170_ == 0)
{
v___x_3165_ = v___y_3159_;
v_isShared_3166_ = v_isSharedCheck_3170_;
goto v_resetjp_3164_;
}
else
{
lean_inc(v_a_3163_);
lean_dec(v___y_3159_);
v___x_3165_ = lean_box(0);
v_isShared_3166_ = v_isSharedCheck_3170_;
goto v_resetjp_3164_;
}
v_resetjp_3164_:
{
lean_object* v___x_3168_; 
if (v_isShared_3166_ == 0)
{
v___x_3168_ = v___x_3165_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v_a_3163_);
v___x_3168_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
return v___x_3168_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object* v_e_3440_, lean_object* v_a_3441_, lean_object* v_a_3442_){
_start:
{
uint8_t v_exportMData_3444_; 
v_exportMData_3444_ = lean_ctor_get_uint8(v_a_3442_, sizeof(void*)*6);
if (v_exportMData_3444_ == 0)
{
lean_object* v_visitedNames_3445_; lean_object* v_visitedLevels_3446_; lean_object* v_visitedExprs_3447_; lean_object* v_visitedConstants_3448_; uint8_t v_exportUnsafe_3449_; uint8_t v_ignoreMissing_3450_; lean_object* v_recursorMap_3451_; lean_object* v___x_3453_; uint8_t v_isShared_3454_; uint8_t v_isSharedCheck_3472_; 
v_visitedNames_3445_ = lean_ctor_get(v_a_3442_, 0);
v_visitedLevels_3446_ = lean_ctor_get(v_a_3442_, 1);
v_visitedExprs_3447_ = lean_ctor_get(v_a_3442_, 2);
v_visitedConstants_3448_ = lean_ctor_get(v_a_3442_, 3);
v_exportUnsafe_3449_ = lean_ctor_get_uint8(v_a_3442_, sizeof(void*)*6 + 1);
v_ignoreMissing_3450_ = lean_ctor_get_uint8(v_a_3442_, sizeof(void*)*6 + 2);
v_recursorMap_3451_ = lean_ctor_get(v_a_3442_, 5);
v_isSharedCheck_3472_ = !lean_is_exclusive(v_a_3442_);
if (v_isSharedCheck_3472_ == 0)
{
lean_object* v_unused_3473_; 
v_unused_3473_ = lean_ctor_get(v_a_3442_, 4);
lean_dec(v_unused_3473_);
v___x_3453_ = v_a_3442_;
v_isShared_3454_ = v_isSharedCheck_3472_;
goto v_resetjp_3452_;
}
else
{
lean_inc(v_recursorMap_3451_);
lean_inc(v_visitedConstants_3448_);
lean_inc(v_visitedExprs_3447_);
lean_inc(v_visitedLevels_3446_);
lean_inc(v_visitedNames_3445_);
lean_dec(v_a_3442_);
v___x_3453_ = lean_box(0);
v_isShared_3454_ = v_isSharedCheck_3472_;
goto v_resetjp_3452_;
}
v_resetjp_3452_:
{
lean_object* v___x_3455_; lean_object* v___x_3457_; 
v___x_3455_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_3454_ == 0)
{
lean_ctor_set(v___x_3453_, 4, v___x_3455_);
v___x_3457_ = v___x_3453_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3471_; 
v_reuseFailAlloc_3471_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3471_, 0, v_visitedNames_3445_);
lean_ctor_set(v_reuseFailAlloc_3471_, 1, v_visitedLevels_3446_);
lean_ctor_set(v_reuseFailAlloc_3471_, 2, v_visitedExprs_3447_);
lean_ctor_set(v_reuseFailAlloc_3471_, 3, v_visitedConstants_3448_);
lean_ctor_set(v_reuseFailAlloc_3471_, 4, v___x_3455_);
lean_ctor_set(v_reuseFailAlloc_3471_, 5, v_recursorMap_3451_);
lean_ctor_set_uint8(v_reuseFailAlloc_3471_, sizeof(void*)*6, v_exportMData_3444_);
lean_ctor_set_uint8(v_reuseFailAlloc_3471_, sizeof(void*)*6 + 1, v_exportUnsafe_3449_);
lean_ctor_set_uint8(v_reuseFailAlloc_3471_, sizeof(void*)*6 + 2, v_ignoreMissing_3450_);
v___x_3457_ = v_reuseFailAlloc_3471_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
lean_object* v___x_3458_; 
v___x_3458_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_3440_, v_a_3441_, v___x_3457_);
if (lean_obj_tag(v___x_3458_) == 0)
{
lean_object* v_a_3459_; lean_object* v_fst_3460_; lean_object* v_snd_3461_; lean_object* v___x_3462_; 
v_a_3459_ = lean_ctor_get(v___x_3458_, 0);
lean_inc(v_a_3459_);
lean_dec_ref_known(v___x_3458_, 1);
v_fst_3460_ = lean_ctor_get(v_a_3459_, 0);
lean_inc(v_fst_3460_);
v_snd_3461_ = lean_ctor_get(v_a_3459_, 1);
lean_inc(v_snd_3461_);
lean_dec(v_a_3459_);
v___x_3462_ = l_LeanExport_dumpExprAux(v_fst_3460_, v_a_3441_, v_snd_3461_);
return v___x_3462_;
}
else
{
lean_object* v_a_3463_; lean_object* v___x_3465_; uint8_t v_isShared_3466_; uint8_t v_isSharedCheck_3470_; 
v_a_3463_ = lean_ctor_get(v___x_3458_, 0);
v_isSharedCheck_3470_ = !lean_is_exclusive(v___x_3458_);
if (v_isSharedCheck_3470_ == 0)
{
v___x_3465_ = v___x_3458_;
v_isShared_3466_ = v_isSharedCheck_3470_;
goto v_resetjp_3464_;
}
else
{
lean_inc(v_a_3463_);
lean_dec(v___x_3458_);
v___x_3465_ = lean_box(0);
v_isShared_3466_ = v_isSharedCheck_3470_;
goto v_resetjp_3464_;
}
v_resetjp_3464_:
{
lean_object* v___x_3468_; 
if (v_isShared_3466_ == 0)
{
v___x_3468_ = v___x_3465_;
goto v_reusejp_3467_;
}
else
{
lean_object* v_reuseFailAlloc_3469_; 
v_reuseFailAlloc_3469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3469_, 0, v_a_3463_);
v___x_3468_ = v_reuseFailAlloc_3469_;
goto v_reusejp_3467_;
}
v_reusejp_3467_:
{
return v___x_3468_;
}
}
}
}
}
}
else
{
lean_object* v___x_3474_; 
v___x_3474_ = l_LeanExport_dumpExprAux(v_e_3440_, v_a_3441_, v_a_3442_);
return v___x_3474_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(lean_object* v_cv_3475_, lean_object* v_a_3476_, lean_object* v_a_3477_){
_start:
{
lean_object* v_name_3479_; lean_object* v_levelParams_3480_; lean_object* v_type_3481_; lean_object* v___x_3483_; uint8_t v_isShared_3484_; uint8_t v_isSharedCheck_3538_; 
v_name_3479_ = lean_ctor_get(v_cv_3475_, 0);
v_levelParams_3480_ = lean_ctor_get(v_cv_3475_, 1);
v_type_3481_ = lean_ctor_get(v_cv_3475_, 2);
v_isSharedCheck_3538_ = !lean_is_exclusive(v_cv_3475_);
if (v_isSharedCheck_3538_ == 0)
{
v___x_3483_ = v_cv_3475_;
v_isShared_3484_ = v_isSharedCheck_3538_;
goto v_resetjp_3482_;
}
else
{
lean_inc(v_type_3481_);
lean_inc(v_levelParams_3480_);
lean_inc(v_name_3479_);
lean_dec(v_cv_3475_);
v___x_3483_ = lean_box(0);
v_isShared_3484_ = v_isSharedCheck_3538_;
goto v_resetjp_3482_;
}
v_resetjp_3482_:
{
lean_object* v___x_3485_; 
v___x_3485_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_3479_, v_a_3476_, v_a_3477_);
if (lean_obj_tag(v___x_3485_) == 0)
{
lean_object* v_a_3486_; lean_object* v_fst_3487_; lean_object* v_snd_3488_; lean_object* v___x_3489_; 
v_a_3486_ = lean_ctor_get(v___x_3485_, 0);
lean_inc(v_a_3486_);
lean_dec_ref_known(v___x_3485_, 1);
v_fst_3487_ = lean_ctor_get(v_a_3486_, 0);
lean_inc(v_fst_3487_);
v_snd_3488_ = lean_ctor_get(v_a_3486_, 1);
lean_inc(v_snd_3488_);
lean_dec(v_a_3486_);
v___x_3489_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_3480_, v_a_3476_, v_snd_3488_);
if (lean_obj_tag(v___x_3489_) == 0)
{
lean_object* v_a_3490_; lean_object* v_fst_3491_; lean_object* v_snd_3492_; lean_object* v___x_3493_; 
v_a_3490_ = lean_ctor_get(v___x_3489_, 0);
lean_inc(v_a_3490_);
lean_dec_ref_known(v___x_3489_, 1);
v_fst_3491_ = lean_ctor_get(v_a_3490_, 0);
lean_inc(v_fst_3491_);
v_snd_3492_ = lean_ctor_get(v_a_3490_, 1);
lean_inc(v_snd_3492_);
lean_dec(v_a_3490_);
v___x_3493_ = l_LeanExport_dumpExpr(v_type_3481_, v_a_3476_, v_snd_3492_);
if (lean_obj_tag(v___x_3493_) == 0)
{
lean_object* v_a_3494_; lean_object* v___x_3496_; uint8_t v_isShared_3497_; uint8_t v_isSharedCheck_3513_; 
v_a_3494_ = lean_ctor_get(v___x_3493_, 0);
v_isSharedCheck_3513_ = !lean_is_exclusive(v___x_3493_);
if (v_isSharedCheck_3513_ == 0)
{
v___x_3496_ = v___x_3493_;
v_isShared_3497_ = v_isSharedCheck_3513_;
goto v_resetjp_3495_;
}
else
{
lean_inc(v_a_3494_);
lean_dec(v___x_3493_);
v___x_3496_ = lean_box(0);
v_isShared_3497_ = v_isSharedCheck_3513_;
goto v_resetjp_3495_;
}
v_resetjp_3495_:
{
lean_object* v_fst_3498_; lean_object* v_snd_3499_; lean_object* v___x_3501_; uint8_t v_isShared_3502_; uint8_t v_isSharedCheck_3512_; 
v_fst_3498_ = lean_ctor_get(v_a_3494_, 0);
v_snd_3499_ = lean_ctor_get(v_a_3494_, 1);
v_isSharedCheck_3512_ = !lean_is_exclusive(v_a_3494_);
if (v_isSharedCheck_3512_ == 0)
{
v___x_3501_ = v_a_3494_;
v_isShared_3502_ = v_isSharedCheck_3512_;
goto v_resetjp_3500_;
}
else
{
lean_inc(v_snd_3499_);
lean_inc(v_fst_3498_);
lean_dec(v_a_3494_);
v___x_3501_ = lean_box(0);
v_isShared_3502_ = v_isSharedCheck_3512_;
goto v_resetjp_3500_;
}
v_resetjp_3500_:
{
lean_object* v___x_3504_; 
if (v_isShared_3484_ == 0)
{
lean_ctor_set(v___x_3483_, 2, v_fst_3498_);
lean_ctor_set(v___x_3483_, 1, v_fst_3491_);
lean_ctor_set(v___x_3483_, 0, v_fst_3487_);
v___x_3504_ = v___x_3483_;
goto v_reusejp_3503_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v_fst_3487_);
lean_ctor_set(v_reuseFailAlloc_3511_, 1, v_fst_3491_);
lean_ctor_set(v_reuseFailAlloc_3511_, 2, v_fst_3498_);
v___x_3504_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3503_;
}
v_reusejp_3503_:
{
lean_object* v___x_3506_; 
if (v_isShared_3502_ == 0)
{
lean_ctor_set(v___x_3501_, 0, v___x_3504_);
v___x_3506_ = v___x_3501_;
goto v_reusejp_3505_;
}
else
{
lean_object* v_reuseFailAlloc_3510_; 
v_reuseFailAlloc_3510_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3510_, 0, v___x_3504_);
lean_ctor_set(v_reuseFailAlloc_3510_, 1, v_snd_3499_);
v___x_3506_ = v_reuseFailAlloc_3510_;
goto v_reusejp_3505_;
}
v_reusejp_3505_:
{
lean_object* v___x_3508_; 
if (v_isShared_3497_ == 0)
{
lean_ctor_set(v___x_3496_, 0, v___x_3506_);
v___x_3508_ = v___x_3496_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v___x_3506_);
v___x_3508_ = v_reuseFailAlloc_3509_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
return v___x_3508_;
}
}
}
}
}
}
else
{
lean_object* v_a_3514_; lean_object* v___x_3516_; uint8_t v_isShared_3517_; uint8_t v_isSharedCheck_3521_; 
lean_dec(v_fst_3491_);
lean_dec(v_fst_3487_);
lean_del_object(v___x_3483_);
v_a_3514_ = lean_ctor_get(v___x_3493_, 0);
v_isSharedCheck_3521_ = !lean_is_exclusive(v___x_3493_);
if (v_isSharedCheck_3521_ == 0)
{
v___x_3516_ = v___x_3493_;
v_isShared_3517_ = v_isSharedCheck_3521_;
goto v_resetjp_3515_;
}
else
{
lean_inc(v_a_3514_);
lean_dec(v___x_3493_);
v___x_3516_ = lean_box(0);
v_isShared_3517_ = v_isSharedCheck_3521_;
goto v_resetjp_3515_;
}
v_resetjp_3515_:
{
lean_object* v___x_3519_; 
if (v_isShared_3517_ == 0)
{
v___x_3519_ = v___x_3516_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v_a_3514_);
v___x_3519_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
return v___x_3519_;
}
}
}
}
else
{
lean_object* v_a_3522_; lean_object* v___x_3524_; uint8_t v_isShared_3525_; uint8_t v_isSharedCheck_3529_; 
lean_dec(v_fst_3487_);
lean_del_object(v___x_3483_);
lean_dec_ref(v_type_3481_);
v_a_3522_ = lean_ctor_get(v___x_3489_, 0);
v_isSharedCheck_3529_ = !lean_is_exclusive(v___x_3489_);
if (v_isSharedCheck_3529_ == 0)
{
v___x_3524_ = v___x_3489_;
v_isShared_3525_ = v_isSharedCheck_3529_;
goto v_resetjp_3523_;
}
else
{
lean_inc(v_a_3522_);
lean_dec(v___x_3489_);
v___x_3524_ = lean_box(0);
v_isShared_3525_ = v_isSharedCheck_3529_;
goto v_resetjp_3523_;
}
v_resetjp_3523_:
{
lean_object* v___x_3527_; 
if (v_isShared_3525_ == 0)
{
v___x_3527_ = v___x_3524_;
goto v_reusejp_3526_;
}
else
{
lean_object* v_reuseFailAlloc_3528_; 
v_reuseFailAlloc_3528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3528_, 0, v_a_3522_);
v___x_3527_ = v_reuseFailAlloc_3528_;
goto v_reusejp_3526_;
}
v_reusejp_3526_:
{
return v___x_3527_;
}
}
}
}
else
{
lean_object* v_a_3530_; lean_object* v___x_3532_; uint8_t v_isShared_3533_; uint8_t v_isSharedCheck_3537_; 
lean_del_object(v___x_3483_);
lean_dec_ref(v_type_3481_);
lean_dec(v_levelParams_3480_);
v_a_3530_ = lean_ctor_get(v___x_3485_, 0);
v_isSharedCheck_3537_ = !lean_is_exclusive(v___x_3485_);
if (v_isSharedCheck_3537_ == 0)
{
v___x_3532_ = v___x_3485_;
v_isShared_3533_ = v_isSharedCheck_3537_;
goto v_resetjp_3531_;
}
else
{
lean_inc(v_a_3530_);
lean_dec(v___x_3485_);
v___x_3532_ = lean_box(0);
v_isShared_3533_ = v_isSharedCheck_3537_;
goto v_resetjp_3531_;
}
v_resetjp_3531_:
{
lean_object* v___x_3535_; 
if (v_isShared_3533_ == 0)
{
v___x_3535_ = v___x_3532_;
goto v_reusejp_3534_;
}
else
{
lean_object* v_reuseFailAlloc_3536_; 
v_reuseFailAlloc_3536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3536_, 0, v_a_3530_);
v___x_3535_ = v_reuseFailAlloc_3536_;
goto v_reusejp_3534_;
}
v_reusejp_3534_:
{
return v___x_3535_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(lean_object* v_x_3539_, lean_object* v_x_3540_, lean_object* v___y_3541_, lean_object* v___y_3542_){
_start:
{
if (lean_obj_tag(v_x_3539_) == 0)
{
lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; 
v___x_3544_ = l_List_reverse___redArg(v_x_3540_);
v___x_3545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3545_, 0, v___x_3544_);
lean_ctor_set(v___x_3545_, 1, v___y_3542_);
v___x_3546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3546_, 0, v___x_3545_);
return v___x_3546_;
}
else
{
lean_object* v_head_3547_; lean_object* v_tail_3548_; lean_object* v___x_3550_; uint8_t v_isShared_3551_; uint8_t v_isSharedCheck_3612_; 
v_head_3547_ = lean_ctor_get(v_x_3539_, 0);
v_tail_3548_ = lean_ctor_get(v_x_3539_, 1);
v_isSharedCheck_3612_ = !lean_is_exclusive(v_x_3539_);
if (v_isSharedCheck_3612_ == 0)
{
v___x_3550_ = v_x_3539_;
v_isShared_3551_ = v_isSharedCheck_3612_;
goto v_resetjp_3549_;
}
else
{
lean_inc(v_tail_3548_);
lean_inc(v_head_3547_);
lean_dec(v_x_3539_);
v___x_3550_ = lean_box(0);
v_isShared_3551_ = v_isSharedCheck_3612_;
goto v_resetjp_3549_;
}
v_resetjp_3549_:
{
lean_object* v_toConstantVal_3552_; lean_object* v_numParams_3553_; lean_object* v_numIndices_3554_; lean_object* v_all_3555_; lean_object* v_ctors_3556_; lean_object* v_numNested_3557_; uint8_t v_isRec_3558_; uint8_t v_isUnsafe_3559_; uint8_t v_isImpredicative_3560_; uint8_t v_isK_3561_; uint8_t v_hasProjections_3562_; uint8_t v_hasEta_3563_; uint8_t v_hasLargeElim_3564_; lean_object* v___x_3566_; uint8_t v_isShared_3567_; uint8_t v_isSharedCheck_3611_; 
v_toConstantVal_3552_ = lean_ctor_get(v_head_3547_, 0);
v_numParams_3553_ = lean_ctor_get(v_head_3547_, 1);
v_numIndices_3554_ = lean_ctor_get(v_head_3547_, 2);
v_all_3555_ = lean_ctor_get(v_head_3547_, 3);
v_ctors_3556_ = lean_ctor_get(v_head_3547_, 4);
v_numNested_3557_ = lean_ctor_get(v_head_3547_, 5);
v_isRec_3558_ = lean_ctor_get_uint8(v_head_3547_, sizeof(void*)*6);
v_isUnsafe_3559_ = lean_ctor_get_uint8(v_head_3547_, sizeof(void*)*6 + 1);
v_isImpredicative_3560_ = lean_ctor_get_uint8(v_head_3547_, sizeof(void*)*6 + 2);
v_isK_3561_ = lean_ctor_get_uint8(v_head_3547_, sizeof(void*)*6 + 3);
v_hasProjections_3562_ = lean_ctor_get_uint8(v_head_3547_, sizeof(void*)*6 + 4);
v_hasEta_3563_ = lean_ctor_get_uint8(v_head_3547_, sizeof(void*)*6 + 5);
v_hasLargeElim_3564_ = lean_ctor_get_uint8(v_head_3547_, sizeof(void*)*6 + 6);
v_isSharedCheck_3611_ = !lean_is_exclusive(v_head_3547_);
if (v_isSharedCheck_3611_ == 0)
{
v___x_3566_ = v_head_3547_;
v_isShared_3567_ = v_isSharedCheck_3611_;
goto v_resetjp_3565_;
}
else
{
lean_inc(v_numNested_3557_);
lean_inc(v_ctors_3556_);
lean_inc(v_all_3555_);
lean_inc(v_numIndices_3554_);
lean_inc(v_numParams_3553_);
lean_inc(v_toConstantVal_3552_);
lean_dec(v_head_3547_);
v___x_3566_ = lean_box(0);
v_isShared_3567_ = v_isSharedCheck_3611_;
goto v_resetjp_3565_;
}
v_resetjp_3565_:
{
lean_object* v___x_3568_; 
v___x_3568_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3552_, v___y_3541_, v___y_3542_);
if (lean_obj_tag(v___x_3568_) == 0)
{
lean_object* v_a_3569_; lean_object* v_fst_3570_; lean_object* v_snd_3571_; lean_object* v___x_3572_; 
v_a_3569_ = lean_ctor_get(v___x_3568_, 0);
lean_inc(v_a_3569_);
lean_dec_ref_known(v___x_3568_, 1);
v_fst_3570_ = lean_ctor_get(v_a_3569_, 0);
lean_inc(v_fst_3570_);
v_snd_3571_ = lean_ctor_get(v_a_3569_, 1);
lean_inc(v_snd_3571_);
lean_dec(v_a_3569_);
v___x_3572_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3555_, v___y_3541_, v_snd_3571_);
if (lean_obj_tag(v___x_3572_) == 0)
{
lean_object* v_a_3573_; lean_object* v_fst_3574_; lean_object* v_snd_3575_; lean_object* v___x_3576_; 
v_a_3573_ = lean_ctor_get(v___x_3572_, 0);
lean_inc(v_a_3573_);
lean_dec_ref_known(v___x_3572_, 1);
v_fst_3574_ = lean_ctor_get(v_a_3573_, 0);
lean_inc(v_fst_3574_);
v_snd_3575_ = lean_ctor_get(v_a_3573_, 1);
lean_inc(v_snd_3575_);
lean_dec(v_a_3573_);
v___x_3576_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_ctors_3556_, v___y_3541_, v_snd_3575_);
if (lean_obj_tag(v___x_3576_) == 0)
{
lean_object* v_a_3577_; lean_object* v_fst_3578_; lean_object* v_snd_3579_; lean_object* v___x_3581_; 
v_a_3577_ = lean_ctor_get(v___x_3576_, 0);
lean_inc(v_a_3577_);
lean_dec_ref_known(v___x_3576_, 1);
v_fst_3578_ = lean_ctor_get(v_a_3577_, 0);
lean_inc(v_fst_3578_);
v_snd_3579_ = lean_ctor_get(v_a_3577_, 1);
lean_inc(v_snd_3579_);
lean_dec(v_a_3577_);
if (v_isShared_3567_ == 0)
{
lean_ctor_set(v___x_3566_, 5, v_fst_3574_);
lean_ctor_set(v___x_3566_, 4, v_numParams_3553_);
lean_ctor_set(v___x_3566_, 3, v_numNested_3557_);
lean_ctor_set(v___x_3566_, 1, v_fst_3578_);
lean_ctor_set(v___x_3566_, 0, v_fst_3570_);
v___x_3581_ = v___x_3566_;
goto v_reusejp_3580_;
}
else
{
lean_object* v_reuseFailAlloc_3586_; 
v_reuseFailAlloc_3586_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v_reuseFailAlloc_3586_, 0, v_fst_3570_);
lean_ctor_set(v_reuseFailAlloc_3586_, 1, v_fst_3578_);
lean_ctor_set(v_reuseFailAlloc_3586_, 2, v_numIndices_3554_);
lean_ctor_set(v_reuseFailAlloc_3586_, 3, v_numNested_3557_);
lean_ctor_set(v_reuseFailAlloc_3586_, 4, v_numParams_3553_);
lean_ctor_set(v_reuseFailAlloc_3586_, 5, v_fst_3574_);
lean_ctor_set_uint8(v_reuseFailAlloc_3586_, sizeof(void*)*6, v_isRec_3558_);
lean_ctor_set_uint8(v_reuseFailAlloc_3586_, sizeof(void*)*6 + 1, v_isUnsafe_3559_);
lean_ctor_set_uint8(v_reuseFailAlloc_3586_, sizeof(void*)*6 + 2, v_isImpredicative_3560_);
lean_ctor_set_uint8(v_reuseFailAlloc_3586_, sizeof(void*)*6 + 3, v_isK_3561_);
lean_ctor_set_uint8(v_reuseFailAlloc_3586_, sizeof(void*)*6 + 4, v_hasProjections_3562_);
lean_ctor_set_uint8(v_reuseFailAlloc_3586_, sizeof(void*)*6 + 5, v_hasEta_3563_);
lean_ctor_set_uint8(v_reuseFailAlloc_3586_, sizeof(void*)*6 + 6, v_hasLargeElim_3564_);
v___x_3581_ = v_reuseFailAlloc_3586_;
goto v_reusejp_3580_;
}
v_reusejp_3580_:
{
lean_object* v___x_3583_; 
if (v_isShared_3551_ == 0)
{
lean_ctor_set(v___x_3550_, 1, v_x_3540_);
lean_ctor_set(v___x_3550_, 0, v___x_3581_);
v___x_3583_ = v___x_3550_;
goto v_reusejp_3582_;
}
else
{
lean_object* v_reuseFailAlloc_3585_; 
v_reuseFailAlloc_3585_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3585_, 0, v___x_3581_);
lean_ctor_set(v_reuseFailAlloc_3585_, 1, v_x_3540_);
v___x_3583_ = v_reuseFailAlloc_3585_;
goto v_reusejp_3582_;
}
v_reusejp_3582_:
{
v_x_3539_ = v_tail_3548_;
v_x_3540_ = v___x_3583_;
v___y_3542_ = v_snd_3579_;
goto _start;
}
}
}
else
{
lean_object* v_a_3587_; lean_object* v___x_3589_; uint8_t v_isShared_3590_; uint8_t v_isSharedCheck_3594_; 
lean_dec(v_fst_3574_);
lean_dec(v_fst_3570_);
lean_del_object(v___x_3566_);
lean_dec(v_numNested_3557_);
lean_dec(v_numIndices_3554_);
lean_dec(v_numParams_3553_);
lean_del_object(v___x_3550_);
lean_dec(v_tail_3548_);
lean_dec(v_x_3540_);
v_a_3587_ = lean_ctor_get(v___x_3576_, 0);
v_isSharedCheck_3594_ = !lean_is_exclusive(v___x_3576_);
if (v_isSharedCheck_3594_ == 0)
{
v___x_3589_ = v___x_3576_;
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
else
{
lean_inc(v_a_3587_);
lean_dec(v___x_3576_);
v___x_3589_ = lean_box(0);
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
v_resetjp_3588_:
{
lean_object* v___x_3592_; 
if (v_isShared_3590_ == 0)
{
v___x_3592_ = v___x_3589_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3593_; 
v_reuseFailAlloc_3593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3593_, 0, v_a_3587_);
v___x_3592_ = v_reuseFailAlloc_3593_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
return v___x_3592_;
}
}
}
}
else
{
lean_object* v_a_3595_; lean_object* v___x_3597_; uint8_t v_isShared_3598_; uint8_t v_isSharedCheck_3602_; 
lean_dec(v_fst_3570_);
lean_del_object(v___x_3566_);
lean_dec(v_numNested_3557_);
lean_dec(v_ctors_3556_);
lean_dec(v_numIndices_3554_);
lean_dec(v_numParams_3553_);
lean_del_object(v___x_3550_);
lean_dec(v_tail_3548_);
lean_dec(v_x_3540_);
v_a_3595_ = lean_ctor_get(v___x_3572_, 0);
v_isSharedCheck_3602_ = !lean_is_exclusive(v___x_3572_);
if (v_isSharedCheck_3602_ == 0)
{
v___x_3597_ = v___x_3572_;
v_isShared_3598_ = v_isSharedCheck_3602_;
goto v_resetjp_3596_;
}
else
{
lean_inc(v_a_3595_);
lean_dec(v___x_3572_);
v___x_3597_ = lean_box(0);
v_isShared_3598_ = v_isSharedCheck_3602_;
goto v_resetjp_3596_;
}
v_resetjp_3596_:
{
lean_object* v___x_3600_; 
if (v_isShared_3598_ == 0)
{
v___x_3600_ = v___x_3597_;
goto v_reusejp_3599_;
}
else
{
lean_object* v_reuseFailAlloc_3601_; 
v_reuseFailAlloc_3601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3601_, 0, v_a_3595_);
v___x_3600_ = v_reuseFailAlloc_3601_;
goto v_reusejp_3599_;
}
v_reusejp_3599_:
{
return v___x_3600_;
}
}
}
}
else
{
lean_object* v_a_3603_; lean_object* v___x_3605_; uint8_t v_isShared_3606_; uint8_t v_isSharedCheck_3610_; 
lean_del_object(v___x_3566_);
lean_dec(v_numNested_3557_);
lean_dec(v_ctors_3556_);
lean_dec(v_all_3555_);
lean_dec(v_numIndices_3554_);
lean_dec(v_numParams_3553_);
lean_del_object(v___x_3550_);
lean_dec(v_tail_3548_);
lean_dec(v_x_3540_);
v_a_3603_ = lean_ctor_get(v___x_3568_, 0);
v_isSharedCheck_3610_ = !lean_is_exclusive(v___x_3568_);
if (v_isSharedCheck_3610_ == 0)
{
v___x_3605_ = v___x_3568_;
v_isShared_3606_ = v_isSharedCheck_3610_;
goto v_resetjp_3604_;
}
else
{
lean_inc(v_a_3603_);
lean_dec(v___x_3568_);
v___x_3605_ = lean_box(0);
v_isShared_3606_ = v_isSharedCheck_3610_;
goto v_resetjp_3604_;
}
v_resetjp_3604_:
{
lean_object* v___x_3608_; 
if (v_isShared_3606_ == 0)
{
v___x_3608_ = v___x_3605_;
goto v_reusejp_3607_;
}
else
{
lean_object* v_reuseFailAlloc_3609_; 
v_reuseFailAlloc_3609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3609_, 0, v_a_3603_);
v___x_3608_ = v_reuseFailAlloc_3609_;
goto v_reusejp_3607_;
}
v_reusejp_3607_:
{
return v___x_3608_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(lean_object* v_x_3613_, lean_object* v_x_3614_, lean_object* v___y_3615_, lean_object* v___y_3616_){
_start:
{
if (lean_obj_tag(v_x_3613_) == 0)
{
lean_object* v___x_3618_; lean_object* v___x_3619_; lean_object* v___x_3620_; 
v___x_3618_ = l_List_reverse___redArg(v_x_3614_);
v___x_3619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3619_, 0, v___x_3618_);
lean_ctor_set(v___x_3619_, 1, v___y_3616_);
v___x_3620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3620_, 0, v___x_3619_);
return v___x_3620_;
}
else
{
lean_object* v_head_3621_; lean_object* v_tail_3622_; lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3667_; 
v_head_3621_ = lean_ctor_get(v_x_3613_, 0);
v_tail_3622_ = lean_ctor_get(v_x_3613_, 1);
v_isSharedCheck_3667_ = !lean_is_exclusive(v_x_3613_);
if (v_isSharedCheck_3667_ == 0)
{
v___x_3624_ = v_x_3613_;
v_isShared_3625_ = v_isSharedCheck_3667_;
goto v_resetjp_3623_;
}
else
{
lean_inc(v_tail_3622_);
lean_inc(v_head_3621_);
lean_dec(v_x_3613_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3667_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v_toConstantVal_3626_; lean_object* v_induct_3627_; lean_object* v_cidx_3628_; lean_object* v_numParams_3629_; lean_object* v_numFields_3630_; uint8_t v_isUnsafe_3631_; lean_object* v___x_3633_; uint8_t v_isShared_3634_; uint8_t v_isSharedCheck_3666_; 
v_toConstantVal_3626_ = lean_ctor_get(v_head_3621_, 0);
v_induct_3627_ = lean_ctor_get(v_head_3621_, 1);
v_cidx_3628_ = lean_ctor_get(v_head_3621_, 2);
v_numParams_3629_ = lean_ctor_get(v_head_3621_, 3);
v_numFields_3630_ = lean_ctor_get(v_head_3621_, 4);
v_isUnsafe_3631_ = lean_ctor_get_uint8(v_head_3621_, sizeof(void*)*5);
v_isSharedCheck_3666_ = !lean_is_exclusive(v_head_3621_);
if (v_isSharedCheck_3666_ == 0)
{
v___x_3633_ = v_head_3621_;
v_isShared_3634_ = v_isSharedCheck_3666_;
goto v_resetjp_3632_;
}
else
{
lean_inc(v_numFields_3630_);
lean_inc(v_numParams_3629_);
lean_inc(v_cidx_3628_);
lean_inc(v_induct_3627_);
lean_inc(v_toConstantVal_3626_);
lean_dec(v_head_3621_);
v___x_3633_ = lean_box(0);
v_isShared_3634_ = v_isSharedCheck_3666_;
goto v_resetjp_3632_;
}
v_resetjp_3632_:
{
lean_object* v___x_3635_; 
v___x_3635_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3626_, v___y_3615_, v___y_3616_);
if (lean_obj_tag(v___x_3635_) == 0)
{
lean_object* v_a_3636_; lean_object* v_fst_3637_; lean_object* v_snd_3638_; lean_object* v___x_3639_; 
v_a_3636_ = lean_ctor_get(v___x_3635_, 0);
lean_inc(v_a_3636_);
lean_dec_ref_known(v___x_3635_, 1);
v_fst_3637_ = lean_ctor_get(v_a_3636_, 0);
lean_inc(v_fst_3637_);
v_snd_3638_ = lean_ctor_get(v_a_3636_, 1);
lean_inc(v_snd_3638_);
lean_dec(v_a_3636_);
v___x_3639_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_induct_3627_, v___y_3615_, v_snd_3638_);
if (lean_obj_tag(v___x_3639_) == 0)
{
lean_object* v_a_3640_; lean_object* v_fst_3641_; lean_object* v_snd_3642_; lean_object* v___x_3644_; 
v_a_3640_ = lean_ctor_get(v___x_3639_, 0);
lean_inc(v_a_3640_);
lean_dec_ref_known(v___x_3639_, 1);
v_fst_3641_ = lean_ctor_get(v_a_3640_, 0);
lean_inc(v_fst_3641_);
v_snd_3642_ = lean_ctor_get(v_a_3640_, 1);
lean_inc(v_snd_3642_);
lean_dec(v_a_3640_);
if (v_isShared_3634_ == 0)
{
lean_ctor_set(v___x_3633_, 4, v_fst_3641_);
lean_ctor_set(v___x_3633_, 3, v_cidx_3628_);
lean_ctor_set(v___x_3633_, 2, v_numParams_3629_);
lean_ctor_set(v___x_3633_, 1, v_numFields_3630_);
lean_ctor_set(v___x_3633_, 0, v_fst_3637_);
v___x_3644_ = v___x_3633_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3649_; 
v_reuseFailAlloc_3649_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_3649_, 0, v_fst_3637_);
lean_ctor_set(v_reuseFailAlloc_3649_, 1, v_numFields_3630_);
lean_ctor_set(v_reuseFailAlloc_3649_, 2, v_numParams_3629_);
lean_ctor_set(v_reuseFailAlloc_3649_, 3, v_cidx_3628_);
lean_ctor_set(v_reuseFailAlloc_3649_, 4, v_fst_3641_);
lean_ctor_set_uint8(v_reuseFailAlloc_3649_, sizeof(void*)*5, v_isUnsafe_3631_);
v___x_3644_ = v_reuseFailAlloc_3649_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
lean_object* v___x_3646_; 
if (v_isShared_3625_ == 0)
{
lean_ctor_set(v___x_3624_, 1, v_x_3614_);
lean_ctor_set(v___x_3624_, 0, v___x_3644_);
v___x_3646_ = v___x_3624_;
goto v_reusejp_3645_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v___x_3644_);
lean_ctor_set(v_reuseFailAlloc_3648_, 1, v_x_3614_);
v___x_3646_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3645_;
}
v_reusejp_3645_:
{
v_x_3613_ = v_tail_3622_;
v_x_3614_ = v___x_3646_;
v___y_3616_ = v_snd_3642_;
goto _start;
}
}
}
else
{
lean_object* v_a_3650_; lean_object* v___x_3652_; uint8_t v_isShared_3653_; uint8_t v_isSharedCheck_3657_; 
lean_dec(v_fst_3637_);
lean_del_object(v___x_3633_);
lean_dec(v_numFields_3630_);
lean_dec(v_numParams_3629_);
lean_dec(v_cidx_3628_);
lean_del_object(v___x_3624_);
lean_dec(v_tail_3622_);
lean_dec(v_x_3614_);
v_a_3650_ = lean_ctor_get(v___x_3639_, 0);
v_isSharedCheck_3657_ = !lean_is_exclusive(v___x_3639_);
if (v_isSharedCheck_3657_ == 0)
{
v___x_3652_ = v___x_3639_;
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
else
{
lean_inc(v_a_3650_);
lean_dec(v___x_3639_);
v___x_3652_ = lean_box(0);
v_isShared_3653_ = v_isSharedCheck_3657_;
goto v_resetjp_3651_;
}
v_resetjp_3651_:
{
lean_object* v___x_3655_; 
if (v_isShared_3653_ == 0)
{
v___x_3655_ = v___x_3652_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3656_; 
v_reuseFailAlloc_3656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3656_, 0, v_a_3650_);
v___x_3655_ = v_reuseFailAlloc_3656_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
return v___x_3655_;
}
}
}
}
else
{
lean_object* v_a_3658_; lean_object* v___x_3660_; uint8_t v_isShared_3661_; uint8_t v_isSharedCheck_3665_; 
lean_del_object(v___x_3633_);
lean_dec(v_numFields_3630_);
lean_dec(v_numParams_3629_);
lean_dec(v_cidx_3628_);
lean_dec(v_induct_3627_);
lean_del_object(v___x_3624_);
lean_dec(v_tail_3622_);
lean_dec(v_x_3614_);
v_a_3658_ = lean_ctor_get(v___x_3635_, 0);
v_isSharedCheck_3665_ = !lean_is_exclusive(v___x_3635_);
if (v_isSharedCheck_3665_ == 0)
{
v___x_3660_ = v___x_3635_;
v_isShared_3661_ = v_isSharedCheck_3665_;
goto v_resetjp_3659_;
}
else
{
lean_inc(v_a_3658_);
lean_dec(v___x_3635_);
v___x_3660_ = lean_box(0);
v_isShared_3661_ = v_isSharedCheck_3665_;
goto v_resetjp_3659_;
}
v_resetjp_3659_:
{
lean_object* v___x_3663_; 
if (v_isShared_3661_ == 0)
{
v___x_3663_ = v___x_3660_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3664_; 
v_reuseFailAlloc_3664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3664_, 0, v_a_3658_);
v___x_3663_ = v_reuseFailAlloc_3664_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
return v___x_3663_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object* v_rule_3668_, lean_object* v_a_3669_, lean_object* v_a_3670_){
_start:
{
lean_object* v_ctor_3672_; lean_object* v_nfields_3673_; lean_object* v_rhs_3674_; lean_object* v___x_3676_; uint8_t v_isShared_3677_; uint8_t v_isSharedCheck_3719_; 
v_ctor_3672_ = lean_ctor_get(v_rule_3668_, 0);
v_nfields_3673_ = lean_ctor_get(v_rule_3668_, 1);
v_rhs_3674_ = lean_ctor_get(v_rule_3668_, 2);
v_isSharedCheck_3719_ = !lean_is_exclusive(v_rule_3668_);
if (v_isSharedCheck_3719_ == 0)
{
v___x_3676_ = v_rule_3668_;
v_isShared_3677_ = v_isSharedCheck_3719_;
goto v_resetjp_3675_;
}
else
{
lean_inc(v_rhs_3674_);
lean_inc(v_nfields_3673_);
lean_inc(v_ctor_3672_);
lean_dec(v_rule_3668_);
v___x_3676_ = lean_box(0);
v_isShared_3677_ = v_isSharedCheck_3719_;
goto v_resetjp_3675_;
}
v_resetjp_3675_:
{
lean_object* v___x_3678_; 
v___x_3678_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_ctor_3672_, v_a_3669_, v_a_3670_);
if (lean_obj_tag(v___x_3678_) == 0)
{
lean_object* v_a_3679_; lean_object* v_fst_3680_; lean_object* v_snd_3681_; lean_object* v___x_3682_; 
v_a_3679_ = lean_ctor_get(v___x_3678_, 0);
lean_inc(v_a_3679_);
lean_dec_ref_known(v___x_3678_, 1);
v_fst_3680_ = lean_ctor_get(v_a_3679_, 0);
lean_inc(v_fst_3680_);
v_snd_3681_ = lean_ctor_get(v_a_3679_, 1);
lean_inc(v_snd_3681_);
lean_dec(v_a_3679_);
v___x_3682_ = l_LeanExport_dumpExpr(v_rhs_3674_, v_a_3669_, v_snd_3681_);
if (lean_obj_tag(v___x_3682_) == 0)
{
lean_object* v_a_3683_; lean_object* v___x_3685_; uint8_t v_isShared_3686_; uint8_t v_isSharedCheck_3702_; 
v_a_3683_ = lean_ctor_get(v___x_3682_, 0);
v_isSharedCheck_3702_ = !lean_is_exclusive(v___x_3682_);
if (v_isSharedCheck_3702_ == 0)
{
v___x_3685_ = v___x_3682_;
v_isShared_3686_ = v_isSharedCheck_3702_;
goto v_resetjp_3684_;
}
else
{
lean_inc(v_a_3683_);
lean_dec(v___x_3682_);
v___x_3685_ = lean_box(0);
v_isShared_3686_ = v_isSharedCheck_3702_;
goto v_resetjp_3684_;
}
v_resetjp_3684_:
{
lean_object* v_fst_3687_; lean_object* v_snd_3688_; lean_object* v___x_3690_; uint8_t v_isShared_3691_; uint8_t v_isSharedCheck_3701_; 
v_fst_3687_ = lean_ctor_get(v_a_3683_, 0);
v_snd_3688_ = lean_ctor_get(v_a_3683_, 1);
v_isSharedCheck_3701_ = !lean_is_exclusive(v_a_3683_);
if (v_isSharedCheck_3701_ == 0)
{
v___x_3690_ = v_a_3683_;
v_isShared_3691_ = v_isSharedCheck_3701_;
goto v_resetjp_3689_;
}
else
{
lean_inc(v_snd_3688_);
lean_inc(v_fst_3687_);
lean_dec(v_a_3683_);
v___x_3690_ = lean_box(0);
v_isShared_3691_ = v_isSharedCheck_3701_;
goto v_resetjp_3689_;
}
v_resetjp_3689_:
{
lean_object* v___x_3693_; 
if (v_isShared_3677_ == 0)
{
lean_ctor_set(v___x_3676_, 2, v_fst_3687_);
lean_ctor_set(v___x_3676_, 0, v_fst_3680_);
v___x_3693_ = v___x_3676_;
goto v_reusejp_3692_;
}
else
{
lean_object* v_reuseFailAlloc_3700_; 
v_reuseFailAlloc_3700_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3700_, 0, v_fst_3680_);
lean_ctor_set(v_reuseFailAlloc_3700_, 1, v_nfields_3673_);
lean_ctor_set(v_reuseFailAlloc_3700_, 2, v_fst_3687_);
v___x_3693_ = v_reuseFailAlloc_3700_;
goto v_reusejp_3692_;
}
v_reusejp_3692_:
{
lean_object* v___x_3695_; 
if (v_isShared_3691_ == 0)
{
lean_ctor_set(v___x_3690_, 0, v___x_3693_);
v___x_3695_ = v___x_3690_;
goto v_reusejp_3694_;
}
else
{
lean_object* v_reuseFailAlloc_3699_; 
v_reuseFailAlloc_3699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3699_, 0, v___x_3693_);
lean_ctor_set(v_reuseFailAlloc_3699_, 1, v_snd_3688_);
v___x_3695_ = v_reuseFailAlloc_3699_;
goto v_reusejp_3694_;
}
v_reusejp_3694_:
{
lean_object* v___x_3697_; 
if (v_isShared_3686_ == 0)
{
lean_ctor_set(v___x_3685_, 0, v___x_3695_);
v___x_3697_ = v___x_3685_;
goto v_reusejp_3696_;
}
else
{
lean_object* v_reuseFailAlloc_3698_; 
v_reuseFailAlloc_3698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3698_, 0, v___x_3695_);
v___x_3697_ = v_reuseFailAlloc_3698_;
goto v_reusejp_3696_;
}
v_reusejp_3696_:
{
return v___x_3697_;
}
}
}
}
}
}
else
{
lean_object* v_a_3703_; lean_object* v___x_3705_; uint8_t v_isShared_3706_; uint8_t v_isSharedCheck_3710_; 
lean_dec(v_fst_3680_);
lean_del_object(v___x_3676_);
lean_dec(v_nfields_3673_);
v_a_3703_ = lean_ctor_get(v___x_3682_, 0);
v_isSharedCheck_3710_ = !lean_is_exclusive(v___x_3682_);
if (v_isSharedCheck_3710_ == 0)
{
v___x_3705_ = v___x_3682_;
v_isShared_3706_ = v_isSharedCheck_3710_;
goto v_resetjp_3704_;
}
else
{
lean_inc(v_a_3703_);
lean_dec(v___x_3682_);
v___x_3705_ = lean_box(0);
v_isShared_3706_ = v_isSharedCheck_3710_;
goto v_resetjp_3704_;
}
v_resetjp_3704_:
{
lean_object* v___x_3708_; 
if (v_isShared_3706_ == 0)
{
v___x_3708_ = v___x_3705_;
goto v_reusejp_3707_;
}
else
{
lean_object* v_reuseFailAlloc_3709_; 
v_reuseFailAlloc_3709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3709_, 0, v_a_3703_);
v___x_3708_ = v_reuseFailAlloc_3709_;
goto v_reusejp_3707_;
}
v_reusejp_3707_:
{
return v___x_3708_;
}
}
}
}
else
{
lean_object* v_a_3711_; lean_object* v___x_3713_; uint8_t v_isShared_3714_; uint8_t v_isSharedCheck_3718_; 
lean_del_object(v___x_3676_);
lean_dec_ref(v_rhs_3674_);
lean_dec(v_nfields_3673_);
v_a_3711_ = lean_ctor_get(v___x_3678_, 0);
v_isSharedCheck_3718_ = !lean_is_exclusive(v___x_3678_);
if (v_isSharedCheck_3718_ == 0)
{
v___x_3713_ = v___x_3678_;
v_isShared_3714_ = v_isSharedCheck_3718_;
goto v_resetjp_3712_;
}
else
{
lean_inc(v_a_3711_);
lean_dec(v___x_3678_);
v___x_3713_ = lean_box(0);
v_isShared_3714_ = v_isSharedCheck_3718_;
goto v_resetjp_3712_;
}
v_resetjp_3712_:
{
lean_object* v___x_3716_; 
if (v_isShared_3714_ == 0)
{
v___x_3716_ = v___x_3713_;
goto v_reusejp_3715_;
}
else
{
lean_object* v_reuseFailAlloc_3717_; 
v_reuseFailAlloc_3717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3717_, 0, v_a_3711_);
v___x_3716_ = v_reuseFailAlloc_3717_;
goto v_reusejp_3715_;
}
v_reusejp_3715_:
{
return v___x_3716_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object* v_x_3720_, lean_object* v_x_3721_, lean_object* v___y_3722_, lean_object* v___y_3723_){
_start:
{
if (lean_obj_tag(v_x_3720_) == 0)
{
lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; 
v___x_3725_ = l_List_reverse___redArg(v_x_3721_);
v___x_3726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3726_, 0, v___x_3725_);
lean_ctor_set(v___x_3726_, 1, v___y_3723_);
v___x_3727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3726_);
return v___x_3727_;
}
else
{
lean_object* v_head_3728_; lean_object* v_tail_3729_; lean_object* v___x_3731_; uint8_t v_isShared_3732_; uint8_t v_isSharedCheck_3749_; 
v_head_3728_ = lean_ctor_get(v_x_3720_, 0);
v_tail_3729_ = lean_ctor_get(v_x_3720_, 1);
v_isSharedCheck_3749_ = !lean_is_exclusive(v_x_3720_);
if (v_isSharedCheck_3749_ == 0)
{
v___x_3731_ = v_x_3720_;
v_isShared_3732_ = v_isSharedCheck_3749_;
goto v_resetjp_3730_;
}
else
{
lean_inc(v_tail_3729_);
lean_inc(v_head_3728_);
lean_dec(v_x_3720_);
v___x_3731_ = lean_box(0);
v_isShared_3732_ = v_isSharedCheck_3749_;
goto v_resetjp_3730_;
}
v_resetjp_3730_:
{
lean_object* v___x_3733_; 
v___x_3733_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_head_3728_, v___y_3722_, v___y_3723_);
if (lean_obj_tag(v___x_3733_) == 0)
{
lean_object* v_a_3734_; lean_object* v_fst_3735_; lean_object* v_snd_3736_; lean_object* v___x_3738_; 
v_a_3734_ = lean_ctor_get(v___x_3733_, 0);
lean_inc(v_a_3734_);
lean_dec_ref_known(v___x_3733_, 1);
v_fst_3735_ = lean_ctor_get(v_a_3734_, 0);
lean_inc(v_fst_3735_);
v_snd_3736_ = lean_ctor_get(v_a_3734_, 1);
lean_inc(v_snd_3736_);
lean_dec(v_a_3734_);
if (v_isShared_3732_ == 0)
{
lean_ctor_set(v___x_3731_, 1, v_x_3721_);
lean_ctor_set(v___x_3731_, 0, v_fst_3735_);
v___x_3738_ = v___x_3731_;
goto v_reusejp_3737_;
}
else
{
lean_object* v_reuseFailAlloc_3740_; 
v_reuseFailAlloc_3740_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3740_, 0, v_fst_3735_);
lean_ctor_set(v_reuseFailAlloc_3740_, 1, v_x_3721_);
v___x_3738_ = v_reuseFailAlloc_3740_;
goto v_reusejp_3737_;
}
v_reusejp_3737_:
{
v_x_3720_ = v_tail_3729_;
v_x_3721_ = v___x_3738_;
v___y_3723_ = v_snd_3736_;
goto _start;
}
}
else
{
lean_object* v_a_3741_; lean_object* v___x_3743_; uint8_t v_isShared_3744_; uint8_t v_isSharedCheck_3748_; 
lean_del_object(v___x_3731_);
lean_dec(v_tail_3729_);
lean_dec(v_x_3721_);
v_a_3741_ = lean_ctor_get(v___x_3733_, 0);
v_isSharedCheck_3748_ = !lean_is_exclusive(v___x_3733_);
if (v_isSharedCheck_3748_ == 0)
{
v___x_3743_ = v___x_3733_;
v_isShared_3744_ = v_isSharedCheck_3748_;
goto v_resetjp_3742_;
}
else
{
lean_inc(v_a_3741_);
lean_dec(v___x_3733_);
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
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17(lean_object* v_x_3750_, lean_object* v_x_3751_, lean_object* v___y_3752_, lean_object* v___y_3753_){
_start:
{
if (lean_obj_tag(v_x_3750_) == 0)
{
lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; 
v___x_3755_ = l_List_reverse___redArg(v_x_3751_);
v___x_3756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3756_, 0, v___x_3755_);
lean_ctor_set(v___x_3756_, 1, v___y_3753_);
v___x_3757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3757_, 0, v___x_3756_);
return v___x_3757_;
}
else
{
lean_object* v_head_3758_; lean_object* v_tail_3759_; lean_object* v___x_3761_; uint8_t v_isShared_3762_; uint8_t v_isSharedCheck_3820_; 
v_head_3758_ = lean_ctor_get(v_x_3750_, 0);
v_tail_3759_ = lean_ctor_get(v_x_3750_, 1);
v_isSharedCheck_3820_ = !lean_is_exclusive(v_x_3750_);
if (v_isSharedCheck_3820_ == 0)
{
v___x_3761_ = v_x_3750_;
v_isShared_3762_ = v_isSharedCheck_3820_;
goto v_resetjp_3760_;
}
else
{
lean_inc(v_tail_3759_);
lean_inc(v_head_3758_);
lean_dec(v_x_3750_);
v___x_3761_ = lean_box(0);
v_isShared_3762_ = v_isSharedCheck_3820_;
goto v_resetjp_3760_;
}
v_resetjp_3760_:
{
lean_object* v_toConstantVal_3763_; lean_object* v_all_3764_; lean_object* v_numParams_3765_; lean_object* v_numIndices_3766_; lean_object* v_numMotives_3767_; lean_object* v_numMinors_3768_; lean_object* v_rules_3769_; uint8_t v_k_3770_; uint8_t v_isUnsafe_3771_; lean_object* v___x_3773_; uint8_t v_isShared_3774_; uint8_t v_isSharedCheck_3819_; 
v_toConstantVal_3763_ = lean_ctor_get(v_head_3758_, 0);
v_all_3764_ = lean_ctor_get(v_head_3758_, 1);
v_numParams_3765_ = lean_ctor_get(v_head_3758_, 2);
v_numIndices_3766_ = lean_ctor_get(v_head_3758_, 3);
v_numMotives_3767_ = lean_ctor_get(v_head_3758_, 4);
v_numMinors_3768_ = lean_ctor_get(v_head_3758_, 5);
v_rules_3769_ = lean_ctor_get(v_head_3758_, 6);
v_k_3770_ = lean_ctor_get_uint8(v_head_3758_, sizeof(void*)*7);
v_isUnsafe_3771_ = lean_ctor_get_uint8(v_head_3758_, sizeof(void*)*7 + 1);
v_isSharedCheck_3819_ = !lean_is_exclusive(v_head_3758_);
if (v_isSharedCheck_3819_ == 0)
{
v___x_3773_ = v_head_3758_;
v_isShared_3774_ = v_isSharedCheck_3819_;
goto v_resetjp_3772_;
}
else
{
lean_inc(v_rules_3769_);
lean_inc(v_numMinors_3768_);
lean_inc(v_numMotives_3767_);
lean_inc(v_numIndices_3766_);
lean_inc(v_numParams_3765_);
lean_inc(v_all_3764_);
lean_inc(v_toConstantVal_3763_);
lean_dec(v_head_3758_);
v___x_3773_ = lean_box(0);
v_isShared_3774_ = v_isSharedCheck_3819_;
goto v_resetjp_3772_;
}
v_resetjp_3772_:
{
lean_object* v___x_3775_; 
v___x_3775_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3763_, v___y_3752_, v___y_3753_);
if (lean_obj_tag(v___x_3775_) == 0)
{
lean_object* v_a_3776_; lean_object* v_fst_3777_; lean_object* v_snd_3778_; lean_object* v___x_3779_; 
v_a_3776_ = lean_ctor_get(v___x_3775_, 0);
lean_inc(v_a_3776_);
lean_dec_ref_known(v___x_3775_, 1);
v_fst_3777_ = lean_ctor_get(v_a_3776_, 0);
lean_inc(v_fst_3777_);
v_snd_3778_ = lean_ctor_get(v_a_3776_, 1);
lean_inc(v_snd_3778_);
lean_dec(v_a_3776_);
v___x_3779_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3764_, v___y_3752_, v_snd_3778_);
if (lean_obj_tag(v___x_3779_) == 0)
{
lean_object* v_a_3780_; lean_object* v_fst_3781_; lean_object* v_snd_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; 
v_a_3780_ = lean_ctor_get(v___x_3779_, 0);
lean_inc(v_a_3780_);
lean_dec_ref_known(v___x_3779_, 1);
v_fst_3781_ = lean_ctor_get(v_a_3780_, 0);
lean_inc(v_fst_3781_);
v_snd_3782_ = lean_ctor_get(v_a_3780_, 1);
lean_inc(v_snd_3782_);
lean_dec(v_a_3780_);
v___x_3783_ = lean_box(0);
v___x_3784_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_rules_3769_, v___x_3783_, v___y_3752_, v_snd_3782_);
if (lean_obj_tag(v___x_3784_) == 0)
{
lean_object* v_a_3785_; lean_object* v_fst_3786_; lean_object* v_snd_3787_; lean_object* v___x_3789_; 
v_a_3785_ = lean_ctor_get(v___x_3784_, 0);
lean_inc(v_a_3785_);
lean_dec_ref_known(v___x_3784_, 1);
v_fst_3786_ = lean_ctor_get(v_a_3785_, 0);
lean_inc(v_fst_3786_);
v_snd_3787_ = lean_ctor_get(v_a_3785_, 1);
lean_inc(v_snd_3787_);
lean_dec(v_a_3785_);
if (v_isShared_3774_ == 0)
{
lean_ctor_set(v___x_3773_, 6, v_fst_3781_);
lean_ctor_set(v___x_3773_, 5, v_fst_3786_);
lean_ctor_set(v___x_3773_, 4, v_numParams_3765_);
lean_ctor_set(v___x_3773_, 3, v_numMotives_3767_);
lean_ctor_set(v___x_3773_, 2, v_numMinors_3768_);
lean_ctor_set(v___x_3773_, 1, v_numIndices_3766_);
lean_ctor_set(v___x_3773_, 0, v_fst_3777_);
v___x_3789_ = v___x_3773_;
goto v_reusejp_3788_;
}
else
{
lean_object* v_reuseFailAlloc_3794_; 
v_reuseFailAlloc_3794_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_3794_, 0, v_fst_3777_);
lean_ctor_set(v_reuseFailAlloc_3794_, 1, v_numIndices_3766_);
lean_ctor_set(v_reuseFailAlloc_3794_, 2, v_numMinors_3768_);
lean_ctor_set(v_reuseFailAlloc_3794_, 3, v_numMotives_3767_);
lean_ctor_set(v_reuseFailAlloc_3794_, 4, v_numParams_3765_);
lean_ctor_set(v_reuseFailAlloc_3794_, 5, v_fst_3786_);
lean_ctor_set(v_reuseFailAlloc_3794_, 6, v_fst_3781_);
v___x_3789_ = v_reuseFailAlloc_3794_;
goto v_reusejp_3788_;
}
v_reusejp_3788_:
{
lean_object* v___x_3791_; 
lean_ctor_set_uint8(v___x_3789_, sizeof(void*)*7, v_isUnsafe_3771_);
lean_ctor_set_uint8(v___x_3789_, sizeof(void*)*7 + 1, v_k_3770_);
if (v_isShared_3762_ == 0)
{
lean_ctor_set(v___x_3761_, 1, v_x_3751_);
lean_ctor_set(v___x_3761_, 0, v___x_3789_);
v___x_3791_ = v___x_3761_;
goto v_reusejp_3790_;
}
else
{
lean_object* v_reuseFailAlloc_3793_; 
v_reuseFailAlloc_3793_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3793_, 0, v___x_3789_);
lean_ctor_set(v_reuseFailAlloc_3793_, 1, v_x_3751_);
v___x_3791_ = v_reuseFailAlloc_3793_;
goto v_reusejp_3790_;
}
v_reusejp_3790_:
{
v_x_3750_ = v_tail_3759_;
v_x_3751_ = v___x_3791_;
v___y_3753_ = v_snd_3787_;
goto _start;
}
}
}
else
{
lean_object* v_a_3795_; lean_object* v___x_3797_; uint8_t v_isShared_3798_; uint8_t v_isSharedCheck_3802_; 
lean_dec(v_fst_3781_);
lean_dec(v_fst_3777_);
lean_del_object(v___x_3773_);
lean_dec(v_numMinors_3768_);
lean_dec(v_numMotives_3767_);
lean_dec(v_numIndices_3766_);
lean_dec(v_numParams_3765_);
lean_del_object(v___x_3761_);
lean_dec(v_tail_3759_);
lean_dec(v_x_3751_);
v_a_3795_ = lean_ctor_get(v___x_3784_, 0);
v_isSharedCheck_3802_ = !lean_is_exclusive(v___x_3784_);
if (v_isSharedCheck_3802_ == 0)
{
v___x_3797_ = v___x_3784_;
v_isShared_3798_ = v_isSharedCheck_3802_;
goto v_resetjp_3796_;
}
else
{
lean_inc(v_a_3795_);
lean_dec(v___x_3784_);
v___x_3797_ = lean_box(0);
v_isShared_3798_ = v_isSharedCheck_3802_;
goto v_resetjp_3796_;
}
v_resetjp_3796_:
{
lean_object* v___x_3800_; 
if (v_isShared_3798_ == 0)
{
v___x_3800_ = v___x_3797_;
goto v_reusejp_3799_;
}
else
{
lean_object* v_reuseFailAlloc_3801_; 
v_reuseFailAlloc_3801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3801_, 0, v_a_3795_);
v___x_3800_ = v_reuseFailAlloc_3801_;
goto v_reusejp_3799_;
}
v_reusejp_3799_:
{
return v___x_3800_;
}
}
}
}
else
{
lean_object* v_a_3803_; lean_object* v___x_3805_; uint8_t v_isShared_3806_; uint8_t v_isSharedCheck_3810_; 
lean_dec(v_fst_3777_);
lean_del_object(v___x_3773_);
lean_dec(v_rules_3769_);
lean_dec(v_numMinors_3768_);
lean_dec(v_numMotives_3767_);
lean_dec(v_numIndices_3766_);
lean_dec(v_numParams_3765_);
lean_del_object(v___x_3761_);
lean_dec(v_tail_3759_);
lean_dec(v_x_3751_);
v_a_3803_ = lean_ctor_get(v___x_3779_, 0);
v_isSharedCheck_3810_ = !lean_is_exclusive(v___x_3779_);
if (v_isSharedCheck_3810_ == 0)
{
v___x_3805_ = v___x_3779_;
v_isShared_3806_ = v_isSharedCheck_3810_;
goto v_resetjp_3804_;
}
else
{
lean_inc(v_a_3803_);
lean_dec(v___x_3779_);
v___x_3805_ = lean_box(0);
v_isShared_3806_ = v_isSharedCheck_3810_;
goto v_resetjp_3804_;
}
v_resetjp_3804_:
{
lean_object* v___x_3808_; 
if (v_isShared_3806_ == 0)
{
v___x_3808_ = v___x_3805_;
goto v_reusejp_3807_;
}
else
{
lean_object* v_reuseFailAlloc_3809_; 
v_reuseFailAlloc_3809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3809_, 0, v_a_3803_);
v___x_3808_ = v_reuseFailAlloc_3809_;
goto v_reusejp_3807_;
}
v_reusejp_3807_:
{
return v___x_3808_;
}
}
}
}
else
{
lean_object* v_a_3811_; lean_object* v___x_3813_; uint8_t v_isShared_3814_; uint8_t v_isSharedCheck_3818_; 
lean_del_object(v___x_3773_);
lean_dec(v_rules_3769_);
lean_dec(v_numMinors_3768_);
lean_dec(v_numMotives_3767_);
lean_dec(v_numIndices_3766_);
lean_dec(v_numParams_3765_);
lean_dec(v_all_3764_);
lean_del_object(v___x_3761_);
lean_dec(v_tail_3759_);
lean_dec(v_x_3751_);
v_a_3811_ = lean_ctor_get(v___x_3775_, 0);
v_isSharedCheck_3818_ = !lean_is_exclusive(v___x_3775_);
if (v_isSharedCheck_3818_ == 0)
{
v___x_3813_ = v___x_3775_;
v_isShared_3814_ = v_isSharedCheck_3818_;
goto v_resetjp_3812_;
}
else
{
lean_inc(v_a_3811_);
lean_dec(v___x_3775_);
v___x_3813_ = lean_box(0);
v_isShared_3814_ = v_isSharedCheck_3818_;
goto v_resetjp_3812_;
}
v_resetjp_3812_:
{
lean_object* v___x_3816_; 
if (v_isShared_3814_ == 0)
{
v___x_3816_ = v___x_3813_;
goto v_reusejp_3815_;
}
else
{
lean_object* v_reuseFailAlloc_3817_; 
v_reuseFailAlloc_3817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3817_, 0, v_a_3811_);
v___x_3816_ = v_reuseFailAlloc_3817_;
goto v_reusejp_3815_;
}
v_reusejp_3815_:
{
return v___x_3816_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(uint8_t v___x_3859_, lean_object* v_as_x27_3860_, lean_object* v_b_3861_, lean_object* v___y_3862_, lean_object* v___y_3863_){
_start:
{
if (lean_obj_tag(v_as_x27_3860_) == 0)
{
lean_object* v___x_3865_; lean_object* v___x_3866_; 
v___x_3865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3865_, 0, v_b_3861_);
lean_ctor_set(v___x_3865_, 1, v___y_3863_);
v___x_3866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3866_, 0, v___x_3865_);
return v___x_3866_;
}
else
{
lean_object* v_head_3867_; lean_object* v_tail_3868_; lean_object* v_env_3869_; lean_object* v___x_3870_; lean_object* v___y_3872_; lean_object* v___y_3873_; lean_object* v___x_3901_; 
lean_dec_ref(v_b_3861_);
v_head_3867_ = lean_ctor_get(v_as_x27_3860_, 0);
v_tail_3868_ = lean_ctor_get(v_as_x27_3860_, 1);
v_env_3869_ = lean_ctor_get(v___y_3862_, 0);
v___x_3870_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__0));
lean_inc(v_head_3867_);
lean_inc_ref(v_env_3869_);
v___x_3901_ = l_Lean_Environment_find_x3f(v_env_3869_, v_head_3867_, v___x_3859_);
if (lean_obj_tag(v___x_3901_) == 1)
{
lean_object* v_val_3902_; 
v_val_3902_ = lean_ctor_get(v___x_3901_, 0);
lean_inc(v_val_3902_);
lean_dec_ref_known(v___x_3901_, 1);
if (lean_obj_tag(v_val_3902_) == 4)
{
lean_object* v_val_3903_; lean_object* v_visitedNames_3904_; lean_object* v_visitedLevels_3905_; lean_object* v_visitedExprs_3906_; lean_object* v_visitedConstants_3907_; lean_object* v_noMDataExprs_3908_; uint8_t v_exportMData_3909_; uint8_t v_exportUnsafe_3910_; uint8_t v_ignoreMissing_3911_; lean_object* v_recursorMap_3912_; lean_object* v___x_3914_; uint8_t v_isShared_3915_; uint8_t v_isSharedCheck_3954_; 
v_val_3903_ = lean_ctor_get(v_val_3902_, 0);
lean_inc_ref(v_val_3903_);
lean_dec_ref_known(v_val_3902_, 1);
v_visitedNames_3904_ = lean_ctor_get(v___y_3863_, 0);
v_visitedLevels_3905_ = lean_ctor_get(v___y_3863_, 1);
v_visitedExprs_3906_ = lean_ctor_get(v___y_3863_, 2);
v_visitedConstants_3907_ = lean_ctor_get(v___y_3863_, 3);
v_noMDataExprs_3908_ = lean_ctor_get(v___y_3863_, 4);
v_exportMData_3909_ = lean_ctor_get_uint8(v___y_3863_, sizeof(void*)*6);
v_exportUnsafe_3910_ = lean_ctor_get_uint8(v___y_3863_, sizeof(void*)*6 + 1);
v_ignoreMissing_3911_ = lean_ctor_get_uint8(v___y_3863_, sizeof(void*)*6 + 2);
v_recursorMap_3912_ = lean_ctor_get(v___y_3863_, 5);
v_isSharedCheck_3954_ = !lean_is_exclusive(v___y_3863_);
if (v_isSharedCheck_3954_ == 0)
{
v___x_3914_ = v___y_3863_;
v_isShared_3915_ = v_isSharedCheck_3954_;
goto v_resetjp_3913_;
}
else
{
lean_inc(v_recursorMap_3912_);
lean_inc(v_noMDataExprs_3908_);
lean_inc(v_visitedConstants_3907_);
lean_inc(v_visitedExprs_3906_);
lean_inc(v_visitedLevels_3905_);
lean_inc(v_visitedNames_3904_);
lean_dec(v___y_3863_);
v___x_3914_ = lean_box(0);
v_isShared_3915_ = v_isSharedCheck_3954_;
goto v_resetjp_3913_;
}
v_resetjp_3913_:
{
lean_object* v_toConstantVal_3916_; uint8_t v_kind_3917_; lean_object* v___x_3918_; lean_object* v___x_3920_; 
v_toConstantVal_3916_ = lean_ctor_get(v_val_3903_, 0);
lean_inc_ref(v_toConstantVal_3916_);
v_kind_3917_ = lean_ctor_get_uint8(v_val_3903_, sizeof(void*)*1);
lean_dec_ref(v_val_3903_);
lean_inc(v_head_3867_);
v___x_3918_ = l_Lean_NameHashSet_insert(v_visitedConstants_3907_, v_head_3867_);
if (v_isShared_3915_ == 0)
{
lean_ctor_set(v___x_3914_, 3, v___x_3918_);
v___x_3920_ = v___x_3914_;
goto v_reusejp_3919_;
}
else
{
lean_object* v_reuseFailAlloc_3953_; 
v_reuseFailAlloc_3953_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3953_, 0, v_visitedNames_3904_);
lean_ctor_set(v_reuseFailAlloc_3953_, 1, v_visitedLevels_3905_);
lean_ctor_set(v_reuseFailAlloc_3953_, 2, v_visitedExprs_3906_);
lean_ctor_set(v_reuseFailAlloc_3953_, 3, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3953_, 4, v_noMDataExprs_3908_);
lean_ctor_set(v_reuseFailAlloc_3953_, 5, v_recursorMap_3912_);
lean_ctor_set_uint8(v_reuseFailAlloc_3953_, sizeof(void*)*6, v_exportMData_3909_);
lean_ctor_set_uint8(v_reuseFailAlloc_3953_, sizeof(void*)*6 + 1, v_exportUnsafe_3910_);
lean_ctor_set_uint8(v_reuseFailAlloc_3953_, sizeof(void*)*6 + 2, v_ignoreMissing_3911_);
v___x_3920_ = v_reuseFailAlloc_3953_;
goto v_reusejp_3919_;
}
v_reusejp_3919_:
{
lean_object* v___x_3921_; 
v___x_3921_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3916_, v___y_3862_, v___x_3920_);
if (lean_obj_tag(v___x_3921_) == 0)
{
lean_object* v_a_3922_; lean_object* v_fst_3923_; lean_object* v_snd_3924_; lean_object* v___x_3926_; uint8_t v_isShared_3927_; uint8_t v_isSharedCheck_3944_; 
v_a_3922_ = lean_ctor_get(v___x_3921_, 0);
lean_inc(v_a_3922_);
lean_dec_ref_known(v___x_3921_, 1);
v_fst_3923_ = lean_ctor_get(v_a_3922_, 0);
v_snd_3924_ = lean_ctor_get(v_a_3922_, 1);
v_isSharedCheck_3944_ = !lean_is_exclusive(v_a_3922_);
if (v_isSharedCheck_3944_ == 0)
{
v___x_3926_ = v_a_3922_;
v_isShared_3927_ = v_isSharedCheck_3944_;
goto v_resetjp_3925_;
}
else
{
lean_inc(v_snd_3924_);
lean_inc(v_fst_3923_);
lean_dec(v_a_3922_);
v___x_3926_ = lean_box(0);
v_isShared_3927_ = v_isSharedCheck_3944_;
goto v_resetjp_3925_;
}
v_resetjp_3925_:
{
lean_object* v___x_3928_; lean_object* v___x_3930_; 
v___x_3928_ = l___private_LeanExport_Basic_0__Lean_QuotKind_spelling(v_kind_3917_);
if (v_isShared_3927_ == 0)
{
lean_ctor_set_tag(v___x_3926_, 4);
lean_ctor_set(v___x_3926_, 1, v___x_3928_);
v___x_3930_ = v___x_3926_;
goto v_reusejp_3929_;
}
else
{
lean_object* v_reuseFailAlloc_3943_; 
v_reuseFailAlloc_3943_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3943_, 0, v_fst_3923_);
lean_ctor_set(v_reuseFailAlloc_3943_, 1, v___x_3928_);
v___x_3930_ = v_reuseFailAlloc_3943_;
goto v_reusejp_3929_;
}
v_reusejp_3929_:
{
lean_object* v___x_3931_; 
v___x_3931_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_3930_, v___y_3862_, v_snd_3924_);
if (lean_obj_tag(v___x_3931_) == 0)
{
lean_object* v_a_3932_; lean_object* v_snd_3933_; 
v_a_3932_ = lean_ctor_get(v___x_3931_, 0);
lean_inc(v_a_3932_);
lean_dec_ref_known(v___x_3931_, 1);
v_snd_3933_ = lean_ctor_get(v_a_3932_, 1);
lean_inc(v_snd_3933_);
lean_dec(v_a_3932_);
v_as_x27_3860_ = v_tail_3868_;
v_b_3861_ = v___x_3870_;
v___y_3863_ = v_snd_3933_;
goto _start;
}
else
{
lean_object* v_a_3935_; lean_object* v___x_3937_; uint8_t v_isShared_3938_; uint8_t v_isSharedCheck_3942_; 
v_a_3935_ = lean_ctor_get(v___x_3931_, 0);
v_isSharedCheck_3942_ = !lean_is_exclusive(v___x_3931_);
if (v_isSharedCheck_3942_ == 0)
{
v___x_3937_ = v___x_3931_;
v_isShared_3938_ = v_isSharedCheck_3942_;
goto v_resetjp_3936_;
}
else
{
lean_inc(v_a_3935_);
lean_dec(v___x_3931_);
v___x_3937_ = lean_box(0);
v_isShared_3938_ = v_isSharedCheck_3942_;
goto v_resetjp_3936_;
}
v_resetjp_3936_:
{
lean_object* v___x_3940_; 
if (v_isShared_3938_ == 0)
{
v___x_3940_ = v___x_3937_;
goto v_reusejp_3939_;
}
else
{
lean_object* v_reuseFailAlloc_3941_; 
v_reuseFailAlloc_3941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3941_, 0, v_a_3935_);
v___x_3940_ = v_reuseFailAlloc_3941_;
goto v_reusejp_3939_;
}
v_reusejp_3939_:
{
return v___x_3940_;
}
}
}
}
}
}
else
{
lean_object* v_a_3945_; lean_object* v___x_3947_; uint8_t v_isShared_3948_; uint8_t v_isSharedCheck_3952_; 
v_a_3945_ = lean_ctor_get(v___x_3921_, 0);
v_isSharedCheck_3952_ = !lean_is_exclusive(v___x_3921_);
if (v_isSharedCheck_3952_ == 0)
{
v___x_3947_ = v___x_3921_;
v_isShared_3948_ = v_isSharedCheck_3952_;
goto v_resetjp_3946_;
}
else
{
lean_inc(v_a_3945_);
lean_dec(v___x_3921_);
v___x_3947_ = lean_box(0);
v_isShared_3948_ = v_isSharedCheck_3952_;
goto v_resetjp_3946_;
}
v_resetjp_3946_:
{
lean_object* v___x_3950_; 
if (v_isShared_3948_ == 0)
{
v___x_3950_ = v___x_3947_;
goto v_reusejp_3949_;
}
else
{
lean_object* v_reuseFailAlloc_3951_; 
v_reuseFailAlloc_3951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3951_, 0, v_a_3945_);
v___x_3950_ = v_reuseFailAlloc_3951_;
goto v_reusejp_3949_;
}
v_reusejp_3949_:
{
return v___x_3950_;
}
}
}
}
}
}
else
{
lean_dec(v_val_3902_);
v___y_3872_ = v___y_3862_;
v___y_3873_ = v___y_3863_;
goto v___jp_3871_;
}
}
else
{
lean_dec(v___x_3901_);
v___y_3872_ = v___y_3862_;
v___y_3873_ = v___y_3863_;
goto v___jp_3871_;
}
v___jp_3871_:
{
uint8_t v_ignoreMissing_3874_; 
v_ignoreMissing_3874_ = lean_ctor_get_uint8(v___y_3873_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_3874_ == 0)
{
lean_object* v___x_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; uint8_t v___x_3880_; lean_object* v___x_3881_; lean_object* v___x_3882_; lean_object* v___x_3883_; lean_object* v___x_3884_; lean_object* v___x_3885_; lean_object* v___x_3886_; 
v___x_3875_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3876_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_3877_ = lean_unsigned_to_nat(288u);
v___x_3878_ = lean_unsigned_to_nat(52u);
v___x_3879_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__1));
v___x_3880_ = 1;
lean_inc(v_head_3867_);
v___x_3881_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_3867_, v___x_3880_);
v___x_3882_ = lean_string_append(v___x_3879_, v___x_3881_);
lean_dec_ref(v___x_3881_);
v___x_3883_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__2));
v___x_3884_ = lean_string_append(v___x_3882_, v___x_3883_);
v___x_3885_ = l_mkPanicMessageWithDecl(v___x_3875_, v___x_3876_, v___x_3877_, v___x_3878_, v___x_3884_);
lean_dec_ref(v___x_3884_);
v___x_3886_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_3885_, v___y_3872_, v___y_3873_);
if (lean_obj_tag(v___x_3886_) == 0)
{
lean_object* v_a_3887_; lean_object* v_snd_3888_; 
v_a_3887_ = lean_ctor_get(v___x_3886_, 0);
lean_inc(v_a_3887_);
lean_dec_ref_known(v___x_3886_, 1);
v_snd_3888_ = lean_ctor_get(v_a_3887_, 1);
lean_inc(v_snd_3888_);
lean_dec(v_a_3887_);
v_as_x27_3860_ = v_tail_3868_;
v_b_3861_ = v___x_3870_;
v___y_3863_ = v_snd_3888_;
goto _start;
}
else
{
lean_object* v_a_3890_; lean_object* v___x_3892_; uint8_t v_isShared_3893_; uint8_t v_isSharedCheck_3897_; 
v_a_3890_ = lean_ctor_get(v___x_3886_, 0);
v_isSharedCheck_3897_ = !lean_is_exclusive(v___x_3886_);
if (v_isSharedCheck_3897_ == 0)
{
v___x_3892_ = v___x_3886_;
v_isShared_3893_ = v_isSharedCheck_3897_;
goto v_resetjp_3891_;
}
else
{
lean_inc(v_a_3890_);
lean_dec(v___x_3886_);
v___x_3892_ = lean_box(0);
v_isShared_3893_ = v_isSharedCheck_3897_;
goto v_resetjp_3891_;
}
v_resetjp_3891_:
{
lean_object* v___x_3895_; 
if (v_isShared_3893_ == 0)
{
v___x_3895_ = v___x_3892_;
goto v_reusejp_3894_;
}
else
{
lean_object* v_reuseFailAlloc_3896_; 
v_reuseFailAlloc_3896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3896_, 0, v_a_3890_);
v___x_3895_ = v_reuseFailAlloc_3896_;
goto v_reusejp_3894_;
}
v_reusejp_3894_:
{
return v___x_3895_;
}
}
}
}
else
{
lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; 
v___x_3898_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__4));
v___x_3899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3899_, 0, v___x_3898_);
lean_ctor_set(v___x_3899_, 1, v___y_3873_);
v___x_3900_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3900_, 0, v___x_3899_);
return v___x_3900_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__13(void){
_start:
{
lean_object* v___x_3957_; lean_object* v___x_3958_; lean_object* v___x_3959_; 
v___x_3957_ = l_Lean_NameSet_empty;
v___x_3958_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__12));
v___x_3959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3959_, 0, v___x_3958_);
lean_ctor_set(v___x_3959_, 1, v___x_3957_);
return v___x_3959_;
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__14(void){
_start:
{
lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
v___x_3960_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__13, &l_LeanExport_dumpConstant___closed__13_once, _init_l_LeanExport_dumpConstant___closed__13);
v___x_3961_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__12));
v___x_3962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3962_, 0, v___x_3961_);
lean_ctor_set(v___x_3962_, 1, v___x_3960_);
return v___x_3962_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2(void){
_start:
{
lean_object* v___x_3965_; lean_object* v___x_3966_; lean_object* v___x_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3970_; 
v___x_3965_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1));
v___x_3966_ = lean_unsigned_to_nat(11u);
v___x_3967_ = lean_unsigned_to_nat(309u);
v___x_3968_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_3969_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3970_ = l_mkPanicMessageWithDecl(v___x_3969_, v___x_3968_, v___x_3967_, v___x_3966_, v___x_3965_);
return v___x_3970_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4(void){
_start:
{
lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; lean_object* v___x_3976_; lean_object* v___x_3977_; 
v___x_3972_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3));
v___x_3973_ = lean_unsigned_to_nat(6u);
v___x_3974_ = lean_unsigned_to_nat(297u);
v___x_3975_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_3976_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3977_ = l_mkPanicMessageWithDecl(v___x_3976_, v___x_3975_, v___x_3974_, v___x_3973_, v___x_3972_);
return v___x_3977_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(uint8_t v___x_3978_, lean_object* v_val_3979_, lean_object* v_as_x27_3980_, lean_object* v_b_3981_, lean_object* v___y_3982_, lean_object* v___y_3983_){
_start:
{
if (lean_obj_tag(v_as_x27_3980_) == 0)
{
lean_object* v___x_3985_; lean_object* v___x_3986_; 
v___x_3985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3985_, 0, v_b_3981_);
lean_ctor_set(v___x_3985_, 1, v___y_3983_);
v___x_3986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3986_, 0, v___x_3985_);
return v___x_3986_;
}
else
{
lean_object* v_head_3987_; lean_object* v_tail_3988_; lean_object* v___y_3990_; lean_object* v_snd_4021_; lean_object* v_fst_4022_; lean_object* v_fst_4023_; lean_object* v_snd_4024_; lean_object* v___y_4026_; lean_object* v_toConstantVal_4027_; lean_object* v_ctors_4028_; uint8_t v___y_4029_; lean_object* v___y_4108_; lean_object* v_env_4119_; lean_object* v___x_4120_; 
v_head_3987_ = lean_ctor_get(v_as_x27_3980_, 0);
v_tail_3988_ = lean_ctor_get(v_as_x27_3980_, 1);
v_snd_4021_ = lean_ctor_get(v_b_3981_, 1);
lean_inc(v_snd_4021_);
v_fst_4022_ = lean_ctor_get(v_b_3981_, 0);
lean_inc(v_fst_4022_);
lean_dec_ref(v_b_3981_);
v_fst_4023_ = lean_ctor_get(v_snd_4021_, 0);
lean_inc(v_fst_4023_);
v_snd_4024_ = lean_ctor_get(v_snd_4021_, 1);
lean_inc(v_snd_4024_);
lean_dec(v_snd_4021_);
v_env_4119_ = lean_ctor_get(v___y_3982_, 0);
lean_inc(v_head_3987_);
lean_inc_ref(v_env_4119_);
v___x_4120_ = l_Lean_Environment_find_x3f(v_env_4119_, v_head_3987_, v___x_3978_);
if (lean_obj_tag(v___x_4120_) == 0)
{
lean_object* v___x_4121_; lean_object* v___x_4122_; 
v___x_4121_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8);
v___x_4122_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_4121_);
v___y_4108_ = v___x_4122_;
goto v___jp_4107_;
}
else
{
lean_object* v_val_4123_; 
v_val_4123_ = lean_ctor_get(v___x_4120_, 0);
lean_inc(v_val_4123_);
lean_dec_ref_known(v___x_4120_, 1);
v___y_4108_ = v_val_4123_;
goto v___jp_4107_;
}
v___jp_3989_:
{
if (lean_obj_tag(v___y_3990_) == 0)
{
lean_object* v_a_3991_; lean_object* v___x_3993_; uint8_t v_isShared_3994_; uint8_t v_isSharedCheck_4012_; 
v_a_3991_ = lean_ctor_get(v___y_3990_, 0);
v_isSharedCheck_4012_ = !lean_is_exclusive(v___y_3990_);
if (v_isSharedCheck_4012_ == 0)
{
v___x_3993_ = v___y_3990_;
v_isShared_3994_ = v_isSharedCheck_4012_;
goto v_resetjp_3992_;
}
else
{
lean_inc(v_a_3991_);
lean_dec(v___y_3990_);
v___x_3993_ = lean_box(0);
v_isShared_3994_ = v_isSharedCheck_4012_;
goto v_resetjp_3992_;
}
v_resetjp_3992_:
{
lean_object* v_fst_3995_; 
v_fst_3995_ = lean_ctor_get(v_a_3991_, 0);
lean_inc(v_fst_3995_);
if (lean_obj_tag(v_fst_3995_) == 0)
{
lean_object* v_snd_3996_; lean_object* v___x_3998_; uint8_t v_isShared_3999_; uint8_t v_isSharedCheck_4007_; 
v_snd_3996_ = lean_ctor_get(v_a_3991_, 1);
v_isSharedCheck_4007_ = !lean_is_exclusive(v_a_3991_);
if (v_isSharedCheck_4007_ == 0)
{
lean_object* v_unused_4008_; 
v_unused_4008_ = lean_ctor_get(v_a_3991_, 0);
lean_dec(v_unused_4008_);
v___x_3998_ = v_a_3991_;
v_isShared_3999_ = v_isSharedCheck_4007_;
goto v_resetjp_3997_;
}
else
{
lean_inc(v_snd_3996_);
lean_dec(v_a_3991_);
v___x_3998_ = lean_box(0);
v_isShared_3999_ = v_isSharedCheck_4007_;
goto v_resetjp_3997_;
}
v_resetjp_3997_:
{
lean_object* v_a_4000_; lean_object* v___x_4002_; 
v_a_4000_ = lean_ctor_get(v_fst_3995_, 0);
lean_inc(v_a_4000_);
lean_dec_ref_known(v_fst_3995_, 1);
if (v_isShared_3999_ == 0)
{
lean_ctor_set(v___x_3998_, 0, v_a_4000_);
v___x_4002_ = v___x_3998_;
goto v_reusejp_4001_;
}
else
{
lean_object* v_reuseFailAlloc_4006_; 
v_reuseFailAlloc_4006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4006_, 0, v_a_4000_);
lean_ctor_set(v_reuseFailAlloc_4006_, 1, v_snd_3996_);
v___x_4002_ = v_reuseFailAlloc_4006_;
goto v_reusejp_4001_;
}
v_reusejp_4001_:
{
lean_object* v___x_4004_; 
if (v_isShared_3994_ == 0)
{
lean_ctor_set(v___x_3993_, 0, v___x_4002_);
v___x_4004_ = v___x_3993_;
goto v_reusejp_4003_;
}
else
{
lean_object* v_reuseFailAlloc_4005_; 
v_reuseFailAlloc_4005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4005_, 0, v___x_4002_);
v___x_4004_ = v_reuseFailAlloc_4005_;
goto v_reusejp_4003_;
}
v_reusejp_4003_:
{
return v___x_4004_;
}
}
}
}
else
{
lean_object* v_snd_4009_; lean_object* v_a_4010_; 
lean_del_object(v___x_3993_);
v_snd_4009_ = lean_ctor_get(v_a_3991_, 1);
lean_inc(v_snd_4009_);
lean_dec(v_a_3991_);
v_a_4010_ = lean_ctor_get(v_fst_3995_, 0);
lean_inc(v_a_4010_);
lean_dec_ref_known(v_fst_3995_, 1);
v_as_x27_3980_ = v_tail_3988_;
v_b_3981_ = v_a_4010_;
v___y_3983_ = v_snd_4009_;
goto _start;
}
}
}
else
{
lean_object* v_a_4013_; lean_object* v___x_4015_; uint8_t v_isShared_4016_; uint8_t v_isSharedCheck_4020_; 
v_a_4013_ = lean_ctor_get(v___y_3990_, 0);
v_isSharedCheck_4020_ = !lean_is_exclusive(v___y_3990_);
if (v_isSharedCheck_4020_ == 0)
{
v___x_4015_ = v___y_3990_;
v_isShared_4016_ = v_isSharedCheck_4020_;
goto v_resetjp_4014_;
}
else
{
lean_inc(v_a_4013_);
lean_dec(v___y_3990_);
v___x_4015_ = lean_box(0);
v_isShared_4016_ = v_isSharedCheck_4020_;
goto v_resetjp_4014_;
}
v_resetjp_4014_:
{
lean_object* v___x_4018_; 
if (v_isShared_4016_ == 0)
{
v___x_4018_ = v___x_4015_;
goto v_reusejp_4017_;
}
else
{
lean_object* v_reuseFailAlloc_4019_; 
v_reuseFailAlloc_4019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4019_, 0, v_a_4013_);
v___x_4018_ = v_reuseFailAlloc_4019_;
goto v_reusejp_4017_;
}
v_reusejp_4017_:
{
return v___x_4018_;
}
}
}
}
v___jp_4025_:
{
lean_object* v___x_4030_; lean_object* v___x_4031_; 
v___x_4030_ = lean_array_push(v_fst_4022_, v___y_4026_);
v___x_4031_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_4029_, v___x_3978_, v_ctors_4028_, v_fst_4023_, v___y_3982_, v___y_3983_);
lean_dec(v_ctors_4028_);
if (lean_obj_tag(v___x_4031_) == 0)
{
lean_object* v_a_4032_; lean_object* v_snd_4033_; lean_object* v_fst_4034_; lean_object* v___x_4036_; uint8_t v_isShared_4037_; uint8_t v_isSharedCheck_4098_; 
v_a_4032_ = lean_ctor_get(v___x_4031_, 0);
lean_inc(v_a_4032_);
lean_dec_ref_known(v___x_4031_, 1);
v_snd_4033_ = lean_ctor_get(v_a_4032_, 1);
v_fst_4034_ = lean_ctor_get(v_a_4032_, 0);
v_isSharedCheck_4098_ = !lean_is_exclusive(v_a_4032_);
if (v_isSharedCheck_4098_ == 0)
{
v___x_4036_ = v_a_4032_;
v_isShared_4037_ = v_isSharedCheck_4098_;
goto v_resetjp_4035_;
}
else
{
lean_inc(v_snd_4033_);
lean_inc(v_fst_4034_);
lean_dec(v_a_4032_);
v___x_4036_ = lean_box(0);
v_isShared_4037_ = v_isSharedCheck_4098_;
goto v_resetjp_4035_;
}
v_resetjp_4035_:
{
lean_object* v_visitedNames_4038_; lean_object* v_visitedLevels_4039_; lean_object* v_visitedExprs_4040_; lean_object* v_visitedConstants_4041_; lean_object* v_noMDataExprs_4042_; uint8_t v_exportMData_4043_; uint8_t v_exportUnsafe_4044_; uint8_t v_ignoreMissing_4045_; lean_object* v_recursorMap_4046_; lean_object* v___x_4048_; uint8_t v_isShared_4049_; uint8_t v_isSharedCheck_4097_; 
v_visitedNames_4038_ = lean_ctor_get(v_snd_4033_, 0);
v_visitedLevels_4039_ = lean_ctor_get(v_snd_4033_, 1);
v_visitedExprs_4040_ = lean_ctor_get(v_snd_4033_, 2);
v_visitedConstants_4041_ = lean_ctor_get(v_snd_4033_, 3);
v_noMDataExprs_4042_ = lean_ctor_get(v_snd_4033_, 4);
v_exportMData_4043_ = lean_ctor_get_uint8(v_snd_4033_, sizeof(void*)*6);
v_exportUnsafe_4044_ = lean_ctor_get_uint8(v_snd_4033_, sizeof(void*)*6 + 1);
v_ignoreMissing_4045_ = lean_ctor_get_uint8(v_snd_4033_, sizeof(void*)*6 + 2);
v_recursorMap_4046_ = lean_ctor_get(v_snd_4033_, 5);
v_isSharedCheck_4097_ = !lean_is_exclusive(v_snd_4033_);
if (v_isSharedCheck_4097_ == 0)
{
v___x_4048_ = v_snd_4033_;
v_isShared_4049_ = v_isSharedCheck_4097_;
goto v_resetjp_4047_;
}
else
{
lean_inc(v_recursorMap_4046_);
lean_inc(v_noMDataExprs_4042_);
lean_inc(v_visitedConstants_4041_);
lean_inc(v_visitedExprs_4040_);
lean_inc(v_visitedLevels_4039_);
lean_inc(v_visitedNames_4038_);
lean_dec(v_snd_4033_);
v___x_4048_ = lean_box(0);
v_isShared_4049_ = v_isSharedCheck_4097_;
goto v_resetjp_4047_;
}
v_resetjp_4047_:
{
lean_object* v_type_4050_; lean_object* v___x_4051_; lean_object* v___x_4053_; 
v_type_4050_ = lean_ctor_get(v_toConstantVal_4027_, 2);
lean_inc_ref(v_type_4050_);
lean_dec_ref(v_toConstantVal_4027_);
lean_inc(v_head_3987_);
v___x_4051_ = l_Lean_NameHashSet_insert(v_visitedConstants_4041_, v_head_3987_);
if (v_isShared_4049_ == 0)
{
lean_ctor_set(v___x_4048_, 3, v___x_4051_);
v___x_4053_ = v___x_4048_;
goto v_reusejp_4052_;
}
else
{
lean_object* v_reuseFailAlloc_4096_; 
v_reuseFailAlloc_4096_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4096_, 0, v_visitedNames_4038_);
lean_ctor_set(v_reuseFailAlloc_4096_, 1, v_visitedLevels_4039_);
lean_ctor_set(v_reuseFailAlloc_4096_, 2, v_visitedExprs_4040_);
lean_ctor_set(v_reuseFailAlloc_4096_, 3, v___x_4051_);
lean_ctor_set(v_reuseFailAlloc_4096_, 4, v_noMDataExprs_4042_);
lean_ctor_set(v_reuseFailAlloc_4096_, 5, v_recursorMap_4046_);
lean_ctor_set_uint8(v_reuseFailAlloc_4096_, sizeof(void*)*6, v_exportMData_4043_);
lean_ctor_set_uint8(v_reuseFailAlloc_4096_, sizeof(void*)*6 + 1, v_exportUnsafe_4044_);
lean_ctor_set_uint8(v_reuseFailAlloc_4096_, sizeof(void*)*6 + 2, v_ignoreMissing_4045_);
v___x_4053_ = v_reuseFailAlloc_4096_;
goto v_reusejp_4052_;
}
v_reusejp_4052_:
{
lean_object* v___x_4054_; 
v___x_4054_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4050_, v___y_3982_, v___x_4053_);
if (lean_obj_tag(v___x_4054_) == 0)
{
lean_object* v_a_4055_; lean_object* v_snd_4056_; lean_object* v___x_4058_; uint8_t v_isShared_4059_; uint8_t v_isSharedCheck_4086_; 
v_a_4055_ = lean_ctor_get(v___x_4054_, 0);
lean_inc(v_a_4055_);
lean_dec_ref_known(v___x_4054_, 1);
v_snd_4056_ = lean_ctor_get(v_a_4055_, 1);
v_isSharedCheck_4086_ = !lean_is_exclusive(v_a_4055_);
if (v_isSharedCheck_4086_ == 0)
{
lean_object* v_unused_4087_; 
v_unused_4087_ = lean_ctor_get(v_a_4055_, 0);
lean_dec(v_unused_4087_);
v___x_4058_ = v_a_4055_;
v_isShared_4059_ = v_isSharedCheck_4086_;
goto v_resetjp_4057_;
}
else
{
lean_inc(v_snd_4056_);
lean_dec(v_a_4055_);
v___x_4058_ = lean_box(0);
v_isShared_4059_ = v_isSharedCheck_4086_;
goto v_resetjp_4057_;
}
v_resetjp_4057_:
{
lean_object* v_toConstantVal_4060_; lean_object* v_recursorMap_4061_; lean_object* v_name_4062_; lean_object* v___x_4063_; 
v_toConstantVal_4060_ = lean_ctor_get(v_val_3979_, 0);
v_recursorMap_4061_ = lean_ctor_get(v_snd_4056_, 5);
v_name_4062_ = lean_ctor_get(v_toConstantVal_4060_, 0);
v___x_4063_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_recursorMap_4061_, v_name_4062_);
if (lean_obj_tag(v___x_4063_) == 1)
{
lean_object* v_val_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4068_; 
v_val_4064_ = lean_ctor_get(v___x_4063_, 0);
lean_inc(v_val_4064_);
lean_dec_ref_known(v___x_4063_, 1);
v___x_4065_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0));
v___x_4066_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v___x_4065_, v_snd_4024_, v_val_4064_);
if (v_isShared_4059_ == 0)
{
lean_ctor_set(v___x_4058_, 1, v___x_4066_);
lean_ctor_set(v___x_4058_, 0, v_fst_4034_);
v___x_4068_ = v___x_4058_;
goto v_reusejp_4067_;
}
else
{
lean_object* v_reuseFailAlloc_4073_; 
v_reuseFailAlloc_4073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4073_, 0, v_fst_4034_);
lean_ctor_set(v_reuseFailAlloc_4073_, 1, v___x_4066_);
v___x_4068_ = v_reuseFailAlloc_4073_;
goto v_reusejp_4067_;
}
v_reusejp_4067_:
{
lean_object* v___x_4070_; 
if (v_isShared_4037_ == 0)
{
lean_ctor_set(v___x_4036_, 1, v___x_4068_);
lean_ctor_set(v___x_4036_, 0, v___x_4030_);
v___x_4070_ = v___x_4036_;
goto v_reusejp_4069_;
}
else
{
lean_object* v_reuseFailAlloc_4072_; 
v_reuseFailAlloc_4072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4072_, 0, v___x_4030_);
lean_ctor_set(v_reuseFailAlloc_4072_, 1, v___x_4068_);
v___x_4070_ = v_reuseFailAlloc_4072_;
goto v_reusejp_4069_;
}
v_reusejp_4069_:
{
v_as_x27_3980_ = v_tail_3988_;
v_b_3981_ = v___x_4070_;
v___y_3983_ = v_snd_4056_;
goto _start;
}
}
}
else
{
lean_object* v___x_4074_; lean_object* v___x_4075_; uint8_t v___x_4076_; 
lean_dec(v___x_4063_);
v___x_4074_ = lean_array_get_size(v_fst_4034_);
v___x_4075_ = lean_unsigned_to_nat(0u);
v___x_4076_ = lean_nat_dec_eq(v___x_4074_, v___x_4075_);
if (v___x_4076_ == 0)
{
lean_object* v___x_4077_; lean_object* v___x_4078_; 
lean_del_object(v___x_4058_);
lean_del_object(v___x_4036_);
lean_dec(v_fst_4034_);
lean_dec_ref(v___x_4030_);
lean_dec(v_snd_4024_);
v___x_4077_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2);
v___x_4078_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v___x_4077_, v___y_3982_, v_snd_4056_);
v___y_3990_ = v___x_4078_;
goto v___jp_3989_;
}
else
{
lean_object* v___x_4080_; 
if (v_isShared_4059_ == 0)
{
lean_ctor_set(v___x_4058_, 1, v_snd_4024_);
lean_ctor_set(v___x_4058_, 0, v_fst_4034_);
v___x_4080_ = v___x_4058_;
goto v_reusejp_4079_;
}
else
{
lean_object* v_reuseFailAlloc_4085_; 
v_reuseFailAlloc_4085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4085_, 0, v_fst_4034_);
lean_ctor_set(v_reuseFailAlloc_4085_, 1, v_snd_4024_);
v___x_4080_ = v_reuseFailAlloc_4085_;
goto v_reusejp_4079_;
}
v_reusejp_4079_:
{
lean_object* v___x_4082_; 
if (v_isShared_4037_ == 0)
{
lean_ctor_set(v___x_4036_, 1, v___x_4080_);
lean_ctor_set(v___x_4036_, 0, v___x_4030_);
v___x_4082_ = v___x_4036_;
goto v_reusejp_4081_;
}
else
{
lean_object* v_reuseFailAlloc_4084_; 
v_reuseFailAlloc_4084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4084_, 0, v___x_4030_);
lean_ctor_set(v_reuseFailAlloc_4084_, 1, v___x_4080_);
v___x_4082_ = v_reuseFailAlloc_4084_;
goto v_reusejp_4081_;
}
v_reusejp_4081_:
{
v_as_x27_3980_ = v_tail_3988_;
v_b_3981_ = v___x_4082_;
v___y_3983_ = v_snd_4056_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4088_; lean_object* v___x_4090_; uint8_t v_isShared_4091_; uint8_t v_isSharedCheck_4095_; 
lean_del_object(v___x_4036_);
lean_dec(v_fst_4034_);
lean_dec_ref(v___x_4030_);
lean_dec(v_snd_4024_);
v_a_4088_ = lean_ctor_get(v___x_4054_, 0);
v_isSharedCheck_4095_ = !lean_is_exclusive(v___x_4054_);
if (v_isSharedCheck_4095_ == 0)
{
v___x_4090_ = v___x_4054_;
v_isShared_4091_ = v_isSharedCheck_4095_;
goto v_resetjp_4089_;
}
else
{
lean_inc(v_a_4088_);
lean_dec(v___x_4054_);
v___x_4090_ = lean_box(0);
v_isShared_4091_ = v_isSharedCheck_4095_;
goto v_resetjp_4089_;
}
v_resetjp_4089_:
{
lean_object* v___x_4093_; 
if (v_isShared_4091_ == 0)
{
v___x_4093_ = v___x_4090_;
goto v_reusejp_4092_;
}
else
{
lean_object* v_reuseFailAlloc_4094_; 
v_reuseFailAlloc_4094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4094_, 0, v_a_4088_);
v___x_4093_ = v_reuseFailAlloc_4094_;
goto v_reusejp_4092_;
}
v_reusejp_4092_:
{
return v___x_4093_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4099_; lean_object* v___x_4101_; uint8_t v_isShared_4102_; uint8_t v_isSharedCheck_4106_; 
lean_dec_ref(v___x_4030_);
lean_dec_ref(v_toConstantVal_4027_);
lean_dec(v_snd_4024_);
v_a_4099_ = lean_ctor_get(v___x_4031_, 0);
v_isSharedCheck_4106_ = !lean_is_exclusive(v___x_4031_);
if (v_isSharedCheck_4106_ == 0)
{
v___x_4101_ = v___x_4031_;
v_isShared_4102_ = v_isSharedCheck_4106_;
goto v_resetjp_4100_;
}
else
{
lean_inc(v_a_4099_);
lean_dec(v___x_4031_);
v___x_4101_ = lean_box(0);
v_isShared_4102_ = v_isSharedCheck_4106_;
goto v_resetjp_4100_;
}
v_resetjp_4100_:
{
lean_object* v___x_4104_; 
if (v_isShared_4102_ == 0)
{
v___x_4104_ = v___x_4101_;
goto v_reusejp_4103_;
}
else
{
lean_object* v_reuseFailAlloc_4105_; 
v_reuseFailAlloc_4105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4105_, 0, v_a_4099_);
v___x_4104_ = v_reuseFailAlloc_4105_;
goto v_reusejp_4103_;
}
v_reusejp_4103_:
{
return v___x_4104_;
}
}
}
}
v___jp_4107_:
{
lean_object* v___x_4109_; uint8_t v_isUnsafe_4110_; 
v___x_4109_ = l_Lean_ConstantInfo_inductiveVal_x21(v___y_4108_);
lean_dec_ref(v___y_4108_);
v_isUnsafe_4110_ = lean_ctor_get_uint8(v___x_4109_, sizeof(void*)*6 + 1);
if (v_isUnsafe_4110_ == 0)
{
lean_object* v_toConstantVal_4111_; lean_object* v_ctors_4112_; uint8_t v___x_4113_; 
v_toConstantVal_4111_ = lean_ctor_get(v___x_4109_, 0);
lean_inc_ref(v_toConstantVal_4111_);
v_ctors_4112_ = lean_ctor_get(v___x_4109_, 4);
lean_inc(v_ctors_4112_);
v___x_4113_ = 1;
v___y_4026_ = v___x_4109_;
v_toConstantVal_4027_ = v_toConstantVal_4111_;
v_ctors_4028_ = v_ctors_4112_;
v___y_4029_ = v___x_4113_;
goto v___jp_4025_;
}
else
{
uint8_t v_exportUnsafe_4114_; 
v_exportUnsafe_4114_ = lean_ctor_get_uint8(v___y_3983_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4114_ == 0)
{
lean_object* v___x_4115_; lean_object* v___x_4116_; 
lean_dec_ref(v___x_4109_);
lean_dec(v_snd_4024_);
lean_dec(v_fst_4023_);
lean_dec(v_fst_4022_);
v___x_4115_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4);
v___x_4116_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v___x_4115_, v___y_3982_, v___y_3983_);
v___y_3990_ = v___x_4116_;
goto v___jp_3989_;
}
else
{
lean_object* v_toConstantVal_4117_; lean_object* v_ctors_4118_; 
v_toConstantVal_4117_ = lean_ctor_get(v___x_4109_, 0);
lean_inc_ref(v_toConstantVal_4117_);
v_ctors_4118_ = lean_ctor_get(v___x_4109_, 4);
lean_inc(v_ctors_4118_);
v___y_4026_ = v___x_4109_;
v_toConstantVal_4027_ = v_toConstantVal_4117_;
v_ctors_4028_ = v_ctors_4118_;
v___y_4029_ = v_exportUnsafe_4114_;
goto v___jp_4025_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19(lean_object* v_as_4124_, size_t v_sz_4125_, size_t v_i_4126_, lean_object* v_b_4127_, lean_object* v___y_4128_, lean_object* v___y_4129_){
_start:
{
uint8_t v___x_4131_; 
v___x_4131_ = lean_usize_dec_lt(v_i_4126_, v_sz_4125_);
if (v___x_4131_ == 0)
{
lean_object* v___x_4132_; lean_object* v___x_4133_; 
v___x_4132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4132_, 0, v_b_4127_);
lean_ctor_set(v___x_4132_, 1, v___y_4129_);
v___x_4133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4133_, 0, v___x_4132_);
return v___x_4133_;
}
else
{
lean_object* v_visitedNames_4134_; lean_object* v_visitedLevels_4135_; lean_object* v_visitedExprs_4136_; lean_object* v_visitedConstants_4137_; lean_object* v_noMDataExprs_4138_; uint8_t v_exportMData_4139_; uint8_t v_exportUnsafe_4140_; uint8_t v_ignoreMissing_4141_; lean_object* v_recursorMap_4142_; lean_object* v___x_4144_; uint8_t v_isShared_4145_; uint8_t v_isSharedCheck_4161_; 
v_visitedNames_4134_ = lean_ctor_get(v___y_4129_, 0);
v_visitedLevels_4135_ = lean_ctor_get(v___y_4129_, 1);
v_visitedExprs_4136_ = lean_ctor_get(v___y_4129_, 2);
v_visitedConstants_4137_ = lean_ctor_get(v___y_4129_, 3);
v_noMDataExprs_4138_ = lean_ctor_get(v___y_4129_, 4);
v_exportMData_4139_ = lean_ctor_get_uint8(v___y_4129_, sizeof(void*)*6);
v_exportUnsafe_4140_ = lean_ctor_get_uint8(v___y_4129_, sizeof(void*)*6 + 1);
v_ignoreMissing_4141_ = lean_ctor_get_uint8(v___y_4129_, sizeof(void*)*6 + 2);
v_recursorMap_4142_ = lean_ctor_get(v___y_4129_, 5);
v_isSharedCheck_4161_ = !lean_is_exclusive(v___y_4129_);
if (v_isSharedCheck_4161_ == 0)
{
v___x_4144_ = v___y_4129_;
v_isShared_4145_ = v_isSharedCheck_4161_;
goto v_resetjp_4143_;
}
else
{
lean_inc(v_recursorMap_4142_);
lean_inc(v_noMDataExprs_4138_);
lean_inc(v_visitedConstants_4137_);
lean_inc(v_visitedExprs_4136_);
lean_inc(v_visitedLevels_4135_);
lean_inc(v_visitedNames_4134_);
lean_dec(v___y_4129_);
v___x_4144_ = lean_box(0);
v_isShared_4145_ = v_isSharedCheck_4161_;
goto v_resetjp_4143_;
}
v_resetjp_4143_:
{
lean_object* v_a_4146_; lean_object* v_toConstantVal_4147_; lean_object* v_name_4148_; lean_object* v_type_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4153_; 
v_a_4146_ = lean_array_uget_borrowed(v_as_4124_, v_i_4126_);
v_toConstantVal_4147_ = lean_ctor_get(v_a_4146_, 0);
v_name_4148_ = lean_ctor_get(v_toConstantVal_4147_, 0);
v_type_4149_ = lean_ctor_get(v_toConstantVal_4147_, 2);
v___x_4150_ = lean_box(0);
lean_inc(v_name_4148_);
v___x_4151_ = l_Lean_NameHashSet_insert(v_visitedConstants_4137_, v_name_4148_);
if (v_isShared_4145_ == 0)
{
lean_ctor_set(v___x_4144_, 3, v___x_4151_);
v___x_4153_ = v___x_4144_;
goto v_reusejp_4152_;
}
else
{
lean_object* v_reuseFailAlloc_4160_; 
v_reuseFailAlloc_4160_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4160_, 0, v_visitedNames_4134_);
lean_ctor_set(v_reuseFailAlloc_4160_, 1, v_visitedLevels_4135_);
lean_ctor_set(v_reuseFailAlloc_4160_, 2, v_visitedExprs_4136_);
lean_ctor_set(v_reuseFailAlloc_4160_, 3, v___x_4151_);
lean_ctor_set(v_reuseFailAlloc_4160_, 4, v_noMDataExprs_4138_);
lean_ctor_set(v_reuseFailAlloc_4160_, 5, v_recursorMap_4142_);
lean_ctor_set_uint8(v_reuseFailAlloc_4160_, sizeof(void*)*6, v_exportMData_4139_);
lean_ctor_set_uint8(v_reuseFailAlloc_4160_, sizeof(void*)*6 + 1, v_exportUnsafe_4140_);
lean_ctor_set_uint8(v_reuseFailAlloc_4160_, sizeof(void*)*6 + 2, v_ignoreMissing_4141_);
v___x_4153_ = v_reuseFailAlloc_4160_;
goto v_reusejp_4152_;
}
v_reusejp_4152_:
{
lean_object* v___x_4154_; 
lean_inc_ref(v_type_4149_);
v___x_4154_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4149_, v___y_4128_, v___x_4153_);
if (lean_obj_tag(v___x_4154_) == 0)
{
lean_object* v_a_4155_; lean_object* v_snd_4156_; size_t v___x_4157_; size_t v___x_4158_; 
v_a_4155_ = lean_ctor_get(v___x_4154_, 0);
lean_inc(v_a_4155_);
lean_dec_ref_known(v___x_4154_, 1);
v_snd_4156_ = lean_ctor_get(v_a_4155_, 1);
lean_inc(v_snd_4156_);
lean_dec(v_a_4155_);
v___x_4157_ = ((size_t)1ULL);
v___x_4158_ = lean_usize_add(v_i_4126_, v___x_4157_);
v_i_4126_ = v___x_4158_;
v_b_4127_ = v___x_4150_;
v___y_4129_ = v_snd_4156_;
goto _start;
}
else
{
return v___x_4154_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(lean_object* v_as_x27_4162_, lean_object* v_b_4163_, lean_object* v___y_4164_, lean_object* v___y_4165_){
_start:
{
if (lean_obj_tag(v_as_x27_4162_) == 0)
{
lean_object* v___x_4167_; lean_object* v___x_4168_; 
v___x_4167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4167_, 0, v_b_4163_);
lean_ctor_set(v___x_4167_, 1, v___y_4165_);
v___x_4168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4168_, 0, v___x_4167_);
return v___x_4168_;
}
else
{
lean_object* v_head_4169_; lean_object* v_tail_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; 
v_head_4169_ = lean_ctor_get(v_as_x27_4162_, 0);
v_tail_4170_ = lean_ctor_get(v_as_x27_4162_, 1);
v___x_4171_ = lean_box(0);
lean_inc(v_head_4169_);
v___x_4172_ = l_LeanExport_dumpConstant(v_head_4169_, v___y_4164_, v___y_4165_);
if (lean_obj_tag(v___x_4172_) == 0)
{
lean_object* v_a_4173_; lean_object* v_snd_4174_; 
v_a_4173_ = lean_ctor_get(v___x_4172_, 0);
lean_inc(v_a_4173_);
lean_dec_ref_known(v___x_4172_, 1);
v_snd_4174_ = lean_ctor_get(v_a_4173_, 1);
lean_inc(v_snd_4174_);
lean_dec(v_a_4173_);
v_as_x27_4162_ = v_tail_4170_;
v_b_4163_ = v___x_4171_;
v___y_4165_ = v_snd_4174_;
goto _start;
}
else
{
return v___x_4172_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object* v_c_4176_, lean_object* v_a_4177_, lean_object* v_a_4178_){
_start:
{
lean_object* v___y_4185_; uint8_t v___y_4186_; lean_object* v___y_4187_; lean_object* v_env_4207_; uint8_t v___x_4208_; lean_object* v___x_4209_; 
v_env_4207_ = lean_ctor_get(v_a_4177_, 0);
v___x_4208_ = 0;
lean_inc(v_c_4176_);
lean_inc_ref(v_env_4207_);
v___x_4209_ = l_Lean_Environment_find_x3f(v_env_4207_, v_c_4176_, v___x_4208_);
if (lean_obj_tag(v___x_4209_) == 1)
{
lean_object* v_val_4210_; lean_object* v___x_4211_; lean_object* v___y_4213_; lean_object* v___y_4214_; lean_object* v___y_4215_; uint8_t v___y_4216_; lean_object* v___y_4217_; lean_object* v___y_4218_; lean_object* v___y_4219_; lean_object* v_fst_4220_; lean_object* v_snd_4221_; uint8_t v___x_4644_; 
v_val_4210_ = lean_ctor_get(v___x_4209_, 0);
lean_inc(v_val_4210_);
lean_dec_ref_known(v___x_4209_, 1);
v___x_4211_ = lean_box(0);
v___x_4644_ = l_Lean_ConstantInfo_isUnsafe(v_val_4210_);
if (v___x_4644_ == 0)
{
uint8_t v___x_4645_; 
v___x_4645_ = l_Lean_ConstantInfo_isPartial(v_val_4210_);
if (v___x_4645_ == 0)
{
goto v___jp_4297_;
}
else
{
goto v___jp_4642_;
}
}
else
{
goto v___jp_4642_;
}
v___jp_4212_:
{
size_t v_sz_4222_; size_t v___x_4223_; lean_object* v___x_4224_; 
v_sz_4222_ = lean_array_size(v_fst_4220_);
v___x_4223_ = ((size_t)0ULL);
v___x_4224_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(v_fst_4220_, v_sz_4222_, v___x_4223_, v___y_4219_, v_a_4177_, v_snd_4221_);
if (lean_obj_tag(v___x_4224_) == 0)
{
lean_object* v_a_4225_; lean_object* v_snd_4226_; lean_object* v___x_4227_; 
v_a_4225_ = lean_ctor_get(v___x_4224_, 0);
lean_inc(v_a_4225_);
lean_dec_ref_known(v___x_4224_, 1);
v_snd_4226_ = lean_ctor_get(v_a_4225_, 1);
lean_inc(v_snd_4226_);
lean_dec(v_a_4225_);
v___x_4227_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_fst_4220_, v_sz_4222_, v___x_4223_, v___y_4219_, v_a_4177_, v_snd_4226_);
if (lean_obj_tag(v___x_4227_) == 0)
{
lean_object* v_a_4228_; lean_object* v_snd_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; 
v_a_4228_ = lean_ctor_get(v___x_4227_, 0);
lean_inc(v_a_4228_);
lean_dec_ref_known(v___x_4227_, 1);
v_snd_4229_ = lean_ctor_get(v_a_4228_, 1);
lean_inc(v_snd_4229_);
lean_dec(v_a_4228_);
v___x_4230_ = lean_array_to_list(v___y_4215_);
v___x_4231_ = lean_box(0);
v___x_4232_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(v___x_4230_, v___x_4231_, v_a_4177_, v_snd_4229_);
if (lean_obj_tag(v___x_4232_) == 0)
{
lean_object* v_a_4233_; lean_object* v_fst_4234_; lean_object* v_snd_4235_; lean_object* v___x_4236_; lean_object* v___x_4237_; 
v_a_4233_ = lean_ctor_get(v___x_4232_, 0);
lean_inc(v_a_4233_);
lean_dec_ref_known(v___x_4232_, 1);
v_fst_4234_ = lean_ctor_get(v_a_4233_, 0);
lean_inc(v_fst_4234_);
v_snd_4235_ = lean_ctor_get(v_a_4233_, 1);
lean_inc(v_snd_4235_);
lean_dec(v_a_4233_);
v___x_4236_ = lean_array_to_list(v___y_4214_);
v___x_4237_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(v___x_4236_, v___x_4231_, v_a_4177_, v_snd_4235_);
if (lean_obj_tag(v___x_4237_) == 0)
{
lean_object* v_a_4238_; lean_object* v_fst_4239_; lean_object* v_snd_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; 
v_a_4238_ = lean_ctor_get(v___x_4237_, 0);
lean_inc(v_a_4238_);
lean_dec_ref_known(v___x_4237_, 1);
v_fst_4239_ = lean_ctor_get(v_a_4238_, 0);
lean_inc(v_fst_4239_);
v_snd_4240_ = lean_ctor_get(v_a_4238_, 1);
lean_inc(v_snd_4240_);
lean_dec(v_a_4238_);
v___x_4241_ = lean_array_to_list(v_fst_4220_);
v___x_4242_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17(v___x_4241_, v___x_4231_, v_a_4177_, v_snd_4240_);
if (lean_obj_tag(v___x_4242_) == 0)
{
lean_object* v_a_4243_; lean_object* v_fst_4244_; lean_object* v_snd_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; 
v_a_4243_ = lean_ctor_get(v___x_4242_, 0);
lean_inc(v_a_4243_);
lean_dec_ref_known(v___x_4242_, 1);
v_fst_4244_ = lean_ctor_get(v_a_4243_, 0);
lean_inc(v_fst_4244_);
v_snd_4245_ = lean_ctor_get(v_a_4243_, 1);
lean_inc(v_snd_4245_);
lean_dec(v_a_4243_);
v___x_4246_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_4246_, 0, v_fst_4234_);
lean_ctor_set(v___x_4246_, 1, v_fst_4239_);
lean_ctor_set(v___x_4246_, 2, v_fst_4244_);
v___x_4247_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4246_, v_a_4177_, v_snd_4245_);
if (lean_obj_tag(v___x_4247_) == 0)
{
lean_object* v_a_4248_; lean_object* v___x_4250_; uint8_t v_isShared_4251_; uint8_t v_isSharedCheck_4272_; 
v_a_4248_ = lean_ctor_get(v___x_4247_, 0);
v_isSharedCheck_4272_ = !lean_is_exclusive(v___x_4247_);
if (v_isSharedCheck_4272_ == 0)
{
v___x_4250_ = v___x_4247_;
v_isShared_4251_ = v_isSharedCheck_4272_;
goto v_resetjp_4249_;
}
else
{
lean_inc(v_a_4248_);
lean_dec(v___x_4247_);
v___x_4250_ = lean_box(0);
v_isShared_4251_ = v_isSharedCheck_4272_;
goto v_resetjp_4249_;
}
v_resetjp_4249_:
{
lean_object* v_snd_4252_; lean_object* v___x_4254_; uint8_t v_isShared_4255_; uint8_t v_isSharedCheck_4270_; 
v_snd_4252_ = lean_ctor_get(v_a_4248_, 1);
v_isSharedCheck_4270_ = !lean_is_exclusive(v_a_4248_);
if (v_isSharedCheck_4270_ == 0)
{
lean_object* v_unused_4271_; 
v_unused_4271_ = lean_ctor_get(v_a_4248_, 0);
lean_dec(v_unused_4271_);
v___x_4254_ = v_a_4248_;
v_isShared_4255_ = v_isSharedCheck_4270_;
goto v_resetjp_4253_;
}
else
{
lean_inc(v_snd_4252_);
lean_dec(v_a_4248_);
v___x_4254_ = lean_box(0);
v_isShared_4255_ = v_isSharedCheck_4270_;
goto v_resetjp_4253_;
}
v_resetjp_4253_:
{
lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; 
v___x_4256_ = l_List_head_x21___redArg(v___x_4211_, v___y_4218_);
v___x_4257_ = l_Lean_mkModeledInductiveModelName(v___x_4256_);
lean_inc(v___x_4257_);
lean_inc_ref(v_env_4207_);
v___x_4258_ = l_Lean_Environment_find_x3f(v_env_4207_, v___x_4257_, v___y_4216_);
if (lean_obj_tag(v___x_4258_) == 0)
{
lean_object* v___x_4259_; lean_object* v___x_4260_; uint8_t v___x_4261_; 
lean_dec(v___x_4257_);
v___x_4259_ = lean_unsigned_to_nat(1u);
v___x_4260_ = l_List_lengthTR___redArg(v___y_4218_);
lean_dec(v___y_4218_);
v___x_4261_ = lean_nat_dec_lt(v___x_4259_, v___x_4260_);
lean_dec(v___x_4260_);
if (v___x_4261_ == 0)
{
uint8_t v___x_4262_; 
v___x_4262_ = lean_nat_dec_lt(v___y_4213_, v___y_4217_);
lean_dec(v___y_4217_);
if (v___x_4262_ == 0)
{
lean_object* v___x_4264_; 
if (v_isShared_4255_ == 0)
{
lean_ctor_set(v___x_4254_, 0, v___y_4219_);
v___x_4264_ = v___x_4254_;
goto v_reusejp_4263_;
}
else
{
lean_object* v_reuseFailAlloc_4268_; 
v_reuseFailAlloc_4268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4268_, 0, v___y_4219_);
lean_ctor_set(v_reuseFailAlloc_4268_, 1, v_snd_4252_);
v___x_4264_ = v_reuseFailAlloc_4268_;
goto v_reusejp_4263_;
}
v_reusejp_4263_:
{
lean_object* v___x_4266_; 
if (v_isShared_4251_ == 0)
{
lean_ctor_set(v___x_4250_, 0, v___x_4264_);
v___x_4266_ = v___x_4250_;
goto v_reusejp_4265_;
}
else
{
lean_object* v_reuseFailAlloc_4267_; 
v_reuseFailAlloc_4267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4267_, 0, v___x_4264_);
v___x_4266_ = v_reuseFailAlloc_4267_;
goto v_reusejp_4265_;
}
v_reusejp_4265_:
{
return v___x_4266_;
}
}
}
else
{
lean_del_object(v___x_4254_);
lean_del_object(v___x_4250_);
v___y_4185_ = v_snd_4252_;
v___y_4186_ = v___y_4216_;
v___y_4187_ = v___y_4219_;
goto v___jp_4184_;
}
}
else
{
lean_del_object(v___x_4254_);
lean_del_object(v___x_4250_);
lean_dec(v___y_4217_);
v___y_4185_ = v_snd_4252_;
v___y_4186_ = v___y_4216_;
v___y_4187_ = v___y_4219_;
goto v___jp_4184_;
}
}
else
{
lean_dec_ref_known(v___x_4258_, 1);
lean_del_object(v___x_4254_);
lean_del_object(v___x_4250_);
lean_dec(v___y_4218_);
lean_dec(v___y_4217_);
v_c_4176_ = v___x_4257_;
v_a_4178_ = v_snd_4252_;
goto _start;
}
}
}
}
else
{
lean_dec(v___y_4218_);
lean_dec(v___y_4217_);
return v___x_4247_;
}
}
else
{
lean_object* v_a_4273_; lean_object* v___x_4275_; uint8_t v_isShared_4276_; uint8_t v_isSharedCheck_4280_; 
lean_dec(v_fst_4239_);
lean_dec(v_fst_4234_);
lean_dec(v___y_4218_);
lean_dec(v___y_4217_);
v_a_4273_ = lean_ctor_get(v___x_4242_, 0);
v_isSharedCheck_4280_ = !lean_is_exclusive(v___x_4242_);
if (v_isSharedCheck_4280_ == 0)
{
v___x_4275_ = v___x_4242_;
v_isShared_4276_ = v_isSharedCheck_4280_;
goto v_resetjp_4274_;
}
else
{
lean_inc(v_a_4273_);
lean_dec(v___x_4242_);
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
else
{
lean_object* v_a_4281_; lean_object* v___x_4283_; uint8_t v_isShared_4284_; uint8_t v_isSharedCheck_4288_; 
lean_dec(v_fst_4234_);
lean_dec_ref(v_fst_4220_);
lean_dec(v___y_4218_);
lean_dec(v___y_4217_);
v_a_4281_ = lean_ctor_get(v___x_4237_, 0);
v_isSharedCheck_4288_ = !lean_is_exclusive(v___x_4237_);
if (v_isSharedCheck_4288_ == 0)
{
v___x_4283_ = v___x_4237_;
v_isShared_4284_ = v_isSharedCheck_4288_;
goto v_resetjp_4282_;
}
else
{
lean_inc(v_a_4281_);
lean_dec(v___x_4237_);
v___x_4283_ = lean_box(0);
v_isShared_4284_ = v_isSharedCheck_4288_;
goto v_resetjp_4282_;
}
v_resetjp_4282_:
{
lean_object* v___x_4286_; 
if (v_isShared_4284_ == 0)
{
v___x_4286_ = v___x_4283_;
goto v_reusejp_4285_;
}
else
{
lean_object* v_reuseFailAlloc_4287_; 
v_reuseFailAlloc_4287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4287_, 0, v_a_4281_);
v___x_4286_ = v_reuseFailAlloc_4287_;
goto v_reusejp_4285_;
}
v_reusejp_4285_:
{
return v___x_4286_;
}
}
}
}
else
{
lean_object* v_a_4289_; lean_object* v___x_4291_; uint8_t v_isShared_4292_; uint8_t v_isSharedCheck_4296_; 
lean_dec_ref(v_fst_4220_);
lean_dec(v___y_4218_);
lean_dec(v___y_4217_);
lean_dec(v___y_4214_);
v_a_4289_ = lean_ctor_get(v___x_4232_, 0);
v_isSharedCheck_4296_ = !lean_is_exclusive(v___x_4232_);
if (v_isSharedCheck_4296_ == 0)
{
v___x_4291_ = v___x_4232_;
v_isShared_4292_ = v_isSharedCheck_4296_;
goto v_resetjp_4290_;
}
else
{
lean_inc(v_a_4289_);
lean_dec(v___x_4232_);
v___x_4291_ = lean_box(0);
v_isShared_4292_ = v_isSharedCheck_4296_;
goto v_resetjp_4290_;
}
v_resetjp_4290_:
{
lean_object* v___x_4294_; 
if (v_isShared_4292_ == 0)
{
v___x_4294_ = v___x_4291_;
goto v_reusejp_4293_;
}
else
{
lean_object* v_reuseFailAlloc_4295_; 
v_reuseFailAlloc_4295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4295_, 0, v_a_4289_);
v___x_4294_ = v_reuseFailAlloc_4295_;
goto v_reusejp_4293_;
}
v_reusejp_4293_:
{
return v___x_4294_;
}
}
}
}
else
{
lean_dec_ref(v_fst_4220_);
lean_dec(v___y_4218_);
lean_dec(v___y_4217_);
lean_dec(v___y_4215_);
lean_dec(v___y_4214_);
return v___x_4227_;
}
}
else
{
lean_dec_ref(v_fst_4220_);
lean_dec(v___y_4218_);
lean_dec(v___y_4217_);
lean_dec(v___y_4215_);
lean_dec(v___y_4214_);
return v___x_4224_;
}
}
v___jp_4297_:
{
lean_object* v_visitedNames_4298_; lean_object* v_visitedLevels_4299_; lean_object* v_visitedExprs_4300_; lean_object* v_visitedConstants_4301_; lean_object* v_noMDataExprs_4302_; uint8_t v_exportMData_4303_; uint8_t v_exportUnsafe_4304_; uint8_t v_ignoreMissing_4305_; lean_object* v_recursorMap_4306_; uint8_t v___x_4307_; 
v_visitedNames_4298_ = lean_ctor_get(v_a_4178_, 0);
v_visitedLevels_4299_ = lean_ctor_get(v_a_4178_, 1);
v_visitedExprs_4300_ = lean_ctor_get(v_a_4178_, 2);
v_visitedConstants_4301_ = lean_ctor_get(v_a_4178_, 3);
v_noMDataExprs_4302_ = lean_ctor_get(v_a_4178_, 4);
v_exportMData_4303_ = lean_ctor_get_uint8(v_a_4178_, sizeof(void*)*6);
v_exportUnsafe_4304_ = lean_ctor_get_uint8(v_a_4178_, sizeof(void*)*6 + 1);
v_ignoreMissing_4305_ = lean_ctor_get_uint8(v_a_4178_, sizeof(void*)*6 + 2);
v_recursorMap_4306_ = lean_ctor_get(v_a_4178_, 5);
v___x_4307_ = l_Lean_NameHashSet_contains(v_visitedConstants_4301_, v_c_4176_);
if (v___x_4307_ == 0)
{
lean_object* v___x_4309_; uint8_t v_isShared_4310_; uint8_t v_isSharedCheck_4635_; 
lean_inc(v_recursorMap_4306_);
lean_inc_ref(v_noMDataExprs_4302_);
lean_inc_ref(v_visitedConstants_4301_);
lean_inc_ref(v_visitedExprs_4300_);
lean_inc_ref(v_visitedLevels_4299_);
lean_inc_ref(v_visitedNames_4298_);
v_isSharedCheck_4635_ = !lean_is_exclusive(v_a_4178_);
if (v_isSharedCheck_4635_ == 0)
{
lean_object* v_unused_4636_; lean_object* v_unused_4637_; lean_object* v_unused_4638_; lean_object* v_unused_4639_; lean_object* v_unused_4640_; lean_object* v_unused_4641_; 
v_unused_4636_ = lean_ctor_get(v_a_4178_, 5);
lean_dec(v_unused_4636_);
v_unused_4637_ = lean_ctor_get(v_a_4178_, 4);
lean_dec(v_unused_4637_);
v_unused_4638_ = lean_ctor_get(v_a_4178_, 3);
lean_dec(v_unused_4638_);
v_unused_4639_ = lean_ctor_get(v_a_4178_, 2);
lean_dec(v_unused_4639_);
v_unused_4640_ = lean_ctor_get(v_a_4178_, 1);
lean_dec(v_unused_4640_);
v_unused_4641_ = lean_ctor_get(v_a_4178_, 0);
lean_dec(v_unused_4641_);
v___x_4309_ = v_a_4178_;
v_isShared_4310_ = v_isSharedCheck_4635_;
goto v_resetjp_4308_;
}
else
{
lean_dec(v_a_4178_);
v___x_4309_ = lean_box(0);
v_isShared_4310_ = v_isSharedCheck_4635_;
goto v_resetjp_4308_;
}
v_resetjp_4308_:
{
lean_object* v___x_4311_; lean_object* v___x_4313_; 
lean_inc(v_c_4176_);
v___x_4311_ = l_Lean_NameHashSet_insert(v_visitedConstants_4301_, v_c_4176_);
if (v_isShared_4310_ == 0)
{
lean_ctor_set(v___x_4309_, 3, v___x_4311_);
v___x_4313_ = v___x_4309_;
goto v_reusejp_4312_;
}
else
{
lean_object* v_reuseFailAlloc_4634_; 
v_reuseFailAlloc_4634_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4634_, 0, v_visitedNames_4298_);
lean_ctor_set(v_reuseFailAlloc_4634_, 1, v_visitedLevels_4299_);
lean_ctor_set(v_reuseFailAlloc_4634_, 2, v_visitedExprs_4300_);
lean_ctor_set(v_reuseFailAlloc_4634_, 3, v___x_4311_);
lean_ctor_set(v_reuseFailAlloc_4634_, 4, v_noMDataExprs_4302_);
lean_ctor_set(v_reuseFailAlloc_4634_, 5, v_recursorMap_4306_);
lean_ctor_set_uint8(v_reuseFailAlloc_4634_, sizeof(void*)*6, v_exportMData_4303_);
lean_ctor_set_uint8(v_reuseFailAlloc_4634_, sizeof(void*)*6 + 1, v_exportUnsafe_4304_);
lean_ctor_set_uint8(v_reuseFailAlloc_4634_, sizeof(void*)*6 + 2, v_ignoreMissing_4305_);
v___x_4313_ = v_reuseFailAlloc_4634_;
goto v_reusejp_4312_;
}
v_reusejp_4312_:
{
switch(lean_obj_tag(v_val_4210_))
{
case 0:
{
lean_object* v_val_4314_; lean_object* v_toConstantVal_4315_; uint8_t v_isUnsafe_4316_; lean_object* v___x_4318_; uint8_t v_isShared_4319_; uint8_t v_isSharedCheck_4361_; 
v_val_4314_ = lean_ctor_get(v_val_4210_, 0);
lean_inc_ref(v_val_4314_);
lean_dec_ref_known(v_val_4210_, 1);
v_toConstantVal_4315_ = lean_ctor_get(v_val_4314_, 0);
v_isUnsafe_4316_ = lean_ctor_get_uint8(v_val_4314_, sizeof(void*)*1);
v_isSharedCheck_4361_ = !lean_is_exclusive(v_val_4314_);
if (v_isSharedCheck_4361_ == 0)
{
v___x_4318_ = v_val_4314_;
v_isShared_4319_ = v_isSharedCheck_4361_;
goto v_resetjp_4317_;
}
else
{
lean_inc(v_toConstantVal_4315_);
lean_dec(v_val_4314_);
v___x_4318_ = lean_box(0);
v_isShared_4319_ = v_isSharedCheck_4361_;
goto v_resetjp_4317_;
}
v_resetjp_4317_:
{
lean_object* v_type_4320_; lean_object* v___x_4321_; 
v_type_4320_ = lean_ctor_get(v_toConstantVal_4315_, 2);
lean_inc_ref(v_type_4320_);
v___x_4321_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4320_, v_a_4177_, v___x_4313_);
if (lean_obj_tag(v___x_4321_) == 0)
{
lean_object* v_a_4322_; lean_object* v_snd_4323_; lean_object* v___x_4324_; 
v_a_4322_ = lean_ctor_get(v___x_4321_, 0);
lean_inc(v_a_4322_);
lean_dec_ref_known(v___x_4321_, 1);
v_snd_4323_ = lean_ctor_get(v_a_4322_, 1);
lean_inc(v_snd_4323_);
lean_dec(v_a_4322_);
v___x_4324_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4315_, v_a_4177_, v_snd_4323_);
if (lean_obj_tag(v___x_4324_) == 0)
{
lean_object* v_a_4325_; lean_object* v_fst_4326_; lean_object* v_snd_4327_; lean_object* v___x_4329_; 
v_a_4325_ = lean_ctor_get(v___x_4324_, 0);
lean_inc(v_a_4325_);
lean_dec_ref_known(v___x_4324_, 1);
v_fst_4326_ = lean_ctor_get(v_a_4325_, 0);
lean_inc(v_fst_4326_);
v_snd_4327_ = lean_ctor_get(v_a_4325_, 1);
lean_inc(v_snd_4327_);
lean_dec(v_a_4325_);
if (v_isShared_4319_ == 0)
{
lean_ctor_set(v___x_4318_, 0, v_fst_4326_);
v___x_4329_ = v___x_4318_;
goto v_reusejp_4328_;
}
else
{
lean_object* v_reuseFailAlloc_4352_; 
v_reuseFailAlloc_4352_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_4352_, 0, v_fst_4326_);
lean_ctor_set_uint8(v_reuseFailAlloc_4352_, sizeof(void*)*1, v_isUnsafe_4316_);
v___x_4329_ = v_reuseFailAlloc_4352_;
goto v_reusejp_4328_;
}
v_reusejp_4328_:
{
lean_object* v___x_4330_; 
v___x_4330_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4329_, v_a_4177_, v_snd_4327_);
if (lean_obj_tag(v___x_4330_) == 0)
{
lean_object* v_a_4331_; lean_object* v___x_4333_; uint8_t v_isShared_4334_; uint8_t v_isSharedCheck_4351_; 
v_a_4331_ = lean_ctor_get(v___x_4330_, 0);
v_isSharedCheck_4351_ = !lean_is_exclusive(v___x_4330_);
if (v_isSharedCheck_4351_ == 0)
{
v___x_4333_ = v___x_4330_;
v_isShared_4334_ = v_isSharedCheck_4351_;
goto v_resetjp_4332_;
}
else
{
lean_inc(v_a_4331_);
lean_dec(v___x_4330_);
v___x_4333_ = lean_box(0);
v_isShared_4334_ = v_isSharedCheck_4351_;
goto v_resetjp_4332_;
}
v_resetjp_4332_:
{
lean_object* v_snd_4335_; lean_object* v___x_4337_; uint8_t v_isShared_4338_; uint8_t v_isSharedCheck_4349_; 
v_snd_4335_ = lean_ctor_get(v_a_4331_, 1);
v_isSharedCheck_4349_ = !lean_is_exclusive(v_a_4331_);
if (v_isSharedCheck_4349_ == 0)
{
lean_object* v_unused_4350_; 
v_unused_4350_ = lean_ctor_get(v_a_4331_, 0);
lean_dec(v_unused_4350_);
v___x_4337_ = v_a_4331_;
v_isShared_4338_ = v_isSharedCheck_4349_;
goto v_resetjp_4336_;
}
else
{
lean_inc(v_snd_4335_);
lean_dec(v_a_4331_);
v___x_4337_ = lean_box(0);
v_isShared_4338_ = v_isSharedCheck_4349_;
goto v_resetjp_4336_;
}
v_resetjp_4336_:
{
lean_object* v___x_4339_; lean_object* v___x_4340_; 
v___x_4339_ = l_Lean_mkModeledInductiveModelName(v_c_4176_);
lean_inc(v___x_4339_);
lean_inc_ref(v_env_4207_);
v___x_4340_ = l_Lean_Environment_find_x3f(v_env_4207_, v___x_4339_, v___x_4307_);
if (lean_obj_tag(v___x_4340_) == 0)
{
lean_object* v___x_4341_; lean_object* v___x_4343_; 
lean_dec(v___x_4339_);
v___x_4341_ = lean_box(0);
if (v_isShared_4338_ == 0)
{
lean_ctor_set(v___x_4337_, 0, v___x_4341_);
v___x_4343_ = v___x_4337_;
goto v_reusejp_4342_;
}
else
{
lean_object* v_reuseFailAlloc_4347_; 
v_reuseFailAlloc_4347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4347_, 0, v___x_4341_);
lean_ctor_set(v_reuseFailAlloc_4347_, 1, v_snd_4335_);
v___x_4343_ = v_reuseFailAlloc_4347_;
goto v_reusejp_4342_;
}
v_reusejp_4342_:
{
lean_object* v___x_4345_; 
if (v_isShared_4334_ == 0)
{
lean_ctor_set(v___x_4333_, 0, v___x_4343_);
v___x_4345_ = v___x_4333_;
goto v_reusejp_4344_;
}
else
{
lean_object* v_reuseFailAlloc_4346_; 
v_reuseFailAlloc_4346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4346_, 0, v___x_4343_);
v___x_4345_ = v_reuseFailAlloc_4346_;
goto v_reusejp_4344_;
}
v_reusejp_4344_:
{
return v___x_4345_;
}
}
}
else
{
lean_dec_ref_known(v___x_4340_, 1);
lean_del_object(v___x_4337_);
lean_del_object(v___x_4333_);
v_c_4176_ = v___x_4339_;
v_a_4178_ = v_snd_4335_;
goto _start;
}
}
}
}
else
{
lean_dec(v_c_4176_);
return v___x_4330_;
}
}
}
else
{
lean_object* v_a_4353_; lean_object* v___x_4355_; uint8_t v_isShared_4356_; uint8_t v_isSharedCheck_4360_; 
lean_del_object(v___x_4318_);
lean_dec(v_c_4176_);
v_a_4353_ = lean_ctor_get(v___x_4324_, 0);
v_isSharedCheck_4360_ = !lean_is_exclusive(v___x_4324_);
if (v_isSharedCheck_4360_ == 0)
{
v___x_4355_ = v___x_4324_;
v_isShared_4356_ = v_isSharedCheck_4360_;
goto v_resetjp_4354_;
}
else
{
lean_inc(v_a_4353_);
lean_dec(v___x_4324_);
v___x_4355_ = lean_box(0);
v_isShared_4356_ = v_isSharedCheck_4360_;
goto v_resetjp_4354_;
}
v_resetjp_4354_:
{
lean_object* v___x_4358_; 
if (v_isShared_4356_ == 0)
{
v___x_4358_ = v___x_4355_;
goto v_reusejp_4357_;
}
else
{
lean_object* v_reuseFailAlloc_4359_; 
v_reuseFailAlloc_4359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4359_, 0, v_a_4353_);
v___x_4358_ = v_reuseFailAlloc_4359_;
goto v_reusejp_4357_;
}
v_reusejp_4357_:
{
return v___x_4358_;
}
}
}
}
else
{
lean_del_object(v___x_4318_);
lean_dec_ref(v_toConstantVal_4315_);
lean_dec(v_c_4176_);
return v___x_4321_;
}
}
}
case 1:
{
lean_object* v_val_4362_; lean_object* v_toConstantVal_4363_; lean_object* v_value_4364_; lean_object* v_hints_4365_; uint8_t v_safety_4366_; lean_object* v_all_4367_; lean_object* v_type_4368_; lean_object* v___x_4369_; 
lean_dec(v_c_4176_);
v_val_4362_ = lean_ctor_get(v_val_4210_, 0);
lean_inc_ref(v_val_4362_);
lean_dec_ref_known(v_val_4210_, 1);
v_toConstantVal_4363_ = lean_ctor_get(v_val_4362_, 0);
lean_inc_ref(v_toConstantVal_4363_);
v_value_4364_ = lean_ctor_get(v_val_4362_, 1);
lean_inc_ref(v_value_4364_);
v_hints_4365_ = lean_ctor_get(v_val_4362_, 2);
lean_inc(v_hints_4365_);
v_safety_4366_ = lean_ctor_get_uint8(v_val_4362_, sizeof(void*)*4);
v_all_4367_ = lean_ctor_get(v_val_4362_, 3);
lean_inc(v_all_4367_);
lean_dec_ref(v_val_4362_);
v_type_4368_ = lean_ctor_get(v_toConstantVal_4363_, 2);
lean_inc_ref(v_type_4368_);
v___x_4369_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4368_, v_a_4177_, v___x_4313_);
if (lean_obj_tag(v___x_4369_) == 0)
{
lean_object* v_a_4370_; lean_object* v_snd_4371_; lean_object* v___x_4372_; 
v_a_4370_ = lean_ctor_get(v___x_4369_, 0);
lean_inc(v_a_4370_);
lean_dec_ref_known(v___x_4369_, 1);
v_snd_4371_ = lean_ctor_get(v_a_4370_, 1);
lean_inc(v_snd_4371_);
lean_dec(v_a_4370_);
lean_inc_ref(v_value_4364_);
v___x_4372_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4364_, v_a_4177_, v_snd_4371_);
if (lean_obj_tag(v___x_4372_) == 0)
{
lean_object* v_a_4373_; lean_object* v_snd_4374_; lean_object* v___x_4375_; 
v_a_4373_ = lean_ctor_get(v___x_4372_, 0);
lean_inc(v_a_4373_);
lean_dec_ref_known(v___x_4372_, 1);
v_snd_4374_ = lean_ctor_get(v_a_4373_, 1);
lean_inc(v_snd_4374_);
lean_dec(v_a_4373_);
v___x_4375_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4363_, v_a_4177_, v_snd_4374_);
if (lean_obj_tag(v___x_4375_) == 0)
{
lean_object* v_a_4376_; lean_object* v_fst_4377_; lean_object* v_snd_4378_; lean_object* v___x_4379_; 
v_a_4376_ = lean_ctor_get(v___x_4375_, 0);
lean_inc(v_a_4376_);
lean_dec_ref_known(v___x_4375_, 1);
v_fst_4377_ = lean_ctor_get(v_a_4376_, 0);
lean_inc(v_fst_4377_);
v_snd_4378_ = lean_ctor_get(v_a_4376_, 1);
lean_inc(v_snd_4378_);
lean_dec(v_a_4376_);
v___x_4379_ = l_LeanExport_dumpExpr(v_value_4364_, v_a_4177_, v_snd_4378_);
if (lean_obj_tag(v___x_4379_) == 0)
{
lean_object* v_a_4380_; lean_object* v_fst_4381_; lean_object* v_snd_4382_; lean_object* v___x_4383_; 
v_a_4380_ = lean_ctor_get(v___x_4379_, 0);
lean_inc(v_a_4380_);
lean_dec_ref_known(v___x_4379_, 1);
v_fst_4381_ = lean_ctor_get(v_a_4380_, 0);
lean_inc(v_fst_4381_);
v_snd_4382_ = lean_ctor_get(v_a_4380_, 1);
lean_inc(v_snd_4382_);
lean_dec(v_a_4380_);
v___x_4383_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4367_, v_a_4177_, v_snd_4382_);
if (lean_obj_tag(v___x_4383_) == 0)
{
lean_object* v_a_4384_; lean_object* v_fst_4385_; lean_object* v_snd_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; 
v_a_4384_ = lean_ctor_get(v___x_4383_, 0);
lean_inc(v_a_4384_);
lean_dec_ref_known(v___x_4383_, 1);
v_fst_4385_ = lean_ctor_get(v_a_4384_, 0);
lean_inc(v_fst_4385_);
v_snd_4386_ = lean_ctor_get(v_a_4384_, 1);
lean_inc(v_snd_4386_);
lean_dec(v_a_4384_);
v___x_4387_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toRec(v_hints_4365_);
lean_dec(v_hints_4365_);
v___x_4388_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling(v_safety_4366_);
v___x_4389_ = lean_alloc_ctor(1, 5, 0);
lean_ctor_set(v___x_4389_, 0, v_fst_4377_);
lean_ctor_set(v___x_4389_, 1, v_fst_4381_);
lean_ctor_set(v___x_4389_, 2, v___x_4387_);
lean_ctor_set(v___x_4389_, 3, v___x_4388_);
lean_ctor_set(v___x_4389_, 4, v_fst_4385_);
v___x_4390_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4389_, v_a_4177_, v_snd_4386_);
return v___x_4390_;
}
else
{
lean_object* v_a_4391_; lean_object* v___x_4393_; uint8_t v_isShared_4394_; uint8_t v_isSharedCheck_4398_; 
lean_dec(v_fst_4381_);
lean_dec(v_fst_4377_);
lean_dec(v_hints_4365_);
v_a_4391_ = lean_ctor_get(v___x_4383_, 0);
v_isSharedCheck_4398_ = !lean_is_exclusive(v___x_4383_);
if (v_isSharedCheck_4398_ == 0)
{
v___x_4393_ = v___x_4383_;
v_isShared_4394_ = v_isSharedCheck_4398_;
goto v_resetjp_4392_;
}
else
{
lean_inc(v_a_4391_);
lean_dec(v___x_4383_);
v___x_4393_ = lean_box(0);
v_isShared_4394_ = v_isSharedCheck_4398_;
goto v_resetjp_4392_;
}
v_resetjp_4392_:
{
lean_object* v___x_4396_; 
if (v_isShared_4394_ == 0)
{
v___x_4396_ = v___x_4393_;
goto v_reusejp_4395_;
}
else
{
lean_object* v_reuseFailAlloc_4397_; 
v_reuseFailAlloc_4397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4397_, 0, v_a_4391_);
v___x_4396_ = v_reuseFailAlloc_4397_;
goto v_reusejp_4395_;
}
v_reusejp_4395_:
{
return v___x_4396_;
}
}
}
}
else
{
lean_object* v_a_4399_; lean_object* v___x_4401_; uint8_t v_isShared_4402_; uint8_t v_isSharedCheck_4406_; 
lean_dec(v_fst_4377_);
lean_dec(v_all_4367_);
lean_dec(v_hints_4365_);
v_a_4399_ = lean_ctor_get(v___x_4379_, 0);
v_isSharedCheck_4406_ = !lean_is_exclusive(v___x_4379_);
if (v_isSharedCheck_4406_ == 0)
{
v___x_4401_ = v___x_4379_;
v_isShared_4402_ = v_isSharedCheck_4406_;
goto v_resetjp_4400_;
}
else
{
lean_inc(v_a_4399_);
lean_dec(v___x_4379_);
v___x_4401_ = lean_box(0);
v_isShared_4402_ = v_isSharedCheck_4406_;
goto v_resetjp_4400_;
}
v_resetjp_4400_:
{
lean_object* v___x_4404_; 
if (v_isShared_4402_ == 0)
{
v___x_4404_ = v___x_4401_;
goto v_reusejp_4403_;
}
else
{
lean_object* v_reuseFailAlloc_4405_; 
v_reuseFailAlloc_4405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4405_, 0, v_a_4399_);
v___x_4404_ = v_reuseFailAlloc_4405_;
goto v_reusejp_4403_;
}
v_reusejp_4403_:
{
return v___x_4404_;
}
}
}
}
else
{
lean_object* v_a_4407_; lean_object* v___x_4409_; uint8_t v_isShared_4410_; uint8_t v_isSharedCheck_4414_; 
lean_dec(v_all_4367_);
lean_dec(v_hints_4365_);
lean_dec_ref(v_value_4364_);
v_a_4407_ = lean_ctor_get(v___x_4375_, 0);
v_isSharedCheck_4414_ = !lean_is_exclusive(v___x_4375_);
if (v_isSharedCheck_4414_ == 0)
{
v___x_4409_ = v___x_4375_;
v_isShared_4410_ = v_isSharedCheck_4414_;
goto v_resetjp_4408_;
}
else
{
lean_inc(v_a_4407_);
lean_dec(v___x_4375_);
v___x_4409_ = lean_box(0);
v_isShared_4410_ = v_isSharedCheck_4414_;
goto v_resetjp_4408_;
}
v_resetjp_4408_:
{
lean_object* v___x_4412_; 
if (v_isShared_4410_ == 0)
{
v___x_4412_ = v___x_4409_;
goto v_reusejp_4411_;
}
else
{
lean_object* v_reuseFailAlloc_4413_; 
v_reuseFailAlloc_4413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4413_, 0, v_a_4407_);
v___x_4412_ = v_reuseFailAlloc_4413_;
goto v_reusejp_4411_;
}
v_reusejp_4411_:
{
return v___x_4412_;
}
}
}
}
else
{
lean_dec(v_all_4367_);
lean_dec(v_hints_4365_);
lean_dec_ref(v_value_4364_);
lean_dec_ref(v_toConstantVal_4363_);
return v___x_4372_;
}
}
else
{
lean_dec(v_all_4367_);
lean_dec(v_hints_4365_);
lean_dec_ref(v_value_4364_);
lean_dec_ref(v_toConstantVal_4363_);
return v___x_4369_;
}
}
case 2:
{
lean_object* v_val_4415_; lean_object* v_toConstantVal_4416_; lean_object* v_value_4417_; lean_object* v_all_4418_; lean_object* v___x_4420_; uint8_t v_isShared_4421_; uint8_t v_isSharedCheck_4469_; 
lean_dec(v_c_4176_);
v_val_4415_ = lean_ctor_get(v_val_4210_, 0);
lean_inc_ref(v_val_4415_);
lean_dec_ref_known(v_val_4210_, 1);
v_toConstantVal_4416_ = lean_ctor_get(v_val_4415_, 0);
v_value_4417_ = lean_ctor_get(v_val_4415_, 1);
v_all_4418_ = lean_ctor_get(v_val_4415_, 2);
v_isSharedCheck_4469_ = !lean_is_exclusive(v_val_4415_);
if (v_isSharedCheck_4469_ == 0)
{
v___x_4420_ = v_val_4415_;
v_isShared_4421_ = v_isSharedCheck_4469_;
goto v_resetjp_4419_;
}
else
{
lean_inc(v_all_4418_);
lean_inc(v_value_4417_);
lean_inc(v_toConstantVal_4416_);
lean_dec(v_val_4415_);
v___x_4420_ = lean_box(0);
v_isShared_4421_ = v_isSharedCheck_4469_;
goto v_resetjp_4419_;
}
v_resetjp_4419_:
{
lean_object* v_type_4422_; lean_object* v___x_4423_; 
v_type_4422_ = lean_ctor_get(v_toConstantVal_4416_, 2);
lean_inc_ref(v_type_4422_);
v___x_4423_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4422_, v_a_4177_, v___x_4313_);
if (lean_obj_tag(v___x_4423_) == 0)
{
lean_object* v_a_4424_; lean_object* v_snd_4425_; lean_object* v___x_4426_; 
v_a_4424_ = lean_ctor_get(v___x_4423_, 0);
lean_inc(v_a_4424_);
lean_dec_ref_known(v___x_4423_, 1);
v_snd_4425_ = lean_ctor_get(v_a_4424_, 1);
lean_inc(v_snd_4425_);
lean_dec(v_a_4424_);
lean_inc_ref(v_value_4417_);
v___x_4426_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4417_, v_a_4177_, v_snd_4425_);
if (lean_obj_tag(v___x_4426_) == 0)
{
lean_object* v_a_4427_; lean_object* v_snd_4428_; lean_object* v___x_4429_; 
v_a_4427_ = lean_ctor_get(v___x_4426_, 0);
lean_inc(v_a_4427_);
lean_dec_ref_known(v___x_4426_, 1);
v_snd_4428_ = lean_ctor_get(v_a_4427_, 1);
lean_inc(v_snd_4428_);
lean_dec(v_a_4427_);
v___x_4429_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4416_, v_a_4177_, v_snd_4428_);
if (lean_obj_tag(v___x_4429_) == 0)
{
lean_object* v_a_4430_; lean_object* v_fst_4431_; lean_object* v_snd_4432_; lean_object* v___x_4433_; 
v_a_4430_ = lean_ctor_get(v___x_4429_, 0);
lean_inc(v_a_4430_);
lean_dec_ref_known(v___x_4429_, 1);
v_fst_4431_ = lean_ctor_get(v_a_4430_, 0);
lean_inc(v_fst_4431_);
v_snd_4432_ = lean_ctor_get(v_a_4430_, 1);
lean_inc(v_snd_4432_);
lean_dec(v_a_4430_);
v___x_4433_ = l_LeanExport_dumpExpr(v_value_4417_, v_a_4177_, v_snd_4432_);
if (lean_obj_tag(v___x_4433_) == 0)
{
lean_object* v_a_4434_; lean_object* v_fst_4435_; lean_object* v_snd_4436_; lean_object* v___x_4437_; 
v_a_4434_ = lean_ctor_get(v___x_4433_, 0);
lean_inc(v_a_4434_);
lean_dec_ref_known(v___x_4433_, 1);
v_fst_4435_ = lean_ctor_get(v_a_4434_, 0);
lean_inc(v_fst_4435_);
v_snd_4436_ = lean_ctor_get(v_a_4434_, 1);
lean_inc(v_snd_4436_);
lean_dec(v_a_4434_);
v___x_4437_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4418_, v_a_4177_, v_snd_4436_);
if (lean_obj_tag(v___x_4437_) == 0)
{
lean_object* v_a_4438_; lean_object* v_fst_4439_; lean_object* v_snd_4440_; lean_object* v___x_4442_; 
v_a_4438_ = lean_ctor_get(v___x_4437_, 0);
lean_inc(v_a_4438_);
lean_dec_ref_known(v___x_4437_, 1);
v_fst_4439_ = lean_ctor_get(v_a_4438_, 0);
lean_inc(v_fst_4439_);
v_snd_4440_ = lean_ctor_get(v_a_4438_, 1);
lean_inc(v_snd_4440_);
lean_dec(v_a_4438_);
if (v_isShared_4421_ == 0)
{
lean_ctor_set_tag(v___x_4420_, 2);
lean_ctor_set(v___x_4420_, 2, v_fst_4439_);
lean_ctor_set(v___x_4420_, 1, v_fst_4435_);
lean_ctor_set(v___x_4420_, 0, v_fst_4431_);
v___x_4442_ = v___x_4420_;
goto v_reusejp_4441_;
}
else
{
lean_object* v_reuseFailAlloc_4444_; 
v_reuseFailAlloc_4444_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4444_, 0, v_fst_4431_);
lean_ctor_set(v_reuseFailAlloc_4444_, 1, v_fst_4435_);
lean_ctor_set(v_reuseFailAlloc_4444_, 2, v_fst_4439_);
v___x_4442_ = v_reuseFailAlloc_4444_;
goto v_reusejp_4441_;
}
v_reusejp_4441_:
{
lean_object* v___x_4443_; 
v___x_4443_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4442_, v_a_4177_, v_snd_4440_);
return v___x_4443_;
}
}
else
{
lean_object* v_a_4445_; lean_object* v___x_4447_; uint8_t v_isShared_4448_; uint8_t v_isSharedCheck_4452_; 
lean_dec(v_fst_4435_);
lean_dec(v_fst_4431_);
lean_del_object(v___x_4420_);
v_a_4445_ = lean_ctor_get(v___x_4437_, 0);
v_isSharedCheck_4452_ = !lean_is_exclusive(v___x_4437_);
if (v_isSharedCheck_4452_ == 0)
{
v___x_4447_ = v___x_4437_;
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
else
{
lean_inc(v_a_4445_);
lean_dec(v___x_4437_);
v___x_4447_ = lean_box(0);
v_isShared_4448_ = v_isSharedCheck_4452_;
goto v_resetjp_4446_;
}
v_resetjp_4446_:
{
lean_object* v___x_4450_; 
if (v_isShared_4448_ == 0)
{
v___x_4450_ = v___x_4447_;
goto v_reusejp_4449_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v_a_4445_);
v___x_4450_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4449_;
}
v_reusejp_4449_:
{
return v___x_4450_;
}
}
}
}
else
{
lean_object* v_a_4453_; lean_object* v___x_4455_; uint8_t v_isShared_4456_; uint8_t v_isSharedCheck_4460_; 
lean_dec(v_fst_4431_);
lean_del_object(v___x_4420_);
lean_dec(v_all_4418_);
v_a_4453_ = lean_ctor_get(v___x_4433_, 0);
v_isSharedCheck_4460_ = !lean_is_exclusive(v___x_4433_);
if (v_isSharedCheck_4460_ == 0)
{
v___x_4455_ = v___x_4433_;
v_isShared_4456_ = v_isSharedCheck_4460_;
goto v_resetjp_4454_;
}
else
{
lean_inc(v_a_4453_);
lean_dec(v___x_4433_);
v___x_4455_ = lean_box(0);
v_isShared_4456_ = v_isSharedCheck_4460_;
goto v_resetjp_4454_;
}
v_resetjp_4454_:
{
lean_object* v___x_4458_; 
if (v_isShared_4456_ == 0)
{
v___x_4458_ = v___x_4455_;
goto v_reusejp_4457_;
}
else
{
lean_object* v_reuseFailAlloc_4459_; 
v_reuseFailAlloc_4459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4459_, 0, v_a_4453_);
v___x_4458_ = v_reuseFailAlloc_4459_;
goto v_reusejp_4457_;
}
v_reusejp_4457_:
{
return v___x_4458_;
}
}
}
}
else
{
lean_object* v_a_4461_; lean_object* v___x_4463_; uint8_t v_isShared_4464_; uint8_t v_isSharedCheck_4468_; 
lean_del_object(v___x_4420_);
lean_dec(v_all_4418_);
lean_dec_ref(v_value_4417_);
v_a_4461_ = lean_ctor_get(v___x_4429_, 0);
v_isSharedCheck_4468_ = !lean_is_exclusive(v___x_4429_);
if (v_isSharedCheck_4468_ == 0)
{
v___x_4463_ = v___x_4429_;
v_isShared_4464_ = v_isSharedCheck_4468_;
goto v_resetjp_4462_;
}
else
{
lean_inc(v_a_4461_);
lean_dec(v___x_4429_);
v___x_4463_ = lean_box(0);
v_isShared_4464_ = v_isSharedCheck_4468_;
goto v_resetjp_4462_;
}
v_resetjp_4462_:
{
lean_object* v___x_4466_; 
if (v_isShared_4464_ == 0)
{
v___x_4466_ = v___x_4463_;
goto v_reusejp_4465_;
}
else
{
lean_object* v_reuseFailAlloc_4467_; 
v_reuseFailAlloc_4467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4467_, 0, v_a_4461_);
v___x_4466_ = v_reuseFailAlloc_4467_;
goto v_reusejp_4465_;
}
v_reusejp_4465_:
{
return v___x_4466_;
}
}
}
}
else
{
lean_del_object(v___x_4420_);
lean_dec(v_all_4418_);
lean_dec_ref(v_value_4417_);
lean_dec_ref(v_toConstantVal_4416_);
return v___x_4426_;
}
}
else
{
lean_del_object(v___x_4420_);
lean_dec(v_all_4418_);
lean_dec_ref(v_value_4417_);
lean_dec_ref(v_toConstantVal_4416_);
return v___x_4423_;
}
}
}
case 3:
{
lean_object* v_val_4470_; lean_object* v_toConstantVal_4471_; lean_object* v_value_4472_; uint8_t v_isUnsafe_4473_; lean_object* v_all_4474_; lean_object* v___x_4476_; uint8_t v_isShared_4477_; uint8_t v_isSharedCheck_4525_; 
lean_dec(v_c_4176_);
v_val_4470_ = lean_ctor_get(v_val_4210_, 0);
lean_inc_ref(v_val_4470_);
lean_dec_ref_known(v_val_4210_, 1);
v_toConstantVal_4471_ = lean_ctor_get(v_val_4470_, 0);
v_value_4472_ = lean_ctor_get(v_val_4470_, 1);
v_isUnsafe_4473_ = lean_ctor_get_uint8(v_val_4470_, sizeof(void*)*3);
v_all_4474_ = lean_ctor_get(v_val_4470_, 2);
v_isSharedCheck_4525_ = !lean_is_exclusive(v_val_4470_);
if (v_isSharedCheck_4525_ == 0)
{
v___x_4476_ = v_val_4470_;
v_isShared_4477_ = v_isSharedCheck_4525_;
goto v_resetjp_4475_;
}
else
{
lean_inc(v_all_4474_);
lean_inc(v_value_4472_);
lean_inc(v_toConstantVal_4471_);
lean_dec(v_val_4470_);
v___x_4476_ = lean_box(0);
v_isShared_4477_ = v_isSharedCheck_4525_;
goto v_resetjp_4475_;
}
v_resetjp_4475_:
{
lean_object* v_type_4478_; lean_object* v___x_4479_; 
v_type_4478_ = lean_ctor_get(v_toConstantVal_4471_, 2);
lean_inc_ref(v_type_4478_);
v___x_4479_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4478_, v_a_4177_, v___x_4313_);
if (lean_obj_tag(v___x_4479_) == 0)
{
lean_object* v_a_4480_; lean_object* v_snd_4481_; lean_object* v___x_4482_; 
v_a_4480_ = lean_ctor_get(v___x_4479_, 0);
lean_inc(v_a_4480_);
lean_dec_ref_known(v___x_4479_, 1);
v_snd_4481_ = lean_ctor_get(v_a_4480_, 1);
lean_inc(v_snd_4481_);
lean_dec(v_a_4480_);
lean_inc_ref(v_value_4472_);
v___x_4482_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4472_, v_a_4177_, v_snd_4481_);
if (lean_obj_tag(v___x_4482_) == 0)
{
lean_object* v_a_4483_; lean_object* v_snd_4484_; lean_object* v___x_4485_; 
v_a_4483_ = lean_ctor_get(v___x_4482_, 0);
lean_inc(v_a_4483_);
lean_dec_ref_known(v___x_4482_, 1);
v_snd_4484_ = lean_ctor_get(v_a_4483_, 1);
lean_inc(v_snd_4484_);
lean_dec(v_a_4483_);
v___x_4485_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4471_, v_a_4177_, v_snd_4484_);
if (lean_obj_tag(v___x_4485_) == 0)
{
lean_object* v_a_4486_; lean_object* v_fst_4487_; lean_object* v_snd_4488_; lean_object* v___x_4489_; 
v_a_4486_ = lean_ctor_get(v___x_4485_, 0);
lean_inc(v_a_4486_);
lean_dec_ref_known(v___x_4485_, 1);
v_fst_4487_ = lean_ctor_get(v_a_4486_, 0);
lean_inc(v_fst_4487_);
v_snd_4488_ = lean_ctor_get(v_a_4486_, 1);
lean_inc(v_snd_4488_);
lean_dec(v_a_4486_);
v___x_4489_ = l_LeanExport_dumpExpr(v_value_4472_, v_a_4177_, v_snd_4488_);
if (lean_obj_tag(v___x_4489_) == 0)
{
lean_object* v_a_4490_; lean_object* v_fst_4491_; lean_object* v_snd_4492_; lean_object* v___x_4493_; 
v_a_4490_ = lean_ctor_get(v___x_4489_, 0);
lean_inc(v_a_4490_);
lean_dec_ref_known(v___x_4489_, 1);
v_fst_4491_ = lean_ctor_get(v_a_4490_, 0);
lean_inc(v_fst_4491_);
v_snd_4492_ = lean_ctor_get(v_a_4490_, 1);
lean_inc(v_snd_4492_);
lean_dec(v_a_4490_);
v___x_4493_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4474_, v_a_4177_, v_snd_4492_);
if (lean_obj_tag(v___x_4493_) == 0)
{
lean_object* v_a_4494_; lean_object* v_fst_4495_; lean_object* v_snd_4496_; lean_object* v___x_4498_; 
v_a_4494_ = lean_ctor_get(v___x_4493_, 0);
lean_inc(v_a_4494_);
lean_dec_ref_known(v___x_4493_, 1);
v_fst_4495_ = lean_ctor_get(v_a_4494_, 0);
lean_inc(v_fst_4495_);
v_snd_4496_ = lean_ctor_get(v_a_4494_, 1);
lean_inc(v_snd_4496_);
lean_dec(v_a_4494_);
if (v_isShared_4477_ == 0)
{
lean_ctor_set_tag(v___x_4476_, 3);
lean_ctor_set(v___x_4476_, 2, v_fst_4495_);
lean_ctor_set(v___x_4476_, 1, v_fst_4491_);
lean_ctor_set(v___x_4476_, 0, v_fst_4487_);
v___x_4498_ = v___x_4476_;
goto v_reusejp_4497_;
}
else
{
lean_object* v_reuseFailAlloc_4500_; 
v_reuseFailAlloc_4500_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4500_, 0, v_fst_4487_);
lean_ctor_set(v_reuseFailAlloc_4500_, 1, v_fst_4491_);
lean_ctor_set(v_reuseFailAlloc_4500_, 2, v_fst_4495_);
lean_ctor_set_uint8(v_reuseFailAlloc_4500_, sizeof(void*)*3, v_isUnsafe_4473_);
v___x_4498_ = v_reuseFailAlloc_4500_;
goto v_reusejp_4497_;
}
v_reusejp_4497_:
{
lean_object* v___x_4499_; 
v___x_4499_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4498_, v_a_4177_, v_snd_4496_);
return v___x_4499_;
}
}
else
{
lean_object* v_a_4501_; lean_object* v___x_4503_; uint8_t v_isShared_4504_; uint8_t v_isSharedCheck_4508_; 
lean_dec(v_fst_4491_);
lean_dec(v_fst_4487_);
lean_del_object(v___x_4476_);
v_a_4501_ = lean_ctor_get(v___x_4493_, 0);
v_isSharedCheck_4508_ = !lean_is_exclusive(v___x_4493_);
if (v_isSharedCheck_4508_ == 0)
{
v___x_4503_ = v___x_4493_;
v_isShared_4504_ = v_isSharedCheck_4508_;
goto v_resetjp_4502_;
}
else
{
lean_inc(v_a_4501_);
lean_dec(v___x_4493_);
v___x_4503_ = lean_box(0);
v_isShared_4504_ = v_isSharedCheck_4508_;
goto v_resetjp_4502_;
}
v_resetjp_4502_:
{
lean_object* v___x_4506_; 
if (v_isShared_4504_ == 0)
{
v___x_4506_ = v___x_4503_;
goto v_reusejp_4505_;
}
else
{
lean_object* v_reuseFailAlloc_4507_; 
v_reuseFailAlloc_4507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4507_, 0, v_a_4501_);
v___x_4506_ = v_reuseFailAlloc_4507_;
goto v_reusejp_4505_;
}
v_reusejp_4505_:
{
return v___x_4506_;
}
}
}
}
else
{
lean_object* v_a_4509_; lean_object* v___x_4511_; uint8_t v_isShared_4512_; uint8_t v_isSharedCheck_4516_; 
lean_dec(v_fst_4487_);
lean_del_object(v___x_4476_);
lean_dec(v_all_4474_);
v_a_4509_ = lean_ctor_get(v___x_4489_, 0);
v_isSharedCheck_4516_ = !lean_is_exclusive(v___x_4489_);
if (v_isSharedCheck_4516_ == 0)
{
v___x_4511_ = v___x_4489_;
v_isShared_4512_ = v_isSharedCheck_4516_;
goto v_resetjp_4510_;
}
else
{
lean_inc(v_a_4509_);
lean_dec(v___x_4489_);
v___x_4511_ = lean_box(0);
v_isShared_4512_ = v_isSharedCheck_4516_;
goto v_resetjp_4510_;
}
v_resetjp_4510_:
{
lean_object* v___x_4514_; 
if (v_isShared_4512_ == 0)
{
v___x_4514_ = v___x_4511_;
goto v_reusejp_4513_;
}
else
{
lean_object* v_reuseFailAlloc_4515_; 
v_reuseFailAlloc_4515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4515_, 0, v_a_4509_);
v___x_4514_ = v_reuseFailAlloc_4515_;
goto v_reusejp_4513_;
}
v_reusejp_4513_:
{
return v___x_4514_;
}
}
}
}
else
{
lean_object* v_a_4517_; lean_object* v___x_4519_; uint8_t v_isShared_4520_; uint8_t v_isSharedCheck_4524_; 
lean_del_object(v___x_4476_);
lean_dec(v_all_4474_);
lean_dec_ref(v_value_4472_);
v_a_4517_ = lean_ctor_get(v___x_4485_, 0);
v_isSharedCheck_4524_ = !lean_is_exclusive(v___x_4485_);
if (v_isSharedCheck_4524_ == 0)
{
v___x_4519_ = v___x_4485_;
v_isShared_4520_ = v_isSharedCheck_4524_;
goto v_resetjp_4518_;
}
else
{
lean_inc(v_a_4517_);
lean_dec(v___x_4485_);
v___x_4519_ = lean_box(0);
v_isShared_4520_ = v_isSharedCheck_4524_;
goto v_resetjp_4518_;
}
v_resetjp_4518_:
{
lean_object* v___x_4522_; 
if (v_isShared_4520_ == 0)
{
v___x_4522_ = v___x_4519_;
goto v_reusejp_4521_;
}
else
{
lean_object* v_reuseFailAlloc_4523_; 
v_reuseFailAlloc_4523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4523_, 0, v_a_4517_);
v___x_4522_ = v_reuseFailAlloc_4523_;
goto v_reusejp_4521_;
}
v_reusejp_4521_:
{
return v___x_4522_;
}
}
}
}
else
{
lean_del_object(v___x_4476_);
lean_dec(v_all_4474_);
lean_dec_ref(v_value_4472_);
lean_dec_ref(v_toConstantVal_4471_);
return v___x_4482_;
}
}
else
{
lean_del_object(v___x_4476_);
lean_dec(v_all_4474_);
lean_dec_ref(v_value_4472_);
lean_dec_ref(v_toConstantVal_4471_);
return v___x_4479_;
}
}
}
case 4:
{
lean_object* v___x_4526_; lean_object* v___x_4527_; 
lean_dec_ref_known(v_val_4210_, 1);
lean_dec(v_c_4176_);
v___x_4526_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__1));
v___x_4527_ = l_LeanExport_dumpConstant(v___x_4526_, v_a_4177_, v___x_4313_);
if (lean_obj_tag(v___x_4527_) == 0)
{
lean_object* v_a_4528_; lean_object* v_snd_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; lean_object* v___x_4532_; lean_object* v___x_4533_; 
v_a_4528_ = lean_ctor_get(v___x_4527_, 0);
lean_inc(v_a_4528_);
lean_dec_ref_known(v___x_4527_, 1);
v_snd_4529_ = lean_ctor_get(v_a_4528_, 1);
lean_inc(v_snd_4529_);
lean_dec(v_a_4528_);
v___x_4530_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__11));
v___x_4531_ = lean_box(0);
v___x_4532_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__0));
v___x_4533_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(v___x_4307_, v___x_4530_, v___x_4532_, v_a_4177_, v_snd_4529_);
if (lean_obj_tag(v___x_4533_) == 0)
{
lean_object* v_a_4534_; lean_object* v___x_4536_; uint8_t v_isShared_4537_; uint8_t v_isSharedCheck_4560_; 
v_a_4534_ = lean_ctor_get(v___x_4533_, 0);
v_isSharedCheck_4560_ = !lean_is_exclusive(v___x_4533_);
if (v_isSharedCheck_4560_ == 0)
{
v___x_4536_ = v___x_4533_;
v_isShared_4537_ = v_isSharedCheck_4560_;
goto v_resetjp_4535_;
}
else
{
lean_inc(v_a_4534_);
lean_dec(v___x_4533_);
v___x_4536_ = lean_box(0);
v_isShared_4537_ = v_isSharedCheck_4560_;
goto v_resetjp_4535_;
}
v_resetjp_4535_:
{
lean_object* v_fst_4538_; lean_object* v_fst_4539_; lean_object* v___x_4541_; uint8_t v_isShared_4542_; uint8_t v_isSharedCheck_4558_; 
v_fst_4538_ = lean_ctor_get(v_a_4534_, 0);
lean_inc(v_fst_4538_);
v_fst_4539_ = lean_ctor_get(v_fst_4538_, 0);
v_isSharedCheck_4558_ = !lean_is_exclusive(v_fst_4538_);
if (v_isSharedCheck_4558_ == 0)
{
lean_object* v_unused_4559_; 
v_unused_4559_ = lean_ctor_get(v_fst_4538_, 1);
lean_dec(v_unused_4559_);
v___x_4541_ = v_fst_4538_;
v_isShared_4542_ = v_isSharedCheck_4558_;
goto v_resetjp_4540_;
}
else
{
lean_inc(v_fst_4539_);
lean_dec(v_fst_4538_);
v___x_4541_ = lean_box(0);
v_isShared_4542_ = v_isSharedCheck_4558_;
goto v_resetjp_4540_;
}
v_resetjp_4540_:
{
if (lean_obj_tag(v_fst_4539_) == 0)
{
lean_object* v_snd_4543_; lean_object* v___x_4545_; 
v_snd_4543_ = lean_ctor_get(v_a_4534_, 1);
lean_inc(v_snd_4543_);
lean_dec(v_a_4534_);
if (v_isShared_4542_ == 0)
{
lean_ctor_set(v___x_4541_, 1, v_snd_4543_);
lean_ctor_set(v___x_4541_, 0, v___x_4531_);
v___x_4545_ = v___x_4541_;
goto v_reusejp_4544_;
}
else
{
lean_object* v_reuseFailAlloc_4549_; 
v_reuseFailAlloc_4549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4549_, 0, v___x_4531_);
lean_ctor_set(v_reuseFailAlloc_4549_, 1, v_snd_4543_);
v___x_4545_ = v_reuseFailAlloc_4549_;
goto v_reusejp_4544_;
}
v_reusejp_4544_:
{
lean_object* v___x_4547_; 
if (v_isShared_4537_ == 0)
{
lean_ctor_set(v___x_4536_, 0, v___x_4545_);
v___x_4547_ = v___x_4536_;
goto v_reusejp_4546_;
}
else
{
lean_object* v_reuseFailAlloc_4548_; 
v_reuseFailAlloc_4548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4548_, 0, v___x_4545_);
v___x_4547_ = v_reuseFailAlloc_4548_;
goto v_reusejp_4546_;
}
v_reusejp_4546_:
{
return v___x_4547_;
}
}
}
else
{
lean_object* v_snd_4550_; lean_object* v_val_4551_; lean_object* v___x_4553_; 
v_snd_4550_ = lean_ctor_get(v_a_4534_, 1);
lean_inc(v_snd_4550_);
lean_dec(v_a_4534_);
v_val_4551_ = lean_ctor_get(v_fst_4539_, 0);
lean_inc(v_val_4551_);
lean_dec_ref_known(v_fst_4539_, 1);
if (v_isShared_4542_ == 0)
{
lean_ctor_set(v___x_4541_, 1, v_snd_4550_);
lean_ctor_set(v___x_4541_, 0, v_val_4551_);
v___x_4553_ = v___x_4541_;
goto v_reusejp_4552_;
}
else
{
lean_object* v_reuseFailAlloc_4557_; 
v_reuseFailAlloc_4557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4557_, 0, v_val_4551_);
lean_ctor_set(v_reuseFailAlloc_4557_, 1, v_snd_4550_);
v___x_4553_ = v_reuseFailAlloc_4557_;
goto v_reusejp_4552_;
}
v_reusejp_4552_:
{
lean_object* v___x_4555_; 
if (v_isShared_4537_ == 0)
{
lean_ctor_set(v___x_4536_, 0, v___x_4553_);
v___x_4555_ = v___x_4536_;
goto v_reusejp_4554_;
}
else
{
lean_object* v_reuseFailAlloc_4556_; 
v_reuseFailAlloc_4556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4556_, 0, v___x_4553_);
v___x_4555_ = v_reuseFailAlloc_4556_;
goto v_reusejp_4554_;
}
v_reusejp_4554_:
{
return v___x_4555_;
}
}
}
}
}
}
else
{
lean_object* v_a_4561_; lean_object* v___x_4563_; uint8_t v_isShared_4564_; uint8_t v_isSharedCheck_4568_; 
v_a_4561_ = lean_ctor_get(v___x_4533_, 0);
v_isSharedCheck_4568_ = !lean_is_exclusive(v___x_4533_);
if (v_isSharedCheck_4568_ == 0)
{
v___x_4563_ = v___x_4533_;
v_isShared_4564_ = v_isSharedCheck_4568_;
goto v_resetjp_4562_;
}
else
{
lean_inc(v_a_4561_);
lean_dec(v___x_4533_);
v___x_4563_ = lean_box(0);
v_isShared_4564_ = v_isSharedCheck_4568_;
goto v_resetjp_4562_;
}
v_resetjp_4562_:
{
lean_object* v___x_4566_; 
if (v_isShared_4564_ == 0)
{
v___x_4566_ = v___x_4563_;
goto v_reusejp_4565_;
}
else
{
lean_object* v_reuseFailAlloc_4567_; 
v_reuseFailAlloc_4567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4567_, 0, v_a_4561_);
v___x_4566_ = v_reuseFailAlloc_4567_;
goto v_reusejp_4565_;
}
v_reusejp_4565_:
{
return v___x_4566_;
}
}
}
}
else
{
return v___x_4527_;
}
}
case 5:
{
lean_object* v_val_4569_; lean_object* v_all_4570_; lean_object* v_numNested_4571_; lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; 
lean_dec(v_c_4176_);
v_val_4569_ = lean_ctor_get(v_val_4210_, 0);
lean_inc_ref(v_val_4569_);
lean_dec_ref_known(v_val_4210_, 1);
v_all_4570_ = lean_ctor_get(v_val_4569_, 3);
lean_inc(v_all_4570_);
v_numNested_4571_ = lean_ctor_get(v_val_4569_, 5);
lean_inc(v_numNested_4571_);
v___x_4572_ = lean_unsigned_to_nat(0u);
v___x_4573_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__12));
v___x_4574_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__14, &l_LeanExport_dumpConstant___closed__14_once, _init_l_LeanExport_dumpConstant___closed__14);
v___x_4575_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_4307_, v_val_4569_, v_all_4570_, v___x_4574_, v_a_4177_, v___x_4313_);
lean_dec_ref(v_val_4569_);
if (lean_obj_tag(v___x_4575_) == 0)
{
lean_object* v_a_4576_; lean_object* v_fst_4577_; lean_object* v_snd_4578_; lean_object* v_snd_4579_; lean_object* v_fst_4580_; lean_object* v_fst_4581_; lean_object* v_snd_4582_; lean_object* v___x_4583_; size_t v_sz_4584_; size_t v___x_4585_; lean_object* v___x_4586_; 
v_a_4576_ = lean_ctor_get(v___x_4575_, 0);
lean_inc(v_a_4576_);
lean_dec_ref_known(v___x_4575_, 1);
v_fst_4577_ = lean_ctor_get(v_a_4576_, 0);
lean_inc(v_fst_4577_);
v_snd_4578_ = lean_ctor_get(v_fst_4577_, 1);
lean_inc(v_snd_4578_);
v_snd_4579_ = lean_ctor_get(v_a_4576_, 1);
lean_inc(v_snd_4579_);
lean_dec(v_a_4576_);
v_fst_4580_ = lean_ctor_get(v_fst_4577_, 0);
lean_inc(v_fst_4580_);
lean_dec(v_fst_4577_);
v_fst_4581_ = lean_ctor_get(v_snd_4578_, 0);
lean_inc(v_fst_4581_);
v_snd_4582_ = lean_ctor_get(v_snd_4578_, 1);
lean_inc(v_snd_4582_);
lean_dec(v_snd_4578_);
v___x_4583_ = lean_box(0);
v_sz_4584_ = lean_array_size(v_fst_4581_);
v___x_4585_ = ((size_t)0ULL);
v___x_4586_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19(v_fst_4581_, v_sz_4584_, v___x_4585_, v___x_4583_, v_a_4177_, v_snd_4579_);
if (lean_obj_tag(v___x_4586_) == 0)
{
lean_object* v_a_4587_; lean_object* v_snd_4588_; lean_object* v___x_4589_; 
v_a_4587_ = lean_ctor_get(v___x_4586_, 0);
lean_inc(v_a_4587_);
lean_dec_ref_known(v___x_4586_, 1);
v_snd_4588_ = lean_ctor_get(v_a_4587_, 1);
lean_inc(v_snd_4588_);
lean_dec(v_a_4587_);
v___x_4589_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(v___x_4307_, v___x_4573_, v_snd_4582_, v_a_4177_, v_snd_4588_);
if (lean_obj_tag(v___x_4589_) == 0)
{
lean_object* v_a_4590_; lean_object* v_fst_4591_; lean_object* v_snd_4592_; lean_object* v_a_4593_; 
v_a_4590_ = lean_ctor_get(v___x_4589_, 0);
lean_inc(v_a_4590_);
lean_dec_ref_known(v___x_4589_, 1);
v_fst_4591_ = lean_ctor_get(v_a_4590_, 0);
lean_inc(v_fst_4591_);
v_snd_4592_ = lean_ctor_get(v_a_4590_, 1);
lean_inc(v_snd_4592_);
lean_dec(v_a_4590_);
v_a_4593_ = lean_ctor_get(v_fst_4591_, 0);
lean_inc(v_a_4593_);
lean_dec(v_fst_4591_);
v___y_4213_ = v___x_4572_;
v___y_4214_ = v_fst_4581_;
v___y_4215_ = v_fst_4580_;
v___y_4216_ = v___x_4307_;
v___y_4217_ = v_numNested_4571_;
v___y_4218_ = v_all_4570_;
v___y_4219_ = v___x_4583_;
v_fst_4220_ = v_a_4593_;
v_snd_4221_ = v_snd_4592_;
goto v___jp_4212_;
}
else
{
lean_object* v_a_4594_; lean_object* v___x_4596_; uint8_t v_isShared_4597_; uint8_t v_isSharedCheck_4601_; 
lean_dec(v_fst_4581_);
lean_dec(v_fst_4580_);
lean_dec(v_numNested_4571_);
lean_dec(v_all_4570_);
v_a_4594_ = lean_ctor_get(v___x_4589_, 0);
v_isSharedCheck_4601_ = !lean_is_exclusive(v___x_4589_);
if (v_isSharedCheck_4601_ == 0)
{
v___x_4596_ = v___x_4589_;
v_isShared_4597_ = v_isSharedCheck_4601_;
goto v_resetjp_4595_;
}
else
{
lean_inc(v_a_4594_);
lean_dec(v___x_4589_);
v___x_4596_ = lean_box(0);
v_isShared_4597_ = v_isSharedCheck_4601_;
goto v_resetjp_4595_;
}
v_resetjp_4595_:
{
lean_object* v___x_4599_; 
if (v_isShared_4597_ == 0)
{
v___x_4599_ = v___x_4596_;
goto v_reusejp_4598_;
}
else
{
lean_object* v_reuseFailAlloc_4600_; 
v_reuseFailAlloc_4600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4600_, 0, v_a_4594_);
v___x_4599_ = v_reuseFailAlloc_4600_;
goto v_reusejp_4598_;
}
v_reusejp_4598_:
{
return v___x_4599_;
}
}
}
}
else
{
lean_dec(v_snd_4582_);
lean_dec(v_fst_4581_);
lean_dec(v_fst_4580_);
lean_dec(v_numNested_4571_);
lean_dec(v_all_4570_);
return v___x_4586_;
}
}
else
{
lean_object* v_a_4602_; lean_object* v___x_4604_; uint8_t v_isShared_4605_; uint8_t v_isSharedCheck_4609_; 
lean_dec(v_numNested_4571_);
lean_dec(v_all_4570_);
v_a_4602_ = lean_ctor_get(v___x_4575_, 0);
v_isSharedCheck_4609_ = !lean_is_exclusive(v___x_4575_);
if (v_isSharedCheck_4609_ == 0)
{
v___x_4604_ = v___x_4575_;
v_isShared_4605_ = v_isSharedCheck_4609_;
goto v_resetjp_4603_;
}
else
{
lean_inc(v_a_4602_);
lean_dec(v___x_4575_);
v___x_4604_ = lean_box(0);
v_isShared_4605_ = v_isSharedCheck_4609_;
goto v_resetjp_4603_;
}
v_resetjp_4603_:
{
lean_object* v___x_4607_; 
if (v_isShared_4605_ == 0)
{
v___x_4607_ = v___x_4604_;
goto v_reusejp_4606_;
}
else
{
lean_object* v_reuseFailAlloc_4608_; 
v_reuseFailAlloc_4608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4608_, 0, v_a_4602_);
v___x_4607_ = v_reuseFailAlloc_4608_;
goto v_reusejp_4606_;
}
v_reusejp_4606_:
{
return v___x_4607_;
}
}
}
}
case 6:
{
lean_object* v_val_4610_; lean_object* v_induct_4611_; 
lean_dec(v_c_4176_);
v_val_4610_ = lean_ctor_get(v_val_4210_, 0);
lean_inc_ref(v_val_4610_);
lean_dec_ref_known(v_val_4210_, 1);
v_induct_4611_ = lean_ctor_get(v_val_4610_, 1);
lean_inc(v_induct_4611_);
lean_dec_ref(v_val_4610_);
v_c_4176_ = v_induct_4611_;
v_a_4178_ = v___x_4313_;
goto _start;
}
default: 
{
lean_object* v_val_4613_; lean_object* v_all_4614_; lean_object* v___x_4615_; lean_object* v___x_4616_; 
lean_dec(v_c_4176_);
v_val_4613_ = lean_ctor_get(v_val_4210_, 0);
lean_inc_ref(v_val_4613_);
lean_dec_ref_known(v_val_4210_, 1);
v_all_4614_ = lean_ctor_get(v_val_4613_, 1);
lean_inc(v_all_4614_);
lean_dec_ref(v_val_4613_);
v___x_4615_ = lean_box(0);
v___x_4616_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(v_all_4614_, v___x_4615_, v_a_4177_, v___x_4313_);
lean_dec(v_all_4614_);
if (lean_obj_tag(v___x_4616_) == 0)
{
lean_object* v_a_4617_; lean_object* v___x_4619_; uint8_t v_isShared_4620_; uint8_t v_isSharedCheck_4633_; 
v_a_4617_ = lean_ctor_get(v___x_4616_, 0);
v_isSharedCheck_4633_ = !lean_is_exclusive(v___x_4616_);
if (v_isSharedCheck_4633_ == 0)
{
v___x_4619_ = v___x_4616_;
v_isShared_4620_ = v_isSharedCheck_4633_;
goto v_resetjp_4618_;
}
else
{
lean_inc(v_a_4617_);
lean_dec(v___x_4616_);
v___x_4619_ = lean_box(0);
v_isShared_4620_ = v_isSharedCheck_4633_;
goto v_resetjp_4618_;
}
v_resetjp_4618_:
{
lean_object* v_snd_4621_; lean_object* v___x_4623_; uint8_t v_isShared_4624_; uint8_t v_isSharedCheck_4631_; 
v_snd_4621_ = lean_ctor_get(v_a_4617_, 1);
v_isSharedCheck_4631_ = !lean_is_exclusive(v_a_4617_);
if (v_isSharedCheck_4631_ == 0)
{
lean_object* v_unused_4632_; 
v_unused_4632_ = lean_ctor_get(v_a_4617_, 0);
lean_dec(v_unused_4632_);
v___x_4623_ = v_a_4617_;
v_isShared_4624_ = v_isSharedCheck_4631_;
goto v_resetjp_4622_;
}
else
{
lean_inc(v_snd_4621_);
lean_dec(v_a_4617_);
v___x_4623_ = lean_box(0);
v_isShared_4624_ = v_isSharedCheck_4631_;
goto v_resetjp_4622_;
}
v_resetjp_4622_:
{
lean_object* v___x_4626_; 
if (v_isShared_4624_ == 0)
{
lean_ctor_set(v___x_4623_, 0, v___x_4615_);
v___x_4626_ = v___x_4623_;
goto v_reusejp_4625_;
}
else
{
lean_object* v_reuseFailAlloc_4630_; 
v_reuseFailAlloc_4630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4630_, 0, v___x_4615_);
lean_ctor_set(v_reuseFailAlloc_4630_, 1, v_snd_4621_);
v___x_4626_ = v_reuseFailAlloc_4630_;
goto v_reusejp_4625_;
}
v_reusejp_4625_:
{
lean_object* v___x_4628_; 
if (v_isShared_4620_ == 0)
{
lean_ctor_set(v___x_4619_, 0, v___x_4626_);
v___x_4628_ = v___x_4619_;
goto v_reusejp_4627_;
}
else
{
lean_object* v_reuseFailAlloc_4629_; 
v_reuseFailAlloc_4629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4629_, 0, v___x_4626_);
v___x_4628_ = v_reuseFailAlloc_4629_;
goto v_reusejp_4627_;
}
v_reusejp_4627_:
{
return v___x_4628_;
}
}
}
}
}
else
{
return v___x_4616_;
}
}
}
}
}
}
else
{
lean_dec(v_val_4210_);
lean_dec(v_c_4176_);
goto v___jp_4180_;
}
}
v___jp_4642_:
{
uint8_t v_exportUnsafe_4643_; 
v_exportUnsafe_4643_ = lean_ctor_get_uint8(v_a_4178_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4643_ == 0)
{
lean_dec(v_val_4210_);
lean_dec(v_c_4176_);
goto v___jp_4180_;
}
else
{
goto v___jp_4297_;
}
}
}
else
{
uint8_t v_ignoreMissing_4646_; 
lean_dec(v___x_4209_);
v_ignoreMissing_4646_ = lean_ctor_get_uint8(v_a_4178_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_4646_ == 0)
{
lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4650_; lean_object* v___x_4651_; uint8_t v___x_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; 
v___x_4647_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_4648_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_4649_ = lean_unsigned_to_nat(253u);
v___x_4650_ = lean_unsigned_to_nat(48u);
v___x_4651_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__1));
v___x_4652_ = 1;
v___x_4653_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_4176_, v___x_4652_);
v___x_4654_ = lean_string_append(v___x_4651_, v___x_4653_);
lean_dec_ref(v___x_4653_);
v___x_4655_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__2));
v___x_4656_ = lean_string_append(v___x_4654_, v___x_4655_);
v___x_4657_ = l_mkPanicMessageWithDecl(v___x_4647_, v___x_4648_, v___x_4649_, v___x_4650_, v___x_4656_);
lean_dec_ref(v___x_4656_);
v___x_4658_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_4657_, v_a_4177_, v_a_4178_);
return v___x_4658_;
}
else
{
lean_object* v___x_4659_; lean_object* v___x_4660_; lean_object* v___x_4661_; 
lean_dec(v_c_4176_);
v___x_4659_ = lean_box(0);
v___x_4660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4660_, 0, v___x_4659_);
lean_ctor_set(v___x_4660_, 1, v_a_4178_);
v___x_4661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4661_, 0, v___x_4660_);
return v___x_4661_;
}
}
v___jp_4180_:
{
lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; 
v___x_4181_ = lean_box(0);
v___x_4182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4182_, 0, v___x_4181_);
lean_ctor_set(v___x_4182_, 1, v_a_4178_);
v___x_4183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4183_, 0, v___x_4182_);
return v___x_4183_;
}
v___jp_4184_:
{
lean_object* v___x_4188_; lean_object* v___x_4189_; 
v___x_4188_ = l_Lean_Meta_ModeledInductive_supportConstants;
v___x_4189_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(v___y_4186_, v___x_4188_, v___y_4187_, v_a_4177_, v___y_4185_);
if (lean_obj_tag(v___x_4189_) == 0)
{
lean_object* v_a_4190_; lean_object* v___x_4192_; uint8_t v_isShared_4193_; uint8_t v_isSharedCheck_4206_; 
v_a_4190_ = lean_ctor_get(v___x_4189_, 0);
v_isSharedCheck_4206_ = !lean_is_exclusive(v___x_4189_);
if (v_isSharedCheck_4206_ == 0)
{
v___x_4192_ = v___x_4189_;
v_isShared_4193_ = v_isSharedCheck_4206_;
goto v_resetjp_4191_;
}
else
{
lean_inc(v_a_4190_);
lean_dec(v___x_4189_);
v___x_4192_ = lean_box(0);
v_isShared_4193_ = v_isSharedCheck_4206_;
goto v_resetjp_4191_;
}
v_resetjp_4191_:
{
lean_object* v_snd_4194_; lean_object* v___x_4196_; uint8_t v_isShared_4197_; uint8_t v_isSharedCheck_4204_; 
v_snd_4194_ = lean_ctor_get(v_a_4190_, 1);
v_isSharedCheck_4204_ = !lean_is_exclusive(v_a_4190_);
if (v_isSharedCheck_4204_ == 0)
{
lean_object* v_unused_4205_; 
v_unused_4205_ = lean_ctor_get(v_a_4190_, 0);
lean_dec(v_unused_4205_);
v___x_4196_ = v_a_4190_;
v_isShared_4197_ = v_isSharedCheck_4204_;
goto v_resetjp_4195_;
}
else
{
lean_inc(v_snd_4194_);
lean_dec(v_a_4190_);
v___x_4196_ = lean_box(0);
v_isShared_4197_ = v_isSharedCheck_4204_;
goto v_resetjp_4195_;
}
v_resetjp_4195_:
{
lean_object* v___x_4199_; 
if (v_isShared_4197_ == 0)
{
lean_ctor_set(v___x_4196_, 0, v___y_4187_);
v___x_4199_ = v___x_4196_;
goto v_reusejp_4198_;
}
else
{
lean_object* v_reuseFailAlloc_4203_; 
v_reuseFailAlloc_4203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4203_, 0, v___y_4187_);
lean_ctor_set(v_reuseFailAlloc_4203_, 1, v_snd_4194_);
v___x_4199_ = v_reuseFailAlloc_4203_;
goto v_reusejp_4198_;
}
v_reusejp_4198_:
{
lean_object* v___x_4201_; 
if (v_isShared_4193_ == 0)
{
lean_ctor_set(v___x_4192_, 0, v___x_4199_);
v___x_4201_ = v___x_4192_;
goto v_reusejp_4200_;
}
else
{
lean_object* v_reuseFailAlloc_4202_; 
v_reuseFailAlloc_4202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4202_, 0, v___x_4199_);
v___x_4201_ = v_reuseFailAlloc_4202_;
goto v_reusejp_4200_;
}
v_reusejp_4200_:
{
return v___x_4201_;
}
}
}
}
}
else
{
return v___x_4189_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object* v_as_4662_, size_t v_sz_4663_, size_t v_i_4664_, lean_object* v_b_4665_, lean_object* v___y_4666_, lean_object* v___y_4667_){
_start:
{
uint8_t v___x_4669_; 
v___x_4669_ = lean_usize_dec_lt(v_i_4664_, v_sz_4663_);
if (v___x_4669_ == 0)
{
lean_object* v___x_4670_; lean_object* v___x_4671_; 
v___x_4670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4670_, 0, v_b_4665_);
lean_ctor_set(v___x_4670_, 1, v___y_4667_);
v___x_4671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4671_, 0, v___x_4670_);
return v___x_4671_;
}
else
{
lean_object* v___x_4672_; lean_object* v_a_4673_; lean_object* v___x_4674_; 
v___x_4672_ = lean_box(0);
v_a_4673_ = lean_array_uget_borrowed(v_as_4662_, v_i_4664_);
lean_inc(v_a_4673_);
v___x_4674_ = l_LeanExport_dumpConstant(v_a_4673_, v___y_4666_, v___y_4667_);
if (lean_obj_tag(v___x_4674_) == 0)
{
lean_object* v_a_4675_; lean_object* v_snd_4676_; size_t v___x_4677_; size_t v___x_4678_; 
v_a_4675_ = lean_ctor_get(v___x_4674_, 0);
lean_inc(v_a_4675_);
lean_dec_ref_known(v___x_4674_, 1);
v_snd_4676_ = lean_ctor_get(v_a_4675_, 1);
lean_inc(v_snd_4676_);
lean_dec(v_a_4675_);
v___x_4677_ = ((size_t)1ULL);
v___x_4678_ = lean_usize_add(v_i_4664_, v___x_4677_);
v_i_4664_ = v___x_4678_;
v_b_4665_ = v___x_4672_;
v___y_4667_ = v_snd_4676_;
goto _start;
}
else
{
return v___x_4674_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object* v_e_4680_, lean_object* v_a_4681_, lean_object* v_a_4682_){
_start:
{
lean_object* v___x_4684_; lean_object* v___x_4685_; size_t v_sz_4686_; size_t v___x_4687_; lean_object* v___x_4688_; 
v___x_4684_ = l_Lean_Expr_getUsedConstants(v_e_4680_);
v___x_4685_ = lean_box(0);
v_sz_4686_ = lean_array_size(v___x_4684_);
v___x_4687_ = ((size_t)0ULL);
v___x_4688_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v___x_4684_, v_sz_4686_, v___x_4687_, v___x_4685_, v_a_4681_, v_a_4682_);
lean_dec_ref(v___x_4684_);
if (lean_obj_tag(v___x_4688_) == 0)
{
lean_object* v_a_4689_; lean_object* v___x_4691_; uint8_t v_isShared_4692_; uint8_t v_isSharedCheck_4705_; 
v_a_4689_ = lean_ctor_get(v___x_4688_, 0);
v_isSharedCheck_4705_ = !lean_is_exclusive(v___x_4688_);
if (v_isSharedCheck_4705_ == 0)
{
v___x_4691_ = v___x_4688_;
v_isShared_4692_ = v_isSharedCheck_4705_;
goto v_resetjp_4690_;
}
else
{
lean_inc(v_a_4689_);
lean_dec(v___x_4688_);
v___x_4691_ = lean_box(0);
v_isShared_4692_ = v_isSharedCheck_4705_;
goto v_resetjp_4690_;
}
v_resetjp_4690_:
{
lean_object* v_snd_4693_; lean_object* v___x_4695_; uint8_t v_isShared_4696_; uint8_t v_isSharedCheck_4703_; 
v_snd_4693_ = lean_ctor_get(v_a_4689_, 1);
v_isSharedCheck_4703_ = !lean_is_exclusive(v_a_4689_);
if (v_isSharedCheck_4703_ == 0)
{
lean_object* v_unused_4704_; 
v_unused_4704_ = lean_ctor_get(v_a_4689_, 0);
lean_dec(v_unused_4704_);
v___x_4695_ = v_a_4689_;
v_isShared_4696_ = v_isSharedCheck_4703_;
goto v_resetjp_4694_;
}
else
{
lean_inc(v_snd_4693_);
lean_dec(v_a_4689_);
v___x_4695_ = lean_box(0);
v_isShared_4696_ = v_isSharedCheck_4703_;
goto v_resetjp_4694_;
}
v_resetjp_4694_:
{
lean_object* v___x_4698_; 
if (v_isShared_4696_ == 0)
{
lean_ctor_set(v___x_4695_, 0, v___x_4685_);
v___x_4698_ = v___x_4695_;
goto v_reusejp_4697_;
}
else
{
lean_object* v_reuseFailAlloc_4702_; 
v_reuseFailAlloc_4702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4702_, 0, v___x_4685_);
lean_ctor_set(v_reuseFailAlloc_4702_, 1, v_snd_4693_);
v___x_4698_ = v_reuseFailAlloc_4702_;
goto v_reusejp_4697_;
}
v_reusejp_4697_:
{
lean_object* v___x_4700_; 
if (v_isShared_4692_ == 0)
{
lean_ctor_set(v___x_4691_, 0, v___x_4698_);
v___x_4700_ = v___x_4691_;
goto v_reusejp_4699_;
}
else
{
lean_object* v_reuseFailAlloc_4701_; 
v_reuseFailAlloc_4701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4701_, 0, v___x_4698_);
v___x_4700_ = v_reuseFailAlloc_4701_;
goto v_reusejp_4699_;
}
v_reusejp_4699_:
{
return v___x_4700_;
}
}
}
}
}
else
{
return v___x_4688_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object* v_e_4706_, lean_object* v_a_4707_, lean_object* v_a_4708_, lean_object* v_a_4709_){
_start:
{
lean_object* v_res_4710_; 
v_res_4710_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_e_4706_, v_a_4707_, v_a_4708_);
lean_dec_ref(v_a_4707_);
return v_res_4710_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg___boxed(lean_object* v_as_x27_4711_, lean_object* v_b_4712_, lean_object* v___y_4713_, lean_object* v___y_4714_, lean_object* v___y_4715_){
_start:
{
lean_object* v_res_4716_; 
v_res_4716_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(v_as_x27_4711_, v_b_4712_, v___y_4713_, v___y_4714_);
lean_dec_ref(v___y_4713_);
lean_dec(v_as_x27_4711_);
return v_res_4716_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object* v_as_x27_4717_, lean_object* v_b_4718_, lean_object* v___y_4719_, lean_object* v___y_4720_, lean_object* v___y_4721_){
_start:
{
lean_object* v_res_4722_; 
v_res_4722_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_as_x27_4717_, v_b_4718_, v___y_4719_, v___y_4720_);
lean_dec_ref(v___y_4719_);
lean_dec(v_as_x27_4717_);
return v_res_4722_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object* v_x_4723_, lean_object* v_x_4724_, lean_object* v___y_4725_, lean_object* v___y_4726_, lean_object* v___y_4727_){
_start:
{
lean_object* v_res_4728_; 
v_res_4728_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_x_4723_, v_x_4724_, v___y_4725_, v___y_4726_);
lean_dec_ref(v___y_4725_);
return v_res_4728_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object* v_as_4729_, lean_object* v_sz_4730_, lean_object* v_i_4731_, lean_object* v_b_4732_, lean_object* v___y_4733_, lean_object* v___y_4734_, lean_object* v___y_4735_){
_start:
{
size_t v_sz_boxed_4736_; size_t v_i_boxed_4737_; lean_object* v_res_4738_; 
v_sz_boxed_4736_ = lean_unbox_usize(v_sz_4730_);
lean_dec(v_sz_4730_);
v_i_boxed_4737_ = lean_unbox_usize(v_i_4731_);
lean_dec(v_i_4731_);
v_res_4738_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v_as_4729_, v_sz_boxed_4736_, v_i_boxed_4737_, v_b_4732_, v___y_4733_, v___y_4734_);
lean_dec_ref(v___y_4733_);
lean_dec_ref(v_as_4729_);
return v_res_4738_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object* v_as_4739_, lean_object* v_sz_4740_, lean_object* v_i_4741_, lean_object* v_b_4742_, lean_object* v___y_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_){
_start:
{
size_t v_sz_boxed_4746_; size_t v_i_boxed_4747_; lean_object* v_res_4748_; 
v_sz_boxed_4746_ = lean_unbox_usize(v_sz_4740_);
lean_dec(v_sz_4740_);
v_i_boxed_4747_ = lean_unbox_usize(v_i_4741_);
lean_dec(v_i_4741_);
v_res_4748_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_as_4739_, v_sz_boxed_4746_, v_i_boxed_4747_, v_b_4742_, v___y_4743_, v___y_4744_);
lean_dec_ref(v___y_4743_);
lean_dec_ref(v_as_4739_);
return v_res_4748_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object* v_rule_4749_, lean_object* v_a_4750_, lean_object* v_a_4751_, lean_object* v_a_4752_){
_start:
{
lean_object* v_res_4753_; 
v_res_4753_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_rule_4749_, v_a_4750_, v_a_4751_);
lean_dec_ref(v_a_4750_);
return v_res_4753_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object* v_e_4754_, lean_object* v_a_4755_, lean_object* v_a_4756_, lean_object* v_a_4757_){
_start:
{
lean_object* v_res_4758_; 
v_res_4758_ = l_LeanExport_dumpExpr(v_e_4754_, v_a_4755_, v_a_4756_);
lean_dec_ref(v_a_4755_);
return v_res_4758_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg___boxed(lean_object* v___x_4759_, lean_object* v_as_x27_4760_, lean_object* v_b_4761_, lean_object* v___y_4762_, lean_object* v___y_4763_, lean_object* v___y_4764_){
_start:
{
uint8_t v___x_136542__boxed_4765_; lean_object* v_res_4766_; 
v___x_136542__boxed_4765_ = lean_unbox(v___x_4759_);
v_res_4766_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(v___x_136542__boxed_4765_, v_as_x27_4760_, v_b_4761_, v___y_4762_, v___y_4763_);
lean_dec_ref(v___y_4762_);
lean_dec(v_as_x27_4760_);
return v_res_4766_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object* v_a_4767_, lean_object* v_a_4768_, lean_object* v_a_4769_){
_start:
{
lean_object* v_res_4770_; 
v_res_4770_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_4767_, v_a_4768_);
lean_dec_ref(v_a_4767_);
return v_res_4770_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object* v_x_4771_, lean_object* v_x_4772_, lean_object* v___y_4773_, lean_object* v___y_4774_, lean_object* v___y_4775_){
_start:
{
lean_object* v_res_4776_; 
v_res_4776_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(v_x_4771_, v_x_4772_, v___y_4773_, v___y_4774_);
lean_dec_ref(v___y_4773_);
return v_res_4776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object* v_as_4777_, lean_object* v_sz_4778_, lean_object* v_i_4779_, lean_object* v_b_4780_, lean_object* v___y_4781_, lean_object* v___y_4782_, lean_object* v___y_4783_){
_start:
{
size_t v_sz_boxed_4784_; size_t v_i_boxed_4785_; lean_object* v_res_4786_; 
v_sz_boxed_4784_ = lean_unbox_usize(v_sz_4778_);
lean_dec(v_sz_4778_);
v_i_boxed_4785_ = lean_unbox_usize(v_i_4779_);
lean_dec(v_i_4779_);
v_res_4786_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(v_as_4777_, v_sz_boxed_4784_, v_i_boxed_4785_, v_b_4780_, v___y_4781_, v___y_4782_);
lean_dec_ref(v___y_4781_);
lean_dec_ref(v_as_4777_);
return v_res_4786_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19___boxed(lean_object* v_as_4787_, lean_object* v_sz_4788_, lean_object* v_i_4789_, lean_object* v_b_4790_, lean_object* v___y_4791_, lean_object* v___y_4792_, lean_object* v___y_4793_){
_start:
{
size_t v_sz_boxed_4794_; size_t v_i_boxed_4795_; lean_object* v_res_4796_; 
v_sz_boxed_4794_ = lean_unbox_usize(v_sz_4788_);
lean_dec(v_sz_4788_);
v_i_boxed_4795_ = lean_unbox_usize(v_i_4789_);
lean_dec(v_i_4789_);
v_res_4796_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19(v_as_4787_, v_sz_boxed_4794_, v_i_boxed_4795_, v_b_4790_, v___y_4791_, v___y_4792_);
lean_dec_ref(v___y_4791_);
lean_dec_ref(v_as_4787_);
return v_res_4796_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV___boxed(lean_object* v_cv_4797_, lean_object* v_a_4798_, lean_object* v_a_4799_, lean_object* v_a_4800_){
_start:
{
lean_object* v_res_4801_; 
v_res_4801_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_cv_4797_, v_a_4798_, v_a_4799_);
lean_dec_ref(v_a_4798_);
return v_res_4801_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object* v_x_4802_, lean_object* v_x_4803_, lean_object* v___y_4804_, lean_object* v___y_4805_, lean_object* v___y_4806_){
_start:
{
lean_object* v_res_4807_; 
v_res_4807_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(v_x_4802_, v_x_4803_, v___y_4804_, v___y_4805_);
lean_dec_ref(v___y_4804_);
return v_res_4807_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object* v_x_4808_, lean_object* v_x_4809_, lean_object* v___y_4810_, lean_object* v___y_4811_, lean_object* v___y_4812_){
_start:
{
lean_object* v_res_4813_; 
v_res_4813_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17(v_x_4808_, v_x_4809_, v___y_4810_, v___y_4811_);
lean_dec_ref(v___y_4810_);
return v_res_4813_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object* v_a_4814_, lean_object* v_a_4815_, lean_object* v_a_4816_){
_start:
{
lean_object* v_res_4817_; 
v_res_4817_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_4814_, v_a_4815_);
lean_dec_ref(v_a_4814_);
return v_res_4817_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___boxed(lean_object* v___x_4818_, lean_object* v_as_x27_4819_, lean_object* v_b_4820_, lean_object* v___y_4821_, lean_object* v___y_4822_, lean_object* v___y_4823_){
_start:
{
uint8_t v___x_136758__boxed_4824_; lean_object* v_res_4825_; 
v___x_136758__boxed_4824_ = lean_unbox(v___x_4818_);
v_res_4825_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(v___x_136758__boxed_4824_, v_as_x27_4819_, v_b_4820_, v___y_4821_, v___y_4822_);
lean_dec_ref(v___y_4821_);
lean_dec(v_as_x27_4819_);
return v_res_4825_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___boxed(lean_object* v___x_4826_, lean_object* v_val_4827_, lean_object* v_as_x27_4828_, lean_object* v_b_4829_, lean_object* v___y_4830_, lean_object* v___y_4831_, lean_object* v___y_4832_){
_start:
{
uint8_t v___x_136826__boxed_4833_; lean_object* v_res_4834_; 
v___x_136826__boxed_4833_ = lean_unbox(v___x_4826_);
v_res_4834_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_136826__boxed_4833_, v_val_4827_, v_as_x27_4828_, v_b_4829_, v___y_4830_, v___y_4831_);
lean_dec_ref(v___y_4830_);
lean_dec(v_as_x27_4828_);
lean_dec_ref(v_val_4827_);
return v_res_4834_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object* v_e_4835_, lean_object* v_a_4836_, lean_object* v_a_4837_, lean_object* v_a_4838_){
_start:
{
lean_object* v_res_4839_; 
v_res_4839_ = l_LeanExport_dumpExprAux(v_e_4835_, v_a_4836_, v_a_4837_);
lean_dec_ref(v_a_4836_);
return v_res_4839_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object* v_c_4840_, lean_object* v_a_4841_, lean_object* v_a_4842_, lean_object* v_a_4843_){
_start:
{
lean_object* v_res_4844_; 
v_res_4844_ = l_LeanExport_dumpConstant(v_c_4840_, v_a_4841_, v_a_4842_);
lean_dec_ref(v_a_4841_);
return v_res_4844_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6(uint8_t v___x_4845_, lean_object* v_as_4846_, lean_object* v_as_x27_4847_, lean_object* v_b_4848_, lean_object* v_a_4849_, lean_object* v___y_4850_, lean_object* v___y_4851_){
_start:
{
lean_object* v___x_4853_; 
v___x_4853_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(v___x_4845_, v_as_x27_4847_, v_b_4848_, v___y_4850_, v___y_4851_);
return v___x_4853_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___boxed(lean_object* v___x_4854_, lean_object* v_as_4855_, lean_object* v_as_x27_4856_, lean_object* v_b_4857_, lean_object* v_a_4858_, lean_object* v___y_4859_, lean_object* v___y_4860_, lean_object* v___y_4861_){
_start:
{
uint8_t v___x_139579__boxed_4862_; lean_object* v_res_4863_; 
v___x_139579__boxed_4862_ = lean_unbox(v___x_4854_);
v_res_4863_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6(v___x_139579__boxed_4862_, v_as_4855_, v_as_x27_4856_, v_b_4857_, v_a_4858_, v___y_4859_, v___y_4860_);
lean_dec_ref(v___y_4859_);
lean_dec(v_as_x27_4856_);
lean_dec(v_as_4855_);
return v_res_4863_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8(uint8_t v___y_4864_, uint8_t v___x_4865_, lean_object* v_as_4866_, lean_object* v_as_x27_4867_, lean_object* v_b_4868_, lean_object* v_a_4869_, lean_object* v___y_4870_, lean_object* v___y_4871_){
_start:
{
lean_object* v___x_4873_; 
v___x_4873_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_4864_, v___x_4865_, v_as_x27_4867_, v_b_4868_, v___y_4870_, v___y_4871_);
return v___x_4873_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object* v___y_4874_, lean_object* v___x_4875_, lean_object* v_as_4876_, lean_object* v_as_x27_4877_, lean_object* v_b_4878_, lean_object* v_a_4879_, lean_object* v___y_4880_, lean_object* v___y_4881_, lean_object* v___y_4882_){
_start:
{
uint8_t v___y_139596__boxed_4883_; uint8_t v___x_139597__boxed_4884_; lean_object* v_res_4885_; 
v___y_139596__boxed_4883_ = lean_unbox(v___y_4874_);
v___x_139597__boxed_4884_ = lean_unbox(v___x_4875_);
v_res_4885_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8(v___y_139596__boxed_4883_, v___x_139597__boxed_4884_, v_as_4876_, v_as_x27_4877_, v_b_4878_, v_a_4879_, v___y_4880_, v___y_4881_);
lean_dec_ref(v___y_4880_);
lean_dec(v_as_x27_4877_);
lean_dec(v_as_4876_);
return v_res_4885_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9(lean_object* v_00_u03b4_4886_, lean_object* v_t_4887_, lean_object* v_k_4888_){
_start:
{
lean_object* v___x_4889_; 
v___x_4889_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_t_4887_, v_k_4888_);
return v___x_4889_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object* v_00_u03b4_4890_, lean_object* v_t_4891_, lean_object* v_k_4892_){
_start:
{
lean_object* v_res_4893_; 
v_res_4893_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9(v_00_u03b4_4890_, v_t_4891_, v_k_4892_);
lean_dec(v_k_4892_);
lean_dec(v_t_4891_);
return v_res_4893_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(uint8_t v___x_4894_, lean_object* v_val_4895_, lean_object* v_as_4896_, lean_object* v_as_x27_4897_, lean_object* v_b_4898_, lean_object* v_a_4899_, lean_object* v___y_4900_, lean_object* v___y_4901_){
_start:
{
lean_object* v___x_4903_; 
v___x_4903_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_4894_, v_val_4895_, v_as_x27_4897_, v_b_4898_, v___y_4900_, v___y_4901_);
return v___x_4903_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object* v___x_4904_, lean_object* v_val_4905_, lean_object* v_as_4906_, lean_object* v_as_x27_4907_, lean_object* v_b_4908_, lean_object* v_a_4909_, lean_object* v___y_4910_, lean_object* v___y_4911_, lean_object* v___y_4912_){
_start:
{
uint8_t v___x_139618__boxed_4913_; lean_object* v_res_4914_; 
v___x_139618__boxed_4913_ = lean_unbox(v___x_4904_);
v_res_4914_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(v___x_139618__boxed_4913_, v_val_4905_, v_as_4906_, v_as_x27_4907_, v_b_4908_, v_a_4909_, v___y_4910_, v___y_4911_);
lean_dec_ref(v___y_4910_);
lean_dec(v_as_x27_4907_);
lean_dec(v_as_4906_);
lean_dec_ref(v_val_4905_);
return v_res_4914_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(lean_object* v_as_4915_, lean_object* v_as_x27_4916_, lean_object* v_b_4917_, lean_object* v_a_4918_, lean_object* v___y_4919_, lean_object* v___y_4920_){
_start:
{
lean_object* v___x_4922_; 
v___x_4922_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_as_x27_4916_, v_b_4917_, v___y_4919_, v___y_4920_);
return v___x_4922_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object* v_as_4923_, lean_object* v_as_x27_4924_, lean_object* v_b_4925_, lean_object* v_a_4926_, lean_object* v___y_4927_, lean_object* v___y_4928_, lean_object* v___y_4929_){
_start:
{
lean_object* v_res_4930_; 
v_res_4930_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(v_as_4923_, v_as_x27_4924_, v_b_4925_, v_a_4926_, v___y_4927_, v___y_4928_);
lean_dec_ref(v___y_4927_);
lean_dec(v_as_x27_4924_);
lean_dec(v_as_4923_);
return v_res_4930_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18(uint8_t v___x_4931_, lean_object* v_as_4932_, lean_object* v_as_x27_4933_, lean_object* v_b_4934_, lean_object* v_a_4935_, lean_object* v___y_4936_, lean_object* v___y_4937_){
_start:
{
lean_object* v___x_4939_; 
v___x_4939_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(v___x_4931_, v_as_x27_4933_, v_b_4934_, v___y_4936_, v___y_4937_);
return v___x_4939_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object* v___x_4940_, lean_object* v_as_4941_, lean_object* v_as_x27_4942_, lean_object* v_b_4943_, lean_object* v_a_4944_, lean_object* v___y_4945_, lean_object* v___y_4946_, lean_object* v___y_4947_){
_start:
{
uint8_t v___x_139652__boxed_4948_; lean_object* v_res_4949_; 
v___x_139652__boxed_4948_ = lean_unbox(v___x_4940_);
v_res_4949_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18(v___x_139652__boxed_4948_, v_as_4941_, v_as_x27_4942_, v_b_4943_, v_a_4944_, v___y_4945_, v___y_4946_);
lean_dec_ref(v___y_4945_);
lean_dec(v_as_x27_4942_);
lean_dec(v_as_4941_);
return v_res_4949_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21(lean_object* v_as_4950_, lean_object* v_as_x27_4951_, lean_object* v_b_4952_, lean_object* v_a_4953_, lean_object* v___y_4954_, lean_object* v___y_4955_){
_start:
{
lean_object* v___x_4957_; 
v___x_4957_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(v_as_x27_4951_, v_b_4952_, v___y_4954_, v___y_4955_);
return v___x_4957_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object* v_as_4958_, lean_object* v_as_x27_4959_, lean_object* v_b_4960_, lean_object* v_a_4961_, lean_object* v___y_4962_, lean_object* v___y_4963_, lean_object* v___y_4964_){
_start:
{
lean_object* v_res_4965_; 
v_res_4965_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21(v_as_4958_, v_as_x27_4959_, v_b_4960_, v_a_4961_, v___y_4962_, v___y_4963_);
lean_dec_ref(v___y_4962_);
lean_dec(v_as_x27_4959_);
lean_dec(v_as_4958_);
return v_res_4965_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1(void){
_start:
{
lean_object* v___x_4967_; lean_object* v___x_4968_; 
v___x_4967_ = l_Lean_versionString;
v___x_4968_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4968_, 0, v___x_4967_);
return v___x_4968_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2(void){
_start:
{
lean_object* v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; 
v___x_4969_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1);
v___x_4970_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0));
v___x_4971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4971_, 0, v___x_4970_);
lean_ctor_set(v___x_4971_, 1, v___x_4969_);
return v___x_4971_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4(void){
_start:
{
lean_object* v___x_4973_; lean_object* v___x_4974_; 
v___x_4973_ = l_Lean_githash;
v___x_4974_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4974_, 0, v___x_4973_);
return v___x_4974_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5(void){
_start:
{
lean_object* v___x_4975_; lean_object* v___x_4976_; lean_object* v___x_4977_; 
v___x_4975_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4);
v___x_4976_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3));
v___x_4977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4977_, 0, v___x_4976_);
lean_ctor_set(v___x_4977_, 1, v___x_4975_);
return v___x_4977_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6(void){
_start:
{
lean_object* v___x_4978_; lean_object* v___x_4979_; lean_object* v___x_4980_; 
v___x_4978_ = lean_box(0);
v___x_4979_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5);
v___x_4980_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4980_, 0, v___x_4979_);
lean_ctor_set(v___x_4980_, 1, v___x_4978_);
return v___x_4980_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7(void){
_start:
{
lean_object* v___x_4981_; lean_object* v___x_4982_; lean_object* v___x_4983_; 
v___x_4981_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6);
v___x_4982_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2);
v___x_4983_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4983_, 0, v___x_4982_);
lean_ctor_set(v___x_4983_, 1, v___x_4981_);
return v___x_4983_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8(void){
_start:
{
lean_object* v___x_4984_; lean_object* v_leanMeta_4985_; 
v___x_4984_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7);
v_leanMeta_4985_ = l_Lean_Json_mkObj(v___x_4984_);
return v_leanMeta_4985_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18(void){
_start:
{
lean_object* v___x_5005_; lean_object* v_exporterMeta_5006_; 
v___x_5005_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17));
v_exporterMeta_5006_ = l_Lean_Json_mkObj(v___x_5005_);
return v_exporterMeta_5006_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19(void){
_start:
{
lean_object* v___x_5007_; lean_object* v_formatMeta_5008_; 
v___x_5007_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16));
v_formatMeta_5008_ = l_Lean_Json_mkObj(v___x_5007_);
return v_formatMeta_5008_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22(void){
_start:
{
lean_object* v_exporterMeta_5011_; lean_object* v___x_5012_; lean_object* v___x_5013_; 
v_exporterMeta_5011_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18);
v___x_5012_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21));
v___x_5013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5013_, 0, v___x_5012_);
lean_ctor_set(v___x_5013_, 1, v_exporterMeta_5011_);
return v___x_5013_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24(void){
_start:
{
lean_object* v_leanMeta_5015_; lean_object* v___x_5016_; lean_object* v___x_5017_; 
v_leanMeta_5015_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8);
v___x_5016_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23));
v___x_5017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5017_, 0, v___x_5016_);
lean_ctor_set(v___x_5017_, 1, v_leanMeta_5015_);
return v___x_5017_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26(void){
_start:
{
lean_object* v_formatMeta_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; 
v_formatMeta_5019_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19);
v___x_5020_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25));
v___x_5021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5021_, 0, v___x_5020_);
lean_ctor_set(v___x_5021_, 1, v_formatMeta_5019_);
return v___x_5021_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27(void){
_start:
{
lean_object* v___x_5022_; lean_object* v___x_5023_; lean_object* v___x_5024_; 
v___x_5022_ = lean_box(0);
v___x_5023_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26);
v___x_5024_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5024_, 0, v___x_5023_);
lean_ctor_set(v___x_5024_, 1, v___x_5022_);
return v___x_5024_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28(void){
_start:
{
lean_object* v___x_5025_; lean_object* v___x_5026_; lean_object* v___x_5027_; 
v___x_5025_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27);
v___x_5026_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24);
v___x_5027_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5027_, 0, v___x_5026_);
lean_ctor_set(v___x_5027_, 1, v___x_5025_);
return v___x_5027_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29(void){
_start:
{
lean_object* v___x_5028_; lean_object* v___x_5029_; lean_object* v___x_5030_; 
v___x_5028_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28);
v___x_5029_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22);
v___x_5030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5030_, 0, v___x_5029_);
lean_ctor_set(v___x_5030_, 1, v___x_5028_);
return v___x_5030_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30(void){
_start:
{
lean_object* v___x_5031_; lean_object* v___x_5032_; 
v___x_5031_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29);
v___x_5032_ = l_Lean_Json_mkObj(v___x_5031_);
return v___x_5032_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31(void){
_start:
{
lean_object* v___x_5033_; lean_object* v___x_5034_; lean_object* v___x_5035_; 
v___x_5033_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30);
v___x_5034_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_5035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5035_, 0, v___x_5034_);
lean_ctor_set(v___x_5035_, 1, v___x_5033_);
return v___x_5035_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32(void){
_start:
{
lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; 
v___x_5036_ = lean_box(0);
v___x_5037_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31);
v___x_5038_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5038_, 0, v___x_5037_);
lean_ctor_set(v___x_5038_, 1, v___x_5036_);
return v___x_5038_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33(void){
_start:
{
lean_object* v___x_5039_; lean_object* v___x_5040_; 
v___x_5039_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32);
v___x_5040_ = l_Lean_Json_mkObj(v___x_5039_);
return v___x_5040_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata(void){
_start:
{
lean_object* v___x_5041_; 
v___x_5041_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33);
return v___x_5041_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___closed__0(void){
_start:
{
lean_object* v___x_5042_; lean_object* v___x_5043_; lean_object* v___x_5044_; 
v___x_5042_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_5043_ = l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
v___x_5044_ = l_Lean_Json_getObjVal_x3f(v___x_5043_, v___x_5042_);
return v___x_5044_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___closed__2(void){
_start:
{
lean_object* v___x_5046_; lean_object* v___x_5047_; lean_object* v___x_5048_; lean_object* v___x_5049_; lean_object* v___x_5050_; lean_object* v___x_5051_; 
v___x_5046_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_5047_ = lean_unsigned_to_nat(63u);
v___x_5048_ = lean_unsigned_to_nat(428u);
v___x_5049_ = ((lean_object*)(l_LeanExport_dumpMetadata___closed__1));
v___x_5050_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_5051_ = l_mkPanicMessageWithDecl(v___x_5050_, v___x_5049_, v___x_5048_, v___x_5047_, v___x_5046_);
return v___x_5051_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object* v_a_5052_, lean_object* v_a_5053_){
_start:
{
lean_object* v___x_5055_; 
v___x_5055_ = lean_obj_once(&l_LeanExport_dumpMetadata___closed__0, &l_LeanExport_dumpMetadata___closed__0_once, _init_l_LeanExport_dumpMetadata___closed__0);
if (lean_obj_tag(v___x_5055_) == 0)
{
lean_object* v___x_5056_; lean_object* v___x_5057_; 
v___x_5056_ = lean_obj_once(&l_LeanExport_dumpMetadata___closed__2, &l_LeanExport_dumpMetadata___closed__2_once, _init_l_LeanExport_dumpMetadata___closed__2);
v___x_5057_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_5056_, v_a_5052_, v_a_5053_);
return v___x_5057_;
}
else
{
lean_object* v_a_5058_; lean_object* v_out_5059_; lean_object* v___x_5060_; lean_object* v___x_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; lean_object* v___x_5064_; lean_object* v___x_5065_; lean_object* v___x_5066_; uint8_t v___x_5067_; 
v_a_5058_ = lean_ctor_get(v___x_5055_, 0);
v_out_5059_ = lean_ctor_get(v_a_5052_, 1);
lean_inc(v_a_5058_);
v___x_5060_ = l_Lean_Json_compress(v_a_5058_);
v___x_5061_ = lean_st_ref_take(v_out_5059_);
v___x_5062_ = l_LeanExport_Scan_writeHeaderLine(v___x_5060_, v___x_5061_);
lean_dec_ref(v___x_5060_);
v___x_5063_ = lean_st_ref_put(v_out_5059_, v___x_5062_);
v___x_5064_ = lean_st_ref_get(v_out_5059_);
v___x_5065_ = lean_unsigned_to_nat(1048576u);
v___x_5066_ = lean_byte_array_size(v___x_5064_);
lean_dec(v___x_5064_);
v___x_5067_ = lean_nat_dec_le(v___x_5065_, v___x_5066_);
if (v___x_5067_ == 0)
{
lean_object* v___x_5068_; lean_object* v___x_5069_; lean_object* v___x_5070_; 
v___x_5068_ = lean_box(0);
v___x_5069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5069_, 0, v___x_5068_);
lean_ctor_set(v___x_5069_, 1, v_a_5053_);
v___x_5070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5070_, 0, v___x_5069_);
return v___x_5070_;
}
else
{
lean_object* v___x_5071_; 
v___x_5071_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_5059_);
if (lean_obj_tag(v___x_5071_) == 0)
{
lean_object* v_a_5072_; lean_object* v___x_5074_; uint8_t v_isShared_5075_; uint8_t v_isSharedCheck_5080_; 
v_a_5072_ = lean_ctor_get(v___x_5071_, 0);
v_isSharedCheck_5080_ = !lean_is_exclusive(v___x_5071_);
if (v_isSharedCheck_5080_ == 0)
{
v___x_5074_ = v___x_5071_;
v_isShared_5075_ = v_isSharedCheck_5080_;
goto v_resetjp_5073_;
}
else
{
lean_inc(v_a_5072_);
lean_dec(v___x_5071_);
v___x_5074_ = lean_box(0);
v_isShared_5075_ = v_isSharedCheck_5080_;
goto v_resetjp_5073_;
}
v_resetjp_5073_:
{
lean_object* v___x_5076_; lean_object* v___x_5078_; 
v___x_5076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5076_, 0, v_a_5072_);
lean_ctor_set(v___x_5076_, 1, v_a_5053_);
if (v_isShared_5075_ == 0)
{
lean_ctor_set(v___x_5074_, 0, v___x_5076_);
v___x_5078_ = v___x_5074_;
goto v_reusejp_5077_;
}
else
{
lean_object* v_reuseFailAlloc_5079_; 
v_reuseFailAlloc_5079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5079_, 0, v___x_5076_);
v___x_5078_ = v_reuseFailAlloc_5079_;
goto v_reusejp_5077_;
}
v_reusejp_5077_:
{
return v___x_5078_;
}
}
}
else
{
lean_object* v_a_5081_; lean_object* v___x_5083_; uint8_t v_isShared_5084_; uint8_t v_isSharedCheck_5088_; 
lean_dec_ref(v_a_5053_);
v_a_5081_ = lean_ctor_get(v___x_5071_, 0);
v_isSharedCheck_5088_ = !lean_is_exclusive(v___x_5071_);
if (v_isSharedCheck_5088_ == 0)
{
v___x_5083_ = v___x_5071_;
v_isShared_5084_ = v_isSharedCheck_5088_;
goto v_resetjp_5082_;
}
else
{
lean_inc(v_a_5081_);
lean_dec(v___x_5071_);
v___x_5083_ = lean_box(0);
v_isShared_5084_ = v_isSharedCheck_5088_;
goto v_resetjp_5082_;
}
v_resetjp_5082_:
{
lean_object* v___x_5086_; 
if (v_isShared_5084_ == 0)
{
v___x_5086_ = v___x_5083_;
goto v_reusejp_5085_;
}
else
{
lean_object* v_reuseFailAlloc_5087_; 
v_reuseFailAlloc_5087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5087_, 0, v_a_5081_);
v___x_5086_ = v_reuseFailAlloc_5087_;
goto v_reusejp_5085_;
}
v_reusejp_5085_:
{
return v___x_5086_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object* v_a_5089_, lean_object* v_a_5090_, lean_object* v_a_5091_){
_start:
{
lean_object* v_res_5092_; 
v_res_5092_ = l_LeanExport_dumpMetadata(v_a_5089_, v_a_5090_);
lean_dec_ref(v_a_5089_);
return v_res_5092_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object* v_as_x27_5093_, lean_object* v_b_5094_, lean_object* v___y_5095_, lean_object* v___y_5096_){
_start:
{
if (lean_obj_tag(v_as_x27_5093_) == 0)
{
lean_object* v___x_5098_; lean_object* v___x_5099_; 
v___x_5098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5098_, 0, v_b_5094_);
lean_ctor_set(v___x_5098_, 1, v___y_5096_);
v___x_5099_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5099_, 0, v___x_5098_);
return v___x_5099_;
}
else
{
lean_object* v_head_5100_; lean_object* v_tail_5101_; lean_object* v_visitedNames_5102_; lean_object* v_visitedLevels_5103_; lean_object* v_visitedExprs_5104_; lean_object* v_visitedConstants_5105_; uint8_t v_exportMData_5106_; uint8_t v_exportUnsafe_5107_; uint8_t v_ignoreMissing_5108_; lean_object* v_recursorMap_5109_; lean_object* v___x_5111_; uint8_t v_isShared_5112_; uint8_t v_isSharedCheck_5122_; 
v_head_5100_ = lean_ctor_get(v_as_x27_5093_, 0);
v_tail_5101_ = lean_ctor_get(v_as_x27_5093_, 1);
v_visitedNames_5102_ = lean_ctor_get(v___y_5096_, 0);
v_visitedLevels_5103_ = lean_ctor_get(v___y_5096_, 1);
v_visitedExprs_5104_ = lean_ctor_get(v___y_5096_, 2);
v_visitedConstants_5105_ = lean_ctor_get(v___y_5096_, 3);
v_exportMData_5106_ = lean_ctor_get_uint8(v___y_5096_, sizeof(void*)*6);
v_exportUnsafe_5107_ = lean_ctor_get_uint8(v___y_5096_, sizeof(void*)*6 + 1);
v_ignoreMissing_5108_ = lean_ctor_get_uint8(v___y_5096_, sizeof(void*)*6 + 2);
v_recursorMap_5109_ = lean_ctor_get(v___y_5096_, 5);
v_isSharedCheck_5122_ = !lean_is_exclusive(v___y_5096_);
if (v_isSharedCheck_5122_ == 0)
{
lean_object* v_unused_5123_; 
v_unused_5123_ = lean_ctor_get(v___y_5096_, 4);
lean_dec(v_unused_5123_);
v___x_5111_ = v___y_5096_;
v_isShared_5112_ = v_isSharedCheck_5122_;
goto v_resetjp_5110_;
}
else
{
lean_inc(v_recursorMap_5109_);
lean_inc(v_visitedConstants_5105_);
lean_inc(v_visitedExprs_5104_);
lean_inc(v_visitedLevels_5103_);
lean_inc(v_visitedNames_5102_);
lean_dec(v___y_5096_);
v___x_5111_ = lean_box(0);
v_isShared_5112_ = v_isSharedCheck_5122_;
goto v_resetjp_5110_;
}
v_resetjp_5110_:
{
lean_object* v___x_5113_; lean_object* v___x_5114_; lean_object* v___x_5116_; 
v___x_5113_ = lean_box(0);
v___x_5114_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_5112_ == 0)
{
lean_ctor_set(v___x_5111_, 4, v___x_5114_);
v___x_5116_ = v___x_5111_;
goto v_reusejp_5115_;
}
else
{
lean_object* v_reuseFailAlloc_5121_; 
v_reuseFailAlloc_5121_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5121_, 0, v_visitedNames_5102_);
lean_ctor_set(v_reuseFailAlloc_5121_, 1, v_visitedLevels_5103_);
lean_ctor_set(v_reuseFailAlloc_5121_, 2, v_visitedExprs_5104_);
lean_ctor_set(v_reuseFailAlloc_5121_, 3, v_visitedConstants_5105_);
lean_ctor_set(v_reuseFailAlloc_5121_, 4, v___x_5114_);
lean_ctor_set(v_reuseFailAlloc_5121_, 5, v_recursorMap_5109_);
lean_ctor_set_uint8(v_reuseFailAlloc_5121_, sizeof(void*)*6, v_exportMData_5106_);
lean_ctor_set_uint8(v_reuseFailAlloc_5121_, sizeof(void*)*6 + 1, v_exportUnsafe_5107_);
lean_ctor_set_uint8(v_reuseFailAlloc_5121_, sizeof(void*)*6 + 2, v_ignoreMissing_5108_);
v___x_5116_ = v_reuseFailAlloc_5121_;
goto v_reusejp_5115_;
}
v_reusejp_5115_:
{
lean_object* v___x_5117_; 
lean_inc(v_head_5100_);
v___x_5117_ = l_LeanExport_dumpConstant(v_head_5100_, v___y_5095_, v___x_5116_);
if (lean_obj_tag(v___x_5117_) == 0)
{
lean_object* v_a_5118_; lean_object* v_snd_5119_; 
v_a_5118_ = lean_ctor_get(v___x_5117_, 0);
lean_inc(v_a_5118_);
lean_dec_ref_known(v___x_5117_, 1);
v_snd_5119_ = lean_ctor_get(v_a_5118_, 1);
lean_inc(v_snd_5119_);
lean_dec(v_a_5118_);
v_as_x27_5093_ = v_tail_5101_;
v_b_5094_ = v___x_5113_;
v___y_5096_ = v_snd_5119_;
goto _start;
}
else
{
return v___x_5117_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object* v_as_x27_5124_, lean_object* v_b_5125_, lean_object* v___y_5126_, lean_object* v___y_5127_, lean_object* v___y_5128_){
_start:
{
lean_object* v_res_5129_; 
v_res_5129_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_5124_, v_b_5125_, v___y_5126_, v___y_5127_);
lean_dec_ref(v___y_5126_);
lean_dec(v_as_x27_5124_);
return v_res_5129_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object* v_env_5130_, lean_object* v_cliOptions_5131_, lean_object* v___y_5132_, lean_object* v___y_5133_, lean_object* v___y_5134_){
_start:
{
lean_object* v___x_5136_; 
v___x_5136_ = l_LeanExport_initState(v_env_5130_, v_cliOptions_5131_, v___y_5133_, v___y_5134_);
if (lean_obj_tag(v___x_5136_) == 0)
{
lean_object* v_a_5137_; lean_object* v_snd_5138_; lean_object* v___x_5139_; 
v_a_5137_ = lean_ctor_get(v___x_5136_, 0);
lean_inc(v_a_5137_);
lean_dec_ref_known(v___x_5136_, 1);
v_snd_5138_ = lean_ctor_get(v_a_5137_, 1);
lean_inc(v_snd_5138_);
lean_dec(v_a_5137_);
v___x_5139_ = l_LeanExport_dumpMetadata(v___y_5133_, v_snd_5138_);
if (lean_obj_tag(v___x_5139_) == 0)
{
lean_object* v_a_5140_; lean_object* v_snd_5141_; lean_object* v___x_5142_; lean_object* v___x_5143_; 
v_a_5140_ = lean_ctor_get(v___x_5139_, 0);
lean_inc(v_a_5140_);
lean_dec_ref_known(v___x_5139_, 1);
v_snd_5141_ = lean_ctor_get(v_a_5140_, 1);
lean_inc(v_snd_5141_);
lean_dec(v_a_5140_);
v___x_5142_ = lean_box(0);
v___x_5143_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v___y_5132_, v___x_5142_, v___y_5133_, v_snd_5141_);
if (lean_obj_tag(v___x_5143_) == 0)
{
lean_object* v_a_5144_; lean_object* v___x_5146_; uint8_t v_isShared_5147_; uint8_t v_isSharedCheck_5160_; 
v_a_5144_ = lean_ctor_get(v___x_5143_, 0);
v_isSharedCheck_5160_ = !lean_is_exclusive(v___x_5143_);
if (v_isSharedCheck_5160_ == 0)
{
v___x_5146_ = v___x_5143_;
v_isShared_5147_ = v_isSharedCheck_5160_;
goto v_resetjp_5145_;
}
else
{
lean_inc(v_a_5144_);
lean_dec(v___x_5143_);
v___x_5146_ = lean_box(0);
v_isShared_5147_ = v_isSharedCheck_5160_;
goto v_resetjp_5145_;
}
v_resetjp_5145_:
{
lean_object* v_snd_5148_; lean_object* v___x_5150_; uint8_t v_isShared_5151_; uint8_t v_isSharedCheck_5158_; 
v_snd_5148_ = lean_ctor_get(v_a_5144_, 1);
v_isSharedCheck_5158_ = !lean_is_exclusive(v_a_5144_);
if (v_isSharedCheck_5158_ == 0)
{
lean_object* v_unused_5159_; 
v_unused_5159_ = lean_ctor_get(v_a_5144_, 0);
lean_dec(v_unused_5159_);
v___x_5150_ = v_a_5144_;
v_isShared_5151_ = v_isSharedCheck_5158_;
goto v_resetjp_5149_;
}
else
{
lean_inc(v_snd_5148_);
lean_dec(v_a_5144_);
v___x_5150_ = lean_box(0);
v_isShared_5151_ = v_isSharedCheck_5158_;
goto v_resetjp_5149_;
}
v_resetjp_5149_:
{
lean_object* v___x_5153_; 
if (v_isShared_5151_ == 0)
{
lean_ctor_set(v___x_5150_, 0, v___x_5142_);
v___x_5153_ = v___x_5150_;
goto v_reusejp_5152_;
}
else
{
lean_object* v_reuseFailAlloc_5157_; 
v_reuseFailAlloc_5157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5157_, 0, v___x_5142_);
lean_ctor_set(v_reuseFailAlloc_5157_, 1, v_snd_5148_);
v___x_5153_ = v_reuseFailAlloc_5157_;
goto v_reusejp_5152_;
}
v_reusejp_5152_:
{
lean_object* v___x_5155_; 
if (v_isShared_5147_ == 0)
{
lean_ctor_set(v___x_5146_, 0, v___x_5153_);
v___x_5155_ = v___x_5146_;
goto v_reusejp_5154_;
}
else
{
lean_object* v_reuseFailAlloc_5156_; 
v_reuseFailAlloc_5156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5156_, 0, v___x_5153_);
v___x_5155_ = v_reuseFailAlloc_5156_;
goto v_reusejp_5154_;
}
v_reusejp_5154_:
{
return v___x_5155_;
}
}
}
}
}
else
{
return v___x_5143_;
}
}
else
{
return v___x_5139_;
}
}
else
{
return v___x_5136_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object* v_env_5161_, lean_object* v_cliOptions_5162_, lean_object* v___y_5163_, lean_object* v___y_5164_, lean_object* v___y_5165_, lean_object* v___y_5166_){
_start:
{
lean_object* v_res_5167_; 
v_res_5167_ = l_LeanExport_dumpEnv___lam__0(v_env_5161_, v_cliOptions_5162_, v___y_5163_, v___y_5164_, v___y_5165_);
lean_dec_ref(v___y_5164_);
lean_dec(v___y_5163_);
lean_dec(v_cliOptions_5162_);
return v_res_5167_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object* v_a_5168_, lean_object* v_a_5169_){
_start:
{
if (lean_obj_tag(v_a_5168_) == 0)
{
lean_object* v___x_5170_; 
v___x_5170_ = l_List_reverse___redArg(v_a_5169_);
return v___x_5170_;
}
else
{
lean_object* v_head_5171_; lean_object* v_tail_5172_; lean_object* v___x_5174_; uint8_t v_isShared_5175_; uint8_t v_isSharedCheck_5181_; 
v_head_5171_ = lean_ctor_get(v_a_5168_, 0);
v_tail_5172_ = lean_ctor_get(v_a_5168_, 1);
v_isSharedCheck_5181_ = !lean_is_exclusive(v_a_5168_);
if (v_isSharedCheck_5181_ == 0)
{
v___x_5174_ = v_a_5168_;
v_isShared_5175_ = v_isSharedCheck_5181_;
goto v_resetjp_5173_;
}
else
{
lean_inc(v_tail_5172_);
lean_inc(v_head_5171_);
lean_dec(v_a_5168_);
v___x_5174_ = lean_box(0);
v_isShared_5175_ = v_isSharedCheck_5181_;
goto v_resetjp_5173_;
}
v_resetjp_5173_:
{
lean_object* v_fst_5176_; lean_object* v___x_5178_; 
v_fst_5176_ = lean_ctor_get(v_head_5171_, 0);
lean_inc(v_fst_5176_);
lean_dec(v_head_5171_);
if (v_isShared_5175_ == 0)
{
lean_ctor_set(v___x_5174_, 1, v_a_5169_);
lean_ctor_set(v___x_5174_, 0, v_fst_5176_);
v___x_5178_ = v___x_5174_;
goto v_reusejp_5177_;
}
else
{
lean_object* v_reuseFailAlloc_5180_; 
v_reuseFailAlloc_5180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5180_, 0, v_fst_5176_);
lean_ctor_set(v_reuseFailAlloc_5180_, 1, v_a_5169_);
v___x_5178_ = v_reuseFailAlloc_5180_;
goto v_reusejp_5177_;
}
v_reusejp_5177_:
{
v_a_5168_ = v_tail_5172_;
v_a_5169_ = v___x_5178_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object* v_env_5182_, lean_object* v_constants_x3f_5183_, lean_object* v_cliOptions_5184_){
_start:
{
lean_object* v___y_5187_; 
if (lean_obj_tag(v_constants_x3f_5183_) == 0)
{
lean_object* v___x_5190_; lean_object* v___x_5191_; lean_object* v___x_5192_; lean_object* v___x_5193_; 
lean_inc_ref(v_env_5182_);
v___x_5190_ = l_Lean_Environment_constants(v_env_5182_);
v___x_5191_ = l_Lean_ConstMap_toList(v___x_5190_);
v___x_5192_ = lean_box(0);
v___x_5193_ = l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(v___x_5191_, v___x_5192_);
v___y_5187_ = v___x_5193_;
goto v___jp_5186_;
}
else
{
lean_object* v_val_5194_; 
v_val_5194_ = lean_ctor_get(v_constants_x3f_5183_, 0);
lean_inc(v_val_5194_);
lean_dec_ref_known(v_constants_x3f_5183_, 1);
v___y_5187_ = v_val_5194_;
goto v___jp_5186_;
}
v___jp_5186_:
{
lean_object* v___f_5188_; lean_object* v___x_5189_; 
lean_inc_ref(v_env_5182_);
v___f_5188_ = lean_alloc_closure((void*)(l_LeanExport_dumpEnv___lam__0___boxed), 6, 3);
lean_closure_set(v___f_5188_, 0, v_env_5182_);
lean_closure_set(v___f_5188_, 1, v_cliOptions_5184_);
lean_closure_set(v___f_5188_, 2, v___y_5187_);
v___x_5189_ = l_LeanExport_M_run___redArg(v_env_5182_, v___f_5188_);
return v___x_5189_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object* v_env_5195_, lean_object* v_constants_x3f_5196_, lean_object* v_cliOptions_5197_, lean_object* v_a_5198_){
_start:
{
lean_object* v_res_5199_; 
v_res_5199_ = l_LeanExport_dumpEnv(v_env_5195_, v_constants_x3f_5196_, v_cliOptions_5197_);
return v_res_5199_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object* v_as_5200_, lean_object* v_as_x27_5201_, lean_object* v_b_5202_, lean_object* v_a_5203_, lean_object* v___y_5204_, lean_object* v___y_5205_){
_start:
{
lean_object* v___x_5207_; 
v___x_5207_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_5201_, v_b_5202_, v___y_5204_, v___y_5205_);
return v___x_5207_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object* v_as_5208_, lean_object* v_as_x27_5209_, lean_object* v_b_5210_, lean_object* v_a_5211_, lean_object* v___y_5212_, lean_object* v___y_5213_, lean_object* v___y_5214_){
_start:
{
lean_object* v_res_5215_; 
v_res_5215_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(v_as_5208_, v_as_x27_5209_, v_b_5210_, v_a_5211_, v___y_5212_, v___y_5213_);
lean_dec_ref(v___y_5212_);
lean_dec(v_as_x27_5209_);
lean_dec(v_as_5208_);
return v_res_5215_;
}
}
lean_object* runtime_initialize_Lean(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_ModeledInductive(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_LeanExport_Scan_Writer(uint8_t builtin);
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
res = runtime_initialize_LeanExport_Scan_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_LeanExport_Basic_0__LeanExport_chunkSize = _init_l___private_LeanExport_Basic_0__LeanExport_chunkSize();
lean_mark_persistent(l___private_LeanExport_Basic_0__LeanExport_chunkSize);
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
lean_object* initialize_LeanExport_Scan_Writer(uint8_t builtin);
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
res = initialize_LeanExport_Scan_Writer(builtin);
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
