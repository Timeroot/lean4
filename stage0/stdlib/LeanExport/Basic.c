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
lean_object* l_Lean_Name_mkStr1(lean_object*);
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
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object*);
static lean_once_cell_t l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanExport.dumpConstant"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 132, .m_capacity = 132, .m_length = 131, .m_data = "assertion violation: ((!recVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1791.0 ).exportUnsafe)\n        "};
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
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 135, .m_capacity = 135, .m_length = 134, .m_data = "assertion violation: ((!ctorVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1550.0 ).exportUnsafe)\n          "};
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
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__25(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ByteArray"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(16, 14, 5, 86, 33, 2, 113, 205)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__1_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "UInt8"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__2_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__3_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__2_value),LEAN_SCALAR_PTR_LITERAL(144, 254, 64, 72, 7, 99, 197, 218)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__4_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__3_value),LEAN_SCALAR_PTR_LITERAL(113, 212, 171, 80, 86, 90, 103, 206)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__5_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__1_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__5_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__6_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object*, lean_object*, lean_object*);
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
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__6 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__6_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ofList"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__2_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__3_value),LEAN_SCALAR_PTR_LITERAL(118, 246, 177, 142, 179, 9, 199, 233)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__4_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__6_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__7 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__7_value;
static const lean_string_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Char"};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 67, 155, 167, 151, 71, 146, 196)}};
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value_aux_0),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__3_value),LEAN_SCALAR_PTR_LITERAL(27, 51, 10, 169, 25, 67, 44, 251)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value;
static const lean_ctor_object l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__1_value),((lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__7_value)}};
static const lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__8 = (const lean_object*)&l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__8_value;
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
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 127, .m_capacity = 127, .m_length = 126, .m_data = "assertion violation: ((!val.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1474.0 ).exportUnsafe)\n      "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
lean_dec_ref(v_env_1155_);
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
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object* v_msg_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_){
_start:
{
lean_object* v___x_2602_; lean_object* v___f_2603_; lean_object* v___f_2604_; lean_object* v___f_2605_; lean_object* v___f_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___f_2615_; lean_object* v___x_125961__overap_2616_; lean_object* v___x_2617_; 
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
v___x_2613_ = lean_box(0);
v___x_2614_ = l_instInhabitedOfMonad___redArg(v___x_2612_, v___x_2613_);
v___f_2615_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2615_, 0, v___x_2614_);
v___x_125961__overap_2616_ = lean_panic_fn_borrowed(v___f_2615_, v_msg_2598_);
lean_dec_ref(v___f_2615_);
lean_inc_ref(v___y_2599_);
v___x_2617_ = lean_apply_3(v___x_125961__overap_2616_, v___y_2599_, v___y_2600_, lean_box(0));
return v___x_2617_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object* v_msg_2618_, lean_object* v___y_2619_, lean_object* v___y_2620_, lean_object* v___y_2621_){
_start:
{
lean_object* v_res_2622_; 
v_res_2622_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v_msg_2618_, v___y_2619_, v___y_2620_);
lean_dec_ref(v___y_2619_);
return v_res_2622_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object* v_msg_2623_){
_start:
{
lean_object* v___x_2624_; lean_object* v___x_2625_; 
v___x_2624_ = l_Lean_instInhabitedConstantInfo_default;
v___x_2625_ = lean_panic_fn_borrowed(v___x_2624_, v_msg_2623_);
return v___x_2625_;
}
}
static lean_object* _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0(void){
_start:
{
lean_object* v___x_2626_; 
v___x_2626_ = l_Array_instInhabited___redArg();
return v___x_2626_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3(lean_object* v_msg_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_){
_start:
{
lean_object* v___x_2631_; lean_object* v___f_2632_; lean_object* v___f_2633_; lean_object* v___f_2634_; lean_object* v___f_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___f_2645_; lean_object* v___x_125949__overap_2646_; lean_object* v___x_2647_; 
v___x_2631_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2632_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2632_, 0, v___x_2631_);
v___f_2633_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2633_, 0, v___x_2631_);
v___f_2634_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2634_, 0, v___x_2631_);
v___f_2635_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2635_, 0, v___x_2631_);
v___x_2636_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2636_, 0, lean_box(0));
lean_closure_set(v___x_2636_, 1, lean_box(0));
lean_closure_set(v___x_2636_, 2, v___x_2631_);
v___x_2637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2637_, 0, v___x_2636_);
lean_ctor_set(v___x_2637_, 1, v___f_2632_);
v___x_2638_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2638_, 0, lean_box(0));
lean_closure_set(v___x_2638_, 1, lean_box(0));
lean_closure_set(v___x_2638_, 2, v___x_2631_);
v___x_2639_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2639_, 0, v___x_2637_);
lean_ctor_set(v___x_2639_, 1, v___x_2638_);
lean_ctor_set(v___x_2639_, 2, v___f_2633_);
lean_ctor_set(v___x_2639_, 3, v___f_2634_);
lean_ctor_set(v___x_2639_, 4, v___f_2635_);
v___x_2640_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2640_, 0, lean_box(0));
lean_closure_set(v___x_2640_, 1, lean_box(0));
lean_closure_set(v___x_2640_, 2, v___x_2631_);
v___x_2641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2641_, 0, v___x_2639_);
lean_ctor_set(v___x_2641_, 1, v___x_2640_);
v___x_2642_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2643_, 0, v___x_2642_);
v___x_2644_ = l_instInhabitedOfMonad___redArg(v___x_2641_, v___x_2643_);
v___f_2645_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2645_, 0, v___x_2644_);
v___x_125949__overap_2646_ = lean_panic_fn_borrowed(v___f_2645_, v_msg_2627_);
lean_dec_ref(v___f_2645_);
lean_inc_ref(v___y_2628_);
v___x_2647_ = lean_apply_3(v___x_125949__overap_2646_, v___y_2628_, v___y_2629_, lean_box(0));
return v___x_2647_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___boxed(lean_object* v_msg_2648_, lean_object* v___y_2649_, lean_object* v___y_2650_, lean_object* v___y_2651_){
_start:
{
lean_object* v_res_2652_; 
v_res_2652_ = l_panic___at___00LeanExport_dumpConstant_spec__3(v_msg_2648_, v___y_2649_, v___y_2650_);
lean_dec_ref(v___y_2649_);
return v_res_2652_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2(void){
_start:
{
lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
v___x_2655_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__1));
v___x_2656_ = lean_unsigned_to_nat(8u);
v___x_2657_ = lean_unsigned_to_nat(327u);
v___x_2658_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_2659_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2660_ = l_mkPanicMessageWithDecl(v___x_2659_, v___x_2658_, v___x_2657_, v___x_2656_, v___x_2655_);
return v___x_2660_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4(void){
_start:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2662_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__3));
v___x_2663_ = lean_unsigned_to_nat(13u);
v___x_2664_ = lean_unsigned_to_nat(329u);
v___x_2665_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_2666_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2667_ = l_mkPanicMessageWithDecl(v___x_2666_, v___x_2665_, v___x_2664_, v___x_2663_, v___x_2662_);
return v___x_2667_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8(void){
_start:
{
lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; 
v___x_2671_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__7));
v___x_2672_ = lean_unsigned_to_nat(14u);
v___x_2673_ = lean_unsigned_to_nat(22u);
v___x_2674_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__6));
v___x_2675_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__5));
v___x_2676_ = l_mkPanicMessageWithDecl(v___x_2675_, v___x_2674_, v___x_2673_, v___x_2672_, v___x_2671_);
return v___x_2676_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(uint8_t v___x_2677_, lean_object* v_init_2678_, lean_object* v_x_2679_, lean_object* v___y_2680_, lean_object* v___y_2681_){
_start:
{
lean_object* v_d_2684_; lean_object* v___y_2685_; 
if (lean_obj_tag(v_x_2679_) == 0)
{
lean_object* v_k_2689_; lean_object* v_l_2690_; lean_object* v_r_2691_; lean_object* v___x_2692_; 
v_k_2689_ = lean_ctor_get(v_x_2679_, 1);
lean_inc(v_k_2689_);
v_l_2690_ = lean_ctor_get(v_x_2679_, 3);
lean_inc(v_l_2690_);
v_r_2691_ = lean_ctor_get(v_x_2679_, 4);
lean_inc(v_r_2691_);
lean_dec_ref_known(v_x_2679_, 5);
v___x_2692_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(v___x_2677_, v_init_2678_, v_l_2690_, v___y_2680_, v___y_2681_);
if (lean_obj_tag(v___x_2692_) == 0)
{
lean_object* v_a_2693_; lean_object* v_fst_2694_; 
v_a_2693_ = lean_ctor_get(v___x_2692_, 0);
lean_inc(v_a_2693_);
lean_dec_ref_known(v___x_2692_, 1);
v_fst_2694_ = lean_ctor_get(v_a_2693_, 0);
lean_inc(v_fst_2694_);
if (lean_obj_tag(v_fst_2694_) == 0)
{
lean_object* v_snd_2695_; lean_object* v_a_2696_; 
lean_dec(v_r_2691_);
lean_dec(v_k_2689_);
v_snd_2695_ = lean_ctor_get(v_a_2693_, 1);
lean_inc(v_snd_2695_);
lean_dec(v_a_2693_);
v_a_2696_ = lean_ctor_get(v_fst_2694_, 0);
lean_inc(v_a_2696_);
lean_dec_ref_known(v_fst_2694_, 1);
v_d_2684_ = v_a_2696_;
v___y_2685_ = v_snd_2695_;
goto v___jp_2683_;
}
else
{
lean_object* v_snd_2697_; lean_object* v_a_2698_; lean_object* v___y_2700_; lean_object* v___y_2704_; lean_object* v_env_2730_; lean_object* v___x_2731_; 
v_snd_2697_ = lean_ctor_get(v_a_2693_, 1);
lean_inc(v_snd_2697_);
lean_dec(v_a_2693_);
v_a_2698_ = lean_ctor_get(v_fst_2694_, 0);
lean_inc(v_a_2698_);
lean_dec_ref_known(v_fst_2694_, 1);
v_env_2730_ = lean_ctor_get(v___y_2680_, 0);
lean_inc_ref(v_env_2730_);
v___x_2731_ = l_Lean_Environment_find_x3f(v_env_2730_, v_k_2689_, v___x_2677_);
if (lean_obj_tag(v___x_2731_) == 0)
{
lean_object* v___x_2732_; lean_object* v___x_2733_; 
v___x_2732_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8);
v___x_2733_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2732_);
v___y_2704_ = v___x_2733_;
goto v___jp_2703_;
}
else
{
lean_object* v_val_2734_; 
v_val_2734_ = lean_ctor_get(v___x_2731_, 0);
lean_inc(v_val_2734_);
lean_dec_ref_known(v___x_2731_, 1);
v___y_2704_ = v_val_2734_;
goto v___jp_2703_;
}
v___jp_2699_:
{
lean_object* v___x_2701_; 
v___x_2701_ = lean_array_push(v_a_2698_, v___y_2700_);
v_init_2678_ = v___x_2701_;
v_x_2679_ = v_r_2691_;
v___y_2681_ = v_snd_2697_;
goto _start;
}
v___jp_2703_:
{
if (lean_obj_tag(v___y_2704_) == 7)
{
lean_object* v_val_2705_; uint8_t v_isUnsafe_2706_; 
v_val_2705_ = lean_ctor_get(v___y_2704_, 0);
lean_inc_ref(v_val_2705_);
lean_dec_ref_known(v___y_2704_, 1);
v_isUnsafe_2706_ = lean_ctor_get_uint8(v_val_2705_, sizeof(void*)*7 + 1);
if (v_isUnsafe_2706_ == 0)
{
v___y_2700_ = v_val_2705_;
goto v___jp_2699_;
}
else
{
if (v___x_2677_ == 0)
{
uint8_t v_exportUnsafe_2707_; 
v_exportUnsafe_2707_ = lean_ctor_get_uint8(v_snd_2697_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2707_ == 0)
{
lean_object* v___x_2708_; lean_object* v___x_2709_; 
lean_dec_ref(v_val_2705_);
lean_dec(v_a_2698_);
v___x_2708_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__2);
v___x_2709_ = l_panic___at___00LeanExport_dumpConstant_spec__3(v___x_2708_, v___y_2680_, v_snd_2697_);
if (lean_obj_tag(v___x_2709_) == 0)
{
lean_object* v_a_2710_; lean_object* v_fst_2711_; 
v_a_2710_ = lean_ctor_get(v___x_2709_, 0);
lean_inc(v_a_2710_);
lean_dec_ref_known(v___x_2709_, 1);
v_fst_2711_ = lean_ctor_get(v_a_2710_, 0);
lean_inc(v_fst_2711_);
if (lean_obj_tag(v_fst_2711_) == 0)
{
lean_object* v_snd_2712_; lean_object* v_a_2713_; 
lean_dec(v_r_2691_);
v_snd_2712_ = lean_ctor_get(v_a_2710_, 1);
lean_inc(v_snd_2712_);
lean_dec(v_a_2710_);
v_a_2713_ = lean_ctor_get(v_fst_2711_, 0);
lean_inc(v_a_2713_);
lean_dec_ref_known(v_fst_2711_, 1);
v_d_2684_ = v_a_2713_;
v___y_2685_ = v_snd_2712_;
goto v___jp_2683_;
}
else
{
lean_object* v_snd_2714_; lean_object* v_a_2715_; 
v_snd_2714_ = lean_ctor_get(v_a_2710_, 1);
lean_inc(v_snd_2714_);
lean_dec(v_a_2710_);
v_a_2715_ = lean_ctor_get(v_fst_2711_, 0);
lean_inc(v_a_2715_);
lean_dec_ref_known(v_fst_2711_, 1);
v_init_2678_ = v_a_2715_;
v_x_2679_ = v_r_2691_;
v___y_2681_ = v_snd_2714_;
goto _start;
}
}
else
{
lean_dec(v_r_2691_);
return v___x_2709_;
}
}
else
{
v___y_2700_ = v_val_2705_;
goto v___jp_2699_;
}
}
else
{
v___y_2700_ = v_val_2705_;
goto v___jp_2699_;
}
}
}
else
{
lean_object* v___x_2717_; lean_object* v___x_2718_; 
lean_dec_ref(v___y_2704_);
v___x_2717_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__4);
v___x_2718_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2717_, v___y_2680_, v_snd_2697_);
if (lean_obj_tag(v___x_2718_) == 0)
{
lean_object* v_a_2719_; lean_object* v_snd_2720_; 
v_a_2719_ = lean_ctor_get(v___x_2718_, 0);
lean_inc(v_a_2719_);
lean_dec_ref_known(v___x_2718_, 1);
v_snd_2720_ = lean_ctor_get(v_a_2719_, 1);
lean_inc(v_snd_2720_);
lean_dec(v_a_2719_);
v_init_2678_ = v_a_2698_;
v_x_2679_ = v_r_2691_;
v___y_2681_ = v_snd_2720_;
goto _start;
}
else
{
lean_object* v_a_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2729_; 
lean_dec(v_a_2698_);
lean_dec(v_r_2691_);
v_a_2722_ = lean_ctor_get(v___x_2718_, 0);
v_isSharedCheck_2729_ = !lean_is_exclusive(v___x_2718_);
if (v_isSharedCheck_2729_ == 0)
{
v___x_2724_ = v___x_2718_;
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_a_2722_);
lean_dec(v___x_2718_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2729_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v___x_2727_; 
if (v_isShared_2725_ == 0)
{
v___x_2727_ = v___x_2724_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2728_; 
v_reuseFailAlloc_2728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2728_, 0, v_a_2722_);
v___x_2727_ = v_reuseFailAlloc_2728_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
return v___x_2727_;
}
}
}
}
}
}
}
else
{
lean_dec(v_r_2691_);
lean_dec(v_k_2689_);
return v___x_2692_;
}
}
else
{
lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; 
v___x_2735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2735_, 0, v_init_2678_);
v___x_2736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2736_, 0, v___x_2735_);
lean_ctor_set(v___x_2736_, 1, v___y_2681_);
v___x_2737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2737_, 0, v___x_2736_);
return v___x_2737_;
}
v___jp_2683_:
{
lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; 
v___x_2686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2686_, 0, v_d_2684_);
v___x_2687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2687_, 0, v___x_2686_);
lean_ctor_set(v___x_2687_, 1, v___y_2685_);
v___x_2688_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2688_, 0, v___x_2687_);
return v___x_2688_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object* v___x_2738_, lean_object* v_init_2739_, lean_object* v_x_2740_, lean_object* v___y_2741_, lean_object* v___y_2742_, lean_object* v___y_2743_){
_start:
{
uint8_t v___x_136059__boxed_2744_; lean_object* v_res_2745_; 
v___x_136059__boxed_2744_ = lean_unbox(v___x_2738_);
v_res_2745_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(v___x_136059__boxed_2744_, v_init_2739_, v_x_2740_, v___y_2741_, v___y_2742_);
lean_dec_ref(v___y_2741_);
return v_res_2745_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7(lean_object* v_msg_2746_, lean_object* v___y_2747_, lean_object* v___y_2748_){
_start:
{
lean_object* v___x_2750_; lean_object* v___f_2751_; lean_object* v___f_2752_; lean_object* v___f_2753_; lean_object* v___f_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___f_2764_; lean_object* v___x_126644__overap_2765_; lean_object* v___x_2766_; 
v___x_2750_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2751_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2751_, 0, v___x_2750_);
v___f_2752_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2752_, 0, v___x_2750_);
v___f_2753_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2753_, 0, v___x_2750_);
v___f_2754_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2754_, 0, v___x_2750_);
v___x_2755_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2755_, 0, lean_box(0));
lean_closure_set(v___x_2755_, 1, lean_box(0));
lean_closure_set(v___x_2755_, 2, v___x_2750_);
v___x_2756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2756_, 0, v___x_2755_);
lean_ctor_set(v___x_2756_, 1, v___f_2751_);
v___x_2757_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2757_, 0, lean_box(0));
lean_closure_set(v___x_2757_, 1, lean_box(0));
lean_closure_set(v___x_2757_, 2, v___x_2750_);
v___x_2758_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2758_, 0, v___x_2756_);
lean_ctor_set(v___x_2758_, 1, v___x_2757_);
lean_ctor_set(v___x_2758_, 2, v___f_2752_);
lean_ctor_set(v___x_2758_, 3, v___f_2753_);
lean_ctor_set(v___x_2758_, 4, v___f_2754_);
v___x_2759_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2759_, 0, lean_box(0));
lean_closure_set(v___x_2759_, 1, lean_box(0));
lean_closure_set(v___x_2759_, 2, v___x_2750_);
v___x_2760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2760_, 0, v___x_2758_);
lean_ctor_set(v___x_2760_, 1, v___x_2759_);
v___x_2761_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2762_, 0, v___x_2761_);
v___x_2763_ = l_instInhabitedOfMonad___redArg(v___x_2760_, v___x_2762_);
v___f_2764_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2764_, 0, v___x_2763_);
v___x_126644__overap_2765_ = lean_panic_fn_borrowed(v___f_2764_, v_msg_2746_);
lean_dec_ref(v___f_2764_);
lean_inc_ref(v___y_2747_);
v___x_2766_ = lean_apply_3(v___x_126644__overap_2765_, v___y_2747_, v___y_2748_, lean_box(0));
return v___x_2766_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object* v_msg_2767_, lean_object* v___y_2768_, lean_object* v___y_2769_, lean_object* v___y_2770_){
_start:
{
lean_object* v_res_2771_; 
v_res_2771_ = l_panic___at___00LeanExport_dumpConstant_spec__7(v_msg_2767_, v___y_2768_, v___y_2769_);
lean_dec_ref(v___y_2768_);
return v_res_2771_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1(void){
_start:
{
lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; 
v___x_2773_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__0));
v___x_2774_ = lean_unsigned_to_nat(10u);
v___x_2775_ = lean_unsigned_to_nat(307u);
v___x_2776_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_2777_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2778_ = l_mkPanicMessageWithDecl(v___x_2777_, v___x_2776_, v___x_2775_, v___x_2774_, v___x_2773_);
return v___x_2778_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3(void){
_start:
{
lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; 
v___x_2780_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__2));
v___x_2781_ = lean_unsigned_to_nat(15u);
v___x_2782_ = lean_unsigned_to_nat(309u);
v___x_2783_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_2784_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2785_ = l_mkPanicMessageWithDecl(v___x_2784_, v___x_2783_, v___x_2782_, v___x_2781_, v___x_2780_);
return v___x_2785_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(uint8_t v___y_2786_, uint8_t v___x_2787_, lean_object* v_as_x27_2788_, lean_object* v_b_2789_, lean_object* v___y_2790_, lean_object* v___y_2791_){
_start:
{
if (lean_obj_tag(v_as_x27_2788_) == 0)
{
lean_object* v___x_2793_; lean_object* v___x_2794_; 
v___x_2793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2793_, 0, v_b_2789_);
lean_ctor_set(v___x_2793_, 1, v___y_2791_);
v___x_2794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2794_, 0, v___x_2793_);
return v___x_2794_;
}
else
{
lean_object* v_head_2795_; lean_object* v_tail_2796_; lean_object* v___y_2798_; lean_object* v___y_2802_; lean_object* v___y_2837_; lean_object* v_env_2853_; lean_object* v___x_2854_; 
v_head_2795_ = lean_ctor_get(v_as_x27_2788_, 0);
v_tail_2796_ = lean_ctor_get(v_as_x27_2788_, 1);
v_env_2853_ = lean_ctor_get(v___y_2790_, 0);
lean_inc(v_head_2795_);
lean_inc_ref(v_env_2853_);
v___x_2854_ = l_Lean_Environment_find_x3f(v_env_2853_, v_head_2795_, v___x_2787_);
if (lean_obj_tag(v___x_2854_) == 0)
{
lean_object* v___x_2855_; lean_object* v___x_2856_; 
v___x_2855_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8);
v___x_2856_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2855_);
v___y_2837_ = v___x_2856_;
goto v___jp_2836_;
}
else
{
lean_object* v_val_2857_; 
v_val_2857_ = lean_ctor_get(v___x_2854_, 0);
lean_inc(v_val_2857_);
lean_dec_ref_known(v___x_2854_, 1);
v___y_2837_ = v_val_2857_;
goto v___jp_2836_;
}
v___jp_2797_:
{
lean_object* v___x_2799_; 
v___x_2799_ = lean_array_push(v_b_2789_, v___y_2798_);
v_as_x27_2788_ = v_tail_2796_;
v_b_2789_ = v___x_2799_;
goto _start;
}
v___jp_2801_:
{
uint8_t v_exportUnsafe_2803_; 
v_exportUnsafe_2803_ = lean_ctor_get_uint8(v___y_2791_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2803_ == 0)
{
lean_object* v___x_2804_; lean_object* v___x_2805_; 
lean_dec_ref(v___y_2802_);
lean_dec_ref(v_b_2789_);
v___x_2804_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__1);
v___x_2805_ = l_panic___at___00LeanExport_dumpConstant_spec__7(v___x_2804_, v___y_2790_, v___y_2791_);
if (lean_obj_tag(v___x_2805_) == 0)
{
lean_object* v_a_2806_; lean_object* v___x_2808_; uint8_t v_isShared_2809_; uint8_t v_isSharedCheck_2827_; 
v_a_2806_ = lean_ctor_get(v___x_2805_, 0);
v_isSharedCheck_2827_ = !lean_is_exclusive(v___x_2805_);
if (v_isSharedCheck_2827_ == 0)
{
v___x_2808_ = v___x_2805_;
v_isShared_2809_ = v_isSharedCheck_2827_;
goto v_resetjp_2807_;
}
else
{
lean_inc(v_a_2806_);
lean_dec(v___x_2805_);
v___x_2808_ = lean_box(0);
v_isShared_2809_ = v_isSharedCheck_2827_;
goto v_resetjp_2807_;
}
v_resetjp_2807_:
{
lean_object* v_fst_2810_; 
v_fst_2810_ = lean_ctor_get(v_a_2806_, 0);
lean_inc(v_fst_2810_);
if (lean_obj_tag(v_fst_2810_) == 0)
{
lean_object* v_snd_2811_; lean_object* v___x_2813_; uint8_t v_isShared_2814_; uint8_t v_isSharedCheck_2822_; 
v_snd_2811_ = lean_ctor_get(v_a_2806_, 1);
v_isSharedCheck_2822_ = !lean_is_exclusive(v_a_2806_);
if (v_isSharedCheck_2822_ == 0)
{
lean_object* v_unused_2823_; 
v_unused_2823_ = lean_ctor_get(v_a_2806_, 0);
lean_dec(v_unused_2823_);
v___x_2813_ = v_a_2806_;
v_isShared_2814_ = v_isSharedCheck_2822_;
goto v_resetjp_2812_;
}
else
{
lean_inc(v_snd_2811_);
lean_dec(v_a_2806_);
v___x_2813_ = lean_box(0);
v_isShared_2814_ = v_isSharedCheck_2822_;
goto v_resetjp_2812_;
}
v_resetjp_2812_:
{
lean_object* v_a_2815_; lean_object* v___x_2817_; 
v_a_2815_ = lean_ctor_get(v_fst_2810_, 0);
lean_inc(v_a_2815_);
lean_dec_ref_known(v_fst_2810_, 1);
if (v_isShared_2814_ == 0)
{
lean_ctor_set(v___x_2813_, 0, v_a_2815_);
v___x_2817_ = v___x_2813_;
goto v_reusejp_2816_;
}
else
{
lean_object* v_reuseFailAlloc_2821_; 
v_reuseFailAlloc_2821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2821_, 0, v_a_2815_);
lean_ctor_set(v_reuseFailAlloc_2821_, 1, v_snd_2811_);
v___x_2817_ = v_reuseFailAlloc_2821_;
goto v_reusejp_2816_;
}
v_reusejp_2816_:
{
lean_object* v___x_2819_; 
if (v_isShared_2809_ == 0)
{
lean_ctor_set(v___x_2808_, 0, v___x_2817_);
v___x_2819_ = v___x_2808_;
goto v_reusejp_2818_;
}
else
{
lean_object* v_reuseFailAlloc_2820_; 
v_reuseFailAlloc_2820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2820_, 0, v___x_2817_);
v___x_2819_ = v_reuseFailAlloc_2820_;
goto v_reusejp_2818_;
}
v_reusejp_2818_:
{
return v___x_2819_;
}
}
}
}
else
{
lean_object* v_snd_2824_; lean_object* v_a_2825_; 
lean_del_object(v___x_2808_);
v_snd_2824_ = lean_ctor_get(v_a_2806_, 1);
lean_inc(v_snd_2824_);
lean_dec(v_a_2806_);
v_a_2825_ = lean_ctor_get(v_fst_2810_, 0);
lean_inc(v_a_2825_);
lean_dec_ref_known(v_fst_2810_, 1);
v_as_x27_2788_ = v_tail_2796_;
v_b_2789_ = v_a_2825_;
v___y_2791_ = v_snd_2824_;
goto _start;
}
}
}
else
{
lean_object* v_a_2828_; lean_object* v___x_2830_; uint8_t v_isShared_2831_; uint8_t v_isSharedCheck_2835_; 
v_a_2828_ = lean_ctor_get(v___x_2805_, 0);
v_isSharedCheck_2835_ = !lean_is_exclusive(v___x_2805_);
if (v_isSharedCheck_2835_ == 0)
{
v___x_2830_ = v___x_2805_;
v_isShared_2831_ = v_isSharedCheck_2835_;
goto v_resetjp_2829_;
}
else
{
lean_inc(v_a_2828_);
lean_dec(v___x_2805_);
v___x_2830_ = lean_box(0);
v_isShared_2831_ = v_isSharedCheck_2835_;
goto v_resetjp_2829_;
}
v_resetjp_2829_:
{
lean_object* v___x_2833_; 
if (v_isShared_2831_ == 0)
{
v___x_2833_ = v___x_2830_;
goto v_reusejp_2832_;
}
else
{
lean_object* v_reuseFailAlloc_2834_; 
v_reuseFailAlloc_2834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2834_, 0, v_a_2828_);
v___x_2833_ = v_reuseFailAlloc_2834_;
goto v_reusejp_2832_;
}
v_reusejp_2832_:
{
return v___x_2833_;
}
}
}
}
else
{
v___y_2798_ = v___y_2802_;
goto v___jp_2797_;
}
}
v___jp_2836_:
{
if (lean_obj_tag(v___y_2837_) == 6)
{
lean_object* v_val_2838_; uint8_t v_isUnsafe_2839_; 
v_val_2838_ = lean_ctor_get(v___y_2837_, 0);
lean_inc_ref(v_val_2838_);
lean_dec_ref_known(v___y_2837_, 1);
v_isUnsafe_2839_ = lean_ctor_get_uint8(v_val_2838_, sizeof(void*)*5);
if (v_isUnsafe_2839_ == 0)
{
if (v___y_2786_ == 0)
{
v___y_2802_ = v_val_2838_;
goto v___jp_2801_;
}
else
{
v___y_2798_ = v_val_2838_;
goto v___jp_2797_;
}
}
else
{
v___y_2802_ = v_val_2838_;
goto v___jp_2801_;
}
}
else
{
lean_object* v___x_2840_; lean_object* v___x_2841_; 
lean_dec_ref(v___y_2837_);
v___x_2840_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___closed__3);
v___x_2841_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2840_, v___y_2790_, v___y_2791_);
if (lean_obj_tag(v___x_2841_) == 0)
{
lean_object* v_a_2842_; lean_object* v_snd_2843_; 
v_a_2842_ = lean_ctor_get(v___x_2841_, 0);
lean_inc(v_a_2842_);
lean_dec_ref_known(v___x_2841_, 1);
v_snd_2843_ = lean_ctor_get(v_a_2842_, 1);
lean_inc(v_snd_2843_);
lean_dec(v_a_2842_);
v_as_x27_2788_ = v_tail_2796_;
v___y_2791_ = v_snd_2843_;
goto _start;
}
else
{
lean_object* v_a_2845_; lean_object* v___x_2847_; uint8_t v_isShared_2848_; uint8_t v_isSharedCheck_2852_; 
lean_dec_ref(v_b_2789_);
v_a_2845_ = lean_ctor_get(v___x_2841_, 0);
v_isSharedCheck_2852_ = !lean_is_exclusive(v___x_2841_);
if (v_isSharedCheck_2852_ == 0)
{
v___x_2847_ = v___x_2841_;
v_isShared_2848_ = v_isSharedCheck_2852_;
goto v_resetjp_2846_;
}
else
{
lean_inc(v_a_2845_);
lean_dec(v___x_2841_);
v___x_2847_ = lean_box(0);
v_isShared_2848_ = v_isSharedCheck_2852_;
goto v_resetjp_2846_;
}
v_resetjp_2846_:
{
lean_object* v___x_2850_; 
if (v_isShared_2848_ == 0)
{
v___x_2850_ = v___x_2847_;
goto v_reusejp_2849_;
}
else
{
lean_object* v_reuseFailAlloc_2851_; 
v_reuseFailAlloc_2851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2851_, 0, v_a_2845_);
v___x_2850_ = v_reuseFailAlloc_2851_;
goto v_reusejp_2849_;
}
v_reusejp_2849_:
{
return v___x_2850_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg___boxed(lean_object* v___y_2858_, lean_object* v___x_2859_, lean_object* v_as_x27_2860_, lean_object* v_b_2861_, lean_object* v___y_2862_, lean_object* v___y_2863_, lean_object* v___y_2864_){
_start:
{
uint8_t v___y_136289__boxed_2865_; uint8_t v___x_136290__boxed_2866_; lean_object* v_res_2867_; 
v___y_136289__boxed_2865_ = lean_unbox(v___y_2858_);
v___x_136290__boxed_2866_ = lean_unbox(v___x_2859_);
v_res_2867_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_136289__boxed_2865_, v___x_136290__boxed_2866_, v_as_x27_2860_, v_b_2861_, v___y_2862_, v___y_2863_);
lean_dec_ref(v___y_2862_);
lean_dec(v_as_x27_2860_);
return v_res_2867_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__10(lean_object* v_msg_2868_, lean_object* v___y_2869_, lean_object* v___y_2870_){
_start:
{
lean_object* v___x_2872_; lean_object* v___f_2873_; lean_object* v___f_2874_; lean_object* v___f_2875_; lean_object* v___f_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___f_2889_; lean_object* v___x_127325__overap_2890_; lean_object* v___x_2891_; 
v___x_2872_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2873_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2873_, 0, v___x_2872_);
v___f_2874_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2874_, 0, v___x_2872_);
v___f_2875_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2875_, 0, v___x_2872_);
v___f_2876_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2876_, 0, v___x_2872_);
v___x_2877_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2877_, 0, lean_box(0));
lean_closure_set(v___x_2877_, 1, lean_box(0));
lean_closure_set(v___x_2877_, 2, v___x_2872_);
v___x_2878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2878_, 0, v___x_2877_);
lean_ctor_set(v___x_2878_, 1, v___f_2873_);
v___x_2879_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2879_, 0, lean_box(0));
lean_closure_set(v___x_2879_, 1, lean_box(0));
lean_closure_set(v___x_2879_, 2, v___x_2872_);
v___x_2880_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2880_, 0, v___x_2878_);
lean_ctor_set(v___x_2880_, 1, v___x_2879_);
lean_ctor_set(v___x_2880_, 2, v___f_2874_);
lean_ctor_set(v___x_2880_, 3, v___f_2875_);
lean_ctor_set(v___x_2880_, 4, v___f_2876_);
v___x_2881_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2881_, 0, lean_box(0));
lean_closure_set(v___x_2881_, 1, lean_box(0));
lean_closure_set(v___x_2881_, 2, v___x_2872_);
v___x_2882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2882_, 0, v___x_2880_);
lean_ctor_set(v___x_2882_, 1, v___x_2881_);
v___x_2883_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2884_ = lean_box(1);
v___x_2885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2885_, 0, v___x_2883_);
lean_ctor_set(v___x_2885_, 1, v___x_2884_);
v___x_2886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2886_, 0, v___x_2883_);
lean_ctor_set(v___x_2886_, 1, v___x_2885_);
v___x_2887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2887_, 0, v___x_2886_);
v___x_2888_ = l_instInhabitedOfMonad___redArg(v___x_2882_, v___x_2887_);
v___f_2889_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2889_, 0, v___x_2888_);
v___x_127325__overap_2890_ = lean_panic_fn_borrowed(v___f_2889_, v_msg_2868_);
lean_dec_ref(v___f_2889_);
lean_inc_ref(v___y_2869_);
v___x_2891_ = lean_apply_3(v___x_127325__overap_2890_, v___y_2869_, v___y_2870_, lean_box(0));
return v___x_2891_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object* v_msg_2892_, lean_object* v___y_2893_, lean_object* v___y_2894_, lean_object* v___y_2895_){
_start:
{
lean_object* v_res_2896_; 
v_res_2896_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v_msg_2892_, v___y_2893_, v___y_2894_);
lean_dec_ref(v___y_2893_);
return v_res_2896_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(lean_object* v_t_2897_, lean_object* v_k_2898_){
_start:
{
if (lean_obj_tag(v_t_2897_) == 0)
{
lean_object* v_k_2899_; lean_object* v_v_2900_; lean_object* v_l_2901_; lean_object* v_r_2902_; uint8_t v___x_2903_; 
v_k_2899_ = lean_ctor_get(v_t_2897_, 1);
v_v_2900_ = lean_ctor_get(v_t_2897_, 2);
v_l_2901_ = lean_ctor_get(v_t_2897_, 3);
v_r_2902_ = lean_ctor_get(v_t_2897_, 4);
v___x_2903_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2898_, v_k_2899_);
switch(v___x_2903_)
{
case 0:
{
v_t_2897_ = v_l_2901_;
goto _start;
}
case 1:
{
lean_object* v___x_2905_; 
lean_inc(v_v_2900_);
v___x_2905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2905_, 0, v_v_2900_);
return v___x_2905_;
}
default: 
{
v_t_2897_ = v_r_2902_;
goto _start;
}
}
}
else
{
lean_object* v___x_2907_; 
v___x_2907_ = lean_box(0);
return v___x_2907_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg___boxed(lean_object* v_t_2908_, lean_object* v_k_2909_){
_start:
{
lean_object* v_res_2910_; 
v_res_2910_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_t_2908_, v_k_2909_);
lean_dec(v_k_2909_);
lean_dec(v_t_2908_);
return v_res_2910_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__25(lean_object* v_msg_2911_, lean_object* v___y_2912_, lean_object* v___y_2913_){
_start:
{
lean_object* v___x_2915_; lean_object* v___f_2916_; lean_object* v___f_2917_; lean_object* v___f_2918_; lean_object* v___f_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___f_2928_; lean_object* v___x_134025__overap_2929_; lean_object* v___x_2930_; 
v___x_2915_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2916_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2916_, 0, v___x_2915_);
v___f_2917_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2917_, 0, v___x_2915_);
v___f_2918_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2918_, 0, v___x_2915_);
v___f_2919_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2919_, 0, v___x_2915_);
v___x_2920_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2920_, 0, lean_box(0));
lean_closure_set(v___x_2920_, 1, lean_box(0));
lean_closure_set(v___x_2920_, 2, v___x_2915_);
v___x_2921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2921_, 0, v___x_2920_);
lean_ctor_set(v___x_2921_, 1, v___f_2916_);
v___x_2922_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2922_, 0, lean_box(0));
lean_closure_set(v___x_2922_, 1, lean_box(0));
lean_closure_set(v___x_2922_, 2, v___x_2915_);
v___x_2923_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2923_, 0, v___x_2921_);
lean_ctor_set(v___x_2923_, 1, v___x_2922_);
lean_ctor_set(v___x_2923_, 2, v___f_2917_);
lean_ctor_set(v___x_2923_, 3, v___f_2918_);
lean_ctor_set(v___x_2923_, 4, v___f_2919_);
v___x_2924_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2924_, 0, lean_box(0));
lean_closure_set(v___x_2924_, 1, lean_box(0));
lean_closure_set(v___x_2924_, 2, v___x_2915_);
v___x_2925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2925_, 0, v___x_2923_);
lean_ctor_set(v___x_2925_, 1, v___x_2924_);
v___x_2926_ = ((lean_object*)(l___private_LeanExport_Basic_0__instInhabitedExprRec));
v___x_2927_ = l_instInhabitedOfMonad___redArg(v___x_2925_, v___x_2926_);
v___f_2928_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2928_, 0, v___x_2927_);
v___x_134025__overap_2929_ = lean_panic_fn_borrowed(v___f_2928_, v_msg_2911_);
lean_dec_ref(v___f_2928_);
lean_inc_ref(v___y_2912_);
v___x_2930_ = lean_apply_3(v___x_134025__overap_2929_, v___y_2912_, v___y_2913_, lean_box(0));
return v___x_2930_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__25___boxed(lean_object* v_msg_2931_, lean_object* v___y_2932_, lean_object* v___y_2933_, lean_object* v___y_2934_){
_start:
{
lean_object* v_res_2935_; 
v_res_2935_ = l_panic___at___00LeanExport_dumpExprAux_spec__25(v_msg_2931_, v___y_2932_, v___y_2933_);
lean_dec_ref(v___y_2932_);
return v_res_2935_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(uint8_t v___x_2950_, lean_object* v_as_x27_2951_, lean_object* v_b_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_){
_start:
{
if (lean_obj_tag(v_as_x27_2951_) == 0)
{
lean_object* v___x_2956_; lean_object* v___x_2957_; 
v___x_2956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2956_, 0, v_b_2952_);
lean_ctor_set(v___x_2956_, 1, v___y_2954_);
v___x_2957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2957_, 0, v___x_2956_);
return v___x_2957_;
}
else
{
lean_object* v_head_2958_; lean_object* v_tail_2959_; lean_object* v_env_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; 
v_head_2958_ = lean_ctor_get(v_as_x27_2951_, 0);
v_tail_2959_ = lean_ctor_get(v_as_x27_2951_, 1);
v_env_2960_ = lean_ctor_get(v___y_2953_, 0);
v___x_2961_ = lean_box(0);
lean_inc(v_head_2958_);
lean_inc_ref(v_env_2960_);
v___x_2962_ = l_Lean_Environment_find_x3f(v_env_2960_, v_head_2958_, v___x_2950_);
if (lean_obj_tag(v___x_2962_) == 0)
{
v_as_x27_2951_ = v_tail_2959_;
v_b_2952_ = v___x_2961_;
goto _start;
}
else
{
lean_object* v___x_2964_; 
lean_dec_ref_known(v___x_2962_, 1);
lean_inc(v_head_2958_);
v___x_2964_ = l_LeanExport_dumpConstant(v_head_2958_, v___y_2953_, v___y_2954_);
if (lean_obj_tag(v___x_2964_) == 0)
{
lean_object* v_a_2965_; lean_object* v_snd_2966_; 
v_a_2965_ = lean_ctor_get(v___x_2964_, 0);
lean_inc(v_a_2965_);
lean_dec_ref_known(v___x_2964_, 1);
v_snd_2966_ = lean_ctor_get(v_a_2965_, 1);
lean_inc(v_snd_2966_);
lean_dec(v_a_2965_);
v_as_x27_2951_ = v_tail_2959_;
v_b_2952_ = v___x_2961_;
v___y_2954_ = v_snd_2966_;
goto _start;
}
else
{
return v___x_2964_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object* v_as_2968_, size_t v_sz_2969_, size_t v_i_2970_, lean_object* v_b_2971_, lean_object* v___y_2972_, lean_object* v___y_2973_){
_start:
{
uint8_t v___x_2975_; 
v___x_2975_ = lean_usize_dec_lt(v_i_2970_, v_sz_2969_);
if (v___x_2975_ == 0)
{
lean_object* v___x_2976_; lean_object* v___x_2977_; 
v___x_2976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2976_, 0, v_b_2971_);
lean_ctor_set(v___x_2976_, 1, v___y_2973_);
v___x_2977_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2977_, 0, v___x_2976_);
return v___x_2977_;
}
else
{
lean_object* v___x_2978_; lean_object* v_a_2979_; lean_object* v___x_2980_; 
v___x_2978_ = lean_box(0);
v_a_2979_ = lean_array_uget_borrowed(v_as_2968_, v_i_2970_);
lean_inc(v_a_2979_);
v___x_2980_ = l_LeanExport_dumpConstant(v_a_2979_, v___y_2972_, v___y_2973_);
if (lean_obj_tag(v___x_2980_) == 0)
{
lean_object* v_a_2981_; lean_object* v_snd_2982_; size_t v___x_2983_; size_t v___x_2984_; 
v_a_2981_ = lean_ctor_get(v___x_2980_, 0);
lean_inc(v_a_2981_);
lean_dec_ref_known(v___x_2980_, 1);
v_snd_2982_ = lean_ctor_get(v_a_2981_, 1);
lean_inc(v_snd_2982_);
lean_dec(v_a_2981_);
v___x_2983_ = ((size_t)1ULL);
v___x_2984_ = lean_usize_add(v_i_2970_, v___x_2983_);
v_i_2970_ = v___x_2984_;
v_b_2971_ = v___x_2978_;
v___y_2973_ = v_snd_2982_;
goto _start;
}
else
{
return v___x_2980_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object* v_e_2986_, lean_object* v_a_2987_, lean_object* v_a_2988_){
_start:
{
lean_object* v___x_2990_; lean_object* v___x_2991_; size_t v_sz_2992_; size_t v___x_2993_; lean_object* v___x_2994_; 
v___x_2990_ = l_Lean_Expr_getUsedConstants(v_e_2986_);
v___x_2991_ = lean_box(0);
v_sz_2992_ = lean_array_size(v___x_2990_);
v___x_2993_ = ((size_t)0ULL);
v___x_2994_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v___x_2990_, v_sz_2992_, v___x_2993_, v___x_2991_, v_a_2987_, v_a_2988_);
lean_dec_ref(v___x_2990_);
if (lean_obj_tag(v___x_2994_) == 0)
{
lean_object* v_a_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3011_; 
v_a_2995_ = lean_ctor_get(v___x_2994_, 0);
v_isSharedCheck_3011_ = !lean_is_exclusive(v___x_2994_);
if (v_isSharedCheck_3011_ == 0)
{
v___x_2997_ = v___x_2994_;
v_isShared_2998_ = v_isSharedCheck_3011_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_a_2995_);
lean_dec(v___x_2994_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3011_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
lean_object* v_snd_2999_; lean_object* v___x_3001_; uint8_t v_isShared_3002_; uint8_t v_isSharedCheck_3009_; 
v_snd_2999_ = lean_ctor_get(v_a_2995_, 1);
v_isSharedCheck_3009_ = !lean_is_exclusive(v_a_2995_);
if (v_isSharedCheck_3009_ == 0)
{
lean_object* v_unused_3010_; 
v_unused_3010_ = lean_ctor_get(v_a_2995_, 0);
lean_dec(v_unused_3010_);
v___x_3001_ = v_a_2995_;
v_isShared_3002_ = v_isSharedCheck_3009_;
goto v_resetjp_3000_;
}
else
{
lean_inc(v_snd_2999_);
lean_dec(v_a_2995_);
v___x_3001_ = lean_box(0);
v_isShared_3002_ = v_isSharedCheck_3009_;
goto v_resetjp_3000_;
}
v_resetjp_3000_:
{
lean_object* v___x_3004_; 
if (v_isShared_3002_ == 0)
{
lean_ctor_set(v___x_3001_, 0, v___x_2991_);
v___x_3004_ = v___x_3001_;
goto v_reusejp_3003_;
}
else
{
lean_object* v_reuseFailAlloc_3008_; 
v_reuseFailAlloc_3008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3008_, 0, v___x_2991_);
lean_ctor_set(v_reuseFailAlloc_3008_, 1, v_snd_2999_);
v___x_3004_ = v_reuseFailAlloc_3008_;
goto v_reusejp_3003_;
}
v_reusejp_3003_:
{
lean_object* v___x_3006_; 
if (v_isShared_2998_ == 0)
{
lean_ctor_set(v___x_2997_, 0, v___x_3004_);
v___x_3006_ = v___x_2997_;
goto v_reusejp_3005_;
}
else
{
lean_object* v_reuseFailAlloc_3007_; 
v_reuseFailAlloc_3007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3007_, 0, v___x_3004_);
v___x_3006_ = v_reuseFailAlloc_3007_;
goto v_reusejp_3005_;
}
v_reusejp_3005_:
{
return v___x_3006_;
}
}
}
}
}
else
{
return v___x_2994_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(lean_object* v_as_3012_, size_t v_sz_3013_, size_t v_i_3014_, lean_object* v_b_3015_, lean_object* v___y_3016_, lean_object* v___y_3017_){
_start:
{
uint8_t v___x_3019_; 
v___x_3019_ = lean_usize_dec_lt(v_i_3014_, v_sz_3013_);
if (v___x_3019_ == 0)
{
lean_object* v___x_3020_; lean_object* v___x_3021_; 
v___x_3020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3020_, 0, v_b_3015_);
lean_ctor_set(v___x_3020_, 1, v___y_3017_);
v___x_3021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3021_, 0, v___x_3020_);
return v___x_3021_;
}
else
{
lean_object* v_visitedNames_3022_; lean_object* v_visitedLevels_3023_; lean_object* v_visitedExprs_3024_; lean_object* v_visitedConstants_3025_; lean_object* v_noMDataExprs_3026_; uint8_t v_exportMData_3027_; uint8_t v_exportUnsafe_3028_; uint8_t v_ignoreMissing_3029_; lean_object* v_recursorMap_3030_; lean_object* v___x_3032_; uint8_t v_isShared_3033_; uint8_t v_isSharedCheck_3049_; 
v_visitedNames_3022_ = lean_ctor_get(v___y_3017_, 0);
v_visitedLevels_3023_ = lean_ctor_get(v___y_3017_, 1);
v_visitedExprs_3024_ = lean_ctor_get(v___y_3017_, 2);
v_visitedConstants_3025_ = lean_ctor_get(v___y_3017_, 3);
v_noMDataExprs_3026_ = lean_ctor_get(v___y_3017_, 4);
v_exportMData_3027_ = lean_ctor_get_uint8(v___y_3017_, sizeof(void*)*6);
v_exportUnsafe_3028_ = lean_ctor_get_uint8(v___y_3017_, sizeof(void*)*6 + 1);
v_ignoreMissing_3029_ = lean_ctor_get_uint8(v___y_3017_, sizeof(void*)*6 + 2);
v_recursorMap_3030_ = lean_ctor_get(v___y_3017_, 5);
v_isSharedCheck_3049_ = !lean_is_exclusive(v___y_3017_);
if (v_isSharedCheck_3049_ == 0)
{
v___x_3032_ = v___y_3017_;
v_isShared_3033_ = v_isSharedCheck_3049_;
goto v_resetjp_3031_;
}
else
{
lean_inc(v_recursorMap_3030_);
lean_inc(v_noMDataExprs_3026_);
lean_inc(v_visitedConstants_3025_);
lean_inc(v_visitedExprs_3024_);
lean_inc(v_visitedLevels_3023_);
lean_inc(v_visitedNames_3022_);
lean_dec(v___y_3017_);
v___x_3032_ = lean_box(0);
v_isShared_3033_ = v_isSharedCheck_3049_;
goto v_resetjp_3031_;
}
v_resetjp_3031_:
{
lean_object* v_a_3034_; lean_object* v_toConstantVal_3035_; lean_object* v_name_3036_; lean_object* v_type_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3041_; 
v_a_3034_ = lean_array_uget_borrowed(v_as_3012_, v_i_3014_);
v_toConstantVal_3035_ = lean_ctor_get(v_a_3034_, 0);
v_name_3036_ = lean_ctor_get(v_toConstantVal_3035_, 0);
v_type_3037_ = lean_ctor_get(v_toConstantVal_3035_, 2);
v___x_3038_ = lean_box(0);
lean_inc(v_name_3036_);
v___x_3039_ = l_Lean_NameHashSet_insert(v_visitedConstants_3025_, v_name_3036_);
if (v_isShared_3033_ == 0)
{
lean_ctor_set(v___x_3032_, 3, v___x_3039_);
v___x_3041_ = v___x_3032_;
goto v_reusejp_3040_;
}
else
{
lean_object* v_reuseFailAlloc_3048_; 
v_reuseFailAlloc_3048_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3048_, 0, v_visitedNames_3022_);
lean_ctor_set(v_reuseFailAlloc_3048_, 1, v_visitedLevels_3023_);
lean_ctor_set(v_reuseFailAlloc_3048_, 2, v_visitedExprs_3024_);
lean_ctor_set(v_reuseFailAlloc_3048_, 3, v___x_3039_);
lean_ctor_set(v_reuseFailAlloc_3048_, 4, v_noMDataExprs_3026_);
lean_ctor_set(v_reuseFailAlloc_3048_, 5, v_recursorMap_3030_);
lean_ctor_set_uint8(v_reuseFailAlloc_3048_, sizeof(void*)*6, v_exportMData_3027_);
lean_ctor_set_uint8(v_reuseFailAlloc_3048_, sizeof(void*)*6 + 1, v_exportUnsafe_3028_);
lean_ctor_set_uint8(v_reuseFailAlloc_3048_, sizeof(void*)*6 + 2, v_ignoreMissing_3029_);
v___x_3041_ = v_reuseFailAlloc_3048_;
goto v_reusejp_3040_;
}
v_reusejp_3040_:
{
lean_object* v___x_3042_; 
lean_inc_ref(v_type_3037_);
v___x_3042_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_3037_, v___y_3016_, v___x_3041_);
if (lean_obj_tag(v___x_3042_) == 0)
{
lean_object* v_a_3043_; lean_object* v_snd_3044_; size_t v___x_3045_; size_t v___x_3046_; 
v_a_3043_ = lean_ctor_get(v___x_3042_, 0);
lean_inc(v_a_3043_);
lean_dec_ref_known(v___x_3042_, 1);
v_snd_3044_ = lean_ctor_get(v_a_3043_, 1);
lean_inc(v_snd_3044_);
lean_dec(v_a_3043_);
v___x_3045_ = ((size_t)1ULL);
v___x_3046_ = lean_usize_add(v_i_3014_, v___x_3045_);
v_i_3014_ = v___x_3046_;
v_b_3015_ = v___x_3038_;
v___y_3017_ = v_snd_3044_;
goto _start;
}
else
{
return v___x_3042_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(lean_object* v_as_x27_3050_, lean_object* v_b_3051_, lean_object* v___y_3052_, lean_object* v___y_3053_){
_start:
{
if (lean_obj_tag(v_as_x27_3050_) == 0)
{
lean_object* v___x_3055_; lean_object* v___x_3056_; 
v___x_3055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3055_, 0, v_b_3051_);
lean_ctor_set(v___x_3055_, 1, v___y_3053_);
v___x_3056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3056_, 0, v___x_3055_);
return v___x_3056_;
}
else
{
lean_object* v_head_3057_; lean_object* v_tail_3058_; lean_object* v_rhs_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; 
v_head_3057_ = lean_ctor_get(v_as_x27_3050_, 0);
v_tail_3058_ = lean_ctor_get(v_as_x27_3050_, 1);
v_rhs_3059_ = lean_ctor_get(v_head_3057_, 2);
v___x_3060_ = lean_box(0);
lean_inc_ref(v_rhs_3059_);
v___x_3061_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_rhs_3059_, v___y_3052_, v___y_3053_);
if (lean_obj_tag(v___x_3061_) == 0)
{
lean_object* v_a_3062_; lean_object* v_snd_3063_; 
v_a_3062_ = lean_ctor_get(v___x_3061_, 0);
lean_inc(v_a_3062_);
lean_dec_ref_known(v___x_3061_, 1);
v_snd_3063_ = lean_ctor_get(v_a_3062_, 1);
lean_inc(v_snd_3063_);
lean_dec(v_a_3062_);
v_as_x27_3050_ = v_tail_3058_;
v_b_3051_ = v___x_3060_;
v___y_3053_ = v_snd_3063_;
goto _start;
}
else
{
return v___x_3061_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(lean_object* v_as_3065_, size_t v_sz_3066_, size_t v_i_3067_, lean_object* v_b_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_){
_start:
{
uint8_t v___x_3072_; 
v___x_3072_ = lean_usize_dec_lt(v_i_3067_, v_sz_3066_);
if (v___x_3072_ == 0)
{
lean_object* v___x_3073_; lean_object* v___x_3074_; 
v___x_3073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3073_, 0, v_b_3068_);
lean_ctor_set(v___x_3073_, 1, v___y_3070_);
v___x_3074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3074_, 0, v___x_3073_);
return v___x_3074_;
}
else
{
lean_object* v_a_3075_; lean_object* v_rules_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; 
v_a_3075_ = lean_array_uget_borrowed(v_as_3065_, v_i_3067_);
v_rules_3076_ = lean_ctor_get(v_a_3075_, 6);
v___x_3077_ = lean_box(0);
v___x_3078_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_rules_3076_, v___x_3077_, v___y_3069_, v___y_3070_);
if (lean_obj_tag(v___x_3078_) == 0)
{
lean_object* v_a_3079_; lean_object* v_snd_3080_; size_t v___x_3081_; size_t v___x_3082_; 
v_a_3079_ = lean_ctor_get(v___x_3078_, 0);
lean_inc(v_a_3079_);
lean_dec_ref_known(v___x_3078_, 1);
v_snd_3080_ = lean_ctor_get(v_a_3079_, 1);
lean_inc(v_snd_3080_);
lean_dec(v_a_3079_);
v___x_3081_ = ((size_t)1ULL);
v___x_3082_ = lean_usize_add(v_i_3067_, v___x_3081_);
v_i_3067_ = v___x_3082_;
v_b_3068_ = v___x_3077_;
v___y_3070_ = v_snd_3080_;
goto _start;
}
else
{
return v___x_3078_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__0(void){
_start:
{
lean_object* v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; 
v___x_3084_ = lean_box(0);
v___x_3085_ = lean_unsigned_to_nat(16u);
v___x_3086_ = lean_mk_array(v___x_3085_, v___x_3084_);
return v___x_3086_;
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__1(void){
_start:
{
lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; 
v___x_3087_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__0, &l_LeanExport_dumpExpr___closed__0_once, _init_l_LeanExport_dumpExpr___closed__0);
v___x_3088_ = lean_unsigned_to_nat(0u);
v___x_3089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3089_, 0, v___x_3088_);
lean_ctor_set(v___x_3089_, 1, v___x_3087_);
return v___x_3089_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object* v_a_3093_, lean_object* v_a_3094_){
_start:
{
lean_object* v_visitedConstants_3100_; lean_object* v_nat_3101_; uint8_t v___x_3102_; 
v_visitedConstants_3100_ = lean_ctor_get(v_a_3094_, 3);
v_nat_3101_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1));
v___x_3102_ = l_Lean_NameHashSet_contains(v_visitedConstants_3100_, v_nat_3101_);
if (v___x_3102_ == 0)
{
lean_object* v_env_3103_; lean_object* v___x_3104_; 
v_env_3103_ = lean_ctor_get(v_a_3093_, 0);
lean_inc_ref(v_env_3103_);
v___x_3104_ = l_Lean_Environment_find_x3f(v_env_3103_, v_nat_3101_, v___x_3102_);
if (lean_obj_tag(v___x_3104_) == 0)
{
goto v___jp_3096_;
}
else
{
lean_object* v___x_3105_; 
lean_dec_ref_known(v___x_3104_, 1);
v___x_3105_ = l_LeanExport_dumpConstant(v_nat_3101_, v_a_3093_, v_a_3094_);
return v___x_3105_;
}
}
else
{
goto v___jp_3096_;
}
v___jp_3096_:
{
lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; 
v___x_3097_ = lean_box(0);
v___x_3098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3098_, 0, v___x_3097_);
lean_ctor_set(v___x_3098_, 1, v_a_3094_);
v___x_3099_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3099_, 0, v___x_3098_);
return v___x_3099_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object* v_a_3126_, lean_object* v_a_3127_){
_start:
{
lean_object* v___x_3129_; lean_object* v___x_3130_; 
v___x_3129_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__8));
v___x_3130_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(v___x_3129_, v_a_3126_, v_a_3127_);
if (lean_obj_tag(v___x_3130_) == 0)
{
lean_object* v_a_3131_; lean_object* v_snd_3132_; lean_object* v___x_3133_; 
v_a_3131_ = lean_ctor_get(v___x_3130_, 0);
lean_inc(v_a_3131_);
lean_dec_ref_known(v___x_3130_, 1);
v_snd_3132_ = lean_ctor_get(v_a_3131_, 1);
lean_inc(v_snd_3132_);
lean_dec(v_a_3131_);
v___x_3133_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(v_a_3126_, v_snd_3132_);
return v___x_3133_;
}
else
{
return v___x_3130_;
}
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__1(void){
_start:
{
lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; 
v___x_3135_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_3136_ = lean_unsigned_to_nat(19u);
v___x_3137_ = lean_unsigned_to_nat(205u);
v___x_3138_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
v___x_3139_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3140_ = l_mkPanicMessageWithDecl(v___x_3139_, v___x_3138_, v___x_3137_, v___x_3136_, v___x_3135_);
return v___x_3140_;
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__3(void){
_start:
{
lean_object* v___x_3142_; lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; 
v___x_3142_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__2));
v___x_3143_ = lean_unsigned_to_nat(29u);
v___x_3144_ = lean_unsigned_to_nat(204u);
v___x_3145_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
v___x_3146_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3147_ = l_mkPanicMessageWithDecl(v___x_3146_, v___x_3145_, v___x_3144_, v___x_3143_, v___x_3142_);
return v___x_3147_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object* v_e_3148_, lean_object* v_a_3149_, lean_object* v_a_3150_){
_start:
{
lean_object* v___y_3153_; lean_object* v_visitedNames_3154_; lean_object* v_visitedLevels_3155_; lean_object* v_visitedExprs_3156_; lean_object* v_visitedConstants_3157_; lean_object* v_noMDataExprs_3158_; uint8_t v_exportMData_3159_; uint8_t v_exportUnsafe_3160_; uint8_t v_ignoreMissing_3161_; lean_object* v_recursorMap_3162_; lean_object* v_fst_3168_; lean_object* v_visitedNames_3169_; lean_object* v_visitedLevels_3170_; lean_object* v_visitedExprs_3171_; lean_object* v_visitedConstants_3172_; lean_object* v_noMDataExprs_3173_; uint8_t v_exportMData_3174_; uint8_t v_exportUnsafe_3175_; uint8_t v_ignoreMissing_3176_; lean_object* v_recursorMap_3177_; lean_object* v_fst_3197_; lean_object* v_snd_3198_; lean_object* v___y_3209_; 
if (lean_obj_tag(v_e_3148_) == 10)
{
lean_object* v_data_3221_; lean_object* v_expr_3222_; lean_object* v_visitedExprs_3223_; lean_object* v___x_3224_; 
v_data_3221_ = lean_ctor_get(v_e_3148_, 0);
v_expr_3222_ = lean_ctor_get(v_e_3148_, 1);
v_visitedExprs_3223_ = lean_ctor_get(v_a_3150_, 2);
v___x_3224_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3223_, v_e_3148_);
if (lean_obj_tag(v___x_3224_) == 1)
{
lean_object* v_val_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3233_; 
lean_dec_ref_known(v_e_3148_, 2);
v_val_3225_ = lean_ctor_get(v___x_3224_, 0);
v_isSharedCheck_3233_ = !lean_is_exclusive(v___x_3224_);
if (v_isSharedCheck_3233_ == 0)
{
v___x_3227_ = v___x_3224_;
v_isShared_3228_ = v_isSharedCheck_3233_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_val_3225_);
lean_dec(v___x_3224_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3233_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v___x_3229_; lean_object* v___x_3231_; 
v___x_3229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3229_, 0, v_val_3225_);
lean_ctor_set(v___x_3229_, 1, v_a_3150_);
if (v_isShared_3228_ == 0)
{
lean_ctor_set_tag(v___x_3227_, 0);
lean_ctor_set(v___x_3227_, 0, v___x_3229_);
v___x_3231_ = v___x_3227_;
goto v_reusejp_3230_;
}
else
{
lean_object* v_reuseFailAlloc_3232_; 
v_reuseFailAlloc_3232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3232_, 0, v___x_3229_);
v___x_3231_ = v_reuseFailAlloc_3232_;
goto v_reusejp_3230_;
}
v_reusejp_3230_:
{
return v___x_3231_;
}
}
}
else
{
lean_object* v___x_3234_; 
lean_dec(v___x_3224_);
lean_inc_ref(v_expr_3222_);
v___x_3234_ = l_LeanExport_dumpExprAux(v_expr_3222_, v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3234_) == 0)
{
lean_object* v_a_3235_; lean_object* v___x_3237_; uint8_t v_isShared_3238_; uint8_t v_isSharedCheck_3300_; 
v_a_3235_ = lean_ctor_get(v___x_3234_, 0);
v_isSharedCheck_3300_ = !lean_is_exclusive(v___x_3234_);
if (v_isSharedCheck_3300_ == 0)
{
v___x_3237_ = v___x_3234_;
v_isShared_3238_ = v_isSharedCheck_3300_;
goto v_resetjp_3236_;
}
else
{
lean_inc(v_a_3235_);
lean_dec(v___x_3234_);
v___x_3237_ = lean_box(0);
v_isShared_3238_ = v_isSharedCheck_3300_;
goto v_resetjp_3236_;
}
v_resetjp_3236_:
{
lean_object* v_snd_3239_; lean_object* v_visitedExprs_3240_; lean_object* v_fst_3241_; lean_object* v___x_3243_; uint8_t v_isShared_3244_; uint8_t v_isSharedCheck_3298_; 
v_snd_3239_ = lean_ctor_get(v_a_3235_, 1);
lean_inc(v_snd_3239_);
v_visitedExprs_3240_ = lean_ctor_get(v_snd_3239_, 2);
lean_inc_ref(v_visitedExprs_3240_);
v_fst_3241_ = lean_ctor_get(v_a_3235_, 0);
v_isSharedCheck_3298_ = !lean_is_exclusive(v_a_3235_);
if (v_isSharedCheck_3298_ == 0)
{
lean_object* v_unused_3299_; 
v_unused_3299_ = lean_ctor_get(v_a_3235_, 1);
lean_dec(v_unused_3299_);
v___x_3243_ = v_a_3235_;
v_isShared_3244_ = v_isSharedCheck_3298_;
goto v_resetjp_3242_;
}
else
{
lean_inc(v_fst_3241_);
lean_dec(v_a_3235_);
v___x_3243_ = lean_box(0);
v_isShared_3244_ = v_isSharedCheck_3298_;
goto v_resetjp_3242_;
}
v_resetjp_3242_:
{
lean_object* v_visitedNames_3245_; lean_object* v_visitedLevels_3246_; lean_object* v_visitedConstants_3247_; lean_object* v_noMDataExprs_3248_; uint8_t v_exportMData_3249_; uint8_t v_exportUnsafe_3250_; uint8_t v_ignoreMissing_3251_; lean_object* v_recursorMap_3252_; lean_object* v___x_3254_; uint8_t v_isShared_3255_; uint8_t v_isSharedCheck_3296_; 
v_visitedNames_3245_ = lean_ctor_get(v_snd_3239_, 0);
v_visitedLevels_3246_ = lean_ctor_get(v_snd_3239_, 1);
v_visitedConstants_3247_ = lean_ctor_get(v_snd_3239_, 3);
v_noMDataExprs_3248_ = lean_ctor_get(v_snd_3239_, 4);
v_exportMData_3249_ = lean_ctor_get_uint8(v_snd_3239_, sizeof(void*)*6);
v_exportUnsafe_3250_ = lean_ctor_get_uint8(v_snd_3239_, sizeof(void*)*6 + 1);
v_ignoreMissing_3251_ = lean_ctor_get_uint8(v_snd_3239_, sizeof(void*)*6 + 2);
v_recursorMap_3252_ = lean_ctor_get(v_snd_3239_, 5);
v_isSharedCheck_3296_ = !lean_is_exclusive(v_snd_3239_);
if (v_isSharedCheck_3296_ == 0)
{
lean_object* v_unused_3297_; 
v_unused_3297_ = lean_ctor_get(v_snd_3239_, 2);
lean_dec(v_unused_3297_);
v___x_3254_ = v_snd_3239_;
v_isShared_3255_ = v_isSharedCheck_3296_;
goto v_resetjp_3253_;
}
else
{
lean_inc(v_recursorMap_3252_);
lean_inc(v_noMDataExprs_3248_);
lean_inc(v_visitedConstants_3247_);
lean_inc(v_visitedLevels_3246_);
lean_inc(v_visitedNames_3245_);
lean_dec(v_snd_3239_);
v___x_3254_ = lean_box(0);
v_isShared_3255_ = v_isSharedCheck_3296_;
goto v_resetjp_3253_;
}
v_resetjp_3253_:
{
lean_object* v_size_3256_; lean_object* v_visitedNames_3258_; lean_object* v_visitedLevels_3259_; lean_object* v_visitedExprs_3260_; lean_object* v_visitedConstants_3261_; lean_object* v_noMDataExprs_3262_; uint8_t v_exportMData_3263_; uint8_t v_exportUnsafe_3264_; uint8_t v_ignoreMissing_3265_; lean_object* v_recursorMap_3266_; lean_object* v_out_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; uint8_t v___x_3286_; 
v_size_3256_ = lean_ctor_get(v_visitedExprs_3240_, 0);
lean_inc(v_size_3256_);
v_out_3277_ = lean_ctor_get(v_a_3149_, 1);
lean_inc(v_data_3221_);
v___x_3278_ = l___private_LeanExport_Basic_0__Lean_KVMap_toJson(v_data_3221_);
v___x_3279_ = l_Lean_Json_compress(v___x_3278_);
v___x_3280_ = lean_st_ref_take(v_out_3277_);
v___x_3281_ = l_LeanExport_Scan_writeMdataLine(v_size_3256_, v___x_3279_, v_fst_3241_, v___x_3280_);
lean_dec(v_fst_3241_);
lean_dec_ref(v___x_3279_);
v___x_3282_ = lean_st_ref_put(v_out_3277_, v___x_3281_);
v___x_3283_ = lean_st_ref_get(v_out_3277_);
v___x_3284_ = lean_unsigned_to_nat(1048576u);
v___x_3285_ = lean_byte_array_size(v___x_3283_);
lean_dec(v___x_3283_);
v___x_3286_ = lean_nat_dec_le(v___x_3284_, v___x_3285_);
if (v___x_3286_ == 0)
{
v_visitedNames_3258_ = v_visitedNames_3245_;
v_visitedLevels_3259_ = v_visitedLevels_3246_;
v_visitedExprs_3260_ = v_visitedExprs_3240_;
v_visitedConstants_3261_ = v_visitedConstants_3247_;
v_noMDataExprs_3262_ = v_noMDataExprs_3248_;
v_exportMData_3263_ = v_exportMData_3249_;
v_exportUnsafe_3264_ = v_exportUnsafe_3250_;
v_ignoreMissing_3265_ = v_ignoreMissing_3251_;
v_recursorMap_3266_ = v_recursorMap_3252_;
goto v___jp_3257_;
}
else
{
lean_object* v___x_3287_; 
v___x_3287_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_3277_);
if (lean_obj_tag(v___x_3287_) == 0)
{
lean_dec_ref_known(v___x_3287_, 1);
v_visitedNames_3258_ = v_visitedNames_3245_;
v_visitedLevels_3259_ = v_visitedLevels_3246_;
v_visitedExprs_3260_ = v_visitedExprs_3240_;
v_visitedConstants_3261_ = v_visitedConstants_3247_;
v_noMDataExprs_3262_ = v_noMDataExprs_3248_;
v_exportMData_3263_ = v_exportMData_3249_;
v_exportUnsafe_3264_ = v_exportUnsafe_3250_;
v_ignoreMissing_3265_ = v_ignoreMissing_3251_;
v_recursorMap_3266_ = v_recursorMap_3252_;
goto v___jp_3257_;
}
else
{
lean_object* v_a_3288_; lean_object* v___x_3290_; uint8_t v_isShared_3291_; uint8_t v_isSharedCheck_3295_; 
lean_dec(v_size_3256_);
lean_del_object(v___x_3254_);
lean_dec(v_recursorMap_3252_);
lean_dec_ref(v_noMDataExprs_3248_);
lean_dec_ref(v_visitedConstants_3247_);
lean_dec_ref(v_visitedLevels_3246_);
lean_dec_ref(v_visitedNames_3245_);
lean_del_object(v___x_3243_);
lean_dec_ref(v_visitedExprs_3240_);
lean_del_object(v___x_3237_);
lean_dec_ref_known(v_e_3148_, 2);
v_a_3288_ = lean_ctor_get(v___x_3287_, 0);
v_isSharedCheck_3295_ = !lean_is_exclusive(v___x_3287_);
if (v_isSharedCheck_3295_ == 0)
{
v___x_3290_ = v___x_3287_;
v_isShared_3291_ = v_isSharedCheck_3295_;
goto v_resetjp_3289_;
}
else
{
lean_inc(v_a_3288_);
lean_dec(v___x_3287_);
v___x_3290_ = lean_box(0);
v_isShared_3291_ = v_isSharedCheck_3295_;
goto v_resetjp_3289_;
}
v_resetjp_3289_:
{
lean_object* v___x_3293_; 
if (v_isShared_3291_ == 0)
{
v___x_3293_ = v___x_3290_;
goto v_reusejp_3292_;
}
else
{
lean_object* v_reuseFailAlloc_3294_; 
v_reuseFailAlloc_3294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3294_, 0, v_a_3288_);
v___x_3293_ = v_reuseFailAlloc_3294_;
goto v_reusejp_3292_;
}
v_reusejp_3292_:
{
return v___x_3293_;
}
}
}
}
v___jp_3257_:
{
lean_object* v___x_3267_; lean_object* v___x_3269_; 
lean_inc(v_size_3256_);
v___x_3267_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3260_, v_e_3148_, v_size_3256_);
if (v_isShared_3255_ == 0)
{
lean_ctor_set(v___x_3254_, 5, v_recursorMap_3266_);
lean_ctor_set(v___x_3254_, 4, v_noMDataExprs_3262_);
lean_ctor_set(v___x_3254_, 3, v_visitedConstants_3261_);
lean_ctor_set(v___x_3254_, 2, v___x_3267_);
lean_ctor_set(v___x_3254_, 1, v_visitedLevels_3259_);
lean_ctor_set(v___x_3254_, 0, v_visitedNames_3258_);
v___x_3269_ = v___x_3254_;
goto v_reusejp_3268_;
}
else
{
lean_object* v_reuseFailAlloc_3276_; 
v_reuseFailAlloc_3276_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3276_, 0, v_visitedNames_3258_);
lean_ctor_set(v_reuseFailAlloc_3276_, 1, v_visitedLevels_3259_);
lean_ctor_set(v_reuseFailAlloc_3276_, 2, v___x_3267_);
lean_ctor_set(v_reuseFailAlloc_3276_, 3, v_visitedConstants_3261_);
lean_ctor_set(v_reuseFailAlloc_3276_, 4, v_noMDataExprs_3262_);
lean_ctor_set(v_reuseFailAlloc_3276_, 5, v_recursorMap_3266_);
v___x_3269_ = v_reuseFailAlloc_3276_;
goto v_reusejp_3268_;
}
v_reusejp_3268_:
{
lean_object* v___x_3271_; 
lean_ctor_set_uint8(v___x_3269_, sizeof(void*)*6, v_exportMData_3263_);
lean_ctor_set_uint8(v___x_3269_, sizeof(void*)*6 + 1, v_exportUnsafe_3264_);
lean_ctor_set_uint8(v___x_3269_, sizeof(void*)*6 + 2, v_ignoreMissing_3265_);
if (v_isShared_3244_ == 0)
{
lean_ctor_set(v___x_3243_, 1, v___x_3269_);
lean_ctor_set(v___x_3243_, 0, v_size_3256_);
v___x_3271_ = v___x_3243_;
goto v_reusejp_3270_;
}
else
{
lean_object* v_reuseFailAlloc_3275_; 
v_reuseFailAlloc_3275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3275_, 0, v_size_3256_);
lean_ctor_set(v_reuseFailAlloc_3275_, 1, v___x_3269_);
v___x_3271_ = v_reuseFailAlloc_3275_;
goto v_reusejp_3270_;
}
v_reusejp_3270_:
{
lean_object* v___x_3273_; 
if (v_isShared_3238_ == 0)
{
lean_ctor_set(v___x_3237_, 0, v___x_3271_);
v___x_3273_ = v___x_3237_;
goto v_reusejp_3272_;
}
else
{
lean_object* v_reuseFailAlloc_3274_; 
v_reuseFailAlloc_3274_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3274_, 0, v___x_3271_);
v___x_3273_ = v_reuseFailAlloc_3274_;
goto v_reusejp_3272_;
}
v_reusejp_3272_:
{
return v___x_3273_;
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
lean_dec_ref_known(v_e_3148_, 2);
return v___x_3234_;
}
}
}
else
{
lean_object* v_visitedNames_3301_; lean_object* v_visitedLevels_3302_; lean_object* v_visitedExprs_3303_; lean_object* v_visitedConstants_3304_; lean_object* v_noMDataExprs_3305_; uint8_t v_exportMData_3306_; uint8_t v_exportUnsafe_3307_; uint8_t v_ignoreMissing_3308_; lean_object* v_recursorMap_3309_; lean_object* v___x_3310_; 
v_visitedNames_3301_ = lean_ctor_get(v_a_3150_, 0);
v_visitedLevels_3302_ = lean_ctor_get(v_a_3150_, 1);
v_visitedExprs_3303_ = lean_ctor_get(v_a_3150_, 2);
v_visitedConstants_3304_ = lean_ctor_get(v_a_3150_, 3);
v_noMDataExprs_3305_ = lean_ctor_get(v_a_3150_, 4);
v_exportMData_3306_ = lean_ctor_get_uint8(v_a_3150_, sizeof(void*)*6);
v_exportUnsafe_3307_ = lean_ctor_get_uint8(v_a_3150_, sizeof(void*)*6 + 1);
v_ignoreMissing_3308_ = lean_ctor_get_uint8(v_a_3150_, sizeof(void*)*6 + 2);
v_recursorMap_3309_ = lean_ctor_get(v_a_3150_, 5);
v___x_3310_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3303_, v_e_3148_);
if (lean_obj_tag(v___x_3310_) == 1)
{
lean_object* v_val_3311_; lean_object* v___x_3313_; uint8_t v_isShared_3314_; uint8_t v_isSharedCheck_3319_; 
lean_dec_ref(v_e_3148_);
v_val_3311_ = lean_ctor_get(v___x_3310_, 0);
v_isSharedCheck_3319_ = !lean_is_exclusive(v___x_3310_);
if (v_isSharedCheck_3319_ == 0)
{
v___x_3313_ = v___x_3310_;
v_isShared_3314_ = v_isSharedCheck_3319_;
goto v_resetjp_3312_;
}
else
{
lean_inc(v_val_3311_);
lean_dec(v___x_3310_);
v___x_3313_ = lean_box(0);
v_isShared_3314_ = v_isSharedCheck_3319_;
goto v_resetjp_3312_;
}
v_resetjp_3312_:
{
lean_object* v___x_3315_; lean_object* v___x_3317_; 
v___x_3315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3315_, 0, v_val_3311_);
lean_ctor_set(v___x_3315_, 1, v_a_3150_);
if (v_isShared_3314_ == 0)
{
lean_ctor_set_tag(v___x_3313_, 0);
lean_ctor_set(v___x_3313_, 0, v___x_3315_);
v___x_3317_ = v___x_3313_;
goto v_reusejp_3316_;
}
else
{
lean_object* v_reuseFailAlloc_3318_; 
v_reuseFailAlloc_3318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3318_, 0, v___x_3315_);
v___x_3317_ = v_reuseFailAlloc_3318_;
goto v_reusejp_3316_;
}
v_reusejp_3316_:
{
return v___x_3317_;
}
}
}
else
{
lean_dec(v___x_3310_);
switch(lean_obj_tag(v_e_3148_))
{
case 0:
{
lean_object* v_deBruijnIndex_3320_; lean_object* v___x_3321_; 
lean_inc(v_recursorMap_3309_);
lean_inc_ref(v_noMDataExprs_3305_);
lean_inc_ref(v_visitedConstants_3304_);
lean_inc_ref(v_visitedExprs_3303_);
lean_inc_ref(v_visitedLevels_3302_);
lean_inc_ref(v_visitedNames_3301_);
lean_dec_ref(v_a_3150_);
v_deBruijnIndex_3320_ = lean_ctor_get(v_e_3148_, 0);
lean_inc(v_deBruijnIndex_3320_);
v___x_3321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3321_, 0, v_deBruijnIndex_3320_);
v_fst_3168_ = v___x_3321_;
v_visitedNames_3169_ = v_visitedNames_3301_;
v_visitedLevels_3170_ = v_visitedLevels_3302_;
v_visitedExprs_3171_ = v_visitedExprs_3303_;
v_visitedConstants_3172_ = v_visitedConstants_3304_;
v_noMDataExprs_3173_ = v_noMDataExprs_3305_;
v_exportMData_3174_ = v_exportMData_3306_;
v_exportUnsafe_3175_ = v_exportUnsafe_3307_;
v_ignoreMissing_3176_ = v_ignoreMissing_3308_;
v_recursorMap_3177_ = v_recursorMap_3309_;
goto v___jp_3167_;
}
case 3:
{
lean_object* v_u_3322_; lean_object* v___x_3323_; 
v_u_3322_ = lean_ctor_get(v_e_3148_, 0);
lean_inc(v_u_3322_);
v___x_3323_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_u_3322_, v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3323_) == 0)
{
lean_object* v_a_3324_; lean_object* v___x_3326_; uint8_t v_isShared_3327_; uint8_t v_isSharedCheck_3333_; 
v_a_3324_ = lean_ctor_get(v___x_3323_, 0);
v_isSharedCheck_3333_ = !lean_is_exclusive(v___x_3323_);
if (v_isSharedCheck_3333_ == 0)
{
v___x_3326_ = v___x_3323_;
v_isShared_3327_ = v_isSharedCheck_3333_;
goto v_resetjp_3325_;
}
else
{
lean_inc(v_a_3324_);
lean_dec(v___x_3323_);
v___x_3326_ = lean_box(0);
v_isShared_3327_ = v_isSharedCheck_3333_;
goto v_resetjp_3325_;
}
v_resetjp_3325_:
{
lean_object* v_fst_3328_; lean_object* v_snd_3329_; lean_object* v___x_3331_; 
v_fst_3328_ = lean_ctor_get(v_a_3324_, 0);
lean_inc(v_fst_3328_);
v_snd_3329_ = lean_ctor_get(v_a_3324_, 1);
lean_inc(v_snd_3329_);
lean_dec(v_a_3324_);
if (v_isShared_3327_ == 0)
{
lean_ctor_set_tag(v___x_3326_, 1);
lean_ctor_set(v___x_3326_, 0, v_fst_3328_);
v___x_3331_ = v___x_3326_;
goto v_reusejp_3330_;
}
else
{
lean_object* v_reuseFailAlloc_3332_; 
v_reuseFailAlloc_3332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3332_, 0, v_fst_3328_);
v___x_3331_ = v_reuseFailAlloc_3332_;
goto v_reusejp_3330_;
}
v_reusejp_3330_:
{
v_fst_3197_ = v___x_3331_;
v_snd_3198_ = v_snd_3329_;
goto v___jp_3196_;
}
}
}
else
{
lean_dec_ref_known(v_e_3148_, 1);
return v___x_3323_;
}
}
case 4:
{
lean_object* v_declName_3334_; lean_object* v_us_3335_; lean_object* v___x_3336_; 
v_declName_3334_ = lean_ctor_get(v_e_3148_, 0);
v_us_3335_ = lean_ctor_get(v_e_3148_, 1);
lean_inc(v_declName_3334_);
v___x_3336_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3334_, v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3336_) == 0)
{
lean_object* v_a_3337_; lean_object* v_fst_3338_; lean_object* v_snd_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; 
v_a_3337_ = lean_ctor_get(v___x_3336_, 0);
lean_inc(v_a_3337_);
lean_dec_ref_known(v___x_3336_, 1);
v_fst_3338_ = lean_ctor_get(v_a_3337_, 0);
lean_inc(v_fst_3338_);
v_snd_3339_ = lean_ctor_get(v_a_3337_, 1);
lean_inc(v_snd_3339_);
lean_dec(v_a_3337_);
v___x_3340_ = lean_box(0);
lean_inc(v_us_3335_);
v___x_3341_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_us_3335_, v___x_3340_, v_a_3149_, v_snd_3339_);
if (lean_obj_tag(v___x_3341_) == 0)
{
lean_object* v_a_3342_; lean_object* v_fst_3343_; lean_object* v_snd_3344_; lean_object* v___x_3346_; uint8_t v_isShared_3347_; uint8_t v_isSharedCheck_3351_; 
v_a_3342_ = lean_ctor_get(v___x_3341_, 0);
lean_inc(v_a_3342_);
lean_dec_ref_known(v___x_3341_, 1);
v_fst_3343_ = lean_ctor_get(v_a_3342_, 0);
v_snd_3344_ = lean_ctor_get(v_a_3342_, 1);
v_isSharedCheck_3351_ = !lean_is_exclusive(v_a_3342_);
if (v_isSharedCheck_3351_ == 0)
{
v___x_3346_ = v_a_3342_;
v_isShared_3347_ = v_isSharedCheck_3351_;
goto v_resetjp_3345_;
}
else
{
lean_inc(v_snd_3344_);
lean_inc(v_fst_3343_);
lean_dec(v_a_3342_);
v___x_3346_ = lean_box(0);
v_isShared_3347_ = v_isSharedCheck_3351_;
goto v_resetjp_3345_;
}
v_resetjp_3345_:
{
lean_object* v___x_3349_; 
if (v_isShared_3347_ == 0)
{
lean_ctor_set_tag(v___x_3346_, 2);
lean_ctor_set(v___x_3346_, 1, v_fst_3343_);
lean_ctor_set(v___x_3346_, 0, v_fst_3338_);
v___x_3349_ = v___x_3346_;
goto v_reusejp_3348_;
}
else
{
lean_object* v_reuseFailAlloc_3350_; 
v_reuseFailAlloc_3350_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3350_, 0, v_fst_3338_);
lean_ctor_set(v_reuseFailAlloc_3350_, 1, v_fst_3343_);
v___x_3349_ = v_reuseFailAlloc_3350_;
goto v_reusejp_3348_;
}
v_reusejp_3348_:
{
v_fst_3197_ = v___x_3349_;
v_snd_3198_ = v_snd_3344_;
goto v___jp_3196_;
}
}
}
else
{
lean_object* v_a_3352_; lean_object* v___x_3354_; uint8_t v_isShared_3355_; uint8_t v_isSharedCheck_3359_; 
lean_dec(v_fst_3338_);
lean_dec_ref_known(v_e_3148_, 2);
v_a_3352_ = lean_ctor_get(v___x_3341_, 0);
v_isSharedCheck_3359_ = !lean_is_exclusive(v___x_3341_);
if (v_isSharedCheck_3359_ == 0)
{
v___x_3354_ = v___x_3341_;
v_isShared_3355_ = v_isSharedCheck_3359_;
goto v_resetjp_3353_;
}
else
{
lean_inc(v_a_3352_);
lean_dec(v___x_3341_);
v___x_3354_ = lean_box(0);
v_isShared_3355_ = v_isSharedCheck_3359_;
goto v_resetjp_3353_;
}
v_resetjp_3353_:
{
lean_object* v___x_3357_; 
if (v_isShared_3355_ == 0)
{
v___x_3357_ = v___x_3354_;
goto v_reusejp_3356_;
}
else
{
lean_object* v_reuseFailAlloc_3358_; 
v_reuseFailAlloc_3358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3358_, 0, v_a_3352_);
v___x_3357_ = v_reuseFailAlloc_3358_;
goto v_reusejp_3356_;
}
v_reusejp_3356_:
{
return v___x_3357_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3148_, 2);
return v___x_3336_;
}
}
case 5:
{
lean_object* v_fn_3360_; lean_object* v_arg_3361_; lean_object* v___x_3362_; 
v_fn_3360_ = lean_ctor_get(v_e_3148_, 0);
v_arg_3361_ = lean_ctor_get(v_e_3148_, 1);
lean_inc_ref(v_fn_3360_);
v___x_3362_ = l_LeanExport_dumpExprAux(v_fn_3360_, v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3362_) == 0)
{
lean_object* v_a_3363_; lean_object* v_fst_3364_; lean_object* v_snd_3365_; lean_object* v___x_3366_; 
v_a_3363_ = lean_ctor_get(v___x_3362_, 0);
lean_inc(v_a_3363_);
lean_dec_ref_known(v___x_3362_, 1);
v_fst_3364_ = lean_ctor_get(v_a_3363_, 0);
lean_inc(v_fst_3364_);
v_snd_3365_ = lean_ctor_get(v_a_3363_, 1);
lean_inc(v_snd_3365_);
lean_dec(v_a_3363_);
lean_inc_ref(v_arg_3361_);
v___x_3366_ = l_LeanExport_dumpExprAux(v_arg_3361_, v_a_3149_, v_snd_3365_);
if (lean_obj_tag(v___x_3366_) == 0)
{
lean_object* v_a_3367_; lean_object* v_fst_3368_; lean_object* v_snd_3369_; lean_object* v___x_3371_; uint8_t v_isShared_3372_; uint8_t v_isSharedCheck_3376_; 
v_a_3367_ = lean_ctor_get(v___x_3366_, 0);
lean_inc(v_a_3367_);
lean_dec_ref_known(v___x_3366_, 1);
v_fst_3368_ = lean_ctor_get(v_a_3367_, 0);
v_snd_3369_ = lean_ctor_get(v_a_3367_, 1);
v_isSharedCheck_3376_ = !lean_is_exclusive(v_a_3367_);
if (v_isSharedCheck_3376_ == 0)
{
v___x_3371_ = v_a_3367_;
v_isShared_3372_ = v_isSharedCheck_3376_;
goto v_resetjp_3370_;
}
else
{
lean_inc(v_snd_3369_);
lean_inc(v_fst_3368_);
lean_dec(v_a_3367_);
v___x_3371_ = lean_box(0);
v_isShared_3372_ = v_isSharedCheck_3376_;
goto v_resetjp_3370_;
}
v_resetjp_3370_:
{
lean_object* v___x_3374_; 
if (v_isShared_3372_ == 0)
{
lean_ctor_set_tag(v___x_3371_, 3);
lean_ctor_set(v___x_3371_, 1, v_fst_3368_);
lean_ctor_set(v___x_3371_, 0, v_fst_3364_);
v___x_3374_ = v___x_3371_;
goto v_reusejp_3373_;
}
else
{
lean_object* v_reuseFailAlloc_3375_; 
v_reuseFailAlloc_3375_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3375_, 0, v_fst_3364_);
lean_ctor_set(v_reuseFailAlloc_3375_, 1, v_fst_3368_);
v___x_3374_ = v_reuseFailAlloc_3375_;
goto v_reusejp_3373_;
}
v_reusejp_3373_:
{
v_fst_3197_ = v___x_3374_;
v_snd_3198_ = v_snd_3369_;
goto v___jp_3196_;
}
}
}
else
{
lean_dec(v_fst_3364_);
lean_dec_ref_known(v_e_3148_, 2);
return v___x_3366_;
}
}
else
{
lean_dec_ref_known(v_e_3148_, 2);
return v___x_3362_;
}
}
case 6:
{
lean_object* v_binderName_3377_; lean_object* v_binderType_3378_; lean_object* v_body_3379_; uint8_t v_binderInfo_3380_; lean_object* v___x_3381_; 
v_binderName_3377_ = lean_ctor_get(v_e_3148_, 0);
v_binderType_3378_ = lean_ctor_get(v_e_3148_, 1);
v_body_3379_ = lean_ctor_get(v_e_3148_, 2);
v_binderInfo_3380_ = lean_ctor_get_uint8(v_e_3148_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3377_);
v___x_3381_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3377_, v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3381_) == 0)
{
lean_object* v_a_3382_; lean_object* v_fst_3383_; lean_object* v_snd_3384_; lean_object* v___x_3385_; 
v_a_3382_ = lean_ctor_get(v___x_3381_, 0);
lean_inc(v_a_3382_);
lean_dec_ref_known(v___x_3381_, 1);
v_fst_3383_ = lean_ctor_get(v_a_3382_, 0);
lean_inc(v_fst_3383_);
v_snd_3384_ = lean_ctor_get(v_a_3382_, 1);
lean_inc(v_snd_3384_);
lean_dec(v_a_3382_);
lean_inc_ref(v_binderType_3378_);
v___x_3385_ = l_LeanExport_dumpExprAux(v_binderType_3378_, v_a_3149_, v_snd_3384_);
if (lean_obj_tag(v___x_3385_) == 0)
{
lean_object* v_a_3386_; lean_object* v_fst_3387_; lean_object* v_snd_3388_; lean_object* v___x_3389_; 
v_a_3386_ = lean_ctor_get(v___x_3385_, 0);
lean_inc(v_a_3386_);
lean_dec_ref_known(v___x_3385_, 1);
v_fst_3387_ = lean_ctor_get(v_a_3386_, 0);
lean_inc(v_fst_3387_);
v_snd_3388_ = lean_ctor_get(v_a_3386_, 1);
lean_inc(v_snd_3388_);
lean_dec(v_a_3386_);
lean_inc_ref(v_body_3379_);
v___x_3389_ = l_LeanExport_dumpExprAux(v_body_3379_, v_a_3149_, v_snd_3388_);
if (lean_obj_tag(v___x_3389_) == 0)
{
lean_object* v_a_3390_; lean_object* v_fst_3391_; lean_object* v_snd_3392_; uint8_t v___x_3393_; lean_object* v___x_3394_; 
v_a_3390_ = lean_ctor_get(v___x_3389_, 0);
lean_inc(v_a_3390_);
lean_dec_ref_known(v___x_3389_, 1);
v_fst_3391_ = lean_ctor_get(v_a_3390_, 0);
lean_inc(v_fst_3391_);
v_snd_3392_ = lean_ctor_get(v_a_3390_, 1);
lean_inc(v_snd_3392_);
lean_dec(v_a_3390_);
v___x_3393_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(v_binderInfo_3380_);
v___x_3394_ = lean_alloc_ctor(4, 3, 1);
lean_ctor_set(v___x_3394_, 0, v_fst_3383_);
lean_ctor_set(v___x_3394_, 1, v_fst_3387_);
lean_ctor_set(v___x_3394_, 2, v_fst_3391_);
lean_ctor_set_uint8(v___x_3394_, sizeof(void*)*3, v___x_3393_);
v_fst_3197_ = v___x_3394_;
v_snd_3198_ = v_snd_3392_;
goto v___jp_3196_;
}
else
{
lean_dec(v_fst_3387_);
lean_dec(v_fst_3383_);
lean_dec_ref_known(v_e_3148_, 3);
return v___x_3389_;
}
}
else
{
lean_dec(v_fst_3383_);
lean_dec_ref_known(v_e_3148_, 3);
return v___x_3385_;
}
}
else
{
lean_dec_ref_known(v_e_3148_, 3);
return v___x_3381_;
}
}
case 7:
{
lean_object* v_binderName_3395_; lean_object* v_binderType_3396_; lean_object* v_body_3397_; uint8_t v_binderInfo_3398_; lean_object* v___x_3399_; 
v_binderName_3395_ = lean_ctor_get(v_e_3148_, 0);
v_binderType_3396_ = lean_ctor_get(v_e_3148_, 1);
v_body_3397_ = lean_ctor_get(v_e_3148_, 2);
v_binderInfo_3398_ = lean_ctor_get_uint8(v_e_3148_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3395_);
v___x_3399_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3395_, v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3399_) == 0)
{
lean_object* v_a_3400_; lean_object* v_fst_3401_; lean_object* v_snd_3402_; lean_object* v___x_3403_; 
v_a_3400_ = lean_ctor_get(v___x_3399_, 0);
lean_inc(v_a_3400_);
lean_dec_ref_known(v___x_3399_, 1);
v_fst_3401_ = lean_ctor_get(v_a_3400_, 0);
lean_inc(v_fst_3401_);
v_snd_3402_ = lean_ctor_get(v_a_3400_, 1);
lean_inc(v_snd_3402_);
lean_dec(v_a_3400_);
lean_inc_ref(v_binderType_3396_);
v___x_3403_ = l_LeanExport_dumpExprAux(v_binderType_3396_, v_a_3149_, v_snd_3402_);
if (lean_obj_tag(v___x_3403_) == 0)
{
lean_object* v_a_3404_; lean_object* v_fst_3405_; lean_object* v_snd_3406_; lean_object* v___x_3407_; 
v_a_3404_ = lean_ctor_get(v___x_3403_, 0);
lean_inc(v_a_3404_);
lean_dec_ref_known(v___x_3403_, 1);
v_fst_3405_ = lean_ctor_get(v_a_3404_, 0);
lean_inc(v_fst_3405_);
v_snd_3406_ = lean_ctor_get(v_a_3404_, 1);
lean_inc(v_snd_3406_);
lean_dec(v_a_3404_);
lean_inc_ref(v_body_3397_);
v___x_3407_ = l_LeanExport_dumpExprAux(v_body_3397_, v_a_3149_, v_snd_3406_);
if (lean_obj_tag(v___x_3407_) == 0)
{
lean_object* v_a_3408_; lean_object* v_fst_3409_; lean_object* v_snd_3410_; uint8_t v___x_3411_; lean_object* v___x_3412_; 
v_a_3408_ = lean_ctor_get(v___x_3407_, 0);
lean_inc(v_a_3408_);
lean_dec_ref_known(v___x_3407_, 1);
v_fst_3409_ = lean_ctor_get(v_a_3408_, 0);
lean_inc(v_fst_3409_);
v_snd_3410_ = lean_ctor_get(v_a_3408_, 1);
lean_inc(v_snd_3410_);
lean_dec(v_a_3408_);
v___x_3411_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(v_binderInfo_3398_);
v___x_3412_ = lean_alloc_ctor(5, 3, 1);
lean_ctor_set(v___x_3412_, 0, v_fst_3401_);
lean_ctor_set(v___x_3412_, 1, v_fst_3405_);
lean_ctor_set(v___x_3412_, 2, v_fst_3409_);
lean_ctor_set_uint8(v___x_3412_, sizeof(void*)*3, v___x_3411_);
v_fst_3197_ = v___x_3412_;
v_snd_3198_ = v_snd_3410_;
goto v___jp_3196_;
}
else
{
lean_dec(v_fst_3405_);
lean_dec(v_fst_3401_);
lean_dec_ref_known(v_e_3148_, 3);
return v___x_3407_;
}
}
else
{
lean_dec(v_fst_3401_);
lean_dec_ref_known(v_e_3148_, 3);
return v___x_3403_;
}
}
else
{
lean_dec_ref_known(v_e_3148_, 3);
return v___x_3399_;
}
}
case 8:
{
lean_object* v_declName_3413_; lean_object* v_type_3414_; lean_object* v_value_3415_; lean_object* v_body_3416_; uint8_t v_nondep_3417_; lean_object* v___x_3418_; 
v_declName_3413_ = lean_ctor_get(v_e_3148_, 0);
v_type_3414_ = lean_ctor_get(v_e_3148_, 1);
v_value_3415_ = lean_ctor_get(v_e_3148_, 2);
v_body_3416_ = lean_ctor_get(v_e_3148_, 3);
v_nondep_3417_ = lean_ctor_get_uint8(v_e_3148_, sizeof(void*)*4 + 8);
lean_inc(v_declName_3413_);
v___x_3418_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3413_, v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3418_) == 0)
{
lean_object* v_a_3419_; lean_object* v_fst_3420_; lean_object* v_snd_3421_; lean_object* v___x_3422_; 
v_a_3419_ = lean_ctor_get(v___x_3418_, 0);
lean_inc(v_a_3419_);
lean_dec_ref_known(v___x_3418_, 1);
v_fst_3420_ = lean_ctor_get(v_a_3419_, 0);
lean_inc(v_fst_3420_);
v_snd_3421_ = lean_ctor_get(v_a_3419_, 1);
lean_inc(v_snd_3421_);
lean_dec(v_a_3419_);
lean_inc_ref(v_type_3414_);
v___x_3422_ = l_LeanExport_dumpExprAux(v_type_3414_, v_a_3149_, v_snd_3421_);
if (lean_obj_tag(v___x_3422_) == 0)
{
lean_object* v_a_3423_; lean_object* v_fst_3424_; lean_object* v_snd_3425_; lean_object* v___x_3426_; 
v_a_3423_ = lean_ctor_get(v___x_3422_, 0);
lean_inc(v_a_3423_);
lean_dec_ref_known(v___x_3422_, 1);
v_fst_3424_ = lean_ctor_get(v_a_3423_, 0);
lean_inc(v_fst_3424_);
v_snd_3425_ = lean_ctor_get(v_a_3423_, 1);
lean_inc(v_snd_3425_);
lean_dec(v_a_3423_);
lean_inc_ref(v_value_3415_);
v___x_3426_ = l_LeanExport_dumpExprAux(v_value_3415_, v_a_3149_, v_snd_3425_);
if (lean_obj_tag(v___x_3426_) == 0)
{
lean_object* v_a_3427_; lean_object* v_fst_3428_; lean_object* v_snd_3429_; lean_object* v___x_3430_; 
v_a_3427_ = lean_ctor_get(v___x_3426_, 0);
lean_inc(v_a_3427_);
lean_dec_ref_known(v___x_3426_, 1);
v_fst_3428_ = lean_ctor_get(v_a_3427_, 0);
lean_inc(v_fst_3428_);
v_snd_3429_ = lean_ctor_get(v_a_3427_, 1);
lean_inc(v_snd_3429_);
lean_dec(v_a_3427_);
lean_inc_ref(v_body_3416_);
v___x_3430_ = l_LeanExport_dumpExprAux(v_body_3416_, v_a_3149_, v_snd_3429_);
if (lean_obj_tag(v___x_3430_) == 0)
{
lean_object* v_a_3431_; lean_object* v_fst_3432_; lean_object* v_snd_3433_; lean_object* v___x_3434_; 
v_a_3431_ = lean_ctor_get(v___x_3430_, 0);
lean_inc(v_a_3431_);
lean_dec_ref_known(v___x_3430_, 1);
v_fst_3432_ = lean_ctor_get(v_a_3431_, 0);
lean_inc(v_fst_3432_);
v_snd_3433_ = lean_ctor_get(v_a_3431_, 1);
lean_inc(v_snd_3433_);
lean_dec(v_a_3431_);
v___x_3434_ = lean_alloc_ctor(6, 4, 1);
lean_ctor_set(v___x_3434_, 0, v_fst_3420_);
lean_ctor_set(v___x_3434_, 1, v_fst_3424_);
lean_ctor_set(v___x_3434_, 2, v_fst_3428_);
lean_ctor_set(v___x_3434_, 3, v_fst_3432_);
lean_ctor_set_uint8(v___x_3434_, sizeof(void*)*4, v_nondep_3417_);
v_fst_3197_ = v___x_3434_;
v_snd_3198_ = v_snd_3433_;
goto v___jp_3196_;
}
else
{
lean_dec(v_fst_3428_);
lean_dec(v_fst_3424_);
lean_dec(v_fst_3420_);
lean_dec_ref_known(v_e_3148_, 4);
return v___x_3430_;
}
}
else
{
lean_dec(v_fst_3424_);
lean_dec(v_fst_3420_);
lean_dec_ref_known(v_e_3148_, 4);
return v___x_3426_;
}
}
else
{
lean_dec(v_fst_3420_);
lean_dec_ref_known(v_e_3148_, 4);
return v___x_3422_;
}
}
else
{
lean_dec_ref_known(v_e_3148_, 4);
return v___x_3418_;
}
}
case 9:
{
lean_object* v_a_3435_; 
v_a_3435_ = lean_ctor_get(v_e_3148_, 0);
lean_inc_ref(v_a_3435_);
switch(lean_obj_tag(v_a_3435_))
{
case 0:
{
lean_object* v_val_3436_; lean_object* v___x_3438_; uint8_t v_isShared_3439_; uint8_t v_isSharedCheck_3454_; 
v_val_3436_ = lean_ctor_get(v_a_3435_, 0);
v_isSharedCheck_3454_ = !lean_is_exclusive(v_a_3435_);
if (v_isSharedCheck_3454_ == 0)
{
v___x_3438_ = v_a_3435_;
v_isShared_3439_ = v_isSharedCheck_3454_;
goto v_resetjp_3437_;
}
else
{
lean_inc(v_val_3436_);
lean_dec(v_a_3435_);
v___x_3438_ = lean_box(0);
v_isShared_3439_ = v_isSharedCheck_3454_;
goto v_resetjp_3437_;
}
v_resetjp_3437_:
{
lean_object* v___x_3440_; 
v___x_3440_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3440_) == 0)
{
lean_object* v_a_3441_; lean_object* v_snd_3442_; lean_object* v___x_3444_; 
v_a_3441_ = lean_ctor_get(v___x_3440_, 0);
lean_inc(v_a_3441_);
lean_dec_ref_known(v___x_3440_, 1);
v_snd_3442_ = lean_ctor_get(v_a_3441_, 1);
lean_inc(v_snd_3442_);
lean_dec(v_a_3441_);
if (v_isShared_3439_ == 0)
{
lean_ctor_set_tag(v___x_3438_, 8);
v___x_3444_ = v___x_3438_;
goto v_reusejp_3443_;
}
else
{
lean_object* v_reuseFailAlloc_3445_; 
v_reuseFailAlloc_3445_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3445_, 0, v_val_3436_);
v___x_3444_ = v_reuseFailAlloc_3445_;
goto v_reusejp_3443_;
}
v_reusejp_3443_:
{
v_fst_3197_ = v___x_3444_;
v_snd_3198_ = v_snd_3442_;
goto v___jp_3196_;
}
}
else
{
lean_object* v_a_3446_; lean_object* v___x_3448_; uint8_t v_isShared_3449_; uint8_t v_isSharedCheck_3453_; 
lean_del_object(v___x_3438_);
lean_dec(v_val_3436_);
lean_dec_ref_known(v_e_3148_, 1);
v_a_3446_ = lean_ctor_get(v___x_3440_, 0);
v_isSharedCheck_3453_ = !lean_is_exclusive(v___x_3440_);
if (v_isSharedCheck_3453_ == 0)
{
v___x_3448_ = v___x_3440_;
v_isShared_3449_ = v_isSharedCheck_3453_;
goto v_resetjp_3447_;
}
else
{
lean_inc(v_a_3446_);
lean_dec(v___x_3440_);
v___x_3448_ = lean_box(0);
v_isShared_3449_ = v_isSharedCheck_3453_;
goto v_resetjp_3447_;
}
v_resetjp_3447_:
{
lean_object* v___x_3451_; 
if (v_isShared_3449_ == 0)
{
v___x_3451_ = v___x_3448_;
goto v_reusejp_3450_;
}
else
{
lean_object* v_reuseFailAlloc_3452_; 
v_reuseFailAlloc_3452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3452_, 0, v_a_3446_);
v___x_3451_ = v_reuseFailAlloc_3452_;
goto v_reusejp_3450_;
}
v_reusejp_3450_:
{
return v___x_3451_;
}
}
}
}
}
case 1:
{
lean_object* v_val_3455_; lean_object* v___x_3457_; uint8_t v_isShared_3458_; uint8_t v_isSharedCheck_3473_; 
v_val_3455_ = lean_ctor_get(v_a_3435_, 0);
v_isSharedCheck_3473_ = !lean_is_exclusive(v_a_3435_);
if (v_isSharedCheck_3473_ == 0)
{
v___x_3457_ = v_a_3435_;
v_isShared_3458_ = v_isSharedCheck_3473_;
goto v_resetjp_3456_;
}
else
{
lean_inc(v_val_3455_);
lean_dec(v_a_3435_);
v___x_3457_ = lean_box(0);
v_isShared_3458_ = v_isSharedCheck_3473_;
goto v_resetjp_3456_;
}
v_resetjp_3456_:
{
lean_object* v___x_3459_; 
v___x_3459_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3459_) == 0)
{
lean_object* v_a_3460_; lean_object* v_snd_3461_; lean_object* v___x_3463_; 
v_a_3460_ = lean_ctor_get(v___x_3459_, 0);
lean_inc(v_a_3460_);
lean_dec_ref_known(v___x_3459_, 1);
v_snd_3461_ = lean_ctor_get(v_a_3460_, 1);
lean_inc(v_snd_3461_);
lean_dec(v_a_3460_);
if (v_isShared_3458_ == 0)
{
lean_ctor_set_tag(v___x_3457_, 9);
v___x_3463_ = v___x_3457_;
goto v_reusejp_3462_;
}
else
{
lean_object* v_reuseFailAlloc_3464_; 
v_reuseFailAlloc_3464_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3464_, 0, v_val_3455_);
v___x_3463_ = v_reuseFailAlloc_3464_;
goto v_reusejp_3462_;
}
v_reusejp_3462_:
{
v_fst_3197_ = v___x_3463_;
v_snd_3198_ = v_snd_3461_;
goto v___jp_3196_;
}
}
else
{
lean_object* v_a_3465_; lean_object* v___x_3467_; uint8_t v_isShared_3468_; uint8_t v_isSharedCheck_3472_; 
lean_del_object(v___x_3457_);
lean_dec_ref(v_val_3455_);
lean_dec_ref_known(v_e_3148_, 1);
v_a_3465_ = lean_ctor_get(v___x_3459_, 0);
v_isSharedCheck_3472_ = !lean_is_exclusive(v___x_3459_);
if (v_isSharedCheck_3472_ == 0)
{
v___x_3467_ = v___x_3459_;
v_isShared_3468_ = v_isSharedCheck_3472_;
goto v_resetjp_3466_;
}
else
{
lean_inc(v_a_3465_);
lean_dec(v___x_3459_);
v___x_3467_ = lean_box(0);
v_isShared_3468_ = v_isSharedCheck_3472_;
goto v_resetjp_3466_;
}
v_resetjp_3466_:
{
lean_object* v___x_3470_; 
if (v_isShared_3468_ == 0)
{
v___x_3470_ = v___x_3467_;
goto v_reusejp_3469_;
}
else
{
lean_object* v_reuseFailAlloc_3471_; 
v_reuseFailAlloc_3471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3471_, 0, v_a_3465_);
v___x_3470_ = v_reuseFailAlloc_3471_;
goto v_reusejp_3469_;
}
v_reusejp_3469_:
{
return v___x_3470_;
}
}
}
}
}
default: 
{
lean_object* v_val_3474_; lean_object* v___x_3476_; uint8_t v_isShared_3477_; uint8_t v_isSharedCheck_3492_; 
v_val_3474_ = lean_ctor_get(v_a_3435_, 0);
v_isSharedCheck_3492_ = !lean_is_exclusive(v_a_3435_);
if (v_isSharedCheck_3492_ == 0)
{
v___x_3476_ = v_a_3435_;
v_isShared_3477_ = v_isSharedCheck_3492_;
goto v_resetjp_3475_;
}
else
{
lean_inc(v_val_3474_);
lean_dec(v_a_3435_);
v___x_3476_ = lean_box(0);
v_isShared_3477_ = v_isSharedCheck_3492_;
goto v_resetjp_3475_;
}
v_resetjp_3475_:
{
lean_object* v___x_3478_; 
v___x_3478_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3478_) == 0)
{
lean_object* v_a_3479_; lean_object* v_snd_3480_; lean_object* v___x_3482_; 
v_a_3479_ = lean_ctor_get(v___x_3478_, 0);
lean_inc(v_a_3479_);
lean_dec_ref_known(v___x_3478_, 1);
v_snd_3480_ = lean_ctor_get(v_a_3479_, 1);
lean_inc(v_snd_3480_);
lean_dec(v_a_3479_);
if (v_isShared_3477_ == 0)
{
lean_ctor_set_tag(v___x_3476_, 10);
v___x_3482_ = v___x_3476_;
goto v_reusejp_3481_;
}
else
{
lean_object* v_reuseFailAlloc_3483_; 
v_reuseFailAlloc_3483_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3483_, 0, v_val_3474_);
v___x_3482_ = v_reuseFailAlloc_3483_;
goto v_reusejp_3481_;
}
v_reusejp_3481_:
{
v_fst_3197_ = v___x_3482_;
v_snd_3198_ = v_snd_3480_;
goto v___jp_3196_;
}
}
else
{
lean_object* v_a_3484_; lean_object* v___x_3486_; uint8_t v_isShared_3487_; uint8_t v_isSharedCheck_3491_; 
lean_del_object(v___x_3476_);
lean_dec_ref(v_val_3474_);
lean_dec_ref_known(v_e_3148_, 1);
v_a_3484_ = lean_ctor_get(v___x_3478_, 0);
v_isSharedCheck_3491_ = !lean_is_exclusive(v___x_3478_);
if (v_isSharedCheck_3491_ == 0)
{
v___x_3486_ = v___x_3478_;
v_isShared_3487_ = v_isSharedCheck_3491_;
goto v_resetjp_3485_;
}
else
{
lean_inc(v_a_3484_);
lean_dec(v___x_3478_);
v___x_3486_ = lean_box(0);
v_isShared_3487_ = v_isSharedCheck_3491_;
goto v_resetjp_3485_;
}
v_resetjp_3485_:
{
lean_object* v___x_3489_; 
if (v_isShared_3487_ == 0)
{
v___x_3489_ = v___x_3486_;
goto v_reusejp_3488_;
}
else
{
lean_object* v_reuseFailAlloc_3490_; 
v_reuseFailAlloc_3490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3490_, 0, v_a_3484_);
v___x_3489_ = v_reuseFailAlloc_3490_;
goto v_reusejp_3488_;
}
v_reusejp_3488_:
{
return v___x_3489_;
}
}
}
}
}
}
}
case 10:
{
lean_object* v___x_3493_; lean_object* v___x_3494_; 
v___x_3493_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__1, &l_LeanExport_dumpExprAux___closed__1_once, _init_l_LeanExport_dumpExprAux___closed__1);
v___x_3494_ = l_panic___at___00LeanExport_dumpExprAux_spec__25(v___x_3493_, v_a_3149_, v_a_3150_);
v___y_3209_ = v___x_3494_;
goto v___jp_3208_;
}
case 11:
{
lean_object* v_typeName_3495_; lean_object* v_idx_3496_; lean_object* v_struct_3497_; lean_object* v___x_3498_; 
v_typeName_3495_ = lean_ctor_get(v_e_3148_, 0);
v_idx_3496_ = lean_ctor_get(v_e_3148_, 1);
v_struct_3497_ = lean_ctor_get(v_e_3148_, 2);
lean_inc(v_typeName_3495_);
v___x_3498_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_typeName_3495_, v_a_3149_, v_a_3150_);
if (lean_obj_tag(v___x_3498_) == 0)
{
lean_object* v_a_3499_; lean_object* v_fst_3500_; lean_object* v_snd_3501_; lean_object* v___x_3502_; 
v_a_3499_ = lean_ctor_get(v___x_3498_, 0);
lean_inc(v_a_3499_);
lean_dec_ref_known(v___x_3498_, 1);
v_fst_3500_ = lean_ctor_get(v_a_3499_, 0);
lean_inc(v_fst_3500_);
v_snd_3501_ = lean_ctor_get(v_a_3499_, 1);
lean_inc(v_snd_3501_);
lean_dec(v_a_3499_);
lean_inc_ref(v_struct_3497_);
v___x_3502_ = l_LeanExport_dumpExprAux(v_struct_3497_, v_a_3149_, v_snd_3501_);
if (lean_obj_tag(v___x_3502_) == 0)
{
lean_object* v_a_3503_; lean_object* v_fst_3504_; lean_object* v_snd_3505_; lean_object* v___x_3506_; 
v_a_3503_ = lean_ctor_get(v___x_3502_, 0);
lean_inc(v_a_3503_);
lean_dec_ref_known(v___x_3502_, 1);
v_fst_3504_ = lean_ctor_get(v_a_3503_, 0);
lean_inc(v_fst_3504_);
v_snd_3505_ = lean_ctor_get(v_a_3503_, 1);
lean_inc(v_snd_3505_);
lean_dec(v_a_3503_);
lean_inc(v_idx_3496_);
v___x_3506_ = lean_alloc_ctor(7, 3, 0);
lean_ctor_set(v___x_3506_, 0, v_fst_3500_);
lean_ctor_set(v___x_3506_, 1, v_idx_3496_);
lean_ctor_set(v___x_3506_, 2, v_fst_3504_);
v_fst_3197_ = v___x_3506_;
v_snd_3198_ = v_snd_3505_;
goto v___jp_3196_;
}
else
{
lean_dec(v_fst_3500_);
lean_dec_ref_known(v_e_3148_, 3);
return v___x_3502_;
}
}
else
{
lean_dec_ref_known(v_e_3148_, 3);
return v___x_3498_;
}
}
default: 
{
lean_object* v___x_3507_; lean_object* v___x_3508_; 
v___x_3507_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__3, &l_LeanExport_dumpExprAux___closed__3_once, _init_l_LeanExport_dumpExprAux___closed__3);
v___x_3508_ = l_panic___at___00LeanExport_dumpExprAux_spec__25(v___x_3507_, v_a_3149_, v_a_3150_);
v___y_3209_ = v___x_3508_;
goto v___jp_3208_;
}
}
}
}
v___jp_3152_:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; 
lean_inc(v___y_3153_);
v___x_3163_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3156_, v_e_3148_, v___y_3153_);
v___x_3164_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_3164_, 0, v_visitedNames_3154_);
lean_ctor_set(v___x_3164_, 1, v_visitedLevels_3155_);
lean_ctor_set(v___x_3164_, 2, v___x_3163_);
lean_ctor_set(v___x_3164_, 3, v_visitedConstants_3157_);
lean_ctor_set(v___x_3164_, 4, v_noMDataExprs_3158_);
lean_ctor_set(v___x_3164_, 5, v_recursorMap_3162_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*6, v_exportMData_3159_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*6 + 1, v_exportUnsafe_3160_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*6 + 2, v_ignoreMissing_3161_);
v___x_3165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3165_, 0, v___y_3153_);
lean_ctor_set(v___x_3165_, 1, v___x_3164_);
v___x_3166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3166_, 0, v___x_3165_);
return v___x_3166_;
}
v___jp_3167_:
{
lean_object* v_size_3178_; lean_object* v_out_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; uint8_t v___x_3186_; 
v_size_3178_ = lean_ctor_get(v_visitedExprs_3171_, 0);
lean_inc(v_size_3178_);
v_out_3179_ = lean_ctor_get(v_a_3149_, 1);
v___x_3180_ = lean_st_ref_take(v_out_3179_);
v___x_3181_ = l_LeanExport_Scan_writeExprLine(v_size_3178_, v_fst_3168_, v___x_3180_);
lean_dec_ref(v_fst_3168_);
v___x_3182_ = lean_st_ref_put(v_out_3179_, v___x_3181_);
v___x_3183_ = lean_st_ref_get(v_out_3179_);
v___x_3184_ = lean_unsigned_to_nat(1048576u);
v___x_3185_ = lean_byte_array_size(v___x_3183_);
lean_dec(v___x_3183_);
v___x_3186_ = lean_nat_dec_le(v___x_3184_, v___x_3185_);
if (v___x_3186_ == 0)
{
v___y_3153_ = v_size_3178_;
v_visitedNames_3154_ = v_visitedNames_3169_;
v_visitedLevels_3155_ = v_visitedLevels_3170_;
v_visitedExprs_3156_ = v_visitedExprs_3171_;
v_visitedConstants_3157_ = v_visitedConstants_3172_;
v_noMDataExprs_3158_ = v_noMDataExprs_3173_;
v_exportMData_3159_ = v_exportMData_3174_;
v_exportUnsafe_3160_ = v_exportUnsafe_3175_;
v_ignoreMissing_3161_ = v_ignoreMissing_3176_;
v_recursorMap_3162_ = v_recursorMap_3177_;
goto v___jp_3152_;
}
else
{
lean_object* v___x_3187_; 
v___x_3187_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_3179_);
if (lean_obj_tag(v___x_3187_) == 0)
{
lean_dec_ref_known(v___x_3187_, 1);
v___y_3153_ = v_size_3178_;
v_visitedNames_3154_ = v_visitedNames_3169_;
v_visitedLevels_3155_ = v_visitedLevels_3170_;
v_visitedExprs_3156_ = v_visitedExprs_3171_;
v_visitedConstants_3157_ = v_visitedConstants_3172_;
v_noMDataExprs_3158_ = v_noMDataExprs_3173_;
v_exportMData_3159_ = v_exportMData_3174_;
v_exportUnsafe_3160_ = v_exportUnsafe_3175_;
v_ignoreMissing_3161_ = v_ignoreMissing_3176_;
v_recursorMap_3162_ = v_recursorMap_3177_;
goto v___jp_3152_;
}
else
{
lean_object* v_a_3188_; lean_object* v___x_3190_; uint8_t v_isShared_3191_; uint8_t v_isSharedCheck_3195_; 
lean_dec(v_size_3178_);
lean_dec(v_recursorMap_3177_);
lean_dec_ref(v_noMDataExprs_3173_);
lean_dec_ref(v_visitedConstants_3172_);
lean_dec_ref(v_visitedExprs_3171_);
lean_dec_ref(v_visitedLevels_3170_);
lean_dec_ref(v_visitedNames_3169_);
lean_dec_ref(v_e_3148_);
v_a_3188_ = lean_ctor_get(v___x_3187_, 0);
v_isSharedCheck_3195_ = !lean_is_exclusive(v___x_3187_);
if (v_isSharedCheck_3195_ == 0)
{
v___x_3190_ = v___x_3187_;
v_isShared_3191_ = v_isSharedCheck_3195_;
goto v_resetjp_3189_;
}
else
{
lean_inc(v_a_3188_);
lean_dec(v___x_3187_);
v___x_3190_ = lean_box(0);
v_isShared_3191_ = v_isSharedCheck_3195_;
goto v_resetjp_3189_;
}
v_resetjp_3189_:
{
lean_object* v___x_3193_; 
if (v_isShared_3191_ == 0)
{
v___x_3193_ = v___x_3190_;
goto v_reusejp_3192_;
}
else
{
lean_object* v_reuseFailAlloc_3194_; 
v_reuseFailAlloc_3194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3194_, 0, v_a_3188_);
v___x_3193_ = v_reuseFailAlloc_3194_;
goto v_reusejp_3192_;
}
v_reusejp_3192_:
{
return v___x_3193_;
}
}
}
}
}
v___jp_3196_:
{
lean_object* v_visitedNames_3199_; lean_object* v_visitedLevels_3200_; lean_object* v_visitedExprs_3201_; lean_object* v_visitedConstants_3202_; lean_object* v_noMDataExprs_3203_; uint8_t v_exportMData_3204_; uint8_t v_exportUnsafe_3205_; uint8_t v_ignoreMissing_3206_; lean_object* v_recursorMap_3207_; 
v_visitedNames_3199_ = lean_ctor_get(v_snd_3198_, 0);
lean_inc_ref(v_visitedNames_3199_);
v_visitedLevels_3200_ = lean_ctor_get(v_snd_3198_, 1);
lean_inc_ref(v_visitedLevels_3200_);
v_visitedExprs_3201_ = lean_ctor_get(v_snd_3198_, 2);
lean_inc_ref(v_visitedExprs_3201_);
v_visitedConstants_3202_ = lean_ctor_get(v_snd_3198_, 3);
lean_inc_ref(v_visitedConstants_3202_);
v_noMDataExprs_3203_ = lean_ctor_get(v_snd_3198_, 4);
lean_inc_ref(v_noMDataExprs_3203_);
v_exportMData_3204_ = lean_ctor_get_uint8(v_snd_3198_, sizeof(void*)*6);
v_exportUnsafe_3205_ = lean_ctor_get_uint8(v_snd_3198_, sizeof(void*)*6 + 1);
v_ignoreMissing_3206_ = lean_ctor_get_uint8(v_snd_3198_, sizeof(void*)*6 + 2);
v_recursorMap_3207_ = lean_ctor_get(v_snd_3198_, 5);
lean_inc(v_recursorMap_3207_);
lean_dec_ref(v_snd_3198_);
v_fst_3168_ = v_fst_3197_;
v_visitedNames_3169_ = v_visitedNames_3199_;
v_visitedLevels_3170_ = v_visitedLevels_3200_;
v_visitedExprs_3171_ = v_visitedExprs_3201_;
v_visitedConstants_3172_ = v_visitedConstants_3202_;
v_noMDataExprs_3173_ = v_noMDataExprs_3203_;
v_exportMData_3174_ = v_exportMData_3204_;
v_exportUnsafe_3175_ = v_exportUnsafe_3205_;
v_ignoreMissing_3176_ = v_ignoreMissing_3206_;
v_recursorMap_3177_ = v_recursorMap_3207_;
goto v___jp_3167_;
}
v___jp_3208_:
{
if (lean_obj_tag(v___y_3209_) == 0)
{
lean_object* v_a_3210_; lean_object* v_fst_3211_; lean_object* v_snd_3212_; 
v_a_3210_ = lean_ctor_get(v___y_3209_, 0);
lean_inc(v_a_3210_);
lean_dec_ref_known(v___y_3209_, 1);
v_fst_3211_ = lean_ctor_get(v_a_3210_, 0);
lean_inc(v_fst_3211_);
v_snd_3212_ = lean_ctor_get(v_a_3210_, 1);
lean_inc(v_snd_3212_);
lean_dec(v_a_3210_);
v_fst_3197_ = v_fst_3211_;
v_snd_3198_ = v_snd_3212_;
goto v___jp_3196_;
}
else
{
lean_object* v_a_3213_; lean_object* v___x_3215_; uint8_t v_isShared_3216_; uint8_t v_isSharedCheck_3220_; 
lean_dec_ref(v_e_3148_);
v_a_3213_ = lean_ctor_get(v___y_3209_, 0);
v_isSharedCheck_3220_ = !lean_is_exclusive(v___y_3209_);
if (v_isSharedCheck_3220_ == 0)
{
v___x_3215_ = v___y_3209_;
v_isShared_3216_ = v_isSharedCheck_3220_;
goto v_resetjp_3214_;
}
else
{
lean_inc(v_a_3213_);
lean_dec(v___y_3209_);
v___x_3215_ = lean_box(0);
v_isShared_3216_ = v_isSharedCheck_3220_;
goto v_resetjp_3214_;
}
v_resetjp_3214_:
{
lean_object* v___x_3218_; 
if (v_isShared_3216_ == 0)
{
v___x_3218_ = v___x_3215_;
goto v_reusejp_3217_;
}
else
{
lean_object* v_reuseFailAlloc_3219_; 
v_reuseFailAlloc_3219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3219_, 0, v_a_3213_);
v___x_3218_ = v_reuseFailAlloc_3219_;
goto v_reusejp_3217_;
}
v_reusejp_3217_:
{
return v___x_3218_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object* v_e_3509_, lean_object* v_a_3510_, lean_object* v_a_3511_){
_start:
{
uint8_t v_exportMData_3513_; 
v_exportMData_3513_ = lean_ctor_get_uint8(v_a_3511_, sizeof(void*)*6);
if (v_exportMData_3513_ == 0)
{
lean_object* v_visitedNames_3514_; lean_object* v_visitedLevels_3515_; lean_object* v_visitedExprs_3516_; lean_object* v_visitedConstants_3517_; uint8_t v_exportUnsafe_3518_; uint8_t v_ignoreMissing_3519_; lean_object* v_recursorMap_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3541_; 
v_visitedNames_3514_ = lean_ctor_get(v_a_3511_, 0);
v_visitedLevels_3515_ = lean_ctor_get(v_a_3511_, 1);
v_visitedExprs_3516_ = lean_ctor_get(v_a_3511_, 2);
v_visitedConstants_3517_ = lean_ctor_get(v_a_3511_, 3);
v_exportUnsafe_3518_ = lean_ctor_get_uint8(v_a_3511_, sizeof(void*)*6 + 1);
v_ignoreMissing_3519_ = lean_ctor_get_uint8(v_a_3511_, sizeof(void*)*6 + 2);
v_recursorMap_3520_ = lean_ctor_get(v_a_3511_, 5);
v_isSharedCheck_3541_ = !lean_is_exclusive(v_a_3511_);
if (v_isSharedCheck_3541_ == 0)
{
lean_object* v_unused_3542_; 
v_unused_3542_ = lean_ctor_get(v_a_3511_, 4);
lean_dec(v_unused_3542_);
v___x_3522_ = v_a_3511_;
v_isShared_3523_ = v_isSharedCheck_3541_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_recursorMap_3520_);
lean_inc(v_visitedConstants_3517_);
lean_inc(v_visitedExprs_3516_);
lean_inc(v_visitedLevels_3515_);
lean_inc(v_visitedNames_3514_);
lean_dec(v_a_3511_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3541_;
goto v_resetjp_3521_;
}
v_resetjp_3521_:
{
lean_object* v___x_3524_; lean_object* v___x_3526_; 
v___x_3524_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_3523_ == 0)
{
lean_ctor_set(v___x_3522_, 4, v___x_3524_);
v___x_3526_ = v___x_3522_;
goto v_reusejp_3525_;
}
else
{
lean_object* v_reuseFailAlloc_3540_; 
v_reuseFailAlloc_3540_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3540_, 0, v_visitedNames_3514_);
lean_ctor_set(v_reuseFailAlloc_3540_, 1, v_visitedLevels_3515_);
lean_ctor_set(v_reuseFailAlloc_3540_, 2, v_visitedExprs_3516_);
lean_ctor_set(v_reuseFailAlloc_3540_, 3, v_visitedConstants_3517_);
lean_ctor_set(v_reuseFailAlloc_3540_, 4, v___x_3524_);
lean_ctor_set(v_reuseFailAlloc_3540_, 5, v_recursorMap_3520_);
lean_ctor_set_uint8(v_reuseFailAlloc_3540_, sizeof(void*)*6, v_exportMData_3513_);
lean_ctor_set_uint8(v_reuseFailAlloc_3540_, sizeof(void*)*6 + 1, v_exportUnsafe_3518_);
lean_ctor_set_uint8(v_reuseFailAlloc_3540_, sizeof(void*)*6 + 2, v_ignoreMissing_3519_);
v___x_3526_ = v_reuseFailAlloc_3540_;
goto v_reusejp_3525_;
}
v_reusejp_3525_:
{
lean_object* v___x_3527_; 
v___x_3527_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_3509_, v_a_3510_, v___x_3526_);
if (lean_obj_tag(v___x_3527_) == 0)
{
lean_object* v_a_3528_; lean_object* v_fst_3529_; lean_object* v_snd_3530_; lean_object* v___x_3531_; 
v_a_3528_ = lean_ctor_get(v___x_3527_, 0);
lean_inc(v_a_3528_);
lean_dec_ref_known(v___x_3527_, 1);
v_fst_3529_ = lean_ctor_get(v_a_3528_, 0);
lean_inc(v_fst_3529_);
v_snd_3530_ = lean_ctor_get(v_a_3528_, 1);
lean_inc(v_snd_3530_);
lean_dec(v_a_3528_);
v___x_3531_ = l_LeanExport_dumpExprAux(v_fst_3529_, v_a_3510_, v_snd_3530_);
return v___x_3531_;
}
else
{
lean_object* v_a_3532_; lean_object* v___x_3534_; uint8_t v_isShared_3535_; uint8_t v_isSharedCheck_3539_; 
v_a_3532_ = lean_ctor_get(v___x_3527_, 0);
v_isSharedCheck_3539_ = !lean_is_exclusive(v___x_3527_);
if (v_isSharedCheck_3539_ == 0)
{
v___x_3534_ = v___x_3527_;
v_isShared_3535_ = v_isSharedCheck_3539_;
goto v_resetjp_3533_;
}
else
{
lean_inc(v_a_3532_);
lean_dec(v___x_3527_);
v___x_3534_ = lean_box(0);
v_isShared_3535_ = v_isSharedCheck_3539_;
goto v_resetjp_3533_;
}
v_resetjp_3533_:
{
lean_object* v___x_3537_; 
if (v_isShared_3535_ == 0)
{
v___x_3537_ = v___x_3534_;
goto v_reusejp_3536_;
}
else
{
lean_object* v_reuseFailAlloc_3538_; 
v_reuseFailAlloc_3538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3538_, 0, v_a_3532_);
v___x_3537_ = v_reuseFailAlloc_3538_;
goto v_reusejp_3536_;
}
v_reusejp_3536_:
{
return v___x_3537_;
}
}
}
}
}
}
else
{
lean_object* v___x_3543_; 
v___x_3543_ = l_LeanExport_dumpExprAux(v_e_3509_, v_a_3510_, v_a_3511_);
return v___x_3543_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(lean_object* v_cv_3544_, lean_object* v_a_3545_, lean_object* v_a_3546_){
_start:
{
lean_object* v_name_3548_; lean_object* v_levelParams_3549_; lean_object* v_type_3550_; lean_object* v___x_3552_; uint8_t v_isShared_3553_; uint8_t v_isSharedCheck_3607_; 
v_name_3548_ = lean_ctor_get(v_cv_3544_, 0);
v_levelParams_3549_ = lean_ctor_get(v_cv_3544_, 1);
v_type_3550_ = lean_ctor_get(v_cv_3544_, 2);
v_isSharedCheck_3607_ = !lean_is_exclusive(v_cv_3544_);
if (v_isSharedCheck_3607_ == 0)
{
v___x_3552_ = v_cv_3544_;
v_isShared_3553_ = v_isSharedCheck_3607_;
goto v_resetjp_3551_;
}
else
{
lean_inc(v_type_3550_);
lean_inc(v_levelParams_3549_);
lean_inc(v_name_3548_);
lean_dec(v_cv_3544_);
v___x_3552_ = lean_box(0);
v_isShared_3553_ = v_isSharedCheck_3607_;
goto v_resetjp_3551_;
}
v_resetjp_3551_:
{
lean_object* v___x_3554_; 
v___x_3554_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_3548_, v_a_3545_, v_a_3546_);
if (lean_obj_tag(v___x_3554_) == 0)
{
lean_object* v_a_3555_; lean_object* v_fst_3556_; lean_object* v_snd_3557_; lean_object* v___x_3558_; 
v_a_3555_ = lean_ctor_get(v___x_3554_, 0);
lean_inc(v_a_3555_);
lean_dec_ref_known(v___x_3554_, 1);
v_fst_3556_ = lean_ctor_get(v_a_3555_, 0);
lean_inc(v_fst_3556_);
v_snd_3557_ = lean_ctor_get(v_a_3555_, 1);
lean_inc(v_snd_3557_);
lean_dec(v_a_3555_);
v___x_3558_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_3549_, v_a_3545_, v_snd_3557_);
if (lean_obj_tag(v___x_3558_) == 0)
{
lean_object* v_a_3559_; lean_object* v_fst_3560_; lean_object* v_snd_3561_; lean_object* v___x_3562_; 
v_a_3559_ = lean_ctor_get(v___x_3558_, 0);
lean_inc(v_a_3559_);
lean_dec_ref_known(v___x_3558_, 1);
v_fst_3560_ = lean_ctor_get(v_a_3559_, 0);
lean_inc(v_fst_3560_);
v_snd_3561_ = lean_ctor_get(v_a_3559_, 1);
lean_inc(v_snd_3561_);
lean_dec(v_a_3559_);
v___x_3562_ = l_LeanExport_dumpExpr(v_type_3550_, v_a_3545_, v_snd_3561_);
if (lean_obj_tag(v___x_3562_) == 0)
{
lean_object* v_a_3563_; lean_object* v___x_3565_; uint8_t v_isShared_3566_; uint8_t v_isSharedCheck_3582_; 
v_a_3563_ = lean_ctor_get(v___x_3562_, 0);
v_isSharedCheck_3582_ = !lean_is_exclusive(v___x_3562_);
if (v_isSharedCheck_3582_ == 0)
{
v___x_3565_ = v___x_3562_;
v_isShared_3566_ = v_isSharedCheck_3582_;
goto v_resetjp_3564_;
}
else
{
lean_inc(v_a_3563_);
lean_dec(v___x_3562_);
v___x_3565_ = lean_box(0);
v_isShared_3566_ = v_isSharedCheck_3582_;
goto v_resetjp_3564_;
}
v_resetjp_3564_:
{
lean_object* v_fst_3567_; lean_object* v_snd_3568_; lean_object* v___x_3570_; uint8_t v_isShared_3571_; uint8_t v_isSharedCheck_3581_; 
v_fst_3567_ = lean_ctor_get(v_a_3563_, 0);
v_snd_3568_ = lean_ctor_get(v_a_3563_, 1);
v_isSharedCheck_3581_ = !lean_is_exclusive(v_a_3563_);
if (v_isSharedCheck_3581_ == 0)
{
v___x_3570_ = v_a_3563_;
v_isShared_3571_ = v_isSharedCheck_3581_;
goto v_resetjp_3569_;
}
else
{
lean_inc(v_snd_3568_);
lean_inc(v_fst_3567_);
lean_dec(v_a_3563_);
v___x_3570_ = lean_box(0);
v_isShared_3571_ = v_isSharedCheck_3581_;
goto v_resetjp_3569_;
}
v_resetjp_3569_:
{
lean_object* v___x_3573_; 
if (v_isShared_3553_ == 0)
{
lean_ctor_set(v___x_3552_, 2, v_fst_3567_);
lean_ctor_set(v___x_3552_, 1, v_fst_3560_);
lean_ctor_set(v___x_3552_, 0, v_fst_3556_);
v___x_3573_ = v___x_3552_;
goto v_reusejp_3572_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v_fst_3556_);
lean_ctor_set(v_reuseFailAlloc_3580_, 1, v_fst_3560_);
lean_ctor_set(v_reuseFailAlloc_3580_, 2, v_fst_3567_);
v___x_3573_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3572_;
}
v_reusejp_3572_:
{
lean_object* v___x_3575_; 
if (v_isShared_3571_ == 0)
{
lean_ctor_set(v___x_3570_, 0, v___x_3573_);
v___x_3575_ = v___x_3570_;
goto v_reusejp_3574_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v___x_3573_);
lean_ctor_set(v_reuseFailAlloc_3579_, 1, v_snd_3568_);
v___x_3575_ = v_reuseFailAlloc_3579_;
goto v_reusejp_3574_;
}
v_reusejp_3574_:
{
lean_object* v___x_3577_; 
if (v_isShared_3566_ == 0)
{
lean_ctor_set(v___x_3565_, 0, v___x_3575_);
v___x_3577_ = v___x_3565_;
goto v_reusejp_3576_;
}
else
{
lean_object* v_reuseFailAlloc_3578_; 
v_reuseFailAlloc_3578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3578_, 0, v___x_3575_);
v___x_3577_ = v_reuseFailAlloc_3578_;
goto v_reusejp_3576_;
}
v_reusejp_3576_:
{
return v___x_3577_;
}
}
}
}
}
}
else
{
lean_object* v_a_3583_; lean_object* v___x_3585_; uint8_t v_isShared_3586_; uint8_t v_isSharedCheck_3590_; 
lean_dec(v_fst_3560_);
lean_dec(v_fst_3556_);
lean_del_object(v___x_3552_);
v_a_3583_ = lean_ctor_get(v___x_3562_, 0);
v_isSharedCheck_3590_ = !lean_is_exclusive(v___x_3562_);
if (v_isSharedCheck_3590_ == 0)
{
v___x_3585_ = v___x_3562_;
v_isShared_3586_ = v_isSharedCheck_3590_;
goto v_resetjp_3584_;
}
else
{
lean_inc(v_a_3583_);
lean_dec(v___x_3562_);
v___x_3585_ = lean_box(0);
v_isShared_3586_ = v_isSharedCheck_3590_;
goto v_resetjp_3584_;
}
v_resetjp_3584_:
{
lean_object* v___x_3588_; 
if (v_isShared_3586_ == 0)
{
v___x_3588_ = v___x_3585_;
goto v_reusejp_3587_;
}
else
{
lean_object* v_reuseFailAlloc_3589_; 
v_reuseFailAlloc_3589_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3589_, 0, v_a_3583_);
v___x_3588_ = v_reuseFailAlloc_3589_;
goto v_reusejp_3587_;
}
v_reusejp_3587_:
{
return v___x_3588_;
}
}
}
}
else
{
lean_object* v_a_3591_; lean_object* v___x_3593_; uint8_t v_isShared_3594_; uint8_t v_isSharedCheck_3598_; 
lean_dec(v_fst_3556_);
lean_del_object(v___x_3552_);
lean_dec_ref(v_type_3550_);
v_a_3591_ = lean_ctor_get(v___x_3558_, 0);
v_isSharedCheck_3598_ = !lean_is_exclusive(v___x_3558_);
if (v_isSharedCheck_3598_ == 0)
{
v___x_3593_ = v___x_3558_;
v_isShared_3594_ = v_isSharedCheck_3598_;
goto v_resetjp_3592_;
}
else
{
lean_inc(v_a_3591_);
lean_dec(v___x_3558_);
v___x_3593_ = lean_box(0);
v_isShared_3594_ = v_isSharedCheck_3598_;
goto v_resetjp_3592_;
}
v_resetjp_3592_:
{
lean_object* v___x_3596_; 
if (v_isShared_3594_ == 0)
{
v___x_3596_ = v___x_3593_;
goto v_reusejp_3595_;
}
else
{
lean_object* v_reuseFailAlloc_3597_; 
v_reuseFailAlloc_3597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3597_, 0, v_a_3591_);
v___x_3596_ = v_reuseFailAlloc_3597_;
goto v_reusejp_3595_;
}
v_reusejp_3595_:
{
return v___x_3596_;
}
}
}
}
else
{
lean_object* v_a_3599_; lean_object* v___x_3601_; uint8_t v_isShared_3602_; uint8_t v_isSharedCheck_3606_; 
lean_del_object(v___x_3552_);
lean_dec_ref(v_type_3550_);
lean_dec(v_levelParams_3549_);
v_a_3599_ = lean_ctor_get(v___x_3554_, 0);
v_isSharedCheck_3606_ = !lean_is_exclusive(v___x_3554_);
if (v_isSharedCheck_3606_ == 0)
{
v___x_3601_ = v___x_3554_;
v_isShared_3602_ = v_isSharedCheck_3606_;
goto v_resetjp_3600_;
}
else
{
lean_inc(v_a_3599_);
lean_dec(v___x_3554_);
v___x_3601_ = lean_box(0);
v_isShared_3602_ = v_isSharedCheck_3606_;
goto v_resetjp_3600_;
}
v_resetjp_3600_:
{
lean_object* v___x_3604_; 
if (v_isShared_3602_ == 0)
{
v___x_3604_ = v___x_3601_;
goto v_reusejp_3603_;
}
else
{
lean_object* v_reuseFailAlloc_3605_; 
v_reuseFailAlloc_3605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3605_, 0, v_a_3599_);
v___x_3604_ = v_reuseFailAlloc_3605_;
goto v_reusejp_3603_;
}
v_reusejp_3603_:
{
return v___x_3604_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(lean_object* v_x_3608_, lean_object* v_x_3609_, lean_object* v___y_3610_, lean_object* v___y_3611_){
_start:
{
if (lean_obj_tag(v_x_3608_) == 0)
{
lean_object* v___x_3613_; lean_object* v___x_3614_; lean_object* v___x_3615_; 
v___x_3613_ = l_List_reverse___redArg(v_x_3609_);
v___x_3614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3614_, 0, v___x_3613_);
lean_ctor_set(v___x_3614_, 1, v___y_3611_);
v___x_3615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3615_, 0, v___x_3614_);
return v___x_3615_;
}
else
{
lean_object* v_head_3616_; lean_object* v_tail_3617_; lean_object* v___x_3619_; uint8_t v_isShared_3620_; uint8_t v_isSharedCheck_3681_; 
v_head_3616_ = lean_ctor_get(v_x_3608_, 0);
v_tail_3617_ = lean_ctor_get(v_x_3608_, 1);
v_isSharedCheck_3681_ = !lean_is_exclusive(v_x_3608_);
if (v_isSharedCheck_3681_ == 0)
{
v___x_3619_ = v_x_3608_;
v_isShared_3620_ = v_isSharedCheck_3681_;
goto v_resetjp_3618_;
}
else
{
lean_inc(v_tail_3617_);
lean_inc(v_head_3616_);
lean_dec(v_x_3608_);
v___x_3619_ = lean_box(0);
v_isShared_3620_ = v_isSharedCheck_3681_;
goto v_resetjp_3618_;
}
v_resetjp_3618_:
{
lean_object* v_toConstantVal_3621_; lean_object* v_numParams_3622_; lean_object* v_numIndices_3623_; lean_object* v_all_3624_; lean_object* v_ctors_3625_; lean_object* v_numNested_3626_; uint8_t v_isRec_3627_; uint8_t v_isUnsafe_3628_; uint8_t v_isImpredicative_3629_; uint8_t v_isK_3630_; uint8_t v_hasProjections_3631_; uint8_t v_hasEta_3632_; uint8_t v_hasLargeElim_3633_; lean_object* v___x_3635_; uint8_t v_isShared_3636_; uint8_t v_isSharedCheck_3680_; 
v_toConstantVal_3621_ = lean_ctor_get(v_head_3616_, 0);
v_numParams_3622_ = lean_ctor_get(v_head_3616_, 1);
v_numIndices_3623_ = lean_ctor_get(v_head_3616_, 2);
v_all_3624_ = lean_ctor_get(v_head_3616_, 3);
v_ctors_3625_ = lean_ctor_get(v_head_3616_, 4);
v_numNested_3626_ = lean_ctor_get(v_head_3616_, 5);
v_isRec_3627_ = lean_ctor_get_uint8(v_head_3616_, sizeof(void*)*6);
v_isUnsafe_3628_ = lean_ctor_get_uint8(v_head_3616_, sizeof(void*)*6 + 1);
v_isImpredicative_3629_ = lean_ctor_get_uint8(v_head_3616_, sizeof(void*)*6 + 2);
v_isK_3630_ = lean_ctor_get_uint8(v_head_3616_, sizeof(void*)*6 + 3);
v_hasProjections_3631_ = lean_ctor_get_uint8(v_head_3616_, sizeof(void*)*6 + 4);
v_hasEta_3632_ = lean_ctor_get_uint8(v_head_3616_, sizeof(void*)*6 + 5);
v_hasLargeElim_3633_ = lean_ctor_get_uint8(v_head_3616_, sizeof(void*)*6 + 6);
v_isSharedCheck_3680_ = !lean_is_exclusive(v_head_3616_);
if (v_isSharedCheck_3680_ == 0)
{
v___x_3635_ = v_head_3616_;
v_isShared_3636_ = v_isSharedCheck_3680_;
goto v_resetjp_3634_;
}
else
{
lean_inc(v_numNested_3626_);
lean_inc(v_ctors_3625_);
lean_inc(v_all_3624_);
lean_inc(v_numIndices_3623_);
lean_inc(v_numParams_3622_);
lean_inc(v_toConstantVal_3621_);
lean_dec(v_head_3616_);
v___x_3635_ = lean_box(0);
v_isShared_3636_ = v_isSharedCheck_3680_;
goto v_resetjp_3634_;
}
v_resetjp_3634_:
{
lean_object* v___x_3637_; 
v___x_3637_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3621_, v___y_3610_, v___y_3611_);
if (lean_obj_tag(v___x_3637_) == 0)
{
lean_object* v_a_3638_; lean_object* v_fst_3639_; lean_object* v_snd_3640_; lean_object* v___x_3641_; 
v_a_3638_ = lean_ctor_get(v___x_3637_, 0);
lean_inc(v_a_3638_);
lean_dec_ref_known(v___x_3637_, 1);
v_fst_3639_ = lean_ctor_get(v_a_3638_, 0);
lean_inc(v_fst_3639_);
v_snd_3640_ = lean_ctor_get(v_a_3638_, 1);
lean_inc(v_snd_3640_);
lean_dec(v_a_3638_);
v___x_3641_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3624_, v___y_3610_, v_snd_3640_);
if (lean_obj_tag(v___x_3641_) == 0)
{
lean_object* v_a_3642_; lean_object* v_fst_3643_; lean_object* v_snd_3644_; lean_object* v___x_3645_; 
v_a_3642_ = lean_ctor_get(v___x_3641_, 0);
lean_inc(v_a_3642_);
lean_dec_ref_known(v___x_3641_, 1);
v_fst_3643_ = lean_ctor_get(v_a_3642_, 0);
lean_inc(v_fst_3643_);
v_snd_3644_ = lean_ctor_get(v_a_3642_, 1);
lean_inc(v_snd_3644_);
lean_dec(v_a_3642_);
v___x_3645_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_ctors_3625_, v___y_3610_, v_snd_3644_);
if (lean_obj_tag(v___x_3645_) == 0)
{
lean_object* v_a_3646_; lean_object* v_fst_3647_; lean_object* v_snd_3648_; lean_object* v___x_3650_; 
v_a_3646_ = lean_ctor_get(v___x_3645_, 0);
lean_inc(v_a_3646_);
lean_dec_ref_known(v___x_3645_, 1);
v_fst_3647_ = lean_ctor_get(v_a_3646_, 0);
lean_inc(v_fst_3647_);
v_snd_3648_ = lean_ctor_get(v_a_3646_, 1);
lean_inc(v_snd_3648_);
lean_dec(v_a_3646_);
if (v_isShared_3636_ == 0)
{
lean_ctor_set(v___x_3635_, 5, v_fst_3643_);
lean_ctor_set(v___x_3635_, 4, v_numParams_3622_);
lean_ctor_set(v___x_3635_, 3, v_numNested_3626_);
lean_ctor_set(v___x_3635_, 1, v_fst_3647_);
lean_ctor_set(v___x_3635_, 0, v_fst_3639_);
v___x_3650_ = v___x_3635_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3655_; 
v_reuseFailAlloc_3655_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v_reuseFailAlloc_3655_, 0, v_fst_3639_);
lean_ctor_set(v_reuseFailAlloc_3655_, 1, v_fst_3647_);
lean_ctor_set(v_reuseFailAlloc_3655_, 2, v_numIndices_3623_);
lean_ctor_set(v_reuseFailAlloc_3655_, 3, v_numNested_3626_);
lean_ctor_set(v_reuseFailAlloc_3655_, 4, v_numParams_3622_);
lean_ctor_set(v_reuseFailAlloc_3655_, 5, v_fst_3643_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*6, v_isRec_3627_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*6 + 1, v_isUnsafe_3628_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*6 + 2, v_isImpredicative_3629_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*6 + 3, v_isK_3630_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*6 + 4, v_hasProjections_3631_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*6 + 5, v_hasEta_3632_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*6 + 6, v_hasLargeElim_3633_);
v___x_3650_ = v_reuseFailAlloc_3655_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
lean_object* v___x_3652_; 
if (v_isShared_3620_ == 0)
{
lean_ctor_set(v___x_3619_, 1, v_x_3609_);
lean_ctor_set(v___x_3619_, 0, v___x_3650_);
v___x_3652_ = v___x_3619_;
goto v_reusejp_3651_;
}
else
{
lean_object* v_reuseFailAlloc_3654_; 
v_reuseFailAlloc_3654_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3654_, 0, v___x_3650_);
lean_ctor_set(v_reuseFailAlloc_3654_, 1, v_x_3609_);
v___x_3652_ = v_reuseFailAlloc_3654_;
goto v_reusejp_3651_;
}
v_reusejp_3651_:
{
v_x_3608_ = v_tail_3617_;
v_x_3609_ = v___x_3652_;
v___y_3611_ = v_snd_3648_;
goto _start;
}
}
}
else
{
lean_object* v_a_3656_; lean_object* v___x_3658_; uint8_t v_isShared_3659_; uint8_t v_isSharedCheck_3663_; 
lean_dec(v_fst_3643_);
lean_dec(v_fst_3639_);
lean_del_object(v___x_3635_);
lean_dec(v_numNested_3626_);
lean_dec(v_numIndices_3623_);
lean_dec(v_numParams_3622_);
lean_del_object(v___x_3619_);
lean_dec(v_tail_3617_);
lean_dec(v_x_3609_);
v_a_3656_ = lean_ctor_get(v___x_3645_, 0);
v_isSharedCheck_3663_ = !lean_is_exclusive(v___x_3645_);
if (v_isSharedCheck_3663_ == 0)
{
v___x_3658_ = v___x_3645_;
v_isShared_3659_ = v_isSharedCheck_3663_;
goto v_resetjp_3657_;
}
else
{
lean_inc(v_a_3656_);
lean_dec(v___x_3645_);
v___x_3658_ = lean_box(0);
v_isShared_3659_ = v_isSharedCheck_3663_;
goto v_resetjp_3657_;
}
v_resetjp_3657_:
{
lean_object* v___x_3661_; 
if (v_isShared_3659_ == 0)
{
v___x_3661_ = v___x_3658_;
goto v_reusejp_3660_;
}
else
{
lean_object* v_reuseFailAlloc_3662_; 
v_reuseFailAlloc_3662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3662_, 0, v_a_3656_);
v___x_3661_ = v_reuseFailAlloc_3662_;
goto v_reusejp_3660_;
}
v_reusejp_3660_:
{
return v___x_3661_;
}
}
}
}
else
{
lean_object* v_a_3664_; lean_object* v___x_3666_; uint8_t v_isShared_3667_; uint8_t v_isSharedCheck_3671_; 
lean_dec(v_fst_3639_);
lean_del_object(v___x_3635_);
lean_dec(v_numNested_3626_);
lean_dec(v_ctors_3625_);
lean_dec(v_numIndices_3623_);
lean_dec(v_numParams_3622_);
lean_del_object(v___x_3619_);
lean_dec(v_tail_3617_);
lean_dec(v_x_3609_);
v_a_3664_ = lean_ctor_get(v___x_3641_, 0);
v_isSharedCheck_3671_ = !lean_is_exclusive(v___x_3641_);
if (v_isSharedCheck_3671_ == 0)
{
v___x_3666_ = v___x_3641_;
v_isShared_3667_ = v_isSharedCheck_3671_;
goto v_resetjp_3665_;
}
else
{
lean_inc(v_a_3664_);
lean_dec(v___x_3641_);
v___x_3666_ = lean_box(0);
v_isShared_3667_ = v_isSharedCheck_3671_;
goto v_resetjp_3665_;
}
v_resetjp_3665_:
{
lean_object* v___x_3669_; 
if (v_isShared_3667_ == 0)
{
v___x_3669_ = v___x_3666_;
goto v_reusejp_3668_;
}
else
{
lean_object* v_reuseFailAlloc_3670_; 
v_reuseFailAlloc_3670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3670_, 0, v_a_3664_);
v___x_3669_ = v_reuseFailAlloc_3670_;
goto v_reusejp_3668_;
}
v_reusejp_3668_:
{
return v___x_3669_;
}
}
}
}
else
{
lean_object* v_a_3672_; lean_object* v___x_3674_; uint8_t v_isShared_3675_; uint8_t v_isSharedCheck_3679_; 
lean_del_object(v___x_3635_);
lean_dec(v_numNested_3626_);
lean_dec(v_ctors_3625_);
lean_dec(v_all_3624_);
lean_dec(v_numIndices_3623_);
lean_dec(v_numParams_3622_);
lean_del_object(v___x_3619_);
lean_dec(v_tail_3617_);
lean_dec(v_x_3609_);
v_a_3672_ = lean_ctor_get(v___x_3637_, 0);
v_isSharedCheck_3679_ = !lean_is_exclusive(v___x_3637_);
if (v_isSharedCheck_3679_ == 0)
{
v___x_3674_ = v___x_3637_;
v_isShared_3675_ = v_isSharedCheck_3679_;
goto v_resetjp_3673_;
}
else
{
lean_inc(v_a_3672_);
lean_dec(v___x_3637_);
v___x_3674_ = lean_box(0);
v_isShared_3675_ = v_isSharedCheck_3679_;
goto v_resetjp_3673_;
}
v_resetjp_3673_:
{
lean_object* v___x_3677_; 
if (v_isShared_3675_ == 0)
{
v___x_3677_ = v___x_3674_;
goto v_reusejp_3676_;
}
else
{
lean_object* v_reuseFailAlloc_3678_; 
v_reuseFailAlloc_3678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3678_, 0, v_a_3672_);
v___x_3677_ = v_reuseFailAlloc_3678_;
goto v_reusejp_3676_;
}
v_reusejp_3676_:
{
return v___x_3677_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(lean_object* v_x_3682_, lean_object* v_x_3683_, lean_object* v___y_3684_, lean_object* v___y_3685_){
_start:
{
if (lean_obj_tag(v_x_3682_) == 0)
{
lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; 
v___x_3687_ = l_List_reverse___redArg(v_x_3683_);
v___x_3688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3688_, 0, v___x_3687_);
lean_ctor_set(v___x_3688_, 1, v___y_3685_);
v___x_3689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3689_, 0, v___x_3688_);
return v___x_3689_;
}
else
{
lean_object* v_head_3690_; lean_object* v_tail_3691_; lean_object* v___x_3693_; uint8_t v_isShared_3694_; uint8_t v_isSharedCheck_3736_; 
v_head_3690_ = lean_ctor_get(v_x_3682_, 0);
v_tail_3691_ = lean_ctor_get(v_x_3682_, 1);
v_isSharedCheck_3736_ = !lean_is_exclusive(v_x_3682_);
if (v_isSharedCheck_3736_ == 0)
{
v___x_3693_ = v_x_3682_;
v_isShared_3694_ = v_isSharedCheck_3736_;
goto v_resetjp_3692_;
}
else
{
lean_inc(v_tail_3691_);
lean_inc(v_head_3690_);
lean_dec(v_x_3682_);
v___x_3693_ = lean_box(0);
v_isShared_3694_ = v_isSharedCheck_3736_;
goto v_resetjp_3692_;
}
v_resetjp_3692_:
{
lean_object* v_toConstantVal_3695_; lean_object* v_induct_3696_; lean_object* v_cidx_3697_; lean_object* v_numParams_3698_; lean_object* v_numFields_3699_; uint8_t v_isUnsafe_3700_; lean_object* v___x_3702_; uint8_t v_isShared_3703_; uint8_t v_isSharedCheck_3735_; 
v_toConstantVal_3695_ = lean_ctor_get(v_head_3690_, 0);
v_induct_3696_ = lean_ctor_get(v_head_3690_, 1);
v_cidx_3697_ = lean_ctor_get(v_head_3690_, 2);
v_numParams_3698_ = lean_ctor_get(v_head_3690_, 3);
v_numFields_3699_ = lean_ctor_get(v_head_3690_, 4);
v_isUnsafe_3700_ = lean_ctor_get_uint8(v_head_3690_, sizeof(void*)*5);
v_isSharedCheck_3735_ = !lean_is_exclusive(v_head_3690_);
if (v_isSharedCheck_3735_ == 0)
{
v___x_3702_ = v_head_3690_;
v_isShared_3703_ = v_isSharedCheck_3735_;
goto v_resetjp_3701_;
}
else
{
lean_inc(v_numFields_3699_);
lean_inc(v_numParams_3698_);
lean_inc(v_cidx_3697_);
lean_inc(v_induct_3696_);
lean_inc(v_toConstantVal_3695_);
lean_dec(v_head_3690_);
v___x_3702_ = lean_box(0);
v_isShared_3703_ = v_isSharedCheck_3735_;
goto v_resetjp_3701_;
}
v_resetjp_3701_:
{
lean_object* v___x_3704_; 
v___x_3704_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3695_, v___y_3684_, v___y_3685_);
if (lean_obj_tag(v___x_3704_) == 0)
{
lean_object* v_a_3705_; lean_object* v_fst_3706_; lean_object* v_snd_3707_; lean_object* v___x_3708_; 
v_a_3705_ = lean_ctor_get(v___x_3704_, 0);
lean_inc(v_a_3705_);
lean_dec_ref_known(v___x_3704_, 1);
v_fst_3706_ = lean_ctor_get(v_a_3705_, 0);
lean_inc(v_fst_3706_);
v_snd_3707_ = lean_ctor_get(v_a_3705_, 1);
lean_inc(v_snd_3707_);
lean_dec(v_a_3705_);
v___x_3708_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_induct_3696_, v___y_3684_, v_snd_3707_);
if (lean_obj_tag(v___x_3708_) == 0)
{
lean_object* v_a_3709_; lean_object* v_fst_3710_; lean_object* v_snd_3711_; lean_object* v___x_3713_; 
v_a_3709_ = lean_ctor_get(v___x_3708_, 0);
lean_inc(v_a_3709_);
lean_dec_ref_known(v___x_3708_, 1);
v_fst_3710_ = lean_ctor_get(v_a_3709_, 0);
lean_inc(v_fst_3710_);
v_snd_3711_ = lean_ctor_get(v_a_3709_, 1);
lean_inc(v_snd_3711_);
lean_dec(v_a_3709_);
if (v_isShared_3703_ == 0)
{
lean_ctor_set(v___x_3702_, 4, v_fst_3710_);
lean_ctor_set(v___x_3702_, 3, v_cidx_3697_);
lean_ctor_set(v___x_3702_, 2, v_numParams_3698_);
lean_ctor_set(v___x_3702_, 1, v_numFields_3699_);
lean_ctor_set(v___x_3702_, 0, v_fst_3706_);
v___x_3713_ = v___x_3702_;
goto v_reusejp_3712_;
}
else
{
lean_object* v_reuseFailAlloc_3718_; 
v_reuseFailAlloc_3718_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_3718_, 0, v_fst_3706_);
lean_ctor_set(v_reuseFailAlloc_3718_, 1, v_numFields_3699_);
lean_ctor_set(v_reuseFailAlloc_3718_, 2, v_numParams_3698_);
lean_ctor_set(v_reuseFailAlloc_3718_, 3, v_cidx_3697_);
lean_ctor_set(v_reuseFailAlloc_3718_, 4, v_fst_3710_);
lean_ctor_set_uint8(v_reuseFailAlloc_3718_, sizeof(void*)*5, v_isUnsafe_3700_);
v___x_3713_ = v_reuseFailAlloc_3718_;
goto v_reusejp_3712_;
}
v_reusejp_3712_:
{
lean_object* v___x_3715_; 
if (v_isShared_3694_ == 0)
{
lean_ctor_set(v___x_3693_, 1, v_x_3683_);
lean_ctor_set(v___x_3693_, 0, v___x_3713_);
v___x_3715_ = v___x_3693_;
goto v_reusejp_3714_;
}
else
{
lean_object* v_reuseFailAlloc_3717_; 
v_reuseFailAlloc_3717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3717_, 0, v___x_3713_);
lean_ctor_set(v_reuseFailAlloc_3717_, 1, v_x_3683_);
v___x_3715_ = v_reuseFailAlloc_3717_;
goto v_reusejp_3714_;
}
v_reusejp_3714_:
{
v_x_3682_ = v_tail_3691_;
v_x_3683_ = v___x_3715_;
v___y_3685_ = v_snd_3711_;
goto _start;
}
}
}
else
{
lean_object* v_a_3719_; lean_object* v___x_3721_; uint8_t v_isShared_3722_; uint8_t v_isSharedCheck_3726_; 
lean_dec(v_fst_3706_);
lean_del_object(v___x_3702_);
lean_dec(v_numFields_3699_);
lean_dec(v_numParams_3698_);
lean_dec(v_cidx_3697_);
lean_del_object(v___x_3693_);
lean_dec(v_tail_3691_);
lean_dec(v_x_3683_);
v_a_3719_ = lean_ctor_get(v___x_3708_, 0);
v_isSharedCheck_3726_ = !lean_is_exclusive(v___x_3708_);
if (v_isSharedCheck_3726_ == 0)
{
v___x_3721_ = v___x_3708_;
v_isShared_3722_ = v_isSharedCheck_3726_;
goto v_resetjp_3720_;
}
else
{
lean_inc(v_a_3719_);
lean_dec(v___x_3708_);
v___x_3721_ = lean_box(0);
v_isShared_3722_ = v_isSharedCheck_3726_;
goto v_resetjp_3720_;
}
v_resetjp_3720_:
{
lean_object* v___x_3724_; 
if (v_isShared_3722_ == 0)
{
v___x_3724_ = v___x_3721_;
goto v_reusejp_3723_;
}
else
{
lean_object* v_reuseFailAlloc_3725_; 
v_reuseFailAlloc_3725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3725_, 0, v_a_3719_);
v___x_3724_ = v_reuseFailAlloc_3725_;
goto v_reusejp_3723_;
}
v_reusejp_3723_:
{
return v___x_3724_;
}
}
}
}
else
{
lean_object* v_a_3727_; lean_object* v___x_3729_; uint8_t v_isShared_3730_; uint8_t v_isSharedCheck_3734_; 
lean_del_object(v___x_3702_);
lean_dec(v_numFields_3699_);
lean_dec(v_numParams_3698_);
lean_dec(v_cidx_3697_);
lean_dec(v_induct_3696_);
lean_del_object(v___x_3693_);
lean_dec(v_tail_3691_);
lean_dec(v_x_3683_);
v_a_3727_ = lean_ctor_get(v___x_3704_, 0);
v_isSharedCheck_3734_ = !lean_is_exclusive(v___x_3704_);
if (v_isSharedCheck_3734_ == 0)
{
v___x_3729_ = v___x_3704_;
v_isShared_3730_ = v_isSharedCheck_3734_;
goto v_resetjp_3728_;
}
else
{
lean_inc(v_a_3727_);
lean_dec(v___x_3704_);
v___x_3729_ = lean_box(0);
v_isShared_3730_ = v_isSharedCheck_3734_;
goto v_resetjp_3728_;
}
v_resetjp_3728_:
{
lean_object* v___x_3732_; 
if (v_isShared_3730_ == 0)
{
v___x_3732_ = v___x_3729_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3733_; 
v_reuseFailAlloc_3733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3733_, 0, v_a_3727_);
v___x_3732_ = v_reuseFailAlloc_3733_;
goto v_reusejp_3731_;
}
v_reusejp_3731_:
{
return v___x_3732_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object* v_rule_3737_, lean_object* v_a_3738_, lean_object* v_a_3739_){
_start:
{
lean_object* v_ctor_3741_; lean_object* v_nfields_3742_; lean_object* v_rhs_3743_; lean_object* v___x_3745_; uint8_t v_isShared_3746_; uint8_t v_isSharedCheck_3788_; 
v_ctor_3741_ = lean_ctor_get(v_rule_3737_, 0);
v_nfields_3742_ = lean_ctor_get(v_rule_3737_, 1);
v_rhs_3743_ = lean_ctor_get(v_rule_3737_, 2);
v_isSharedCheck_3788_ = !lean_is_exclusive(v_rule_3737_);
if (v_isSharedCheck_3788_ == 0)
{
v___x_3745_ = v_rule_3737_;
v_isShared_3746_ = v_isSharedCheck_3788_;
goto v_resetjp_3744_;
}
else
{
lean_inc(v_rhs_3743_);
lean_inc(v_nfields_3742_);
lean_inc(v_ctor_3741_);
lean_dec(v_rule_3737_);
v___x_3745_ = lean_box(0);
v_isShared_3746_ = v_isSharedCheck_3788_;
goto v_resetjp_3744_;
}
v_resetjp_3744_:
{
lean_object* v___x_3747_; 
v___x_3747_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_ctor_3741_, v_a_3738_, v_a_3739_);
if (lean_obj_tag(v___x_3747_) == 0)
{
lean_object* v_a_3748_; lean_object* v_fst_3749_; lean_object* v_snd_3750_; lean_object* v___x_3751_; 
v_a_3748_ = lean_ctor_get(v___x_3747_, 0);
lean_inc(v_a_3748_);
lean_dec_ref_known(v___x_3747_, 1);
v_fst_3749_ = lean_ctor_get(v_a_3748_, 0);
lean_inc(v_fst_3749_);
v_snd_3750_ = lean_ctor_get(v_a_3748_, 1);
lean_inc(v_snd_3750_);
lean_dec(v_a_3748_);
v___x_3751_ = l_LeanExport_dumpExpr(v_rhs_3743_, v_a_3738_, v_snd_3750_);
if (lean_obj_tag(v___x_3751_) == 0)
{
lean_object* v_a_3752_; lean_object* v___x_3754_; uint8_t v_isShared_3755_; uint8_t v_isSharedCheck_3771_; 
v_a_3752_ = lean_ctor_get(v___x_3751_, 0);
v_isSharedCheck_3771_ = !lean_is_exclusive(v___x_3751_);
if (v_isSharedCheck_3771_ == 0)
{
v___x_3754_ = v___x_3751_;
v_isShared_3755_ = v_isSharedCheck_3771_;
goto v_resetjp_3753_;
}
else
{
lean_inc(v_a_3752_);
lean_dec(v___x_3751_);
v___x_3754_ = lean_box(0);
v_isShared_3755_ = v_isSharedCheck_3771_;
goto v_resetjp_3753_;
}
v_resetjp_3753_:
{
lean_object* v_fst_3756_; lean_object* v_snd_3757_; lean_object* v___x_3759_; uint8_t v_isShared_3760_; uint8_t v_isSharedCheck_3770_; 
v_fst_3756_ = lean_ctor_get(v_a_3752_, 0);
v_snd_3757_ = lean_ctor_get(v_a_3752_, 1);
v_isSharedCheck_3770_ = !lean_is_exclusive(v_a_3752_);
if (v_isSharedCheck_3770_ == 0)
{
v___x_3759_ = v_a_3752_;
v_isShared_3760_ = v_isSharedCheck_3770_;
goto v_resetjp_3758_;
}
else
{
lean_inc(v_snd_3757_);
lean_inc(v_fst_3756_);
lean_dec(v_a_3752_);
v___x_3759_ = lean_box(0);
v_isShared_3760_ = v_isSharedCheck_3770_;
goto v_resetjp_3758_;
}
v_resetjp_3758_:
{
lean_object* v___x_3762_; 
if (v_isShared_3746_ == 0)
{
lean_ctor_set(v___x_3745_, 2, v_fst_3756_);
lean_ctor_set(v___x_3745_, 0, v_fst_3749_);
v___x_3762_ = v___x_3745_;
goto v_reusejp_3761_;
}
else
{
lean_object* v_reuseFailAlloc_3769_; 
v_reuseFailAlloc_3769_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3769_, 0, v_fst_3749_);
lean_ctor_set(v_reuseFailAlloc_3769_, 1, v_nfields_3742_);
lean_ctor_set(v_reuseFailAlloc_3769_, 2, v_fst_3756_);
v___x_3762_ = v_reuseFailAlloc_3769_;
goto v_reusejp_3761_;
}
v_reusejp_3761_:
{
lean_object* v___x_3764_; 
if (v_isShared_3760_ == 0)
{
lean_ctor_set(v___x_3759_, 0, v___x_3762_);
v___x_3764_ = v___x_3759_;
goto v_reusejp_3763_;
}
else
{
lean_object* v_reuseFailAlloc_3768_; 
v_reuseFailAlloc_3768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3768_, 0, v___x_3762_);
lean_ctor_set(v_reuseFailAlloc_3768_, 1, v_snd_3757_);
v___x_3764_ = v_reuseFailAlloc_3768_;
goto v_reusejp_3763_;
}
v_reusejp_3763_:
{
lean_object* v___x_3766_; 
if (v_isShared_3755_ == 0)
{
lean_ctor_set(v___x_3754_, 0, v___x_3764_);
v___x_3766_ = v___x_3754_;
goto v_reusejp_3765_;
}
else
{
lean_object* v_reuseFailAlloc_3767_; 
v_reuseFailAlloc_3767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3767_, 0, v___x_3764_);
v___x_3766_ = v_reuseFailAlloc_3767_;
goto v_reusejp_3765_;
}
v_reusejp_3765_:
{
return v___x_3766_;
}
}
}
}
}
}
else
{
lean_object* v_a_3772_; lean_object* v___x_3774_; uint8_t v_isShared_3775_; uint8_t v_isSharedCheck_3779_; 
lean_dec(v_fst_3749_);
lean_del_object(v___x_3745_);
lean_dec(v_nfields_3742_);
v_a_3772_ = lean_ctor_get(v___x_3751_, 0);
v_isSharedCheck_3779_ = !lean_is_exclusive(v___x_3751_);
if (v_isSharedCheck_3779_ == 0)
{
v___x_3774_ = v___x_3751_;
v_isShared_3775_ = v_isSharedCheck_3779_;
goto v_resetjp_3773_;
}
else
{
lean_inc(v_a_3772_);
lean_dec(v___x_3751_);
v___x_3774_ = lean_box(0);
v_isShared_3775_ = v_isSharedCheck_3779_;
goto v_resetjp_3773_;
}
v_resetjp_3773_:
{
lean_object* v___x_3777_; 
if (v_isShared_3775_ == 0)
{
v___x_3777_ = v___x_3774_;
goto v_reusejp_3776_;
}
else
{
lean_object* v_reuseFailAlloc_3778_; 
v_reuseFailAlloc_3778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3778_, 0, v_a_3772_);
v___x_3777_ = v_reuseFailAlloc_3778_;
goto v_reusejp_3776_;
}
v_reusejp_3776_:
{
return v___x_3777_;
}
}
}
}
else
{
lean_object* v_a_3780_; lean_object* v___x_3782_; uint8_t v_isShared_3783_; uint8_t v_isSharedCheck_3787_; 
lean_del_object(v___x_3745_);
lean_dec_ref(v_rhs_3743_);
lean_dec(v_nfields_3742_);
v_a_3780_ = lean_ctor_get(v___x_3747_, 0);
v_isSharedCheck_3787_ = !lean_is_exclusive(v___x_3747_);
if (v_isSharedCheck_3787_ == 0)
{
v___x_3782_ = v___x_3747_;
v_isShared_3783_ = v_isSharedCheck_3787_;
goto v_resetjp_3781_;
}
else
{
lean_inc(v_a_3780_);
lean_dec(v___x_3747_);
v___x_3782_ = lean_box(0);
v_isShared_3783_ = v_isSharedCheck_3787_;
goto v_resetjp_3781_;
}
v_resetjp_3781_:
{
lean_object* v___x_3785_; 
if (v_isShared_3783_ == 0)
{
v___x_3785_ = v___x_3782_;
goto v_reusejp_3784_;
}
else
{
lean_object* v_reuseFailAlloc_3786_; 
v_reuseFailAlloc_3786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3786_, 0, v_a_3780_);
v___x_3785_ = v_reuseFailAlloc_3786_;
goto v_reusejp_3784_;
}
v_reusejp_3784_:
{
return v___x_3785_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object* v_x_3789_, lean_object* v_x_3790_, lean_object* v___y_3791_, lean_object* v___y_3792_){
_start:
{
if (lean_obj_tag(v_x_3789_) == 0)
{
lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; 
v___x_3794_ = l_List_reverse___redArg(v_x_3790_);
v___x_3795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3795_, 0, v___x_3794_);
lean_ctor_set(v___x_3795_, 1, v___y_3792_);
v___x_3796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3796_, 0, v___x_3795_);
return v___x_3796_;
}
else
{
lean_object* v_head_3797_; lean_object* v_tail_3798_; lean_object* v___x_3800_; uint8_t v_isShared_3801_; uint8_t v_isSharedCheck_3818_; 
v_head_3797_ = lean_ctor_get(v_x_3789_, 0);
v_tail_3798_ = lean_ctor_get(v_x_3789_, 1);
v_isSharedCheck_3818_ = !lean_is_exclusive(v_x_3789_);
if (v_isSharedCheck_3818_ == 0)
{
v___x_3800_ = v_x_3789_;
v_isShared_3801_ = v_isSharedCheck_3818_;
goto v_resetjp_3799_;
}
else
{
lean_inc(v_tail_3798_);
lean_inc(v_head_3797_);
lean_dec(v_x_3789_);
v___x_3800_ = lean_box(0);
v_isShared_3801_ = v_isSharedCheck_3818_;
goto v_resetjp_3799_;
}
v_resetjp_3799_:
{
lean_object* v___x_3802_; 
v___x_3802_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_head_3797_, v___y_3791_, v___y_3792_);
if (lean_obj_tag(v___x_3802_) == 0)
{
lean_object* v_a_3803_; lean_object* v_fst_3804_; lean_object* v_snd_3805_; lean_object* v___x_3807_; 
v_a_3803_ = lean_ctor_get(v___x_3802_, 0);
lean_inc(v_a_3803_);
lean_dec_ref_known(v___x_3802_, 1);
v_fst_3804_ = lean_ctor_get(v_a_3803_, 0);
lean_inc(v_fst_3804_);
v_snd_3805_ = lean_ctor_get(v_a_3803_, 1);
lean_inc(v_snd_3805_);
lean_dec(v_a_3803_);
if (v_isShared_3801_ == 0)
{
lean_ctor_set(v___x_3800_, 1, v_x_3790_);
lean_ctor_set(v___x_3800_, 0, v_fst_3804_);
v___x_3807_ = v___x_3800_;
goto v_reusejp_3806_;
}
else
{
lean_object* v_reuseFailAlloc_3809_; 
v_reuseFailAlloc_3809_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3809_, 0, v_fst_3804_);
lean_ctor_set(v_reuseFailAlloc_3809_, 1, v_x_3790_);
v___x_3807_ = v_reuseFailAlloc_3809_;
goto v_reusejp_3806_;
}
v_reusejp_3806_:
{
v_x_3789_ = v_tail_3798_;
v_x_3790_ = v___x_3807_;
v___y_3792_ = v_snd_3805_;
goto _start;
}
}
else
{
lean_object* v_a_3810_; lean_object* v___x_3812_; uint8_t v_isShared_3813_; uint8_t v_isSharedCheck_3817_; 
lean_del_object(v___x_3800_);
lean_dec(v_tail_3798_);
lean_dec(v_x_3790_);
v_a_3810_ = lean_ctor_get(v___x_3802_, 0);
v_isSharedCheck_3817_ = !lean_is_exclusive(v___x_3802_);
if (v_isSharedCheck_3817_ == 0)
{
v___x_3812_ = v___x_3802_;
v_isShared_3813_ = v_isSharedCheck_3817_;
goto v_resetjp_3811_;
}
else
{
lean_inc(v_a_3810_);
lean_dec(v___x_3802_);
v___x_3812_ = lean_box(0);
v_isShared_3813_ = v_isSharedCheck_3817_;
goto v_resetjp_3811_;
}
v_resetjp_3811_:
{
lean_object* v___x_3815_; 
if (v_isShared_3813_ == 0)
{
v___x_3815_ = v___x_3812_;
goto v_reusejp_3814_;
}
else
{
lean_object* v_reuseFailAlloc_3816_; 
v_reuseFailAlloc_3816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3816_, 0, v_a_3810_);
v___x_3815_ = v_reuseFailAlloc_3816_;
goto v_reusejp_3814_;
}
v_reusejp_3814_:
{
return v___x_3815_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17(lean_object* v_x_3819_, lean_object* v_x_3820_, lean_object* v___y_3821_, lean_object* v___y_3822_){
_start:
{
if (lean_obj_tag(v_x_3819_) == 0)
{
lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; 
v___x_3824_ = l_List_reverse___redArg(v_x_3820_);
v___x_3825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3825_, 0, v___x_3824_);
lean_ctor_set(v___x_3825_, 1, v___y_3822_);
v___x_3826_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3826_, 0, v___x_3825_);
return v___x_3826_;
}
else
{
lean_object* v_head_3827_; lean_object* v_tail_3828_; lean_object* v___x_3830_; uint8_t v_isShared_3831_; uint8_t v_isSharedCheck_3889_; 
v_head_3827_ = lean_ctor_get(v_x_3819_, 0);
v_tail_3828_ = lean_ctor_get(v_x_3819_, 1);
v_isSharedCheck_3889_ = !lean_is_exclusive(v_x_3819_);
if (v_isSharedCheck_3889_ == 0)
{
v___x_3830_ = v_x_3819_;
v_isShared_3831_ = v_isSharedCheck_3889_;
goto v_resetjp_3829_;
}
else
{
lean_inc(v_tail_3828_);
lean_inc(v_head_3827_);
lean_dec(v_x_3819_);
v___x_3830_ = lean_box(0);
v_isShared_3831_ = v_isSharedCheck_3889_;
goto v_resetjp_3829_;
}
v_resetjp_3829_:
{
lean_object* v_toConstantVal_3832_; lean_object* v_all_3833_; lean_object* v_numParams_3834_; lean_object* v_numIndices_3835_; lean_object* v_numMotives_3836_; lean_object* v_numMinors_3837_; lean_object* v_rules_3838_; uint8_t v_k_3839_; uint8_t v_isUnsafe_3840_; lean_object* v___x_3842_; uint8_t v_isShared_3843_; uint8_t v_isSharedCheck_3888_; 
v_toConstantVal_3832_ = lean_ctor_get(v_head_3827_, 0);
v_all_3833_ = lean_ctor_get(v_head_3827_, 1);
v_numParams_3834_ = lean_ctor_get(v_head_3827_, 2);
v_numIndices_3835_ = lean_ctor_get(v_head_3827_, 3);
v_numMotives_3836_ = lean_ctor_get(v_head_3827_, 4);
v_numMinors_3837_ = lean_ctor_get(v_head_3827_, 5);
v_rules_3838_ = lean_ctor_get(v_head_3827_, 6);
v_k_3839_ = lean_ctor_get_uint8(v_head_3827_, sizeof(void*)*7);
v_isUnsafe_3840_ = lean_ctor_get_uint8(v_head_3827_, sizeof(void*)*7 + 1);
v_isSharedCheck_3888_ = !lean_is_exclusive(v_head_3827_);
if (v_isSharedCheck_3888_ == 0)
{
v___x_3842_ = v_head_3827_;
v_isShared_3843_ = v_isSharedCheck_3888_;
goto v_resetjp_3841_;
}
else
{
lean_inc(v_rules_3838_);
lean_inc(v_numMinors_3837_);
lean_inc(v_numMotives_3836_);
lean_inc(v_numIndices_3835_);
lean_inc(v_numParams_3834_);
lean_inc(v_all_3833_);
lean_inc(v_toConstantVal_3832_);
lean_dec(v_head_3827_);
v___x_3842_ = lean_box(0);
v_isShared_3843_ = v_isSharedCheck_3888_;
goto v_resetjp_3841_;
}
v_resetjp_3841_:
{
lean_object* v___x_3844_; 
v___x_3844_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3832_, v___y_3821_, v___y_3822_);
if (lean_obj_tag(v___x_3844_) == 0)
{
lean_object* v_a_3845_; lean_object* v_fst_3846_; lean_object* v_snd_3847_; lean_object* v___x_3848_; 
v_a_3845_ = lean_ctor_get(v___x_3844_, 0);
lean_inc(v_a_3845_);
lean_dec_ref_known(v___x_3844_, 1);
v_fst_3846_ = lean_ctor_get(v_a_3845_, 0);
lean_inc(v_fst_3846_);
v_snd_3847_ = lean_ctor_get(v_a_3845_, 1);
lean_inc(v_snd_3847_);
lean_dec(v_a_3845_);
v___x_3848_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3833_, v___y_3821_, v_snd_3847_);
if (lean_obj_tag(v___x_3848_) == 0)
{
lean_object* v_a_3849_; lean_object* v_fst_3850_; lean_object* v_snd_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; 
v_a_3849_ = lean_ctor_get(v___x_3848_, 0);
lean_inc(v_a_3849_);
lean_dec_ref_known(v___x_3848_, 1);
v_fst_3850_ = lean_ctor_get(v_a_3849_, 0);
lean_inc(v_fst_3850_);
v_snd_3851_ = lean_ctor_get(v_a_3849_, 1);
lean_inc(v_snd_3851_);
lean_dec(v_a_3849_);
v___x_3852_ = lean_box(0);
v___x_3853_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_rules_3838_, v___x_3852_, v___y_3821_, v_snd_3851_);
if (lean_obj_tag(v___x_3853_) == 0)
{
lean_object* v_a_3854_; lean_object* v_fst_3855_; lean_object* v_snd_3856_; lean_object* v___x_3858_; 
v_a_3854_ = lean_ctor_get(v___x_3853_, 0);
lean_inc(v_a_3854_);
lean_dec_ref_known(v___x_3853_, 1);
v_fst_3855_ = lean_ctor_get(v_a_3854_, 0);
lean_inc(v_fst_3855_);
v_snd_3856_ = lean_ctor_get(v_a_3854_, 1);
lean_inc(v_snd_3856_);
lean_dec(v_a_3854_);
if (v_isShared_3843_ == 0)
{
lean_ctor_set(v___x_3842_, 6, v_fst_3850_);
lean_ctor_set(v___x_3842_, 5, v_fst_3855_);
lean_ctor_set(v___x_3842_, 4, v_numParams_3834_);
lean_ctor_set(v___x_3842_, 3, v_numMotives_3836_);
lean_ctor_set(v___x_3842_, 2, v_numMinors_3837_);
lean_ctor_set(v___x_3842_, 1, v_numIndices_3835_);
lean_ctor_set(v___x_3842_, 0, v_fst_3846_);
v___x_3858_ = v___x_3842_;
goto v_reusejp_3857_;
}
else
{
lean_object* v_reuseFailAlloc_3863_; 
v_reuseFailAlloc_3863_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_3863_, 0, v_fst_3846_);
lean_ctor_set(v_reuseFailAlloc_3863_, 1, v_numIndices_3835_);
lean_ctor_set(v_reuseFailAlloc_3863_, 2, v_numMinors_3837_);
lean_ctor_set(v_reuseFailAlloc_3863_, 3, v_numMotives_3836_);
lean_ctor_set(v_reuseFailAlloc_3863_, 4, v_numParams_3834_);
lean_ctor_set(v_reuseFailAlloc_3863_, 5, v_fst_3855_);
lean_ctor_set(v_reuseFailAlloc_3863_, 6, v_fst_3850_);
v___x_3858_ = v_reuseFailAlloc_3863_;
goto v_reusejp_3857_;
}
v_reusejp_3857_:
{
lean_object* v___x_3860_; 
lean_ctor_set_uint8(v___x_3858_, sizeof(void*)*7, v_isUnsafe_3840_);
lean_ctor_set_uint8(v___x_3858_, sizeof(void*)*7 + 1, v_k_3839_);
if (v_isShared_3831_ == 0)
{
lean_ctor_set(v___x_3830_, 1, v_x_3820_);
lean_ctor_set(v___x_3830_, 0, v___x_3858_);
v___x_3860_ = v___x_3830_;
goto v_reusejp_3859_;
}
else
{
lean_object* v_reuseFailAlloc_3862_; 
v_reuseFailAlloc_3862_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3862_, 0, v___x_3858_);
lean_ctor_set(v_reuseFailAlloc_3862_, 1, v_x_3820_);
v___x_3860_ = v_reuseFailAlloc_3862_;
goto v_reusejp_3859_;
}
v_reusejp_3859_:
{
v_x_3819_ = v_tail_3828_;
v_x_3820_ = v___x_3860_;
v___y_3822_ = v_snd_3856_;
goto _start;
}
}
}
else
{
lean_object* v_a_3864_; lean_object* v___x_3866_; uint8_t v_isShared_3867_; uint8_t v_isSharedCheck_3871_; 
lean_dec(v_fst_3850_);
lean_dec(v_fst_3846_);
lean_del_object(v___x_3842_);
lean_dec(v_numMinors_3837_);
lean_dec(v_numMotives_3836_);
lean_dec(v_numIndices_3835_);
lean_dec(v_numParams_3834_);
lean_del_object(v___x_3830_);
lean_dec(v_tail_3828_);
lean_dec(v_x_3820_);
v_a_3864_ = lean_ctor_get(v___x_3853_, 0);
v_isSharedCheck_3871_ = !lean_is_exclusive(v___x_3853_);
if (v_isSharedCheck_3871_ == 0)
{
v___x_3866_ = v___x_3853_;
v_isShared_3867_ = v_isSharedCheck_3871_;
goto v_resetjp_3865_;
}
else
{
lean_inc(v_a_3864_);
lean_dec(v___x_3853_);
v___x_3866_ = lean_box(0);
v_isShared_3867_ = v_isSharedCheck_3871_;
goto v_resetjp_3865_;
}
v_resetjp_3865_:
{
lean_object* v___x_3869_; 
if (v_isShared_3867_ == 0)
{
v___x_3869_ = v___x_3866_;
goto v_reusejp_3868_;
}
else
{
lean_object* v_reuseFailAlloc_3870_; 
v_reuseFailAlloc_3870_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3870_, 0, v_a_3864_);
v___x_3869_ = v_reuseFailAlloc_3870_;
goto v_reusejp_3868_;
}
v_reusejp_3868_:
{
return v___x_3869_;
}
}
}
}
else
{
lean_object* v_a_3872_; lean_object* v___x_3874_; uint8_t v_isShared_3875_; uint8_t v_isSharedCheck_3879_; 
lean_dec(v_fst_3846_);
lean_del_object(v___x_3842_);
lean_dec(v_rules_3838_);
lean_dec(v_numMinors_3837_);
lean_dec(v_numMotives_3836_);
lean_dec(v_numIndices_3835_);
lean_dec(v_numParams_3834_);
lean_del_object(v___x_3830_);
lean_dec(v_tail_3828_);
lean_dec(v_x_3820_);
v_a_3872_ = lean_ctor_get(v___x_3848_, 0);
v_isSharedCheck_3879_ = !lean_is_exclusive(v___x_3848_);
if (v_isSharedCheck_3879_ == 0)
{
v___x_3874_ = v___x_3848_;
v_isShared_3875_ = v_isSharedCheck_3879_;
goto v_resetjp_3873_;
}
else
{
lean_inc(v_a_3872_);
lean_dec(v___x_3848_);
v___x_3874_ = lean_box(0);
v_isShared_3875_ = v_isSharedCheck_3879_;
goto v_resetjp_3873_;
}
v_resetjp_3873_:
{
lean_object* v___x_3877_; 
if (v_isShared_3875_ == 0)
{
v___x_3877_ = v___x_3874_;
goto v_reusejp_3876_;
}
else
{
lean_object* v_reuseFailAlloc_3878_; 
v_reuseFailAlloc_3878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3878_, 0, v_a_3872_);
v___x_3877_ = v_reuseFailAlloc_3878_;
goto v_reusejp_3876_;
}
v_reusejp_3876_:
{
return v___x_3877_;
}
}
}
}
else
{
lean_object* v_a_3880_; lean_object* v___x_3882_; uint8_t v_isShared_3883_; uint8_t v_isSharedCheck_3887_; 
lean_del_object(v___x_3842_);
lean_dec(v_rules_3838_);
lean_dec(v_numMinors_3837_);
lean_dec(v_numMotives_3836_);
lean_dec(v_numIndices_3835_);
lean_dec(v_numParams_3834_);
lean_dec(v_all_3833_);
lean_del_object(v___x_3830_);
lean_dec(v_tail_3828_);
lean_dec(v_x_3820_);
v_a_3880_ = lean_ctor_get(v___x_3844_, 0);
v_isSharedCheck_3887_ = !lean_is_exclusive(v___x_3844_);
if (v_isSharedCheck_3887_ == 0)
{
v___x_3882_ = v___x_3844_;
v_isShared_3883_ = v_isSharedCheck_3887_;
goto v_resetjp_3881_;
}
else
{
lean_inc(v_a_3880_);
lean_dec(v___x_3844_);
v___x_3882_ = lean_box(0);
v_isShared_3883_ = v_isSharedCheck_3887_;
goto v_resetjp_3881_;
}
v_resetjp_3881_:
{
lean_object* v___x_3885_; 
if (v_isShared_3883_ == 0)
{
v___x_3885_ = v___x_3882_;
goto v_reusejp_3884_;
}
else
{
lean_object* v_reuseFailAlloc_3886_; 
v_reuseFailAlloc_3886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3886_, 0, v_a_3880_);
v___x_3885_ = v_reuseFailAlloc_3886_;
goto v_reusejp_3884_;
}
v_reusejp_3884_:
{
return v___x_3885_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(uint8_t v___x_3928_, lean_object* v_as_x27_3929_, lean_object* v_b_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_){
_start:
{
if (lean_obj_tag(v_as_x27_3929_) == 0)
{
lean_object* v___x_3934_; lean_object* v___x_3935_; 
v___x_3934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3934_, 0, v_b_3930_);
lean_ctor_set(v___x_3934_, 1, v___y_3932_);
v___x_3935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3935_, 0, v___x_3934_);
return v___x_3935_;
}
else
{
lean_object* v_head_3936_; lean_object* v_tail_3937_; lean_object* v_env_3938_; lean_object* v___x_3939_; lean_object* v___y_3941_; lean_object* v___y_3942_; lean_object* v___x_3970_; 
lean_dec_ref(v_b_3930_);
v_head_3936_ = lean_ctor_get(v_as_x27_3929_, 0);
v_tail_3937_ = lean_ctor_get(v_as_x27_3929_, 1);
v_env_3938_ = lean_ctor_get(v___y_3931_, 0);
v___x_3939_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__0));
lean_inc(v_head_3936_);
lean_inc_ref(v_env_3938_);
v___x_3970_ = l_Lean_Environment_find_x3f(v_env_3938_, v_head_3936_, v___x_3928_);
if (lean_obj_tag(v___x_3970_) == 1)
{
lean_object* v_val_3971_; 
v_val_3971_ = lean_ctor_get(v___x_3970_, 0);
lean_inc(v_val_3971_);
lean_dec_ref_known(v___x_3970_, 1);
if (lean_obj_tag(v_val_3971_) == 4)
{
lean_object* v_val_3972_; lean_object* v_visitedNames_3973_; lean_object* v_visitedLevels_3974_; lean_object* v_visitedExprs_3975_; lean_object* v_visitedConstants_3976_; lean_object* v_noMDataExprs_3977_; uint8_t v_exportMData_3978_; uint8_t v_exportUnsafe_3979_; uint8_t v_ignoreMissing_3980_; lean_object* v_recursorMap_3981_; lean_object* v___x_3983_; uint8_t v_isShared_3984_; uint8_t v_isSharedCheck_4023_; 
v_val_3972_ = lean_ctor_get(v_val_3971_, 0);
lean_inc_ref(v_val_3972_);
lean_dec_ref_known(v_val_3971_, 1);
v_visitedNames_3973_ = lean_ctor_get(v___y_3932_, 0);
v_visitedLevels_3974_ = lean_ctor_get(v___y_3932_, 1);
v_visitedExprs_3975_ = lean_ctor_get(v___y_3932_, 2);
v_visitedConstants_3976_ = lean_ctor_get(v___y_3932_, 3);
v_noMDataExprs_3977_ = lean_ctor_get(v___y_3932_, 4);
v_exportMData_3978_ = lean_ctor_get_uint8(v___y_3932_, sizeof(void*)*6);
v_exportUnsafe_3979_ = lean_ctor_get_uint8(v___y_3932_, sizeof(void*)*6 + 1);
v_ignoreMissing_3980_ = lean_ctor_get_uint8(v___y_3932_, sizeof(void*)*6 + 2);
v_recursorMap_3981_ = lean_ctor_get(v___y_3932_, 5);
v_isSharedCheck_4023_ = !lean_is_exclusive(v___y_3932_);
if (v_isSharedCheck_4023_ == 0)
{
v___x_3983_ = v___y_3932_;
v_isShared_3984_ = v_isSharedCheck_4023_;
goto v_resetjp_3982_;
}
else
{
lean_inc(v_recursorMap_3981_);
lean_inc(v_noMDataExprs_3977_);
lean_inc(v_visitedConstants_3976_);
lean_inc(v_visitedExprs_3975_);
lean_inc(v_visitedLevels_3974_);
lean_inc(v_visitedNames_3973_);
lean_dec(v___y_3932_);
v___x_3983_ = lean_box(0);
v_isShared_3984_ = v_isSharedCheck_4023_;
goto v_resetjp_3982_;
}
v_resetjp_3982_:
{
lean_object* v_toConstantVal_3985_; uint8_t v_kind_3986_; lean_object* v___x_3987_; lean_object* v___x_3989_; 
v_toConstantVal_3985_ = lean_ctor_get(v_val_3972_, 0);
lean_inc_ref(v_toConstantVal_3985_);
v_kind_3986_ = lean_ctor_get_uint8(v_val_3972_, sizeof(void*)*1);
lean_dec_ref(v_val_3972_);
lean_inc(v_head_3936_);
v___x_3987_ = l_Lean_NameHashSet_insert(v_visitedConstants_3976_, v_head_3936_);
if (v_isShared_3984_ == 0)
{
lean_ctor_set(v___x_3983_, 3, v___x_3987_);
v___x_3989_ = v___x_3983_;
goto v_reusejp_3988_;
}
else
{
lean_object* v_reuseFailAlloc_4022_; 
v_reuseFailAlloc_4022_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4022_, 0, v_visitedNames_3973_);
lean_ctor_set(v_reuseFailAlloc_4022_, 1, v_visitedLevels_3974_);
lean_ctor_set(v_reuseFailAlloc_4022_, 2, v_visitedExprs_3975_);
lean_ctor_set(v_reuseFailAlloc_4022_, 3, v___x_3987_);
lean_ctor_set(v_reuseFailAlloc_4022_, 4, v_noMDataExprs_3977_);
lean_ctor_set(v_reuseFailAlloc_4022_, 5, v_recursorMap_3981_);
lean_ctor_set_uint8(v_reuseFailAlloc_4022_, sizeof(void*)*6, v_exportMData_3978_);
lean_ctor_set_uint8(v_reuseFailAlloc_4022_, sizeof(void*)*6 + 1, v_exportUnsafe_3979_);
lean_ctor_set_uint8(v_reuseFailAlloc_4022_, sizeof(void*)*6 + 2, v_ignoreMissing_3980_);
v___x_3989_ = v_reuseFailAlloc_4022_;
goto v_reusejp_3988_;
}
v_reusejp_3988_:
{
lean_object* v___x_3990_; 
v___x_3990_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3985_, v___y_3931_, v___x_3989_);
if (lean_obj_tag(v___x_3990_) == 0)
{
lean_object* v_a_3991_; lean_object* v_fst_3992_; lean_object* v_snd_3993_; lean_object* v___x_3995_; uint8_t v_isShared_3996_; uint8_t v_isSharedCheck_4013_; 
v_a_3991_ = lean_ctor_get(v___x_3990_, 0);
lean_inc(v_a_3991_);
lean_dec_ref_known(v___x_3990_, 1);
v_fst_3992_ = lean_ctor_get(v_a_3991_, 0);
v_snd_3993_ = lean_ctor_get(v_a_3991_, 1);
v_isSharedCheck_4013_ = !lean_is_exclusive(v_a_3991_);
if (v_isSharedCheck_4013_ == 0)
{
v___x_3995_ = v_a_3991_;
v_isShared_3996_ = v_isSharedCheck_4013_;
goto v_resetjp_3994_;
}
else
{
lean_inc(v_snd_3993_);
lean_inc(v_fst_3992_);
lean_dec(v_a_3991_);
v___x_3995_ = lean_box(0);
v_isShared_3996_ = v_isSharedCheck_4013_;
goto v_resetjp_3994_;
}
v_resetjp_3994_:
{
lean_object* v___x_3997_; lean_object* v___x_3999_; 
v___x_3997_ = l___private_LeanExport_Basic_0__Lean_QuotKind_spelling(v_kind_3986_);
if (v_isShared_3996_ == 0)
{
lean_ctor_set_tag(v___x_3995_, 4);
lean_ctor_set(v___x_3995_, 1, v___x_3997_);
v___x_3999_ = v___x_3995_;
goto v_reusejp_3998_;
}
else
{
lean_object* v_reuseFailAlloc_4012_; 
v_reuseFailAlloc_4012_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4012_, 0, v_fst_3992_);
lean_ctor_set(v_reuseFailAlloc_4012_, 1, v___x_3997_);
v___x_3999_ = v_reuseFailAlloc_4012_;
goto v_reusejp_3998_;
}
v_reusejp_3998_:
{
lean_object* v___x_4000_; 
v___x_4000_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_3999_, v___y_3931_, v_snd_3993_);
if (lean_obj_tag(v___x_4000_) == 0)
{
lean_object* v_a_4001_; lean_object* v_snd_4002_; 
v_a_4001_ = lean_ctor_get(v___x_4000_, 0);
lean_inc(v_a_4001_);
lean_dec_ref_known(v___x_4000_, 1);
v_snd_4002_ = lean_ctor_get(v_a_4001_, 1);
lean_inc(v_snd_4002_);
lean_dec(v_a_4001_);
v_as_x27_3929_ = v_tail_3937_;
v_b_3930_ = v___x_3939_;
v___y_3932_ = v_snd_4002_;
goto _start;
}
else
{
lean_object* v_a_4004_; lean_object* v___x_4006_; uint8_t v_isShared_4007_; uint8_t v_isSharedCheck_4011_; 
v_a_4004_ = lean_ctor_get(v___x_4000_, 0);
v_isSharedCheck_4011_ = !lean_is_exclusive(v___x_4000_);
if (v_isSharedCheck_4011_ == 0)
{
v___x_4006_ = v___x_4000_;
v_isShared_4007_ = v_isSharedCheck_4011_;
goto v_resetjp_4005_;
}
else
{
lean_inc(v_a_4004_);
lean_dec(v___x_4000_);
v___x_4006_ = lean_box(0);
v_isShared_4007_ = v_isSharedCheck_4011_;
goto v_resetjp_4005_;
}
v_resetjp_4005_:
{
lean_object* v___x_4009_; 
if (v_isShared_4007_ == 0)
{
v___x_4009_ = v___x_4006_;
goto v_reusejp_4008_;
}
else
{
lean_object* v_reuseFailAlloc_4010_; 
v_reuseFailAlloc_4010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4010_, 0, v_a_4004_);
v___x_4009_ = v_reuseFailAlloc_4010_;
goto v_reusejp_4008_;
}
v_reusejp_4008_:
{
return v___x_4009_;
}
}
}
}
}
}
else
{
lean_object* v_a_4014_; lean_object* v___x_4016_; uint8_t v_isShared_4017_; uint8_t v_isSharedCheck_4021_; 
v_a_4014_ = lean_ctor_get(v___x_3990_, 0);
v_isSharedCheck_4021_ = !lean_is_exclusive(v___x_3990_);
if (v_isSharedCheck_4021_ == 0)
{
v___x_4016_ = v___x_3990_;
v_isShared_4017_ = v_isSharedCheck_4021_;
goto v_resetjp_4015_;
}
else
{
lean_inc(v_a_4014_);
lean_dec(v___x_3990_);
v___x_4016_ = lean_box(0);
v_isShared_4017_ = v_isSharedCheck_4021_;
goto v_resetjp_4015_;
}
v_resetjp_4015_:
{
lean_object* v___x_4019_; 
if (v_isShared_4017_ == 0)
{
v___x_4019_ = v___x_4016_;
goto v_reusejp_4018_;
}
else
{
lean_object* v_reuseFailAlloc_4020_; 
v_reuseFailAlloc_4020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4020_, 0, v_a_4014_);
v___x_4019_ = v_reuseFailAlloc_4020_;
goto v_reusejp_4018_;
}
v_reusejp_4018_:
{
return v___x_4019_;
}
}
}
}
}
}
else
{
lean_dec(v_val_3971_);
v___y_3941_ = v___y_3931_;
v___y_3942_ = v___y_3932_;
goto v___jp_3940_;
}
}
else
{
lean_dec(v___x_3970_);
v___y_3941_ = v___y_3931_;
v___y_3942_ = v___y_3932_;
goto v___jp_3940_;
}
v___jp_3940_:
{
uint8_t v_ignoreMissing_3943_; 
v_ignoreMissing_3943_ = lean_ctor_get_uint8(v___y_3942_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_3943_ == 0)
{
lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; lean_object* v___x_3948_; uint8_t v___x_3949_; lean_object* v___x_3950_; lean_object* v___x_3951_; lean_object* v___x_3952_; lean_object* v___x_3953_; lean_object* v___x_3954_; lean_object* v___x_3955_; 
v___x_3944_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3945_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_3946_ = lean_unsigned_to_nat(293u);
v___x_3947_ = lean_unsigned_to_nat(52u);
v___x_3948_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__1));
v___x_3949_ = 1;
lean_inc(v_head_3936_);
v___x_3950_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_3936_, v___x_3949_);
v___x_3951_ = lean_string_append(v___x_3948_, v___x_3950_);
lean_dec_ref(v___x_3950_);
v___x_3952_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__2));
v___x_3953_ = lean_string_append(v___x_3951_, v___x_3952_);
v___x_3954_ = l_mkPanicMessageWithDecl(v___x_3944_, v___x_3945_, v___x_3946_, v___x_3947_, v___x_3953_);
lean_dec_ref(v___x_3953_);
v___x_3955_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_3954_, v___y_3941_, v___y_3942_);
if (lean_obj_tag(v___x_3955_) == 0)
{
lean_object* v_a_3956_; lean_object* v_snd_3957_; 
v_a_3956_ = lean_ctor_get(v___x_3955_, 0);
lean_inc(v_a_3956_);
lean_dec_ref_known(v___x_3955_, 1);
v_snd_3957_ = lean_ctor_get(v_a_3956_, 1);
lean_inc(v_snd_3957_);
lean_dec(v_a_3956_);
v_as_x27_3929_ = v_tail_3937_;
v_b_3930_ = v___x_3939_;
v___y_3932_ = v_snd_3957_;
goto _start;
}
else
{
lean_object* v_a_3959_; lean_object* v___x_3961_; uint8_t v_isShared_3962_; uint8_t v_isSharedCheck_3966_; 
v_a_3959_ = lean_ctor_get(v___x_3955_, 0);
v_isSharedCheck_3966_ = !lean_is_exclusive(v___x_3955_);
if (v_isSharedCheck_3966_ == 0)
{
v___x_3961_ = v___x_3955_;
v_isShared_3962_ = v_isSharedCheck_3966_;
goto v_resetjp_3960_;
}
else
{
lean_inc(v_a_3959_);
lean_dec(v___x_3955_);
v___x_3961_ = lean_box(0);
v_isShared_3962_ = v_isSharedCheck_3966_;
goto v_resetjp_3960_;
}
v_resetjp_3960_:
{
lean_object* v___x_3964_; 
if (v_isShared_3962_ == 0)
{
v___x_3964_ = v___x_3961_;
goto v_reusejp_3963_;
}
else
{
lean_object* v_reuseFailAlloc_3965_; 
v_reuseFailAlloc_3965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3965_, 0, v_a_3959_);
v___x_3964_ = v_reuseFailAlloc_3965_;
goto v_reusejp_3963_;
}
v_reusejp_3963_:
{
return v___x_3964_;
}
}
}
}
else
{
lean_object* v___x_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; 
v___x_3967_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__4));
v___x_3968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3968_, 0, v___x_3967_);
lean_ctor_set(v___x_3968_, 1, v___y_3942_);
v___x_3969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3969_, 0, v___x_3968_);
return v___x_3969_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__13(void){
_start:
{
lean_object* v___x_4026_; lean_object* v___x_4027_; lean_object* v___x_4028_; 
v___x_4026_ = l_Lean_NameSet_empty;
v___x_4027_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__12));
v___x_4028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4028_, 0, v___x_4027_);
lean_ctor_set(v___x_4028_, 1, v___x_4026_);
return v___x_4028_;
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__14(void){
_start:
{
lean_object* v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; 
v___x_4029_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__13, &l_LeanExport_dumpConstant___closed__13_once, _init_l_LeanExport_dumpConstant___closed__13);
v___x_4030_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__12));
v___x_4031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4031_, 0, v___x_4030_);
lean_ctor_set(v___x_4031_, 1, v___x_4029_);
return v___x_4031_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2(void){
_start:
{
lean_object* v___x_4034_; lean_object* v___x_4035_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; 
v___x_4034_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__1));
v___x_4035_ = lean_unsigned_to_nat(11u);
v___x_4036_ = lean_unsigned_to_nat(314u);
v___x_4037_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_4038_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_4039_ = l_mkPanicMessageWithDecl(v___x_4038_, v___x_4037_, v___x_4036_, v___x_4035_, v___x_4034_);
return v___x_4039_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4(void){
_start:
{
lean_object* v___x_4041_; lean_object* v___x_4042_; lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; 
v___x_4041_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__3));
v___x_4042_ = lean_unsigned_to_nat(6u);
v___x_4043_ = lean_unsigned_to_nat(302u);
v___x_4044_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_4045_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_4046_ = l_mkPanicMessageWithDecl(v___x_4045_, v___x_4044_, v___x_4043_, v___x_4042_, v___x_4041_);
return v___x_4046_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(uint8_t v___x_4047_, lean_object* v_val_4048_, lean_object* v_as_x27_4049_, lean_object* v_b_4050_, lean_object* v___y_4051_, lean_object* v___y_4052_){
_start:
{
if (lean_obj_tag(v_as_x27_4049_) == 0)
{
lean_object* v___x_4054_; lean_object* v___x_4055_; 
v___x_4054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4054_, 0, v_b_4050_);
lean_ctor_set(v___x_4054_, 1, v___y_4052_);
v___x_4055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4055_, 0, v___x_4054_);
return v___x_4055_;
}
else
{
lean_object* v_head_4056_; lean_object* v_tail_4057_; lean_object* v___y_4059_; lean_object* v_snd_4090_; lean_object* v_fst_4091_; lean_object* v_fst_4092_; lean_object* v_snd_4093_; lean_object* v___y_4095_; lean_object* v_toConstantVal_4096_; lean_object* v_ctors_4097_; uint8_t v___y_4098_; lean_object* v___y_4177_; lean_object* v_env_4188_; lean_object* v___x_4189_; 
v_head_4056_ = lean_ctor_get(v_as_x27_4049_, 0);
v_tail_4057_ = lean_ctor_get(v_as_x27_4049_, 1);
v_snd_4090_ = lean_ctor_get(v_b_4050_, 1);
lean_inc(v_snd_4090_);
v_fst_4091_ = lean_ctor_get(v_b_4050_, 0);
lean_inc(v_fst_4091_);
lean_dec_ref(v_b_4050_);
v_fst_4092_ = lean_ctor_get(v_snd_4090_, 0);
lean_inc(v_fst_4092_);
v_snd_4093_ = lean_ctor_get(v_snd_4090_, 1);
lean_inc(v_snd_4093_);
lean_dec(v_snd_4090_);
v_env_4188_ = lean_ctor_get(v___y_4051_, 0);
lean_inc(v_head_4056_);
lean_inc_ref(v_env_4188_);
v___x_4189_ = l_Lean_Environment_find_x3f(v_env_4188_, v_head_4056_, v___x_4047_);
if (lean_obj_tag(v___x_4189_) == 0)
{
lean_object* v___x_4190_; lean_object* v___x_4191_; 
v___x_4190_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__8);
v___x_4191_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_4190_);
v___y_4177_ = v___x_4191_;
goto v___jp_4176_;
}
else
{
lean_object* v_val_4192_; 
v_val_4192_ = lean_ctor_get(v___x_4189_, 0);
lean_inc(v_val_4192_);
lean_dec_ref_known(v___x_4189_, 1);
v___y_4177_ = v_val_4192_;
goto v___jp_4176_;
}
v___jp_4058_:
{
if (lean_obj_tag(v___y_4059_) == 0)
{
lean_object* v_a_4060_; lean_object* v___x_4062_; uint8_t v_isShared_4063_; uint8_t v_isSharedCheck_4081_; 
v_a_4060_ = lean_ctor_get(v___y_4059_, 0);
v_isSharedCheck_4081_ = !lean_is_exclusive(v___y_4059_);
if (v_isSharedCheck_4081_ == 0)
{
v___x_4062_ = v___y_4059_;
v_isShared_4063_ = v_isSharedCheck_4081_;
goto v_resetjp_4061_;
}
else
{
lean_inc(v_a_4060_);
lean_dec(v___y_4059_);
v___x_4062_ = lean_box(0);
v_isShared_4063_ = v_isSharedCheck_4081_;
goto v_resetjp_4061_;
}
v_resetjp_4061_:
{
lean_object* v_fst_4064_; 
v_fst_4064_ = lean_ctor_get(v_a_4060_, 0);
lean_inc(v_fst_4064_);
if (lean_obj_tag(v_fst_4064_) == 0)
{
lean_object* v_snd_4065_; lean_object* v___x_4067_; uint8_t v_isShared_4068_; uint8_t v_isSharedCheck_4076_; 
v_snd_4065_ = lean_ctor_get(v_a_4060_, 1);
v_isSharedCheck_4076_ = !lean_is_exclusive(v_a_4060_);
if (v_isSharedCheck_4076_ == 0)
{
lean_object* v_unused_4077_; 
v_unused_4077_ = lean_ctor_get(v_a_4060_, 0);
lean_dec(v_unused_4077_);
v___x_4067_ = v_a_4060_;
v_isShared_4068_ = v_isSharedCheck_4076_;
goto v_resetjp_4066_;
}
else
{
lean_inc(v_snd_4065_);
lean_dec(v_a_4060_);
v___x_4067_ = lean_box(0);
v_isShared_4068_ = v_isSharedCheck_4076_;
goto v_resetjp_4066_;
}
v_resetjp_4066_:
{
lean_object* v_a_4069_; lean_object* v___x_4071_; 
v_a_4069_ = lean_ctor_get(v_fst_4064_, 0);
lean_inc(v_a_4069_);
lean_dec_ref_known(v_fst_4064_, 1);
if (v_isShared_4068_ == 0)
{
lean_ctor_set(v___x_4067_, 0, v_a_4069_);
v___x_4071_ = v___x_4067_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4075_; 
v_reuseFailAlloc_4075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4075_, 0, v_a_4069_);
lean_ctor_set(v_reuseFailAlloc_4075_, 1, v_snd_4065_);
v___x_4071_ = v_reuseFailAlloc_4075_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
lean_object* v___x_4073_; 
if (v_isShared_4063_ == 0)
{
lean_ctor_set(v___x_4062_, 0, v___x_4071_);
v___x_4073_ = v___x_4062_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4074_; 
v_reuseFailAlloc_4074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4074_, 0, v___x_4071_);
v___x_4073_ = v_reuseFailAlloc_4074_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
return v___x_4073_;
}
}
}
}
else
{
lean_object* v_snd_4078_; lean_object* v_a_4079_; 
lean_del_object(v___x_4062_);
v_snd_4078_ = lean_ctor_get(v_a_4060_, 1);
lean_inc(v_snd_4078_);
lean_dec(v_a_4060_);
v_a_4079_ = lean_ctor_get(v_fst_4064_, 0);
lean_inc(v_a_4079_);
lean_dec_ref_known(v_fst_4064_, 1);
v_as_x27_4049_ = v_tail_4057_;
v_b_4050_ = v_a_4079_;
v___y_4052_ = v_snd_4078_;
goto _start;
}
}
}
else
{
lean_object* v_a_4082_; lean_object* v___x_4084_; uint8_t v_isShared_4085_; uint8_t v_isSharedCheck_4089_; 
v_a_4082_ = lean_ctor_get(v___y_4059_, 0);
v_isSharedCheck_4089_ = !lean_is_exclusive(v___y_4059_);
if (v_isSharedCheck_4089_ == 0)
{
v___x_4084_ = v___y_4059_;
v_isShared_4085_ = v_isSharedCheck_4089_;
goto v_resetjp_4083_;
}
else
{
lean_inc(v_a_4082_);
lean_dec(v___y_4059_);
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
v___jp_4094_:
{
lean_object* v___x_4099_; lean_object* v___x_4100_; 
v___x_4099_ = lean_array_push(v_fst_4091_, v___y_4095_);
v___x_4100_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_4098_, v___x_4047_, v_ctors_4097_, v_fst_4092_, v___y_4051_, v___y_4052_);
lean_dec(v_ctors_4097_);
if (lean_obj_tag(v___x_4100_) == 0)
{
lean_object* v_a_4101_; lean_object* v_snd_4102_; lean_object* v_fst_4103_; lean_object* v___x_4105_; uint8_t v_isShared_4106_; uint8_t v_isSharedCheck_4167_; 
v_a_4101_ = lean_ctor_get(v___x_4100_, 0);
lean_inc(v_a_4101_);
lean_dec_ref_known(v___x_4100_, 1);
v_snd_4102_ = lean_ctor_get(v_a_4101_, 1);
v_fst_4103_ = lean_ctor_get(v_a_4101_, 0);
v_isSharedCheck_4167_ = !lean_is_exclusive(v_a_4101_);
if (v_isSharedCheck_4167_ == 0)
{
v___x_4105_ = v_a_4101_;
v_isShared_4106_ = v_isSharedCheck_4167_;
goto v_resetjp_4104_;
}
else
{
lean_inc(v_snd_4102_);
lean_inc(v_fst_4103_);
lean_dec(v_a_4101_);
v___x_4105_ = lean_box(0);
v_isShared_4106_ = v_isSharedCheck_4167_;
goto v_resetjp_4104_;
}
v_resetjp_4104_:
{
lean_object* v_visitedNames_4107_; lean_object* v_visitedLevels_4108_; lean_object* v_visitedExprs_4109_; lean_object* v_visitedConstants_4110_; lean_object* v_noMDataExprs_4111_; uint8_t v_exportMData_4112_; uint8_t v_exportUnsafe_4113_; uint8_t v_ignoreMissing_4114_; lean_object* v_recursorMap_4115_; lean_object* v___x_4117_; uint8_t v_isShared_4118_; uint8_t v_isSharedCheck_4166_; 
v_visitedNames_4107_ = lean_ctor_get(v_snd_4102_, 0);
v_visitedLevels_4108_ = lean_ctor_get(v_snd_4102_, 1);
v_visitedExprs_4109_ = lean_ctor_get(v_snd_4102_, 2);
v_visitedConstants_4110_ = lean_ctor_get(v_snd_4102_, 3);
v_noMDataExprs_4111_ = lean_ctor_get(v_snd_4102_, 4);
v_exportMData_4112_ = lean_ctor_get_uint8(v_snd_4102_, sizeof(void*)*6);
v_exportUnsafe_4113_ = lean_ctor_get_uint8(v_snd_4102_, sizeof(void*)*6 + 1);
v_ignoreMissing_4114_ = lean_ctor_get_uint8(v_snd_4102_, sizeof(void*)*6 + 2);
v_recursorMap_4115_ = lean_ctor_get(v_snd_4102_, 5);
v_isSharedCheck_4166_ = !lean_is_exclusive(v_snd_4102_);
if (v_isSharedCheck_4166_ == 0)
{
v___x_4117_ = v_snd_4102_;
v_isShared_4118_ = v_isSharedCheck_4166_;
goto v_resetjp_4116_;
}
else
{
lean_inc(v_recursorMap_4115_);
lean_inc(v_noMDataExprs_4111_);
lean_inc(v_visitedConstants_4110_);
lean_inc(v_visitedExprs_4109_);
lean_inc(v_visitedLevels_4108_);
lean_inc(v_visitedNames_4107_);
lean_dec(v_snd_4102_);
v___x_4117_ = lean_box(0);
v_isShared_4118_ = v_isSharedCheck_4166_;
goto v_resetjp_4116_;
}
v_resetjp_4116_:
{
lean_object* v_type_4119_; lean_object* v___x_4120_; lean_object* v___x_4122_; 
v_type_4119_ = lean_ctor_get(v_toConstantVal_4096_, 2);
lean_inc_ref(v_type_4119_);
lean_dec_ref(v_toConstantVal_4096_);
lean_inc(v_head_4056_);
v___x_4120_ = l_Lean_NameHashSet_insert(v_visitedConstants_4110_, v_head_4056_);
if (v_isShared_4118_ == 0)
{
lean_ctor_set(v___x_4117_, 3, v___x_4120_);
v___x_4122_ = v___x_4117_;
goto v_reusejp_4121_;
}
else
{
lean_object* v_reuseFailAlloc_4165_; 
v_reuseFailAlloc_4165_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4165_, 0, v_visitedNames_4107_);
lean_ctor_set(v_reuseFailAlloc_4165_, 1, v_visitedLevels_4108_);
lean_ctor_set(v_reuseFailAlloc_4165_, 2, v_visitedExprs_4109_);
lean_ctor_set(v_reuseFailAlloc_4165_, 3, v___x_4120_);
lean_ctor_set(v_reuseFailAlloc_4165_, 4, v_noMDataExprs_4111_);
lean_ctor_set(v_reuseFailAlloc_4165_, 5, v_recursorMap_4115_);
lean_ctor_set_uint8(v_reuseFailAlloc_4165_, sizeof(void*)*6, v_exportMData_4112_);
lean_ctor_set_uint8(v_reuseFailAlloc_4165_, sizeof(void*)*6 + 1, v_exportUnsafe_4113_);
lean_ctor_set_uint8(v_reuseFailAlloc_4165_, sizeof(void*)*6 + 2, v_ignoreMissing_4114_);
v___x_4122_ = v_reuseFailAlloc_4165_;
goto v_reusejp_4121_;
}
v_reusejp_4121_:
{
lean_object* v___x_4123_; 
v___x_4123_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4119_, v___y_4051_, v___x_4122_);
if (lean_obj_tag(v___x_4123_) == 0)
{
lean_object* v_a_4124_; lean_object* v_snd_4125_; lean_object* v___x_4127_; uint8_t v_isShared_4128_; uint8_t v_isSharedCheck_4155_; 
v_a_4124_ = lean_ctor_get(v___x_4123_, 0);
lean_inc(v_a_4124_);
lean_dec_ref_known(v___x_4123_, 1);
v_snd_4125_ = lean_ctor_get(v_a_4124_, 1);
v_isSharedCheck_4155_ = !lean_is_exclusive(v_a_4124_);
if (v_isSharedCheck_4155_ == 0)
{
lean_object* v_unused_4156_; 
v_unused_4156_ = lean_ctor_get(v_a_4124_, 0);
lean_dec(v_unused_4156_);
v___x_4127_ = v_a_4124_;
v_isShared_4128_ = v_isSharedCheck_4155_;
goto v_resetjp_4126_;
}
else
{
lean_inc(v_snd_4125_);
lean_dec(v_a_4124_);
v___x_4127_ = lean_box(0);
v_isShared_4128_ = v_isSharedCheck_4155_;
goto v_resetjp_4126_;
}
v_resetjp_4126_:
{
lean_object* v_toConstantVal_4129_; lean_object* v_recursorMap_4130_; lean_object* v_name_4131_; lean_object* v___x_4132_; 
v_toConstantVal_4129_ = lean_ctor_get(v_val_4048_, 0);
v_recursorMap_4130_ = lean_ctor_get(v_snd_4125_, 5);
v_name_4131_ = lean_ctor_get(v_toConstantVal_4129_, 0);
v___x_4132_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_recursorMap_4130_, v_name_4131_);
if (lean_obj_tag(v___x_4132_) == 1)
{
lean_object* v_val_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; lean_object* v___x_4137_; 
v_val_4133_ = lean_ctor_get(v___x_4132_, 0);
lean_inc(v_val_4133_);
lean_dec_ref_known(v___x_4132_, 1);
v___x_4134_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__0));
v___x_4135_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v___x_4134_, v_snd_4093_, v_val_4133_);
if (v_isShared_4128_ == 0)
{
lean_ctor_set(v___x_4127_, 1, v___x_4135_);
lean_ctor_set(v___x_4127_, 0, v_fst_4103_);
v___x_4137_ = v___x_4127_;
goto v_reusejp_4136_;
}
else
{
lean_object* v_reuseFailAlloc_4142_; 
v_reuseFailAlloc_4142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4142_, 0, v_fst_4103_);
lean_ctor_set(v_reuseFailAlloc_4142_, 1, v___x_4135_);
v___x_4137_ = v_reuseFailAlloc_4142_;
goto v_reusejp_4136_;
}
v_reusejp_4136_:
{
lean_object* v___x_4139_; 
if (v_isShared_4106_ == 0)
{
lean_ctor_set(v___x_4105_, 1, v___x_4137_);
lean_ctor_set(v___x_4105_, 0, v___x_4099_);
v___x_4139_ = v___x_4105_;
goto v_reusejp_4138_;
}
else
{
lean_object* v_reuseFailAlloc_4141_; 
v_reuseFailAlloc_4141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4141_, 0, v___x_4099_);
lean_ctor_set(v_reuseFailAlloc_4141_, 1, v___x_4137_);
v___x_4139_ = v_reuseFailAlloc_4141_;
goto v_reusejp_4138_;
}
v_reusejp_4138_:
{
v_as_x27_4049_ = v_tail_4057_;
v_b_4050_ = v___x_4139_;
v___y_4052_ = v_snd_4125_;
goto _start;
}
}
}
else
{
lean_object* v___x_4143_; lean_object* v___x_4144_; uint8_t v___x_4145_; 
lean_dec(v___x_4132_);
v___x_4143_ = lean_array_get_size(v_fst_4103_);
v___x_4144_ = lean_unsigned_to_nat(0u);
v___x_4145_ = lean_nat_dec_eq(v___x_4143_, v___x_4144_);
if (v___x_4145_ == 0)
{
lean_object* v___x_4146_; lean_object* v___x_4147_; 
lean_del_object(v___x_4127_);
lean_del_object(v___x_4105_);
lean_dec(v_fst_4103_);
lean_dec_ref(v___x_4099_);
lean_dec(v_snd_4093_);
v___x_4146_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__2);
v___x_4147_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v___x_4146_, v___y_4051_, v_snd_4125_);
v___y_4059_ = v___x_4147_;
goto v___jp_4058_;
}
else
{
lean_object* v___x_4149_; 
if (v_isShared_4128_ == 0)
{
lean_ctor_set(v___x_4127_, 1, v_snd_4093_);
lean_ctor_set(v___x_4127_, 0, v_fst_4103_);
v___x_4149_ = v___x_4127_;
goto v_reusejp_4148_;
}
else
{
lean_object* v_reuseFailAlloc_4154_; 
v_reuseFailAlloc_4154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4154_, 0, v_fst_4103_);
lean_ctor_set(v_reuseFailAlloc_4154_, 1, v_snd_4093_);
v___x_4149_ = v_reuseFailAlloc_4154_;
goto v_reusejp_4148_;
}
v_reusejp_4148_:
{
lean_object* v___x_4151_; 
if (v_isShared_4106_ == 0)
{
lean_ctor_set(v___x_4105_, 1, v___x_4149_);
lean_ctor_set(v___x_4105_, 0, v___x_4099_);
v___x_4151_ = v___x_4105_;
goto v_reusejp_4150_;
}
else
{
lean_object* v_reuseFailAlloc_4153_; 
v_reuseFailAlloc_4153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4153_, 0, v___x_4099_);
lean_ctor_set(v_reuseFailAlloc_4153_, 1, v___x_4149_);
v___x_4151_ = v_reuseFailAlloc_4153_;
goto v_reusejp_4150_;
}
v_reusejp_4150_:
{
v_as_x27_4049_ = v_tail_4057_;
v_b_4050_ = v___x_4151_;
v___y_4052_ = v_snd_4125_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4157_; lean_object* v___x_4159_; uint8_t v_isShared_4160_; uint8_t v_isSharedCheck_4164_; 
lean_del_object(v___x_4105_);
lean_dec(v_fst_4103_);
lean_dec_ref(v___x_4099_);
lean_dec(v_snd_4093_);
v_a_4157_ = lean_ctor_get(v___x_4123_, 0);
v_isSharedCheck_4164_ = !lean_is_exclusive(v___x_4123_);
if (v_isSharedCheck_4164_ == 0)
{
v___x_4159_ = v___x_4123_;
v_isShared_4160_ = v_isSharedCheck_4164_;
goto v_resetjp_4158_;
}
else
{
lean_inc(v_a_4157_);
lean_dec(v___x_4123_);
v___x_4159_ = lean_box(0);
v_isShared_4160_ = v_isSharedCheck_4164_;
goto v_resetjp_4158_;
}
v_resetjp_4158_:
{
lean_object* v___x_4162_; 
if (v_isShared_4160_ == 0)
{
v___x_4162_ = v___x_4159_;
goto v_reusejp_4161_;
}
else
{
lean_object* v_reuseFailAlloc_4163_; 
v_reuseFailAlloc_4163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4163_, 0, v_a_4157_);
v___x_4162_ = v_reuseFailAlloc_4163_;
goto v_reusejp_4161_;
}
v_reusejp_4161_:
{
return v___x_4162_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4168_; lean_object* v___x_4170_; uint8_t v_isShared_4171_; uint8_t v_isSharedCheck_4175_; 
lean_dec_ref(v___x_4099_);
lean_dec_ref(v_toConstantVal_4096_);
lean_dec(v_snd_4093_);
v_a_4168_ = lean_ctor_get(v___x_4100_, 0);
v_isSharedCheck_4175_ = !lean_is_exclusive(v___x_4100_);
if (v_isSharedCheck_4175_ == 0)
{
v___x_4170_ = v___x_4100_;
v_isShared_4171_ = v_isSharedCheck_4175_;
goto v_resetjp_4169_;
}
else
{
lean_inc(v_a_4168_);
lean_dec(v___x_4100_);
v___x_4170_ = lean_box(0);
v_isShared_4171_ = v_isSharedCheck_4175_;
goto v_resetjp_4169_;
}
v_resetjp_4169_:
{
lean_object* v___x_4173_; 
if (v_isShared_4171_ == 0)
{
v___x_4173_ = v___x_4170_;
goto v_reusejp_4172_;
}
else
{
lean_object* v_reuseFailAlloc_4174_; 
v_reuseFailAlloc_4174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4174_, 0, v_a_4168_);
v___x_4173_ = v_reuseFailAlloc_4174_;
goto v_reusejp_4172_;
}
v_reusejp_4172_:
{
return v___x_4173_;
}
}
}
}
v___jp_4176_:
{
lean_object* v___x_4178_; uint8_t v_isUnsafe_4179_; 
v___x_4178_ = l_Lean_ConstantInfo_inductiveVal_x21(v___y_4177_);
lean_dec_ref(v___y_4177_);
v_isUnsafe_4179_ = lean_ctor_get_uint8(v___x_4178_, sizeof(void*)*6 + 1);
if (v_isUnsafe_4179_ == 0)
{
lean_object* v_toConstantVal_4180_; lean_object* v_ctors_4181_; uint8_t v___x_4182_; 
v_toConstantVal_4180_ = lean_ctor_get(v___x_4178_, 0);
lean_inc_ref(v_toConstantVal_4180_);
v_ctors_4181_ = lean_ctor_get(v___x_4178_, 4);
lean_inc(v_ctors_4181_);
v___x_4182_ = 1;
v___y_4095_ = v___x_4178_;
v_toConstantVal_4096_ = v_toConstantVal_4180_;
v_ctors_4097_ = v_ctors_4181_;
v___y_4098_ = v___x_4182_;
goto v___jp_4094_;
}
else
{
uint8_t v_exportUnsafe_4183_; 
v_exportUnsafe_4183_ = lean_ctor_get_uint8(v___y_4052_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4183_ == 0)
{
lean_object* v___x_4184_; lean_object* v___x_4185_; 
lean_dec_ref(v___x_4178_);
lean_dec(v_snd_4093_);
lean_dec(v_fst_4092_);
lean_dec(v_fst_4091_);
v___x_4184_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___closed__4);
v___x_4185_ = l_panic___at___00LeanExport_dumpConstant_spec__10(v___x_4184_, v___y_4051_, v___y_4052_);
v___y_4059_ = v___x_4185_;
goto v___jp_4058_;
}
else
{
lean_object* v_toConstantVal_4186_; lean_object* v_ctors_4187_; 
v_toConstantVal_4186_ = lean_ctor_get(v___x_4178_, 0);
lean_inc_ref(v_toConstantVal_4186_);
v_ctors_4187_ = lean_ctor_get(v___x_4178_, 4);
lean_inc(v_ctors_4187_);
v___y_4095_ = v___x_4178_;
v_toConstantVal_4096_ = v_toConstantVal_4186_;
v_ctors_4097_ = v_ctors_4187_;
v___y_4098_ = v_exportUnsafe_4183_;
goto v___jp_4094_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19(lean_object* v_as_4193_, size_t v_sz_4194_, size_t v_i_4195_, lean_object* v_b_4196_, lean_object* v___y_4197_, lean_object* v___y_4198_){
_start:
{
uint8_t v___x_4200_; 
v___x_4200_ = lean_usize_dec_lt(v_i_4195_, v_sz_4194_);
if (v___x_4200_ == 0)
{
lean_object* v___x_4201_; lean_object* v___x_4202_; 
v___x_4201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4201_, 0, v_b_4196_);
lean_ctor_set(v___x_4201_, 1, v___y_4198_);
v___x_4202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4202_, 0, v___x_4201_);
return v___x_4202_;
}
else
{
lean_object* v_visitedNames_4203_; lean_object* v_visitedLevels_4204_; lean_object* v_visitedExprs_4205_; lean_object* v_visitedConstants_4206_; lean_object* v_noMDataExprs_4207_; uint8_t v_exportMData_4208_; uint8_t v_exportUnsafe_4209_; uint8_t v_ignoreMissing_4210_; lean_object* v_recursorMap_4211_; lean_object* v___x_4213_; uint8_t v_isShared_4214_; uint8_t v_isSharedCheck_4230_; 
v_visitedNames_4203_ = lean_ctor_get(v___y_4198_, 0);
v_visitedLevels_4204_ = lean_ctor_get(v___y_4198_, 1);
v_visitedExprs_4205_ = lean_ctor_get(v___y_4198_, 2);
v_visitedConstants_4206_ = lean_ctor_get(v___y_4198_, 3);
v_noMDataExprs_4207_ = lean_ctor_get(v___y_4198_, 4);
v_exportMData_4208_ = lean_ctor_get_uint8(v___y_4198_, sizeof(void*)*6);
v_exportUnsafe_4209_ = lean_ctor_get_uint8(v___y_4198_, sizeof(void*)*6 + 1);
v_ignoreMissing_4210_ = lean_ctor_get_uint8(v___y_4198_, sizeof(void*)*6 + 2);
v_recursorMap_4211_ = lean_ctor_get(v___y_4198_, 5);
v_isSharedCheck_4230_ = !lean_is_exclusive(v___y_4198_);
if (v_isSharedCheck_4230_ == 0)
{
v___x_4213_ = v___y_4198_;
v_isShared_4214_ = v_isSharedCheck_4230_;
goto v_resetjp_4212_;
}
else
{
lean_inc(v_recursorMap_4211_);
lean_inc(v_noMDataExprs_4207_);
lean_inc(v_visitedConstants_4206_);
lean_inc(v_visitedExprs_4205_);
lean_inc(v_visitedLevels_4204_);
lean_inc(v_visitedNames_4203_);
lean_dec(v___y_4198_);
v___x_4213_ = lean_box(0);
v_isShared_4214_ = v_isSharedCheck_4230_;
goto v_resetjp_4212_;
}
v_resetjp_4212_:
{
lean_object* v_a_4215_; lean_object* v_toConstantVal_4216_; lean_object* v_name_4217_; lean_object* v_type_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4222_; 
v_a_4215_ = lean_array_uget_borrowed(v_as_4193_, v_i_4195_);
v_toConstantVal_4216_ = lean_ctor_get(v_a_4215_, 0);
v_name_4217_ = lean_ctor_get(v_toConstantVal_4216_, 0);
v_type_4218_ = lean_ctor_get(v_toConstantVal_4216_, 2);
v___x_4219_ = lean_box(0);
lean_inc(v_name_4217_);
v___x_4220_ = l_Lean_NameHashSet_insert(v_visitedConstants_4206_, v_name_4217_);
if (v_isShared_4214_ == 0)
{
lean_ctor_set(v___x_4213_, 3, v___x_4220_);
v___x_4222_ = v___x_4213_;
goto v_reusejp_4221_;
}
else
{
lean_object* v_reuseFailAlloc_4229_; 
v_reuseFailAlloc_4229_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4229_, 0, v_visitedNames_4203_);
lean_ctor_set(v_reuseFailAlloc_4229_, 1, v_visitedLevels_4204_);
lean_ctor_set(v_reuseFailAlloc_4229_, 2, v_visitedExprs_4205_);
lean_ctor_set(v_reuseFailAlloc_4229_, 3, v___x_4220_);
lean_ctor_set(v_reuseFailAlloc_4229_, 4, v_noMDataExprs_4207_);
lean_ctor_set(v_reuseFailAlloc_4229_, 5, v_recursorMap_4211_);
lean_ctor_set_uint8(v_reuseFailAlloc_4229_, sizeof(void*)*6, v_exportMData_4208_);
lean_ctor_set_uint8(v_reuseFailAlloc_4229_, sizeof(void*)*6 + 1, v_exportUnsafe_4209_);
lean_ctor_set_uint8(v_reuseFailAlloc_4229_, sizeof(void*)*6 + 2, v_ignoreMissing_4210_);
v___x_4222_ = v_reuseFailAlloc_4229_;
goto v_reusejp_4221_;
}
v_reusejp_4221_:
{
lean_object* v___x_4223_; 
lean_inc_ref(v_type_4218_);
v___x_4223_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4218_, v___y_4197_, v___x_4222_);
if (lean_obj_tag(v___x_4223_) == 0)
{
lean_object* v_a_4224_; lean_object* v_snd_4225_; size_t v___x_4226_; size_t v___x_4227_; 
v_a_4224_ = lean_ctor_get(v___x_4223_, 0);
lean_inc(v_a_4224_);
lean_dec_ref_known(v___x_4223_, 1);
v_snd_4225_ = lean_ctor_get(v_a_4224_, 1);
lean_inc(v_snd_4225_);
lean_dec(v_a_4224_);
v___x_4226_ = ((size_t)1ULL);
v___x_4227_ = lean_usize_add(v_i_4195_, v___x_4226_);
v_i_4195_ = v___x_4227_;
v_b_4196_ = v___x_4219_;
v___y_4198_ = v_snd_4225_;
goto _start;
}
else
{
return v___x_4223_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(lean_object* v_as_x27_4231_, lean_object* v_b_4232_, lean_object* v___y_4233_, lean_object* v___y_4234_){
_start:
{
if (lean_obj_tag(v_as_x27_4231_) == 0)
{
lean_object* v___x_4236_; lean_object* v___x_4237_; 
v___x_4236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4236_, 0, v_b_4232_);
lean_ctor_set(v___x_4236_, 1, v___y_4234_);
v___x_4237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4237_, 0, v___x_4236_);
return v___x_4237_;
}
else
{
lean_object* v_head_4238_; lean_object* v_tail_4239_; lean_object* v___x_4240_; lean_object* v___x_4241_; 
v_head_4238_ = lean_ctor_get(v_as_x27_4231_, 0);
v_tail_4239_ = lean_ctor_get(v_as_x27_4231_, 1);
v___x_4240_ = lean_box(0);
lean_inc(v_head_4238_);
v___x_4241_ = l_LeanExport_dumpConstant(v_head_4238_, v___y_4233_, v___y_4234_);
if (lean_obj_tag(v___x_4241_) == 0)
{
lean_object* v_a_4242_; lean_object* v_snd_4243_; 
v_a_4242_ = lean_ctor_get(v___x_4241_, 0);
lean_inc(v_a_4242_);
lean_dec_ref_known(v___x_4241_, 1);
v_snd_4243_ = lean_ctor_get(v_a_4242_, 1);
lean_inc(v_snd_4243_);
lean_dec(v_a_4242_);
v_as_x27_4231_ = v_tail_4239_;
v_b_4232_ = v___x_4240_;
v___y_4234_ = v_snd_4243_;
goto _start;
}
else
{
return v___x_4241_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object* v_c_4245_, lean_object* v_a_4246_, lean_object* v_a_4247_){
_start:
{
lean_object* v___y_4254_; uint8_t v___y_4255_; lean_object* v___y_4256_; lean_object* v_env_4276_; uint8_t v___x_4277_; lean_object* v___x_4278_; 
v_env_4276_ = lean_ctor_get(v_a_4246_, 0);
v___x_4277_ = 0;
lean_inc(v_c_4245_);
lean_inc_ref(v_env_4276_);
v___x_4278_ = l_Lean_Environment_find_x3f(v_env_4276_, v_c_4245_, v___x_4277_);
if (lean_obj_tag(v___x_4278_) == 1)
{
lean_object* v_val_4279_; lean_object* v___x_4280_; lean_object* v___y_4282_; lean_object* v___y_4283_; uint8_t v___y_4284_; lean_object* v___y_4285_; lean_object* v___y_4286_; lean_object* v___y_4287_; lean_object* v___y_4288_; lean_object* v_fst_4289_; lean_object* v_snd_4290_; uint8_t v___x_4713_; 
v_val_4279_ = lean_ctor_get(v___x_4278_, 0);
lean_inc(v_val_4279_);
lean_dec_ref_known(v___x_4278_, 1);
v___x_4280_ = lean_box(0);
v___x_4713_ = l_Lean_ConstantInfo_isUnsafe(v_val_4279_);
if (v___x_4713_ == 0)
{
uint8_t v___x_4714_; 
v___x_4714_ = l_Lean_ConstantInfo_isPartial(v_val_4279_);
if (v___x_4714_ == 0)
{
goto v___jp_4366_;
}
else
{
goto v___jp_4711_;
}
}
else
{
goto v___jp_4711_;
}
v___jp_4281_:
{
size_t v_sz_4291_; size_t v___x_4292_; lean_object* v___x_4293_; 
v_sz_4291_ = lean_array_size(v_fst_4289_);
v___x_4292_ = ((size_t)0ULL);
v___x_4293_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(v_fst_4289_, v_sz_4291_, v___x_4292_, v___y_4287_, v_a_4246_, v_snd_4290_);
if (lean_obj_tag(v___x_4293_) == 0)
{
lean_object* v_a_4294_; lean_object* v_snd_4295_; lean_object* v___x_4296_; 
v_a_4294_ = lean_ctor_get(v___x_4293_, 0);
lean_inc(v_a_4294_);
lean_dec_ref_known(v___x_4293_, 1);
v_snd_4295_ = lean_ctor_get(v_a_4294_, 1);
lean_inc(v_snd_4295_);
lean_dec(v_a_4294_);
v___x_4296_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_fst_4289_, v_sz_4291_, v___x_4292_, v___y_4287_, v_a_4246_, v_snd_4295_);
if (lean_obj_tag(v___x_4296_) == 0)
{
lean_object* v_a_4297_; lean_object* v_snd_4298_; lean_object* v___x_4299_; lean_object* v___x_4300_; lean_object* v___x_4301_; 
v_a_4297_ = lean_ctor_get(v___x_4296_, 0);
lean_inc(v_a_4297_);
lean_dec_ref_known(v___x_4296_, 1);
v_snd_4298_ = lean_ctor_get(v_a_4297_, 1);
lean_inc(v_snd_4298_);
lean_dec(v_a_4297_);
v___x_4299_ = lean_array_to_list(v___y_4288_);
v___x_4300_ = lean_box(0);
v___x_4301_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(v___x_4299_, v___x_4300_, v_a_4246_, v_snd_4298_);
if (lean_obj_tag(v___x_4301_) == 0)
{
lean_object* v_a_4302_; lean_object* v_fst_4303_; lean_object* v_snd_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; 
v_a_4302_ = lean_ctor_get(v___x_4301_, 0);
lean_inc(v_a_4302_);
lean_dec_ref_known(v___x_4301_, 1);
v_fst_4303_ = lean_ctor_get(v_a_4302_, 0);
lean_inc(v_fst_4303_);
v_snd_4304_ = lean_ctor_get(v_a_4302_, 1);
lean_inc(v_snd_4304_);
lean_dec(v_a_4302_);
v___x_4305_ = lean_array_to_list(v___y_4286_);
v___x_4306_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(v___x_4305_, v___x_4300_, v_a_4246_, v_snd_4304_);
if (lean_obj_tag(v___x_4306_) == 0)
{
lean_object* v_a_4307_; lean_object* v_fst_4308_; lean_object* v_snd_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; 
v_a_4307_ = lean_ctor_get(v___x_4306_, 0);
lean_inc(v_a_4307_);
lean_dec_ref_known(v___x_4306_, 1);
v_fst_4308_ = lean_ctor_get(v_a_4307_, 0);
lean_inc(v_fst_4308_);
v_snd_4309_ = lean_ctor_get(v_a_4307_, 1);
lean_inc(v_snd_4309_);
lean_dec(v_a_4307_);
v___x_4310_ = lean_array_to_list(v_fst_4289_);
v___x_4311_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17(v___x_4310_, v___x_4300_, v_a_4246_, v_snd_4309_);
if (lean_obj_tag(v___x_4311_) == 0)
{
lean_object* v_a_4312_; lean_object* v_fst_4313_; lean_object* v_snd_4314_; lean_object* v___x_4315_; lean_object* v___x_4316_; 
v_a_4312_ = lean_ctor_get(v___x_4311_, 0);
lean_inc(v_a_4312_);
lean_dec_ref_known(v___x_4311_, 1);
v_fst_4313_ = lean_ctor_get(v_a_4312_, 0);
lean_inc(v_fst_4313_);
v_snd_4314_ = lean_ctor_get(v_a_4312_, 1);
lean_inc(v_snd_4314_);
lean_dec(v_a_4312_);
v___x_4315_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_4315_, 0, v_fst_4303_);
lean_ctor_set(v___x_4315_, 1, v_fst_4308_);
lean_ctor_set(v___x_4315_, 2, v_fst_4313_);
v___x_4316_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4315_, v_a_4246_, v_snd_4314_);
if (lean_obj_tag(v___x_4316_) == 0)
{
lean_object* v_a_4317_; lean_object* v___x_4319_; uint8_t v_isShared_4320_; uint8_t v_isSharedCheck_4341_; 
v_a_4317_ = lean_ctor_get(v___x_4316_, 0);
v_isSharedCheck_4341_ = !lean_is_exclusive(v___x_4316_);
if (v_isSharedCheck_4341_ == 0)
{
v___x_4319_ = v___x_4316_;
v_isShared_4320_ = v_isSharedCheck_4341_;
goto v_resetjp_4318_;
}
else
{
lean_inc(v_a_4317_);
lean_dec(v___x_4316_);
v___x_4319_ = lean_box(0);
v_isShared_4320_ = v_isSharedCheck_4341_;
goto v_resetjp_4318_;
}
v_resetjp_4318_:
{
lean_object* v_snd_4321_; lean_object* v___x_4323_; uint8_t v_isShared_4324_; uint8_t v_isSharedCheck_4339_; 
v_snd_4321_ = lean_ctor_get(v_a_4317_, 1);
v_isSharedCheck_4339_ = !lean_is_exclusive(v_a_4317_);
if (v_isSharedCheck_4339_ == 0)
{
lean_object* v_unused_4340_; 
v_unused_4340_ = lean_ctor_get(v_a_4317_, 0);
lean_dec(v_unused_4340_);
v___x_4323_ = v_a_4317_;
v_isShared_4324_ = v_isSharedCheck_4339_;
goto v_resetjp_4322_;
}
else
{
lean_inc(v_snd_4321_);
lean_dec(v_a_4317_);
v___x_4323_ = lean_box(0);
v_isShared_4324_ = v_isSharedCheck_4339_;
goto v_resetjp_4322_;
}
v_resetjp_4322_:
{
lean_object* v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; 
v___x_4325_ = l_List_head_x21___redArg(v___x_4280_, v___y_4285_);
v___x_4326_ = l_Lean_mkModeledInductiveModelName(v___x_4325_);
lean_inc(v___x_4326_);
lean_inc_ref(v_env_4276_);
v___x_4327_ = l_Lean_Environment_find_x3f(v_env_4276_, v___x_4326_, v___y_4284_);
if (lean_obj_tag(v___x_4327_) == 0)
{
lean_object* v___x_4328_; lean_object* v___x_4329_; uint8_t v___x_4330_; 
lean_dec(v___x_4326_);
v___x_4328_ = lean_unsigned_to_nat(1u);
v___x_4329_ = l_List_lengthTR___redArg(v___y_4285_);
lean_dec(v___y_4285_);
v___x_4330_ = lean_nat_dec_lt(v___x_4328_, v___x_4329_);
lean_dec(v___x_4329_);
if (v___x_4330_ == 0)
{
uint8_t v___x_4331_; 
v___x_4331_ = lean_nat_dec_lt(v___y_4283_, v___y_4282_);
lean_dec(v___y_4282_);
if (v___x_4331_ == 0)
{
lean_object* v___x_4333_; 
if (v_isShared_4324_ == 0)
{
lean_ctor_set(v___x_4323_, 0, v___y_4287_);
v___x_4333_ = v___x_4323_;
goto v_reusejp_4332_;
}
else
{
lean_object* v_reuseFailAlloc_4337_; 
v_reuseFailAlloc_4337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4337_, 0, v___y_4287_);
lean_ctor_set(v_reuseFailAlloc_4337_, 1, v_snd_4321_);
v___x_4333_ = v_reuseFailAlloc_4337_;
goto v_reusejp_4332_;
}
v_reusejp_4332_:
{
lean_object* v___x_4335_; 
if (v_isShared_4320_ == 0)
{
lean_ctor_set(v___x_4319_, 0, v___x_4333_);
v___x_4335_ = v___x_4319_;
goto v_reusejp_4334_;
}
else
{
lean_object* v_reuseFailAlloc_4336_; 
v_reuseFailAlloc_4336_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4336_, 0, v___x_4333_);
v___x_4335_ = v_reuseFailAlloc_4336_;
goto v_reusejp_4334_;
}
v_reusejp_4334_:
{
return v___x_4335_;
}
}
}
else
{
lean_del_object(v___x_4323_);
lean_del_object(v___x_4319_);
v___y_4254_ = v_snd_4321_;
v___y_4255_ = v___y_4284_;
v___y_4256_ = v___y_4287_;
goto v___jp_4253_;
}
}
else
{
lean_del_object(v___x_4323_);
lean_del_object(v___x_4319_);
lean_dec(v___y_4282_);
v___y_4254_ = v_snd_4321_;
v___y_4255_ = v___y_4284_;
v___y_4256_ = v___y_4287_;
goto v___jp_4253_;
}
}
else
{
lean_dec_ref_known(v___x_4327_, 1);
lean_del_object(v___x_4323_);
lean_del_object(v___x_4319_);
lean_dec(v___y_4285_);
lean_dec(v___y_4282_);
v_c_4245_ = v___x_4326_;
v_a_4247_ = v_snd_4321_;
goto _start;
}
}
}
}
else
{
lean_dec(v___y_4285_);
lean_dec(v___y_4282_);
return v___x_4316_;
}
}
else
{
lean_object* v_a_4342_; lean_object* v___x_4344_; uint8_t v_isShared_4345_; uint8_t v_isSharedCheck_4349_; 
lean_dec(v_fst_4308_);
lean_dec(v_fst_4303_);
lean_dec(v___y_4285_);
lean_dec(v___y_4282_);
v_a_4342_ = lean_ctor_get(v___x_4311_, 0);
v_isSharedCheck_4349_ = !lean_is_exclusive(v___x_4311_);
if (v_isSharedCheck_4349_ == 0)
{
v___x_4344_ = v___x_4311_;
v_isShared_4345_ = v_isSharedCheck_4349_;
goto v_resetjp_4343_;
}
else
{
lean_inc(v_a_4342_);
lean_dec(v___x_4311_);
v___x_4344_ = lean_box(0);
v_isShared_4345_ = v_isSharedCheck_4349_;
goto v_resetjp_4343_;
}
v_resetjp_4343_:
{
lean_object* v___x_4347_; 
if (v_isShared_4345_ == 0)
{
v___x_4347_ = v___x_4344_;
goto v_reusejp_4346_;
}
else
{
lean_object* v_reuseFailAlloc_4348_; 
v_reuseFailAlloc_4348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4348_, 0, v_a_4342_);
v___x_4347_ = v_reuseFailAlloc_4348_;
goto v_reusejp_4346_;
}
v_reusejp_4346_:
{
return v___x_4347_;
}
}
}
}
else
{
lean_object* v_a_4350_; lean_object* v___x_4352_; uint8_t v_isShared_4353_; uint8_t v_isSharedCheck_4357_; 
lean_dec(v_fst_4303_);
lean_dec_ref(v_fst_4289_);
lean_dec(v___y_4285_);
lean_dec(v___y_4282_);
v_a_4350_ = lean_ctor_get(v___x_4306_, 0);
v_isSharedCheck_4357_ = !lean_is_exclusive(v___x_4306_);
if (v_isSharedCheck_4357_ == 0)
{
v___x_4352_ = v___x_4306_;
v_isShared_4353_ = v_isSharedCheck_4357_;
goto v_resetjp_4351_;
}
else
{
lean_inc(v_a_4350_);
lean_dec(v___x_4306_);
v___x_4352_ = lean_box(0);
v_isShared_4353_ = v_isSharedCheck_4357_;
goto v_resetjp_4351_;
}
v_resetjp_4351_:
{
lean_object* v___x_4355_; 
if (v_isShared_4353_ == 0)
{
v___x_4355_ = v___x_4352_;
goto v_reusejp_4354_;
}
else
{
lean_object* v_reuseFailAlloc_4356_; 
v_reuseFailAlloc_4356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4356_, 0, v_a_4350_);
v___x_4355_ = v_reuseFailAlloc_4356_;
goto v_reusejp_4354_;
}
v_reusejp_4354_:
{
return v___x_4355_;
}
}
}
}
else
{
lean_object* v_a_4358_; lean_object* v___x_4360_; uint8_t v_isShared_4361_; uint8_t v_isSharedCheck_4365_; 
lean_dec_ref(v_fst_4289_);
lean_dec(v___y_4286_);
lean_dec(v___y_4285_);
lean_dec(v___y_4282_);
v_a_4358_ = lean_ctor_get(v___x_4301_, 0);
v_isSharedCheck_4365_ = !lean_is_exclusive(v___x_4301_);
if (v_isSharedCheck_4365_ == 0)
{
v___x_4360_ = v___x_4301_;
v_isShared_4361_ = v_isSharedCheck_4365_;
goto v_resetjp_4359_;
}
else
{
lean_inc(v_a_4358_);
lean_dec(v___x_4301_);
v___x_4360_ = lean_box(0);
v_isShared_4361_ = v_isSharedCheck_4365_;
goto v_resetjp_4359_;
}
v_resetjp_4359_:
{
lean_object* v___x_4363_; 
if (v_isShared_4361_ == 0)
{
v___x_4363_ = v___x_4360_;
goto v_reusejp_4362_;
}
else
{
lean_object* v_reuseFailAlloc_4364_; 
v_reuseFailAlloc_4364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4364_, 0, v_a_4358_);
v___x_4363_ = v_reuseFailAlloc_4364_;
goto v_reusejp_4362_;
}
v_reusejp_4362_:
{
return v___x_4363_;
}
}
}
}
else
{
lean_dec_ref(v_fst_4289_);
lean_dec(v___y_4288_);
lean_dec(v___y_4286_);
lean_dec(v___y_4285_);
lean_dec(v___y_4282_);
return v___x_4296_;
}
}
else
{
lean_dec_ref(v_fst_4289_);
lean_dec(v___y_4288_);
lean_dec(v___y_4286_);
lean_dec(v___y_4285_);
lean_dec(v___y_4282_);
return v___x_4293_;
}
}
v___jp_4366_:
{
lean_object* v_visitedNames_4367_; lean_object* v_visitedLevels_4368_; lean_object* v_visitedExprs_4369_; lean_object* v_visitedConstants_4370_; lean_object* v_noMDataExprs_4371_; uint8_t v_exportMData_4372_; uint8_t v_exportUnsafe_4373_; uint8_t v_ignoreMissing_4374_; lean_object* v_recursorMap_4375_; uint8_t v___x_4376_; 
v_visitedNames_4367_ = lean_ctor_get(v_a_4247_, 0);
v_visitedLevels_4368_ = lean_ctor_get(v_a_4247_, 1);
v_visitedExprs_4369_ = lean_ctor_get(v_a_4247_, 2);
v_visitedConstants_4370_ = lean_ctor_get(v_a_4247_, 3);
v_noMDataExprs_4371_ = lean_ctor_get(v_a_4247_, 4);
v_exportMData_4372_ = lean_ctor_get_uint8(v_a_4247_, sizeof(void*)*6);
v_exportUnsafe_4373_ = lean_ctor_get_uint8(v_a_4247_, sizeof(void*)*6 + 1);
v_ignoreMissing_4374_ = lean_ctor_get_uint8(v_a_4247_, sizeof(void*)*6 + 2);
v_recursorMap_4375_ = lean_ctor_get(v_a_4247_, 5);
v___x_4376_ = l_Lean_NameHashSet_contains(v_visitedConstants_4370_, v_c_4245_);
if (v___x_4376_ == 0)
{
lean_object* v___x_4378_; uint8_t v_isShared_4379_; uint8_t v_isSharedCheck_4704_; 
lean_inc(v_recursorMap_4375_);
lean_inc_ref(v_noMDataExprs_4371_);
lean_inc_ref(v_visitedConstants_4370_);
lean_inc_ref(v_visitedExprs_4369_);
lean_inc_ref(v_visitedLevels_4368_);
lean_inc_ref(v_visitedNames_4367_);
v_isSharedCheck_4704_ = !lean_is_exclusive(v_a_4247_);
if (v_isSharedCheck_4704_ == 0)
{
lean_object* v_unused_4705_; lean_object* v_unused_4706_; lean_object* v_unused_4707_; lean_object* v_unused_4708_; lean_object* v_unused_4709_; lean_object* v_unused_4710_; 
v_unused_4705_ = lean_ctor_get(v_a_4247_, 5);
lean_dec(v_unused_4705_);
v_unused_4706_ = lean_ctor_get(v_a_4247_, 4);
lean_dec(v_unused_4706_);
v_unused_4707_ = lean_ctor_get(v_a_4247_, 3);
lean_dec(v_unused_4707_);
v_unused_4708_ = lean_ctor_get(v_a_4247_, 2);
lean_dec(v_unused_4708_);
v_unused_4709_ = lean_ctor_get(v_a_4247_, 1);
lean_dec(v_unused_4709_);
v_unused_4710_ = lean_ctor_get(v_a_4247_, 0);
lean_dec(v_unused_4710_);
v___x_4378_ = v_a_4247_;
v_isShared_4379_ = v_isSharedCheck_4704_;
goto v_resetjp_4377_;
}
else
{
lean_dec(v_a_4247_);
v___x_4378_ = lean_box(0);
v_isShared_4379_ = v_isSharedCheck_4704_;
goto v_resetjp_4377_;
}
v_resetjp_4377_:
{
lean_object* v___x_4380_; lean_object* v___x_4382_; 
lean_inc(v_c_4245_);
v___x_4380_ = l_Lean_NameHashSet_insert(v_visitedConstants_4370_, v_c_4245_);
if (v_isShared_4379_ == 0)
{
lean_ctor_set(v___x_4378_, 3, v___x_4380_);
v___x_4382_ = v___x_4378_;
goto v_reusejp_4381_;
}
else
{
lean_object* v_reuseFailAlloc_4703_; 
v_reuseFailAlloc_4703_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4703_, 0, v_visitedNames_4367_);
lean_ctor_set(v_reuseFailAlloc_4703_, 1, v_visitedLevels_4368_);
lean_ctor_set(v_reuseFailAlloc_4703_, 2, v_visitedExprs_4369_);
lean_ctor_set(v_reuseFailAlloc_4703_, 3, v___x_4380_);
lean_ctor_set(v_reuseFailAlloc_4703_, 4, v_noMDataExprs_4371_);
lean_ctor_set(v_reuseFailAlloc_4703_, 5, v_recursorMap_4375_);
lean_ctor_set_uint8(v_reuseFailAlloc_4703_, sizeof(void*)*6, v_exportMData_4372_);
lean_ctor_set_uint8(v_reuseFailAlloc_4703_, sizeof(void*)*6 + 1, v_exportUnsafe_4373_);
lean_ctor_set_uint8(v_reuseFailAlloc_4703_, sizeof(void*)*6 + 2, v_ignoreMissing_4374_);
v___x_4382_ = v_reuseFailAlloc_4703_;
goto v_reusejp_4381_;
}
v_reusejp_4381_:
{
switch(lean_obj_tag(v_val_4279_))
{
case 0:
{
lean_object* v_val_4383_; lean_object* v_toConstantVal_4384_; uint8_t v_isUnsafe_4385_; lean_object* v___x_4387_; uint8_t v_isShared_4388_; uint8_t v_isSharedCheck_4430_; 
v_val_4383_ = lean_ctor_get(v_val_4279_, 0);
lean_inc_ref(v_val_4383_);
lean_dec_ref_known(v_val_4279_, 1);
v_toConstantVal_4384_ = lean_ctor_get(v_val_4383_, 0);
v_isUnsafe_4385_ = lean_ctor_get_uint8(v_val_4383_, sizeof(void*)*1);
v_isSharedCheck_4430_ = !lean_is_exclusive(v_val_4383_);
if (v_isSharedCheck_4430_ == 0)
{
v___x_4387_ = v_val_4383_;
v_isShared_4388_ = v_isSharedCheck_4430_;
goto v_resetjp_4386_;
}
else
{
lean_inc(v_toConstantVal_4384_);
lean_dec(v_val_4383_);
v___x_4387_ = lean_box(0);
v_isShared_4388_ = v_isSharedCheck_4430_;
goto v_resetjp_4386_;
}
v_resetjp_4386_:
{
lean_object* v_type_4389_; lean_object* v___x_4390_; 
v_type_4389_ = lean_ctor_get(v_toConstantVal_4384_, 2);
lean_inc_ref(v_type_4389_);
v___x_4390_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4389_, v_a_4246_, v___x_4382_);
if (lean_obj_tag(v___x_4390_) == 0)
{
lean_object* v_a_4391_; lean_object* v_snd_4392_; lean_object* v___x_4393_; 
v_a_4391_ = lean_ctor_get(v___x_4390_, 0);
lean_inc(v_a_4391_);
lean_dec_ref_known(v___x_4390_, 1);
v_snd_4392_ = lean_ctor_get(v_a_4391_, 1);
lean_inc(v_snd_4392_);
lean_dec(v_a_4391_);
v___x_4393_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4384_, v_a_4246_, v_snd_4392_);
if (lean_obj_tag(v___x_4393_) == 0)
{
lean_object* v_a_4394_; lean_object* v_fst_4395_; lean_object* v_snd_4396_; lean_object* v___x_4398_; 
v_a_4394_ = lean_ctor_get(v___x_4393_, 0);
lean_inc(v_a_4394_);
lean_dec_ref_known(v___x_4393_, 1);
v_fst_4395_ = lean_ctor_get(v_a_4394_, 0);
lean_inc(v_fst_4395_);
v_snd_4396_ = lean_ctor_get(v_a_4394_, 1);
lean_inc(v_snd_4396_);
lean_dec(v_a_4394_);
if (v_isShared_4388_ == 0)
{
lean_ctor_set(v___x_4387_, 0, v_fst_4395_);
v___x_4398_ = v___x_4387_;
goto v_reusejp_4397_;
}
else
{
lean_object* v_reuseFailAlloc_4421_; 
v_reuseFailAlloc_4421_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_4421_, 0, v_fst_4395_);
lean_ctor_set_uint8(v_reuseFailAlloc_4421_, sizeof(void*)*1, v_isUnsafe_4385_);
v___x_4398_ = v_reuseFailAlloc_4421_;
goto v_reusejp_4397_;
}
v_reusejp_4397_:
{
lean_object* v___x_4399_; 
v___x_4399_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4398_, v_a_4246_, v_snd_4396_);
if (lean_obj_tag(v___x_4399_) == 0)
{
lean_object* v_a_4400_; lean_object* v___x_4402_; uint8_t v_isShared_4403_; uint8_t v_isSharedCheck_4420_; 
v_a_4400_ = lean_ctor_get(v___x_4399_, 0);
v_isSharedCheck_4420_ = !lean_is_exclusive(v___x_4399_);
if (v_isSharedCheck_4420_ == 0)
{
v___x_4402_ = v___x_4399_;
v_isShared_4403_ = v_isSharedCheck_4420_;
goto v_resetjp_4401_;
}
else
{
lean_inc(v_a_4400_);
lean_dec(v___x_4399_);
v___x_4402_ = lean_box(0);
v_isShared_4403_ = v_isSharedCheck_4420_;
goto v_resetjp_4401_;
}
v_resetjp_4401_:
{
lean_object* v_snd_4404_; lean_object* v___x_4406_; uint8_t v_isShared_4407_; uint8_t v_isSharedCheck_4418_; 
v_snd_4404_ = lean_ctor_get(v_a_4400_, 1);
v_isSharedCheck_4418_ = !lean_is_exclusive(v_a_4400_);
if (v_isSharedCheck_4418_ == 0)
{
lean_object* v_unused_4419_; 
v_unused_4419_ = lean_ctor_get(v_a_4400_, 0);
lean_dec(v_unused_4419_);
v___x_4406_ = v_a_4400_;
v_isShared_4407_ = v_isSharedCheck_4418_;
goto v_resetjp_4405_;
}
else
{
lean_inc(v_snd_4404_);
lean_dec(v_a_4400_);
v___x_4406_ = lean_box(0);
v_isShared_4407_ = v_isSharedCheck_4418_;
goto v_resetjp_4405_;
}
v_resetjp_4405_:
{
lean_object* v___x_4408_; lean_object* v___x_4409_; 
v___x_4408_ = l_Lean_mkModeledInductiveModelName(v_c_4245_);
lean_inc(v___x_4408_);
lean_inc_ref(v_env_4276_);
v___x_4409_ = l_Lean_Environment_find_x3f(v_env_4276_, v___x_4408_, v___x_4376_);
if (lean_obj_tag(v___x_4409_) == 0)
{
lean_object* v___x_4410_; lean_object* v___x_4412_; 
lean_dec(v___x_4408_);
v___x_4410_ = lean_box(0);
if (v_isShared_4407_ == 0)
{
lean_ctor_set(v___x_4406_, 0, v___x_4410_);
v___x_4412_ = v___x_4406_;
goto v_reusejp_4411_;
}
else
{
lean_object* v_reuseFailAlloc_4416_; 
v_reuseFailAlloc_4416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4416_, 0, v___x_4410_);
lean_ctor_set(v_reuseFailAlloc_4416_, 1, v_snd_4404_);
v___x_4412_ = v_reuseFailAlloc_4416_;
goto v_reusejp_4411_;
}
v_reusejp_4411_:
{
lean_object* v___x_4414_; 
if (v_isShared_4403_ == 0)
{
lean_ctor_set(v___x_4402_, 0, v___x_4412_);
v___x_4414_ = v___x_4402_;
goto v_reusejp_4413_;
}
else
{
lean_object* v_reuseFailAlloc_4415_; 
v_reuseFailAlloc_4415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4415_, 0, v___x_4412_);
v___x_4414_ = v_reuseFailAlloc_4415_;
goto v_reusejp_4413_;
}
v_reusejp_4413_:
{
return v___x_4414_;
}
}
}
else
{
lean_dec_ref_known(v___x_4409_, 1);
lean_del_object(v___x_4406_);
lean_del_object(v___x_4402_);
v_c_4245_ = v___x_4408_;
v_a_4247_ = v_snd_4404_;
goto _start;
}
}
}
}
else
{
lean_dec(v_c_4245_);
return v___x_4399_;
}
}
}
else
{
lean_object* v_a_4422_; lean_object* v___x_4424_; uint8_t v_isShared_4425_; uint8_t v_isSharedCheck_4429_; 
lean_del_object(v___x_4387_);
lean_dec(v_c_4245_);
v_a_4422_ = lean_ctor_get(v___x_4393_, 0);
v_isSharedCheck_4429_ = !lean_is_exclusive(v___x_4393_);
if (v_isSharedCheck_4429_ == 0)
{
v___x_4424_ = v___x_4393_;
v_isShared_4425_ = v_isSharedCheck_4429_;
goto v_resetjp_4423_;
}
else
{
lean_inc(v_a_4422_);
lean_dec(v___x_4393_);
v___x_4424_ = lean_box(0);
v_isShared_4425_ = v_isSharedCheck_4429_;
goto v_resetjp_4423_;
}
v_resetjp_4423_:
{
lean_object* v___x_4427_; 
if (v_isShared_4425_ == 0)
{
v___x_4427_ = v___x_4424_;
goto v_reusejp_4426_;
}
else
{
lean_object* v_reuseFailAlloc_4428_; 
v_reuseFailAlloc_4428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4428_, 0, v_a_4422_);
v___x_4427_ = v_reuseFailAlloc_4428_;
goto v_reusejp_4426_;
}
v_reusejp_4426_:
{
return v___x_4427_;
}
}
}
}
else
{
lean_del_object(v___x_4387_);
lean_dec_ref(v_toConstantVal_4384_);
lean_dec(v_c_4245_);
return v___x_4390_;
}
}
}
case 1:
{
lean_object* v_val_4431_; lean_object* v_toConstantVal_4432_; lean_object* v_value_4433_; lean_object* v_hints_4434_; uint8_t v_safety_4435_; lean_object* v_all_4436_; lean_object* v_type_4437_; lean_object* v___x_4438_; 
lean_dec(v_c_4245_);
v_val_4431_ = lean_ctor_get(v_val_4279_, 0);
lean_inc_ref(v_val_4431_);
lean_dec_ref_known(v_val_4279_, 1);
v_toConstantVal_4432_ = lean_ctor_get(v_val_4431_, 0);
lean_inc_ref(v_toConstantVal_4432_);
v_value_4433_ = lean_ctor_get(v_val_4431_, 1);
lean_inc_ref(v_value_4433_);
v_hints_4434_ = lean_ctor_get(v_val_4431_, 2);
lean_inc(v_hints_4434_);
v_safety_4435_ = lean_ctor_get_uint8(v_val_4431_, sizeof(void*)*4);
v_all_4436_ = lean_ctor_get(v_val_4431_, 3);
lean_inc(v_all_4436_);
lean_dec_ref(v_val_4431_);
v_type_4437_ = lean_ctor_get(v_toConstantVal_4432_, 2);
lean_inc_ref(v_type_4437_);
v___x_4438_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4437_, v_a_4246_, v___x_4382_);
if (lean_obj_tag(v___x_4438_) == 0)
{
lean_object* v_a_4439_; lean_object* v_snd_4440_; lean_object* v___x_4441_; 
v_a_4439_ = lean_ctor_get(v___x_4438_, 0);
lean_inc(v_a_4439_);
lean_dec_ref_known(v___x_4438_, 1);
v_snd_4440_ = lean_ctor_get(v_a_4439_, 1);
lean_inc(v_snd_4440_);
lean_dec(v_a_4439_);
lean_inc_ref(v_value_4433_);
v___x_4441_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4433_, v_a_4246_, v_snd_4440_);
if (lean_obj_tag(v___x_4441_) == 0)
{
lean_object* v_a_4442_; lean_object* v_snd_4443_; lean_object* v___x_4444_; 
v_a_4442_ = lean_ctor_get(v___x_4441_, 0);
lean_inc(v_a_4442_);
lean_dec_ref_known(v___x_4441_, 1);
v_snd_4443_ = lean_ctor_get(v_a_4442_, 1);
lean_inc(v_snd_4443_);
lean_dec(v_a_4442_);
v___x_4444_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4432_, v_a_4246_, v_snd_4443_);
if (lean_obj_tag(v___x_4444_) == 0)
{
lean_object* v_a_4445_; lean_object* v_fst_4446_; lean_object* v_snd_4447_; lean_object* v___x_4448_; 
v_a_4445_ = lean_ctor_get(v___x_4444_, 0);
lean_inc(v_a_4445_);
lean_dec_ref_known(v___x_4444_, 1);
v_fst_4446_ = lean_ctor_get(v_a_4445_, 0);
lean_inc(v_fst_4446_);
v_snd_4447_ = lean_ctor_get(v_a_4445_, 1);
lean_inc(v_snd_4447_);
lean_dec(v_a_4445_);
v___x_4448_ = l_LeanExport_dumpExpr(v_value_4433_, v_a_4246_, v_snd_4447_);
if (lean_obj_tag(v___x_4448_) == 0)
{
lean_object* v_a_4449_; lean_object* v_fst_4450_; lean_object* v_snd_4451_; lean_object* v___x_4452_; 
v_a_4449_ = lean_ctor_get(v___x_4448_, 0);
lean_inc(v_a_4449_);
lean_dec_ref_known(v___x_4448_, 1);
v_fst_4450_ = lean_ctor_get(v_a_4449_, 0);
lean_inc(v_fst_4450_);
v_snd_4451_ = lean_ctor_get(v_a_4449_, 1);
lean_inc(v_snd_4451_);
lean_dec(v_a_4449_);
v___x_4452_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4436_, v_a_4246_, v_snd_4451_);
if (lean_obj_tag(v___x_4452_) == 0)
{
lean_object* v_a_4453_; lean_object* v_fst_4454_; lean_object* v_snd_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; lean_object* v___x_4459_; 
v_a_4453_ = lean_ctor_get(v___x_4452_, 0);
lean_inc(v_a_4453_);
lean_dec_ref_known(v___x_4452_, 1);
v_fst_4454_ = lean_ctor_get(v_a_4453_, 0);
lean_inc(v_fst_4454_);
v_snd_4455_ = lean_ctor_get(v_a_4453_, 1);
lean_inc(v_snd_4455_);
lean_dec(v_a_4453_);
v___x_4456_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toRec(v_hints_4434_);
lean_dec(v_hints_4434_);
v___x_4457_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling(v_safety_4435_);
v___x_4458_ = lean_alloc_ctor(1, 5, 0);
lean_ctor_set(v___x_4458_, 0, v_fst_4446_);
lean_ctor_set(v___x_4458_, 1, v_fst_4450_);
lean_ctor_set(v___x_4458_, 2, v___x_4456_);
lean_ctor_set(v___x_4458_, 3, v___x_4457_);
lean_ctor_set(v___x_4458_, 4, v_fst_4454_);
v___x_4459_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4458_, v_a_4246_, v_snd_4455_);
return v___x_4459_;
}
else
{
lean_object* v_a_4460_; lean_object* v___x_4462_; uint8_t v_isShared_4463_; uint8_t v_isSharedCheck_4467_; 
lean_dec(v_fst_4450_);
lean_dec(v_fst_4446_);
lean_dec(v_hints_4434_);
v_a_4460_ = lean_ctor_get(v___x_4452_, 0);
v_isSharedCheck_4467_ = !lean_is_exclusive(v___x_4452_);
if (v_isSharedCheck_4467_ == 0)
{
v___x_4462_ = v___x_4452_;
v_isShared_4463_ = v_isSharedCheck_4467_;
goto v_resetjp_4461_;
}
else
{
lean_inc(v_a_4460_);
lean_dec(v___x_4452_);
v___x_4462_ = lean_box(0);
v_isShared_4463_ = v_isSharedCheck_4467_;
goto v_resetjp_4461_;
}
v_resetjp_4461_:
{
lean_object* v___x_4465_; 
if (v_isShared_4463_ == 0)
{
v___x_4465_ = v___x_4462_;
goto v_reusejp_4464_;
}
else
{
lean_object* v_reuseFailAlloc_4466_; 
v_reuseFailAlloc_4466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4466_, 0, v_a_4460_);
v___x_4465_ = v_reuseFailAlloc_4466_;
goto v_reusejp_4464_;
}
v_reusejp_4464_:
{
return v___x_4465_;
}
}
}
}
else
{
lean_object* v_a_4468_; lean_object* v___x_4470_; uint8_t v_isShared_4471_; uint8_t v_isSharedCheck_4475_; 
lean_dec(v_fst_4446_);
lean_dec(v_all_4436_);
lean_dec(v_hints_4434_);
v_a_4468_ = lean_ctor_get(v___x_4448_, 0);
v_isSharedCheck_4475_ = !lean_is_exclusive(v___x_4448_);
if (v_isSharedCheck_4475_ == 0)
{
v___x_4470_ = v___x_4448_;
v_isShared_4471_ = v_isSharedCheck_4475_;
goto v_resetjp_4469_;
}
else
{
lean_inc(v_a_4468_);
lean_dec(v___x_4448_);
v___x_4470_ = lean_box(0);
v_isShared_4471_ = v_isSharedCheck_4475_;
goto v_resetjp_4469_;
}
v_resetjp_4469_:
{
lean_object* v___x_4473_; 
if (v_isShared_4471_ == 0)
{
v___x_4473_ = v___x_4470_;
goto v_reusejp_4472_;
}
else
{
lean_object* v_reuseFailAlloc_4474_; 
v_reuseFailAlloc_4474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4474_, 0, v_a_4468_);
v___x_4473_ = v_reuseFailAlloc_4474_;
goto v_reusejp_4472_;
}
v_reusejp_4472_:
{
return v___x_4473_;
}
}
}
}
else
{
lean_object* v_a_4476_; lean_object* v___x_4478_; uint8_t v_isShared_4479_; uint8_t v_isSharedCheck_4483_; 
lean_dec(v_all_4436_);
lean_dec(v_hints_4434_);
lean_dec_ref(v_value_4433_);
v_a_4476_ = lean_ctor_get(v___x_4444_, 0);
v_isSharedCheck_4483_ = !lean_is_exclusive(v___x_4444_);
if (v_isSharedCheck_4483_ == 0)
{
v___x_4478_ = v___x_4444_;
v_isShared_4479_ = v_isSharedCheck_4483_;
goto v_resetjp_4477_;
}
else
{
lean_inc(v_a_4476_);
lean_dec(v___x_4444_);
v___x_4478_ = lean_box(0);
v_isShared_4479_ = v_isSharedCheck_4483_;
goto v_resetjp_4477_;
}
v_resetjp_4477_:
{
lean_object* v___x_4481_; 
if (v_isShared_4479_ == 0)
{
v___x_4481_ = v___x_4478_;
goto v_reusejp_4480_;
}
else
{
lean_object* v_reuseFailAlloc_4482_; 
v_reuseFailAlloc_4482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4482_, 0, v_a_4476_);
v___x_4481_ = v_reuseFailAlloc_4482_;
goto v_reusejp_4480_;
}
v_reusejp_4480_:
{
return v___x_4481_;
}
}
}
}
else
{
lean_dec(v_all_4436_);
lean_dec(v_hints_4434_);
lean_dec_ref(v_value_4433_);
lean_dec_ref(v_toConstantVal_4432_);
return v___x_4441_;
}
}
else
{
lean_dec(v_all_4436_);
lean_dec(v_hints_4434_);
lean_dec_ref(v_value_4433_);
lean_dec_ref(v_toConstantVal_4432_);
return v___x_4438_;
}
}
case 2:
{
lean_object* v_val_4484_; lean_object* v_toConstantVal_4485_; lean_object* v_value_4486_; lean_object* v_all_4487_; lean_object* v___x_4489_; uint8_t v_isShared_4490_; uint8_t v_isSharedCheck_4538_; 
lean_dec(v_c_4245_);
v_val_4484_ = lean_ctor_get(v_val_4279_, 0);
lean_inc_ref(v_val_4484_);
lean_dec_ref_known(v_val_4279_, 1);
v_toConstantVal_4485_ = lean_ctor_get(v_val_4484_, 0);
v_value_4486_ = lean_ctor_get(v_val_4484_, 1);
v_all_4487_ = lean_ctor_get(v_val_4484_, 2);
v_isSharedCheck_4538_ = !lean_is_exclusive(v_val_4484_);
if (v_isSharedCheck_4538_ == 0)
{
v___x_4489_ = v_val_4484_;
v_isShared_4490_ = v_isSharedCheck_4538_;
goto v_resetjp_4488_;
}
else
{
lean_inc(v_all_4487_);
lean_inc(v_value_4486_);
lean_inc(v_toConstantVal_4485_);
lean_dec(v_val_4484_);
v___x_4489_ = lean_box(0);
v_isShared_4490_ = v_isSharedCheck_4538_;
goto v_resetjp_4488_;
}
v_resetjp_4488_:
{
lean_object* v_type_4491_; lean_object* v___x_4492_; 
v_type_4491_ = lean_ctor_get(v_toConstantVal_4485_, 2);
lean_inc_ref(v_type_4491_);
v___x_4492_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4491_, v_a_4246_, v___x_4382_);
if (lean_obj_tag(v___x_4492_) == 0)
{
lean_object* v_a_4493_; lean_object* v_snd_4494_; lean_object* v___x_4495_; 
v_a_4493_ = lean_ctor_get(v___x_4492_, 0);
lean_inc(v_a_4493_);
lean_dec_ref_known(v___x_4492_, 1);
v_snd_4494_ = lean_ctor_get(v_a_4493_, 1);
lean_inc(v_snd_4494_);
lean_dec(v_a_4493_);
lean_inc_ref(v_value_4486_);
v___x_4495_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4486_, v_a_4246_, v_snd_4494_);
if (lean_obj_tag(v___x_4495_) == 0)
{
lean_object* v_a_4496_; lean_object* v_snd_4497_; lean_object* v___x_4498_; 
v_a_4496_ = lean_ctor_get(v___x_4495_, 0);
lean_inc(v_a_4496_);
lean_dec_ref_known(v___x_4495_, 1);
v_snd_4497_ = lean_ctor_get(v_a_4496_, 1);
lean_inc(v_snd_4497_);
lean_dec(v_a_4496_);
v___x_4498_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4485_, v_a_4246_, v_snd_4497_);
if (lean_obj_tag(v___x_4498_) == 0)
{
lean_object* v_a_4499_; lean_object* v_fst_4500_; lean_object* v_snd_4501_; lean_object* v___x_4502_; 
v_a_4499_ = lean_ctor_get(v___x_4498_, 0);
lean_inc(v_a_4499_);
lean_dec_ref_known(v___x_4498_, 1);
v_fst_4500_ = lean_ctor_get(v_a_4499_, 0);
lean_inc(v_fst_4500_);
v_snd_4501_ = lean_ctor_get(v_a_4499_, 1);
lean_inc(v_snd_4501_);
lean_dec(v_a_4499_);
v___x_4502_ = l_LeanExport_dumpExpr(v_value_4486_, v_a_4246_, v_snd_4501_);
if (lean_obj_tag(v___x_4502_) == 0)
{
lean_object* v_a_4503_; lean_object* v_fst_4504_; lean_object* v_snd_4505_; lean_object* v___x_4506_; 
v_a_4503_ = lean_ctor_get(v___x_4502_, 0);
lean_inc(v_a_4503_);
lean_dec_ref_known(v___x_4502_, 1);
v_fst_4504_ = lean_ctor_get(v_a_4503_, 0);
lean_inc(v_fst_4504_);
v_snd_4505_ = lean_ctor_get(v_a_4503_, 1);
lean_inc(v_snd_4505_);
lean_dec(v_a_4503_);
v___x_4506_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4487_, v_a_4246_, v_snd_4505_);
if (lean_obj_tag(v___x_4506_) == 0)
{
lean_object* v_a_4507_; lean_object* v_fst_4508_; lean_object* v_snd_4509_; lean_object* v___x_4511_; 
v_a_4507_ = lean_ctor_get(v___x_4506_, 0);
lean_inc(v_a_4507_);
lean_dec_ref_known(v___x_4506_, 1);
v_fst_4508_ = lean_ctor_get(v_a_4507_, 0);
lean_inc(v_fst_4508_);
v_snd_4509_ = lean_ctor_get(v_a_4507_, 1);
lean_inc(v_snd_4509_);
lean_dec(v_a_4507_);
if (v_isShared_4490_ == 0)
{
lean_ctor_set_tag(v___x_4489_, 2);
lean_ctor_set(v___x_4489_, 2, v_fst_4508_);
lean_ctor_set(v___x_4489_, 1, v_fst_4504_);
lean_ctor_set(v___x_4489_, 0, v_fst_4500_);
v___x_4511_ = v___x_4489_;
goto v_reusejp_4510_;
}
else
{
lean_object* v_reuseFailAlloc_4513_; 
v_reuseFailAlloc_4513_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4513_, 0, v_fst_4500_);
lean_ctor_set(v_reuseFailAlloc_4513_, 1, v_fst_4504_);
lean_ctor_set(v_reuseFailAlloc_4513_, 2, v_fst_4508_);
v___x_4511_ = v_reuseFailAlloc_4513_;
goto v_reusejp_4510_;
}
v_reusejp_4510_:
{
lean_object* v___x_4512_; 
v___x_4512_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4511_, v_a_4246_, v_snd_4509_);
return v___x_4512_;
}
}
else
{
lean_object* v_a_4514_; lean_object* v___x_4516_; uint8_t v_isShared_4517_; uint8_t v_isSharedCheck_4521_; 
lean_dec(v_fst_4504_);
lean_dec(v_fst_4500_);
lean_del_object(v___x_4489_);
v_a_4514_ = lean_ctor_get(v___x_4506_, 0);
v_isSharedCheck_4521_ = !lean_is_exclusive(v___x_4506_);
if (v_isSharedCheck_4521_ == 0)
{
v___x_4516_ = v___x_4506_;
v_isShared_4517_ = v_isSharedCheck_4521_;
goto v_resetjp_4515_;
}
else
{
lean_inc(v_a_4514_);
lean_dec(v___x_4506_);
v___x_4516_ = lean_box(0);
v_isShared_4517_ = v_isSharedCheck_4521_;
goto v_resetjp_4515_;
}
v_resetjp_4515_:
{
lean_object* v___x_4519_; 
if (v_isShared_4517_ == 0)
{
v___x_4519_ = v___x_4516_;
goto v_reusejp_4518_;
}
else
{
lean_object* v_reuseFailAlloc_4520_; 
v_reuseFailAlloc_4520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4520_, 0, v_a_4514_);
v___x_4519_ = v_reuseFailAlloc_4520_;
goto v_reusejp_4518_;
}
v_reusejp_4518_:
{
return v___x_4519_;
}
}
}
}
else
{
lean_object* v_a_4522_; lean_object* v___x_4524_; uint8_t v_isShared_4525_; uint8_t v_isSharedCheck_4529_; 
lean_dec(v_fst_4500_);
lean_del_object(v___x_4489_);
lean_dec(v_all_4487_);
v_a_4522_ = lean_ctor_get(v___x_4502_, 0);
v_isSharedCheck_4529_ = !lean_is_exclusive(v___x_4502_);
if (v_isSharedCheck_4529_ == 0)
{
v___x_4524_ = v___x_4502_;
v_isShared_4525_ = v_isSharedCheck_4529_;
goto v_resetjp_4523_;
}
else
{
lean_inc(v_a_4522_);
lean_dec(v___x_4502_);
v___x_4524_ = lean_box(0);
v_isShared_4525_ = v_isSharedCheck_4529_;
goto v_resetjp_4523_;
}
v_resetjp_4523_:
{
lean_object* v___x_4527_; 
if (v_isShared_4525_ == 0)
{
v___x_4527_ = v___x_4524_;
goto v_reusejp_4526_;
}
else
{
lean_object* v_reuseFailAlloc_4528_; 
v_reuseFailAlloc_4528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4528_, 0, v_a_4522_);
v___x_4527_ = v_reuseFailAlloc_4528_;
goto v_reusejp_4526_;
}
v_reusejp_4526_:
{
return v___x_4527_;
}
}
}
}
else
{
lean_object* v_a_4530_; lean_object* v___x_4532_; uint8_t v_isShared_4533_; uint8_t v_isSharedCheck_4537_; 
lean_del_object(v___x_4489_);
lean_dec(v_all_4487_);
lean_dec_ref(v_value_4486_);
v_a_4530_ = lean_ctor_get(v___x_4498_, 0);
v_isSharedCheck_4537_ = !lean_is_exclusive(v___x_4498_);
if (v_isSharedCheck_4537_ == 0)
{
v___x_4532_ = v___x_4498_;
v_isShared_4533_ = v_isSharedCheck_4537_;
goto v_resetjp_4531_;
}
else
{
lean_inc(v_a_4530_);
lean_dec(v___x_4498_);
v___x_4532_ = lean_box(0);
v_isShared_4533_ = v_isSharedCheck_4537_;
goto v_resetjp_4531_;
}
v_resetjp_4531_:
{
lean_object* v___x_4535_; 
if (v_isShared_4533_ == 0)
{
v___x_4535_ = v___x_4532_;
goto v_reusejp_4534_;
}
else
{
lean_object* v_reuseFailAlloc_4536_; 
v_reuseFailAlloc_4536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4536_, 0, v_a_4530_);
v___x_4535_ = v_reuseFailAlloc_4536_;
goto v_reusejp_4534_;
}
v_reusejp_4534_:
{
return v___x_4535_;
}
}
}
}
else
{
lean_del_object(v___x_4489_);
lean_dec(v_all_4487_);
lean_dec_ref(v_value_4486_);
lean_dec_ref(v_toConstantVal_4485_);
return v___x_4495_;
}
}
else
{
lean_del_object(v___x_4489_);
lean_dec(v_all_4487_);
lean_dec_ref(v_value_4486_);
lean_dec_ref(v_toConstantVal_4485_);
return v___x_4492_;
}
}
}
case 3:
{
lean_object* v_val_4539_; lean_object* v_toConstantVal_4540_; lean_object* v_value_4541_; uint8_t v_isUnsafe_4542_; lean_object* v_all_4543_; lean_object* v___x_4545_; uint8_t v_isShared_4546_; uint8_t v_isSharedCheck_4594_; 
lean_dec(v_c_4245_);
v_val_4539_ = lean_ctor_get(v_val_4279_, 0);
lean_inc_ref(v_val_4539_);
lean_dec_ref_known(v_val_4279_, 1);
v_toConstantVal_4540_ = lean_ctor_get(v_val_4539_, 0);
v_value_4541_ = lean_ctor_get(v_val_4539_, 1);
v_isUnsafe_4542_ = lean_ctor_get_uint8(v_val_4539_, sizeof(void*)*3);
v_all_4543_ = lean_ctor_get(v_val_4539_, 2);
v_isSharedCheck_4594_ = !lean_is_exclusive(v_val_4539_);
if (v_isSharedCheck_4594_ == 0)
{
v___x_4545_ = v_val_4539_;
v_isShared_4546_ = v_isSharedCheck_4594_;
goto v_resetjp_4544_;
}
else
{
lean_inc(v_all_4543_);
lean_inc(v_value_4541_);
lean_inc(v_toConstantVal_4540_);
lean_dec(v_val_4539_);
v___x_4545_ = lean_box(0);
v_isShared_4546_ = v_isSharedCheck_4594_;
goto v_resetjp_4544_;
}
v_resetjp_4544_:
{
lean_object* v_type_4547_; lean_object* v___x_4548_; 
v_type_4547_ = lean_ctor_get(v_toConstantVal_4540_, 2);
lean_inc_ref(v_type_4547_);
v___x_4548_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4547_, v_a_4246_, v___x_4382_);
if (lean_obj_tag(v___x_4548_) == 0)
{
lean_object* v_a_4549_; lean_object* v_snd_4550_; lean_object* v___x_4551_; 
v_a_4549_ = lean_ctor_get(v___x_4548_, 0);
lean_inc(v_a_4549_);
lean_dec_ref_known(v___x_4548_, 1);
v_snd_4550_ = lean_ctor_get(v_a_4549_, 1);
lean_inc(v_snd_4550_);
lean_dec(v_a_4549_);
lean_inc_ref(v_value_4541_);
v___x_4551_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4541_, v_a_4246_, v_snd_4550_);
if (lean_obj_tag(v___x_4551_) == 0)
{
lean_object* v_a_4552_; lean_object* v_snd_4553_; lean_object* v___x_4554_; 
v_a_4552_ = lean_ctor_get(v___x_4551_, 0);
lean_inc(v_a_4552_);
lean_dec_ref_known(v___x_4551_, 1);
v_snd_4553_ = lean_ctor_get(v_a_4552_, 1);
lean_inc(v_snd_4553_);
lean_dec(v_a_4552_);
v___x_4554_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4540_, v_a_4246_, v_snd_4553_);
if (lean_obj_tag(v___x_4554_) == 0)
{
lean_object* v_a_4555_; lean_object* v_fst_4556_; lean_object* v_snd_4557_; lean_object* v___x_4558_; 
v_a_4555_ = lean_ctor_get(v___x_4554_, 0);
lean_inc(v_a_4555_);
lean_dec_ref_known(v___x_4554_, 1);
v_fst_4556_ = lean_ctor_get(v_a_4555_, 0);
lean_inc(v_fst_4556_);
v_snd_4557_ = lean_ctor_get(v_a_4555_, 1);
lean_inc(v_snd_4557_);
lean_dec(v_a_4555_);
v___x_4558_ = l_LeanExport_dumpExpr(v_value_4541_, v_a_4246_, v_snd_4557_);
if (lean_obj_tag(v___x_4558_) == 0)
{
lean_object* v_a_4559_; lean_object* v_fst_4560_; lean_object* v_snd_4561_; lean_object* v___x_4562_; 
v_a_4559_ = lean_ctor_get(v___x_4558_, 0);
lean_inc(v_a_4559_);
lean_dec_ref_known(v___x_4558_, 1);
v_fst_4560_ = lean_ctor_get(v_a_4559_, 0);
lean_inc(v_fst_4560_);
v_snd_4561_ = lean_ctor_get(v_a_4559_, 1);
lean_inc(v_snd_4561_);
lean_dec(v_a_4559_);
v___x_4562_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4543_, v_a_4246_, v_snd_4561_);
if (lean_obj_tag(v___x_4562_) == 0)
{
lean_object* v_a_4563_; lean_object* v_fst_4564_; lean_object* v_snd_4565_; lean_object* v___x_4567_; 
v_a_4563_ = lean_ctor_get(v___x_4562_, 0);
lean_inc(v_a_4563_);
lean_dec_ref_known(v___x_4562_, 1);
v_fst_4564_ = lean_ctor_get(v_a_4563_, 0);
lean_inc(v_fst_4564_);
v_snd_4565_ = lean_ctor_get(v_a_4563_, 1);
lean_inc(v_snd_4565_);
lean_dec(v_a_4563_);
if (v_isShared_4546_ == 0)
{
lean_ctor_set_tag(v___x_4545_, 3);
lean_ctor_set(v___x_4545_, 2, v_fst_4564_);
lean_ctor_set(v___x_4545_, 1, v_fst_4560_);
lean_ctor_set(v___x_4545_, 0, v_fst_4556_);
v___x_4567_ = v___x_4545_;
goto v_reusejp_4566_;
}
else
{
lean_object* v_reuseFailAlloc_4569_; 
v_reuseFailAlloc_4569_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4569_, 0, v_fst_4556_);
lean_ctor_set(v_reuseFailAlloc_4569_, 1, v_fst_4560_);
lean_ctor_set(v_reuseFailAlloc_4569_, 2, v_fst_4564_);
lean_ctor_set_uint8(v_reuseFailAlloc_4569_, sizeof(void*)*3, v_isUnsafe_4542_);
v___x_4567_ = v_reuseFailAlloc_4569_;
goto v_reusejp_4566_;
}
v_reusejp_4566_:
{
lean_object* v___x_4568_; 
v___x_4568_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4567_, v_a_4246_, v_snd_4565_);
return v___x_4568_;
}
}
else
{
lean_object* v_a_4570_; lean_object* v___x_4572_; uint8_t v_isShared_4573_; uint8_t v_isSharedCheck_4577_; 
lean_dec(v_fst_4560_);
lean_dec(v_fst_4556_);
lean_del_object(v___x_4545_);
v_a_4570_ = lean_ctor_get(v___x_4562_, 0);
v_isSharedCheck_4577_ = !lean_is_exclusive(v___x_4562_);
if (v_isSharedCheck_4577_ == 0)
{
v___x_4572_ = v___x_4562_;
v_isShared_4573_ = v_isSharedCheck_4577_;
goto v_resetjp_4571_;
}
else
{
lean_inc(v_a_4570_);
lean_dec(v___x_4562_);
v___x_4572_ = lean_box(0);
v_isShared_4573_ = v_isSharedCheck_4577_;
goto v_resetjp_4571_;
}
v_resetjp_4571_:
{
lean_object* v___x_4575_; 
if (v_isShared_4573_ == 0)
{
v___x_4575_ = v___x_4572_;
goto v_reusejp_4574_;
}
else
{
lean_object* v_reuseFailAlloc_4576_; 
v_reuseFailAlloc_4576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4576_, 0, v_a_4570_);
v___x_4575_ = v_reuseFailAlloc_4576_;
goto v_reusejp_4574_;
}
v_reusejp_4574_:
{
return v___x_4575_;
}
}
}
}
else
{
lean_object* v_a_4578_; lean_object* v___x_4580_; uint8_t v_isShared_4581_; uint8_t v_isSharedCheck_4585_; 
lean_dec(v_fst_4556_);
lean_del_object(v___x_4545_);
lean_dec(v_all_4543_);
v_a_4578_ = lean_ctor_get(v___x_4558_, 0);
v_isSharedCheck_4585_ = !lean_is_exclusive(v___x_4558_);
if (v_isSharedCheck_4585_ == 0)
{
v___x_4580_ = v___x_4558_;
v_isShared_4581_ = v_isSharedCheck_4585_;
goto v_resetjp_4579_;
}
else
{
lean_inc(v_a_4578_);
lean_dec(v___x_4558_);
v___x_4580_ = lean_box(0);
v_isShared_4581_ = v_isSharedCheck_4585_;
goto v_resetjp_4579_;
}
v_resetjp_4579_:
{
lean_object* v___x_4583_; 
if (v_isShared_4581_ == 0)
{
v___x_4583_ = v___x_4580_;
goto v_reusejp_4582_;
}
else
{
lean_object* v_reuseFailAlloc_4584_; 
v_reuseFailAlloc_4584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4584_, 0, v_a_4578_);
v___x_4583_ = v_reuseFailAlloc_4584_;
goto v_reusejp_4582_;
}
v_reusejp_4582_:
{
return v___x_4583_;
}
}
}
}
else
{
lean_object* v_a_4586_; lean_object* v___x_4588_; uint8_t v_isShared_4589_; uint8_t v_isSharedCheck_4593_; 
lean_del_object(v___x_4545_);
lean_dec(v_all_4543_);
lean_dec_ref(v_value_4541_);
v_a_4586_ = lean_ctor_get(v___x_4554_, 0);
v_isSharedCheck_4593_ = !lean_is_exclusive(v___x_4554_);
if (v_isSharedCheck_4593_ == 0)
{
v___x_4588_ = v___x_4554_;
v_isShared_4589_ = v_isSharedCheck_4593_;
goto v_resetjp_4587_;
}
else
{
lean_inc(v_a_4586_);
lean_dec(v___x_4554_);
v___x_4588_ = lean_box(0);
v_isShared_4589_ = v_isSharedCheck_4593_;
goto v_resetjp_4587_;
}
v_resetjp_4587_:
{
lean_object* v___x_4591_; 
if (v_isShared_4589_ == 0)
{
v___x_4591_ = v___x_4588_;
goto v_reusejp_4590_;
}
else
{
lean_object* v_reuseFailAlloc_4592_; 
v_reuseFailAlloc_4592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4592_, 0, v_a_4586_);
v___x_4591_ = v_reuseFailAlloc_4592_;
goto v_reusejp_4590_;
}
v_reusejp_4590_:
{
return v___x_4591_;
}
}
}
}
else
{
lean_del_object(v___x_4545_);
lean_dec(v_all_4543_);
lean_dec_ref(v_value_4541_);
lean_dec_ref(v_toConstantVal_4540_);
return v___x_4551_;
}
}
else
{
lean_del_object(v___x_4545_);
lean_dec(v_all_4543_);
lean_dec_ref(v_value_4541_);
lean_dec_ref(v_toConstantVal_4540_);
return v___x_4548_;
}
}
}
case 4:
{
lean_object* v___x_4595_; lean_object* v___x_4596_; 
lean_dec_ref_known(v_val_4279_, 1);
lean_dec(v_c_4245_);
v___x_4595_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__1));
v___x_4596_ = l_LeanExport_dumpConstant(v___x_4595_, v_a_4246_, v___x_4382_);
if (lean_obj_tag(v___x_4596_) == 0)
{
lean_object* v_a_4597_; lean_object* v_snd_4598_; lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; 
v_a_4597_ = lean_ctor_get(v___x_4596_, 0);
lean_inc(v_a_4597_);
lean_dec_ref_known(v___x_4596_, 1);
v_snd_4598_ = lean_ctor_get(v_a_4597_, 1);
lean_inc(v_snd_4598_);
lean_dec(v_a_4597_);
v___x_4599_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__11));
v___x_4600_ = lean_box(0);
v___x_4601_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__0));
v___x_4602_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(v___x_4376_, v___x_4599_, v___x_4601_, v_a_4246_, v_snd_4598_);
if (lean_obj_tag(v___x_4602_) == 0)
{
lean_object* v_a_4603_; lean_object* v___x_4605_; uint8_t v_isShared_4606_; uint8_t v_isSharedCheck_4629_; 
v_a_4603_ = lean_ctor_get(v___x_4602_, 0);
v_isSharedCheck_4629_ = !lean_is_exclusive(v___x_4602_);
if (v_isSharedCheck_4629_ == 0)
{
v___x_4605_ = v___x_4602_;
v_isShared_4606_ = v_isSharedCheck_4629_;
goto v_resetjp_4604_;
}
else
{
lean_inc(v_a_4603_);
lean_dec(v___x_4602_);
v___x_4605_ = lean_box(0);
v_isShared_4606_ = v_isSharedCheck_4629_;
goto v_resetjp_4604_;
}
v_resetjp_4604_:
{
lean_object* v_fst_4607_; lean_object* v_fst_4608_; lean_object* v___x_4610_; uint8_t v_isShared_4611_; uint8_t v_isSharedCheck_4627_; 
v_fst_4607_ = lean_ctor_get(v_a_4603_, 0);
lean_inc(v_fst_4607_);
v_fst_4608_ = lean_ctor_get(v_fst_4607_, 0);
v_isSharedCheck_4627_ = !lean_is_exclusive(v_fst_4607_);
if (v_isSharedCheck_4627_ == 0)
{
lean_object* v_unused_4628_; 
v_unused_4628_ = lean_ctor_get(v_fst_4607_, 1);
lean_dec(v_unused_4628_);
v___x_4610_ = v_fst_4607_;
v_isShared_4611_ = v_isSharedCheck_4627_;
goto v_resetjp_4609_;
}
else
{
lean_inc(v_fst_4608_);
lean_dec(v_fst_4607_);
v___x_4610_ = lean_box(0);
v_isShared_4611_ = v_isSharedCheck_4627_;
goto v_resetjp_4609_;
}
v_resetjp_4609_:
{
if (lean_obj_tag(v_fst_4608_) == 0)
{
lean_object* v_snd_4612_; lean_object* v___x_4614_; 
v_snd_4612_ = lean_ctor_get(v_a_4603_, 1);
lean_inc(v_snd_4612_);
lean_dec(v_a_4603_);
if (v_isShared_4611_ == 0)
{
lean_ctor_set(v___x_4610_, 1, v_snd_4612_);
lean_ctor_set(v___x_4610_, 0, v___x_4600_);
v___x_4614_ = v___x_4610_;
goto v_reusejp_4613_;
}
else
{
lean_object* v_reuseFailAlloc_4618_; 
v_reuseFailAlloc_4618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4618_, 0, v___x_4600_);
lean_ctor_set(v_reuseFailAlloc_4618_, 1, v_snd_4612_);
v___x_4614_ = v_reuseFailAlloc_4618_;
goto v_reusejp_4613_;
}
v_reusejp_4613_:
{
lean_object* v___x_4616_; 
if (v_isShared_4606_ == 0)
{
lean_ctor_set(v___x_4605_, 0, v___x_4614_);
v___x_4616_ = v___x_4605_;
goto v_reusejp_4615_;
}
else
{
lean_object* v_reuseFailAlloc_4617_; 
v_reuseFailAlloc_4617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4617_, 0, v___x_4614_);
v___x_4616_ = v_reuseFailAlloc_4617_;
goto v_reusejp_4615_;
}
v_reusejp_4615_:
{
return v___x_4616_;
}
}
}
else
{
lean_object* v_snd_4619_; lean_object* v_val_4620_; lean_object* v___x_4622_; 
v_snd_4619_ = lean_ctor_get(v_a_4603_, 1);
lean_inc(v_snd_4619_);
lean_dec(v_a_4603_);
v_val_4620_ = lean_ctor_get(v_fst_4608_, 0);
lean_inc(v_val_4620_);
lean_dec_ref_known(v_fst_4608_, 1);
if (v_isShared_4611_ == 0)
{
lean_ctor_set(v___x_4610_, 1, v_snd_4619_);
lean_ctor_set(v___x_4610_, 0, v_val_4620_);
v___x_4622_ = v___x_4610_;
goto v_reusejp_4621_;
}
else
{
lean_object* v_reuseFailAlloc_4626_; 
v_reuseFailAlloc_4626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4626_, 0, v_val_4620_);
lean_ctor_set(v_reuseFailAlloc_4626_, 1, v_snd_4619_);
v___x_4622_ = v_reuseFailAlloc_4626_;
goto v_reusejp_4621_;
}
v_reusejp_4621_:
{
lean_object* v___x_4624_; 
if (v_isShared_4606_ == 0)
{
lean_ctor_set(v___x_4605_, 0, v___x_4622_);
v___x_4624_ = v___x_4605_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4625_; 
v_reuseFailAlloc_4625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4625_, 0, v___x_4622_);
v___x_4624_ = v_reuseFailAlloc_4625_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
return v___x_4624_;
}
}
}
}
}
}
else
{
lean_object* v_a_4630_; lean_object* v___x_4632_; uint8_t v_isShared_4633_; uint8_t v_isSharedCheck_4637_; 
v_a_4630_ = lean_ctor_get(v___x_4602_, 0);
v_isSharedCheck_4637_ = !lean_is_exclusive(v___x_4602_);
if (v_isSharedCheck_4637_ == 0)
{
v___x_4632_ = v___x_4602_;
v_isShared_4633_ = v_isSharedCheck_4637_;
goto v_resetjp_4631_;
}
else
{
lean_inc(v_a_4630_);
lean_dec(v___x_4602_);
v___x_4632_ = lean_box(0);
v_isShared_4633_ = v_isSharedCheck_4637_;
goto v_resetjp_4631_;
}
v_resetjp_4631_:
{
lean_object* v___x_4635_; 
if (v_isShared_4633_ == 0)
{
v___x_4635_ = v___x_4632_;
goto v_reusejp_4634_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v_a_4630_);
v___x_4635_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4634_;
}
v_reusejp_4634_:
{
return v___x_4635_;
}
}
}
}
else
{
return v___x_4596_;
}
}
case 5:
{
lean_object* v_val_4638_; lean_object* v_all_4639_; lean_object* v_numNested_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; 
lean_dec(v_c_4245_);
v_val_4638_ = lean_ctor_get(v_val_4279_, 0);
lean_inc_ref(v_val_4638_);
lean_dec_ref_known(v_val_4279_, 1);
v_all_4639_ = lean_ctor_get(v_val_4638_, 3);
lean_inc(v_all_4639_);
v_numNested_4640_ = lean_ctor_get(v_val_4638_, 5);
lean_inc(v_numNested_4640_);
v___x_4641_ = lean_unsigned_to_nat(0u);
v___x_4642_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__12));
v___x_4643_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__14, &l_LeanExport_dumpConstant___closed__14_once, _init_l_LeanExport_dumpConstant___closed__14);
v___x_4644_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_4376_, v_val_4638_, v_all_4639_, v___x_4643_, v_a_4246_, v___x_4382_);
lean_dec_ref(v_val_4638_);
if (lean_obj_tag(v___x_4644_) == 0)
{
lean_object* v_a_4645_; lean_object* v_fst_4646_; lean_object* v_snd_4647_; lean_object* v_snd_4648_; lean_object* v_fst_4649_; lean_object* v_fst_4650_; lean_object* v_snd_4651_; lean_object* v___x_4652_; size_t v_sz_4653_; size_t v___x_4654_; lean_object* v___x_4655_; 
v_a_4645_ = lean_ctor_get(v___x_4644_, 0);
lean_inc(v_a_4645_);
lean_dec_ref_known(v___x_4644_, 1);
v_fst_4646_ = lean_ctor_get(v_a_4645_, 0);
lean_inc(v_fst_4646_);
v_snd_4647_ = lean_ctor_get(v_fst_4646_, 1);
lean_inc(v_snd_4647_);
v_snd_4648_ = lean_ctor_get(v_a_4645_, 1);
lean_inc(v_snd_4648_);
lean_dec(v_a_4645_);
v_fst_4649_ = lean_ctor_get(v_fst_4646_, 0);
lean_inc(v_fst_4649_);
lean_dec(v_fst_4646_);
v_fst_4650_ = lean_ctor_get(v_snd_4647_, 0);
lean_inc(v_fst_4650_);
v_snd_4651_ = lean_ctor_get(v_snd_4647_, 1);
lean_inc(v_snd_4651_);
lean_dec(v_snd_4647_);
v___x_4652_ = lean_box(0);
v_sz_4653_ = lean_array_size(v_fst_4650_);
v___x_4654_ = ((size_t)0ULL);
v___x_4655_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19(v_fst_4650_, v_sz_4653_, v___x_4654_, v___x_4652_, v_a_4246_, v_snd_4648_);
if (lean_obj_tag(v___x_4655_) == 0)
{
lean_object* v_a_4656_; lean_object* v_snd_4657_; lean_object* v___x_4658_; 
v_a_4656_ = lean_ctor_get(v___x_4655_, 0);
lean_inc(v_a_4656_);
lean_dec_ref_known(v___x_4655_, 1);
v_snd_4657_ = lean_ctor_get(v_a_4656_, 1);
lean_inc(v_snd_4657_);
lean_dec(v_a_4656_);
v___x_4658_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20(v___x_4376_, v___x_4642_, v_snd_4651_, v_a_4246_, v_snd_4657_);
if (lean_obj_tag(v___x_4658_) == 0)
{
lean_object* v_a_4659_; lean_object* v_fst_4660_; lean_object* v_snd_4661_; lean_object* v_a_4662_; 
v_a_4659_ = lean_ctor_get(v___x_4658_, 0);
lean_inc(v_a_4659_);
lean_dec_ref_known(v___x_4658_, 1);
v_fst_4660_ = lean_ctor_get(v_a_4659_, 0);
lean_inc(v_fst_4660_);
v_snd_4661_ = lean_ctor_get(v_a_4659_, 1);
lean_inc(v_snd_4661_);
lean_dec(v_a_4659_);
v_a_4662_ = lean_ctor_get(v_fst_4660_, 0);
lean_inc(v_a_4662_);
lean_dec(v_fst_4660_);
v___y_4282_ = v_numNested_4640_;
v___y_4283_ = v___x_4641_;
v___y_4284_ = v___x_4376_;
v___y_4285_ = v_all_4639_;
v___y_4286_ = v_fst_4650_;
v___y_4287_ = v___x_4652_;
v___y_4288_ = v_fst_4649_;
v_fst_4289_ = v_a_4662_;
v_snd_4290_ = v_snd_4661_;
goto v___jp_4281_;
}
else
{
lean_object* v_a_4663_; lean_object* v___x_4665_; uint8_t v_isShared_4666_; uint8_t v_isSharedCheck_4670_; 
lean_dec(v_fst_4650_);
lean_dec(v_fst_4649_);
lean_dec(v_numNested_4640_);
lean_dec(v_all_4639_);
v_a_4663_ = lean_ctor_get(v___x_4658_, 0);
v_isSharedCheck_4670_ = !lean_is_exclusive(v___x_4658_);
if (v_isSharedCheck_4670_ == 0)
{
v___x_4665_ = v___x_4658_;
v_isShared_4666_ = v_isSharedCheck_4670_;
goto v_resetjp_4664_;
}
else
{
lean_inc(v_a_4663_);
lean_dec(v___x_4658_);
v___x_4665_ = lean_box(0);
v_isShared_4666_ = v_isSharedCheck_4670_;
goto v_resetjp_4664_;
}
v_resetjp_4664_:
{
lean_object* v___x_4668_; 
if (v_isShared_4666_ == 0)
{
v___x_4668_ = v___x_4665_;
goto v_reusejp_4667_;
}
else
{
lean_object* v_reuseFailAlloc_4669_; 
v_reuseFailAlloc_4669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4669_, 0, v_a_4663_);
v___x_4668_ = v_reuseFailAlloc_4669_;
goto v_reusejp_4667_;
}
v_reusejp_4667_:
{
return v___x_4668_;
}
}
}
}
else
{
lean_dec(v_snd_4651_);
lean_dec(v_fst_4650_);
lean_dec(v_fst_4649_);
lean_dec(v_numNested_4640_);
lean_dec(v_all_4639_);
return v___x_4655_;
}
}
else
{
lean_object* v_a_4671_; lean_object* v___x_4673_; uint8_t v_isShared_4674_; uint8_t v_isSharedCheck_4678_; 
lean_dec(v_numNested_4640_);
lean_dec(v_all_4639_);
v_a_4671_ = lean_ctor_get(v___x_4644_, 0);
v_isSharedCheck_4678_ = !lean_is_exclusive(v___x_4644_);
if (v_isSharedCheck_4678_ == 0)
{
v___x_4673_ = v___x_4644_;
v_isShared_4674_ = v_isSharedCheck_4678_;
goto v_resetjp_4672_;
}
else
{
lean_inc(v_a_4671_);
lean_dec(v___x_4644_);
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
case 6:
{
lean_object* v_val_4679_; lean_object* v_induct_4680_; 
lean_dec(v_c_4245_);
v_val_4679_ = lean_ctor_get(v_val_4279_, 0);
lean_inc_ref(v_val_4679_);
lean_dec_ref_known(v_val_4279_, 1);
v_induct_4680_ = lean_ctor_get(v_val_4679_, 1);
lean_inc(v_induct_4680_);
lean_dec_ref(v_val_4679_);
v_c_4245_ = v_induct_4680_;
v_a_4247_ = v___x_4382_;
goto _start;
}
default: 
{
lean_object* v_val_4682_; lean_object* v_all_4683_; lean_object* v___x_4684_; lean_object* v___x_4685_; 
lean_dec(v_c_4245_);
v_val_4682_ = lean_ctor_get(v_val_4279_, 0);
lean_inc_ref(v_val_4682_);
lean_dec_ref_known(v_val_4279_, 1);
v_all_4683_ = lean_ctor_get(v_val_4682_, 1);
lean_inc(v_all_4683_);
lean_dec_ref(v_val_4682_);
v___x_4684_ = lean_box(0);
v___x_4685_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(v_all_4683_, v___x_4684_, v_a_4246_, v___x_4382_);
lean_dec(v_all_4683_);
if (lean_obj_tag(v___x_4685_) == 0)
{
lean_object* v_a_4686_; lean_object* v___x_4688_; uint8_t v_isShared_4689_; uint8_t v_isSharedCheck_4702_; 
v_a_4686_ = lean_ctor_get(v___x_4685_, 0);
v_isSharedCheck_4702_ = !lean_is_exclusive(v___x_4685_);
if (v_isSharedCheck_4702_ == 0)
{
v___x_4688_ = v___x_4685_;
v_isShared_4689_ = v_isSharedCheck_4702_;
goto v_resetjp_4687_;
}
else
{
lean_inc(v_a_4686_);
lean_dec(v___x_4685_);
v___x_4688_ = lean_box(0);
v_isShared_4689_ = v_isSharedCheck_4702_;
goto v_resetjp_4687_;
}
v_resetjp_4687_:
{
lean_object* v_snd_4690_; lean_object* v___x_4692_; uint8_t v_isShared_4693_; uint8_t v_isSharedCheck_4700_; 
v_snd_4690_ = lean_ctor_get(v_a_4686_, 1);
v_isSharedCheck_4700_ = !lean_is_exclusive(v_a_4686_);
if (v_isSharedCheck_4700_ == 0)
{
lean_object* v_unused_4701_; 
v_unused_4701_ = lean_ctor_get(v_a_4686_, 0);
lean_dec(v_unused_4701_);
v___x_4692_ = v_a_4686_;
v_isShared_4693_ = v_isSharedCheck_4700_;
goto v_resetjp_4691_;
}
else
{
lean_inc(v_snd_4690_);
lean_dec(v_a_4686_);
v___x_4692_ = lean_box(0);
v_isShared_4693_ = v_isSharedCheck_4700_;
goto v_resetjp_4691_;
}
v_resetjp_4691_:
{
lean_object* v___x_4695_; 
if (v_isShared_4693_ == 0)
{
lean_ctor_set(v___x_4692_, 0, v___x_4684_);
v___x_4695_ = v___x_4692_;
goto v_reusejp_4694_;
}
else
{
lean_object* v_reuseFailAlloc_4699_; 
v_reuseFailAlloc_4699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4699_, 0, v___x_4684_);
lean_ctor_set(v_reuseFailAlloc_4699_, 1, v_snd_4690_);
v___x_4695_ = v_reuseFailAlloc_4699_;
goto v_reusejp_4694_;
}
v_reusejp_4694_:
{
lean_object* v___x_4697_; 
if (v_isShared_4689_ == 0)
{
lean_ctor_set(v___x_4688_, 0, v___x_4695_);
v___x_4697_ = v___x_4688_;
goto v_reusejp_4696_;
}
else
{
lean_object* v_reuseFailAlloc_4698_; 
v_reuseFailAlloc_4698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4698_, 0, v___x_4695_);
v___x_4697_ = v_reuseFailAlloc_4698_;
goto v_reusejp_4696_;
}
v_reusejp_4696_:
{
return v___x_4697_;
}
}
}
}
}
else
{
return v___x_4685_;
}
}
}
}
}
}
else
{
lean_dec(v_val_4279_);
lean_dec(v_c_4245_);
goto v___jp_4249_;
}
}
v___jp_4711_:
{
uint8_t v_exportUnsafe_4712_; 
v_exportUnsafe_4712_ = lean_ctor_get_uint8(v_a_4247_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4712_ == 0)
{
lean_dec(v_val_4279_);
lean_dec(v_c_4245_);
goto v___jp_4249_;
}
else
{
goto v___jp_4366_;
}
}
}
else
{
uint8_t v_ignoreMissing_4715_; 
lean_dec(v___x_4278_);
v_ignoreMissing_4715_ = lean_ctor_get_uint8(v_a_4247_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_4715_ == 0)
{
lean_object* v___x_4716_; lean_object* v___x_4717_; lean_object* v___x_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; uint8_t v___x_4721_; lean_object* v___x_4722_; lean_object* v___x_4723_; lean_object* v___x_4724_; lean_object* v___x_4725_; lean_object* v___x_4726_; lean_object* v___x_4727_; 
v___x_4716_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_4717_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__20___closed__0));
v___x_4718_ = lean_unsigned_to_nat(258u);
v___x_4719_ = lean_unsigned_to_nat(48u);
v___x_4720_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__1));
v___x_4721_ = 1;
v___x_4722_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_4245_, v___x_4721_);
v___x_4723_ = lean_string_append(v___x_4720_, v___x_4722_);
lean_dec_ref(v___x_4722_);
v___x_4724_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___closed__2));
v___x_4725_ = lean_string_append(v___x_4723_, v___x_4724_);
v___x_4726_ = l_mkPanicMessageWithDecl(v___x_4716_, v___x_4717_, v___x_4718_, v___x_4719_, v___x_4725_);
lean_dec_ref(v___x_4725_);
v___x_4727_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_4726_, v_a_4246_, v_a_4247_);
return v___x_4727_;
}
else
{
lean_object* v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; 
lean_dec(v_c_4245_);
v___x_4728_ = lean_box(0);
v___x_4729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4729_, 0, v___x_4728_);
lean_ctor_set(v___x_4729_, 1, v_a_4247_);
v___x_4730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4730_, 0, v___x_4729_);
return v___x_4730_;
}
}
v___jp_4249_:
{
lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v___x_4252_; 
v___x_4250_ = lean_box(0);
v___x_4251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4251_, 0, v___x_4250_);
lean_ctor_set(v___x_4251_, 1, v_a_4247_);
v___x_4252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4252_, 0, v___x_4251_);
return v___x_4252_;
}
v___jp_4253_:
{
lean_object* v___x_4257_; lean_object* v___x_4258_; 
v___x_4257_ = l_Lean_Meta_ModeledInductive_supportConstants;
v___x_4258_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(v___y_4255_, v___x_4257_, v___y_4256_, v_a_4246_, v___y_4254_);
if (lean_obj_tag(v___x_4258_) == 0)
{
lean_object* v_a_4259_; lean_object* v___x_4261_; uint8_t v_isShared_4262_; uint8_t v_isSharedCheck_4275_; 
v_a_4259_ = lean_ctor_get(v___x_4258_, 0);
v_isSharedCheck_4275_ = !lean_is_exclusive(v___x_4258_);
if (v_isSharedCheck_4275_ == 0)
{
v___x_4261_ = v___x_4258_;
v_isShared_4262_ = v_isSharedCheck_4275_;
goto v_resetjp_4260_;
}
else
{
lean_inc(v_a_4259_);
lean_dec(v___x_4258_);
v___x_4261_ = lean_box(0);
v_isShared_4262_ = v_isSharedCheck_4275_;
goto v_resetjp_4260_;
}
v_resetjp_4260_:
{
lean_object* v_snd_4263_; lean_object* v___x_4265_; uint8_t v_isShared_4266_; uint8_t v_isSharedCheck_4273_; 
v_snd_4263_ = lean_ctor_get(v_a_4259_, 1);
v_isSharedCheck_4273_ = !lean_is_exclusive(v_a_4259_);
if (v_isSharedCheck_4273_ == 0)
{
lean_object* v_unused_4274_; 
v_unused_4274_ = lean_ctor_get(v_a_4259_, 0);
lean_dec(v_unused_4274_);
v___x_4265_ = v_a_4259_;
v_isShared_4266_ = v_isSharedCheck_4273_;
goto v_resetjp_4264_;
}
else
{
lean_inc(v_snd_4263_);
lean_dec(v_a_4259_);
v___x_4265_ = lean_box(0);
v_isShared_4266_ = v_isSharedCheck_4273_;
goto v_resetjp_4264_;
}
v_resetjp_4264_:
{
lean_object* v___x_4268_; 
if (v_isShared_4266_ == 0)
{
lean_ctor_set(v___x_4265_, 0, v___y_4256_);
v___x_4268_ = v___x_4265_;
goto v_reusejp_4267_;
}
else
{
lean_object* v_reuseFailAlloc_4272_; 
v_reuseFailAlloc_4272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4272_, 0, v___y_4256_);
lean_ctor_set(v_reuseFailAlloc_4272_, 1, v_snd_4263_);
v___x_4268_ = v_reuseFailAlloc_4272_;
goto v_reusejp_4267_;
}
v_reusejp_4267_:
{
lean_object* v___x_4270_; 
if (v_isShared_4262_ == 0)
{
lean_ctor_set(v___x_4261_, 0, v___x_4268_);
v___x_4270_ = v___x_4261_;
goto v_reusejp_4269_;
}
else
{
lean_object* v_reuseFailAlloc_4271_; 
v_reuseFailAlloc_4271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4271_, 0, v___x_4268_);
v___x_4270_ = v_reuseFailAlloc_4271_;
goto v_reusejp_4269_;
}
v_reusejp_4269_:
{
return v___x_4270_;
}
}
}
}
}
else
{
return v___x_4258_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___redArg(lean_object* v_as_x27_4731_, lean_object* v_b_4732_, lean_object* v___y_4733_, lean_object* v___y_4734_){
_start:
{
if (lean_obj_tag(v_as_x27_4731_) == 0)
{
lean_object* v___x_4736_; lean_object* v___x_4737_; 
v___x_4736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4736_, 0, v_b_4732_);
lean_ctor_set(v___x_4736_, 1, v___y_4734_);
v___x_4737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4737_, 0, v___x_4736_);
return v___x_4737_;
}
else
{
lean_object* v_head_4738_; lean_object* v_tail_4739_; lean_object* v_visitedConstants_4740_; lean_object* v___x_4741_; uint8_t v___x_4742_; 
v_head_4738_ = lean_ctor_get(v_as_x27_4731_, 0);
v_tail_4739_ = lean_ctor_get(v_as_x27_4731_, 1);
v_visitedConstants_4740_ = lean_ctor_get(v___y_4734_, 3);
v___x_4741_ = lean_box(0);
v___x_4742_ = l_Lean_NameHashSet_contains(v_visitedConstants_4740_, v_head_4738_);
if (v___x_4742_ == 0)
{
lean_object* v_env_4743_; lean_object* v___x_4744_; 
v_env_4743_ = lean_ctor_get(v___y_4733_, 0);
lean_inc(v_head_4738_);
lean_inc_ref(v_env_4743_);
v___x_4744_ = l_Lean_Environment_find_x3f(v_env_4743_, v_head_4738_, v___x_4742_);
if (lean_obj_tag(v___x_4744_) == 0)
{
v_as_x27_4731_ = v_tail_4739_;
v_b_4732_ = v___x_4741_;
goto _start;
}
else
{
lean_object* v___x_4746_; 
lean_dec_ref_known(v___x_4744_, 1);
lean_inc(v_head_4738_);
v___x_4746_ = l_LeanExport_dumpConstant(v_head_4738_, v___y_4733_, v___y_4734_);
if (lean_obj_tag(v___x_4746_) == 0)
{
lean_object* v_a_4747_; lean_object* v_snd_4748_; 
v_a_4747_ = lean_ctor_get(v___x_4746_, 0);
lean_inc(v_a_4747_);
lean_dec_ref_known(v___x_4746_, 1);
v_snd_4748_ = lean_ctor_get(v_a_4747_, 1);
lean_inc(v_snd_4748_);
lean_dec(v_a_4747_);
v_as_x27_4731_ = v_tail_4739_;
v_b_4732_ = v___x_4741_;
v___y_4734_ = v_snd_4748_;
goto _start;
}
else
{
return v___x_4746_;
}
}
}
else
{
v_as_x27_4731_ = v_tail_4739_;
v_b_4732_ = v___x_4741_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(lean_object* v_names_4751_, lean_object* v_a_4752_, lean_object* v_a_4753_){
_start:
{
lean_object* v___x_4755_; lean_object* v___x_4756_; 
v___x_4755_ = lean_box(0);
v___x_4756_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___redArg(v_names_4751_, v___x_4755_, v_a_4752_, v_a_4753_);
if (lean_obj_tag(v___x_4756_) == 0)
{
lean_object* v_a_4757_; lean_object* v___x_4759_; uint8_t v_isShared_4760_; uint8_t v_isSharedCheck_4773_; 
v_a_4757_ = lean_ctor_get(v___x_4756_, 0);
v_isSharedCheck_4773_ = !lean_is_exclusive(v___x_4756_);
if (v_isSharedCheck_4773_ == 0)
{
v___x_4759_ = v___x_4756_;
v_isShared_4760_ = v_isSharedCheck_4773_;
goto v_resetjp_4758_;
}
else
{
lean_inc(v_a_4757_);
lean_dec(v___x_4756_);
v___x_4759_ = lean_box(0);
v_isShared_4760_ = v_isSharedCheck_4773_;
goto v_resetjp_4758_;
}
v_resetjp_4758_:
{
lean_object* v_snd_4761_; lean_object* v___x_4763_; uint8_t v_isShared_4764_; uint8_t v_isSharedCheck_4771_; 
v_snd_4761_ = lean_ctor_get(v_a_4757_, 1);
v_isSharedCheck_4771_ = !lean_is_exclusive(v_a_4757_);
if (v_isSharedCheck_4771_ == 0)
{
lean_object* v_unused_4772_; 
v_unused_4772_ = lean_ctor_get(v_a_4757_, 0);
lean_dec(v_unused_4772_);
v___x_4763_ = v_a_4757_;
v_isShared_4764_ = v_isSharedCheck_4771_;
goto v_resetjp_4762_;
}
else
{
lean_inc(v_snd_4761_);
lean_dec(v_a_4757_);
v___x_4763_ = lean_box(0);
v_isShared_4764_ = v_isSharedCheck_4771_;
goto v_resetjp_4762_;
}
v_resetjp_4762_:
{
lean_object* v___x_4766_; 
if (v_isShared_4764_ == 0)
{
lean_ctor_set(v___x_4763_, 0, v___x_4755_);
v___x_4766_ = v___x_4763_;
goto v_reusejp_4765_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v___x_4755_);
lean_ctor_set(v_reuseFailAlloc_4770_, 1, v_snd_4761_);
v___x_4766_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4765_;
}
v_reusejp_4765_:
{
lean_object* v___x_4768_; 
if (v_isShared_4760_ == 0)
{
lean_ctor_set(v___x_4759_, 0, v___x_4766_);
v___x_4768_ = v___x_4759_;
goto v_reusejp_4767_;
}
else
{
lean_object* v_reuseFailAlloc_4769_; 
v_reuseFailAlloc_4769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4769_, 0, v___x_4766_);
v___x_4768_ = v_reuseFailAlloc_4769_;
goto v_reusejp_4767_;
}
v_reusejp_4767_:
{
return v___x_4768_;
}
}
}
}
}
else
{
return v___x_4756_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(lean_object* v_a_4774_, lean_object* v_a_4775_){
_start:
{
lean_object* v___x_4777_; lean_object* v___x_4778_; 
v___x_4777_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__6));
v___x_4778_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(v___x_4777_, v_a_4774_, v_a_4775_);
return v___x_4778_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___boxed(lean_object* v_a_4779_, lean_object* v_a_4780_, lean_object* v_a_4781_){
_start:
{
lean_object* v_res_4782_; 
v_res_4782_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(v_a_4779_, v_a_4780_);
lean_dec_ref(v_a_4779_);
return v_res_4782_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps___boxed(lean_object* v_names_4783_, lean_object* v_a_4784_, lean_object* v_a_4785_, lean_object* v_a_4786_){
_start:
{
lean_object* v_res_4787_; 
v_res_4787_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(v_names_4783_, v_a_4784_, v_a_4785_);
lean_dec_ref(v_a_4784_);
lean_dec(v_names_4783_);
return v_res_4787_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object* v_e_4788_, lean_object* v_a_4789_, lean_object* v_a_4790_, lean_object* v_a_4791_){
_start:
{
lean_object* v_res_4792_; 
v_res_4792_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_e_4788_, v_a_4789_, v_a_4790_);
lean_dec_ref(v_a_4789_);
return v_res_4792_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg___boxed(lean_object* v_as_x27_4793_, lean_object* v_b_4794_, lean_object* v___y_4795_, lean_object* v___y_4796_, lean_object* v___y_4797_){
_start:
{
lean_object* v_res_4798_; 
v_res_4798_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(v_as_x27_4793_, v_b_4794_, v___y_4795_, v___y_4796_);
lean_dec_ref(v___y_4795_);
lean_dec(v_as_x27_4793_);
return v_res_4798_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg___boxed(lean_object* v_as_x27_4799_, lean_object* v_b_4800_, lean_object* v___y_4801_, lean_object* v___y_4802_, lean_object* v___y_4803_){
_start:
{
lean_object* v_res_4804_; 
v_res_4804_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_as_x27_4799_, v_b_4800_, v___y_4801_, v___y_4802_);
lean_dec_ref(v___y_4801_);
lean_dec(v_as_x27_4799_);
return v_res_4804_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object* v_x_4805_, lean_object* v_x_4806_, lean_object* v___y_4807_, lean_object* v___y_4808_, lean_object* v___y_4809_){
_start:
{
lean_object* v_res_4810_; 
v_res_4810_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_x_4805_, v_x_4806_, v___y_4807_, v___y_4808_);
lean_dec_ref(v___y_4807_);
return v_res_4810_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object* v_as_4811_, lean_object* v_sz_4812_, lean_object* v_i_4813_, lean_object* v_b_4814_, lean_object* v___y_4815_, lean_object* v___y_4816_, lean_object* v___y_4817_){
_start:
{
size_t v_sz_boxed_4818_; size_t v_i_boxed_4819_; lean_object* v_res_4820_; 
v_sz_boxed_4818_ = lean_unbox_usize(v_sz_4812_);
lean_dec(v_sz_4812_);
v_i_boxed_4819_ = lean_unbox_usize(v_i_4813_);
lean_dec(v_i_4813_);
v_res_4820_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v_as_4811_, v_sz_boxed_4818_, v_i_boxed_4819_, v_b_4814_, v___y_4815_, v___y_4816_);
lean_dec_ref(v___y_4815_);
lean_dec_ref(v_as_4811_);
return v_res_4820_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object* v_a_4821_, lean_object* v_a_4822_, lean_object* v_a_4823_){
_start:
{
lean_object* v_res_4824_; 
v_res_4824_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_4821_, v_a_4822_);
lean_dec_ref(v_a_4821_);
return v_res_4824_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object* v_as_4825_, lean_object* v_sz_4826_, lean_object* v_i_4827_, lean_object* v_b_4828_, lean_object* v___y_4829_, lean_object* v___y_4830_, lean_object* v___y_4831_){
_start:
{
size_t v_sz_boxed_4832_; size_t v_i_boxed_4833_; lean_object* v_res_4834_; 
v_sz_boxed_4832_ = lean_unbox_usize(v_sz_4826_);
lean_dec(v_sz_4826_);
v_i_boxed_4833_ = lean_unbox_usize(v_i_4827_);
lean_dec(v_i_4827_);
v_res_4834_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__14(v_as_4825_, v_sz_boxed_4832_, v_i_boxed_4833_, v_b_4828_, v___y_4829_, v___y_4830_);
lean_dec_ref(v___y_4829_);
lean_dec_ref(v_as_4825_);
return v_res_4834_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object* v_rule_4835_, lean_object* v_a_4836_, lean_object* v_a_4837_, lean_object* v_a_4838_){
_start:
{
lean_object* v_res_4839_; 
v_res_4839_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_rule_4835_, v_a_4836_, v_a_4837_);
lean_dec_ref(v_a_4836_);
return v_res_4839_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object* v_e_4840_, lean_object* v_a_4841_, lean_object* v_a_4842_, lean_object* v_a_4843_){
_start:
{
lean_object* v_res_4844_; 
v_res_4844_ = l_LeanExport_dumpExpr(v_e_4840_, v_a_4841_, v_a_4842_);
lean_dec_ref(v_a_4841_);
return v_res_4844_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg___boxed(lean_object* v___x_4845_, lean_object* v_as_x27_4846_, lean_object* v_b_4847_, lean_object* v___y_4848_, lean_object* v___y_4849_, lean_object* v___y_4850_){
_start:
{
uint8_t v___x_136877__boxed_4851_; lean_object* v_res_4852_; 
v___x_136877__boxed_4851_ = lean_unbox(v___x_4845_);
v_res_4852_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(v___x_136877__boxed_4851_, v_as_x27_4846_, v_b_4847_, v___y_4848_, v___y_4849_);
lean_dec_ref(v___y_4848_);
lean_dec(v_as_x27_4846_);
return v_res_4852_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object* v_a_4853_, lean_object* v_a_4854_, lean_object* v_a_4855_){
_start:
{
lean_object* v_res_4856_; 
v_res_4856_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_4853_, v_a_4854_);
lean_dec_ref(v_a_4853_);
return v_res_4856_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object* v_x_4857_, lean_object* v_x_4858_, lean_object* v___y_4859_, lean_object* v___y_4860_, lean_object* v___y_4861_){
_start:
{
lean_object* v_res_4862_; 
v_res_4862_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(v_x_4857_, v_x_4858_, v___y_4859_, v___y_4860_);
lean_dec_ref(v___y_4859_);
return v_res_4862_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object* v_as_4863_, lean_object* v_sz_4864_, lean_object* v_i_4865_, lean_object* v_b_4866_, lean_object* v___y_4867_, lean_object* v___y_4868_, lean_object* v___y_4869_){
_start:
{
size_t v_sz_boxed_4870_; size_t v_i_boxed_4871_; lean_object* v_res_4872_; 
v_sz_boxed_4870_ = lean_unbox_usize(v_sz_4864_);
lean_dec(v_sz_4864_);
v_i_boxed_4871_ = lean_unbox_usize(v_i_4865_);
lean_dec(v_i_4865_);
v_res_4872_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(v_as_4863_, v_sz_boxed_4870_, v_i_boxed_4871_, v_b_4866_, v___y_4867_, v___y_4868_);
lean_dec_ref(v___y_4867_);
lean_dec_ref(v_as_4863_);
return v_res_4872_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19___boxed(lean_object* v_as_4873_, lean_object* v_sz_4874_, lean_object* v_i_4875_, lean_object* v_b_4876_, lean_object* v___y_4877_, lean_object* v___y_4878_, lean_object* v___y_4879_){
_start:
{
size_t v_sz_boxed_4880_; size_t v_i_boxed_4881_; lean_object* v_res_4882_; 
v_sz_boxed_4880_ = lean_unbox_usize(v_sz_4874_);
lean_dec(v_sz_4874_);
v_i_boxed_4881_ = lean_unbox_usize(v_i_4875_);
lean_dec(v_i_4875_);
v_res_4882_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__19(v_as_4873_, v_sz_boxed_4880_, v_i_boxed_4881_, v_b_4876_, v___y_4877_, v___y_4878_);
lean_dec_ref(v___y_4877_);
lean_dec_ref(v_as_4873_);
return v_res_4882_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV___boxed(lean_object* v_cv_4883_, lean_object* v_a_4884_, lean_object* v_a_4885_, lean_object* v_a_4886_){
_start:
{
lean_object* v_res_4887_; 
v_res_4887_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_cv_4883_, v_a_4884_, v_a_4885_);
lean_dec_ref(v_a_4884_);
return v_res_4887_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___redArg___boxed(lean_object* v_as_x27_4888_, lean_object* v_b_4889_, lean_object* v___y_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_){
_start:
{
lean_object* v_res_4893_; 
v_res_4893_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___redArg(v_as_x27_4888_, v_b_4889_, v___y_4890_, v___y_4891_);
lean_dec_ref(v___y_4890_);
lean_dec(v_as_x27_4888_);
return v_res_4893_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object* v_x_4894_, lean_object* v_x_4895_, lean_object* v___y_4896_, lean_object* v___y_4897_, lean_object* v___y_4898_){
_start:
{
lean_object* v_res_4899_; 
v_res_4899_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(v_x_4894_, v_x_4895_, v___y_4896_, v___y_4897_);
lean_dec_ref(v___y_4896_);
return v_res_4899_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object* v_x_4900_, lean_object* v_x_4901_, lean_object* v___y_4902_, lean_object* v___y_4903_, lean_object* v___y_4904_){
_start:
{
lean_object* v_res_4905_; 
v_res_4905_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__17(v_x_4900_, v_x_4901_, v___y_4902_, v___y_4903_);
lean_dec_ref(v___y_4902_);
return v_res_4905_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg___boxed(lean_object* v___x_4906_, lean_object* v_as_x27_4907_, lean_object* v_b_4908_, lean_object* v___y_4909_, lean_object* v___y_4910_, lean_object* v___y_4911_){
_start:
{
uint8_t v___x_137081__boxed_4912_; lean_object* v_res_4913_; 
v___x_137081__boxed_4912_ = lean_unbox(v___x_4906_);
v_res_4913_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(v___x_137081__boxed_4912_, v_as_x27_4907_, v_b_4908_, v___y_4909_, v___y_4910_);
lean_dec_ref(v___y_4909_);
lean_dec(v_as_x27_4907_);
return v_res_4913_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___boxed(lean_object* v___x_4914_, lean_object* v_val_4915_, lean_object* v_as_x27_4916_, lean_object* v_b_4917_, lean_object* v___y_4918_, lean_object* v___y_4919_, lean_object* v___y_4920_){
_start:
{
uint8_t v___x_137149__boxed_4921_; lean_object* v_res_4922_; 
v___x_137149__boxed_4921_ = lean_unbox(v___x_4914_);
v_res_4922_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_137149__boxed_4921_, v_val_4915_, v_as_x27_4916_, v_b_4917_, v___y_4918_, v___y_4919_);
lean_dec_ref(v___y_4918_);
lean_dec(v_as_x27_4916_);
lean_dec_ref(v_val_4915_);
return v_res_4922_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object* v_e_4923_, lean_object* v_a_4924_, lean_object* v_a_4925_, lean_object* v_a_4926_){
_start:
{
lean_object* v_res_4927_; 
v_res_4927_ = l_LeanExport_dumpExprAux(v_e_4923_, v_a_4924_, v_a_4925_);
lean_dec_ref(v_a_4924_);
return v_res_4927_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object* v_c_4928_, lean_object* v_a_4929_, lean_object* v_a_4930_, lean_object* v_a_4931_){
_start:
{
lean_object* v_res_4932_; 
v_res_4932_ = l_LeanExport_dumpConstant(v_c_4928_, v_a_4929_, v_a_4930_);
lean_dec_ref(v_a_4929_);
return v_res_4932_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6(uint8_t v___x_4933_, lean_object* v_as_4934_, lean_object* v_as_x27_4935_, lean_object* v_b_4936_, lean_object* v_a_4937_, lean_object* v___y_4938_, lean_object* v___y_4939_){
_start:
{
lean_object* v___x_4941_; 
v___x_4941_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___redArg(v___x_4933_, v_as_x27_4935_, v_b_4936_, v___y_4938_, v___y_4939_);
return v___x_4941_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6___boxed(lean_object* v___x_4942_, lean_object* v_as_4943_, lean_object* v_as_x27_4944_, lean_object* v_b_4945_, lean_object* v_a_4946_, lean_object* v___y_4947_, lean_object* v___y_4948_, lean_object* v___y_4949_){
_start:
{
uint8_t v___x_140015__boxed_4950_; lean_object* v_res_4951_; 
v___x_140015__boxed_4950_ = lean_unbox(v___x_4942_);
v_res_4951_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__6(v___x_140015__boxed_4950_, v_as_4943_, v_as_x27_4944_, v_b_4945_, v_a_4946_, v___y_4947_, v___y_4948_);
lean_dec_ref(v___y_4947_);
lean_dec(v_as_x27_4944_);
lean_dec(v_as_4943_);
return v_res_4951_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8(uint8_t v___y_4952_, uint8_t v___x_4953_, lean_object* v_as_4954_, lean_object* v_as_x27_4955_, lean_object* v_b_4956_, lean_object* v_a_4957_, lean_object* v___y_4958_, lean_object* v___y_4959_){
_start:
{
lean_object* v___x_4961_; 
v___x_4961_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___redArg(v___y_4952_, v___x_4953_, v_as_x27_4955_, v_b_4956_, v___y_4958_, v___y_4959_);
return v___x_4961_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object* v___y_4962_, lean_object* v___x_4963_, lean_object* v_as_4964_, lean_object* v_as_x27_4965_, lean_object* v_b_4966_, lean_object* v_a_4967_, lean_object* v___y_4968_, lean_object* v___y_4969_, lean_object* v___y_4970_){
_start:
{
uint8_t v___y_140032__boxed_4971_; uint8_t v___x_140033__boxed_4972_; lean_object* v_res_4973_; 
v___y_140032__boxed_4971_ = lean_unbox(v___y_4962_);
v___x_140033__boxed_4972_ = lean_unbox(v___x_4963_);
v_res_4973_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__8(v___y_140032__boxed_4971_, v___x_140033__boxed_4972_, v_as_4964_, v_as_x27_4965_, v_b_4966_, v_a_4967_, v___y_4968_, v___y_4969_);
lean_dec_ref(v___y_4968_);
lean_dec(v_as_x27_4965_);
lean_dec(v_as_4964_);
return v_res_4973_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9(lean_object* v_00_u03b4_4974_, lean_object* v_t_4975_, lean_object* v_k_4976_){
_start:
{
lean_object* v___x_4977_; 
v___x_4977_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___redArg(v_t_4975_, v_k_4976_);
return v___x_4977_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object* v_00_u03b4_4978_, lean_object* v_t_4979_, lean_object* v_k_4980_){
_start:
{
lean_object* v_res_4981_; 
v_res_4981_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__9(v_00_u03b4_4978_, v_t_4979_, v_k_4980_);
lean_dec(v_k_4980_);
lean_dec(v_t_4979_);
return v_res_4981_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(uint8_t v___x_4982_, lean_object* v_val_4983_, lean_object* v_as_4984_, lean_object* v_as_x27_4985_, lean_object* v_b_4986_, lean_object* v_a_4987_, lean_object* v___y_4988_, lean_object* v___y_4989_){
_start:
{
lean_object* v___x_4991_; 
v___x_4991_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v___x_4982_, v_val_4983_, v_as_x27_4985_, v_b_4986_, v___y_4988_, v___y_4989_);
return v___x_4991_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object* v___x_4992_, lean_object* v_val_4993_, lean_object* v_as_4994_, lean_object* v_as_x27_4995_, lean_object* v_b_4996_, lean_object* v_a_4997_, lean_object* v___y_4998_, lean_object* v___y_4999_, lean_object* v___y_5000_){
_start:
{
uint8_t v___x_140054__boxed_5001_; lean_object* v_res_5002_; 
v___x_140054__boxed_5001_ = lean_unbox(v___x_4992_);
v_res_5002_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(v___x_140054__boxed_5001_, v_val_4993_, v_as_4994_, v_as_x27_4995_, v_b_4996_, v_a_4997_, v___y_4998_, v___y_4999_);
lean_dec_ref(v___y_4998_);
lean_dec(v_as_x27_4995_);
lean_dec(v_as_4994_);
lean_dec_ref(v_val_4993_);
return v_res_5002_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(lean_object* v_as_5003_, lean_object* v_as_x27_5004_, lean_object* v_b_5005_, lean_object* v_a_5006_, lean_object* v___y_5007_, lean_object* v___y_5008_){
_start:
{
lean_object* v___x_5010_; 
v___x_5010_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___redArg(v_as_x27_5004_, v_b_5005_, v___y_5007_, v___y_5008_);
return v___x_5010_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object* v_as_5011_, lean_object* v_as_x27_5012_, lean_object* v_b_5013_, lean_object* v_a_5014_, lean_object* v___y_5015_, lean_object* v___y_5016_, lean_object* v___y_5017_){
_start:
{
lean_object* v_res_5018_; 
v_res_5018_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__12(v_as_5011_, v_as_x27_5012_, v_b_5013_, v_a_5014_, v___y_5015_, v___y_5016_);
lean_dec_ref(v___y_5015_);
lean_dec(v_as_x27_5012_);
lean_dec(v_as_5011_);
return v_res_5018_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18(uint8_t v___x_5019_, lean_object* v_as_5020_, lean_object* v_as_x27_5021_, lean_object* v_b_5022_, lean_object* v_a_5023_, lean_object* v___y_5024_, lean_object* v___y_5025_){
_start:
{
lean_object* v___x_5027_; 
v___x_5027_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___redArg(v___x_5019_, v_as_x27_5021_, v_b_5022_, v___y_5024_, v___y_5025_);
return v___x_5027_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object* v___x_5028_, lean_object* v_as_5029_, lean_object* v_as_x27_5030_, lean_object* v_b_5031_, lean_object* v_a_5032_, lean_object* v___y_5033_, lean_object* v___y_5034_, lean_object* v___y_5035_){
_start:
{
uint8_t v___x_140088__boxed_5036_; lean_object* v_res_5037_; 
v___x_140088__boxed_5036_ = lean_unbox(v___x_5028_);
v_res_5037_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__18(v___x_140088__boxed_5036_, v_as_5029_, v_as_x27_5030_, v_b_5031_, v_a_5032_, v___y_5033_, v___y_5034_);
lean_dec_ref(v___y_5033_);
lean_dec(v_as_x27_5030_);
lean_dec(v_as_5029_);
return v_res_5037_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21(lean_object* v_as_5038_, lean_object* v_as_x27_5039_, lean_object* v_b_5040_, lean_object* v_a_5041_, lean_object* v___y_5042_, lean_object* v___y_5043_){
_start:
{
lean_object* v___x_5045_; 
v___x_5045_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___redArg(v_as_x27_5039_, v_b_5040_, v___y_5042_, v___y_5043_);
return v___x_5045_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21___boxed(lean_object* v_as_5046_, lean_object* v_as_x27_5047_, lean_object* v_b_5048_, lean_object* v_a_5049_, lean_object* v___y_5050_, lean_object* v___y_5051_, lean_object* v___y_5052_){
_start:
{
lean_object* v_res_5053_; 
v_res_5053_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__21(v_as_5046_, v_as_x27_5047_, v_b_5048_, v_a_5049_, v___y_5050_, v___y_5051_);
lean_dec_ref(v___y_5050_);
lean_dec(v_as_x27_5047_);
lean_dec(v_as_5046_);
return v_res_5053_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28(lean_object* v_as_5054_, lean_object* v_as_x27_5055_, lean_object* v_b_5056_, lean_object* v_a_5057_, lean_object* v___y_5058_, lean_object* v___y_5059_){
_start:
{
lean_object* v___x_5061_; 
v___x_5061_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___redArg(v_as_x27_5055_, v_b_5056_, v___y_5058_, v___y_5059_);
return v___x_5061_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28___boxed(lean_object* v_as_5062_, lean_object* v_as_x27_5063_, lean_object* v_b_5064_, lean_object* v_a_5065_, lean_object* v___y_5066_, lean_object* v___y_5067_, lean_object* v___y_5068_){
_start:
{
lean_object* v_res_5069_; 
v_res_5069_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__28(v_as_5062_, v_as_x27_5063_, v_b_5064_, v_a_5065_, v___y_5066_, v___y_5067_);
lean_dec_ref(v___y_5066_);
lean_dec(v_as_x27_5063_);
lean_dec(v_as_5062_);
return v_res_5069_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1(void){
_start:
{
lean_object* v___x_5071_; lean_object* v___x_5072_; 
v___x_5071_ = l_Lean_versionString;
v___x_5072_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5072_, 0, v___x_5071_);
return v___x_5072_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2(void){
_start:
{
lean_object* v___x_5073_; lean_object* v___x_5074_; lean_object* v___x_5075_; 
v___x_5073_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1);
v___x_5074_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0));
v___x_5075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5075_, 0, v___x_5074_);
lean_ctor_set(v___x_5075_, 1, v___x_5073_);
return v___x_5075_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4(void){
_start:
{
lean_object* v___x_5077_; lean_object* v___x_5078_; 
v___x_5077_ = l_Lean_githash;
v___x_5078_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5078_, 0, v___x_5077_);
return v___x_5078_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5(void){
_start:
{
lean_object* v___x_5079_; lean_object* v___x_5080_; lean_object* v___x_5081_; 
v___x_5079_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4);
v___x_5080_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3));
v___x_5081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5081_, 0, v___x_5080_);
lean_ctor_set(v___x_5081_, 1, v___x_5079_);
return v___x_5081_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6(void){
_start:
{
lean_object* v___x_5082_; lean_object* v___x_5083_; lean_object* v___x_5084_; 
v___x_5082_ = lean_box(0);
v___x_5083_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5);
v___x_5084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5084_, 0, v___x_5083_);
lean_ctor_set(v___x_5084_, 1, v___x_5082_);
return v___x_5084_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7(void){
_start:
{
lean_object* v___x_5085_; lean_object* v___x_5086_; lean_object* v___x_5087_; 
v___x_5085_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6);
v___x_5086_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2);
v___x_5087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5087_, 0, v___x_5086_);
lean_ctor_set(v___x_5087_, 1, v___x_5085_);
return v___x_5087_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8(void){
_start:
{
lean_object* v___x_5088_; lean_object* v_leanMeta_5089_; 
v___x_5088_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7);
v_leanMeta_5089_ = l_Lean_Json_mkObj(v___x_5088_);
return v_leanMeta_5089_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18(void){
_start:
{
lean_object* v___x_5109_; lean_object* v_exporterMeta_5110_; 
v___x_5109_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17));
v_exporterMeta_5110_ = l_Lean_Json_mkObj(v___x_5109_);
return v_exporterMeta_5110_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19(void){
_start:
{
lean_object* v___x_5111_; lean_object* v_formatMeta_5112_; 
v___x_5111_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16));
v_formatMeta_5112_ = l_Lean_Json_mkObj(v___x_5111_);
return v_formatMeta_5112_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22(void){
_start:
{
lean_object* v_exporterMeta_5115_; lean_object* v___x_5116_; lean_object* v___x_5117_; 
v_exporterMeta_5115_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18);
v___x_5116_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21));
v___x_5117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5117_, 0, v___x_5116_);
lean_ctor_set(v___x_5117_, 1, v_exporterMeta_5115_);
return v___x_5117_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24(void){
_start:
{
lean_object* v_leanMeta_5119_; lean_object* v___x_5120_; lean_object* v___x_5121_; 
v_leanMeta_5119_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8);
v___x_5120_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23));
v___x_5121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5121_, 0, v___x_5120_);
lean_ctor_set(v___x_5121_, 1, v_leanMeta_5119_);
return v___x_5121_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26(void){
_start:
{
lean_object* v_formatMeta_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; 
v_formatMeta_5123_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19);
v___x_5124_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25));
v___x_5125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5125_, 0, v___x_5124_);
lean_ctor_set(v___x_5125_, 1, v_formatMeta_5123_);
return v___x_5125_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27(void){
_start:
{
lean_object* v___x_5126_; lean_object* v___x_5127_; lean_object* v___x_5128_; 
v___x_5126_ = lean_box(0);
v___x_5127_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26);
v___x_5128_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5128_, 0, v___x_5127_);
lean_ctor_set(v___x_5128_, 1, v___x_5126_);
return v___x_5128_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28(void){
_start:
{
lean_object* v___x_5129_; lean_object* v___x_5130_; lean_object* v___x_5131_; 
v___x_5129_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27);
v___x_5130_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24);
v___x_5131_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5131_, 0, v___x_5130_);
lean_ctor_set(v___x_5131_, 1, v___x_5129_);
return v___x_5131_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29(void){
_start:
{
lean_object* v___x_5132_; lean_object* v___x_5133_; lean_object* v___x_5134_; 
v___x_5132_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28);
v___x_5133_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22);
v___x_5134_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5134_, 0, v___x_5133_);
lean_ctor_set(v___x_5134_, 1, v___x_5132_);
return v___x_5134_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30(void){
_start:
{
lean_object* v___x_5135_; lean_object* v___x_5136_; 
v___x_5135_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29);
v___x_5136_ = l_Lean_Json_mkObj(v___x_5135_);
return v___x_5136_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31(void){
_start:
{
lean_object* v___x_5137_; lean_object* v___x_5138_; lean_object* v___x_5139_; 
v___x_5137_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30);
v___x_5138_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_5139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5139_, 0, v___x_5138_);
lean_ctor_set(v___x_5139_, 1, v___x_5137_);
return v___x_5139_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32(void){
_start:
{
lean_object* v___x_5140_; lean_object* v___x_5141_; lean_object* v___x_5142_; 
v___x_5140_ = lean_box(0);
v___x_5141_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31);
v___x_5142_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5142_, 0, v___x_5141_);
lean_ctor_set(v___x_5142_, 1, v___x_5140_);
return v___x_5142_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33(void){
_start:
{
lean_object* v___x_5143_; lean_object* v___x_5144_; 
v___x_5143_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32);
v___x_5144_ = l_Lean_Json_mkObj(v___x_5143_);
return v___x_5144_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata(void){
_start:
{
lean_object* v___x_5145_; 
v___x_5145_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33);
return v___x_5145_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___closed__0(void){
_start:
{
lean_object* v___x_5146_; lean_object* v___x_5147_; lean_object* v___x_5148_; 
v___x_5146_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_5147_ = l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
v___x_5148_ = l_Lean_Json_getObjVal_x3f(v___x_5147_, v___x_5146_);
return v___x_5148_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___closed__2(void){
_start:
{
lean_object* v___x_5150_; lean_object* v___x_5151_; lean_object* v___x_5152_; lean_object* v___x_5153_; lean_object* v___x_5154_; lean_object* v___x_5155_; 
v___x_5150_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_5151_ = lean_unsigned_to_nat(63u);
v___x_5152_ = lean_unsigned_to_nat(433u);
v___x_5153_ = ((lean_object*)(l_LeanExport_dumpMetadata___closed__1));
v___x_5154_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_5155_ = l_mkPanicMessageWithDecl(v___x_5154_, v___x_5153_, v___x_5152_, v___x_5151_, v___x_5150_);
return v___x_5155_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object* v_a_5156_, lean_object* v_a_5157_){
_start:
{
lean_object* v___x_5159_; 
v___x_5159_ = lean_obj_once(&l_LeanExport_dumpMetadata___closed__0, &l_LeanExport_dumpMetadata___closed__0_once, _init_l_LeanExport_dumpMetadata___closed__0);
if (lean_obj_tag(v___x_5159_) == 0)
{
lean_object* v___x_5160_; lean_object* v___x_5161_; 
v___x_5160_ = lean_obj_once(&l_LeanExport_dumpMetadata___closed__2, &l_LeanExport_dumpMetadata___closed__2_once, _init_l_LeanExport_dumpMetadata___closed__2);
v___x_5161_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_5160_, v_a_5156_, v_a_5157_);
return v___x_5161_;
}
else
{
lean_object* v_a_5162_; lean_object* v_out_5163_; lean_object* v___x_5164_; lean_object* v___x_5165_; lean_object* v___x_5166_; lean_object* v___x_5167_; lean_object* v___x_5168_; lean_object* v___x_5169_; lean_object* v___x_5170_; uint8_t v___x_5171_; 
v_a_5162_ = lean_ctor_get(v___x_5159_, 0);
v_out_5163_ = lean_ctor_get(v_a_5156_, 1);
lean_inc(v_a_5162_);
v___x_5164_ = l_Lean_Json_compress(v_a_5162_);
v___x_5165_ = lean_st_ref_take(v_out_5163_);
v___x_5166_ = l_LeanExport_Scan_writeHeaderLine(v___x_5164_, v___x_5165_);
lean_dec_ref(v___x_5164_);
v___x_5167_ = lean_st_ref_put(v_out_5163_, v___x_5166_);
v___x_5168_ = lean_st_ref_get(v_out_5163_);
v___x_5169_ = lean_unsigned_to_nat(1048576u);
v___x_5170_ = lean_byte_array_size(v___x_5168_);
lean_dec(v___x_5168_);
v___x_5171_ = lean_nat_dec_le(v___x_5169_, v___x_5170_);
if (v___x_5171_ == 0)
{
lean_object* v___x_5172_; lean_object* v___x_5173_; lean_object* v___x_5174_; 
v___x_5172_ = lean_box(0);
v___x_5173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5173_, 0, v___x_5172_);
lean_ctor_set(v___x_5173_, 1, v_a_5157_);
v___x_5174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5174_, 0, v___x_5173_);
return v___x_5174_;
}
else
{
lean_object* v___x_5175_; 
v___x_5175_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_5163_);
if (lean_obj_tag(v___x_5175_) == 0)
{
lean_object* v_a_5176_; lean_object* v___x_5178_; uint8_t v_isShared_5179_; uint8_t v_isSharedCheck_5184_; 
v_a_5176_ = lean_ctor_get(v___x_5175_, 0);
v_isSharedCheck_5184_ = !lean_is_exclusive(v___x_5175_);
if (v_isSharedCheck_5184_ == 0)
{
v___x_5178_ = v___x_5175_;
v_isShared_5179_ = v_isSharedCheck_5184_;
goto v_resetjp_5177_;
}
else
{
lean_inc(v_a_5176_);
lean_dec(v___x_5175_);
v___x_5178_ = lean_box(0);
v_isShared_5179_ = v_isSharedCheck_5184_;
goto v_resetjp_5177_;
}
v_resetjp_5177_:
{
lean_object* v___x_5180_; lean_object* v___x_5182_; 
v___x_5180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5180_, 0, v_a_5176_);
lean_ctor_set(v___x_5180_, 1, v_a_5157_);
if (v_isShared_5179_ == 0)
{
lean_ctor_set(v___x_5178_, 0, v___x_5180_);
v___x_5182_ = v___x_5178_;
goto v_reusejp_5181_;
}
else
{
lean_object* v_reuseFailAlloc_5183_; 
v_reuseFailAlloc_5183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5183_, 0, v___x_5180_);
v___x_5182_ = v_reuseFailAlloc_5183_;
goto v_reusejp_5181_;
}
v_reusejp_5181_:
{
return v___x_5182_;
}
}
}
else
{
lean_object* v_a_5185_; lean_object* v___x_5187_; uint8_t v_isShared_5188_; uint8_t v_isSharedCheck_5192_; 
lean_dec_ref(v_a_5157_);
v_a_5185_ = lean_ctor_get(v___x_5175_, 0);
v_isSharedCheck_5192_ = !lean_is_exclusive(v___x_5175_);
if (v_isSharedCheck_5192_ == 0)
{
v___x_5187_ = v___x_5175_;
v_isShared_5188_ = v_isSharedCheck_5192_;
goto v_resetjp_5186_;
}
else
{
lean_inc(v_a_5185_);
lean_dec(v___x_5175_);
v___x_5187_ = lean_box(0);
v_isShared_5188_ = v_isSharedCheck_5192_;
goto v_resetjp_5186_;
}
v_resetjp_5186_:
{
lean_object* v___x_5190_; 
if (v_isShared_5188_ == 0)
{
v___x_5190_ = v___x_5187_;
goto v_reusejp_5189_;
}
else
{
lean_object* v_reuseFailAlloc_5191_; 
v_reuseFailAlloc_5191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5191_, 0, v_a_5185_);
v___x_5190_ = v_reuseFailAlloc_5191_;
goto v_reusejp_5189_;
}
v_reusejp_5189_:
{
return v___x_5190_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object* v_a_5193_, lean_object* v_a_5194_, lean_object* v_a_5195_){
_start:
{
lean_object* v_res_5196_; 
v_res_5196_ = l_LeanExport_dumpMetadata(v_a_5193_, v_a_5194_);
lean_dec_ref(v_a_5193_);
return v_res_5196_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object* v_as_x27_5197_, lean_object* v_b_5198_, lean_object* v___y_5199_, lean_object* v___y_5200_){
_start:
{
if (lean_obj_tag(v_as_x27_5197_) == 0)
{
lean_object* v___x_5202_; lean_object* v___x_5203_; 
v___x_5202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5202_, 0, v_b_5198_);
lean_ctor_set(v___x_5202_, 1, v___y_5200_);
v___x_5203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5203_, 0, v___x_5202_);
return v___x_5203_;
}
else
{
lean_object* v_head_5204_; lean_object* v_tail_5205_; lean_object* v_visitedNames_5206_; lean_object* v_visitedLevels_5207_; lean_object* v_visitedExprs_5208_; lean_object* v_visitedConstants_5209_; uint8_t v_exportMData_5210_; uint8_t v_exportUnsafe_5211_; uint8_t v_ignoreMissing_5212_; lean_object* v_recursorMap_5213_; lean_object* v___x_5215_; uint8_t v_isShared_5216_; uint8_t v_isSharedCheck_5226_; 
v_head_5204_ = lean_ctor_get(v_as_x27_5197_, 0);
v_tail_5205_ = lean_ctor_get(v_as_x27_5197_, 1);
v_visitedNames_5206_ = lean_ctor_get(v___y_5200_, 0);
v_visitedLevels_5207_ = lean_ctor_get(v___y_5200_, 1);
v_visitedExprs_5208_ = lean_ctor_get(v___y_5200_, 2);
v_visitedConstants_5209_ = lean_ctor_get(v___y_5200_, 3);
v_exportMData_5210_ = lean_ctor_get_uint8(v___y_5200_, sizeof(void*)*6);
v_exportUnsafe_5211_ = lean_ctor_get_uint8(v___y_5200_, sizeof(void*)*6 + 1);
v_ignoreMissing_5212_ = lean_ctor_get_uint8(v___y_5200_, sizeof(void*)*6 + 2);
v_recursorMap_5213_ = lean_ctor_get(v___y_5200_, 5);
v_isSharedCheck_5226_ = !lean_is_exclusive(v___y_5200_);
if (v_isSharedCheck_5226_ == 0)
{
lean_object* v_unused_5227_; 
v_unused_5227_ = lean_ctor_get(v___y_5200_, 4);
lean_dec(v_unused_5227_);
v___x_5215_ = v___y_5200_;
v_isShared_5216_ = v_isSharedCheck_5226_;
goto v_resetjp_5214_;
}
else
{
lean_inc(v_recursorMap_5213_);
lean_inc(v_visitedConstants_5209_);
lean_inc(v_visitedExprs_5208_);
lean_inc(v_visitedLevels_5207_);
lean_inc(v_visitedNames_5206_);
lean_dec(v___y_5200_);
v___x_5215_ = lean_box(0);
v_isShared_5216_ = v_isSharedCheck_5226_;
goto v_resetjp_5214_;
}
v_resetjp_5214_:
{
lean_object* v___x_5217_; lean_object* v___x_5218_; lean_object* v___x_5220_; 
v___x_5217_ = lean_box(0);
v___x_5218_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_5216_ == 0)
{
lean_ctor_set(v___x_5215_, 4, v___x_5218_);
v___x_5220_ = v___x_5215_;
goto v_reusejp_5219_;
}
else
{
lean_object* v_reuseFailAlloc_5225_; 
v_reuseFailAlloc_5225_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5225_, 0, v_visitedNames_5206_);
lean_ctor_set(v_reuseFailAlloc_5225_, 1, v_visitedLevels_5207_);
lean_ctor_set(v_reuseFailAlloc_5225_, 2, v_visitedExprs_5208_);
lean_ctor_set(v_reuseFailAlloc_5225_, 3, v_visitedConstants_5209_);
lean_ctor_set(v_reuseFailAlloc_5225_, 4, v___x_5218_);
lean_ctor_set(v_reuseFailAlloc_5225_, 5, v_recursorMap_5213_);
lean_ctor_set_uint8(v_reuseFailAlloc_5225_, sizeof(void*)*6, v_exportMData_5210_);
lean_ctor_set_uint8(v_reuseFailAlloc_5225_, sizeof(void*)*6 + 1, v_exportUnsafe_5211_);
lean_ctor_set_uint8(v_reuseFailAlloc_5225_, sizeof(void*)*6 + 2, v_ignoreMissing_5212_);
v___x_5220_ = v_reuseFailAlloc_5225_;
goto v_reusejp_5219_;
}
v_reusejp_5219_:
{
lean_object* v___x_5221_; 
lean_inc(v_head_5204_);
v___x_5221_ = l_LeanExport_dumpConstant(v_head_5204_, v___y_5199_, v___x_5220_);
if (lean_obj_tag(v___x_5221_) == 0)
{
lean_object* v_a_5222_; lean_object* v_snd_5223_; 
v_a_5222_ = lean_ctor_get(v___x_5221_, 0);
lean_inc(v_a_5222_);
lean_dec_ref_known(v___x_5221_, 1);
v_snd_5223_ = lean_ctor_get(v_a_5222_, 1);
lean_inc(v_snd_5223_);
lean_dec(v_a_5222_);
v_as_x27_5197_ = v_tail_5205_;
v_b_5198_ = v___x_5217_;
v___y_5200_ = v_snd_5223_;
goto _start;
}
else
{
return v___x_5221_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object* v_as_x27_5228_, lean_object* v_b_5229_, lean_object* v___y_5230_, lean_object* v___y_5231_, lean_object* v___y_5232_){
_start:
{
lean_object* v_res_5233_; 
v_res_5233_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_5228_, v_b_5229_, v___y_5230_, v___y_5231_);
lean_dec_ref(v___y_5230_);
lean_dec(v_as_x27_5228_);
return v_res_5233_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object* v_env_5234_, lean_object* v_cliOptions_5235_, lean_object* v___y_5236_, lean_object* v___y_5237_, lean_object* v___y_5238_){
_start:
{
lean_object* v___x_5240_; 
v___x_5240_ = l_LeanExport_initState(v_env_5234_, v_cliOptions_5235_, v___y_5237_, v___y_5238_);
if (lean_obj_tag(v___x_5240_) == 0)
{
lean_object* v_a_5241_; lean_object* v_snd_5242_; lean_object* v___x_5243_; 
v_a_5241_ = lean_ctor_get(v___x_5240_, 0);
lean_inc(v_a_5241_);
lean_dec_ref_known(v___x_5240_, 1);
v_snd_5242_ = lean_ctor_get(v_a_5241_, 1);
lean_inc(v_snd_5242_);
lean_dec(v_a_5241_);
v___x_5243_ = l_LeanExport_dumpMetadata(v___y_5237_, v_snd_5242_);
if (lean_obj_tag(v___x_5243_) == 0)
{
lean_object* v_a_5244_; lean_object* v_snd_5245_; lean_object* v___x_5246_; lean_object* v___x_5247_; 
v_a_5244_ = lean_ctor_get(v___x_5243_, 0);
lean_inc(v_a_5244_);
lean_dec_ref_known(v___x_5243_, 1);
v_snd_5245_ = lean_ctor_get(v_a_5244_, 1);
lean_inc(v_snd_5245_);
lean_dec(v_a_5244_);
v___x_5246_ = lean_box(0);
v___x_5247_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v___y_5236_, v___x_5246_, v___y_5237_, v_snd_5245_);
if (lean_obj_tag(v___x_5247_) == 0)
{
lean_object* v_a_5248_; lean_object* v___x_5250_; uint8_t v_isShared_5251_; uint8_t v_isSharedCheck_5264_; 
v_a_5248_ = lean_ctor_get(v___x_5247_, 0);
v_isSharedCheck_5264_ = !lean_is_exclusive(v___x_5247_);
if (v_isSharedCheck_5264_ == 0)
{
v___x_5250_ = v___x_5247_;
v_isShared_5251_ = v_isSharedCheck_5264_;
goto v_resetjp_5249_;
}
else
{
lean_inc(v_a_5248_);
lean_dec(v___x_5247_);
v___x_5250_ = lean_box(0);
v_isShared_5251_ = v_isSharedCheck_5264_;
goto v_resetjp_5249_;
}
v_resetjp_5249_:
{
lean_object* v_snd_5252_; lean_object* v___x_5254_; uint8_t v_isShared_5255_; uint8_t v_isSharedCheck_5262_; 
v_snd_5252_ = lean_ctor_get(v_a_5248_, 1);
v_isSharedCheck_5262_ = !lean_is_exclusive(v_a_5248_);
if (v_isSharedCheck_5262_ == 0)
{
lean_object* v_unused_5263_; 
v_unused_5263_ = lean_ctor_get(v_a_5248_, 0);
lean_dec(v_unused_5263_);
v___x_5254_ = v_a_5248_;
v_isShared_5255_ = v_isSharedCheck_5262_;
goto v_resetjp_5253_;
}
else
{
lean_inc(v_snd_5252_);
lean_dec(v_a_5248_);
v___x_5254_ = lean_box(0);
v_isShared_5255_ = v_isSharedCheck_5262_;
goto v_resetjp_5253_;
}
v_resetjp_5253_:
{
lean_object* v___x_5257_; 
if (v_isShared_5255_ == 0)
{
lean_ctor_set(v___x_5254_, 0, v___x_5246_);
v___x_5257_ = v___x_5254_;
goto v_reusejp_5256_;
}
else
{
lean_object* v_reuseFailAlloc_5261_; 
v_reuseFailAlloc_5261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5261_, 0, v___x_5246_);
lean_ctor_set(v_reuseFailAlloc_5261_, 1, v_snd_5252_);
v___x_5257_ = v_reuseFailAlloc_5261_;
goto v_reusejp_5256_;
}
v_reusejp_5256_:
{
lean_object* v___x_5259_; 
if (v_isShared_5251_ == 0)
{
lean_ctor_set(v___x_5250_, 0, v___x_5257_);
v___x_5259_ = v___x_5250_;
goto v_reusejp_5258_;
}
else
{
lean_object* v_reuseFailAlloc_5260_; 
v_reuseFailAlloc_5260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5260_, 0, v___x_5257_);
v___x_5259_ = v_reuseFailAlloc_5260_;
goto v_reusejp_5258_;
}
v_reusejp_5258_:
{
return v___x_5259_;
}
}
}
}
}
else
{
return v___x_5247_;
}
}
else
{
return v___x_5243_;
}
}
else
{
return v___x_5240_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object* v_env_5265_, lean_object* v_cliOptions_5266_, lean_object* v___y_5267_, lean_object* v___y_5268_, lean_object* v___y_5269_, lean_object* v___y_5270_){
_start:
{
lean_object* v_res_5271_; 
v_res_5271_ = l_LeanExport_dumpEnv___lam__0(v_env_5265_, v_cliOptions_5266_, v___y_5267_, v___y_5268_, v___y_5269_);
lean_dec_ref(v___y_5268_);
lean_dec(v___y_5267_);
lean_dec(v_cliOptions_5266_);
lean_dec_ref(v_env_5265_);
return v_res_5271_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object* v_a_5272_, lean_object* v_a_5273_){
_start:
{
if (lean_obj_tag(v_a_5272_) == 0)
{
lean_object* v___x_5274_; 
v___x_5274_ = l_List_reverse___redArg(v_a_5273_);
return v___x_5274_;
}
else
{
lean_object* v_head_5275_; lean_object* v_tail_5276_; lean_object* v___x_5278_; uint8_t v_isShared_5279_; uint8_t v_isSharedCheck_5285_; 
v_head_5275_ = lean_ctor_get(v_a_5272_, 0);
v_tail_5276_ = lean_ctor_get(v_a_5272_, 1);
v_isSharedCheck_5285_ = !lean_is_exclusive(v_a_5272_);
if (v_isSharedCheck_5285_ == 0)
{
v___x_5278_ = v_a_5272_;
v_isShared_5279_ = v_isSharedCheck_5285_;
goto v_resetjp_5277_;
}
else
{
lean_inc(v_tail_5276_);
lean_inc(v_head_5275_);
lean_dec(v_a_5272_);
v___x_5278_ = lean_box(0);
v_isShared_5279_ = v_isSharedCheck_5285_;
goto v_resetjp_5277_;
}
v_resetjp_5277_:
{
lean_object* v_fst_5280_; lean_object* v___x_5282_; 
v_fst_5280_ = lean_ctor_get(v_head_5275_, 0);
lean_inc(v_fst_5280_);
lean_dec(v_head_5275_);
if (v_isShared_5279_ == 0)
{
lean_ctor_set(v___x_5278_, 1, v_a_5273_);
lean_ctor_set(v___x_5278_, 0, v_fst_5280_);
v___x_5282_ = v___x_5278_;
goto v_reusejp_5281_;
}
else
{
lean_object* v_reuseFailAlloc_5284_; 
v_reuseFailAlloc_5284_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5284_, 0, v_fst_5280_);
lean_ctor_set(v_reuseFailAlloc_5284_, 1, v_a_5273_);
v___x_5282_ = v_reuseFailAlloc_5284_;
goto v_reusejp_5281_;
}
v_reusejp_5281_:
{
v_a_5272_ = v_tail_5276_;
v_a_5273_ = v___x_5282_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object* v_env_5286_, lean_object* v_constants_x3f_5287_, lean_object* v_cliOptions_5288_){
_start:
{
lean_object* v___y_5291_; 
if (lean_obj_tag(v_constants_x3f_5287_) == 0)
{
lean_object* v___x_5294_; lean_object* v___x_5295_; lean_object* v___x_5296_; lean_object* v___x_5297_; 
v___x_5294_ = l_Lean_Environment_constants(v_env_5286_);
v___x_5295_ = l_Lean_ConstMap_toList(v___x_5294_);
v___x_5296_ = lean_box(0);
v___x_5297_ = l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(v___x_5295_, v___x_5296_);
v___y_5291_ = v___x_5297_;
goto v___jp_5290_;
}
else
{
lean_object* v_val_5298_; 
v_val_5298_ = lean_ctor_get(v_constants_x3f_5287_, 0);
lean_inc(v_val_5298_);
lean_dec_ref_known(v_constants_x3f_5287_, 1);
v___y_5291_ = v_val_5298_;
goto v___jp_5290_;
}
v___jp_5290_:
{
lean_object* v___f_5292_; lean_object* v___x_5293_; 
lean_inc_ref(v_env_5286_);
v___f_5292_ = lean_alloc_closure((void*)(l_LeanExport_dumpEnv___lam__0___boxed), 6, 3);
lean_closure_set(v___f_5292_, 0, v_env_5286_);
lean_closure_set(v___f_5292_, 1, v_cliOptions_5288_);
lean_closure_set(v___f_5292_, 2, v___y_5291_);
v___x_5293_ = l_LeanExport_M_run___redArg(v_env_5286_, v___f_5292_);
return v___x_5293_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object* v_env_5299_, lean_object* v_constants_x3f_5300_, lean_object* v_cliOptions_5301_, lean_object* v_a_5302_){
_start:
{
lean_object* v_res_5303_; 
v_res_5303_ = l_LeanExport_dumpEnv(v_env_5299_, v_constants_x3f_5300_, v_cliOptions_5301_);
return v_res_5303_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object* v_as_5304_, lean_object* v_as_x27_5305_, lean_object* v_b_5306_, lean_object* v_a_5307_, lean_object* v___y_5308_, lean_object* v___y_5309_){
_start:
{
lean_object* v___x_5311_; 
v___x_5311_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_5305_, v_b_5306_, v___y_5308_, v___y_5309_);
return v___x_5311_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object* v_as_5312_, lean_object* v_as_x27_5313_, lean_object* v_b_5314_, lean_object* v_a_5315_, lean_object* v___y_5316_, lean_object* v___y_5317_, lean_object* v___y_5318_){
_start:
{
lean_object* v_res_5319_; 
v_res_5319_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(v_as_5312_, v_as_x27_5313_, v_b_5314_, v_a_5315_, v___y_5316_, v___y_5317_);
lean_dec_ref(v___y_5316_);
lean_dec(v_as_x27_5313_);
lean_dec(v_as_5312_);
return v_res_5319_;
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
