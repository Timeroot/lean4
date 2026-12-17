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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedConstantInfo_default;
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object*);
uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
uint8_t l_Lean_ConstantInfo_isPartial(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__24(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object*);
static lean_once_cell_t l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "LeanExport.dumpConstant"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 132, .m_capacity = 132, .m_length = 131, .m_data = "assertion violation: ((!recVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1625.0 ).exportUnsafe)\n        "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__1_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__2;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "expected a `constantinfo.recinfo`."};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__3_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__6_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__7_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 135, .m_capacity = 135, .m_length = 134, .m_data = "assertion violation: ((!ctorVal.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1365.0 ).exportUnsafe)\n          "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Expected a `ConstantInfo.ctorInfo`."};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__12(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_LeanExport_dumpConstant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_dumpConstant___closed__0 = (const lean_object*)&l_LeanExport_dumpConstant___closed__0_value;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__1;
static lean_once_cell_t l_LeanExport_dumpConstant___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_dumpConstant___closed__2;
static const lean_closure_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 367, .m_capacity = 367, .m_length = 366, .m_data = "assertion violation: ctorVals.size == 0\n\n    /- We dump the constructor dependencies (which will not include the inductives in this block since we've\n    added the names to `visitedConstants`) before actually outputting anything in this inductive block to\n    ensure e.g. the `LT` in `Fin.mk` is dumped before this inductive block appears in the export file. -/\n    "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__2;
static const lean_string_object l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 127, .m_capacity = 127, .m_length = 126, .m_data = "assertion violation: ((!val.isUnsafe) || ( __do_lift._@.LeanExport.Basic.2173241011._hygCtx._hyg.1289.0 ).exportUnsafe)\n      "};
static const lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__18(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_LeanExport_dumpConstant___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Constant "};
static const lean_object* l_LeanExport_dumpConstant___closed__3 = (const lean_object*)&l_LeanExport_dumpConstant___closed__3_value;
static const lean_string_object l_LeanExport_dumpConstant___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " not found in environment."};
static const lean_object* l_LeanExport_dumpConstant___closed__4 = (const lean_object*)&l_LeanExport_dumpConstant___closed__4_value;
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling(uint8_t v_x_30_){
_start:
{
switch(v_x_30_)
{
case 0:
{
lean_object* v___x_31_; 
v___x_31_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__0));
return v___x_31_;
}
case 1:
{
lean_object* v___x_32_; 
v___x_32_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__1));
return v___x_32_;
}
default: 
{
lean_object* v___x_33_; 
v___x_33_ = ((lean_object*)(l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___closed__2));
return v___x_33_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling___boxed(lean_object* v_x_34_){
_start:
{
uint8_t v_x_31__boxed_35_; lean_object* v_res_36_; 
v_x_31__boxed_35_ = lean_unbox(v_x_34_);
v_res_36_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling(v_x_31__boxed_35_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(lean_object* v_a_37_, lean_object* v_a_38_){
_start:
{
if (lean_obj_tag(v_a_37_) == 0)
{
lean_object* v___x_39_; 
v___x_39_ = l_List_reverse___redArg(v_a_38_);
return v___x_39_;
}
else
{
lean_object* v_head_40_; lean_object* v_tail_41_; lean_object* v___x_43_; uint8_t v_isShared_44_; uint8_t v_isSharedCheck_65_; 
v_head_40_ = lean_ctor_get(v_a_37_, 0);
v_tail_41_ = lean_ctor_get(v_a_37_, 1);
v_isSharedCheck_65_ = !lean_is_exclusive(v_a_37_);
if (v_isSharedCheck_65_ == 0)
{
v___x_43_ = v_a_37_;
v_isShared_44_ = v_isSharedCheck_65_;
goto v_resetjp_42_;
}
else
{
lean_inc(v_tail_41_);
lean_inc(v_head_40_);
lean_dec(v_a_37_);
v___x_43_ = lean_box(0);
v_isShared_44_ = v_isSharedCheck_65_;
goto v_resetjp_42_;
}
v_resetjp_42_:
{
lean_object* v_fst_45_; lean_object* v_snd_46_; lean_object* v___x_48_; uint8_t v_isShared_49_; uint8_t v_isSharedCheck_64_; 
v_fst_45_ = lean_ctor_get(v_head_40_, 0);
v_snd_46_ = lean_ctor_get(v_head_40_, 1);
v_isSharedCheck_64_ = !lean_is_exclusive(v_head_40_);
if (v_isSharedCheck_64_ == 0)
{
v___x_48_ = v_head_40_;
v_isShared_49_ = v_isSharedCheck_64_;
goto v_resetjp_47_;
}
else
{
lean_inc(v_snd_46_);
lean_inc(v_fst_45_);
lean_dec(v_head_40_);
v___x_48_ = lean_box(0);
v_isShared_49_ = v_isSharedCheck_64_;
goto v_resetjp_47_;
}
v_resetjp_47_:
{
uint8_t v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_58_; 
v___x_50_ = 1;
v___x_51_ = l_Lean_Name_toString(v_fst_45_, v___x_50_);
v___x_52_ = lean_unsigned_to_nat(0u);
v___x_53_ = l_Lean_instReprDataValue_repr(v_snd_46_, v___x_52_);
v___x_54_ = l_Std_Format_defWidth;
v___x_55_ = l_Std_Format_pretty(v___x_53_, v___x_54_, v___x_52_, v___x_52_);
v___x_56_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
if (v_isShared_49_ == 0)
{
lean_ctor_set(v___x_48_, 1, v___x_56_);
lean_ctor_set(v___x_48_, 0, v___x_51_);
v___x_58_ = v___x_48_;
goto v_reusejp_57_;
}
else
{
lean_object* v_reuseFailAlloc_63_; 
v_reuseFailAlloc_63_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_63_, 0, v___x_51_);
lean_ctor_set(v_reuseFailAlloc_63_, 1, v___x_56_);
v___x_58_ = v_reuseFailAlloc_63_;
goto v_reusejp_57_;
}
v_reusejp_57_:
{
lean_object* v___x_60_; 
if (v_isShared_44_ == 0)
{
lean_ctor_set(v___x_43_, 1, v_a_38_);
lean_ctor_set(v___x_43_, 0, v___x_58_);
v___x_60_ = v___x_43_;
goto v_reusejp_59_;
}
else
{
lean_object* v_reuseFailAlloc_62_; 
v_reuseFailAlloc_62_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_62_, 0, v___x_58_);
lean_ctor_set(v_reuseFailAlloc_62_, 1, v_a_38_);
v___x_60_ = v_reuseFailAlloc_62_;
goto v_reusejp_59_;
}
v_reusejp_59_:
{
v_a_37_ = v_tail_41_;
v_a_38_ = v___x_60_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__Lean_KVMap_toJson(lean_object* v_kvs_66_){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_67_ = lean_box(0);
v___x_68_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__Lean_KVMap_toJson_spec__0(v_kvs_66_, v___x_67_);
v___x_69_ = l_Lean_Json_mkObj(v___x_68_);
lean_dec(v___x_68_);
return v___x_69_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_chunkSize(void){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = lean_unsigned_to_nat(1048576u);
return v___x_70_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_unsigned_to_nat(1310720u);
v___x_72_ = lean_mk_empty_byte_array(v___x_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_flushOut(lean_object* v_out_73_){
_start:
{
lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v_write_79_; lean_object* v___x_80_; 
v___x_75_ = lean_st_ref_take(v_out_73_);
v___x_76_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0, &l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0_once, _init_l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0);
v___x_77_ = lean_st_ref_put(v_out_73_, v___x_76_);
v___x_78_ = lean_get_stdout();
v_write_79_ = lean_ctor_get(v___x_78_, 2);
lean_inc_ref(v_write_79_);
lean_dec_ref(v___x_78_);
v___x_80_ = lean_apply_2(v_write_79_, v___x_75_, lean_box(0));
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_flushOut___boxed(lean_object* v_out_81_, lean_object* v_a_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_81_);
lean_dec(v_out_81_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_emit(lean_object* v_f_84_, lean_object* v_a_85_, lean_object* v_a_86_){
_start:
{
lean_object* v_out_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; uint8_t v___x_95_; 
v_out_88_ = lean_ctor_get(v_a_85_, 1);
v___x_89_ = lean_st_ref_take(v_out_88_);
v___x_90_ = lean_apply_1(v_f_84_, v___x_89_);
v___x_91_ = lean_st_ref_put(v_out_88_, v___x_90_);
v___x_92_ = lean_st_ref_get(v_out_88_);
v___x_93_ = lean_unsigned_to_nat(1048576u);
v___x_94_ = lean_byte_array_size(v___x_92_);
lean_dec(v___x_92_);
v___x_95_ = lean_nat_dec_le(v___x_93_, v___x_94_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_96_ = lean_box(0);
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v_a_86_);
v___x_98_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_98_, 0, v___x_97_);
return v___x_98_;
}
else
{
lean_object* v___x_99_; 
v___x_99_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_88_);
if (lean_obj_tag(v___x_99_) == 0)
{
lean_object* v_a_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_108_; 
v_a_100_ = lean_ctor_get(v___x_99_, 0);
v_isSharedCheck_108_ = !lean_is_exclusive(v___x_99_);
if (v_isSharedCheck_108_ == 0)
{
v___x_102_ = v___x_99_;
v_isShared_103_ = v_isSharedCheck_108_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_a_100_);
lean_dec(v___x_99_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_108_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v___x_104_; lean_object* v___x_106_; 
v___x_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_104_, 0, v_a_100_);
lean_ctor_set(v___x_104_, 1, v_a_86_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 0, v___x_104_);
v___x_106_ = v___x_102_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v___x_104_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
else
{
lean_object* v_a_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_116_; 
lean_dec_ref(v_a_86_);
v_a_109_ = lean_ctor_get(v___x_99_, 0);
v_isSharedCheck_116_ = !lean_is_exclusive(v___x_99_);
if (v_isSharedCheck_116_ == 0)
{
v___x_111_ = v___x_99_;
v_isShared_112_ = v_isSharedCheck_116_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_a_109_);
lean_dec(v___x_99_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_116_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_114_; 
if (v_isShared_112_ == 0)
{
v___x_114_ = v___x_111_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v_a_109_);
v___x_114_ = v_reuseFailAlloc_115_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
return v___x_114_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_emit___boxed(lean_object* v_f_117_, lean_object* v_a_118_, lean_object* v_a_119_, lean_object* v_a_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l___private_LeanExport_Basic_0__LeanExport_emit(v_f_117_, v_a_118_, v_a_119_);
lean_dec_ref(v_a_118_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(lean_object* v_a_122_, lean_object* v_b_123_, lean_object* v_x_124_){
_start:
{
if (lean_obj_tag(v_x_124_) == 0)
{
lean_dec(v_b_123_);
lean_dec(v_a_122_);
return v_x_124_;
}
else
{
lean_object* v_key_125_; lean_object* v_value_126_; lean_object* v_tail_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_139_; 
v_key_125_ = lean_ctor_get(v_x_124_, 0);
v_value_126_ = lean_ctor_get(v_x_124_, 1);
v_tail_127_ = lean_ctor_get(v_x_124_, 2);
v_isSharedCheck_139_ = !lean_is_exclusive(v_x_124_);
if (v_isSharedCheck_139_ == 0)
{
v___x_129_ = v_x_124_;
v_isShared_130_ = v_isSharedCheck_139_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_tail_127_);
lean_inc(v_value_126_);
lean_inc(v_key_125_);
lean_dec(v_x_124_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_139_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
uint8_t v___x_131_; 
v___x_131_ = lean_name_eq(v_key_125_, v_a_122_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; lean_object* v___x_134_; 
v___x_132_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_122_, v_b_123_, v_tail_127_);
if (v_isShared_130_ == 0)
{
lean_ctor_set(v___x_129_, 2, v___x_132_);
v___x_134_ = v___x_129_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v_key_125_);
lean_ctor_set(v_reuseFailAlloc_135_, 1, v_value_126_);
lean_ctor_set(v_reuseFailAlloc_135_, 2, v___x_132_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
return v___x_134_;
}
}
else
{
lean_object* v___x_137_; 
lean_dec(v_value_126_);
lean_dec(v_key_125_);
if (v_isShared_130_ == 0)
{
lean_ctor_set(v___x_129_, 1, v_b_123_);
lean_ctor_set(v___x_129_, 0, v_a_122_);
v___x_137_ = v___x_129_;
goto v_reusejp_136_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v_a_122_);
lean_ctor_set(v_reuseFailAlloc_138_, 1, v_b_123_);
lean_ctor_set(v_reuseFailAlloc_138_, 2, v_tail_127_);
v___x_137_ = v_reuseFailAlloc_138_;
goto v_reusejp_136_;
}
v_reusejp_136_:
{
return v___x_137_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_140_, lean_object* v_x_141_){
_start:
{
if (lean_obj_tag(v_x_141_) == 0)
{
return v_x_140_;
}
else
{
lean_object* v_key_142_; lean_object* v_value_143_; lean_object* v_tail_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_170_; 
v_key_142_ = lean_ctor_get(v_x_141_, 0);
v_value_143_ = lean_ctor_get(v_x_141_, 1);
v_tail_144_ = lean_ctor_get(v_x_141_, 2);
v_isSharedCheck_170_ = !lean_is_exclusive(v_x_141_);
if (v_isSharedCheck_170_ == 0)
{
v___x_146_ = v_x_141_;
v_isShared_147_ = v_isSharedCheck_170_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_tail_144_);
lean_inc(v_value_143_);
lean_inc(v_key_142_);
lean_dec(v_x_141_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_170_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v___x_148_; uint64_t v___y_150_; 
v___x_148_ = lean_array_get_size(v_x_140_);
if (lean_obj_tag(v_key_142_) == 0)
{
uint64_t v___x_168_; 
v___x_168_ = 1723ULL;
v___y_150_ = v___x_168_;
goto v___jp_149_;
}
else
{
uint64_t v_hash_169_; 
v_hash_169_ = lean_ctor_get_uint64(v_key_142_, sizeof(void*)*2);
v___y_150_ = v_hash_169_;
goto v___jp_149_;
}
v___jp_149_:
{
uint64_t v___x_151_; uint64_t v___x_152_; uint64_t v_fold_153_; uint64_t v___x_154_; uint64_t v___x_155_; uint64_t v___x_156_; size_t v___x_157_; size_t v___x_158_; size_t v___x_159_; size_t v___x_160_; size_t v___x_161_; lean_object* v___x_162_; lean_object* v___x_164_; 
v___x_151_ = 32ULL;
v___x_152_ = lean_uint64_shift_right(v___y_150_, v___x_151_);
v_fold_153_ = lean_uint64_xor(v___y_150_, v___x_152_);
v___x_154_ = 16ULL;
v___x_155_ = lean_uint64_shift_right(v_fold_153_, v___x_154_);
v___x_156_ = lean_uint64_xor(v_fold_153_, v___x_155_);
v___x_157_ = lean_uint64_to_usize(v___x_156_);
v___x_158_ = lean_usize_of_nat(v___x_148_);
v___x_159_ = ((size_t)1ULL);
v___x_160_ = lean_usize_sub(v___x_158_, v___x_159_);
v___x_161_ = lean_usize_land(v___x_157_, v___x_160_);
v___x_162_ = lean_array_uget_borrowed(v_x_140_, v___x_161_);
lean_inc(v___x_162_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 2, v___x_162_);
v___x_164_ = v___x_146_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_key_142_);
lean_ctor_set(v_reuseFailAlloc_167_, 1, v_value_143_);
lean_ctor_set(v_reuseFailAlloc_167_, 2, v___x_162_);
v___x_164_ = v_reuseFailAlloc_167_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
lean_object* v___x_165_; 
v___x_165_ = lean_array_uset(v_x_140_, v___x_161_, v___x_164_);
v_x_140_ = v___x_165_;
v_x_141_ = v_tail_144_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(lean_object* v_i_171_, lean_object* v_source_172_, lean_object* v_target_173_){
_start:
{
lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_174_ = lean_array_get_size(v_source_172_);
v___x_175_ = lean_nat_dec_lt(v_i_171_, v___x_174_);
if (v___x_175_ == 0)
{
lean_dec_ref(v_source_172_);
lean_dec(v_i_171_);
return v_target_173_;
}
else
{
lean_object* v_es_176_; lean_object* v___x_177_; lean_object* v_source_178_; lean_object* v_target_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v_es_176_ = lean_array_fget(v_source_172_, v_i_171_);
v___x_177_ = lean_box(0);
v_source_178_ = lean_array_fset(v_source_172_, v_i_171_, v___x_177_);
v_target_179_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_target_173_, v_es_176_);
v___x_180_ = lean_unsigned_to_nat(1u);
v___x_181_ = lean_nat_add(v_i_171_, v___x_180_);
lean_dec(v_i_171_);
v_i_171_ = v___x_181_;
v_source_172_ = v_source_178_;
v_target_173_ = v_target_179_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(lean_object* v_data_183_){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v_nbuckets_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_184_ = lean_array_get_size(v_data_183_);
v___x_185_ = lean_unsigned_to_nat(2u);
v_nbuckets_186_ = lean_nat_mul(v___x_184_, v___x_185_);
v___x_187_ = lean_unsigned_to_nat(0u);
v___x_188_ = lean_box(0);
v___x_189_ = lean_mk_array(v_nbuckets_186_, v___x_188_);
v___x_190_ = lean_array_propagate_mark(v_data_183_, v___x_189_);
v___x_191_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v___x_187_, v_data_183_, v___x_190_);
return v___x_191_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(lean_object* v_a_192_, lean_object* v_x_193_){
_start:
{
if (lean_obj_tag(v_x_193_) == 0)
{
uint8_t v___x_194_; 
v___x_194_ = 0;
return v___x_194_;
}
else
{
lean_object* v_key_195_; lean_object* v_tail_196_; uint8_t v___x_197_; 
v_key_195_ = lean_ctor_get(v_x_193_, 0);
v_tail_196_ = lean_ctor_get(v_x_193_, 2);
v___x_197_ = lean_name_eq(v_key_195_, v_a_192_);
if (v___x_197_ == 0)
{
v_x_193_ = v_tail_196_;
goto _start;
}
else
{
return v___x_197_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg___boxed(lean_object* v_a_199_, lean_object* v_x_200_){
_start:
{
uint8_t v_res_201_; lean_object* v_r_202_; 
v_res_201_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_199_, v_x_200_);
lean_dec(v_x_200_);
lean_dec(v_a_199_);
v_r_202_ = lean_box(v_res_201_);
return v_r_202_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(lean_object* v_m_203_, lean_object* v_a_204_, lean_object* v_b_205_){
_start:
{
lean_object* v_size_206_; lean_object* v_buckets_207_; lean_object* v___x_209_; uint8_t v_isShared_210_; uint8_t v_isSharedCheck_253_; 
v_size_206_ = lean_ctor_get(v_m_203_, 0);
v_buckets_207_ = lean_ctor_get(v_m_203_, 1);
v_isSharedCheck_253_ = !lean_is_exclusive(v_m_203_);
if (v_isSharedCheck_253_ == 0)
{
v___x_209_ = v_m_203_;
v_isShared_210_ = v_isSharedCheck_253_;
goto v_resetjp_208_;
}
else
{
lean_inc(v_buckets_207_);
lean_inc(v_size_206_);
lean_dec(v_m_203_);
v___x_209_ = lean_box(0);
v_isShared_210_ = v_isSharedCheck_253_;
goto v_resetjp_208_;
}
v_resetjp_208_:
{
lean_object* v___x_211_; uint64_t v___y_213_; 
v___x_211_ = lean_array_get_size(v_buckets_207_);
if (lean_obj_tag(v_a_204_) == 0)
{
uint64_t v___x_251_; 
v___x_251_ = 1723ULL;
v___y_213_ = v___x_251_;
goto v___jp_212_;
}
else
{
uint64_t v_hash_252_; 
v_hash_252_ = lean_ctor_get_uint64(v_a_204_, sizeof(void*)*2);
v___y_213_ = v_hash_252_;
goto v___jp_212_;
}
v___jp_212_:
{
uint64_t v___x_214_; uint64_t v___x_215_; uint64_t v_fold_216_; uint64_t v___x_217_; uint64_t v___x_218_; uint64_t v___x_219_; size_t v___x_220_; size_t v___x_221_; size_t v___x_222_; size_t v___x_223_; size_t v___x_224_; lean_object* v_bkt_225_; uint8_t v___x_226_; 
v___x_214_ = 32ULL;
v___x_215_ = lean_uint64_shift_right(v___y_213_, v___x_214_);
v_fold_216_ = lean_uint64_xor(v___y_213_, v___x_215_);
v___x_217_ = 16ULL;
v___x_218_ = lean_uint64_shift_right(v_fold_216_, v___x_217_);
v___x_219_ = lean_uint64_xor(v_fold_216_, v___x_218_);
v___x_220_ = lean_uint64_to_usize(v___x_219_);
v___x_221_ = lean_usize_of_nat(v___x_211_);
v___x_222_ = ((size_t)1ULL);
v___x_223_ = lean_usize_sub(v___x_221_, v___x_222_);
v___x_224_ = lean_usize_land(v___x_220_, v___x_223_);
v_bkt_225_ = lean_array_uget_borrowed(v_buckets_207_, v___x_224_);
v___x_226_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_204_, v_bkt_225_);
if (v___x_226_ == 0)
{
lean_object* v___x_227_; lean_object* v_size_x27_228_; lean_object* v___x_229_; lean_object* v_buckets_x27_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; uint8_t v___x_236_; 
v___x_227_ = lean_unsigned_to_nat(1u);
v_size_x27_228_ = lean_nat_add(v_size_206_, v___x_227_);
lean_dec(v_size_206_);
lean_inc(v_bkt_225_);
v___x_229_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_229_, 0, v_a_204_);
lean_ctor_set(v___x_229_, 1, v_b_205_);
lean_ctor_set(v___x_229_, 2, v_bkt_225_);
v_buckets_x27_230_ = lean_array_uset(v_buckets_207_, v___x_224_, v___x_229_);
v___x_231_ = lean_unsigned_to_nat(4u);
v___x_232_ = lean_nat_mul(v_size_x27_228_, v___x_231_);
v___x_233_ = lean_unsigned_to_nat(3u);
v___x_234_ = lean_nat_div(v___x_232_, v___x_233_);
lean_dec(v___x_232_);
v___x_235_ = lean_array_get_size(v_buckets_x27_230_);
v___x_236_ = lean_nat_dec_le(v___x_234_, v___x_235_);
lean_dec(v___x_234_);
if (v___x_236_ == 0)
{
lean_object* v_val_237_; lean_object* v___x_239_; 
v_val_237_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_buckets_x27_230_);
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 1, v_val_237_);
lean_ctor_set(v___x_209_, 0, v_size_x27_228_);
v___x_239_ = v___x_209_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v_size_x27_228_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v_val_237_);
v___x_239_ = v_reuseFailAlloc_240_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
return v___x_239_;
}
}
else
{
lean_object* v___x_242_; 
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 1, v_buckets_x27_230_);
lean_ctor_set(v___x_209_, 0, v_size_x27_228_);
v___x_242_ = v___x_209_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_size_x27_228_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_buckets_x27_230_);
v___x_242_ = v_reuseFailAlloc_243_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
return v___x_242_;
}
}
}
else
{
lean_object* v___x_244_; lean_object* v_buckets_x27_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_249_; 
lean_inc(v_bkt_225_);
v___x_244_ = lean_box(0);
v_buckets_x27_245_ = lean_array_uset(v_buckets_207_, v___x_224_, v___x_244_);
v___x_246_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_204_, v_b_205_, v_bkt_225_);
v___x_247_ = lean_array_uset(v_buckets_x27_245_, v___x_224_, v___x_246_);
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 1, v___x_247_);
v___x_249_ = v___x_209_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v_size_206_);
lean_ctor_set(v_reuseFailAlloc_250_, 1, v___x_247_);
v___x_249_ = v_reuseFailAlloc_250_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
return v___x_249_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(lean_object* v_a_254_, lean_object* v_b_255_, lean_object* v_x_256_){
_start:
{
if (lean_obj_tag(v_x_256_) == 0)
{
lean_dec(v_b_255_);
lean_dec(v_a_254_);
return v_x_256_;
}
else
{
lean_object* v_key_257_; lean_object* v_value_258_; lean_object* v_tail_259_; lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_271_; 
v_key_257_ = lean_ctor_get(v_x_256_, 0);
v_value_258_ = lean_ctor_get(v_x_256_, 1);
v_tail_259_ = lean_ctor_get(v_x_256_, 2);
v_isSharedCheck_271_ = !lean_is_exclusive(v_x_256_);
if (v_isSharedCheck_271_ == 0)
{
v___x_261_ = v_x_256_;
v_isShared_262_ = v_isSharedCheck_271_;
goto v_resetjp_260_;
}
else
{
lean_inc(v_tail_259_);
lean_inc(v_value_258_);
lean_inc(v_key_257_);
lean_dec(v_x_256_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_271_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
uint8_t v___x_263_; 
v___x_263_ = lean_level_eq(v_key_257_, v_a_254_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_266_; 
v___x_264_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_254_, v_b_255_, v_tail_259_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 2, v___x_264_);
v___x_266_ = v___x_261_;
goto v_reusejp_265_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v_key_257_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v_value_258_);
lean_ctor_set(v_reuseFailAlloc_267_, 2, v___x_264_);
v___x_266_ = v_reuseFailAlloc_267_;
goto v_reusejp_265_;
}
v_reusejp_265_:
{
return v___x_266_;
}
}
else
{
lean_object* v___x_269_; 
lean_dec(v_value_258_);
lean_dec(v_key_257_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 1, v_b_255_);
lean_ctor_set(v___x_261_, 0, v_a_254_);
v___x_269_ = v___x_261_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_270_; 
v_reuseFailAlloc_270_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_270_, 0, v_a_254_);
lean_ctor_set(v_reuseFailAlloc_270_, 1, v_b_255_);
lean_ctor_set(v_reuseFailAlloc_270_, 2, v_tail_259_);
v___x_269_ = v_reuseFailAlloc_270_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
return v___x_269_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(lean_object* v_x_272_, lean_object* v_x_273_){
_start:
{
if (lean_obj_tag(v_x_273_) == 0)
{
return v_x_272_;
}
else
{
lean_object* v_key_274_; lean_object* v_value_275_; lean_object* v_tail_276_; lean_object* v___x_278_; uint8_t v_isShared_279_; uint8_t v_isSharedCheck_299_; 
v_key_274_ = lean_ctor_get(v_x_273_, 0);
v_value_275_ = lean_ctor_get(v_x_273_, 1);
v_tail_276_ = lean_ctor_get(v_x_273_, 2);
v_isSharedCheck_299_ = !lean_is_exclusive(v_x_273_);
if (v_isSharedCheck_299_ == 0)
{
v___x_278_ = v_x_273_;
v_isShared_279_ = v_isSharedCheck_299_;
goto v_resetjp_277_;
}
else
{
lean_inc(v_tail_276_);
lean_inc(v_value_275_);
lean_inc(v_key_274_);
lean_dec(v_x_273_);
v___x_278_ = lean_box(0);
v_isShared_279_ = v_isSharedCheck_299_;
goto v_resetjp_277_;
}
v_resetjp_277_:
{
lean_object* v___x_280_; uint64_t v___x_281_; uint64_t v___x_282_; uint64_t v___x_283_; uint64_t v_fold_284_; uint64_t v___x_285_; uint64_t v___x_286_; uint64_t v___x_287_; size_t v___x_288_; size_t v___x_289_; size_t v___x_290_; size_t v___x_291_; size_t v___x_292_; lean_object* v___x_293_; lean_object* v___x_295_; 
v___x_280_ = lean_array_get_size(v_x_272_);
v___x_281_ = l_Lean_Level_hash(v_key_274_);
v___x_282_ = 32ULL;
v___x_283_ = lean_uint64_shift_right(v___x_281_, v___x_282_);
v_fold_284_ = lean_uint64_xor(v___x_281_, v___x_283_);
v___x_285_ = 16ULL;
v___x_286_ = lean_uint64_shift_right(v_fold_284_, v___x_285_);
v___x_287_ = lean_uint64_xor(v_fold_284_, v___x_286_);
v___x_288_ = lean_uint64_to_usize(v___x_287_);
v___x_289_ = lean_usize_of_nat(v___x_280_);
v___x_290_ = ((size_t)1ULL);
v___x_291_ = lean_usize_sub(v___x_289_, v___x_290_);
v___x_292_ = lean_usize_land(v___x_288_, v___x_291_);
v___x_293_ = lean_array_uget_borrowed(v_x_272_, v___x_292_);
lean_inc(v___x_293_);
if (v_isShared_279_ == 0)
{
lean_ctor_set(v___x_278_, 2, v___x_293_);
v___x_295_ = v___x_278_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v_key_274_);
lean_ctor_set(v_reuseFailAlloc_298_, 1, v_value_275_);
lean_ctor_set(v_reuseFailAlloc_298_, 2, v___x_293_);
v___x_295_ = v_reuseFailAlloc_298_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
lean_object* v___x_296_; 
v___x_296_ = lean_array_uset(v_x_272_, v___x_292_, v___x_295_);
v_x_272_ = v___x_296_;
v_x_273_ = v_tail_276_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(lean_object* v_i_300_, lean_object* v_source_301_, lean_object* v_target_302_){
_start:
{
lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_303_ = lean_array_get_size(v_source_301_);
v___x_304_ = lean_nat_dec_lt(v_i_300_, v___x_303_);
if (v___x_304_ == 0)
{
lean_dec_ref(v_source_301_);
lean_dec(v_i_300_);
return v_target_302_;
}
else
{
lean_object* v_es_305_; lean_object* v___x_306_; lean_object* v_source_307_; lean_object* v_target_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v_es_305_ = lean_array_fget(v_source_301_, v_i_300_);
v___x_306_ = lean_box(0);
v_source_307_ = lean_array_fset(v_source_301_, v_i_300_, v___x_306_);
v_target_308_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_target_302_, v_es_305_);
v___x_309_ = lean_unsigned_to_nat(1u);
v___x_310_ = lean_nat_add(v_i_300_, v___x_309_);
lean_dec(v_i_300_);
v_i_300_ = v___x_310_;
v_source_301_ = v_source_307_;
v_target_302_ = v_target_308_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(lean_object* v_data_312_){
_start:
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v_nbuckets_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_313_ = lean_array_get_size(v_data_312_);
v___x_314_ = lean_unsigned_to_nat(2u);
v_nbuckets_315_ = lean_nat_mul(v___x_313_, v___x_314_);
v___x_316_ = lean_unsigned_to_nat(0u);
v___x_317_ = lean_box(0);
v___x_318_ = lean_mk_array(v_nbuckets_315_, v___x_317_);
v___x_319_ = lean_array_propagate_mark(v_data_312_, v___x_318_);
v___x_320_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v___x_316_, v_data_312_, v___x_319_);
return v___x_320_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(lean_object* v_a_321_, lean_object* v_x_322_){
_start:
{
if (lean_obj_tag(v_x_322_) == 0)
{
uint8_t v___x_323_; 
v___x_323_ = 0;
return v___x_323_;
}
else
{
lean_object* v_key_324_; lean_object* v_tail_325_; uint8_t v___x_326_; 
v_key_324_ = lean_ctor_get(v_x_322_, 0);
v_tail_325_ = lean_ctor_get(v_x_322_, 2);
v___x_326_ = lean_level_eq(v_key_324_, v_a_321_);
if (v___x_326_ == 0)
{
v_x_322_ = v_tail_325_;
goto _start;
}
else
{
return v___x_326_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg___boxed(lean_object* v_a_328_, lean_object* v_x_329_){
_start:
{
uint8_t v_res_330_; lean_object* v_r_331_; 
v_res_330_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_328_, v_x_329_);
lean_dec(v_x_329_);
lean_dec(v_a_328_);
v_r_331_ = lean_box(v_res_330_);
return v_r_331_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(lean_object* v_m_332_, lean_object* v_a_333_, lean_object* v_b_334_){
_start:
{
lean_object* v_size_335_; lean_object* v_buckets_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_379_; 
v_size_335_ = lean_ctor_get(v_m_332_, 0);
v_buckets_336_ = lean_ctor_get(v_m_332_, 1);
v_isSharedCheck_379_ = !lean_is_exclusive(v_m_332_);
if (v_isSharedCheck_379_ == 0)
{
v___x_338_ = v_m_332_;
v_isShared_339_ = v_isSharedCheck_379_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_buckets_336_);
lean_inc(v_size_335_);
lean_dec(v_m_332_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_379_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v___x_340_; uint64_t v___x_341_; uint64_t v___x_342_; uint64_t v___x_343_; uint64_t v_fold_344_; uint64_t v___x_345_; uint64_t v___x_346_; uint64_t v___x_347_; size_t v___x_348_; size_t v___x_349_; size_t v___x_350_; size_t v___x_351_; size_t v___x_352_; lean_object* v_bkt_353_; uint8_t v___x_354_; 
v___x_340_ = lean_array_get_size(v_buckets_336_);
v___x_341_ = l_Lean_Level_hash(v_a_333_);
v___x_342_ = 32ULL;
v___x_343_ = lean_uint64_shift_right(v___x_341_, v___x_342_);
v_fold_344_ = lean_uint64_xor(v___x_341_, v___x_343_);
v___x_345_ = 16ULL;
v___x_346_ = lean_uint64_shift_right(v_fold_344_, v___x_345_);
v___x_347_ = lean_uint64_xor(v_fold_344_, v___x_346_);
v___x_348_ = lean_uint64_to_usize(v___x_347_);
v___x_349_ = lean_usize_of_nat(v___x_340_);
v___x_350_ = ((size_t)1ULL);
v___x_351_ = lean_usize_sub(v___x_349_, v___x_350_);
v___x_352_ = lean_usize_land(v___x_348_, v___x_351_);
v_bkt_353_ = lean_array_uget_borrowed(v_buckets_336_, v___x_352_);
v___x_354_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_333_, v_bkt_353_);
if (v___x_354_ == 0)
{
lean_object* v___x_355_; lean_object* v_size_x27_356_; lean_object* v___x_357_; lean_object* v_buckets_x27_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v___x_355_ = lean_unsigned_to_nat(1u);
v_size_x27_356_ = lean_nat_add(v_size_335_, v___x_355_);
lean_dec(v_size_335_);
lean_inc(v_bkt_353_);
v___x_357_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_357_, 0, v_a_333_);
lean_ctor_set(v___x_357_, 1, v_b_334_);
lean_ctor_set(v___x_357_, 2, v_bkt_353_);
v_buckets_x27_358_ = lean_array_uset(v_buckets_336_, v___x_352_, v___x_357_);
v___x_359_ = lean_unsigned_to_nat(4u);
v___x_360_ = lean_nat_mul(v_size_x27_356_, v___x_359_);
v___x_361_ = lean_unsigned_to_nat(3u);
v___x_362_ = lean_nat_div(v___x_360_, v___x_361_);
lean_dec(v___x_360_);
v___x_363_ = lean_array_get_size(v_buckets_x27_358_);
v___x_364_ = lean_nat_dec_le(v___x_362_, v___x_363_);
lean_dec(v___x_362_);
if (v___x_364_ == 0)
{
lean_object* v_val_365_; lean_object* v___x_367_; 
v_val_365_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_buckets_x27_358_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 1, v_val_365_);
lean_ctor_set(v___x_338_, 0, v_size_x27_356_);
v___x_367_ = v___x_338_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_size_x27_356_);
lean_ctor_set(v_reuseFailAlloc_368_, 1, v_val_365_);
v___x_367_ = v_reuseFailAlloc_368_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
return v___x_367_;
}
}
else
{
lean_object* v___x_370_; 
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 1, v_buckets_x27_358_);
lean_ctor_set(v___x_338_, 0, v_size_x27_356_);
v___x_370_ = v___x_338_;
goto v_reusejp_369_;
}
else
{
lean_object* v_reuseFailAlloc_371_; 
v_reuseFailAlloc_371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_371_, 0, v_size_x27_356_);
lean_ctor_set(v_reuseFailAlloc_371_, 1, v_buckets_x27_358_);
v___x_370_ = v_reuseFailAlloc_371_;
goto v_reusejp_369_;
}
v_reusejp_369_:
{
return v___x_370_;
}
}
}
else
{
lean_object* v___x_372_; lean_object* v_buckets_x27_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_377_; 
lean_inc(v_bkt_353_);
v___x_372_ = lean_box(0);
v_buckets_x27_373_ = lean_array_uset(v_buckets_336_, v___x_352_, v___x_372_);
v___x_374_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_333_, v_b_334_, v_bkt_353_);
v___x_375_ = lean_array_uset(v_buckets_x27_373_, v___x_352_, v___x_374_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 1, v___x_375_);
v___x_377_ = v___x_338_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v_size_335_);
lean_ctor_set(v_reuseFailAlloc_378_, 1, v___x_375_);
v___x_377_ = v_reuseFailAlloc_378_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
return v___x_377_;
}
}
}
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_380_ = lean_box(0);
v___x_381_ = lean_unsigned_to_nat(524288u);
v___x_382_ = lean_mk_array(v___x_381_, v___x_380_);
return v___x_382_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_383_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__0, &l_LeanExport_M_run___redArg___closed__0_once, _init_l_LeanExport_M_run___redArg___closed__0);
v___x_384_ = lean_unsigned_to_nat(0u);
v___x_385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_385_, 0, v___x_384_);
lean_ctor_set(v___x_385_, 1, v___x_383_);
return v___x_385_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_386_ = lean_unsigned_to_nat(0u);
v___x_387_ = lean_box(0);
v___x_388_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__1, &l_LeanExport_M_run___redArg___closed__1_once, _init_l_LeanExport_M_run___redArg___closed__1);
v___x_389_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v___x_388_, v___x_387_, v___x_386_);
return v___x_389_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__3(void){
_start:
{
lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; 
v___x_390_ = lean_box(0);
v___x_391_ = lean_unsigned_to_nat(2048u);
v___x_392_ = lean_mk_array(v___x_391_, v___x_390_);
return v___x_392_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__4(void){
_start:
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_393_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__3, &l_LeanExport_M_run___redArg___closed__3_once, _init_l_LeanExport_M_run___redArg___closed__3);
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_395_, 0, v___x_394_);
lean_ctor_set(v___x_395_, 1, v___x_393_);
return v___x_395_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__5(void){
_start:
{
lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_396_ = lean_unsigned_to_nat(0u);
v___x_397_ = lean_box(0);
v___x_398_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__4, &l_LeanExport_M_run___redArg___closed__4_once, _init_l_LeanExport_M_run___redArg___closed__4);
v___x_399_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v___x_398_, v___x_397_, v___x_396_);
return v___x_399_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__6(void){
_start:
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_400_ = lean_box(0);
v___x_401_ = lean_unsigned_to_nat(16777216u);
v___x_402_ = lean_mk_array(v___x_401_, v___x_400_);
return v___x_402_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__7(void){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_403_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__6, &l_LeanExport_M_run___redArg___closed__6_once, _init_l_LeanExport_M_run___redArg___closed__6);
v___x_404_ = lean_unsigned_to_nat(0u);
v___x_405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_405_, 0, v___x_404_);
lean_ctor_set(v___x_405_, 1, v___x_403_);
return v___x_405_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__8(void){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_406_ = lean_box(0);
v___x_407_ = lean_unsigned_to_nat(16u);
v___x_408_ = lean_mk_array(v___x_407_, v___x_406_);
return v___x_408_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__9(void){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_409_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__8, &l_LeanExport_M_run___redArg___closed__8_once, _init_l_LeanExport_M_run___redArg___closed__8);
v___x_410_ = lean_unsigned_to_nat(0u);
v___x_411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_411_, 0, v___x_410_);
lean_ctor_set(v___x_411_, 1, v___x_409_);
return v___x_411_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__10(void){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_412_ = lean_box(0);
v___x_413_ = lean_unsigned_to_nat(262144u);
v___x_414_ = lean_mk_array(v___x_413_, v___x_412_);
return v___x_414_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__11(void){
_start:
{
lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_415_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__10, &l_LeanExport_M_run___redArg___closed__10_once, _init_l_LeanExport_M_run___redArg___closed__10);
v___x_416_ = lean_unsigned_to_nat(0u);
v___x_417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_417_, 0, v___x_416_);
lean_ctor_set(v___x_417_, 1, v___x_415_);
return v___x_417_;
}
}
static lean_object* _init_l_LeanExport_M_run___redArg___closed__12(void){
_start:
{
lean_object* v___x_418_; uint8_t v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_418_ = lean_box(1);
v___x_419_ = 0;
v___x_420_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__11, &l_LeanExport_M_run___redArg___closed__11_once, _init_l_LeanExport_M_run___redArg___closed__11);
v___x_421_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__9, &l_LeanExport_M_run___redArg___closed__9_once, _init_l_LeanExport_M_run___redArg___closed__9);
v___x_422_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__7, &l_LeanExport_M_run___redArg___closed__7_once, _init_l_LeanExport_M_run___redArg___closed__7);
v___x_423_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__5, &l_LeanExport_M_run___redArg___closed__5_once, _init_l_LeanExport_M_run___redArg___closed__5);
v___x_424_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__2, &l_LeanExport_M_run___redArg___closed__2_once, _init_l_LeanExport_M_run___redArg___closed__2);
v___x_425_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_425_, 0, v___x_424_);
lean_ctor_set(v___x_425_, 1, v___x_423_);
lean_ctor_set(v___x_425_, 2, v___x_422_);
lean_ctor_set(v___x_425_, 3, v___x_421_);
lean_ctor_set(v___x_425_, 4, v___x_420_);
lean_ctor_set(v___x_425_, 5, v___x_418_);
lean_ctor_set_uint8(v___x_425_, sizeof(void*)*6, v___x_419_);
lean_ctor_set_uint8(v___x_425_, sizeof(void*)*6 + 1, v___x_419_);
lean_ctor_set_uint8(v___x_425_, sizeof(void*)*6 + 2, v___x_419_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg(lean_object* v_env_426_, lean_object* v_act_427_){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; 
v___x_429_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0, &l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0_once, _init_l___private_LeanExport_Basic_0__LeanExport_flushOut___closed__0);
v___x_430_ = lean_st_mk_ref(v___x_429_);
lean_inc(v___x_430_);
v___x_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_431_, 0, v_env_426_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
v___x_432_ = lean_obj_once(&l_LeanExport_M_run___redArg___closed__12, &l_LeanExport_M_run___redArg___closed__12_once, _init_l_LeanExport_M_run___redArg___closed__12);
v___x_433_ = lean_apply_3(v_act_427_, v___x_431_, v___x_432_, lean_box(0));
if (lean_obj_tag(v___x_433_) == 0)
{
lean_object* v_a_434_; lean_object* v_fst_435_; lean_object* v___x_436_; 
v_a_434_ = lean_ctor_get(v___x_433_, 0);
lean_inc(v_a_434_);
lean_dec_ref_known(v___x_433_, 1);
v_fst_435_ = lean_ctor_get(v_a_434_, 0);
lean_inc(v_fst_435_);
lean_dec(v_a_434_);
v___x_436_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v___x_430_);
lean_dec(v___x_430_);
if (lean_obj_tag(v___x_436_) == 0)
{
lean_object* v___x_437_; lean_object* v_flush_438_; lean_object* v___x_439_; 
lean_dec_ref_known(v___x_436_, 1);
v___x_437_ = lean_get_stdout();
v_flush_438_ = lean_ctor_get(v___x_437_, 0);
lean_inc_ref(v_flush_438_);
lean_dec_ref(v___x_437_);
v___x_439_ = lean_apply_1(v_flush_438_, lean_box(0));
if (lean_obj_tag(v___x_439_) == 0)
{
lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_446_; 
v_isSharedCheck_446_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_446_ == 0)
{
lean_object* v_unused_447_; 
v_unused_447_ = lean_ctor_get(v___x_439_, 0);
lean_dec(v_unused_447_);
v___x_441_ = v___x_439_;
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
else
{
lean_dec(v___x_439_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v___x_444_; 
if (v_isShared_442_ == 0)
{
lean_ctor_set(v___x_441_, 0, v_fst_435_);
v___x_444_ = v___x_441_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_fst_435_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
}
else
{
lean_object* v_a_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_455_; 
lean_dec(v_fst_435_);
v_a_448_ = lean_ctor_get(v___x_439_, 0);
v_isSharedCheck_455_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_455_ == 0)
{
v___x_450_ = v___x_439_;
v_isShared_451_ = v_isSharedCheck_455_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_a_448_);
lean_dec(v___x_439_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_455_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_453_; 
if (v_isShared_451_ == 0)
{
v___x_453_ = v___x_450_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_a_448_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
return v___x_453_;
}
}
}
}
else
{
lean_object* v_a_456_; lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_463_; 
lean_dec(v_fst_435_);
v_a_456_ = lean_ctor_get(v___x_436_, 0);
v_isSharedCheck_463_ = !lean_is_exclusive(v___x_436_);
if (v_isSharedCheck_463_ == 0)
{
v___x_458_ = v___x_436_;
v_isShared_459_ = v_isSharedCheck_463_;
goto v_resetjp_457_;
}
else
{
lean_inc(v_a_456_);
lean_dec(v___x_436_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_463_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_461_; 
if (v_isShared_459_ == 0)
{
v___x_461_ = v___x_458_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v_a_456_);
v___x_461_ = v_reuseFailAlloc_462_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
return v___x_461_;
}
}
}
}
else
{
lean_object* v_a_464_; lean_object* v___x_466_; uint8_t v_isShared_467_; uint8_t v_isSharedCheck_471_; 
lean_dec(v___x_430_);
v_a_464_ = lean_ctor_get(v___x_433_, 0);
v_isSharedCheck_471_ = !lean_is_exclusive(v___x_433_);
if (v_isSharedCheck_471_ == 0)
{
v___x_466_ = v___x_433_;
v_isShared_467_ = v_isSharedCheck_471_;
goto v_resetjp_465_;
}
else
{
lean_inc(v_a_464_);
lean_dec(v___x_433_);
v___x_466_ = lean_box(0);
v_isShared_467_ = v_isSharedCheck_471_;
goto v_resetjp_465_;
}
v_resetjp_465_:
{
lean_object* v___x_469_; 
if (v_isShared_467_ == 0)
{
v___x_469_ = v___x_466_;
goto v_reusejp_468_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_a_464_);
v___x_469_ = v_reuseFailAlloc_470_;
goto v_reusejp_468_;
}
v_reusejp_468_:
{
return v___x_469_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___redArg___boxed(lean_object* v_env_472_, lean_object* v_act_473_, lean_object* v_a_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l_LeanExport_M_run___redArg(v_env_472_, v_act_473_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run(lean_object* v_00_u03b1_476_, lean_object* v_env_477_, lean_object* v_act_478_){
_start:
{
lean_object* v___x_480_; 
v___x_480_ = l_LeanExport_M_run___redArg(v_env_477_, v_act_478_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_M_run___boxed(lean_object* v_00_u03b1_481_, lean_object* v_env_482_, lean_object* v_act_483_, lean_object* v_a_484_){
_start:
{
lean_object* v_res_485_; 
v_res_485_ = l_LeanExport_M_run(v_00_u03b1_481_, v_env_482_, v_act_483_);
return v_res_485_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0(lean_object* v_00_u03b2_486_, lean_object* v_m_487_, lean_object* v_a_488_, lean_object* v_b_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_m_487_, v_a_488_, v_b_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1(lean_object* v_00_u03b2_491_, lean_object* v_m_492_, lean_object* v_a_493_, lean_object* v_b_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_m_492_, v_a_493_, v_b_494_);
return v___x_495_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(lean_object* v_00_u03b2_496_, lean_object* v_a_497_, lean_object* v_x_498_){
_start:
{
uint8_t v___x_499_; 
v___x_499_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___redArg(v_a_497_, v_x_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0___boxed(lean_object* v_00_u03b2_500_, lean_object* v_a_501_, lean_object* v_x_502_){
_start:
{
uint8_t v_res_503_; lean_object* v_r_504_; 
v_res_503_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__0(v_00_u03b2_500_, v_a_501_, v_x_502_);
lean_dec(v_x_502_);
lean_dec(v_a_501_);
v_r_504_ = lean_box(v_res_503_);
return v_r_504_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1(lean_object* v_00_u03b2_505_, lean_object* v_data_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1___redArg(v_data_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2(lean_object* v_00_u03b2_508_, lean_object* v_a_509_, lean_object* v_b_510_, lean_object* v_x_511_){
_start:
{
lean_object* v___x_512_; 
v___x_512_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__2___redArg(v_a_509_, v_b_510_, v_x_511_);
return v___x_512_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(lean_object* v_00_u03b2_513_, lean_object* v_a_514_, lean_object* v_x_515_){
_start:
{
uint8_t v___x_516_; 
v___x_516_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___redArg(v_a_514_, v_x_515_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4___boxed(lean_object* v_00_u03b2_517_, lean_object* v_a_518_, lean_object* v_x_519_){
_start:
{
uint8_t v_res_520_; lean_object* v_r_521_; 
v_res_520_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__4(v_00_u03b2_517_, v_a_518_, v_x_519_);
lean_dec(v_x_519_);
lean_dec(v_a_518_);
v_r_521_ = lean_box(v_res_520_);
return v_r_521_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5(lean_object* v_00_u03b2_522_, lean_object* v_data_523_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5___redArg(v_data_523_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6(lean_object* v_00_u03b2_525_, lean_object* v_a_526_, lean_object* v_b_527_, lean_object* v_x_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__6___redArg(v_a_526_, v_b_527_, v_x_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_530_, lean_object* v_i_531_, lean_object* v_source_532_, lean_object* v_target_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2___redArg(v_i_531_, v_source_532_, v_target_533_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7(lean_object* v_00_u03b2_535_, lean_object* v_i_536_, lean_object* v_source_537_, lean_object* v_target_538_){
_start:
{
lean_object* v___x_539_; 
v___x_539_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7___redArg(v_i_536_, v_source_537_, v_target_538_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_540_, lean_object* v_x_541_, lean_object* v_x_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0_spec__1_spec__2_spec__4___redArg(v_x_541_, v_x_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9(lean_object* v_00_u03b2_544_, lean_object* v_x_545_, lean_object* v_x_546_){
_start:
{
lean_object* v___x_547_; 
v___x_547_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1_spec__5_spec__7_spec__9___redArg(v_x_545_, v_x_546_);
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(lean_object* v_val_548_, lean_object* v_x_549_){
_start:
{
if (lean_obj_tag(v_x_549_) == 0)
{
lean_object* v_toConstantVal_550_; lean_object* v_name_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
v_toConstantVal_550_ = lean_ctor_get(v_val_548_, 0);
lean_inc_ref(v_toConstantVal_550_);
lean_dec_ref(v_val_548_);
v_name_551_ = lean_ctor_get(v_toConstantVal_550_, 0);
lean_inc(v_name_551_);
lean_dec_ref(v_toConstantVal_550_);
v___x_552_ = l_Lean_NameSet_empty;
v___x_553_ = l_Lean_NameSet_insert(v___x_552_, v_name_551_);
v___x_554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_554_, 0, v___x_553_);
return v___x_554_;
}
else
{
lean_object* v_toConstantVal_555_; lean_object* v_val_556_; lean_object* v___x_558_; uint8_t v_isShared_559_; uint8_t v_isSharedCheck_565_; 
v_toConstantVal_555_ = lean_ctor_get(v_val_548_, 0);
lean_inc_ref(v_toConstantVal_555_);
lean_dec_ref(v_val_548_);
v_val_556_ = lean_ctor_get(v_x_549_, 0);
v_isSharedCheck_565_ = !lean_is_exclusive(v_x_549_);
if (v_isSharedCheck_565_ == 0)
{
v___x_558_ = v_x_549_;
v_isShared_559_ = v_isSharedCheck_565_;
goto v_resetjp_557_;
}
else
{
lean_inc(v_val_556_);
lean_dec(v_x_549_);
v___x_558_ = lean_box(0);
v_isShared_559_ = v_isSharedCheck_565_;
goto v_resetjp_557_;
}
v_resetjp_557_:
{
lean_object* v_name_560_; lean_object* v___x_561_; lean_object* v___x_563_; 
v_name_560_ = lean_ctor_get(v_toConstantVal_555_, 0);
lean_inc(v_name_560_);
lean_dec_ref(v_toConstantVal_555_);
v___x_561_ = l_Lean_NameSet_insert(v_val_556_, v_name_560_);
if (v_isShared_559_ == 0)
{
lean_ctor_set(v___x_558_, 0, v___x_561_);
v___x_563_ = v___x_558_;
goto v_reusejp_562_;
}
else
{
lean_object* v_reuseFailAlloc_564_; 
v_reuseFailAlloc_564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_564_, 0, v___x_561_);
v___x_563_ = v_reuseFailAlloc_564_;
goto v_reusejp_562_;
}
v_reusejp_562_:
{
return v___x_563_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(lean_object* v_val_566_, lean_object* v_k_567_, lean_object* v_t_568_){
_start:
{
if (lean_obj_tag(v_t_568_) == 0)
{
lean_object* v_size_569_; lean_object* v_k_570_; lean_object* v_v_571_; lean_object* v_l_572_; lean_object* v_r_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_588_; 
v_size_569_ = lean_ctor_get(v_t_568_, 0);
v_k_570_ = lean_ctor_get(v_t_568_, 1);
v_v_571_ = lean_ctor_get(v_t_568_, 2);
v_l_572_ = lean_ctor_get(v_t_568_, 3);
v_r_573_ = lean_ctor_get(v_t_568_, 4);
v_isSharedCheck_588_ = !lean_is_exclusive(v_t_568_);
if (v_isSharedCheck_588_ == 0)
{
v___x_575_ = v_t_568_;
v_isShared_576_ = v_isSharedCheck_588_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_r_573_);
lean_inc(v_l_572_);
lean_inc(v_v_571_);
lean_inc(v_k_570_);
lean_inc(v_size_569_);
lean_dec(v_t_568_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_588_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
uint8_t v___x_577_; 
v___x_577_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_567_, v_k_570_);
switch(v___x_577_)
{
case 0:
{
lean_object* v_impl_578_; lean_object* v___x_579_; 
lean_del_object(v___x_575_);
lean_dec(v_size_569_);
v_impl_578_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_566_, v_k_567_, v_l_572_);
v___x_579_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_570_, v_v_571_, v_impl_578_, v_r_573_);
return v___x_579_;
}
case 1:
{
lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v_val_582_; lean_object* v___x_584_; 
lean_dec(v_k_570_);
v___x_580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_580_, 0, v_v_571_);
v___x_581_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_566_, v___x_580_);
v_val_582_ = lean_ctor_get(v___x_581_, 0);
lean_inc(v_val_582_);
lean_dec(v___x_581_);
if (v_isShared_576_ == 0)
{
lean_ctor_set(v___x_575_, 2, v_val_582_);
lean_ctor_set(v___x_575_, 1, v_k_567_);
v___x_584_ = v___x_575_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v_size_569_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v_k_567_);
lean_ctor_set(v_reuseFailAlloc_585_, 2, v_val_582_);
lean_ctor_set(v_reuseFailAlloc_585_, 3, v_l_572_);
lean_ctor_set(v_reuseFailAlloc_585_, 4, v_r_573_);
v___x_584_ = v_reuseFailAlloc_585_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
return v___x_584_;
}
}
default: 
{
lean_object* v_impl_586_; lean_object* v___x_587_; 
lean_del_object(v___x_575_);
lean_dec(v_size_569_);
v_impl_586_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_566_, v_k_567_, v_r_573_);
v___x_587_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_570_, v_v_571_, v_l_572_, v_impl_586_);
return v___x_587_;
}
}
}
}
else
{
lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v_val_591_; lean_object* v___x_592_; lean_object* v___x_593_; 
v___x_589_ = lean_box(0);
v___x_590_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg___lam__0(v_val_566_, v___x_589_);
v_val_591_ = lean_ctor_get(v___x_590_, 0);
lean_inc(v_val_591_);
lean_dec(v___x_590_);
v___x_592_ = lean_unsigned_to_nat(1u);
v___x_593_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_593_, 0, v___x_592_);
lean_ctor_set(v___x_593_, 1, v_k_567_);
lean_ctor_set(v___x_593_, 2, v_val_591_);
lean_ctor_set(v___x_593_, 3, v_t_568_);
lean_ctor_set(v___x_593_, 4, v_t_568_);
return v___x_593_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(lean_object* v_val_594_, lean_object* v_as_x27_595_, lean_object* v_b_596_, lean_object* v___y_597_){
_start:
{
if (lean_obj_tag(v_as_x27_595_) == 0)
{
lean_object* v___x_599_; lean_object* v___x_600_; 
lean_dec_ref(v_val_594_);
v___x_599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_599_, 0, v_b_596_);
lean_ctor_set(v___x_599_, 1, v___y_597_);
v___x_600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_600_, 0, v___x_599_);
return v___x_600_;
}
else
{
lean_object* v_head_601_; lean_object* v_tail_602_; lean_object* v___x_603_; 
v_head_601_ = lean_ctor_get(v_as_x27_595_, 0);
v_tail_602_ = lean_ctor_get(v_as_x27_595_, 1);
lean_inc(v_head_601_);
lean_inc_ref(v_val_594_);
v___x_603_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_594_, v_head_601_, v_b_596_);
v_as_x27_595_ = v_tail_602_;
v_b_596_ = v___x_603_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg___boxed(lean_object* v_val_605_, lean_object* v_as_x27_606_, lean_object* v_b_607_, lean_object* v___y_608_, lean_object* v___y_609_){
_start:
{
lean_object* v_res_610_; 
v_res_610_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_605_, v_as_x27_606_, v_b_607_, v___y_608_);
lean_dec(v_as_x27_606_);
return v_res_610_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0(lean_object* v_n_611_, lean_object* v_v_612_, lean_object* v___y_613_, lean_object* v___y_614_, lean_object* v___y_615_){
_start:
{
lean_object* v_a_618_; lean_object* v_snd_619_; 
if (lean_obj_tag(v_v_612_) == 6)
{
lean_object* v_val_625_; lean_object* v_all_626_; lean_object* v___x_627_; lean_object* v_a_628_; lean_object* v_fst_629_; lean_object* v_snd_630_; 
v_val_625_ = lean_ctor_get(v_v_612_, 0);
lean_inc_ref(v_val_625_);
lean_dec_ref_known(v_v_612_, 1);
v_all_626_ = lean_ctor_get(v_val_625_, 1);
lean_inc(v_all_626_);
v___x_627_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_625_, v_all_626_, v___y_613_, v___y_615_);
lean_dec(v_all_626_);
v_a_628_ = lean_ctor_get(v___x_627_, 0);
lean_inc(v_a_628_);
lean_dec_ref(v___x_627_);
v_fst_629_ = lean_ctor_get(v_a_628_, 0);
lean_inc(v_fst_629_);
v_snd_630_ = lean_ctor_get(v_a_628_, 1);
lean_inc(v_snd_630_);
lean_dec(v_a_628_);
v_a_618_ = v_fst_629_;
v_snd_619_ = v_snd_630_;
goto v___jp_617_;
}
else
{
lean_dec_ref(v_v_612_);
v_a_618_ = v___y_613_;
v_snd_619_ = v___y_615_;
goto v___jp_617_;
}
v___jp_617_:
{
lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_620_ = lean_box(0);
v___x_621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_621_, 0, v___x_620_);
lean_ctor_set(v___x_621_, 1, v_a_618_);
v___x_622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_622_, 0, v___x_621_);
v___x_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_622_);
lean_ctor_set(v___x_623_, 1, v_snd_619_);
v___x_624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_624_, 0, v___x_623_);
return v___x_624_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___lam__0___boxed(lean_object* v_n_631_, lean_object* v_v_632_, lean_object* v___y_633_, lean_object* v___y_634_, lean_object* v___y_635_, lean_object* v___y_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l_LeanExport_initState___lam__0(v_n_631_, v_v_632_, v___y_633_, v___y_634_, v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v_n_631_);
return v_res_637_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__2(lean_object* v_x_639_){
_start:
{
if (lean_obj_tag(v_x_639_) == 0)
{
uint8_t v___x_640_; 
v___x_640_ = 0;
return v___x_640_;
}
else
{
lean_object* v_head_641_; lean_object* v_tail_642_; lean_object* v___x_643_; uint8_t v___x_644_; 
v_head_641_ = lean_ctor_get(v_x_639_, 0);
v_tail_642_ = lean_ctor_get(v_x_639_, 1);
v___x_643_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__2___closed__0));
v___x_644_ = lean_string_dec_eq(v_head_641_, v___x_643_);
if (v___x_644_ == 0)
{
v_x_639_ = v_tail_642_;
goto _start;
}
else
{
return v___x_644_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__2___boxed(lean_object* v_x_646_){
_start:
{
uint8_t v_res_647_; lean_object* v_r_648_; 
v_res_647_ = l_List_any___at___00LeanExport_initState_spec__2(v_x_646_);
lean_dec(v_x_646_);
v_r_648_ = lean_box(v_res_647_);
return v_r_648_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__0(lean_object* v_x_650_){
_start:
{
if (lean_obj_tag(v_x_650_) == 0)
{
uint8_t v___x_651_; 
v___x_651_ = 0;
return v___x_651_;
}
else
{
lean_object* v_head_652_; lean_object* v_tail_653_; lean_object* v___x_654_; uint8_t v___x_655_; 
v_head_652_ = lean_ctor_get(v_x_650_, 0);
v_tail_653_ = lean_ctor_get(v_x_650_, 1);
v___x_654_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__0___closed__0));
v___x_655_ = lean_string_dec_eq(v_head_652_, v___x_654_);
if (v___x_655_ == 0)
{
v_x_650_ = v_tail_653_;
goto _start;
}
else
{
return v___x_655_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__0___boxed(lean_object* v_x_657_){
_start:
{
uint8_t v_res_658_; lean_object* v_r_659_; 
v_res_658_ = l_List_any___at___00LeanExport_initState_spec__0(v_x_657_);
lean_dec(v_x_657_);
v_r_659_ = lean_box(v_res_658_);
return v_r_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(lean_object* v_t_660_, lean_object* v_f_661_, lean_object* v_init_662_, lean_object* v___y_663_, lean_object* v___y_664_, lean_object* v___y_665_){
_start:
{
switch(lean_obj_tag(v_t_660_))
{
case 0:
{
lean_object* v_key_667_; lean_object* v_val_668_; lean_object* v___x_669_; 
v_key_667_ = lean_ctor_get(v_t_660_, 0);
lean_inc(v_key_667_);
v_val_668_ = lean_ctor_get(v_t_660_, 1);
lean_inc(v_val_668_);
lean_dec_ref_known(v_t_660_, 2);
lean_inc_ref(v___y_664_);
v___x_669_ = lean_apply_7(v_f_661_, v_init_662_, v_key_667_, v_val_668_, v___y_663_, v___y_664_, v___y_665_, lean_box(0));
return v___x_669_;
}
case 1:
{
lean_object* v_children_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_686_; 
v_children_670_ = lean_ctor_get(v_t_660_, 1);
v_isSharedCheck_686_ = !lean_is_exclusive(v_t_660_);
if (v_isSharedCheck_686_ == 0)
{
lean_object* v_unused_687_; 
v_unused_687_ = lean_ctor_get(v_t_660_, 0);
lean_dec(v_unused_687_);
v___x_672_ = v_t_660_;
v_isShared_673_ = v_isSharedCheck_686_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_children_670_);
lean_dec(v_t_660_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_686_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_674_; lean_object* v___x_675_; uint8_t v___x_676_; 
v___x_674_ = lean_unsigned_to_nat(0u);
v___x_675_ = lean_array_get_size(v_children_670_);
v___x_676_ = lean_nat_dec_lt(v___x_674_, v___x_675_);
if (v___x_676_ == 0)
{
lean_object* v___x_678_; 
lean_dec_ref(v_children_670_);
lean_dec_ref(v_f_661_);
if (v_isShared_673_ == 0)
{
lean_ctor_set_tag(v___x_672_, 0);
lean_ctor_set(v___x_672_, 1, v___y_663_);
lean_ctor_set(v___x_672_, 0, v_init_662_);
v___x_678_ = v___x_672_;
goto v_reusejp_677_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v_init_662_);
lean_ctor_set(v_reuseFailAlloc_682_, 1, v___y_663_);
v___x_678_ = v_reuseFailAlloc_682_;
goto v_reusejp_677_;
}
v_reusejp_677_:
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_679_, 0, v___x_678_);
v___x_680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_680_, 0, v___x_679_);
lean_ctor_set(v___x_680_, 1, v___y_665_);
v___x_681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_681_, 0, v___x_680_);
return v___x_681_;
}
}
else
{
size_t v___x_683_; size_t v___x_684_; lean_object* v___x_685_; 
lean_del_object(v___x_672_);
v___x_683_ = ((size_t)0ULL);
v___x_684_ = lean_usize_of_nat(v___x_675_);
v___x_685_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_661_, v_children_670_, v___x_683_, v___x_684_, v_init_662_, v___y_663_, v___y_664_, v___y_665_);
lean_dec_ref(v_children_670_);
return v___x_685_;
}
}
}
default: 
{
lean_object* v_key_688_; lean_object* v_val_689_; lean_object* v_children_690_; lean_object* v___x_691_; 
v_key_688_ = lean_ctor_get(v_t_660_, 0);
lean_inc(v_key_688_);
v_val_689_ = lean_ctor_get(v_t_660_, 1);
lean_inc(v_val_689_);
v_children_690_ = lean_ctor_get(v_t_660_, 2);
lean_inc_ref(v_children_690_);
lean_dec_ref_known(v_t_660_, 3);
lean_inc_ref(v_f_661_);
lean_inc_ref(v___y_664_);
v___x_691_ = lean_apply_7(v_f_661_, v_init_662_, v_key_688_, v_val_689_, v___y_663_, v___y_664_, v___y_665_, lean_box(0));
if (lean_obj_tag(v___x_691_) == 0)
{
lean_object* v_a_692_; lean_object* v_fst_693_; 
v_a_692_ = lean_ctor_get(v___x_691_, 0);
lean_inc(v_a_692_);
v_fst_693_ = lean_ctor_get(v_a_692_, 0);
if (lean_obj_tag(v_fst_693_) == 0)
{
lean_dec(v_a_692_);
lean_dec_ref(v_children_690_);
lean_dec_ref(v_f_661_);
return v___x_691_;
}
else
{
lean_object* v_a_694_; lean_object* v_snd_695_; lean_object* v_fst_696_; lean_object* v_snd_697_; lean_object* v___x_698_; lean_object* v___x_699_; uint8_t v___x_700_; 
v_a_694_ = lean_ctor_get(v_fst_693_, 0);
lean_inc(v_a_694_);
v_snd_695_ = lean_ctor_get(v_a_692_, 1);
lean_inc(v_snd_695_);
lean_dec(v_a_692_);
v_fst_696_ = lean_ctor_get(v_a_694_, 0);
lean_inc(v_fst_696_);
v_snd_697_ = lean_ctor_get(v_a_694_, 1);
lean_inc(v_snd_697_);
lean_dec(v_a_694_);
v___x_698_ = lean_unsigned_to_nat(0u);
v___x_699_ = lean_array_get_size(v_children_690_);
v___x_700_ = lean_nat_dec_lt(v___x_698_, v___x_699_);
if (v___x_700_ == 0)
{
lean_dec(v_snd_697_);
lean_dec(v_fst_696_);
lean_dec(v_snd_695_);
lean_dec_ref(v_children_690_);
lean_dec_ref(v_f_661_);
return v___x_691_;
}
else
{
size_t v___x_701_; size_t v___x_702_; lean_object* v___x_703_; 
lean_dec_ref_known(v___x_691_, 1);
v___x_701_ = ((size_t)0ULL);
v___x_702_ = lean_usize_of_nat(v___x_699_);
v___x_703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_661_, v_children_690_, v___x_701_, v___x_702_, v_fst_696_, v_snd_697_, v___y_664_, v_snd_695_);
lean_dec_ref(v_children_690_);
return v___x_703_;
}
}
}
else
{
lean_dec_ref(v_children_690_);
lean_dec_ref(v_f_661_);
return v___x_691_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(lean_object* v_f_704_, lean_object* v_as_705_, size_t v_i_706_, size_t v_stop_707_, lean_object* v_b_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_){
_start:
{
uint8_t v___x_713_; 
v___x_713_ = lean_usize_dec_eq(v_i_706_, v_stop_707_);
if (v___x_713_ == 0)
{
lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_714_ = lean_array_uget_borrowed(v_as_705_, v_i_706_);
lean_inc_ref(v_f_704_);
lean_inc(v___x_714_);
v___x_715_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v___x_714_, v_f_704_, v_b_708_, v___y_709_, v___y_710_, v___y_711_);
if (lean_obj_tag(v___x_715_) == 0)
{
lean_object* v_a_716_; lean_object* v_fst_717_; 
v_a_716_ = lean_ctor_get(v___x_715_, 0);
v_fst_717_ = lean_ctor_get(v_a_716_, 0);
if (lean_obj_tag(v_fst_717_) == 0)
{
lean_dec_ref(v_f_704_);
return v___x_715_;
}
else
{
lean_object* v_a_718_; lean_object* v_snd_719_; lean_object* v_fst_720_; lean_object* v_snd_721_; size_t v___x_722_; size_t v___x_723_; 
lean_inc(v_a_716_);
lean_dec_ref_known(v___x_715_, 1);
v_a_718_ = lean_ctor_get(v_fst_717_, 0);
lean_inc(v_a_718_);
v_snd_719_ = lean_ctor_get(v_a_716_, 1);
lean_inc(v_snd_719_);
lean_dec(v_a_716_);
v_fst_720_ = lean_ctor_get(v_a_718_, 0);
lean_inc(v_fst_720_);
v_snd_721_ = lean_ctor_get(v_a_718_, 1);
lean_inc(v_snd_721_);
lean_dec(v_a_718_);
v___x_722_ = ((size_t)1ULL);
v___x_723_ = lean_usize_add(v_i_706_, v___x_722_);
v_i_706_ = v___x_723_;
v_b_708_ = v_fst_720_;
v___y_709_ = v_snd_721_;
v___y_711_ = v_snd_719_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_704_);
return v___x_715_;
}
}
else
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
lean_dec_ref(v_f_704_);
v___x_725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_725_, 0, v_b_708_);
lean_ctor_set(v___x_725_, 1, v___y_709_);
v___x_726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_726_, 0, v___x_725_);
v___x_727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_727_, 0, v___x_726_);
lean_ctor_set(v___x_727_, 1, v___y_711_);
v___x_728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_728_, 0, v___x_727_);
return v___x_728_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg___boxed(lean_object* v_f_729_, lean_object* v_as_730_, lean_object* v_i_731_, lean_object* v_stop_732_, lean_object* v_b_733_, lean_object* v___y_734_, lean_object* v___y_735_, lean_object* v___y_736_, lean_object* v___y_737_){
_start:
{
size_t v_i_boxed_738_; size_t v_stop_boxed_739_; lean_object* v_res_740_; 
v_i_boxed_738_ = lean_unbox_usize(v_i_731_);
lean_dec(v_i_731_);
v_stop_boxed_739_ = lean_unbox_usize(v_stop_732_);
lean_dec(v_stop_732_);
v_res_740_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_729_, v_as_730_, v_i_boxed_738_, v_stop_boxed_739_, v_b_733_, v___y_734_, v___y_735_, v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec_ref(v_as_730_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg___boxed(lean_object* v_t_741_, lean_object* v_f_742_, lean_object* v_init_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_, lean_object* v___y_747_){
_start:
{
lean_object* v_res_748_; 
v_res_748_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_741_, v_f_742_, v_init_743_, v___y_744_, v___y_745_, v___y_746_);
lean_dec_ref(v___y_745_);
return v_res_748_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(lean_object* v_t_749_, lean_object* v_f_750_, lean_object* v_init_751_, lean_object* v___y_752_, lean_object* v___y_753_, lean_object* v___y_754_){
_start:
{
switch(lean_obj_tag(v_t_749_))
{
case 0:
{
lean_object* v_tree_756_; lean_object* v___x_757_; 
v_tree_756_ = lean_ctor_get(v_t_749_, 1);
lean_inc_ref(v_tree_756_);
lean_dec_ref_known(v_t_749_, 2);
v___x_757_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_tree_756_, v_f_750_, v_init_751_, v___y_752_, v___y_753_, v___y_754_);
return v___x_757_;
}
case 1:
{
lean_object* v_key_758_; lean_object* v_entry_x3f_759_; lean_object* v_children_760_; lean_object* v_s_762_; lean_object* v___y_763_; lean_object* v___y_764_; lean_object* v___y_765_; 
v_key_758_ = lean_ctor_get(v_t_749_, 0);
lean_inc(v_key_758_);
v_entry_x3f_759_ = lean_ctor_get(v_t_749_, 1);
lean_inc(v_entry_x3f_759_);
v_children_760_ = lean_ctor_get(v_t_749_, 2);
lean_inc_ref(v_children_760_);
lean_dec_ref_known(v_t_749_, 3);
if (lean_obj_tag(v_entry_x3f_759_) == 1)
{
lean_object* v_val_776_; lean_object* v_fst_777_; lean_object* v___x_778_; 
v_val_776_ = lean_ctor_get(v_entry_x3f_759_, 0);
lean_inc(v_val_776_);
lean_dec_ref_known(v_entry_x3f_759_, 1);
v_fst_777_ = lean_ctor_get(v_val_776_, 0);
lean_inc(v_fst_777_);
lean_dec(v_val_776_);
lean_inc_ref(v_f_750_);
lean_inc_ref(v___y_753_);
v___x_778_ = lean_apply_7(v_f_750_, v_init_751_, v_key_758_, v_fst_777_, v___y_752_, v___y_753_, v___y_754_, lean_box(0));
if (lean_obj_tag(v___x_778_) == 0)
{
lean_object* v_a_779_; lean_object* v_fst_780_; 
v_a_779_ = lean_ctor_get(v___x_778_, 0);
lean_inc(v_a_779_);
v_fst_780_ = lean_ctor_get(v_a_779_, 0);
if (lean_obj_tag(v_fst_780_) == 0)
{
lean_dec(v_a_779_);
lean_dec_ref(v_children_760_);
lean_dec_ref(v_f_750_);
return v___x_778_;
}
else
{
lean_object* v_a_781_; lean_object* v_snd_782_; lean_object* v_fst_783_; lean_object* v_snd_784_; 
lean_dec_ref_known(v___x_778_, 1);
v_a_781_ = lean_ctor_get(v_fst_780_, 0);
lean_inc(v_a_781_);
v_snd_782_ = lean_ctor_get(v_a_779_, 1);
lean_inc(v_snd_782_);
lean_dec(v_a_779_);
v_fst_783_ = lean_ctor_get(v_a_781_, 0);
lean_inc(v_fst_783_);
v_snd_784_ = lean_ctor_get(v_a_781_, 1);
lean_inc(v_snd_784_);
lean_dec(v_a_781_);
v_s_762_ = v_fst_783_;
v___y_763_ = v_snd_784_;
v___y_764_ = v___y_753_;
v___y_765_ = v_snd_782_;
goto v___jp_761_;
}
}
else
{
lean_dec_ref(v_children_760_);
lean_dec_ref(v_f_750_);
return v___x_778_;
}
}
else
{
lean_dec(v_entry_x3f_759_);
lean_dec(v_key_758_);
v_s_762_ = v_init_751_;
v___y_763_ = v___y_752_;
v___y_764_ = v___y_753_;
v___y_765_ = v___y_754_;
goto v___jp_761_;
}
v___jp_761_:
{
lean_object* v___x_766_; lean_object* v___x_767_; uint8_t v___x_768_; 
v___x_766_ = lean_unsigned_to_nat(0u);
v___x_767_ = lean_array_get_size(v_children_760_);
v___x_768_ = lean_nat_dec_lt(v___x_766_, v___x_767_);
if (v___x_768_ == 0)
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
lean_dec_ref(v_children_760_);
lean_dec_ref(v_f_750_);
v___x_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_769_, 0, v_s_762_);
lean_ctor_set(v___x_769_, 1, v___y_763_);
v___x_770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_770_, 0, v___x_769_);
v___x_771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_771_, 0, v___x_770_);
lean_ctor_set(v___x_771_, 1, v___y_765_);
v___x_772_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_772_, 0, v___x_771_);
return v___x_772_;
}
else
{
size_t v___x_773_; size_t v___x_774_; lean_object* v___x_775_; 
v___x_773_ = ((size_t)0ULL);
v___x_774_ = lean_usize_of_nat(v___x_767_);
v___x_775_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_750_, v_children_760_, v___x_773_, v___x_774_, v_s_762_, v___y_763_, v___y_764_, v___y_765_);
lean_dec_ref(v_children_760_);
return v___x_775_;
}
}
}
default: 
{
lean_object* v_key_785_; lean_object* v_entry_x3f_786_; lean_object* v_children_787_; lean_object* v_s_789_; lean_object* v___y_790_; lean_object* v___y_791_; lean_object* v___y_792_; 
v_key_785_ = lean_ctor_get(v_t_749_, 0);
lean_inc(v_key_785_);
v_entry_x3f_786_ = lean_ctor_get(v_t_749_, 1);
lean_inc(v_entry_x3f_786_);
v_children_787_ = lean_ctor_get(v_t_749_, 2);
lean_inc_ref(v_children_787_);
lean_dec_ref_known(v_t_749_, 3);
if (lean_obj_tag(v_entry_x3f_786_) == 1)
{
lean_object* v_val_804_; lean_object* v_fst_805_; lean_object* v___x_806_; 
v_val_804_ = lean_ctor_get(v_entry_x3f_786_, 0);
lean_inc(v_val_804_);
lean_dec_ref_known(v_entry_x3f_786_, 1);
v_fst_805_ = lean_ctor_get(v_val_804_, 0);
lean_inc(v_fst_805_);
lean_dec(v_val_804_);
lean_inc_ref(v_f_750_);
lean_inc_ref(v___y_753_);
v___x_806_ = lean_apply_7(v_f_750_, v_init_751_, v_key_785_, v_fst_805_, v___y_752_, v___y_753_, v___y_754_, lean_box(0));
if (lean_obj_tag(v___x_806_) == 0)
{
lean_object* v_a_807_; lean_object* v_fst_808_; 
v_a_807_ = lean_ctor_get(v___x_806_, 0);
lean_inc(v_a_807_);
v_fst_808_ = lean_ctor_get(v_a_807_, 0);
if (lean_obj_tag(v_fst_808_) == 0)
{
lean_dec(v_a_807_);
lean_dec_ref(v_children_787_);
lean_dec_ref(v_f_750_);
return v___x_806_;
}
else
{
lean_object* v_a_809_; lean_object* v_snd_810_; lean_object* v_fst_811_; lean_object* v_snd_812_; 
lean_dec_ref_known(v___x_806_, 1);
v_a_809_ = lean_ctor_get(v_fst_808_, 0);
lean_inc(v_a_809_);
v_snd_810_ = lean_ctor_get(v_a_807_, 1);
lean_inc(v_snd_810_);
lean_dec(v_a_807_);
v_fst_811_ = lean_ctor_get(v_a_809_, 0);
lean_inc(v_fst_811_);
v_snd_812_ = lean_ctor_get(v_a_809_, 1);
lean_inc(v_snd_812_);
lean_dec(v_a_809_);
v_s_789_ = v_fst_811_;
v___y_790_ = v_snd_812_;
v___y_791_ = v___y_753_;
v___y_792_ = v_snd_810_;
goto v___jp_788_;
}
}
else
{
lean_dec_ref(v_children_787_);
lean_dec_ref(v_f_750_);
return v___x_806_;
}
}
else
{
lean_dec(v_entry_x3f_786_);
lean_dec(v_key_785_);
v_s_789_ = v_init_751_;
v___y_790_ = v___y_752_;
v___y_791_ = v___y_753_;
v___y_792_ = v___y_754_;
goto v___jp_788_;
}
v___jp_788_:
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; uint8_t v___x_796_; 
v___x_793_ = lean_thunk_get_own(v_children_787_);
lean_dec_ref(v_children_787_);
v___x_794_ = lean_unsigned_to_nat(0u);
v___x_795_ = lean_array_get_size(v___x_793_);
v___x_796_ = lean_nat_dec_lt(v___x_794_, v___x_795_);
if (v___x_796_ == 0)
{
lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; 
lean_dec(v___x_793_);
lean_dec_ref(v_f_750_);
v___x_797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_797_, 0, v_s_789_);
lean_ctor_set(v___x_797_, 1, v___y_790_);
v___x_798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_798_, 0, v___x_797_);
v___x_799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_799_, 0, v___x_798_);
lean_ctor_set(v___x_799_, 1, v___y_792_);
v___x_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_800_, 0, v___x_799_);
return v___x_800_;
}
else
{
size_t v___x_801_; size_t v___x_802_; lean_object* v___x_803_; 
v___x_801_ = ((size_t)0ULL);
v___x_802_ = lean_usize_of_nat(v___x_795_);
v___x_803_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_750_, v___x_793_, v___x_801_, v___x_802_, v_s_789_, v___y_790_, v___y_791_, v___y_792_);
lean_dec(v___x_793_);
return v___x_803_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(lean_object* v_f_813_, lean_object* v_as_814_, size_t v_i_815_, size_t v_stop_816_, lean_object* v_b_817_, lean_object* v___y_818_, lean_object* v___y_819_, lean_object* v___y_820_){
_start:
{
uint8_t v___x_822_; 
v___x_822_ = lean_usize_dec_eq(v_i_815_, v_stop_816_);
if (v___x_822_ == 0)
{
lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_823_ = lean_array_uget_borrowed(v_as_814_, v_i_815_);
lean_inc_ref(v_f_813_);
lean_inc(v___x_823_);
v___x_824_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v___x_823_, v_f_813_, v_b_817_, v___y_818_, v___y_819_, v___y_820_);
if (lean_obj_tag(v___x_824_) == 0)
{
lean_object* v_a_825_; lean_object* v_fst_826_; 
v_a_825_ = lean_ctor_get(v___x_824_, 0);
v_fst_826_ = lean_ctor_get(v_a_825_, 0);
if (lean_obj_tag(v_fst_826_) == 0)
{
lean_dec_ref(v_f_813_);
return v___x_824_;
}
else
{
lean_object* v_a_827_; lean_object* v_snd_828_; lean_object* v_fst_829_; lean_object* v_snd_830_; size_t v___x_831_; size_t v___x_832_; 
lean_inc(v_a_825_);
lean_dec_ref_known(v___x_824_, 1);
v_a_827_ = lean_ctor_get(v_fst_826_, 0);
lean_inc(v_a_827_);
v_snd_828_ = lean_ctor_get(v_a_825_, 1);
lean_inc(v_snd_828_);
lean_dec(v_a_825_);
v_fst_829_ = lean_ctor_get(v_a_827_, 0);
lean_inc(v_fst_829_);
v_snd_830_ = lean_ctor_get(v_a_827_, 1);
lean_inc(v_snd_830_);
lean_dec(v_a_827_);
v___x_831_ = ((size_t)1ULL);
v___x_832_ = lean_usize_add(v_i_815_, v___x_831_);
v_i_815_ = v___x_832_;
v_b_817_ = v_fst_829_;
v___y_818_ = v_snd_830_;
v___y_820_ = v_snd_828_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_813_);
return v___x_824_;
}
}
else
{
lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
lean_dec_ref(v_f_813_);
v___x_834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_834_, 0, v_b_817_);
lean_ctor_set(v___x_834_, 1, v___y_818_);
v___x_835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_835_, 0, v___x_834_);
v___x_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_836_, 0, v___x_835_);
lean_ctor_set(v___x_836_, 1, v___y_820_);
v___x_837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_837_, 0, v___x_836_);
return v___x_837_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg___boxed(lean_object* v_f_838_, lean_object* v_as_839_, lean_object* v_i_840_, lean_object* v_stop_841_, lean_object* v_b_842_, lean_object* v___y_843_, lean_object* v___y_844_, lean_object* v___y_845_, lean_object* v___y_846_){
_start:
{
size_t v_i_boxed_847_; size_t v_stop_boxed_848_; lean_object* v_res_849_; 
v_i_boxed_847_ = lean_unbox_usize(v_i_840_);
lean_dec(v_i_840_);
v_stop_boxed_848_ = lean_unbox_usize(v_stop_841_);
lean_dec(v_stop_841_);
v_res_849_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_838_, v_as_839_, v_i_boxed_847_, v_stop_boxed_848_, v_b_842_, v___y_843_, v___y_844_, v___y_845_);
lean_dec_ref(v___y_844_);
lean_dec_ref(v_as_839_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg___boxed(lean_object* v_t_850_, lean_object* v_f_851_, lean_object* v_init_852_, lean_object* v___y_853_, lean_object* v___y_854_, lean_object* v___y_855_, lean_object* v___y_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_850_, v_f_851_, v_init_852_, v___y_853_, v___y_854_, v___y_855_);
lean_dec_ref(v___y_854_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(lean_object* v_t_858_, lean_object* v_f_859_, lean_object* v_init_860_, lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_){
_start:
{
lean_object* v_tree_865_; lean_object* v___x_866_; 
v_tree_865_ = lean_ctor_get(v_t_858_, 1);
lean_inc_ref(v_tree_865_);
lean_dec_ref(v_t_858_);
v___x_866_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_tree_865_, v_f_859_, v_init_860_, v___y_861_, v___y_862_, v___y_863_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg___boxed(lean_object* v_t_867_, lean_object* v_f_868_, lean_object* v_init_869_, lean_object* v___y_870_, lean_object* v___y_871_, lean_object* v___y_872_, lean_object* v___y_873_){
_start:
{
lean_object* v_res_874_; 
v_res_874_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_867_, v_f_868_, v_init_869_, v___y_870_, v___y_871_, v___y_872_);
lean_dec_ref(v___y_871_);
return v_res_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(lean_object* v_f_875_, lean_object* v_x_876_, lean_object* v_n_877_, lean_object* v_v_878_, lean_object* v___y_879_, lean_object* v___y_880_, lean_object* v___y_881_){
_start:
{
lean_object* v___x_883_; 
lean_inc_ref(v___y_880_);
v___x_883_ = lean_apply_6(v_f_875_, v_n_877_, v_v_878_, v___y_879_, v___y_880_, v___y_881_, lean_box(0));
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed(lean_object* v_f_884_, lean_object* v_x_885_, lean_object* v_n_886_, lean_object* v_v_887_, lean_object* v___y_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_){
_start:
{
lean_object* v_res_892_; 
v_res_892_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0(v_f_884_, v_x_885_, v_n_886_, v_v_887_, v___y_888_, v___y_889_, v___y_890_);
lean_dec_ref(v___y_889_);
return v_res_892_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(lean_object* v_t_893_, lean_object* v_f_894_, lean_object* v___y_895_, lean_object* v___y_896_, lean_object* v___y_897_){
_start:
{
lean_object* v___f_899_; lean_object* v___x_900_; lean_object* v___x_901_; 
v___f_899_ = lean_alloc_closure((void*)(l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_899_, 0, v_f_894_);
v___x_900_ = lean_box(0);
v___x_901_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_893_, v___f_899_, v___x_900_, v___y_895_, v___y_896_, v___y_897_);
return v___x_901_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg___boxed(lean_object* v_t_902_, lean_object* v_f_903_, lean_object* v___y_904_, lean_object* v___y_905_, lean_object* v___y_906_, lean_object* v___y_907_){
_start:
{
lean_object* v_res_908_; 
v_res_908_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_902_, v_f_903_, v___y_904_, v___y_905_, v___y_906_);
lean_dec_ref(v___y_905_);
return v_res_908_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(lean_object* v_f_909_, lean_object* v_keys_910_, lean_object* v_vals_911_, lean_object* v_i_912_, lean_object* v_acc_913_, lean_object* v___y_914_, lean_object* v___y_915_, lean_object* v___y_916_){
_start:
{
lean_object* v___x_918_; uint8_t v___x_919_; 
v___x_918_ = lean_array_get_size(v_keys_910_);
v___x_919_ = lean_nat_dec_lt(v_i_912_, v___x_918_);
if (v___x_919_ == 0)
{
lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; 
lean_dec(v_i_912_);
lean_dec_ref(v_f_909_);
v___x_920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_920_, 0, v_acc_913_);
lean_ctor_set(v___x_920_, 1, v___y_914_);
v___x_921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_921_, 0, v___x_920_);
v___x_922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_922_, 0, v___x_921_);
lean_ctor_set(v___x_922_, 1, v___y_916_);
v___x_923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_923_, 0, v___x_922_);
return v___x_923_;
}
else
{
lean_object* v_k_924_; lean_object* v_v_925_; lean_object* v___x_926_; 
v_k_924_ = lean_array_fget_borrowed(v_keys_910_, v_i_912_);
v_v_925_ = lean_array_fget_borrowed(v_vals_911_, v_i_912_);
lean_inc_ref(v_f_909_);
lean_inc_ref(v___y_915_);
lean_inc(v_v_925_);
lean_inc(v_k_924_);
v___x_926_ = lean_apply_7(v_f_909_, v_acc_913_, v_k_924_, v_v_925_, v___y_914_, v___y_915_, v___y_916_, lean_box(0));
if (lean_obj_tag(v___x_926_) == 0)
{
lean_object* v_a_927_; lean_object* v_fst_928_; 
v_a_927_ = lean_ctor_get(v___x_926_, 0);
lean_inc(v_a_927_);
v_fst_928_ = lean_ctor_get(v_a_927_, 0);
if (lean_obj_tag(v_fst_928_) == 0)
{
lean_dec(v_a_927_);
lean_dec(v_i_912_);
lean_dec_ref(v_f_909_);
return v___x_926_;
}
else
{
lean_object* v_a_929_; lean_object* v_snd_930_; lean_object* v_fst_931_; lean_object* v_snd_932_; lean_object* v___x_933_; lean_object* v___x_934_; 
lean_dec_ref_known(v___x_926_, 1);
v_a_929_ = lean_ctor_get(v_fst_928_, 0);
lean_inc(v_a_929_);
v_snd_930_ = lean_ctor_get(v_a_927_, 1);
lean_inc(v_snd_930_);
lean_dec(v_a_927_);
v_fst_931_ = lean_ctor_get(v_a_929_, 0);
lean_inc(v_fst_931_);
v_snd_932_ = lean_ctor_get(v_a_929_, 1);
lean_inc(v_snd_932_);
lean_dec(v_a_929_);
v___x_933_ = lean_unsigned_to_nat(1u);
v___x_934_ = lean_nat_add(v_i_912_, v___x_933_);
lean_dec(v_i_912_);
v_i_912_ = v___x_934_;
v_acc_913_ = v_fst_931_;
v___y_914_ = v_snd_932_;
v___y_916_ = v_snd_930_;
goto _start;
}
}
else
{
lean_dec(v_i_912_);
lean_dec_ref(v_f_909_);
return v___x_926_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg___boxed(lean_object* v_f_936_, lean_object* v_keys_937_, lean_object* v_vals_938_, lean_object* v_i_939_, lean_object* v_acc_940_, lean_object* v___y_941_, lean_object* v___y_942_, lean_object* v___y_943_, lean_object* v___y_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_936_, v_keys_937_, v_vals_938_, v_i_939_, v_acc_940_, v___y_941_, v___y_942_, v___y_943_);
lean_dec_ref(v___y_942_);
lean_dec_ref(v_vals_938_);
lean_dec_ref(v_keys_937_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(lean_object* v_f_946_, lean_object* v_as_947_, size_t v_i_948_, size_t v_stop_949_, lean_object* v_b_950_, lean_object* v___y_951_, lean_object* v___y_952_, lean_object* v___y_953_){
_start:
{
lean_object* v_fst_956_; lean_object* v_snd_957_; lean_object* v_snd_958_; lean_object* v___y_963_; uint8_t v___x_970_; 
v___x_970_ = lean_usize_dec_eq(v_i_948_, v_stop_949_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; 
v___x_971_ = lean_array_uget_borrowed(v_as_947_, v_i_948_);
switch(lean_obj_tag(v___x_971_))
{
case 0:
{
lean_object* v_key_972_; lean_object* v_val_973_; lean_object* v___x_974_; 
v_key_972_ = lean_ctor_get(v___x_971_, 0);
v_val_973_ = lean_ctor_get(v___x_971_, 1);
lean_inc_ref(v_f_946_);
lean_inc_ref(v___y_952_);
lean_inc(v_val_973_);
lean_inc(v_key_972_);
v___x_974_ = lean_apply_7(v_f_946_, v_b_950_, v_key_972_, v_val_973_, v___y_951_, v___y_952_, v___y_953_, lean_box(0));
v___y_963_ = v___x_974_;
goto v___jp_962_;
}
case 1:
{
lean_object* v_node_975_; lean_object* v___x_976_; 
v_node_975_ = lean_ctor_get(v___x_971_, 0);
lean_inc(v_node_975_);
lean_inc_ref(v_f_946_);
v___x_976_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_946_, v_node_975_, v_b_950_, v___y_951_, v___y_952_, v___y_953_);
v___y_963_ = v___x_976_;
goto v___jp_962_;
}
default: 
{
v_fst_956_ = v_b_950_;
v_snd_957_ = v___y_951_;
v_snd_958_ = v___y_953_;
goto v___jp_955_;
}
}
}
else
{
lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; 
lean_dec_ref(v_f_946_);
v___x_977_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_977_, 0, v_b_950_);
lean_ctor_set(v___x_977_, 1, v___y_951_);
v___x_978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_978_, 0, v___x_977_);
v___x_979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_979_, 0, v___x_978_);
lean_ctor_set(v___x_979_, 1, v___y_953_);
v___x_980_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_980_, 0, v___x_979_);
return v___x_980_;
}
v___jp_955_:
{
size_t v___x_959_; size_t v___x_960_; 
v___x_959_ = ((size_t)1ULL);
v___x_960_ = lean_usize_add(v_i_948_, v___x_959_);
v_i_948_ = v___x_960_;
v_b_950_ = v_fst_956_;
v___y_951_ = v_snd_957_;
v___y_953_ = v_snd_958_;
goto _start;
}
v___jp_962_:
{
if (lean_obj_tag(v___y_963_) == 0)
{
lean_object* v_a_964_; lean_object* v_fst_965_; 
v_a_964_ = lean_ctor_get(v___y_963_, 0);
v_fst_965_ = lean_ctor_get(v_a_964_, 0);
if (lean_obj_tag(v_fst_965_) == 0)
{
lean_dec_ref(v_f_946_);
return v___y_963_;
}
else
{
lean_object* v_a_966_; lean_object* v_snd_967_; lean_object* v_fst_968_; lean_object* v_snd_969_; 
lean_inc(v_a_964_);
lean_dec_ref_known(v___y_963_, 1);
v_a_966_ = lean_ctor_get(v_fst_965_, 0);
lean_inc(v_a_966_);
v_snd_967_ = lean_ctor_get(v_a_964_, 1);
lean_inc(v_snd_967_);
lean_dec(v_a_964_);
v_fst_968_ = lean_ctor_get(v_a_966_, 0);
lean_inc(v_fst_968_);
v_snd_969_ = lean_ctor_get(v_a_966_, 1);
lean_inc(v_snd_969_);
lean_dec(v_a_966_);
v_fst_956_ = v_fst_968_;
v_snd_957_ = v_snd_969_;
v_snd_958_ = v_snd_967_;
goto v___jp_955_;
}
}
else
{
lean_dec_ref(v_f_946_);
return v___y_963_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(lean_object* v_f_981_, lean_object* v_x_982_, lean_object* v_x_983_, lean_object* v___y_984_, lean_object* v___y_985_, lean_object* v___y_986_){
_start:
{
if (lean_obj_tag(v_x_982_) == 0)
{
lean_object* v_es_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_1004_; 
v_es_988_ = lean_ctor_get(v_x_982_, 0);
v_isSharedCheck_1004_ = !lean_is_exclusive(v_x_982_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_990_ = v_x_982_;
v_isShared_991_ = v_isSharedCheck_1004_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_es_988_);
lean_dec(v_x_982_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_1004_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v___x_992_; lean_object* v___x_993_; uint8_t v___x_994_; 
v___x_992_ = lean_unsigned_to_nat(0u);
v___x_993_ = lean_array_get_size(v_es_988_);
v___x_994_ = lean_nat_dec_lt(v___x_992_, v___x_993_);
if (v___x_994_ == 0)
{
lean_object* v___x_995_; lean_object* v___x_997_; 
lean_dec_ref(v_es_988_);
lean_dec_ref(v_f_981_);
v___x_995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_995_, 0, v_x_983_);
lean_ctor_set(v___x_995_, 1, v___y_984_);
if (v_isShared_991_ == 0)
{
lean_ctor_set_tag(v___x_990_, 1);
lean_ctor_set(v___x_990_, 0, v___x_995_);
v___x_997_ = v___x_990_;
goto v_reusejp_996_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v___x_995_);
v___x_997_ = v_reuseFailAlloc_1000_;
goto v_reusejp_996_;
}
v_reusejp_996_:
{
lean_object* v___x_998_; lean_object* v___x_999_; 
v___x_998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_998_, 0, v___x_997_);
lean_ctor_set(v___x_998_, 1, v___y_986_);
v___x_999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_999_, 0, v___x_998_);
return v___x_999_;
}
}
else
{
size_t v___x_1001_; size_t v___x_1002_; lean_object* v___x_1003_; 
lean_del_object(v___x_990_);
v___x_1001_ = ((size_t)0ULL);
v___x_1002_ = lean_usize_of_nat(v___x_993_);
v___x_1003_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_981_, v_es_988_, v___x_1001_, v___x_1002_, v_x_983_, v___y_984_, v___y_985_, v___y_986_);
lean_dec_ref(v_es_988_);
return v___x_1003_;
}
}
}
else
{
lean_object* v_ks_1005_; lean_object* v_vs_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; 
v_ks_1005_ = lean_ctor_get(v_x_982_, 0);
lean_inc_ref(v_ks_1005_);
v_vs_1006_ = lean_ctor_get(v_x_982_, 1);
lean_inc_ref(v_vs_1006_);
lean_dec_ref_known(v_x_982_, 2);
v___x_1007_ = lean_unsigned_to_nat(0u);
v___x_1008_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_981_, v_ks_1005_, v_vs_1006_, v___x_1007_, v_x_983_, v___y_984_, v___y_985_, v___y_986_);
lean_dec_ref(v_vs_1006_);
lean_dec_ref(v_ks_1005_);
return v___x_1008_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg___boxed(lean_object* v_f_1009_, lean_object* v_x_1010_, lean_object* v_x_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_){
_start:
{
lean_object* v_res_1016_; 
v_res_1016_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1009_, v_x_1010_, v_x_1011_, v___y_1012_, v___y_1013_, v___y_1014_);
lean_dec_ref(v___y_1013_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg___boxed(lean_object* v_f_1017_, lean_object* v_as_1018_, lean_object* v_i_1019_, lean_object* v_stop_1020_, lean_object* v_b_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_){
_start:
{
size_t v_i_boxed_1026_; size_t v_stop_boxed_1027_; lean_object* v_res_1028_; 
v_i_boxed_1026_ = lean_unbox_usize(v_i_1019_);
lean_dec(v_i_1019_);
v_stop_boxed_1027_ = lean_unbox_usize(v_stop_1020_);
lean_dec(v_stop_1020_);
v_res_1028_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1017_, v_as_1018_, v_i_boxed_1026_, v_stop_boxed_1027_, v_b_1021_, v___y_1022_, v___y_1023_, v___y_1024_);
lean_dec_ref(v___y_1023_);
lean_dec_ref(v_as_1018_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(lean_object* v_f_1029_, lean_object* v_x_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_){
_start:
{
lean_object* v___x_1037_; 
lean_inc_ref(v___y_1034_);
v___x_1037_ = lean_apply_6(v_f_1029_, v___y_1031_, v___y_1032_, v___y_1033_, v___y_1034_, v___y_1035_, lean_box(0));
return v___x_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed(lean_object* v_f_1038_, lean_object* v_x_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_, lean_object* v___y_1045_){
_start:
{
lean_object* v_res_1046_; 
v_res_1046_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0(v_f_1038_, v_x_1039_, v___y_1040_, v___y_1041_, v___y_1042_, v___y_1043_, v___y_1044_);
lean_dec_ref(v___y_1043_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(lean_object* v_map_1047_, lean_object* v_f_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_, lean_object* v___y_1051_){
_start:
{
lean_object* v___f_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___f_1053_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1053_, 0, v_f_1048_);
v___x_1054_ = lean_box(0);
v___x_1055_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v___f_1053_, v_map_1047_, v___x_1054_, v___y_1049_, v___y_1050_, v___y_1051_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg___boxed(lean_object* v_map_1056_, lean_object* v_f_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1056_, v_f_1057_, v___y_1058_, v___y_1059_, v___y_1060_);
lean_dec_ref(v___y_1059_);
return v_res_1062_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(lean_object* v_map_1063_, lean_object* v_f_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_){
_start:
{
lean_object* v_map_u2081_1069_; lean_object* v_map_u2082_1070_; lean_object* v___x_1071_; 
v_map_u2081_1069_ = lean_ctor_get(v_map_1063_, 0);
lean_inc_ref(v_map_u2081_1069_);
v_map_u2082_1070_ = lean_ctor_get(v_map_1063_, 1);
lean_inc_ref(v_map_u2082_1070_);
lean_dec_ref(v_map_1063_);
lean_inc_ref(v_f_1064_);
v___x_1071_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_map_u2081_1069_, v_f_1064_, v___y_1065_, v___y_1066_, v___y_1067_);
if (lean_obj_tag(v___x_1071_) == 0)
{
lean_object* v_a_1072_; lean_object* v_fst_1073_; 
v_a_1072_ = lean_ctor_get(v___x_1071_, 0);
v_fst_1073_ = lean_ctor_get(v_a_1072_, 0);
if (lean_obj_tag(v_fst_1073_) == 0)
{
lean_dec_ref(v_map_u2082_1070_);
lean_dec_ref(v_f_1064_);
return v___x_1071_;
}
else
{
lean_object* v_a_1074_; lean_object* v_snd_1075_; lean_object* v_snd_1076_; lean_object* v___x_1077_; 
lean_inc(v_a_1072_);
lean_dec_ref_known(v___x_1071_, 1);
v_a_1074_ = lean_ctor_get(v_fst_1073_, 0);
lean_inc(v_a_1074_);
v_snd_1075_ = lean_ctor_get(v_a_1072_, 1);
lean_inc(v_snd_1075_);
lean_dec(v_a_1072_);
v_snd_1076_ = lean_ctor_get(v_a_1074_, 1);
lean_inc(v_snd_1076_);
lean_dec(v_a_1074_);
v___x_1077_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_u2082_1070_, v_f_1064_, v_snd_1076_, v___y_1066_, v_snd_1075_);
return v___x_1077_;
}
}
else
{
lean_dec_ref(v_map_u2082_1070_);
lean_dec_ref(v_f_1064_);
return v___x_1071_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5___boxed(lean_object* v_map_1078_, lean_object* v_f_1079_, lean_object* v___y_1080_, lean_object* v___y_1081_, lean_object* v___y_1082_, lean_object* v___y_1083_){
_start:
{
lean_object* v_res_1084_; 
v_res_1084_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v_map_1078_, v_f_1079_, v___y_1080_, v___y_1081_, v___y_1082_);
lean_dec_ref(v___y_1081_);
return v_res_1084_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00LeanExport_initState_spec__1(lean_object* v_x_1086_){
_start:
{
if (lean_obj_tag(v_x_1086_) == 0)
{
uint8_t v___x_1087_; 
v___x_1087_ = 0;
return v___x_1087_;
}
else
{
lean_object* v_head_1088_; lean_object* v_tail_1089_; lean_object* v___x_1090_; uint8_t v___x_1091_; 
v_head_1088_ = lean_ctor_get(v_x_1086_, 0);
v_tail_1089_ = lean_ctor_get(v_x_1086_, 1);
v___x_1090_ = ((lean_object*)(l_List_any___at___00LeanExport_initState_spec__1___closed__0));
v___x_1091_ = lean_string_dec_eq(v_head_1088_, v___x_1090_);
if (v___x_1091_ == 0)
{
v_x_1086_ = v_tail_1089_;
goto _start;
}
else
{
return v___x_1091_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00LeanExport_initState_spec__1___boxed(lean_object* v_x_1093_){
_start:
{
uint8_t v_res_1094_; lean_object* v_r_1095_; 
v_res_1094_ = l_List_any___at___00LeanExport_initState_spec__1(v_x_1093_);
lean_dec(v_x_1093_);
v_r_1095_ = lean_box(v_res_1094_);
return v_r_1095_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState(lean_object* v_env_1097_, lean_object* v_cliOptions_1098_, lean_object* v_a_1099_, lean_object* v_a_1100_){
_start:
{
lean_object* v_fst_1103_; lean_object* v_snd_1104_; lean_object* v___f_1124_; lean_object* v_recursorMap_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___f_1124_ = ((lean_object*)(l_LeanExport_initState___closed__0));
v_recursorMap_1125_ = lean_box(1);
v___x_1126_ = l_Lean_Environment_constants(v_env_1097_);
v___x_1127_ = l_Lean_ConstMap_forM___at___00LeanExport_initState_spec__5(v___x_1126_, v___f_1124_, v_recursorMap_1125_, v_a_1099_, v_a_1100_);
if (lean_obj_tag(v___x_1127_) == 0)
{
lean_object* v_a_1128_; lean_object* v_fst_1129_; 
v_a_1128_ = lean_ctor_get(v___x_1127_, 0);
lean_inc(v_a_1128_);
lean_dec_ref_known(v___x_1127_, 1);
v_fst_1129_ = lean_ctor_get(v_a_1128_, 0);
if (lean_obj_tag(v_fst_1129_) == 0)
{
lean_object* v_snd_1130_; lean_object* v_a_1131_; 
lean_inc_ref(v_fst_1129_);
v_snd_1130_ = lean_ctor_get(v_a_1128_, 1);
lean_inc(v_snd_1130_);
lean_dec(v_a_1128_);
v_a_1131_ = lean_ctor_get(v_fst_1129_, 0);
lean_inc(v_a_1131_);
lean_dec_ref_known(v_fst_1129_, 1);
v_fst_1103_ = v_a_1131_;
v_snd_1104_ = v_snd_1130_;
goto v___jp_1102_;
}
else
{
lean_object* v_a_1132_; lean_object* v_snd_1133_; lean_object* v_snd_1134_; 
v_a_1132_ = lean_ctor_get(v_fst_1129_, 0);
lean_inc(v_a_1132_);
v_snd_1133_ = lean_ctor_get(v_a_1128_, 1);
lean_inc(v_snd_1133_);
lean_dec(v_a_1128_);
v_snd_1134_ = lean_ctor_get(v_a_1132_, 1);
lean_inc(v_snd_1134_);
lean_dec(v_a_1132_);
v_fst_1103_ = v_snd_1134_;
v_snd_1104_ = v_snd_1133_;
goto v___jp_1102_;
}
}
else
{
lean_object* v_a_1135_; lean_object* v___x_1137_; uint8_t v_isShared_1138_; uint8_t v_isSharedCheck_1142_; 
v_a_1135_ = lean_ctor_get(v___x_1127_, 0);
v_isSharedCheck_1142_ = !lean_is_exclusive(v___x_1127_);
if (v_isSharedCheck_1142_ == 0)
{
v___x_1137_ = v___x_1127_;
v_isShared_1138_ = v_isSharedCheck_1142_;
goto v_resetjp_1136_;
}
else
{
lean_inc(v_a_1135_);
lean_dec(v___x_1127_);
v___x_1137_ = lean_box(0);
v_isShared_1138_ = v_isSharedCheck_1142_;
goto v_resetjp_1136_;
}
v_resetjp_1136_:
{
lean_object* v___x_1140_; 
if (v_isShared_1138_ == 0)
{
v___x_1140_ = v___x_1137_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v_a_1135_);
v___x_1140_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
return v___x_1140_;
}
}
}
v___jp_1102_:
{
lean_object* v_visitedNames_1105_; lean_object* v_visitedLevels_1106_; lean_object* v_visitedExprs_1107_; lean_object* v_visitedConstants_1108_; lean_object* v_noMDataExprs_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1122_; 
v_visitedNames_1105_ = lean_ctor_get(v_snd_1104_, 0);
v_visitedLevels_1106_ = lean_ctor_get(v_snd_1104_, 1);
v_visitedExprs_1107_ = lean_ctor_get(v_snd_1104_, 2);
v_visitedConstants_1108_ = lean_ctor_get(v_snd_1104_, 3);
v_noMDataExprs_1109_ = lean_ctor_get(v_snd_1104_, 4);
v_isSharedCheck_1122_ = !lean_is_exclusive(v_snd_1104_);
if (v_isSharedCheck_1122_ == 0)
{
lean_object* v_unused_1123_; 
v_unused_1123_ = lean_ctor_get(v_snd_1104_, 5);
lean_dec(v_unused_1123_);
v___x_1111_ = v_snd_1104_;
v_isShared_1112_ = v_isSharedCheck_1122_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_noMDataExprs_1109_);
lean_inc(v_visitedConstants_1108_);
lean_inc(v_visitedExprs_1107_);
lean_inc(v_visitedLevels_1106_);
lean_inc(v_visitedNames_1105_);
lean_dec(v_snd_1104_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1122_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v___x_1113_; uint8_t v___x_1114_; uint8_t v___x_1115_; uint8_t v___x_1116_; lean_object* v___x_1118_; 
v___x_1113_ = lean_box(0);
v___x_1114_ = l_List_any___at___00LeanExport_initState_spec__0(v_cliOptions_1098_);
v___x_1115_ = l_List_any___at___00LeanExport_initState_spec__1(v_cliOptions_1098_);
v___x_1116_ = l_List_any___at___00LeanExport_initState_spec__2(v_cliOptions_1098_);
if (v_isShared_1112_ == 0)
{
lean_ctor_set(v___x_1111_, 5, v_fst_1103_);
v___x_1118_ = v___x_1111_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1121_; 
v_reuseFailAlloc_1121_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_1121_, 0, v_visitedNames_1105_);
lean_ctor_set(v_reuseFailAlloc_1121_, 1, v_visitedLevels_1106_);
lean_ctor_set(v_reuseFailAlloc_1121_, 2, v_visitedExprs_1107_);
lean_ctor_set(v_reuseFailAlloc_1121_, 3, v_visitedConstants_1108_);
lean_ctor_set(v_reuseFailAlloc_1121_, 4, v_noMDataExprs_1109_);
lean_ctor_set(v_reuseFailAlloc_1121_, 5, v_fst_1103_);
v___x_1118_ = v_reuseFailAlloc_1121_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
lean_object* v___x_1119_; lean_object* v___x_1120_; 
lean_ctor_set_uint8(v___x_1118_, sizeof(void*)*6, v___x_1114_);
lean_ctor_set_uint8(v___x_1118_, sizeof(void*)*6 + 1, v___x_1115_);
lean_ctor_set_uint8(v___x_1118_, sizeof(void*)*6 + 2, v___x_1116_);
v___x_1119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1119_, 0, v___x_1113_);
lean_ctor_set(v___x_1119_, 1, v___x_1118_);
v___x_1120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1120_, 0, v___x_1119_);
return v___x_1120_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_initState___boxed(lean_object* v_env_1143_, lean_object* v_cliOptions_1144_, lean_object* v_a_1145_, lean_object* v_a_1146_, lean_object* v_a_1147_){
_start:
{
lean_object* v_res_1148_; 
v_res_1148_ = l_LeanExport_initState(v_env_1143_, v_cliOptions_1144_, v_a_1145_, v_a_1146_);
lean_dec_ref(v_a_1145_);
lean_dec(v_cliOptions_1144_);
lean_dec_ref(v_env_1143_);
return v_res_1148_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3(lean_object* v_val_1149_, lean_object* v_k_1150_, lean_object* v_t_1151_, lean_object* v_hl_1152_){
_start:
{
lean_object* v___x_1153_; 
v___x_1153_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00LeanExport_initState_spec__3___redArg(v_val_1149_, v_k_1150_, v_t_1151_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(lean_object* v_val_1154_, lean_object* v_as_1155_, lean_object* v_as_x27_1156_, lean_object* v_b_1157_, lean_object* v_a_1158_, lean_object* v___y_1159_, lean_object* v___y_1160_){
_start:
{
lean_object* v___x_1162_; 
v___x_1162_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___redArg(v_val_1154_, v_as_x27_1156_, v_b_1157_, v___y_1160_);
return v___x_1162_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4___boxed(lean_object* v_val_1163_, lean_object* v_as_1164_, lean_object* v_as_x27_1165_, lean_object* v_b_1166_, lean_object* v_a_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_){
_start:
{
lean_object* v_res_1171_; 
v_res_1171_ = l_List_forIn_x27_loop___at___00LeanExport_initState_spec__4(v_val_1163_, v_as_1164_, v_as_x27_1165_, v_b_1166_, v_a_1167_, v___y_1168_, v___y_1169_);
lean_dec_ref(v___y_1168_);
lean_dec(v_as_x27_1165_);
lean_dec(v_as_1164_);
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(lean_object* v_00_u03b1_1172_, lean_object* v_t_1173_, lean_object* v_f_1174_, lean_object* v___y_1175_, lean_object* v___y_1176_, lean_object* v___y_1177_){
_start:
{
lean_object* v___x_1179_; 
v___x_1179_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___redArg(v_t_1173_, v_f_1174_, v___y_1175_, v___y_1176_, v___y_1177_);
return v___x_1179_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5___boxed(lean_object* v_00_u03b1_1180_, lean_object* v_t_1181_, lean_object* v_f_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5(v_00_u03b1_1180_, v_t_1181_, v_f_1182_, v___y_1183_, v___y_1184_, v___y_1185_);
lean_dec_ref(v___y_1184_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(lean_object* v_00_u03b2_1188_, lean_object* v_map_1189_, lean_object* v_f_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_){
_start:
{
lean_object* v___x_1195_; 
v___x_1195_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___redArg(v_map_1189_, v_f_1190_, v___y_1191_, v___y_1192_, v___y_1193_);
return v___x_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6___boxed(lean_object* v_00_u03b2_1196_, lean_object* v_map_1197_, lean_object* v_f_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_){
_start:
{
lean_object* v_res_1203_; 
v_res_1203_ = l_Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6(v_00_u03b2_1196_, v_map_1197_, v_f_1198_, v___y_1199_, v___y_1200_, v___y_1201_);
lean_dec_ref(v___y_1200_);
return v_res_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(lean_object* v_00_u03b1_1204_, lean_object* v_00_u03c3_1205_, lean_object* v_t_1206_, lean_object* v_f_1207_, lean_object* v_init_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_){
_start:
{
lean_object* v___x_1213_; 
v___x_1213_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___redArg(v_t_1206_, v_f_1207_, v_init_1208_, v___y_1209_, v___y_1210_, v___y_1211_);
return v___x_1213_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6___boxed(lean_object* v_00_u03b1_1214_, lean_object* v_00_u03c3_1215_, lean_object* v_t_1216_, lean_object* v_f_1217_, lean_object* v_init_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_){
_start:
{
lean_object* v_res_1223_; 
v_res_1223_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6(v_00_u03b1_1214_, v_00_u03c3_1215_, v_t_1216_, v_f_1217_, v_init_1218_, v___y_1219_, v___y_1220_, v___y_1221_);
lean_dec_ref(v___y_1220_);
return v_res_1223_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(lean_object* v_map_1224_, lean_object* v_f_1225_, lean_object* v_init_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1225_, v_map_1224_, v_init_1226_, v___y_1227_, v___y_1228_, v___y_1229_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg___boxed(lean_object* v_map_1232_, lean_object* v_f_1233_, lean_object* v_init_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___redArg(v_map_1232_, v_f_1233_, v_init_1234_, v___y_1235_, v___y_1236_, v___y_1237_);
lean_dec_ref(v___y_1236_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(lean_object* v_00_u03c3_1240_, lean_object* v_00_u03b2_1241_, lean_object* v_map_1242_, lean_object* v_f_1243_, lean_object* v_init_1244_, lean_object* v___y_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_){
_start:
{
lean_object* v___x_1249_; 
v___x_1249_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1243_, v_map_1242_, v_init_1244_, v___y_1245_, v___y_1246_, v___y_1247_);
return v___x_1249_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8___boxed(lean_object* v_00_u03c3_1250_, lean_object* v_00_u03b2_1251_, lean_object* v_map_1252_, lean_object* v_f_1253_, lean_object* v_init_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8(v_00_u03c3_1250_, v_00_u03b2_1251_, v_map_1252_, v_f_1253_, v_init_1254_, v___y_1255_, v___y_1256_, v___y_1257_);
lean_dec_ref(v___y_1256_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(lean_object* v_00_u03b1_1260_, lean_object* v_00_u03c3_1261_, lean_object* v_t_1262_, lean_object* v_f_1263_, lean_object* v_init_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_){
_start:
{
lean_object* v___x_1269_; 
v___x_1269_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___redArg(v_t_1262_, v_f_1263_, v_init_1264_, v___y_1265_, v___y_1266_, v___y_1267_);
return v___x_1269_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7___boxed(lean_object* v_00_u03b1_1270_, lean_object* v_00_u03c3_1271_, lean_object* v_t_1272_, lean_object* v_f_1273_, lean_object* v_init_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_, lean_object* v___y_1277_, lean_object* v___y_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l___private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7(v_00_u03b1_1270_, v_00_u03c3_1271_, v_t_1272_, v_f_1273_, v_init_1274_, v___y_1275_, v___y_1276_, v___y_1277_);
lean_dec_ref(v___y_1276_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(lean_object* v_00_u03c3_1280_, lean_object* v_00_u03b1_1281_, lean_object* v_00_u03b2_1282_, lean_object* v_f_1283_, lean_object* v_x_1284_, lean_object* v_x_1285_, lean_object* v___y_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_){
_start:
{
lean_object* v___x_1290_; 
v___x_1290_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___redArg(v_f_1283_, v_x_1284_, v_x_1285_, v___y_1286_, v___y_1287_, v___y_1288_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10___boxed(lean_object* v_00_u03c3_1291_, lean_object* v_00_u03b1_1292_, lean_object* v_00_u03b2_1293_, lean_object* v_f_1294_, lean_object* v_x_1295_, lean_object* v_x_1296_, lean_object* v___y_1297_, lean_object* v___y_1298_, lean_object* v___y_1299_, lean_object* v___y_1300_){
_start:
{
lean_object* v_res_1301_; 
v_res_1301_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10(v_00_u03c3_1291_, v_00_u03b1_1292_, v_00_u03b2_1293_, v_f_1294_, v_x_1295_, v_x_1296_, v___y_1297_, v___y_1298_, v___y_1299_);
lean_dec_ref(v___y_1298_);
return v_res_1301_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(lean_object* v_00_u03b1_1302_, lean_object* v_00_u03c3_1303_, lean_object* v_t_1304_, lean_object* v_f_1305_, lean_object* v_init_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_){
_start:
{
lean_object* v___x_1311_; 
v___x_1311_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___redArg(v_t_1304_, v_f_1305_, v_init_1306_, v___y_1307_, v___y_1308_, v___y_1309_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9___boxed(lean_object* v_00_u03b1_1312_, lean_object* v_00_u03c3_1313_, lean_object* v_t_1314_, lean_object* v_f_1315_, lean_object* v_init_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_){
_start:
{
lean_object* v_res_1321_; 
v_res_1321_ = l_Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9(v_00_u03b1_1312_, v_00_u03c3_1313_, v_t_1314_, v_f_1315_, v_init_1316_, v___y_1317_, v___y_1318_, v___y_1319_);
lean_dec_ref(v___y_1318_);
return v_res_1321_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(lean_object* v_00_u03b1_1322_, lean_object* v_00_u03c3_1323_, lean_object* v_f_1324_, lean_object* v_as_1325_, size_t v_i_1326_, size_t v_stop_1327_, lean_object* v_b_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_){
_start:
{
lean_object* v___x_1333_; 
v___x_1333_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___redArg(v_f_1324_, v_as_1325_, v_i_1326_, v_stop_1327_, v_b_1328_, v___y_1329_, v___y_1330_, v___y_1331_);
return v___x_1333_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10___boxed(lean_object* v_00_u03b1_1334_, lean_object* v_00_u03c3_1335_, lean_object* v_f_1336_, lean_object* v_as_1337_, lean_object* v_i_1338_, lean_object* v_stop_1339_, lean_object* v_b_1340_, lean_object* v___y_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_){
_start:
{
size_t v_i_boxed_1345_; size_t v_stop_boxed_1346_; lean_object* v_res_1347_; 
v_i_boxed_1345_ = lean_unbox_usize(v_i_1338_);
lean_dec(v_i_1338_);
v_stop_boxed_1346_ = lean_unbox_usize(v_stop_1339_);
lean_dec(v_stop_1339_);
v_res_1347_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__10(v_00_u03b1_1334_, v_00_u03c3_1335_, v_f_1336_, v_as_1337_, v_i_boxed_1345_, v_stop_boxed_1346_, v_b_1340_, v___y_1341_, v___y_1342_, v___y_1343_);
lean_dec_ref(v___y_1342_);
lean_dec_ref(v_as_1337_);
return v_res_1347_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(lean_object* v_00_u03b1_1348_, lean_object* v_00_u03b2_1349_, lean_object* v_00_u03c3_1350_, lean_object* v_f_1351_, lean_object* v_as_1352_, size_t v_i_1353_, size_t v_stop_1354_, lean_object* v_b_1355_, lean_object* v___y_1356_, lean_object* v___y_1357_, lean_object* v___y_1358_){
_start:
{
lean_object* v___x_1360_; 
v___x_1360_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___redArg(v_f_1351_, v_as_1352_, v_i_1353_, v_stop_1354_, v_b_1355_, v___y_1356_, v___y_1357_, v___y_1358_);
return v___x_1360_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13___boxed(lean_object* v_00_u03b1_1361_, lean_object* v_00_u03b2_1362_, lean_object* v_00_u03c3_1363_, lean_object* v_f_1364_, lean_object* v_as_1365_, lean_object* v_i_1366_, lean_object* v_stop_1367_, lean_object* v_b_1368_, lean_object* v___y_1369_, lean_object* v___y_1370_, lean_object* v___y_1371_, lean_object* v___y_1372_){
_start:
{
size_t v_i_boxed_1373_; size_t v_stop_boxed_1374_; lean_object* v_res_1375_; 
v_i_boxed_1373_ = lean_unbox_usize(v_i_1366_);
lean_dec(v_i_1366_);
v_stop_boxed_1374_ = lean_unbox_usize(v_stop_1367_);
lean_dec(v_stop_1367_);
v_res_1375_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__13(v_00_u03b1_1361_, v_00_u03b2_1362_, v_00_u03c3_1363_, v_f_1364_, v_as_1365_, v_i_boxed_1373_, v_stop_boxed_1374_, v_b_1368_, v___y_1369_, v___y_1370_, v___y_1371_);
lean_dec_ref(v___y_1370_);
lean_dec_ref(v_as_1365_);
return v_res_1375_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(lean_object* v_00_u03c3_1376_, lean_object* v_00_u03b1_1377_, lean_object* v_00_u03b2_1378_, lean_object* v_f_1379_, lean_object* v_keys_1380_, lean_object* v_vals_1381_, lean_object* v_heq_1382_, lean_object* v_i_1383_, lean_object* v_acc_1384_, lean_object* v___y_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_){
_start:
{
lean_object* v___x_1389_; 
v___x_1389_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___redArg(v_f_1379_, v_keys_1380_, v_vals_1381_, v_i_1383_, v_acc_1384_, v___y_1385_, v___y_1386_, v___y_1387_);
return v___x_1389_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14___boxed(lean_object* v_00_u03c3_1390_, lean_object* v_00_u03b1_1391_, lean_object* v_00_u03b2_1392_, lean_object* v_f_1393_, lean_object* v_keys_1394_, lean_object* v_vals_1395_, lean_object* v_heq_1396_, lean_object* v_i_1397_, lean_object* v_acc_1398_, lean_object* v___y_1399_, lean_object* v___y_1400_, lean_object* v___y_1401_, lean_object* v___y_1402_){
_start:
{
lean_object* v_res_1403_; 
v_res_1403_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__6_spec__8_spec__10_spec__14(v_00_u03c3_1390_, v_00_u03b1_1391_, v_00_u03b2_1392_, v_f_1393_, v_keys_1394_, v_vals_1395_, v_heq_1396_, v_i_1397_, v_acc_1398_, v___y_1399_, v___y_1400_, v___y_1401_);
lean_dec_ref(v___y_1400_);
lean_dec_ref(v_vals_1395_);
lean_dec_ref(v_keys_1394_);
return v_res_1403_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(lean_object* v_00_u03b1_1404_, lean_object* v_00_u03c3_1405_, lean_object* v_f_1406_, lean_object* v_as_1407_, size_t v_i_1408_, size_t v_stop_1409_, lean_object* v_b_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_){
_start:
{
lean_object* v___x_1415_; 
v___x_1415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___redArg(v_f_1406_, v_as_1407_, v_i_1408_, v_stop_1409_, v_b_1410_, v___y_1411_, v___y_1412_, v___y_1413_);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11___boxed(lean_object* v_00_u03b1_1416_, lean_object* v_00_u03c3_1417_, lean_object* v_f_1418_, lean_object* v_as_1419_, lean_object* v_i_1420_, lean_object* v_stop_1421_, lean_object* v_b_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_){
_start:
{
size_t v_i_boxed_1427_; size_t v_stop_boxed_1428_; lean_object* v_res_1429_; 
v_i_boxed_1427_ = lean_unbox_usize(v_i_1420_);
lean_dec(v_i_1420_);
v_stop_boxed_1428_ = lean_unbox_usize(v_stop_1421_);
lean_dec(v_stop_1421_);
v_res_1429_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ConstTrie_foldlM___at___00__private_Lean_ConstTrie_0__Lean_ImportedTree_foldlM___at___00Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_forM___at___00Lean_ConstMap_forM___at___00LeanExport_initState_spec__5_spec__5_spec__6_spec__7_spec__9_spec__11(v_00_u03b1_1416_, v_00_u03c3_1417_, v_f_1418_, v_as_1419_, v_i_boxed_1427_, v_stop_boxed_1428_, v_b_1422_, v___y_1423_, v___y_1424_, v___y_1425_);
lean_dec_ref(v___y_1424_);
lean_dec_ref(v_as_1419_);
return v_res_1429_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(lean_object* v_inst_1430_, lean_object* v_inst_1431_, lean_object* v_x_1432_, lean_object* v_getM_1433_, lean_object* v_setM_1434_, lean_object* v_rec_1435_, lean_object* v_write_1436_, lean_object* v_a_1437_, lean_object* v_a_1438_){
_start:
{
lean_object* v___x_1440_; lean_object* v___x_1441_; 
lean_inc_ref(v_getM_1433_);
lean_inc_ref(v_a_1438_);
v___x_1440_ = lean_apply_1(v_getM_1433_, v_a_1438_);
lean_inc(v_x_1432_);
lean_inc_ref(v_inst_1430_);
lean_inc_ref(v_inst_1431_);
v___x_1441_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1431_, v_inst_1430_, v___x_1440_, v_x_1432_);
lean_dec_ref(v___x_1440_);
if (lean_obj_tag(v___x_1441_) == 1)
{
lean_object* v_val_1442_; lean_object* v___x_1444_; uint8_t v_isShared_1445_; uint8_t v_isSharedCheck_1450_; 
lean_dec_ref(v_write_1436_);
lean_dec_ref(v_rec_1435_);
lean_dec_ref(v_setM_1434_);
lean_dec_ref(v_getM_1433_);
lean_dec(v_x_1432_);
lean_dec_ref(v_inst_1431_);
lean_dec_ref(v_inst_1430_);
v_val_1442_ = lean_ctor_get(v___x_1441_, 0);
v_isSharedCheck_1450_ = !lean_is_exclusive(v___x_1441_);
if (v_isSharedCheck_1450_ == 0)
{
v___x_1444_ = v___x_1441_;
v_isShared_1445_ = v_isSharedCheck_1450_;
goto v_resetjp_1443_;
}
else
{
lean_inc(v_val_1442_);
lean_dec(v___x_1441_);
v___x_1444_ = lean_box(0);
v_isShared_1445_ = v_isSharedCheck_1450_;
goto v_resetjp_1443_;
}
v_resetjp_1443_:
{
lean_object* v___x_1446_; lean_object* v___x_1448_; 
v___x_1446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1446_, 0, v_val_1442_);
lean_ctor_set(v___x_1446_, 1, v_a_1438_);
if (v_isShared_1445_ == 0)
{
lean_ctor_set_tag(v___x_1444_, 0);
lean_ctor_set(v___x_1444_, 0, v___x_1446_);
v___x_1448_ = v___x_1444_;
goto v_reusejp_1447_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v___x_1446_);
v___x_1448_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1447_;
}
v_reusejp_1447_:
{
return v___x_1448_;
}
}
}
else
{
lean_object* v___x_1451_; 
lean_dec(v___x_1441_);
lean_inc_ref(v_a_1437_);
v___x_1451_ = lean_apply_3(v_rec_1435_, v_a_1437_, v_a_1438_, lean_box(0));
if (lean_obj_tag(v___x_1451_) == 0)
{
lean_object* v_a_1452_; lean_object* v___x_1454_; uint8_t v_isShared_1455_; uint8_t v_isSharedCheck_1492_; 
v_a_1452_ = lean_ctor_get(v___x_1451_, 0);
v_isSharedCheck_1492_ = !lean_is_exclusive(v___x_1451_);
if (v_isSharedCheck_1492_ == 0)
{
v___x_1454_ = v___x_1451_;
v_isShared_1455_ = v_isSharedCheck_1492_;
goto v_resetjp_1453_;
}
else
{
lean_inc(v_a_1452_);
lean_dec(v___x_1451_);
v___x_1454_ = lean_box(0);
v_isShared_1455_ = v_isSharedCheck_1492_;
goto v_resetjp_1453_;
}
v_resetjp_1453_:
{
lean_object* v_fst_1456_; lean_object* v_snd_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1491_; 
v_fst_1456_ = lean_ctor_get(v_a_1452_, 0);
v_snd_1457_ = lean_ctor_get(v_a_1452_, 1);
v_isSharedCheck_1491_ = !lean_is_exclusive(v_a_1452_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1459_ = v_a_1452_;
v_isShared_1460_ = v_isSharedCheck_1491_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_snd_1457_);
lean_inc(v_fst_1456_);
lean_dec(v_a_1452_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1491_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___x_1461_; lean_object* v_size_1462_; lean_object* v_snd_1464_; lean_object* v_out_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; uint8_t v___x_1481_; 
lean_inc_ref(v_getM_1433_);
lean_inc(v_snd_1457_);
v___x_1461_ = lean_apply_1(v_getM_1433_, v_snd_1457_);
v_size_1462_ = lean_ctor_get(v___x_1461_, 0);
lean_inc_n(v_size_1462_, 2);
lean_dec_ref(v___x_1461_);
v_out_1474_ = lean_ctor_get(v_a_1437_, 1);
v___x_1475_ = lean_st_ref_take(v_out_1474_);
v___x_1476_ = lean_apply_3(v_write_1436_, v_size_1462_, v_fst_1456_, v___x_1475_);
v___x_1477_ = lean_st_ref_put(v_out_1474_, v___x_1476_);
v___x_1478_ = lean_st_ref_get(v_out_1474_);
v___x_1479_ = lean_unsigned_to_nat(1048576u);
v___x_1480_ = lean_byte_array_size(v___x_1478_);
lean_dec(v___x_1478_);
v___x_1481_ = lean_nat_dec_le(v___x_1479_, v___x_1480_);
if (v___x_1481_ == 0)
{
v_snd_1464_ = v_snd_1457_;
goto v___jp_1463_;
}
else
{
lean_object* v___x_1482_; 
v___x_1482_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_1474_);
if (lean_obj_tag(v___x_1482_) == 0)
{
lean_dec_ref_known(v___x_1482_, 1);
v_snd_1464_ = v_snd_1457_;
goto v___jp_1463_;
}
else
{
lean_object* v_a_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1490_; 
lean_dec(v_size_1462_);
lean_del_object(v___x_1459_);
lean_dec(v_snd_1457_);
lean_del_object(v___x_1454_);
lean_dec_ref(v_setM_1434_);
lean_dec_ref(v_getM_1433_);
lean_dec(v_x_1432_);
lean_dec_ref(v_inst_1431_);
lean_dec_ref(v_inst_1430_);
v_a_1483_ = lean_ctor_get(v___x_1482_, 0);
v_isSharedCheck_1490_ = !lean_is_exclusive(v___x_1482_);
if (v_isSharedCheck_1490_ == 0)
{
v___x_1485_ = v___x_1482_;
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_a_1483_);
lean_dec(v___x_1482_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1488_; 
if (v_isShared_1486_ == 0)
{
v___x_1488_ = v___x_1485_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v_a_1483_);
v___x_1488_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
return v___x_1488_;
}
}
}
}
v___jp_1463_:
{
lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1469_; 
lean_inc_ref(v_snd_1464_);
v___x_1465_ = lean_apply_1(v_getM_1433_, v_snd_1464_);
lean_inc(v_size_1462_);
v___x_1466_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1431_, v_inst_1430_, v___x_1465_, v_x_1432_, v_size_1462_);
v___x_1467_ = lean_apply_2(v_setM_1434_, v_snd_1464_, v___x_1466_);
if (v_isShared_1460_ == 0)
{
lean_ctor_set(v___x_1459_, 1, v___x_1467_);
lean_ctor_set(v___x_1459_, 0, v_size_1462_);
v___x_1469_ = v___x_1459_;
goto v_reusejp_1468_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v_size_1462_);
lean_ctor_set(v_reuseFailAlloc_1473_, 1, v___x_1467_);
v___x_1469_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1468_;
}
v_reusejp_1468_:
{
lean_object* v___x_1471_; 
if (v_isShared_1455_ == 0)
{
lean_ctor_set(v___x_1454_, 0, v___x_1469_);
v___x_1471_ = v___x_1454_;
goto v_reusejp_1470_;
}
else
{
lean_object* v_reuseFailAlloc_1472_; 
v_reuseFailAlloc_1472_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1472_, 0, v___x_1469_);
v___x_1471_ = v_reuseFailAlloc_1472_;
goto v_reusejp_1470_;
}
v_reusejp_1470_:
{
return v___x_1471_;
}
}
}
}
}
}
else
{
lean_object* v_a_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1500_; 
lean_dec_ref(v_write_1436_);
lean_dec_ref(v_setM_1434_);
lean_dec_ref(v_getM_1433_);
lean_dec(v_x_1432_);
lean_dec_ref(v_inst_1431_);
lean_dec_ref(v_inst_1430_);
v_a_1493_ = lean_ctor_get(v___x_1451_, 0);
v_isSharedCheck_1500_ = !lean_is_exclusive(v___x_1451_);
if (v_isSharedCheck_1500_ == 0)
{
v___x_1495_ = v___x_1451_;
v_isShared_1496_ = v_isSharedCheck_1500_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_a_1493_);
lean_dec(v___x_1451_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1500_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
lean_object* v___x_1498_; 
if (v_isShared_1496_ == 0)
{
v___x_1498_ = v___x_1495_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v_a_1493_);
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
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg___boxed(lean_object* v_inst_1501_, lean_object* v_inst_1502_, lean_object* v_x_1503_, lean_object* v_getM_1504_, lean_object* v_setM_1505_, lean_object* v_rec_1506_, lean_object* v_write_1507_, lean_object* v_a_1508_, lean_object* v_a_1509_, lean_object* v_a_1510_){
_start:
{
lean_object* v_res_1511_; 
v_res_1511_ = l___private_LeanExport_Basic_0__LeanExport_getIdx___redArg(v_inst_1501_, v_inst_1502_, v_x_1503_, v_getM_1504_, v_setM_1505_, v_rec_1506_, v_write_1507_, v_a_1508_, v_a_1509_);
lean_dec_ref(v_a_1508_);
return v_res_1511_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx(lean_object* v_00_u03b1_1512_, lean_object* v_00_u03c3_1513_, lean_object* v_inst_1514_, lean_object* v_inst_1515_, lean_object* v_x_1516_, lean_object* v_getM_1517_, lean_object* v_setM_1518_, lean_object* v_rec_1519_, lean_object* v_write_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_){
_start:
{
lean_object* v___x_1524_; lean_object* v___x_1525_; 
lean_inc_ref(v_getM_1517_);
lean_inc_ref(v_a_1522_);
v___x_1524_ = lean_apply_1(v_getM_1517_, v_a_1522_);
lean_inc(v_x_1516_);
lean_inc_ref(v_inst_1514_);
lean_inc_ref(v_inst_1515_);
v___x_1525_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1515_, v_inst_1514_, v___x_1524_, v_x_1516_);
lean_dec_ref(v___x_1524_);
if (lean_obj_tag(v___x_1525_) == 1)
{
lean_object* v_val_1526_; lean_object* v___x_1528_; uint8_t v_isShared_1529_; uint8_t v_isSharedCheck_1534_; 
lean_dec_ref(v_write_1520_);
lean_dec_ref(v_rec_1519_);
lean_dec_ref(v_setM_1518_);
lean_dec_ref(v_getM_1517_);
lean_dec(v_x_1516_);
lean_dec_ref(v_inst_1515_);
lean_dec_ref(v_inst_1514_);
v_val_1526_ = lean_ctor_get(v___x_1525_, 0);
v_isSharedCheck_1534_ = !lean_is_exclusive(v___x_1525_);
if (v_isSharedCheck_1534_ == 0)
{
v___x_1528_ = v___x_1525_;
v_isShared_1529_ = v_isSharedCheck_1534_;
goto v_resetjp_1527_;
}
else
{
lean_inc(v_val_1526_);
lean_dec(v___x_1525_);
v___x_1528_ = lean_box(0);
v_isShared_1529_ = v_isSharedCheck_1534_;
goto v_resetjp_1527_;
}
v_resetjp_1527_:
{
lean_object* v___x_1530_; lean_object* v___x_1532_; 
v___x_1530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1530_, 0, v_val_1526_);
lean_ctor_set(v___x_1530_, 1, v_a_1522_);
if (v_isShared_1529_ == 0)
{
lean_ctor_set_tag(v___x_1528_, 0);
lean_ctor_set(v___x_1528_, 0, v___x_1530_);
v___x_1532_ = v___x_1528_;
goto v_reusejp_1531_;
}
else
{
lean_object* v_reuseFailAlloc_1533_; 
v_reuseFailAlloc_1533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1533_, 0, v___x_1530_);
v___x_1532_ = v_reuseFailAlloc_1533_;
goto v_reusejp_1531_;
}
v_reusejp_1531_:
{
return v___x_1532_;
}
}
}
else
{
lean_object* v___x_1535_; 
lean_dec(v___x_1525_);
lean_inc_ref(v_a_1521_);
v___x_1535_ = lean_apply_3(v_rec_1519_, v_a_1521_, v_a_1522_, lean_box(0));
if (lean_obj_tag(v___x_1535_) == 0)
{
lean_object* v_a_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_1576_; 
v_a_1536_ = lean_ctor_get(v___x_1535_, 0);
v_isSharedCheck_1576_ = !lean_is_exclusive(v___x_1535_);
if (v_isSharedCheck_1576_ == 0)
{
v___x_1538_ = v___x_1535_;
v_isShared_1539_ = v_isSharedCheck_1576_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_a_1536_);
lean_dec(v___x_1535_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_1576_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
lean_object* v_fst_1540_; lean_object* v_snd_1541_; lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1575_; 
v_fst_1540_ = lean_ctor_get(v_a_1536_, 0);
v_snd_1541_ = lean_ctor_get(v_a_1536_, 1);
v_isSharedCheck_1575_ = !lean_is_exclusive(v_a_1536_);
if (v_isSharedCheck_1575_ == 0)
{
v___x_1543_ = v_a_1536_;
v_isShared_1544_ = v_isSharedCheck_1575_;
goto v_resetjp_1542_;
}
else
{
lean_inc(v_snd_1541_);
lean_inc(v_fst_1540_);
lean_dec(v_a_1536_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1575_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
lean_object* v___x_1545_; lean_object* v_size_1546_; lean_object* v_snd_1548_; lean_object* v_out_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; uint8_t v___x_1565_; 
lean_inc_ref(v_getM_1517_);
lean_inc(v_snd_1541_);
v___x_1545_ = lean_apply_1(v_getM_1517_, v_snd_1541_);
v_size_1546_ = lean_ctor_get(v___x_1545_, 0);
lean_inc_n(v_size_1546_, 2);
lean_dec_ref(v___x_1545_);
v_out_1558_ = lean_ctor_get(v_a_1521_, 1);
v___x_1559_ = lean_st_ref_take(v_out_1558_);
v___x_1560_ = lean_apply_3(v_write_1520_, v_size_1546_, v_fst_1540_, v___x_1559_);
v___x_1561_ = lean_st_ref_put(v_out_1558_, v___x_1560_);
v___x_1562_ = lean_st_ref_get(v_out_1558_);
v___x_1563_ = lean_unsigned_to_nat(1048576u);
v___x_1564_ = lean_byte_array_size(v___x_1562_);
lean_dec(v___x_1562_);
v___x_1565_ = lean_nat_dec_le(v___x_1563_, v___x_1564_);
if (v___x_1565_ == 0)
{
v_snd_1548_ = v_snd_1541_;
goto v___jp_1547_;
}
else
{
lean_object* v___x_1566_; 
v___x_1566_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_1558_);
if (lean_obj_tag(v___x_1566_) == 0)
{
lean_dec_ref_known(v___x_1566_, 1);
v_snd_1548_ = v_snd_1541_;
goto v___jp_1547_;
}
else
{
lean_object* v_a_1567_; lean_object* v___x_1569_; uint8_t v_isShared_1570_; uint8_t v_isSharedCheck_1574_; 
lean_dec(v_size_1546_);
lean_del_object(v___x_1543_);
lean_dec(v_snd_1541_);
lean_del_object(v___x_1538_);
lean_dec_ref(v_setM_1518_);
lean_dec_ref(v_getM_1517_);
lean_dec(v_x_1516_);
lean_dec_ref(v_inst_1515_);
lean_dec_ref(v_inst_1514_);
v_a_1567_ = lean_ctor_get(v___x_1566_, 0);
v_isSharedCheck_1574_ = !lean_is_exclusive(v___x_1566_);
if (v_isSharedCheck_1574_ == 0)
{
v___x_1569_ = v___x_1566_;
v_isShared_1570_ = v_isSharedCheck_1574_;
goto v_resetjp_1568_;
}
else
{
lean_inc(v_a_1567_);
lean_dec(v___x_1566_);
v___x_1569_ = lean_box(0);
v_isShared_1570_ = v_isSharedCheck_1574_;
goto v_resetjp_1568_;
}
v_resetjp_1568_:
{
lean_object* v___x_1572_; 
if (v_isShared_1570_ == 0)
{
v___x_1572_ = v___x_1569_;
goto v_reusejp_1571_;
}
else
{
lean_object* v_reuseFailAlloc_1573_; 
v_reuseFailAlloc_1573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1573_, 0, v_a_1567_);
v___x_1572_ = v_reuseFailAlloc_1573_;
goto v_reusejp_1571_;
}
v_reusejp_1571_:
{
return v___x_1572_;
}
}
}
}
v___jp_1547_:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1553_; 
lean_inc_ref(v_snd_1548_);
v___x_1549_ = lean_apply_1(v_getM_1517_, v_snd_1548_);
lean_inc(v_size_1546_);
v___x_1550_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1515_, v_inst_1514_, v___x_1549_, v_x_1516_, v_size_1546_);
v___x_1551_ = lean_apply_2(v_setM_1518_, v_snd_1548_, v___x_1550_);
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 1, v___x_1551_);
lean_ctor_set(v___x_1543_, 0, v_size_1546_);
v___x_1553_ = v___x_1543_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v_size_1546_);
lean_ctor_set(v_reuseFailAlloc_1557_, 1, v___x_1551_);
v___x_1553_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
lean_object* v___x_1555_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 0, v___x_1553_);
v___x_1555_ = v___x_1538_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v___x_1553_);
v___x_1555_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
return v___x_1555_;
}
}
}
}
}
}
else
{
lean_object* v_a_1577_; lean_object* v___x_1579_; uint8_t v_isShared_1580_; uint8_t v_isSharedCheck_1584_; 
lean_dec_ref(v_write_1520_);
lean_dec_ref(v_setM_1518_);
lean_dec_ref(v_getM_1517_);
lean_dec(v_x_1516_);
lean_dec_ref(v_inst_1515_);
lean_dec_ref(v_inst_1514_);
v_a_1577_ = lean_ctor_get(v___x_1535_, 0);
v_isSharedCheck_1584_ = !lean_is_exclusive(v___x_1535_);
if (v_isSharedCheck_1584_ == 0)
{
v___x_1579_ = v___x_1535_;
v_isShared_1580_ = v_isSharedCheck_1584_;
goto v_resetjp_1578_;
}
else
{
lean_inc(v_a_1577_);
lean_dec(v___x_1535_);
v___x_1579_ = lean_box(0);
v_isShared_1580_ = v_isSharedCheck_1584_;
goto v_resetjp_1578_;
}
v_resetjp_1578_:
{
lean_object* v___x_1582_; 
if (v_isShared_1580_ == 0)
{
v___x_1582_ = v___x_1579_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v_a_1577_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_getIdx___boxed(lean_object* v_00_u03b1_1585_, lean_object* v_00_u03c3_1586_, lean_object* v_inst_1587_, lean_object* v_inst_1588_, lean_object* v_x_1589_, lean_object* v_getM_1590_, lean_object* v_setM_1591_, lean_object* v_rec_1592_, lean_object* v_write_1593_, lean_object* v_a_1594_, lean_object* v_a_1595_, lean_object* v_a_1596_){
_start:
{
lean_object* v_res_1597_; 
v_res_1597_ = l___private_LeanExport_Basic_0__LeanExport_getIdx(v_00_u03b1_1585_, v_00_u03c3_1586_, v_inst_1587_, v_inst_1588_, v_x_1589_, v_getM_1590_, v_setM_1591_, v_rec_1592_, v_write_1593_, v_a_1594_, v_a_1595_);
lean_dec_ref(v_a_1594_);
return v_res_1597_;
}
}
static lean_object* _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1598_; 
v___x_1598_ = l_instMonadEIO___redArg();
return v___x_1598_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(lean_object* v_msg_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_){
_start:
{
lean_object* v___x_1603_; lean_object* v___f_1604_; lean_object* v___f_1605_; lean_object* v___f_1606_; lean_object* v___f_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___f_1616_; lean_object* v___x_1169__overap_1617_; lean_object* v___x_1618_; 
v___x_1603_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_1604_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1604_, 0, v___x_1603_);
v___f_1605_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1605_, 0, v___x_1603_);
v___f_1606_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1606_, 0, v___x_1603_);
v___f_1607_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1607_, 0, v___x_1603_);
v___x_1608_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1608_, 0, lean_box(0));
lean_closure_set(v___x_1608_, 1, lean_box(0));
lean_closure_set(v___x_1608_, 2, v___x_1603_);
v___x_1609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1609_, 0, v___x_1608_);
lean_ctor_set(v___x_1609_, 1, v___f_1604_);
v___x_1610_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1610_, 0, lean_box(0));
lean_closure_set(v___x_1610_, 1, lean_box(0));
lean_closure_set(v___x_1610_, 2, v___x_1603_);
v___x_1611_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1611_, 0, v___x_1609_);
lean_ctor_set(v___x_1611_, 1, v___x_1610_);
lean_ctor_set(v___x_1611_, 2, v___f_1605_);
lean_ctor_set(v___x_1611_, 3, v___f_1606_);
lean_ctor_set(v___x_1611_, 4, v___f_1607_);
v___x_1612_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1612_, 0, lean_box(0));
lean_closure_set(v___x_1612_, 1, lean_box(0));
lean_closure_set(v___x_1612_, 2, v___x_1603_);
v___x_1613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1613_, 0, v___x_1611_);
lean_ctor_set(v___x_1613_, 1, v___x_1612_);
v___x_1614_ = ((lean_object*)(l___private_LeanExport_Basic_0__instInhabitedNameRec));
v___x_1615_ = l_instInhabitedOfMonad___redArg(v___x_1613_, v___x_1614_);
v___f_1616_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1616_, 0, v___x_1615_);
v___x_1169__overap_1617_ = lean_panic_fn_borrowed(v___f_1616_, v_msg_1599_);
lean_dec_ref(v___f_1616_);
lean_inc_ref(v___y_1600_);
v___x_1618_ = lean_apply_3(v___x_1169__overap_1617_, v___y_1600_, v___y_1601_, lean_box(0));
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___boxed(lean_object* v_msg_1619_, lean_object* v___y_1620_, lean_object* v___y_1621_, lean_object* v___y_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v_msg_1619_, v___y_1620_, v___y_1621_);
lean_dec_ref(v___y_1620_);
return v_res_1623_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(lean_object* v_a_1624_, lean_object* v_x_1625_){
_start:
{
if (lean_obj_tag(v_x_1625_) == 0)
{
lean_object* v___x_1626_; 
v___x_1626_ = lean_box(0);
return v___x_1626_;
}
else
{
lean_object* v_key_1627_; lean_object* v_value_1628_; lean_object* v_tail_1629_; uint8_t v___x_1630_; 
v_key_1627_ = lean_ctor_get(v_x_1625_, 0);
v_value_1628_ = lean_ctor_get(v_x_1625_, 1);
v_tail_1629_ = lean_ctor_get(v_x_1625_, 2);
v___x_1630_ = lean_name_eq(v_key_1627_, v_a_1624_);
if (v___x_1630_ == 0)
{
v_x_1625_ = v_tail_1629_;
goto _start;
}
else
{
lean_object* v___x_1632_; 
lean_inc(v_value_1628_);
v___x_1632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1632_, 0, v_value_1628_);
return v___x_1632_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg___boxed(lean_object* v_a_1633_, lean_object* v_x_1634_){
_start:
{
lean_object* v_res_1635_; 
v_res_1635_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1633_, v_x_1634_);
lean_dec(v_x_1634_);
lean_dec(v_a_1633_);
return v_res_1635_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(lean_object* v_m_1636_, lean_object* v_a_1637_){
_start:
{
lean_object* v_buckets_1638_; lean_object* v___x_1639_; uint64_t v___y_1641_; 
v_buckets_1638_ = lean_ctor_get(v_m_1636_, 1);
v___x_1639_ = lean_array_get_size(v_buckets_1638_);
if (lean_obj_tag(v_a_1637_) == 0)
{
uint64_t v___x_1655_; 
v___x_1655_ = 1723ULL;
v___y_1641_ = v___x_1655_;
goto v___jp_1640_;
}
else
{
uint64_t v_hash_1656_; 
v_hash_1656_ = lean_ctor_get_uint64(v_a_1637_, sizeof(void*)*2);
v___y_1641_ = v_hash_1656_;
goto v___jp_1640_;
}
v___jp_1640_:
{
uint64_t v___x_1642_; uint64_t v___x_1643_; uint64_t v_fold_1644_; uint64_t v___x_1645_; uint64_t v___x_1646_; uint64_t v___x_1647_; size_t v___x_1648_; size_t v___x_1649_; size_t v___x_1650_; size_t v___x_1651_; size_t v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; 
v___x_1642_ = 32ULL;
v___x_1643_ = lean_uint64_shift_right(v___y_1641_, v___x_1642_);
v_fold_1644_ = lean_uint64_xor(v___y_1641_, v___x_1643_);
v___x_1645_ = 16ULL;
v___x_1646_ = lean_uint64_shift_right(v_fold_1644_, v___x_1645_);
v___x_1647_ = lean_uint64_xor(v_fold_1644_, v___x_1646_);
v___x_1648_ = lean_uint64_to_usize(v___x_1647_);
v___x_1649_ = lean_usize_of_nat(v___x_1639_);
v___x_1650_ = ((size_t)1ULL);
v___x_1651_ = lean_usize_sub(v___x_1649_, v___x_1650_);
v___x_1652_ = lean_usize_land(v___x_1648_, v___x_1651_);
v___x_1653_ = lean_array_uget_borrowed(v_buckets_1638_, v___x_1652_);
v___x_1654_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1637_, v___x_1653_);
return v___x_1654_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg___boxed(lean_object* v_m_1657_, lean_object* v_a_1658_){
_start:
{
lean_object* v_res_1659_; 
v_res_1659_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1657_, v_a_1658_);
lean_dec(v_a_1658_);
lean_dec_ref(v_m_1657_);
return v_res_1659_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3(void){
_start:
{
lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; 
v___x_1663_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_1664_ = lean_unsigned_to_nat(18u);
v___x_1665_ = lean_unsigned_to_nat(138u);
v___x_1666_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__1));
v___x_1667_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_1668_ = l_mkPanicMessageWithDecl(v___x_1667_, v___x_1666_, v___x_1665_, v___x_1664_, v___x_1663_);
return v___x_1668_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName(lean_object* v_n_1669_, lean_object* v_a_1670_, lean_object* v_a_1671_){
_start:
{
lean_object* v___y_1674_; lean_object* v_visitedNames_1675_; lean_object* v_visitedLevels_1676_; lean_object* v_visitedExprs_1677_; lean_object* v_visitedConstants_1678_; lean_object* v_noMDataExprs_1679_; uint8_t v_exportMData_1680_; uint8_t v_exportUnsafe_1681_; uint8_t v_ignoreMissing_1682_; lean_object* v_recursorMap_1683_; lean_object* v_fst_1689_; lean_object* v_snd_1690_; lean_object* v_visitedNames_1718_; lean_object* v___x_1719_; 
v_visitedNames_1718_ = lean_ctor_get(v_a_1671_, 0);
v___x_1719_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_visitedNames_1718_, v_n_1669_);
if (lean_obj_tag(v___x_1719_) == 1)
{
lean_object* v_val_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1728_; 
lean_dec(v_n_1669_);
v_val_1720_ = lean_ctor_get(v___x_1719_, 0);
v_isSharedCheck_1728_ = !lean_is_exclusive(v___x_1719_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1722_ = v___x_1719_;
v_isShared_1723_ = v_isSharedCheck_1728_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_val_1720_);
lean_dec(v___x_1719_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1728_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1724_; lean_object* v___x_1726_; 
v___x_1724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1724_, 0, v_val_1720_);
lean_ctor_set(v___x_1724_, 1, v_a_1671_);
if (v_isShared_1723_ == 0)
{
lean_ctor_set_tag(v___x_1722_, 0);
lean_ctor_set(v___x_1722_, 0, v___x_1724_);
v___x_1726_ = v___x_1722_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v___x_1724_);
v___x_1726_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
return v___x_1726_;
}
}
}
else
{
lean_dec(v___x_1719_);
switch(lean_obj_tag(v_n_1669_))
{
case 0:
{
lean_object* v___x_1729_; lean_object* v___x_1730_; 
v___x_1729_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3, &l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__3);
v___x_1730_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1(v___x_1729_, v_a_1670_, v_a_1671_);
if (lean_obj_tag(v___x_1730_) == 0)
{
lean_object* v_a_1731_; lean_object* v_fst_1732_; lean_object* v_snd_1733_; 
v_a_1731_ = lean_ctor_get(v___x_1730_, 0);
lean_inc(v_a_1731_);
lean_dec_ref_known(v___x_1730_, 1);
v_fst_1732_ = lean_ctor_get(v_a_1731_, 0);
lean_inc(v_fst_1732_);
v_snd_1733_ = lean_ctor_get(v_a_1731_, 1);
lean_inc(v_snd_1733_);
lean_dec(v_a_1731_);
v_fst_1689_ = v_fst_1732_;
v_snd_1690_ = v_snd_1733_;
goto v___jp_1688_;
}
else
{
lean_object* v_a_1734_; lean_object* v___x_1736_; uint8_t v_isShared_1737_; uint8_t v_isSharedCheck_1741_; 
v_a_1734_ = lean_ctor_get(v___x_1730_, 0);
v_isSharedCheck_1741_ = !lean_is_exclusive(v___x_1730_);
if (v_isSharedCheck_1741_ == 0)
{
v___x_1736_ = v___x_1730_;
v_isShared_1737_ = v_isSharedCheck_1741_;
goto v_resetjp_1735_;
}
else
{
lean_inc(v_a_1734_);
lean_dec(v___x_1730_);
v___x_1736_ = lean_box(0);
v_isShared_1737_ = v_isSharedCheck_1741_;
goto v_resetjp_1735_;
}
v_resetjp_1735_:
{
lean_object* v___x_1739_; 
if (v_isShared_1737_ == 0)
{
v___x_1739_ = v___x_1736_;
goto v_reusejp_1738_;
}
else
{
lean_object* v_reuseFailAlloc_1740_; 
v_reuseFailAlloc_1740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1740_, 0, v_a_1734_);
v___x_1739_ = v_reuseFailAlloc_1740_;
goto v_reusejp_1738_;
}
v_reusejp_1738_:
{
return v___x_1739_;
}
}
}
}
case 1:
{
lean_object* v_pre_1742_; lean_object* v_str_1743_; lean_object* v___x_1744_; 
v_pre_1742_ = lean_ctor_get(v_n_1669_, 0);
v_str_1743_ = lean_ctor_get(v_n_1669_, 1);
lean_inc(v_pre_1742_);
v___x_1744_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1742_, v_a_1670_, v_a_1671_);
if (lean_obj_tag(v___x_1744_) == 0)
{
lean_object* v_a_1745_; lean_object* v_fst_1746_; lean_object* v_snd_1747_; lean_object* v___x_1749_; uint8_t v_isShared_1750_; uint8_t v_isSharedCheck_1754_; 
v_a_1745_ = lean_ctor_get(v___x_1744_, 0);
lean_inc(v_a_1745_);
lean_dec_ref_known(v___x_1744_, 1);
v_fst_1746_ = lean_ctor_get(v_a_1745_, 0);
v_snd_1747_ = lean_ctor_get(v_a_1745_, 1);
v_isSharedCheck_1754_ = !lean_is_exclusive(v_a_1745_);
if (v_isSharedCheck_1754_ == 0)
{
v___x_1749_ = v_a_1745_;
v_isShared_1750_ = v_isSharedCheck_1754_;
goto v_resetjp_1748_;
}
else
{
lean_inc(v_snd_1747_);
lean_inc(v_fst_1746_);
lean_dec(v_a_1745_);
v___x_1749_ = lean_box(0);
v_isShared_1750_ = v_isSharedCheck_1754_;
goto v_resetjp_1748_;
}
v_resetjp_1748_:
{
lean_object* v___x_1752_; 
lean_inc_ref(v_str_1743_);
if (v_isShared_1750_ == 0)
{
lean_ctor_set(v___x_1749_, 1, v_str_1743_);
v___x_1752_ = v___x_1749_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v_fst_1746_);
lean_ctor_set(v_reuseFailAlloc_1753_, 1, v_str_1743_);
v___x_1752_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
v_fst_1689_ = v___x_1752_;
v_snd_1690_ = v_snd_1747_;
goto v___jp_1688_;
}
}
}
else
{
lean_dec_ref_known(v_n_1669_, 2);
return v___x_1744_;
}
}
default: 
{
lean_object* v_pre_1755_; lean_object* v_i_1756_; lean_object* v___x_1757_; 
v_pre_1755_ = lean_ctor_get(v_n_1669_, 0);
v_i_1756_ = lean_ctor_get(v_n_1669_, 1);
lean_inc(v_pre_1755_);
v___x_1757_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_pre_1755_, v_a_1670_, v_a_1671_);
if (lean_obj_tag(v___x_1757_) == 0)
{
lean_object* v_a_1758_; lean_object* v_fst_1759_; lean_object* v_snd_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1767_; 
v_a_1758_ = lean_ctor_get(v___x_1757_, 0);
lean_inc(v_a_1758_);
lean_dec_ref_known(v___x_1757_, 1);
v_fst_1759_ = lean_ctor_get(v_a_1758_, 0);
v_snd_1760_ = lean_ctor_get(v_a_1758_, 1);
v_isSharedCheck_1767_ = !lean_is_exclusive(v_a_1758_);
if (v_isSharedCheck_1767_ == 0)
{
v___x_1762_ = v_a_1758_;
v_isShared_1763_ = v_isSharedCheck_1767_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_snd_1760_);
lean_inc(v_fst_1759_);
lean_dec(v_a_1758_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1767_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1765_; 
lean_inc(v_i_1756_);
if (v_isShared_1763_ == 0)
{
lean_ctor_set_tag(v___x_1762_, 1);
lean_ctor_set(v___x_1762_, 1, v_i_1756_);
v___x_1765_ = v___x_1762_;
goto v_reusejp_1764_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v_fst_1759_);
lean_ctor_set(v_reuseFailAlloc_1766_, 1, v_i_1756_);
v___x_1765_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
v_fst_1689_ = v___x_1765_;
v_snd_1690_ = v_snd_1760_;
goto v___jp_1688_;
}
}
}
else
{
lean_dec_ref_known(v_n_1669_, 2);
return v___x_1757_;
}
}
}
}
v___jp_1673_:
{
lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; 
lean_inc(v___y_1674_);
v___x_1684_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__0___redArg(v_visitedNames_1675_, v_n_1669_, v___y_1674_);
v___x_1685_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1685_, 0, v___x_1684_);
lean_ctor_set(v___x_1685_, 1, v_visitedLevels_1676_);
lean_ctor_set(v___x_1685_, 2, v_visitedExprs_1677_);
lean_ctor_set(v___x_1685_, 3, v_visitedConstants_1678_);
lean_ctor_set(v___x_1685_, 4, v_noMDataExprs_1679_);
lean_ctor_set(v___x_1685_, 5, v_recursorMap_1683_);
lean_ctor_set_uint8(v___x_1685_, sizeof(void*)*6, v_exportMData_1680_);
lean_ctor_set_uint8(v___x_1685_, sizeof(void*)*6 + 1, v_exportUnsafe_1681_);
lean_ctor_set_uint8(v___x_1685_, sizeof(void*)*6 + 2, v_ignoreMissing_1682_);
v___x_1686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1686_, 0, v___y_1674_);
lean_ctor_set(v___x_1686_, 1, v___x_1685_);
v___x_1687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1687_, 0, v___x_1686_);
return v___x_1687_;
}
v___jp_1688_:
{
lean_object* v_visitedNames_1691_; lean_object* v_visitedLevels_1692_; lean_object* v_visitedExprs_1693_; lean_object* v_visitedConstants_1694_; lean_object* v_noMDataExprs_1695_; uint8_t v_exportMData_1696_; uint8_t v_exportUnsafe_1697_; uint8_t v_ignoreMissing_1698_; lean_object* v_recursorMap_1699_; lean_object* v_size_1700_; lean_object* v_out_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; uint8_t v___x_1708_; 
v_visitedNames_1691_ = lean_ctor_get(v_snd_1690_, 0);
lean_inc_ref(v_visitedNames_1691_);
v_visitedLevels_1692_ = lean_ctor_get(v_snd_1690_, 1);
lean_inc_ref(v_visitedLevels_1692_);
v_visitedExprs_1693_ = lean_ctor_get(v_snd_1690_, 2);
lean_inc_ref(v_visitedExprs_1693_);
v_visitedConstants_1694_ = lean_ctor_get(v_snd_1690_, 3);
lean_inc_ref(v_visitedConstants_1694_);
v_noMDataExprs_1695_ = lean_ctor_get(v_snd_1690_, 4);
lean_inc_ref(v_noMDataExprs_1695_);
v_exportMData_1696_ = lean_ctor_get_uint8(v_snd_1690_, sizeof(void*)*6);
v_exportUnsafe_1697_ = lean_ctor_get_uint8(v_snd_1690_, sizeof(void*)*6 + 1);
v_ignoreMissing_1698_ = lean_ctor_get_uint8(v_snd_1690_, sizeof(void*)*6 + 2);
v_recursorMap_1699_ = lean_ctor_get(v_snd_1690_, 5);
lean_inc(v_recursorMap_1699_);
lean_dec_ref(v_snd_1690_);
v_size_1700_ = lean_ctor_get(v_visitedNames_1691_, 0);
lean_inc(v_size_1700_);
v_out_1701_ = lean_ctor_get(v_a_1670_, 1);
v___x_1702_ = lean_st_ref_take(v_out_1701_);
v___x_1703_ = l_LeanExport_Scan_writeNameLine(v_size_1700_, v_fst_1689_, v___x_1702_);
lean_dec_ref(v_fst_1689_);
v___x_1704_ = lean_st_ref_put(v_out_1701_, v___x_1703_);
v___x_1705_ = lean_st_ref_get(v_out_1701_);
v___x_1706_ = lean_unsigned_to_nat(1048576u);
v___x_1707_ = lean_byte_array_size(v___x_1705_);
lean_dec(v___x_1705_);
v___x_1708_ = lean_nat_dec_le(v___x_1706_, v___x_1707_);
if (v___x_1708_ == 0)
{
v___y_1674_ = v_size_1700_;
v_visitedNames_1675_ = v_visitedNames_1691_;
v_visitedLevels_1676_ = v_visitedLevels_1692_;
v_visitedExprs_1677_ = v_visitedExprs_1693_;
v_visitedConstants_1678_ = v_visitedConstants_1694_;
v_noMDataExprs_1679_ = v_noMDataExprs_1695_;
v_exportMData_1680_ = v_exportMData_1696_;
v_exportUnsafe_1681_ = v_exportUnsafe_1697_;
v_ignoreMissing_1682_ = v_ignoreMissing_1698_;
v_recursorMap_1683_ = v_recursorMap_1699_;
goto v___jp_1673_;
}
else
{
lean_object* v___x_1709_; 
v___x_1709_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_1701_);
if (lean_obj_tag(v___x_1709_) == 0)
{
lean_dec_ref_known(v___x_1709_, 1);
v___y_1674_ = v_size_1700_;
v_visitedNames_1675_ = v_visitedNames_1691_;
v_visitedLevels_1676_ = v_visitedLevels_1692_;
v_visitedExprs_1677_ = v_visitedExprs_1693_;
v_visitedConstants_1678_ = v_visitedConstants_1694_;
v_noMDataExprs_1679_ = v_noMDataExprs_1695_;
v_exportMData_1680_ = v_exportMData_1696_;
v_exportUnsafe_1681_ = v_exportUnsafe_1697_;
v_ignoreMissing_1682_ = v_ignoreMissing_1698_;
v_recursorMap_1683_ = v_recursorMap_1699_;
goto v___jp_1673_;
}
else
{
lean_object* v_a_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1717_; 
lean_dec(v_size_1700_);
lean_dec(v_recursorMap_1699_);
lean_dec_ref(v_noMDataExprs_1695_);
lean_dec_ref(v_visitedConstants_1694_);
lean_dec_ref(v_visitedExprs_1693_);
lean_dec_ref(v_visitedLevels_1692_);
lean_dec_ref(v_visitedNames_1691_);
lean_dec(v_n_1669_);
v_a_1710_ = lean_ctor_get(v___x_1709_, 0);
v_isSharedCheck_1717_ = !lean_is_exclusive(v___x_1709_);
if (v_isSharedCheck_1717_ == 0)
{
v___x_1712_ = v___x_1709_;
v_isShared_1713_ = v_isSharedCheck_1717_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_a_1710_);
lean_dec(v___x_1709_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1717_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1715_; 
if (v_isShared_1713_ == 0)
{
v___x_1715_ = v___x_1712_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v_a_1710_);
v___x_1715_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
return v___x_1715_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpName___boxed(lean_object* v_n_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_n_1768_, v_a_1769_, v_a_1770_);
lean_dec_ref(v_a_1769_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(lean_object* v_00_u03b2_1773_, lean_object* v_m_1774_, lean_object* v_a_1775_){
_start:
{
lean_object* v___x_1776_; 
v___x_1776_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___redArg(v_m_1774_, v_a_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0___boxed(lean_object* v_00_u03b2_1777_, lean_object* v_m_1778_, lean_object* v_a_1779_){
_start:
{
lean_object* v_res_1780_; 
v_res_1780_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0(v_00_u03b2_1777_, v_m_1778_, v_a_1779_);
lean_dec(v_a_1779_);
lean_dec_ref(v_m_1778_);
return v_res_1780_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(lean_object* v_00_u03b2_1781_, lean_object* v_a_1782_, lean_object* v_x_1783_){
_start:
{
lean_object* v___x_1784_; 
v___x_1784_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___redArg(v_a_1782_, v_x_1783_);
return v___x_1784_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1785_, lean_object* v_a_1786_, lean_object* v_x_1787_){
_start:
{
lean_object* v_res_1788_; 
v_res_1788_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__0_spec__0(v_00_u03b2_1785_, v_a_1786_, v_x_1787_);
lean_dec(v_x_1787_);
lean_dec(v_a_1786_);
return v_res_1788_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1(lean_object* v_msg_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_){
_start:
{
lean_object* v___x_1793_; lean_object* v___f_1794_; lean_object* v___f_1795_; lean_object* v___f_1796_; lean_object* v___f_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___f_1806_; lean_object* v___x_2634__overap_1807_; lean_object* v___x_1808_; 
v___x_1793_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_1794_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1794_, 0, v___x_1793_);
v___f_1795_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1795_, 0, v___x_1793_);
v___f_1796_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1796_, 0, v___x_1793_);
v___f_1797_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1797_, 0, v___x_1793_);
v___x_1798_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1798_, 0, lean_box(0));
lean_closure_set(v___x_1798_, 1, lean_box(0));
lean_closure_set(v___x_1798_, 2, v___x_1793_);
v___x_1799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1799_, 0, v___x_1798_);
lean_ctor_set(v___x_1799_, 1, v___f_1794_);
v___x_1800_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1800_, 0, lean_box(0));
lean_closure_set(v___x_1800_, 1, lean_box(0));
lean_closure_set(v___x_1800_, 2, v___x_1793_);
v___x_1801_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1801_, 0, v___x_1799_);
lean_ctor_set(v___x_1801_, 1, v___x_1800_);
lean_ctor_set(v___x_1801_, 2, v___f_1795_);
lean_ctor_set(v___x_1801_, 3, v___f_1796_);
lean_ctor_set(v___x_1801_, 4, v___f_1797_);
v___x_1802_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1802_, 0, lean_box(0));
lean_closure_set(v___x_1802_, 1, lean_box(0));
lean_closure_set(v___x_1802_, 2, v___x_1793_);
v___x_1803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1803_, 0, v___x_1801_);
lean_ctor_set(v___x_1803_, 1, v___x_1802_);
v___x_1804_ = ((lean_object*)(l___private_LeanExport_Basic_0__instInhabitedLevelRec));
v___x_1805_ = l_instInhabitedOfMonad___redArg(v___x_1803_, v___x_1804_);
v___f_1806_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1806_, 0, v___x_1805_);
v___x_2634__overap_1807_ = lean_panic_fn_borrowed(v___f_1806_, v_msg_1789_);
lean_dec_ref(v___f_1806_);
lean_inc_ref(v___y_1790_);
v___x_1808_ = lean_apply_3(v___x_2634__overap_1807_, v___y_1790_, v___y_1791_, lean_box(0));
return v___x_1808_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1___boxed(lean_object* v_msg_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_){
_start:
{
lean_object* v_res_1813_; 
v_res_1813_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1(v_msg_1809_, v___y_1810_, v___y_1811_);
lean_dec_ref(v___y_1810_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(lean_object* v_a_1814_, lean_object* v_x_1815_){
_start:
{
if (lean_obj_tag(v_x_1815_) == 0)
{
lean_object* v___x_1816_; 
v___x_1816_ = lean_box(0);
return v___x_1816_;
}
else
{
lean_object* v_key_1817_; lean_object* v_value_1818_; lean_object* v_tail_1819_; uint8_t v___x_1820_; 
v_key_1817_ = lean_ctor_get(v_x_1815_, 0);
v_value_1818_ = lean_ctor_get(v_x_1815_, 1);
v_tail_1819_ = lean_ctor_get(v_x_1815_, 2);
v___x_1820_ = lean_level_eq(v_key_1817_, v_a_1814_);
if (v___x_1820_ == 0)
{
v_x_1815_ = v_tail_1819_;
goto _start;
}
else
{
lean_object* v___x_1822_; 
lean_inc(v_value_1818_);
v___x_1822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1822_, 0, v_value_1818_);
return v___x_1822_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg___boxed(lean_object* v_a_1823_, lean_object* v_x_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1823_, v_x_1824_);
lean_dec(v_x_1824_);
lean_dec(v_a_1823_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(lean_object* v_m_1826_, lean_object* v_a_1827_){
_start:
{
lean_object* v_buckets_1828_; lean_object* v___x_1829_; uint64_t v___x_1830_; uint64_t v___x_1831_; uint64_t v___x_1832_; uint64_t v_fold_1833_; uint64_t v___x_1834_; uint64_t v___x_1835_; uint64_t v___x_1836_; size_t v___x_1837_; size_t v___x_1838_; size_t v___x_1839_; size_t v___x_1840_; size_t v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; 
v_buckets_1828_ = lean_ctor_get(v_m_1826_, 1);
v___x_1829_ = lean_array_get_size(v_buckets_1828_);
v___x_1830_ = l_Lean_Level_hash(v_a_1827_);
v___x_1831_ = 32ULL;
v___x_1832_ = lean_uint64_shift_right(v___x_1830_, v___x_1831_);
v_fold_1833_ = lean_uint64_xor(v___x_1830_, v___x_1832_);
v___x_1834_ = 16ULL;
v___x_1835_ = lean_uint64_shift_right(v_fold_1833_, v___x_1834_);
v___x_1836_ = lean_uint64_xor(v_fold_1833_, v___x_1835_);
v___x_1837_ = lean_uint64_to_usize(v___x_1836_);
v___x_1838_ = lean_usize_of_nat(v___x_1829_);
v___x_1839_ = ((size_t)1ULL);
v___x_1840_ = lean_usize_sub(v___x_1838_, v___x_1839_);
v___x_1841_ = lean_usize_land(v___x_1837_, v___x_1840_);
v___x_1842_ = lean_array_uget_borrowed(v_buckets_1828_, v___x_1841_);
v___x_1843_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1827_, v___x_1842_);
return v___x_1843_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg___boxed(lean_object* v_m_1844_, lean_object* v_a_1845_){
_start:
{
lean_object* v_res_1846_; 
v_res_1846_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_1844_, v_a_1845_);
lean_dec(v_a_1845_);
lean_dec_ref(v_m_1844_);
return v_res_1846_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1(void){
_start:
{
lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; 
v___x_1848_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_1849_ = lean_unsigned_to_nat(23u);
v___x_1850_ = lean_unsigned_to_nat(146u);
v___x_1851_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__0));
v___x_1852_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_1853_ = l_mkPanicMessageWithDecl(v___x_1852_, v___x_1851_, v___x_1850_, v___x_1849_, v___x_1848_);
return v___x_1853_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel(lean_object* v_l_1854_, lean_object* v_a_1855_, lean_object* v_a_1856_){
_start:
{
lean_object* v___y_1859_; lean_object* v_visitedNames_1860_; lean_object* v_visitedLevels_1861_; lean_object* v_visitedExprs_1862_; lean_object* v_visitedConstants_1863_; lean_object* v_noMDataExprs_1864_; uint8_t v_exportMData_1865_; uint8_t v_exportUnsafe_1866_; uint8_t v_ignoreMissing_1867_; lean_object* v_recursorMap_1868_; lean_object* v_fst_1874_; lean_object* v_snd_1875_; lean_object* v_visitedLevels_1903_; lean_object* v___x_1904_; 
v_visitedLevels_1903_ = lean_ctor_get(v_a_1856_, 1);
v___x_1904_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_visitedLevels_1903_, v_l_1854_);
if (lean_obj_tag(v___x_1904_) == 1)
{
lean_object* v_val_1905_; lean_object* v___x_1907_; uint8_t v_isShared_1908_; uint8_t v_isSharedCheck_1913_; 
lean_dec(v_l_1854_);
v_val_1905_ = lean_ctor_get(v___x_1904_, 0);
v_isSharedCheck_1913_ = !lean_is_exclusive(v___x_1904_);
if (v_isSharedCheck_1913_ == 0)
{
v___x_1907_ = v___x_1904_;
v_isShared_1908_ = v_isSharedCheck_1913_;
goto v_resetjp_1906_;
}
else
{
lean_inc(v_val_1905_);
lean_dec(v___x_1904_);
v___x_1907_ = lean_box(0);
v_isShared_1908_ = v_isSharedCheck_1913_;
goto v_resetjp_1906_;
}
v_resetjp_1906_:
{
lean_object* v___x_1909_; lean_object* v___x_1911_; 
v___x_1909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1909_, 0, v_val_1905_);
lean_ctor_set(v___x_1909_, 1, v_a_1856_);
if (v_isShared_1908_ == 0)
{
lean_ctor_set_tag(v___x_1907_, 0);
lean_ctor_set(v___x_1907_, 0, v___x_1909_);
v___x_1911_ = v___x_1907_;
goto v_reusejp_1910_;
}
else
{
lean_object* v_reuseFailAlloc_1912_; 
v_reuseFailAlloc_1912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1912_, 0, v___x_1909_);
v___x_1911_ = v_reuseFailAlloc_1912_;
goto v_reusejp_1910_;
}
v_reusejp_1910_:
{
return v___x_1911_;
}
}
}
else
{
lean_dec(v___x_1904_);
switch(lean_obj_tag(v_l_1854_))
{
case 1:
{
lean_object* v_a_1914_; lean_object* v___x_1915_; 
v_a_1914_ = lean_ctor_get(v_l_1854_, 0);
lean_inc(v_a_1914_);
v___x_1915_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1914_, v_a_1855_, v_a_1856_);
if (lean_obj_tag(v___x_1915_) == 0)
{
lean_object* v_a_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1925_; 
v_a_1916_ = lean_ctor_get(v___x_1915_, 0);
v_isSharedCheck_1925_ = !lean_is_exclusive(v___x_1915_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1918_ = v___x_1915_;
v_isShared_1919_ = v_isSharedCheck_1925_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_a_1916_);
lean_dec(v___x_1915_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1925_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
lean_object* v_fst_1920_; lean_object* v_snd_1921_; lean_object* v___x_1923_; 
v_fst_1920_ = lean_ctor_get(v_a_1916_, 0);
lean_inc(v_fst_1920_);
v_snd_1921_ = lean_ctor_get(v_a_1916_, 1);
lean_inc(v_snd_1921_);
lean_dec(v_a_1916_);
if (v_isShared_1919_ == 0)
{
lean_ctor_set(v___x_1918_, 0, v_fst_1920_);
v___x_1923_ = v___x_1918_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v_fst_1920_);
v___x_1923_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
v_fst_1874_ = v___x_1923_;
v_snd_1875_ = v_snd_1921_;
goto v___jp_1873_;
}
}
}
else
{
lean_dec_ref_known(v_l_1854_, 1);
return v___x_1915_;
}
}
case 2:
{
lean_object* v_a_1926_; lean_object* v_a_1927_; lean_object* v___x_1928_; 
v_a_1926_ = lean_ctor_get(v_l_1854_, 0);
v_a_1927_ = lean_ctor_get(v_l_1854_, 1);
lean_inc(v_a_1926_);
v___x_1928_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1926_, v_a_1855_, v_a_1856_);
if (lean_obj_tag(v___x_1928_) == 0)
{
lean_object* v_a_1929_; lean_object* v_fst_1930_; lean_object* v_snd_1931_; lean_object* v___x_1932_; 
v_a_1929_ = lean_ctor_get(v___x_1928_, 0);
lean_inc(v_a_1929_);
lean_dec_ref_known(v___x_1928_, 1);
v_fst_1930_ = lean_ctor_get(v_a_1929_, 0);
lean_inc(v_fst_1930_);
v_snd_1931_ = lean_ctor_get(v_a_1929_, 1);
lean_inc(v_snd_1931_);
lean_dec(v_a_1929_);
lean_inc(v_a_1927_);
v___x_1932_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1927_, v_a_1855_, v_snd_1931_);
if (lean_obj_tag(v___x_1932_) == 0)
{
lean_object* v_a_1933_; lean_object* v_fst_1934_; lean_object* v_snd_1935_; lean_object* v___x_1937_; uint8_t v_isShared_1938_; uint8_t v_isSharedCheck_1942_; 
v_a_1933_ = lean_ctor_get(v___x_1932_, 0);
lean_inc(v_a_1933_);
lean_dec_ref_known(v___x_1932_, 1);
v_fst_1934_ = lean_ctor_get(v_a_1933_, 0);
v_snd_1935_ = lean_ctor_get(v_a_1933_, 1);
v_isSharedCheck_1942_ = !lean_is_exclusive(v_a_1933_);
if (v_isSharedCheck_1942_ == 0)
{
v___x_1937_ = v_a_1933_;
v_isShared_1938_ = v_isSharedCheck_1942_;
goto v_resetjp_1936_;
}
else
{
lean_inc(v_snd_1935_);
lean_inc(v_fst_1934_);
lean_dec(v_a_1933_);
v___x_1937_ = lean_box(0);
v_isShared_1938_ = v_isSharedCheck_1942_;
goto v_resetjp_1936_;
}
v_resetjp_1936_:
{
lean_object* v___x_1940_; 
if (v_isShared_1938_ == 0)
{
lean_ctor_set_tag(v___x_1937_, 1);
lean_ctor_set(v___x_1937_, 1, v_fst_1934_);
lean_ctor_set(v___x_1937_, 0, v_fst_1930_);
v___x_1940_ = v___x_1937_;
goto v_reusejp_1939_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v_fst_1930_);
lean_ctor_set(v_reuseFailAlloc_1941_, 1, v_fst_1934_);
v___x_1940_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1939_;
}
v_reusejp_1939_:
{
v_fst_1874_ = v___x_1940_;
v_snd_1875_ = v_snd_1935_;
goto v___jp_1873_;
}
}
}
else
{
lean_dec(v_fst_1930_);
lean_dec_ref_known(v_l_1854_, 2);
return v___x_1932_;
}
}
else
{
lean_dec_ref_known(v_l_1854_, 2);
return v___x_1928_;
}
}
case 3:
{
lean_object* v_a_1943_; lean_object* v_a_1944_; lean_object* v___x_1945_; 
v_a_1943_ = lean_ctor_get(v_l_1854_, 0);
v_a_1944_ = lean_ctor_get(v_l_1854_, 1);
lean_inc(v_a_1943_);
v___x_1945_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1943_, v_a_1855_, v_a_1856_);
if (lean_obj_tag(v___x_1945_) == 0)
{
lean_object* v_a_1946_; lean_object* v_fst_1947_; lean_object* v_snd_1948_; lean_object* v___x_1949_; 
v_a_1946_ = lean_ctor_get(v___x_1945_, 0);
lean_inc(v_a_1946_);
lean_dec_ref_known(v___x_1945_, 1);
v_fst_1947_ = lean_ctor_get(v_a_1946_, 0);
lean_inc(v_fst_1947_);
v_snd_1948_ = lean_ctor_get(v_a_1946_, 1);
lean_inc(v_snd_1948_);
lean_dec(v_a_1946_);
lean_inc(v_a_1944_);
v___x_1949_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_a_1944_, v_a_1855_, v_snd_1948_);
if (lean_obj_tag(v___x_1949_) == 0)
{
lean_object* v_a_1950_; lean_object* v_fst_1951_; lean_object* v_snd_1952_; lean_object* v___x_1954_; uint8_t v_isShared_1955_; uint8_t v_isSharedCheck_1959_; 
v_a_1950_ = lean_ctor_get(v___x_1949_, 0);
lean_inc(v_a_1950_);
lean_dec_ref_known(v___x_1949_, 1);
v_fst_1951_ = lean_ctor_get(v_a_1950_, 0);
v_snd_1952_ = lean_ctor_get(v_a_1950_, 1);
v_isSharedCheck_1959_ = !lean_is_exclusive(v_a_1950_);
if (v_isSharedCheck_1959_ == 0)
{
v___x_1954_ = v_a_1950_;
v_isShared_1955_ = v_isSharedCheck_1959_;
goto v_resetjp_1953_;
}
else
{
lean_inc(v_snd_1952_);
lean_inc(v_fst_1951_);
lean_dec(v_a_1950_);
v___x_1954_ = lean_box(0);
v_isShared_1955_ = v_isSharedCheck_1959_;
goto v_resetjp_1953_;
}
v_resetjp_1953_:
{
lean_object* v___x_1957_; 
if (v_isShared_1955_ == 0)
{
lean_ctor_set_tag(v___x_1954_, 2);
lean_ctor_set(v___x_1954_, 1, v_fst_1951_);
lean_ctor_set(v___x_1954_, 0, v_fst_1947_);
v___x_1957_ = v___x_1954_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1958_; 
v_reuseFailAlloc_1958_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1958_, 0, v_fst_1947_);
lean_ctor_set(v_reuseFailAlloc_1958_, 1, v_fst_1951_);
v___x_1957_ = v_reuseFailAlloc_1958_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
v_fst_1874_ = v___x_1957_;
v_snd_1875_ = v_snd_1952_;
goto v___jp_1873_;
}
}
}
else
{
lean_dec(v_fst_1947_);
lean_dec_ref_known(v_l_1854_, 2);
return v___x_1949_;
}
}
else
{
lean_dec_ref_known(v_l_1854_, 2);
return v___x_1945_;
}
}
case 4:
{
lean_object* v_a_1960_; lean_object* v___x_1961_; 
v_a_1960_ = lean_ctor_get(v_l_1854_, 0);
lean_inc(v_a_1960_);
v___x_1961_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_a_1960_, v_a_1855_, v_a_1856_);
if (lean_obj_tag(v___x_1961_) == 0)
{
lean_object* v_a_1962_; lean_object* v___x_1964_; uint8_t v_isShared_1965_; uint8_t v_isSharedCheck_1971_; 
v_a_1962_ = lean_ctor_get(v___x_1961_, 0);
v_isSharedCheck_1971_ = !lean_is_exclusive(v___x_1961_);
if (v_isSharedCheck_1971_ == 0)
{
v___x_1964_ = v___x_1961_;
v_isShared_1965_ = v_isSharedCheck_1971_;
goto v_resetjp_1963_;
}
else
{
lean_inc(v_a_1962_);
lean_dec(v___x_1961_);
v___x_1964_ = lean_box(0);
v_isShared_1965_ = v_isSharedCheck_1971_;
goto v_resetjp_1963_;
}
v_resetjp_1963_:
{
lean_object* v_fst_1966_; lean_object* v_snd_1967_; lean_object* v___x_1969_; 
v_fst_1966_ = lean_ctor_get(v_a_1962_, 0);
lean_inc(v_fst_1966_);
v_snd_1967_ = lean_ctor_get(v_a_1962_, 1);
lean_inc(v_snd_1967_);
lean_dec(v_a_1962_);
if (v_isShared_1965_ == 0)
{
lean_ctor_set_tag(v___x_1964_, 3);
lean_ctor_set(v___x_1964_, 0, v_fst_1966_);
v___x_1969_ = v___x_1964_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1970_; 
v_reuseFailAlloc_1970_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1970_, 0, v_fst_1966_);
v___x_1969_ = v_reuseFailAlloc_1970_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
v_fst_1874_ = v___x_1969_;
v_snd_1875_ = v_snd_1967_;
goto v___jp_1873_;
}
}
}
else
{
lean_dec_ref_known(v_l_1854_, 1);
return v___x_1961_;
}
}
default: 
{
lean_object* v___x_1972_; lean_object* v___x_1973_; 
v___x_1972_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1, &l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_dumpLevel___closed__1);
v___x_1973_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__1(v___x_1972_, v_a_1855_, v_a_1856_);
if (lean_obj_tag(v___x_1973_) == 0)
{
lean_object* v_a_1974_; lean_object* v_fst_1975_; lean_object* v_snd_1976_; 
v_a_1974_ = lean_ctor_get(v___x_1973_, 0);
lean_inc(v_a_1974_);
lean_dec_ref_known(v___x_1973_, 1);
v_fst_1975_ = lean_ctor_get(v_a_1974_, 0);
lean_inc(v_fst_1975_);
v_snd_1976_ = lean_ctor_get(v_a_1974_, 1);
lean_inc(v_snd_1976_);
lean_dec(v_a_1974_);
v_fst_1874_ = v_fst_1975_;
v_snd_1875_ = v_snd_1976_;
goto v___jp_1873_;
}
else
{
lean_object* v_a_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_1984_; 
lean_dec(v_l_1854_);
v_a_1977_ = lean_ctor_get(v___x_1973_, 0);
v_isSharedCheck_1984_ = !lean_is_exclusive(v___x_1973_);
if (v_isSharedCheck_1984_ == 0)
{
v___x_1979_ = v___x_1973_;
v_isShared_1980_ = v_isSharedCheck_1984_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_a_1977_);
lean_dec(v___x_1973_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_1984_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v___x_1982_; 
if (v_isShared_1980_ == 0)
{
v___x_1982_ = v___x_1979_;
goto v_reusejp_1981_;
}
else
{
lean_object* v_reuseFailAlloc_1983_; 
v_reuseFailAlloc_1983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1983_, 0, v_a_1977_);
v___x_1982_ = v_reuseFailAlloc_1983_;
goto v_reusejp_1981_;
}
v_reusejp_1981_:
{
return v___x_1982_;
}
}
}
}
}
}
v___jp_1858_:
{
lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
lean_inc(v___y_1859_);
v___x_1869_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00LeanExport_M_run_spec__1___redArg(v_visitedLevels_1861_, v_l_1854_, v___y_1859_);
v___x_1870_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_1870_, 0, v_visitedNames_1860_);
lean_ctor_set(v___x_1870_, 1, v___x_1869_);
lean_ctor_set(v___x_1870_, 2, v_visitedExprs_1862_);
lean_ctor_set(v___x_1870_, 3, v_visitedConstants_1863_);
lean_ctor_set(v___x_1870_, 4, v_noMDataExprs_1864_);
lean_ctor_set(v___x_1870_, 5, v_recursorMap_1868_);
lean_ctor_set_uint8(v___x_1870_, sizeof(void*)*6, v_exportMData_1865_);
lean_ctor_set_uint8(v___x_1870_, sizeof(void*)*6 + 1, v_exportUnsafe_1866_);
lean_ctor_set_uint8(v___x_1870_, sizeof(void*)*6 + 2, v_ignoreMissing_1867_);
v___x_1871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1871_, 0, v___y_1859_);
lean_ctor_set(v___x_1871_, 1, v___x_1870_);
v___x_1872_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1872_, 0, v___x_1871_);
return v___x_1872_;
}
v___jp_1873_:
{
lean_object* v_visitedLevels_1876_; lean_object* v_visitedNames_1877_; lean_object* v_visitedExprs_1878_; lean_object* v_visitedConstants_1879_; lean_object* v_noMDataExprs_1880_; uint8_t v_exportMData_1881_; uint8_t v_exportUnsafe_1882_; uint8_t v_ignoreMissing_1883_; lean_object* v_recursorMap_1884_; lean_object* v_size_1885_; lean_object* v_out_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; uint8_t v___x_1893_; 
v_visitedLevels_1876_ = lean_ctor_get(v_snd_1875_, 1);
lean_inc_ref(v_visitedLevels_1876_);
v_visitedNames_1877_ = lean_ctor_get(v_snd_1875_, 0);
lean_inc_ref(v_visitedNames_1877_);
v_visitedExprs_1878_ = lean_ctor_get(v_snd_1875_, 2);
lean_inc_ref(v_visitedExprs_1878_);
v_visitedConstants_1879_ = lean_ctor_get(v_snd_1875_, 3);
lean_inc_ref(v_visitedConstants_1879_);
v_noMDataExprs_1880_ = lean_ctor_get(v_snd_1875_, 4);
lean_inc_ref(v_noMDataExprs_1880_);
v_exportMData_1881_ = lean_ctor_get_uint8(v_snd_1875_, sizeof(void*)*6);
v_exportUnsafe_1882_ = lean_ctor_get_uint8(v_snd_1875_, sizeof(void*)*6 + 1);
v_ignoreMissing_1883_ = lean_ctor_get_uint8(v_snd_1875_, sizeof(void*)*6 + 2);
v_recursorMap_1884_ = lean_ctor_get(v_snd_1875_, 5);
lean_inc(v_recursorMap_1884_);
lean_dec_ref(v_snd_1875_);
v_size_1885_ = lean_ctor_get(v_visitedLevels_1876_, 0);
lean_inc(v_size_1885_);
v_out_1886_ = lean_ctor_get(v_a_1855_, 1);
v___x_1887_ = lean_st_ref_take(v_out_1886_);
v___x_1888_ = l_LeanExport_Scan_writeLevelLine(v_size_1885_, v_fst_1874_, v___x_1887_);
v___x_1889_ = lean_st_ref_put(v_out_1886_, v___x_1888_);
v___x_1890_ = lean_st_ref_get(v_out_1886_);
v___x_1891_ = lean_unsigned_to_nat(1048576u);
v___x_1892_ = lean_byte_array_size(v___x_1890_);
lean_dec(v___x_1890_);
v___x_1893_ = lean_nat_dec_le(v___x_1891_, v___x_1892_);
if (v___x_1893_ == 0)
{
v___y_1859_ = v_size_1885_;
v_visitedNames_1860_ = v_visitedNames_1877_;
v_visitedLevels_1861_ = v_visitedLevels_1876_;
v_visitedExprs_1862_ = v_visitedExprs_1878_;
v_visitedConstants_1863_ = v_visitedConstants_1879_;
v_noMDataExprs_1864_ = v_noMDataExprs_1880_;
v_exportMData_1865_ = v_exportMData_1881_;
v_exportUnsafe_1866_ = v_exportUnsafe_1882_;
v_ignoreMissing_1867_ = v_ignoreMissing_1883_;
v_recursorMap_1868_ = v_recursorMap_1884_;
goto v___jp_1858_;
}
else
{
lean_object* v___x_1894_; 
v___x_1894_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_1886_);
if (lean_obj_tag(v___x_1894_) == 0)
{
lean_dec_ref_known(v___x_1894_, 1);
v___y_1859_ = v_size_1885_;
v_visitedNames_1860_ = v_visitedNames_1877_;
v_visitedLevels_1861_ = v_visitedLevels_1876_;
v_visitedExprs_1862_ = v_visitedExprs_1878_;
v_visitedConstants_1863_ = v_visitedConstants_1879_;
v_noMDataExprs_1864_ = v_noMDataExprs_1880_;
v_exportMData_1865_ = v_exportMData_1881_;
v_exportUnsafe_1866_ = v_exportUnsafe_1882_;
v_ignoreMissing_1867_ = v_ignoreMissing_1883_;
v_recursorMap_1868_ = v_recursorMap_1884_;
goto v___jp_1858_;
}
else
{
lean_object* v_a_1895_; lean_object* v___x_1897_; uint8_t v_isShared_1898_; uint8_t v_isSharedCheck_1902_; 
lean_dec(v_size_1885_);
lean_dec(v_recursorMap_1884_);
lean_dec_ref(v_noMDataExprs_1880_);
lean_dec_ref(v_visitedConstants_1879_);
lean_dec_ref(v_visitedExprs_1878_);
lean_dec_ref(v_visitedNames_1877_);
lean_dec_ref(v_visitedLevels_1876_);
lean_dec(v_l_1854_);
v_a_1895_ = lean_ctor_get(v___x_1894_, 0);
v_isSharedCheck_1902_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1902_ == 0)
{
v___x_1897_ = v___x_1894_;
v_isShared_1898_ = v_isSharedCheck_1902_;
goto v_resetjp_1896_;
}
else
{
lean_inc(v_a_1895_);
lean_dec(v___x_1894_);
v___x_1897_ = lean_box(0);
v_isShared_1898_ = v_isSharedCheck_1902_;
goto v_resetjp_1896_;
}
v_resetjp_1896_:
{
lean_object* v___x_1900_; 
if (v_isShared_1898_ == 0)
{
v___x_1900_ = v___x_1897_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1901_; 
v_reuseFailAlloc_1901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1901_, 0, v_a_1895_);
v___x_1900_ = v_reuseFailAlloc_1901_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
return v___x_1900_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpLevel___boxed(lean_object* v_l_1985_, lean_object* v_a_1986_, lean_object* v_a_1987_, lean_object* v_a_1988_){
_start:
{
lean_object* v_res_1989_; 
v_res_1989_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_l_1985_, v_a_1986_, v_a_1987_);
lean_dec_ref(v_a_1986_);
return v_res_1989_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(lean_object* v_00_u03b2_1990_, lean_object* v_m_1991_, lean_object* v_a_1992_){
_start:
{
lean_object* v___x_1993_; 
v___x_1993_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___redArg(v_m_1991_, v_a_1992_);
return v___x_1993_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0___boxed(lean_object* v_00_u03b2_1994_, lean_object* v_m_1995_, lean_object* v_a_1996_){
_start:
{
lean_object* v_res_1997_; 
v_res_1997_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0(v_00_u03b2_1994_, v_m_1995_, v_a_1996_);
lean_dec(v_a_1996_);
lean_dec_ref(v_m_1995_);
return v_res_1997_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(lean_object* v_00_u03b2_1998_, lean_object* v_a_1999_, lean_object* v_x_2000_){
_start:
{
lean_object* v___x_2001_; 
v___x_2001_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___redArg(v_a_1999_, v_x_2000_);
return v___x_2001_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2002_, lean_object* v_a_2003_, lean_object* v_x_2004_){
_start:
{
lean_object* v_res_2005_; 
v_res_2005_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_dumpLevel_spec__0_spec__0(v_00_u03b2_2002_, v_a_2003_, v_x_2004_);
lean_dec(v_x_2004_);
lean_dec(v_a_2003_);
return v_res_2005_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(lean_object* v_a_2006_, lean_object* v_a_2007_){
_start:
{
if (lean_obj_tag(v_a_2006_) == 0)
{
lean_object* v___x_2008_; 
v___x_2008_ = l_List_reverse___redArg(v_a_2007_);
return v___x_2008_;
}
else
{
lean_object* v_head_2009_; lean_object* v_tail_2010_; lean_object* v___x_2012_; uint8_t v_isShared_2013_; uint8_t v_isSharedCheck_2019_; 
v_head_2009_ = lean_ctor_get(v_a_2006_, 0);
v_tail_2010_ = lean_ctor_get(v_a_2006_, 1);
v_isSharedCheck_2019_ = !lean_is_exclusive(v_a_2006_);
if (v_isSharedCheck_2019_ == 0)
{
v___x_2012_ = v_a_2006_;
v_isShared_2013_ = v_isSharedCheck_2019_;
goto v_resetjp_2011_;
}
else
{
lean_inc(v_tail_2010_);
lean_inc(v_head_2009_);
lean_dec(v_a_2006_);
v___x_2012_ = lean_box(0);
v_isShared_2013_ = v_isSharedCheck_2019_;
goto v_resetjp_2011_;
}
v_resetjp_2011_:
{
lean_object* v___x_2014_; lean_object* v___x_2016_; 
v___x_2014_ = l_Lean_Level_param___override(v_head_2009_);
if (v_isShared_2013_ == 0)
{
lean_ctor_set(v___x_2012_, 1, v_a_2007_);
lean_ctor_set(v___x_2012_, 0, v___x_2014_);
v___x_2016_ = v___x_2012_;
goto v_reusejp_2015_;
}
else
{
lean_object* v_reuseFailAlloc_2018_; 
v_reuseFailAlloc_2018_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2018_, 0, v___x_2014_);
lean_ctor_set(v_reuseFailAlloc_2018_, 1, v_a_2007_);
v___x_2016_ = v_reuseFailAlloc_2018_;
goto v_reusejp_2015_;
}
v_reusejp_2015_:
{
v_a_2006_ = v_tail_2010_;
v_a_2007_ = v___x_2016_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(lean_object* v_x_2020_, lean_object* v_x_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_){
_start:
{
if (lean_obj_tag(v_x_2020_) == 0)
{
lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; 
v___x_2025_ = l_List_reverse___redArg(v_x_2021_);
v___x_2026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2026_, 0, v___x_2025_);
lean_ctor_set(v___x_2026_, 1, v___y_2023_);
v___x_2027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2027_, 0, v___x_2026_);
return v___x_2027_;
}
else
{
lean_object* v_head_2028_; lean_object* v_tail_2029_; lean_object* v___x_2031_; uint8_t v_isShared_2032_; uint8_t v_isSharedCheck_2049_; 
v_head_2028_ = lean_ctor_get(v_x_2020_, 0);
v_tail_2029_ = lean_ctor_get(v_x_2020_, 1);
v_isSharedCheck_2049_ = !lean_is_exclusive(v_x_2020_);
if (v_isSharedCheck_2049_ == 0)
{
v___x_2031_ = v_x_2020_;
v_isShared_2032_ = v_isSharedCheck_2049_;
goto v_resetjp_2030_;
}
else
{
lean_inc(v_tail_2029_);
lean_inc(v_head_2028_);
lean_dec(v_x_2020_);
v___x_2031_ = lean_box(0);
v_isShared_2032_ = v_isSharedCheck_2049_;
goto v_resetjp_2030_;
}
v_resetjp_2030_:
{
lean_object* v___x_2033_; 
v___x_2033_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_head_2028_, v___y_2022_, v___y_2023_);
if (lean_obj_tag(v___x_2033_) == 0)
{
lean_object* v_a_2034_; lean_object* v_fst_2035_; lean_object* v_snd_2036_; lean_object* v___x_2038_; 
v_a_2034_ = lean_ctor_get(v___x_2033_, 0);
lean_inc(v_a_2034_);
lean_dec_ref_known(v___x_2033_, 1);
v_fst_2035_ = lean_ctor_get(v_a_2034_, 0);
lean_inc(v_fst_2035_);
v_snd_2036_ = lean_ctor_get(v_a_2034_, 1);
lean_inc(v_snd_2036_);
lean_dec(v_a_2034_);
if (v_isShared_2032_ == 0)
{
lean_ctor_set(v___x_2031_, 1, v_x_2021_);
lean_ctor_set(v___x_2031_, 0, v_fst_2035_);
v___x_2038_ = v___x_2031_;
goto v_reusejp_2037_;
}
else
{
lean_object* v_reuseFailAlloc_2040_; 
v_reuseFailAlloc_2040_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2040_, 0, v_fst_2035_);
lean_ctor_set(v_reuseFailAlloc_2040_, 1, v_x_2021_);
v___x_2038_ = v_reuseFailAlloc_2040_;
goto v_reusejp_2037_;
}
v_reusejp_2037_:
{
v_x_2020_ = v_tail_2029_;
v_x_2021_ = v___x_2038_;
v___y_2023_ = v_snd_2036_;
goto _start;
}
}
else
{
lean_object* v_a_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2048_; 
lean_del_object(v___x_2031_);
lean_dec(v_tail_2029_);
lean_dec(v_x_2021_);
v_a_2041_ = lean_ctor_get(v___x_2033_, 0);
v_isSharedCheck_2048_ = !lean_is_exclusive(v___x_2033_);
if (v_isSharedCheck_2048_ == 0)
{
v___x_2043_ = v___x_2033_;
v_isShared_2044_ = v_isSharedCheck_2048_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_a_2041_);
lean_dec(v___x_2033_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2048_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v___x_2046_; 
if (v_isShared_2044_ == 0)
{
v___x_2046_ = v___x_2043_;
goto v_reusejp_2045_;
}
else
{
lean_object* v_reuseFailAlloc_2047_; 
v_reuseFailAlloc_2047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2047_, 0, v_a_2041_);
v___x_2046_ = v_reuseFailAlloc_2047_;
goto v_reusejp_2045_;
}
v_reusejp_2045_:
{
return v___x_2046_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2___boxed(lean_object* v_x_2050_, lean_object* v_x_2051_, lean_object* v___y_2052_, lean_object* v___y_2053_, lean_object* v___y_2054_){
_start:
{
lean_object* v_res_2055_; 
v_res_2055_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_x_2050_, v_x_2051_, v___y_2052_, v___y_2053_);
lean_dec_ref(v___y_2052_);
return v_res_2055_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(lean_object* v_x_2056_, lean_object* v_x_2057_, lean_object* v___y_2058_, lean_object* v___y_2059_){
_start:
{
if (lean_obj_tag(v_x_2056_) == 0)
{
lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; 
v___x_2061_ = l_List_reverse___redArg(v_x_2057_);
v___x_2062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2062_, 0, v___x_2061_);
lean_ctor_set(v___x_2062_, 1, v___y_2059_);
v___x_2063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2063_, 0, v___x_2062_);
return v___x_2063_;
}
else
{
lean_object* v_head_2064_; lean_object* v_tail_2065_; lean_object* v___x_2067_; uint8_t v_isShared_2068_; uint8_t v_isSharedCheck_2085_; 
v_head_2064_ = lean_ctor_get(v_x_2056_, 0);
v_tail_2065_ = lean_ctor_get(v_x_2056_, 1);
v_isSharedCheck_2085_ = !lean_is_exclusive(v_x_2056_);
if (v_isSharedCheck_2085_ == 0)
{
v___x_2067_ = v_x_2056_;
v_isShared_2068_ = v_isSharedCheck_2085_;
goto v_resetjp_2066_;
}
else
{
lean_inc(v_tail_2065_);
lean_inc(v_head_2064_);
lean_dec(v_x_2056_);
v___x_2067_ = lean_box(0);
v_isShared_2068_ = v_isSharedCheck_2085_;
goto v_resetjp_2066_;
}
v_resetjp_2066_:
{
lean_object* v___x_2069_; 
v___x_2069_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_head_2064_, v___y_2058_, v___y_2059_);
if (lean_obj_tag(v___x_2069_) == 0)
{
lean_object* v_a_2070_; lean_object* v_fst_2071_; lean_object* v_snd_2072_; lean_object* v___x_2074_; 
v_a_2070_ = lean_ctor_get(v___x_2069_, 0);
lean_inc(v_a_2070_);
lean_dec_ref_known(v___x_2069_, 1);
v_fst_2071_ = lean_ctor_get(v_a_2070_, 0);
lean_inc(v_fst_2071_);
v_snd_2072_ = lean_ctor_get(v_a_2070_, 1);
lean_inc(v_snd_2072_);
lean_dec(v_a_2070_);
if (v_isShared_2068_ == 0)
{
lean_ctor_set(v___x_2067_, 1, v_x_2057_);
lean_ctor_set(v___x_2067_, 0, v_fst_2071_);
v___x_2074_ = v___x_2067_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2076_; 
v_reuseFailAlloc_2076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2076_, 0, v_fst_2071_);
lean_ctor_set(v_reuseFailAlloc_2076_, 1, v_x_2057_);
v___x_2074_ = v_reuseFailAlloc_2076_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
v_x_2056_ = v_tail_2065_;
v_x_2057_ = v___x_2074_;
v___y_2059_ = v_snd_2072_;
goto _start;
}
}
else
{
lean_object* v_a_2077_; lean_object* v___x_2079_; uint8_t v_isShared_2080_; uint8_t v_isSharedCheck_2084_; 
lean_del_object(v___x_2067_);
lean_dec(v_tail_2065_);
lean_dec(v_x_2057_);
v_a_2077_ = lean_ctor_get(v___x_2069_, 0);
v_isSharedCheck_2084_ = !lean_is_exclusive(v___x_2069_);
if (v_isSharedCheck_2084_ == 0)
{
v___x_2079_ = v___x_2069_;
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
else
{
lean_inc(v_a_2077_);
lean_dec(v___x_2069_);
v___x_2079_ = lean_box(0);
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
v_resetjp_2078_:
{
lean_object* v___x_2082_; 
if (v_isShared_2080_ == 0)
{
v___x_2082_ = v___x_2079_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v_a_2077_);
v___x_2082_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
return v___x_2082_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0___boxed(lean_object* v_x_2086_, lean_object* v_x_2087_, lean_object* v___y_2088_, lean_object* v___y_2089_, lean_object* v___y_2090_){
_start:
{
lean_object* v_res_2091_; 
v_res_2091_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_x_2086_, v_x_2087_, v___y_2088_, v___y_2089_);
lean_dec_ref(v___y_2088_);
return v_res_2091_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams(lean_object* v_uparams_2092_, lean_object* v_a_2093_, lean_object* v_a_2094_){
_start:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; 
v___x_2096_ = lean_box(0);
lean_inc(v_uparams_2092_);
v___x_2097_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2092_, v___x_2096_, v_a_2093_, v_a_2094_);
if (lean_obj_tag(v___x_2097_) == 0)
{
lean_object* v_a_2098_; lean_object* v_fst_2099_; lean_object* v_snd_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; 
v_a_2098_ = lean_ctor_get(v___x_2097_, 0);
lean_inc(v_a_2098_);
lean_dec_ref_known(v___x_2097_, 1);
v_fst_2099_ = lean_ctor_get(v_a_2098_, 0);
lean_inc(v_fst_2099_);
v_snd_2100_ = lean_ctor_get(v_a_2098_, 1);
lean_inc(v_snd_2100_);
lean_dec(v_a_2098_);
v___x_2101_ = l_List_mapTR_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__1(v_uparams_2092_, v___x_2096_);
v___x_2102_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v___x_2101_, v___x_2096_, v_a_2093_, v_snd_2100_);
if (lean_obj_tag(v___x_2102_) == 0)
{
lean_object* v_a_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2119_; 
v_a_2103_ = lean_ctor_get(v___x_2102_, 0);
v_isSharedCheck_2119_ = !lean_is_exclusive(v___x_2102_);
if (v_isSharedCheck_2119_ == 0)
{
v___x_2105_ = v___x_2102_;
v_isShared_2106_ = v_isSharedCheck_2119_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_a_2103_);
lean_dec(v___x_2102_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2119_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v_snd_2107_; lean_object* v___x_2109_; uint8_t v_isShared_2110_; uint8_t v_isSharedCheck_2117_; 
v_snd_2107_ = lean_ctor_get(v_a_2103_, 1);
v_isSharedCheck_2117_ = !lean_is_exclusive(v_a_2103_);
if (v_isSharedCheck_2117_ == 0)
{
lean_object* v_unused_2118_; 
v_unused_2118_ = lean_ctor_get(v_a_2103_, 0);
lean_dec(v_unused_2118_);
v___x_2109_ = v_a_2103_;
v_isShared_2110_ = v_isSharedCheck_2117_;
goto v_resetjp_2108_;
}
else
{
lean_inc(v_snd_2107_);
lean_dec(v_a_2103_);
v___x_2109_ = lean_box(0);
v_isShared_2110_ = v_isSharedCheck_2117_;
goto v_resetjp_2108_;
}
v_resetjp_2108_:
{
lean_object* v___x_2112_; 
if (v_isShared_2110_ == 0)
{
lean_ctor_set(v___x_2109_, 0, v_fst_2099_);
v___x_2112_ = v___x_2109_;
goto v_reusejp_2111_;
}
else
{
lean_object* v_reuseFailAlloc_2116_; 
v_reuseFailAlloc_2116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2116_, 0, v_fst_2099_);
lean_ctor_set(v_reuseFailAlloc_2116_, 1, v_snd_2107_);
v___x_2112_ = v_reuseFailAlloc_2116_;
goto v_reusejp_2111_;
}
v_reusejp_2111_:
{
lean_object* v___x_2114_; 
if (v_isShared_2106_ == 0)
{
lean_ctor_set(v___x_2105_, 0, v___x_2112_);
v___x_2114_ = v___x_2105_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v___x_2112_);
v___x_2114_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
return v___x_2114_;
}
}
}
}
}
else
{
lean_dec(v_fst_2099_);
return v___x_2102_;
}
}
else
{
lean_dec(v_uparams_2092_);
return v___x_2097_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpUparams___boxed(lean_object* v_uparams_2120_, lean_object* v_a_2121_, lean_object* v_a_2122_, lean_object* v_a_2123_){
_start:
{
lean_object* v_res_2124_; 
v_res_2124_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_uparams_2120_, v_a_2121_, v_a_2122_);
lean_dec_ref(v_a_2121_);
return v_res_2124_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames(lean_object* v_uparams_2125_, lean_object* v_a_2126_, lean_object* v_a_2127_){
_start:
{
lean_object* v___x_2129_; lean_object* v___x_2130_; 
v___x_2129_ = lean_box(0);
v___x_2130_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__0(v_uparams_2125_, v___x_2129_, v_a_2126_, v_a_2127_);
return v___x_2130_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpNames___boxed(lean_object* v_uparams_2131_, lean_object* v_a_2132_, lean_object* v_a_2133_, lean_object* v_a_2134_){
_start:
{
lean_object* v_res_2135_; 
v_res_2135_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_uparams_2131_, v_a_2132_, v_a_2133_);
lean_dec_ref(v_a_2132_);
return v_res_2135_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(lean_object* v_msg_2136_, lean_object* v___y_2137_, lean_object* v___y_2138_){
_start:
{
lean_object* v___x_2140_; lean_object* v___f_2141_; lean_object* v___f_2142_; lean_object* v___f_2143_; lean_object* v___f_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___f_2153_; lean_object* v___x_11487__overap_2154_; lean_object* v___x_2155_; 
v___x_2140_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2141_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2141_, 0, v___x_2140_);
v___f_2142_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2142_, 0, v___x_2140_);
v___f_2143_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2143_, 0, v___x_2140_);
v___f_2144_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2144_, 0, v___x_2140_);
v___x_2145_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2145_, 0, lean_box(0));
lean_closure_set(v___x_2145_, 1, lean_box(0));
lean_closure_set(v___x_2145_, 2, v___x_2140_);
v___x_2146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2145_);
lean_ctor_set(v___x_2146_, 1, v___f_2141_);
v___x_2147_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2147_, 0, lean_box(0));
lean_closure_set(v___x_2147_, 1, lean_box(0));
lean_closure_set(v___x_2147_, 2, v___x_2140_);
v___x_2148_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2148_, 0, v___x_2146_);
lean_ctor_set(v___x_2148_, 1, v___x_2147_);
lean_ctor_set(v___x_2148_, 2, v___f_2142_);
lean_ctor_set(v___x_2148_, 3, v___f_2143_);
lean_ctor_set(v___x_2148_, 4, v___f_2144_);
v___x_2149_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2149_, 0, lean_box(0));
lean_closure_set(v___x_2149_, 1, lean_box(0));
lean_closure_set(v___x_2149_, 2, v___x_2140_);
v___x_2150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2150_, 0, v___x_2148_);
lean_ctor_set(v___x_2150_, 1, v___x_2149_);
v___x_2151_ = l_Lean_instInhabitedExpr;
v___x_2152_ = l_instInhabitedOfMonad___redArg(v___x_2150_, v___x_2151_);
v___f_2153_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2153_, 0, v___x_2152_);
v___x_11487__overap_2154_ = lean_panic_fn_borrowed(v___f_2153_, v_msg_2136_);
lean_dec_ref(v___f_2153_);
lean_inc_ref(v___y_2137_);
v___x_2155_ = lean_apply_3(v___x_11487__overap_2154_, v___y_2137_, v___y_2138_, lean_box(0));
return v___x_2155_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2___boxed(lean_object* v_msg_2156_, lean_object* v___y_2157_, lean_object* v___y_2158_, lean_object* v___y_2159_){
_start:
{
lean_object* v_res_2160_; 
v_res_2160_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v_msg_2156_, v___y_2157_, v___y_2158_);
lean_dec_ref(v___y_2157_);
return v_res_2160_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(lean_object* v_a_2161_, lean_object* v_b_2162_, lean_object* v_x_2163_){
_start:
{
if (lean_obj_tag(v_x_2163_) == 0)
{
lean_dec(v_b_2162_);
lean_dec_ref(v_a_2161_);
return v_x_2163_;
}
else
{
lean_object* v_key_2164_; lean_object* v_value_2165_; lean_object* v_tail_2166_; lean_object* v___x_2168_; uint8_t v_isShared_2169_; uint8_t v_isSharedCheck_2178_; 
v_key_2164_ = lean_ctor_get(v_x_2163_, 0);
v_value_2165_ = lean_ctor_get(v_x_2163_, 1);
v_tail_2166_ = lean_ctor_get(v_x_2163_, 2);
v_isSharedCheck_2178_ = !lean_is_exclusive(v_x_2163_);
if (v_isSharedCheck_2178_ == 0)
{
v___x_2168_ = v_x_2163_;
v_isShared_2169_ = v_isSharedCheck_2178_;
goto v_resetjp_2167_;
}
else
{
lean_inc(v_tail_2166_);
lean_inc(v_value_2165_);
lean_inc(v_key_2164_);
lean_dec(v_x_2163_);
v___x_2168_ = lean_box(0);
v_isShared_2169_ = v_isSharedCheck_2178_;
goto v_resetjp_2167_;
}
v_resetjp_2167_:
{
uint8_t v___x_2170_; 
v___x_2170_ = lean_expr_eqv(v_key_2164_, v_a_2161_);
if (v___x_2170_ == 0)
{
lean_object* v___x_2171_; lean_object* v___x_2173_; 
v___x_2171_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2161_, v_b_2162_, v_tail_2166_);
if (v_isShared_2169_ == 0)
{
lean_ctor_set(v___x_2168_, 2, v___x_2171_);
v___x_2173_ = v___x_2168_;
goto v_reusejp_2172_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v_key_2164_);
lean_ctor_set(v_reuseFailAlloc_2174_, 1, v_value_2165_);
lean_ctor_set(v_reuseFailAlloc_2174_, 2, v___x_2171_);
v___x_2173_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2172_;
}
v_reusejp_2172_:
{
return v___x_2173_;
}
}
else
{
lean_object* v___x_2176_; 
lean_dec(v_value_2165_);
lean_dec(v_key_2164_);
if (v_isShared_2169_ == 0)
{
lean_ctor_set(v___x_2168_, 1, v_b_2162_);
lean_ctor_set(v___x_2168_, 0, v_a_2161_);
v___x_2176_ = v___x_2168_;
goto v_reusejp_2175_;
}
else
{
lean_object* v_reuseFailAlloc_2177_; 
v_reuseFailAlloc_2177_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2177_, 0, v_a_2161_);
lean_ctor_set(v_reuseFailAlloc_2177_, 1, v_b_2162_);
lean_ctor_set(v_reuseFailAlloc_2177_, 2, v_tail_2166_);
v___x_2176_ = v_reuseFailAlloc_2177_;
goto v_reusejp_2175_;
}
v_reusejp_2175_:
{
return v___x_2176_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(lean_object* v_x_2179_, lean_object* v_x_2180_){
_start:
{
if (lean_obj_tag(v_x_2180_) == 0)
{
return v_x_2179_;
}
else
{
lean_object* v_key_2181_; lean_object* v_value_2182_; lean_object* v_tail_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2206_; 
v_key_2181_ = lean_ctor_get(v_x_2180_, 0);
v_value_2182_ = lean_ctor_get(v_x_2180_, 1);
v_tail_2183_ = lean_ctor_get(v_x_2180_, 2);
v_isSharedCheck_2206_ = !lean_is_exclusive(v_x_2180_);
if (v_isSharedCheck_2206_ == 0)
{
v___x_2185_ = v_x_2180_;
v_isShared_2186_ = v_isSharedCheck_2206_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_tail_2183_);
lean_inc(v_value_2182_);
lean_inc(v_key_2181_);
lean_dec(v_x_2180_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2206_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v___x_2187_; uint64_t v___x_2188_; uint64_t v___x_2189_; uint64_t v___x_2190_; uint64_t v_fold_2191_; uint64_t v___x_2192_; uint64_t v___x_2193_; uint64_t v___x_2194_; size_t v___x_2195_; size_t v___x_2196_; size_t v___x_2197_; size_t v___x_2198_; size_t v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2202_; 
v___x_2187_ = lean_array_get_size(v_x_2179_);
v___x_2188_ = l_Lean_Expr_hash(v_key_2181_);
v___x_2189_ = 32ULL;
v___x_2190_ = lean_uint64_shift_right(v___x_2188_, v___x_2189_);
v_fold_2191_ = lean_uint64_xor(v___x_2188_, v___x_2190_);
v___x_2192_ = 16ULL;
v___x_2193_ = lean_uint64_shift_right(v_fold_2191_, v___x_2192_);
v___x_2194_ = lean_uint64_xor(v_fold_2191_, v___x_2193_);
v___x_2195_ = lean_uint64_to_usize(v___x_2194_);
v___x_2196_ = lean_usize_of_nat(v___x_2187_);
v___x_2197_ = ((size_t)1ULL);
v___x_2198_ = lean_usize_sub(v___x_2196_, v___x_2197_);
v___x_2199_ = lean_usize_land(v___x_2195_, v___x_2198_);
v___x_2200_ = lean_array_uget_borrowed(v_x_2179_, v___x_2199_);
lean_inc(v___x_2200_);
if (v_isShared_2186_ == 0)
{
lean_ctor_set(v___x_2185_, 2, v___x_2200_);
v___x_2202_ = v___x_2185_;
goto v_reusejp_2201_;
}
else
{
lean_object* v_reuseFailAlloc_2205_; 
v_reuseFailAlloc_2205_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2205_, 0, v_key_2181_);
lean_ctor_set(v_reuseFailAlloc_2205_, 1, v_value_2182_);
lean_ctor_set(v_reuseFailAlloc_2205_, 2, v___x_2200_);
v___x_2202_ = v_reuseFailAlloc_2205_;
goto v_reusejp_2201_;
}
v_reusejp_2201_:
{
lean_object* v___x_2203_; 
v___x_2203_ = lean_array_uset(v_x_2179_, v___x_2199_, v___x_2202_);
v_x_2179_ = v___x_2203_;
v_x_2180_ = v_tail_2183_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(lean_object* v_i_2207_, lean_object* v_source_2208_, lean_object* v_target_2209_){
_start:
{
lean_object* v___x_2210_; uint8_t v___x_2211_; 
v___x_2210_ = lean_array_get_size(v_source_2208_);
v___x_2211_ = lean_nat_dec_lt(v_i_2207_, v___x_2210_);
if (v___x_2211_ == 0)
{
lean_dec_ref(v_source_2208_);
lean_dec(v_i_2207_);
return v_target_2209_;
}
else
{
lean_object* v_es_2212_; lean_object* v___x_2213_; lean_object* v_source_2214_; lean_object* v_target_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; 
v_es_2212_ = lean_array_fget(v_source_2208_, v_i_2207_);
v___x_2213_ = lean_box(0);
v_source_2214_ = lean_array_fset(v_source_2208_, v_i_2207_, v___x_2213_);
v_target_2215_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_target_2209_, v_es_2212_);
v___x_2216_ = lean_unsigned_to_nat(1u);
v___x_2217_ = lean_nat_add(v_i_2207_, v___x_2216_);
lean_dec(v_i_2207_);
v_i_2207_ = v___x_2217_;
v_source_2208_ = v_source_2214_;
v_target_2209_ = v_target_2215_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(lean_object* v_data_2219_){
_start:
{
lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v_nbuckets_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; 
v___x_2220_ = lean_array_get_size(v_data_2219_);
v___x_2221_ = lean_unsigned_to_nat(2u);
v_nbuckets_2222_ = lean_nat_mul(v___x_2220_, v___x_2221_);
v___x_2223_ = lean_unsigned_to_nat(0u);
v___x_2224_ = lean_box(0);
v___x_2225_ = lean_mk_array(v_nbuckets_2222_, v___x_2224_);
v___x_2226_ = lean_array_propagate_mark(v_data_2219_, v___x_2225_);
v___x_2227_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v___x_2223_, v_data_2219_, v___x_2226_);
return v___x_2227_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(lean_object* v_a_2228_, lean_object* v_x_2229_){
_start:
{
if (lean_obj_tag(v_x_2229_) == 0)
{
uint8_t v___x_2230_; 
v___x_2230_ = 0;
return v___x_2230_;
}
else
{
lean_object* v_key_2231_; lean_object* v_tail_2232_; uint8_t v___x_2233_; 
v_key_2231_ = lean_ctor_get(v_x_2229_, 0);
v_tail_2232_ = lean_ctor_get(v_x_2229_, 2);
v___x_2233_ = lean_expr_eqv(v_key_2231_, v_a_2228_);
if (v___x_2233_ == 0)
{
v_x_2229_ = v_tail_2232_;
goto _start;
}
else
{
return v___x_2233_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg___boxed(lean_object* v_a_2235_, lean_object* v_x_2236_){
_start:
{
uint8_t v_res_2237_; lean_object* v_r_2238_; 
v_res_2237_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2235_, v_x_2236_);
lean_dec(v_x_2236_);
lean_dec_ref(v_a_2235_);
v_r_2238_ = lean_box(v_res_2237_);
return v_r_2238_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(lean_object* v_m_2239_, lean_object* v_a_2240_, lean_object* v_b_2241_){
_start:
{
lean_object* v_size_2242_; lean_object* v_buckets_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2286_; 
v_size_2242_ = lean_ctor_get(v_m_2239_, 0);
v_buckets_2243_ = lean_ctor_get(v_m_2239_, 1);
v_isSharedCheck_2286_ = !lean_is_exclusive(v_m_2239_);
if (v_isSharedCheck_2286_ == 0)
{
v___x_2245_ = v_m_2239_;
v_isShared_2246_ = v_isSharedCheck_2286_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_buckets_2243_);
lean_inc(v_size_2242_);
lean_dec(v_m_2239_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2286_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v___x_2247_; uint64_t v___x_2248_; uint64_t v___x_2249_; uint64_t v___x_2250_; uint64_t v_fold_2251_; uint64_t v___x_2252_; uint64_t v___x_2253_; uint64_t v___x_2254_; size_t v___x_2255_; size_t v___x_2256_; size_t v___x_2257_; size_t v___x_2258_; size_t v___x_2259_; lean_object* v_bkt_2260_; uint8_t v___x_2261_; 
v___x_2247_ = lean_array_get_size(v_buckets_2243_);
v___x_2248_ = l_Lean_Expr_hash(v_a_2240_);
v___x_2249_ = 32ULL;
v___x_2250_ = lean_uint64_shift_right(v___x_2248_, v___x_2249_);
v_fold_2251_ = lean_uint64_xor(v___x_2248_, v___x_2250_);
v___x_2252_ = 16ULL;
v___x_2253_ = lean_uint64_shift_right(v_fold_2251_, v___x_2252_);
v___x_2254_ = lean_uint64_xor(v_fold_2251_, v___x_2253_);
v___x_2255_ = lean_uint64_to_usize(v___x_2254_);
v___x_2256_ = lean_usize_of_nat(v___x_2247_);
v___x_2257_ = ((size_t)1ULL);
v___x_2258_ = lean_usize_sub(v___x_2256_, v___x_2257_);
v___x_2259_ = lean_usize_land(v___x_2255_, v___x_2258_);
v_bkt_2260_ = lean_array_uget_borrowed(v_buckets_2243_, v___x_2259_);
v___x_2261_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2240_, v_bkt_2260_);
if (v___x_2261_ == 0)
{
lean_object* v___x_2262_; lean_object* v_size_x27_2263_; lean_object* v___x_2264_; lean_object* v_buckets_x27_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; uint8_t v___x_2271_; 
v___x_2262_ = lean_unsigned_to_nat(1u);
v_size_x27_2263_ = lean_nat_add(v_size_2242_, v___x_2262_);
lean_dec(v_size_2242_);
lean_inc(v_bkt_2260_);
v___x_2264_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2264_, 0, v_a_2240_);
lean_ctor_set(v___x_2264_, 1, v_b_2241_);
lean_ctor_set(v___x_2264_, 2, v_bkt_2260_);
v_buckets_x27_2265_ = lean_array_uset(v_buckets_2243_, v___x_2259_, v___x_2264_);
v___x_2266_ = lean_unsigned_to_nat(4u);
v___x_2267_ = lean_nat_mul(v_size_x27_2263_, v___x_2266_);
v___x_2268_ = lean_unsigned_to_nat(3u);
v___x_2269_ = lean_nat_div(v___x_2267_, v___x_2268_);
lean_dec(v___x_2267_);
v___x_2270_ = lean_array_get_size(v_buckets_x27_2265_);
v___x_2271_ = lean_nat_dec_le(v___x_2269_, v___x_2270_);
lean_dec(v___x_2269_);
if (v___x_2271_ == 0)
{
lean_object* v_val_2272_; lean_object* v___x_2274_; 
v_val_2272_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_buckets_x27_2265_);
if (v_isShared_2246_ == 0)
{
lean_ctor_set(v___x_2245_, 1, v_val_2272_);
lean_ctor_set(v___x_2245_, 0, v_size_x27_2263_);
v___x_2274_ = v___x_2245_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2275_; 
v_reuseFailAlloc_2275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2275_, 0, v_size_x27_2263_);
lean_ctor_set(v_reuseFailAlloc_2275_, 1, v_val_2272_);
v___x_2274_ = v_reuseFailAlloc_2275_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
return v___x_2274_;
}
}
else
{
lean_object* v___x_2277_; 
if (v_isShared_2246_ == 0)
{
lean_ctor_set(v___x_2245_, 1, v_buckets_x27_2265_);
lean_ctor_set(v___x_2245_, 0, v_size_x27_2263_);
v___x_2277_ = v___x_2245_;
goto v_reusejp_2276_;
}
else
{
lean_object* v_reuseFailAlloc_2278_; 
v_reuseFailAlloc_2278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2278_, 0, v_size_x27_2263_);
lean_ctor_set(v_reuseFailAlloc_2278_, 1, v_buckets_x27_2265_);
v___x_2277_ = v_reuseFailAlloc_2278_;
goto v_reusejp_2276_;
}
v_reusejp_2276_:
{
return v___x_2277_;
}
}
}
else
{
lean_object* v___x_2279_; lean_object* v_buckets_x27_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2284_; 
lean_inc(v_bkt_2260_);
v___x_2279_ = lean_box(0);
v_buckets_x27_2280_ = lean_array_uset(v_buckets_2243_, v___x_2259_, v___x_2279_);
v___x_2281_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2240_, v_b_2241_, v_bkt_2260_);
v___x_2282_ = lean_array_uset(v_buckets_x27_2280_, v___x_2259_, v___x_2281_);
if (v_isShared_2246_ == 0)
{
lean_ctor_set(v___x_2245_, 1, v___x_2282_);
v___x_2284_ = v___x_2245_;
goto v_reusejp_2283_;
}
else
{
lean_object* v_reuseFailAlloc_2285_; 
v_reuseFailAlloc_2285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2285_, 0, v_size_2242_);
lean_ctor_set(v_reuseFailAlloc_2285_, 1, v___x_2282_);
v___x_2284_ = v_reuseFailAlloc_2285_;
goto v_reusejp_2283_;
}
v_reusejp_2283_:
{
return v___x_2284_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(lean_object* v_a_2287_, lean_object* v_x_2288_){
_start:
{
if (lean_obj_tag(v_x_2288_) == 0)
{
lean_object* v___x_2289_; 
v___x_2289_ = lean_box(0);
return v___x_2289_;
}
else
{
lean_object* v_key_2290_; lean_object* v_value_2291_; lean_object* v_tail_2292_; uint8_t v___x_2293_; 
v_key_2290_ = lean_ctor_get(v_x_2288_, 0);
v_value_2291_ = lean_ctor_get(v_x_2288_, 1);
v_tail_2292_ = lean_ctor_get(v_x_2288_, 2);
v___x_2293_ = lean_expr_eqv(v_key_2290_, v_a_2287_);
if (v___x_2293_ == 0)
{
v_x_2288_ = v_tail_2292_;
goto _start;
}
else
{
lean_object* v___x_2295_; 
lean_inc(v_value_2291_);
v___x_2295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2295_, 0, v_value_2291_);
return v___x_2295_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg___boxed(lean_object* v_a_2296_, lean_object* v_x_2297_){
_start:
{
lean_object* v_res_2298_; 
v_res_2298_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2296_, v_x_2297_);
lean_dec(v_x_2297_);
lean_dec_ref(v_a_2296_);
return v_res_2298_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(lean_object* v_m_2299_, lean_object* v_a_2300_){
_start:
{
lean_object* v_buckets_2301_; lean_object* v___x_2302_; uint64_t v___x_2303_; uint64_t v___x_2304_; uint64_t v___x_2305_; uint64_t v_fold_2306_; uint64_t v___x_2307_; uint64_t v___x_2308_; uint64_t v___x_2309_; size_t v___x_2310_; size_t v___x_2311_; size_t v___x_2312_; size_t v___x_2313_; size_t v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; 
v_buckets_2301_ = lean_ctor_get(v_m_2299_, 1);
v___x_2302_ = lean_array_get_size(v_buckets_2301_);
v___x_2303_ = l_Lean_Expr_hash(v_a_2300_);
v___x_2304_ = 32ULL;
v___x_2305_ = lean_uint64_shift_right(v___x_2303_, v___x_2304_);
v_fold_2306_ = lean_uint64_xor(v___x_2303_, v___x_2305_);
v___x_2307_ = 16ULL;
v___x_2308_ = lean_uint64_shift_right(v_fold_2306_, v___x_2307_);
v___x_2309_ = lean_uint64_xor(v_fold_2306_, v___x_2308_);
v___x_2310_ = lean_uint64_to_usize(v___x_2309_);
v___x_2311_ = lean_usize_of_nat(v___x_2302_);
v___x_2312_ = ((size_t)1ULL);
v___x_2313_ = lean_usize_sub(v___x_2311_, v___x_2312_);
v___x_2314_ = lean_usize_land(v___x_2310_, v___x_2313_);
v___x_2315_ = lean_array_uget_borrowed(v_buckets_2301_, v___x_2314_);
v___x_2316_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2300_, v___x_2315_);
return v___x_2316_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg___boxed(lean_object* v_m_2317_, lean_object* v_a_2318_){
_start:
{
lean_object* v_res_2319_; 
v_res_2319_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2317_, v_a_2318_);
lean_dec_ref(v_a_2318_);
lean_dec_ref(v_m_2317_);
return v_res_2319_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1(void){
_start:
{
lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
v___x_2321_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_2322_ = lean_unsigned_to_nat(26u);
v___x_2323_ = lean_unsigned_to_nat(165u);
v___x_2324_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__0));
v___x_2325_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2326_ = l_mkPanicMessageWithDecl(v___x_2325_, v___x_2324_, v___x_2323_, v___x_2322_, v___x_2321_);
return v___x_2326_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData(lean_object* v_e_2327_, lean_object* v_a_2328_, lean_object* v_a_2329_){
_start:
{
lean_object* v_e_x27_2332_; lean_object* v_visitedNames_2333_; lean_object* v_visitedLevels_2334_; lean_object* v_visitedExprs_2335_; lean_object* v_visitedConstants_2336_; lean_object* v_noMDataExprs_2337_; uint8_t v_exportMData_2338_; uint8_t v_exportUnsafe_2339_; uint8_t v_ignoreMissing_2340_; lean_object* v_recursorMap_2341_; lean_object* v_e_x27_2347_; lean_object* v___y_2348_; lean_object* v_visitedNames_2358_; lean_object* v_visitedLevels_2359_; lean_object* v_visitedExprs_2360_; lean_object* v_visitedConstants_2361_; lean_object* v_noMDataExprs_2362_; uint8_t v_exportMData_2363_; uint8_t v_exportUnsafe_2364_; uint8_t v_ignoreMissing_2365_; lean_object* v_recursorMap_2366_; lean_object* v___x_2367_; 
v_visitedNames_2358_ = lean_ctor_get(v_a_2329_, 0);
v_visitedLevels_2359_ = lean_ctor_get(v_a_2329_, 1);
v_visitedExprs_2360_ = lean_ctor_get(v_a_2329_, 2);
v_visitedConstants_2361_ = lean_ctor_get(v_a_2329_, 3);
v_noMDataExprs_2362_ = lean_ctor_get(v_a_2329_, 4);
v_exportMData_2363_ = lean_ctor_get_uint8(v_a_2329_, sizeof(void*)*6);
v_exportUnsafe_2364_ = lean_ctor_get_uint8(v_a_2329_, sizeof(void*)*6 + 1);
v_ignoreMissing_2365_ = lean_ctor_get_uint8(v_a_2329_, sizeof(void*)*6 + 2);
v_recursorMap_2366_ = lean_ctor_get(v_a_2329_, 5);
v___x_2367_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_noMDataExprs_2362_, v_e_2327_);
if (lean_obj_tag(v___x_2367_) == 1)
{
lean_object* v_val_2368_; lean_object* v___x_2370_; uint8_t v_isShared_2371_; uint8_t v_isSharedCheck_2376_; 
lean_dec_ref(v_e_2327_);
v_val_2368_ = lean_ctor_get(v___x_2367_, 0);
v_isSharedCheck_2376_ = !lean_is_exclusive(v___x_2367_);
if (v_isSharedCheck_2376_ == 0)
{
v___x_2370_ = v___x_2367_;
v_isShared_2371_ = v_isSharedCheck_2376_;
goto v_resetjp_2369_;
}
else
{
lean_inc(v_val_2368_);
lean_dec(v___x_2367_);
v___x_2370_ = lean_box(0);
v_isShared_2371_ = v_isSharedCheck_2376_;
goto v_resetjp_2369_;
}
v_resetjp_2369_:
{
lean_object* v___x_2372_; lean_object* v___x_2374_; 
v___x_2372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2372_, 0, v_val_2368_);
lean_ctor_set(v___x_2372_, 1, v_a_2329_);
if (v_isShared_2371_ == 0)
{
lean_ctor_set_tag(v___x_2370_, 0);
lean_ctor_set(v___x_2370_, 0, v___x_2372_);
v___x_2374_ = v___x_2370_;
goto v_reusejp_2373_;
}
else
{
lean_object* v_reuseFailAlloc_2375_; 
v_reuseFailAlloc_2375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2375_, 0, v___x_2372_);
v___x_2374_ = v_reuseFailAlloc_2375_;
goto v_reusejp_2373_;
}
v_reusejp_2373_:
{
return v___x_2374_;
}
}
}
else
{
lean_dec(v___x_2367_);
switch(lean_obj_tag(v_e_2327_))
{
case 1:
{
lean_object* v___x_2377_; lean_object* v___x_2378_; 
v___x_2377_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2378_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2377_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2378_) == 0)
{
lean_object* v_a_2379_; lean_object* v_fst_2380_; lean_object* v_snd_2381_; 
v_a_2379_ = lean_ctor_get(v___x_2378_, 0);
lean_inc(v_a_2379_);
lean_dec_ref_known(v___x_2378_, 1);
v_fst_2380_ = lean_ctor_get(v_a_2379_, 0);
lean_inc(v_fst_2380_);
v_snd_2381_ = lean_ctor_get(v_a_2379_, 1);
lean_inc(v_snd_2381_);
lean_dec(v_a_2379_);
v_e_x27_2347_ = v_fst_2380_;
v___y_2348_ = v_snd_2381_;
goto v___jp_2346_;
}
else
{
lean_dec_ref_known(v_e_2327_, 1);
return v___x_2378_;
}
}
case 2:
{
lean_object* v___x_2382_; lean_object* v___x_2383_; 
v___x_2382_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1, &l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_removeMData___closed__1);
v___x_2383_ = l_panic___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__2(v___x_2382_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2383_) == 0)
{
lean_object* v_a_2384_; lean_object* v_fst_2385_; lean_object* v_snd_2386_; 
v_a_2384_ = lean_ctor_get(v___x_2383_, 0);
lean_inc(v_a_2384_);
lean_dec_ref_known(v___x_2383_, 1);
v_fst_2385_ = lean_ctor_get(v_a_2384_, 0);
lean_inc(v_fst_2385_);
v_snd_2386_ = lean_ctor_get(v_a_2384_, 1);
lean_inc(v_snd_2386_);
lean_dec(v_a_2384_);
v_e_x27_2347_ = v_fst_2385_;
v___y_2348_ = v_snd_2386_;
goto v___jp_2346_;
}
else
{
lean_dec_ref_known(v_e_2327_, 1);
return v___x_2383_;
}
}
case 5:
{
lean_object* v_fn_2387_; lean_object* v_arg_2388_; lean_object* v___x_2389_; 
v_fn_2387_ = lean_ctor_get(v_e_2327_, 0);
v_arg_2388_ = lean_ctor_get(v_e_2327_, 1);
lean_inc_ref(v_fn_2387_);
v___x_2389_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_fn_2387_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2389_) == 0)
{
lean_object* v_a_2390_; lean_object* v_fst_2391_; lean_object* v_snd_2392_; lean_object* v___x_2393_; 
v_a_2390_ = lean_ctor_get(v___x_2389_, 0);
lean_inc(v_a_2390_);
lean_dec_ref_known(v___x_2389_, 1);
v_fst_2391_ = lean_ctor_get(v_a_2390_, 0);
lean_inc(v_fst_2391_);
v_snd_2392_ = lean_ctor_get(v_a_2390_, 1);
lean_inc(v_snd_2392_);
lean_dec(v_a_2390_);
lean_inc_ref(v_arg_2388_);
v___x_2393_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_arg_2388_, v_a_2328_, v_snd_2392_);
if (lean_obj_tag(v___x_2393_) == 0)
{
lean_object* v_a_2394_; lean_object* v_fst_2395_; lean_object* v_snd_2396_; size_t v___x_2397_; size_t v___x_2398_; uint8_t v___x_2399_; 
v_a_2394_ = lean_ctor_get(v___x_2393_, 0);
lean_inc(v_a_2394_);
lean_dec_ref_known(v___x_2393_, 1);
v_fst_2395_ = lean_ctor_get(v_a_2394_, 0);
lean_inc(v_fst_2395_);
v_snd_2396_ = lean_ctor_get(v_a_2394_, 1);
lean_inc(v_snd_2396_);
lean_dec(v_a_2394_);
v___x_2397_ = lean_ptr_addr(v_fn_2387_);
v___x_2398_ = lean_ptr_addr(v_fst_2391_);
v___x_2399_ = lean_usize_dec_eq(v___x_2397_, v___x_2398_);
if (v___x_2399_ == 0)
{
lean_object* v___x_2400_; 
v___x_2400_ = l_Lean_Expr_app___override(v_fst_2391_, v_fst_2395_);
v_e_x27_2347_ = v___x_2400_;
v___y_2348_ = v_snd_2396_;
goto v___jp_2346_;
}
else
{
size_t v___x_2401_; size_t v___x_2402_; uint8_t v___x_2403_; 
v___x_2401_ = lean_ptr_addr(v_arg_2388_);
v___x_2402_ = lean_ptr_addr(v_fst_2395_);
v___x_2403_ = lean_usize_dec_eq(v___x_2401_, v___x_2402_);
if (v___x_2403_ == 0)
{
lean_object* v___x_2404_; 
v___x_2404_ = l_Lean_Expr_app___override(v_fst_2391_, v_fst_2395_);
v_e_x27_2347_ = v___x_2404_;
v___y_2348_ = v_snd_2396_;
goto v___jp_2346_;
}
else
{
lean_dec(v_fst_2395_);
lean_dec(v_fst_2391_);
lean_inc_ref(v_e_2327_);
v_e_x27_2347_ = v_e_2327_;
v___y_2348_ = v_snd_2396_;
goto v___jp_2346_;
}
}
}
else
{
lean_dec(v_fst_2391_);
lean_dec_ref_known(v_e_2327_, 2);
return v___x_2393_;
}
}
else
{
lean_dec_ref_known(v_e_2327_, 2);
return v___x_2389_;
}
}
case 6:
{
lean_object* v_binderName_2405_; lean_object* v_binderType_2406_; lean_object* v_body_2407_; uint8_t v_binderInfo_2408_; lean_object* v___x_2409_; 
v_binderName_2405_ = lean_ctor_get(v_e_2327_, 0);
v_binderType_2406_ = lean_ctor_get(v_e_2327_, 1);
v_body_2407_ = lean_ctor_get(v_e_2327_, 2);
v_binderInfo_2408_ = lean_ctor_get_uint8(v_e_2327_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2406_);
v___x_2409_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2406_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2409_) == 0)
{
lean_object* v_a_2410_; lean_object* v_fst_2411_; lean_object* v_snd_2412_; lean_object* v___x_2413_; 
v_a_2410_ = lean_ctor_get(v___x_2409_, 0);
lean_inc(v_a_2410_);
lean_dec_ref_known(v___x_2409_, 1);
v_fst_2411_ = lean_ctor_get(v_a_2410_, 0);
lean_inc(v_fst_2411_);
v_snd_2412_ = lean_ctor_get(v_a_2410_, 1);
lean_inc(v_snd_2412_);
lean_dec(v_a_2410_);
lean_inc_ref(v_body_2407_);
v___x_2413_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2407_, v_a_2328_, v_snd_2412_);
if (lean_obj_tag(v___x_2413_) == 0)
{
lean_object* v_a_2414_; lean_object* v_fst_2415_; lean_object* v_snd_2416_; size_t v___x_2417_; size_t v___x_2418_; uint8_t v___x_2419_; 
v_a_2414_ = lean_ctor_get(v___x_2413_, 0);
lean_inc(v_a_2414_);
lean_dec_ref_known(v___x_2413_, 1);
v_fst_2415_ = lean_ctor_get(v_a_2414_, 0);
lean_inc(v_fst_2415_);
v_snd_2416_ = lean_ctor_get(v_a_2414_, 1);
lean_inc(v_snd_2416_);
lean_dec(v_a_2414_);
v___x_2417_ = lean_ptr_addr(v_binderType_2406_);
v___x_2418_ = lean_ptr_addr(v_fst_2411_);
v___x_2419_ = lean_usize_dec_eq(v___x_2417_, v___x_2418_);
if (v___x_2419_ == 0)
{
lean_object* v___x_2420_; 
lean_inc(v_binderName_2405_);
v___x_2420_ = l_Lean_Expr_lam___override(v_binderName_2405_, v_fst_2411_, v_fst_2415_, v_binderInfo_2408_);
v_e_x27_2347_ = v___x_2420_;
v___y_2348_ = v_snd_2416_;
goto v___jp_2346_;
}
else
{
size_t v___x_2421_; size_t v___x_2422_; uint8_t v___x_2423_; 
v___x_2421_ = lean_ptr_addr(v_body_2407_);
v___x_2422_ = lean_ptr_addr(v_fst_2415_);
v___x_2423_ = lean_usize_dec_eq(v___x_2421_, v___x_2422_);
if (v___x_2423_ == 0)
{
lean_object* v___x_2424_; 
lean_inc(v_binderName_2405_);
v___x_2424_ = l_Lean_Expr_lam___override(v_binderName_2405_, v_fst_2411_, v_fst_2415_, v_binderInfo_2408_);
v_e_x27_2347_ = v___x_2424_;
v___y_2348_ = v_snd_2416_;
goto v___jp_2346_;
}
else
{
uint8_t v___x_2425_; 
v___x_2425_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2408_, v_binderInfo_2408_);
if (v___x_2425_ == 0)
{
lean_object* v___x_2426_; 
lean_inc(v_binderName_2405_);
v___x_2426_ = l_Lean_Expr_lam___override(v_binderName_2405_, v_fst_2411_, v_fst_2415_, v_binderInfo_2408_);
v_e_x27_2347_ = v___x_2426_;
v___y_2348_ = v_snd_2416_;
goto v___jp_2346_;
}
else
{
lean_dec(v_fst_2415_);
lean_dec(v_fst_2411_);
lean_inc_ref(v_e_2327_);
v_e_x27_2347_ = v_e_2327_;
v___y_2348_ = v_snd_2416_;
goto v___jp_2346_;
}
}
}
}
else
{
lean_dec(v_fst_2411_);
lean_dec_ref_known(v_e_2327_, 3);
return v___x_2413_;
}
}
else
{
lean_dec_ref_known(v_e_2327_, 3);
return v___x_2409_;
}
}
case 7:
{
lean_object* v_binderName_2427_; lean_object* v_binderType_2428_; lean_object* v_body_2429_; uint8_t v_binderInfo_2430_; lean_object* v___x_2431_; 
v_binderName_2427_ = lean_ctor_get(v_e_2327_, 0);
v_binderType_2428_ = lean_ctor_get(v_e_2327_, 1);
v_body_2429_ = lean_ctor_get(v_e_2327_, 2);
v_binderInfo_2430_ = lean_ctor_get_uint8(v_e_2327_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_2428_);
v___x_2431_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_binderType_2428_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v_a_2432_; lean_object* v_fst_2433_; lean_object* v_snd_2434_; lean_object* v___x_2435_; 
v_a_2432_ = lean_ctor_get(v___x_2431_, 0);
lean_inc(v_a_2432_);
lean_dec_ref_known(v___x_2431_, 1);
v_fst_2433_ = lean_ctor_get(v_a_2432_, 0);
lean_inc(v_fst_2433_);
v_snd_2434_ = lean_ctor_get(v_a_2432_, 1);
lean_inc(v_snd_2434_);
lean_dec(v_a_2432_);
lean_inc_ref(v_body_2429_);
v___x_2435_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2429_, v_a_2328_, v_snd_2434_);
if (lean_obj_tag(v___x_2435_) == 0)
{
lean_object* v_a_2436_; lean_object* v_fst_2437_; lean_object* v_snd_2438_; size_t v___x_2439_; size_t v___x_2440_; uint8_t v___x_2441_; 
v_a_2436_ = lean_ctor_get(v___x_2435_, 0);
lean_inc(v_a_2436_);
lean_dec_ref_known(v___x_2435_, 1);
v_fst_2437_ = lean_ctor_get(v_a_2436_, 0);
lean_inc(v_fst_2437_);
v_snd_2438_ = lean_ctor_get(v_a_2436_, 1);
lean_inc(v_snd_2438_);
lean_dec(v_a_2436_);
v___x_2439_ = lean_ptr_addr(v_binderType_2428_);
v___x_2440_ = lean_ptr_addr(v_fst_2433_);
v___x_2441_ = lean_usize_dec_eq(v___x_2439_, v___x_2440_);
if (v___x_2441_ == 0)
{
lean_object* v___x_2442_; 
lean_inc(v_binderName_2427_);
v___x_2442_ = l_Lean_Expr_forallE___override(v_binderName_2427_, v_fst_2433_, v_fst_2437_, v_binderInfo_2430_);
v_e_x27_2347_ = v___x_2442_;
v___y_2348_ = v_snd_2438_;
goto v___jp_2346_;
}
else
{
size_t v___x_2443_; size_t v___x_2444_; uint8_t v___x_2445_; 
v___x_2443_ = lean_ptr_addr(v_body_2429_);
v___x_2444_ = lean_ptr_addr(v_fst_2437_);
v___x_2445_ = lean_usize_dec_eq(v___x_2443_, v___x_2444_);
if (v___x_2445_ == 0)
{
lean_object* v___x_2446_; 
lean_inc(v_binderName_2427_);
v___x_2446_ = l_Lean_Expr_forallE___override(v_binderName_2427_, v_fst_2433_, v_fst_2437_, v_binderInfo_2430_);
v_e_x27_2347_ = v___x_2446_;
v___y_2348_ = v_snd_2438_;
goto v___jp_2346_;
}
else
{
uint8_t v___x_2447_; 
v___x_2447_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_2430_, v_binderInfo_2430_);
if (v___x_2447_ == 0)
{
lean_object* v___x_2448_; 
lean_inc(v_binderName_2427_);
v___x_2448_ = l_Lean_Expr_forallE___override(v_binderName_2427_, v_fst_2433_, v_fst_2437_, v_binderInfo_2430_);
v_e_x27_2347_ = v___x_2448_;
v___y_2348_ = v_snd_2438_;
goto v___jp_2346_;
}
else
{
lean_dec(v_fst_2437_);
lean_dec(v_fst_2433_);
lean_inc_ref(v_e_2327_);
v_e_x27_2347_ = v_e_2327_;
v___y_2348_ = v_snd_2438_;
goto v___jp_2346_;
}
}
}
}
else
{
lean_dec(v_fst_2433_);
lean_dec_ref_known(v_e_2327_, 3);
return v___x_2435_;
}
}
else
{
lean_dec_ref_known(v_e_2327_, 3);
return v___x_2431_;
}
}
case 8:
{
lean_object* v_declName_2449_; lean_object* v_type_2450_; lean_object* v_value_2451_; lean_object* v_body_2452_; uint8_t v_nondep_2453_; lean_object* v___x_2454_; 
v_declName_2449_ = lean_ctor_get(v_e_2327_, 0);
v_type_2450_ = lean_ctor_get(v_e_2327_, 1);
v_value_2451_ = lean_ctor_get(v_e_2327_, 2);
v_body_2452_ = lean_ctor_get(v_e_2327_, 3);
v_nondep_2453_ = lean_ctor_get_uint8(v_e_2327_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_2450_);
v___x_2454_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_type_2450_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2454_) == 0)
{
lean_object* v_a_2455_; lean_object* v_fst_2456_; lean_object* v_snd_2457_; lean_object* v___x_2458_; 
v_a_2455_ = lean_ctor_get(v___x_2454_, 0);
lean_inc(v_a_2455_);
lean_dec_ref_known(v___x_2454_, 1);
v_fst_2456_ = lean_ctor_get(v_a_2455_, 0);
lean_inc(v_fst_2456_);
v_snd_2457_ = lean_ctor_get(v_a_2455_, 1);
lean_inc(v_snd_2457_);
lean_dec(v_a_2455_);
lean_inc_ref(v_value_2451_);
v___x_2458_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_value_2451_, v_a_2328_, v_snd_2457_);
if (lean_obj_tag(v___x_2458_) == 0)
{
lean_object* v_a_2459_; lean_object* v_fst_2460_; lean_object* v_snd_2461_; lean_object* v___x_2462_; 
v_a_2459_ = lean_ctor_get(v___x_2458_, 0);
lean_inc(v_a_2459_);
lean_dec_ref_known(v___x_2458_, 1);
v_fst_2460_ = lean_ctor_get(v_a_2459_, 0);
lean_inc(v_fst_2460_);
v_snd_2461_ = lean_ctor_get(v_a_2459_, 1);
lean_inc(v_snd_2461_);
lean_dec(v_a_2459_);
lean_inc_ref(v_body_2452_);
v___x_2462_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_body_2452_, v_a_2328_, v_snd_2461_);
if (lean_obj_tag(v___x_2462_) == 0)
{
lean_object* v_a_2463_; lean_object* v_fst_2464_; lean_object* v_snd_2465_; uint8_t v___x_2466_; size_t v___x_2467_; size_t v___x_2468_; uint8_t v___x_2469_; 
v_a_2463_ = lean_ctor_get(v___x_2462_, 0);
lean_inc(v_a_2463_);
lean_dec_ref_known(v___x_2462_, 1);
v_fst_2464_ = lean_ctor_get(v_a_2463_, 0);
lean_inc(v_fst_2464_);
v_snd_2465_ = lean_ctor_get(v_a_2463_, 1);
lean_inc(v_snd_2465_);
lean_dec(v_a_2463_);
v___x_2466_ = 0;
v___x_2467_ = lean_ptr_addr(v_type_2450_);
v___x_2468_ = lean_ptr_addr(v_fst_2456_);
v___x_2469_ = lean_usize_dec_eq(v___x_2467_, v___x_2468_);
if (v___x_2469_ == 0)
{
lean_object* v___x_2470_; 
lean_inc(v_declName_2449_);
v___x_2470_ = l_Lean_Expr_letE___override(v_declName_2449_, v_fst_2456_, v_fst_2460_, v_fst_2464_, v___x_2466_);
v_e_x27_2347_ = v___x_2470_;
v___y_2348_ = v_snd_2465_;
goto v___jp_2346_;
}
else
{
size_t v___x_2471_; size_t v___x_2472_; uint8_t v___x_2473_; 
v___x_2471_ = lean_ptr_addr(v_value_2451_);
v___x_2472_ = lean_ptr_addr(v_fst_2460_);
v___x_2473_ = lean_usize_dec_eq(v___x_2471_, v___x_2472_);
if (v___x_2473_ == 0)
{
lean_object* v___x_2474_; 
lean_inc(v_declName_2449_);
v___x_2474_ = l_Lean_Expr_letE___override(v_declName_2449_, v_fst_2456_, v_fst_2460_, v_fst_2464_, v___x_2466_);
v_e_x27_2347_ = v___x_2474_;
v___y_2348_ = v_snd_2465_;
goto v___jp_2346_;
}
else
{
size_t v___x_2475_; size_t v___x_2476_; uint8_t v___x_2477_; 
v___x_2475_ = lean_ptr_addr(v_body_2452_);
v___x_2476_ = lean_ptr_addr(v_fst_2464_);
v___x_2477_ = lean_usize_dec_eq(v___x_2475_, v___x_2476_);
if (v___x_2477_ == 0)
{
lean_object* v___x_2478_; 
lean_inc(v_declName_2449_);
v___x_2478_ = l_Lean_Expr_letE___override(v_declName_2449_, v_fst_2456_, v_fst_2460_, v_fst_2464_, v___x_2466_);
v_e_x27_2347_ = v___x_2478_;
v___y_2348_ = v_snd_2465_;
goto v___jp_2346_;
}
else
{
if (v_nondep_2453_ == 0)
{
lean_dec(v_fst_2464_);
lean_dec(v_fst_2460_);
lean_dec(v_fst_2456_);
lean_inc_ref(v_e_2327_);
v_e_x27_2347_ = v_e_2327_;
v___y_2348_ = v_snd_2465_;
goto v___jp_2346_;
}
else
{
lean_object* v___x_2479_; 
lean_inc(v_declName_2449_);
v___x_2479_ = l_Lean_Expr_letE___override(v_declName_2449_, v_fst_2456_, v_fst_2460_, v_fst_2464_, v___x_2466_);
v_e_x27_2347_ = v___x_2479_;
v___y_2348_ = v_snd_2465_;
goto v___jp_2346_;
}
}
}
}
}
else
{
lean_dec(v_fst_2460_);
lean_dec(v_fst_2456_);
lean_dec_ref_known(v_e_2327_, 4);
return v___x_2462_;
}
}
else
{
lean_dec(v_fst_2456_);
lean_dec_ref_known(v_e_2327_, 4);
return v___x_2458_;
}
}
else
{
lean_dec_ref_known(v_e_2327_, 4);
return v___x_2454_;
}
}
case 10:
{
lean_object* v_expr_2480_; lean_object* v___x_2481_; 
v_expr_2480_ = lean_ctor_get(v_e_2327_, 1);
lean_inc_ref(v_expr_2480_);
v___x_2481_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_expr_2480_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2481_) == 0)
{
lean_object* v_a_2482_; lean_object* v_fst_2483_; lean_object* v_snd_2484_; 
v_a_2482_ = lean_ctor_get(v___x_2481_, 0);
lean_inc(v_a_2482_);
lean_dec_ref_known(v___x_2481_, 1);
v_fst_2483_ = lean_ctor_get(v_a_2482_, 0);
lean_inc(v_fst_2483_);
v_snd_2484_ = lean_ctor_get(v_a_2482_, 1);
lean_inc(v_snd_2484_);
lean_dec(v_a_2482_);
v_e_x27_2347_ = v_fst_2483_;
v___y_2348_ = v_snd_2484_;
goto v___jp_2346_;
}
else
{
lean_dec_ref_known(v_e_2327_, 2);
return v___x_2481_;
}
}
case 11:
{
lean_object* v_typeName_2485_; lean_object* v_idx_2486_; lean_object* v_struct_2487_; lean_object* v___x_2488_; 
v_typeName_2485_ = lean_ctor_get(v_e_2327_, 0);
v_idx_2486_ = lean_ctor_get(v_e_2327_, 1);
v_struct_2487_ = lean_ctor_get(v_e_2327_, 2);
lean_inc_ref(v_struct_2487_);
v___x_2488_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_struct_2487_, v_a_2328_, v_a_2329_);
if (lean_obj_tag(v___x_2488_) == 0)
{
lean_object* v_a_2489_; lean_object* v_fst_2490_; lean_object* v_snd_2491_; size_t v___x_2492_; size_t v___x_2493_; uint8_t v___x_2494_; 
v_a_2489_ = lean_ctor_get(v___x_2488_, 0);
lean_inc(v_a_2489_);
lean_dec_ref_known(v___x_2488_, 1);
v_fst_2490_ = lean_ctor_get(v_a_2489_, 0);
lean_inc(v_fst_2490_);
v_snd_2491_ = lean_ctor_get(v_a_2489_, 1);
lean_inc(v_snd_2491_);
lean_dec(v_a_2489_);
v___x_2492_ = lean_ptr_addr(v_struct_2487_);
v___x_2493_ = lean_ptr_addr(v_fst_2490_);
v___x_2494_ = lean_usize_dec_eq(v___x_2492_, v___x_2493_);
if (v___x_2494_ == 0)
{
lean_object* v___x_2495_; 
lean_inc(v_idx_2486_);
lean_inc(v_typeName_2485_);
v___x_2495_ = l_Lean_Expr_proj___override(v_typeName_2485_, v_idx_2486_, v_fst_2490_);
v_e_x27_2347_ = v___x_2495_;
v___y_2348_ = v_snd_2491_;
goto v___jp_2346_;
}
else
{
lean_dec(v_fst_2490_);
lean_inc_ref(v_e_2327_);
v_e_x27_2347_ = v_e_2327_;
v___y_2348_ = v_snd_2491_;
goto v___jp_2346_;
}
}
else
{
lean_dec_ref_known(v_e_2327_, 3);
return v___x_2488_;
}
}
default: 
{
lean_inc(v_recursorMap_2366_);
lean_inc_ref(v_noMDataExprs_2362_);
lean_inc_ref(v_visitedConstants_2361_);
lean_inc_ref(v_visitedExprs_2360_);
lean_inc_ref(v_visitedLevels_2359_);
lean_inc_ref(v_visitedNames_2358_);
lean_dec_ref(v_a_2329_);
lean_inc_ref(v_e_2327_);
v_e_x27_2332_ = v_e_2327_;
v_visitedNames_2333_ = v_visitedNames_2358_;
v_visitedLevels_2334_ = v_visitedLevels_2359_;
v_visitedExprs_2335_ = v_visitedExprs_2360_;
v_visitedConstants_2336_ = v_visitedConstants_2361_;
v_noMDataExprs_2337_ = v_noMDataExprs_2362_;
v_exportMData_2338_ = v_exportMData_2363_;
v_exportUnsafe_2339_ = v_exportUnsafe_2364_;
v_ignoreMissing_2340_ = v_ignoreMissing_2365_;
v_recursorMap_2341_ = v_recursorMap_2366_;
goto v___jp_2331_;
}
}
}
v___jp_2331_:
{
lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; 
lean_inc_ref(v_e_x27_2332_);
v___x_2342_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_noMDataExprs_2337_, v_e_2327_, v_e_x27_2332_);
v___x_2343_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_2343_, 0, v_visitedNames_2333_);
lean_ctor_set(v___x_2343_, 1, v_visitedLevels_2334_);
lean_ctor_set(v___x_2343_, 2, v_visitedExprs_2335_);
lean_ctor_set(v___x_2343_, 3, v_visitedConstants_2336_);
lean_ctor_set(v___x_2343_, 4, v___x_2342_);
lean_ctor_set(v___x_2343_, 5, v_recursorMap_2341_);
lean_ctor_set_uint8(v___x_2343_, sizeof(void*)*6, v_exportMData_2338_);
lean_ctor_set_uint8(v___x_2343_, sizeof(void*)*6 + 1, v_exportUnsafe_2339_);
lean_ctor_set_uint8(v___x_2343_, sizeof(void*)*6 + 2, v_ignoreMissing_2340_);
v___x_2344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2344_, 0, v_e_x27_2332_);
lean_ctor_set(v___x_2344_, 1, v___x_2343_);
v___x_2345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2345_, 0, v___x_2344_);
return v___x_2345_;
}
v___jp_2346_:
{
lean_object* v_visitedNames_2349_; lean_object* v_visitedLevels_2350_; lean_object* v_visitedExprs_2351_; lean_object* v_visitedConstants_2352_; lean_object* v_noMDataExprs_2353_; uint8_t v_exportMData_2354_; uint8_t v_exportUnsafe_2355_; uint8_t v_ignoreMissing_2356_; lean_object* v_recursorMap_2357_; 
v_visitedNames_2349_ = lean_ctor_get(v___y_2348_, 0);
lean_inc_ref(v_visitedNames_2349_);
v_visitedLevels_2350_ = lean_ctor_get(v___y_2348_, 1);
lean_inc_ref(v_visitedLevels_2350_);
v_visitedExprs_2351_ = lean_ctor_get(v___y_2348_, 2);
lean_inc_ref(v_visitedExprs_2351_);
v_visitedConstants_2352_ = lean_ctor_get(v___y_2348_, 3);
lean_inc_ref(v_visitedConstants_2352_);
v_noMDataExprs_2353_ = lean_ctor_get(v___y_2348_, 4);
lean_inc_ref(v_noMDataExprs_2353_);
v_exportMData_2354_ = lean_ctor_get_uint8(v___y_2348_, sizeof(void*)*6);
v_exportUnsafe_2355_ = lean_ctor_get_uint8(v___y_2348_, sizeof(void*)*6 + 1);
v_ignoreMissing_2356_ = lean_ctor_get_uint8(v___y_2348_, sizeof(void*)*6 + 2);
v_recursorMap_2357_ = lean_ctor_get(v___y_2348_, 5);
lean_inc(v_recursorMap_2357_);
lean_dec_ref(v___y_2348_);
v_e_x27_2332_ = v_e_x27_2347_;
v_visitedNames_2333_ = v_visitedNames_2349_;
v_visitedLevels_2334_ = v_visitedLevels_2350_;
v_visitedExprs_2335_ = v_visitedExprs_2351_;
v_visitedConstants_2336_ = v_visitedConstants_2352_;
v_noMDataExprs_2337_ = v_noMDataExprs_2353_;
v_exportMData_2338_ = v_exportMData_2354_;
v_exportUnsafe_2339_ = v_exportUnsafe_2355_;
v_ignoreMissing_2340_ = v_ignoreMissing_2356_;
v_recursorMap_2341_ = v_recursorMap_2357_;
goto v___jp_2331_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_removeMData___boxed(lean_object* v_e_2496_, lean_object* v_a_2497_, lean_object* v_a_2498_, lean_object* v_a_2499_){
_start:
{
lean_object* v_res_2500_; 
v_res_2500_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_2496_, v_a_2497_, v_a_2498_);
lean_dec_ref(v_a_2497_);
return v_res_2500_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0(lean_object* v_00_u03b2_2501_, lean_object* v_m_2502_, lean_object* v_a_2503_, lean_object* v_b_2504_){
_start:
{
lean_object* v___x_2505_; 
v___x_2505_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_m_2502_, v_a_2503_, v_b_2504_);
return v___x_2505_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(lean_object* v_00_u03b2_2506_, lean_object* v_m_2507_, lean_object* v_a_2508_){
_start:
{
lean_object* v___x_2509_; 
v___x_2509_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_m_2507_, v_a_2508_);
return v___x_2509_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___boxed(lean_object* v_00_u03b2_2510_, lean_object* v_m_2511_, lean_object* v_a_2512_){
_start:
{
lean_object* v_res_2513_; 
v_res_2513_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1(v_00_u03b2_2510_, v_m_2511_, v_a_2512_);
lean_dec_ref(v_a_2512_);
lean_dec_ref(v_m_2511_);
return v_res_2513_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(lean_object* v_00_u03b2_2514_, lean_object* v_a_2515_, lean_object* v_x_2516_){
_start:
{
uint8_t v___x_2517_; 
v___x_2517_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___redArg(v_a_2515_, v_x_2516_);
return v___x_2517_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2518_, lean_object* v_a_2519_, lean_object* v_x_2520_){
_start:
{
uint8_t v_res_2521_; lean_object* v_r_2522_; 
v_res_2521_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__0(v_00_u03b2_2518_, v_a_2519_, v_x_2520_);
lean_dec(v_x_2520_);
lean_dec_ref(v_a_2519_);
v_r_2522_ = lean_box(v_res_2521_);
return v_r_2522_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1(lean_object* v_00_u03b2_2523_, lean_object* v_data_2524_){
_start:
{
lean_object* v___x_2525_; 
v___x_2525_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1___redArg(v_data_2524_);
return v___x_2525_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2(lean_object* v_00_u03b2_2526_, lean_object* v_a_2527_, lean_object* v_b_2528_, lean_object* v_x_2529_){
_start:
{
lean_object* v___x_2530_; 
v___x_2530_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__2___redArg(v_a_2527_, v_b_2528_, v_x_2529_);
return v___x_2530_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(lean_object* v_00_u03b2_2531_, lean_object* v_a_2532_, lean_object* v_x_2533_){
_start:
{
lean_object* v___x_2534_; 
v___x_2534_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___redArg(v_a_2532_, v_x_2533_);
return v___x_2534_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4___boxed(lean_object* v_00_u03b2_2535_, lean_object* v_a_2536_, lean_object* v_x_2537_){
_start:
{
lean_object* v_res_2538_; 
v_res_2538_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1_spec__4(v_00_u03b2_2535_, v_a_2536_, v_x_2537_);
lean_dec(v_x_2537_);
lean_dec_ref(v_a_2536_);
return v_res_2538_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2539_, lean_object* v_i_2540_, lean_object* v_source_2541_, lean_object* v_target_2542_){
_start:
{
lean_object* v___x_2543_; 
v___x_2543_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3___redArg(v_i_2540_, v_source_2541_, v_target_2542_);
return v___x_2543_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_2544_, lean_object* v_x_2545_, lean_object* v_x_2546_){
_start:
{
lean_object* v___x_2547_; 
v___x_2547_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0_spec__1_spec__3_spec__5___redArg(v_x_2545_, v_x_2546_);
return v___x_2547_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(lean_object* v_d_2548_, lean_object* v_a_2549_, lean_object* v_a_2550_){
_start:
{
lean_object* v_out_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; uint8_t v___x_2559_; 
v_out_2552_ = lean_ctor_get(v_a_2549_, 1);
v___x_2553_ = lean_st_ref_take(v_out_2552_);
v___x_2554_ = l_LeanExport_Scan_writeDeclLine(v_d_2548_, v___x_2553_);
v___x_2555_ = lean_st_ref_put(v_out_2552_, v___x_2554_);
v___x_2556_ = lean_st_ref_get(v_out_2552_);
v___x_2557_ = lean_unsigned_to_nat(1048576u);
v___x_2558_ = lean_byte_array_size(v___x_2556_);
lean_dec(v___x_2556_);
v___x_2559_ = lean_nat_dec_le(v___x_2557_, v___x_2558_);
if (v___x_2559_ == 0)
{
lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; 
v___x_2560_ = lean_box(0);
v___x_2561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2561_, 0, v___x_2560_);
lean_ctor_set(v___x_2561_, 1, v_a_2550_);
v___x_2562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2562_, 0, v___x_2561_);
return v___x_2562_;
}
else
{
lean_object* v___x_2563_; 
v___x_2563_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_2552_);
if (lean_obj_tag(v___x_2563_) == 0)
{
lean_object* v_a_2564_; lean_object* v___x_2566_; uint8_t v_isShared_2567_; uint8_t v_isSharedCheck_2572_; 
v_a_2564_ = lean_ctor_get(v___x_2563_, 0);
v_isSharedCheck_2572_ = !lean_is_exclusive(v___x_2563_);
if (v_isSharedCheck_2572_ == 0)
{
v___x_2566_ = v___x_2563_;
v_isShared_2567_ = v_isSharedCheck_2572_;
goto v_resetjp_2565_;
}
else
{
lean_inc(v_a_2564_);
lean_dec(v___x_2563_);
v___x_2566_ = lean_box(0);
v_isShared_2567_ = v_isSharedCheck_2572_;
goto v_resetjp_2565_;
}
v_resetjp_2565_:
{
lean_object* v___x_2568_; lean_object* v___x_2570_; 
v___x_2568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2568_, 0, v_a_2564_);
lean_ctor_set(v___x_2568_, 1, v_a_2550_);
if (v_isShared_2567_ == 0)
{
lean_ctor_set(v___x_2566_, 0, v___x_2568_);
v___x_2570_ = v___x_2566_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v___x_2568_);
v___x_2570_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
return v___x_2570_;
}
}
}
else
{
lean_object* v_a_2573_; lean_object* v___x_2575_; uint8_t v_isShared_2576_; uint8_t v_isSharedCheck_2580_; 
lean_dec_ref(v_a_2550_);
v_a_2573_ = lean_ctor_get(v___x_2563_, 0);
v_isSharedCheck_2580_ = !lean_is_exclusive(v___x_2563_);
if (v_isSharedCheck_2580_ == 0)
{
v___x_2575_ = v___x_2563_;
v_isShared_2576_ = v_isSharedCheck_2580_;
goto v_resetjp_2574_;
}
else
{
lean_inc(v_a_2573_);
lean_dec(v___x_2563_);
v___x_2575_ = lean_box(0);
v_isShared_2576_ = v_isSharedCheck_2580_;
goto v_resetjp_2574_;
}
v_resetjp_2574_:
{
lean_object* v___x_2578_; 
if (v_isShared_2576_ == 0)
{
v___x_2578_ = v___x_2575_;
goto v_reusejp_2577_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v_a_2573_);
v___x_2578_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2577_;
}
v_reusejp_2577_:
{
return v___x_2578_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj___boxed(lean_object* v_d_2581_, lean_object* v_a_2582_, lean_object* v_a_2583_, lean_object* v_a_2584_){
_start:
{
lean_object* v_res_2585_; 
v_res_2585_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v_d_2581_, v_a_2582_, v_a_2583_);
lean_dec_ref(v_a_2582_);
return v_res_2585_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__24(lean_object* v_msg_2586_, lean_object* v___y_2587_, lean_object* v___y_2588_){
_start:
{
lean_object* v___x_2590_; lean_object* v___f_2591_; lean_object* v___f_2592_; lean_object* v___f_2593_; lean_object* v___f_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___f_2603_; lean_object* v___x_121472__overap_2604_; lean_object* v___x_2605_; 
v___x_2590_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2591_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2591_, 0, v___x_2590_);
v___f_2592_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2592_, 0, v___x_2590_);
v___f_2593_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2593_, 0, v___x_2590_);
v___f_2594_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2594_, 0, v___x_2590_);
v___x_2595_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2595_, 0, lean_box(0));
lean_closure_set(v___x_2595_, 1, lean_box(0));
lean_closure_set(v___x_2595_, 2, v___x_2590_);
v___x_2596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2596_, 0, v___x_2595_);
lean_ctor_set(v___x_2596_, 1, v___f_2591_);
v___x_2597_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2597_, 0, lean_box(0));
lean_closure_set(v___x_2597_, 1, lean_box(0));
lean_closure_set(v___x_2597_, 2, v___x_2590_);
v___x_2598_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2598_, 0, v___x_2596_);
lean_ctor_set(v___x_2598_, 1, v___x_2597_);
lean_ctor_set(v___x_2598_, 2, v___f_2592_);
lean_ctor_set(v___x_2598_, 3, v___f_2593_);
lean_ctor_set(v___x_2598_, 4, v___f_2594_);
v___x_2599_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2599_, 0, lean_box(0));
lean_closure_set(v___x_2599_, 1, lean_box(0));
lean_closure_set(v___x_2599_, 2, v___x_2590_);
v___x_2600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2600_, 0, v___x_2598_);
lean_ctor_set(v___x_2600_, 1, v___x_2599_);
v___x_2601_ = ((lean_object*)(l___private_LeanExport_Basic_0__instInhabitedExprRec));
v___x_2602_ = l_instInhabitedOfMonad___redArg(v___x_2600_, v___x_2601_);
v___f_2603_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2603_, 0, v___x_2602_);
v___x_121472__overap_2604_ = lean_panic_fn_borrowed(v___f_2603_, v_msg_2586_);
lean_dec_ref(v___f_2603_);
lean_inc_ref(v___y_2587_);
v___x_2605_ = lean_apply_3(v___x_121472__overap_2604_, v___y_2587_, v___y_2588_, lean_box(0));
return v___x_2605_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpExprAux_spec__24___boxed(lean_object* v_msg_2606_, lean_object* v___y_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_){
_start:
{
lean_object* v_res_2610_; 
v_res_2610_ = l_panic___at___00LeanExport_dumpExprAux_spec__24(v_msg_2606_, v___y_2607_, v___y_2608_);
lean_dec_ref(v___y_2607_);
return v_res_2610_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4(lean_object* v_msg_2611_, lean_object* v___y_2612_, lean_object* v___y_2613_){
_start:
{
lean_object* v___x_2615_; lean_object* v___f_2616_; lean_object* v___f_2617_; lean_object* v___f_2618_; lean_object* v___f_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___f_2628_; lean_object* v___x_114074__overap_2629_; lean_object* v___x_2630_; 
v___x_2615_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2616_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2616_, 0, v___x_2615_);
v___f_2617_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2617_, 0, v___x_2615_);
v___f_2618_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2618_, 0, v___x_2615_);
v___f_2619_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2619_, 0, v___x_2615_);
v___x_2620_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2620_, 0, lean_box(0));
lean_closure_set(v___x_2620_, 1, lean_box(0));
lean_closure_set(v___x_2620_, 2, v___x_2615_);
v___x_2621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2621_, 0, v___x_2620_);
lean_ctor_set(v___x_2621_, 1, v___f_2616_);
v___x_2622_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2622_, 0, lean_box(0));
lean_closure_set(v___x_2622_, 1, lean_box(0));
lean_closure_set(v___x_2622_, 2, v___x_2615_);
v___x_2623_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2623_, 0, v___x_2621_);
lean_ctor_set(v___x_2623_, 1, v___x_2622_);
lean_ctor_set(v___x_2623_, 2, v___f_2617_);
lean_ctor_set(v___x_2623_, 3, v___f_2618_);
lean_ctor_set(v___x_2623_, 4, v___f_2619_);
v___x_2624_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2624_, 0, lean_box(0));
lean_closure_set(v___x_2624_, 1, lean_box(0));
lean_closure_set(v___x_2624_, 2, v___x_2615_);
v___x_2625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2625_, 0, v___x_2623_);
lean_ctor_set(v___x_2625_, 1, v___x_2624_);
v___x_2626_ = lean_box(0);
v___x_2627_ = l_instInhabitedOfMonad___redArg(v___x_2625_, v___x_2626_);
v___f_2628_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2628_, 0, v___x_2627_);
v___x_114074__overap_2629_ = lean_panic_fn_borrowed(v___f_2628_, v_msg_2611_);
lean_dec_ref(v___f_2628_);
lean_inc_ref(v___y_2612_);
v___x_2630_ = lean_apply_3(v___x_114074__overap_2629_, v___y_2612_, v___y_2613_, lean_box(0));
return v___x_2630_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__4___boxed(lean_object* v_msg_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_){
_start:
{
lean_object* v_res_2635_; 
v_res_2635_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v_msg_2631_, v___y_2632_, v___y_2633_);
lean_dec_ref(v___y_2632_);
return v_res_2635_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__5(lean_object* v_msg_2636_){
_start:
{
lean_object* v___x_2637_; lean_object* v___x_2638_; 
v___x_2637_ = l_Lean_instInhabitedConstantInfo_default;
v___x_2638_ = lean_panic_fn_borrowed(v___x_2637_, v_msg_2636_);
return v___x_2638_;
}
}
static lean_object* _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0(void){
_start:
{
lean_object* v___x_2639_; 
v___x_2639_ = l_Array_instInhabited___redArg();
return v___x_2639_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3(lean_object* v_msg_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_){
_start:
{
lean_object* v___x_2644_; lean_object* v___f_2645_; lean_object* v___f_2646_; lean_object* v___f_2647_; lean_object* v___f_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___f_2658_; lean_object* v___x_114062__overap_2659_; lean_object* v___x_2660_; 
v___x_2644_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2645_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2645_, 0, v___x_2644_);
v___f_2646_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2646_, 0, v___x_2644_);
v___f_2647_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2647_, 0, v___x_2644_);
v___f_2648_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2648_, 0, v___x_2644_);
v___x_2649_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2649_, 0, lean_box(0));
lean_closure_set(v___x_2649_, 1, lean_box(0));
lean_closure_set(v___x_2649_, 2, v___x_2644_);
v___x_2650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2649_);
lean_ctor_set(v___x_2650_, 1, v___f_2645_);
v___x_2651_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2651_, 0, lean_box(0));
lean_closure_set(v___x_2651_, 1, lean_box(0));
lean_closure_set(v___x_2651_, 2, v___x_2644_);
v___x_2652_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2650_);
lean_ctor_set(v___x_2652_, 1, v___x_2651_);
lean_ctor_set(v___x_2652_, 2, v___f_2646_);
lean_ctor_set(v___x_2652_, 3, v___f_2647_);
lean_ctor_set(v___x_2652_, 4, v___f_2648_);
v___x_2653_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2653_, 0, lean_box(0));
lean_closure_set(v___x_2653_, 1, lean_box(0));
lean_closure_set(v___x_2653_, 2, v___x_2644_);
v___x_2654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2654_, 0, v___x_2652_);
lean_ctor_set(v___x_2654_, 1, v___x_2653_);
v___x_2655_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2656_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2656_, 0, v___x_2655_);
v___x_2657_ = l_instInhabitedOfMonad___redArg(v___x_2654_, v___x_2656_);
v___f_2658_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2658_, 0, v___x_2657_);
v___x_114062__overap_2659_ = lean_panic_fn_borrowed(v___f_2658_, v_msg_2640_);
lean_dec_ref(v___f_2658_);
lean_inc_ref(v___y_2641_);
v___x_2660_ = lean_apply_3(v___x_114062__overap_2659_, v___y_2641_, v___y_2642_, lean_box(0));
return v___x_2660_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__3___boxed(lean_object* v_msg_2661_, lean_object* v___y_2662_, lean_object* v___y_2663_, lean_object* v___y_2664_){
_start:
{
lean_object* v_res_2665_; 
v_res_2665_ = l_panic___at___00LeanExport_dumpConstant_spec__3(v_msg_2661_, v___y_2662_, v___y_2663_);
lean_dec_ref(v___y_2662_);
return v_res_2665_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__2(void){
_start:
{
lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; 
v___x_2668_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__1));
v___x_2669_ = lean_unsigned_to_nat(8u);
v___x_2670_ = lean_unsigned_to_nat(313u);
v___x_2671_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0));
v___x_2672_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2673_ = l_mkPanicMessageWithDecl(v___x_2672_, v___x_2671_, v___x_2670_, v___x_2669_, v___x_2668_);
return v___x_2673_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__4(void){
_start:
{
lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2680_; 
v___x_2675_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__3));
v___x_2676_ = lean_unsigned_to_nat(13u);
v___x_2677_ = lean_unsigned_to_nat(315u);
v___x_2678_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0));
v___x_2679_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2680_ = l_mkPanicMessageWithDecl(v___x_2679_, v___x_2678_, v___x_2677_, v___x_2676_, v___x_2675_);
return v___x_2680_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8(void){
_start:
{
lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; 
v___x_2684_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__7));
v___x_2685_ = lean_unsigned_to_nat(14u);
v___x_2686_ = lean_unsigned_to_nat(22u);
v___x_2687_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__6));
v___x_2688_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__5));
v___x_2689_ = l_mkPanicMessageWithDecl(v___x_2688_, v___x_2687_, v___x_2686_, v___x_2685_, v___x_2684_);
return v___x_2689_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19(uint8_t v___x_2690_, lean_object* v_init_2691_, lean_object* v_x_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_){
_start:
{
lean_object* v_d_2697_; lean_object* v___y_2698_; 
if (lean_obj_tag(v_x_2692_) == 0)
{
lean_object* v_k_2702_; lean_object* v_l_2703_; lean_object* v_r_2704_; lean_object* v___x_2705_; 
v_k_2702_ = lean_ctor_get(v_x_2692_, 1);
lean_inc(v_k_2702_);
v_l_2703_ = lean_ctor_get(v_x_2692_, 3);
lean_inc(v_l_2703_);
v_r_2704_ = lean_ctor_get(v_x_2692_, 4);
lean_inc(v_r_2704_);
lean_dec_ref_known(v_x_2692_, 5);
v___x_2705_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19(v___x_2690_, v_init_2691_, v_l_2703_, v___y_2693_, v___y_2694_);
if (lean_obj_tag(v___x_2705_) == 0)
{
lean_object* v_a_2706_; lean_object* v_fst_2707_; 
v_a_2706_ = lean_ctor_get(v___x_2705_, 0);
lean_inc(v_a_2706_);
lean_dec_ref_known(v___x_2705_, 1);
v_fst_2707_ = lean_ctor_get(v_a_2706_, 0);
lean_inc(v_fst_2707_);
if (lean_obj_tag(v_fst_2707_) == 0)
{
lean_object* v_snd_2708_; lean_object* v_a_2709_; 
lean_dec(v_r_2704_);
lean_dec(v_k_2702_);
v_snd_2708_ = lean_ctor_get(v_a_2706_, 1);
lean_inc(v_snd_2708_);
lean_dec(v_a_2706_);
v_a_2709_ = lean_ctor_get(v_fst_2707_, 0);
lean_inc(v_a_2709_);
lean_dec_ref_known(v_fst_2707_, 1);
v_d_2697_ = v_a_2709_;
v___y_2698_ = v_snd_2708_;
goto v___jp_2696_;
}
else
{
lean_object* v_snd_2710_; lean_object* v_a_2711_; lean_object* v___y_2713_; lean_object* v___y_2717_; lean_object* v_env_2743_; lean_object* v___x_2744_; 
v_snd_2710_ = lean_ctor_get(v_a_2706_, 1);
lean_inc(v_snd_2710_);
lean_dec(v_a_2706_);
v_a_2711_ = lean_ctor_get(v_fst_2707_, 0);
lean_inc(v_a_2711_);
lean_dec_ref_known(v_fst_2707_, 1);
v_env_2743_ = lean_ctor_get(v___y_2693_, 0);
lean_inc_ref(v_env_2743_);
v___x_2744_ = l_Lean_Environment_find_x3f(v_env_2743_, v_k_2702_, v___x_2690_);
if (lean_obj_tag(v___x_2744_) == 0)
{
lean_object* v___x_2745_; lean_object* v___x_2746_; 
v___x_2745_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8);
v___x_2746_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2745_);
v___y_2717_ = v___x_2746_;
goto v___jp_2716_;
}
else
{
lean_object* v_val_2747_; 
v_val_2747_ = lean_ctor_get(v___x_2744_, 0);
lean_inc(v_val_2747_);
lean_dec_ref_known(v___x_2744_, 1);
v___y_2717_ = v_val_2747_;
goto v___jp_2716_;
}
v___jp_2712_:
{
lean_object* v___x_2714_; 
v___x_2714_ = lean_array_push(v_a_2711_, v___y_2713_);
v_init_2691_ = v___x_2714_;
v_x_2692_ = v_r_2704_;
v___y_2694_ = v_snd_2710_;
goto _start;
}
v___jp_2716_:
{
if (lean_obj_tag(v___y_2717_) == 6)
{
lean_object* v_val_2718_; uint8_t v_isUnsafe_2719_; 
v_val_2718_ = lean_ctor_get(v___y_2717_, 0);
lean_inc_ref(v_val_2718_);
lean_dec_ref_known(v___y_2717_, 1);
v_isUnsafe_2719_ = lean_ctor_get_uint8(v_val_2718_, sizeof(void*)*7 + 1);
if (v_isUnsafe_2719_ == 0)
{
v___y_2713_ = v_val_2718_;
goto v___jp_2712_;
}
else
{
if (v___x_2690_ == 0)
{
uint8_t v_exportUnsafe_2720_; 
v_exportUnsafe_2720_ = lean_ctor_get_uint8(v_snd_2710_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2720_ == 0)
{
lean_object* v___x_2721_; lean_object* v___x_2722_; 
lean_dec_ref(v_val_2718_);
lean_dec(v_a_2711_);
v___x_2721_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__2, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__2);
v___x_2722_ = l_panic___at___00LeanExport_dumpConstant_spec__3(v___x_2721_, v___y_2693_, v_snd_2710_);
if (lean_obj_tag(v___x_2722_) == 0)
{
lean_object* v_a_2723_; lean_object* v_fst_2724_; 
v_a_2723_ = lean_ctor_get(v___x_2722_, 0);
lean_inc(v_a_2723_);
lean_dec_ref_known(v___x_2722_, 1);
v_fst_2724_ = lean_ctor_get(v_a_2723_, 0);
lean_inc(v_fst_2724_);
if (lean_obj_tag(v_fst_2724_) == 0)
{
lean_object* v_snd_2725_; lean_object* v_a_2726_; 
lean_dec(v_r_2704_);
v_snd_2725_ = lean_ctor_get(v_a_2723_, 1);
lean_inc(v_snd_2725_);
lean_dec(v_a_2723_);
v_a_2726_ = lean_ctor_get(v_fst_2724_, 0);
lean_inc(v_a_2726_);
lean_dec_ref_known(v_fst_2724_, 1);
v_d_2697_ = v_a_2726_;
v___y_2698_ = v_snd_2725_;
goto v___jp_2696_;
}
else
{
lean_object* v_snd_2727_; lean_object* v_a_2728_; 
v_snd_2727_ = lean_ctor_get(v_a_2723_, 1);
lean_inc(v_snd_2727_);
lean_dec(v_a_2723_);
v_a_2728_ = lean_ctor_get(v_fst_2724_, 0);
lean_inc(v_a_2728_);
lean_dec_ref_known(v_fst_2724_, 1);
v_init_2691_ = v_a_2728_;
v_x_2692_ = v_r_2704_;
v___y_2694_ = v_snd_2727_;
goto _start;
}
}
else
{
lean_dec(v_r_2704_);
return v___x_2722_;
}
}
else
{
v___y_2713_ = v_val_2718_;
goto v___jp_2712_;
}
}
else
{
v___y_2713_ = v_val_2718_;
goto v___jp_2712_;
}
}
}
else
{
lean_object* v___x_2730_; lean_object* v___x_2731_; 
lean_dec_ref(v___y_2717_);
v___x_2730_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__4, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__4);
v___x_2731_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2730_, v___y_2693_, v_snd_2710_);
if (lean_obj_tag(v___x_2731_) == 0)
{
lean_object* v_a_2732_; lean_object* v_snd_2733_; 
v_a_2732_ = lean_ctor_get(v___x_2731_, 0);
lean_inc(v_a_2732_);
lean_dec_ref_known(v___x_2731_, 1);
v_snd_2733_ = lean_ctor_get(v_a_2732_, 1);
lean_inc(v_snd_2733_);
lean_dec(v_a_2732_);
v_init_2691_ = v_a_2711_;
v_x_2692_ = v_r_2704_;
v___y_2694_ = v_snd_2733_;
goto _start;
}
else
{
lean_object* v_a_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2742_; 
lean_dec(v_a_2711_);
lean_dec(v_r_2704_);
v_a_2735_ = lean_ctor_get(v___x_2731_, 0);
v_isSharedCheck_2742_ = !lean_is_exclusive(v___x_2731_);
if (v_isSharedCheck_2742_ == 0)
{
v___x_2737_ = v___x_2731_;
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_a_2735_);
lean_dec(v___x_2731_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2742_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2740_; 
if (v_isShared_2738_ == 0)
{
v___x_2740_ = v___x_2737_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v_a_2735_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
}
}
}
else
{
lean_dec(v_r_2704_);
lean_dec(v_k_2702_);
return v___x_2705_;
}
}
else
{
lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; 
v___x_2748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2748_, 0, v_init_2691_);
v___x_2749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2749_, 0, v___x_2748_);
lean_ctor_set(v___x_2749_, 1, v___y_2694_);
v___x_2750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2750_, 0, v___x_2749_);
return v___x_2750_;
}
v___jp_2696_:
{
lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; 
v___x_2699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2699_, 0, v_d_2697_);
v___x_2700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2700_, 0, v___x_2699_);
lean_ctor_set(v___x_2700_, 1, v___y_2698_);
v___x_2701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2701_, 0, v___x_2700_);
return v___x_2701_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___boxed(lean_object* v___x_2751_, lean_object* v_init_2752_, lean_object* v_x_2753_, lean_object* v___y_2754_, lean_object* v___y_2755_, lean_object* v___y_2756_){
_start:
{
uint8_t v___x_123424__boxed_2757_; lean_object* v_res_2758_; 
v___x_123424__boxed_2757_ = lean_unbox(v___x_2751_);
v_res_2758_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19(v___x_123424__boxed_2757_, v_init_2752_, v_x_2753_, v___y_2754_, v___y_2755_);
lean_dec_ref(v___y_2754_);
return v_res_2758_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__9(lean_object* v_msg_2759_, lean_object* v___y_2760_, lean_object* v___y_2761_){
_start:
{
lean_object* v___x_2763_; lean_object* v___f_2764_; lean_object* v___f_2765_; lean_object* v___f_2766_; lean_object* v___f_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___f_2780_; lean_object* v___x_114772__overap_2781_; lean_object* v___x_2782_; 
v___x_2763_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2764_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2764_, 0, v___x_2763_);
v___f_2765_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2765_, 0, v___x_2763_);
v___f_2766_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2766_, 0, v___x_2763_);
v___f_2767_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2767_, 0, v___x_2763_);
v___x_2768_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2768_, 0, lean_box(0));
lean_closure_set(v___x_2768_, 1, lean_box(0));
lean_closure_set(v___x_2768_, 2, v___x_2763_);
v___x_2769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2769_, 0, v___x_2768_);
lean_ctor_set(v___x_2769_, 1, v___f_2764_);
v___x_2770_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2770_, 0, lean_box(0));
lean_closure_set(v___x_2770_, 1, lean_box(0));
lean_closure_set(v___x_2770_, 2, v___x_2763_);
v___x_2771_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2771_, 0, v___x_2769_);
lean_ctor_set(v___x_2771_, 1, v___x_2770_);
lean_ctor_set(v___x_2771_, 2, v___f_2765_);
lean_ctor_set(v___x_2771_, 3, v___f_2766_);
lean_ctor_set(v___x_2771_, 4, v___f_2767_);
v___x_2772_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2772_, 0, lean_box(0));
lean_closure_set(v___x_2772_, 1, lean_box(0));
lean_closure_set(v___x_2772_, 2, v___x_2763_);
v___x_2773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2773_, 0, v___x_2771_);
lean_ctor_set(v___x_2773_, 1, v___x_2772_);
v___x_2774_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2775_ = lean_box(1);
v___x_2776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2776_, 0, v___x_2774_);
lean_ctor_set(v___x_2776_, 1, v___x_2775_);
v___x_2777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2777_, 0, v___x_2774_);
lean_ctor_set(v___x_2777_, 1, v___x_2776_);
v___x_2778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2778_, 0, v___x_2777_);
v___x_2779_ = l_instInhabitedOfMonad___redArg(v___x_2773_, v___x_2778_);
v___f_2780_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2780_, 0, v___x_2779_);
v___x_114772__overap_2781_ = lean_panic_fn_borrowed(v___f_2780_, v_msg_2759_);
lean_dec_ref(v___f_2780_);
lean_inc_ref(v___y_2760_);
v___x_2782_ = lean_apply_3(v___x_114772__overap_2781_, v___y_2760_, v___y_2761_, lean_box(0));
return v___x_2782_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__9___boxed(lean_object* v_msg_2783_, lean_object* v___y_2784_, lean_object* v___y_2785_, lean_object* v___y_2786_){
_start:
{
lean_object* v_res_2787_; 
v_res_2787_ = l_panic___at___00LeanExport_dumpConstant_spec__9(v_msg_2783_, v___y_2784_, v___y_2785_);
lean_dec_ref(v___y_2784_);
return v_res_2787_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___redArg(lean_object* v_t_2788_, lean_object* v_k_2789_){
_start:
{
if (lean_obj_tag(v_t_2788_) == 0)
{
lean_object* v_k_2790_; lean_object* v_v_2791_; lean_object* v_l_2792_; lean_object* v_r_2793_; uint8_t v___x_2794_; 
v_k_2790_ = lean_ctor_get(v_t_2788_, 1);
v_v_2791_ = lean_ctor_get(v_t_2788_, 2);
v_l_2792_ = lean_ctor_get(v_t_2788_, 3);
v_r_2793_ = lean_ctor_get(v_t_2788_, 4);
v___x_2794_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2789_, v_k_2790_);
switch(v___x_2794_)
{
case 0:
{
v_t_2788_ = v_l_2792_;
goto _start;
}
case 1:
{
lean_object* v___x_2796_; 
lean_inc(v_v_2791_);
v___x_2796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2796_, 0, v_v_2791_);
return v___x_2796_;
}
default: 
{
v_t_2788_ = v_r_2793_;
goto _start;
}
}
}
else
{
lean_object* v___x_2798_; 
v___x_2798_ = lean_box(0);
return v___x_2798_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___redArg___boxed(lean_object* v_t_2799_, lean_object* v_k_2800_){
_start:
{
lean_object* v_res_2801_; 
v_res_2801_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___redArg(v_t_2799_, v_k_2800_);
lean_dec(v_k_2800_);
lean_dec(v_t_2799_);
return v_res_2801_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6(lean_object* v_msg_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_){
_start:
{
lean_object* v___x_2806_; lean_object* v___f_2807_; lean_object* v___f_2808_; lean_object* v___f_2809_; lean_object* v___f_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___f_2820_; lean_object* v___x_114091__overap_2821_; lean_object* v___x_2822_; 
v___x_2806_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0, &l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0_once, _init_l_panic___at___00__private_LeanExport_Basic_0__LeanExport_dumpName_spec__1___closed__0);
v___f_2807_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2807_, 0, v___x_2806_);
v___f_2808_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2808_, 0, v___x_2806_);
v___f_2809_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_2809_, 0, v___x_2806_);
v___f_2810_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_2810_, 0, v___x_2806_);
v___x_2811_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_2811_, 0, lean_box(0));
lean_closure_set(v___x_2811_, 1, lean_box(0));
lean_closure_set(v___x_2811_, 2, v___x_2806_);
v___x_2812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2812_, 0, v___x_2811_);
lean_ctor_set(v___x_2812_, 1, v___f_2807_);
v___x_2813_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_2813_, 0, lean_box(0));
lean_closure_set(v___x_2813_, 1, lean_box(0));
lean_closure_set(v___x_2813_, 2, v___x_2806_);
v___x_2814_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2814_, 0, v___x_2812_);
lean_ctor_set(v___x_2814_, 1, v___x_2813_);
lean_ctor_set(v___x_2814_, 2, v___f_2808_);
lean_ctor_set(v___x_2814_, 3, v___f_2809_);
lean_ctor_set(v___x_2814_, 4, v___f_2810_);
v___x_2815_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_2815_, 0, lean_box(0));
lean_closure_set(v___x_2815_, 1, lean_box(0));
lean_closure_set(v___x_2815_, 2, v___x_2806_);
v___x_2816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2816_, 0, v___x_2814_);
lean_ctor_set(v___x_2816_, 1, v___x_2815_);
v___x_2817_ = lean_obj_once(&l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0, &l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0_once, _init_l_panic___at___00LeanExport_dumpConstant_spec__3___closed__0);
v___x_2818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2818_, 0, v___x_2817_);
v___x_2819_ = l_instInhabitedOfMonad___redArg(v___x_2816_, v___x_2818_);
v___f_2820_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2820_, 0, v___x_2819_);
v___x_114091__overap_2821_ = lean_panic_fn_borrowed(v___f_2820_, v_msg_2802_);
lean_dec_ref(v___f_2820_);
lean_inc_ref(v___y_2803_);
v___x_2822_ = lean_apply_3(v___x_114091__overap_2821_, v___y_2803_, v___y_2804_, lean_box(0));
return v___x_2822_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00LeanExport_dumpConstant_spec__6___boxed(lean_object* v_msg_2823_, lean_object* v___y_2824_, lean_object* v___y_2825_, lean_object* v___y_2826_){
_start:
{
lean_object* v_res_2827_; 
v_res_2827_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v_msg_2823_, v___y_2824_, v___y_2825_);
lean_dec_ref(v___y_2824_);
return v_res_2827_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1(void){
_start:
{
lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; 
v___x_2829_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__0));
v___x_2830_ = lean_unsigned_to_nat(10u);
v___x_2831_ = lean_unsigned_to_nat(293u);
v___x_2832_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0));
v___x_2833_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2834_ = l_mkPanicMessageWithDecl(v___x_2833_, v___x_2832_, v___x_2831_, v___x_2830_, v___x_2829_);
return v___x_2834_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3(void){
_start:
{
lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; 
v___x_2836_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__2));
v___x_2837_ = lean_unsigned_to_nat(15u);
v___x_2838_ = lean_unsigned_to_nat(295u);
v___x_2839_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0));
v___x_2840_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_2841_ = l_mkPanicMessageWithDecl(v___x_2840_, v___x_2839_, v___x_2838_, v___x_2837_, v___x_2836_);
return v___x_2841_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(uint8_t v___y_2842_, uint8_t v___x_2843_, lean_object* v_as_x27_2844_, lean_object* v_b_2845_, lean_object* v___y_2846_, lean_object* v___y_2847_){
_start:
{
if (lean_obj_tag(v_as_x27_2844_) == 0)
{
lean_object* v___x_2849_; lean_object* v___x_2850_; 
v___x_2849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2849_, 0, v_b_2845_);
lean_ctor_set(v___x_2849_, 1, v___y_2847_);
v___x_2850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2850_, 0, v___x_2849_);
return v___x_2850_;
}
else
{
lean_object* v_head_2851_; lean_object* v_tail_2852_; lean_object* v___y_2854_; lean_object* v___y_2858_; lean_object* v___y_2893_; lean_object* v_env_2909_; lean_object* v___x_2910_; 
v_head_2851_ = lean_ctor_get(v_as_x27_2844_, 0);
v_tail_2852_ = lean_ctor_get(v_as_x27_2844_, 1);
v_env_2909_ = lean_ctor_get(v___y_2846_, 0);
lean_inc(v_head_2851_);
lean_inc_ref(v_env_2909_);
v___x_2910_ = l_Lean_Environment_find_x3f(v_env_2909_, v_head_2851_, v___x_2843_);
if (lean_obj_tag(v___x_2910_) == 0)
{
lean_object* v___x_2911_; lean_object* v___x_2912_; 
v___x_2911_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8);
v___x_2912_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_2911_);
v___y_2893_ = v___x_2912_;
goto v___jp_2892_;
}
else
{
lean_object* v_val_2913_; 
v_val_2913_ = lean_ctor_get(v___x_2910_, 0);
lean_inc(v_val_2913_);
lean_dec_ref_known(v___x_2910_, 1);
v___y_2893_ = v_val_2913_;
goto v___jp_2892_;
}
v___jp_2853_:
{
lean_object* v___x_2855_; 
v___x_2855_ = lean_array_push(v_b_2845_, v___y_2854_);
v_as_x27_2844_ = v_tail_2852_;
v_b_2845_ = v___x_2855_;
goto _start;
}
v___jp_2857_:
{
uint8_t v_exportUnsafe_2859_; 
v_exportUnsafe_2859_ = lean_ctor_get_uint8(v___y_2847_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_2859_ == 0)
{
lean_object* v___x_2860_; lean_object* v___x_2861_; 
lean_dec_ref(v___y_2858_);
lean_dec_ref(v_b_2845_);
v___x_2860_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__1);
v___x_2861_ = l_panic___at___00LeanExport_dumpConstant_spec__6(v___x_2860_, v___y_2846_, v___y_2847_);
if (lean_obj_tag(v___x_2861_) == 0)
{
lean_object* v_a_2862_; lean_object* v___x_2864_; uint8_t v_isShared_2865_; uint8_t v_isSharedCheck_2883_; 
v_a_2862_ = lean_ctor_get(v___x_2861_, 0);
v_isSharedCheck_2883_ = !lean_is_exclusive(v___x_2861_);
if (v_isSharedCheck_2883_ == 0)
{
v___x_2864_ = v___x_2861_;
v_isShared_2865_ = v_isSharedCheck_2883_;
goto v_resetjp_2863_;
}
else
{
lean_inc(v_a_2862_);
lean_dec(v___x_2861_);
v___x_2864_ = lean_box(0);
v_isShared_2865_ = v_isSharedCheck_2883_;
goto v_resetjp_2863_;
}
v_resetjp_2863_:
{
lean_object* v_fst_2866_; 
v_fst_2866_ = lean_ctor_get(v_a_2862_, 0);
lean_inc(v_fst_2866_);
if (lean_obj_tag(v_fst_2866_) == 0)
{
lean_object* v_snd_2867_; lean_object* v___x_2869_; uint8_t v_isShared_2870_; uint8_t v_isSharedCheck_2878_; 
v_snd_2867_ = lean_ctor_get(v_a_2862_, 1);
v_isSharedCheck_2878_ = !lean_is_exclusive(v_a_2862_);
if (v_isSharedCheck_2878_ == 0)
{
lean_object* v_unused_2879_; 
v_unused_2879_ = lean_ctor_get(v_a_2862_, 0);
lean_dec(v_unused_2879_);
v___x_2869_ = v_a_2862_;
v_isShared_2870_ = v_isSharedCheck_2878_;
goto v_resetjp_2868_;
}
else
{
lean_inc(v_snd_2867_);
lean_dec(v_a_2862_);
v___x_2869_ = lean_box(0);
v_isShared_2870_ = v_isSharedCheck_2878_;
goto v_resetjp_2868_;
}
v_resetjp_2868_:
{
lean_object* v_a_2871_; lean_object* v___x_2873_; 
v_a_2871_ = lean_ctor_get(v_fst_2866_, 0);
lean_inc(v_a_2871_);
lean_dec_ref_known(v_fst_2866_, 1);
if (v_isShared_2870_ == 0)
{
lean_ctor_set(v___x_2869_, 0, v_a_2871_);
v___x_2873_ = v___x_2869_;
goto v_reusejp_2872_;
}
else
{
lean_object* v_reuseFailAlloc_2877_; 
v_reuseFailAlloc_2877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2877_, 0, v_a_2871_);
lean_ctor_set(v_reuseFailAlloc_2877_, 1, v_snd_2867_);
v___x_2873_ = v_reuseFailAlloc_2877_;
goto v_reusejp_2872_;
}
v_reusejp_2872_:
{
lean_object* v___x_2875_; 
if (v_isShared_2865_ == 0)
{
lean_ctor_set(v___x_2864_, 0, v___x_2873_);
v___x_2875_ = v___x_2864_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v___x_2873_);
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
else
{
lean_object* v_snd_2880_; lean_object* v_a_2881_; 
lean_del_object(v___x_2864_);
v_snd_2880_ = lean_ctor_get(v_a_2862_, 1);
lean_inc(v_snd_2880_);
lean_dec(v_a_2862_);
v_a_2881_ = lean_ctor_get(v_fst_2866_, 0);
lean_inc(v_a_2881_);
lean_dec_ref_known(v_fst_2866_, 1);
v_as_x27_2844_ = v_tail_2852_;
v_b_2845_ = v_a_2881_;
v___y_2847_ = v_snd_2880_;
goto _start;
}
}
}
else
{
lean_object* v_a_2884_; lean_object* v___x_2886_; uint8_t v_isShared_2887_; uint8_t v_isSharedCheck_2891_; 
v_a_2884_ = lean_ctor_get(v___x_2861_, 0);
v_isSharedCheck_2891_ = !lean_is_exclusive(v___x_2861_);
if (v_isSharedCheck_2891_ == 0)
{
v___x_2886_ = v___x_2861_;
v_isShared_2887_ = v_isSharedCheck_2891_;
goto v_resetjp_2885_;
}
else
{
lean_inc(v_a_2884_);
lean_dec(v___x_2861_);
v___x_2886_ = lean_box(0);
v_isShared_2887_ = v_isSharedCheck_2891_;
goto v_resetjp_2885_;
}
v_resetjp_2885_:
{
lean_object* v___x_2889_; 
if (v_isShared_2887_ == 0)
{
v___x_2889_ = v___x_2886_;
goto v_reusejp_2888_;
}
else
{
lean_object* v_reuseFailAlloc_2890_; 
v_reuseFailAlloc_2890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2890_, 0, v_a_2884_);
v___x_2889_ = v_reuseFailAlloc_2890_;
goto v_reusejp_2888_;
}
v_reusejp_2888_:
{
return v___x_2889_;
}
}
}
}
else
{
v___y_2854_ = v___y_2858_;
goto v___jp_2853_;
}
}
v___jp_2892_:
{
if (lean_obj_tag(v___y_2893_) == 5)
{
lean_object* v_val_2894_; uint8_t v_isUnsafe_2895_; 
v_val_2894_ = lean_ctor_get(v___y_2893_, 0);
lean_inc_ref(v_val_2894_);
lean_dec_ref_known(v___y_2893_, 1);
v_isUnsafe_2895_ = lean_ctor_get_uint8(v_val_2894_, sizeof(void*)*5);
if (v_isUnsafe_2895_ == 0)
{
if (v___y_2842_ == 0)
{
v___y_2858_ = v_val_2894_;
goto v___jp_2857_;
}
else
{
v___y_2854_ = v_val_2894_;
goto v___jp_2853_;
}
}
else
{
v___y_2858_ = v_val_2894_;
goto v___jp_2857_;
}
}
else
{
lean_object* v___x_2896_; lean_object* v___x_2897_; 
lean_dec_ref(v___y_2893_);
v___x_2896_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___closed__3);
v___x_2897_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_2896_, v___y_2846_, v___y_2847_);
if (lean_obj_tag(v___x_2897_) == 0)
{
lean_object* v_a_2898_; lean_object* v_snd_2899_; 
v_a_2898_ = lean_ctor_get(v___x_2897_, 0);
lean_inc(v_a_2898_);
lean_dec_ref_known(v___x_2897_, 1);
v_snd_2899_ = lean_ctor_get(v_a_2898_, 1);
lean_inc(v_snd_2899_);
lean_dec(v_a_2898_);
v_as_x27_2844_ = v_tail_2852_;
v___y_2847_ = v_snd_2899_;
goto _start;
}
else
{
lean_object* v_a_2901_; lean_object* v___x_2903_; uint8_t v_isShared_2904_; uint8_t v_isSharedCheck_2908_; 
lean_dec_ref(v_b_2845_);
v_a_2901_ = lean_ctor_get(v___x_2897_, 0);
v_isSharedCheck_2908_ = !lean_is_exclusive(v___x_2897_);
if (v_isSharedCheck_2908_ == 0)
{
v___x_2903_ = v___x_2897_;
v_isShared_2904_ = v_isSharedCheck_2908_;
goto v_resetjp_2902_;
}
else
{
lean_inc(v_a_2901_);
lean_dec(v___x_2897_);
v___x_2903_ = lean_box(0);
v_isShared_2904_ = v_isSharedCheck_2908_;
goto v_resetjp_2902_;
}
v_resetjp_2902_:
{
lean_object* v___x_2906_; 
if (v_isShared_2904_ == 0)
{
v___x_2906_ = v___x_2903_;
goto v_reusejp_2905_;
}
else
{
lean_object* v_reuseFailAlloc_2907_; 
v_reuseFailAlloc_2907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2907_, 0, v_a_2901_);
v___x_2906_ = v_reuseFailAlloc_2907_;
goto v_reusejp_2905_;
}
v_reusejp_2905_:
{
return v___x_2906_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg___boxed(lean_object* v___y_2914_, lean_object* v___x_2915_, lean_object* v_as_x27_2916_, lean_object* v_b_2917_, lean_object* v___y_2918_, lean_object* v___y_2919_, lean_object* v___y_2920_){
_start:
{
uint8_t v___y_123722__boxed_2921_; uint8_t v___x_123723__boxed_2922_; lean_object* v_res_2923_; 
v___y_123722__boxed_2921_ = lean_unbox(v___y_2914_);
v___x_123723__boxed_2922_ = lean_unbox(v___x_2915_);
v_res_2923_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___y_123722__boxed_2921_, v___x_123723__boxed_2922_, v_as_x27_2916_, v_b_2917_, v___y_2918_, v___y_2919_);
lean_dec_ref(v___y_2918_);
lean_dec(v_as_x27_2916_);
return v_res_2923_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___redArg(uint8_t v___x_2938_, lean_object* v_as_x27_2939_, lean_object* v_b_2940_, lean_object* v___y_2941_, lean_object* v___y_2942_){
_start:
{
if (lean_obj_tag(v_as_x27_2939_) == 0)
{
lean_object* v___x_2944_; lean_object* v___x_2945_; 
v___x_2944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2944_, 0, v_b_2940_);
lean_ctor_set(v___x_2944_, 1, v___y_2942_);
v___x_2945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2945_, 0, v___x_2944_);
return v___x_2945_;
}
else
{
lean_object* v_head_2946_; lean_object* v_tail_2947_; lean_object* v_env_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; 
v_head_2946_ = lean_ctor_get(v_as_x27_2939_, 0);
v_tail_2947_ = lean_ctor_get(v_as_x27_2939_, 1);
v_env_2948_ = lean_ctor_get(v___y_2941_, 0);
v___x_2949_ = lean_box(0);
lean_inc(v_head_2946_);
lean_inc_ref(v_env_2948_);
v___x_2950_ = l_Lean_Environment_find_x3f(v_env_2948_, v_head_2946_, v___x_2938_);
if (lean_obj_tag(v___x_2950_) == 0)
{
v_as_x27_2939_ = v_tail_2947_;
v_b_2940_ = v___x_2949_;
goto _start;
}
else
{
lean_object* v___x_2952_; 
lean_dec_ref_known(v___x_2950_, 1);
lean_inc(v_head_2946_);
v___x_2952_ = l_LeanExport_dumpConstant(v_head_2946_, v___y_2941_, v___y_2942_);
if (lean_obj_tag(v___x_2952_) == 0)
{
lean_object* v_a_2953_; lean_object* v_snd_2954_; 
v_a_2953_ = lean_ctor_get(v___x_2952_, 0);
lean_inc(v_a_2953_);
lean_dec_ref_known(v___x_2952_, 1);
v_snd_2954_ = lean_ctor_get(v_a_2953_, 1);
lean_inc(v_snd_2954_);
lean_dec(v_a_2953_);
v_as_x27_2939_ = v_tail_2947_;
v_b_2940_ = v___x_2949_;
v___y_2942_ = v_snd_2954_;
goto _start;
}
else
{
return v___x_2952_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(lean_object* v_as_2956_, size_t v_sz_2957_, size_t v_i_2958_, lean_object* v_b_2959_, lean_object* v___y_2960_, lean_object* v___y_2961_){
_start:
{
uint8_t v___x_2963_; 
v___x_2963_ = lean_usize_dec_lt(v_i_2958_, v_sz_2957_);
if (v___x_2963_ == 0)
{
lean_object* v___x_2964_; lean_object* v___x_2965_; 
v___x_2964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2964_, 0, v_b_2959_);
lean_ctor_set(v___x_2964_, 1, v___y_2961_);
v___x_2965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2965_, 0, v___x_2964_);
return v___x_2965_;
}
else
{
lean_object* v___x_2966_; lean_object* v_a_2967_; lean_object* v___x_2968_; 
v___x_2966_ = lean_box(0);
v_a_2967_ = lean_array_uget_borrowed(v_as_2956_, v_i_2958_);
lean_inc(v_a_2967_);
v___x_2968_ = l_LeanExport_dumpConstant(v_a_2967_, v___y_2960_, v___y_2961_);
if (lean_obj_tag(v___x_2968_) == 0)
{
lean_object* v_a_2969_; lean_object* v_snd_2970_; size_t v___x_2971_; size_t v___x_2972_; 
v_a_2969_ = lean_ctor_get(v___x_2968_, 0);
lean_inc(v_a_2969_);
lean_dec_ref_known(v___x_2968_, 1);
v_snd_2970_ = lean_ctor_get(v_a_2969_, 1);
lean_inc(v_snd_2970_);
lean_dec(v_a_2969_);
v___x_2971_ = ((size_t)1ULL);
v___x_2972_ = lean_usize_add(v_i_2958_, v___x_2971_);
v_i_2958_ = v___x_2972_;
v_b_2959_ = v___x_2966_;
v___y_2961_ = v_snd_2970_;
goto _start;
}
else
{
return v___x_2968_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(lean_object* v_e_2974_, lean_object* v_a_2975_, lean_object* v_a_2976_){
_start:
{
lean_object* v___x_2978_; lean_object* v___x_2979_; size_t v_sz_2980_; size_t v___x_2981_; lean_object* v___x_2982_; 
v___x_2978_ = l_Lean_Expr_getUsedConstants(v_e_2974_);
v___x_2979_ = lean_box(0);
v_sz_2980_ = lean_array_size(v___x_2978_);
v___x_2981_ = ((size_t)0ULL);
v___x_2982_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v___x_2978_, v_sz_2980_, v___x_2981_, v___x_2979_, v_a_2975_, v_a_2976_);
lean_dec_ref(v___x_2978_);
if (lean_obj_tag(v___x_2982_) == 0)
{
lean_object* v_a_2983_; lean_object* v___x_2985_; uint8_t v_isShared_2986_; uint8_t v_isSharedCheck_2999_; 
v_a_2983_ = lean_ctor_get(v___x_2982_, 0);
v_isSharedCheck_2999_ = !lean_is_exclusive(v___x_2982_);
if (v_isSharedCheck_2999_ == 0)
{
v___x_2985_ = v___x_2982_;
v_isShared_2986_ = v_isSharedCheck_2999_;
goto v_resetjp_2984_;
}
else
{
lean_inc(v_a_2983_);
lean_dec(v___x_2982_);
v___x_2985_ = lean_box(0);
v_isShared_2986_ = v_isSharedCheck_2999_;
goto v_resetjp_2984_;
}
v_resetjp_2984_:
{
lean_object* v_snd_2987_; lean_object* v___x_2989_; uint8_t v_isShared_2990_; uint8_t v_isSharedCheck_2997_; 
v_snd_2987_ = lean_ctor_get(v_a_2983_, 1);
v_isSharedCheck_2997_ = !lean_is_exclusive(v_a_2983_);
if (v_isSharedCheck_2997_ == 0)
{
lean_object* v_unused_2998_; 
v_unused_2998_ = lean_ctor_get(v_a_2983_, 0);
lean_dec(v_unused_2998_);
v___x_2989_ = v_a_2983_;
v_isShared_2990_ = v_isSharedCheck_2997_;
goto v_resetjp_2988_;
}
else
{
lean_inc(v_snd_2987_);
lean_dec(v_a_2983_);
v___x_2989_ = lean_box(0);
v_isShared_2990_ = v_isSharedCheck_2997_;
goto v_resetjp_2988_;
}
v_resetjp_2988_:
{
lean_object* v___x_2992_; 
if (v_isShared_2990_ == 0)
{
lean_ctor_set(v___x_2989_, 0, v___x_2979_);
v___x_2992_ = v___x_2989_;
goto v_reusejp_2991_;
}
else
{
lean_object* v_reuseFailAlloc_2996_; 
v_reuseFailAlloc_2996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2996_, 0, v___x_2979_);
lean_ctor_set(v_reuseFailAlloc_2996_, 1, v_snd_2987_);
v___x_2992_ = v_reuseFailAlloc_2996_;
goto v_reusejp_2991_;
}
v_reusejp_2991_:
{
lean_object* v___x_2994_; 
if (v_isShared_2986_ == 0)
{
lean_ctor_set(v___x_2985_, 0, v___x_2992_);
v___x_2994_ = v___x_2985_;
goto v_reusejp_2993_;
}
else
{
lean_object* v_reuseFailAlloc_2995_; 
v_reuseFailAlloc_2995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2995_, 0, v___x_2992_);
v___x_2994_ = v_reuseFailAlloc_2995_;
goto v_reusejp_2993_;
}
v_reusejp_2993_:
{
return v___x_2994_;
}
}
}
}
}
else
{
return v___x_2982_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__12(lean_object* v_as_3000_, size_t v_sz_3001_, size_t v_i_3002_, lean_object* v_b_3003_, lean_object* v___y_3004_, lean_object* v___y_3005_){
_start:
{
uint8_t v___x_3007_; 
v___x_3007_ = lean_usize_dec_lt(v_i_3002_, v_sz_3001_);
if (v___x_3007_ == 0)
{
lean_object* v___x_3008_; lean_object* v___x_3009_; 
v___x_3008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3008_, 0, v_b_3003_);
lean_ctor_set(v___x_3008_, 1, v___y_3005_);
v___x_3009_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3009_, 0, v___x_3008_);
return v___x_3009_;
}
else
{
lean_object* v_visitedNames_3010_; lean_object* v_visitedLevels_3011_; lean_object* v_visitedExprs_3012_; lean_object* v_visitedConstants_3013_; lean_object* v_noMDataExprs_3014_; uint8_t v_exportMData_3015_; uint8_t v_exportUnsafe_3016_; uint8_t v_ignoreMissing_3017_; lean_object* v_recursorMap_3018_; lean_object* v___x_3020_; uint8_t v_isShared_3021_; uint8_t v_isSharedCheck_3037_; 
v_visitedNames_3010_ = lean_ctor_get(v___y_3005_, 0);
v_visitedLevels_3011_ = lean_ctor_get(v___y_3005_, 1);
v_visitedExprs_3012_ = lean_ctor_get(v___y_3005_, 2);
v_visitedConstants_3013_ = lean_ctor_get(v___y_3005_, 3);
v_noMDataExprs_3014_ = lean_ctor_get(v___y_3005_, 4);
v_exportMData_3015_ = lean_ctor_get_uint8(v___y_3005_, sizeof(void*)*6);
v_exportUnsafe_3016_ = lean_ctor_get_uint8(v___y_3005_, sizeof(void*)*6 + 1);
v_ignoreMissing_3017_ = lean_ctor_get_uint8(v___y_3005_, sizeof(void*)*6 + 2);
v_recursorMap_3018_ = lean_ctor_get(v___y_3005_, 5);
v_isSharedCheck_3037_ = !lean_is_exclusive(v___y_3005_);
if (v_isSharedCheck_3037_ == 0)
{
v___x_3020_ = v___y_3005_;
v_isShared_3021_ = v_isSharedCheck_3037_;
goto v_resetjp_3019_;
}
else
{
lean_inc(v_recursorMap_3018_);
lean_inc(v_noMDataExprs_3014_);
lean_inc(v_visitedConstants_3013_);
lean_inc(v_visitedExprs_3012_);
lean_inc(v_visitedLevels_3011_);
lean_inc(v_visitedNames_3010_);
lean_dec(v___y_3005_);
v___x_3020_ = lean_box(0);
v_isShared_3021_ = v_isSharedCheck_3037_;
goto v_resetjp_3019_;
}
v_resetjp_3019_:
{
lean_object* v_a_3022_; lean_object* v_toConstantVal_3023_; lean_object* v_name_3024_; lean_object* v_type_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3029_; 
v_a_3022_ = lean_array_uget_borrowed(v_as_3000_, v_i_3002_);
v_toConstantVal_3023_ = lean_ctor_get(v_a_3022_, 0);
v_name_3024_ = lean_ctor_get(v_toConstantVal_3023_, 0);
v_type_3025_ = lean_ctor_get(v_toConstantVal_3023_, 2);
v___x_3026_ = lean_box(0);
lean_inc(v_name_3024_);
v___x_3027_ = l_Lean_NameHashSet_insert(v_visitedConstants_3013_, v_name_3024_);
if (v_isShared_3021_ == 0)
{
lean_ctor_set(v___x_3020_, 3, v___x_3027_);
v___x_3029_ = v___x_3020_;
goto v_reusejp_3028_;
}
else
{
lean_object* v_reuseFailAlloc_3036_; 
v_reuseFailAlloc_3036_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3036_, 0, v_visitedNames_3010_);
lean_ctor_set(v_reuseFailAlloc_3036_, 1, v_visitedLevels_3011_);
lean_ctor_set(v_reuseFailAlloc_3036_, 2, v_visitedExprs_3012_);
lean_ctor_set(v_reuseFailAlloc_3036_, 3, v___x_3027_);
lean_ctor_set(v_reuseFailAlloc_3036_, 4, v_noMDataExprs_3014_);
lean_ctor_set(v_reuseFailAlloc_3036_, 5, v_recursorMap_3018_);
lean_ctor_set_uint8(v_reuseFailAlloc_3036_, sizeof(void*)*6, v_exportMData_3015_);
lean_ctor_set_uint8(v_reuseFailAlloc_3036_, sizeof(void*)*6 + 1, v_exportUnsafe_3016_);
lean_ctor_set_uint8(v_reuseFailAlloc_3036_, sizeof(void*)*6 + 2, v_ignoreMissing_3017_);
v___x_3029_ = v_reuseFailAlloc_3036_;
goto v_reusejp_3028_;
}
v_reusejp_3028_:
{
lean_object* v___x_3030_; 
lean_inc_ref(v_type_3025_);
v___x_3030_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_3025_, v___y_3004_, v___x_3029_);
if (lean_obj_tag(v___x_3030_) == 0)
{
lean_object* v_a_3031_; lean_object* v_snd_3032_; size_t v___x_3033_; size_t v___x_3034_; 
v_a_3031_ = lean_ctor_get(v___x_3030_, 0);
lean_inc(v_a_3031_);
lean_dec_ref_known(v___x_3030_, 1);
v_snd_3032_ = lean_ctor_get(v_a_3031_, 1);
lean_inc(v_snd_3032_);
lean_dec(v_a_3031_);
v___x_3033_ = ((size_t)1ULL);
v___x_3034_ = lean_usize_add(v_i_3002_, v___x_3033_);
v_i_3002_ = v___x_3034_;
v_b_3003_ = v___x_3026_;
v___y_3005_ = v_snd_3032_;
goto _start;
}
else
{
return v___x_3030_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(lean_object* v_as_x27_3038_, lean_object* v_b_3039_, lean_object* v___y_3040_, lean_object* v___y_3041_){
_start:
{
if (lean_obj_tag(v_as_x27_3038_) == 0)
{
lean_object* v___x_3043_; lean_object* v___x_3044_; 
v___x_3043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3043_, 0, v_b_3039_);
lean_ctor_set(v___x_3043_, 1, v___y_3041_);
v___x_3044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3044_, 0, v___x_3043_);
return v___x_3044_;
}
else
{
lean_object* v_head_3045_; lean_object* v_tail_3046_; lean_object* v_rhs_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; 
v_head_3045_ = lean_ctor_get(v_as_x27_3038_, 0);
v_tail_3046_ = lean_ctor_get(v_as_x27_3038_, 1);
v_rhs_3047_ = lean_ctor_get(v_head_3045_, 2);
v___x_3048_ = lean_box(0);
lean_inc_ref(v_rhs_3047_);
v___x_3049_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_rhs_3047_, v___y_3040_, v___y_3041_);
if (lean_obj_tag(v___x_3049_) == 0)
{
lean_object* v_a_3050_; lean_object* v_snd_3051_; 
v_a_3050_ = lean_ctor_get(v___x_3049_, 0);
lean_inc(v_a_3050_);
lean_dec_ref_known(v___x_3049_, 1);
v_snd_3051_ = lean_ctor_get(v_a_3050_, 1);
lean_inc(v_snd_3051_);
lean_dec(v_a_3050_);
v_as_x27_3038_ = v_tail_3046_;
v_b_3039_ = v___x_3048_;
v___y_3041_ = v_snd_3051_;
goto _start;
}
else
{
return v___x_3049_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(lean_object* v_as_3053_, size_t v_sz_3054_, size_t v_i_3055_, lean_object* v_b_3056_, lean_object* v___y_3057_, lean_object* v___y_3058_){
_start:
{
uint8_t v___x_3060_; 
v___x_3060_ = lean_usize_dec_lt(v_i_3055_, v_sz_3054_);
if (v___x_3060_ == 0)
{
lean_object* v___x_3061_; lean_object* v___x_3062_; 
v___x_3061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3061_, 0, v_b_3056_);
lean_ctor_set(v___x_3061_, 1, v___y_3058_);
v___x_3062_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3062_, 0, v___x_3061_);
return v___x_3062_;
}
else
{
lean_object* v_a_3063_; lean_object* v_rules_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; 
v_a_3063_ = lean_array_uget_borrowed(v_as_3053_, v_i_3055_);
v_rules_3064_ = lean_ctor_get(v_a_3063_, 6);
v___x_3065_ = lean_box(0);
v___x_3066_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v_rules_3064_, v___x_3065_, v___y_3057_, v___y_3058_);
if (lean_obj_tag(v___x_3066_) == 0)
{
lean_object* v_a_3067_; lean_object* v_snd_3068_; size_t v___x_3069_; size_t v___x_3070_; 
v_a_3067_ = lean_ctor_get(v___x_3066_, 0);
lean_inc(v_a_3067_);
lean_dec_ref_known(v___x_3066_, 1);
v_snd_3068_ = lean_ctor_get(v_a_3067_, 1);
lean_inc(v_snd_3068_);
lean_dec(v_a_3067_);
v___x_3069_ = ((size_t)1ULL);
v___x_3070_ = lean_usize_add(v_i_3055_, v___x_3069_);
v_i_3055_ = v___x_3070_;
v_b_3056_ = v___x_3065_;
v___y_3058_ = v_snd_3068_;
goto _start;
}
else
{
return v___x_3066_;
}
}
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__0(void){
_start:
{
lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; 
v___x_3072_ = lean_box(0);
v___x_3073_ = lean_unsigned_to_nat(16u);
v___x_3074_ = lean_mk_array(v___x_3073_, v___x_3072_);
return v___x_3074_;
}
}
static lean_object* _init_l_LeanExport_dumpExpr___closed__1(void){
_start:
{
lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; 
v___x_3075_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__0, &l_LeanExport_dumpExpr___closed__0_once, _init_l_LeanExport_dumpExpr___closed__0);
v___x_3076_ = lean_unsigned_to_nat(0u);
v___x_3077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3077_, 0, v___x_3076_);
lean_ctor_set(v___x_3077_, 1, v___x_3075_);
return v___x_3077_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(lean_object* v_a_3081_, lean_object* v_a_3082_){
_start:
{
lean_object* v_visitedConstants_3088_; lean_object* v_nat_3089_; uint8_t v___x_3090_; 
v_visitedConstants_3088_ = lean_ctor_get(v_a_3082_, 3);
v_nat_3089_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___closed__1));
v___x_3090_ = l_Lean_NameHashSet_contains(v_visitedConstants_3088_, v_nat_3089_);
if (v___x_3090_ == 0)
{
lean_object* v_env_3091_; lean_object* v___x_3092_; 
v_env_3091_ = lean_ctor_get(v_a_3081_, 0);
lean_inc_ref(v_env_3091_);
v___x_3092_ = l_Lean_Environment_find_x3f(v_env_3091_, v_nat_3089_, v___x_3090_);
if (lean_obj_tag(v___x_3092_) == 0)
{
goto v___jp_3084_;
}
else
{
lean_object* v___x_3093_; 
lean_dec_ref_known(v___x_3092_, 1);
v___x_3093_ = l_LeanExport_dumpConstant(v_nat_3089_, v_a_3081_, v_a_3082_);
return v___x_3093_;
}
}
else
{
goto v___jp_3084_;
}
v___jp_3084_:
{
lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; 
v___x_3085_ = lean_box(0);
v___x_3086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3086_, 0, v___x_3085_);
lean_ctor_set(v___x_3086_, 1, v_a_3082_);
v___x_3087_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3087_, 0, v___x_3086_);
return v___x_3087_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(lean_object* v_a_3114_, lean_object* v_a_3115_){
_start:
{
lean_object* v___x_3117_; lean_object* v___x_3118_; 
v___x_3117_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___closed__8));
v___x_3118_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(v___x_3117_, v_a_3114_, v_a_3115_);
if (lean_obj_tag(v___x_3118_) == 0)
{
lean_object* v_a_3119_; lean_object* v_snd_3120_; lean_object* v___x_3121_; 
v_a_3119_ = lean_ctor_get(v___x_3118_, 0);
lean_inc(v_a_3119_);
lean_dec_ref_known(v___x_3118_, 1);
v_snd_3120_ = lean_ctor_get(v_a_3119_, 1);
lean_inc(v_snd_3120_);
lean_dec(v_a_3119_);
v___x_3121_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(v_a_3114_, v_snd_3120_);
return v___x_3121_;
}
else
{
return v___x_3118_;
}
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__1(void){
_start:
{
lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; 
v___x_3123_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_3124_ = lean_unsigned_to_nat(19u);
v___x_3125_ = lean_unsigned_to_nat(199u);
v___x_3126_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
v___x_3127_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3128_ = l_mkPanicMessageWithDecl(v___x_3127_, v___x_3126_, v___x_3125_, v___x_3124_, v___x_3123_);
return v___x_3128_;
}
}
static lean_object* _init_l_LeanExport_dumpExprAux___closed__3(void){
_start:
{
lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; 
v___x_3130_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__2));
v___x_3131_ = lean_unsigned_to_nat(29u);
v___x_3132_ = lean_unsigned_to_nat(198u);
v___x_3133_ = ((lean_object*)(l_LeanExport_dumpExprAux___closed__0));
v___x_3134_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3135_ = l_mkPanicMessageWithDecl(v___x_3134_, v___x_3133_, v___x_3132_, v___x_3131_, v___x_3130_);
return v___x_3135_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux(lean_object* v_e_3136_, lean_object* v_a_3137_, lean_object* v_a_3138_){
_start:
{
lean_object* v___y_3141_; lean_object* v_visitedNames_3142_; lean_object* v_visitedLevels_3143_; lean_object* v_visitedExprs_3144_; lean_object* v_visitedConstants_3145_; lean_object* v_noMDataExprs_3146_; uint8_t v_exportMData_3147_; uint8_t v_exportUnsafe_3148_; uint8_t v_ignoreMissing_3149_; lean_object* v_recursorMap_3150_; lean_object* v_fst_3156_; lean_object* v_visitedNames_3157_; lean_object* v_visitedLevels_3158_; lean_object* v_visitedExprs_3159_; lean_object* v_visitedConstants_3160_; lean_object* v_noMDataExprs_3161_; uint8_t v_exportMData_3162_; uint8_t v_exportUnsafe_3163_; uint8_t v_ignoreMissing_3164_; lean_object* v_recursorMap_3165_; lean_object* v_fst_3185_; lean_object* v_snd_3186_; lean_object* v___y_3197_; 
if (lean_obj_tag(v_e_3136_) == 10)
{
lean_object* v_data_3209_; lean_object* v_expr_3210_; lean_object* v_visitedExprs_3211_; lean_object* v___x_3212_; 
v_data_3209_ = lean_ctor_get(v_e_3136_, 0);
v_expr_3210_ = lean_ctor_get(v_e_3136_, 1);
v_visitedExprs_3211_ = lean_ctor_get(v_a_3138_, 2);
v___x_3212_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3211_, v_e_3136_);
if (lean_obj_tag(v___x_3212_) == 1)
{
lean_object* v_val_3213_; lean_object* v___x_3215_; uint8_t v_isShared_3216_; uint8_t v_isSharedCheck_3221_; 
lean_dec_ref_known(v_e_3136_, 2);
v_val_3213_ = lean_ctor_get(v___x_3212_, 0);
v_isSharedCheck_3221_ = !lean_is_exclusive(v___x_3212_);
if (v_isSharedCheck_3221_ == 0)
{
v___x_3215_ = v___x_3212_;
v_isShared_3216_ = v_isSharedCheck_3221_;
goto v_resetjp_3214_;
}
else
{
lean_inc(v_val_3213_);
lean_dec(v___x_3212_);
v___x_3215_ = lean_box(0);
v_isShared_3216_ = v_isSharedCheck_3221_;
goto v_resetjp_3214_;
}
v_resetjp_3214_:
{
lean_object* v___x_3217_; lean_object* v___x_3219_; 
v___x_3217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3217_, 0, v_val_3213_);
lean_ctor_set(v___x_3217_, 1, v_a_3138_);
if (v_isShared_3216_ == 0)
{
lean_ctor_set_tag(v___x_3215_, 0);
lean_ctor_set(v___x_3215_, 0, v___x_3217_);
v___x_3219_ = v___x_3215_;
goto v_reusejp_3218_;
}
else
{
lean_object* v_reuseFailAlloc_3220_; 
v_reuseFailAlloc_3220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3220_, 0, v___x_3217_);
v___x_3219_ = v_reuseFailAlloc_3220_;
goto v_reusejp_3218_;
}
v_reusejp_3218_:
{
return v___x_3219_;
}
}
}
else
{
lean_object* v___x_3222_; 
lean_dec(v___x_3212_);
lean_inc_ref(v_expr_3210_);
v___x_3222_ = l_LeanExport_dumpExprAux(v_expr_3210_, v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3222_) == 0)
{
lean_object* v_a_3223_; lean_object* v___x_3225_; uint8_t v_isShared_3226_; uint8_t v_isSharedCheck_3288_; 
v_a_3223_ = lean_ctor_get(v___x_3222_, 0);
v_isSharedCheck_3288_ = !lean_is_exclusive(v___x_3222_);
if (v_isSharedCheck_3288_ == 0)
{
v___x_3225_ = v___x_3222_;
v_isShared_3226_ = v_isSharedCheck_3288_;
goto v_resetjp_3224_;
}
else
{
lean_inc(v_a_3223_);
lean_dec(v___x_3222_);
v___x_3225_ = lean_box(0);
v_isShared_3226_ = v_isSharedCheck_3288_;
goto v_resetjp_3224_;
}
v_resetjp_3224_:
{
lean_object* v_snd_3227_; lean_object* v_visitedExprs_3228_; lean_object* v_fst_3229_; lean_object* v___x_3231_; uint8_t v_isShared_3232_; uint8_t v_isSharedCheck_3286_; 
v_snd_3227_ = lean_ctor_get(v_a_3223_, 1);
lean_inc(v_snd_3227_);
v_visitedExprs_3228_ = lean_ctor_get(v_snd_3227_, 2);
lean_inc_ref(v_visitedExprs_3228_);
v_fst_3229_ = lean_ctor_get(v_a_3223_, 0);
v_isSharedCheck_3286_ = !lean_is_exclusive(v_a_3223_);
if (v_isSharedCheck_3286_ == 0)
{
lean_object* v_unused_3287_; 
v_unused_3287_ = lean_ctor_get(v_a_3223_, 1);
lean_dec(v_unused_3287_);
v___x_3231_ = v_a_3223_;
v_isShared_3232_ = v_isSharedCheck_3286_;
goto v_resetjp_3230_;
}
else
{
lean_inc(v_fst_3229_);
lean_dec(v_a_3223_);
v___x_3231_ = lean_box(0);
v_isShared_3232_ = v_isSharedCheck_3286_;
goto v_resetjp_3230_;
}
v_resetjp_3230_:
{
lean_object* v_visitedNames_3233_; lean_object* v_visitedLevels_3234_; lean_object* v_visitedConstants_3235_; lean_object* v_noMDataExprs_3236_; uint8_t v_exportMData_3237_; uint8_t v_exportUnsafe_3238_; uint8_t v_ignoreMissing_3239_; lean_object* v_recursorMap_3240_; lean_object* v___x_3242_; uint8_t v_isShared_3243_; uint8_t v_isSharedCheck_3284_; 
v_visitedNames_3233_ = lean_ctor_get(v_snd_3227_, 0);
v_visitedLevels_3234_ = lean_ctor_get(v_snd_3227_, 1);
v_visitedConstants_3235_ = lean_ctor_get(v_snd_3227_, 3);
v_noMDataExprs_3236_ = lean_ctor_get(v_snd_3227_, 4);
v_exportMData_3237_ = lean_ctor_get_uint8(v_snd_3227_, sizeof(void*)*6);
v_exportUnsafe_3238_ = lean_ctor_get_uint8(v_snd_3227_, sizeof(void*)*6 + 1);
v_ignoreMissing_3239_ = lean_ctor_get_uint8(v_snd_3227_, sizeof(void*)*6 + 2);
v_recursorMap_3240_ = lean_ctor_get(v_snd_3227_, 5);
v_isSharedCheck_3284_ = !lean_is_exclusive(v_snd_3227_);
if (v_isSharedCheck_3284_ == 0)
{
lean_object* v_unused_3285_; 
v_unused_3285_ = lean_ctor_get(v_snd_3227_, 2);
lean_dec(v_unused_3285_);
v___x_3242_ = v_snd_3227_;
v_isShared_3243_ = v_isSharedCheck_3284_;
goto v_resetjp_3241_;
}
else
{
lean_inc(v_recursorMap_3240_);
lean_inc(v_noMDataExprs_3236_);
lean_inc(v_visitedConstants_3235_);
lean_inc(v_visitedLevels_3234_);
lean_inc(v_visitedNames_3233_);
lean_dec(v_snd_3227_);
v___x_3242_ = lean_box(0);
v_isShared_3243_ = v_isSharedCheck_3284_;
goto v_resetjp_3241_;
}
v_resetjp_3241_:
{
lean_object* v_size_3244_; lean_object* v_visitedNames_3246_; lean_object* v_visitedLevels_3247_; lean_object* v_visitedExprs_3248_; lean_object* v_visitedConstants_3249_; lean_object* v_noMDataExprs_3250_; uint8_t v_exportMData_3251_; uint8_t v_exportUnsafe_3252_; uint8_t v_ignoreMissing_3253_; lean_object* v_recursorMap_3254_; lean_object* v_out_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___x_3273_; uint8_t v___x_3274_; 
v_size_3244_ = lean_ctor_get(v_visitedExprs_3228_, 0);
lean_inc(v_size_3244_);
v_out_3265_ = lean_ctor_get(v_a_3137_, 1);
lean_inc(v_data_3209_);
v___x_3266_ = l___private_LeanExport_Basic_0__Lean_KVMap_toJson(v_data_3209_);
v___x_3267_ = l_Lean_Json_compress(v___x_3266_);
v___x_3268_ = lean_st_ref_take(v_out_3265_);
v___x_3269_ = l_LeanExport_Scan_writeMdataLine(v_size_3244_, v___x_3267_, v_fst_3229_, v___x_3268_);
lean_dec(v_fst_3229_);
lean_dec_ref(v___x_3267_);
v___x_3270_ = lean_st_ref_put(v_out_3265_, v___x_3269_);
v___x_3271_ = lean_st_ref_get(v_out_3265_);
v___x_3272_ = lean_unsigned_to_nat(1048576u);
v___x_3273_ = lean_byte_array_size(v___x_3271_);
lean_dec(v___x_3271_);
v___x_3274_ = lean_nat_dec_le(v___x_3272_, v___x_3273_);
if (v___x_3274_ == 0)
{
v_visitedNames_3246_ = v_visitedNames_3233_;
v_visitedLevels_3247_ = v_visitedLevels_3234_;
v_visitedExprs_3248_ = v_visitedExprs_3228_;
v_visitedConstants_3249_ = v_visitedConstants_3235_;
v_noMDataExprs_3250_ = v_noMDataExprs_3236_;
v_exportMData_3251_ = v_exportMData_3237_;
v_exportUnsafe_3252_ = v_exportUnsafe_3238_;
v_ignoreMissing_3253_ = v_ignoreMissing_3239_;
v_recursorMap_3254_ = v_recursorMap_3240_;
goto v___jp_3245_;
}
else
{
lean_object* v___x_3275_; 
v___x_3275_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_3265_);
if (lean_obj_tag(v___x_3275_) == 0)
{
lean_dec_ref_known(v___x_3275_, 1);
v_visitedNames_3246_ = v_visitedNames_3233_;
v_visitedLevels_3247_ = v_visitedLevels_3234_;
v_visitedExprs_3248_ = v_visitedExprs_3228_;
v_visitedConstants_3249_ = v_visitedConstants_3235_;
v_noMDataExprs_3250_ = v_noMDataExprs_3236_;
v_exportMData_3251_ = v_exportMData_3237_;
v_exportUnsafe_3252_ = v_exportUnsafe_3238_;
v_ignoreMissing_3253_ = v_ignoreMissing_3239_;
v_recursorMap_3254_ = v_recursorMap_3240_;
goto v___jp_3245_;
}
else
{
lean_object* v_a_3276_; lean_object* v___x_3278_; uint8_t v_isShared_3279_; uint8_t v_isSharedCheck_3283_; 
lean_dec(v_size_3244_);
lean_del_object(v___x_3242_);
lean_dec(v_recursorMap_3240_);
lean_dec_ref(v_noMDataExprs_3236_);
lean_dec_ref(v_visitedConstants_3235_);
lean_dec_ref(v_visitedLevels_3234_);
lean_dec_ref(v_visitedNames_3233_);
lean_del_object(v___x_3231_);
lean_dec_ref(v_visitedExprs_3228_);
lean_del_object(v___x_3225_);
lean_dec_ref_known(v_e_3136_, 2);
v_a_3276_ = lean_ctor_get(v___x_3275_, 0);
v_isSharedCheck_3283_ = !lean_is_exclusive(v___x_3275_);
if (v_isSharedCheck_3283_ == 0)
{
v___x_3278_ = v___x_3275_;
v_isShared_3279_ = v_isSharedCheck_3283_;
goto v_resetjp_3277_;
}
else
{
lean_inc(v_a_3276_);
lean_dec(v___x_3275_);
v___x_3278_ = lean_box(0);
v_isShared_3279_ = v_isSharedCheck_3283_;
goto v_resetjp_3277_;
}
v_resetjp_3277_:
{
lean_object* v___x_3281_; 
if (v_isShared_3279_ == 0)
{
v___x_3281_ = v___x_3278_;
goto v_reusejp_3280_;
}
else
{
lean_object* v_reuseFailAlloc_3282_; 
v_reuseFailAlloc_3282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3282_, 0, v_a_3276_);
v___x_3281_ = v_reuseFailAlloc_3282_;
goto v_reusejp_3280_;
}
v_reusejp_3280_:
{
return v___x_3281_;
}
}
}
}
v___jp_3245_:
{
lean_object* v___x_3255_; lean_object* v___x_3257_; 
lean_inc(v_size_3244_);
v___x_3255_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3248_, v_e_3136_, v_size_3244_);
if (v_isShared_3243_ == 0)
{
lean_ctor_set(v___x_3242_, 5, v_recursorMap_3254_);
lean_ctor_set(v___x_3242_, 4, v_noMDataExprs_3250_);
lean_ctor_set(v___x_3242_, 3, v_visitedConstants_3249_);
lean_ctor_set(v___x_3242_, 2, v___x_3255_);
lean_ctor_set(v___x_3242_, 1, v_visitedLevels_3247_);
lean_ctor_set(v___x_3242_, 0, v_visitedNames_3246_);
v___x_3257_ = v___x_3242_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v_visitedNames_3246_);
lean_ctor_set(v_reuseFailAlloc_3264_, 1, v_visitedLevels_3247_);
lean_ctor_set(v_reuseFailAlloc_3264_, 2, v___x_3255_);
lean_ctor_set(v_reuseFailAlloc_3264_, 3, v_visitedConstants_3249_);
lean_ctor_set(v_reuseFailAlloc_3264_, 4, v_noMDataExprs_3250_);
lean_ctor_set(v_reuseFailAlloc_3264_, 5, v_recursorMap_3254_);
v___x_3257_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
lean_object* v___x_3259_; 
lean_ctor_set_uint8(v___x_3257_, sizeof(void*)*6, v_exportMData_3251_);
lean_ctor_set_uint8(v___x_3257_, sizeof(void*)*6 + 1, v_exportUnsafe_3252_);
lean_ctor_set_uint8(v___x_3257_, sizeof(void*)*6 + 2, v_ignoreMissing_3253_);
if (v_isShared_3232_ == 0)
{
lean_ctor_set(v___x_3231_, 1, v___x_3257_);
lean_ctor_set(v___x_3231_, 0, v_size_3244_);
v___x_3259_ = v___x_3231_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v_size_3244_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v___x_3257_);
v___x_3259_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
lean_object* v___x_3261_; 
if (v_isShared_3226_ == 0)
{
lean_ctor_set(v___x_3225_, 0, v___x_3259_);
v___x_3261_ = v___x_3225_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v___x_3259_);
v___x_3261_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3260_;
}
v_reusejp_3260_:
{
return v___x_3261_;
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
lean_dec_ref_known(v_e_3136_, 2);
return v___x_3222_;
}
}
}
else
{
lean_object* v_visitedNames_3289_; lean_object* v_visitedLevels_3290_; lean_object* v_visitedExprs_3291_; lean_object* v_visitedConstants_3292_; lean_object* v_noMDataExprs_3293_; uint8_t v_exportMData_3294_; uint8_t v_exportUnsafe_3295_; uint8_t v_ignoreMissing_3296_; lean_object* v_recursorMap_3297_; lean_object* v___x_3298_; 
v_visitedNames_3289_ = lean_ctor_get(v_a_3138_, 0);
v_visitedLevels_3290_ = lean_ctor_get(v_a_3138_, 1);
v_visitedExprs_3291_ = lean_ctor_get(v_a_3138_, 2);
v_visitedConstants_3292_ = lean_ctor_get(v_a_3138_, 3);
v_noMDataExprs_3293_ = lean_ctor_get(v_a_3138_, 4);
v_exportMData_3294_ = lean_ctor_get_uint8(v_a_3138_, sizeof(void*)*6);
v_exportUnsafe_3295_ = lean_ctor_get_uint8(v_a_3138_, sizeof(void*)*6 + 1);
v_ignoreMissing_3296_ = lean_ctor_get_uint8(v_a_3138_, sizeof(void*)*6 + 2);
v_recursorMap_3297_ = lean_ctor_get(v_a_3138_, 5);
v___x_3298_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__1___redArg(v_visitedExprs_3291_, v_e_3136_);
if (lean_obj_tag(v___x_3298_) == 1)
{
lean_object* v_val_3299_; lean_object* v___x_3301_; uint8_t v_isShared_3302_; uint8_t v_isSharedCheck_3307_; 
lean_dec_ref(v_e_3136_);
v_val_3299_ = lean_ctor_get(v___x_3298_, 0);
v_isSharedCheck_3307_ = !lean_is_exclusive(v___x_3298_);
if (v_isSharedCheck_3307_ == 0)
{
v___x_3301_ = v___x_3298_;
v_isShared_3302_ = v_isSharedCheck_3307_;
goto v_resetjp_3300_;
}
else
{
lean_inc(v_val_3299_);
lean_dec(v___x_3298_);
v___x_3301_ = lean_box(0);
v_isShared_3302_ = v_isSharedCheck_3307_;
goto v_resetjp_3300_;
}
v_resetjp_3300_:
{
lean_object* v___x_3303_; lean_object* v___x_3305_; 
v___x_3303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3303_, 0, v_val_3299_);
lean_ctor_set(v___x_3303_, 1, v_a_3138_);
if (v_isShared_3302_ == 0)
{
lean_ctor_set_tag(v___x_3301_, 0);
lean_ctor_set(v___x_3301_, 0, v___x_3303_);
v___x_3305_ = v___x_3301_;
goto v_reusejp_3304_;
}
else
{
lean_object* v_reuseFailAlloc_3306_; 
v_reuseFailAlloc_3306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3306_, 0, v___x_3303_);
v___x_3305_ = v_reuseFailAlloc_3306_;
goto v_reusejp_3304_;
}
v_reusejp_3304_:
{
return v___x_3305_;
}
}
}
else
{
lean_dec(v___x_3298_);
switch(lean_obj_tag(v_e_3136_))
{
case 0:
{
lean_object* v_deBruijnIndex_3308_; lean_object* v___x_3309_; 
lean_inc(v_recursorMap_3297_);
lean_inc_ref(v_noMDataExprs_3293_);
lean_inc_ref(v_visitedConstants_3292_);
lean_inc_ref(v_visitedExprs_3291_);
lean_inc_ref(v_visitedLevels_3290_);
lean_inc_ref(v_visitedNames_3289_);
lean_dec_ref(v_a_3138_);
v_deBruijnIndex_3308_ = lean_ctor_get(v_e_3136_, 0);
lean_inc(v_deBruijnIndex_3308_);
v___x_3309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3309_, 0, v_deBruijnIndex_3308_);
v_fst_3156_ = v___x_3309_;
v_visitedNames_3157_ = v_visitedNames_3289_;
v_visitedLevels_3158_ = v_visitedLevels_3290_;
v_visitedExprs_3159_ = v_visitedExprs_3291_;
v_visitedConstants_3160_ = v_visitedConstants_3292_;
v_noMDataExprs_3161_ = v_noMDataExprs_3293_;
v_exportMData_3162_ = v_exportMData_3294_;
v_exportUnsafe_3163_ = v_exportUnsafe_3295_;
v_ignoreMissing_3164_ = v_ignoreMissing_3296_;
v_recursorMap_3165_ = v_recursorMap_3297_;
goto v___jp_3155_;
}
case 3:
{
lean_object* v_u_3310_; lean_object* v___x_3311_; 
v_u_3310_ = lean_ctor_get(v_e_3136_, 0);
lean_inc(v_u_3310_);
v___x_3311_ = l___private_LeanExport_Basic_0__LeanExport_dumpLevel(v_u_3310_, v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3311_) == 0)
{
lean_object* v_a_3312_; lean_object* v___x_3314_; uint8_t v_isShared_3315_; uint8_t v_isSharedCheck_3321_; 
v_a_3312_ = lean_ctor_get(v___x_3311_, 0);
v_isSharedCheck_3321_ = !lean_is_exclusive(v___x_3311_);
if (v_isSharedCheck_3321_ == 0)
{
v___x_3314_ = v___x_3311_;
v_isShared_3315_ = v_isSharedCheck_3321_;
goto v_resetjp_3313_;
}
else
{
lean_inc(v_a_3312_);
lean_dec(v___x_3311_);
v___x_3314_ = lean_box(0);
v_isShared_3315_ = v_isSharedCheck_3321_;
goto v_resetjp_3313_;
}
v_resetjp_3313_:
{
lean_object* v_fst_3316_; lean_object* v_snd_3317_; lean_object* v___x_3319_; 
v_fst_3316_ = lean_ctor_get(v_a_3312_, 0);
lean_inc(v_fst_3316_);
v_snd_3317_ = lean_ctor_get(v_a_3312_, 1);
lean_inc(v_snd_3317_);
lean_dec(v_a_3312_);
if (v_isShared_3315_ == 0)
{
lean_ctor_set_tag(v___x_3314_, 1);
lean_ctor_set(v___x_3314_, 0, v_fst_3316_);
v___x_3319_ = v___x_3314_;
goto v_reusejp_3318_;
}
else
{
lean_object* v_reuseFailAlloc_3320_; 
v_reuseFailAlloc_3320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3320_, 0, v_fst_3316_);
v___x_3319_ = v_reuseFailAlloc_3320_;
goto v_reusejp_3318_;
}
v_reusejp_3318_:
{
v_fst_3185_ = v___x_3319_;
v_snd_3186_ = v_snd_3317_;
goto v___jp_3184_;
}
}
}
else
{
lean_dec_ref_known(v_e_3136_, 1);
return v___x_3311_;
}
}
case 4:
{
lean_object* v_declName_3322_; lean_object* v_us_3323_; lean_object* v___x_3324_; 
v_declName_3322_ = lean_ctor_get(v_e_3136_, 0);
v_us_3323_ = lean_ctor_get(v_e_3136_, 1);
lean_inc(v_declName_3322_);
v___x_3324_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3322_, v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3324_) == 0)
{
lean_object* v_a_3325_; lean_object* v_fst_3326_; lean_object* v_snd_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; 
v_a_3325_ = lean_ctor_get(v___x_3324_, 0);
lean_inc(v_a_3325_);
lean_dec_ref_known(v___x_3324_, 1);
v_fst_3326_ = lean_ctor_get(v_a_3325_, 0);
lean_inc(v_fst_3326_);
v_snd_3327_ = lean_ctor_get(v_a_3325_, 1);
lean_inc(v_snd_3327_);
lean_dec(v_a_3325_);
v___x_3328_ = lean_box(0);
lean_inc(v_us_3323_);
v___x_3329_ = l_List_mapM_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpUparams_spec__2(v_us_3323_, v___x_3328_, v_a_3137_, v_snd_3327_);
if (lean_obj_tag(v___x_3329_) == 0)
{
lean_object* v_a_3330_; lean_object* v_fst_3331_; lean_object* v_snd_3332_; lean_object* v___x_3334_; uint8_t v_isShared_3335_; uint8_t v_isSharedCheck_3339_; 
v_a_3330_ = lean_ctor_get(v___x_3329_, 0);
lean_inc(v_a_3330_);
lean_dec_ref_known(v___x_3329_, 1);
v_fst_3331_ = lean_ctor_get(v_a_3330_, 0);
v_snd_3332_ = lean_ctor_get(v_a_3330_, 1);
v_isSharedCheck_3339_ = !lean_is_exclusive(v_a_3330_);
if (v_isSharedCheck_3339_ == 0)
{
v___x_3334_ = v_a_3330_;
v_isShared_3335_ = v_isSharedCheck_3339_;
goto v_resetjp_3333_;
}
else
{
lean_inc(v_snd_3332_);
lean_inc(v_fst_3331_);
lean_dec(v_a_3330_);
v___x_3334_ = lean_box(0);
v_isShared_3335_ = v_isSharedCheck_3339_;
goto v_resetjp_3333_;
}
v_resetjp_3333_:
{
lean_object* v___x_3337_; 
if (v_isShared_3335_ == 0)
{
lean_ctor_set_tag(v___x_3334_, 2);
lean_ctor_set(v___x_3334_, 1, v_fst_3331_);
lean_ctor_set(v___x_3334_, 0, v_fst_3326_);
v___x_3337_ = v___x_3334_;
goto v_reusejp_3336_;
}
else
{
lean_object* v_reuseFailAlloc_3338_; 
v_reuseFailAlloc_3338_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3338_, 0, v_fst_3326_);
lean_ctor_set(v_reuseFailAlloc_3338_, 1, v_fst_3331_);
v___x_3337_ = v_reuseFailAlloc_3338_;
goto v_reusejp_3336_;
}
v_reusejp_3336_:
{
v_fst_3185_ = v___x_3337_;
v_snd_3186_ = v_snd_3332_;
goto v___jp_3184_;
}
}
}
else
{
lean_object* v_a_3340_; lean_object* v___x_3342_; uint8_t v_isShared_3343_; uint8_t v_isSharedCheck_3347_; 
lean_dec(v_fst_3326_);
lean_dec_ref_known(v_e_3136_, 2);
v_a_3340_ = lean_ctor_get(v___x_3329_, 0);
v_isSharedCheck_3347_ = !lean_is_exclusive(v___x_3329_);
if (v_isSharedCheck_3347_ == 0)
{
v___x_3342_ = v___x_3329_;
v_isShared_3343_ = v_isSharedCheck_3347_;
goto v_resetjp_3341_;
}
else
{
lean_inc(v_a_3340_);
lean_dec(v___x_3329_);
v___x_3342_ = lean_box(0);
v_isShared_3343_ = v_isSharedCheck_3347_;
goto v_resetjp_3341_;
}
v_resetjp_3341_:
{
lean_object* v___x_3345_; 
if (v_isShared_3343_ == 0)
{
v___x_3345_ = v___x_3342_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3346_; 
v_reuseFailAlloc_3346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3346_, 0, v_a_3340_);
v___x_3345_ = v_reuseFailAlloc_3346_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
return v___x_3345_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3136_, 2);
return v___x_3324_;
}
}
case 5:
{
lean_object* v_fn_3348_; lean_object* v_arg_3349_; lean_object* v___x_3350_; 
v_fn_3348_ = lean_ctor_get(v_e_3136_, 0);
v_arg_3349_ = lean_ctor_get(v_e_3136_, 1);
lean_inc_ref(v_fn_3348_);
v___x_3350_ = l_LeanExport_dumpExprAux(v_fn_3348_, v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3350_) == 0)
{
lean_object* v_a_3351_; lean_object* v_fst_3352_; lean_object* v_snd_3353_; lean_object* v___x_3354_; 
v_a_3351_ = lean_ctor_get(v___x_3350_, 0);
lean_inc(v_a_3351_);
lean_dec_ref_known(v___x_3350_, 1);
v_fst_3352_ = lean_ctor_get(v_a_3351_, 0);
lean_inc(v_fst_3352_);
v_snd_3353_ = lean_ctor_get(v_a_3351_, 1);
lean_inc(v_snd_3353_);
lean_dec(v_a_3351_);
lean_inc_ref(v_arg_3349_);
v___x_3354_ = l_LeanExport_dumpExprAux(v_arg_3349_, v_a_3137_, v_snd_3353_);
if (lean_obj_tag(v___x_3354_) == 0)
{
lean_object* v_a_3355_; lean_object* v_fst_3356_; lean_object* v_snd_3357_; lean_object* v___x_3359_; uint8_t v_isShared_3360_; uint8_t v_isSharedCheck_3364_; 
v_a_3355_ = lean_ctor_get(v___x_3354_, 0);
lean_inc(v_a_3355_);
lean_dec_ref_known(v___x_3354_, 1);
v_fst_3356_ = lean_ctor_get(v_a_3355_, 0);
v_snd_3357_ = lean_ctor_get(v_a_3355_, 1);
v_isSharedCheck_3364_ = !lean_is_exclusive(v_a_3355_);
if (v_isSharedCheck_3364_ == 0)
{
v___x_3359_ = v_a_3355_;
v_isShared_3360_ = v_isSharedCheck_3364_;
goto v_resetjp_3358_;
}
else
{
lean_inc(v_snd_3357_);
lean_inc(v_fst_3356_);
lean_dec(v_a_3355_);
v___x_3359_ = lean_box(0);
v_isShared_3360_ = v_isSharedCheck_3364_;
goto v_resetjp_3358_;
}
v_resetjp_3358_:
{
lean_object* v___x_3362_; 
if (v_isShared_3360_ == 0)
{
lean_ctor_set_tag(v___x_3359_, 3);
lean_ctor_set(v___x_3359_, 1, v_fst_3356_);
lean_ctor_set(v___x_3359_, 0, v_fst_3352_);
v___x_3362_ = v___x_3359_;
goto v_reusejp_3361_;
}
else
{
lean_object* v_reuseFailAlloc_3363_; 
v_reuseFailAlloc_3363_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3363_, 0, v_fst_3352_);
lean_ctor_set(v_reuseFailAlloc_3363_, 1, v_fst_3356_);
v___x_3362_ = v_reuseFailAlloc_3363_;
goto v_reusejp_3361_;
}
v_reusejp_3361_:
{
v_fst_3185_ = v___x_3362_;
v_snd_3186_ = v_snd_3357_;
goto v___jp_3184_;
}
}
}
else
{
lean_dec(v_fst_3352_);
lean_dec_ref_known(v_e_3136_, 2);
return v___x_3354_;
}
}
else
{
lean_dec_ref_known(v_e_3136_, 2);
return v___x_3350_;
}
}
case 6:
{
lean_object* v_binderName_3365_; lean_object* v_binderType_3366_; lean_object* v_body_3367_; uint8_t v_binderInfo_3368_; lean_object* v___x_3369_; 
v_binderName_3365_ = lean_ctor_get(v_e_3136_, 0);
v_binderType_3366_ = lean_ctor_get(v_e_3136_, 1);
v_body_3367_ = lean_ctor_get(v_e_3136_, 2);
v_binderInfo_3368_ = lean_ctor_get_uint8(v_e_3136_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3365_);
v___x_3369_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3365_, v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3369_) == 0)
{
lean_object* v_a_3370_; lean_object* v_fst_3371_; lean_object* v_snd_3372_; lean_object* v___x_3373_; 
v_a_3370_ = lean_ctor_get(v___x_3369_, 0);
lean_inc(v_a_3370_);
lean_dec_ref_known(v___x_3369_, 1);
v_fst_3371_ = lean_ctor_get(v_a_3370_, 0);
lean_inc(v_fst_3371_);
v_snd_3372_ = lean_ctor_get(v_a_3370_, 1);
lean_inc(v_snd_3372_);
lean_dec(v_a_3370_);
lean_inc_ref(v_binderType_3366_);
v___x_3373_ = l_LeanExport_dumpExprAux(v_binderType_3366_, v_a_3137_, v_snd_3372_);
if (lean_obj_tag(v___x_3373_) == 0)
{
lean_object* v_a_3374_; lean_object* v_fst_3375_; lean_object* v_snd_3376_; lean_object* v___x_3377_; 
v_a_3374_ = lean_ctor_get(v___x_3373_, 0);
lean_inc(v_a_3374_);
lean_dec_ref_known(v___x_3373_, 1);
v_fst_3375_ = lean_ctor_get(v_a_3374_, 0);
lean_inc(v_fst_3375_);
v_snd_3376_ = lean_ctor_get(v_a_3374_, 1);
lean_inc(v_snd_3376_);
lean_dec(v_a_3374_);
lean_inc_ref(v_body_3367_);
v___x_3377_ = l_LeanExport_dumpExprAux(v_body_3367_, v_a_3137_, v_snd_3376_);
if (lean_obj_tag(v___x_3377_) == 0)
{
lean_object* v_a_3378_; lean_object* v_fst_3379_; lean_object* v_snd_3380_; uint8_t v___x_3381_; lean_object* v___x_3382_; 
v_a_3378_ = lean_ctor_get(v___x_3377_, 0);
lean_inc(v_a_3378_);
lean_dec_ref_known(v___x_3377_, 1);
v_fst_3379_ = lean_ctor_get(v_a_3378_, 0);
lean_inc(v_fst_3379_);
v_snd_3380_ = lean_ctor_get(v_a_3378_, 1);
lean_inc(v_snd_3380_);
lean_dec(v_a_3378_);
v___x_3381_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(v_binderInfo_3368_);
v___x_3382_ = lean_alloc_ctor(4, 3, 1);
lean_ctor_set(v___x_3382_, 0, v_fst_3371_);
lean_ctor_set(v___x_3382_, 1, v_fst_3375_);
lean_ctor_set(v___x_3382_, 2, v_fst_3379_);
lean_ctor_set_uint8(v___x_3382_, sizeof(void*)*3, v___x_3381_);
v_fst_3185_ = v___x_3382_;
v_snd_3186_ = v_snd_3380_;
goto v___jp_3184_;
}
else
{
lean_dec(v_fst_3375_);
lean_dec(v_fst_3371_);
lean_dec_ref_known(v_e_3136_, 3);
return v___x_3377_;
}
}
else
{
lean_dec(v_fst_3371_);
lean_dec_ref_known(v_e_3136_, 3);
return v___x_3373_;
}
}
else
{
lean_dec_ref_known(v_e_3136_, 3);
return v___x_3369_;
}
}
case 7:
{
lean_object* v_binderName_3383_; lean_object* v_binderType_3384_; lean_object* v_body_3385_; uint8_t v_binderInfo_3386_; lean_object* v___x_3387_; 
v_binderName_3383_ = lean_ctor_get(v_e_3136_, 0);
v_binderType_3384_ = lean_ctor_get(v_e_3136_, 1);
v_body_3385_ = lean_ctor_get(v_e_3136_, 2);
v_binderInfo_3386_ = lean_ctor_get_uint8(v_e_3136_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_3383_);
v___x_3387_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_binderName_3383_, v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3387_) == 0)
{
lean_object* v_a_3388_; lean_object* v_fst_3389_; lean_object* v_snd_3390_; lean_object* v___x_3391_; 
v_a_3388_ = lean_ctor_get(v___x_3387_, 0);
lean_inc(v_a_3388_);
lean_dec_ref_known(v___x_3387_, 1);
v_fst_3389_ = lean_ctor_get(v_a_3388_, 0);
lean_inc(v_fst_3389_);
v_snd_3390_ = lean_ctor_get(v_a_3388_, 1);
lean_inc(v_snd_3390_);
lean_dec(v_a_3388_);
lean_inc_ref(v_binderType_3384_);
v___x_3391_ = l_LeanExport_dumpExprAux(v_binderType_3384_, v_a_3137_, v_snd_3390_);
if (lean_obj_tag(v___x_3391_) == 0)
{
lean_object* v_a_3392_; lean_object* v_fst_3393_; lean_object* v_snd_3394_; lean_object* v___x_3395_; 
v_a_3392_ = lean_ctor_get(v___x_3391_, 0);
lean_inc(v_a_3392_);
lean_dec_ref_known(v___x_3391_, 1);
v_fst_3393_ = lean_ctor_get(v_a_3392_, 0);
lean_inc(v_fst_3393_);
v_snd_3394_ = lean_ctor_get(v_a_3392_, 1);
lean_inc(v_snd_3394_);
lean_dec(v_a_3392_);
lean_inc_ref(v_body_3385_);
v___x_3395_ = l_LeanExport_dumpExprAux(v_body_3385_, v_a_3137_, v_snd_3394_);
if (lean_obj_tag(v___x_3395_) == 0)
{
lean_object* v_a_3396_; lean_object* v_fst_3397_; lean_object* v_snd_3398_; uint8_t v___x_3399_; lean_object* v___x_3400_; 
v_a_3396_ = lean_ctor_get(v___x_3395_, 0);
lean_inc(v_a_3396_);
lean_dec_ref_known(v___x_3395_, 1);
v_fst_3397_ = lean_ctor_get(v_a_3396_, 0);
lean_inc(v_fst_3397_);
v_snd_3398_ = lean_ctor_get(v_a_3396_, 1);
lean_inc(v_snd_3398_);
lean_dec(v_a_3396_);
v___x_3399_ = l___private_LeanExport_Basic_0__Lean_BinderInfo_toRec(v_binderInfo_3386_);
v___x_3400_ = lean_alloc_ctor(5, 3, 1);
lean_ctor_set(v___x_3400_, 0, v_fst_3389_);
lean_ctor_set(v___x_3400_, 1, v_fst_3393_);
lean_ctor_set(v___x_3400_, 2, v_fst_3397_);
lean_ctor_set_uint8(v___x_3400_, sizeof(void*)*3, v___x_3399_);
v_fst_3185_ = v___x_3400_;
v_snd_3186_ = v_snd_3398_;
goto v___jp_3184_;
}
else
{
lean_dec(v_fst_3393_);
lean_dec(v_fst_3389_);
lean_dec_ref_known(v_e_3136_, 3);
return v___x_3395_;
}
}
else
{
lean_dec(v_fst_3389_);
lean_dec_ref_known(v_e_3136_, 3);
return v___x_3391_;
}
}
else
{
lean_dec_ref_known(v_e_3136_, 3);
return v___x_3387_;
}
}
case 8:
{
lean_object* v_declName_3401_; lean_object* v_type_3402_; lean_object* v_value_3403_; lean_object* v_body_3404_; uint8_t v_nondep_3405_; lean_object* v___x_3406_; 
v_declName_3401_ = lean_ctor_get(v_e_3136_, 0);
v_type_3402_ = lean_ctor_get(v_e_3136_, 1);
v_value_3403_ = lean_ctor_get(v_e_3136_, 2);
v_body_3404_ = lean_ctor_get(v_e_3136_, 3);
v_nondep_3405_ = lean_ctor_get_uint8(v_e_3136_, sizeof(void*)*4 + 8);
lean_inc(v_declName_3401_);
v___x_3406_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_declName_3401_, v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3406_) == 0)
{
lean_object* v_a_3407_; lean_object* v_fst_3408_; lean_object* v_snd_3409_; lean_object* v___x_3410_; 
v_a_3407_ = lean_ctor_get(v___x_3406_, 0);
lean_inc(v_a_3407_);
lean_dec_ref_known(v___x_3406_, 1);
v_fst_3408_ = lean_ctor_get(v_a_3407_, 0);
lean_inc(v_fst_3408_);
v_snd_3409_ = lean_ctor_get(v_a_3407_, 1);
lean_inc(v_snd_3409_);
lean_dec(v_a_3407_);
lean_inc_ref(v_type_3402_);
v___x_3410_ = l_LeanExport_dumpExprAux(v_type_3402_, v_a_3137_, v_snd_3409_);
if (lean_obj_tag(v___x_3410_) == 0)
{
lean_object* v_a_3411_; lean_object* v_fst_3412_; lean_object* v_snd_3413_; lean_object* v___x_3414_; 
v_a_3411_ = lean_ctor_get(v___x_3410_, 0);
lean_inc(v_a_3411_);
lean_dec_ref_known(v___x_3410_, 1);
v_fst_3412_ = lean_ctor_get(v_a_3411_, 0);
lean_inc(v_fst_3412_);
v_snd_3413_ = lean_ctor_get(v_a_3411_, 1);
lean_inc(v_snd_3413_);
lean_dec(v_a_3411_);
lean_inc_ref(v_value_3403_);
v___x_3414_ = l_LeanExport_dumpExprAux(v_value_3403_, v_a_3137_, v_snd_3413_);
if (lean_obj_tag(v___x_3414_) == 0)
{
lean_object* v_a_3415_; lean_object* v_fst_3416_; lean_object* v_snd_3417_; lean_object* v___x_3418_; 
v_a_3415_ = lean_ctor_get(v___x_3414_, 0);
lean_inc(v_a_3415_);
lean_dec_ref_known(v___x_3414_, 1);
v_fst_3416_ = lean_ctor_get(v_a_3415_, 0);
lean_inc(v_fst_3416_);
v_snd_3417_ = lean_ctor_get(v_a_3415_, 1);
lean_inc(v_snd_3417_);
lean_dec(v_a_3415_);
lean_inc_ref(v_body_3404_);
v___x_3418_ = l_LeanExport_dumpExprAux(v_body_3404_, v_a_3137_, v_snd_3417_);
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
v___x_3422_ = lean_alloc_ctor(6, 4, 1);
lean_ctor_set(v___x_3422_, 0, v_fst_3408_);
lean_ctor_set(v___x_3422_, 1, v_fst_3412_);
lean_ctor_set(v___x_3422_, 2, v_fst_3416_);
lean_ctor_set(v___x_3422_, 3, v_fst_3420_);
lean_ctor_set_uint8(v___x_3422_, sizeof(void*)*4, v_nondep_3405_);
v_fst_3185_ = v___x_3422_;
v_snd_3186_ = v_snd_3421_;
goto v___jp_3184_;
}
else
{
lean_dec(v_fst_3416_);
lean_dec(v_fst_3412_);
lean_dec(v_fst_3408_);
lean_dec_ref_known(v_e_3136_, 4);
return v___x_3418_;
}
}
else
{
lean_dec(v_fst_3412_);
lean_dec(v_fst_3408_);
lean_dec_ref_known(v_e_3136_, 4);
return v___x_3414_;
}
}
else
{
lean_dec(v_fst_3408_);
lean_dec_ref_known(v_e_3136_, 4);
return v___x_3410_;
}
}
else
{
lean_dec_ref_known(v_e_3136_, 4);
return v___x_3406_;
}
}
case 9:
{
lean_object* v_a_3423_; 
v_a_3423_ = lean_ctor_get(v_e_3136_, 0);
lean_inc_ref(v_a_3423_);
switch(lean_obj_tag(v_a_3423_))
{
case 0:
{
lean_object* v_val_3424_; lean_object* v___x_3426_; uint8_t v_isShared_3427_; uint8_t v_isSharedCheck_3442_; 
v_val_3424_ = lean_ctor_get(v_a_3423_, 0);
v_isSharedCheck_3442_ = !lean_is_exclusive(v_a_3423_);
if (v_isSharedCheck_3442_ == 0)
{
v___x_3426_ = v_a_3423_;
v_isShared_3427_ = v_isSharedCheck_3442_;
goto v_resetjp_3425_;
}
else
{
lean_inc(v_val_3424_);
lean_dec(v_a_3423_);
v___x_3426_ = lean_box(0);
v_isShared_3427_ = v_isSharedCheck_3442_;
goto v_resetjp_3425_;
}
v_resetjp_3425_:
{
lean_object* v___x_3428_; 
v___x_3428_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3428_) == 0)
{
lean_object* v_a_3429_; lean_object* v_snd_3430_; lean_object* v___x_3432_; 
v_a_3429_ = lean_ctor_get(v___x_3428_, 0);
lean_inc(v_a_3429_);
lean_dec_ref_known(v___x_3428_, 1);
v_snd_3430_ = lean_ctor_get(v_a_3429_, 1);
lean_inc(v_snd_3430_);
lean_dec(v_a_3429_);
if (v_isShared_3427_ == 0)
{
lean_ctor_set_tag(v___x_3426_, 8);
v___x_3432_ = v___x_3426_;
goto v_reusejp_3431_;
}
else
{
lean_object* v_reuseFailAlloc_3433_; 
v_reuseFailAlloc_3433_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3433_, 0, v_val_3424_);
v___x_3432_ = v_reuseFailAlloc_3433_;
goto v_reusejp_3431_;
}
v_reusejp_3431_:
{
v_fst_3185_ = v___x_3432_;
v_snd_3186_ = v_snd_3430_;
goto v___jp_3184_;
}
}
else
{
lean_object* v_a_3434_; lean_object* v___x_3436_; uint8_t v_isShared_3437_; uint8_t v_isSharedCheck_3441_; 
lean_del_object(v___x_3426_);
lean_dec(v_val_3424_);
lean_dec_ref_known(v_e_3136_, 1);
v_a_3434_ = lean_ctor_get(v___x_3428_, 0);
v_isSharedCheck_3441_ = !lean_is_exclusive(v___x_3428_);
if (v_isSharedCheck_3441_ == 0)
{
v___x_3436_ = v___x_3428_;
v_isShared_3437_ = v_isSharedCheck_3441_;
goto v_resetjp_3435_;
}
else
{
lean_inc(v_a_3434_);
lean_dec(v___x_3428_);
v___x_3436_ = lean_box(0);
v_isShared_3437_ = v_isSharedCheck_3441_;
goto v_resetjp_3435_;
}
v_resetjp_3435_:
{
lean_object* v___x_3439_; 
if (v_isShared_3437_ == 0)
{
v___x_3439_ = v___x_3436_;
goto v_reusejp_3438_;
}
else
{
lean_object* v_reuseFailAlloc_3440_; 
v_reuseFailAlloc_3440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3440_, 0, v_a_3434_);
v___x_3439_ = v_reuseFailAlloc_3440_;
goto v_reusejp_3438_;
}
v_reusejp_3438_:
{
return v___x_3439_;
}
}
}
}
}
case 1:
{
lean_object* v_val_3443_; lean_object* v___x_3445_; uint8_t v_isShared_3446_; uint8_t v_isSharedCheck_3461_; 
v_val_3443_ = lean_ctor_get(v_a_3423_, 0);
v_isSharedCheck_3461_ = !lean_is_exclusive(v_a_3423_);
if (v_isSharedCheck_3461_ == 0)
{
v___x_3445_ = v_a_3423_;
v_isShared_3446_ = v_isSharedCheck_3461_;
goto v_resetjp_3444_;
}
else
{
lean_inc(v_val_3443_);
lean_dec(v_a_3423_);
v___x_3445_ = lean_box(0);
v_isShared_3446_ = v_isSharedCheck_3461_;
goto v_resetjp_3444_;
}
v_resetjp_3444_:
{
lean_object* v___x_3447_; 
v___x_3447_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3447_) == 0)
{
lean_object* v_a_3448_; lean_object* v_snd_3449_; lean_object* v___x_3451_; 
v_a_3448_ = lean_ctor_get(v___x_3447_, 0);
lean_inc(v_a_3448_);
lean_dec_ref_known(v___x_3447_, 1);
v_snd_3449_ = lean_ctor_get(v_a_3448_, 1);
lean_inc(v_snd_3449_);
lean_dec(v_a_3448_);
if (v_isShared_3446_ == 0)
{
lean_ctor_set_tag(v___x_3445_, 9);
v___x_3451_ = v___x_3445_;
goto v_reusejp_3450_;
}
else
{
lean_object* v_reuseFailAlloc_3452_; 
v_reuseFailAlloc_3452_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3452_, 0, v_val_3443_);
v___x_3451_ = v_reuseFailAlloc_3452_;
goto v_reusejp_3450_;
}
v_reusejp_3450_:
{
v_fst_3185_ = v___x_3451_;
v_snd_3186_ = v_snd_3449_;
goto v___jp_3184_;
}
}
else
{
lean_object* v_a_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3460_; 
lean_del_object(v___x_3445_);
lean_dec_ref(v_val_3443_);
lean_dec_ref_known(v_e_3136_, 1);
v_a_3453_ = lean_ctor_get(v___x_3447_, 0);
v_isSharedCheck_3460_ = !lean_is_exclusive(v___x_3447_);
if (v_isSharedCheck_3460_ == 0)
{
v___x_3455_ = v___x_3447_;
v_isShared_3456_ = v_isSharedCheck_3460_;
goto v_resetjp_3454_;
}
else
{
lean_inc(v_a_3453_);
lean_dec(v___x_3447_);
v___x_3455_ = lean_box(0);
v_isShared_3456_ = v_isSharedCheck_3460_;
goto v_resetjp_3454_;
}
v_resetjp_3454_:
{
lean_object* v___x_3458_; 
if (v_isShared_3456_ == 0)
{
v___x_3458_ = v___x_3455_;
goto v_reusejp_3457_;
}
else
{
lean_object* v_reuseFailAlloc_3459_; 
v_reuseFailAlloc_3459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3459_, 0, v_a_3453_);
v___x_3458_ = v_reuseFailAlloc_3459_;
goto v_reusejp_3457_;
}
v_reusejp_3457_:
{
return v___x_3458_;
}
}
}
}
}
default: 
{
lean_object* v_val_3462_; lean_object* v___x_3464_; uint8_t v_isShared_3465_; uint8_t v_isSharedCheck_3480_; 
v_val_3462_ = lean_ctor_get(v_a_3423_, 0);
v_isSharedCheck_3480_ = !lean_is_exclusive(v_a_3423_);
if (v_isSharedCheck_3480_ == 0)
{
v___x_3464_ = v_a_3423_;
v_isShared_3465_ = v_isSharedCheck_3480_;
goto v_resetjp_3463_;
}
else
{
lean_inc(v_val_3462_);
lean_dec(v_a_3423_);
v___x_3464_ = lean_box(0);
v_isShared_3465_ = v_isSharedCheck_3480_;
goto v_resetjp_3463_;
}
v_resetjp_3463_:
{
lean_object* v___x_3466_; 
v___x_3466_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3466_) == 0)
{
lean_object* v_a_3467_; lean_object* v_snd_3468_; lean_object* v___x_3470_; 
v_a_3467_ = lean_ctor_get(v___x_3466_, 0);
lean_inc(v_a_3467_);
lean_dec_ref_known(v___x_3466_, 1);
v_snd_3468_ = lean_ctor_get(v_a_3467_, 1);
lean_inc(v_snd_3468_);
lean_dec(v_a_3467_);
if (v_isShared_3465_ == 0)
{
lean_ctor_set_tag(v___x_3464_, 10);
v___x_3470_ = v___x_3464_;
goto v_reusejp_3469_;
}
else
{
lean_object* v_reuseFailAlloc_3471_; 
v_reuseFailAlloc_3471_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3471_, 0, v_val_3462_);
v___x_3470_ = v_reuseFailAlloc_3471_;
goto v_reusejp_3469_;
}
v_reusejp_3469_:
{
v_fst_3185_ = v___x_3470_;
v_snd_3186_ = v_snd_3468_;
goto v___jp_3184_;
}
}
else
{
lean_object* v_a_3472_; lean_object* v___x_3474_; uint8_t v_isShared_3475_; uint8_t v_isSharedCheck_3479_; 
lean_del_object(v___x_3464_);
lean_dec_ref(v_val_3462_);
lean_dec_ref_known(v_e_3136_, 1);
v_a_3472_ = lean_ctor_get(v___x_3466_, 0);
v_isSharedCheck_3479_ = !lean_is_exclusive(v___x_3466_);
if (v_isSharedCheck_3479_ == 0)
{
v___x_3474_ = v___x_3466_;
v_isShared_3475_ = v_isSharedCheck_3479_;
goto v_resetjp_3473_;
}
else
{
lean_inc(v_a_3472_);
lean_dec(v___x_3466_);
v___x_3474_ = lean_box(0);
v_isShared_3475_ = v_isSharedCheck_3479_;
goto v_resetjp_3473_;
}
v_resetjp_3473_:
{
lean_object* v___x_3477_; 
if (v_isShared_3475_ == 0)
{
v___x_3477_ = v___x_3474_;
goto v_reusejp_3476_;
}
else
{
lean_object* v_reuseFailAlloc_3478_; 
v_reuseFailAlloc_3478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3478_, 0, v_a_3472_);
v___x_3477_ = v_reuseFailAlloc_3478_;
goto v_reusejp_3476_;
}
v_reusejp_3476_:
{
return v___x_3477_;
}
}
}
}
}
}
}
case 10:
{
lean_object* v___x_3481_; lean_object* v___x_3482_; 
v___x_3481_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__1, &l_LeanExport_dumpExprAux___closed__1_once, _init_l_LeanExport_dumpExprAux___closed__1);
v___x_3482_ = l_panic___at___00LeanExport_dumpExprAux_spec__24(v___x_3481_, v_a_3137_, v_a_3138_);
v___y_3197_ = v___x_3482_;
goto v___jp_3196_;
}
case 11:
{
lean_object* v_typeName_3483_; lean_object* v_idx_3484_; lean_object* v_struct_3485_; lean_object* v___x_3486_; 
v_typeName_3483_ = lean_ctor_get(v_e_3136_, 0);
v_idx_3484_ = lean_ctor_get(v_e_3136_, 1);
v_struct_3485_ = lean_ctor_get(v_e_3136_, 2);
lean_inc(v_typeName_3483_);
v___x_3486_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_typeName_3483_, v_a_3137_, v_a_3138_);
if (lean_obj_tag(v___x_3486_) == 0)
{
lean_object* v_a_3487_; lean_object* v_fst_3488_; lean_object* v_snd_3489_; lean_object* v___x_3490_; 
v_a_3487_ = lean_ctor_get(v___x_3486_, 0);
lean_inc(v_a_3487_);
lean_dec_ref_known(v___x_3486_, 1);
v_fst_3488_ = lean_ctor_get(v_a_3487_, 0);
lean_inc(v_fst_3488_);
v_snd_3489_ = lean_ctor_get(v_a_3487_, 1);
lean_inc(v_snd_3489_);
lean_dec(v_a_3487_);
lean_inc_ref(v_struct_3485_);
v___x_3490_ = l_LeanExport_dumpExprAux(v_struct_3485_, v_a_3137_, v_snd_3489_);
if (lean_obj_tag(v___x_3490_) == 0)
{
lean_object* v_a_3491_; lean_object* v_fst_3492_; lean_object* v_snd_3493_; lean_object* v___x_3494_; 
v_a_3491_ = lean_ctor_get(v___x_3490_, 0);
lean_inc(v_a_3491_);
lean_dec_ref_known(v___x_3490_, 1);
v_fst_3492_ = lean_ctor_get(v_a_3491_, 0);
lean_inc(v_fst_3492_);
v_snd_3493_ = lean_ctor_get(v_a_3491_, 1);
lean_inc(v_snd_3493_);
lean_dec(v_a_3491_);
lean_inc(v_idx_3484_);
v___x_3494_ = lean_alloc_ctor(7, 3, 0);
lean_ctor_set(v___x_3494_, 0, v_fst_3488_);
lean_ctor_set(v___x_3494_, 1, v_idx_3484_);
lean_ctor_set(v___x_3494_, 2, v_fst_3492_);
v_fst_3185_ = v___x_3494_;
v_snd_3186_ = v_snd_3493_;
goto v___jp_3184_;
}
else
{
lean_dec(v_fst_3488_);
lean_dec_ref_known(v_e_3136_, 3);
return v___x_3490_;
}
}
else
{
lean_dec_ref_known(v_e_3136_, 3);
return v___x_3486_;
}
}
default: 
{
lean_object* v___x_3495_; lean_object* v___x_3496_; 
v___x_3495_ = lean_obj_once(&l_LeanExport_dumpExprAux___closed__3, &l_LeanExport_dumpExprAux___closed__3_once, _init_l_LeanExport_dumpExprAux___closed__3);
v___x_3496_ = l_panic___at___00LeanExport_dumpExprAux_spec__24(v___x_3495_, v_a_3137_, v_a_3138_);
v___y_3197_ = v___x_3496_;
goto v___jp_3196_;
}
}
}
}
v___jp_3140_:
{
lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; 
lean_inc(v___y_3141_);
v___x_3151_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Basic_0__LeanExport_removeMData_spec__0___redArg(v_visitedExprs_3144_, v_e_3136_, v___y_3141_);
v___x_3152_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v___x_3152_, 0, v_visitedNames_3142_);
lean_ctor_set(v___x_3152_, 1, v_visitedLevels_3143_);
lean_ctor_set(v___x_3152_, 2, v___x_3151_);
lean_ctor_set(v___x_3152_, 3, v_visitedConstants_3145_);
lean_ctor_set(v___x_3152_, 4, v_noMDataExprs_3146_);
lean_ctor_set(v___x_3152_, 5, v_recursorMap_3150_);
lean_ctor_set_uint8(v___x_3152_, sizeof(void*)*6, v_exportMData_3147_);
lean_ctor_set_uint8(v___x_3152_, sizeof(void*)*6 + 1, v_exportUnsafe_3148_);
lean_ctor_set_uint8(v___x_3152_, sizeof(void*)*6 + 2, v_ignoreMissing_3149_);
v___x_3153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3153_, 0, v___y_3141_);
lean_ctor_set(v___x_3153_, 1, v___x_3152_);
v___x_3154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3154_, 0, v___x_3153_);
return v___x_3154_;
}
v___jp_3155_:
{
lean_object* v_size_3166_; lean_object* v_out_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; uint8_t v___x_3174_; 
v_size_3166_ = lean_ctor_get(v_visitedExprs_3159_, 0);
lean_inc(v_size_3166_);
v_out_3167_ = lean_ctor_get(v_a_3137_, 1);
v___x_3168_ = lean_st_ref_take(v_out_3167_);
v___x_3169_ = l_LeanExport_Scan_writeExprLine(v_size_3166_, v_fst_3156_, v___x_3168_);
lean_dec_ref(v_fst_3156_);
v___x_3170_ = lean_st_ref_put(v_out_3167_, v___x_3169_);
v___x_3171_ = lean_st_ref_get(v_out_3167_);
v___x_3172_ = lean_unsigned_to_nat(1048576u);
v___x_3173_ = lean_byte_array_size(v___x_3171_);
lean_dec(v___x_3171_);
v___x_3174_ = lean_nat_dec_le(v___x_3172_, v___x_3173_);
if (v___x_3174_ == 0)
{
v___y_3141_ = v_size_3166_;
v_visitedNames_3142_ = v_visitedNames_3157_;
v_visitedLevels_3143_ = v_visitedLevels_3158_;
v_visitedExprs_3144_ = v_visitedExprs_3159_;
v_visitedConstants_3145_ = v_visitedConstants_3160_;
v_noMDataExprs_3146_ = v_noMDataExprs_3161_;
v_exportMData_3147_ = v_exportMData_3162_;
v_exportUnsafe_3148_ = v_exportUnsafe_3163_;
v_ignoreMissing_3149_ = v_ignoreMissing_3164_;
v_recursorMap_3150_ = v_recursorMap_3165_;
goto v___jp_3140_;
}
else
{
lean_object* v___x_3175_; 
v___x_3175_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_3167_);
if (lean_obj_tag(v___x_3175_) == 0)
{
lean_dec_ref_known(v___x_3175_, 1);
v___y_3141_ = v_size_3166_;
v_visitedNames_3142_ = v_visitedNames_3157_;
v_visitedLevels_3143_ = v_visitedLevels_3158_;
v_visitedExprs_3144_ = v_visitedExprs_3159_;
v_visitedConstants_3145_ = v_visitedConstants_3160_;
v_noMDataExprs_3146_ = v_noMDataExprs_3161_;
v_exportMData_3147_ = v_exportMData_3162_;
v_exportUnsafe_3148_ = v_exportUnsafe_3163_;
v_ignoreMissing_3149_ = v_ignoreMissing_3164_;
v_recursorMap_3150_ = v_recursorMap_3165_;
goto v___jp_3140_;
}
else
{
lean_object* v_a_3176_; lean_object* v___x_3178_; uint8_t v_isShared_3179_; uint8_t v_isSharedCheck_3183_; 
lean_dec(v_size_3166_);
lean_dec(v_recursorMap_3165_);
lean_dec_ref(v_noMDataExprs_3161_);
lean_dec_ref(v_visitedConstants_3160_);
lean_dec_ref(v_visitedExprs_3159_);
lean_dec_ref(v_visitedLevels_3158_);
lean_dec_ref(v_visitedNames_3157_);
lean_dec_ref(v_e_3136_);
v_a_3176_ = lean_ctor_get(v___x_3175_, 0);
v_isSharedCheck_3183_ = !lean_is_exclusive(v___x_3175_);
if (v_isSharedCheck_3183_ == 0)
{
v___x_3178_ = v___x_3175_;
v_isShared_3179_ = v_isSharedCheck_3183_;
goto v_resetjp_3177_;
}
else
{
lean_inc(v_a_3176_);
lean_dec(v___x_3175_);
v___x_3178_ = lean_box(0);
v_isShared_3179_ = v_isSharedCheck_3183_;
goto v_resetjp_3177_;
}
v_resetjp_3177_:
{
lean_object* v___x_3181_; 
if (v_isShared_3179_ == 0)
{
v___x_3181_ = v___x_3178_;
goto v_reusejp_3180_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v_a_3176_);
v___x_3181_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3180_;
}
v_reusejp_3180_:
{
return v___x_3181_;
}
}
}
}
}
v___jp_3184_:
{
lean_object* v_visitedNames_3187_; lean_object* v_visitedLevels_3188_; lean_object* v_visitedExprs_3189_; lean_object* v_visitedConstants_3190_; lean_object* v_noMDataExprs_3191_; uint8_t v_exportMData_3192_; uint8_t v_exportUnsafe_3193_; uint8_t v_ignoreMissing_3194_; lean_object* v_recursorMap_3195_; 
v_visitedNames_3187_ = lean_ctor_get(v_snd_3186_, 0);
lean_inc_ref(v_visitedNames_3187_);
v_visitedLevels_3188_ = lean_ctor_get(v_snd_3186_, 1);
lean_inc_ref(v_visitedLevels_3188_);
v_visitedExprs_3189_ = lean_ctor_get(v_snd_3186_, 2);
lean_inc_ref(v_visitedExprs_3189_);
v_visitedConstants_3190_ = lean_ctor_get(v_snd_3186_, 3);
lean_inc_ref(v_visitedConstants_3190_);
v_noMDataExprs_3191_ = lean_ctor_get(v_snd_3186_, 4);
lean_inc_ref(v_noMDataExprs_3191_);
v_exportMData_3192_ = lean_ctor_get_uint8(v_snd_3186_, sizeof(void*)*6);
v_exportUnsafe_3193_ = lean_ctor_get_uint8(v_snd_3186_, sizeof(void*)*6 + 1);
v_ignoreMissing_3194_ = lean_ctor_get_uint8(v_snd_3186_, sizeof(void*)*6 + 2);
v_recursorMap_3195_ = lean_ctor_get(v_snd_3186_, 5);
lean_inc(v_recursorMap_3195_);
lean_dec_ref(v_snd_3186_);
v_fst_3156_ = v_fst_3185_;
v_visitedNames_3157_ = v_visitedNames_3187_;
v_visitedLevels_3158_ = v_visitedLevels_3188_;
v_visitedExprs_3159_ = v_visitedExprs_3189_;
v_visitedConstants_3160_ = v_visitedConstants_3190_;
v_noMDataExprs_3161_ = v_noMDataExprs_3191_;
v_exportMData_3162_ = v_exportMData_3192_;
v_exportUnsafe_3163_ = v_exportUnsafe_3193_;
v_ignoreMissing_3164_ = v_ignoreMissing_3194_;
v_recursorMap_3165_ = v_recursorMap_3195_;
goto v___jp_3155_;
}
v___jp_3196_:
{
if (lean_obj_tag(v___y_3197_) == 0)
{
lean_object* v_a_3198_; lean_object* v_fst_3199_; lean_object* v_snd_3200_; 
v_a_3198_ = lean_ctor_get(v___y_3197_, 0);
lean_inc(v_a_3198_);
lean_dec_ref_known(v___y_3197_, 1);
v_fst_3199_ = lean_ctor_get(v_a_3198_, 0);
lean_inc(v_fst_3199_);
v_snd_3200_ = lean_ctor_get(v_a_3198_, 1);
lean_inc(v_snd_3200_);
lean_dec(v_a_3198_);
v_fst_3185_ = v_fst_3199_;
v_snd_3186_ = v_snd_3200_;
goto v___jp_3184_;
}
else
{
lean_object* v_a_3201_; lean_object* v___x_3203_; uint8_t v_isShared_3204_; uint8_t v_isSharedCheck_3208_; 
lean_dec_ref(v_e_3136_);
v_a_3201_ = lean_ctor_get(v___y_3197_, 0);
v_isSharedCheck_3208_ = !lean_is_exclusive(v___y_3197_);
if (v_isSharedCheck_3208_ == 0)
{
v___x_3203_ = v___y_3197_;
v_isShared_3204_ = v_isSharedCheck_3208_;
goto v_resetjp_3202_;
}
else
{
lean_inc(v_a_3201_);
lean_dec(v___y_3197_);
v___x_3203_ = lean_box(0);
v_isShared_3204_ = v_isSharedCheck_3208_;
goto v_resetjp_3202_;
}
v_resetjp_3202_:
{
lean_object* v___x_3206_; 
if (v_isShared_3204_ == 0)
{
v___x_3206_ = v___x_3203_;
goto v_reusejp_3205_;
}
else
{
lean_object* v_reuseFailAlloc_3207_; 
v_reuseFailAlloc_3207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3207_, 0, v_a_3201_);
v___x_3206_ = v_reuseFailAlloc_3207_;
goto v_reusejp_3205_;
}
v_reusejp_3205_:
{
return v___x_3206_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr(lean_object* v_e_3497_, lean_object* v_a_3498_, lean_object* v_a_3499_){
_start:
{
uint8_t v_exportMData_3501_; 
v_exportMData_3501_ = lean_ctor_get_uint8(v_a_3499_, sizeof(void*)*6);
if (v_exportMData_3501_ == 0)
{
lean_object* v_visitedNames_3502_; lean_object* v_visitedLevels_3503_; lean_object* v_visitedExprs_3504_; lean_object* v_visitedConstants_3505_; uint8_t v_exportUnsafe_3506_; uint8_t v_ignoreMissing_3507_; lean_object* v_recursorMap_3508_; lean_object* v___x_3510_; uint8_t v_isShared_3511_; uint8_t v_isSharedCheck_3529_; 
v_visitedNames_3502_ = lean_ctor_get(v_a_3499_, 0);
v_visitedLevels_3503_ = lean_ctor_get(v_a_3499_, 1);
v_visitedExprs_3504_ = lean_ctor_get(v_a_3499_, 2);
v_visitedConstants_3505_ = lean_ctor_get(v_a_3499_, 3);
v_exportUnsafe_3506_ = lean_ctor_get_uint8(v_a_3499_, sizeof(void*)*6 + 1);
v_ignoreMissing_3507_ = lean_ctor_get_uint8(v_a_3499_, sizeof(void*)*6 + 2);
v_recursorMap_3508_ = lean_ctor_get(v_a_3499_, 5);
v_isSharedCheck_3529_ = !lean_is_exclusive(v_a_3499_);
if (v_isSharedCheck_3529_ == 0)
{
lean_object* v_unused_3530_; 
v_unused_3530_ = lean_ctor_get(v_a_3499_, 4);
lean_dec(v_unused_3530_);
v___x_3510_ = v_a_3499_;
v_isShared_3511_ = v_isSharedCheck_3529_;
goto v_resetjp_3509_;
}
else
{
lean_inc(v_recursorMap_3508_);
lean_inc(v_visitedConstants_3505_);
lean_inc(v_visitedExprs_3504_);
lean_inc(v_visitedLevels_3503_);
lean_inc(v_visitedNames_3502_);
lean_dec(v_a_3499_);
v___x_3510_ = lean_box(0);
v_isShared_3511_ = v_isSharedCheck_3529_;
goto v_resetjp_3509_;
}
v_resetjp_3509_:
{
lean_object* v___x_3512_; lean_object* v___x_3514_; 
v___x_3512_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_3511_ == 0)
{
lean_ctor_set(v___x_3510_, 4, v___x_3512_);
v___x_3514_ = v___x_3510_;
goto v_reusejp_3513_;
}
else
{
lean_object* v_reuseFailAlloc_3528_; 
v_reuseFailAlloc_3528_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_3528_, 0, v_visitedNames_3502_);
lean_ctor_set(v_reuseFailAlloc_3528_, 1, v_visitedLevels_3503_);
lean_ctor_set(v_reuseFailAlloc_3528_, 2, v_visitedExprs_3504_);
lean_ctor_set(v_reuseFailAlloc_3528_, 3, v_visitedConstants_3505_);
lean_ctor_set(v_reuseFailAlloc_3528_, 4, v___x_3512_);
lean_ctor_set(v_reuseFailAlloc_3528_, 5, v_recursorMap_3508_);
lean_ctor_set_uint8(v_reuseFailAlloc_3528_, sizeof(void*)*6, v_exportMData_3501_);
lean_ctor_set_uint8(v_reuseFailAlloc_3528_, sizeof(void*)*6 + 1, v_exportUnsafe_3506_);
lean_ctor_set_uint8(v_reuseFailAlloc_3528_, sizeof(void*)*6 + 2, v_ignoreMissing_3507_);
v___x_3514_ = v_reuseFailAlloc_3528_;
goto v_reusejp_3513_;
}
v_reusejp_3513_:
{
lean_object* v___x_3515_; 
v___x_3515_ = l___private_LeanExport_Basic_0__LeanExport_removeMData(v_e_3497_, v_a_3498_, v___x_3514_);
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_object* v_a_3516_; lean_object* v_fst_3517_; lean_object* v_snd_3518_; lean_object* v___x_3519_; 
v_a_3516_ = lean_ctor_get(v___x_3515_, 0);
lean_inc(v_a_3516_);
lean_dec_ref_known(v___x_3515_, 1);
v_fst_3517_ = lean_ctor_get(v_a_3516_, 0);
lean_inc(v_fst_3517_);
v_snd_3518_ = lean_ctor_get(v_a_3516_, 1);
lean_inc(v_snd_3518_);
lean_dec(v_a_3516_);
v___x_3519_ = l_LeanExport_dumpExprAux(v_fst_3517_, v_a_3498_, v_snd_3518_);
return v___x_3519_;
}
else
{
lean_object* v_a_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3527_; 
v_a_3520_ = lean_ctor_get(v___x_3515_, 0);
v_isSharedCheck_3527_ = !lean_is_exclusive(v___x_3515_);
if (v_isSharedCheck_3527_ == 0)
{
v___x_3522_ = v___x_3515_;
v_isShared_3523_ = v_isSharedCheck_3527_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_a_3520_);
lean_dec(v___x_3515_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3527_;
goto v_resetjp_3521_;
}
v_resetjp_3521_:
{
lean_object* v___x_3525_; 
if (v_isShared_3523_ == 0)
{
v___x_3525_ = v___x_3522_;
goto v_reusejp_3524_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v_a_3520_);
v___x_3525_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3524_;
}
v_reusejp_3524_:
{
return v___x_3525_;
}
}
}
}
}
}
else
{
lean_object* v___x_3531_; 
v___x_3531_ = l_LeanExport_dumpExprAux(v_e_3497_, v_a_3498_, v_a_3499_);
return v___x_3531_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(lean_object* v_cv_3532_, lean_object* v_a_3533_, lean_object* v_a_3534_){
_start:
{
lean_object* v_name_3536_; lean_object* v_levelParams_3537_; lean_object* v_type_3538_; lean_object* v___x_3540_; uint8_t v_isShared_3541_; uint8_t v_isSharedCheck_3595_; 
v_name_3536_ = lean_ctor_get(v_cv_3532_, 0);
v_levelParams_3537_ = lean_ctor_get(v_cv_3532_, 1);
v_type_3538_ = lean_ctor_get(v_cv_3532_, 2);
v_isSharedCheck_3595_ = !lean_is_exclusive(v_cv_3532_);
if (v_isSharedCheck_3595_ == 0)
{
v___x_3540_ = v_cv_3532_;
v_isShared_3541_ = v_isSharedCheck_3595_;
goto v_resetjp_3539_;
}
else
{
lean_inc(v_type_3538_);
lean_inc(v_levelParams_3537_);
lean_inc(v_name_3536_);
lean_dec(v_cv_3532_);
v___x_3540_ = lean_box(0);
v_isShared_3541_ = v_isSharedCheck_3595_;
goto v_resetjp_3539_;
}
v_resetjp_3539_:
{
lean_object* v___x_3542_; 
v___x_3542_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_name_3536_, v_a_3533_, v_a_3534_);
if (lean_obj_tag(v___x_3542_) == 0)
{
lean_object* v_a_3543_; lean_object* v_fst_3544_; lean_object* v_snd_3545_; lean_object* v___x_3546_; 
v_a_3543_ = lean_ctor_get(v___x_3542_, 0);
lean_inc(v_a_3543_);
lean_dec_ref_known(v___x_3542_, 1);
v_fst_3544_ = lean_ctor_get(v_a_3543_, 0);
lean_inc(v_fst_3544_);
v_snd_3545_ = lean_ctor_get(v_a_3543_, 1);
lean_inc(v_snd_3545_);
lean_dec(v_a_3543_);
v___x_3546_ = l___private_LeanExport_Basic_0__LeanExport_dumpUparams(v_levelParams_3537_, v_a_3533_, v_snd_3545_);
if (lean_obj_tag(v___x_3546_) == 0)
{
lean_object* v_a_3547_; lean_object* v_fst_3548_; lean_object* v_snd_3549_; lean_object* v___x_3550_; 
v_a_3547_ = lean_ctor_get(v___x_3546_, 0);
lean_inc(v_a_3547_);
lean_dec_ref_known(v___x_3546_, 1);
v_fst_3548_ = lean_ctor_get(v_a_3547_, 0);
lean_inc(v_fst_3548_);
v_snd_3549_ = lean_ctor_get(v_a_3547_, 1);
lean_inc(v_snd_3549_);
lean_dec(v_a_3547_);
v___x_3550_ = l_LeanExport_dumpExpr(v_type_3538_, v_a_3533_, v_snd_3549_);
if (lean_obj_tag(v___x_3550_) == 0)
{
lean_object* v_a_3551_; lean_object* v___x_3553_; uint8_t v_isShared_3554_; uint8_t v_isSharedCheck_3570_; 
v_a_3551_ = lean_ctor_get(v___x_3550_, 0);
v_isSharedCheck_3570_ = !lean_is_exclusive(v___x_3550_);
if (v_isSharedCheck_3570_ == 0)
{
v___x_3553_ = v___x_3550_;
v_isShared_3554_ = v_isSharedCheck_3570_;
goto v_resetjp_3552_;
}
else
{
lean_inc(v_a_3551_);
lean_dec(v___x_3550_);
v___x_3553_ = lean_box(0);
v_isShared_3554_ = v_isSharedCheck_3570_;
goto v_resetjp_3552_;
}
v_resetjp_3552_:
{
lean_object* v_fst_3555_; lean_object* v_snd_3556_; lean_object* v___x_3558_; uint8_t v_isShared_3559_; uint8_t v_isSharedCheck_3569_; 
v_fst_3555_ = lean_ctor_get(v_a_3551_, 0);
v_snd_3556_ = lean_ctor_get(v_a_3551_, 1);
v_isSharedCheck_3569_ = !lean_is_exclusive(v_a_3551_);
if (v_isSharedCheck_3569_ == 0)
{
v___x_3558_ = v_a_3551_;
v_isShared_3559_ = v_isSharedCheck_3569_;
goto v_resetjp_3557_;
}
else
{
lean_inc(v_snd_3556_);
lean_inc(v_fst_3555_);
lean_dec(v_a_3551_);
v___x_3558_ = lean_box(0);
v_isShared_3559_ = v_isSharedCheck_3569_;
goto v_resetjp_3557_;
}
v_resetjp_3557_:
{
lean_object* v___x_3561_; 
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 2, v_fst_3555_);
lean_ctor_set(v___x_3540_, 1, v_fst_3548_);
lean_ctor_set(v___x_3540_, 0, v_fst_3544_);
v___x_3561_ = v___x_3540_;
goto v_reusejp_3560_;
}
else
{
lean_object* v_reuseFailAlloc_3568_; 
v_reuseFailAlloc_3568_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3568_, 0, v_fst_3544_);
lean_ctor_set(v_reuseFailAlloc_3568_, 1, v_fst_3548_);
lean_ctor_set(v_reuseFailAlloc_3568_, 2, v_fst_3555_);
v___x_3561_ = v_reuseFailAlloc_3568_;
goto v_reusejp_3560_;
}
v_reusejp_3560_:
{
lean_object* v___x_3563_; 
if (v_isShared_3559_ == 0)
{
lean_ctor_set(v___x_3558_, 0, v___x_3561_);
v___x_3563_ = v___x_3558_;
goto v_reusejp_3562_;
}
else
{
lean_object* v_reuseFailAlloc_3567_; 
v_reuseFailAlloc_3567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3567_, 0, v___x_3561_);
lean_ctor_set(v_reuseFailAlloc_3567_, 1, v_snd_3556_);
v___x_3563_ = v_reuseFailAlloc_3567_;
goto v_reusejp_3562_;
}
v_reusejp_3562_:
{
lean_object* v___x_3565_; 
if (v_isShared_3554_ == 0)
{
lean_ctor_set(v___x_3553_, 0, v___x_3563_);
v___x_3565_ = v___x_3553_;
goto v_reusejp_3564_;
}
else
{
lean_object* v_reuseFailAlloc_3566_; 
v_reuseFailAlloc_3566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3566_, 0, v___x_3563_);
v___x_3565_ = v_reuseFailAlloc_3566_;
goto v_reusejp_3564_;
}
v_reusejp_3564_:
{
return v___x_3565_;
}
}
}
}
}
}
else
{
lean_object* v_a_3571_; lean_object* v___x_3573_; uint8_t v_isShared_3574_; uint8_t v_isSharedCheck_3578_; 
lean_dec(v_fst_3548_);
lean_dec(v_fst_3544_);
lean_del_object(v___x_3540_);
v_a_3571_ = lean_ctor_get(v___x_3550_, 0);
v_isSharedCheck_3578_ = !lean_is_exclusive(v___x_3550_);
if (v_isSharedCheck_3578_ == 0)
{
v___x_3573_ = v___x_3550_;
v_isShared_3574_ = v_isSharedCheck_3578_;
goto v_resetjp_3572_;
}
else
{
lean_inc(v_a_3571_);
lean_dec(v___x_3550_);
v___x_3573_ = lean_box(0);
v_isShared_3574_ = v_isSharedCheck_3578_;
goto v_resetjp_3572_;
}
v_resetjp_3572_:
{
lean_object* v___x_3576_; 
if (v_isShared_3574_ == 0)
{
v___x_3576_ = v___x_3573_;
goto v_reusejp_3575_;
}
else
{
lean_object* v_reuseFailAlloc_3577_; 
v_reuseFailAlloc_3577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3577_, 0, v_a_3571_);
v___x_3576_ = v_reuseFailAlloc_3577_;
goto v_reusejp_3575_;
}
v_reusejp_3575_:
{
return v___x_3576_;
}
}
}
}
else
{
lean_object* v_a_3579_; lean_object* v___x_3581_; uint8_t v_isShared_3582_; uint8_t v_isSharedCheck_3586_; 
lean_dec(v_fst_3544_);
lean_del_object(v___x_3540_);
lean_dec_ref(v_type_3538_);
v_a_3579_ = lean_ctor_get(v___x_3546_, 0);
v_isSharedCheck_3586_ = !lean_is_exclusive(v___x_3546_);
if (v_isSharedCheck_3586_ == 0)
{
v___x_3581_ = v___x_3546_;
v_isShared_3582_ = v_isSharedCheck_3586_;
goto v_resetjp_3580_;
}
else
{
lean_inc(v_a_3579_);
lean_dec(v___x_3546_);
v___x_3581_ = lean_box(0);
v_isShared_3582_ = v_isSharedCheck_3586_;
goto v_resetjp_3580_;
}
v_resetjp_3580_:
{
lean_object* v___x_3584_; 
if (v_isShared_3582_ == 0)
{
v___x_3584_ = v___x_3581_;
goto v_reusejp_3583_;
}
else
{
lean_object* v_reuseFailAlloc_3585_; 
v_reuseFailAlloc_3585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3585_, 0, v_a_3579_);
v___x_3584_ = v_reuseFailAlloc_3585_;
goto v_reusejp_3583_;
}
v_reusejp_3583_:
{
return v___x_3584_;
}
}
}
}
else
{
lean_object* v_a_3587_; lean_object* v___x_3589_; uint8_t v_isShared_3590_; uint8_t v_isSharedCheck_3594_; 
lean_del_object(v___x_3540_);
lean_dec_ref(v_type_3538_);
lean_dec(v_levelParams_3537_);
v_a_3587_ = lean_ctor_get(v___x_3542_, 0);
v_isSharedCheck_3594_ = !lean_is_exclusive(v___x_3542_);
if (v_isSharedCheck_3594_ == 0)
{
v___x_3589_ = v___x_3542_;
v_isShared_3590_ = v_isSharedCheck_3594_;
goto v_resetjp_3588_;
}
else
{
lean_inc(v_a_3587_);
lean_dec(v___x_3542_);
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
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__14(lean_object* v_x_3596_, lean_object* v_x_3597_, lean_object* v___y_3598_, lean_object* v___y_3599_){
_start:
{
if (lean_obj_tag(v_x_3596_) == 0)
{
lean_object* v___x_3601_; lean_object* v___x_3602_; lean_object* v___x_3603_; 
v___x_3601_ = l_List_reverse___redArg(v_x_3597_);
v___x_3602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3602_, 0, v___x_3601_);
lean_ctor_set(v___x_3602_, 1, v___y_3599_);
v___x_3603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3603_, 0, v___x_3602_);
return v___x_3603_;
}
else
{
lean_object* v_head_3604_; lean_object* v_tail_3605_; lean_object* v___x_3607_; uint8_t v_isShared_3608_; uint8_t v_isSharedCheck_3669_; 
v_head_3604_ = lean_ctor_get(v_x_3596_, 0);
v_tail_3605_ = lean_ctor_get(v_x_3596_, 1);
v_isSharedCheck_3669_ = !lean_is_exclusive(v_x_3596_);
if (v_isSharedCheck_3669_ == 0)
{
v___x_3607_ = v_x_3596_;
v_isShared_3608_ = v_isSharedCheck_3669_;
goto v_resetjp_3606_;
}
else
{
lean_inc(v_tail_3605_);
lean_inc(v_head_3604_);
lean_dec(v_x_3596_);
v___x_3607_ = lean_box(0);
v_isShared_3608_ = v_isSharedCheck_3669_;
goto v_resetjp_3606_;
}
v_resetjp_3606_:
{
lean_object* v_toConstantVal_3609_; lean_object* v_numParams_3610_; lean_object* v_numIndices_3611_; lean_object* v_all_3612_; lean_object* v_ctors_3613_; lean_object* v_numNested_3614_; uint8_t v_isRec_3615_; uint8_t v_isUnsafe_3616_; uint8_t v_isImpredicative_3617_; uint8_t v_isK_3618_; uint8_t v_hasProjections_3619_; uint8_t v_hasEta_3620_; uint8_t v_hasLargeElim_3621_; lean_object* v___x_3623_; uint8_t v_isShared_3624_; uint8_t v_isSharedCheck_3668_; 
v_toConstantVal_3609_ = lean_ctor_get(v_head_3604_, 0);
v_numParams_3610_ = lean_ctor_get(v_head_3604_, 1);
v_numIndices_3611_ = lean_ctor_get(v_head_3604_, 2);
v_all_3612_ = lean_ctor_get(v_head_3604_, 3);
v_ctors_3613_ = lean_ctor_get(v_head_3604_, 4);
v_numNested_3614_ = lean_ctor_get(v_head_3604_, 5);
v_isRec_3615_ = lean_ctor_get_uint8(v_head_3604_, sizeof(void*)*6);
v_isUnsafe_3616_ = lean_ctor_get_uint8(v_head_3604_, sizeof(void*)*6 + 1);
v_isImpredicative_3617_ = lean_ctor_get_uint8(v_head_3604_, sizeof(void*)*6 + 2);
v_isK_3618_ = lean_ctor_get_uint8(v_head_3604_, sizeof(void*)*6 + 3);
v_hasProjections_3619_ = lean_ctor_get_uint8(v_head_3604_, sizeof(void*)*6 + 4);
v_hasEta_3620_ = lean_ctor_get_uint8(v_head_3604_, sizeof(void*)*6 + 5);
v_hasLargeElim_3621_ = lean_ctor_get_uint8(v_head_3604_, sizeof(void*)*6 + 6);
v_isSharedCheck_3668_ = !lean_is_exclusive(v_head_3604_);
if (v_isSharedCheck_3668_ == 0)
{
v___x_3623_ = v_head_3604_;
v_isShared_3624_ = v_isSharedCheck_3668_;
goto v_resetjp_3622_;
}
else
{
lean_inc(v_numNested_3614_);
lean_inc(v_ctors_3613_);
lean_inc(v_all_3612_);
lean_inc(v_numIndices_3611_);
lean_inc(v_numParams_3610_);
lean_inc(v_toConstantVal_3609_);
lean_dec(v_head_3604_);
v___x_3623_ = lean_box(0);
v_isShared_3624_ = v_isSharedCheck_3668_;
goto v_resetjp_3622_;
}
v_resetjp_3622_:
{
lean_object* v___x_3625_; 
v___x_3625_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3609_, v___y_3598_, v___y_3599_);
if (lean_obj_tag(v___x_3625_) == 0)
{
lean_object* v_a_3626_; lean_object* v_fst_3627_; lean_object* v_snd_3628_; lean_object* v___x_3629_; 
v_a_3626_ = lean_ctor_get(v___x_3625_, 0);
lean_inc(v_a_3626_);
lean_dec_ref_known(v___x_3625_, 1);
v_fst_3627_ = lean_ctor_get(v_a_3626_, 0);
lean_inc(v_fst_3627_);
v_snd_3628_ = lean_ctor_get(v_a_3626_, 1);
lean_inc(v_snd_3628_);
lean_dec(v_a_3626_);
v___x_3629_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3612_, v___y_3598_, v_snd_3628_);
if (lean_obj_tag(v___x_3629_) == 0)
{
lean_object* v_a_3630_; lean_object* v_fst_3631_; lean_object* v_snd_3632_; lean_object* v___x_3633_; 
v_a_3630_ = lean_ctor_get(v___x_3629_, 0);
lean_inc(v_a_3630_);
lean_dec_ref_known(v___x_3629_, 1);
v_fst_3631_ = lean_ctor_get(v_a_3630_, 0);
lean_inc(v_fst_3631_);
v_snd_3632_ = lean_ctor_get(v_a_3630_, 1);
lean_inc(v_snd_3632_);
lean_dec(v_a_3630_);
v___x_3633_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_ctors_3613_, v___y_3598_, v_snd_3632_);
if (lean_obj_tag(v___x_3633_) == 0)
{
lean_object* v_a_3634_; lean_object* v_fst_3635_; lean_object* v_snd_3636_; lean_object* v___x_3638_; 
v_a_3634_ = lean_ctor_get(v___x_3633_, 0);
lean_inc(v_a_3634_);
lean_dec_ref_known(v___x_3633_, 1);
v_fst_3635_ = lean_ctor_get(v_a_3634_, 0);
lean_inc(v_fst_3635_);
v_snd_3636_ = lean_ctor_get(v_a_3634_, 1);
lean_inc(v_snd_3636_);
lean_dec(v_a_3634_);
if (v_isShared_3624_ == 0)
{
lean_ctor_set(v___x_3623_, 5, v_fst_3631_);
lean_ctor_set(v___x_3623_, 4, v_numParams_3610_);
lean_ctor_set(v___x_3623_, 3, v_numNested_3614_);
lean_ctor_set(v___x_3623_, 1, v_fst_3635_);
lean_ctor_set(v___x_3623_, 0, v_fst_3627_);
v___x_3638_ = v___x_3623_;
goto v_reusejp_3637_;
}
else
{
lean_object* v_reuseFailAlloc_3643_; 
v_reuseFailAlloc_3643_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v_reuseFailAlloc_3643_, 0, v_fst_3627_);
lean_ctor_set(v_reuseFailAlloc_3643_, 1, v_fst_3635_);
lean_ctor_set(v_reuseFailAlloc_3643_, 2, v_numIndices_3611_);
lean_ctor_set(v_reuseFailAlloc_3643_, 3, v_numNested_3614_);
lean_ctor_set(v_reuseFailAlloc_3643_, 4, v_numParams_3610_);
lean_ctor_set(v_reuseFailAlloc_3643_, 5, v_fst_3631_);
lean_ctor_set_uint8(v_reuseFailAlloc_3643_, sizeof(void*)*6, v_isRec_3615_);
lean_ctor_set_uint8(v_reuseFailAlloc_3643_, sizeof(void*)*6 + 1, v_isUnsafe_3616_);
lean_ctor_set_uint8(v_reuseFailAlloc_3643_, sizeof(void*)*6 + 2, v_isImpredicative_3617_);
lean_ctor_set_uint8(v_reuseFailAlloc_3643_, sizeof(void*)*6 + 3, v_isK_3618_);
lean_ctor_set_uint8(v_reuseFailAlloc_3643_, sizeof(void*)*6 + 4, v_hasProjections_3619_);
lean_ctor_set_uint8(v_reuseFailAlloc_3643_, sizeof(void*)*6 + 5, v_hasEta_3620_);
lean_ctor_set_uint8(v_reuseFailAlloc_3643_, sizeof(void*)*6 + 6, v_hasLargeElim_3621_);
v___x_3638_ = v_reuseFailAlloc_3643_;
goto v_reusejp_3637_;
}
v_reusejp_3637_:
{
lean_object* v___x_3640_; 
if (v_isShared_3608_ == 0)
{
lean_ctor_set(v___x_3607_, 1, v_x_3597_);
lean_ctor_set(v___x_3607_, 0, v___x_3638_);
v___x_3640_ = v___x_3607_;
goto v_reusejp_3639_;
}
else
{
lean_object* v_reuseFailAlloc_3642_; 
v_reuseFailAlloc_3642_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3642_, 0, v___x_3638_);
lean_ctor_set(v_reuseFailAlloc_3642_, 1, v_x_3597_);
v___x_3640_ = v_reuseFailAlloc_3642_;
goto v_reusejp_3639_;
}
v_reusejp_3639_:
{
v_x_3596_ = v_tail_3605_;
v_x_3597_ = v___x_3640_;
v___y_3599_ = v_snd_3636_;
goto _start;
}
}
}
else
{
lean_object* v_a_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3651_; 
lean_dec(v_fst_3631_);
lean_dec(v_fst_3627_);
lean_del_object(v___x_3623_);
lean_dec(v_numNested_3614_);
lean_dec(v_numIndices_3611_);
lean_dec(v_numParams_3610_);
lean_del_object(v___x_3607_);
lean_dec(v_tail_3605_);
lean_dec(v_x_3597_);
v_a_3644_ = lean_ctor_get(v___x_3633_, 0);
v_isSharedCheck_3651_ = !lean_is_exclusive(v___x_3633_);
if (v_isSharedCheck_3651_ == 0)
{
v___x_3646_ = v___x_3633_;
v_isShared_3647_ = v_isSharedCheck_3651_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_a_3644_);
lean_dec(v___x_3633_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3651_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3649_; 
if (v_isShared_3647_ == 0)
{
v___x_3649_ = v___x_3646_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3650_; 
v_reuseFailAlloc_3650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3650_, 0, v_a_3644_);
v___x_3649_ = v_reuseFailAlloc_3650_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
return v___x_3649_;
}
}
}
}
else
{
lean_object* v_a_3652_; lean_object* v___x_3654_; uint8_t v_isShared_3655_; uint8_t v_isSharedCheck_3659_; 
lean_dec(v_fst_3627_);
lean_del_object(v___x_3623_);
lean_dec(v_numNested_3614_);
lean_dec(v_ctors_3613_);
lean_dec(v_numIndices_3611_);
lean_dec(v_numParams_3610_);
lean_del_object(v___x_3607_);
lean_dec(v_tail_3605_);
lean_dec(v_x_3597_);
v_a_3652_ = lean_ctor_get(v___x_3629_, 0);
v_isSharedCheck_3659_ = !lean_is_exclusive(v___x_3629_);
if (v_isSharedCheck_3659_ == 0)
{
v___x_3654_ = v___x_3629_;
v_isShared_3655_ = v_isSharedCheck_3659_;
goto v_resetjp_3653_;
}
else
{
lean_inc(v_a_3652_);
lean_dec(v___x_3629_);
v___x_3654_ = lean_box(0);
v_isShared_3655_ = v_isSharedCheck_3659_;
goto v_resetjp_3653_;
}
v_resetjp_3653_:
{
lean_object* v___x_3657_; 
if (v_isShared_3655_ == 0)
{
v___x_3657_ = v___x_3654_;
goto v_reusejp_3656_;
}
else
{
lean_object* v_reuseFailAlloc_3658_; 
v_reuseFailAlloc_3658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3658_, 0, v_a_3652_);
v___x_3657_ = v_reuseFailAlloc_3658_;
goto v_reusejp_3656_;
}
v_reusejp_3656_:
{
return v___x_3657_;
}
}
}
}
else
{
lean_object* v_a_3660_; lean_object* v___x_3662_; uint8_t v_isShared_3663_; uint8_t v_isSharedCheck_3667_; 
lean_del_object(v___x_3623_);
lean_dec(v_numNested_3614_);
lean_dec(v_ctors_3613_);
lean_dec(v_all_3612_);
lean_dec(v_numIndices_3611_);
lean_dec(v_numParams_3610_);
lean_del_object(v___x_3607_);
lean_dec(v_tail_3605_);
lean_dec(v_x_3597_);
v_a_3660_ = lean_ctor_get(v___x_3625_, 0);
v_isSharedCheck_3667_ = !lean_is_exclusive(v___x_3625_);
if (v_isSharedCheck_3667_ == 0)
{
v___x_3662_ = v___x_3625_;
v_isShared_3663_ = v_isSharedCheck_3667_;
goto v_resetjp_3661_;
}
else
{
lean_inc(v_a_3660_);
lean_dec(v___x_3625_);
v___x_3662_ = lean_box(0);
v_isShared_3663_ = v_isSharedCheck_3667_;
goto v_resetjp_3661_;
}
v_resetjp_3661_:
{
lean_object* v___x_3665_; 
if (v_isShared_3663_ == 0)
{
v___x_3665_ = v___x_3662_;
goto v_reusejp_3664_;
}
else
{
lean_object* v_reuseFailAlloc_3666_; 
v_reuseFailAlloc_3666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3666_, 0, v_a_3660_);
v___x_3665_ = v_reuseFailAlloc_3666_;
goto v_reusejp_3664_;
}
v_reusejp_3664_:
{
return v___x_3665_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(lean_object* v_x_3670_, lean_object* v_x_3671_, lean_object* v___y_3672_, lean_object* v___y_3673_){
_start:
{
if (lean_obj_tag(v_x_3670_) == 0)
{
lean_object* v___x_3675_; lean_object* v___x_3676_; lean_object* v___x_3677_; 
v___x_3675_ = l_List_reverse___redArg(v_x_3671_);
v___x_3676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3676_, 0, v___x_3675_);
lean_ctor_set(v___x_3676_, 1, v___y_3673_);
v___x_3677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3677_, 0, v___x_3676_);
return v___x_3677_;
}
else
{
lean_object* v_head_3678_; lean_object* v_tail_3679_; lean_object* v___x_3681_; uint8_t v_isShared_3682_; uint8_t v_isSharedCheck_3724_; 
v_head_3678_ = lean_ctor_get(v_x_3670_, 0);
v_tail_3679_ = lean_ctor_get(v_x_3670_, 1);
v_isSharedCheck_3724_ = !lean_is_exclusive(v_x_3670_);
if (v_isSharedCheck_3724_ == 0)
{
v___x_3681_ = v_x_3670_;
v_isShared_3682_ = v_isSharedCheck_3724_;
goto v_resetjp_3680_;
}
else
{
lean_inc(v_tail_3679_);
lean_inc(v_head_3678_);
lean_dec(v_x_3670_);
v___x_3681_ = lean_box(0);
v_isShared_3682_ = v_isSharedCheck_3724_;
goto v_resetjp_3680_;
}
v_resetjp_3680_:
{
lean_object* v_toConstantVal_3683_; lean_object* v_induct_3684_; lean_object* v_cidx_3685_; lean_object* v_numParams_3686_; lean_object* v_numFields_3687_; uint8_t v_isUnsafe_3688_; lean_object* v___x_3690_; uint8_t v_isShared_3691_; uint8_t v_isSharedCheck_3723_; 
v_toConstantVal_3683_ = lean_ctor_get(v_head_3678_, 0);
v_induct_3684_ = lean_ctor_get(v_head_3678_, 1);
v_cidx_3685_ = lean_ctor_get(v_head_3678_, 2);
v_numParams_3686_ = lean_ctor_get(v_head_3678_, 3);
v_numFields_3687_ = lean_ctor_get(v_head_3678_, 4);
v_isUnsafe_3688_ = lean_ctor_get_uint8(v_head_3678_, sizeof(void*)*5);
v_isSharedCheck_3723_ = !lean_is_exclusive(v_head_3678_);
if (v_isSharedCheck_3723_ == 0)
{
v___x_3690_ = v_head_3678_;
v_isShared_3691_ = v_isSharedCheck_3723_;
goto v_resetjp_3689_;
}
else
{
lean_inc(v_numFields_3687_);
lean_inc(v_numParams_3686_);
lean_inc(v_cidx_3685_);
lean_inc(v_induct_3684_);
lean_inc(v_toConstantVal_3683_);
lean_dec(v_head_3678_);
v___x_3690_ = lean_box(0);
v_isShared_3691_ = v_isSharedCheck_3723_;
goto v_resetjp_3689_;
}
v_resetjp_3689_:
{
lean_object* v___x_3692_; 
v___x_3692_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3683_, v___y_3672_, v___y_3673_);
if (lean_obj_tag(v___x_3692_) == 0)
{
lean_object* v_a_3693_; lean_object* v_fst_3694_; lean_object* v_snd_3695_; lean_object* v___x_3696_; 
v_a_3693_ = lean_ctor_get(v___x_3692_, 0);
lean_inc(v_a_3693_);
lean_dec_ref_known(v___x_3692_, 1);
v_fst_3694_ = lean_ctor_get(v_a_3693_, 0);
lean_inc(v_fst_3694_);
v_snd_3695_ = lean_ctor_get(v_a_3693_, 1);
lean_inc(v_snd_3695_);
lean_dec(v_a_3693_);
v___x_3696_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_induct_3684_, v___y_3672_, v_snd_3695_);
if (lean_obj_tag(v___x_3696_) == 0)
{
lean_object* v_a_3697_; lean_object* v_fst_3698_; lean_object* v_snd_3699_; lean_object* v___x_3701_; 
v_a_3697_ = lean_ctor_get(v___x_3696_, 0);
lean_inc(v_a_3697_);
lean_dec_ref_known(v___x_3696_, 1);
v_fst_3698_ = lean_ctor_get(v_a_3697_, 0);
lean_inc(v_fst_3698_);
v_snd_3699_ = lean_ctor_get(v_a_3697_, 1);
lean_inc(v_snd_3699_);
lean_dec(v_a_3697_);
if (v_isShared_3691_ == 0)
{
lean_ctor_set(v___x_3690_, 4, v_fst_3698_);
lean_ctor_set(v___x_3690_, 3, v_cidx_3685_);
lean_ctor_set(v___x_3690_, 2, v_numParams_3686_);
lean_ctor_set(v___x_3690_, 1, v_numFields_3687_);
lean_ctor_set(v___x_3690_, 0, v_fst_3694_);
v___x_3701_ = v___x_3690_;
goto v_reusejp_3700_;
}
else
{
lean_object* v_reuseFailAlloc_3706_; 
v_reuseFailAlloc_3706_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_3706_, 0, v_fst_3694_);
lean_ctor_set(v_reuseFailAlloc_3706_, 1, v_numFields_3687_);
lean_ctor_set(v_reuseFailAlloc_3706_, 2, v_numParams_3686_);
lean_ctor_set(v_reuseFailAlloc_3706_, 3, v_cidx_3685_);
lean_ctor_set(v_reuseFailAlloc_3706_, 4, v_fst_3698_);
lean_ctor_set_uint8(v_reuseFailAlloc_3706_, sizeof(void*)*5, v_isUnsafe_3688_);
v___x_3701_ = v_reuseFailAlloc_3706_;
goto v_reusejp_3700_;
}
v_reusejp_3700_:
{
lean_object* v___x_3703_; 
if (v_isShared_3682_ == 0)
{
lean_ctor_set(v___x_3681_, 1, v_x_3671_);
lean_ctor_set(v___x_3681_, 0, v___x_3701_);
v___x_3703_ = v___x_3681_;
goto v_reusejp_3702_;
}
else
{
lean_object* v_reuseFailAlloc_3705_; 
v_reuseFailAlloc_3705_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3705_, 0, v___x_3701_);
lean_ctor_set(v_reuseFailAlloc_3705_, 1, v_x_3671_);
v___x_3703_ = v_reuseFailAlloc_3705_;
goto v_reusejp_3702_;
}
v_reusejp_3702_:
{
v_x_3670_ = v_tail_3679_;
v_x_3671_ = v___x_3703_;
v___y_3673_ = v_snd_3699_;
goto _start;
}
}
}
else
{
lean_object* v_a_3707_; lean_object* v___x_3709_; uint8_t v_isShared_3710_; uint8_t v_isSharedCheck_3714_; 
lean_dec(v_fst_3694_);
lean_del_object(v___x_3690_);
lean_dec(v_numFields_3687_);
lean_dec(v_numParams_3686_);
lean_dec(v_cidx_3685_);
lean_del_object(v___x_3681_);
lean_dec(v_tail_3679_);
lean_dec(v_x_3671_);
v_a_3707_ = lean_ctor_get(v___x_3696_, 0);
v_isSharedCheck_3714_ = !lean_is_exclusive(v___x_3696_);
if (v_isSharedCheck_3714_ == 0)
{
v___x_3709_ = v___x_3696_;
v_isShared_3710_ = v_isSharedCheck_3714_;
goto v_resetjp_3708_;
}
else
{
lean_inc(v_a_3707_);
lean_dec(v___x_3696_);
v___x_3709_ = lean_box(0);
v_isShared_3710_ = v_isSharedCheck_3714_;
goto v_resetjp_3708_;
}
v_resetjp_3708_:
{
lean_object* v___x_3712_; 
if (v_isShared_3710_ == 0)
{
v___x_3712_ = v___x_3709_;
goto v_reusejp_3711_;
}
else
{
lean_object* v_reuseFailAlloc_3713_; 
v_reuseFailAlloc_3713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3713_, 0, v_a_3707_);
v___x_3712_ = v_reuseFailAlloc_3713_;
goto v_reusejp_3711_;
}
v_reusejp_3711_:
{
return v___x_3712_;
}
}
}
}
else
{
lean_object* v_a_3715_; lean_object* v___x_3717_; uint8_t v_isShared_3718_; uint8_t v_isSharedCheck_3722_; 
lean_del_object(v___x_3690_);
lean_dec(v_numFields_3687_);
lean_dec(v_numParams_3686_);
lean_dec(v_cidx_3685_);
lean_dec(v_induct_3684_);
lean_del_object(v___x_3681_);
lean_dec(v_tail_3679_);
lean_dec(v_x_3671_);
v_a_3715_ = lean_ctor_get(v___x_3692_, 0);
v_isSharedCheck_3722_ = !lean_is_exclusive(v___x_3692_);
if (v_isSharedCheck_3722_ == 0)
{
v___x_3717_ = v___x_3692_;
v_isShared_3718_ = v_isSharedCheck_3722_;
goto v_resetjp_3716_;
}
else
{
lean_inc(v_a_3715_);
lean_dec(v___x_3692_);
v___x_3717_ = lean_box(0);
v_isShared_3718_ = v_isSharedCheck_3722_;
goto v_resetjp_3716_;
}
v_resetjp_3716_:
{
lean_object* v___x_3720_; 
if (v_isShared_3718_ == 0)
{
v___x_3720_ = v___x_3717_;
goto v_reusejp_3719_;
}
else
{
lean_object* v_reuseFailAlloc_3721_; 
v_reuseFailAlloc_3721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3721_, 0, v_a_3715_);
v___x_3720_ = v_reuseFailAlloc_3721_;
goto v_reusejp_3719_;
}
v_reusejp_3719_:
{
return v___x_3720_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(lean_object* v_rule_3725_, lean_object* v_a_3726_, lean_object* v_a_3727_){
_start:
{
lean_object* v_ctor_3729_; lean_object* v_nfields_3730_; lean_object* v_rhs_3731_; lean_object* v___x_3733_; uint8_t v_isShared_3734_; uint8_t v_isSharedCheck_3776_; 
v_ctor_3729_ = lean_ctor_get(v_rule_3725_, 0);
v_nfields_3730_ = lean_ctor_get(v_rule_3725_, 1);
v_rhs_3731_ = lean_ctor_get(v_rule_3725_, 2);
v_isSharedCheck_3776_ = !lean_is_exclusive(v_rule_3725_);
if (v_isSharedCheck_3776_ == 0)
{
v___x_3733_ = v_rule_3725_;
v_isShared_3734_ = v_isSharedCheck_3776_;
goto v_resetjp_3732_;
}
else
{
lean_inc(v_rhs_3731_);
lean_inc(v_nfields_3730_);
lean_inc(v_ctor_3729_);
lean_dec(v_rule_3725_);
v___x_3733_ = lean_box(0);
v_isShared_3734_ = v_isSharedCheck_3776_;
goto v_resetjp_3732_;
}
v_resetjp_3732_:
{
lean_object* v___x_3735_; 
v___x_3735_ = l___private_LeanExport_Basic_0__LeanExport_dumpName(v_ctor_3729_, v_a_3726_, v_a_3727_);
if (lean_obj_tag(v___x_3735_) == 0)
{
lean_object* v_a_3736_; lean_object* v_fst_3737_; lean_object* v_snd_3738_; lean_object* v___x_3739_; 
v_a_3736_ = lean_ctor_get(v___x_3735_, 0);
lean_inc(v_a_3736_);
lean_dec_ref_known(v___x_3735_, 1);
v_fst_3737_ = lean_ctor_get(v_a_3736_, 0);
lean_inc(v_fst_3737_);
v_snd_3738_ = lean_ctor_get(v_a_3736_, 1);
lean_inc(v_snd_3738_);
lean_dec(v_a_3736_);
v___x_3739_ = l_LeanExport_dumpExpr(v_rhs_3731_, v_a_3726_, v_snd_3738_);
if (lean_obj_tag(v___x_3739_) == 0)
{
lean_object* v_a_3740_; lean_object* v___x_3742_; uint8_t v_isShared_3743_; uint8_t v_isSharedCheck_3759_; 
v_a_3740_ = lean_ctor_get(v___x_3739_, 0);
v_isSharedCheck_3759_ = !lean_is_exclusive(v___x_3739_);
if (v_isSharedCheck_3759_ == 0)
{
v___x_3742_ = v___x_3739_;
v_isShared_3743_ = v_isSharedCheck_3759_;
goto v_resetjp_3741_;
}
else
{
lean_inc(v_a_3740_);
lean_dec(v___x_3739_);
v___x_3742_ = lean_box(0);
v_isShared_3743_ = v_isSharedCheck_3759_;
goto v_resetjp_3741_;
}
v_resetjp_3741_:
{
lean_object* v_fst_3744_; lean_object* v_snd_3745_; lean_object* v___x_3747_; uint8_t v_isShared_3748_; uint8_t v_isSharedCheck_3758_; 
v_fst_3744_ = lean_ctor_get(v_a_3740_, 0);
v_snd_3745_ = lean_ctor_get(v_a_3740_, 1);
v_isSharedCheck_3758_ = !lean_is_exclusive(v_a_3740_);
if (v_isSharedCheck_3758_ == 0)
{
v___x_3747_ = v_a_3740_;
v_isShared_3748_ = v_isSharedCheck_3758_;
goto v_resetjp_3746_;
}
else
{
lean_inc(v_snd_3745_);
lean_inc(v_fst_3744_);
lean_dec(v_a_3740_);
v___x_3747_ = lean_box(0);
v_isShared_3748_ = v_isSharedCheck_3758_;
goto v_resetjp_3746_;
}
v_resetjp_3746_:
{
lean_object* v___x_3750_; 
if (v_isShared_3734_ == 0)
{
lean_ctor_set(v___x_3733_, 2, v_fst_3744_);
lean_ctor_set(v___x_3733_, 0, v_fst_3737_);
v___x_3750_ = v___x_3733_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3757_; 
v_reuseFailAlloc_3757_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3757_, 0, v_fst_3737_);
lean_ctor_set(v_reuseFailAlloc_3757_, 1, v_nfields_3730_);
lean_ctor_set(v_reuseFailAlloc_3757_, 2, v_fst_3744_);
v___x_3750_ = v_reuseFailAlloc_3757_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
lean_object* v___x_3752_; 
if (v_isShared_3748_ == 0)
{
lean_ctor_set(v___x_3747_, 0, v___x_3750_);
v___x_3752_ = v___x_3747_;
goto v_reusejp_3751_;
}
else
{
lean_object* v_reuseFailAlloc_3756_; 
v_reuseFailAlloc_3756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3756_, 0, v___x_3750_);
lean_ctor_set(v_reuseFailAlloc_3756_, 1, v_snd_3745_);
v___x_3752_ = v_reuseFailAlloc_3756_;
goto v_reusejp_3751_;
}
v_reusejp_3751_:
{
lean_object* v___x_3754_; 
if (v_isShared_3743_ == 0)
{
lean_ctor_set(v___x_3742_, 0, v___x_3752_);
v___x_3754_ = v___x_3742_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v___x_3752_);
v___x_3754_ = v_reuseFailAlloc_3755_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
return v___x_3754_;
}
}
}
}
}
}
else
{
lean_object* v_a_3760_; lean_object* v___x_3762_; uint8_t v_isShared_3763_; uint8_t v_isSharedCheck_3767_; 
lean_dec(v_fst_3737_);
lean_del_object(v___x_3733_);
lean_dec(v_nfields_3730_);
v_a_3760_ = lean_ctor_get(v___x_3739_, 0);
v_isSharedCheck_3767_ = !lean_is_exclusive(v___x_3739_);
if (v_isSharedCheck_3767_ == 0)
{
v___x_3762_ = v___x_3739_;
v_isShared_3763_ = v_isSharedCheck_3767_;
goto v_resetjp_3761_;
}
else
{
lean_inc(v_a_3760_);
lean_dec(v___x_3739_);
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
else
{
lean_object* v_a_3768_; lean_object* v___x_3770_; uint8_t v_isShared_3771_; uint8_t v_isSharedCheck_3775_; 
lean_del_object(v___x_3733_);
lean_dec_ref(v_rhs_3731_);
lean_dec(v_nfields_3730_);
v_a_3768_ = lean_ctor_get(v___x_3735_, 0);
v_isSharedCheck_3775_ = !lean_is_exclusive(v___x_3735_);
if (v_isSharedCheck_3775_ == 0)
{
v___x_3770_ = v___x_3735_;
v_isShared_3771_ = v_isSharedCheck_3775_;
goto v_resetjp_3769_;
}
else
{
lean_inc(v_a_3768_);
lean_dec(v___x_3735_);
v___x_3770_ = lean_box(0);
v_isShared_3771_ = v_isSharedCheck_3775_;
goto v_resetjp_3769_;
}
v_resetjp_3769_:
{
lean_object* v___x_3773_; 
if (v_isShared_3771_ == 0)
{
v___x_3773_ = v___x_3770_;
goto v_reusejp_3772_;
}
else
{
lean_object* v_reuseFailAlloc_3774_; 
v_reuseFailAlloc_3774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3774_, 0, v_a_3768_);
v___x_3773_ = v_reuseFailAlloc_3774_;
goto v_reusejp_3772_;
}
v_reusejp_3772_:
{
return v___x_3773_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(lean_object* v_x_3777_, lean_object* v_x_3778_, lean_object* v___y_3779_, lean_object* v___y_3780_){
_start:
{
if (lean_obj_tag(v_x_3777_) == 0)
{
lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; 
v___x_3782_ = l_List_reverse___redArg(v_x_3778_);
v___x_3783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3783_, 0, v___x_3782_);
lean_ctor_set(v___x_3783_, 1, v___y_3780_);
v___x_3784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3784_, 0, v___x_3783_);
return v___x_3784_;
}
else
{
lean_object* v_head_3785_; lean_object* v_tail_3786_; lean_object* v___x_3788_; uint8_t v_isShared_3789_; uint8_t v_isSharedCheck_3806_; 
v_head_3785_ = lean_ctor_get(v_x_3777_, 0);
v_tail_3786_ = lean_ctor_get(v_x_3777_, 1);
v_isSharedCheck_3806_ = !lean_is_exclusive(v_x_3777_);
if (v_isSharedCheck_3806_ == 0)
{
v___x_3788_ = v_x_3777_;
v_isShared_3789_ = v_isSharedCheck_3806_;
goto v_resetjp_3787_;
}
else
{
lean_inc(v_tail_3786_);
lean_inc(v_head_3785_);
lean_dec(v_x_3777_);
v___x_3788_ = lean_box(0);
v_isShared_3789_ = v_isSharedCheck_3806_;
goto v_resetjp_3787_;
}
v_resetjp_3787_:
{
lean_object* v___x_3790_; 
v___x_3790_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_head_3785_, v___y_3779_, v___y_3780_);
if (lean_obj_tag(v___x_3790_) == 0)
{
lean_object* v_a_3791_; lean_object* v_fst_3792_; lean_object* v_snd_3793_; lean_object* v___x_3795_; 
v_a_3791_ = lean_ctor_get(v___x_3790_, 0);
lean_inc(v_a_3791_);
lean_dec_ref_known(v___x_3790_, 1);
v_fst_3792_ = lean_ctor_get(v_a_3791_, 0);
lean_inc(v_fst_3792_);
v_snd_3793_ = lean_ctor_get(v_a_3791_, 1);
lean_inc(v_snd_3793_);
lean_dec(v_a_3791_);
if (v_isShared_3789_ == 0)
{
lean_ctor_set(v___x_3788_, 1, v_x_3778_);
lean_ctor_set(v___x_3788_, 0, v_fst_3792_);
v___x_3795_ = v___x_3788_;
goto v_reusejp_3794_;
}
else
{
lean_object* v_reuseFailAlloc_3797_; 
v_reuseFailAlloc_3797_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3797_, 0, v_fst_3792_);
lean_ctor_set(v_reuseFailAlloc_3797_, 1, v_x_3778_);
v___x_3795_ = v_reuseFailAlloc_3797_;
goto v_reusejp_3794_;
}
v_reusejp_3794_:
{
v_x_3777_ = v_tail_3786_;
v_x_3778_ = v___x_3795_;
v___y_3780_ = v_snd_3793_;
goto _start;
}
}
else
{
lean_object* v_a_3798_; lean_object* v___x_3800_; uint8_t v_isShared_3801_; uint8_t v_isSharedCheck_3805_; 
lean_del_object(v___x_3788_);
lean_dec(v_tail_3786_);
lean_dec(v_x_3778_);
v_a_3798_ = lean_ctor_get(v___x_3790_, 0);
v_isSharedCheck_3805_ = !lean_is_exclusive(v___x_3790_);
if (v_isSharedCheck_3805_ == 0)
{
v___x_3800_ = v___x_3790_;
v_isShared_3801_ = v_isSharedCheck_3805_;
goto v_resetjp_3799_;
}
else
{
lean_inc(v_a_3798_);
lean_dec(v___x_3790_);
v___x_3800_ = lean_box(0);
v_isShared_3801_ = v_isSharedCheck_3805_;
goto v_resetjp_3799_;
}
v_resetjp_3799_:
{
lean_object* v___x_3803_; 
if (v_isShared_3801_ == 0)
{
v___x_3803_ = v___x_3800_;
goto v_reusejp_3802_;
}
else
{
lean_object* v_reuseFailAlloc_3804_; 
v_reuseFailAlloc_3804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3804_, 0, v_a_3798_);
v___x_3803_ = v_reuseFailAlloc_3804_;
goto v_reusejp_3802_;
}
v_reusejp_3802_:
{
return v___x_3803_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(lean_object* v_x_3807_, lean_object* v_x_3808_, lean_object* v___y_3809_, lean_object* v___y_3810_){
_start:
{
if (lean_obj_tag(v_x_3807_) == 0)
{
lean_object* v___x_3812_; lean_object* v___x_3813_; lean_object* v___x_3814_; 
v___x_3812_ = l_List_reverse___redArg(v_x_3808_);
v___x_3813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3813_, 0, v___x_3812_);
lean_ctor_set(v___x_3813_, 1, v___y_3810_);
v___x_3814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3814_, 0, v___x_3813_);
return v___x_3814_;
}
else
{
lean_object* v_head_3815_; lean_object* v_tail_3816_; lean_object* v___x_3818_; uint8_t v_isShared_3819_; uint8_t v_isSharedCheck_3877_; 
v_head_3815_ = lean_ctor_get(v_x_3807_, 0);
v_tail_3816_ = lean_ctor_get(v_x_3807_, 1);
v_isSharedCheck_3877_ = !lean_is_exclusive(v_x_3807_);
if (v_isSharedCheck_3877_ == 0)
{
v___x_3818_ = v_x_3807_;
v_isShared_3819_ = v_isSharedCheck_3877_;
goto v_resetjp_3817_;
}
else
{
lean_inc(v_tail_3816_);
lean_inc(v_head_3815_);
lean_dec(v_x_3807_);
v___x_3818_ = lean_box(0);
v_isShared_3819_ = v_isSharedCheck_3877_;
goto v_resetjp_3817_;
}
v_resetjp_3817_:
{
lean_object* v_toConstantVal_3820_; lean_object* v_all_3821_; lean_object* v_numParams_3822_; lean_object* v_numIndices_3823_; lean_object* v_numMotives_3824_; lean_object* v_numMinors_3825_; lean_object* v_rules_3826_; uint8_t v_k_3827_; uint8_t v_isUnsafe_3828_; lean_object* v___x_3830_; uint8_t v_isShared_3831_; uint8_t v_isSharedCheck_3876_; 
v_toConstantVal_3820_ = lean_ctor_get(v_head_3815_, 0);
v_all_3821_ = lean_ctor_get(v_head_3815_, 1);
v_numParams_3822_ = lean_ctor_get(v_head_3815_, 2);
v_numIndices_3823_ = lean_ctor_get(v_head_3815_, 3);
v_numMotives_3824_ = lean_ctor_get(v_head_3815_, 4);
v_numMinors_3825_ = lean_ctor_get(v_head_3815_, 5);
v_rules_3826_ = lean_ctor_get(v_head_3815_, 6);
v_k_3827_ = lean_ctor_get_uint8(v_head_3815_, sizeof(void*)*7);
v_isUnsafe_3828_ = lean_ctor_get_uint8(v_head_3815_, sizeof(void*)*7 + 1);
v_isSharedCheck_3876_ = !lean_is_exclusive(v_head_3815_);
if (v_isSharedCheck_3876_ == 0)
{
v___x_3830_ = v_head_3815_;
v_isShared_3831_ = v_isSharedCheck_3876_;
goto v_resetjp_3829_;
}
else
{
lean_inc(v_rules_3826_);
lean_inc(v_numMinors_3825_);
lean_inc(v_numMotives_3824_);
lean_inc(v_numIndices_3823_);
lean_inc(v_numParams_3822_);
lean_inc(v_all_3821_);
lean_inc(v_toConstantVal_3820_);
lean_dec(v_head_3815_);
v___x_3830_ = lean_box(0);
v_isShared_3831_ = v_isSharedCheck_3876_;
goto v_resetjp_3829_;
}
v_resetjp_3829_:
{
lean_object* v___x_3832_; 
v___x_3832_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_3820_, v___y_3809_, v___y_3810_);
if (lean_obj_tag(v___x_3832_) == 0)
{
lean_object* v_a_3833_; lean_object* v_fst_3834_; lean_object* v_snd_3835_; lean_object* v___x_3836_; 
v_a_3833_ = lean_ctor_get(v___x_3832_, 0);
lean_inc(v_a_3833_);
lean_dec_ref_known(v___x_3832_, 1);
v_fst_3834_ = lean_ctor_get(v_a_3833_, 0);
lean_inc(v_fst_3834_);
v_snd_3835_ = lean_ctor_get(v_a_3833_, 1);
lean_inc(v_snd_3835_);
lean_dec(v_a_3833_);
v___x_3836_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_3821_, v___y_3809_, v_snd_3835_);
if (lean_obj_tag(v___x_3836_) == 0)
{
lean_object* v_a_3837_; lean_object* v_fst_3838_; lean_object* v_snd_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; 
v_a_3837_ = lean_ctor_get(v___x_3836_, 0);
lean_inc(v_a_3837_);
lean_dec_ref_known(v___x_3836_, 1);
v_fst_3838_ = lean_ctor_get(v_a_3837_, 0);
lean_inc(v_fst_3838_);
v_snd_3839_ = lean_ctor_get(v_a_3837_, 1);
lean_inc(v_snd_3839_);
lean_dec(v_a_3837_);
v___x_3840_ = lean_box(0);
v___x_3841_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_rules_3826_, v___x_3840_, v___y_3809_, v_snd_3839_);
if (lean_obj_tag(v___x_3841_) == 0)
{
lean_object* v_a_3842_; lean_object* v_fst_3843_; lean_object* v_snd_3844_; lean_object* v___x_3846_; 
v_a_3842_ = lean_ctor_get(v___x_3841_, 0);
lean_inc(v_a_3842_);
lean_dec_ref_known(v___x_3841_, 1);
v_fst_3843_ = lean_ctor_get(v_a_3842_, 0);
lean_inc(v_fst_3843_);
v_snd_3844_ = lean_ctor_get(v_a_3842_, 1);
lean_inc(v_snd_3844_);
lean_dec(v_a_3842_);
if (v_isShared_3831_ == 0)
{
lean_ctor_set(v___x_3830_, 6, v_fst_3838_);
lean_ctor_set(v___x_3830_, 5, v_fst_3843_);
lean_ctor_set(v___x_3830_, 4, v_numParams_3822_);
lean_ctor_set(v___x_3830_, 3, v_numMotives_3824_);
lean_ctor_set(v___x_3830_, 2, v_numMinors_3825_);
lean_ctor_set(v___x_3830_, 1, v_numIndices_3823_);
lean_ctor_set(v___x_3830_, 0, v_fst_3834_);
v___x_3846_ = v___x_3830_;
goto v_reusejp_3845_;
}
else
{
lean_object* v_reuseFailAlloc_3851_; 
v_reuseFailAlloc_3851_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_3851_, 0, v_fst_3834_);
lean_ctor_set(v_reuseFailAlloc_3851_, 1, v_numIndices_3823_);
lean_ctor_set(v_reuseFailAlloc_3851_, 2, v_numMinors_3825_);
lean_ctor_set(v_reuseFailAlloc_3851_, 3, v_numMotives_3824_);
lean_ctor_set(v_reuseFailAlloc_3851_, 4, v_numParams_3822_);
lean_ctor_set(v_reuseFailAlloc_3851_, 5, v_fst_3843_);
lean_ctor_set(v_reuseFailAlloc_3851_, 6, v_fst_3838_);
v___x_3846_ = v_reuseFailAlloc_3851_;
goto v_reusejp_3845_;
}
v_reusejp_3845_:
{
lean_object* v___x_3848_; 
lean_ctor_set_uint8(v___x_3846_, sizeof(void*)*7, v_isUnsafe_3828_);
lean_ctor_set_uint8(v___x_3846_, sizeof(void*)*7 + 1, v_k_3827_);
if (v_isShared_3819_ == 0)
{
lean_ctor_set(v___x_3818_, 1, v_x_3808_);
lean_ctor_set(v___x_3818_, 0, v___x_3846_);
v___x_3848_ = v___x_3818_;
goto v_reusejp_3847_;
}
else
{
lean_object* v_reuseFailAlloc_3850_; 
v_reuseFailAlloc_3850_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3850_, 0, v___x_3846_);
lean_ctor_set(v_reuseFailAlloc_3850_, 1, v_x_3808_);
v___x_3848_ = v_reuseFailAlloc_3850_;
goto v_reusejp_3847_;
}
v_reusejp_3847_:
{
v_x_3807_ = v_tail_3816_;
v_x_3808_ = v___x_3848_;
v___y_3810_ = v_snd_3844_;
goto _start;
}
}
}
else
{
lean_object* v_a_3852_; lean_object* v___x_3854_; uint8_t v_isShared_3855_; uint8_t v_isSharedCheck_3859_; 
lean_dec(v_fst_3838_);
lean_dec(v_fst_3834_);
lean_del_object(v___x_3830_);
lean_dec(v_numMinors_3825_);
lean_dec(v_numMotives_3824_);
lean_dec(v_numIndices_3823_);
lean_dec(v_numParams_3822_);
lean_del_object(v___x_3818_);
lean_dec(v_tail_3816_);
lean_dec(v_x_3808_);
v_a_3852_ = lean_ctor_get(v___x_3841_, 0);
v_isSharedCheck_3859_ = !lean_is_exclusive(v___x_3841_);
if (v_isSharedCheck_3859_ == 0)
{
v___x_3854_ = v___x_3841_;
v_isShared_3855_ = v_isSharedCheck_3859_;
goto v_resetjp_3853_;
}
else
{
lean_inc(v_a_3852_);
lean_dec(v___x_3841_);
v___x_3854_ = lean_box(0);
v_isShared_3855_ = v_isSharedCheck_3859_;
goto v_resetjp_3853_;
}
v_resetjp_3853_:
{
lean_object* v___x_3857_; 
if (v_isShared_3855_ == 0)
{
v___x_3857_ = v___x_3854_;
goto v_reusejp_3856_;
}
else
{
lean_object* v_reuseFailAlloc_3858_; 
v_reuseFailAlloc_3858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3858_, 0, v_a_3852_);
v___x_3857_ = v_reuseFailAlloc_3858_;
goto v_reusejp_3856_;
}
v_reusejp_3856_:
{
return v___x_3857_;
}
}
}
}
else
{
lean_object* v_a_3860_; lean_object* v___x_3862_; uint8_t v_isShared_3863_; uint8_t v_isSharedCheck_3867_; 
lean_dec(v_fst_3834_);
lean_del_object(v___x_3830_);
lean_dec(v_rules_3826_);
lean_dec(v_numMinors_3825_);
lean_dec(v_numMotives_3824_);
lean_dec(v_numIndices_3823_);
lean_dec(v_numParams_3822_);
lean_del_object(v___x_3818_);
lean_dec(v_tail_3816_);
lean_dec(v_x_3808_);
v_a_3860_ = lean_ctor_get(v___x_3836_, 0);
v_isSharedCheck_3867_ = !lean_is_exclusive(v___x_3836_);
if (v_isSharedCheck_3867_ == 0)
{
v___x_3862_ = v___x_3836_;
v_isShared_3863_ = v_isSharedCheck_3867_;
goto v_resetjp_3861_;
}
else
{
lean_inc(v_a_3860_);
lean_dec(v___x_3836_);
v___x_3862_ = lean_box(0);
v_isShared_3863_ = v_isSharedCheck_3867_;
goto v_resetjp_3861_;
}
v_resetjp_3861_:
{
lean_object* v___x_3865_; 
if (v_isShared_3863_ == 0)
{
v___x_3865_ = v___x_3862_;
goto v_reusejp_3864_;
}
else
{
lean_object* v_reuseFailAlloc_3866_; 
v_reuseFailAlloc_3866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3866_, 0, v_a_3860_);
v___x_3865_ = v_reuseFailAlloc_3866_;
goto v_reusejp_3864_;
}
v_reusejp_3864_:
{
return v___x_3865_;
}
}
}
}
else
{
lean_object* v_a_3868_; lean_object* v___x_3870_; uint8_t v_isShared_3871_; uint8_t v_isSharedCheck_3875_; 
lean_del_object(v___x_3830_);
lean_dec(v_rules_3826_);
lean_dec(v_numMinors_3825_);
lean_dec(v_numMotives_3824_);
lean_dec(v_numIndices_3823_);
lean_dec(v_numParams_3822_);
lean_dec(v_all_3821_);
lean_del_object(v___x_3818_);
lean_dec(v_tail_3816_);
lean_dec(v_x_3808_);
v_a_3868_ = lean_ctor_get(v___x_3832_, 0);
v_isSharedCheck_3875_ = !lean_is_exclusive(v___x_3832_);
if (v_isSharedCheck_3875_ == 0)
{
v___x_3870_ = v___x_3832_;
v_isShared_3871_ = v_isSharedCheck_3875_;
goto v_resetjp_3869_;
}
else
{
lean_inc(v_a_3868_);
lean_dec(v___x_3832_);
v___x_3870_ = lean_box(0);
v_isShared_3871_ = v_isSharedCheck_3875_;
goto v_resetjp_3869_;
}
v_resetjp_3869_:
{
lean_object* v___x_3873_; 
if (v_isShared_3871_ == 0)
{
v___x_3873_ = v___x_3870_;
goto v_reusejp_3872_;
}
else
{
lean_object* v_reuseFailAlloc_3874_; 
v_reuseFailAlloc_3874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3874_, 0, v_a_3868_);
v___x_3873_ = v_reuseFailAlloc_3874_;
goto v_reusejp_3872_;
}
v_reusejp_3872_:
{
return v___x_3873_;
}
}
}
}
}
}
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__1(void){
_start:
{
lean_object* v___x_3880_; lean_object* v___x_3881_; lean_object* v___x_3882_; 
v___x_3880_ = l_Lean_NameSet_empty;
v___x_3881_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__0));
v___x_3882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3882_, 0, v___x_3881_);
lean_ctor_set(v___x_3882_, 1, v___x_3880_);
return v___x_3882_;
}
}
static lean_object* _init_l_LeanExport_dumpConstant___closed__2(void){
_start:
{
lean_object* v___x_3883_; lean_object* v___x_3884_; lean_object* v___x_3885_; 
v___x_3883_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__1, &l_LeanExport_dumpConstant___closed__1_once, _init_l_LeanExport_dumpConstant___closed__1);
v___x_3884_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__0));
v___x_3885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3885_, 0, v___x_3884_);
lean_ctor_set(v___x_3885_, 1, v___x_3883_);
return v___x_3885_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__2(void){
_start:
{
lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; 
v___x_3888_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__1));
v___x_3889_ = lean_unsigned_to_nat(11u);
v___x_3890_ = lean_unsigned_to_nat(300u);
v___x_3891_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0));
v___x_3892_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3893_ = l_mkPanicMessageWithDecl(v___x_3892_, v___x_3891_, v___x_3890_, v___x_3889_, v___x_3888_);
return v___x_3893_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__4(void){
_start:
{
lean_object* v___x_3895_; lean_object* v___x_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; 
v___x_3895_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__3));
v___x_3896_ = lean_unsigned_to_nat(6u);
v___x_3897_ = lean_unsigned_to_nat(288u);
v___x_3898_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0));
v___x_3899_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_3900_ = l_mkPanicMessageWithDecl(v___x_3899_, v___x_3898_, v___x_3897_, v___x_3896_, v___x_3895_);
return v___x_3900_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg(uint8_t v___x_3901_, lean_object* v_val_3902_, lean_object* v_as_x27_3903_, lean_object* v_b_3904_, lean_object* v___y_3905_, lean_object* v___y_3906_){
_start:
{
if (lean_obj_tag(v_as_x27_3903_) == 0)
{
lean_object* v___x_3908_; lean_object* v___x_3909_; 
v___x_3908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3908_, 0, v_b_3904_);
lean_ctor_set(v___x_3908_, 1, v___y_3906_);
v___x_3909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3909_, 0, v___x_3908_);
return v___x_3909_;
}
else
{
lean_object* v_head_3910_; lean_object* v_tail_3911_; lean_object* v___y_3913_; lean_object* v_snd_3944_; lean_object* v_fst_3945_; lean_object* v_fst_3946_; lean_object* v_snd_3947_; lean_object* v___y_3949_; lean_object* v_toConstantVal_3950_; lean_object* v_ctors_3951_; uint8_t v___y_3952_; lean_object* v___y_4031_; lean_object* v_env_4042_; lean_object* v___x_4043_; 
v_head_3910_ = lean_ctor_get(v_as_x27_3903_, 0);
v_tail_3911_ = lean_ctor_get(v_as_x27_3903_, 1);
v_snd_3944_ = lean_ctor_get(v_b_3904_, 1);
lean_inc(v_snd_3944_);
v_fst_3945_ = lean_ctor_get(v_b_3904_, 0);
lean_inc(v_fst_3945_);
lean_dec_ref(v_b_3904_);
v_fst_3946_ = lean_ctor_get(v_snd_3944_, 0);
lean_inc(v_fst_3946_);
v_snd_3947_ = lean_ctor_get(v_snd_3944_, 1);
lean_inc(v_snd_3947_);
lean_dec(v_snd_3944_);
v_env_4042_ = lean_ctor_get(v___y_3905_, 0);
lean_inc(v_head_3910_);
lean_inc_ref(v_env_4042_);
v___x_4043_ = l_Lean_Environment_find_x3f(v_env_4042_, v_head_3910_, v___x_3901_);
if (lean_obj_tag(v___x_4043_) == 0)
{
lean_object* v___x_4044_; lean_object* v___x_4045_; 
v___x_4044_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8, &l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__8);
v___x_4045_ = l_panic___at___00LeanExport_dumpConstant_spec__5(v___x_4044_);
v___y_4031_ = v___x_4045_;
goto v___jp_4030_;
}
else
{
lean_object* v_val_4046_; 
v_val_4046_ = lean_ctor_get(v___x_4043_, 0);
lean_inc(v_val_4046_);
lean_dec_ref_known(v___x_4043_, 1);
v___y_4031_ = v_val_4046_;
goto v___jp_4030_;
}
v___jp_3912_:
{
if (lean_obj_tag(v___y_3913_) == 0)
{
lean_object* v_a_3914_; lean_object* v___x_3916_; uint8_t v_isShared_3917_; uint8_t v_isSharedCheck_3935_; 
v_a_3914_ = lean_ctor_get(v___y_3913_, 0);
v_isSharedCheck_3935_ = !lean_is_exclusive(v___y_3913_);
if (v_isSharedCheck_3935_ == 0)
{
v___x_3916_ = v___y_3913_;
v_isShared_3917_ = v_isSharedCheck_3935_;
goto v_resetjp_3915_;
}
else
{
lean_inc(v_a_3914_);
lean_dec(v___y_3913_);
v___x_3916_ = lean_box(0);
v_isShared_3917_ = v_isSharedCheck_3935_;
goto v_resetjp_3915_;
}
v_resetjp_3915_:
{
lean_object* v_fst_3918_; 
v_fst_3918_ = lean_ctor_get(v_a_3914_, 0);
lean_inc(v_fst_3918_);
if (lean_obj_tag(v_fst_3918_) == 0)
{
lean_object* v_snd_3919_; lean_object* v___x_3921_; uint8_t v_isShared_3922_; uint8_t v_isSharedCheck_3930_; 
v_snd_3919_ = lean_ctor_get(v_a_3914_, 1);
v_isSharedCheck_3930_ = !lean_is_exclusive(v_a_3914_);
if (v_isSharedCheck_3930_ == 0)
{
lean_object* v_unused_3931_; 
v_unused_3931_ = lean_ctor_get(v_a_3914_, 0);
lean_dec(v_unused_3931_);
v___x_3921_ = v_a_3914_;
v_isShared_3922_ = v_isSharedCheck_3930_;
goto v_resetjp_3920_;
}
else
{
lean_inc(v_snd_3919_);
lean_dec(v_a_3914_);
v___x_3921_ = lean_box(0);
v_isShared_3922_ = v_isSharedCheck_3930_;
goto v_resetjp_3920_;
}
v_resetjp_3920_:
{
lean_object* v_a_3923_; lean_object* v___x_3925_; 
v_a_3923_ = lean_ctor_get(v_fst_3918_, 0);
lean_inc(v_a_3923_);
lean_dec_ref_known(v_fst_3918_, 1);
if (v_isShared_3922_ == 0)
{
lean_ctor_set(v___x_3921_, 0, v_a_3923_);
v___x_3925_ = v___x_3921_;
goto v_reusejp_3924_;
}
else
{
lean_object* v_reuseFailAlloc_3929_; 
v_reuseFailAlloc_3929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3929_, 0, v_a_3923_);
lean_ctor_set(v_reuseFailAlloc_3929_, 1, v_snd_3919_);
v___x_3925_ = v_reuseFailAlloc_3929_;
goto v_reusejp_3924_;
}
v_reusejp_3924_:
{
lean_object* v___x_3927_; 
if (v_isShared_3917_ == 0)
{
lean_ctor_set(v___x_3916_, 0, v___x_3925_);
v___x_3927_ = v___x_3916_;
goto v_reusejp_3926_;
}
else
{
lean_object* v_reuseFailAlloc_3928_; 
v_reuseFailAlloc_3928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3928_, 0, v___x_3925_);
v___x_3927_ = v_reuseFailAlloc_3928_;
goto v_reusejp_3926_;
}
v_reusejp_3926_:
{
return v___x_3927_;
}
}
}
}
else
{
lean_object* v_snd_3932_; lean_object* v_a_3933_; 
lean_del_object(v___x_3916_);
v_snd_3932_ = lean_ctor_get(v_a_3914_, 1);
lean_inc(v_snd_3932_);
lean_dec(v_a_3914_);
v_a_3933_ = lean_ctor_get(v_fst_3918_, 0);
lean_inc(v_a_3933_);
lean_dec_ref_known(v_fst_3918_, 1);
v_as_x27_3903_ = v_tail_3911_;
v_b_3904_ = v_a_3933_;
v___y_3906_ = v_snd_3932_;
goto _start;
}
}
}
else
{
lean_object* v_a_3936_; lean_object* v___x_3938_; uint8_t v_isShared_3939_; uint8_t v_isSharedCheck_3943_; 
v_a_3936_ = lean_ctor_get(v___y_3913_, 0);
v_isSharedCheck_3943_ = !lean_is_exclusive(v___y_3913_);
if (v_isSharedCheck_3943_ == 0)
{
v___x_3938_ = v___y_3913_;
v_isShared_3939_ = v_isSharedCheck_3943_;
goto v_resetjp_3937_;
}
else
{
lean_inc(v_a_3936_);
lean_dec(v___y_3913_);
v___x_3938_ = lean_box(0);
v_isShared_3939_ = v_isSharedCheck_3943_;
goto v_resetjp_3937_;
}
v_resetjp_3937_:
{
lean_object* v___x_3941_; 
if (v_isShared_3939_ == 0)
{
v___x_3941_ = v___x_3938_;
goto v_reusejp_3940_;
}
else
{
lean_object* v_reuseFailAlloc_3942_; 
v_reuseFailAlloc_3942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3942_, 0, v_a_3936_);
v___x_3941_ = v_reuseFailAlloc_3942_;
goto v_reusejp_3940_;
}
v_reusejp_3940_:
{
return v___x_3941_;
}
}
}
}
v___jp_3948_:
{
lean_object* v___x_3953_; lean_object* v___x_3954_; 
v___x_3953_ = lean_array_push(v_fst_3945_, v___y_3949_);
v___x_3954_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___y_3952_, v___x_3901_, v_ctors_3951_, v_fst_3946_, v___y_3905_, v___y_3906_);
lean_dec(v_ctors_3951_);
if (lean_obj_tag(v___x_3954_) == 0)
{
lean_object* v_a_3955_; lean_object* v_snd_3956_; lean_object* v_fst_3957_; lean_object* v___x_3959_; uint8_t v_isShared_3960_; uint8_t v_isSharedCheck_4021_; 
v_a_3955_ = lean_ctor_get(v___x_3954_, 0);
lean_inc(v_a_3955_);
lean_dec_ref_known(v___x_3954_, 1);
v_snd_3956_ = lean_ctor_get(v_a_3955_, 1);
v_fst_3957_ = lean_ctor_get(v_a_3955_, 0);
v_isSharedCheck_4021_ = !lean_is_exclusive(v_a_3955_);
if (v_isSharedCheck_4021_ == 0)
{
v___x_3959_ = v_a_3955_;
v_isShared_3960_ = v_isSharedCheck_4021_;
goto v_resetjp_3958_;
}
else
{
lean_inc(v_snd_3956_);
lean_inc(v_fst_3957_);
lean_dec(v_a_3955_);
v___x_3959_ = lean_box(0);
v_isShared_3960_ = v_isSharedCheck_4021_;
goto v_resetjp_3958_;
}
v_resetjp_3958_:
{
lean_object* v_visitedNames_3961_; lean_object* v_visitedLevels_3962_; lean_object* v_visitedExprs_3963_; lean_object* v_visitedConstants_3964_; lean_object* v_noMDataExprs_3965_; uint8_t v_exportMData_3966_; uint8_t v_exportUnsafe_3967_; uint8_t v_ignoreMissing_3968_; lean_object* v_recursorMap_3969_; lean_object* v___x_3971_; uint8_t v_isShared_3972_; uint8_t v_isSharedCheck_4020_; 
v_visitedNames_3961_ = lean_ctor_get(v_snd_3956_, 0);
v_visitedLevels_3962_ = lean_ctor_get(v_snd_3956_, 1);
v_visitedExprs_3963_ = lean_ctor_get(v_snd_3956_, 2);
v_visitedConstants_3964_ = lean_ctor_get(v_snd_3956_, 3);
v_noMDataExprs_3965_ = lean_ctor_get(v_snd_3956_, 4);
v_exportMData_3966_ = lean_ctor_get_uint8(v_snd_3956_, sizeof(void*)*6);
v_exportUnsafe_3967_ = lean_ctor_get_uint8(v_snd_3956_, sizeof(void*)*6 + 1);
v_ignoreMissing_3968_ = lean_ctor_get_uint8(v_snd_3956_, sizeof(void*)*6 + 2);
v_recursorMap_3969_ = lean_ctor_get(v_snd_3956_, 5);
v_isSharedCheck_4020_ = !lean_is_exclusive(v_snd_3956_);
if (v_isSharedCheck_4020_ == 0)
{
v___x_3971_ = v_snd_3956_;
v_isShared_3972_ = v_isSharedCheck_4020_;
goto v_resetjp_3970_;
}
else
{
lean_inc(v_recursorMap_3969_);
lean_inc(v_noMDataExprs_3965_);
lean_inc(v_visitedConstants_3964_);
lean_inc(v_visitedExprs_3963_);
lean_inc(v_visitedLevels_3962_);
lean_inc(v_visitedNames_3961_);
lean_dec(v_snd_3956_);
v___x_3971_ = lean_box(0);
v_isShared_3972_ = v_isSharedCheck_4020_;
goto v_resetjp_3970_;
}
v_resetjp_3970_:
{
lean_object* v_type_3973_; lean_object* v___x_3974_; lean_object* v___x_3976_; 
v_type_3973_ = lean_ctor_get(v_toConstantVal_3950_, 2);
lean_inc_ref(v_type_3973_);
lean_dec_ref(v_toConstantVal_3950_);
lean_inc(v_head_3910_);
v___x_3974_ = l_Lean_NameHashSet_insert(v_visitedConstants_3964_, v_head_3910_);
if (v_isShared_3972_ == 0)
{
lean_ctor_set(v___x_3971_, 3, v___x_3974_);
v___x_3976_ = v___x_3971_;
goto v_reusejp_3975_;
}
else
{
lean_object* v_reuseFailAlloc_4019_; 
v_reuseFailAlloc_4019_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4019_, 0, v_visitedNames_3961_);
lean_ctor_set(v_reuseFailAlloc_4019_, 1, v_visitedLevels_3962_);
lean_ctor_set(v_reuseFailAlloc_4019_, 2, v_visitedExprs_3963_);
lean_ctor_set(v_reuseFailAlloc_4019_, 3, v___x_3974_);
lean_ctor_set(v_reuseFailAlloc_4019_, 4, v_noMDataExprs_3965_);
lean_ctor_set(v_reuseFailAlloc_4019_, 5, v_recursorMap_3969_);
lean_ctor_set_uint8(v_reuseFailAlloc_4019_, sizeof(void*)*6, v_exportMData_3966_);
lean_ctor_set_uint8(v_reuseFailAlloc_4019_, sizeof(void*)*6 + 1, v_exportUnsafe_3967_);
lean_ctor_set_uint8(v_reuseFailAlloc_4019_, sizeof(void*)*6 + 2, v_ignoreMissing_3968_);
v___x_3976_ = v_reuseFailAlloc_4019_;
goto v_reusejp_3975_;
}
v_reusejp_3975_:
{
lean_object* v___x_3977_; 
v___x_3977_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_3973_, v___y_3905_, v___x_3976_);
if (lean_obj_tag(v___x_3977_) == 0)
{
lean_object* v_a_3978_; lean_object* v_snd_3979_; lean_object* v___x_3981_; uint8_t v_isShared_3982_; uint8_t v_isSharedCheck_4009_; 
v_a_3978_ = lean_ctor_get(v___x_3977_, 0);
lean_inc(v_a_3978_);
lean_dec_ref_known(v___x_3977_, 1);
v_snd_3979_ = lean_ctor_get(v_a_3978_, 1);
v_isSharedCheck_4009_ = !lean_is_exclusive(v_a_3978_);
if (v_isSharedCheck_4009_ == 0)
{
lean_object* v_unused_4010_; 
v_unused_4010_ = lean_ctor_get(v_a_3978_, 0);
lean_dec(v_unused_4010_);
v___x_3981_ = v_a_3978_;
v_isShared_3982_ = v_isSharedCheck_4009_;
goto v_resetjp_3980_;
}
else
{
lean_inc(v_snd_3979_);
lean_dec(v_a_3978_);
v___x_3981_ = lean_box(0);
v_isShared_3982_ = v_isSharedCheck_4009_;
goto v_resetjp_3980_;
}
v_resetjp_3980_:
{
lean_object* v_toConstantVal_3983_; lean_object* v_recursorMap_3984_; lean_object* v_name_3985_; lean_object* v___x_3986_; 
v_toConstantVal_3983_ = lean_ctor_get(v_val_3902_, 0);
v_recursorMap_3984_ = lean_ctor_get(v_snd_3979_, 5);
v_name_3985_ = lean_ctor_get(v_toConstantVal_3983_, 0);
v___x_3986_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___redArg(v_recursorMap_3984_, v_name_3985_);
if (lean_obj_tag(v___x_3986_) == 1)
{
lean_object* v_val_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3991_; 
v_val_3987_ = lean_ctor_get(v___x_3986_, 0);
lean_inc(v_val_3987_);
lean_dec_ref_known(v___x_3986_, 1);
v___x_3988_ = ((lean_object*)(l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__0));
v___x_3989_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v___x_3988_, v_snd_3947_, v_val_3987_);
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 1, v___x_3989_);
lean_ctor_set(v___x_3981_, 0, v_fst_3957_);
v___x_3991_ = v___x_3981_;
goto v_reusejp_3990_;
}
else
{
lean_object* v_reuseFailAlloc_3996_; 
v_reuseFailAlloc_3996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3996_, 0, v_fst_3957_);
lean_ctor_set(v_reuseFailAlloc_3996_, 1, v___x_3989_);
v___x_3991_ = v_reuseFailAlloc_3996_;
goto v_reusejp_3990_;
}
v_reusejp_3990_:
{
lean_object* v___x_3993_; 
if (v_isShared_3960_ == 0)
{
lean_ctor_set(v___x_3959_, 1, v___x_3991_);
lean_ctor_set(v___x_3959_, 0, v___x_3953_);
v___x_3993_ = v___x_3959_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_3995_; 
v_reuseFailAlloc_3995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3995_, 0, v___x_3953_);
lean_ctor_set(v_reuseFailAlloc_3995_, 1, v___x_3991_);
v___x_3993_ = v_reuseFailAlloc_3995_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
v_as_x27_3903_ = v_tail_3911_;
v_b_3904_ = v___x_3993_;
v___y_3906_ = v_snd_3979_;
goto _start;
}
}
}
else
{
lean_object* v___x_3997_; lean_object* v___x_3998_; uint8_t v___x_3999_; 
lean_dec(v___x_3986_);
v___x_3997_ = lean_array_get_size(v_fst_3957_);
v___x_3998_ = lean_unsigned_to_nat(0u);
v___x_3999_ = lean_nat_dec_eq(v___x_3997_, v___x_3998_);
if (v___x_3999_ == 0)
{
lean_object* v___x_4000_; lean_object* v___x_4001_; 
lean_del_object(v___x_3981_);
lean_del_object(v___x_3959_);
lean_dec(v_fst_3957_);
lean_dec_ref(v___x_3953_);
lean_dec(v_snd_3947_);
v___x_4000_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__2, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__2);
v___x_4001_ = l_panic___at___00LeanExport_dumpConstant_spec__9(v___x_4000_, v___y_3905_, v_snd_3979_);
v___y_3913_ = v___x_4001_;
goto v___jp_3912_;
}
else
{
lean_object* v___x_4003_; 
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 1, v_snd_3947_);
lean_ctor_set(v___x_3981_, 0, v_fst_3957_);
v___x_4003_ = v___x_3981_;
goto v_reusejp_4002_;
}
else
{
lean_object* v_reuseFailAlloc_4008_; 
v_reuseFailAlloc_4008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4008_, 0, v_fst_3957_);
lean_ctor_set(v_reuseFailAlloc_4008_, 1, v_snd_3947_);
v___x_4003_ = v_reuseFailAlloc_4008_;
goto v_reusejp_4002_;
}
v_reusejp_4002_:
{
lean_object* v___x_4005_; 
if (v_isShared_3960_ == 0)
{
lean_ctor_set(v___x_3959_, 1, v___x_4003_);
lean_ctor_set(v___x_3959_, 0, v___x_3953_);
v___x_4005_ = v___x_3959_;
goto v_reusejp_4004_;
}
else
{
lean_object* v_reuseFailAlloc_4007_; 
v_reuseFailAlloc_4007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4007_, 0, v___x_3953_);
lean_ctor_set(v_reuseFailAlloc_4007_, 1, v___x_4003_);
v___x_4005_ = v_reuseFailAlloc_4007_;
goto v_reusejp_4004_;
}
v_reusejp_4004_:
{
v_as_x27_3903_ = v_tail_3911_;
v_b_3904_ = v___x_4005_;
v___y_3906_ = v_snd_3979_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_4011_; lean_object* v___x_4013_; uint8_t v_isShared_4014_; uint8_t v_isSharedCheck_4018_; 
lean_del_object(v___x_3959_);
lean_dec(v_fst_3957_);
lean_dec_ref(v___x_3953_);
lean_dec(v_snd_3947_);
v_a_4011_ = lean_ctor_get(v___x_3977_, 0);
v_isSharedCheck_4018_ = !lean_is_exclusive(v___x_3977_);
if (v_isSharedCheck_4018_ == 0)
{
v___x_4013_ = v___x_3977_;
v_isShared_4014_ = v_isSharedCheck_4018_;
goto v_resetjp_4012_;
}
else
{
lean_inc(v_a_4011_);
lean_dec(v___x_3977_);
v___x_4013_ = lean_box(0);
v_isShared_4014_ = v_isSharedCheck_4018_;
goto v_resetjp_4012_;
}
v_resetjp_4012_:
{
lean_object* v___x_4016_; 
if (v_isShared_4014_ == 0)
{
v___x_4016_ = v___x_4013_;
goto v_reusejp_4015_;
}
else
{
lean_object* v_reuseFailAlloc_4017_; 
v_reuseFailAlloc_4017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4017_, 0, v_a_4011_);
v___x_4016_ = v_reuseFailAlloc_4017_;
goto v_reusejp_4015_;
}
v_reusejp_4015_:
{
return v___x_4016_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4022_; lean_object* v___x_4024_; uint8_t v_isShared_4025_; uint8_t v_isSharedCheck_4029_; 
lean_dec_ref(v___x_3953_);
lean_dec_ref(v_toConstantVal_3950_);
lean_dec(v_snd_3947_);
v_a_4022_ = lean_ctor_get(v___x_3954_, 0);
v_isSharedCheck_4029_ = !lean_is_exclusive(v___x_3954_);
if (v_isSharedCheck_4029_ == 0)
{
v___x_4024_ = v___x_3954_;
v_isShared_4025_ = v_isSharedCheck_4029_;
goto v_resetjp_4023_;
}
else
{
lean_inc(v_a_4022_);
lean_dec(v___x_3954_);
v___x_4024_ = lean_box(0);
v_isShared_4025_ = v_isSharedCheck_4029_;
goto v_resetjp_4023_;
}
v_resetjp_4023_:
{
lean_object* v___x_4027_; 
if (v_isShared_4025_ == 0)
{
v___x_4027_ = v___x_4024_;
goto v_reusejp_4026_;
}
else
{
lean_object* v_reuseFailAlloc_4028_; 
v_reuseFailAlloc_4028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4028_, 0, v_a_4022_);
v___x_4027_ = v_reuseFailAlloc_4028_;
goto v_reusejp_4026_;
}
v_reusejp_4026_:
{
return v___x_4027_;
}
}
}
}
v___jp_4030_:
{
lean_object* v___x_4032_; uint8_t v_isUnsafe_4033_; 
v___x_4032_ = l_Lean_ConstantInfo_inductiveVal_x21(v___y_4031_);
lean_dec_ref(v___y_4031_);
v_isUnsafe_4033_ = lean_ctor_get_uint8(v___x_4032_, sizeof(void*)*6 + 1);
if (v_isUnsafe_4033_ == 0)
{
lean_object* v_toConstantVal_4034_; lean_object* v_ctors_4035_; uint8_t v___x_4036_; 
v_toConstantVal_4034_ = lean_ctor_get(v___x_4032_, 0);
lean_inc_ref(v_toConstantVal_4034_);
v_ctors_4035_ = lean_ctor_get(v___x_4032_, 4);
lean_inc(v_ctors_4035_);
v___x_4036_ = 1;
v___y_3949_ = v___x_4032_;
v_toConstantVal_3950_ = v_toConstantVal_4034_;
v_ctors_3951_ = v_ctors_4035_;
v___y_3952_ = v___x_4036_;
goto v___jp_3948_;
}
else
{
uint8_t v_exportUnsafe_4037_; 
v_exportUnsafe_4037_ = lean_ctor_get_uint8(v___y_3906_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4037_ == 0)
{
lean_object* v___x_4038_; lean_object* v___x_4039_; 
lean_dec_ref(v___x_4032_);
lean_dec(v_snd_3947_);
lean_dec(v_fst_3946_);
lean_dec(v_fst_3945_);
v___x_4038_ = lean_obj_once(&l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__4, &l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___closed__4);
v___x_4039_ = l_panic___at___00LeanExport_dumpConstant_spec__9(v___x_4038_, v___y_3905_, v___y_3906_);
v___y_3913_ = v___x_4039_;
goto v___jp_3912_;
}
else
{
lean_object* v_toConstantVal_4040_; lean_object* v_ctors_4041_; 
v_toConstantVal_4040_ = lean_ctor_get(v___x_4032_, 0);
lean_inc_ref(v_toConstantVal_4040_);
v_ctors_4041_ = lean_ctor_get(v___x_4032_, 4);
lean_inc(v_ctors_4041_);
v___y_3949_ = v___x_4032_;
v_toConstantVal_3950_ = v_toConstantVal_4040_;
v_ctors_3951_ = v_ctors_4041_;
v___y_3952_ = v_exportUnsafe_4037_;
goto v___jp_3948_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__18(lean_object* v_as_4047_, size_t v_sz_4048_, size_t v_i_4049_, lean_object* v_b_4050_, lean_object* v___y_4051_, lean_object* v___y_4052_){
_start:
{
uint8_t v___x_4054_; 
v___x_4054_ = lean_usize_dec_lt(v_i_4049_, v_sz_4048_);
if (v___x_4054_ == 0)
{
lean_object* v___x_4055_; lean_object* v___x_4056_; 
v___x_4055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4055_, 0, v_b_4050_);
lean_ctor_set(v___x_4055_, 1, v___y_4052_);
v___x_4056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4056_, 0, v___x_4055_);
return v___x_4056_;
}
else
{
lean_object* v_visitedNames_4057_; lean_object* v_visitedLevels_4058_; lean_object* v_visitedExprs_4059_; lean_object* v_visitedConstants_4060_; lean_object* v_noMDataExprs_4061_; uint8_t v_exportMData_4062_; uint8_t v_exportUnsafe_4063_; uint8_t v_ignoreMissing_4064_; lean_object* v_recursorMap_4065_; lean_object* v___x_4067_; uint8_t v_isShared_4068_; uint8_t v_isSharedCheck_4084_; 
v_visitedNames_4057_ = lean_ctor_get(v___y_4052_, 0);
v_visitedLevels_4058_ = lean_ctor_get(v___y_4052_, 1);
v_visitedExprs_4059_ = lean_ctor_get(v___y_4052_, 2);
v_visitedConstants_4060_ = lean_ctor_get(v___y_4052_, 3);
v_noMDataExprs_4061_ = lean_ctor_get(v___y_4052_, 4);
v_exportMData_4062_ = lean_ctor_get_uint8(v___y_4052_, sizeof(void*)*6);
v_exportUnsafe_4063_ = lean_ctor_get_uint8(v___y_4052_, sizeof(void*)*6 + 1);
v_ignoreMissing_4064_ = lean_ctor_get_uint8(v___y_4052_, sizeof(void*)*6 + 2);
v_recursorMap_4065_ = lean_ctor_get(v___y_4052_, 5);
v_isSharedCheck_4084_ = !lean_is_exclusive(v___y_4052_);
if (v_isSharedCheck_4084_ == 0)
{
v___x_4067_ = v___y_4052_;
v_isShared_4068_ = v_isSharedCheck_4084_;
goto v_resetjp_4066_;
}
else
{
lean_inc(v_recursorMap_4065_);
lean_inc(v_noMDataExprs_4061_);
lean_inc(v_visitedConstants_4060_);
lean_inc(v_visitedExprs_4059_);
lean_inc(v_visitedLevels_4058_);
lean_inc(v_visitedNames_4057_);
lean_dec(v___y_4052_);
v___x_4067_ = lean_box(0);
v_isShared_4068_ = v_isSharedCheck_4084_;
goto v_resetjp_4066_;
}
v_resetjp_4066_:
{
lean_object* v_a_4069_; lean_object* v_toConstantVal_4070_; lean_object* v_name_4071_; lean_object* v_type_4072_; lean_object* v___x_4073_; lean_object* v___x_4074_; lean_object* v___x_4076_; 
v_a_4069_ = lean_array_uget_borrowed(v_as_4047_, v_i_4049_);
v_toConstantVal_4070_ = lean_ctor_get(v_a_4069_, 0);
v_name_4071_ = lean_ctor_get(v_toConstantVal_4070_, 0);
v_type_4072_ = lean_ctor_get(v_toConstantVal_4070_, 2);
v___x_4073_ = lean_box(0);
lean_inc(v_name_4071_);
v___x_4074_ = l_Lean_NameHashSet_insert(v_visitedConstants_4060_, v_name_4071_);
if (v_isShared_4068_ == 0)
{
lean_ctor_set(v___x_4067_, 3, v___x_4074_);
v___x_4076_ = v___x_4067_;
goto v_reusejp_4075_;
}
else
{
lean_object* v_reuseFailAlloc_4083_; 
v_reuseFailAlloc_4083_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4083_, 0, v_visitedNames_4057_);
lean_ctor_set(v_reuseFailAlloc_4083_, 1, v_visitedLevels_4058_);
lean_ctor_set(v_reuseFailAlloc_4083_, 2, v_visitedExprs_4059_);
lean_ctor_set(v_reuseFailAlloc_4083_, 3, v___x_4074_);
lean_ctor_set(v_reuseFailAlloc_4083_, 4, v_noMDataExprs_4061_);
lean_ctor_set(v_reuseFailAlloc_4083_, 5, v_recursorMap_4065_);
lean_ctor_set_uint8(v_reuseFailAlloc_4083_, sizeof(void*)*6, v_exportMData_4062_);
lean_ctor_set_uint8(v_reuseFailAlloc_4083_, sizeof(void*)*6 + 1, v_exportUnsafe_4063_);
lean_ctor_set_uint8(v_reuseFailAlloc_4083_, sizeof(void*)*6 + 2, v_ignoreMissing_4064_);
v___x_4076_ = v_reuseFailAlloc_4083_;
goto v_reusejp_4075_;
}
v_reusejp_4075_:
{
lean_object* v___x_4077_; 
lean_inc_ref(v_type_4072_);
v___x_4077_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4072_, v___y_4051_, v___x_4076_);
if (lean_obj_tag(v___x_4077_) == 0)
{
lean_object* v_a_4078_; lean_object* v_snd_4079_; size_t v___x_4080_; size_t v___x_4081_; 
v_a_4078_ = lean_ctor_get(v___x_4077_, 0);
lean_inc(v_a_4078_);
lean_dec_ref_known(v___x_4077_, 1);
v_snd_4079_ = lean_ctor_get(v_a_4078_, 1);
lean_inc(v_snd_4079_);
lean_dec(v_a_4078_);
v___x_4080_ = ((size_t)1ULL);
v___x_4081_ = lean_usize_add(v_i_4049_, v___x_4080_);
v_i_4049_ = v___x_4081_;
v_b_4050_ = v___x_4073_;
v___y_4052_ = v_snd_4079_;
goto _start;
}
else
{
return v___x_4077_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(lean_object* v_as_x27_4085_, lean_object* v_b_4086_, lean_object* v___y_4087_, lean_object* v___y_4088_){
_start:
{
if (lean_obj_tag(v_as_x27_4085_) == 0)
{
lean_object* v___x_4090_; lean_object* v___x_4091_; 
v___x_4090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4090_, 0, v_b_4086_);
lean_ctor_set(v___x_4090_, 1, v___y_4088_);
v___x_4091_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4091_, 0, v___x_4090_);
return v___x_4091_;
}
else
{
lean_object* v_head_4092_; lean_object* v_tail_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; 
v_head_4092_ = lean_ctor_get(v_as_x27_4085_, 0);
v_tail_4093_ = lean_ctor_get(v_as_x27_4085_, 1);
v___x_4094_ = lean_box(0);
lean_inc(v_head_4092_);
v___x_4095_ = l_LeanExport_dumpConstant(v_head_4092_, v___y_4087_, v___y_4088_);
if (lean_obj_tag(v___x_4095_) == 0)
{
lean_object* v_a_4096_; lean_object* v_snd_4097_; 
v_a_4096_ = lean_ctor_get(v___x_4095_, 0);
lean_inc(v_a_4096_);
lean_dec_ref_known(v___x_4095_, 1);
v_snd_4097_ = lean_ctor_get(v_a_4096_, 1);
lean_inc(v_snd_4097_);
lean_dec(v_a_4096_);
v_as_x27_4085_ = v_tail_4093_;
v_b_4086_ = v___x_4094_;
v___y_4088_ = v_snd_4097_;
goto _start;
}
else
{
return v___x_4095_;
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant(lean_object* v_c_4101_, lean_object* v_a_4102_, lean_object* v_a_4103_){
_start:
{
uint8_t v___y_4110_; lean_object* v___y_4111_; lean_object* v___y_4112_; lean_object* v_env_4132_; uint8_t v___x_4133_; lean_object* v___x_4134_; 
v_env_4132_ = lean_ctor_get(v_a_4102_, 0);
v___x_4133_ = 0;
lean_inc(v_c_4101_);
lean_inc_ref(v_env_4132_);
v___x_4134_ = l_Lean_Environment_find_x3f(v_env_4132_, v_c_4101_, v___x_4133_);
if (lean_obj_tag(v___x_4134_) == 1)
{
lean_object* v_val_4135_; lean_object* v___x_4136_; uint8_t v___y_4138_; lean_object* v___y_4139_; lean_object* v___y_4140_; lean_object* v___y_4141_; lean_object* v___y_4142_; lean_object* v___y_4143_; lean_object* v___y_4144_; lean_object* v_fst_4145_; lean_object* v_snd_4146_; uint8_t v___x_4526_; 
v_val_4135_ = lean_ctor_get(v___x_4134_, 0);
lean_inc(v_val_4135_);
lean_dec_ref_known(v___x_4134_, 1);
v___x_4136_ = lean_box(0);
v___x_4526_ = l_Lean_ConstantInfo_isUnsafe(v_val_4135_);
if (v___x_4526_ == 0)
{
uint8_t v___x_4527_; 
v___x_4527_ = l_Lean_ConstantInfo_isPartial(v_val_4135_);
if (v___x_4527_ == 0)
{
goto v___jp_4222_;
}
else
{
goto v___jp_4524_;
}
}
else
{
goto v___jp_4524_;
}
v___jp_4137_:
{
size_t v_sz_4147_; size_t v___x_4148_; lean_object* v___x_4149_; 
v_sz_4147_ = lean_array_size(v_fst_4145_);
v___x_4148_ = ((size_t)0ULL);
v___x_4149_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__12(v_fst_4145_, v_sz_4147_, v___x_4148_, v___y_4142_, v_a_4102_, v_snd_4146_);
if (lean_obj_tag(v___x_4149_) == 0)
{
lean_object* v_a_4150_; lean_object* v_snd_4151_; lean_object* v___x_4152_; 
v_a_4150_ = lean_ctor_get(v___x_4149_, 0);
lean_inc(v_a_4150_);
lean_dec_ref_known(v___x_4149_, 1);
v_snd_4151_ = lean_ctor_get(v_a_4150_, 1);
lean_inc(v_snd_4151_);
lean_dec(v_a_4150_);
v___x_4152_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(v_fst_4145_, v_sz_4147_, v___x_4148_, v___y_4142_, v_a_4102_, v_snd_4151_);
if (lean_obj_tag(v___x_4152_) == 0)
{
lean_object* v_a_4153_; lean_object* v_snd_4154_; lean_object* v___x_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; 
v_a_4153_ = lean_ctor_get(v___x_4152_, 0);
lean_inc(v_a_4153_);
lean_dec_ref_known(v___x_4152_, 1);
v_snd_4154_ = lean_ctor_get(v_a_4153_, 1);
lean_inc(v_snd_4154_);
lean_dec(v_a_4153_);
v___x_4155_ = lean_array_to_list(v___y_4140_);
v___x_4156_ = lean_box(0);
v___x_4157_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__14(v___x_4155_, v___x_4156_, v_a_4102_, v_snd_4154_);
if (lean_obj_tag(v___x_4157_) == 0)
{
lean_object* v_a_4158_; lean_object* v_fst_4159_; lean_object* v_snd_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; 
v_a_4158_ = lean_ctor_get(v___x_4157_, 0);
lean_inc(v_a_4158_);
lean_dec_ref_known(v___x_4157_, 1);
v_fst_4159_ = lean_ctor_get(v_a_4158_, 0);
lean_inc(v_fst_4159_);
v_snd_4160_ = lean_ctor_get(v_a_4158_, 1);
lean_inc(v_snd_4160_);
lean_dec(v_a_4158_);
v___x_4161_ = lean_array_to_list(v___y_4139_);
v___x_4162_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(v___x_4161_, v___x_4156_, v_a_4102_, v_snd_4160_);
if (lean_obj_tag(v___x_4162_) == 0)
{
lean_object* v_a_4163_; lean_object* v_fst_4164_; lean_object* v_snd_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; 
v_a_4163_ = lean_ctor_get(v___x_4162_, 0);
lean_inc(v_a_4163_);
lean_dec_ref_known(v___x_4162_, 1);
v_fst_4164_ = lean_ctor_get(v_a_4163_, 0);
lean_inc(v_fst_4164_);
v_snd_4165_ = lean_ctor_get(v_a_4163_, 1);
lean_inc(v_snd_4165_);
lean_dec(v_a_4163_);
v___x_4166_ = lean_array_to_list(v_fst_4145_);
v___x_4167_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(v___x_4166_, v___x_4156_, v_a_4102_, v_snd_4165_);
if (lean_obj_tag(v___x_4167_) == 0)
{
lean_object* v_a_4168_; lean_object* v_fst_4169_; lean_object* v_snd_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; 
v_a_4168_ = lean_ctor_get(v___x_4167_, 0);
lean_inc(v_a_4168_);
lean_dec_ref_known(v___x_4167_, 1);
v_fst_4169_ = lean_ctor_get(v_a_4168_, 0);
lean_inc(v_fst_4169_);
v_snd_4170_ = lean_ctor_get(v_a_4168_, 1);
lean_inc(v_snd_4170_);
lean_dec(v_a_4168_);
v___x_4171_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v___x_4171_, 0, v_fst_4159_);
lean_ctor_set(v___x_4171_, 1, v_fst_4164_);
lean_ctor_set(v___x_4171_, 2, v_fst_4169_);
v___x_4172_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4171_, v_a_4102_, v_snd_4170_);
if (lean_obj_tag(v___x_4172_) == 0)
{
lean_object* v_a_4173_; lean_object* v___x_4175_; uint8_t v_isShared_4176_; uint8_t v_isSharedCheck_4197_; 
v_a_4173_ = lean_ctor_get(v___x_4172_, 0);
v_isSharedCheck_4197_ = !lean_is_exclusive(v___x_4172_);
if (v_isSharedCheck_4197_ == 0)
{
v___x_4175_ = v___x_4172_;
v_isShared_4176_ = v_isSharedCheck_4197_;
goto v_resetjp_4174_;
}
else
{
lean_inc(v_a_4173_);
lean_dec(v___x_4172_);
v___x_4175_ = lean_box(0);
v_isShared_4176_ = v_isSharedCheck_4197_;
goto v_resetjp_4174_;
}
v_resetjp_4174_:
{
lean_object* v_snd_4177_; lean_object* v___x_4179_; uint8_t v_isShared_4180_; uint8_t v_isSharedCheck_4195_; 
v_snd_4177_ = lean_ctor_get(v_a_4173_, 1);
v_isSharedCheck_4195_ = !lean_is_exclusive(v_a_4173_);
if (v_isSharedCheck_4195_ == 0)
{
lean_object* v_unused_4196_; 
v_unused_4196_ = lean_ctor_get(v_a_4173_, 0);
lean_dec(v_unused_4196_);
v___x_4179_ = v_a_4173_;
v_isShared_4180_ = v_isSharedCheck_4195_;
goto v_resetjp_4178_;
}
else
{
lean_inc(v_snd_4177_);
lean_dec(v_a_4173_);
v___x_4179_ = lean_box(0);
v_isShared_4180_ = v_isSharedCheck_4195_;
goto v_resetjp_4178_;
}
v_resetjp_4178_:
{
lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; 
v___x_4181_ = l_List_head_x21___redArg(v___x_4136_, v___y_4143_);
v___x_4182_ = l_Lean_mkModeledInductiveModelName(v___x_4181_);
lean_inc(v___x_4182_);
lean_inc_ref(v_env_4132_);
v___x_4183_ = l_Lean_Environment_find_x3f(v_env_4132_, v___x_4182_, v___y_4138_);
if (lean_obj_tag(v___x_4183_) == 0)
{
lean_object* v___x_4184_; lean_object* v___x_4185_; uint8_t v___x_4186_; 
lean_dec(v___x_4182_);
v___x_4184_ = lean_unsigned_to_nat(1u);
v___x_4185_ = l_List_lengthTR___redArg(v___y_4143_);
lean_dec(v___y_4143_);
v___x_4186_ = lean_nat_dec_lt(v___x_4184_, v___x_4185_);
lean_dec(v___x_4185_);
if (v___x_4186_ == 0)
{
uint8_t v___x_4187_; 
v___x_4187_ = lean_nat_dec_lt(v___y_4141_, v___y_4144_);
lean_dec(v___y_4144_);
if (v___x_4187_ == 0)
{
lean_object* v___x_4189_; 
if (v_isShared_4180_ == 0)
{
lean_ctor_set(v___x_4179_, 0, v___y_4142_);
v___x_4189_ = v___x_4179_;
goto v_reusejp_4188_;
}
else
{
lean_object* v_reuseFailAlloc_4193_; 
v_reuseFailAlloc_4193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4193_, 0, v___y_4142_);
lean_ctor_set(v_reuseFailAlloc_4193_, 1, v_snd_4177_);
v___x_4189_ = v_reuseFailAlloc_4193_;
goto v_reusejp_4188_;
}
v_reusejp_4188_:
{
lean_object* v___x_4191_; 
if (v_isShared_4176_ == 0)
{
lean_ctor_set(v___x_4175_, 0, v___x_4189_);
v___x_4191_ = v___x_4175_;
goto v_reusejp_4190_;
}
else
{
lean_object* v_reuseFailAlloc_4192_; 
v_reuseFailAlloc_4192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4192_, 0, v___x_4189_);
v___x_4191_ = v_reuseFailAlloc_4192_;
goto v_reusejp_4190_;
}
v_reusejp_4190_:
{
return v___x_4191_;
}
}
}
else
{
lean_del_object(v___x_4179_);
lean_del_object(v___x_4175_);
v___y_4110_ = v___y_4138_;
v___y_4111_ = v_snd_4177_;
v___y_4112_ = v___y_4142_;
goto v___jp_4109_;
}
}
else
{
lean_del_object(v___x_4179_);
lean_del_object(v___x_4175_);
lean_dec(v___y_4144_);
v___y_4110_ = v___y_4138_;
v___y_4111_ = v_snd_4177_;
v___y_4112_ = v___y_4142_;
goto v___jp_4109_;
}
}
else
{
lean_dec_ref_known(v___x_4183_, 1);
lean_del_object(v___x_4179_);
lean_del_object(v___x_4175_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
v_c_4101_ = v___x_4182_;
v_a_4103_ = v_snd_4177_;
goto _start;
}
}
}
}
else
{
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
return v___x_4172_;
}
}
else
{
lean_object* v_a_4198_; lean_object* v___x_4200_; uint8_t v_isShared_4201_; uint8_t v_isSharedCheck_4205_; 
lean_dec(v_fst_4164_);
lean_dec(v_fst_4159_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
v_a_4198_ = lean_ctor_get(v___x_4167_, 0);
v_isSharedCheck_4205_ = !lean_is_exclusive(v___x_4167_);
if (v_isSharedCheck_4205_ == 0)
{
v___x_4200_ = v___x_4167_;
v_isShared_4201_ = v_isSharedCheck_4205_;
goto v_resetjp_4199_;
}
else
{
lean_inc(v_a_4198_);
lean_dec(v___x_4167_);
v___x_4200_ = lean_box(0);
v_isShared_4201_ = v_isSharedCheck_4205_;
goto v_resetjp_4199_;
}
v_resetjp_4199_:
{
lean_object* v___x_4203_; 
if (v_isShared_4201_ == 0)
{
v___x_4203_ = v___x_4200_;
goto v_reusejp_4202_;
}
else
{
lean_object* v_reuseFailAlloc_4204_; 
v_reuseFailAlloc_4204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4204_, 0, v_a_4198_);
v___x_4203_ = v_reuseFailAlloc_4204_;
goto v_reusejp_4202_;
}
v_reusejp_4202_:
{
return v___x_4203_;
}
}
}
}
else
{
lean_object* v_a_4206_; lean_object* v___x_4208_; uint8_t v_isShared_4209_; uint8_t v_isSharedCheck_4213_; 
lean_dec(v_fst_4159_);
lean_dec_ref(v_fst_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
v_a_4206_ = lean_ctor_get(v___x_4162_, 0);
v_isSharedCheck_4213_ = !lean_is_exclusive(v___x_4162_);
if (v_isSharedCheck_4213_ == 0)
{
v___x_4208_ = v___x_4162_;
v_isShared_4209_ = v_isSharedCheck_4213_;
goto v_resetjp_4207_;
}
else
{
lean_inc(v_a_4206_);
lean_dec(v___x_4162_);
v___x_4208_ = lean_box(0);
v_isShared_4209_ = v_isSharedCheck_4213_;
goto v_resetjp_4207_;
}
v_resetjp_4207_:
{
lean_object* v___x_4211_; 
if (v_isShared_4209_ == 0)
{
v___x_4211_ = v___x_4208_;
goto v_reusejp_4210_;
}
else
{
lean_object* v_reuseFailAlloc_4212_; 
v_reuseFailAlloc_4212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4212_, 0, v_a_4206_);
v___x_4211_ = v_reuseFailAlloc_4212_;
goto v_reusejp_4210_;
}
v_reusejp_4210_:
{
return v___x_4211_;
}
}
}
}
else
{
lean_object* v_a_4214_; lean_object* v___x_4216_; uint8_t v_isShared_4217_; uint8_t v_isSharedCheck_4221_; 
lean_dec_ref(v_fst_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4139_);
v_a_4214_ = lean_ctor_get(v___x_4157_, 0);
v_isSharedCheck_4221_ = !lean_is_exclusive(v___x_4157_);
if (v_isSharedCheck_4221_ == 0)
{
v___x_4216_ = v___x_4157_;
v_isShared_4217_ = v_isSharedCheck_4221_;
goto v_resetjp_4215_;
}
else
{
lean_inc(v_a_4214_);
lean_dec(v___x_4157_);
v___x_4216_ = lean_box(0);
v_isShared_4217_ = v_isSharedCheck_4221_;
goto v_resetjp_4215_;
}
v_resetjp_4215_:
{
lean_object* v___x_4219_; 
if (v_isShared_4217_ == 0)
{
v___x_4219_ = v___x_4216_;
goto v_reusejp_4218_;
}
else
{
lean_object* v_reuseFailAlloc_4220_; 
v_reuseFailAlloc_4220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4220_, 0, v_a_4214_);
v___x_4219_ = v_reuseFailAlloc_4220_;
goto v_reusejp_4218_;
}
v_reusejp_4218_:
{
return v___x_4219_;
}
}
}
}
else
{
lean_dec_ref(v_fst_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4140_);
lean_dec(v___y_4139_);
return v___x_4152_;
}
}
else
{
lean_dec_ref(v_fst_4145_);
lean_dec(v___y_4144_);
lean_dec(v___y_4143_);
lean_dec(v___y_4140_);
lean_dec(v___y_4139_);
return v___x_4149_;
}
}
v___jp_4222_:
{
lean_object* v_visitedNames_4223_; lean_object* v_visitedLevels_4224_; lean_object* v_visitedExprs_4225_; lean_object* v_visitedConstants_4226_; lean_object* v_noMDataExprs_4227_; uint8_t v_exportMData_4228_; uint8_t v_exportUnsafe_4229_; uint8_t v_ignoreMissing_4230_; lean_object* v_recursorMap_4231_; uint8_t v___x_4232_; 
v_visitedNames_4223_ = lean_ctor_get(v_a_4103_, 0);
v_visitedLevels_4224_ = lean_ctor_get(v_a_4103_, 1);
v_visitedExprs_4225_ = lean_ctor_get(v_a_4103_, 2);
v_visitedConstants_4226_ = lean_ctor_get(v_a_4103_, 3);
v_noMDataExprs_4227_ = lean_ctor_get(v_a_4103_, 4);
v_exportMData_4228_ = lean_ctor_get_uint8(v_a_4103_, sizeof(void*)*6);
v_exportUnsafe_4229_ = lean_ctor_get_uint8(v_a_4103_, sizeof(void*)*6 + 1);
v_ignoreMissing_4230_ = lean_ctor_get_uint8(v_a_4103_, sizeof(void*)*6 + 2);
v_recursorMap_4231_ = lean_ctor_get(v_a_4103_, 5);
v___x_4232_ = l_Lean_NameHashSet_contains(v_visitedConstants_4226_, v_c_4101_);
if (v___x_4232_ == 0)
{
lean_object* v___x_4234_; uint8_t v_isShared_4235_; uint8_t v_isSharedCheck_4517_; 
lean_inc(v_recursorMap_4231_);
lean_inc_ref(v_noMDataExprs_4227_);
lean_inc_ref(v_visitedConstants_4226_);
lean_inc_ref(v_visitedExprs_4225_);
lean_inc_ref(v_visitedLevels_4224_);
lean_inc_ref(v_visitedNames_4223_);
v_isSharedCheck_4517_ = !lean_is_exclusive(v_a_4103_);
if (v_isSharedCheck_4517_ == 0)
{
lean_object* v_unused_4518_; lean_object* v_unused_4519_; lean_object* v_unused_4520_; lean_object* v_unused_4521_; lean_object* v_unused_4522_; lean_object* v_unused_4523_; 
v_unused_4518_ = lean_ctor_get(v_a_4103_, 5);
lean_dec(v_unused_4518_);
v_unused_4519_ = lean_ctor_get(v_a_4103_, 4);
lean_dec(v_unused_4519_);
v_unused_4520_ = lean_ctor_get(v_a_4103_, 3);
lean_dec(v_unused_4520_);
v_unused_4521_ = lean_ctor_get(v_a_4103_, 2);
lean_dec(v_unused_4521_);
v_unused_4522_ = lean_ctor_get(v_a_4103_, 1);
lean_dec(v_unused_4522_);
v_unused_4523_ = lean_ctor_get(v_a_4103_, 0);
lean_dec(v_unused_4523_);
v___x_4234_ = v_a_4103_;
v_isShared_4235_ = v_isSharedCheck_4517_;
goto v_resetjp_4233_;
}
else
{
lean_dec(v_a_4103_);
v___x_4234_ = lean_box(0);
v_isShared_4235_ = v_isSharedCheck_4517_;
goto v_resetjp_4233_;
}
v_resetjp_4233_:
{
lean_object* v___x_4236_; lean_object* v___x_4238_; 
lean_inc(v_c_4101_);
v___x_4236_ = l_Lean_NameHashSet_insert(v_visitedConstants_4226_, v_c_4101_);
if (v_isShared_4235_ == 0)
{
lean_ctor_set(v___x_4234_, 3, v___x_4236_);
v___x_4238_ = v___x_4234_;
goto v_reusejp_4237_;
}
else
{
lean_object* v_reuseFailAlloc_4516_; 
v_reuseFailAlloc_4516_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_4516_, 0, v_visitedNames_4223_);
lean_ctor_set(v_reuseFailAlloc_4516_, 1, v_visitedLevels_4224_);
lean_ctor_set(v_reuseFailAlloc_4516_, 2, v_visitedExprs_4225_);
lean_ctor_set(v_reuseFailAlloc_4516_, 3, v___x_4236_);
lean_ctor_set(v_reuseFailAlloc_4516_, 4, v_noMDataExprs_4227_);
lean_ctor_set(v_reuseFailAlloc_4516_, 5, v_recursorMap_4231_);
lean_ctor_set_uint8(v_reuseFailAlloc_4516_, sizeof(void*)*6, v_exportMData_4228_);
lean_ctor_set_uint8(v_reuseFailAlloc_4516_, sizeof(void*)*6 + 1, v_exportUnsafe_4229_);
lean_ctor_set_uint8(v_reuseFailAlloc_4516_, sizeof(void*)*6 + 2, v_ignoreMissing_4230_);
v___x_4238_ = v_reuseFailAlloc_4516_;
goto v_reusejp_4237_;
}
v_reusejp_4237_:
{
switch(lean_obj_tag(v_val_4135_))
{
case 0:
{
lean_object* v_val_4239_; lean_object* v_toConstantVal_4240_; uint8_t v_isUnsafe_4241_; lean_object* v___x_4243_; uint8_t v_isShared_4244_; uint8_t v_isSharedCheck_4286_; 
v_val_4239_ = lean_ctor_get(v_val_4135_, 0);
lean_inc_ref(v_val_4239_);
lean_dec_ref_known(v_val_4135_, 1);
v_toConstantVal_4240_ = lean_ctor_get(v_val_4239_, 0);
v_isUnsafe_4241_ = lean_ctor_get_uint8(v_val_4239_, sizeof(void*)*1);
v_isSharedCheck_4286_ = !lean_is_exclusive(v_val_4239_);
if (v_isSharedCheck_4286_ == 0)
{
v___x_4243_ = v_val_4239_;
v_isShared_4244_ = v_isSharedCheck_4286_;
goto v_resetjp_4242_;
}
else
{
lean_inc(v_toConstantVal_4240_);
lean_dec(v_val_4239_);
v___x_4243_ = lean_box(0);
v_isShared_4244_ = v_isSharedCheck_4286_;
goto v_resetjp_4242_;
}
v_resetjp_4242_:
{
lean_object* v_type_4245_; lean_object* v___x_4246_; 
v_type_4245_ = lean_ctor_get(v_toConstantVal_4240_, 2);
lean_inc_ref(v_type_4245_);
v___x_4246_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4245_, v_a_4102_, v___x_4238_);
if (lean_obj_tag(v___x_4246_) == 0)
{
lean_object* v_a_4247_; lean_object* v_snd_4248_; lean_object* v___x_4249_; 
v_a_4247_ = lean_ctor_get(v___x_4246_, 0);
lean_inc(v_a_4247_);
lean_dec_ref_known(v___x_4246_, 1);
v_snd_4248_ = lean_ctor_get(v_a_4247_, 1);
lean_inc(v_snd_4248_);
lean_dec(v_a_4247_);
v___x_4249_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4240_, v_a_4102_, v_snd_4248_);
if (lean_obj_tag(v___x_4249_) == 0)
{
lean_object* v_a_4250_; lean_object* v_fst_4251_; lean_object* v_snd_4252_; lean_object* v___x_4254_; 
v_a_4250_ = lean_ctor_get(v___x_4249_, 0);
lean_inc(v_a_4250_);
lean_dec_ref_known(v___x_4249_, 1);
v_fst_4251_ = lean_ctor_get(v_a_4250_, 0);
lean_inc(v_fst_4251_);
v_snd_4252_ = lean_ctor_get(v_a_4250_, 1);
lean_inc(v_snd_4252_);
lean_dec(v_a_4250_);
if (v_isShared_4244_ == 0)
{
lean_ctor_set(v___x_4243_, 0, v_fst_4251_);
v___x_4254_ = v___x_4243_;
goto v_reusejp_4253_;
}
else
{
lean_object* v_reuseFailAlloc_4277_; 
v_reuseFailAlloc_4277_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_4277_, 0, v_fst_4251_);
lean_ctor_set_uint8(v_reuseFailAlloc_4277_, sizeof(void*)*1, v_isUnsafe_4241_);
v___x_4254_ = v_reuseFailAlloc_4277_;
goto v_reusejp_4253_;
}
v_reusejp_4253_:
{
lean_object* v___x_4255_; 
v___x_4255_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4254_, v_a_4102_, v_snd_4252_);
if (lean_obj_tag(v___x_4255_) == 0)
{
lean_object* v_a_4256_; lean_object* v___x_4258_; uint8_t v_isShared_4259_; uint8_t v_isSharedCheck_4276_; 
v_a_4256_ = lean_ctor_get(v___x_4255_, 0);
v_isSharedCheck_4276_ = !lean_is_exclusive(v___x_4255_);
if (v_isSharedCheck_4276_ == 0)
{
v___x_4258_ = v___x_4255_;
v_isShared_4259_ = v_isSharedCheck_4276_;
goto v_resetjp_4257_;
}
else
{
lean_inc(v_a_4256_);
lean_dec(v___x_4255_);
v___x_4258_ = lean_box(0);
v_isShared_4259_ = v_isSharedCheck_4276_;
goto v_resetjp_4257_;
}
v_resetjp_4257_:
{
lean_object* v_snd_4260_; lean_object* v___x_4262_; uint8_t v_isShared_4263_; uint8_t v_isSharedCheck_4274_; 
v_snd_4260_ = lean_ctor_get(v_a_4256_, 1);
v_isSharedCheck_4274_ = !lean_is_exclusive(v_a_4256_);
if (v_isSharedCheck_4274_ == 0)
{
lean_object* v_unused_4275_; 
v_unused_4275_ = lean_ctor_get(v_a_4256_, 0);
lean_dec(v_unused_4275_);
v___x_4262_ = v_a_4256_;
v_isShared_4263_ = v_isSharedCheck_4274_;
goto v_resetjp_4261_;
}
else
{
lean_inc(v_snd_4260_);
lean_dec(v_a_4256_);
v___x_4262_ = lean_box(0);
v_isShared_4263_ = v_isSharedCheck_4274_;
goto v_resetjp_4261_;
}
v_resetjp_4261_:
{
lean_object* v___x_4264_; lean_object* v___x_4265_; 
v___x_4264_ = l_Lean_mkModeledInductiveModelName(v_c_4101_);
lean_inc(v___x_4264_);
lean_inc_ref(v_env_4132_);
v___x_4265_ = l_Lean_Environment_find_x3f(v_env_4132_, v___x_4264_, v___x_4232_);
if (lean_obj_tag(v___x_4265_) == 0)
{
lean_object* v___x_4266_; lean_object* v___x_4268_; 
lean_dec(v___x_4264_);
v___x_4266_ = lean_box(0);
if (v_isShared_4263_ == 0)
{
lean_ctor_set(v___x_4262_, 0, v___x_4266_);
v___x_4268_ = v___x_4262_;
goto v_reusejp_4267_;
}
else
{
lean_object* v_reuseFailAlloc_4272_; 
v_reuseFailAlloc_4272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4272_, 0, v___x_4266_);
lean_ctor_set(v_reuseFailAlloc_4272_, 1, v_snd_4260_);
v___x_4268_ = v_reuseFailAlloc_4272_;
goto v_reusejp_4267_;
}
v_reusejp_4267_:
{
lean_object* v___x_4270_; 
if (v_isShared_4259_ == 0)
{
lean_ctor_set(v___x_4258_, 0, v___x_4268_);
v___x_4270_ = v___x_4258_;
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
else
{
lean_dec_ref_known(v___x_4265_, 1);
lean_del_object(v___x_4262_);
lean_del_object(v___x_4258_);
v_c_4101_ = v___x_4264_;
v_a_4103_ = v_snd_4260_;
goto _start;
}
}
}
}
else
{
lean_dec(v_c_4101_);
return v___x_4255_;
}
}
}
else
{
lean_object* v_a_4278_; lean_object* v___x_4280_; uint8_t v_isShared_4281_; uint8_t v_isSharedCheck_4285_; 
lean_del_object(v___x_4243_);
lean_dec(v_c_4101_);
v_a_4278_ = lean_ctor_get(v___x_4249_, 0);
v_isSharedCheck_4285_ = !lean_is_exclusive(v___x_4249_);
if (v_isSharedCheck_4285_ == 0)
{
v___x_4280_ = v___x_4249_;
v_isShared_4281_ = v_isSharedCheck_4285_;
goto v_resetjp_4279_;
}
else
{
lean_inc(v_a_4278_);
lean_dec(v___x_4249_);
v___x_4280_ = lean_box(0);
v_isShared_4281_ = v_isSharedCheck_4285_;
goto v_resetjp_4279_;
}
v_resetjp_4279_:
{
lean_object* v___x_4283_; 
if (v_isShared_4281_ == 0)
{
v___x_4283_ = v___x_4280_;
goto v_reusejp_4282_;
}
else
{
lean_object* v_reuseFailAlloc_4284_; 
v_reuseFailAlloc_4284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4284_, 0, v_a_4278_);
v___x_4283_ = v_reuseFailAlloc_4284_;
goto v_reusejp_4282_;
}
v_reusejp_4282_:
{
return v___x_4283_;
}
}
}
}
else
{
lean_del_object(v___x_4243_);
lean_dec_ref(v_toConstantVal_4240_);
lean_dec(v_c_4101_);
return v___x_4246_;
}
}
}
case 1:
{
lean_object* v_val_4287_; lean_object* v_toConstantVal_4288_; lean_object* v_value_4289_; lean_object* v_hints_4290_; uint8_t v_safety_4291_; lean_object* v_all_4292_; lean_object* v_type_4293_; lean_object* v___x_4294_; 
lean_dec(v_c_4101_);
v_val_4287_ = lean_ctor_get(v_val_4135_, 0);
lean_inc_ref(v_val_4287_);
lean_dec_ref_known(v_val_4135_, 1);
v_toConstantVal_4288_ = lean_ctor_get(v_val_4287_, 0);
lean_inc_ref(v_toConstantVal_4288_);
v_value_4289_ = lean_ctor_get(v_val_4287_, 1);
lean_inc_ref(v_value_4289_);
v_hints_4290_ = lean_ctor_get(v_val_4287_, 2);
lean_inc(v_hints_4290_);
v_safety_4291_ = lean_ctor_get_uint8(v_val_4287_, sizeof(void*)*4);
v_all_4292_ = lean_ctor_get(v_val_4287_, 3);
lean_inc(v_all_4292_);
lean_dec_ref(v_val_4287_);
v_type_4293_ = lean_ctor_get(v_toConstantVal_4288_, 2);
lean_inc_ref(v_type_4293_);
v___x_4294_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4293_, v_a_4102_, v___x_4238_);
if (lean_obj_tag(v___x_4294_) == 0)
{
lean_object* v_a_4295_; lean_object* v_snd_4296_; lean_object* v___x_4297_; 
v_a_4295_ = lean_ctor_get(v___x_4294_, 0);
lean_inc(v_a_4295_);
lean_dec_ref_known(v___x_4294_, 1);
v_snd_4296_ = lean_ctor_get(v_a_4295_, 1);
lean_inc(v_snd_4296_);
lean_dec(v_a_4295_);
lean_inc_ref(v_value_4289_);
v___x_4297_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4289_, v_a_4102_, v_snd_4296_);
if (lean_obj_tag(v___x_4297_) == 0)
{
lean_object* v_a_4298_; lean_object* v_snd_4299_; lean_object* v___x_4300_; 
v_a_4298_ = lean_ctor_get(v___x_4297_, 0);
lean_inc(v_a_4298_);
lean_dec_ref_known(v___x_4297_, 1);
v_snd_4299_ = lean_ctor_get(v_a_4298_, 1);
lean_inc(v_snd_4299_);
lean_dec(v_a_4298_);
v___x_4300_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4288_, v_a_4102_, v_snd_4299_);
if (lean_obj_tag(v___x_4300_) == 0)
{
lean_object* v_a_4301_; lean_object* v_fst_4302_; lean_object* v_snd_4303_; lean_object* v___x_4304_; 
v_a_4301_ = lean_ctor_get(v___x_4300_, 0);
lean_inc(v_a_4301_);
lean_dec_ref_known(v___x_4300_, 1);
v_fst_4302_ = lean_ctor_get(v_a_4301_, 0);
lean_inc(v_fst_4302_);
v_snd_4303_ = lean_ctor_get(v_a_4301_, 1);
lean_inc(v_snd_4303_);
lean_dec(v_a_4301_);
v___x_4304_ = l_LeanExport_dumpExpr(v_value_4289_, v_a_4102_, v_snd_4303_);
if (lean_obj_tag(v___x_4304_) == 0)
{
lean_object* v_a_4305_; lean_object* v_fst_4306_; lean_object* v_snd_4307_; lean_object* v___x_4308_; 
v_a_4305_ = lean_ctor_get(v___x_4304_, 0);
lean_inc(v_a_4305_);
lean_dec_ref_known(v___x_4304_, 1);
v_fst_4306_ = lean_ctor_get(v_a_4305_, 0);
lean_inc(v_fst_4306_);
v_snd_4307_ = lean_ctor_get(v_a_4305_, 1);
lean_inc(v_snd_4307_);
lean_dec(v_a_4305_);
v___x_4308_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4292_, v_a_4102_, v_snd_4307_);
if (lean_obj_tag(v___x_4308_) == 0)
{
lean_object* v_a_4309_; lean_object* v_fst_4310_; lean_object* v_snd_4311_; lean_object* v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; 
v_a_4309_ = lean_ctor_get(v___x_4308_, 0);
lean_inc(v_a_4309_);
lean_dec_ref_known(v___x_4308_, 1);
v_fst_4310_ = lean_ctor_get(v_a_4309_, 0);
lean_inc(v_fst_4310_);
v_snd_4311_ = lean_ctor_get(v_a_4309_, 1);
lean_inc(v_snd_4311_);
lean_dec(v_a_4309_);
v___x_4312_ = l___private_LeanExport_Basic_0__Lean_ReducibilityHints_toRec(v_hints_4290_);
lean_dec(v_hints_4290_);
v___x_4313_ = l___private_LeanExport_Basic_0__Lean_DefinitionSafety_spelling(v_safety_4291_);
v___x_4314_ = lean_alloc_ctor(1, 5, 0);
lean_ctor_set(v___x_4314_, 0, v_fst_4302_);
lean_ctor_set(v___x_4314_, 1, v_fst_4306_);
lean_ctor_set(v___x_4314_, 2, v___x_4312_);
lean_ctor_set(v___x_4314_, 3, v___x_4313_);
lean_ctor_set(v___x_4314_, 4, v_fst_4310_);
v___x_4315_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4314_, v_a_4102_, v_snd_4311_);
return v___x_4315_;
}
else
{
lean_object* v_a_4316_; lean_object* v___x_4318_; uint8_t v_isShared_4319_; uint8_t v_isSharedCheck_4323_; 
lean_dec(v_fst_4306_);
lean_dec(v_fst_4302_);
lean_dec(v_hints_4290_);
v_a_4316_ = lean_ctor_get(v___x_4308_, 0);
v_isSharedCheck_4323_ = !lean_is_exclusive(v___x_4308_);
if (v_isSharedCheck_4323_ == 0)
{
v___x_4318_ = v___x_4308_;
v_isShared_4319_ = v_isSharedCheck_4323_;
goto v_resetjp_4317_;
}
else
{
lean_inc(v_a_4316_);
lean_dec(v___x_4308_);
v___x_4318_ = lean_box(0);
v_isShared_4319_ = v_isSharedCheck_4323_;
goto v_resetjp_4317_;
}
v_resetjp_4317_:
{
lean_object* v___x_4321_; 
if (v_isShared_4319_ == 0)
{
v___x_4321_ = v___x_4318_;
goto v_reusejp_4320_;
}
else
{
lean_object* v_reuseFailAlloc_4322_; 
v_reuseFailAlloc_4322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4322_, 0, v_a_4316_);
v___x_4321_ = v_reuseFailAlloc_4322_;
goto v_reusejp_4320_;
}
v_reusejp_4320_:
{
return v___x_4321_;
}
}
}
}
else
{
lean_object* v_a_4324_; lean_object* v___x_4326_; uint8_t v_isShared_4327_; uint8_t v_isSharedCheck_4331_; 
lean_dec(v_fst_4302_);
lean_dec(v_all_4292_);
lean_dec(v_hints_4290_);
v_a_4324_ = lean_ctor_get(v___x_4304_, 0);
v_isSharedCheck_4331_ = !lean_is_exclusive(v___x_4304_);
if (v_isSharedCheck_4331_ == 0)
{
v___x_4326_ = v___x_4304_;
v_isShared_4327_ = v_isSharedCheck_4331_;
goto v_resetjp_4325_;
}
else
{
lean_inc(v_a_4324_);
lean_dec(v___x_4304_);
v___x_4326_ = lean_box(0);
v_isShared_4327_ = v_isSharedCheck_4331_;
goto v_resetjp_4325_;
}
v_resetjp_4325_:
{
lean_object* v___x_4329_; 
if (v_isShared_4327_ == 0)
{
v___x_4329_ = v___x_4326_;
goto v_reusejp_4328_;
}
else
{
lean_object* v_reuseFailAlloc_4330_; 
v_reuseFailAlloc_4330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4330_, 0, v_a_4324_);
v___x_4329_ = v_reuseFailAlloc_4330_;
goto v_reusejp_4328_;
}
v_reusejp_4328_:
{
return v___x_4329_;
}
}
}
}
else
{
lean_object* v_a_4332_; lean_object* v___x_4334_; uint8_t v_isShared_4335_; uint8_t v_isSharedCheck_4339_; 
lean_dec(v_all_4292_);
lean_dec(v_hints_4290_);
lean_dec_ref(v_value_4289_);
v_a_4332_ = lean_ctor_get(v___x_4300_, 0);
v_isSharedCheck_4339_ = !lean_is_exclusive(v___x_4300_);
if (v_isSharedCheck_4339_ == 0)
{
v___x_4334_ = v___x_4300_;
v_isShared_4335_ = v_isSharedCheck_4339_;
goto v_resetjp_4333_;
}
else
{
lean_inc(v_a_4332_);
lean_dec(v___x_4300_);
v___x_4334_ = lean_box(0);
v_isShared_4335_ = v_isSharedCheck_4339_;
goto v_resetjp_4333_;
}
v_resetjp_4333_:
{
lean_object* v___x_4337_; 
if (v_isShared_4335_ == 0)
{
v___x_4337_ = v___x_4334_;
goto v_reusejp_4336_;
}
else
{
lean_object* v_reuseFailAlloc_4338_; 
v_reuseFailAlloc_4338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4338_, 0, v_a_4332_);
v___x_4337_ = v_reuseFailAlloc_4338_;
goto v_reusejp_4336_;
}
v_reusejp_4336_:
{
return v___x_4337_;
}
}
}
}
else
{
lean_dec(v_all_4292_);
lean_dec(v_hints_4290_);
lean_dec_ref(v_value_4289_);
lean_dec_ref(v_toConstantVal_4288_);
return v___x_4297_;
}
}
else
{
lean_dec(v_all_4292_);
lean_dec(v_hints_4290_);
lean_dec_ref(v_value_4289_);
lean_dec_ref(v_toConstantVal_4288_);
return v___x_4294_;
}
}
case 2:
{
lean_object* v_val_4340_; lean_object* v_toConstantVal_4341_; lean_object* v_value_4342_; lean_object* v_all_4343_; lean_object* v___x_4345_; uint8_t v_isShared_4346_; uint8_t v_isSharedCheck_4394_; 
lean_dec(v_c_4101_);
v_val_4340_ = lean_ctor_get(v_val_4135_, 0);
lean_inc_ref(v_val_4340_);
lean_dec_ref_known(v_val_4135_, 1);
v_toConstantVal_4341_ = lean_ctor_get(v_val_4340_, 0);
v_value_4342_ = lean_ctor_get(v_val_4340_, 1);
v_all_4343_ = lean_ctor_get(v_val_4340_, 2);
v_isSharedCheck_4394_ = !lean_is_exclusive(v_val_4340_);
if (v_isSharedCheck_4394_ == 0)
{
v___x_4345_ = v_val_4340_;
v_isShared_4346_ = v_isSharedCheck_4394_;
goto v_resetjp_4344_;
}
else
{
lean_inc(v_all_4343_);
lean_inc(v_value_4342_);
lean_inc(v_toConstantVal_4341_);
lean_dec(v_val_4340_);
v___x_4345_ = lean_box(0);
v_isShared_4346_ = v_isSharedCheck_4394_;
goto v_resetjp_4344_;
}
v_resetjp_4344_:
{
lean_object* v_type_4347_; lean_object* v___x_4348_; 
v_type_4347_ = lean_ctor_get(v_toConstantVal_4341_, 2);
lean_inc_ref(v_type_4347_);
v___x_4348_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4347_, v_a_4102_, v___x_4238_);
if (lean_obj_tag(v___x_4348_) == 0)
{
lean_object* v_a_4349_; lean_object* v_snd_4350_; lean_object* v___x_4351_; 
v_a_4349_ = lean_ctor_get(v___x_4348_, 0);
lean_inc(v_a_4349_);
lean_dec_ref_known(v___x_4348_, 1);
v_snd_4350_ = lean_ctor_get(v_a_4349_, 1);
lean_inc(v_snd_4350_);
lean_dec(v_a_4349_);
lean_inc_ref(v_value_4342_);
v___x_4351_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4342_, v_a_4102_, v_snd_4350_);
if (lean_obj_tag(v___x_4351_) == 0)
{
lean_object* v_a_4352_; lean_object* v_snd_4353_; lean_object* v___x_4354_; 
v_a_4352_ = lean_ctor_get(v___x_4351_, 0);
lean_inc(v_a_4352_);
lean_dec_ref_known(v___x_4351_, 1);
v_snd_4353_ = lean_ctor_get(v_a_4352_, 1);
lean_inc(v_snd_4353_);
lean_dec(v_a_4352_);
v___x_4354_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4341_, v_a_4102_, v_snd_4353_);
if (lean_obj_tag(v___x_4354_) == 0)
{
lean_object* v_a_4355_; lean_object* v_fst_4356_; lean_object* v_snd_4357_; lean_object* v___x_4358_; 
v_a_4355_ = lean_ctor_get(v___x_4354_, 0);
lean_inc(v_a_4355_);
lean_dec_ref_known(v___x_4354_, 1);
v_fst_4356_ = lean_ctor_get(v_a_4355_, 0);
lean_inc(v_fst_4356_);
v_snd_4357_ = lean_ctor_get(v_a_4355_, 1);
lean_inc(v_snd_4357_);
lean_dec(v_a_4355_);
v___x_4358_ = l_LeanExport_dumpExpr(v_value_4342_, v_a_4102_, v_snd_4357_);
if (lean_obj_tag(v___x_4358_) == 0)
{
lean_object* v_a_4359_; lean_object* v_fst_4360_; lean_object* v_snd_4361_; lean_object* v___x_4362_; 
v_a_4359_ = lean_ctor_get(v___x_4358_, 0);
lean_inc(v_a_4359_);
lean_dec_ref_known(v___x_4358_, 1);
v_fst_4360_ = lean_ctor_get(v_a_4359_, 0);
lean_inc(v_fst_4360_);
v_snd_4361_ = lean_ctor_get(v_a_4359_, 1);
lean_inc(v_snd_4361_);
lean_dec(v_a_4359_);
v___x_4362_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4343_, v_a_4102_, v_snd_4361_);
if (lean_obj_tag(v___x_4362_) == 0)
{
lean_object* v_a_4363_; lean_object* v_fst_4364_; lean_object* v_snd_4365_; lean_object* v___x_4367_; 
v_a_4363_ = lean_ctor_get(v___x_4362_, 0);
lean_inc(v_a_4363_);
lean_dec_ref_known(v___x_4362_, 1);
v_fst_4364_ = lean_ctor_get(v_a_4363_, 0);
lean_inc(v_fst_4364_);
v_snd_4365_ = lean_ctor_get(v_a_4363_, 1);
lean_inc(v_snd_4365_);
lean_dec(v_a_4363_);
if (v_isShared_4346_ == 0)
{
lean_ctor_set_tag(v___x_4345_, 2);
lean_ctor_set(v___x_4345_, 2, v_fst_4364_);
lean_ctor_set(v___x_4345_, 1, v_fst_4360_);
lean_ctor_set(v___x_4345_, 0, v_fst_4356_);
v___x_4367_ = v___x_4345_;
goto v_reusejp_4366_;
}
else
{
lean_object* v_reuseFailAlloc_4369_; 
v_reuseFailAlloc_4369_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4369_, 0, v_fst_4356_);
lean_ctor_set(v_reuseFailAlloc_4369_, 1, v_fst_4360_);
lean_ctor_set(v_reuseFailAlloc_4369_, 2, v_fst_4364_);
v___x_4367_ = v_reuseFailAlloc_4369_;
goto v_reusejp_4366_;
}
v_reusejp_4366_:
{
lean_object* v___x_4368_; 
v___x_4368_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4367_, v_a_4102_, v_snd_4365_);
return v___x_4368_;
}
}
else
{
lean_object* v_a_4370_; lean_object* v___x_4372_; uint8_t v_isShared_4373_; uint8_t v_isSharedCheck_4377_; 
lean_dec(v_fst_4360_);
lean_dec(v_fst_4356_);
lean_del_object(v___x_4345_);
v_a_4370_ = lean_ctor_get(v___x_4362_, 0);
v_isSharedCheck_4377_ = !lean_is_exclusive(v___x_4362_);
if (v_isSharedCheck_4377_ == 0)
{
v___x_4372_ = v___x_4362_;
v_isShared_4373_ = v_isSharedCheck_4377_;
goto v_resetjp_4371_;
}
else
{
lean_inc(v_a_4370_);
lean_dec(v___x_4362_);
v___x_4372_ = lean_box(0);
v_isShared_4373_ = v_isSharedCheck_4377_;
goto v_resetjp_4371_;
}
v_resetjp_4371_:
{
lean_object* v___x_4375_; 
if (v_isShared_4373_ == 0)
{
v___x_4375_ = v___x_4372_;
goto v_reusejp_4374_;
}
else
{
lean_object* v_reuseFailAlloc_4376_; 
v_reuseFailAlloc_4376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4376_, 0, v_a_4370_);
v___x_4375_ = v_reuseFailAlloc_4376_;
goto v_reusejp_4374_;
}
v_reusejp_4374_:
{
return v___x_4375_;
}
}
}
}
else
{
lean_object* v_a_4378_; lean_object* v___x_4380_; uint8_t v_isShared_4381_; uint8_t v_isSharedCheck_4385_; 
lean_dec(v_fst_4356_);
lean_del_object(v___x_4345_);
lean_dec(v_all_4343_);
v_a_4378_ = lean_ctor_get(v___x_4358_, 0);
v_isSharedCheck_4385_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4385_ == 0)
{
v___x_4380_ = v___x_4358_;
v_isShared_4381_ = v_isSharedCheck_4385_;
goto v_resetjp_4379_;
}
else
{
lean_inc(v_a_4378_);
lean_dec(v___x_4358_);
v___x_4380_ = lean_box(0);
v_isShared_4381_ = v_isSharedCheck_4385_;
goto v_resetjp_4379_;
}
v_resetjp_4379_:
{
lean_object* v___x_4383_; 
if (v_isShared_4381_ == 0)
{
v___x_4383_ = v___x_4380_;
goto v_reusejp_4382_;
}
else
{
lean_object* v_reuseFailAlloc_4384_; 
v_reuseFailAlloc_4384_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4384_, 0, v_a_4378_);
v___x_4383_ = v_reuseFailAlloc_4384_;
goto v_reusejp_4382_;
}
v_reusejp_4382_:
{
return v___x_4383_;
}
}
}
}
else
{
lean_object* v_a_4386_; lean_object* v___x_4388_; uint8_t v_isShared_4389_; uint8_t v_isSharedCheck_4393_; 
lean_del_object(v___x_4345_);
lean_dec(v_all_4343_);
lean_dec_ref(v_value_4342_);
v_a_4386_ = lean_ctor_get(v___x_4354_, 0);
v_isSharedCheck_4393_ = !lean_is_exclusive(v___x_4354_);
if (v_isSharedCheck_4393_ == 0)
{
v___x_4388_ = v___x_4354_;
v_isShared_4389_ = v_isSharedCheck_4393_;
goto v_resetjp_4387_;
}
else
{
lean_inc(v_a_4386_);
lean_dec(v___x_4354_);
v___x_4388_ = lean_box(0);
v_isShared_4389_ = v_isSharedCheck_4393_;
goto v_resetjp_4387_;
}
v_resetjp_4387_:
{
lean_object* v___x_4391_; 
if (v_isShared_4389_ == 0)
{
v___x_4391_ = v___x_4388_;
goto v_reusejp_4390_;
}
else
{
lean_object* v_reuseFailAlloc_4392_; 
v_reuseFailAlloc_4392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4392_, 0, v_a_4386_);
v___x_4391_ = v_reuseFailAlloc_4392_;
goto v_reusejp_4390_;
}
v_reusejp_4390_:
{
return v___x_4391_;
}
}
}
}
else
{
lean_del_object(v___x_4345_);
lean_dec(v_all_4343_);
lean_dec_ref(v_value_4342_);
lean_dec_ref(v_toConstantVal_4341_);
return v___x_4351_;
}
}
else
{
lean_del_object(v___x_4345_);
lean_dec(v_all_4343_);
lean_dec_ref(v_value_4342_);
lean_dec_ref(v_toConstantVal_4341_);
return v___x_4348_;
}
}
}
case 3:
{
lean_object* v_val_4395_; lean_object* v_toConstantVal_4396_; lean_object* v_value_4397_; uint8_t v_isUnsafe_4398_; lean_object* v_all_4399_; lean_object* v___x_4401_; uint8_t v_isShared_4402_; uint8_t v_isSharedCheck_4450_; 
lean_dec(v_c_4101_);
v_val_4395_ = lean_ctor_get(v_val_4135_, 0);
lean_inc_ref(v_val_4395_);
lean_dec_ref_known(v_val_4135_, 1);
v_toConstantVal_4396_ = lean_ctor_get(v_val_4395_, 0);
v_value_4397_ = lean_ctor_get(v_val_4395_, 1);
v_isUnsafe_4398_ = lean_ctor_get_uint8(v_val_4395_, sizeof(void*)*3);
v_all_4399_ = lean_ctor_get(v_val_4395_, 2);
v_isSharedCheck_4450_ = !lean_is_exclusive(v_val_4395_);
if (v_isSharedCheck_4450_ == 0)
{
v___x_4401_ = v_val_4395_;
v_isShared_4402_ = v_isSharedCheck_4450_;
goto v_resetjp_4400_;
}
else
{
lean_inc(v_all_4399_);
lean_inc(v_value_4397_);
lean_inc(v_toConstantVal_4396_);
lean_dec(v_val_4395_);
v___x_4401_ = lean_box(0);
v_isShared_4402_ = v_isSharedCheck_4450_;
goto v_resetjp_4400_;
}
v_resetjp_4400_:
{
lean_object* v_type_4403_; lean_object* v___x_4404_; 
v_type_4403_ = lean_ctor_get(v_toConstantVal_4396_, 2);
lean_inc_ref(v_type_4403_);
v___x_4404_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_type_4403_, v_a_4102_, v___x_4238_);
if (lean_obj_tag(v___x_4404_) == 0)
{
lean_object* v_a_4405_; lean_object* v_snd_4406_; lean_object* v___x_4407_; 
v_a_4405_ = lean_ctor_get(v___x_4404_, 0);
lean_inc(v_a_4405_);
lean_dec_ref_known(v___x_4404_, 1);
v_snd_4406_ = lean_ctor_get(v_a_4405_, 1);
lean_inc(v_snd_4406_);
lean_dec(v_a_4405_);
lean_inc_ref(v_value_4397_);
v___x_4407_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_value_4397_, v_a_4102_, v_snd_4406_);
if (lean_obj_tag(v___x_4407_) == 0)
{
lean_object* v_a_4408_; lean_object* v_snd_4409_; lean_object* v___x_4410_; 
v_a_4408_ = lean_ctor_get(v___x_4407_, 0);
lean_inc(v_a_4408_);
lean_dec_ref_known(v___x_4407_, 1);
v_snd_4409_ = lean_ctor_get(v_a_4408_, 1);
lean_inc(v_snd_4409_);
lean_dec(v_a_4408_);
v___x_4410_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_toConstantVal_4396_, v_a_4102_, v_snd_4409_);
if (lean_obj_tag(v___x_4410_) == 0)
{
lean_object* v_a_4411_; lean_object* v_fst_4412_; lean_object* v_snd_4413_; lean_object* v___x_4414_; 
v_a_4411_ = lean_ctor_get(v___x_4410_, 0);
lean_inc(v_a_4411_);
lean_dec_ref_known(v___x_4410_, 1);
v_fst_4412_ = lean_ctor_get(v_a_4411_, 0);
lean_inc(v_fst_4412_);
v_snd_4413_ = lean_ctor_get(v_a_4411_, 1);
lean_inc(v_snd_4413_);
lean_dec(v_a_4411_);
v___x_4414_ = l_LeanExport_dumpExpr(v_value_4397_, v_a_4102_, v_snd_4413_);
if (lean_obj_tag(v___x_4414_) == 0)
{
lean_object* v_a_4415_; lean_object* v_fst_4416_; lean_object* v_snd_4417_; lean_object* v___x_4418_; 
v_a_4415_ = lean_ctor_get(v___x_4414_, 0);
lean_inc(v_a_4415_);
lean_dec_ref_known(v___x_4414_, 1);
v_fst_4416_ = lean_ctor_get(v_a_4415_, 0);
lean_inc(v_fst_4416_);
v_snd_4417_ = lean_ctor_get(v_a_4415_, 1);
lean_inc(v_snd_4417_);
lean_dec(v_a_4415_);
v___x_4418_ = l___private_LeanExport_Basic_0__LeanExport_dumpNames(v_all_4399_, v_a_4102_, v_snd_4417_);
if (lean_obj_tag(v___x_4418_) == 0)
{
lean_object* v_a_4419_; lean_object* v_fst_4420_; lean_object* v_snd_4421_; lean_object* v___x_4423_; 
v_a_4419_ = lean_ctor_get(v___x_4418_, 0);
lean_inc(v_a_4419_);
lean_dec_ref_known(v___x_4418_, 1);
v_fst_4420_ = lean_ctor_get(v_a_4419_, 0);
lean_inc(v_fst_4420_);
v_snd_4421_ = lean_ctor_get(v_a_4419_, 1);
lean_inc(v_snd_4421_);
lean_dec(v_a_4419_);
if (v_isShared_4402_ == 0)
{
lean_ctor_set_tag(v___x_4401_, 3);
lean_ctor_set(v___x_4401_, 2, v_fst_4420_);
lean_ctor_set(v___x_4401_, 1, v_fst_4416_);
lean_ctor_set(v___x_4401_, 0, v_fst_4412_);
v___x_4423_ = v___x_4401_;
goto v_reusejp_4422_;
}
else
{
lean_object* v_reuseFailAlloc_4425_; 
v_reuseFailAlloc_4425_ = lean_alloc_ctor(3, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4425_, 0, v_fst_4412_);
lean_ctor_set(v_reuseFailAlloc_4425_, 1, v_fst_4416_);
lean_ctor_set(v_reuseFailAlloc_4425_, 2, v_fst_4420_);
lean_ctor_set_uint8(v_reuseFailAlloc_4425_, sizeof(void*)*3, v_isUnsafe_4398_);
v___x_4423_ = v_reuseFailAlloc_4425_;
goto v_reusejp_4422_;
}
v_reusejp_4422_:
{
lean_object* v___x_4424_; 
v___x_4424_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpObj(v___x_4423_, v_a_4102_, v_snd_4421_);
return v___x_4424_;
}
}
else
{
lean_object* v_a_4426_; lean_object* v___x_4428_; uint8_t v_isShared_4429_; uint8_t v_isSharedCheck_4433_; 
lean_dec(v_fst_4416_);
lean_dec(v_fst_4412_);
lean_del_object(v___x_4401_);
v_a_4426_ = lean_ctor_get(v___x_4418_, 0);
v_isSharedCheck_4433_ = !lean_is_exclusive(v___x_4418_);
if (v_isSharedCheck_4433_ == 0)
{
v___x_4428_ = v___x_4418_;
v_isShared_4429_ = v_isSharedCheck_4433_;
goto v_resetjp_4427_;
}
else
{
lean_inc(v_a_4426_);
lean_dec(v___x_4418_);
v___x_4428_ = lean_box(0);
v_isShared_4429_ = v_isSharedCheck_4433_;
goto v_resetjp_4427_;
}
v_resetjp_4427_:
{
lean_object* v___x_4431_; 
if (v_isShared_4429_ == 0)
{
v___x_4431_ = v___x_4428_;
goto v_reusejp_4430_;
}
else
{
lean_object* v_reuseFailAlloc_4432_; 
v_reuseFailAlloc_4432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4432_, 0, v_a_4426_);
v___x_4431_ = v_reuseFailAlloc_4432_;
goto v_reusejp_4430_;
}
v_reusejp_4430_:
{
return v___x_4431_;
}
}
}
}
else
{
lean_object* v_a_4434_; lean_object* v___x_4436_; uint8_t v_isShared_4437_; uint8_t v_isSharedCheck_4441_; 
lean_dec(v_fst_4412_);
lean_del_object(v___x_4401_);
lean_dec(v_all_4399_);
v_a_4434_ = lean_ctor_get(v___x_4414_, 0);
v_isSharedCheck_4441_ = !lean_is_exclusive(v___x_4414_);
if (v_isSharedCheck_4441_ == 0)
{
v___x_4436_ = v___x_4414_;
v_isShared_4437_ = v_isSharedCheck_4441_;
goto v_resetjp_4435_;
}
else
{
lean_inc(v_a_4434_);
lean_dec(v___x_4414_);
v___x_4436_ = lean_box(0);
v_isShared_4437_ = v_isSharedCheck_4441_;
goto v_resetjp_4435_;
}
v_resetjp_4435_:
{
lean_object* v___x_4439_; 
if (v_isShared_4437_ == 0)
{
v___x_4439_ = v___x_4436_;
goto v_reusejp_4438_;
}
else
{
lean_object* v_reuseFailAlloc_4440_; 
v_reuseFailAlloc_4440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4440_, 0, v_a_4434_);
v___x_4439_ = v_reuseFailAlloc_4440_;
goto v_reusejp_4438_;
}
v_reusejp_4438_:
{
return v___x_4439_;
}
}
}
}
else
{
lean_object* v_a_4442_; lean_object* v___x_4444_; uint8_t v_isShared_4445_; uint8_t v_isSharedCheck_4449_; 
lean_del_object(v___x_4401_);
lean_dec(v_all_4399_);
lean_dec_ref(v_value_4397_);
v_a_4442_ = lean_ctor_get(v___x_4410_, 0);
v_isSharedCheck_4449_ = !lean_is_exclusive(v___x_4410_);
if (v_isSharedCheck_4449_ == 0)
{
v___x_4444_ = v___x_4410_;
v_isShared_4445_ = v_isSharedCheck_4449_;
goto v_resetjp_4443_;
}
else
{
lean_inc(v_a_4442_);
lean_dec(v___x_4410_);
v___x_4444_ = lean_box(0);
v_isShared_4445_ = v_isSharedCheck_4449_;
goto v_resetjp_4443_;
}
v_resetjp_4443_:
{
lean_object* v___x_4447_; 
if (v_isShared_4445_ == 0)
{
v___x_4447_ = v___x_4444_;
goto v_reusejp_4446_;
}
else
{
lean_object* v_reuseFailAlloc_4448_; 
v_reuseFailAlloc_4448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4448_, 0, v_a_4442_);
v___x_4447_ = v_reuseFailAlloc_4448_;
goto v_reusejp_4446_;
}
v_reusejp_4446_:
{
return v___x_4447_;
}
}
}
}
else
{
lean_del_object(v___x_4401_);
lean_dec(v_all_4399_);
lean_dec_ref(v_value_4397_);
lean_dec_ref(v_toConstantVal_4396_);
return v___x_4407_;
}
}
else
{
lean_del_object(v___x_4401_);
lean_dec(v_all_4399_);
lean_dec_ref(v_value_4397_);
lean_dec_ref(v_toConstantVal_4396_);
return v___x_4404_;
}
}
}
case 4:
{
lean_object* v_val_4451_; lean_object* v_all_4452_; lean_object* v_numNested_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; 
lean_dec(v_c_4101_);
v_val_4451_ = lean_ctor_get(v_val_4135_, 0);
lean_inc_ref(v_val_4451_);
lean_dec_ref_known(v_val_4135_, 1);
v_all_4452_ = lean_ctor_get(v_val_4451_, 3);
lean_inc(v_all_4452_);
v_numNested_4453_ = lean_ctor_get(v_val_4451_, 5);
lean_inc(v_numNested_4453_);
v___x_4454_ = lean_unsigned_to_nat(0u);
v___x_4455_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__0));
v___x_4456_ = lean_obj_once(&l_LeanExport_dumpConstant___closed__2, &l_LeanExport_dumpConstant___closed__2_once, _init_l_LeanExport_dumpConstant___closed__2);
v___x_4457_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg(v___x_4232_, v_val_4451_, v_all_4452_, v___x_4456_, v_a_4102_, v___x_4238_);
lean_dec_ref(v_val_4451_);
if (lean_obj_tag(v___x_4457_) == 0)
{
lean_object* v_a_4458_; lean_object* v_fst_4459_; lean_object* v_snd_4460_; lean_object* v_snd_4461_; lean_object* v_fst_4462_; lean_object* v_fst_4463_; lean_object* v_snd_4464_; lean_object* v___x_4465_; size_t v_sz_4466_; size_t v___x_4467_; lean_object* v___x_4468_; 
v_a_4458_ = lean_ctor_get(v___x_4457_, 0);
lean_inc(v_a_4458_);
lean_dec_ref_known(v___x_4457_, 1);
v_fst_4459_ = lean_ctor_get(v_a_4458_, 0);
lean_inc(v_fst_4459_);
v_snd_4460_ = lean_ctor_get(v_fst_4459_, 1);
lean_inc(v_snd_4460_);
v_snd_4461_ = lean_ctor_get(v_a_4458_, 1);
lean_inc(v_snd_4461_);
lean_dec(v_a_4458_);
v_fst_4462_ = lean_ctor_get(v_fst_4459_, 0);
lean_inc(v_fst_4462_);
lean_dec(v_fst_4459_);
v_fst_4463_ = lean_ctor_get(v_snd_4460_, 0);
lean_inc(v_fst_4463_);
v_snd_4464_ = lean_ctor_get(v_snd_4460_, 1);
lean_inc(v_snd_4464_);
lean_dec(v_snd_4460_);
v___x_4465_ = lean_box(0);
v_sz_4466_ = lean_array_size(v_fst_4463_);
v___x_4467_ = ((size_t)0ULL);
v___x_4468_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__18(v_fst_4463_, v_sz_4466_, v___x_4467_, v___x_4465_, v_a_4102_, v_snd_4461_);
if (lean_obj_tag(v___x_4468_) == 0)
{
lean_object* v_a_4469_; lean_object* v_snd_4470_; lean_object* v___x_4471_; 
v_a_4469_ = lean_ctor_get(v___x_4468_, 0);
lean_inc(v_a_4469_);
lean_dec_ref_known(v___x_4468_, 1);
v_snd_4470_ = lean_ctor_get(v_a_4469_, 1);
lean_inc(v_snd_4470_);
lean_dec(v_a_4469_);
v___x_4471_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19(v___x_4232_, v___x_4455_, v_snd_4464_, v_a_4102_, v_snd_4470_);
if (lean_obj_tag(v___x_4471_) == 0)
{
lean_object* v_a_4472_; lean_object* v_fst_4473_; lean_object* v_snd_4474_; lean_object* v_a_4475_; 
v_a_4472_ = lean_ctor_get(v___x_4471_, 0);
lean_inc(v_a_4472_);
lean_dec_ref_known(v___x_4471_, 1);
v_fst_4473_ = lean_ctor_get(v_a_4472_, 0);
lean_inc(v_fst_4473_);
v_snd_4474_ = lean_ctor_get(v_a_4472_, 1);
lean_inc(v_snd_4474_);
lean_dec(v_a_4472_);
v_a_4475_ = lean_ctor_get(v_fst_4473_, 0);
lean_inc(v_a_4475_);
lean_dec(v_fst_4473_);
v___y_4138_ = v___x_4232_;
v___y_4139_ = v_fst_4463_;
v___y_4140_ = v_fst_4462_;
v___y_4141_ = v___x_4454_;
v___y_4142_ = v___x_4465_;
v___y_4143_ = v_all_4452_;
v___y_4144_ = v_numNested_4453_;
v_fst_4145_ = v_a_4475_;
v_snd_4146_ = v_snd_4474_;
goto v___jp_4137_;
}
else
{
lean_object* v_a_4476_; lean_object* v___x_4478_; uint8_t v_isShared_4479_; uint8_t v_isSharedCheck_4483_; 
lean_dec(v_fst_4463_);
lean_dec(v_fst_4462_);
lean_dec(v_numNested_4453_);
lean_dec(v_all_4452_);
v_a_4476_ = lean_ctor_get(v___x_4471_, 0);
v_isSharedCheck_4483_ = !lean_is_exclusive(v___x_4471_);
if (v_isSharedCheck_4483_ == 0)
{
v___x_4478_ = v___x_4471_;
v_isShared_4479_ = v_isSharedCheck_4483_;
goto v_resetjp_4477_;
}
else
{
lean_inc(v_a_4476_);
lean_dec(v___x_4471_);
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
lean_dec(v_snd_4464_);
lean_dec(v_fst_4463_);
lean_dec(v_fst_4462_);
lean_dec(v_numNested_4453_);
lean_dec(v_all_4452_);
return v___x_4468_;
}
}
else
{
lean_object* v_a_4484_; lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4491_; 
lean_dec(v_numNested_4453_);
lean_dec(v_all_4452_);
v_a_4484_ = lean_ctor_get(v___x_4457_, 0);
v_isSharedCheck_4491_ = !lean_is_exclusive(v___x_4457_);
if (v_isSharedCheck_4491_ == 0)
{
v___x_4486_ = v___x_4457_;
v_isShared_4487_ = v_isSharedCheck_4491_;
goto v_resetjp_4485_;
}
else
{
lean_inc(v_a_4484_);
lean_dec(v___x_4457_);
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
case 5:
{
lean_object* v_val_4492_; lean_object* v_induct_4493_; 
lean_dec(v_c_4101_);
v_val_4492_ = lean_ctor_get(v_val_4135_, 0);
lean_inc_ref(v_val_4492_);
lean_dec_ref_known(v_val_4135_, 1);
v_induct_4493_ = lean_ctor_get(v_val_4492_, 1);
lean_inc(v_induct_4493_);
lean_dec_ref(v_val_4492_);
v_c_4101_ = v_induct_4493_;
v_a_4103_ = v___x_4238_;
goto _start;
}
default: 
{
lean_object* v_val_4495_; lean_object* v_all_4496_; lean_object* v___x_4497_; lean_object* v___x_4498_; 
lean_dec(v_c_4101_);
v_val_4495_ = lean_ctor_get(v_val_4135_, 0);
lean_inc_ref(v_val_4495_);
lean_dec_ref_known(v_val_4135_, 1);
v_all_4496_ = lean_ctor_get(v_val_4495_, 1);
lean_inc(v_all_4496_);
lean_dec_ref(v_val_4495_);
v___x_4497_ = lean_box(0);
v___x_4498_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(v_all_4496_, v___x_4497_, v_a_4102_, v___x_4238_);
lean_dec(v_all_4496_);
if (lean_obj_tag(v___x_4498_) == 0)
{
lean_object* v_a_4499_; lean_object* v___x_4501_; uint8_t v_isShared_4502_; uint8_t v_isSharedCheck_4515_; 
v_a_4499_ = lean_ctor_get(v___x_4498_, 0);
v_isSharedCheck_4515_ = !lean_is_exclusive(v___x_4498_);
if (v_isSharedCheck_4515_ == 0)
{
v___x_4501_ = v___x_4498_;
v_isShared_4502_ = v_isSharedCheck_4515_;
goto v_resetjp_4500_;
}
else
{
lean_inc(v_a_4499_);
lean_dec(v___x_4498_);
v___x_4501_ = lean_box(0);
v_isShared_4502_ = v_isSharedCheck_4515_;
goto v_resetjp_4500_;
}
v_resetjp_4500_:
{
lean_object* v_snd_4503_; lean_object* v___x_4505_; uint8_t v_isShared_4506_; uint8_t v_isSharedCheck_4513_; 
v_snd_4503_ = lean_ctor_get(v_a_4499_, 1);
v_isSharedCheck_4513_ = !lean_is_exclusive(v_a_4499_);
if (v_isSharedCheck_4513_ == 0)
{
lean_object* v_unused_4514_; 
v_unused_4514_ = lean_ctor_get(v_a_4499_, 0);
lean_dec(v_unused_4514_);
v___x_4505_ = v_a_4499_;
v_isShared_4506_ = v_isSharedCheck_4513_;
goto v_resetjp_4504_;
}
else
{
lean_inc(v_snd_4503_);
lean_dec(v_a_4499_);
v___x_4505_ = lean_box(0);
v_isShared_4506_ = v_isSharedCheck_4513_;
goto v_resetjp_4504_;
}
v_resetjp_4504_:
{
lean_object* v___x_4508_; 
if (v_isShared_4506_ == 0)
{
lean_ctor_set(v___x_4505_, 0, v___x_4497_);
v___x_4508_ = v___x_4505_;
goto v_reusejp_4507_;
}
else
{
lean_object* v_reuseFailAlloc_4512_; 
v_reuseFailAlloc_4512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4512_, 0, v___x_4497_);
lean_ctor_set(v_reuseFailAlloc_4512_, 1, v_snd_4503_);
v___x_4508_ = v_reuseFailAlloc_4512_;
goto v_reusejp_4507_;
}
v_reusejp_4507_:
{
lean_object* v___x_4510_; 
if (v_isShared_4502_ == 0)
{
lean_ctor_set(v___x_4501_, 0, v___x_4508_);
v___x_4510_ = v___x_4501_;
goto v_reusejp_4509_;
}
else
{
lean_object* v_reuseFailAlloc_4511_; 
v_reuseFailAlloc_4511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4511_, 0, v___x_4508_);
v___x_4510_ = v_reuseFailAlloc_4511_;
goto v_reusejp_4509_;
}
v_reusejp_4509_:
{
return v___x_4510_;
}
}
}
}
}
else
{
return v___x_4498_;
}
}
}
}
}
}
else
{
lean_dec(v_val_4135_);
lean_dec(v_c_4101_);
goto v___jp_4105_;
}
}
v___jp_4524_:
{
uint8_t v_exportUnsafe_4525_; 
v_exportUnsafe_4525_ = lean_ctor_get_uint8(v_a_4103_, sizeof(void*)*6 + 1);
if (v_exportUnsafe_4525_ == 0)
{
lean_dec(v_val_4135_);
lean_dec(v_c_4101_);
goto v___jp_4105_;
}
else
{
goto v___jp_4222_;
}
}
}
else
{
uint8_t v_ignoreMissing_4528_; 
lean_dec(v___x_4134_);
v_ignoreMissing_4528_ = lean_ctor_get_uint8(v_a_4103_, sizeof(void*)*6 + 2);
if (v_ignoreMissing_4528_ == 0)
{
lean_object* v___x_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; lean_object* v___x_4532_; lean_object* v___x_4533_; uint8_t v___x_4534_; lean_object* v___x_4535_; lean_object* v___x_4536_; lean_object* v___x_4537_; lean_object* v___x_4538_; lean_object* v___x_4539_; lean_object* v___x_4540_; 
v___x_4529_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_4530_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00LeanExport_dumpConstant_spec__19___closed__0));
v___x_4531_ = lean_unsigned_to_nat(252u);
v___x_4532_ = lean_unsigned_to_nat(48u);
v___x_4533_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__3));
v___x_4534_ = 1;
v___x_4535_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_4101_, v___x_4534_);
v___x_4536_ = lean_string_append(v___x_4533_, v___x_4535_);
lean_dec_ref(v___x_4535_);
v___x_4537_ = ((lean_object*)(l_LeanExport_dumpConstant___closed__4));
v___x_4538_ = lean_string_append(v___x_4536_, v___x_4537_);
v___x_4539_ = l_mkPanicMessageWithDecl(v___x_4529_, v___x_4530_, v___x_4531_, v___x_4532_, v___x_4538_);
lean_dec_ref(v___x_4538_);
v___x_4540_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_4539_, v_a_4102_, v_a_4103_);
return v___x_4540_;
}
else
{
lean_object* v___x_4541_; lean_object* v___x_4542_; lean_object* v___x_4543_; 
lean_dec(v_c_4101_);
v___x_4541_ = lean_box(0);
v___x_4542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4542_, 0, v___x_4541_);
lean_ctor_set(v___x_4542_, 1, v_a_4103_);
v___x_4543_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4543_, 0, v___x_4542_);
return v___x_4543_;
}
}
v___jp_4105_:
{
lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; 
v___x_4106_ = lean_box(0);
v___x_4107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4107_, 0, v___x_4106_);
lean_ctor_set(v___x_4107_, 1, v_a_4103_);
v___x_4108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4108_, 0, v___x_4107_);
return v___x_4108_;
}
v___jp_4109_:
{
lean_object* v___x_4113_; lean_object* v___x_4114_; 
v___x_4113_ = l_Lean_Meta_ModeledInductive_supportConstants;
v___x_4114_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___redArg(v___y_4110_, v___x_4113_, v___y_4112_, v_a_4102_, v___y_4111_);
if (lean_obj_tag(v___x_4114_) == 0)
{
lean_object* v_a_4115_; lean_object* v___x_4117_; uint8_t v_isShared_4118_; uint8_t v_isSharedCheck_4131_; 
v_a_4115_ = lean_ctor_get(v___x_4114_, 0);
v_isSharedCheck_4131_ = !lean_is_exclusive(v___x_4114_);
if (v_isSharedCheck_4131_ == 0)
{
v___x_4117_ = v___x_4114_;
v_isShared_4118_ = v_isSharedCheck_4131_;
goto v_resetjp_4116_;
}
else
{
lean_inc(v_a_4115_);
lean_dec(v___x_4114_);
v___x_4117_ = lean_box(0);
v_isShared_4118_ = v_isSharedCheck_4131_;
goto v_resetjp_4116_;
}
v_resetjp_4116_:
{
lean_object* v_snd_4119_; lean_object* v___x_4121_; uint8_t v_isShared_4122_; uint8_t v_isSharedCheck_4129_; 
v_snd_4119_ = lean_ctor_get(v_a_4115_, 1);
v_isSharedCheck_4129_ = !lean_is_exclusive(v_a_4115_);
if (v_isSharedCheck_4129_ == 0)
{
lean_object* v_unused_4130_; 
v_unused_4130_ = lean_ctor_get(v_a_4115_, 0);
lean_dec(v_unused_4130_);
v___x_4121_ = v_a_4115_;
v_isShared_4122_ = v_isSharedCheck_4129_;
goto v_resetjp_4120_;
}
else
{
lean_inc(v_snd_4119_);
lean_dec(v_a_4115_);
v___x_4121_ = lean_box(0);
v_isShared_4122_ = v_isSharedCheck_4129_;
goto v_resetjp_4120_;
}
v_resetjp_4120_:
{
lean_object* v___x_4124_; 
if (v_isShared_4122_ == 0)
{
lean_ctor_set(v___x_4121_, 0, v___y_4112_);
v___x_4124_ = v___x_4121_;
goto v_reusejp_4123_;
}
else
{
lean_object* v_reuseFailAlloc_4128_; 
v_reuseFailAlloc_4128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4128_, 0, v___y_4112_);
lean_ctor_set(v_reuseFailAlloc_4128_, 1, v_snd_4119_);
v___x_4124_ = v_reuseFailAlloc_4128_;
goto v_reusejp_4123_;
}
v_reusejp_4123_:
{
lean_object* v___x_4126_; 
if (v_isShared_4118_ == 0)
{
lean_ctor_set(v___x_4117_, 0, v___x_4124_);
v___x_4126_ = v___x_4117_;
goto v_reusejp_4125_;
}
else
{
lean_object* v_reuseFailAlloc_4127_; 
v_reuseFailAlloc_4127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4127_, 0, v___x_4124_);
v___x_4126_ = v_reuseFailAlloc_4127_;
goto v_reusejp_4125_;
}
v_reusejp_4125_:
{
return v___x_4126_;
}
}
}
}
}
else
{
return v___x_4114_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___redArg(lean_object* v_as_x27_4544_, lean_object* v_b_4545_, lean_object* v___y_4546_, lean_object* v___y_4547_){
_start:
{
if (lean_obj_tag(v_as_x27_4544_) == 0)
{
lean_object* v___x_4549_; lean_object* v___x_4550_; 
v___x_4549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4549_, 0, v_b_4545_);
lean_ctor_set(v___x_4549_, 1, v___y_4547_);
v___x_4550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4550_, 0, v___x_4549_);
return v___x_4550_;
}
else
{
lean_object* v_head_4551_; lean_object* v_tail_4552_; lean_object* v_visitedConstants_4553_; lean_object* v___x_4554_; uint8_t v___x_4555_; 
v_head_4551_ = lean_ctor_get(v_as_x27_4544_, 0);
v_tail_4552_ = lean_ctor_get(v_as_x27_4544_, 1);
v_visitedConstants_4553_ = lean_ctor_get(v___y_4547_, 3);
v___x_4554_ = lean_box(0);
v___x_4555_ = l_Lean_NameHashSet_contains(v_visitedConstants_4553_, v_head_4551_);
if (v___x_4555_ == 0)
{
lean_object* v_env_4556_; lean_object* v___x_4557_; 
v_env_4556_ = lean_ctor_get(v___y_4546_, 0);
lean_inc(v_head_4551_);
lean_inc_ref(v_env_4556_);
v___x_4557_ = l_Lean_Environment_find_x3f(v_env_4556_, v_head_4551_, v___x_4555_);
if (lean_obj_tag(v___x_4557_) == 0)
{
v_as_x27_4544_ = v_tail_4552_;
v_b_4545_ = v___x_4554_;
goto _start;
}
else
{
lean_object* v___x_4559_; 
lean_dec_ref_known(v___x_4557_, 1);
lean_inc(v_head_4551_);
v___x_4559_ = l_LeanExport_dumpConstant(v_head_4551_, v___y_4546_, v___y_4547_);
if (lean_obj_tag(v___x_4559_) == 0)
{
lean_object* v_a_4560_; lean_object* v_snd_4561_; 
v_a_4560_ = lean_ctor_get(v___x_4559_, 0);
lean_inc(v_a_4560_);
lean_dec_ref_known(v___x_4559_, 1);
v_snd_4561_ = lean_ctor_get(v_a_4560_, 1);
lean_inc(v_snd_4561_);
lean_dec(v_a_4560_);
v_as_x27_4544_ = v_tail_4552_;
v_b_4545_ = v___x_4554_;
v___y_4547_ = v_snd_4561_;
goto _start;
}
else
{
return v___x_4559_;
}
}
}
else
{
v_as_x27_4544_ = v_tail_4552_;
v_b_4545_ = v___x_4554_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(lean_object* v_names_4564_, lean_object* v_a_4565_, lean_object* v_a_4566_){
_start:
{
lean_object* v___x_4568_; lean_object* v___x_4569_; 
v___x_4568_ = lean_box(0);
v___x_4569_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___redArg(v_names_4564_, v___x_4568_, v_a_4565_, v_a_4566_);
if (lean_obj_tag(v___x_4569_) == 0)
{
lean_object* v_a_4570_; lean_object* v___x_4572_; uint8_t v_isShared_4573_; uint8_t v_isSharedCheck_4586_; 
v_a_4570_ = lean_ctor_get(v___x_4569_, 0);
v_isSharedCheck_4586_ = !lean_is_exclusive(v___x_4569_);
if (v_isSharedCheck_4586_ == 0)
{
v___x_4572_ = v___x_4569_;
v_isShared_4573_ = v_isSharedCheck_4586_;
goto v_resetjp_4571_;
}
else
{
lean_inc(v_a_4570_);
lean_dec(v___x_4569_);
v___x_4572_ = lean_box(0);
v_isShared_4573_ = v_isSharedCheck_4586_;
goto v_resetjp_4571_;
}
v_resetjp_4571_:
{
lean_object* v_snd_4574_; lean_object* v___x_4576_; uint8_t v_isShared_4577_; uint8_t v_isSharedCheck_4584_; 
v_snd_4574_ = lean_ctor_get(v_a_4570_, 1);
v_isSharedCheck_4584_ = !lean_is_exclusive(v_a_4570_);
if (v_isSharedCheck_4584_ == 0)
{
lean_object* v_unused_4585_; 
v_unused_4585_ = lean_ctor_get(v_a_4570_, 0);
lean_dec(v_unused_4585_);
v___x_4576_ = v_a_4570_;
v_isShared_4577_ = v_isSharedCheck_4584_;
goto v_resetjp_4575_;
}
else
{
lean_inc(v_snd_4574_);
lean_dec(v_a_4570_);
v___x_4576_ = lean_box(0);
v_isShared_4577_ = v_isSharedCheck_4584_;
goto v_resetjp_4575_;
}
v_resetjp_4575_:
{
lean_object* v___x_4579_; 
if (v_isShared_4577_ == 0)
{
lean_ctor_set(v___x_4576_, 0, v___x_4568_);
v___x_4579_ = v___x_4576_;
goto v_reusejp_4578_;
}
else
{
lean_object* v_reuseFailAlloc_4583_; 
v_reuseFailAlloc_4583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4583_, 0, v___x_4568_);
lean_ctor_set(v_reuseFailAlloc_4583_, 1, v_snd_4574_);
v___x_4579_ = v_reuseFailAlloc_4583_;
goto v_reusejp_4578_;
}
v_reusejp_4578_:
{
lean_object* v___x_4581_; 
if (v_isShared_4573_ == 0)
{
lean_ctor_set(v___x_4572_, 0, v___x_4579_);
v___x_4581_ = v___x_4572_;
goto v_reusejp_4580_;
}
else
{
lean_object* v_reuseFailAlloc_4582_; 
v_reuseFailAlloc_4582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4582_, 0, v___x_4579_);
v___x_4581_ = v_reuseFailAlloc_4582_;
goto v_reusejp_4580_;
}
v_reusejp_4580_:
{
return v___x_4581_;
}
}
}
}
}
else
{
return v___x_4569_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(lean_object* v_a_4587_, lean_object* v_a_4588_){
_start:
{
lean_object* v___x_4590_; lean_object* v___x_4591_; 
v___x_4590_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___closed__6));
v___x_4591_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(v___x_4590_, v_a_4587_, v_a_4588_);
return v___x_4591_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps___boxed(lean_object* v_a_4592_, lean_object* v_a_4593_, lean_object* v_a_4594_){
_start:
{
lean_object* v_res_4595_; 
v_res_4595_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpByteArrayDeps(v_a_4592_, v_a_4593_);
lean_dec_ref(v_a_4592_);
return v_res_4595_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps___boxed(lean_object* v_names_4596_, lean_object* v_a_4597_, lean_object* v_a_4598_, lean_object* v_a_4599_){
_start:
{
lean_object* v_res_4600_; 
v_res_4600_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps(v_names_4596_, v_a_4597_, v_a_4598_);
lean_dec_ref(v_a_4597_);
lean_dec(v_names_4596_);
return v_res_4600_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps___boxed(lean_object* v_e_4601_, lean_object* v_a_4602_, lean_object* v_a_4603_, lean_object* v_a_4604_){
_start:
{
lean_object* v_res_4605_; 
v_res_4605_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps(v_e_4601_, v_a_4602_, v_a_4603_);
lean_dec_ref(v_a_4602_);
return v_res_4605_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg___boxed(lean_object* v_as_x27_4606_, lean_object* v_b_4607_, lean_object* v___y_4608_, lean_object* v___y_4609_, lean_object* v___y_4610_){
_start:
{
lean_object* v_res_4611_; 
v_res_4611_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(v_as_x27_4606_, v_b_4607_, v___y_4608_, v___y_4609_);
lean_dec_ref(v___y_4608_);
lean_dec(v_as_x27_4606_);
return v_res_4611_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg___boxed(lean_object* v_as_x27_4612_, lean_object* v_b_4613_, lean_object* v___y_4614_, lean_object* v___y_4615_, lean_object* v___y_4616_){
_start:
{
lean_object* v_res_4617_; 
v_res_4617_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v_as_x27_4612_, v_b_4613_, v___y_4614_, v___y_4615_);
lean_dec_ref(v___y_4614_);
lean_dec(v_as_x27_4612_);
return v_res_4617_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2___boxed(lean_object* v_x_4618_, lean_object* v_x_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_, lean_object* v___y_4622_){
_start:
{
lean_object* v_res_4623_; 
v_res_4623_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__2(v_x_4618_, v_x_4619_, v___y_4620_, v___y_4621_);
lean_dec_ref(v___y_4620_);
return v_res_4623_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0___boxed(lean_object* v_as_4624_, lean_object* v_sz_4625_, lean_object* v_i_4626_, lean_object* v_b_4627_, lean_object* v___y_4628_, lean_object* v___y_4629_, lean_object* v___y_4630_){
_start:
{
size_t v_sz_boxed_4631_; size_t v_i_boxed_4632_; lean_object* v_res_4633_; 
v_sz_boxed_4631_ = lean_unbox_usize(v_sz_4625_);
lean_dec(v_sz_4625_);
v_i_boxed_4632_ = lean_unbox_usize(v_i_4626_);
lean_dec(v_i_4626_);
v_res_4633_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpDeps_spec__0(v_as_4624_, v_sz_boxed_4631_, v_i_boxed_4632_, v_b_4627_, v___y_4628_, v___y_4629_);
lean_dec_ref(v___y_4628_);
lean_dec_ref(v_as_4624_);
return v_res_4633_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps___boxed(lean_object* v_a_4634_, lean_object* v_a_4635_, lean_object* v_a_4636_){
_start:
{
lean_object* v_res_4637_; 
v_res_4637_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpStrDeps(v_a_4634_, v_a_4635_);
lean_dec_ref(v_a_4634_);
return v_res_4637_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13___boxed(lean_object* v_as_4638_, lean_object* v_sz_4639_, lean_object* v_i_4640_, lean_object* v_b_4641_, lean_object* v___y_4642_, lean_object* v___y_4643_, lean_object* v___y_4644_){
_start:
{
size_t v_sz_boxed_4645_; size_t v_i_boxed_4646_; lean_object* v_res_4647_; 
v_sz_boxed_4645_ = lean_unbox_usize(v_sz_4639_);
lean_dec(v_sz_4639_);
v_i_boxed_4646_ = lean_unbox_usize(v_i_4640_);
lean_dec(v_i_4640_);
v_res_4647_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__13(v_as_4638_, v_sz_boxed_4645_, v_i_boxed_4646_, v_b_4641_, v___y_4642_, v___y_4643_);
lean_dec_ref(v___y_4642_);
lean_dec_ref(v_as_4638_);
return v_res_4647_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule___boxed(lean_object* v_rule_4648_, lean_object* v_a_4649_, lean_object* v_a_4650_, lean_object* v_a_4651_){
_start:
{
lean_object* v_res_4652_; 
v_res_4652_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpRecRule(v_rule_4648_, v_a_4649_, v_a_4650_);
lean_dec_ref(v_a_4649_);
return v_res_4652_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExpr___boxed(lean_object* v_e_4653_, lean_object* v_a_4654_, lean_object* v_a_4655_, lean_object* v_a_4656_){
_start:
{
lean_object* v_res_4657_; 
v_res_4657_ = l_LeanExport_dumpExpr(v_e_4653_, v_a_4654_, v_a_4655_);
lean_dec_ref(v_a_4654_);
return v_res_4657_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___redArg___boxed(lean_object* v___x_4658_, lean_object* v_as_x27_4659_, lean_object* v_b_4660_, lean_object* v___y_4661_, lean_object* v___y_4662_, lean_object* v___y_4663_){
_start:
{
uint8_t v___x_124157__boxed_4664_; lean_object* v_res_4665_; 
v___x_124157__boxed_4664_ = lean_unbox(v___x_4658_);
v_res_4665_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___redArg(v___x_124157__boxed_4664_, v_as_x27_4659_, v_b_4660_, v___y_4661_, v___y_4662_);
lean_dec_ref(v___y_4661_);
lean_dec(v_as_x27_4659_);
return v_res_4665_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps___boxed(lean_object* v_a_4666_, lean_object* v_a_4667_, lean_object* v_a_4668_){
_start:
{
lean_object* v_res_4669_; 
v_res_4669_ = l___private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpNatDeps(v_a_4666_, v_a_4667_);
lean_dec_ref(v_a_4666_);
return v_res_4669_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15___boxed(lean_object* v_x_4670_, lean_object* v_x_4671_, lean_object* v___y_4672_, lean_object* v___y_4673_, lean_object* v___y_4674_){
_start:
{
lean_object* v_res_4675_; 
v_res_4675_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__15(v_x_4670_, v_x_4671_, v___y_4672_, v___y_4673_);
lean_dec_ref(v___y_4672_);
return v_res_4675_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__12___boxed(lean_object* v_as_4676_, lean_object* v_sz_4677_, lean_object* v_i_4678_, lean_object* v_b_4679_, lean_object* v___y_4680_, lean_object* v___y_4681_, lean_object* v___y_4682_){
_start:
{
size_t v_sz_boxed_4683_; size_t v_i_boxed_4684_; lean_object* v_res_4685_; 
v_sz_boxed_4683_ = lean_unbox_usize(v_sz_4677_);
lean_dec(v_sz_4677_);
v_i_boxed_4684_ = lean_unbox_usize(v_i_4678_);
lean_dec(v_i_4678_);
v_res_4685_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__12(v_as_4676_, v_sz_boxed_4683_, v_i_boxed_4684_, v_b_4679_, v___y_4680_, v___y_4681_);
lean_dec_ref(v___y_4680_);
lean_dec_ref(v_as_4676_);
return v_res_4685_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__18___boxed(lean_object* v_as_4686_, lean_object* v_sz_4687_, lean_object* v_i_4688_, lean_object* v_b_4689_, lean_object* v___y_4690_, lean_object* v___y_4691_, lean_object* v___y_4692_){
_start:
{
size_t v_sz_boxed_4693_; size_t v_i_boxed_4694_; lean_object* v_res_4695_; 
v_sz_boxed_4693_ = lean_unbox_usize(v_sz_4687_);
lean_dec(v_sz_4687_);
v_i_boxed_4694_ = lean_unbox_usize(v_i_4688_);
lean_dec(v_i_4688_);
v_res_4695_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00LeanExport_dumpConstant_spec__18(v_as_4686_, v_sz_boxed_4693_, v_i_boxed_4694_, v_b_4689_, v___y_4690_, v___y_4691_);
lean_dec_ref(v___y_4690_);
lean_dec_ref(v_as_4686_);
return v_res_4695_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV___boxed(lean_object* v_cv_4696_, lean_object* v_a_4697_, lean_object* v_a_4698_, lean_object* v_a_4699_){
_start:
{
lean_object* v_res_4700_; 
v_res_4700_ = l___private_LeanExport_Basic_0__LeanExport_dumpConstant_dumpCV(v_cv_4696_, v_a_4697_, v_a_4698_);
lean_dec_ref(v_a_4697_);
return v_res_4700_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___redArg___boxed(lean_object* v_as_x27_4701_, lean_object* v_b_4702_, lean_object* v___y_4703_, lean_object* v___y_4704_, lean_object* v___y_4705_){
_start:
{
lean_object* v_res_4706_; 
v_res_4706_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___redArg(v_as_x27_4701_, v_b_4702_, v___y_4703_, v___y_4704_);
lean_dec_ref(v___y_4703_);
lean_dec(v_as_x27_4701_);
return v_res_4706_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__14___boxed(lean_object* v_x_4707_, lean_object* v_x_4708_, lean_object* v___y_4709_, lean_object* v___y_4710_, lean_object* v___y_4711_){
_start:
{
lean_object* v_res_4712_; 
v_res_4712_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__14(v_x_4707_, v_x_4708_, v___y_4709_, v___y_4710_);
lean_dec_ref(v___y_4709_);
return v_res_4712_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16___boxed(lean_object* v_x_4713_, lean_object* v_x_4714_, lean_object* v___y_4715_, lean_object* v___y_4716_, lean_object* v___y_4717_){
_start:
{
lean_object* v_res_4718_; 
v_res_4718_ = l_List_mapM_loop___at___00LeanExport_dumpConstant_spec__16(v_x_4713_, v_x_4714_, v___y_4715_, v___y_4716_);
lean_dec_ref(v___y_4715_);
return v_res_4718_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg___boxed(lean_object* v___x_4719_, lean_object* v_val_4720_, lean_object* v_as_x27_4721_, lean_object* v_b_4722_, lean_object* v___y_4723_, lean_object* v___y_4724_, lean_object* v___y_4725_){
_start:
{
uint8_t v___x_124366__boxed_4726_; lean_object* v_res_4727_; 
v___x_124366__boxed_4726_ = lean_unbox(v___x_4719_);
v_res_4727_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg(v___x_124366__boxed_4726_, v_val_4720_, v_as_x27_4721_, v_b_4722_, v___y_4723_, v___y_4724_);
lean_dec_ref(v___y_4723_);
lean_dec(v_as_x27_4721_);
lean_dec_ref(v_val_4720_);
return v_res_4727_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpExprAux___boxed(lean_object* v_e_4728_, lean_object* v_a_4729_, lean_object* v_a_4730_, lean_object* v_a_4731_){
_start:
{
lean_object* v_res_4732_; 
v_res_4732_ = l_LeanExport_dumpExprAux(v_e_4728_, v_a_4729_, v_a_4730_);
lean_dec_ref(v_a_4729_);
return v_res_4732_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpConstant___boxed(lean_object* v_c_4733_, lean_object* v_a_4734_, lean_object* v_a_4735_, lean_object* v_a_4736_){
_start:
{
lean_object* v_res_4737_; 
v_res_4737_ = l_LeanExport_dumpConstant(v_c_4733_, v_a_4734_, v_a_4735_);
lean_dec_ref(v_a_4734_);
return v_res_4737_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(uint8_t v___y_4738_, uint8_t v___x_4739_, lean_object* v_as_4740_, lean_object* v_as_x27_4741_, lean_object* v_b_4742_, lean_object* v_a_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_){
_start:
{
lean_object* v___x_4747_; 
v___x_4747_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___redArg(v___y_4738_, v___x_4739_, v_as_x27_4741_, v_b_4742_, v___y_4744_, v___y_4745_);
return v___x_4747_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7___boxed(lean_object* v___y_4748_, lean_object* v___x_4749_, lean_object* v_as_4750_, lean_object* v_as_x27_4751_, lean_object* v_b_4752_, lean_object* v_a_4753_, lean_object* v___y_4754_, lean_object* v___y_4755_, lean_object* v___y_4756_){
_start:
{
uint8_t v___y_126968__boxed_4757_; uint8_t v___x_126969__boxed_4758_; lean_object* v_res_4759_; 
v___y_126968__boxed_4757_ = lean_unbox(v___y_4748_);
v___x_126969__boxed_4758_ = lean_unbox(v___x_4749_);
v_res_4759_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__7(v___y_126968__boxed_4757_, v___x_126969__boxed_4758_, v_as_4750_, v_as_x27_4751_, v_b_4752_, v_a_4753_, v___y_4754_, v___y_4755_);
lean_dec_ref(v___y_4754_);
lean_dec(v_as_x27_4751_);
lean_dec(v_as_4750_);
return v_res_4759_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8(lean_object* v_00_u03b4_4760_, lean_object* v_t_4761_, lean_object* v_k_4762_){
_start:
{
lean_object* v___x_4763_; 
v___x_4763_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___redArg(v_t_4761_, v_k_4762_);
return v___x_4763_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8___boxed(lean_object* v_00_u03b4_4764_, lean_object* v_t_4765_, lean_object* v_k_4766_){
_start:
{
lean_object* v_res_4767_; 
v_res_4767_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00LeanExport_dumpConstant_spec__8(v_00_u03b4_4764_, v_t_4765_, v_k_4766_);
lean_dec(v_k_4766_);
lean_dec(v_t_4765_);
return v_res_4767_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10(uint8_t v___x_4768_, lean_object* v_val_4769_, lean_object* v_as_4770_, lean_object* v_as_x27_4771_, lean_object* v_b_4772_, lean_object* v_a_4773_, lean_object* v___y_4774_, lean_object* v___y_4775_){
_start:
{
lean_object* v___x_4777_; 
v___x_4777_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___redArg(v___x_4768_, v_val_4769_, v_as_x27_4771_, v_b_4772_, v___y_4774_, v___y_4775_);
return v___x_4777_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10___boxed(lean_object* v___x_4778_, lean_object* v_val_4779_, lean_object* v_as_4780_, lean_object* v_as_x27_4781_, lean_object* v_b_4782_, lean_object* v_a_4783_, lean_object* v___y_4784_, lean_object* v___y_4785_, lean_object* v___y_4786_){
_start:
{
uint8_t v___x_126990__boxed_4787_; lean_object* v_res_4788_; 
v___x_126990__boxed_4787_ = lean_unbox(v___x_4778_);
v_res_4788_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__10(v___x_126990__boxed_4787_, v_val_4779_, v_as_4780_, v_as_x27_4781_, v_b_4782_, v_a_4783_, v___y_4784_, v___y_4785_);
lean_dec_ref(v___y_4784_);
lean_dec(v_as_x27_4781_);
lean_dec(v_as_4780_);
lean_dec_ref(v_val_4779_);
return v_res_4788_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(lean_object* v_as_4789_, lean_object* v_as_x27_4790_, lean_object* v_b_4791_, lean_object* v_a_4792_, lean_object* v___y_4793_, lean_object* v___y_4794_){
_start:
{
lean_object* v___x_4796_; 
v___x_4796_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___redArg(v_as_x27_4790_, v_b_4791_, v___y_4793_, v___y_4794_);
return v___x_4796_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11___boxed(lean_object* v_as_4797_, lean_object* v_as_x27_4798_, lean_object* v_b_4799_, lean_object* v_a_4800_, lean_object* v___y_4801_, lean_object* v___y_4802_, lean_object* v___y_4803_){
_start:
{
lean_object* v_res_4804_; 
v_res_4804_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__11(v_as_4797_, v_as_x27_4798_, v_b_4799_, v_a_4800_, v___y_4801_, v___y_4802_);
lean_dec_ref(v___y_4801_);
lean_dec(v_as_x27_4798_);
lean_dec(v_as_4797_);
return v_res_4804_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17(uint8_t v___x_4805_, lean_object* v_as_4806_, lean_object* v_as_x27_4807_, lean_object* v_b_4808_, lean_object* v_a_4809_, lean_object* v___y_4810_, lean_object* v___y_4811_){
_start:
{
lean_object* v___x_4813_; 
v___x_4813_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___redArg(v___x_4805_, v_as_x27_4807_, v_b_4808_, v___y_4810_, v___y_4811_);
return v___x_4813_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17___boxed(lean_object* v___x_4814_, lean_object* v_as_4815_, lean_object* v_as_x27_4816_, lean_object* v_b_4817_, lean_object* v_a_4818_, lean_object* v___y_4819_, lean_object* v___y_4820_, lean_object* v___y_4821_){
_start:
{
uint8_t v___x_127024__boxed_4822_; lean_object* v_res_4823_; 
v___x_127024__boxed_4822_ = lean_unbox(v___x_4814_);
v_res_4823_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__17(v___x_127024__boxed_4822_, v_as_4815_, v_as_x27_4816_, v_b_4817_, v_a_4818_, v___y_4819_, v___y_4820_);
lean_dec_ref(v___y_4819_);
lean_dec(v_as_x27_4816_);
lean_dec(v_as_4815_);
return v_res_4823_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20(lean_object* v_as_4824_, lean_object* v_as_x27_4825_, lean_object* v_b_4826_, lean_object* v_a_4827_, lean_object* v___y_4828_, lean_object* v___y_4829_){
_start:
{
lean_object* v___x_4831_; 
v___x_4831_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___redArg(v_as_x27_4825_, v_b_4826_, v___y_4828_, v___y_4829_);
return v___x_4831_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20___boxed(lean_object* v_as_4832_, lean_object* v_as_x27_4833_, lean_object* v_b_4834_, lean_object* v_a_4835_, lean_object* v___y_4836_, lean_object* v___y_4837_, lean_object* v___y_4838_){
_start:
{
lean_object* v_res_4839_; 
v_res_4839_ = l_List_forIn_x27_loop___at___00LeanExport_dumpConstant_spec__20(v_as_4832_, v_as_x27_4833_, v_b_4834_, v_a_4835_, v___y_4836_, v___y_4837_);
lean_dec_ref(v___y_4836_);
lean_dec(v_as_x27_4833_);
lean_dec(v_as_4832_);
return v_res_4839_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27(lean_object* v_as_4840_, lean_object* v_as_x27_4841_, lean_object* v_b_4842_, lean_object* v_a_4843_, lean_object* v___y_4844_, lean_object* v___y_4845_){
_start:
{
lean_object* v___x_4847_; 
v___x_4847_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___redArg(v_as_x27_4841_, v_b_4842_, v___y_4844_, v___y_4845_);
return v___x_4847_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27___boxed(lean_object* v_as_4848_, lean_object* v_as_x27_4849_, lean_object* v_b_4850_, lean_object* v_a_4851_, lean_object* v___y_4852_, lean_object* v___y_4853_, lean_object* v___y_4854_){
_start:
{
lean_object* v_res_4855_; 
v_res_4855_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Basic_0__LeanExport_dumpExprAux_dumpDeps_spec__27(v_as_4848_, v_as_x27_4849_, v_b_4850_, v_a_4851_, v___y_4852_, v___y_4853_);
lean_dec_ref(v___y_4852_);
lean_dec(v_as_x27_4849_);
lean_dec(v_as_4848_);
return v_res_4855_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1(void){
_start:
{
lean_object* v___x_4857_; lean_object* v___x_4858_; 
v___x_4857_ = l_Lean_versionString;
v___x_4858_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4858_, 0, v___x_4857_);
return v___x_4858_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2(void){
_start:
{
lean_object* v___x_4859_; lean_object* v___x_4860_; lean_object* v___x_4861_; 
v___x_4859_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__1);
v___x_4860_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__0));
v___x_4861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4861_, 0, v___x_4860_);
lean_ctor_set(v___x_4861_, 1, v___x_4859_);
return v___x_4861_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4(void){
_start:
{
lean_object* v___x_4863_; lean_object* v___x_4864_; 
v___x_4863_ = l_Lean_githash;
v___x_4864_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4864_, 0, v___x_4863_);
return v___x_4864_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5(void){
_start:
{
lean_object* v___x_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; 
v___x_4865_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__4);
v___x_4866_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__3));
v___x_4867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4867_, 0, v___x_4866_);
lean_ctor_set(v___x_4867_, 1, v___x_4865_);
return v___x_4867_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6(void){
_start:
{
lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v___x_4870_; 
v___x_4868_ = lean_box(0);
v___x_4869_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__5);
v___x_4870_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4870_, 0, v___x_4869_);
lean_ctor_set(v___x_4870_, 1, v___x_4868_);
return v___x_4870_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7(void){
_start:
{
lean_object* v___x_4871_; lean_object* v___x_4872_; lean_object* v___x_4873_; 
v___x_4871_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__6);
v___x_4872_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__2);
v___x_4873_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4873_, 0, v___x_4872_);
lean_ctor_set(v___x_4873_, 1, v___x_4871_);
return v___x_4873_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8(void){
_start:
{
lean_object* v___x_4874_; lean_object* v_leanMeta_4875_; 
v___x_4874_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__7);
v_leanMeta_4875_ = l_Lean_Json_mkObj(v___x_4874_);
return v_leanMeta_4875_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18(void){
_start:
{
lean_object* v___x_4895_; lean_object* v_exporterMeta_4896_; 
v___x_4895_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__17));
v_exporterMeta_4896_ = l_Lean_Json_mkObj(v___x_4895_);
return v_exporterMeta_4896_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19(void){
_start:
{
lean_object* v___x_4897_; lean_object* v_formatMeta_4898_; 
v___x_4897_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__16));
v_formatMeta_4898_ = l_Lean_Json_mkObj(v___x_4897_);
return v_formatMeta_4898_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22(void){
_start:
{
lean_object* v_exporterMeta_4901_; lean_object* v___x_4902_; lean_object* v___x_4903_; 
v_exporterMeta_4901_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__18);
v___x_4902_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__21));
v___x_4903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4903_, 0, v___x_4902_);
lean_ctor_set(v___x_4903_, 1, v_exporterMeta_4901_);
return v___x_4903_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24(void){
_start:
{
lean_object* v_leanMeta_4905_; lean_object* v___x_4906_; lean_object* v___x_4907_; 
v_leanMeta_4905_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__8);
v___x_4906_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__23));
v___x_4907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4907_, 0, v___x_4906_);
lean_ctor_set(v___x_4907_, 1, v_leanMeta_4905_);
return v___x_4907_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26(void){
_start:
{
lean_object* v_formatMeta_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; 
v_formatMeta_4909_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__19);
v___x_4910_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__25));
v___x_4911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4911_, 0, v___x_4910_);
lean_ctor_set(v___x_4911_, 1, v_formatMeta_4909_);
return v___x_4911_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27(void){
_start:
{
lean_object* v___x_4912_; lean_object* v___x_4913_; lean_object* v___x_4914_; 
v___x_4912_ = lean_box(0);
v___x_4913_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__26);
v___x_4914_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4914_, 0, v___x_4913_);
lean_ctor_set(v___x_4914_, 1, v___x_4912_);
return v___x_4914_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28(void){
_start:
{
lean_object* v___x_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; 
v___x_4915_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__27);
v___x_4916_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__24);
v___x_4917_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4917_, 0, v___x_4916_);
lean_ctor_set(v___x_4917_, 1, v___x_4915_);
return v___x_4917_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29(void){
_start:
{
lean_object* v___x_4918_; lean_object* v___x_4919_; lean_object* v___x_4920_; 
v___x_4918_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__28);
v___x_4919_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__22);
v___x_4920_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4920_, 0, v___x_4919_);
lean_ctor_set(v___x_4920_, 1, v___x_4918_);
return v___x_4920_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30(void){
_start:
{
lean_object* v___x_4921_; lean_object* v___x_4922_; 
v___x_4921_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__29);
v___x_4922_ = l_Lean_Json_mkObj(v___x_4921_);
return v___x_4922_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31(void){
_start:
{
lean_object* v___x_4923_; lean_object* v___x_4924_; lean_object* v___x_4925_; 
v___x_4923_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__30);
v___x_4924_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_4925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4925_, 0, v___x_4924_);
lean_ctor_set(v___x_4925_, 1, v___x_4923_);
return v___x_4925_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32(void){
_start:
{
lean_object* v___x_4926_; lean_object* v___x_4927_; lean_object* v___x_4928_; 
v___x_4926_ = lean_box(0);
v___x_4927_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__31);
v___x_4928_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4928_, 0, v___x_4927_);
lean_ctor_set(v___x_4928_, 1, v___x_4926_);
return v___x_4928_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33(void){
_start:
{
lean_object* v___x_4929_; lean_object* v___x_4930_; 
v___x_4929_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__32);
v___x_4930_ = l_Lean_Json_mkObj(v___x_4929_);
return v___x_4930_;
}
}
static lean_object* _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata(void){
_start:
{
lean_object* v___x_4931_; 
v___x_4931_ = lean_obj_once(&l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33, &l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33_once, _init_l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__33);
return v___x_4931_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___closed__0(void){
_start:
{
lean_object* v___x_4932_; lean_object* v___x_4933_; lean_object* v___x_4934_; 
v___x_4932_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_exportMetadata___closed__20));
v___x_4933_ = l___private_LeanExport_Basic_0__LeanExport_exportMetadata;
v___x_4934_ = l_Lean_Json_getObjVal_x3f(v___x_4933_, v___x_4932_);
return v___x_4934_;
}
}
static lean_object* _init_l_LeanExport_dumpMetadata___closed__2(void){
_start:
{
lean_object* v___x_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; lean_object* v___x_4941_; 
v___x_4936_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__2));
v___x_4937_ = lean_unsigned_to_nat(63u);
v___x_4938_ = lean_unsigned_to_nat(419u);
v___x_4939_ = ((lean_object*)(l_LeanExport_dumpMetadata___closed__1));
v___x_4940_ = ((lean_object*)(l___private_LeanExport_Basic_0__LeanExport_dumpName___closed__0));
v___x_4941_ = l_mkPanicMessageWithDecl(v___x_4940_, v___x_4939_, v___x_4938_, v___x_4937_, v___x_4936_);
return v___x_4941_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata(lean_object* v_a_4942_, lean_object* v_a_4943_){
_start:
{
lean_object* v___x_4945_; 
v___x_4945_ = lean_obj_once(&l_LeanExport_dumpMetadata___closed__0, &l_LeanExport_dumpMetadata___closed__0_once, _init_l_LeanExport_dumpMetadata___closed__0);
if (lean_obj_tag(v___x_4945_) == 0)
{
lean_object* v___x_4946_; lean_object* v___x_4947_; 
v___x_4946_ = lean_obj_once(&l_LeanExport_dumpMetadata___closed__2, &l_LeanExport_dumpMetadata___closed__2_once, _init_l_LeanExport_dumpMetadata___closed__2);
v___x_4947_ = l_panic___at___00LeanExport_dumpConstant_spec__4(v___x_4946_, v_a_4942_, v_a_4943_);
return v___x_4947_;
}
else
{
lean_object* v_a_4948_; lean_object* v_out_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; lean_object* v___x_4952_; lean_object* v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; uint8_t v___x_4957_; 
v_a_4948_ = lean_ctor_get(v___x_4945_, 0);
v_out_4949_ = lean_ctor_get(v_a_4942_, 1);
lean_inc(v_a_4948_);
v___x_4950_ = l_Lean_Json_compress(v_a_4948_);
v___x_4951_ = lean_st_ref_take(v_out_4949_);
v___x_4952_ = l_LeanExport_Scan_writeHeaderLine(v___x_4950_, v___x_4951_);
lean_dec_ref(v___x_4950_);
v___x_4953_ = lean_st_ref_put(v_out_4949_, v___x_4952_);
v___x_4954_ = lean_st_ref_get(v_out_4949_);
v___x_4955_ = lean_unsigned_to_nat(1048576u);
v___x_4956_ = lean_byte_array_size(v___x_4954_);
lean_dec(v___x_4954_);
v___x_4957_ = lean_nat_dec_le(v___x_4955_, v___x_4956_);
if (v___x_4957_ == 0)
{
lean_object* v___x_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; 
v___x_4958_ = lean_box(0);
v___x_4959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4959_, 0, v___x_4958_);
lean_ctor_set(v___x_4959_, 1, v_a_4943_);
v___x_4960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4960_, 0, v___x_4959_);
return v___x_4960_;
}
else
{
lean_object* v___x_4961_; 
v___x_4961_ = l___private_LeanExport_Basic_0__LeanExport_flushOut(v_out_4949_);
if (lean_obj_tag(v___x_4961_) == 0)
{
lean_object* v_a_4962_; lean_object* v___x_4964_; uint8_t v_isShared_4965_; uint8_t v_isSharedCheck_4970_; 
v_a_4962_ = lean_ctor_get(v___x_4961_, 0);
v_isSharedCheck_4970_ = !lean_is_exclusive(v___x_4961_);
if (v_isSharedCheck_4970_ == 0)
{
v___x_4964_ = v___x_4961_;
v_isShared_4965_ = v_isSharedCheck_4970_;
goto v_resetjp_4963_;
}
else
{
lean_inc(v_a_4962_);
lean_dec(v___x_4961_);
v___x_4964_ = lean_box(0);
v_isShared_4965_ = v_isSharedCheck_4970_;
goto v_resetjp_4963_;
}
v_resetjp_4963_:
{
lean_object* v___x_4966_; lean_object* v___x_4968_; 
v___x_4966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4966_, 0, v_a_4962_);
lean_ctor_set(v___x_4966_, 1, v_a_4943_);
if (v_isShared_4965_ == 0)
{
lean_ctor_set(v___x_4964_, 0, v___x_4966_);
v___x_4968_ = v___x_4964_;
goto v_reusejp_4967_;
}
else
{
lean_object* v_reuseFailAlloc_4969_; 
v_reuseFailAlloc_4969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4969_, 0, v___x_4966_);
v___x_4968_ = v_reuseFailAlloc_4969_;
goto v_reusejp_4967_;
}
v_reusejp_4967_:
{
return v___x_4968_;
}
}
}
else
{
lean_object* v_a_4971_; lean_object* v___x_4973_; uint8_t v_isShared_4974_; uint8_t v_isSharedCheck_4978_; 
lean_dec_ref(v_a_4943_);
v_a_4971_ = lean_ctor_get(v___x_4961_, 0);
v_isSharedCheck_4978_ = !lean_is_exclusive(v___x_4961_);
if (v_isSharedCheck_4978_ == 0)
{
v___x_4973_ = v___x_4961_;
v_isShared_4974_ = v_isSharedCheck_4978_;
goto v_resetjp_4972_;
}
else
{
lean_inc(v_a_4971_);
lean_dec(v___x_4961_);
v___x_4973_ = lean_box(0);
v_isShared_4974_ = v_isSharedCheck_4978_;
goto v_resetjp_4972_;
}
v_resetjp_4972_:
{
lean_object* v___x_4976_; 
if (v_isShared_4974_ == 0)
{
v___x_4976_ = v___x_4973_;
goto v_reusejp_4975_;
}
else
{
lean_object* v_reuseFailAlloc_4977_; 
v_reuseFailAlloc_4977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4977_, 0, v_a_4971_);
v___x_4976_ = v_reuseFailAlloc_4977_;
goto v_reusejp_4975_;
}
v_reusejp_4975_:
{
return v___x_4976_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpMetadata___boxed(lean_object* v_a_4979_, lean_object* v_a_4980_, lean_object* v_a_4981_){
_start:
{
lean_object* v_res_4982_; 
v_res_4982_ = l_LeanExport_dumpMetadata(v_a_4979_, v_a_4980_);
lean_dec_ref(v_a_4979_);
return v_res_4982_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(lean_object* v_as_x27_4983_, lean_object* v_b_4984_, lean_object* v___y_4985_, lean_object* v___y_4986_){
_start:
{
if (lean_obj_tag(v_as_x27_4983_) == 0)
{
lean_object* v___x_4988_; lean_object* v___x_4989_; 
v___x_4988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4988_, 0, v_b_4984_);
lean_ctor_set(v___x_4988_, 1, v___y_4986_);
v___x_4989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4989_, 0, v___x_4988_);
return v___x_4989_;
}
else
{
lean_object* v_head_4990_; lean_object* v_tail_4991_; lean_object* v_visitedNames_4992_; lean_object* v_visitedLevels_4993_; lean_object* v_visitedExprs_4994_; lean_object* v_visitedConstants_4995_; uint8_t v_exportMData_4996_; uint8_t v_exportUnsafe_4997_; uint8_t v_ignoreMissing_4998_; lean_object* v_recursorMap_4999_; lean_object* v___x_5001_; uint8_t v_isShared_5002_; uint8_t v_isSharedCheck_5012_; 
v_head_4990_ = lean_ctor_get(v_as_x27_4983_, 0);
v_tail_4991_ = lean_ctor_get(v_as_x27_4983_, 1);
v_visitedNames_4992_ = lean_ctor_get(v___y_4986_, 0);
v_visitedLevels_4993_ = lean_ctor_get(v___y_4986_, 1);
v_visitedExprs_4994_ = lean_ctor_get(v___y_4986_, 2);
v_visitedConstants_4995_ = lean_ctor_get(v___y_4986_, 3);
v_exportMData_4996_ = lean_ctor_get_uint8(v___y_4986_, sizeof(void*)*6);
v_exportUnsafe_4997_ = lean_ctor_get_uint8(v___y_4986_, sizeof(void*)*6 + 1);
v_ignoreMissing_4998_ = lean_ctor_get_uint8(v___y_4986_, sizeof(void*)*6 + 2);
v_recursorMap_4999_ = lean_ctor_get(v___y_4986_, 5);
v_isSharedCheck_5012_ = !lean_is_exclusive(v___y_4986_);
if (v_isSharedCheck_5012_ == 0)
{
lean_object* v_unused_5013_; 
v_unused_5013_ = lean_ctor_get(v___y_4986_, 4);
lean_dec(v_unused_5013_);
v___x_5001_ = v___y_4986_;
v_isShared_5002_ = v_isSharedCheck_5012_;
goto v_resetjp_5000_;
}
else
{
lean_inc(v_recursorMap_4999_);
lean_inc(v_visitedConstants_4995_);
lean_inc(v_visitedExprs_4994_);
lean_inc(v_visitedLevels_4993_);
lean_inc(v_visitedNames_4992_);
lean_dec(v___y_4986_);
v___x_5001_ = lean_box(0);
v_isShared_5002_ = v_isSharedCheck_5012_;
goto v_resetjp_5000_;
}
v_resetjp_5000_:
{
lean_object* v___x_5003_; lean_object* v___x_5004_; lean_object* v___x_5006_; 
v___x_5003_ = lean_box(0);
v___x_5004_ = lean_obj_once(&l_LeanExport_dumpExpr___closed__1, &l_LeanExport_dumpExpr___closed__1_once, _init_l_LeanExport_dumpExpr___closed__1);
if (v_isShared_5002_ == 0)
{
lean_ctor_set(v___x_5001_, 4, v___x_5004_);
v___x_5006_ = v___x_5001_;
goto v_reusejp_5005_;
}
else
{
lean_object* v_reuseFailAlloc_5011_; 
v_reuseFailAlloc_5011_ = lean_alloc_ctor(0, 6, 3);
lean_ctor_set(v_reuseFailAlloc_5011_, 0, v_visitedNames_4992_);
lean_ctor_set(v_reuseFailAlloc_5011_, 1, v_visitedLevels_4993_);
lean_ctor_set(v_reuseFailAlloc_5011_, 2, v_visitedExprs_4994_);
lean_ctor_set(v_reuseFailAlloc_5011_, 3, v_visitedConstants_4995_);
lean_ctor_set(v_reuseFailAlloc_5011_, 4, v___x_5004_);
lean_ctor_set(v_reuseFailAlloc_5011_, 5, v_recursorMap_4999_);
lean_ctor_set_uint8(v_reuseFailAlloc_5011_, sizeof(void*)*6, v_exportMData_4996_);
lean_ctor_set_uint8(v_reuseFailAlloc_5011_, sizeof(void*)*6 + 1, v_exportUnsafe_4997_);
lean_ctor_set_uint8(v_reuseFailAlloc_5011_, sizeof(void*)*6 + 2, v_ignoreMissing_4998_);
v___x_5006_ = v_reuseFailAlloc_5011_;
goto v_reusejp_5005_;
}
v_reusejp_5005_:
{
lean_object* v___x_5007_; 
lean_inc(v_head_4990_);
v___x_5007_ = l_LeanExport_dumpConstant(v_head_4990_, v___y_4985_, v___x_5006_);
if (lean_obj_tag(v___x_5007_) == 0)
{
lean_object* v_a_5008_; lean_object* v_snd_5009_; 
v_a_5008_ = lean_ctor_get(v___x_5007_, 0);
lean_inc(v_a_5008_);
lean_dec_ref_known(v___x_5007_, 1);
v_snd_5009_ = lean_ctor_get(v_a_5008_, 1);
lean_inc(v_snd_5009_);
lean_dec(v_a_5008_);
v_as_x27_4983_ = v_tail_4991_;
v_b_4984_ = v___x_5003_;
v___y_4986_ = v_snd_5009_;
goto _start;
}
else
{
return v___x_5007_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg___boxed(lean_object* v_as_x27_5014_, lean_object* v_b_5015_, lean_object* v___y_5016_, lean_object* v___y_5017_, lean_object* v___y_5018_){
_start:
{
lean_object* v_res_5019_; 
v_res_5019_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_5014_, v_b_5015_, v___y_5016_, v___y_5017_);
lean_dec_ref(v___y_5016_);
lean_dec(v_as_x27_5014_);
return v_res_5019_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0(lean_object* v_env_5020_, lean_object* v_cliOptions_5021_, lean_object* v___y_5022_, lean_object* v___y_5023_, lean_object* v___y_5024_){
_start:
{
lean_object* v___x_5026_; 
v___x_5026_ = l_LeanExport_initState(v_env_5020_, v_cliOptions_5021_, v___y_5023_, v___y_5024_);
if (lean_obj_tag(v___x_5026_) == 0)
{
lean_object* v_a_5027_; lean_object* v_snd_5028_; lean_object* v___x_5029_; 
v_a_5027_ = lean_ctor_get(v___x_5026_, 0);
lean_inc(v_a_5027_);
lean_dec_ref_known(v___x_5026_, 1);
v_snd_5028_ = lean_ctor_get(v_a_5027_, 1);
lean_inc(v_snd_5028_);
lean_dec(v_a_5027_);
v___x_5029_ = l_LeanExport_dumpMetadata(v___y_5023_, v_snd_5028_);
if (lean_obj_tag(v___x_5029_) == 0)
{
lean_object* v_a_5030_; lean_object* v_snd_5031_; lean_object* v___x_5032_; lean_object* v___x_5033_; 
v_a_5030_ = lean_ctor_get(v___x_5029_, 0);
lean_inc(v_a_5030_);
lean_dec_ref_known(v___x_5029_, 1);
v_snd_5031_ = lean_ctor_get(v_a_5030_, 1);
lean_inc(v_snd_5031_);
lean_dec(v_a_5030_);
v___x_5032_ = lean_box(0);
v___x_5033_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v___y_5022_, v___x_5032_, v___y_5023_, v_snd_5031_);
if (lean_obj_tag(v___x_5033_) == 0)
{
lean_object* v_a_5034_; lean_object* v___x_5036_; uint8_t v_isShared_5037_; uint8_t v_isSharedCheck_5050_; 
v_a_5034_ = lean_ctor_get(v___x_5033_, 0);
v_isSharedCheck_5050_ = !lean_is_exclusive(v___x_5033_);
if (v_isSharedCheck_5050_ == 0)
{
v___x_5036_ = v___x_5033_;
v_isShared_5037_ = v_isSharedCheck_5050_;
goto v_resetjp_5035_;
}
else
{
lean_inc(v_a_5034_);
lean_dec(v___x_5033_);
v___x_5036_ = lean_box(0);
v_isShared_5037_ = v_isSharedCheck_5050_;
goto v_resetjp_5035_;
}
v_resetjp_5035_:
{
lean_object* v_snd_5038_; lean_object* v___x_5040_; uint8_t v_isShared_5041_; uint8_t v_isSharedCheck_5048_; 
v_snd_5038_ = lean_ctor_get(v_a_5034_, 1);
v_isSharedCheck_5048_ = !lean_is_exclusive(v_a_5034_);
if (v_isSharedCheck_5048_ == 0)
{
lean_object* v_unused_5049_; 
v_unused_5049_ = lean_ctor_get(v_a_5034_, 0);
lean_dec(v_unused_5049_);
v___x_5040_ = v_a_5034_;
v_isShared_5041_ = v_isSharedCheck_5048_;
goto v_resetjp_5039_;
}
else
{
lean_inc(v_snd_5038_);
lean_dec(v_a_5034_);
v___x_5040_ = lean_box(0);
v_isShared_5041_ = v_isSharedCheck_5048_;
goto v_resetjp_5039_;
}
v_resetjp_5039_:
{
lean_object* v___x_5043_; 
if (v_isShared_5041_ == 0)
{
lean_ctor_set(v___x_5040_, 0, v___x_5032_);
v___x_5043_ = v___x_5040_;
goto v_reusejp_5042_;
}
else
{
lean_object* v_reuseFailAlloc_5047_; 
v_reuseFailAlloc_5047_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5047_, 0, v___x_5032_);
lean_ctor_set(v_reuseFailAlloc_5047_, 1, v_snd_5038_);
v___x_5043_ = v_reuseFailAlloc_5047_;
goto v_reusejp_5042_;
}
v_reusejp_5042_:
{
lean_object* v___x_5045_; 
if (v_isShared_5037_ == 0)
{
lean_ctor_set(v___x_5036_, 0, v___x_5043_);
v___x_5045_ = v___x_5036_;
goto v_reusejp_5044_;
}
else
{
lean_object* v_reuseFailAlloc_5046_; 
v_reuseFailAlloc_5046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5046_, 0, v___x_5043_);
v___x_5045_ = v_reuseFailAlloc_5046_;
goto v_reusejp_5044_;
}
v_reusejp_5044_:
{
return v___x_5045_;
}
}
}
}
}
else
{
return v___x_5033_;
}
}
else
{
return v___x_5029_;
}
}
else
{
return v___x_5026_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___lam__0___boxed(lean_object* v_env_5051_, lean_object* v_cliOptions_5052_, lean_object* v___y_5053_, lean_object* v___y_5054_, lean_object* v___y_5055_, lean_object* v___y_5056_){
_start:
{
lean_object* v_res_5057_; 
v_res_5057_ = l_LeanExport_dumpEnv___lam__0(v_env_5051_, v_cliOptions_5052_, v___y_5053_, v___y_5054_, v___y_5055_);
lean_dec_ref(v___y_5054_);
lean_dec(v___y_5053_);
lean_dec(v_cliOptions_5052_);
lean_dec_ref(v_env_5051_);
return v_res_5057_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(lean_object* v_a_5058_, lean_object* v_a_5059_){
_start:
{
if (lean_obj_tag(v_a_5058_) == 0)
{
lean_object* v___x_5060_; 
v___x_5060_ = l_List_reverse___redArg(v_a_5059_);
return v___x_5060_;
}
else
{
lean_object* v_head_5061_; lean_object* v_tail_5062_; lean_object* v___x_5064_; uint8_t v_isShared_5065_; uint8_t v_isSharedCheck_5071_; 
v_head_5061_ = lean_ctor_get(v_a_5058_, 0);
v_tail_5062_ = lean_ctor_get(v_a_5058_, 1);
v_isSharedCheck_5071_ = !lean_is_exclusive(v_a_5058_);
if (v_isSharedCheck_5071_ == 0)
{
v___x_5064_ = v_a_5058_;
v_isShared_5065_ = v_isSharedCheck_5071_;
goto v_resetjp_5063_;
}
else
{
lean_inc(v_tail_5062_);
lean_inc(v_head_5061_);
lean_dec(v_a_5058_);
v___x_5064_ = lean_box(0);
v_isShared_5065_ = v_isSharedCheck_5071_;
goto v_resetjp_5063_;
}
v_resetjp_5063_:
{
lean_object* v_fst_5066_; lean_object* v___x_5068_; 
v_fst_5066_ = lean_ctor_get(v_head_5061_, 0);
lean_inc(v_fst_5066_);
lean_dec(v_head_5061_);
if (v_isShared_5065_ == 0)
{
lean_ctor_set(v___x_5064_, 1, v_a_5059_);
lean_ctor_set(v___x_5064_, 0, v_fst_5066_);
v___x_5068_ = v___x_5064_;
goto v_reusejp_5067_;
}
else
{
lean_object* v_reuseFailAlloc_5070_; 
v_reuseFailAlloc_5070_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5070_, 0, v_fst_5066_);
lean_ctor_set(v_reuseFailAlloc_5070_, 1, v_a_5059_);
v___x_5068_ = v_reuseFailAlloc_5070_;
goto v_reusejp_5067_;
}
v_reusejp_5067_:
{
v_a_5058_ = v_tail_5062_;
v_a_5059_ = v___x_5068_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv(lean_object* v_env_5072_, lean_object* v_constants_x3f_5073_, lean_object* v_cliOptions_5074_){
_start:
{
lean_object* v___y_5077_; 
if (lean_obj_tag(v_constants_x3f_5073_) == 0)
{
lean_object* v___x_5080_; lean_object* v___x_5081_; lean_object* v___x_5082_; lean_object* v___x_5083_; 
v___x_5080_ = l_Lean_Environment_constants(v_env_5072_);
v___x_5081_ = l_Lean_ConstMap_toList(v___x_5080_);
v___x_5082_ = lean_box(0);
v___x_5083_ = l_List_mapTR_loop___at___00LeanExport_dumpEnv_spec__1(v___x_5081_, v___x_5082_);
v___y_5077_ = v___x_5083_;
goto v___jp_5076_;
}
else
{
lean_object* v_val_5084_; 
v_val_5084_ = lean_ctor_get(v_constants_x3f_5073_, 0);
lean_inc(v_val_5084_);
lean_dec_ref_known(v_constants_x3f_5073_, 1);
v___y_5077_ = v_val_5084_;
goto v___jp_5076_;
}
v___jp_5076_:
{
lean_object* v___f_5078_; lean_object* v___x_5079_; 
lean_inc_ref(v_env_5072_);
v___f_5078_ = lean_alloc_closure((void*)(l_LeanExport_dumpEnv___lam__0___boxed), 6, 3);
lean_closure_set(v___f_5078_, 0, v_env_5072_);
lean_closure_set(v___f_5078_, 1, v_cliOptions_5074_);
lean_closure_set(v___f_5078_, 2, v___y_5077_);
v___x_5079_ = l_LeanExport_M_run___redArg(v_env_5072_, v___f_5078_);
return v___x_5079_;
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_dumpEnv___boxed(lean_object* v_env_5085_, lean_object* v_constants_x3f_5086_, lean_object* v_cliOptions_5087_, lean_object* v_a_5088_){
_start:
{
lean_object* v_res_5089_; 
v_res_5089_ = l_LeanExport_dumpEnv(v_env_5085_, v_constants_x3f_5086_, v_cliOptions_5087_);
return v_res_5089_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(lean_object* v_as_5090_, lean_object* v_as_x27_5091_, lean_object* v_b_5092_, lean_object* v_a_5093_, lean_object* v___y_5094_, lean_object* v___y_5095_){
_start:
{
lean_object* v___x_5097_; 
v___x_5097_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___redArg(v_as_x27_5091_, v_b_5092_, v___y_5094_, v___y_5095_);
return v___x_5097_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0___boxed(lean_object* v_as_5098_, lean_object* v_as_x27_5099_, lean_object* v_b_5100_, lean_object* v_a_5101_, lean_object* v___y_5102_, lean_object* v___y_5103_, lean_object* v___y_5104_){
_start:
{
lean_object* v_res_5105_; 
v_res_5105_ = l_List_forIn_x27_loop___at___00LeanExport_dumpEnv_spec__0(v_as_5098_, v_as_x27_5099_, v_b_5100_, v_a_5101_, v___y_5102_, v___y_5103_);
lean_dec_ref(v___y_5102_);
lean_dec(v_as_x27_5099_);
lean_dec(v_as_5098_);
return v_res_5105_;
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
