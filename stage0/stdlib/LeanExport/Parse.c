// Lean compiler output
// Module: LeanExport.Parse
// Imports: public import Std.Data.HashMap public import Lean.Declaration import LeanExport.Scan.Scanner import Init.System.IO import Init.Data.ToString.Macro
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
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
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
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_LeanExport_Scan_ScanErr_render(lean_object*);
lean_object* l_Lean_Level_imax___override(lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_Level_max___override(lean_object*, lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedModeledRecursor_default;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_ModeledRecursor_ofRecursorVal(lean_object*);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_ByteArray_empty;
size_t lean_sarray_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_LeanExport_Scan_scanLineFwd(lean_object*, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_lit___override(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
extern lean_object* l_Lean_instInhabitedInductiveVal_default;
lean_object* l_Lean_ModeledInductiveDecl_withModelGroups_x3f(lean_object*, lean_object*);
uint8_t l_LeanExport_Scan_newlineFrom(lean_object*, size_t);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
uint8_t l_ByteArray_isEmpty(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_hash___override___boxed(lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_instInhabitedExportedEnv_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_instInhabitedExportedEnv_default___closed__0;
static lean_once_cell_t l_LeanExport_instInhabitedExportedEnv_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_instInhabitedExportedEnv_default___closed__1;
static const lean_array_object l_LeanExport_instInhabitedExportedEnv_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_instInhabitedExportedEnv_default___closed__2 = (const lean_object*)&l_LeanExport_instInhabitedExportedEnv_default___closed__2_value;
static lean_once_cell_t l_LeanExport_instInhabitedExportedEnv_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_instInhabitedExportedEnv_default___closed__3;
LEAN_EXPORT lean_object* l_LeanExport_instInhabitedExportedEnv_default;
LEAN_EXPORT lean_object* l_LeanExport_instInhabitedExportedEnv;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "line "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Name not found "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Name index "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = " out of order, expected "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Level not found "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Level index "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Expr not found "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Expr index "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__0_value;
static const lean_closure_object l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_hash___override___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Duplicate declaration: "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNames_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNames_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getNames___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_LeanExport_Parse_0__LeanExport_Scan_BinderInfoRec_toBinderInfo(uint8_t);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Scan_BinderInfoRec_toBinderInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_nameOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_nameOf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_levelOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_levelOf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_exprOf_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_exprOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_exprOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_exprOf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductType(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductType___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductCtor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductCtor___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductRec_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductRec_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductRec(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductRec___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___closed__0 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___closed__0_value;
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "' is not a constructor of the block"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___closed__1 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LeanExport.Parse"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__0 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__0_value;
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "_private.LeanExport.Parse.0.LeanExport.Parse.addModel"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__1 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__1_value;
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__2 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__2_value;
static lean_once_cell_t l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__3;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5___closed__0;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "the model of '"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "' does not have a term for each of its constants"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "an inductive block with a model has no types"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__2_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addModel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "safe"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Unknown safety parameter: "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "an inductive block without a model has facts"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "the `meta` header may only be the first line"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "the first line must be the `meta` header"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_feed(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_feed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT size_t l___private_LeanExport_Parse_0__LeanExport_Parse_chunkSize;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(1048576ULL)}};
LEAN_EXPORT const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop___boxed__const__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_LeanExport_parseStream___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_LeanExport_parseStream___closed__0 = (const lean_object*)&l_LeanExport_parseStream___closed__0_value;
static const lean_array_object l_LeanExport_parseStream___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_LeanExport_parseStream___closed__1 = (const lean_object*)&l_LeanExport_parseStream___closed__1_value;
static const lean_array_object l_LeanExport_parseStream___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_parseStream___closed__2 = (const lean_object*)&l_LeanExport_parseStream___closed__2_value;
static lean_once_cell_t l_LeanExport_parseStream___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_parseStream___closed__3;
LEAN_EXPORT lean_object* l_LeanExport_parseStream(lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_parseStream___boxed(lean_object*, lean_object*);
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv_default___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv_default___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_LeanExport_instInhabitedExportedEnv_default___closed__0, &l_LeanExport_instInhabitedExportedEnv_default___closed__0_once, _init_l_LeanExport_instInhabitedExportedEnv_default___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv_default___closed__3(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_9_ = ((lean_object*)(l_LeanExport_instInhabitedExportedEnv_default___closed__2));
v___x_10_ = lean_obj_once(&l_LeanExport_instInhabitedExportedEnv_default___closed__1, &l_LeanExport_instInhabitedExportedEnv_default___closed__1_once, _init_l_LeanExport_instInhabitedExportedEnv_default___closed__1);
v___x_11_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
lean_ctor_set(v___x_11_, 1, v___x_9_);
lean_ctor_set(v___x_11_, 2, v___x_10_);
lean_ctor_set(v___x_11_, 3, v___x_10_);
return v___x_11_;
}
}
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv_default(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_obj_once(&l_LeanExport_instInhabitedExportedEnv_default___closed__3, &l_LeanExport_instInhabitedExportedEnv_default___closed__3_once, _init_l_LeanExport_instInhabitedExportedEnv_default___closed__3);
return v___x_12_;
}
}
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv(void){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = l_LeanExport_instInhabitedExportedEnv_default;
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(lean_object* v_msg_16_, lean_object* v_a_17_){
_start:
{
lean_object* v_lineNo_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v_lineNo_19_ = lean_ctor_get(v_a_17_, 7);
v___x_20_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___closed__0));
v___x_21_ = l_Nat_reprFast(v_lineNo_19_);
v___x_22_ = lean_string_append(v___x_20_, v___x_21_);
lean_dec_ref(v___x_21_);
v___x_23_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___closed__1));
v___x_24_ = lean_string_append(v___x_22_, v___x_23_);
v___x_25_ = lean_string_append(v___x_24_, v_msg_16_);
v___x_26_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_26_, 0, v___x_25_);
v___x_27_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_27_, 0, v___x_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___boxed(lean_object* v_msg_28_, lean_object* v_a_29_, lean_object* v_a_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v_msg_28_, v_a_29_);
lean_dec_ref(v_a_29_);
lean_dec_ref(v_msg_28_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail(lean_object* v_00_u03b1_32_, lean_object* v_msg_33_, lean_object* v_a_34_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v_msg_33_, v_a_34_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___boxed(lean_object* v_00_u03b1_37_, lean_object* v_msg_38_, lean_object* v_a_39_, lean_object* v_a_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail(v_00_u03b1_37_, v_msg_38_, v_a_39_);
lean_dec_ref(v_a_39_);
lean_dec_ref(v_msg_38_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName(lean_object* v_nidx_43_, lean_object* v_a_44_){
_start:
{
lean_object* v_names_46_; lean_object* v___x_47_; uint8_t v___x_48_; 
v_names_46_ = lean_ctor_get(v_a_44_, 0);
v___x_47_ = lean_array_get_size(v_names_46_);
v___x_48_ = lean_nat_dec_lt(v_nidx_43_, v___x_47_);
if (v___x_48_ == 0)
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_49_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_50_ = l_Nat_reprFast(v_nidx_43_);
v___x_51_ = lean_string_append(v___x_49_, v___x_50_);
lean_dec_ref(v___x_50_);
v___x_52_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_51_, v_a_44_);
lean_dec_ref(v_a_44_);
lean_dec_ref(v___x_51_);
return v___x_52_;
}
else
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_53_ = lean_array_fget(v_names_46_, v_nidx_43_);
v___x_54_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_54_, 0, v___x_53_);
lean_ctor_set(v___x_54_, 1, v_a_44_);
v___x_55_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_55_, 0, v___x_54_);
return v___x_55_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName___boxed(lean_object* v_nidx_56_, lean_object* v_a_57_, lean_object* v_a_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getName(v_nidx_56_, v_a_57_);
lean_dec(v_nidx_56_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName(lean_object* v_nidx_62_, lean_object* v_n_63_, lean_object* v_a_64_){
_start:
{
lean_object* v_names_67_; lean_object* v_levels_68_; lean_object* v_exprs_69_; lean_object* v_constMap_70_; lean_object* v_constOrder_71_; lean_object* v_models_72_; lean_object* v_facts_73_; lean_object* v_lineNo_74_; lean_object* v_names_80_; lean_object* v_levels_81_; lean_object* v_exprs_82_; lean_object* v_constMap_83_; lean_object* v_constOrder_84_; lean_object* v_models_85_; lean_object* v_facts_86_; lean_object* v_lineNo_87_; lean_object* v___x_88_; uint8_t v___x_89_; 
v_names_80_ = lean_ctor_get(v_a_64_, 0);
v_levels_81_ = lean_ctor_get(v_a_64_, 1);
v_exprs_82_ = lean_ctor_get(v_a_64_, 2);
v_constMap_83_ = lean_ctor_get(v_a_64_, 3);
v_constOrder_84_ = lean_ctor_get(v_a_64_, 4);
v_models_85_ = lean_ctor_get(v_a_64_, 5);
v_facts_86_ = lean_ctor_get(v_a_64_, 6);
v_lineNo_87_ = lean_ctor_get(v_a_64_, 7);
v___x_88_ = lean_array_get_size(v_names_80_);
v___x_89_ = lean_nat_dec_eq(v_nidx_62_, v___x_88_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
lean_dec(v_n_63_);
v___x_90_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0));
v___x_91_ = l_Nat_reprFast(v_nidx_62_);
v___x_92_ = lean_string_append(v___x_90_, v___x_91_);
lean_dec_ref(v___x_91_);
v___x_93_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_94_ = lean_string_append(v___x_92_, v___x_93_);
v___x_95_ = l_Nat_reprFast(v___x_88_);
v___x_96_ = lean_string_append(v___x_94_, v___x_95_);
lean_dec_ref(v___x_95_);
v___x_97_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_96_, v_a_64_);
lean_dec_ref(v_a_64_);
lean_dec_ref(v___x_96_);
return v___x_97_;
}
else
{
lean_inc(v_lineNo_87_);
lean_inc_ref(v_facts_86_);
lean_inc_ref(v_models_85_);
lean_inc_ref(v_constOrder_84_);
lean_inc_ref(v_constMap_83_);
lean_inc_ref(v_exprs_82_);
lean_inc_ref(v_levels_81_);
lean_inc_ref(v_names_80_);
lean_dec_ref(v_a_64_);
v_names_67_ = v_names_80_;
v_levels_68_ = v_levels_81_;
v_exprs_69_ = v_exprs_82_;
v_constMap_70_ = v_constMap_83_;
v_constOrder_71_ = v_constOrder_84_;
v_models_72_ = v_models_85_;
v_facts_73_ = v_facts_86_;
v_lineNo_74_ = v_lineNo_87_;
goto v___jp_66_;
}
v___jp_66_:
{
lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_75_ = lean_box(0);
v___x_76_ = lean_array_push(v_names_67_, v_n_63_);
v___x_77_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_77_, 0, v___x_76_);
lean_ctor_set(v___x_77_, 1, v_levels_68_);
lean_ctor_set(v___x_77_, 2, v_exprs_69_);
lean_ctor_set(v___x_77_, 3, v_constMap_70_);
lean_ctor_set(v___x_77_, 4, v_constOrder_71_);
lean_ctor_set(v___x_77_, 5, v_models_72_);
lean_ctor_set(v___x_77_, 6, v_facts_73_);
lean_ctor_set(v___x_77_, 7, v_lineNo_74_);
v___x_78_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_78_, 0, v___x_75_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
v___x_79_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
return v___x_79_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName___boxed(lean_object* v_nidx_98_, lean_object* v_n_99_, lean_object* v_a_100_, lean_object* v_a_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addName(v_nidx_98_, v_n_99_, v_a_100_);
lean_dec(v_nidx_98_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel(lean_object* v_uidx_104_, lean_object* v_a_105_){
_start:
{
lean_object* v_levels_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v_levels_107_ = lean_ctor_get(v_a_105_, 1);
v___x_108_ = lean_array_get_size(v_levels_107_);
v___x_109_ = lean_nat_dec_lt(v_uidx_104_, v___x_108_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_110_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_111_ = l_Nat_reprFast(v_uidx_104_);
v___x_112_ = lean_string_append(v___x_110_, v___x_111_);
lean_dec_ref(v___x_111_);
v___x_113_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_112_, v_a_105_);
lean_dec_ref(v_a_105_);
lean_dec_ref(v___x_112_);
return v___x_113_;
}
else
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_114_ = lean_array_fget(v_levels_107_, v_uidx_104_);
v___x_115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_114_);
lean_ctor_set(v___x_115_, 1, v_a_105_);
v___x_116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_116_, 0, v___x_115_);
return v___x_116_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___boxed(lean_object* v_uidx_117_, lean_object* v_a_118_, lean_object* v_a_119_){
_start:
{
lean_object* v_res_120_; 
v_res_120_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel(v_uidx_117_, v_a_118_);
lean_dec(v_uidx_117_);
return v_res_120_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel(lean_object* v_uidx_122_, lean_object* v_l_123_, lean_object* v_a_124_){
_start:
{
lean_object* v_names_127_; lean_object* v_levels_128_; lean_object* v_exprs_129_; lean_object* v_constMap_130_; lean_object* v_constOrder_131_; lean_object* v_models_132_; lean_object* v_facts_133_; lean_object* v_lineNo_134_; lean_object* v_names_140_; lean_object* v_levels_141_; lean_object* v_exprs_142_; lean_object* v_constMap_143_; lean_object* v_constOrder_144_; lean_object* v_models_145_; lean_object* v_facts_146_; lean_object* v_lineNo_147_; lean_object* v___x_148_; uint8_t v___x_149_; 
v_names_140_ = lean_ctor_get(v_a_124_, 0);
v_levels_141_ = lean_ctor_get(v_a_124_, 1);
v_exprs_142_ = lean_ctor_get(v_a_124_, 2);
v_constMap_143_ = lean_ctor_get(v_a_124_, 3);
v_constOrder_144_ = lean_ctor_get(v_a_124_, 4);
v_models_145_ = lean_ctor_get(v_a_124_, 5);
v_facts_146_ = lean_ctor_get(v_a_124_, 6);
v_lineNo_147_ = lean_ctor_get(v_a_124_, 7);
v___x_148_ = lean_array_get_size(v_levels_141_);
v___x_149_ = lean_nat_dec_eq(v_uidx_122_, v___x_148_);
if (v___x_149_ == 0)
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; 
lean_dec(v_l_123_);
v___x_150_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0));
v___x_151_ = l_Nat_reprFast(v_uidx_122_);
v___x_152_ = lean_string_append(v___x_150_, v___x_151_);
lean_dec_ref(v___x_151_);
v___x_153_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_154_ = lean_string_append(v___x_152_, v___x_153_);
v___x_155_ = l_Nat_reprFast(v___x_148_);
v___x_156_ = lean_string_append(v___x_154_, v___x_155_);
lean_dec_ref(v___x_155_);
v___x_157_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_156_, v_a_124_);
lean_dec_ref(v_a_124_);
lean_dec_ref(v___x_156_);
return v___x_157_;
}
else
{
lean_inc(v_lineNo_147_);
lean_inc_ref(v_facts_146_);
lean_inc_ref(v_models_145_);
lean_inc_ref(v_constOrder_144_);
lean_inc_ref(v_constMap_143_);
lean_inc_ref(v_exprs_142_);
lean_inc_ref(v_levels_141_);
lean_inc_ref(v_names_140_);
lean_dec_ref(v_a_124_);
v_names_127_ = v_names_140_;
v_levels_128_ = v_levels_141_;
v_exprs_129_ = v_exprs_142_;
v_constMap_130_ = v_constMap_143_;
v_constOrder_131_ = v_constOrder_144_;
v_models_132_ = v_models_145_;
v_facts_133_ = v_facts_146_;
v_lineNo_134_ = v_lineNo_147_;
goto v___jp_126_;
}
v___jp_126_:
{
lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_135_ = lean_box(0);
v___x_136_ = lean_array_push(v_levels_128_, v_l_123_);
v___x_137_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_137_, 0, v_names_127_);
lean_ctor_set(v___x_137_, 1, v___x_136_);
lean_ctor_set(v___x_137_, 2, v_exprs_129_);
lean_ctor_set(v___x_137_, 3, v_constMap_130_);
lean_ctor_set(v___x_137_, 4, v_constOrder_131_);
lean_ctor_set(v___x_137_, 5, v_models_132_);
lean_ctor_set(v___x_137_, 6, v_facts_133_);
lean_ctor_set(v___x_137_, 7, v_lineNo_134_);
v___x_138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_138_, 0, v___x_135_);
lean_ctor_set(v___x_138_, 1, v___x_137_);
v___x_139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_139_, 0, v___x_138_);
return v___x_139_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___boxed(lean_object* v_uidx_158_, lean_object* v_l_159_, lean_object* v_a_160_, lean_object* v_a_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel(v_uidx_158_, v_l_159_, v_a_160_);
lean_dec(v_uidx_158_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr(lean_object* v_eidx_164_, lean_object* v_a_165_){
_start:
{
lean_object* v_exprs_167_; lean_object* v___x_168_; uint8_t v___x_169_; 
v_exprs_167_ = lean_ctor_get(v_a_165_, 2);
v___x_168_ = lean_array_get_size(v_exprs_167_);
v___x_169_ = lean_nat_dec_lt(v_eidx_164_, v___x_168_);
if (v___x_169_ == 0)
{
lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_170_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_171_ = l_Nat_reprFast(v_eidx_164_);
v___x_172_ = lean_string_append(v___x_170_, v___x_171_);
lean_dec_ref(v___x_171_);
v___x_173_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_172_, v_a_165_);
lean_dec_ref(v_a_165_);
lean_dec_ref(v___x_172_);
return v___x_173_;
}
else
{
lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_174_ = lean_array_fget(v_exprs_167_, v_eidx_164_);
v___x_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_175_, 0, v___x_174_);
lean_ctor_set(v___x_175_, 1, v_a_165_);
v___x_176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
return v___x_176_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___boxed(lean_object* v_eidx_177_, lean_object* v_a_178_, lean_object* v_a_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr(v_eidx_177_, v_a_178_);
lean_dec(v_eidx_177_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr(lean_object* v_eidx_182_, lean_object* v_e_183_, lean_object* v_a_184_){
_start:
{
lean_object* v_names_187_; lean_object* v_levels_188_; lean_object* v_exprs_189_; lean_object* v_constMap_190_; lean_object* v_constOrder_191_; lean_object* v_models_192_; lean_object* v_facts_193_; lean_object* v_lineNo_194_; lean_object* v_names_200_; lean_object* v_levels_201_; lean_object* v_exprs_202_; lean_object* v_constMap_203_; lean_object* v_constOrder_204_; lean_object* v_models_205_; lean_object* v_facts_206_; lean_object* v_lineNo_207_; lean_object* v___x_208_; uint8_t v___x_209_; 
v_names_200_ = lean_ctor_get(v_a_184_, 0);
v_levels_201_ = lean_ctor_get(v_a_184_, 1);
v_exprs_202_ = lean_ctor_get(v_a_184_, 2);
v_constMap_203_ = lean_ctor_get(v_a_184_, 3);
v_constOrder_204_ = lean_ctor_get(v_a_184_, 4);
v_models_205_ = lean_ctor_get(v_a_184_, 5);
v_facts_206_ = lean_ctor_get(v_a_184_, 6);
v_lineNo_207_ = lean_ctor_get(v_a_184_, 7);
v___x_208_ = lean_array_get_size(v_exprs_202_);
v___x_209_ = lean_nat_dec_eq(v_eidx_182_, v___x_208_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
lean_dec_ref(v_e_183_);
v___x_210_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_211_ = l_Nat_reprFast(v_eidx_182_);
v___x_212_ = lean_string_append(v___x_210_, v___x_211_);
lean_dec_ref(v___x_211_);
v___x_213_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_214_ = lean_string_append(v___x_212_, v___x_213_);
v___x_215_ = l_Nat_reprFast(v___x_208_);
v___x_216_ = lean_string_append(v___x_214_, v___x_215_);
lean_dec_ref(v___x_215_);
v___x_217_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_216_, v_a_184_);
lean_dec_ref(v_a_184_);
lean_dec_ref(v___x_216_);
return v___x_217_;
}
else
{
lean_inc(v_lineNo_207_);
lean_inc_ref(v_facts_206_);
lean_inc_ref(v_models_205_);
lean_inc_ref(v_constOrder_204_);
lean_inc_ref(v_constMap_203_);
lean_inc_ref(v_exprs_202_);
lean_inc_ref(v_levels_201_);
lean_inc_ref(v_names_200_);
lean_dec_ref(v_a_184_);
v_names_187_ = v_names_200_;
v_levels_188_ = v_levels_201_;
v_exprs_189_ = v_exprs_202_;
v_constMap_190_ = v_constMap_203_;
v_constOrder_191_ = v_constOrder_204_;
v_models_192_ = v_models_205_;
v_facts_193_ = v_facts_206_;
v_lineNo_194_ = v_lineNo_207_;
goto v___jp_186_;
}
v___jp_186_:
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_195_ = lean_box(0);
v___x_196_ = lean_array_push(v_exprs_189_, v_e_183_);
v___x_197_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_197_, 0, v_names_187_);
lean_ctor_set(v___x_197_, 1, v_levels_188_);
lean_ctor_set(v___x_197_, 2, v___x_196_);
lean_ctor_set(v___x_197_, 3, v_constMap_190_);
lean_ctor_set(v___x_197_, 4, v_constOrder_191_);
lean_ctor_set(v___x_197_, 5, v_models_192_);
lean_ctor_set(v___x_197_, 6, v_facts_193_);
lean_ctor_set(v___x_197_, 7, v_lineNo_194_);
v___x_198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_198_, 0, v___x_195_);
lean_ctor_set(v___x_198_, 1, v___x_197_);
v___x_199_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_199_, 0, v___x_198_);
return v___x_199_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___boxed(lean_object* v_eidx_218_, lean_object* v_e_219_, lean_object* v_a_220_, lean_object* v_a_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr(v_eidx_218_, v_e_219_, v_a_220_);
lean_dec(v_eidx_218_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst(lean_object* v_name_226_, lean_object* v_d_227_, lean_object* v_a_228_){
_start:
{
lean_object* v_names_230_; lean_object* v_levels_231_; lean_object* v_exprs_232_; lean_object* v_constMap_233_; lean_object* v_constOrder_234_; lean_object* v_models_235_; lean_object* v_facts_236_; lean_object* v_lineNo_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v_names_241_; lean_object* v_levels_242_; lean_object* v_exprs_243_; lean_object* v_constMap_244_; lean_object* v_constOrder_245_; lean_object* v_models_246_; lean_object* v_facts_247_; lean_object* v_lineNo_248_; uint8_t v___x_255_; 
v_names_230_ = lean_ctor_get(v_a_228_, 0);
v_levels_231_ = lean_ctor_get(v_a_228_, 1);
v_exprs_232_ = lean_ctor_get(v_a_228_, 2);
v_constMap_233_ = lean_ctor_get(v_a_228_, 3);
v_constOrder_234_ = lean_ctor_get(v_a_228_, 4);
v_models_235_ = lean_ctor_get(v_a_228_, 5);
v_facts_236_ = lean_ctor_get(v_a_228_, 6);
v_lineNo_237_ = lean_ctor_get(v_a_228_, 7);
v___x_238_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__0));
v___x_239_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__1));
lean_inc(v_name_226_);
v___x_255_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_238_, v___x_239_, v_constMap_233_, v_name_226_);
if (v___x_255_ == 0)
{
lean_inc(v_lineNo_237_);
lean_inc_ref(v_facts_236_);
lean_inc_ref(v_models_235_);
lean_inc_ref(v_constOrder_234_);
lean_inc_ref(v_constMap_233_);
lean_inc_ref(v_exprs_232_);
lean_inc_ref(v_levels_231_);
lean_inc_ref(v_names_230_);
lean_dec_ref(v_a_228_);
v_names_241_ = v_names_230_;
v_levels_242_ = v_levels_231_;
v_exprs_243_ = v_exprs_232_;
v_constMap_244_ = v_constMap_233_;
v_constOrder_245_ = v_constOrder_234_;
v_models_246_ = v_models_235_;
v_facts_247_ = v_facts_236_;
v_lineNo_248_ = v_lineNo_237_;
goto v___jp_240_;
}
else
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
lean_dec_ref(v_d_227_);
v___x_256_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_257_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_226_, v___x_255_);
v___x_258_ = lean_string_append(v___x_256_, v___x_257_);
lean_dec_ref(v___x_257_);
v___x_259_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_258_, v_a_228_);
lean_dec_ref(v_a_228_);
lean_dec_ref(v___x_258_);
return v___x_259_;
}
v___jp_240_:
{
lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_249_ = lean_box(0);
lean_inc(v_name_226_);
v___x_250_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_238_, v___x_239_, v_constMap_244_, v_name_226_, v_d_227_);
v___x_251_ = lean_array_push(v_constOrder_245_, v_name_226_);
v___x_252_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_252_, 0, v_names_241_);
lean_ctor_set(v___x_252_, 1, v_levels_242_);
lean_ctor_set(v___x_252_, 2, v_exprs_243_);
lean_ctor_set(v___x_252_, 3, v___x_250_);
lean_ctor_set(v___x_252_, 4, v___x_251_);
lean_ctor_set(v___x_252_, 5, v_models_246_);
lean_ctor_set(v___x_252_, 6, v_facts_247_);
lean_ctor_set(v___x_252_, 7, v_lineNo_248_);
v___x_253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_249_);
lean_ctor_set(v___x_253_, 1, v___x_252_);
v___x_254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
return v___x_254_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___boxed(lean_object* v_name_260_, lean_object* v_d_261_, lean_object* v_a_262_, lean_object* v_a_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addConst(v_name_260_, v_d_261_, v_a_262_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNames_spec__0(lean_object* v_x_265_, lean_object* v_x_266_, lean_object* v___y_267_){
_start:
{
if (lean_obj_tag(v_x_265_) == 0)
{
lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_269_ = l_List_reverse___redArg(v_x_266_);
v___x_270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
lean_ctor_set(v___x_270_, 1, v___y_267_);
v___x_271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_271_, 0, v___x_270_);
return v___x_271_;
}
else
{
lean_object* v_head_272_; lean_object* v_tail_273_; lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_300_; 
v_head_272_ = lean_ctor_get(v_x_265_, 0);
v_tail_273_ = lean_ctor_get(v_x_265_, 1);
v_isSharedCheck_300_ = !lean_is_exclusive(v_x_265_);
if (v_isSharedCheck_300_ == 0)
{
v___x_275_ = v_x_265_;
v_isShared_276_ = v_isSharedCheck_300_;
goto v_resetjp_274_;
}
else
{
lean_inc(v_tail_273_);
lean_inc(v_head_272_);
lean_dec(v_x_265_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_300_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
lean_object* v_fst_278_; lean_object* v_snd_279_; lean_object* v_names_284_; lean_object* v___x_285_; uint8_t v___x_286_; 
v_names_284_ = lean_ctor_get(v___y_267_, 0);
v___x_285_ = lean_array_get_size(v_names_284_);
v___x_286_ = lean_nat_dec_lt(v_head_272_, v___x_285_);
if (v___x_286_ == 0)
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v_a_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_298_; 
lean_del_object(v___x_275_);
lean_dec(v_tail_273_);
lean_dec(v_x_266_);
v___x_287_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_288_ = l_Nat_reprFast(v_head_272_);
lean_dec(v_head_272_);
v___x_289_ = lean_string_append(v___x_287_, v___x_288_);
lean_dec_ref(v___x_288_);
v___x_290_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_289_, v___y_267_);
lean_dec_ref(v___y_267_);
lean_dec_ref(v___x_289_);
v_a_291_ = lean_ctor_get(v___x_290_, 0);
v_isSharedCheck_298_ = !lean_is_exclusive(v___x_290_);
if (v_isSharedCheck_298_ == 0)
{
v___x_293_ = v___x_290_;
v_isShared_294_ = v_isSharedCheck_298_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_a_291_);
lean_dec(v___x_290_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_298_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v___x_296_; 
if (v_isShared_294_ == 0)
{
v___x_296_ = v___x_293_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v_a_291_);
v___x_296_ = v_reuseFailAlloc_297_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
return v___x_296_;
}
}
}
else
{
lean_object* v___x_299_; 
v___x_299_ = lean_array_fget(v_names_284_, v_head_272_);
lean_dec(v_head_272_);
v_fst_278_ = v___x_299_;
v_snd_279_ = v___y_267_;
goto v___jp_277_;
}
v___jp_277_:
{
lean_object* v___x_281_; 
if (v_isShared_276_ == 0)
{
lean_ctor_set(v___x_275_, 1, v_x_266_);
lean_ctor_set(v___x_275_, 0, v_fst_278_);
v___x_281_ = v___x_275_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_fst_278_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v_x_266_);
v___x_281_ = v_reuseFailAlloc_283_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
v_x_265_ = v_tail_273_;
v_x_266_ = v___x_281_;
v___y_267_ = v_snd_279_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNames_spec__0___boxed(lean_object* v_x_301_, lean_object* v_x_302_, lean_object* v___y_303_, lean_object* v___y_304_){
_start:
{
lean_object* v_res_305_; 
v_res_305_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNames_spec__0(v_x_301_, v_x_302_, v___y_303_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(lean_object* v_idxs_306_, lean_object* v_a_307_){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_box(0);
v___x_310_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNames_spec__0(v_idxs_306_, v___x_309_, v_a_307_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getNames___boxed(lean_object* v_idxs_311_, lean_object* v_a_312_, lean_object* v_a_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(v_idxs_311_, v_a_312_);
return v_res_314_;
}
}
LEAN_EXPORT uint8_t l___private_LeanExport_Parse_0__LeanExport_Scan_BinderInfoRec_toBinderInfo(uint8_t v_x_315_){
_start:
{
switch(v_x_315_)
{
case 0:
{
uint8_t v___x_316_; 
v___x_316_ = 0;
return v___x_316_;
}
case 1:
{
uint8_t v___x_317_; 
v___x_317_ = 1;
return v___x_317_;
}
case 2:
{
uint8_t v___x_318_; 
v___x_318_ = 2;
return v___x_318_;
}
default: 
{
uint8_t v___x_319_; 
v___x_319_ = 3;
return v___x_319_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Scan_BinderInfoRec_toBinderInfo___boxed(lean_object* v_x_320_){
_start:
{
uint8_t v_x_32__boxed_321_; uint8_t v_res_322_; lean_object* v_r_323_; 
v_x_32__boxed_321_ = lean_unbox(v_x_320_);
v_res_322_ = l___private_LeanExport_Parse_0__LeanExport_Scan_BinderInfoRec_toBinderInfo(v_x_32__boxed_321_);
v_r_323_ = lean_box(v_res_322_);
return v_r_323_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_nameOf(lean_object* v_x_324_, lean_object* v_a_325_){
_start:
{
if (lean_obj_tag(v_x_324_) == 0)
{
lean_object* v_pre_327_; lean_object* v_s_328_; lean_object* v___x_330_; uint8_t v_isShared_331_; uint8_t v_isSharedCheck_348_; 
v_pre_327_ = lean_ctor_get(v_x_324_, 0);
v_s_328_ = lean_ctor_get(v_x_324_, 1);
v_isSharedCheck_348_ = !lean_is_exclusive(v_x_324_);
if (v_isSharedCheck_348_ == 0)
{
v___x_330_ = v_x_324_;
v_isShared_331_ = v_isSharedCheck_348_;
goto v_resetjp_329_;
}
else
{
lean_inc(v_s_328_);
lean_inc(v_pre_327_);
lean_dec(v_x_324_);
v___x_330_ = lean_box(0);
v_isShared_331_ = v_isSharedCheck_348_;
goto v_resetjp_329_;
}
v_resetjp_329_:
{
lean_object* v_fst_333_; lean_object* v_snd_334_; lean_object* v_names_340_; lean_object* v___x_341_; uint8_t v___x_342_; 
v_names_340_ = lean_ctor_get(v_a_325_, 0);
v___x_341_ = lean_array_get_size(v_names_340_);
v___x_342_ = lean_nat_dec_lt(v_pre_327_, v___x_341_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
lean_del_object(v___x_330_);
lean_dec_ref(v_s_328_);
v___x_343_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_344_ = l_Nat_reprFast(v_pre_327_);
lean_dec(v_pre_327_);
v___x_345_ = lean_string_append(v___x_343_, v___x_344_);
lean_dec_ref(v___x_344_);
v___x_346_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_345_, v_a_325_);
lean_dec_ref(v_a_325_);
lean_dec_ref(v___x_345_);
return v___x_346_;
}
else
{
lean_object* v___x_347_; 
v___x_347_ = lean_array_fget(v_names_340_, v_pre_327_);
lean_dec(v_pre_327_);
v_fst_333_ = v___x_347_;
v_snd_334_ = v_a_325_;
goto v___jp_332_;
}
v___jp_332_:
{
lean_object* v___x_335_; lean_object* v___x_337_; 
v___x_335_ = l_Lean_Name_str___override(v_fst_333_, v_s_328_);
if (v_isShared_331_ == 0)
{
lean_ctor_set(v___x_330_, 1, v_snd_334_);
lean_ctor_set(v___x_330_, 0, v___x_335_);
v___x_337_ = v___x_330_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v___x_335_);
lean_ctor_set(v_reuseFailAlloc_339_, 1, v_snd_334_);
v___x_337_ = v_reuseFailAlloc_339_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
lean_object* v___x_338_; 
v___x_338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_338_, 0, v___x_337_);
return v___x_338_;
}
}
}
}
else
{
lean_object* v_pre_349_; lean_object* v_n_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_370_; 
v_pre_349_ = lean_ctor_get(v_x_324_, 0);
v_n_350_ = lean_ctor_get(v_x_324_, 1);
v_isSharedCheck_370_ = !lean_is_exclusive(v_x_324_);
if (v_isSharedCheck_370_ == 0)
{
v___x_352_ = v_x_324_;
v_isShared_353_ = v_isSharedCheck_370_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_n_350_);
lean_inc(v_pre_349_);
lean_dec(v_x_324_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_370_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v_fst_355_; lean_object* v_snd_356_; lean_object* v_names_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v_names_362_ = lean_ctor_get(v_a_325_, 0);
v___x_363_ = lean_array_get_size(v_names_362_);
v___x_364_ = lean_nat_dec_lt(v_pre_349_, v___x_363_);
if (v___x_364_ == 0)
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
lean_del_object(v___x_352_);
lean_dec(v_n_350_);
v___x_365_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_366_ = l_Nat_reprFast(v_pre_349_);
lean_dec(v_pre_349_);
v___x_367_ = lean_string_append(v___x_365_, v___x_366_);
lean_dec_ref(v___x_366_);
v___x_368_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_367_, v_a_325_);
lean_dec_ref(v_a_325_);
lean_dec_ref(v___x_367_);
return v___x_368_;
}
else
{
lean_object* v___x_369_; 
v___x_369_ = lean_array_fget(v_names_362_, v_pre_349_);
lean_dec(v_pre_349_);
v_fst_355_ = v___x_369_;
v_snd_356_ = v_a_325_;
goto v___jp_354_;
}
v___jp_354_:
{
lean_object* v___x_357_; lean_object* v___x_359_; 
v___x_357_ = l_Lean_Name_num___override(v_fst_355_, v_n_350_);
if (v_isShared_353_ == 0)
{
lean_ctor_set_tag(v___x_352_, 0);
lean_ctor_set(v___x_352_, 1, v_snd_356_);
lean_ctor_set(v___x_352_, 0, v___x_357_);
v___x_359_ = v___x_352_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v___x_357_);
lean_ctor_set(v_reuseFailAlloc_361_, 1, v_snd_356_);
v___x_359_ = v_reuseFailAlloc_361_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
lean_object* v___x_360_; 
v___x_360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_360_, 0, v___x_359_);
return v___x_360_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_nameOf___boxed(lean_object* v_x_371_, lean_object* v_a_372_, lean_object* v_a_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = l___private_LeanExport_Parse_0__LeanExport_Parse_nameOf(v_x_371_, v_a_372_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_levelOf(lean_object* v_x_375_, lean_object* v_a_376_){
_start:
{
lean_object* v___y_379_; lean_object* v_fst_380_; lean_object* v_snd_381_; lean_object* v_fst_386_; lean_object* v_snd_387_; lean_object* v___y_392_; lean_object* v_fst_393_; lean_object* v_snd_394_; lean_object* v_fst_399_; lean_object* v_snd_400_; 
switch(lean_obj_tag(v_x_375_))
{
case 0:
{
lean_object* v_u_404_; lean_object* v_levels_405_; lean_object* v___x_406_; uint8_t v___x_407_; 
v_u_404_ = lean_ctor_get(v_x_375_, 0);
v_levels_405_ = lean_ctor_get(v_a_376_, 1);
v___x_406_ = lean_array_get_size(v_levels_405_);
v___x_407_ = lean_nat_dec_lt(v_u_404_, v___x_406_);
if (v___x_407_ == 0)
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_408_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_409_ = l_Nat_reprFast(v_u_404_);
v___x_410_ = lean_string_append(v___x_408_, v___x_409_);
lean_dec_ref(v___x_409_);
v___x_411_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_410_, v_a_376_);
lean_dec_ref(v_a_376_);
lean_dec_ref(v___x_410_);
return v___x_411_;
}
else
{
lean_object* v___x_412_; 
v___x_412_ = lean_array_fget(v_levels_405_, v_u_404_);
v_fst_386_ = v___x_412_;
v_snd_387_ = v_a_376_;
goto v___jp_385_;
}
}
case 1:
{
lean_object* v_u_413_; lean_object* v_v_414_; lean_object* v_fst_416_; lean_object* v_snd_417_; lean_object* v_levels_418_; lean_object* v_levels_426_; lean_object* v___x_427_; uint8_t v___x_428_; 
v_u_413_ = lean_ctor_get(v_x_375_, 0);
v_v_414_ = lean_ctor_get(v_x_375_, 1);
v_levels_426_ = lean_ctor_get(v_a_376_, 1);
v___x_427_ = lean_array_get_size(v_levels_426_);
v___x_428_ = lean_nat_dec_lt(v_u_413_, v___x_427_);
if (v___x_428_ == 0)
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; 
v___x_429_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_430_ = l_Nat_reprFast(v_u_413_);
v___x_431_ = lean_string_append(v___x_429_, v___x_430_);
lean_dec_ref(v___x_430_);
v___x_432_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_431_, v_a_376_);
lean_dec_ref(v_a_376_);
lean_dec_ref(v___x_431_);
return v___x_432_;
}
else
{
lean_object* v___x_433_; 
lean_inc_ref(v_levels_426_);
v___x_433_ = lean_array_fget(v_levels_426_, v_u_413_);
v_fst_416_ = v___x_433_;
v_snd_417_ = v_a_376_;
v_levels_418_ = v_levels_426_;
goto v___jp_415_;
}
v___jp_415_:
{
lean_object* v___x_419_; uint8_t v___x_420_; 
v___x_419_ = lean_array_get_size(v_levels_418_);
v___x_420_ = lean_nat_dec_lt(v_v_414_, v___x_419_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; 
lean_dec_ref(v_levels_418_);
lean_dec(v_fst_416_);
v___x_421_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_422_ = l_Nat_reprFast(v_v_414_);
v___x_423_ = lean_string_append(v___x_421_, v___x_422_);
lean_dec_ref(v___x_422_);
v___x_424_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_423_, v_snd_417_);
lean_dec_ref(v_snd_417_);
lean_dec_ref(v___x_423_);
return v___x_424_;
}
else
{
lean_object* v___x_425_; 
v___x_425_ = lean_array_fget(v_levels_418_, v_v_414_);
lean_dec_ref(v_levels_418_);
v___y_392_ = v_fst_416_;
v_fst_393_ = v___x_425_;
v_snd_394_ = v_snd_417_;
goto v___jp_391_;
}
}
}
case 2:
{
lean_object* v_u_434_; lean_object* v_v_435_; lean_object* v_fst_437_; lean_object* v_snd_438_; lean_object* v_levels_439_; lean_object* v_levels_447_; lean_object* v___x_448_; uint8_t v___x_449_; 
v_u_434_ = lean_ctor_get(v_x_375_, 0);
v_v_435_ = lean_ctor_get(v_x_375_, 1);
v_levels_447_ = lean_ctor_get(v_a_376_, 1);
v___x_448_ = lean_array_get_size(v_levels_447_);
v___x_449_ = lean_nat_dec_lt(v_u_434_, v___x_448_);
if (v___x_449_ == 0)
{
lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
v___x_450_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_451_ = l_Nat_reprFast(v_u_434_);
v___x_452_ = lean_string_append(v___x_450_, v___x_451_);
lean_dec_ref(v___x_451_);
v___x_453_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_452_, v_a_376_);
lean_dec_ref(v_a_376_);
lean_dec_ref(v___x_452_);
return v___x_453_;
}
else
{
lean_object* v___x_454_; 
lean_inc_ref(v_levels_447_);
v___x_454_ = lean_array_fget(v_levels_447_, v_u_434_);
v_fst_437_ = v___x_454_;
v_snd_438_ = v_a_376_;
v_levels_439_ = v_levels_447_;
goto v___jp_436_;
}
v___jp_436_:
{
lean_object* v___x_440_; uint8_t v___x_441_; 
v___x_440_ = lean_array_get_size(v_levels_439_);
v___x_441_ = lean_nat_dec_lt(v_v_435_, v___x_440_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
lean_dec_ref(v_levels_439_);
lean_dec(v_fst_437_);
v___x_442_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_443_ = l_Nat_reprFast(v_v_435_);
v___x_444_ = lean_string_append(v___x_442_, v___x_443_);
lean_dec_ref(v___x_443_);
v___x_445_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_444_, v_snd_438_);
lean_dec_ref(v_snd_438_);
lean_dec_ref(v___x_444_);
return v___x_445_;
}
else
{
lean_object* v___x_446_; 
v___x_446_ = lean_array_fget(v_levels_439_, v_v_435_);
lean_dec_ref(v_levels_439_);
v___y_379_ = v_fst_437_;
v_fst_380_ = v___x_446_;
v_snd_381_ = v_snd_438_;
goto v___jp_378_;
}
}
}
default: 
{
lean_object* v_n_455_; lean_object* v_names_456_; lean_object* v___x_457_; uint8_t v___x_458_; 
v_n_455_ = lean_ctor_get(v_x_375_, 0);
v_names_456_ = lean_ctor_get(v_a_376_, 0);
v___x_457_ = lean_array_get_size(v_names_456_);
v___x_458_ = lean_nat_dec_lt(v_n_455_, v___x_457_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v_a_463_; lean_object* v___x_465_; uint8_t v_isShared_466_; uint8_t v_isSharedCheck_470_; 
v___x_459_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_460_ = l_Nat_reprFast(v_n_455_);
v___x_461_ = lean_string_append(v___x_459_, v___x_460_);
lean_dec_ref(v___x_460_);
v___x_462_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_461_, v_a_376_);
lean_dec_ref(v_a_376_);
lean_dec_ref(v___x_461_);
v_a_463_ = lean_ctor_get(v___x_462_, 0);
v_isSharedCheck_470_ = !lean_is_exclusive(v___x_462_);
if (v_isSharedCheck_470_ == 0)
{
v___x_465_ = v___x_462_;
v_isShared_466_ = v_isSharedCheck_470_;
goto v_resetjp_464_;
}
else
{
lean_inc(v_a_463_);
lean_dec(v___x_462_);
v___x_465_ = lean_box(0);
v_isShared_466_ = v_isSharedCheck_470_;
goto v_resetjp_464_;
}
v_resetjp_464_:
{
lean_object* v___x_468_; 
if (v_isShared_466_ == 0)
{
v___x_468_ = v___x_465_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_a_463_);
v___x_468_ = v_reuseFailAlloc_469_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
return v___x_468_;
}
}
}
else
{
lean_object* v___x_471_; 
v___x_471_ = lean_array_fget(v_names_456_, v_n_455_);
v_fst_399_ = v___x_471_;
v_snd_400_ = v_a_376_;
goto v___jp_398_;
}
}
}
v___jp_378_:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_382_ = l_Lean_Level_imax___override(v___y_379_, v_fst_380_);
v___x_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_383_, 0, v___x_382_);
lean_ctor_set(v___x_383_, 1, v_snd_381_);
v___x_384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
return v___x_384_;
}
v___jp_385_:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_388_ = l_Lean_Level_succ___override(v_fst_386_);
v___x_389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_389_, 0, v___x_388_);
lean_ctor_set(v___x_389_, 1, v_snd_387_);
v___x_390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
return v___x_390_;
}
v___jp_391_:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_395_ = l_Lean_Level_max___override(v___y_392_, v_fst_393_);
v___x_396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_396_, 0, v___x_395_);
lean_ctor_set(v___x_396_, 1, v_snd_394_);
v___x_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
return v___x_397_;
}
v___jp_398_:
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_401_ = l_Lean_Level_param___override(v_fst_399_);
v___x_402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_402_, 0, v___x_401_);
lean_ctor_set(v___x_402_, 1, v_snd_400_);
v___x_403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_403_, 0, v___x_402_);
return v___x_403_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_levelOf___boxed(lean_object* v_x_472_, lean_object* v_a_473_, lean_object* v_a_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l___private_LeanExport_Parse_0__LeanExport_Parse_levelOf(v_x_472_, v_a_473_);
lean_dec_ref(v_x_472_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_exprOf_spec__0(lean_object* v_x_476_, lean_object* v_x_477_, lean_object* v___y_478_){
_start:
{
if (lean_obj_tag(v_x_476_) == 0)
{
lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; 
v___x_480_ = l_List_reverse___redArg(v_x_477_);
v___x_481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_481_, 0, v___x_480_);
lean_ctor_set(v___x_481_, 1, v___y_478_);
v___x_482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_482_, 0, v___x_481_);
return v___x_482_;
}
else
{
lean_object* v_head_483_; lean_object* v_tail_484_; lean_object* v___x_486_; uint8_t v_isShared_487_; uint8_t v_isSharedCheck_511_; 
v_head_483_ = lean_ctor_get(v_x_476_, 0);
v_tail_484_ = lean_ctor_get(v_x_476_, 1);
v_isSharedCheck_511_ = !lean_is_exclusive(v_x_476_);
if (v_isSharedCheck_511_ == 0)
{
v___x_486_ = v_x_476_;
v_isShared_487_ = v_isSharedCheck_511_;
goto v_resetjp_485_;
}
else
{
lean_inc(v_tail_484_);
lean_inc(v_head_483_);
lean_dec(v_x_476_);
v___x_486_ = lean_box(0);
v_isShared_487_ = v_isSharedCheck_511_;
goto v_resetjp_485_;
}
v_resetjp_485_:
{
lean_object* v_fst_489_; lean_object* v_snd_490_; lean_object* v_levels_495_; lean_object* v___x_496_; uint8_t v___x_497_; 
v_levels_495_ = lean_ctor_get(v___y_478_, 1);
v___x_496_ = lean_array_get_size(v_levels_495_);
v___x_497_ = lean_nat_dec_lt(v_head_483_, v___x_496_);
if (v___x_497_ == 0)
{
lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v_a_502_; lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_509_; 
lean_del_object(v___x_486_);
lean_dec(v_tail_484_);
lean_dec(v_x_477_);
v___x_498_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_499_ = l_Nat_reprFast(v_head_483_);
lean_dec(v_head_483_);
v___x_500_ = lean_string_append(v___x_498_, v___x_499_);
lean_dec_ref(v___x_499_);
v___x_501_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_500_, v___y_478_);
lean_dec_ref(v___y_478_);
lean_dec_ref(v___x_500_);
v_a_502_ = lean_ctor_get(v___x_501_, 0);
v_isSharedCheck_509_ = !lean_is_exclusive(v___x_501_);
if (v_isSharedCheck_509_ == 0)
{
v___x_504_ = v___x_501_;
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
else
{
lean_inc(v_a_502_);
lean_dec(v___x_501_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_509_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___x_507_; 
if (v_isShared_505_ == 0)
{
v___x_507_ = v___x_504_;
goto v_reusejp_506_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v_a_502_);
v___x_507_ = v_reuseFailAlloc_508_;
goto v_reusejp_506_;
}
v_reusejp_506_:
{
return v___x_507_;
}
}
}
else
{
lean_object* v___x_510_; 
v___x_510_ = lean_array_fget(v_levels_495_, v_head_483_);
lean_dec(v_head_483_);
v_fst_489_ = v___x_510_;
v_snd_490_ = v___y_478_;
goto v___jp_488_;
}
v___jp_488_:
{
lean_object* v___x_492_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v_x_477_);
lean_ctor_set(v___x_486_, 0, v_fst_489_);
v___x_492_ = v___x_486_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v_fst_489_);
lean_ctor_set(v_reuseFailAlloc_494_, 1, v_x_477_);
v___x_492_ = v_reuseFailAlloc_494_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
v_x_476_ = v_tail_484_;
v_x_477_ = v___x_492_;
v___y_478_ = v_snd_490_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_exprOf_spec__0___boxed(lean_object* v_x_512_, lean_object* v_x_513_, lean_object* v___y_514_, lean_object* v___y_515_){
_start:
{
lean_object* v_res_516_; 
v_res_516_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_exprOf_spec__0(v_x_512_, v_x_513_, v___y_514_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_exprOf(lean_object* v_x_517_, lean_object* v_a_518_){
_start:
{
lean_object* v___y_521_; lean_object* v_fst_522_; lean_object* v_snd_523_; lean_object* v_fst_528_; lean_object* v_snd_529_; lean_object* v_fst_534_; lean_object* v_snd_535_; 
switch(lean_obj_tag(v_x_517_))
{
case 0:
{
lean_object* v_k_540_; lean_object* v___x_542_; uint8_t v_isShared_543_; uint8_t v_isSharedCheck_549_; 
v_k_540_ = lean_ctor_get(v_x_517_, 0);
v_isSharedCheck_549_ = !lean_is_exclusive(v_x_517_);
if (v_isSharedCheck_549_ == 0)
{
v___x_542_ = v_x_517_;
v_isShared_543_ = v_isSharedCheck_549_;
goto v_resetjp_541_;
}
else
{
lean_inc(v_k_540_);
lean_dec(v_x_517_);
v___x_542_ = lean_box(0);
v_isShared_543_ = v_isSharedCheck_549_;
goto v_resetjp_541_;
}
v_resetjp_541_:
{
lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_547_; 
v___x_544_ = l_Lean_Expr_bvar___override(v_k_540_);
v___x_545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_545_, 0, v___x_544_);
lean_ctor_set(v___x_545_, 1, v_a_518_);
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 0, v___x_545_);
v___x_547_ = v___x_542_;
goto v_reusejp_546_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v___x_545_);
v___x_547_ = v_reuseFailAlloc_548_;
goto v_reusejp_546_;
}
v_reusejp_546_:
{
return v___x_547_;
}
}
}
case 1:
{
lean_object* v_u_550_; lean_object* v_levels_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
v_u_550_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_u_550_);
lean_dec_ref_known(v_x_517_, 1);
v_levels_551_ = lean_ctor_get(v_a_518_, 1);
v___x_552_ = lean_array_get_size(v_levels_551_);
v___x_553_ = lean_nat_dec_lt(v_u_550_, v___x_552_);
if (v___x_553_ == 0)
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v_a_558_; lean_object* v___x_560_; uint8_t v_isShared_561_; uint8_t v_isSharedCheck_565_; 
v___x_554_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_555_ = l_Nat_reprFast(v_u_550_);
lean_dec(v_u_550_);
v___x_556_ = lean_string_append(v___x_554_, v___x_555_);
lean_dec_ref(v___x_555_);
v___x_557_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_556_, v_a_518_);
lean_dec_ref(v_a_518_);
lean_dec_ref(v___x_556_);
v_a_558_ = lean_ctor_get(v___x_557_, 0);
v_isSharedCheck_565_ = !lean_is_exclusive(v___x_557_);
if (v_isSharedCheck_565_ == 0)
{
v___x_560_ = v___x_557_;
v_isShared_561_ = v_isSharedCheck_565_;
goto v_resetjp_559_;
}
else
{
lean_inc(v_a_558_);
lean_dec(v___x_557_);
v___x_560_ = lean_box(0);
v_isShared_561_ = v_isSharedCheck_565_;
goto v_resetjp_559_;
}
v_resetjp_559_:
{
lean_object* v___x_563_; 
if (v_isShared_561_ == 0)
{
v___x_563_ = v___x_560_;
goto v_reusejp_562_;
}
else
{
lean_object* v_reuseFailAlloc_564_; 
v_reuseFailAlloc_564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_564_, 0, v_a_558_);
v___x_563_ = v_reuseFailAlloc_564_;
goto v_reusejp_562_;
}
v_reusejp_562_:
{
return v___x_563_;
}
}
}
else
{
lean_object* v___x_566_; 
v___x_566_ = lean_array_fget(v_levels_551_, v_u_550_);
lean_dec(v_u_550_);
v_fst_528_ = v___x_566_;
v_snd_529_ = v_a_518_;
goto v___jp_527_;
}
}
case 2:
{
lean_object* v_name_567_; lean_object* v_us_568_; lean_object* v_fst_570_; lean_object* v_snd_571_; lean_object* v_names_600_; lean_object* v___x_601_; uint8_t v___x_602_; 
v_name_567_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_name_567_);
v_us_568_ = lean_ctor_get(v_x_517_, 1);
lean_inc(v_us_568_);
lean_dec_ref_known(v_x_517_, 2);
v_names_600_ = lean_ctor_get(v_a_518_, 0);
v___x_601_ = lean_array_get_size(v_names_600_);
v___x_602_ = lean_nat_dec_lt(v_name_567_, v___x_601_);
if (v___x_602_ == 0)
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v_a_607_; lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_614_; 
lean_dec(v_us_568_);
v___x_603_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_604_ = l_Nat_reprFast(v_name_567_);
lean_dec(v_name_567_);
v___x_605_ = lean_string_append(v___x_603_, v___x_604_);
lean_dec_ref(v___x_604_);
v___x_606_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_605_, v_a_518_);
lean_dec_ref(v_a_518_);
lean_dec_ref(v___x_605_);
v_a_607_ = lean_ctor_get(v___x_606_, 0);
v_isSharedCheck_614_ = !lean_is_exclusive(v___x_606_);
if (v_isSharedCheck_614_ == 0)
{
v___x_609_ = v___x_606_;
v_isShared_610_ = v_isSharedCheck_614_;
goto v_resetjp_608_;
}
else
{
lean_inc(v_a_607_);
lean_dec(v___x_606_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_614_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
lean_object* v___x_612_; 
if (v_isShared_610_ == 0)
{
v___x_612_ = v___x_609_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v_a_607_);
v___x_612_ = v_reuseFailAlloc_613_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
return v___x_612_;
}
}
}
else
{
lean_object* v___x_615_; 
v___x_615_ = lean_array_fget(v_names_600_, v_name_567_);
lean_dec(v_name_567_);
v_fst_570_ = v___x_615_;
v_snd_571_ = v_a_518_;
goto v___jp_569_;
}
v___jp_569_:
{
lean_object* v___x_572_; lean_object* v___x_573_; 
v___x_572_ = lean_box(0);
v___x_573_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_exprOf_spec__0(v_us_568_, v___x_572_, v_snd_571_);
if (lean_obj_tag(v___x_573_) == 0)
{
lean_object* v_a_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_591_; 
v_a_574_ = lean_ctor_get(v___x_573_, 0);
v_isSharedCheck_591_ = !lean_is_exclusive(v___x_573_);
if (v_isSharedCheck_591_ == 0)
{
v___x_576_ = v___x_573_;
v_isShared_577_ = v_isSharedCheck_591_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_a_574_);
lean_dec(v___x_573_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_591_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
lean_object* v_fst_578_; lean_object* v_snd_579_; lean_object* v___x_581_; uint8_t v_isShared_582_; uint8_t v_isSharedCheck_590_; 
v_fst_578_ = lean_ctor_get(v_a_574_, 0);
v_snd_579_ = lean_ctor_get(v_a_574_, 1);
v_isSharedCheck_590_ = !lean_is_exclusive(v_a_574_);
if (v_isSharedCheck_590_ == 0)
{
v___x_581_ = v_a_574_;
v_isShared_582_ = v_isSharedCheck_590_;
goto v_resetjp_580_;
}
else
{
lean_inc(v_snd_579_);
lean_inc(v_fst_578_);
lean_dec(v_a_574_);
v___x_581_ = lean_box(0);
v_isShared_582_ = v_isSharedCheck_590_;
goto v_resetjp_580_;
}
v_resetjp_580_:
{
lean_object* v___x_583_; lean_object* v___x_585_; 
v___x_583_ = l_Lean_Expr_const___override(v_fst_570_, v_fst_578_);
if (v_isShared_582_ == 0)
{
lean_ctor_set(v___x_581_, 0, v___x_583_);
v___x_585_ = v___x_581_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v___x_583_);
lean_ctor_set(v_reuseFailAlloc_589_, 1, v_snd_579_);
v___x_585_ = v_reuseFailAlloc_589_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
lean_object* v___x_587_; 
if (v_isShared_577_ == 0)
{
lean_ctor_set(v___x_576_, 0, v___x_585_);
v___x_587_ = v___x_576_;
goto v_reusejp_586_;
}
else
{
lean_object* v_reuseFailAlloc_588_; 
v_reuseFailAlloc_588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_588_, 0, v___x_585_);
v___x_587_ = v_reuseFailAlloc_588_;
goto v_reusejp_586_;
}
v_reusejp_586_:
{
return v___x_587_;
}
}
}
}
}
else
{
lean_object* v_a_592_; lean_object* v___x_594_; uint8_t v_isShared_595_; uint8_t v_isSharedCheck_599_; 
lean_dec(v_fst_570_);
v_a_592_ = lean_ctor_get(v___x_573_, 0);
v_isSharedCheck_599_ = !lean_is_exclusive(v___x_573_);
if (v_isSharedCheck_599_ == 0)
{
v___x_594_ = v___x_573_;
v_isShared_595_ = v_isSharedCheck_599_;
goto v_resetjp_593_;
}
else
{
lean_inc(v_a_592_);
lean_dec(v___x_573_);
v___x_594_ = lean_box(0);
v_isShared_595_ = v_isSharedCheck_599_;
goto v_resetjp_593_;
}
v_resetjp_593_:
{
lean_object* v___x_597_; 
if (v_isShared_595_ == 0)
{
v___x_597_ = v___x_594_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_598_; 
v_reuseFailAlloc_598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_598_, 0, v_a_592_);
v___x_597_ = v_reuseFailAlloc_598_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
return v___x_597_;
}
}
}
}
}
case 3:
{
lean_object* v_fn_616_; lean_object* v_arg_617_; lean_object* v_fst_619_; lean_object* v_snd_620_; lean_object* v_exprs_621_; lean_object* v_exprs_629_; lean_object* v___x_630_; uint8_t v___x_631_; 
v_fn_616_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_fn_616_);
v_arg_617_ = lean_ctor_get(v_x_517_, 1);
lean_inc(v_arg_617_);
lean_dec_ref_known(v_x_517_, 2);
v_exprs_629_ = lean_ctor_get(v_a_518_, 2);
v___x_630_ = lean_array_get_size(v_exprs_629_);
v___x_631_ = lean_nat_dec_lt(v_fn_616_, v___x_630_);
if (v___x_631_ == 0)
{
lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
lean_dec(v_arg_617_);
v___x_632_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_633_ = l_Nat_reprFast(v_fn_616_);
lean_dec(v_fn_616_);
v___x_634_ = lean_string_append(v___x_632_, v___x_633_);
lean_dec_ref(v___x_633_);
v___x_635_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_634_, v_a_518_);
lean_dec_ref(v_a_518_);
lean_dec_ref(v___x_634_);
return v___x_635_;
}
else
{
lean_object* v___x_636_; 
lean_inc_ref(v_exprs_629_);
v___x_636_ = lean_array_fget(v_exprs_629_, v_fn_616_);
lean_dec(v_fn_616_);
v_fst_619_ = v___x_636_;
v_snd_620_ = v_a_518_;
v_exprs_621_ = v_exprs_629_;
goto v___jp_618_;
}
v___jp_618_:
{
lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_622_ = lean_array_get_size(v_exprs_621_);
v___x_623_ = lean_nat_dec_lt(v_arg_617_, v___x_622_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
lean_dec_ref(v_exprs_621_);
lean_dec_ref(v_fst_619_);
v___x_624_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_625_ = l_Nat_reprFast(v_arg_617_);
lean_dec(v_arg_617_);
v___x_626_ = lean_string_append(v___x_624_, v___x_625_);
lean_dec_ref(v___x_625_);
v___x_627_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_626_, v_snd_620_);
lean_dec_ref(v_snd_620_);
lean_dec_ref(v___x_626_);
return v___x_627_;
}
else
{
lean_object* v___x_628_; 
v___x_628_ = lean_array_fget(v_exprs_621_, v_arg_617_);
lean_dec(v_arg_617_);
lean_dec_ref(v_exprs_621_);
v___y_521_ = v_fst_619_;
v_fst_522_ = v___x_628_;
v_snd_523_ = v_snd_620_;
goto v___jp_520_;
}
}
}
case 4:
{
lean_object* v_name_637_; uint8_t v_binderInfo_638_; lean_object* v_type_639_; lean_object* v_body_640_; lean_object* v___y_642_; lean_object* v___y_643_; lean_object* v_fst_644_; lean_object* v_snd_645_; lean_object* v___y_651_; lean_object* v_fst_652_; lean_object* v_snd_653_; lean_object* v_exprs_654_; lean_object* v_fst_663_; lean_object* v_snd_664_; lean_object* v_exprs_665_; lean_object* v_names_673_; lean_object* v_exprs_674_; lean_object* v___x_675_; uint8_t v___x_676_; 
v_name_637_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_name_637_);
v_binderInfo_638_ = lean_ctor_get_uint8(v_x_517_, sizeof(void*)*3);
v_type_639_ = lean_ctor_get(v_x_517_, 1);
lean_inc(v_type_639_);
v_body_640_ = lean_ctor_get(v_x_517_, 2);
lean_inc(v_body_640_);
lean_dec_ref_known(v_x_517_, 3);
v_names_673_ = lean_ctor_get(v_a_518_, 0);
v_exprs_674_ = lean_ctor_get(v_a_518_, 2);
v___x_675_ = lean_array_get_size(v_names_673_);
v___x_676_ = lean_nat_dec_lt(v_name_637_, v___x_675_);
if (v___x_676_ == 0)
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v_a_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_688_; 
lean_dec(v_body_640_);
lean_dec(v_type_639_);
v___x_677_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_678_ = l_Nat_reprFast(v_name_637_);
lean_dec(v_name_637_);
v___x_679_ = lean_string_append(v___x_677_, v___x_678_);
lean_dec_ref(v___x_678_);
v___x_680_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_679_, v_a_518_);
lean_dec_ref(v_a_518_);
lean_dec_ref(v___x_679_);
v_a_681_ = lean_ctor_get(v___x_680_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_680_);
if (v_isSharedCheck_688_ == 0)
{
v___x_683_ = v___x_680_;
v_isShared_684_ = v_isSharedCheck_688_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_a_681_);
lean_dec(v___x_680_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_688_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v___x_686_; 
if (v_isShared_684_ == 0)
{
v___x_686_ = v___x_683_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v_a_681_);
v___x_686_ = v_reuseFailAlloc_687_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
return v___x_686_;
}
}
}
else
{
lean_object* v___x_689_; 
lean_inc_ref(v_exprs_674_);
v___x_689_ = lean_array_fget(v_names_673_, v_name_637_);
lean_dec(v_name_637_);
v_fst_663_ = v___x_689_;
v_snd_664_ = v_a_518_;
v_exprs_665_ = v_exprs_674_;
goto v___jp_662_;
}
v___jp_641_:
{
uint8_t v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
v___x_646_ = l___private_LeanExport_Parse_0__LeanExport_Scan_BinderInfoRec_toBinderInfo(v_binderInfo_638_);
v___x_647_ = l_Lean_Expr_lam___override(v___y_642_, v___y_643_, v_fst_644_, v___x_646_);
v___x_648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_648_, 0, v___x_647_);
lean_ctor_set(v___x_648_, 1, v_snd_645_);
v___x_649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_649_, 0, v___x_648_);
return v___x_649_;
}
v___jp_650_:
{
lean_object* v___x_655_; uint8_t v___x_656_; 
v___x_655_ = lean_array_get_size(v_exprs_654_);
v___x_656_ = lean_nat_dec_lt(v_body_640_, v___x_655_);
if (v___x_656_ == 0)
{
lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
lean_dec_ref(v_exprs_654_);
lean_dec_ref(v_fst_652_);
lean_dec(v___y_651_);
v___x_657_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_658_ = l_Nat_reprFast(v_body_640_);
lean_dec(v_body_640_);
v___x_659_ = lean_string_append(v___x_657_, v___x_658_);
lean_dec_ref(v___x_658_);
v___x_660_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_659_, v_snd_653_);
lean_dec_ref(v_snd_653_);
lean_dec_ref(v___x_659_);
return v___x_660_;
}
else
{
lean_object* v___x_661_; 
v___x_661_ = lean_array_fget(v_exprs_654_, v_body_640_);
lean_dec(v_body_640_);
lean_dec_ref(v_exprs_654_);
v___y_642_ = v___y_651_;
v___y_643_ = v_fst_652_;
v_fst_644_ = v___x_661_;
v_snd_645_ = v_snd_653_;
goto v___jp_641_;
}
}
v___jp_662_:
{
lean_object* v___x_666_; uint8_t v___x_667_; 
v___x_666_ = lean_array_get_size(v_exprs_665_);
v___x_667_ = lean_nat_dec_lt(v_type_639_, v___x_666_);
if (v___x_667_ == 0)
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; 
lean_dec_ref(v_exprs_665_);
lean_dec(v_fst_663_);
lean_dec(v_body_640_);
v___x_668_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_669_ = l_Nat_reprFast(v_type_639_);
lean_dec(v_type_639_);
v___x_670_ = lean_string_append(v___x_668_, v___x_669_);
lean_dec_ref(v___x_669_);
v___x_671_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_670_, v_snd_664_);
lean_dec_ref(v_snd_664_);
lean_dec_ref(v___x_670_);
return v___x_671_;
}
else
{
lean_object* v___x_672_; 
v___x_672_ = lean_array_fget(v_exprs_665_, v_type_639_);
lean_dec(v_type_639_);
v___y_651_ = v_fst_663_;
v_fst_652_ = v___x_672_;
v_snd_653_ = v_snd_664_;
v_exprs_654_ = v_exprs_665_;
goto v___jp_650_;
}
}
}
case 5:
{
lean_object* v_name_690_; uint8_t v_binderInfo_691_; lean_object* v_type_692_; lean_object* v_body_693_; lean_object* v___y_695_; lean_object* v___y_696_; lean_object* v_fst_697_; lean_object* v_snd_698_; lean_object* v___y_704_; lean_object* v_fst_705_; lean_object* v_snd_706_; lean_object* v_exprs_707_; lean_object* v_fst_716_; lean_object* v_snd_717_; lean_object* v_exprs_718_; lean_object* v_names_726_; lean_object* v_exprs_727_; lean_object* v___x_728_; uint8_t v___x_729_; 
v_name_690_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_name_690_);
v_binderInfo_691_ = lean_ctor_get_uint8(v_x_517_, sizeof(void*)*3);
v_type_692_ = lean_ctor_get(v_x_517_, 1);
lean_inc(v_type_692_);
v_body_693_ = lean_ctor_get(v_x_517_, 2);
lean_inc(v_body_693_);
lean_dec_ref_known(v_x_517_, 3);
v_names_726_ = lean_ctor_get(v_a_518_, 0);
v_exprs_727_ = lean_ctor_get(v_a_518_, 2);
v___x_728_ = lean_array_get_size(v_names_726_);
v___x_729_ = lean_nat_dec_lt(v_name_690_, v___x_728_);
if (v___x_729_ == 0)
{
lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v_a_734_; lean_object* v___x_736_; uint8_t v_isShared_737_; uint8_t v_isSharedCheck_741_; 
lean_dec(v_body_693_);
lean_dec(v_type_692_);
v___x_730_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_731_ = l_Nat_reprFast(v_name_690_);
lean_dec(v_name_690_);
v___x_732_ = lean_string_append(v___x_730_, v___x_731_);
lean_dec_ref(v___x_731_);
v___x_733_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_732_, v_a_518_);
lean_dec_ref(v_a_518_);
lean_dec_ref(v___x_732_);
v_a_734_ = lean_ctor_get(v___x_733_, 0);
v_isSharedCheck_741_ = !lean_is_exclusive(v___x_733_);
if (v_isSharedCheck_741_ == 0)
{
v___x_736_ = v___x_733_;
v_isShared_737_ = v_isSharedCheck_741_;
goto v_resetjp_735_;
}
else
{
lean_inc(v_a_734_);
lean_dec(v___x_733_);
v___x_736_ = lean_box(0);
v_isShared_737_ = v_isSharedCheck_741_;
goto v_resetjp_735_;
}
v_resetjp_735_:
{
lean_object* v___x_739_; 
if (v_isShared_737_ == 0)
{
v___x_739_ = v___x_736_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_740_; 
v_reuseFailAlloc_740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_740_, 0, v_a_734_);
v___x_739_ = v_reuseFailAlloc_740_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
return v___x_739_;
}
}
}
else
{
lean_object* v___x_742_; 
lean_inc_ref(v_exprs_727_);
v___x_742_ = lean_array_fget(v_names_726_, v_name_690_);
lean_dec(v_name_690_);
v_fst_716_ = v___x_742_;
v_snd_717_ = v_a_518_;
v_exprs_718_ = v_exprs_727_;
goto v___jp_715_;
}
v___jp_694_:
{
uint8_t v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_699_ = l___private_LeanExport_Parse_0__LeanExport_Scan_BinderInfoRec_toBinderInfo(v_binderInfo_691_);
v___x_700_ = l_Lean_Expr_forallE___override(v___y_696_, v___y_695_, v_fst_697_, v___x_699_);
v___x_701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_701_, 0, v___x_700_);
lean_ctor_set(v___x_701_, 1, v_snd_698_);
v___x_702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_702_, 0, v___x_701_);
return v___x_702_;
}
v___jp_703_:
{
lean_object* v___x_708_; uint8_t v___x_709_; 
v___x_708_ = lean_array_get_size(v_exprs_707_);
v___x_709_ = lean_nat_dec_lt(v_body_693_, v___x_708_);
if (v___x_709_ == 0)
{
lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; 
lean_dec_ref(v_exprs_707_);
lean_dec_ref(v_fst_705_);
lean_dec(v___y_704_);
v___x_710_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_711_ = l_Nat_reprFast(v_body_693_);
lean_dec(v_body_693_);
v___x_712_ = lean_string_append(v___x_710_, v___x_711_);
lean_dec_ref(v___x_711_);
v___x_713_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_712_, v_snd_706_);
lean_dec_ref(v_snd_706_);
lean_dec_ref(v___x_712_);
return v___x_713_;
}
else
{
lean_object* v___x_714_; 
v___x_714_ = lean_array_fget(v_exprs_707_, v_body_693_);
lean_dec(v_body_693_);
lean_dec_ref(v_exprs_707_);
v___y_695_ = v_fst_705_;
v___y_696_ = v___y_704_;
v_fst_697_ = v___x_714_;
v_snd_698_ = v_snd_706_;
goto v___jp_694_;
}
}
v___jp_715_:
{
lean_object* v___x_719_; uint8_t v___x_720_; 
v___x_719_ = lean_array_get_size(v_exprs_718_);
v___x_720_ = lean_nat_dec_lt(v_type_692_, v___x_719_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; 
lean_dec_ref(v_exprs_718_);
lean_dec(v_fst_716_);
lean_dec(v_body_693_);
v___x_721_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_722_ = l_Nat_reprFast(v_type_692_);
lean_dec(v_type_692_);
v___x_723_ = lean_string_append(v___x_721_, v___x_722_);
lean_dec_ref(v___x_722_);
v___x_724_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_723_, v_snd_717_);
lean_dec_ref(v_snd_717_);
lean_dec_ref(v___x_723_);
return v___x_724_;
}
else
{
lean_object* v___x_725_; 
v___x_725_ = lean_array_fget(v_exprs_718_, v_type_692_);
lean_dec(v_type_692_);
v___y_704_ = v_fst_716_;
v_fst_705_ = v___x_725_;
v_snd_706_ = v_snd_717_;
v_exprs_707_ = v_exprs_718_;
goto v___jp_703_;
}
}
}
case 6:
{
lean_object* v_name_743_; lean_object* v_type_744_; lean_object* v_value_745_; lean_object* v_body_746_; uint8_t v_nondep_747_; lean_object* v___y_749_; lean_object* v___y_750_; lean_object* v___y_751_; lean_object* v_fst_752_; lean_object* v_snd_753_; lean_object* v___y_758_; lean_object* v___y_759_; lean_object* v_fst_760_; lean_object* v_snd_761_; lean_object* v_exprs_762_; lean_object* v___y_771_; lean_object* v_fst_772_; lean_object* v_snd_773_; lean_object* v_exprs_774_; lean_object* v_fst_783_; lean_object* v_snd_784_; lean_object* v_exprs_785_; lean_object* v_names_793_; lean_object* v_exprs_794_; lean_object* v___x_795_; uint8_t v___x_796_; 
v_name_743_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_name_743_);
v_type_744_ = lean_ctor_get(v_x_517_, 1);
lean_inc(v_type_744_);
v_value_745_ = lean_ctor_get(v_x_517_, 2);
lean_inc(v_value_745_);
v_body_746_ = lean_ctor_get(v_x_517_, 3);
lean_inc(v_body_746_);
v_nondep_747_ = lean_ctor_get_uint8(v_x_517_, sizeof(void*)*4);
lean_dec_ref_known(v_x_517_, 4);
v_names_793_ = lean_ctor_get(v_a_518_, 0);
v_exprs_794_ = lean_ctor_get(v_a_518_, 2);
v___x_795_ = lean_array_get_size(v_names_793_);
v___x_796_ = lean_nat_dec_lt(v_name_743_, v___x_795_);
if (v___x_796_ == 0)
{
lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v_a_801_; lean_object* v___x_803_; uint8_t v_isShared_804_; uint8_t v_isSharedCheck_808_; 
lean_dec(v_body_746_);
lean_dec(v_value_745_);
lean_dec(v_type_744_);
v___x_797_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_798_ = l_Nat_reprFast(v_name_743_);
lean_dec(v_name_743_);
v___x_799_ = lean_string_append(v___x_797_, v___x_798_);
lean_dec_ref(v___x_798_);
v___x_800_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_799_, v_a_518_);
lean_dec_ref(v_a_518_);
lean_dec_ref(v___x_799_);
v_a_801_ = lean_ctor_get(v___x_800_, 0);
v_isSharedCheck_808_ = !lean_is_exclusive(v___x_800_);
if (v_isSharedCheck_808_ == 0)
{
v___x_803_ = v___x_800_;
v_isShared_804_ = v_isSharedCheck_808_;
goto v_resetjp_802_;
}
else
{
lean_inc(v_a_801_);
lean_dec(v___x_800_);
v___x_803_ = lean_box(0);
v_isShared_804_ = v_isSharedCheck_808_;
goto v_resetjp_802_;
}
v_resetjp_802_:
{
lean_object* v___x_806_; 
if (v_isShared_804_ == 0)
{
v___x_806_ = v___x_803_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v_a_801_);
v___x_806_ = v_reuseFailAlloc_807_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
return v___x_806_;
}
}
}
else
{
lean_object* v___x_809_; 
lean_inc_ref(v_exprs_794_);
v___x_809_ = lean_array_fget(v_names_793_, v_name_743_);
lean_dec(v_name_743_);
v_fst_783_ = v___x_809_;
v_snd_784_ = v_a_518_;
v_exprs_785_ = v_exprs_794_;
goto v___jp_782_;
}
v___jp_748_:
{
lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_754_ = l_Lean_Expr_letE___override(v___y_750_, v___y_749_, v___y_751_, v_fst_752_, v_nondep_747_);
v___x_755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_755_, 0, v___x_754_);
lean_ctor_set(v___x_755_, 1, v_snd_753_);
v___x_756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_756_, 0, v___x_755_);
return v___x_756_;
}
v___jp_757_:
{
lean_object* v___x_763_; uint8_t v___x_764_; 
v___x_763_ = lean_array_get_size(v_exprs_762_);
v___x_764_ = lean_nat_dec_lt(v_body_746_, v___x_763_);
if (v___x_764_ == 0)
{
lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
lean_dec_ref(v_exprs_762_);
lean_dec_ref(v_fst_760_);
lean_dec(v___y_759_);
lean_dec_ref(v___y_758_);
v___x_765_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_766_ = l_Nat_reprFast(v_body_746_);
lean_dec(v_body_746_);
v___x_767_ = lean_string_append(v___x_765_, v___x_766_);
lean_dec_ref(v___x_766_);
v___x_768_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_767_, v_snd_761_);
lean_dec_ref(v_snd_761_);
lean_dec_ref(v___x_767_);
return v___x_768_;
}
else
{
lean_object* v___x_769_; 
v___x_769_ = lean_array_fget(v_exprs_762_, v_body_746_);
lean_dec(v_body_746_);
lean_dec_ref(v_exprs_762_);
v___y_749_ = v___y_758_;
v___y_750_ = v___y_759_;
v___y_751_ = v_fst_760_;
v_fst_752_ = v___x_769_;
v_snd_753_ = v_snd_761_;
goto v___jp_748_;
}
}
v___jp_770_:
{
lean_object* v___x_775_; uint8_t v___x_776_; 
v___x_775_ = lean_array_get_size(v_exprs_774_);
v___x_776_ = lean_nat_dec_lt(v_value_745_, v___x_775_);
if (v___x_776_ == 0)
{
lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
lean_dec_ref(v_exprs_774_);
lean_dec_ref(v_fst_772_);
lean_dec(v___y_771_);
lean_dec(v_body_746_);
v___x_777_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_778_ = l_Nat_reprFast(v_value_745_);
lean_dec(v_value_745_);
v___x_779_ = lean_string_append(v___x_777_, v___x_778_);
lean_dec_ref(v___x_778_);
v___x_780_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_779_, v_snd_773_);
lean_dec_ref(v_snd_773_);
lean_dec_ref(v___x_779_);
return v___x_780_;
}
else
{
lean_object* v___x_781_; 
v___x_781_ = lean_array_fget(v_exprs_774_, v_value_745_);
lean_dec(v_value_745_);
v___y_758_ = v_fst_772_;
v___y_759_ = v___y_771_;
v_fst_760_ = v___x_781_;
v_snd_761_ = v_snd_773_;
v_exprs_762_ = v_exprs_774_;
goto v___jp_757_;
}
}
v___jp_782_:
{
lean_object* v___x_786_; uint8_t v___x_787_; 
v___x_786_ = lean_array_get_size(v_exprs_785_);
v___x_787_ = lean_nat_dec_lt(v_type_744_, v___x_786_);
if (v___x_787_ == 0)
{
lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; 
lean_dec_ref(v_exprs_785_);
lean_dec(v_fst_783_);
lean_dec(v_body_746_);
lean_dec(v_value_745_);
v___x_788_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_789_ = l_Nat_reprFast(v_type_744_);
lean_dec(v_type_744_);
v___x_790_ = lean_string_append(v___x_788_, v___x_789_);
lean_dec_ref(v___x_789_);
v___x_791_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_790_, v_snd_784_);
lean_dec_ref(v_snd_784_);
lean_dec_ref(v___x_790_);
return v___x_791_;
}
else
{
lean_object* v___x_792_; 
v___x_792_ = lean_array_fget(v_exprs_785_, v_type_744_);
lean_dec(v_type_744_);
v___y_771_ = v_fst_783_;
v_fst_772_ = v___x_792_;
v_snd_773_ = v_snd_784_;
v_exprs_774_ = v_exprs_785_;
goto v___jp_770_;
}
}
}
case 7:
{
lean_object* v_typeName_810_; lean_object* v_idx_811_; lean_object* v_struct_812_; lean_object* v___y_814_; lean_object* v_fst_815_; lean_object* v_snd_816_; lean_object* v_fst_821_; lean_object* v_snd_822_; lean_object* v_exprs_823_; lean_object* v_names_831_; lean_object* v_exprs_832_; lean_object* v___x_833_; uint8_t v___x_834_; 
v_typeName_810_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_typeName_810_);
v_idx_811_ = lean_ctor_get(v_x_517_, 1);
lean_inc(v_idx_811_);
v_struct_812_ = lean_ctor_get(v_x_517_, 2);
lean_inc(v_struct_812_);
lean_dec_ref_known(v_x_517_, 3);
v_names_831_ = lean_ctor_get(v_a_518_, 0);
v_exprs_832_ = lean_ctor_get(v_a_518_, 2);
v___x_833_ = lean_array_get_size(v_names_831_);
v___x_834_ = lean_nat_dec_lt(v_typeName_810_, v___x_833_);
if (v___x_834_ == 0)
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v_a_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_846_; 
lean_dec(v_struct_812_);
lean_dec(v_idx_811_);
v___x_835_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_836_ = l_Nat_reprFast(v_typeName_810_);
lean_dec(v_typeName_810_);
v___x_837_ = lean_string_append(v___x_835_, v___x_836_);
lean_dec_ref(v___x_836_);
v___x_838_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_837_, v_a_518_);
lean_dec_ref(v_a_518_);
lean_dec_ref(v___x_837_);
v_a_839_ = lean_ctor_get(v___x_838_, 0);
v_isSharedCheck_846_ = !lean_is_exclusive(v___x_838_);
if (v_isSharedCheck_846_ == 0)
{
v___x_841_ = v___x_838_;
v_isShared_842_ = v_isSharedCheck_846_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_a_839_);
lean_dec(v___x_838_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_846_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_844_; 
if (v_isShared_842_ == 0)
{
v___x_844_ = v___x_841_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v_a_839_);
v___x_844_ = v_reuseFailAlloc_845_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
return v___x_844_;
}
}
}
else
{
lean_object* v___x_847_; 
lean_inc_ref(v_exprs_832_);
v___x_847_ = lean_array_fget(v_names_831_, v_typeName_810_);
lean_dec(v_typeName_810_);
v_fst_821_ = v___x_847_;
v_snd_822_ = v_a_518_;
v_exprs_823_ = v_exprs_832_;
goto v___jp_820_;
}
v___jp_813_:
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_817_ = l_Lean_Expr_proj___override(v___y_814_, v_idx_811_, v_fst_815_);
v___x_818_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_818_, 0, v___x_817_);
lean_ctor_set(v___x_818_, 1, v_snd_816_);
v___x_819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_819_, 0, v___x_818_);
return v___x_819_;
}
v___jp_820_:
{
lean_object* v___x_824_; uint8_t v___x_825_; 
v___x_824_ = lean_array_get_size(v_exprs_823_);
v___x_825_ = lean_nat_dec_lt(v_struct_812_, v___x_824_);
if (v___x_825_ == 0)
{
lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; 
lean_dec_ref(v_exprs_823_);
lean_dec(v_fst_821_);
lean_dec(v_idx_811_);
v___x_826_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_827_ = l_Nat_reprFast(v_struct_812_);
lean_dec(v_struct_812_);
v___x_828_ = lean_string_append(v___x_826_, v___x_827_);
lean_dec_ref(v___x_827_);
v___x_829_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_828_, v_snd_822_);
lean_dec_ref(v_snd_822_);
lean_dec_ref(v___x_828_);
return v___x_829_;
}
else
{
lean_object* v___x_830_; 
v___x_830_ = lean_array_fget(v_exprs_823_, v_struct_812_);
lean_dec(v_struct_812_);
lean_dec_ref(v_exprs_823_);
v___y_814_ = v_fst_821_;
v_fst_815_ = v___x_830_;
v_snd_816_ = v_snd_822_;
goto v___jp_813_;
}
}
}
case 8:
{
lean_object* v_n_848_; lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_858_; 
v_n_848_ = lean_ctor_get(v_x_517_, 0);
v_isSharedCheck_858_ = !lean_is_exclusive(v_x_517_);
if (v_isSharedCheck_858_ == 0)
{
v___x_850_ = v_x_517_;
v_isShared_851_ = v_isSharedCheck_858_;
goto v_resetjp_849_;
}
else
{
lean_inc(v_n_848_);
lean_dec(v_x_517_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_858_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
lean_object* v___x_853_; 
if (v_isShared_851_ == 0)
{
lean_ctor_set_tag(v___x_850_, 0);
v___x_853_ = v___x_850_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v_n_848_);
v___x_853_ = v_reuseFailAlloc_857_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v___x_854_ = l_Lean_Expr_lit___override(v___x_853_);
v___x_855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_855_, 0, v___x_854_);
lean_ctor_set(v___x_855_, 1, v_a_518_);
v___x_856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_856_, 0, v___x_855_);
return v___x_856_;
}
}
}
case 9:
{
lean_object* v_s_859_; lean_object* v___x_861_; uint8_t v_isShared_862_; uint8_t v_isSharedCheck_869_; 
v_s_859_ = lean_ctor_get(v_x_517_, 0);
v_isSharedCheck_869_ = !lean_is_exclusive(v_x_517_);
if (v_isSharedCheck_869_ == 0)
{
v___x_861_ = v_x_517_;
v_isShared_862_ = v_isSharedCheck_869_;
goto v_resetjp_860_;
}
else
{
lean_inc(v_s_859_);
lean_dec(v_x_517_);
v___x_861_ = lean_box(0);
v_isShared_862_ = v_isSharedCheck_869_;
goto v_resetjp_860_;
}
v_resetjp_860_:
{
lean_object* v___x_864_; 
if (v_isShared_862_ == 0)
{
lean_ctor_set_tag(v___x_861_, 1);
v___x_864_ = v___x_861_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v_s_859_);
v___x_864_ = v_reuseFailAlloc_868_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; 
v___x_865_ = l_Lean_Expr_lit___override(v___x_864_);
v___x_866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_866_, 0, v___x_865_);
lean_ctor_set(v___x_866_, 1, v_a_518_);
v___x_867_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_867_, 0, v___x_866_);
return v___x_867_;
}
}
}
case 10:
{
lean_object* v_b_870_; lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_880_; 
v_b_870_ = lean_ctor_get(v_x_517_, 0);
v_isSharedCheck_880_ = !lean_is_exclusive(v_x_517_);
if (v_isSharedCheck_880_ == 0)
{
v___x_872_ = v_x_517_;
v_isShared_873_ = v_isSharedCheck_880_;
goto v_resetjp_871_;
}
else
{
lean_inc(v_b_870_);
lean_dec(v_x_517_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_880_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
lean_object* v___x_875_; 
if (v_isShared_873_ == 0)
{
lean_ctor_set_tag(v___x_872_, 2);
v___x_875_ = v___x_872_;
goto v_reusejp_874_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v_b_870_);
v___x_875_ = v_reuseFailAlloc_879_;
goto v_reusejp_874_;
}
v_reusejp_874_:
{
lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; 
v___x_876_ = l_Lean_Expr_lit___override(v___x_875_);
v___x_877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_877_, 0, v___x_876_);
lean_ctor_set(v___x_877_, 1, v_a_518_);
v___x_878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_878_, 0, v___x_877_);
return v___x_878_;
}
}
}
default: 
{
lean_object* v_expr_881_; lean_object* v_exprs_882_; lean_object* v___x_883_; uint8_t v___x_884_; 
v_expr_881_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_expr_881_);
lean_dec_ref_known(v_x_517_, 1);
v_exprs_882_ = lean_ctor_get(v_a_518_, 2);
v___x_883_ = lean_array_get_size(v_exprs_882_);
v___x_884_ = lean_nat_dec_lt(v_expr_881_, v___x_883_);
if (v___x_884_ == 0)
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; 
v___x_885_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_886_ = l_Nat_reprFast(v_expr_881_);
lean_dec(v_expr_881_);
v___x_887_ = lean_string_append(v___x_885_, v___x_886_);
lean_dec_ref(v___x_886_);
v___x_888_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_887_, v_a_518_);
lean_dec_ref(v_a_518_);
lean_dec_ref(v___x_887_);
return v___x_888_;
}
else
{
lean_object* v___x_889_; 
v___x_889_ = lean_array_fget(v_exprs_882_, v_expr_881_);
lean_dec(v_expr_881_);
v_fst_534_ = v___x_889_;
v_snd_535_ = v_a_518_;
goto v___jp_533_;
}
}
}
v___jp_520_:
{
lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_524_ = l_Lean_Expr_app___override(v___y_521_, v_fst_522_);
v___x_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_525_, 0, v___x_524_);
lean_ctor_set(v___x_525_, 1, v_snd_523_);
v___x_526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_526_, 0, v___x_525_);
return v___x_526_;
}
v___jp_527_:
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; 
v___x_530_ = l_Lean_Expr_sort___override(v_fst_528_);
v___x_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_531_, 0, v___x_530_);
lean_ctor_set(v___x_531_, 1, v_snd_529_);
v___x_532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_532_, 0, v___x_531_);
return v___x_532_;
}
v___jp_533_:
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_536_ = lean_box(0);
v___x_537_ = l_Lean_Expr_mdata___override(v___x_536_, v_fst_534_);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_537_);
lean_ctor_set(v___x_538_, 1, v_snd_535_);
v___x_539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_539_, 0, v___x_538_);
return v___x_539_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_exprOf___boxed(lean_object* v_x_890_, lean_object* v_a_891_, lean_object* v_a_892_){
_start:
{
lean_object* v_res_893_; 
v_res_893_ = l___private_LeanExport_Parse_0__LeanExport_Parse_exprOf(v_x_890_, v_a_891_);
return v_res_893_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(lean_object* v_cv_894_, lean_object* v_a_895_){
_start:
{
lean_object* v___y_898_; lean_object* v___y_899_; lean_object* v_fst_900_; lean_object* v_snd_901_; lean_object* v_name_905_; lean_object* v_levelParams_906_; lean_object* v_type_907_; lean_object* v_fst_909_; lean_object* v_snd_910_; lean_object* v_names_939_; lean_object* v___x_940_; uint8_t v___x_941_; 
v_name_905_ = lean_ctor_get(v_cv_894_, 0);
lean_inc(v_name_905_);
v_levelParams_906_ = lean_ctor_get(v_cv_894_, 1);
lean_inc(v_levelParams_906_);
v_type_907_ = lean_ctor_get(v_cv_894_, 2);
lean_inc(v_type_907_);
lean_dec_ref(v_cv_894_);
v_names_939_ = lean_ctor_get(v_a_895_, 0);
v___x_940_ = lean_array_get_size(v_names_939_);
v___x_941_ = lean_nat_dec_lt(v_name_905_, v___x_940_);
if (v___x_941_ == 0)
{
lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v_a_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_953_; 
lean_dec(v_type_907_);
lean_dec(v_levelParams_906_);
v___x_942_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_943_ = l_Nat_reprFast(v_name_905_);
lean_dec(v_name_905_);
v___x_944_ = lean_string_append(v___x_942_, v___x_943_);
lean_dec_ref(v___x_943_);
v___x_945_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_944_, v_a_895_);
lean_dec_ref(v_a_895_);
lean_dec_ref(v___x_944_);
v_a_946_ = lean_ctor_get(v___x_945_, 0);
v_isSharedCheck_953_ = !lean_is_exclusive(v___x_945_);
if (v_isSharedCheck_953_ == 0)
{
v___x_948_ = v___x_945_;
v_isShared_949_ = v_isSharedCheck_953_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_a_946_);
lean_dec(v___x_945_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_953_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v___x_951_; 
if (v_isShared_949_ == 0)
{
v___x_951_ = v___x_948_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_a_946_);
v___x_951_ = v_reuseFailAlloc_952_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
return v___x_951_;
}
}
}
else
{
lean_object* v___x_954_; 
v___x_954_ = lean_array_fget(v_names_939_, v_name_905_);
lean_dec(v_name_905_);
v_fst_909_ = v___x_954_;
v_snd_910_ = v_a_895_;
goto v___jp_908_;
}
v___jp_897_:
{
lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; 
v___x_902_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_902_, 0, v___y_898_);
lean_ctor_set(v___x_902_, 1, v___y_899_);
lean_ctor_set(v___x_902_, 2, v_fst_900_);
v___x_903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_903_, 0, v___x_902_);
lean_ctor_set(v___x_903_, 1, v_snd_901_);
v___x_904_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_904_, 0, v___x_903_);
return v___x_904_;
}
v___jp_908_:
{
lean_object* v___x_911_; 
v___x_911_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(v_levelParams_906_, v_snd_910_);
if (lean_obj_tag(v___x_911_) == 0)
{
lean_object* v_a_912_; lean_object* v_snd_913_; lean_object* v_fst_914_; lean_object* v_exprs_915_; lean_object* v___x_916_; uint8_t v___x_917_; 
v_a_912_ = lean_ctor_get(v___x_911_, 0);
lean_inc(v_a_912_);
lean_dec_ref_known(v___x_911_, 1);
v_snd_913_ = lean_ctor_get(v_a_912_, 1);
lean_inc(v_snd_913_);
v_fst_914_ = lean_ctor_get(v_a_912_, 0);
lean_inc(v_fst_914_);
lean_dec(v_a_912_);
v_exprs_915_ = lean_ctor_get(v_snd_913_, 2);
v___x_916_ = lean_array_get_size(v_exprs_915_);
v___x_917_ = lean_nat_dec_lt(v_type_907_, v___x_916_);
if (v___x_917_ == 0)
{
lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v_a_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_929_; 
lean_dec(v_fst_914_);
lean_dec(v_fst_909_);
v___x_918_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_919_ = l_Nat_reprFast(v_type_907_);
lean_dec(v_type_907_);
v___x_920_ = lean_string_append(v___x_918_, v___x_919_);
lean_dec_ref(v___x_919_);
v___x_921_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_920_, v_snd_913_);
lean_dec(v_snd_913_);
lean_dec_ref(v___x_920_);
v_a_922_ = lean_ctor_get(v___x_921_, 0);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_921_);
if (v_isSharedCheck_929_ == 0)
{
v___x_924_ = v___x_921_;
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_a_922_);
lean_dec(v___x_921_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_927_; 
if (v_isShared_925_ == 0)
{
v___x_927_ = v___x_924_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_a_922_);
v___x_927_ = v_reuseFailAlloc_928_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
return v___x_927_;
}
}
}
else
{
lean_object* v___x_930_; 
v___x_930_ = lean_array_fget(v_exprs_915_, v_type_907_);
lean_dec(v_type_907_);
v___y_898_ = v_fst_909_;
v___y_899_ = v_fst_914_;
v_fst_900_ = v___x_930_;
v_snd_901_ = v_snd_913_;
goto v___jp_897_;
}
}
else
{
lean_object* v_a_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_938_; 
lean_dec(v_fst_909_);
lean_dec(v_type_907_);
v_a_931_ = lean_ctor_get(v___x_911_, 0);
v_isSharedCheck_938_ = !lean_is_exclusive(v___x_911_);
if (v_isSharedCheck_938_ == 0)
{
v___x_933_ = v___x_911_;
v_isShared_934_ = v_isSharedCheck_938_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_a_931_);
lean_dec(v___x_911_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_938_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___x_936_; 
if (v_isShared_934_ == 0)
{
v___x_936_ = v___x_933_;
goto v_reusejp_935_;
}
else
{
lean_object* v_reuseFailAlloc_937_; 
v_reuseFailAlloc_937_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_937_, 0, v_a_931_);
v___x_936_ = v_reuseFailAlloc_937_;
goto v_reusejp_935_;
}
v_reusejp_935_:
{
return v___x_936_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal___boxed(lean_object* v_cv_955_, lean_object* v_a_956_, lean_object* v_a_957_){
_start:
{
lean_object* v_res_958_; 
v_res_958_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_cv_955_, v_a_956_);
return v_res_958_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___redArg(lean_object* v_a_959_, lean_object* v_x_960_){
_start:
{
if (lean_obj_tag(v_x_960_) == 0)
{
uint8_t v___x_961_; 
v___x_961_ = 0;
return v___x_961_;
}
else
{
lean_object* v_key_962_; lean_object* v_tail_963_; uint8_t v___x_964_; 
v_key_962_ = lean_ctor_get(v_x_960_, 0);
v_tail_963_ = lean_ctor_get(v_x_960_, 2);
v___x_964_ = lean_name_eq(v_key_962_, v_a_959_);
if (v___x_964_ == 0)
{
v_x_960_ = v_tail_963_;
goto _start;
}
else
{
return v___x_964_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___redArg___boxed(lean_object* v_a_966_, lean_object* v_x_967_){
_start:
{
uint8_t v_res_968_; lean_object* v_r_969_; 
v_res_968_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___redArg(v_a_966_, v_x_967_);
lean_dec(v_x_967_);
lean_dec(v_a_966_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(lean_object* v_m_970_, lean_object* v_a_971_){
_start:
{
lean_object* v_buckets_972_; lean_object* v___x_973_; uint64_t v___y_975_; 
v_buckets_972_ = lean_ctor_get(v_m_970_, 1);
v___x_973_ = lean_array_get_size(v_buckets_972_);
if (lean_obj_tag(v_a_971_) == 0)
{
uint64_t v___x_989_; 
v___x_989_ = 1723ULL;
v___y_975_ = v___x_989_;
goto v___jp_974_;
}
else
{
uint64_t v_hash_990_; 
v_hash_990_ = lean_ctor_get_uint64(v_a_971_, sizeof(void*)*2);
v___y_975_ = v_hash_990_;
goto v___jp_974_;
}
v___jp_974_:
{
uint64_t v___x_976_; uint64_t v___x_977_; uint64_t v_fold_978_; uint64_t v___x_979_; uint64_t v___x_980_; uint64_t v___x_981_; size_t v___x_982_; size_t v___x_983_; size_t v___x_984_; size_t v___x_985_; size_t v___x_986_; lean_object* v___x_987_; uint8_t v___x_988_; 
v___x_976_ = 32ULL;
v___x_977_ = lean_uint64_shift_right(v___y_975_, v___x_976_);
v_fold_978_ = lean_uint64_xor(v___y_975_, v___x_977_);
v___x_979_ = 16ULL;
v___x_980_ = lean_uint64_shift_right(v_fold_978_, v___x_979_);
v___x_981_ = lean_uint64_xor(v_fold_978_, v___x_980_);
v___x_982_ = lean_uint64_to_usize(v___x_981_);
v___x_983_ = lean_usize_of_nat(v___x_973_);
v___x_984_ = ((size_t)1ULL);
v___x_985_ = lean_usize_sub(v___x_983_, v___x_984_);
v___x_986_ = lean_usize_land(v___x_982_, v___x_985_);
v___x_987_ = lean_array_uget_borrowed(v_buckets_972_, v___x_986_);
v___x_988_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___redArg(v_a_971_, v___x_987_);
return v___x_988_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg___boxed(lean_object* v_m_991_, lean_object* v_a_992_){
_start:
{
uint8_t v_res_993_; lean_object* v_r_994_; 
v_res_993_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_m_991_, v_a_992_);
lean_dec(v_a_992_);
lean_dec_ref(v_m_991_);
v_r_994_ = lean_box(v_res_993_);
return v_r_994_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__2___redArg(lean_object* v_a_995_, lean_object* v_b_996_, lean_object* v_x_997_){
_start:
{
if (lean_obj_tag(v_x_997_) == 0)
{
lean_dec(v_b_996_);
lean_dec(v_a_995_);
return v_x_997_;
}
else
{
lean_object* v_key_998_; lean_object* v_value_999_; lean_object* v_tail_1000_; lean_object* v___x_1002_; uint8_t v_isShared_1003_; uint8_t v_isSharedCheck_1012_; 
v_key_998_ = lean_ctor_get(v_x_997_, 0);
v_value_999_ = lean_ctor_get(v_x_997_, 1);
v_tail_1000_ = lean_ctor_get(v_x_997_, 2);
v_isSharedCheck_1012_ = !lean_is_exclusive(v_x_997_);
if (v_isSharedCheck_1012_ == 0)
{
v___x_1002_ = v_x_997_;
v_isShared_1003_ = v_isSharedCheck_1012_;
goto v_resetjp_1001_;
}
else
{
lean_inc(v_tail_1000_);
lean_inc(v_value_999_);
lean_inc(v_key_998_);
lean_dec(v_x_997_);
v___x_1002_ = lean_box(0);
v_isShared_1003_ = v_isSharedCheck_1012_;
goto v_resetjp_1001_;
}
v_resetjp_1001_:
{
uint8_t v___x_1004_; 
v___x_1004_ = lean_name_eq(v_key_998_, v_a_995_);
if (v___x_1004_ == 0)
{
lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1005_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__2___redArg(v_a_995_, v_b_996_, v_tail_1000_);
if (v_isShared_1003_ == 0)
{
lean_ctor_set(v___x_1002_, 2, v___x_1005_);
v___x_1007_ = v___x_1002_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1008_; 
v_reuseFailAlloc_1008_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1008_, 0, v_key_998_);
lean_ctor_set(v_reuseFailAlloc_1008_, 1, v_value_999_);
lean_ctor_set(v_reuseFailAlloc_1008_, 2, v___x_1005_);
v___x_1007_ = v_reuseFailAlloc_1008_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
return v___x_1007_;
}
}
else
{
lean_object* v___x_1010_; 
lean_dec(v_value_999_);
lean_dec(v_key_998_);
if (v_isShared_1003_ == 0)
{
lean_ctor_set(v___x_1002_, 1, v_b_996_);
lean_ctor_set(v___x_1002_, 0, v_a_995_);
v___x_1010_ = v___x_1002_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v_a_995_);
lean_ctor_set(v_reuseFailAlloc_1011_, 1, v_b_996_);
lean_ctor_set(v_reuseFailAlloc_1011_, 2, v_tail_1000_);
v___x_1010_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
return v___x_1010_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_1013_, lean_object* v_x_1014_){
_start:
{
if (lean_obj_tag(v_x_1014_) == 0)
{
return v_x_1013_;
}
else
{
lean_object* v_key_1015_; lean_object* v_value_1016_; lean_object* v_tail_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1043_; 
v_key_1015_ = lean_ctor_get(v_x_1014_, 0);
v_value_1016_ = lean_ctor_get(v_x_1014_, 1);
v_tail_1017_ = lean_ctor_get(v_x_1014_, 2);
v_isSharedCheck_1043_ = !lean_is_exclusive(v_x_1014_);
if (v_isSharedCheck_1043_ == 0)
{
v___x_1019_ = v_x_1014_;
v_isShared_1020_ = v_isSharedCheck_1043_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_tail_1017_);
lean_inc(v_value_1016_);
lean_inc(v_key_1015_);
lean_dec(v_x_1014_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1043_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1021_; uint64_t v___y_1023_; 
v___x_1021_ = lean_array_get_size(v_x_1013_);
if (lean_obj_tag(v_key_1015_) == 0)
{
uint64_t v___x_1041_; 
v___x_1041_ = 1723ULL;
v___y_1023_ = v___x_1041_;
goto v___jp_1022_;
}
else
{
uint64_t v_hash_1042_; 
v_hash_1042_ = lean_ctor_get_uint64(v_key_1015_, sizeof(void*)*2);
v___y_1023_ = v_hash_1042_;
goto v___jp_1022_;
}
v___jp_1022_:
{
uint64_t v___x_1024_; uint64_t v___x_1025_; uint64_t v_fold_1026_; uint64_t v___x_1027_; uint64_t v___x_1028_; uint64_t v___x_1029_; size_t v___x_1030_; size_t v___x_1031_; size_t v___x_1032_; size_t v___x_1033_; size_t v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1037_; 
v___x_1024_ = 32ULL;
v___x_1025_ = lean_uint64_shift_right(v___y_1023_, v___x_1024_);
v_fold_1026_ = lean_uint64_xor(v___y_1023_, v___x_1025_);
v___x_1027_ = 16ULL;
v___x_1028_ = lean_uint64_shift_right(v_fold_1026_, v___x_1027_);
v___x_1029_ = lean_uint64_xor(v_fold_1026_, v___x_1028_);
v___x_1030_ = lean_uint64_to_usize(v___x_1029_);
v___x_1031_ = lean_usize_of_nat(v___x_1021_);
v___x_1032_ = ((size_t)1ULL);
v___x_1033_ = lean_usize_sub(v___x_1031_, v___x_1032_);
v___x_1034_ = lean_usize_land(v___x_1030_, v___x_1033_);
v___x_1035_ = lean_array_uget_borrowed(v_x_1013_, v___x_1034_);
lean_inc(v___x_1035_);
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 2, v___x_1035_);
v___x_1037_ = v___x_1019_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v_key_1015_);
lean_ctor_set(v_reuseFailAlloc_1040_, 1, v_value_1016_);
lean_ctor_set(v_reuseFailAlloc_1040_, 2, v___x_1035_);
v___x_1037_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
lean_object* v___x_1038_; 
v___x_1038_ = lean_array_uset(v_x_1013_, v___x_1034_, v___x_1037_);
v_x_1013_ = v___x_1038_;
v_x_1014_ = v_tail_1017_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2___redArg(lean_object* v_i_1044_, lean_object* v_source_1045_, lean_object* v_target_1046_){
_start:
{
lean_object* v___x_1047_; uint8_t v___x_1048_; 
v___x_1047_ = lean_array_get_size(v_source_1045_);
v___x_1048_ = lean_nat_dec_lt(v_i_1044_, v___x_1047_);
if (v___x_1048_ == 0)
{
lean_dec_ref(v_source_1045_);
lean_dec(v_i_1044_);
return v_target_1046_;
}
else
{
lean_object* v_es_1049_; lean_object* v___x_1050_; lean_object* v_source_1051_; lean_object* v_target_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
v_es_1049_ = lean_array_fget(v_source_1045_, v_i_1044_);
v___x_1050_ = lean_box(0);
v_source_1051_ = lean_array_fset(v_source_1045_, v_i_1044_, v___x_1050_);
v_target_1052_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2_spec__4___redArg(v_target_1046_, v_es_1049_);
v___x_1053_ = lean_unsigned_to_nat(1u);
v___x_1054_ = lean_nat_add(v_i_1044_, v___x_1053_);
lean_dec(v_i_1044_);
v_i_1044_ = v___x_1054_;
v_source_1045_ = v_source_1051_;
v_target_1046_ = v_target_1052_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1___redArg(lean_object* v_data_1056_){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v_nbuckets_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; 
v___x_1057_ = lean_array_get_size(v_data_1056_);
v___x_1058_ = lean_unsigned_to_nat(2u);
v_nbuckets_1059_ = lean_nat_mul(v___x_1057_, v___x_1058_);
v___x_1060_ = lean_unsigned_to_nat(0u);
v___x_1061_ = lean_box(0);
v___x_1062_ = lean_mk_array(v_nbuckets_1059_, v___x_1061_);
v___x_1063_ = lean_array_propagate_mark(v_data_1056_, v___x_1062_);
v___x_1064_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2___redArg(v___x_1060_, v_data_1056_, v___x_1063_);
return v___x_1064_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(lean_object* v_m_1065_, lean_object* v_a_1066_, lean_object* v_b_1067_){
_start:
{
lean_object* v_size_1068_; lean_object* v_buckets_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1115_; 
v_size_1068_ = lean_ctor_get(v_m_1065_, 0);
v_buckets_1069_ = lean_ctor_get(v_m_1065_, 1);
v_isSharedCheck_1115_ = !lean_is_exclusive(v_m_1065_);
if (v_isSharedCheck_1115_ == 0)
{
v___x_1071_ = v_m_1065_;
v_isShared_1072_ = v_isSharedCheck_1115_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_buckets_1069_);
lean_inc(v_size_1068_);
lean_dec(v_m_1065_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1115_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
lean_object* v___x_1073_; uint64_t v___y_1075_; 
v___x_1073_ = lean_array_get_size(v_buckets_1069_);
if (lean_obj_tag(v_a_1066_) == 0)
{
uint64_t v___x_1113_; 
v___x_1113_ = 1723ULL;
v___y_1075_ = v___x_1113_;
goto v___jp_1074_;
}
else
{
uint64_t v_hash_1114_; 
v_hash_1114_ = lean_ctor_get_uint64(v_a_1066_, sizeof(void*)*2);
v___y_1075_ = v_hash_1114_;
goto v___jp_1074_;
}
v___jp_1074_:
{
uint64_t v___x_1076_; uint64_t v___x_1077_; uint64_t v_fold_1078_; uint64_t v___x_1079_; uint64_t v___x_1080_; uint64_t v___x_1081_; size_t v___x_1082_; size_t v___x_1083_; size_t v___x_1084_; size_t v___x_1085_; size_t v___x_1086_; lean_object* v_bkt_1087_; uint8_t v___x_1088_; 
v___x_1076_ = 32ULL;
v___x_1077_ = lean_uint64_shift_right(v___y_1075_, v___x_1076_);
v_fold_1078_ = lean_uint64_xor(v___y_1075_, v___x_1077_);
v___x_1079_ = 16ULL;
v___x_1080_ = lean_uint64_shift_right(v_fold_1078_, v___x_1079_);
v___x_1081_ = lean_uint64_xor(v_fold_1078_, v___x_1080_);
v___x_1082_ = lean_uint64_to_usize(v___x_1081_);
v___x_1083_ = lean_usize_of_nat(v___x_1073_);
v___x_1084_ = ((size_t)1ULL);
v___x_1085_ = lean_usize_sub(v___x_1083_, v___x_1084_);
v___x_1086_ = lean_usize_land(v___x_1082_, v___x_1085_);
v_bkt_1087_ = lean_array_uget_borrowed(v_buckets_1069_, v___x_1086_);
v___x_1088_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___redArg(v_a_1066_, v_bkt_1087_);
if (v___x_1088_ == 0)
{
lean_object* v___x_1089_; lean_object* v_size_x27_1090_; lean_object* v___x_1091_; lean_object* v_buckets_x27_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; uint8_t v___x_1098_; 
v___x_1089_ = lean_unsigned_to_nat(1u);
v_size_x27_1090_ = lean_nat_add(v_size_1068_, v___x_1089_);
lean_dec(v_size_1068_);
lean_inc(v_bkt_1087_);
v___x_1091_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1091_, 0, v_a_1066_);
lean_ctor_set(v___x_1091_, 1, v_b_1067_);
lean_ctor_set(v___x_1091_, 2, v_bkt_1087_);
v_buckets_x27_1092_ = lean_array_uset(v_buckets_1069_, v___x_1086_, v___x_1091_);
v___x_1093_ = lean_unsigned_to_nat(4u);
v___x_1094_ = lean_nat_mul(v_size_x27_1090_, v___x_1093_);
v___x_1095_ = lean_unsigned_to_nat(3u);
v___x_1096_ = lean_nat_div(v___x_1094_, v___x_1095_);
lean_dec(v___x_1094_);
v___x_1097_ = lean_array_get_size(v_buckets_x27_1092_);
v___x_1098_ = lean_nat_dec_le(v___x_1096_, v___x_1097_);
lean_dec(v___x_1096_);
if (v___x_1098_ == 0)
{
lean_object* v_val_1099_; lean_object* v___x_1101_; 
v_val_1099_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1___redArg(v_buckets_x27_1092_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 1, v_val_1099_);
lean_ctor_set(v___x_1071_, 0, v_size_x27_1090_);
v___x_1101_ = v___x_1071_;
goto v_reusejp_1100_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v_size_x27_1090_);
lean_ctor_set(v_reuseFailAlloc_1102_, 1, v_val_1099_);
v___x_1101_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1100_;
}
v_reusejp_1100_:
{
return v___x_1101_;
}
}
else
{
lean_object* v___x_1104_; 
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 1, v_buckets_x27_1092_);
lean_ctor_set(v___x_1071_, 0, v_size_x27_1090_);
v___x_1104_ = v___x_1071_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v_size_x27_1090_);
lean_ctor_set(v_reuseFailAlloc_1105_, 1, v_buckets_x27_1092_);
v___x_1104_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
return v___x_1104_;
}
}
}
else
{
lean_object* v___x_1106_; lean_object* v_buckets_x27_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1111_; 
lean_inc(v_bkt_1087_);
v___x_1106_ = lean_box(0);
v_buckets_x27_1107_ = lean_array_uset(v_buckets_1069_, v___x_1086_, v___x_1106_);
v___x_1108_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__2___redArg(v_a_1066_, v_b_1067_, v_bkt_1087_);
v___x_1109_ = lean_array_uset(v_buckets_x27_1107_, v___x_1086_, v___x_1108_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 1, v___x_1109_);
v___x_1111_ = v___x_1071_;
goto v_reusejp_1110_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v_size_1068_);
lean_ctor_set(v_reuseFailAlloc_1112_, 1, v___x_1109_);
v___x_1111_ = v_reuseFailAlloc_1112_;
goto v_reusejp_1110_;
}
v_reusejp_1110_:
{
return v___x_1111_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductType(lean_object* v_r_1116_, lean_object* v_a_1117_){
_start:
{
lean_object* v_cv_1119_; lean_object* v_ctors_1120_; uint8_t v_isRec_1121_; uint8_t v_isUnsafe_1122_; lean_object* v_numIndices_1123_; lean_object* v_numNested_1124_; lean_object* v_numParams_1125_; lean_object* v_all_1126_; uint8_t v_isImpredicative_1127_; uint8_t v_isK_1128_; uint8_t v_hasProjections_1129_; uint8_t v_hasEta_1130_; uint8_t v_hasLargeElim_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1216_; 
v_cv_1119_ = lean_ctor_get(v_r_1116_, 0);
v_ctors_1120_ = lean_ctor_get(v_r_1116_, 1);
v_isRec_1121_ = lean_ctor_get_uint8(v_r_1116_, sizeof(void*)*6);
v_isUnsafe_1122_ = lean_ctor_get_uint8(v_r_1116_, sizeof(void*)*6 + 1);
v_numIndices_1123_ = lean_ctor_get(v_r_1116_, 2);
v_numNested_1124_ = lean_ctor_get(v_r_1116_, 3);
v_numParams_1125_ = lean_ctor_get(v_r_1116_, 4);
v_all_1126_ = lean_ctor_get(v_r_1116_, 5);
v_isImpredicative_1127_ = lean_ctor_get_uint8(v_r_1116_, sizeof(void*)*6 + 2);
v_isK_1128_ = lean_ctor_get_uint8(v_r_1116_, sizeof(void*)*6 + 3);
v_hasProjections_1129_ = lean_ctor_get_uint8(v_r_1116_, sizeof(void*)*6 + 4);
v_hasEta_1130_ = lean_ctor_get_uint8(v_r_1116_, sizeof(void*)*6 + 5);
v_hasLargeElim_1131_ = lean_ctor_get_uint8(v_r_1116_, sizeof(void*)*6 + 6);
v_isSharedCheck_1216_ = !lean_is_exclusive(v_r_1116_);
if (v_isSharedCheck_1216_ == 0)
{
v___x_1133_ = v_r_1116_;
v_isShared_1134_ = v_isSharedCheck_1216_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_all_1126_);
lean_inc(v_numParams_1125_);
lean_inc(v_numNested_1124_);
lean_inc(v_numIndices_1123_);
lean_inc(v_ctors_1120_);
lean_inc(v_cv_1119_);
lean_dec(v_r_1116_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1216_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v___x_1135_; 
v___x_1135_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_cv_1119_, v_a_1117_);
if (lean_obj_tag(v___x_1135_) == 0)
{
lean_object* v_a_1136_; lean_object* v_fst_1137_; lean_object* v_snd_1138_; lean_object* v___x_1139_; 
v_a_1136_ = lean_ctor_get(v___x_1135_, 0);
lean_inc(v_a_1136_);
lean_dec_ref_known(v___x_1135_, 1);
v_fst_1137_ = lean_ctor_get(v_a_1136_, 0);
lean_inc(v_fst_1137_);
v_snd_1138_ = lean_ctor_get(v_a_1136_, 1);
lean_inc(v_snd_1138_);
lean_dec(v_a_1136_);
v___x_1139_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(v_all_1126_, v_snd_1138_);
if (lean_obj_tag(v___x_1139_) == 0)
{
lean_object* v_a_1140_; lean_object* v_fst_1141_; lean_object* v_snd_1142_; lean_object* v___x_1143_; 
v_a_1140_ = lean_ctor_get(v___x_1139_, 0);
lean_inc(v_a_1140_);
lean_dec_ref_known(v___x_1139_, 1);
v_fst_1141_ = lean_ctor_get(v_a_1140_, 0);
lean_inc(v_fst_1141_);
v_snd_1142_ = lean_ctor_get(v_a_1140_, 1);
lean_inc(v_snd_1142_);
lean_dec(v_a_1140_);
v___x_1143_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(v_ctors_1120_, v_snd_1142_);
if (lean_obj_tag(v___x_1143_) == 0)
{
lean_object* v_a_1144_; lean_object* v___x_1146_; uint8_t v_isShared_1147_; uint8_t v_isSharedCheck_1191_; 
v_a_1144_ = lean_ctor_get(v___x_1143_, 0);
v_isSharedCheck_1191_ = !lean_is_exclusive(v___x_1143_);
if (v_isSharedCheck_1191_ == 0)
{
v___x_1146_ = v___x_1143_;
v_isShared_1147_ = v_isSharedCheck_1191_;
goto v_resetjp_1145_;
}
else
{
lean_inc(v_a_1144_);
lean_dec(v___x_1143_);
v___x_1146_ = lean_box(0);
v_isShared_1147_ = v_isSharedCheck_1191_;
goto v_resetjp_1145_;
}
v_resetjp_1145_:
{
lean_object* v_snd_1148_; lean_object* v_fst_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1190_; 
v_snd_1148_ = lean_ctor_get(v_a_1144_, 1);
v_fst_1149_ = lean_ctor_get(v_a_1144_, 0);
v_isSharedCheck_1190_ = !lean_is_exclusive(v_a_1144_);
if (v_isSharedCheck_1190_ == 0)
{
v___x_1151_ = v_a_1144_;
v_isShared_1152_ = v_isSharedCheck_1190_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_snd_1148_);
lean_inc(v_fst_1149_);
lean_dec(v_a_1144_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1190_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v_name_1153_; lean_object* v_names_1154_; lean_object* v_levels_1155_; lean_object* v_exprs_1156_; lean_object* v_constMap_1157_; lean_object* v_constOrder_1158_; lean_object* v_models_1159_; lean_object* v_facts_1160_; lean_object* v_lineNo_1161_; lean_object* v___x_1163_; 
v_name_1153_ = lean_ctor_get(v_fst_1137_, 0);
lean_inc(v_name_1153_);
v_names_1154_ = lean_ctor_get(v_snd_1148_, 0);
v_levels_1155_ = lean_ctor_get(v_snd_1148_, 1);
v_exprs_1156_ = lean_ctor_get(v_snd_1148_, 2);
v_constMap_1157_ = lean_ctor_get(v_snd_1148_, 3);
v_constOrder_1158_ = lean_ctor_get(v_snd_1148_, 4);
v_models_1159_ = lean_ctor_get(v_snd_1148_, 5);
v_facts_1160_ = lean_ctor_get(v_snd_1148_, 6);
v_lineNo_1161_ = lean_ctor_get(v_snd_1148_, 7);
if (v_isShared_1134_ == 0)
{
lean_ctor_set(v___x_1133_, 5, v_numNested_1124_);
lean_ctor_set(v___x_1133_, 4, v_fst_1149_);
lean_ctor_set(v___x_1133_, 3, v_fst_1141_);
lean_ctor_set(v___x_1133_, 1, v_numParams_1125_);
lean_ctor_set(v___x_1133_, 0, v_fst_1137_);
v___x_1163_ = v___x_1133_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v_fst_1137_);
lean_ctor_set(v_reuseFailAlloc_1189_, 1, v_numParams_1125_);
lean_ctor_set(v_reuseFailAlloc_1189_, 2, v_numIndices_1123_);
lean_ctor_set(v_reuseFailAlloc_1189_, 3, v_fst_1141_);
lean_ctor_set(v_reuseFailAlloc_1189_, 4, v_fst_1149_);
lean_ctor_set(v_reuseFailAlloc_1189_, 5, v_numNested_1124_);
lean_ctor_set_uint8(v_reuseFailAlloc_1189_, sizeof(void*)*6, v_isRec_1121_);
lean_ctor_set_uint8(v_reuseFailAlloc_1189_, sizeof(void*)*6 + 1, v_isUnsafe_1122_);
lean_ctor_set_uint8(v_reuseFailAlloc_1189_, sizeof(void*)*6 + 2, v_isImpredicative_1127_);
lean_ctor_set_uint8(v_reuseFailAlloc_1189_, sizeof(void*)*6 + 3, v_isK_1128_);
lean_ctor_set_uint8(v_reuseFailAlloc_1189_, sizeof(void*)*6 + 4, v_hasProjections_1129_);
lean_ctor_set_uint8(v_reuseFailAlloc_1189_, sizeof(void*)*6 + 5, v_hasEta_1130_);
lean_ctor_set_uint8(v_reuseFailAlloc_1189_, sizeof(void*)*6 + 6, v_hasLargeElim_1131_);
v___x_1163_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
lean_object* v___x_1164_; lean_object* v_names_1166_; lean_object* v_levels_1167_; lean_object* v_exprs_1168_; lean_object* v_constMap_1169_; lean_object* v_constOrder_1170_; lean_object* v_models_1171_; lean_object* v_facts_1172_; lean_object* v_lineNo_1173_; uint8_t v___x_1184_; 
v___x_1164_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1164_, 0, v___x_1163_);
v___x_1184_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_constMap_1157_, v_name_1153_);
if (v___x_1184_ == 0)
{
lean_inc(v_lineNo_1161_);
lean_inc_ref(v_facts_1160_);
lean_inc_ref(v_models_1159_);
lean_inc_ref(v_constOrder_1158_);
lean_inc_ref(v_constMap_1157_);
lean_inc_ref(v_exprs_1156_);
lean_inc_ref(v_levels_1155_);
lean_inc_ref(v_names_1154_);
lean_dec(v_snd_1148_);
v_names_1166_ = v_names_1154_;
v_levels_1167_ = v_levels_1155_;
v_exprs_1168_ = v_exprs_1156_;
v_constMap_1169_ = v_constMap_1157_;
v_constOrder_1170_ = v_constOrder_1158_;
v_models_1171_ = v_models_1159_;
v_facts_1172_ = v_facts_1160_;
v_lineNo_1173_ = v_lineNo_1161_;
goto v___jp_1165_;
}
else
{
lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; 
lean_dec_ref_known(v___x_1164_, 1);
lean_del_object(v___x_1151_);
lean_del_object(v___x_1146_);
v___x_1185_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_1186_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1153_, v___x_1184_);
v___x_1187_ = lean_string_append(v___x_1185_, v___x_1186_);
lean_dec_ref(v___x_1186_);
v___x_1188_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1187_, v_snd_1148_);
lean_dec(v_snd_1148_);
lean_dec_ref(v___x_1187_);
return v___x_1188_;
}
v___jp_1165_:
{
lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1179_; 
v___x_1174_ = lean_box(0);
lean_inc(v_name_1153_);
v___x_1175_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_constMap_1169_, v_name_1153_, v___x_1164_);
v___x_1176_ = lean_array_push(v_constOrder_1170_, v_name_1153_);
v___x_1177_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1177_, 0, v_names_1166_);
lean_ctor_set(v___x_1177_, 1, v_levels_1167_);
lean_ctor_set(v___x_1177_, 2, v_exprs_1168_);
lean_ctor_set(v___x_1177_, 3, v___x_1175_);
lean_ctor_set(v___x_1177_, 4, v___x_1176_);
lean_ctor_set(v___x_1177_, 5, v_models_1171_);
lean_ctor_set(v___x_1177_, 6, v_facts_1172_);
lean_ctor_set(v___x_1177_, 7, v_lineNo_1173_);
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 1, v___x_1177_);
lean_ctor_set(v___x_1151_, 0, v___x_1174_);
v___x_1179_ = v___x_1151_;
goto v_reusejp_1178_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v___x_1174_);
lean_ctor_set(v_reuseFailAlloc_1183_, 1, v___x_1177_);
v___x_1179_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1178_;
}
v_reusejp_1178_:
{
lean_object* v___x_1181_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 0, v___x_1179_);
v___x_1181_ = v___x_1146_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v___x_1179_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1199_; 
lean_dec(v_fst_1141_);
lean_dec(v_fst_1137_);
lean_del_object(v___x_1133_);
lean_dec(v_numParams_1125_);
lean_dec(v_numNested_1124_);
lean_dec(v_numIndices_1123_);
v_a_1192_ = lean_ctor_get(v___x_1143_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v___x_1143_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1194_ = v___x_1143_;
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_a_1192_);
lean_dec(v___x_1143_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1199_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v___x_1197_; 
if (v_isShared_1195_ == 0)
{
v___x_1197_ = v___x_1194_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v_a_1192_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
}
else
{
lean_object* v_a_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1207_; 
lean_dec(v_fst_1137_);
lean_del_object(v___x_1133_);
lean_dec(v_numParams_1125_);
lean_dec(v_numNested_1124_);
lean_dec(v_numIndices_1123_);
lean_dec(v_ctors_1120_);
v_a_1200_ = lean_ctor_get(v___x_1139_, 0);
v_isSharedCheck_1207_ = !lean_is_exclusive(v___x_1139_);
if (v_isSharedCheck_1207_ == 0)
{
v___x_1202_ = v___x_1139_;
v_isShared_1203_ = v_isSharedCheck_1207_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_a_1200_);
lean_dec(v___x_1139_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1207_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v___x_1205_; 
if (v_isShared_1203_ == 0)
{
v___x_1205_ = v___x_1202_;
goto v_reusejp_1204_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v_a_1200_);
v___x_1205_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1204_;
}
v_reusejp_1204_:
{
return v___x_1205_;
}
}
}
}
else
{
lean_object* v_a_1208_; lean_object* v___x_1210_; uint8_t v_isShared_1211_; uint8_t v_isSharedCheck_1215_; 
lean_del_object(v___x_1133_);
lean_dec(v_all_1126_);
lean_dec(v_numParams_1125_);
lean_dec(v_numNested_1124_);
lean_dec(v_numIndices_1123_);
lean_dec(v_ctors_1120_);
v_a_1208_ = lean_ctor_get(v___x_1135_, 0);
v_isSharedCheck_1215_ = !lean_is_exclusive(v___x_1135_);
if (v_isSharedCheck_1215_ == 0)
{
v___x_1210_ = v___x_1135_;
v_isShared_1211_ = v_isSharedCheck_1215_;
goto v_resetjp_1209_;
}
else
{
lean_inc(v_a_1208_);
lean_dec(v___x_1135_);
v___x_1210_ = lean_box(0);
v_isShared_1211_ = v_isSharedCheck_1215_;
goto v_resetjp_1209_;
}
v_resetjp_1209_:
{
lean_object* v___x_1213_; 
if (v_isShared_1211_ == 0)
{
v___x_1213_ = v___x_1210_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1214_; 
v_reuseFailAlloc_1214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1214_, 0, v_a_1208_);
v___x_1213_ = v_reuseFailAlloc_1214_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
return v___x_1213_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductType___boxed(lean_object* v_r_1217_, lean_object* v_a_1218_, lean_object* v_a_1219_){
_start:
{
lean_object* v_res_1220_; 
v_res_1220_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addInductType(v_r_1217_, v_a_1218_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0(lean_object* v_00_u03b2_1221_, lean_object* v_m_1222_, lean_object* v_a_1223_, lean_object* v_b_1224_){
_start:
{
lean_object* v___x_1225_; 
v___x_1225_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_m_1222_, v_a_1223_, v_b_1224_);
return v___x_1225_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1(lean_object* v_00_u03b2_1226_, lean_object* v_m_1227_, lean_object* v_a_1228_){
_start:
{
uint8_t v___x_1229_; 
v___x_1229_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_m_1227_, v_a_1228_);
return v___x_1229_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___boxed(lean_object* v_00_u03b2_1230_, lean_object* v_m_1231_, lean_object* v_a_1232_){
_start:
{
uint8_t v_res_1233_; lean_object* v_r_1234_; 
v_res_1233_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1(v_00_u03b2_1230_, v_m_1231_, v_a_1232_);
lean_dec(v_a_1232_);
lean_dec_ref(v_m_1231_);
v_r_1234_ = lean_box(v_res_1233_);
return v_r_1234_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0(lean_object* v_00_u03b2_1235_, lean_object* v_a_1236_, lean_object* v_x_1237_){
_start:
{
uint8_t v___x_1238_; 
v___x_1238_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___redArg(v_a_1236_, v_x_1237_);
return v___x_1238_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1239_, lean_object* v_a_1240_, lean_object* v_x_1241_){
_start:
{
uint8_t v_res_1242_; lean_object* v_r_1243_; 
v_res_1242_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__0(v_00_u03b2_1239_, v_a_1240_, v_x_1241_);
lean_dec(v_x_1241_);
lean_dec(v_a_1240_);
v_r_1243_ = lean_box(v_res_1242_);
return v_r_1243_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1(lean_object* v_00_u03b2_1244_, lean_object* v_data_1245_){
_start:
{
lean_object* v___x_1246_; 
v___x_1246_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1___redArg(v_data_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__2(lean_object* v_00_u03b2_1247_, lean_object* v_a_1248_, lean_object* v_b_1249_, lean_object* v_x_1250_){
_start:
{
lean_object* v___x_1251_; 
v___x_1251_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__2___redArg(v_a_1248_, v_b_1249_, v_x_1250_);
return v___x_1251_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_1252_, lean_object* v_i_1253_, lean_object* v_source_1254_, lean_object* v_target_1255_){
_start:
{
lean_object* v___x_1256_; 
v___x_1256_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2___redArg(v_i_1253_, v_source_1254_, v_target_1255_);
return v___x_1256_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_1257_, lean_object* v_x_1258_, lean_object* v_x_1259_){
_start:
{
lean_object* v___x_1260_; 
v___x_1260_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0_spec__1_spec__2_spec__4___redArg(v_x_1258_, v_x_1259_);
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductCtor(lean_object* v_r_1261_, lean_object* v_a_1262_){
_start:
{
lean_object* v___y_1265_; lean_object* v___y_1266_; lean_object* v_names_1267_; lean_object* v_levels_1268_; lean_object* v_exprs_1269_; lean_object* v_constMap_1270_; lean_object* v_constOrder_1271_; lean_object* v_models_1272_; lean_object* v_facts_1273_; lean_object* v_lineNo_1274_; lean_object* v_cv_1281_; uint8_t v_isUnsafe_1282_; lean_object* v_numFields_1283_; lean_object* v_numParams_1284_; lean_object* v_cidx_1285_; lean_object* v_induct_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1339_; 
v_cv_1281_ = lean_ctor_get(v_r_1261_, 0);
v_isUnsafe_1282_ = lean_ctor_get_uint8(v_r_1261_, sizeof(void*)*5);
v_numFields_1283_ = lean_ctor_get(v_r_1261_, 1);
v_numParams_1284_ = lean_ctor_get(v_r_1261_, 2);
v_cidx_1285_ = lean_ctor_get(v_r_1261_, 3);
v_induct_1286_ = lean_ctor_get(v_r_1261_, 4);
v_isSharedCheck_1339_ = !lean_is_exclusive(v_r_1261_);
if (v_isSharedCheck_1339_ == 0)
{
v___x_1288_ = v_r_1261_;
v_isShared_1289_ = v_isSharedCheck_1339_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_induct_1286_);
lean_inc(v_cidx_1285_);
lean_inc(v_numParams_1284_);
lean_inc(v_numFields_1283_);
lean_inc(v_cv_1281_);
lean_dec(v_r_1261_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1339_;
goto v_resetjp_1287_;
}
v___jp_1264_:
{
lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; 
v___x_1275_ = lean_box(0);
lean_inc(v___y_1265_);
v___x_1276_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_constMap_1270_, v___y_1265_, v___y_1266_);
v___x_1277_ = lean_array_push(v_constOrder_1271_, v___y_1265_);
v___x_1278_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1278_, 0, v_names_1267_);
lean_ctor_set(v___x_1278_, 1, v_levels_1268_);
lean_ctor_set(v___x_1278_, 2, v_exprs_1269_);
lean_ctor_set(v___x_1278_, 3, v___x_1276_);
lean_ctor_set(v___x_1278_, 4, v___x_1277_);
lean_ctor_set(v___x_1278_, 5, v_models_1272_);
lean_ctor_set(v___x_1278_, 6, v_facts_1273_);
lean_ctor_set(v___x_1278_, 7, v_lineNo_1274_);
v___x_1279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1279_, 0, v___x_1275_);
lean_ctor_set(v___x_1279_, 1, v___x_1278_);
v___x_1280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1279_);
return v___x_1280_;
}
v_resetjp_1287_:
{
lean_object* v___x_1290_; 
v___x_1290_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_cv_1281_, v_a_1262_);
if (lean_obj_tag(v___x_1290_) == 0)
{
lean_object* v_a_1291_; lean_object* v_fst_1292_; lean_object* v_snd_1293_; lean_object* v_fst_1295_; lean_object* v_snd_1296_; lean_object* v_names_1315_; lean_object* v___x_1316_; uint8_t v___x_1317_; 
v_a_1291_ = lean_ctor_get(v___x_1290_, 0);
lean_inc(v_a_1291_);
lean_dec_ref_known(v___x_1290_, 1);
v_fst_1292_ = lean_ctor_get(v_a_1291_, 0);
lean_inc(v_fst_1292_);
v_snd_1293_ = lean_ctor_get(v_a_1291_, 1);
lean_inc(v_snd_1293_);
lean_dec(v_a_1291_);
v_names_1315_ = lean_ctor_get(v_snd_1293_, 0);
v___x_1316_ = lean_array_get_size(v_names_1315_);
v___x_1317_ = lean_nat_dec_lt(v_induct_1286_, v___x_1316_);
if (v___x_1317_ == 0)
{
lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v_a_1322_; lean_object* v___x_1324_; uint8_t v_isShared_1325_; uint8_t v_isSharedCheck_1329_; 
lean_dec(v_fst_1292_);
lean_del_object(v___x_1288_);
lean_dec(v_cidx_1285_);
lean_dec(v_numParams_1284_);
lean_dec(v_numFields_1283_);
v___x_1318_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_1319_ = l_Nat_reprFast(v_induct_1286_);
lean_dec(v_induct_1286_);
v___x_1320_ = lean_string_append(v___x_1318_, v___x_1319_);
lean_dec_ref(v___x_1319_);
v___x_1321_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1320_, v_snd_1293_);
lean_dec(v_snd_1293_);
lean_dec_ref(v___x_1320_);
v_a_1322_ = lean_ctor_get(v___x_1321_, 0);
v_isSharedCheck_1329_ = !lean_is_exclusive(v___x_1321_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1324_ = v___x_1321_;
v_isShared_1325_ = v_isSharedCheck_1329_;
goto v_resetjp_1323_;
}
else
{
lean_inc(v_a_1322_);
lean_dec(v___x_1321_);
v___x_1324_ = lean_box(0);
v_isShared_1325_ = v_isSharedCheck_1329_;
goto v_resetjp_1323_;
}
v_resetjp_1323_:
{
lean_object* v___x_1327_; 
if (v_isShared_1325_ == 0)
{
v___x_1327_ = v___x_1324_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v_a_1322_);
v___x_1327_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1326_;
}
v_reusejp_1326_:
{
return v___x_1327_;
}
}
}
else
{
lean_object* v___x_1330_; 
v___x_1330_ = lean_array_fget(v_names_1315_, v_induct_1286_);
lean_dec(v_induct_1286_);
v_fst_1295_ = v___x_1330_;
v_snd_1296_ = v_snd_1293_;
goto v___jp_1294_;
}
v___jp_1294_:
{
lean_object* v_name_1297_; lean_object* v_names_1298_; lean_object* v_levels_1299_; lean_object* v_exprs_1300_; lean_object* v_constMap_1301_; lean_object* v_constOrder_1302_; lean_object* v_models_1303_; lean_object* v_facts_1304_; lean_object* v_lineNo_1305_; lean_object* v___x_1307_; 
v_name_1297_ = lean_ctor_get(v_fst_1292_, 0);
lean_inc(v_name_1297_);
v_names_1298_ = lean_ctor_get(v_snd_1296_, 0);
v_levels_1299_ = lean_ctor_get(v_snd_1296_, 1);
v_exprs_1300_ = lean_ctor_get(v_snd_1296_, 2);
v_constMap_1301_ = lean_ctor_get(v_snd_1296_, 3);
v_constOrder_1302_ = lean_ctor_get(v_snd_1296_, 4);
v_models_1303_ = lean_ctor_get(v_snd_1296_, 5);
v_facts_1304_ = lean_ctor_get(v_snd_1296_, 6);
v_lineNo_1305_ = lean_ctor_get(v_snd_1296_, 7);
if (v_isShared_1289_ == 0)
{
lean_ctor_set(v___x_1288_, 4, v_numFields_1283_);
lean_ctor_set(v___x_1288_, 3, v_numParams_1284_);
lean_ctor_set(v___x_1288_, 2, v_cidx_1285_);
lean_ctor_set(v___x_1288_, 1, v_fst_1295_);
lean_ctor_set(v___x_1288_, 0, v_fst_1292_);
v___x_1307_ = v___x_1288_;
goto v_reusejp_1306_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v_fst_1292_);
lean_ctor_set(v_reuseFailAlloc_1314_, 1, v_fst_1295_);
lean_ctor_set(v_reuseFailAlloc_1314_, 2, v_cidx_1285_);
lean_ctor_set(v_reuseFailAlloc_1314_, 3, v_numParams_1284_);
lean_ctor_set(v_reuseFailAlloc_1314_, 4, v_numFields_1283_);
lean_ctor_set_uint8(v_reuseFailAlloc_1314_, sizeof(void*)*5, v_isUnsafe_1282_);
v___x_1307_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1306_;
}
v_reusejp_1306_:
{
lean_object* v___x_1308_; uint8_t v___x_1309_; 
v___x_1308_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1308_, 0, v___x_1307_);
v___x_1309_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_constMap_1301_, v_name_1297_);
if (v___x_1309_ == 0)
{
lean_inc(v_lineNo_1305_);
lean_inc_ref(v_facts_1304_);
lean_inc_ref(v_models_1303_);
lean_inc_ref(v_constOrder_1302_);
lean_inc_ref(v_constMap_1301_);
lean_inc_ref(v_exprs_1300_);
lean_inc_ref(v_levels_1299_);
lean_inc_ref(v_names_1298_);
lean_dec_ref(v_snd_1296_);
v___y_1265_ = v_name_1297_;
v___y_1266_ = v___x_1308_;
v_names_1267_ = v_names_1298_;
v_levels_1268_ = v_levels_1299_;
v_exprs_1269_ = v_exprs_1300_;
v_constMap_1270_ = v_constMap_1301_;
v_constOrder_1271_ = v_constOrder_1302_;
v_models_1272_ = v_models_1303_;
v_facts_1273_ = v_facts_1304_;
v_lineNo_1274_ = v_lineNo_1305_;
goto v___jp_1264_;
}
else
{
lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
lean_dec_ref_known(v___x_1308_, 1);
v___x_1310_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_1311_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1297_, v___x_1309_);
v___x_1312_ = lean_string_append(v___x_1310_, v___x_1311_);
lean_dec_ref(v___x_1311_);
v___x_1313_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1312_, v_snd_1296_);
lean_dec_ref(v_snd_1296_);
lean_dec_ref(v___x_1312_);
return v___x_1313_;
}
}
}
}
else
{
lean_object* v_a_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1338_; 
lean_del_object(v___x_1288_);
lean_dec(v_induct_1286_);
lean_dec(v_cidx_1285_);
lean_dec(v_numParams_1284_);
lean_dec(v_numFields_1283_);
v_a_1331_ = lean_ctor_get(v___x_1290_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1290_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1333_ = v___x_1290_;
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_a_1331_);
lean_dec(v___x_1290_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1336_; 
if (v_isShared_1334_ == 0)
{
v___x_1336_ = v___x_1333_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_a_1331_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
return v___x_1336_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductCtor___boxed(lean_object* v_r_1340_, lean_object* v_a_1341_, lean_object* v_a_1342_){
_start:
{
lean_object* v_res_1343_; 
v_res_1343_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addInductCtor(v_r_1340_, v_a_1341_);
return v_res_1343_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductRec_spec__0(lean_object* v_x_1344_, lean_object* v_x_1345_, lean_object* v___y_1346_){
_start:
{
if (lean_obj_tag(v_x_1344_) == 0)
{
lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1348_ = l_List_reverse___redArg(v_x_1345_);
v___x_1349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1349_, 0, v___x_1348_);
lean_ctor_set(v___x_1349_, 1, v___y_1346_);
v___x_1350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1349_);
return v___x_1350_;
}
else
{
lean_object* v_head_1351_; lean_object* v_tail_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1410_; 
v_head_1351_ = lean_ctor_get(v_x_1344_, 0);
v_tail_1352_ = lean_ctor_get(v_x_1344_, 1);
v_isSharedCheck_1410_ = !lean_is_exclusive(v_x_1344_);
if (v_isSharedCheck_1410_ == 0)
{
v___x_1354_ = v_x_1344_;
v_isShared_1355_ = v_isSharedCheck_1410_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_tail_1352_);
lean_inc(v_head_1351_);
lean_dec(v_x_1344_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1410_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
lean_object* v_ctor_1356_; lean_object* v_nfields_1357_; lean_object* v_rhs_1358_; lean_object* v___x_1360_; uint8_t v_isShared_1361_; uint8_t v_isSharedCheck_1409_; 
v_ctor_1356_ = lean_ctor_get(v_head_1351_, 0);
v_nfields_1357_ = lean_ctor_get(v_head_1351_, 1);
v_rhs_1358_ = lean_ctor_get(v_head_1351_, 2);
v_isSharedCheck_1409_ = !lean_is_exclusive(v_head_1351_);
if (v_isSharedCheck_1409_ == 0)
{
v___x_1360_ = v_head_1351_;
v_isShared_1361_ = v_isSharedCheck_1409_;
goto v_resetjp_1359_;
}
else
{
lean_inc(v_rhs_1358_);
lean_inc(v_nfields_1357_);
lean_inc(v_ctor_1356_);
lean_dec(v_head_1351_);
v___x_1360_ = lean_box(0);
v_isShared_1361_ = v_isSharedCheck_1409_;
goto v_resetjp_1359_;
}
v_resetjp_1359_:
{
lean_object* v___y_1363_; lean_object* v_fst_1364_; lean_object* v_snd_1365_; lean_object* v_fst_1374_; lean_object* v_snd_1375_; lean_object* v_exprs_1376_; lean_object* v_names_1392_; lean_object* v_exprs_1393_; lean_object* v___x_1394_; uint8_t v___x_1395_; 
v_names_1392_ = lean_ctor_get(v___y_1346_, 0);
v_exprs_1393_ = lean_ctor_get(v___y_1346_, 2);
v___x_1394_ = lean_array_get_size(v_names_1392_);
v___x_1395_ = lean_nat_dec_lt(v_ctor_1356_, v___x_1394_);
if (v___x_1395_ == 0)
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v_a_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1407_; 
lean_del_object(v___x_1360_);
lean_dec(v_rhs_1358_);
lean_dec(v_nfields_1357_);
lean_del_object(v___x_1354_);
lean_dec(v_tail_1352_);
lean_dec(v_x_1345_);
v___x_1396_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_1397_ = l_Nat_reprFast(v_ctor_1356_);
lean_dec(v_ctor_1356_);
v___x_1398_ = lean_string_append(v___x_1396_, v___x_1397_);
lean_dec_ref(v___x_1397_);
v___x_1399_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1398_, v___y_1346_);
lean_dec_ref(v___y_1346_);
lean_dec_ref(v___x_1398_);
v_a_1400_ = lean_ctor_get(v___x_1399_, 0);
v_isSharedCheck_1407_ = !lean_is_exclusive(v___x_1399_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1402_ = v___x_1399_;
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_a_1400_);
lean_dec(v___x_1399_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v___x_1405_; 
if (v_isShared_1403_ == 0)
{
v___x_1405_ = v___x_1402_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_a_1400_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
else
{
lean_object* v___x_1408_; 
lean_inc_ref(v_exprs_1393_);
v___x_1408_ = lean_array_fget(v_names_1392_, v_ctor_1356_);
lean_dec(v_ctor_1356_);
v_fst_1374_ = v___x_1408_;
v_snd_1375_ = v___y_1346_;
v_exprs_1376_ = v_exprs_1393_;
goto v___jp_1373_;
}
v___jp_1362_:
{
lean_object* v___x_1367_; 
if (v_isShared_1361_ == 0)
{
lean_ctor_set(v___x_1360_, 2, v_fst_1364_);
lean_ctor_set(v___x_1360_, 0, v___y_1363_);
v___x_1367_ = v___x_1360_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1372_; 
v_reuseFailAlloc_1372_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1372_, 0, v___y_1363_);
lean_ctor_set(v_reuseFailAlloc_1372_, 1, v_nfields_1357_);
lean_ctor_set(v_reuseFailAlloc_1372_, 2, v_fst_1364_);
v___x_1367_ = v_reuseFailAlloc_1372_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
lean_object* v___x_1369_; 
if (v_isShared_1355_ == 0)
{
lean_ctor_set(v___x_1354_, 1, v_x_1345_);
lean_ctor_set(v___x_1354_, 0, v___x_1367_);
v___x_1369_ = v___x_1354_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v___x_1367_);
lean_ctor_set(v_reuseFailAlloc_1371_, 1, v_x_1345_);
v___x_1369_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
v_x_1344_ = v_tail_1352_;
v_x_1345_ = v___x_1369_;
v___y_1346_ = v_snd_1365_;
goto _start;
}
}
}
v___jp_1373_:
{
lean_object* v___x_1377_; uint8_t v___x_1378_; 
v___x_1377_ = lean_array_get_size(v_exprs_1376_);
v___x_1378_ = lean_nat_dec_lt(v_rhs_1358_, v___x_1377_);
if (v___x_1378_ == 0)
{
lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v_a_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1390_; 
lean_dec_ref(v_exprs_1376_);
lean_dec(v_fst_1374_);
lean_del_object(v___x_1360_);
lean_dec(v_nfields_1357_);
lean_del_object(v___x_1354_);
lean_dec(v_tail_1352_);
lean_dec(v_x_1345_);
v___x_1379_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1380_ = l_Nat_reprFast(v_rhs_1358_);
lean_dec(v_rhs_1358_);
v___x_1381_ = lean_string_append(v___x_1379_, v___x_1380_);
lean_dec_ref(v___x_1380_);
v___x_1382_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1381_, v_snd_1375_);
lean_dec_ref(v_snd_1375_);
lean_dec_ref(v___x_1381_);
v_a_1383_ = lean_ctor_get(v___x_1382_, 0);
v_isSharedCheck_1390_ = !lean_is_exclusive(v___x_1382_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1385_ = v___x_1382_;
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_a_1383_);
lean_dec(v___x_1382_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1388_; 
if (v_isShared_1386_ == 0)
{
v___x_1388_ = v___x_1385_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v_a_1383_);
v___x_1388_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
return v___x_1388_;
}
}
}
else
{
lean_object* v___x_1391_; 
v___x_1391_ = lean_array_fget(v_exprs_1376_, v_rhs_1358_);
lean_dec(v_rhs_1358_);
lean_dec_ref(v_exprs_1376_);
v___y_1363_ = v_fst_1374_;
v_fst_1364_ = v___x_1391_;
v_snd_1365_ = v_snd_1375_;
goto v___jp_1362_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductRec_spec__0___boxed(lean_object* v_x_1411_, lean_object* v_x_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_){
_start:
{
lean_object* v_res_1415_; 
v_res_1415_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductRec_spec__0(v_x_1411_, v_x_1412_, v___y_1413_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductRec(lean_object* v_r_1416_, lean_object* v_a_1417_){
_start:
{
lean_object* v_cv_1419_; uint8_t v_isUnsafe_1420_; uint8_t v_k_1421_; lean_object* v_numIndices_1422_; lean_object* v_numMinors_1423_; lean_object* v_numMotives_1424_; lean_object* v_numParams_1425_; lean_object* v_rules_1426_; lean_object* v_all_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1513_; 
v_cv_1419_ = lean_ctor_get(v_r_1416_, 0);
v_isUnsafe_1420_ = lean_ctor_get_uint8(v_r_1416_, sizeof(void*)*7);
v_k_1421_ = lean_ctor_get_uint8(v_r_1416_, sizeof(void*)*7 + 1);
v_numIndices_1422_ = lean_ctor_get(v_r_1416_, 1);
v_numMinors_1423_ = lean_ctor_get(v_r_1416_, 2);
v_numMotives_1424_ = lean_ctor_get(v_r_1416_, 3);
v_numParams_1425_ = lean_ctor_get(v_r_1416_, 4);
v_rules_1426_ = lean_ctor_get(v_r_1416_, 5);
v_all_1427_ = lean_ctor_get(v_r_1416_, 6);
v_isSharedCheck_1513_ = !lean_is_exclusive(v_r_1416_);
if (v_isSharedCheck_1513_ == 0)
{
v___x_1429_ = v_r_1416_;
v_isShared_1430_ = v_isSharedCheck_1513_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_all_1427_);
lean_inc(v_rules_1426_);
lean_inc(v_numParams_1425_);
lean_inc(v_numMotives_1424_);
lean_inc(v_numMinors_1423_);
lean_inc(v_numIndices_1422_);
lean_inc(v_cv_1419_);
lean_dec(v_r_1416_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1513_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1431_; 
v___x_1431_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_cv_1419_, v_a_1417_);
if (lean_obj_tag(v___x_1431_) == 0)
{
lean_object* v_a_1432_; lean_object* v_fst_1433_; lean_object* v_snd_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; 
v_a_1432_ = lean_ctor_get(v___x_1431_, 0);
lean_inc(v_a_1432_);
lean_dec_ref_known(v___x_1431_, 1);
v_fst_1433_ = lean_ctor_get(v_a_1432_, 0);
lean_inc(v_fst_1433_);
v_snd_1434_ = lean_ctor_get(v_a_1432_, 1);
lean_inc(v_snd_1434_);
lean_dec(v_a_1432_);
v___x_1435_ = lean_box(0);
v___x_1436_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductRec_spec__0(v_rules_1426_, v___x_1435_, v_snd_1434_);
if (lean_obj_tag(v___x_1436_) == 0)
{
lean_object* v_a_1437_; lean_object* v_fst_1438_; lean_object* v_snd_1439_; lean_object* v___x_1440_; 
v_a_1437_ = lean_ctor_get(v___x_1436_, 0);
lean_inc(v_a_1437_);
lean_dec_ref_known(v___x_1436_, 1);
v_fst_1438_ = lean_ctor_get(v_a_1437_, 0);
lean_inc(v_fst_1438_);
v_snd_1439_ = lean_ctor_get(v_a_1437_, 1);
lean_inc(v_snd_1439_);
lean_dec(v_a_1437_);
v___x_1440_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(v_all_1427_, v_snd_1439_);
if (lean_obj_tag(v___x_1440_) == 0)
{
lean_object* v_a_1441_; lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1488_; 
v_a_1441_ = lean_ctor_get(v___x_1440_, 0);
v_isSharedCheck_1488_ = !lean_is_exclusive(v___x_1440_);
if (v_isSharedCheck_1488_ == 0)
{
v___x_1443_ = v___x_1440_;
v_isShared_1444_ = v_isSharedCheck_1488_;
goto v_resetjp_1442_;
}
else
{
lean_inc(v_a_1441_);
lean_dec(v___x_1440_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1488_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v_snd_1445_; lean_object* v_fst_1446_; lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1487_; 
v_snd_1445_ = lean_ctor_get(v_a_1441_, 1);
v_fst_1446_ = lean_ctor_get(v_a_1441_, 0);
v_isSharedCheck_1487_ = !lean_is_exclusive(v_a_1441_);
if (v_isSharedCheck_1487_ == 0)
{
v___x_1448_ = v_a_1441_;
v_isShared_1449_ = v_isSharedCheck_1487_;
goto v_resetjp_1447_;
}
else
{
lean_inc(v_snd_1445_);
lean_inc(v_fst_1446_);
lean_dec(v_a_1441_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1487_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v_name_1450_; lean_object* v_names_1451_; lean_object* v_levels_1452_; lean_object* v_exprs_1453_; lean_object* v_constMap_1454_; lean_object* v_constOrder_1455_; lean_object* v_models_1456_; lean_object* v_facts_1457_; lean_object* v_lineNo_1458_; lean_object* v___x_1460_; 
v_name_1450_ = lean_ctor_get(v_fst_1433_, 0);
lean_inc(v_name_1450_);
v_names_1451_ = lean_ctor_get(v_snd_1445_, 0);
v_levels_1452_ = lean_ctor_get(v_snd_1445_, 1);
v_exprs_1453_ = lean_ctor_get(v_snd_1445_, 2);
v_constMap_1454_ = lean_ctor_get(v_snd_1445_, 3);
v_constOrder_1455_ = lean_ctor_get(v_snd_1445_, 4);
v_models_1456_ = lean_ctor_get(v_snd_1445_, 5);
v_facts_1457_ = lean_ctor_get(v_snd_1445_, 6);
v_lineNo_1458_ = lean_ctor_get(v_snd_1445_, 7);
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 6, v_fst_1438_);
lean_ctor_set(v___x_1429_, 5, v_numMinors_1423_);
lean_ctor_set(v___x_1429_, 4, v_numMotives_1424_);
lean_ctor_set(v___x_1429_, 3, v_numIndices_1422_);
lean_ctor_set(v___x_1429_, 2, v_numParams_1425_);
lean_ctor_set(v___x_1429_, 1, v_fst_1446_);
lean_ctor_set(v___x_1429_, 0, v_fst_1433_);
v___x_1460_ = v___x_1429_;
goto v_reusejp_1459_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v_fst_1433_);
lean_ctor_set(v_reuseFailAlloc_1486_, 1, v_fst_1446_);
lean_ctor_set(v_reuseFailAlloc_1486_, 2, v_numParams_1425_);
lean_ctor_set(v_reuseFailAlloc_1486_, 3, v_numIndices_1422_);
lean_ctor_set(v_reuseFailAlloc_1486_, 4, v_numMotives_1424_);
lean_ctor_set(v_reuseFailAlloc_1486_, 5, v_numMinors_1423_);
lean_ctor_set(v_reuseFailAlloc_1486_, 6, v_fst_1438_);
v___x_1460_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1459_;
}
v_reusejp_1459_:
{
lean_object* v___x_1461_; lean_object* v_names_1463_; lean_object* v_levels_1464_; lean_object* v_exprs_1465_; lean_object* v_constMap_1466_; lean_object* v_constOrder_1467_; lean_object* v_models_1468_; lean_object* v_facts_1469_; lean_object* v_lineNo_1470_; uint8_t v___x_1481_; 
lean_ctor_set_uint8(v___x_1460_, sizeof(void*)*7, v_k_1421_);
lean_ctor_set_uint8(v___x_1460_, sizeof(void*)*7 + 1, v_isUnsafe_1420_);
v___x_1461_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_1461_, 0, v___x_1460_);
v___x_1481_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_constMap_1454_, v_name_1450_);
if (v___x_1481_ == 0)
{
lean_inc(v_lineNo_1458_);
lean_inc_ref(v_facts_1457_);
lean_inc_ref(v_models_1456_);
lean_inc_ref(v_constOrder_1455_);
lean_inc_ref(v_constMap_1454_);
lean_inc_ref(v_exprs_1453_);
lean_inc_ref(v_levels_1452_);
lean_inc_ref(v_names_1451_);
lean_dec(v_snd_1445_);
v_names_1463_ = v_names_1451_;
v_levels_1464_ = v_levels_1452_;
v_exprs_1465_ = v_exprs_1453_;
v_constMap_1466_ = v_constMap_1454_;
v_constOrder_1467_ = v_constOrder_1455_;
v_models_1468_ = v_models_1456_;
v_facts_1469_ = v_facts_1457_;
v_lineNo_1470_ = v_lineNo_1458_;
goto v___jp_1462_;
}
else
{
lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; 
lean_dec_ref_known(v___x_1461_, 1);
lean_del_object(v___x_1448_);
lean_del_object(v___x_1443_);
v___x_1482_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_1483_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1450_, v___x_1481_);
v___x_1484_ = lean_string_append(v___x_1482_, v___x_1483_);
lean_dec_ref(v___x_1483_);
v___x_1485_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1484_, v_snd_1445_);
lean_dec(v_snd_1445_);
lean_dec_ref(v___x_1484_);
return v___x_1485_;
}
v___jp_1462_:
{
lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1476_; 
v___x_1471_ = lean_box(0);
lean_inc(v_name_1450_);
v___x_1472_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_constMap_1466_, v_name_1450_, v___x_1461_);
v___x_1473_ = lean_array_push(v_constOrder_1467_, v_name_1450_);
v___x_1474_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1474_, 0, v_names_1463_);
lean_ctor_set(v___x_1474_, 1, v_levels_1464_);
lean_ctor_set(v___x_1474_, 2, v_exprs_1465_);
lean_ctor_set(v___x_1474_, 3, v___x_1472_);
lean_ctor_set(v___x_1474_, 4, v___x_1473_);
lean_ctor_set(v___x_1474_, 5, v_models_1468_);
lean_ctor_set(v___x_1474_, 6, v_facts_1469_);
lean_ctor_set(v___x_1474_, 7, v_lineNo_1470_);
if (v_isShared_1449_ == 0)
{
lean_ctor_set(v___x_1448_, 1, v___x_1474_);
lean_ctor_set(v___x_1448_, 0, v___x_1471_);
v___x_1476_ = v___x_1448_;
goto v_reusejp_1475_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v___x_1471_);
lean_ctor_set(v_reuseFailAlloc_1480_, 1, v___x_1474_);
v___x_1476_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1475_;
}
v_reusejp_1475_:
{
lean_object* v___x_1478_; 
if (v_isShared_1444_ == 0)
{
lean_ctor_set(v___x_1443_, 0, v___x_1476_);
v___x_1478_ = v___x_1443_;
goto v_reusejp_1477_;
}
else
{
lean_object* v_reuseFailAlloc_1479_; 
v_reuseFailAlloc_1479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1479_, 0, v___x_1476_);
v___x_1478_ = v_reuseFailAlloc_1479_;
goto v_reusejp_1477_;
}
v_reusejp_1477_:
{
return v___x_1478_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1489_; lean_object* v___x_1491_; uint8_t v_isShared_1492_; uint8_t v_isSharedCheck_1496_; 
lean_dec(v_fst_1438_);
lean_dec(v_fst_1433_);
lean_del_object(v___x_1429_);
lean_dec(v_numParams_1425_);
lean_dec(v_numMotives_1424_);
lean_dec(v_numMinors_1423_);
lean_dec(v_numIndices_1422_);
v_a_1489_ = lean_ctor_get(v___x_1440_, 0);
v_isSharedCheck_1496_ = !lean_is_exclusive(v___x_1440_);
if (v_isSharedCheck_1496_ == 0)
{
v___x_1491_ = v___x_1440_;
v_isShared_1492_ = v_isSharedCheck_1496_;
goto v_resetjp_1490_;
}
else
{
lean_inc(v_a_1489_);
lean_dec(v___x_1440_);
v___x_1491_ = lean_box(0);
v_isShared_1492_ = v_isSharedCheck_1496_;
goto v_resetjp_1490_;
}
v_resetjp_1490_:
{
lean_object* v___x_1494_; 
if (v_isShared_1492_ == 0)
{
v___x_1494_ = v___x_1491_;
goto v_reusejp_1493_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v_a_1489_);
v___x_1494_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1493_;
}
v_reusejp_1493_:
{
return v___x_1494_;
}
}
}
}
else
{
lean_object* v_a_1497_; lean_object* v___x_1499_; uint8_t v_isShared_1500_; uint8_t v_isSharedCheck_1504_; 
lean_dec(v_fst_1433_);
lean_del_object(v___x_1429_);
lean_dec(v_all_1427_);
lean_dec(v_numParams_1425_);
lean_dec(v_numMotives_1424_);
lean_dec(v_numMinors_1423_);
lean_dec(v_numIndices_1422_);
v_a_1497_ = lean_ctor_get(v___x_1436_, 0);
v_isSharedCheck_1504_ = !lean_is_exclusive(v___x_1436_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1499_ = v___x_1436_;
v_isShared_1500_ = v_isSharedCheck_1504_;
goto v_resetjp_1498_;
}
else
{
lean_inc(v_a_1497_);
lean_dec(v___x_1436_);
v___x_1499_ = lean_box(0);
v_isShared_1500_ = v_isSharedCheck_1504_;
goto v_resetjp_1498_;
}
v_resetjp_1498_:
{
lean_object* v___x_1502_; 
if (v_isShared_1500_ == 0)
{
v___x_1502_ = v___x_1499_;
goto v_reusejp_1501_;
}
else
{
lean_object* v_reuseFailAlloc_1503_; 
v_reuseFailAlloc_1503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1503_, 0, v_a_1497_);
v___x_1502_ = v_reuseFailAlloc_1503_;
goto v_reusejp_1501_;
}
v_reusejp_1501_:
{
return v___x_1502_;
}
}
}
}
else
{
lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_del_object(v___x_1429_);
lean_dec(v_all_1427_);
lean_dec(v_rules_1426_);
lean_dec(v_numParams_1425_);
lean_dec(v_numMotives_1424_);
lean_dec(v_numMinors_1423_);
lean_dec(v_numIndices_1422_);
v_a_1505_ = lean_ctor_get(v___x_1431_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1431_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1431_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_dec(v___x_1431_);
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
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addInductRec___boxed(lean_object* v_r_1514_, lean_object* v_a_1515_, lean_object* v_a_1516_){
_start:
{
lean_object* v_res_1517_; 
v_res_1517_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addInductRec(v_r_1514_, v_a_1515_);
return v_res_1517_;
}
}
static lean_object* _init_l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0(void){
_start:
{
lean_object* v___x_1518_; 
v___x_1518_ = l_instMonadEIO___redArg();
return v___x_1518_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3(lean_object* v_msg_1519_, lean_object* v___y_1520_){
_start:
{
lean_object* v___x_1522_; lean_object* v___f_1523_; lean_object* v___f_1524_; lean_object* v___f_1525_; lean_object* v___f_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_9523__overap_1535_; lean_object* v___x_1536_; 
v___x_1522_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0, &l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0_once, _init_l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0);
v___f_1523_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1523_, 0, v___x_1522_);
v___f_1524_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1524_, 0, v___x_1522_);
v___f_1525_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1525_, 0, v___x_1522_);
v___f_1526_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1526_, 0, v___x_1522_);
v___x_1527_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1527_, 0, lean_box(0));
lean_closure_set(v___x_1527_, 1, lean_box(0));
lean_closure_set(v___x_1527_, 2, v___x_1522_);
v___x_1528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1528_, 0, v___x_1527_);
lean_ctor_set(v___x_1528_, 1, v___f_1523_);
v___x_1529_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1529_, 0, lean_box(0));
lean_closure_set(v___x_1529_, 1, lean_box(0));
lean_closure_set(v___x_1529_, 2, v___x_1522_);
v___x_1530_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1530_, 0, v___x_1528_);
lean_ctor_set(v___x_1530_, 1, v___x_1529_);
lean_ctor_set(v___x_1530_, 2, v___f_1524_);
lean_ctor_set(v___x_1530_, 3, v___f_1525_);
lean_ctor_set(v___x_1530_, 4, v___f_1526_);
v___x_1531_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1531_, 0, lean_box(0));
lean_closure_set(v___x_1531_, 1, lean_box(0));
lean_closure_set(v___x_1531_, 2, v___x_1522_);
v___x_1532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1532_, 0, v___x_1530_);
lean_ctor_set(v___x_1532_, 1, v___x_1531_);
v___x_1533_ = l_Lean_instInhabitedInductiveVal_default;
v___x_1534_ = l_instInhabitedOfMonad___redArg(v___x_1532_, v___x_1533_);
v___x_9523__overap_1535_ = lean_panic_fn_borrowed(v___x_1534_, v_msg_1519_);
lean_dec(v___x_1534_);
v___x_1536_ = lean_apply_2(v___x_9523__overap_1535_, v___y_1520_, lean_box(0));
return v___x_1536_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___boxed(lean_object* v_msg_1537_, lean_object* v___y_1538_, lean_object* v___y_1539_){
_start:
{
lean_object* v_res_1540_; 
v_res_1540_ = l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3(v_msg_1537_, v___y_1538_);
return v_res_1540_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__4(lean_object* v_msg_1541_, lean_object* v___y_1542_){
_start:
{
lean_object* v___x_1544_; lean_object* v___f_1545_; lean_object* v___f_1546_; lean_object* v___f_1547_; lean_object* v___f_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_9533__overap_1557_; lean_object* v___x_1558_; 
v___x_1544_ = lean_obj_once(&l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0, &l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0_once, _init_l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3___closed__0);
v___f_1545_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1545_, 0, v___x_1544_);
v___f_1546_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1546_, 0, v___x_1544_);
v___f_1547_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1547_, 0, v___x_1544_);
v___f_1548_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1548_, 0, v___x_1544_);
v___x_1549_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1549_, 0, lean_box(0));
lean_closure_set(v___x_1549_, 1, lean_box(0));
lean_closure_set(v___x_1549_, 2, v___x_1544_);
v___x_1550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1550_, 0, v___x_1549_);
lean_ctor_set(v___x_1550_, 1, v___f_1545_);
v___x_1551_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1551_, 0, lean_box(0));
lean_closure_set(v___x_1551_, 1, lean_box(0));
lean_closure_set(v___x_1551_, 2, v___x_1544_);
v___x_1552_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1552_, 0, v___x_1550_);
lean_ctor_set(v___x_1552_, 1, v___x_1551_);
lean_ctor_set(v___x_1552_, 2, v___f_1546_);
lean_ctor_set(v___x_1552_, 3, v___f_1547_);
lean_ctor_set(v___x_1552_, 4, v___f_1548_);
v___x_1553_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1553_, 0, lean_box(0));
lean_closure_set(v___x_1553_, 1, lean_box(0));
lean_closure_set(v___x_1553_, 2, v___x_1544_);
v___x_1554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1554_, 0, v___x_1552_);
lean_ctor_set(v___x_1554_, 1, v___x_1553_);
v___x_1555_ = l_Lean_instInhabitedModeledRecursor_default;
v___x_1556_ = l_instInhabitedOfMonad___redArg(v___x_1554_, v___x_1555_);
v___x_9533__overap_1557_ = lean_panic_fn_borrowed(v___x_1556_, v_msg_1541_);
lean_dec(v___x_1556_);
v___x_1558_ = lean_apply_2(v___x_9533__overap_1557_, v___y_1542_, lean_box(0));
return v___x_1558_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__4___boxed(lean_object* v_msg_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_){
_start:
{
lean_object* v_res_1562_; 
v_res_1562_ = l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__4(v_msg_1559_, v___y_1560_);
return v_res_1562_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___redArg(lean_object* v_a_1563_, lean_object* v_x_1564_){
_start:
{
if (lean_obj_tag(v_x_1564_) == 0)
{
lean_object* v___x_1565_; 
v___x_1565_ = lean_box(0);
return v___x_1565_;
}
else
{
lean_object* v_key_1566_; lean_object* v_value_1567_; lean_object* v_tail_1568_; uint8_t v___x_1569_; 
v_key_1566_ = lean_ctor_get(v_x_1564_, 0);
v_value_1567_ = lean_ctor_get(v_x_1564_, 1);
v_tail_1568_ = lean_ctor_get(v_x_1564_, 2);
v___x_1569_ = lean_name_eq(v_key_1566_, v_a_1563_);
if (v___x_1569_ == 0)
{
v_x_1564_ = v_tail_1568_;
goto _start;
}
else
{
lean_object* v___x_1571_; 
lean_inc(v_value_1567_);
v___x_1571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1571_, 0, v_value_1567_);
return v___x_1571_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___redArg___boxed(lean_object* v_a_1572_, lean_object* v_x_1573_){
_start:
{
lean_object* v_res_1574_; 
v_res_1574_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___redArg(v_a_1572_, v_x_1573_);
lean_dec(v_x_1573_);
lean_dec(v_a_1572_);
return v_res_1574_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg(lean_object* v_m_1575_, lean_object* v_a_1576_){
_start:
{
lean_object* v_buckets_1577_; lean_object* v___x_1578_; uint64_t v___y_1580_; 
v_buckets_1577_ = lean_ctor_get(v_m_1575_, 1);
v___x_1578_ = lean_array_get_size(v_buckets_1577_);
if (lean_obj_tag(v_a_1576_) == 0)
{
uint64_t v___x_1594_; 
v___x_1594_ = 1723ULL;
v___y_1580_ = v___x_1594_;
goto v___jp_1579_;
}
else
{
uint64_t v_hash_1595_; 
v_hash_1595_ = lean_ctor_get_uint64(v_a_1576_, sizeof(void*)*2);
v___y_1580_ = v_hash_1595_;
goto v___jp_1579_;
}
v___jp_1579_:
{
uint64_t v___x_1581_; uint64_t v___x_1582_; uint64_t v_fold_1583_; uint64_t v___x_1584_; uint64_t v___x_1585_; uint64_t v___x_1586_; size_t v___x_1587_; size_t v___x_1588_; size_t v___x_1589_; size_t v___x_1590_; size_t v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; 
v___x_1581_ = 32ULL;
v___x_1582_ = lean_uint64_shift_right(v___y_1580_, v___x_1581_);
v_fold_1583_ = lean_uint64_xor(v___y_1580_, v___x_1582_);
v___x_1584_ = 16ULL;
v___x_1585_ = lean_uint64_shift_right(v_fold_1583_, v___x_1584_);
v___x_1586_ = lean_uint64_xor(v_fold_1583_, v___x_1585_);
v___x_1587_ = lean_uint64_to_usize(v___x_1586_);
v___x_1588_ = lean_usize_of_nat(v___x_1578_);
v___x_1589_ = ((size_t)1ULL);
v___x_1590_ = lean_usize_sub(v___x_1588_, v___x_1589_);
v___x_1591_ = lean_usize_land(v___x_1587_, v___x_1590_);
v___x_1592_ = lean_array_uget_borrowed(v_buckets_1577_, v___x_1591_);
v___x_1593_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___redArg(v_a_1576_, v___x_1592_);
return v___x_1593_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg___boxed(lean_object* v_m_1596_, lean_object* v_a_1597_){
_start:
{
lean_object* v_res_1598_; 
v_res_1598_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg(v_m_1596_, v_a_1597_);
lean_dec(v_a_1597_);
lean_dec_ref(v_m_1596_);
return v_res_1598_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2(lean_object* v_x_1601_, lean_object* v_x_1602_, lean_object* v___y_1603_){
_start:
{
if (lean_obj_tag(v_x_1601_) == 0)
{
lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1605_ = l_List_reverse___redArg(v_x_1602_);
v___x_1606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1606_, 0, v___x_1605_);
lean_ctor_set(v___x_1606_, 1, v___y_1603_);
v___x_1607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1606_);
return v___x_1607_;
}
else
{
lean_object* v_head_1608_; lean_object* v_tail_1609_; lean_object* v___x_1611_; uint8_t v_isShared_1612_; uint8_t v_isSharedCheck_1640_; 
v_head_1608_ = lean_ctor_get(v_x_1601_, 0);
v_tail_1609_ = lean_ctor_get(v_x_1601_, 1);
v_isSharedCheck_1640_ = !lean_is_exclusive(v_x_1601_);
if (v_isSharedCheck_1640_ == 0)
{
v___x_1611_ = v_x_1601_;
v_isShared_1612_ = v_isSharedCheck_1640_;
goto v_resetjp_1610_;
}
else
{
lean_inc(v_tail_1609_);
lean_inc(v_head_1608_);
lean_dec(v_x_1601_);
v___x_1611_ = lean_box(0);
v_isShared_1612_ = v_isSharedCheck_1640_;
goto v_resetjp_1610_;
}
v_resetjp_1610_:
{
lean_object* v_fst_1614_; lean_object* v_snd_1615_; lean_object* v_constMap_1620_; lean_object* v___x_1621_; 
v_constMap_1620_ = lean_ctor_get(v___y_1603_, 3);
v___x_1621_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg(v_constMap_1620_, v_head_1608_);
if (lean_obj_tag(v___x_1621_) == 1)
{
lean_object* v_val_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; 
v_val_1622_ = lean_ctor_get(v___x_1621_, 0);
lean_inc(v_val_1622_);
lean_dec_ref_known(v___x_1621_, 1);
v___x_1623_ = l_Lean_ConstantInfo_type(v_val_1622_);
lean_dec(v_val_1622_);
v___x_1624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1624_, 0, v_head_1608_);
lean_ctor_set(v___x_1624_, 1, v___x_1623_);
v_fst_1614_ = v___x_1624_;
v_snd_1615_ = v___y_1603_;
goto v___jp_1613_;
}
else
{
lean_object* v___x_1625_; uint8_t v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1639_; 
lean_dec(v___x_1621_);
lean_del_object(v___x_1611_);
lean_dec(v_tail_1609_);
lean_dec(v_x_1602_);
v___x_1625_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___closed__0));
v___x_1626_ = 1;
v___x_1627_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_1608_, v___x_1626_);
v___x_1628_ = lean_string_append(v___x_1625_, v___x_1627_);
lean_dec_ref(v___x_1627_);
v___x_1629_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___closed__1));
v___x_1630_ = lean_string_append(v___x_1628_, v___x_1629_);
v___x_1631_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1630_, v___y_1603_);
lean_dec_ref(v___y_1603_);
lean_dec_ref(v___x_1630_);
v_a_1632_ = lean_ctor_get(v___x_1631_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1631_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1634_ = v___x_1631_;
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v___x_1631_);
v___x_1634_ = lean_box(0);
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
v_resetjp_1633_:
{
lean_object* v___x_1637_; 
if (v_isShared_1635_ == 0)
{
v___x_1637_ = v___x_1634_;
goto v_reusejp_1636_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v_a_1632_);
v___x_1637_ = v_reuseFailAlloc_1638_;
goto v_reusejp_1636_;
}
v_reusejp_1636_:
{
return v___x_1637_;
}
}
}
v___jp_1613_:
{
lean_object* v___x_1617_; 
if (v_isShared_1612_ == 0)
{
lean_ctor_set(v___x_1611_, 1, v_x_1602_);
lean_ctor_set(v___x_1611_, 0, v_fst_1614_);
v___x_1617_ = v___x_1611_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v_fst_1614_);
lean_ctor_set(v_reuseFailAlloc_1619_, 1, v_x_1602_);
v___x_1617_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
v_x_1601_ = v_tail_1609_;
v_x_1602_ = v___x_1617_;
v___y_1603_ = v_snd_1615_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2___boxed(lean_object* v_x_1641_, lean_object* v_x_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_){
_start:
{
lean_object* v_res_1645_; 
v_res_1645_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2(v_x_1641_, v_x_1642_, v___y_1643_);
return v_res_1645_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__6(lean_object* v_x_1646_, lean_object* v_x_1647_, lean_object* v___y_1648_){
_start:
{
if (lean_obj_tag(v_x_1646_) == 0)
{
lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; 
v___x_1650_ = l_List_reverse___redArg(v_x_1647_);
v___x_1651_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1651_, 0, v___x_1650_);
lean_ctor_set(v___x_1651_, 1, v___y_1648_);
v___x_1652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1652_, 0, v___x_1651_);
return v___x_1652_;
}
else
{
lean_object* v_head_1653_; lean_object* v_tail_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1685_; 
v_head_1653_ = lean_ctor_get(v_x_1646_, 0);
v_tail_1654_ = lean_ctor_get(v_x_1646_, 1);
v_isSharedCheck_1685_ = !lean_is_exclusive(v_x_1646_);
if (v_isSharedCheck_1685_ == 0)
{
v___x_1656_ = v_x_1646_;
v_isShared_1657_ = v_isSharedCheck_1685_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_tail_1654_);
lean_inc(v_head_1653_);
lean_dec(v_x_1646_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1685_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
lean_object* v_toConstantVal_1658_; lean_object* v_ctors_1659_; uint8_t v_isImpredicative_1660_; uint8_t v_isK_1661_; uint8_t v_hasProjections_1662_; uint8_t v_hasEta_1663_; uint8_t v_hasLargeElim_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v_toConstantVal_1658_ = lean_ctor_get(v_head_1653_, 0);
lean_inc_ref(v_toConstantVal_1658_);
v_ctors_1659_ = lean_ctor_get(v_head_1653_, 4);
lean_inc(v_ctors_1659_);
v_isImpredicative_1660_ = lean_ctor_get_uint8(v_head_1653_, sizeof(void*)*6 + 2);
v_isK_1661_ = lean_ctor_get_uint8(v_head_1653_, sizeof(void*)*6 + 3);
v_hasProjections_1662_ = lean_ctor_get_uint8(v_head_1653_, sizeof(void*)*6 + 4);
v_hasEta_1663_ = lean_ctor_get_uint8(v_head_1653_, sizeof(void*)*6 + 5);
v_hasLargeElim_1664_ = lean_ctor_get_uint8(v_head_1653_, sizeof(void*)*6 + 6);
lean_dec(v_head_1653_);
v___x_1665_ = lean_box(0);
v___x_1666_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__2(v_ctors_1659_, v___x_1665_, v___y_1648_);
if (lean_obj_tag(v___x_1666_) == 0)
{
lean_object* v_a_1667_; lean_object* v_fst_1668_; lean_object* v_snd_1669_; lean_object* v_name_1670_; lean_object* v_type_1671_; lean_object* v___x_1672_; lean_object* v___x_1674_; 
v_a_1667_ = lean_ctor_get(v___x_1666_, 0);
lean_inc(v_a_1667_);
lean_dec_ref_known(v___x_1666_, 1);
v_fst_1668_ = lean_ctor_get(v_a_1667_, 0);
lean_inc(v_fst_1668_);
v_snd_1669_ = lean_ctor_get(v_a_1667_, 1);
lean_inc(v_snd_1669_);
lean_dec(v_a_1667_);
v_name_1670_ = lean_ctor_get(v_toConstantVal_1658_, 0);
lean_inc(v_name_1670_);
v_type_1671_ = lean_ctor_get(v_toConstantVal_1658_, 2);
lean_inc_ref(v_type_1671_);
lean_dec_ref(v_toConstantVal_1658_);
v___x_1672_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1672_, 0, v_name_1670_);
lean_ctor_set(v___x_1672_, 1, v_type_1671_);
lean_ctor_set(v___x_1672_, 2, v_fst_1668_);
lean_ctor_set_uint8(v___x_1672_, sizeof(void*)*3, v_isImpredicative_1660_);
lean_ctor_set_uint8(v___x_1672_, sizeof(void*)*3 + 1, v_isK_1661_);
lean_ctor_set_uint8(v___x_1672_, sizeof(void*)*3 + 2, v_hasProjections_1662_);
lean_ctor_set_uint8(v___x_1672_, sizeof(void*)*3 + 3, v_hasEta_1663_);
lean_ctor_set_uint8(v___x_1672_, sizeof(void*)*3 + 4, v_hasLargeElim_1664_);
if (v_isShared_1657_ == 0)
{
lean_ctor_set(v___x_1656_, 1, v_x_1647_);
lean_ctor_set(v___x_1656_, 0, v___x_1672_);
v___x_1674_ = v___x_1656_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1676_; 
v_reuseFailAlloc_1676_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1676_, 0, v___x_1672_);
lean_ctor_set(v_reuseFailAlloc_1676_, 1, v_x_1647_);
v___x_1674_ = v_reuseFailAlloc_1676_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
v_x_1646_ = v_tail_1654_;
v_x_1647_ = v___x_1674_;
v___y_1648_ = v_snd_1669_;
goto _start;
}
}
else
{
lean_object* v_a_1677_; lean_object* v___x_1679_; uint8_t v_isShared_1680_; uint8_t v_isSharedCheck_1684_; 
lean_dec_ref(v_toConstantVal_1658_);
lean_del_object(v___x_1656_);
lean_dec(v_tail_1654_);
lean_dec(v_x_1647_);
v_a_1677_ = lean_ctor_get(v___x_1666_, 0);
v_isSharedCheck_1684_ = !lean_is_exclusive(v___x_1666_);
if (v_isSharedCheck_1684_ == 0)
{
v___x_1679_ = v___x_1666_;
v_isShared_1680_ = v_isSharedCheck_1684_;
goto v_resetjp_1678_;
}
else
{
lean_inc(v_a_1677_);
lean_dec(v___x_1666_);
v___x_1679_ = lean_box(0);
v_isShared_1680_ = v_isSharedCheck_1684_;
goto v_resetjp_1678_;
}
v_resetjp_1678_:
{
lean_object* v___x_1682_; 
if (v_isShared_1680_ == 0)
{
v___x_1682_ = v___x_1679_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v_a_1677_);
v___x_1682_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
return v___x_1682_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__6___boxed(lean_object* v_x_1686_, lean_object* v_x_1687_, lean_object* v___y_1688_, lean_object* v___y_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__6(v_x_1686_, v_x_1687_, v___y_1688_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__8(lean_object* v_x_1691_, lean_object* v_x_1692_, lean_object* v___y_1693_){
_start:
{
if (lean_obj_tag(v_x_1691_) == 0)
{
lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; 
v___x_1695_ = l_List_reverse___redArg(v_x_1692_);
v___x_1696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1696_, 0, v___x_1695_);
lean_ctor_set(v___x_1696_, 1, v___y_1693_);
v___x_1697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1697_, 0, v___x_1696_);
return v___x_1697_;
}
else
{
lean_object* v_head_1698_; lean_object* v_tail_1699_; lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1719_; 
v_head_1698_ = lean_ctor_get(v_x_1691_, 0);
v_tail_1699_ = lean_ctor_get(v_x_1691_, 1);
v_isSharedCheck_1719_ = !lean_is_exclusive(v_x_1691_);
if (v_isSharedCheck_1719_ == 0)
{
v___x_1701_ = v_x_1691_;
v_isShared_1702_ = v_isSharedCheck_1719_;
goto v_resetjp_1700_;
}
else
{
lean_inc(v_tail_1699_);
lean_inc(v_head_1698_);
lean_dec(v_x_1691_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1719_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
lean_object* v___x_1703_; 
v___x_1703_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_head_1698_, v___y_1693_);
if (lean_obj_tag(v___x_1703_) == 0)
{
lean_object* v_a_1704_; lean_object* v_fst_1705_; lean_object* v_snd_1706_; lean_object* v___x_1708_; 
v_a_1704_ = lean_ctor_get(v___x_1703_, 0);
lean_inc(v_a_1704_);
lean_dec_ref_known(v___x_1703_, 1);
v_fst_1705_ = lean_ctor_get(v_a_1704_, 0);
lean_inc(v_fst_1705_);
v_snd_1706_ = lean_ctor_get(v_a_1704_, 1);
lean_inc(v_snd_1706_);
lean_dec(v_a_1704_);
if (v_isShared_1702_ == 0)
{
lean_ctor_set(v___x_1701_, 1, v_x_1692_);
lean_ctor_set(v___x_1701_, 0, v_fst_1705_);
v___x_1708_ = v___x_1701_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v_fst_1705_);
lean_ctor_set(v_reuseFailAlloc_1710_, 1, v_x_1692_);
v___x_1708_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
v_x_1691_ = v_tail_1699_;
v_x_1692_ = v___x_1708_;
v___y_1693_ = v_snd_1706_;
goto _start;
}
}
else
{
lean_object* v_a_1711_; lean_object* v___x_1713_; uint8_t v_isShared_1714_; uint8_t v_isSharedCheck_1718_; 
lean_del_object(v___x_1701_);
lean_dec(v_tail_1699_);
lean_dec(v_x_1692_);
v_a_1711_ = lean_ctor_get(v___x_1703_, 0);
v_isSharedCheck_1718_ = !lean_is_exclusive(v___x_1703_);
if (v_isSharedCheck_1718_ == 0)
{
v___x_1713_ = v___x_1703_;
v_isShared_1714_ = v_isSharedCheck_1718_;
goto v_resetjp_1712_;
}
else
{
lean_inc(v_a_1711_);
lean_dec(v___x_1703_);
v___x_1713_ = lean_box(0);
v_isShared_1714_ = v_isSharedCheck_1718_;
goto v_resetjp_1712_;
}
v_resetjp_1712_:
{
lean_object* v___x_1716_; 
if (v_isShared_1714_ == 0)
{
v___x_1716_ = v___x_1713_;
goto v_reusejp_1715_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v_a_1711_);
v___x_1716_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1715_;
}
v_reusejp_1715_:
{
return v___x_1716_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__8___boxed(lean_object* v_x_1720_, lean_object* v_x_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_){
_start:
{
lean_object* v_res_1724_; 
v_res_1724_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__8(v_x_1720_, v_x_1721_, v___y_1722_);
return v_res_1724_;
}
}
static lean_object* _init_l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__3(void){
_start:
{
lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; 
v___x_1728_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__2));
v___x_1729_ = lean_unsigned_to_nat(70u);
v___x_1730_ = lean_unsigned_to_nat(205u);
v___x_1731_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__1));
v___x_1732_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__0));
v___x_1733_ = l_mkPanicMessageWithDecl(v___x_1732_, v___x_1731_, v___x_1730_, v___x_1729_, v___x_1728_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7(lean_object* v_x_1734_, lean_object* v_x_1735_, lean_object* v___y_1736_){
_start:
{
if (lean_obj_tag(v_x_1734_) == 0)
{
lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; 
v___x_1738_ = l_List_reverse___redArg(v_x_1735_);
v___x_1739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1739_, 0, v___x_1738_);
lean_ctor_set(v___x_1739_, 1, v___y_1736_);
v___x_1740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1740_, 0, v___x_1739_);
return v___x_1740_;
}
else
{
lean_object* v_head_1741_; lean_object* v_tail_1742_; lean_object* v___x_1744_; uint8_t v_isShared_1745_; uint8_t v_isSharedCheck_1794_; 
v_head_1741_ = lean_ctor_get(v_x_1734_, 0);
v_tail_1742_ = lean_ctor_get(v_x_1734_, 1);
v_isSharedCheck_1794_ = !lean_is_exclusive(v_x_1734_);
if (v_isSharedCheck_1794_ == 0)
{
v___x_1744_ = v_x_1734_;
v_isShared_1745_ = v_isSharedCheck_1794_;
goto v_resetjp_1743_;
}
else
{
lean_inc(v_tail_1742_);
lean_inc(v_head_1741_);
lean_dec(v_x_1734_);
v___x_1744_ = lean_box(0);
v_isShared_1745_ = v_isSharedCheck_1794_;
goto v_resetjp_1743_;
}
v_resetjp_1743_:
{
lean_object* v_fst_1747_; lean_object* v_snd_1748_; lean_object* v___y_1754_; lean_object* v_cv_1768_; lean_object* v_name_1769_; lean_object* v_names_1770_; lean_object* v_constMap_1771_; lean_object* v_fst_1773_; lean_object* v_snd_1774_; lean_object* v___x_1779_; uint8_t v___x_1780_; 
v_cv_1768_ = lean_ctor_get(v_head_1741_, 0);
lean_inc_ref(v_cv_1768_);
lean_dec(v_head_1741_);
v_name_1769_ = lean_ctor_get(v_cv_1768_, 0);
lean_inc(v_name_1769_);
lean_dec_ref(v_cv_1768_);
v_names_1770_ = lean_ctor_get(v___y_1736_, 0);
v_constMap_1771_ = lean_ctor_get(v___y_1736_, 3);
v___x_1779_ = lean_array_get_size(v_names_1770_);
v___x_1780_ = lean_nat_dec_lt(v_name_1769_, v___x_1779_);
if (v___x_1780_ == 0)
{
lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v_a_1785_; lean_object* v___x_1787_; uint8_t v_isShared_1788_; uint8_t v_isSharedCheck_1792_; 
lean_del_object(v___x_1744_);
lean_dec(v_tail_1742_);
lean_dec(v_x_1735_);
v___x_1781_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_1782_ = l_Nat_reprFast(v_name_1769_);
lean_dec(v_name_1769_);
v___x_1783_ = lean_string_append(v___x_1781_, v___x_1782_);
lean_dec_ref(v___x_1782_);
v___x_1784_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1783_, v___y_1736_);
lean_dec_ref(v___y_1736_);
lean_dec_ref(v___x_1783_);
v_a_1785_ = lean_ctor_get(v___x_1784_, 0);
v_isSharedCheck_1792_ = !lean_is_exclusive(v___x_1784_);
if (v_isSharedCheck_1792_ == 0)
{
v___x_1787_ = v___x_1784_;
v_isShared_1788_ = v_isSharedCheck_1792_;
goto v_resetjp_1786_;
}
else
{
lean_inc(v_a_1785_);
lean_dec(v___x_1784_);
v___x_1787_ = lean_box(0);
v_isShared_1788_ = v_isSharedCheck_1792_;
goto v_resetjp_1786_;
}
v_resetjp_1786_:
{
lean_object* v___x_1790_; 
if (v_isShared_1788_ == 0)
{
v___x_1790_ = v___x_1787_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v_a_1785_);
v___x_1790_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
return v___x_1790_;
}
}
}
else
{
lean_object* v___x_1793_; 
lean_inc_ref(v_constMap_1771_);
v___x_1793_ = lean_array_fget(v_names_1770_, v_name_1769_);
lean_dec(v_name_1769_);
v_fst_1773_ = v___x_1793_;
v_snd_1774_ = v___y_1736_;
goto v___jp_1772_;
}
v___jp_1746_:
{
lean_object* v___x_1750_; 
if (v_isShared_1745_ == 0)
{
lean_ctor_set(v___x_1744_, 1, v_x_1735_);
lean_ctor_set(v___x_1744_, 0, v_fst_1747_);
v___x_1750_ = v___x_1744_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v_fst_1747_);
lean_ctor_set(v_reuseFailAlloc_1752_, 1, v_x_1735_);
v___x_1750_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
v_x_1734_ = v_tail_1742_;
v_x_1735_ = v___x_1750_;
v___y_1736_ = v_snd_1748_;
goto _start;
}
}
v___jp_1753_:
{
lean_object* v___x_1755_; lean_object* v___x_1756_; 
v___x_1755_ = lean_obj_once(&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__3, &l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__3_once, _init_l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__3);
v___x_1756_ = l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__4(v___x_1755_, v___y_1754_);
if (lean_obj_tag(v___x_1756_) == 0)
{
lean_object* v_a_1757_; lean_object* v_fst_1758_; lean_object* v_snd_1759_; 
v_a_1757_ = lean_ctor_get(v___x_1756_, 0);
lean_inc(v_a_1757_);
lean_dec_ref_known(v___x_1756_, 1);
v_fst_1758_ = lean_ctor_get(v_a_1757_, 0);
lean_inc(v_fst_1758_);
v_snd_1759_ = lean_ctor_get(v_a_1757_, 1);
lean_inc(v_snd_1759_);
lean_dec(v_a_1757_);
v_fst_1747_ = v_fst_1758_;
v_snd_1748_ = v_snd_1759_;
goto v___jp_1746_;
}
else
{
lean_object* v_a_1760_; lean_object* v___x_1762_; uint8_t v_isShared_1763_; uint8_t v_isSharedCheck_1767_; 
lean_del_object(v___x_1744_);
lean_dec(v_tail_1742_);
lean_dec(v_x_1735_);
v_a_1760_ = lean_ctor_get(v___x_1756_, 0);
v_isSharedCheck_1767_ = !lean_is_exclusive(v___x_1756_);
if (v_isSharedCheck_1767_ == 0)
{
v___x_1762_ = v___x_1756_;
v_isShared_1763_ = v_isSharedCheck_1767_;
goto v_resetjp_1761_;
}
else
{
lean_inc(v_a_1760_);
lean_dec(v___x_1756_);
v___x_1762_ = lean_box(0);
v_isShared_1763_ = v_isSharedCheck_1767_;
goto v_resetjp_1761_;
}
v_resetjp_1761_:
{
lean_object* v___x_1765_; 
if (v_isShared_1763_ == 0)
{
v___x_1765_ = v___x_1762_;
goto v_reusejp_1764_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v_a_1760_);
v___x_1765_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
return v___x_1765_;
}
}
}
}
v___jp_1772_:
{
lean_object* v___x_1775_; 
v___x_1775_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg(v_constMap_1771_, v_fst_1773_);
lean_dec(v_fst_1773_);
lean_dec_ref(v_constMap_1771_);
if (lean_obj_tag(v___x_1775_) == 1)
{
lean_object* v_val_1776_; 
v_val_1776_ = lean_ctor_get(v___x_1775_, 0);
lean_inc(v_val_1776_);
lean_dec_ref_known(v___x_1775_, 1);
if (lean_obj_tag(v_val_1776_) == 6)
{
lean_object* v_val_1777_; lean_object* v___x_1778_; 
v_val_1777_ = lean_ctor_get(v_val_1776_, 0);
lean_inc_ref(v_val_1777_);
lean_dec_ref_known(v_val_1776_, 1);
v___x_1778_ = l_Lean_ModeledRecursor_ofRecursorVal(v_val_1777_);
lean_dec_ref(v_val_1777_);
v_fst_1747_ = v___x_1778_;
v_snd_1748_ = v_snd_1774_;
goto v___jp_1746_;
}
else
{
lean_dec(v_val_1776_);
v___y_1754_ = v_snd_1774_;
goto v___jp_1753_;
}
}
else
{
lean_dec(v___x_1775_);
v___y_1754_ = v_snd_1774_;
goto v___jp_1753_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___boxed(lean_object* v_x_1795_, lean_object* v_x_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_){
_start:
{
lean_object* v_res_1799_; 
v_res_1799_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7(v_x_1795_, v_x_1796_, v___y_1797_);
return v_res_1799_;
}
}
static lean_object* _init_l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5___closed__0(void){
_start:
{
lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; 
v___x_1800_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__2));
v___x_1801_ = lean_unsigned_to_nat(73u);
v___x_1802_ = lean_unsigned_to_nat(196u);
v___x_1803_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__1));
v___x_1804_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7___closed__0));
v___x_1805_ = l_mkPanicMessageWithDecl(v___x_1804_, v___x_1803_, v___x_1802_, v___x_1801_, v___x_1800_);
return v___x_1805_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5(lean_object* v_x_1806_, lean_object* v_x_1807_, lean_object* v___y_1808_){
_start:
{
if (lean_obj_tag(v_x_1806_) == 0)
{
lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1810_ = l_List_reverse___redArg(v_x_1807_);
v___x_1811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1811_, 0, v___x_1810_);
lean_ctor_set(v___x_1811_, 1, v___y_1808_);
v___x_1812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1812_, 0, v___x_1811_);
return v___x_1812_;
}
else
{
lean_object* v_head_1813_; lean_object* v_tail_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1865_; 
v_head_1813_ = lean_ctor_get(v_x_1806_, 0);
v_tail_1814_ = lean_ctor_get(v_x_1806_, 1);
v_isSharedCheck_1865_ = !lean_is_exclusive(v_x_1806_);
if (v_isSharedCheck_1865_ == 0)
{
v___x_1816_ = v_x_1806_;
v_isShared_1817_ = v_isSharedCheck_1865_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_tail_1814_);
lean_inc(v_head_1813_);
lean_dec(v_x_1806_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1865_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v_fst_1819_; lean_object* v_snd_1820_; lean_object* v___y_1826_; lean_object* v_cv_1840_; lean_object* v_name_1841_; lean_object* v_names_1842_; lean_object* v_constMap_1843_; lean_object* v_fst_1845_; lean_object* v_snd_1846_; lean_object* v___x_1850_; uint8_t v___x_1851_; 
v_cv_1840_ = lean_ctor_get(v_head_1813_, 0);
lean_inc_ref(v_cv_1840_);
lean_dec(v_head_1813_);
v_name_1841_ = lean_ctor_get(v_cv_1840_, 0);
lean_inc(v_name_1841_);
lean_dec_ref(v_cv_1840_);
v_names_1842_ = lean_ctor_get(v___y_1808_, 0);
v_constMap_1843_ = lean_ctor_get(v___y_1808_, 3);
v___x_1850_ = lean_array_get_size(v_names_1842_);
v___x_1851_ = lean_nat_dec_lt(v_name_1841_, v___x_1850_);
if (v___x_1851_ == 0)
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v_a_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1863_; 
lean_del_object(v___x_1816_);
lean_dec(v_tail_1814_);
lean_dec(v_x_1807_);
v___x_1852_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___x_1853_ = l_Nat_reprFast(v_name_1841_);
lean_dec(v_name_1841_);
v___x_1854_ = lean_string_append(v___x_1852_, v___x_1853_);
lean_dec_ref(v___x_1853_);
v___x_1855_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1854_, v___y_1808_);
lean_dec_ref(v___y_1808_);
lean_dec_ref(v___x_1854_);
v_a_1856_ = lean_ctor_get(v___x_1855_, 0);
v_isSharedCheck_1863_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1863_ == 0)
{
v___x_1858_ = v___x_1855_;
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_a_1856_);
lean_dec(v___x_1855_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1861_; 
if (v_isShared_1859_ == 0)
{
v___x_1861_ = v___x_1858_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1862_; 
v_reuseFailAlloc_1862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1862_, 0, v_a_1856_);
v___x_1861_ = v_reuseFailAlloc_1862_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
return v___x_1861_;
}
}
}
else
{
lean_object* v___x_1864_; 
lean_inc_ref(v_constMap_1843_);
v___x_1864_ = lean_array_fget(v_names_1842_, v_name_1841_);
lean_dec(v_name_1841_);
v_fst_1845_ = v___x_1864_;
v_snd_1846_ = v___y_1808_;
goto v___jp_1844_;
}
v___jp_1818_:
{
lean_object* v___x_1822_; 
if (v_isShared_1817_ == 0)
{
lean_ctor_set(v___x_1816_, 1, v_x_1807_);
lean_ctor_set(v___x_1816_, 0, v_fst_1819_);
v___x_1822_ = v___x_1816_;
goto v_reusejp_1821_;
}
else
{
lean_object* v_reuseFailAlloc_1824_; 
v_reuseFailAlloc_1824_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1824_, 0, v_fst_1819_);
lean_ctor_set(v_reuseFailAlloc_1824_, 1, v_x_1807_);
v___x_1822_ = v_reuseFailAlloc_1824_;
goto v_reusejp_1821_;
}
v_reusejp_1821_:
{
v_x_1806_ = v_tail_1814_;
v_x_1807_ = v___x_1822_;
v___y_1808_ = v_snd_1820_;
goto _start;
}
}
v___jp_1825_:
{
lean_object* v___x_1827_; lean_object* v___x_1828_; 
v___x_1827_ = lean_obj_once(&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5___closed__0, &l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5___closed__0_once, _init_l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5___closed__0);
v___x_1828_ = l_panic___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__3(v___x_1827_, v___y_1826_);
if (lean_obj_tag(v___x_1828_) == 0)
{
lean_object* v_a_1829_; lean_object* v_fst_1830_; lean_object* v_snd_1831_; 
v_a_1829_ = lean_ctor_get(v___x_1828_, 0);
lean_inc(v_a_1829_);
lean_dec_ref_known(v___x_1828_, 1);
v_fst_1830_ = lean_ctor_get(v_a_1829_, 0);
lean_inc(v_fst_1830_);
v_snd_1831_ = lean_ctor_get(v_a_1829_, 1);
lean_inc(v_snd_1831_);
lean_dec(v_a_1829_);
v_fst_1819_ = v_fst_1830_;
v_snd_1820_ = v_snd_1831_;
goto v___jp_1818_;
}
else
{
lean_object* v_a_1832_; lean_object* v___x_1834_; uint8_t v_isShared_1835_; uint8_t v_isSharedCheck_1839_; 
lean_del_object(v___x_1816_);
lean_dec(v_tail_1814_);
lean_dec(v_x_1807_);
v_a_1832_ = lean_ctor_get(v___x_1828_, 0);
v_isSharedCheck_1839_ = !lean_is_exclusive(v___x_1828_);
if (v_isSharedCheck_1839_ == 0)
{
v___x_1834_ = v___x_1828_;
v_isShared_1835_ = v_isSharedCheck_1839_;
goto v_resetjp_1833_;
}
else
{
lean_inc(v_a_1832_);
lean_dec(v___x_1828_);
v___x_1834_ = lean_box(0);
v_isShared_1835_ = v_isSharedCheck_1839_;
goto v_resetjp_1833_;
}
v_resetjp_1833_:
{
lean_object* v___x_1837_; 
if (v_isShared_1835_ == 0)
{
v___x_1837_ = v___x_1834_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v_a_1832_);
v___x_1837_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
return v___x_1837_;
}
}
}
}
v___jp_1844_:
{
lean_object* v___x_1847_; 
v___x_1847_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg(v_constMap_1843_, v_fst_1845_);
lean_dec(v_fst_1845_);
lean_dec_ref(v_constMap_1843_);
if (lean_obj_tag(v___x_1847_) == 1)
{
lean_object* v_val_1848_; 
v_val_1848_ = lean_ctor_get(v___x_1847_, 0);
lean_inc(v_val_1848_);
lean_dec_ref_known(v___x_1847_, 1);
if (lean_obj_tag(v_val_1848_) == 4)
{
lean_object* v_val_1849_; 
v_val_1849_ = lean_ctor_get(v_val_1848_, 0);
lean_inc_ref(v_val_1849_);
lean_dec_ref_known(v_val_1848_, 1);
v_fst_1819_ = v_val_1849_;
v_snd_1820_ = v_snd_1846_;
goto v___jp_1818_;
}
else
{
lean_dec(v_val_1848_);
v___y_1826_ = v_snd_1846_;
goto v___jp_1825_;
}
}
else
{
lean_dec(v___x_1847_);
v___y_1826_ = v_snd_1846_;
goto v___jp_1825_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5___boxed(lean_object* v_x_1866_, lean_object* v_x_1867_, lean_object* v___y_1868_, lean_object* v___y_1869_){
_start:
{
lean_object* v_res_1870_; 
v_res_1870_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5(v_x_1866_, v_x_1867_, v___y_1868_);
return v_res_1870_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___redArg(lean_object* v___x_1871_, lean_object* v_as_x27_1872_, lean_object* v_b_1873_, lean_object* v___y_1874_){
_start:
{
if (lean_obj_tag(v_as_x27_1872_) == 0)
{
lean_object* v___x_1876_; lean_object* v___x_1877_; 
lean_dec_ref(v___x_1871_);
v___x_1876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1876_, 0, v_b_1873_);
lean_ctor_set(v___x_1876_, 1, v___y_1874_);
v___x_1877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1877_, 0, v___x_1876_);
return v___x_1877_;
}
else
{
lean_object* v_head_1878_; lean_object* v_tail_1879_; lean_object* v_name_1880_; lean_object* v_names_1881_; lean_object* v_levels_1882_; lean_object* v_exprs_1883_; lean_object* v_constMap_1884_; lean_object* v_constOrder_1885_; lean_object* v_models_1886_; lean_object* v_facts_1887_; lean_object* v_lineNo_1888_; uint8_t v___x_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; lean_object* v___x_1892_; lean_object* v_names_1894_; lean_object* v_levels_1895_; lean_object* v_exprs_1896_; lean_object* v_constMap_1897_; lean_object* v_constOrder_1898_; lean_object* v_models_1899_; lean_object* v_facts_1900_; lean_object* v_lineNo_1901_; uint8_t v___x_1908_; 
v_head_1878_ = lean_ctor_get(v_as_x27_1872_, 0);
v_tail_1879_ = lean_ctor_get(v_as_x27_1872_, 1);
v_name_1880_ = lean_ctor_get(v_head_1878_, 0);
v_names_1881_ = lean_ctor_get(v___y_1874_, 0);
v_levels_1882_ = lean_ctor_get(v___y_1874_, 1);
v_exprs_1883_ = lean_ctor_get(v___y_1874_, 2);
v_constMap_1884_ = lean_ctor_get(v___y_1874_, 3);
v_constOrder_1885_ = lean_ctor_get(v___y_1874_, 4);
v_models_1886_ = lean_ctor_get(v___y_1874_, 5);
v_facts_1887_ = lean_ctor_get(v___y_1874_, 6);
v_lineNo_1888_ = lean_ctor_get(v___y_1874_, 7);
v___x_1889_ = 0;
v___x_1890_ = lean_box(0);
lean_inc(v_head_1878_);
v___x_1891_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1891_, 0, v_head_1878_);
lean_ctor_set_uint8(v___x_1891_, sizeof(void*)*1, v___x_1889_);
v___x_1892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1892_, 0, v___x_1891_);
v___x_1908_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_constMap_1884_, v_name_1880_);
if (v___x_1908_ == 0)
{
lean_inc(v_lineNo_1888_);
lean_inc_ref(v_facts_1887_);
lean_inc_ref(v_models_1886_);
lean_inc_ref(v_constOrder_1885_);
lean_inc_ref(v_constMap_1884_);
lean_inc_ref(v_exprs_1883_);
lean_inc_ref(v_levels_1882_);
lean_inc_ref(v_names_1881_);
lean_dec_ref(v___y_1874_);
v_names_1894_ = v_names_1881_;
v_levels_1895_ = v_levels_1882_;
v_exprs_1896_ = v_exprs_1883_;
v_constMap_1897_ = v_constMap_1884_;
v_constOrder_1898_ = v_constOrder_1885_;
v_models_1899_ = v_models_1886_;
v_facts_1900_ = v_facts_1887_;
v_lineNo_1901_ = v_lineNo_1888_;
goto v___jp_1893_;
}
else
{
lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; 
lean_dec_ref_known(v___x_1892_, 1);
lean_dec_ref(v___x_1871_);
v___x_1909_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
lean_inc(v_name_1880_);
v___x_1910_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1880_, v___x_1908_);
v___x_1911_ = lean_string_append(v___x_1909_, v___x_1910_);
lean_dec_ref(v___x_1910_);
v___x_1912_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1911_, v___y_1874_);
lean_dec_ref(v___y_1874_);
lean_dec_ref(v___x_1911_);
return v___x_1912_;
}
v___jp_1893_:
{
lean_object* v_name_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; 
v_name_1902_ = lean_ctor_get(v___x_1871_, 0);
lean_inc_n(v_name_1880_, 3);
v___x_1903_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_constMap_1897_, v_name_1880_, v___x_1892_);
v___x_1904_ = lean_array_push(v_constOrder_1898_, v_name_1880_);
lean_inc(v_name_1902_);
v___x_1905_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_facts_1900_, v_name_1880_, v_name_1902_);
v___x_1906_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1906_, 0, v_names_1894_);
lean_ctor_set(v___x_1906_, 1, v_levels_1895_);
lean_ctor_set(v___x_1906_, 2, v_exprs_1896_);
lean_ctor_set(v___x_1906_, 3, v___x_1903_);
lean_ctor_set(v___x_1906_, 4, v___x_1904_);
lean_ctor_set(v___x_1906_, 5, v_models_1899_);
lean_ctor_set(v___x_1906_, 6, v___x_1905_);
lean_ctor_set(v___x_1906_, 7, v_lineNo_1901_);
v_as_x27_1872_ = v_tail_1879_;
v_b_1873_ = v___x_1890_;
v___y_1874_ = v___x_1906_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___redArg___boxed(lean_object* v___x_1913_, lean_object* v_as_x27_1914_, lean_object* v_b_1915_, lean_object* v___y_1916_, lean_object* v___y_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___redArg(v___x_1913_, v_as_x27_1914_, v_b_1915_, v___y_1916_);
lean_dec(v_as_x27_1914_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__0(lean_object* v_x_1919_, lean_object* v_x_1920_, lean_object* v___y_1921_){
_start:
{
if (lean_obj_tag(v_x_1919_) == 0)
{
lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; 
v___x_1923_ = l_List_reverse___redArg(v_x_1920_);
v___x_1924_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1923_);
lean_ctor_set(v___x_1924_, 1, v___y_1921_);
v___x_1925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1925_, 0, v___x_1924_);
return v___x_1925_;
}
else
{
lean_object* v_head_1926_; lean_object* v_tail_1927_; lean_object* v___x_1929_; uint8_t v_isShared_1930_; uint8_t v_isSharedCheck_1954_; 
v_head_1926_ = lean_ctor_get(v_x_1919_, 0);
v_tail_1927_ = lean_ctor_get(v_x_1919_, 1);
v_isSharedCheck_1954_ = !lean_is_exclusive(v_x_1919_);
if (v_isSharedCheck_1954_ == 0)
{
v___x_1929_ = v_x_1919_;
v_isShared_1930_ = v_isSharedCheck_1954_;
goto v_resetjp_1928_;
}
else
{
lean_inc(v_tail_1927_);
lean_inc(v_head_1926_);
lean_dec(v_x_1919_);
v___x_1929_ = lean_box(0);
v_isShared_1930_ = v_isSharedCheck_1954_;
goto v_resetjp_1928_;
}
v_resetjp_1928_:
{
lean_object* v_fst_1932_; lean_object* v_snd_1933_; lean_object* v_exprs_1938_; lean_object* v___x_1939_; uint8_t v___x_1940_; 
v_exprs_1938_ = lean_ctor_get(v___y_1921_, 2);
v___x_1939_ = lean_array_get_size(v_exprs_1938_);
v___x_1940_ = lean_nat_dec_lt(v_head_1926_, v___x_1939_);
if (v___x_1940_ == 0)
{
lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v_a_1945_; lean_object* v___x_1947_; uint8_t v_isShared_1948_; uint8_t v_isSharedCheck_1952_; 
lean_del_object(v___x_1929_);
lean_dec(v_tail_1927_);
lean_dec(v_x_1920_);
v___x_1941_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1942_ = l_Nat_reprFast(v_head_1926_);
lean_dec(v_head_1926_);
v___x_1943_ = lean_string_append(v___x_1941_, v___x_1942_);
lean_dec_ref(v___x_1942_);
v___x_1944_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_1943_, v___y_1921_);
lean_dec_ref(v___y_1921_);
lean_dec_ref(v___x_1943_);
v_a_1945_ = lean_ctor_get(v___x_1944_, 0);
v_isSharedCheck_1952_ = !lean_is_exclusive(v___x_1944_);
if (v_isSharedCheck_1952_ == 0)
{
v___x_1947_ = v___x_1944_;
v_isShared_1948_ = v_isSharedCheck_1952_;
goto v_resetjp_1946_;
}
else
{
lean_inc(v_a_1945_);
lean_dec(v___x_1944_);
v___x_1947_ = lean_box(0);
v_isShared_1948_ = v_isSharedCheck_1952_;
goto v_resetjp_1946_;
}
v_resetjp_1946_:
{
lean_object* v___x_1950_; 
if (v_isShared_1948_ == 0)
{
v___x_1950_ = v___x_1947_;
goto v_reusejp_1949_;
}
else
{
lean_object* v_reuseFailAlloc_1951_; 
v_reuseFailAlloc_1951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1951_, 0, v_a_1945_);
v___x_1950_ = v_reuseFailAlloc_1951_;
goto v_reusejp_1949_;
}
v_reusejp_1949_:
{
return v___x_1950_;
}
}
}
else
{
lean_object* v___x_1953_; 
v___x_1953_ = lean_array_fget(v_exprs_1938_, v_head_1926_);
lean_dec(v_head_1926_);
v_fst_1932_ = v___x_1953_;
v_snd_1933_ = v___y_1921_;
goto v___jp_1931_;
}
v___jp_1931_:
{
lean_object* v___x_1935_; 
if (v_isShared_1930_ == 0)
{
lean_ctor_set(v___x_1929_, 1, v_x_1920_);
lean_ctor_set(v___x_1929_, 0, v_fst_1932_);
v___x_1935_ = v___x_1929_;
goto v_reusejp_1934_;
}
else
{
lean_object* v_reuseFailAlloc_1937_; 
v_reuseFailAlloc_1937_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1937_, 0, v_fst_1932_);
lean_ctor_set(v_reuseFailAlloc_1937_, 1, v_x_1920_);
v___x_1935_ = v_reuseFailAlloc_1937_;
goto v_reusejp_1934_;
}
v_reusejp_1934_:
{
v_x_1919_ = v_tail_1927_;
v_x_1920_ = v___x_1935_;
v___y_1921_ = v_snd_1933_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__0___boxed(lean_object* v_x_1955_, lean_object* v_x_1956_, lean_object* v___y_1957_, lean_object* v___y_1958_){
_start:
{
lean_object* v_res_1959_; 
v_res_1959_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__0(v_x_1955_, v_x_1956_, v___y_1957_);
return v_res_1959_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__9(lean_object* v_x_1960_, lean_object* v_x_1961_, lean_object* v___y_1962_){
_start:
{
if (lean_obj_tag(v_x_1960_) == 0)
{
lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; 
v___x_1964_ = l_List_reverse___redArg(v_x_1961_);
v___x_1965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1965_, 0, v___x_1964_);
lean_ctor_set(v___x_1965_, 1, v___y_1962_);
v___x_1966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1966_, 0, v___x_1965_);
return v___x_1966_;
}
else
{
lean_object* v_head_1967_; lean_object* v_tail_1968_; lean_object* v___x_1970_; uint8_t v_isShared_1971_; uint8_t v_isSharedCheck_1989_; 
v_head_1967_ = lean_ctor_get(v_x_1960_, 0);
v_tail_1968_ = lean_ctor_get(v_x_1960_, 1);
v_isSharedCheck_1989_ = !lean_is_exclusive(v_x_1960_);
if (v_isSharedCheck_1989_ == 0)
{
v___x_1970_ = v_x_1960_;
v_isShared_1971_ = v_isSharedCheck_1989_;
goto v_resetjp_1969_;
}
else
{
lean_inc(v_tail_1968_);
lean_inc(v_head_1967_);
lean_dec(v_x_1960_);
v___x_1970_ = lean_box(0);
v_isShared_1971_ = v_isSharedCheck_1989_;
goto v_resetjp_1969_;
}
v_resetjp_1969_:
{
lean_object* v___x_1972_; lean_object* v___x_1973_; 
v___x_1972_ = lean_box(0);
v___x_1973_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__0(v_head_1967_, v___x_1972_, v___y_1962_);
if (lean_obj_tag(v___x_1973_) == 0)
{
lean_object* v_a_1974_; lean_object* v_fst_1975_; lean_object* v_snd_1976_; lean_object* v___x_1978_; 
v_a_1974_ = lean_ctor_get(v___x_1973_, 0);
lean_inc(v_a_1974_);
lean_dec_ref_known(v___x_1973_, 1);
v_fst_1975_ = lean_ctor_get(v_a_1974_, 0);
lean_inc(v_fst_1975_);
v_snd_1976_ = lean_ctor_get(v_a_1974_, 1);
lean_inc(v_snd_1976_);
lean_dec(v_a_1974_);
if (v_isShared_1971_ == 0)
{
lean_ctor_set(v___x_1970_, 1, v_x_1961_);
lean_ctor_set(v___x_1970_, 0, v_fst_1975_);
v___x_1978_ = v___x_1970_;
goto v_reusejp_1977_;
}
else
{
lean_object* v_reuseFailAlloc_1980_; 
v_reuseFailAlloc_1980_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1980_, 0, v_fst_1975_);
lean_ctor_set(v_reuseFailAlloc_1980_, 1, v_x_1961_);
v___x_1978_ = v_reuseFailAlloc_1980_;
goto v_reusejp_1977_;
}
v_reusejp_1977_:
{
v_x_1960_ = v_tail_1968_;
v_x_1961_ = v___x_1978_;
v___y_1962_ = v_snd_1976_;
goto _start;
}
}
else
{
lean_object* v_a_1981_; lean_object* v___x_1983_; uint8_t v_isShared_1984_; uint8_t v_isSharedCheck_1988_; 
lean_del_object(v___x_1970_);
lean_dec(v_tail_1968_);
lean_dec(v_x_1961_);
v_a_1981_ = lean_ctor_get(v___x_1973_, 0);
v_isSharedCheck_1988_ = !lean_is_exclusive(v___x_1973_);
if (v_isSharedCheck_1988_ == 0)
{
v___x_1983_ = v___x_1973_;
v_isShared_1984_ = v_isSharedCheck_1988_;
goto v_resetjp_1982_;
}
else
{
lean_inc(v_a_1981_);
lean_dec(v___x_1973_);
v___x_1983_ = lean_box(0);
v_isShared_1984_ = v_isSharedCheck_1988_;
goto v_resetjp_1982_;
}
v_resetjp_1982_:
{
lean_object* v___x_1986_; 
if (v_isShared_1984_ == 0)
{
v___x_1986_ = v___x_1983_;
goto v_reusejp_1985_;
}
else
{
lean_object* v_reuseFailAlloc_1987_; 
v_reuseFailAlloc_1987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1987_, 0, v_a_1981_);
v___x_1986_ = v_reuseFailAlloc_1987_;
goto v_reusejp_1985_;
}
v_reusejp_1985_:
{
return v___x_1986_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__9___boxed(lean_object* v_x_1990_, lean_object* v_x_1991_, lean_object* v___y_1992_, lean_object* v___y_1993_){
_start:
{
lean_object* v_res_1994_; 
v_res_1994_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__9(v_x_1990_, v_x_1991_, v___y_1992_);
return v_res_1994_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addModel(lean_object* v_types_1998_, lean_object* v_recs_1999_, lean_object* v_facts_2000_, lean_object* v_model_2001_, lean_object* v_a_2002_){
_start:
{
lean_object* v___x_2004_; lean_object* v___x_2005_; 
v___x_2004_ = lean_box(0);
v___x_2005_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__5(v_types_1998_, v___x_2004_, v_a_2002_);
if (lean_obj_tag(v___x_2005_) == 0)
{
lean_object* v_a_2006_; lean_object* v_fst_2007_; 
v_a_2006_ = lean_ctor_get(v___x_2005_, 0);
lean_inc(v_a_2006_);
lean_dec_ref_known(v___x_2005_, 1);
v_fst_2007_ = lean_ctor_get(v_a_2006_, 0);
if (lean_obj_tag(v_fst_2007_) == 1)
{
lean_object* v_snd_2008_; lean_object* v_head_2009_; lean_object* v___x_2010_; 
lean_inc_ref(v_fst_2007_);
v_snd_2008_ = lean_ctor_get(v_a_2006_, 1);
lean_inc(v_snd_2008_);
lean_dec(v_a_2006_);
v_head_2009_ = lean_ctor_get(v_fst_2007_, 0);
lean_inc(v_head_2009_);
v___x_2010_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__6(v_fst_2007_, v___x_2004_, v_snd_2008_);
if (lean_obj_tag(v___x_2010_) == 0)
{
lean_object* v_a_2011_; lean_object* v_fst_2012_; lean_object* v_snd_2013_; lean_object* v___x_2014_; 
v_a_2011_ = lean_ctor_get(v___x_2010_, 0);
lean_inc(v_a_2011_);
lean_dec_ref_known(v___x_2010_, 1);
v_fst_2012_ = lean_ctor_get(v_a_2011_, 0);
lean_inc(v_fst_2012_);
v_snd_2013_ = lean_ctor_get(v_a_2011_, 1);
lean_inc(v_snd_2013_);
lean_dec(v_a_2011_);
v___x_2014_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__7(v_recs_1999_, v___x_2004_, v_snd_2013_);
if (lean_obj_tag(v___x_2014_) == 0)
{
lean_object* v_a_2015_; lean_object* v_fst_2016_; lean_object* v_snd_2017_; lean_object* v___x_2018_; 
v_a_2015_ = lean_ctor_get(v___x_2014_, 0);
lean_inc(v_a_2015_);
lean_dec_ref_known(v___x_2014_, 1);
v_fst_2016_ = lean_ctor_get(v_a_2015_, 0);
lean_inc(v_fst_2016_);
v_snd_2017_ = lean_ctor_get(v_a_2015_, 1);
lean_inc(v_snd_2017_);
lean_dec(v_a_2015_);
v___x_2018_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__8(v_facts_2000_, v___x_2004_, v_snd_2017_);
if (lean_obj_tag(v___x_2018_) == 0)
{
lean_object* v_a_2019_; lean_object* v_toConstantVal_2020_; lean_object* v_fst_2021_; lean_object* v_snd_2022_; lean_object* v_numParams_2023_; lean_object* v_numNested_2024_; lean_object* v_name_2025_; lean_object* v_levelParams_2026_; uint8_t v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; 
v_a_2019_ = lean_ctor_get(v___x_2018_, 0);
lean_inc(v_a_2019_);
lean_dec_ref_known(v___x_2018_, 1);
v_toConstantVal_2020_ = lean_ctor_get(v_head_2009_, 0);
lean_inc_ref(v_toConstantVal_2020_);
v_fst_2021_ = lean_ctor_get(v_a_2019_, 0);
lean_inc_n(v_fst_2021_, 2);
v_snd_2022_ = lean_ctor_get(v_a_2019_, 1);
lean_inc(v_snd_2022_);
lean_dec(v_a_2019_);
v_numParams_2023_ = lean_ctor_get(v_head_2009_, 1);
lean_inc(v_numParams_2023_);
v_numNested_2024_ = lean_ctor_get(v_head_2009_, 5);
lean_inc(v_numNested_2024_);
lean_dec(v_head_2009_);
v_name_2025_ = lean_ctor_get(v_toConstantVal_2020_, 0);
lean_inc(v_name_2025_);
v_levelParams_2026_ = lean_ctor_get(v_toConstantVal_2020_, 1);
v___x_2027_ = 0;
lean_inc(v_levelParams_2026_);
v___x_2028_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_2028_, 0, v_levelParams_2026_);
lean_ctor_set(v___x_2028_, 1, v_numParams_2023_);
lean_ctor_set(v___x_2028_, 2, v_fst_2012_);
lean_ctor_set(v___x_2028_, 3, v_fst_2016_);
lean_ctor_set(v___x_2028_, 4, v_numNested_2024_);
lean_ctor_set(v___x_2028_, 5, v___x_2004_);
lean_ctor_set(v___x_2028_, 6, v___x_2004_);
lean_ctor_set(v___x_2028_, 7, v_fst_2021_);
lean_ctor_set(v___x_2028_, 8, v___x_2004_);
lean_ctor_set_uint8(v___x_2028_, sizeof(void*)*9, v___x_2027_);
v___x_2029_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__9(v_model_2001_, v___x_2004_, v_snd_2022_);
if (lean_obj_tag(v___x_2029_) == 0)
{
lean_object* v_a_2030_; lean_object* v_fst_2031_; lean_object* v_snd_2032_; lean_object* v___x_2033_; 
v_a_2030_ = lean_ctor_get(v___x_2029_, 0);
lean_inc(v_a_2030_);
lean_dec_ref_known(v___x_2029_, 1);
v_fst_2031_ = lean_ctor_get(v_a_2030_, 0);
lean_inc(v_fst_2031_);
v_snd_2032_ = lean_ctor_get(v_a_2030_, 1);
lean_inc(v_snd_2032_);
lean_dec(v_a_2030_);
v___x_2033_ = l_Lean_ModeledInductiveDecl_withModelGroups_x3f(v___x_2028_, v_fst_2031_);
if (lean_obj_tag(v___x_2033_) == 1)
{
lean_object* v_val_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; 
v_val_2034_ = lean_ctor_get(v___x_2033_, 0);
lean_inc(v_val_2034_);
lean_dec_ref_known(v___x_2033_, 1);
v___x_2035_ = lean_box(0);
v___x_2036_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___redArg(v_toConstantVal_2020_, v_fst_2021_, v___x_2035_, v_snd_2032_);
lean_dec(v_fst_2021_);
if (lean_obj_tag(v___x_2036_) == 0)
{
lean_object* v_a_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2069_; 
v_a_2037_ = lean_ctor_get(v___x_2036_, 0);
v_isSharedCheck_2069_ = !lean_is_exclusive(v___x_2036_);
if (v_isSharedCheck_2069_ == 0)
{
v___x_2039_ = v___x_2036_;
v_isShared_2040_ = v_isSharedCheck_2069_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_a_2037_);
lean_dec(v___x_2036_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2069_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
lean_object* v_snd_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2067_; 
v_snd_2041_ = lean_ctor_get(v_a_2037_, 1);
v_isSharedCheck_2067_ = !lean_is_exclusive(v_a_2037_);
if (v_isSharedCheck_2067_ == 0)
{
lean_object* v_unused_2068_; 
v_unused_2068_ = lean_ctor_get(v_a_2037_, 0);
lean_dec(v_unused_2068_);
v___x_2043_ = v_a_2037_;
v_isShared_2044_ = v_isSharedCheck_2067_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_snd_2041_);
lean_dec(v_a_2037_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2067_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v_names_2045_; lean_object* v_levels_2046_; lean_object* v_exprs_2047_; lean_object* v_constMap_2048_; lean_object* v_constOrder_2049_; lean_object* v_models_2050_; lean_object* v_facts_2051_; lean_object* v_lineNo_2052_; lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2066_; 
v_names_2045_ = lean_ctor_get(v_snd_2041_, 0);
v_levels_2046_ = lean_ctor_get(v_snd_2041_, 1);
v_exprs_2047_ = lean_ctor_get(v_snd_2041_, 2);
v_constMap_2048_ = lean_ctor_get(v_snd_2041_, 3);
v_constOrder_2049_ = lean_ctor_get(v_snd_2041_, 4);
v_models_2050_ = lean_ctor_get(v_snd_2041_, 5);
v_facts_2051_ = lean_ctor_get(v_snd_2041_, 6);
v_lineNo_2052_ = lean_ctor_get(v_snd_2041_, 7);
v_isSharedCheck_2066_ = !lean_is_exclusive(v_snd_2041_);
if (v_isSharedCheck_2066_ == 0)
{
v___x_2054_ = v_snd_2041_;
v_isShared_2055_ = v_isSharedCheck_2066_;
goto v_resetjp_2053_;
}
else
{
lean_inc(v_lineNo_2052_);
lean_inc(v_facts_2051_);
lean_inc(v_models_2050_);
lean_inc(v_constOrder_2049_);
lean_inc(v_constMap_2048_);
lean_inc(v_exprs_2047_);
lean_inc(v_levels_2046_);
lean_inc(v_names_2045_);
lean_dec(v_snd_2041_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2066_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
lean_object* v___x_2056_; lean_object* v___x_2058_; 
v___x_2056_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_models_2050_, v_name_2025_, v_val_2034_);
if (v_isShared_2055_ == 0)
{
lean_ctor_set(v___x_2054_, 5, v___x_2056_);
v___x_2058_ = v___x_2054_;
goto v_reusejp_2057_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_names_2045_);
lean_ctor_set(v_reuseFailAlloc_2065_, 1, v_levels_2046_);
lean_ctor_set(v_reuseFailAlloc_2065_, 2, v_exprs_2047_);
lean_ctor_set(v_reuseFailAlloc_2065_, 3, v_constMap_2048_);
lean_ctor_set(v_reuseFailAlloc_2065_, 4, v_constOrder_2049_);
lean_ctor_set(v_reuseFailAlloc_2065_, 5, v___x_2056_);
lean_ctor_set(v_reuseFailAlloc_2065_, 6, v_facts_2051_);
lean_ctor_set(v_reuseFailAlloc_2065_, 7, v_lineNo_2052_);
v___x_2058_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2057_;
}
v_reusejp_2057_:
{
lean_object* v___x_2060_; 
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 1, v___x_2058_);
lean_ctor_set(v___x_2043_, 0, v___x_2035_);
v___x_2060_ = v___x_2043_;
goto v_reusejp_2059_;
}
else
{
lean_object* v_reuseFailAlloc_2064_; 
v_reuseFailAlloc_2064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2064_, 0, v___x_2035_);
lean_ctor_set(v_reuseFailAlloc_2064_, 1, v___x_2058_);
v___x_2060_ = v_reuseFailAlloc_2064_;
goto v_reusejp_2059_;
}
v_reusejp_2059_:
{
lean_object* v___x_2062_; 
if (v_isShared_2040_ == 0)
{
lean_ctor_set(v___x_2039_, 0, v___x_2060_);
v___x_2062_ = v___x_2039_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v___x_2060_);
v___x_2062_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
return v___x_2062_;
}
}
}
}
}
}
}
else
{
lean_dec(v_val_2034_);
lean_dec(v_name_2025_);
return v___x_2036_;
}
}
else
{
lean_object* v___x_2070_; uint8_t v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; 
lean_dec(v___x_2033_);
lean_dec(v_fst_2021_);
lean_dec_ref(v_toConstantVal_2020_);
v___x_2070_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__0));
v___x_2071_ = 1;
v___x_2072_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2025_, v___x_2071_);
v___x_2073_ = lean_string_append(v___x_2070_, v___x_2072_);
lean_dec_ref(v___x_2072_);
v___x_2074_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__1));
v___x_2075_ = lean_string_append(v___x_2073_, v___x_2074_);
v___x_2076_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2075_, v_snd_2032_);
lean_dec(v_snd_2032_);
lean_dec_ref(v___x_2075_);
return v___x_2076_;
}
}
else
{
lean_object* v_a_2077_; lean_object* v___x_2079_; uint8_t v_isShared_2080_; uint8_t v_isSharedCheck_2084_; 
lean_dec_ref_known(v___x_2028_, 9);
lean_dec(v_name_2025_);
lean_dec(v_fst_2021_);
lean_dec_ref(v_toConstantVal_2020_);
v_a_2077_ = lean_ctor_get(v___x_2029_, 0);
v_isSharedCheck_2084_ = !lean_is_exclusive(v___x_2029_);
if (v_isSharedCheck_2084_ == 0)
{
v___x_2079_ = v___x_2029_;
v_isShared_2080_ = v_isSharedCheck_2084_;
goto v_resetjp_2078_;
}
else
{
lean_inc(v_a_2077_);
lean_dec(v___x_2029_);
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
else
{
lean_object* v_a_2085_; lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2092_; 
lean_dec(v_fst_2016_);
lean_dec(v_fst_2012_);
lean_dec(v_head_2009_);
lean_dec(v_model_2001_);
v_a_2085_ = lean_ctor_get(v___x_2018_, 0);
v_isSharedCheck_2092_ = !lean_is_exclusive(v___x_2018_);
if (v_isSharedCheck_2092_ == 0)
{
v___x_2087_ = v___x_2018_;
v_isShared_2088_ = v_isSharedCheck_2092_;
goto v_resetjp_2086_;
}
else
{
lean_inc(v_a_2085_);
lean_dec(v___x_2018_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2092_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2090_; 
if (v_isShared_2088_ == 0)
{
v___x_2090_ = v___x_2087_;
goto v_reusejp_2089_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v_a_2085_);
v___x_2090_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2089_;
}
v_reusejp_2089_:
{
return v___x_2090_;
}
}
}
}
else
{
lean_object* v_a_2093_; lean_object* v___x_2095_; uint8_t v_isShared_2096_; uint8_t v_isSharedCheck_2100_; 
lean_dec(v_fst_2012_);
lean_dec(v_head_2009_);
lean_dec(v_model_2001_);
lean_dec(v_facts_2000_);
v_a_2093_ = lean_ctor_get(v___x_2014_, 0);
v_isSharedCheck_2100_ = !lean_is_exclusive(v___x_2014_);
if (v_isSharedCheck_2100_ == 0)
{
v___x_2095_ = v___x_2014_;
v_isShared_2096_ = v_isSharedCheck_2100_;
goto v_resetjp_2094_;
}
else
{
lean_inc(v_a_2093_);
lean_dec(v___x_2014_);
v___x_2095_ = lean_box(0);
v_isShared_2096_ = v_isSharedCheck_2100_;
goto v_resetjp_2094_;
}
v_resetjp_2094_:
{
lean_object* v___x_2098_; 
if (v_isShared_2096_ == 0)
{
v___x_2098_ = v___x_2095_;
goto v_reusejp_2097_;
}
else
{
lean_object* v_reuseFailAlloc_2099_; 
v_reuseFailAlloc_2099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2099_, 0, v_a_2093_);
v___x_2098_ = v_reuseFailAlloc_2099_;
goto v_reusejp_2097_;
}
v_reusejp_2097_:
{
return v___x_2098_;
}
}
}
}
else
{
lean_object* v_a_2101_; lean_object* v___x_2103_; uint8_t v_isShared_2104_; uint8_t v_isSharedCheck_2108_; 
lean_dec(v_head_2009_);
lean_dec(v_model_2001_);
lean_dec(v_facts_2000_);
lean_dec(v_recs_1999_);
v_a_2101_ = lean_ctor_get(v___x_2010_, 0);
v_isSharedCheck_2108_ = !lean_is_exclusive(v___x_2010_);
if (v_isSharedCheck_2108_ == 0)
{
v___x_2103_ = v___x_2010_;
v_isShared_2104_ = v_isSharedCheck_2108_;
goto v_resetjp_2102_;
}
else
{
lean_inc(v_a_2101_);
lean_dec(v___x_2010_);
v___x_2103_ = lean_box(0);
v_isShared_2104_ = v_isSharedCheck_2108_;
goto v_resetjp_2102_;
}
v_resetjp_2102_:
{
lean_object* v___x_2106_; 
if (v_isShared_2104_ == 0)
{
v___x_2106_ = v___x_2103_;
goto v_reusejp_2105_;
}
else
{
lean_object* v_reuseFailAlloc_2107_; 
v_reuseFailAlloc_2107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2107_, 0, v_a_2101_);
v___x_2106_ = v_reuseFailAlloc_2107_;
goto v_reusejp_2105_;
}
v_reusejp_2105_:
{
return v___x_2106_;
}
}
}
}
else
{
lean_object* v_snd_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; 
lean_dec(v_model_2001_);
lean_dec(v_facts_2000_);
lean_dec(v_recs_1999_);
v_snd_2109_ = lean_ctor_get(v_a_2006_, 1);
lean_inc(v_snd_2109_);
lean_dec(v_a_2006_);
v___x_2110_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___closed__2));
v___x_2111_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2110_, v_snd_2109_);
lean_dec(v_snd_2109_);
return v___x_2111_;
}
}
else
{
lean_object* v_a_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2119_; 
lean_dec(v_model_2001_);
lean_dec(v_facts_2000_);
lean_dec(v_recs_1999_);
v_a_2112_ = lean_ctor_get(v___x_2005_, 0);
v_isSharedCheck_2119_ = !lean_is_exclusive(v___x_2005_);
if (v_isSharedCheck_2119_ == 0)
{
v___x_2114_ = v___x_2005_;
v_isShared_2115_ = v_isSharedCheck_2119_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_a_2112_);
lean_dec(v___x_2005_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2119_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v___x_2117_; 
if (v_isShared_2115_ == 0)
{
v___x_2117_ = v___x_2114_;
goto v_reusejp_2116_;
}
else
{
lean_object* v_reuseFailAlloc_2118_; 
v_reuseFailAlloc_2118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2118_, 0, v_a_2112_);
v___x_2117_ = v_reuseFailAlloc_2118_;
goto v_reusejp_2116_;
}
v_reusejp_2116_:
{
return v___x_2117_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addModel___boxed(lean_object* v_types_2120_, lean_object* v_recs_2121_, lean_object* v_facts_2122_, lean_object* v_model_2123_, lean_object* v_a_2124_, lean_object* v_a_2125_){
_start:
{
lean_object* v_res_2126_; 
v_res_2126_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addModel(v_types_2120_, v_recs_2121_, v_facts_2122_, v_model_2123_, v_a_2124_);
return v_res_2126_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1(lean_object* v_00_u03b2_2127_, lean_object* v_m_2128_, lean_object* v_a_2129_){
_start:
{
lean_object* v___x_2130_; 
v___x_2130_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___redArg(v_m_2128_, v_a_2129_);
return v___x_2130_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1___boxed(lean_object* v_00_u03b2_2131_, lean_object* v_m_2132_, lean_object* v_a_2133_){
_start:
{
lean_object* v_res_2134_; 
v_res_2134_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1(v_00_u03b2_2131_, v_m_2132_, v_a_2133_);
lean_dec(v_a_2133_);
lean_dec_ref(v_m_2132_);
return v_res_2134_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10(lean_object* v___x_2135_, lean_object* v_as_2136_, lean_object* v_as_x27_2137_, lean_object* v_b_2138_, lean_object* v_a_2139_, lean_object* v___y_2140_){
_start:
{
lean_object* v___x_2142_; 
v___x_2142_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___redArg(v___x_2135_, v_as_x27_2137_, v_b_2138_, v___y_2140_);
return v___x_2142_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10___boxed(lean_object* v___x_2143_, lean_object* v_as_2144_, lean_object* v_as_x27_2145_, lean_object* v_b_2146_, lean_object* v_a_2147_, lean_object* v___y_2148_, lean_object* v___y_2149_){
_start:
{
lean_object* v_res_2150_; 
v_res_2150_ = l_List_forIn_x27_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__10(v___x_2143_, v_as_2144_, v_as_x27_2145_, v_b_2146_, v_a_2147_, v___y_2148_);
lean_dec(v_as_x27_2145_);
lean_dec(v_as_2144_);
return v_res_2150_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1(lean_object* v_00_u03b2_2151_, lean_object* v_a_2152_, lean_object* v_x_2153_){
_start:
{
lean_object* v___x_2154_; 
v___x_2154_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___redArg(v_a_2152_, v_x_2153_);
return v___x_2154_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1___boxed(lean_object* v_00_u03b2_2155_, lean_object* v_a_2156_, lean_object* v_x_2157_){
_start:
{
lean_object* v_res_2158_; 
v_res_2158_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addModel_spec__1_spec__1(v_00_u03b2_2155_, v_a_2156_, v_x_2157_);
lean_dec(v_x_2157_);
lean_dec(v_a_2156_);
return v_res_2158_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__1(lean_object* v_as_2159_, lean_object* v___y_2160_){
_start:
{
if (lean_obj_tag(v_as_2159_) == 0)
{
lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; 
v___x_2162_ = lean_box(0);
v___x_2163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2163_, 0, v___x_2162_);
lean_ctor_set(v___x_2163_, 1, v___y_2160_);
v___x_2164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2164_, 0, v___x_2163_);
return v___x_2164_;
}
else
{
lean_object* v_head_2165_; lean_object* v_tail_2166_; lean_object* v___x_2167_; 
v_head_2165_ = lean_ctor_get(v_as_2159_, 0);
lean_inc(v_head_2165_);
v_tail_2166_ = lean_ctor_get(v_as_2159_, 1);
lean_inc(v_tail_2166_);
lean_dec_ref_known(v_as_2159_, 2);
v___x_2167_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addInductCtor(v_head_2165_, v___y_2160_);
if (lean_obj_tag(v___x_2167_) == 0)
{
lean_object* v_a_2168_; lean_object* v_snd_2169_; 
v_a_2168_ = lean_ctor_get(v___x_2167_, 0);
lean_inc(v_a_2168_);
lean_dec_ref_known(v___x_2167_, 1);
v_snd_2169_ = lean_ctor_get(v_a_2168_, 1);
lean_inc(v_snd_2169_);
lean_dec(v_a_2168_);
v_as_2159_ = v_tail_2166_;
v___y_2160_ = v_snd_2169_;
goto _start;
}
else
{
lean_dec(v_tail_2166_);
return v___x_2167_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__1___boxed(lean_object* v_as_2171_, lean_object* v___y_2172_, lean_object* v___y_2173_){
_start:
{
lean_object* v_res_2174_; 
v_res_2174_ = l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__1(v_as_2171_, v___y_2172_);
return v_res_2174_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__0(lean_object* v_as_2175_, lean_object* v___y_2176_){
_start:
{
if (lean_obj_tag(v_as_2175_) == 0)
{
lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; 
v___x_2178_ = lean_box(0);
v___x_2179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2179_, 0, v___x_2178_);
lean_ctor_set(v___x_2179_, 1, v___y_2176_);
v___x_2180_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2180_, 0, v___x_2179_);
return v___x_2180_;
}
else
{
lean_object* v_head_2181_; lean_object* v_tail_2182_; lean_object* v___x_2183_; 
v_head_2181_ = lean_ctor_get(v_as_2175_, 0);
lean_inc(v_head_2181_);
v_tail_2182_ = lean_ctor_get(v_as_2175_, 1);
lean_inc(v_tail_2182_);
lean_dec_ref_known(v_as_2175_, 2);
v___x_2183_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addInductType(v_head_2181_, v___y_2176_);
if (lean_obj_tag(v___x_2183_) == 0)
{
lean_object* v_a_2184_; lean_object* v_snd_2185_; 
v_a_2184_ = lean_ctor_get(v___x_2183_, 0);
lean_inc(v_a_2184_);
lean_dec_ref_known(v___x_2183_, 1);
v_snd_2185_ = lean_ctor_get(v_a_2184_, 1);
lean_inc(v_snd_2185_);
lean_dec(v_a_2184_);
v_as_2175_ = v_tail_2182_;
v___y_2176_ = v_snd_2185_;
goto _start;
}
else
{
lean_dec(v_tail_2182_);
return v___x_2183_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__0___boxed(lean_object* v_as_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_){
_start:
{
lean_object* v_res_2190_; 
v_res_2190_ = l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__0(v_as_2187_, v___y_2188_);
return v_res_2190_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__2(lean_object* v_as_2191_, lean_object* v___y_2192_){
_start:
{
if (lean_obj_tag(v_as_2191_) == 0)
{
lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2194_ = lean_box(0);
v___x_2195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2195_, 0, v___x_2194_);
lean_ctor_set(v___x_2195_, 1, v___y_2192_);
v___x_2196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2196_, 0, v___x_2195_);
return v___x_2196_;
}
else
{
lean_object* v_head_2197_; lean_object* v_tail_2198_; lean_object* v___x_2199_; 
v_head_2197_ = lean_ctor_get(v_as_2191_, 0);
lean_inc(v_head_2197_);
v_tail_2198_ = lean_ctor_get(v_as_2191_, 1);
lean_inc(v_tail_2198_);
lean_dec_ref_known(v_as_2191_, 2);
v___x_2199_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addInductRec(v_head_2197_, v___y_2192_);
if (lean_obj_tag(v___x_2199_) == 0)
{
lean_object* v_a_2200_; lean_object* v_snd_2201_; 
v_a_2200_ = lean_ctor_get(v___x_2199_, 0);
lean_inc(v_a_2200_);
lean_dec_ref_known(v___x_2199_, 1);
v_snd_2201_ = lean_ctor_get(v_a_2200_, 1);
lean_inc(v_snd_2201_);
lean_dec(v_a_2200_);
v_as_2191_ = v_tail_2198_;
v___y_2192_ = v_snd_2201_;
goto _start;
}
else
{
lean_dec(v_tail_2198_);
return v___x_2199_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__2___boxed(lean_object* v_as_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_){
_start:
{
lean_object* v_res_2206_; 
v_res_2206_ = l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__2(v_as_2203_, v___y_2204_);
return v_res_2206_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl(lean_object* v_x_2212_, lean_object* v_a_2213_){
_start:
{
lean_object* v___y_2216_; lean_object* v___y_2217_; lean_object* v_names_2218_; lean_object* v_levels_2219_; lean_object* v_exprs_2220_; lean_object* v_constMap_2221_; lean_object* v_constOrder_2222_; lean_object* v_models_2223_; lean_object* v_facts_2224_; lean_object* v_lineNo_2225_; lean_object* v___y_2233_; lean_object* v___y_2234_; lean_object* v_names_2235_; lean_object* v_levels_2236_; lean_object* v_exprs_2237_; lean_object* v_constMap_2238_; lean_object* v_constOrder_2239_; lean_object* v_models_2240_; lean_object* v_facts_2241_; lean_object* v_lineNo_2242_; lean_object* v___y_2250_; lean_object* v___y_2251_; lean_object* v_names_2252_; lean_object* v_levels_2253_; lean_object* v_exprs_2254_; lean_object* v_constMap_2255_; lean_object* v_constOrder_2256_; lean_object* v_models_2257_; lean_object* v_facts_2258_; lean_object* v_lineNo_2259_; 
switch(lean_obj_tag(v_x_2212_))
{
case 0:
{
lean_object* v_cv_2266_; uint8_t v_isUnsafe_2267_; lean_object* v___x_2269_; uint8_t v_isShared_2270_; uint8_t v_isSharedCheck_2328_; 
v_cv_2266_ = lean_ctor_get(v_x_2212_, 0);
v_isUnsafe_2267_ = lean_ctor_get_uint8(v_x_2212_, sizeof(void*)*1);
v_isSharedCheck_2328_ = !lean_is_exclusive(v_x_2212_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2269_ = v_x_2212_;
v_isShared_2270_ = v_isSharedCheck_2328_;
goto v_resetjp_2268_;
}
else
{
lean_inc(v_cv_2266_);
lean_dec(v_x_2212_);
v___x_2269_ = lean_box(0);
v_isShared_2270_ = v_isSharedCheck_2328_;
goto v_resetjp_2268_;
}
v_resetjp_2268_:
{
lean_object* v___x_2271_; 
v___x_2271_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_cv_2266_, v_a_2213_);
if (lean_obj_tag(v___x_2271_) == 0)
{
lean_object* v_a_2272_; lean_object* v___x_2274_; uint8_t v_isShared_2275_; uint8_t v_isSharedCheck_2319_; 
v_a_2272_ = lean_ctor_get(v___x_2271_, 0);
v_isSharedCheck_2319_ = !lean_is_exclusive(v___x_2271_);
if (v_isSharedCheck_2319_ == 0)
{
v___x_2274_ = v___x_2271_;
v_isShared_2275_ = v_isSharedCheck_2319_;
goto v_resetjp_2273_;
}
else
{
lean_inc(v_a_2272_);
lean_dec(v___x_2271_);
v___x_2274_ = lean_box(0);
v_isShared_2275_ = v_isSharedCheck_2319_;
goto v_resetjp_2273_;
}
v_resetjp_2273_:
{
lean_object* v_fst_2276_; lean_object* v_snd_2277_; lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2318_; 
v_fst_2276_ = lean_ctor_get(v_a_2272_, 0);
v_snd_2277_ = lean_ctor_get(v_a_2272_, 1);
v_isSharedCheck_2318_ = !lean_is_exclusive(v_a_2272_);
if (v_isSharedCheck_2318_ == 0)
{
v___x_2279_ = v_a_2272_;
v_isShared_2280_ = v_isSharedCheck_2318_;
goto v_resetjp_2278_;
}
else
{
lean_inc(v_snd_2277_);
lean_inc(v_fst_2276_);
lean_dec(v_a_2272_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2318_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
lean_object* v_name_2281_; lean_object* v_names_2282_; lean_object* v_levels_2283_; lean_object* v_exprs_2284_; lean_object* v_constMap_2285_; lean_object* v_constOrder_2286_; lean_object* v_models_2287_; lean_object* v_facts_2288_; lean_object* v_lineNo_2289_; lean_object* v___x_2291_; 
v_name_2281_ = lean_ctor_get(v_fst_2276_, 0);
lean_inc(v_name_2281_);
v_names_2282_ = lean_ctor_get(v_snd_2277_, 0);
v_levels_2283_ = lean_ctor_get(v_snd_2277_, 1);
v_exprs_2284_ = lean_ctor_get(v_snd_2277_, 2);
v_constMap_2285_ = lean_ctor_get(v_snd_2277_, 3);
v_constOrder_2286_ = lean_ctor_get(v_snd_2277_, 4);
v_models_2287_ = lean_ctor_get(v_snd_2277_, 5);
v_facts_2288_ = lean_ctor_get(v_snd_2277_, 6);
v_lineNo_2289_ = lean_ctor_get(v_snd_2277_, 7);
if (v_isShared_2270_ == 0)
{
lean_ctor_set(v___x_2269_, 0, v_fst_2276_);
v___x_2291_ = v___x_2269_;
goto v_reusejp_2290_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_fst_2276_);
lean_ctor_set_uint8(v_reuseFailAlloc_2317_, sizeof(void*)*1, v_isUnsafe_2267_);
v___x_2291_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2290_;
}
v_reusejp_2290_:
{
lean_object* v___x_2292_; lean_object* v_names_2294_; lean_object* v_levels_2295_; lean_object* v_exprs_2296_; lean_object* v_constMap_2297_; lean_object* v_constOrder_2298_; lean_object* v_models_2299_; lean_object* v_facts_2300_; lean_object* v_lineNo_2301_; uint8_t v___x_2312_; 
v___x_2292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2292_, 0, v___x_2291_);
v___x_2312_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_constMap_2285_, v_name_2281_);
if (v___x_2312_ == 0)
{
lean_inc(v_lineNo_2289_);
lean_inc_ref(v_facts_2288_);
lean_inc_ref(v_models_2287_);
lean_inc_ref(v_constOrder_2286_);
lean_inc_ref(v_constMap_2285_);
lean_inc_ref(v_exprs_2284_);
lean_inc_ref(v_levels_2283_);
lean_inc_ref(v_names_2282_);
lean_dec(v_snd_2277_);
v_names_2294_ = v_names_2282_;
v_levels_2295_ = v_levels_2283_;
v_exprs_2296_ = v_exprs_2284_;
v_constMap_2297_ = v_constMap_2285_;
v_constOrder_2298_ = v_constOrder_2286_;
v_models_2299_ = v_models_2287_;
v_facts_2300_ = v_facts_2288_;
v_lineNo_2301_ = v_lineNo_2289_;
goto v___jp_2293_;
}
else
{
lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2316_; 
lean_dec_ref_known(v___x_2292_, 1);
lean_del_object(v___x_2279_);
lean_del_object(v___x_2274_);
v___x_2313_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_2314_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2281_, v___x_2312_);
v___x_2315_ = lean_string_append(v___x_2313_, v___x_2314_);
lean_dec_ref(v___x_2314_);
v___x_2316_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2315_, v_snd_2277_);
lean_dec(v_snd_2277_);
lean_dec_ref(v___x_2315_);
return v___x_2316_;
}
v___jp_2293_:
{
lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2307_; 
v___x_2302_ = lean_box(0);
lean_inc(v_name_2281_);
v___x_2303_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_constMap_2297_, v_name_2281_, v___x_2292_);
v___x_2304_ = lean_array_push(v_constOrder_2298_, v_name_2281_);
v___x_2305_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2305_, 0, v_names_2294_);
lean_ctor_set(v___x_2305_, 1, v_levels_2295_);
lean_ctor_set(v___x_2305_, 2, v_exprs_2296_);
lean_ctor_set(v___x_2305_, 3, v___x_2303_);
lean_ctor_set(v___x_2305_, 4, v___x_2304_);
lean_ctor_set(v___x_2305_, 5, v_models_2299_);
lean_ctor_set(v___x_2305_, 6, v_facts_2300_);
lean_ctor_set(v___x_2305_, 7, v_lineNo_2301_);
if (v_isShared_2280_ == 0)
{
lean_ctor_set(v___x_2279_, 1, v___x_2305_);
lean_ctor_set(v___x_2279_, 0, v___x_2302_);
v___x_2307_ = v___x_2279_;
goto v_reusejp_2306_;
}
else
{
lean_object* v_reuseFailAlloc_2311_; 
v_reuseFailAlloc_2311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2311_, 0, v___x_2302_);
lean_ctor_set(v_reuseFailAlloc_2311_, 1, v___x_2305_);
v___x_2307_ = v_reuseFailAlloc_2311_;
goto v_reusejp_2306_;
}
v_reusejp_2306_:
{
lean_object* v___x_2309_; 
if (v_isShared_2275_ == 0)
{
lean_ctor_set(v___x_2274_, 0, v___x_2307_);
v___x_2309_ = v___x_2274_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2310_; 
v_reuseFailAlloc_2310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2310_, 0, v___x_2307_);
v___x_2309_ = v_reuseFailAlloc_2310_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
return v___x_2309_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2320_; lean_object* v___x_2322_; uint8_t v_isShared_2323_; uint8_t v_isSharedCheck_2327_; 
lean_del_object(v___x_2269_);
v_a_2320_ = lean_ctor_get(v___x_2271_, 0);
v_isSharedCheck_2327_ = !lean_is_exclusive(v___x_2271_);
if (v_isSharedCheck_2327_ == 0)
{
v___x_2322_ = v___x_2271_;
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
else
{
lean_inc(v_a_2320_);
lean_dec(v___x_2271_);
v___x_2322_ = lean_box(0);
v_isShared_2323_ = v_isSharedCheck_2327_;
goto v_resetjp_2321_;
}
v_resetjp_2321_:
{
lean_object* v___x_2325_; 
if (v_isShared_2323_ == 0)
{
v___x_2325_ = v___x_2322_;
goto v_reusejp_2324_;
}
else
{
lean_object* v_reuseFailAlloc_2326_; 
v_reuseFailAlloc_2326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2326_, 0, v_a_2320_);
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
case 1:
{
lean_object* v_cv_2329_; lean_object* v_value_2330_; lean_object* v_hints_2331_; lean_object* v_safety_2332_; lean_object* v_all_2333_; lean_object* v___x_2334_; 
v_cv_2329_ = lean_ctor_get(v_x_2212_, 0);
lean_inc_ref(v_cv_2329_);
v_value_2330_ = lean_ctor_get(v_x_2212_, 1);
lean_inc(v_value_2330_);
v_hints_2331_ = lean_ctor_get(v_x_2212_, 2);
lean_inc(v_hints_2331_);
v_safety_2332_ = lean_ctor_get(v_x_2212_, 3);
lean_inc_ref(v_safety_2332_);
v_all_2333_ = lean_ctor_get(v_x_2212_, 4);
lean_inc(v_all_2333_);
lean_dec_ref_known(v_x_2212_, 5);
v___x_2334_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_cv_2329_, v_a_2213_);
if (lean_obj_tag(v___x_2334_) == 0)
{
lean_object* v_a_2335_; lean_object* v_fst_2336_; lean_object* v_snd_2337_; uint8_t v___y_2339_; lean_object* v___y_2340_; lean_object* v_fst_2341_; lean_object* v_snd_2342_; lean_object* v___y_2372_; uint8_t v_safety_2373_; lean_object* v___y_2374_; lean_object* v___y_2392_; 
v_a_2335_ = lean_ctor_get(v___x_2334_, 0);
lean_inc(v_a_2335_);
lean_dec_ref_known(v___x_2334_, 1);
v_fst_2336_ = lean_ctor_get(v_a_2335_, 0);
lean_inc(v_fst_2336_);
v_snd_2337_ = lean_ctor_get(v_a_2335_, 1);
lean_inc(v_snd_2337_);
lean_dec(v_a_2335_);
switch(lean_obj_tag(v_hints_2331_))
{
case 0:
{
lean_object* v___x_2413_; 
v___x_2413_ = lean_box(1);
v___y_2392_ = v___x_2413_;
goto v___jp_2391_;
}
case 1:
{
lean_object* v___x_2414_; 
v___x_2414_ = lean_box(0);
v___y_2392_ = v___x_2414_;
goto v___jp_2391_;
}
default: 
{
lean_object* v_n_2415_; uint32_t v___x_2416_; lean_object* v___x_2417_; 
v_n_2415_ = lean_ctor_get(v_hints_2331_, 0);
lean_inc(v_n_2415_);
lean_dec_ref_known(v_hints_2331_, 1);
v___x_2416_ = lean_uint32_of_nat(v_n_2415_);
lean_dec(v_n_2415_);
v___x_2417_ = lean_alloc_ctor(2, 0, 4);
lean_ctor_set_uint32(v___x_2417_, 0, v___x_2416_);
v___y_2392_ = v___x_2417_;
goto v___jp_2391_;
}
}
v___jp_2338_:
{
lean_object* v___x_2343_; 
v___x_2343_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(v_all_2333_, v_snd_2342_);
if (lean_obj_tag(v___x_2343_) == 0)
{
lean_object* v_a_2344_; lean_object* v_snd_2345_; lean_object* v_fst_2346_; lean_object* v_name_2347_; lean_object* v_names_2348_; lean_object* v_levels_2349_; lean_object* v_exprs_2350_; lean_object* v_constMap_2351_; lean_object* v_constOrder_2352_; lean_object* v_models_2353_; lean_object* v_facts_2354_; lean_object* v_lineNo_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; uint8_t v___x_2358_; 
v_a_2344_ = lean_ctor_get(v___x_2343_, 0);
lean_inc(v_a_2344_);
lean_dec_ref_known(v___x_2343_, 1);
v_snd_2345_ = lean_ctor_get(v_a_2344_, 1);
lean_inc(v_snd_2345_);
v_fst_2346_ = lean_ctor_get(v_a_2344_, 0);
lean_inc(v_fst_2346_);
lean_dec(v_a_2344_);
v_name_2347_ = lean_ctor_get(v_fst_2336_, 0);
lean_inc(v_name_2347_);
v_names_2348_ = lean_ctor_get(v_snd_2345_, 0);
v_levels_2349_ = lean_ctor_get(v_snd_2345_, 1);
v_exprs_2350_ = lean_ctor_get(v_snd_2345_, 2);
v_constMap_2351_ = lean_ctor_get(v_snd_2345_, 3);
v_constOrder_2352_ = lean_ctor_get(v_snd_2345_, 4);
v_models_2353_ = lean_ctor_get(v_snd_2345_, 5);
v_facts_2354_ = lean_ctor_get(v_snd_2345_, 6);
v_lineNo_2355_ = lean_ctor_get(v_snd_2345_, 7);
v___x_2356_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2356_, 0, v_fst_2336_);
lean_ctor_set(v___x_2356_, 1, v_fst_2341_);
lean_ctor_set(v___x_2356_, 2, v___y_2340_);
lean_ctor_set(v___x_2356_, 3, v_fst_2346_);
lean_ctor_set_uint8(v___x_2356_, sizeof(void*)*4, v___y_2339_);
v___x_2357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2357_, 0, v___x_2356_);
v___x_2358_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_constMap_2351_, v_name_2347_);
if (v___x_2358_ == 0)
{
lean_inc(v_lineNo_2355_);
lean_inc_ref(v_facts_2354_);
lean_inc_ref(v_models_2353_);
lean_inc_ref(v_constOrder_2352_);
lean_inc_ref(v_constMap_2351_);
lean_inc_ref(v_exprs_2350_);
lean_inc_ref(v_levels_2349_);
lean_inc_ref(v_names_2348_);
lean_dec(v_snd_2345_);
v___y_2233_ = v_name_2347_;
v___y_2234_ = v___x_2357_;
v_names_2235_ = v_names_2348_;
v_levels_2236_ = v_levels_2349_;
v_exprs_2237_ = v_exprs_2350_;
v_constMap_2238_ = v_constMap_2351_;
v_constOrder_2239_ = v_constOrder_2352_;
v_models_2240_ = v_models_2353_;
v_facts_2241_ = v_facts_2354_;
v_lineNo_2242_ = v_lineNo_2355_;
goto v___jp_2232_;
}
else
{
lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; 
lean_dec_ref_known(v___x_2357_, 1);
v___x_2359_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_2360_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2347_, v___x_2358_);
v___x_2361_ = lean_string_append(v___x_2359_, v___x_2360_);
lean_dec_ref(v___x_2360_);
v___x_2362_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2361_, v_snd_2345_);
lean_dec(v_snd_2345_);
lean_dec_ref(v___x_2361_);
return v___x_2362_;
}
}
else
{
lean_object* v_a_2363_; lean_object* v___x_2365_; uint8_t v_isShared_2366_; uint8_t v_isSharedCheck_2370_; 
lean_dec_ref(v_fst_2341_);
lean_dec(v___y_2340_);
lean_dec(v_fst_2336_);
v_a_2363_ = lean_ctor_get(v___x_2343_, 0);
v_isSharedCheck_2370_ = !lean_is_exclusive(v___x_2343_);
if (v_isSharedCheck_2370_ == 0)
{
v___x_2365_ = v___x_2343_;
v_isShared_2366_ = v_isSharedCheck_2370_;
goto v_resetjp_2364_;
}
else
{
lean_inc(v_a_2363_);
lean_dec(v___x_2343_);
v___x_2365_ = lean_box(0);
v_isShared_2366_ = v_isSharedCheck_2370_;
goto v_resetjp_2364_;
}
v_resetjp_2364_:
{
lean_object* v___x_2368_; 
if (v_isShared_2366_ == 0)
{
v___x_2368_ = v___x_2365_;
goto v_reusejp_2367_;
}
else
{
lean_object* v_reuseFailAlloc_2369_; 
v_reuseFailAlloc_2369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2369_, 0, v_a_2363_);
v___x_2368_ = v_reuseFailAlloc_2369_;
goto v_reusejp_2367_;
}
v_reusejp_2367_:
{
return v___x_2368_;
}
}
}
}
v___jp_2371_:
{
lean_object* v_exprs_2375_; lean_object* v___x_2376_; uint8_t v___x_2377_; 
v_exprs_2375_ = lean_ctor_get(v___y_2374_, 2);
v___x_2376_ = lean_array_get_size(v_exprs_2375_);
v___x_2377_ = lean_nat_dec_lt(v_value_2330_, v___x_2376_);
if (v___x_2377_ == 0)
{
lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v_a_2382_; lean_object* v___x_2384_; uint8_t v_isShared_2385_; uint8_t v_isSharedCheck_2389_; 
lean_dec(v___y_2372_);
lean_dec(v_fst_2336_);
lean_dec(v_all_2333_);
v___x_2378_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_2379_ = l_Nat_reprFast(v_value_2330_);
lean_dec(v_value_2330_);
v___x_2380_ = lean_string_append(v___x_2378_, v___x_2379_);
lean_dec_ref(v___x_2379_);
v___x_2381_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2380_, v___y_2374_);
lean_dec_ref(v___y_2374_);
lean_dec_ref(v___x_2380_);
v_a_2382_ = lean_ctor_get(v___x_2381_, 0);
v_isSharedCheck_2389_ = !lean_is_exclusive(v___x_2381_);
if (v_isSharedCheck_2389_ == 0)
{
v___x_2384_ = v___x_2381_;
v_isShared_2385_ = v_isSharedCheck_2389_;
goto v_resetjp_2383_;
}
else
{
lean_inc(v_a_2382_);
lean_dec(v___x_2381_);
v___x_2384_ = lean_box(0);
v_isShared_2385_ = v_isSharedCheck_2389_;
goto v_resetjp_2383_;
}
v_resetjp_2383_:
{
lean_object* v___x_2387_; 
if (v_isShared_2385_ == 0)
{
v___x_2387_ = v___x_2384_;
goto v_reusejp_2386_;
}
else
{
lean_object* v_reuseFailAlloc_2388_; 
v_reuseFailAlloc_2388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2388_, 0, v_a_2382_);
v___x_2387_ = v_reuseFailAlloc_2388_;
goto v_reusejp_2386_;
}
v_reusejp_2386_:
{
return v___x_2387_;
}
}
}
else
{
lean_object* v___x_2390_; 
v___x_2390_ = lean_array_fget(v_exprs_2375_, v_value_2330_);
lean_dec(v_value_2330_);
v___y_2339_ = v_safety_2373_;
v___y_2340_ = v___y_2372_;
v_fst_2341_ = v___x_2390_;
v_snd_2342_ = v___y_2374_;
goto v___jp_2338_;
}
}
v___jp_2391_:
{
lean_object* v___x_2393_; uint8_t v___x_2394_; 
v___x_2393_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__0));
v___x_2394_ = lean_string_dec_eq(v_safety_2332_, v___x_2393_);
if (v___x_2394_ == 0)
{
lean_object* v___x_2395_; uint8_t v___x_2396_; 
v___x_2395_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__1));
v___x_2396_ = lean_string_dec_eq(v_safety_2332_, v___x_2395_);
if (v___x_2396_ == 0)
{
lean_object* v___x_2397_; uint8_t v___x_2398_; 
v___x_2397_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__2));
v___x_2398_ = lean_string_dec_eq(v_safety_2332_, v___x_2397_);
if (v___x_2398_ == 0)
{
lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v_a_2402_; lean_object* v___x_2404_; uint8_t v_isShared_2405_; uint8_t v_isSharedCheck_2409_; 
lean_dec(v___y_2392_);
lean_dec(v_fst_2336_);
lean_dec(v_all_2333_);
lean_dec(v_value_2330_);
v___x_2399_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__3));
v___x_2400_ = lean_string_append(v___x_2399_, v_safety_2332_);
lean_dec_ref(v_safety_2332_);
v___x_2401_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2400_, v_snd_2337_);
lean_dec(v_snd_2337_);
lean_dec_ref(v___x_2400_);
v_a_2402_ = lean_ctor_get(v___x_2401_, 0);
v_isSharedCheck_2409_ = !lean_is_exclusive(v___x_2401_);
if (v_isSharedCheck_2409_ == 0)
{
v___x_2404_ = v___x_2401_;
v_isShared_2405_ = v_isSharedCheck_2409_;
goto v_resetjp_2403_;
}
else
{
lean_inc(v_a_2402_);
lean_dec(v___x_2401_);
v___x_2404_ = lean_box(0);
v_isShared_2405_ = v_isSharedCheck_2409_;
goto v_resetjp_2403_;
}
v_resetjp_2403_:
{
lean_object* v___x_2407_; 
if (v_isShared_2405_ == 0)
{
v___x_2407_ = v___x_2404_;
goto v_reusejp_2406_;
}
else
{
lean_object* v_reuseFailAlloc_2408_; 
v_reuseFailAlloc_2408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2408_, 0, v_a_2402_);
v___x_2407_ = v_reuseFailAlloc_2408_;
goto v_reusejp_2406_;
}
v_reusejp_2406_:
{
return v___x_2407_;
}
}
}
else
{
uint8_t v___x_2410_; 
lean_dec_ref(v_safety_2332_);
v___x_2410_ = 2;
v___y_2372_ = v___y_2392_;
v_safety_2373_ = v___x_2410_;
v___y_2374_ = v_snd_2337_;
goto v___jp_2371_;
}
}
else
{
uint8_t v___x_2411_; 
lean_dec_ref(v_safety_2332_);
v___x_2411_ = 1;
v___y_2372_ = v___y_2392_;
v_safety_2373_ = v___x_2411_;
v___y_2374_ = v_snd_2337_;
goto v___jp_2371_;
}
}
else
{
uint8_t v___x_2412_; 
lean_dec_ref(v_safety_2332_);
v___x_2412_ = 0;
v___y_2372_ = v___y_2392_;
v_safety_2373_ = v___x_2412_;
v___y_2374_ = v_snd_2337_;
goto v___jp_2371_;
}
}
}
else
{
lean_object* v_a_2418_; lean_object* v___x_2420_; uint8_t v_isShared_2421_; uint8_t v_isSharedCheck_2425_; 
lean_dec(v_all_2333_);
lean_dec_ref(v_safety_2332_);
lean_dec(v_hints_2331_);
lean_dec(v_value_2330_);
v_a_2418_ = lean_ctor_get(v___x_2334_, 0);
v_isSharedCheck_2425_ = !lean_is_exclusive(v___x_2334_);
if (v_isSharedCheck_2425_ == 0)
{
v___x_2420_ = v___x_2334_;
v_isShared_2421_ = v_isSharedCheck_2425_;
goto v_resetjp_2419_;
}
else
{
lean_inc(v_a_2418_);
lean_dec(v___x_2334_);
v___x_2420_ = lean_box(0);
v_isShared_2421_ = v_isSharedCheck_2425_;
goto v_resetjp_2419_;
}
v_resetjp_2419_:
{
lean_object* v___x_2423_; 
if (v_isShared_2421_ == 0)
{
v___x_2423_ = v___x_2420_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2424_; 
v_reuseFailAlloc_2424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2424_, 0, v_a_2418_);
v___x_2423_ = v_reuseFailAlloc_2424_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
return v___x_2423_;
}
}
}
}
case 2:
{
lean_object* v_cv_2426_; lean_object* v_value_2427_; lean_object* v_all_2428_; lean_object* v___x_2430_; uint8_t v_isShared_2431_; uint8_t v_isSharedCheck_2493_; 
v_cv_2426_ = lean_ctor_get(v_x_2212_, 0);
v_value_2427_ = lean_ctor_get(v_x_2212_, 1);
v_all_2428_ = lean_ctor_get(v_x_2212_, 2);
v_isSharedCheck_2493_ = !lean_is_exclusive(v_x_2212_);
if (v_isSharedCheck_2493_ == 0)
{
v___x_2430_ = v_x_2212_;
v_isShared_2431_ = v_isSharedCheck_2493_;
goto v_resetjp_2429_;
}
else
{
lean_inc(v_all_2428_);
lean_inc(v_value_2427_);
lean_inc(v_cv_2426_);
lean_dec(v_x_2212_);
v___x_2430_ = lean_box(0);
v_isShared_2431_ = v_isSharedCheck_2493_;
goto v_resetjp_2429_;
}
v_resetjp_2429_:
{
lean_object* v___x_2432_; 
v___x_2432_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_cv_2426_, v_a_2213_);
if (lean_obj_tag(v___x_2432_) == 0)
{
lean_object* v_a_2433_; lean_object* v_fst_2434_; lean_object* v_snd_2435_; lean_object* v_fst_2437_; lean_object* v_snd_2438_; lean_object* v_exprs_2469_; lean_object* v___x_2470_; uint8_t v___x_2471_; 
v_a_2433_ = lean_ctor_get(v___x_2432_, 0);
lean_inc(v_a_2433_);
lean_dec_ref_known(v___x_2432_, 1);
v_fst_2434_ = lean_ctor_get(v_a_2433_, 0);
lean_inc(v_fst_2434_);
v_snd_2435_ = lean_ctor_get(v_a_2433_, 1);
lean_inc(v_snd_2435_);
lean_dec(v_a_2433_);
v_exprs_2469_ = lean_ctor_get(v_snd_2435_, 2);
v___x_2470_ = lean_array_get_size(v_exprs_2469_);
v___x_2471_ = lean_nat_dec_lt(v_value_2427_, v___x_2470_);
if (v___x_2471_ == 0)
{
lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v_a_2476_; lean_object* v___x_2478_; uint8_t v_isShared_2479_; uint8_t v_isSharedCheck_2483_; 
lean_dec(v_fst_2434_);
lean_del_object(v___x_2430_);
lean_dec(v_all_2428_);
v___x_2472_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_2473_ = l_Nat_reprFast(v_value_2427_);
lean_dec(v_value_2427_);
v___x_2474_ = lean_string_append(v___x_2472_, v___x_2473_);
lean_dec_ref(v___x_2473_);
v___x_2475_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2474_, v_snd_2435_);
lean_dec(v_snd_2435_);
lean_dec_ref(v___x_2474_);
v_a_2476_ = lean_ctor_get(v___x_2475_, 0);
v_isSharedCheck_2483_ = !lean_is_exclusive(v___x_2475_);
if (v_isSharedCheck_2483_ == 0)
{
v___x_2478_ = v___x_2475_;
v_isShared_2479_ = v_isSharedCheck_2483_;
goto v_resetjp_2477_;
}
else
{
lean_inc(v_a_2476_);
lean_dec(v___x_2475_);
v___x_2478_ = lean_box(0);
v_isShared_2479_ = v_isSharedCheck_2483_;
goto v_resetjp_2477_;
}
v_resetjp_2477_:
{
lean_object* v___x_2481_; 
if (v_isShared_2479_ == 0)
{
v___x_2481_ = v___x_2478_;
goto v_reusejp_2480_;
}
else
{
lean_object* v_reuseFailAlloc_2482_; 
v_reuseFailAlloc_2482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2482_, 0, v_a_2476_);
v___x_2481_ = v_reuseFailAlloc_2482_;
goto v_reusejp_2480_;
}
v_reusejp_2480_:
{
return v___x_2481_;
}
}
}
else
{
lean_object* v___x_2484_; 
v___x_2484_ = lean_array_fget(v_exprs_2469_, v_value_2427_);
lean_dec(v_value_2427_);
v_fst_2437_ = v___x_2484_;
v_snd_2438_ = v_snd_2435_;
goto v___jp_2436_;
}
v___jp_2436_:
{
lean_object* v___x_2439_; 
v___x_2439_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(v_all_2428_, v_snd_2438_);
if (lean_obj_tag(v___x_2439_) == 0)
{
lean_object* v_a_2440_; lean_object* v_snd_2441_; lean_object* v_fst_2442_; lean_object* v_name_2443_; lean_object* v_names_2444_; lean_object* v_levels_2445_; lean_object* v_exprs_2446_; lean_object* v_constMap_2447_; lean_object* v_constOrder_2448_; lean_object* v_models_2449_; lean_object* v_facts_2450_; lean_object* v_lineNo_2451_; lean_object* v___x_2453_; 
v_a_2440_ = lean_ctor_get(v___x_2439_, 0);
lean_inc(v_a_2440_);
lean_dec_ref_known(v___x_2439_, 1);
v_snd_2441_ = lean_ctor_get(v_a_2440_, 1);
lean_inc(v_snd_2441_);
v_fst_2442_ = lean_ctor_get(v_a_2440_, 0);
lean_inc(v_fst_2442_);
lean_dec(v_a_2440_);
v_name_2443_ = lean_ctor_get(v_fst_2434_, 0);
lean_inc(v_name_2443_);
v_names_2444_ = lean_ctor_get(v_snd_2441_, 0);
v_levels_2445_ = lean_ctor_get(v_snd_2441_, 1);
v_exprs_2446_ = lean_ctor_get(v_snd_2441_, 2);
v_constMap_2447_ = lean_ctor_get(v_snd_2441_, 3);
v_constOrder_2448_ = lean_ctor_get(v_snd_2441_, 4);
v_models_2449_ = lean_ctor_get(v_snd_2441_, 5);
v_facts_2450_ = lean_ctor_get(v_snd_2441_, 6);
v_lineNo_2451_ = lean_ctor_get(v_snd_2441_, 7);
if (v_isShared_2431_ == 0)
{
lean_ctor_set_tag(v___x_2430_, 0);
lean_ctor_set(v___x_2430_, 2, v_fst_2442_);
lean_ctor_set(v___x_2430_, 1, v_fst_2437_);
lean_ctor_set(v___x_2430_, 0, v_fst_2434_);
v___x_2453_ = v___x_2430_;
goto v_reusejp_2452_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v_fst_2434_);
lean_ctor_set(v_reuseFailAlloc_2460_, 1, v_fst_2437_);
lean_ctor_set(v_reuseFailAlloc_2460_, 2, v_fst_2442_);
v___x_2453_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2452_;
}
v_reusejp_2452_:
{
lean_object* v___x_2454_; uint8_t v___x_2455_; 
v___x_2454_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2454_, 0, v___x_2453_);
v___x_2455_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_constMap_2447_, v_name_2443_);
if (v___x_2455_ == 0)
{
lean_inc(v_lineNo_2451_);
lean_inc_ref(v_facts_2450_);
lean_inc_ref(v_models_2449_);
lean_inc_ref(v_constOrder_2448_);
lean_inc_ref(v_constMap_2447_);
lean_inc_ref(v_exprs_2446_);
lean_inc_ref(v_levels_2445_);
lean_inc_ref(v_names_2444_);
lean_dec(v_snd_2441_);
v___y_2250_ = v___x_2454_;
v___y_2251_ = v_name_2443_;
v_names_2252_ = v_names_2444_;
v_levels_2253_ = v_levels_2445_;
v_exprs_2254_ = v_exprs_2446_;
v_constMap_2255_ = v_constMap_2447_;
v_constOrder_2256_ = v_constOrder_2448_;
v_models_2257_ = v_models_2449_;
v_facts_2258_ = v_facts_2450_;
v_lineNo_2259_ = v_lineNo_2451_;
goto v___jp_2249_;
}
else
{
lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; 
lean_dec_ref_known(v___x_2454_, 1);
v___x_2456_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_2457_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2443_, v___x_2455_);
v___x_2458_ = lean_string_append(v___x_2456_, v___x_2457_);
lean_dec_ref(v___x_2457_);
v___x_2459_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2458_, v_snd_2441_);
lean_dec(v_snd_2441_);
lean_dec_ref(v___x_2458_);
return v___x_2459_;
}
}
}
else
{
lean_object* v_a_2461_; lean_object* v___x_2463_; uint8_t v_isShared_2464_; uint8_t v_isSharedCheck_2468_; 
lean_dec_ref(v_fst_2437_);
lean_dec(v_fst_2434_);
lean_del_object(v___x_2430_);
v_a_2461_ = lean_ctor_get(v___x_2439_, 0);
v_isSharedCheck_2468_ = !lean_is_exclusive(v___x_2439_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2463_ = v___x_2439_;
v_isShared_2464_ = v_isSharedCheck_2468_;
goto v_resetjp_2462_;
}
else
{
lean_inc(v_a_2461_);
lean_dec(v___x_2439_);
v___x_2463_ = lean_box(0);
v_isShared_2464_ = v_isSharedCheck_2468_;
goto v_resetjp_2462_;
}
v_resetjp_2462_:
{
lean_object* v___x_2466_; 
if (v_isShared_2464_ == 0)
{
v___x_2466_ = v___x_2463_;
goto v_reusejp_2465_;
}
else
{
lean_object* v_reuseFailAlloc_2467_; 
v_reuseFailAlloc_2467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2467_, 0, v_a_2461_);
v___x_2466_ = v_reuseFailAlloc_2467_;
goto v_reusejp_2465_;
}
v_reusejp_2465_:
{
return v___x_2466_;
}
}
}
}
}
else
{
lean_object* v_a_2485_; lean_object* v___x_2487_; uint8_t v_isShared_2488_; uint8_t v_isSharedCheck_2492_; 
lean_del_object(v___x_2430_);
lean_dec(v_all_2428_);
lean_dec(v_value_2427_);
v_a_2485_ = lean_ctor_get(v___x_2432_, 0);
v_isSharedCheck_2492_ = !lean_is_exclusive(v___x_2432_);
if (v_isSharedCheck_2492_ == 0)
{
v___x_2487_ = v___x_2432_;
v_isShared_2488_ = v_isSharedCheck_2492_;
goto v_resetjp_2486_;
}
else
{
lean_inc(v_a_2485_);
lean_dec(v___x_2432_);
v___x_2487_ = lean_box(0);
v_isShared_2488_ = v_isSharedCheck_2492_;
goto v_resetjp_2486_;
}
v_resetjp_2486_:
{
lean_object* v___x_2490_; 
if (v_isShared_2488_ == 0)
{
v___x_2490_ = v___x_2487_;
goto v_reusejp_2489_;
}
else
{
lean_object* v_reuseFailAlloc_2491_; 
v_reuseFailAlloc_2491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2491_, 0, v_a_2485_);
v___x_2490_ = v_reuseFailAlloc_2491_;
goto v_reusejp_2489_;
}
v_reusejp_2489_:
{
return v___x_2490_;
}
}
}
}
}
case 3:
{
lean_object* v_cv_2494_; lean_object* v_value_2495_; uint8_t v_isUnsafe_2496_; lean_object* v_all_2497_; lean_object* v___x_2499_; uint8_t v_isShared_2500_; uint8_t v_isSharedCheck_2562_; 
v_cv_2494_ = lean_ctor_get(v_x_2212_, 0);
v_value_2495_ = lean_ctor_get(v_x_2212_, 1);
v_isUnsafe_2496_ = lean_ctor_get_uint8(v_x_2212_, sizeof(void*)*3);
v_all_2497_ = lean_ctor_get(v_x_2212_, 2);
v_isSharedCheck_2562_ = !lean_is_exclusive(v_x_2212_);
if (v_isSharedCheck_2562_ == 0)
{
v___x_2499_ = v_x_2212_;
v_isShared_2500_ = v_isSharedCheck_2562_;
goto v_resetjp_2498_;
}
else
{
lean_inc(v_all_2497_);
lean_inc(v_value_2495_);
lean_inc(v_cv_2494_);
lean_dec(v_x_2212_);
v___x_2499_ = lean_box(0);
v_isShared_2500_ = v_isSharedCheck_2562_;
goto v_resetjp_2498_;
}
v_resetjp_2498_:
{
lean_object* v___x_2501_; 
v___x_2501_ = l___private_LeanExport_Parse_0__LeanExport_Parse_constantVal(v_cv_2494_, v_a_2213_);
if (lean_obj_tag(v___x_2501_) == 0)
{
lean_object* v_a_2502_; lean_object* v_fst_2503_; lean_object* v_snd_2504_; lean_object* v_fst_2506_; lean_object* v_snd_2507_; lean_object* v_exprs_2538_; lean_object* v___x_2539_; uint8_t v___x_2540_; 
v_a_2502_ = lean_ctor_get(v___x_2501_, 0);
lean_inc(v_a_2502_);
lean_dec_ref_known(v___x_2501_, 1);
v_fst_2503_ = lean_ctor_get(v_a_2502_, 0);
lean_inc(v_fst_2503_);
v_snd_2504_ = lean_ctor_get(v_a_2502_, 1);
lean_inc(v_snd_2504_);
lean_dec(v_a_2502_);
v_exprs_2538_ = lean_ctor_get(v_snd_2504_, 2);
v___x_2539_ = lean_array_get_size(v_exprs_2538_);
v___x_2540_ = lean_nat_dec_lt(v_value_2495_, v___x_2539_);
if (v___x_2540_ == 0)
{
lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v_a_2545_; lean_object* v___x_2547_; uint8_t v_isShared_2548_; uint8_t v_isSharedCheck_2552_; 
lean_dec(v_fst_2503_);
lean_del_object(v___x_2499_);
lean_dec(v_all_2497_);
v___x_2541_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_2542_ = l_Nat_reprFast(v_value_2495_);
lean_dec(v_value_2495_);
v___x_2543_ = lean_string_append(v___x_2541_, v___x_2542_);
lean_dec_ref(v___x_2542_);
v___x_2544_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2543_, v_snd_2504_);
lean_dec(v_snd_2504_);
lean_dec_ref(v___x_2543_);
v_a_2545_ = lean_ctor_get(v___x_2544_, 0);
v_isSharedCheck_2552_ = !lean_is_exclusive(v___x_2544_);
if (v_isSharedCheck_2552_ == 0)
{
v___x_2547_ = v___x_2544_;
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
else
{
lean_inc(v_a_2545_);
lean_dec(v___x_2544_);
v___x_2547_ = lean_box(0);
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
v_resetjp_2546_:
{
lean_object* v___x_2550_; 
if (v_isShared_2548_ == 0)
{
v___x_2550_ = v___x_2547_;
goto v_reusejp_2549_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v_a_2545_);
v___x_2550_ = v_reuseFailAlloc_2551_;
goto v_reusejp_2549_;
}
v_reusejp_2549_:
{
return v___x_2550_;
}
}
}
else
{
lean_object* v___x_2553_; 
v___x_2553_ = lean_array_fget(v_exprs_2538_, v_value_2495_);
lean_dec(v_value_2495_);
v_fst_2506_ = v___x_2553_;
v_snd_2507_ = v_snd_2504_;
goto v___jp_2505_;
}
v___jp_2505_:
{
lean_object* v___x_2508_; 
v___x_2508_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNames(v_all_2497_, v_snd_2507_);
if (lean_obj_tag(v___x_2508_) == 0)
{
lean_object* v_a_2509_; lean_object* v_snd_2510_; lean_object* v_fst_2511_; lean_object* v_name_2512_; lean_object* v_names_2513_; lean_object* v_levels_2514_; lean_object* v_exprs_2515_; lean_object* v_constMap_2516_; lean_object* v_constOrder_2517_; lean_object* v_models_2518_; lean_object* v_facts_2519_; lean_object* v_lineNo_2520_; lean_object* v___x_2522_; 
v_a_2509_ = lean_ctor_get(v___x_2508_, 0);
lean_inc(v_a_2509_);
lean_dec_ref_known(v___x_2508_, 1);
v_snd_2510_ = lean_ctor_get(v_a_2509_, 1);
lean_inc(v_snd_2510_);
v_fst_2511_ = lean_ctor_get(v_a_2509_, 0);
lean_inc(v_fst_2511_);
lean_dec(v_a_2509_);
v_name_2512_ = lean_ctor_get(v_fst_2503_, 0);
lean_inc(v_name_2512_);
v_names_2513_ = lean_ctor_get(v_snd_2510_, 0);
v_levels_2514_ = lean_ctor_get(v_snd_2510_, 1);
v_exprs_2515_ = lean_ctor_get(v_snd_2510_, 2);
v_constMap_2516_ = lean_ctor_get(v_snd_2510_, 3);
v_constOrder_2517_ = lean_ctor_get(v_snd_2510_, 4);
v_models_2518_ = lean_ctor_get(v_snd_2510_, 5);
v_facts_2519_ = lean_ctor_get(v_snd_2510_, 6);
v_lineNo_2520_ = lean_ctor_get(v_snd_2510_, 7);
if (v_isShared_2500_ == 0)
{
lean_ctor_set_tag(v___x_2499_, 0);
lean_ctor_set(v___x_2499_, 2, v_fst_2511_);
lean_ctor_set(v___x_2499_, 1, v_fst_2506_);
lean_ctor_set(v___x_2499_, 0, v_fst_2503_);
v___x_2522_ = v___x_2499_;
goto v_reusejp_2521_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v_fst_2503_);
lean_ctor_set(v_reuseFailAlloc_2529_, 1, v_fst_2506_);
lean_ctor_set(v_reuseFailAlloc_2529_, 2, v_fst_2511_);
lean_ctor_set_uint8(v_reuseFailAlloc_2529_, sizeof(void*)*3, v_isUnsafe_2496_);
v___x_2522_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2521_;
}
v_reusejp_2521_:
{
lean_object* v___x_2523_; uint8_t v___x_2524_; 
v___x_2523_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2523_, 0, v___x_2522_);
v___x_2524_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__1___redArg(v_constMap_2516_, v_name_2512_);
if (v___x_2524_ == 0)
{
lean_inc(v_lineNo_2520_);
lean_inc_ref(v_facts_2519_);
lean_inc_ref(v_models_2518_);
lean_inc_ref(v_constOrder_2517_);
lean_inc_ref(v_constMap_2516_);
lean_inc_ref(v_exprs_2515_);
lean_inc_ref(v_levels_2514_);
lean_inc_ref(v_names_2513_);
lean_dec(v_snd_2510_);
v___y_2216_ = v___x_2523_;
v___y_2217_ = v_name_2512_;
v_names_2218_ = v_names_2513_;
v_levels_2219_ = v_levels_2514_;
v_exprs_2220_ = v_exprs_2515_;
v_constMap_2221_ = v_constMap_2516_;
v_constOrder_2222_ = v_constOrder_2517_;
v_models_2223_ = v_models_2518_;
v_facts_2224_ = v_facts_2519_;
v_lineNo_2225_ = v_lineNo_2520_;
goto v___jp_2215_;
}
else
{
lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; 
lean_dec_ref_known(v___x_2523_, 1);
v___x_2525_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_2526_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2512_, v___x_2524_);
v___x_2527_ = lean_string_append(v___x_2525_, v___x_2526_);
lean_dec_ref(v___x_2526_);
v___x_2528_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2527_, v_snd_2510_);
lean_dec(v_snd_2510_);
lean_dec_ref(v___x_2527_);
return v___x_2528_;
}
}
}
else
{
lean_object* v_a_2530_; lean_object* v___x_2532_; uint8_t v_isShared_2533_; uint8_t v_isSharedCheck_2537_; 
lean_dec_ref(v_fst_2506_);
lean_dec(v_fst_2503_);
lean_del_object(v___x_2499_);
v_a_2530_ = lean_ctor_get(v___x_2508_, 0);
v_isSharedCheck_2537_ = !lean_is_exclusive(v___x_2508_);
if (v_isSharedCheck_2537_ == 0)
{
v___x_2532_ = v___x_2508_;
v_isShared_2533_ = v_isSharedCheck_2537_;
goto v_resetjp_2531_;
}
else
{
lean_inc(v_a_2530_);
lean_dec(v___x_2508_);
v___x_2532_ = lean_box(0);
v_isShared_2533_ = v_isSharedCheck_2537_;
goto v_resetjp_2531_;
}
v_resetjp_2531_:
{
lean_object* v___x_2535_; 
if (v_isShared_2533_ == 0)
{
v___x_2535_ = v___x_2532_;
goto v_reusejp_2534_;
}
else
{
lean_object* v_reuseFailAlloc_2536_; 
v_reuseFailAlloc_2536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2536_, 0, v_a_2530_);
v___x_2535_ = v_reuseFailAlloc_2536_;
goto v_reusejp_2534_;
}
v_reusejp_2534_:
{
return v___x_2535_;
}
}
}
}
}
else
{
lean_object* v_a_2554_; lean_object* v___x_2556_; uint8_t v_isShared_2557_; uint8_t v_isSharedCheck_2561_; 
lean_del_object(v___x_2499_);
lean_dec(v_all_2497_);
lean_dec(v_value_2495_);
v_a_2554_ = lean_ctor_get(v___x_2501_, 0);
v_isSharedCheck_2561_ = !lean_is_exclusive(v___x_2501_);
if (v_isSharedCheck_2561_ == 0)
{
v___x_2556_ = v___x_2501_;
v_isShared_2557_ = v_isSharedCheck_2561_;
goto v_resetjp_2555_;
}
else
{
lean_inc(v_a_2554_);
lean_dec(v___x_2501_);
v___x_2556_ = lean_box(0);
v_isShared_2557_ = v_isSharedCheck_2561_;
goto v_resetjp_2555_;
}
v_resetjp_2555_:
{
lean_object* v___x_2559_; 
if (v_isShared_2557_ == 0)
{
v___x_2559_ = v___x_2556_;
goto v_reusejp_2558_;
}
else
{
lean_object* v_reuseFailAlloc_2560_; 
v_reuseFailAlloc_2560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2560_, 0, v_a_2554_);
v___x_2559_ = v_reuseFailAlloc_2560_;
goto v_reusejp_2558_;
}
v_reusejp_2558_:
{
return v___x_2559_;
}
}
}
}
}
default: 
{
lean_object* v_types_2563_; lean_object* v_ctors_2564_; lean_object* v_recs_2565_; lean_object* v_facts_2566_; lean_object* v_model_2567_; lean_object* v___x_2568_; 
v_types_2563_ = lean_ctor_get(v_x_2212_, 0);
lean_inc_n(v_types_2563_, 2);
v_ctors_2564_ = lean_ctor_get(v_x_2212_, 1);
lean_inc(v_ctors_2564_);
v_recs_2565_ = lean_ctor_get(v_x_2212_, 2);
lean_inc(v_recs_2565_);
v_facts_2566_ = lean_ctor_get(v_x_2212_, 3);
lean_inc(v_facts_2566_);
v_model_2567_ = lean_ctor_get(v_x_2212_, 4);
lean_inc(v_model_2567_);
lean_dec_ref_known(v_x_2212_, 5);
v___x_2568_ = l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__0(v_types_2563_, v_a_2213_);
if (lean_obj_tag(v___x_2568_) == 0)
{
lean_object* v_a_2569_; lean_object* v_snd_2570_; lean_object* v___x_2571_; 
v_a_2569_ = lean_ctor_get(v___x_2568_, 0);
lean_inc(v_a_2569_);
lean_dec_ref_known(v___x_2568_, 1);
v_snd_2570_ = lean_ctor_get(v_a_2569_, 1);
lean_inc(v_snd_2570_);
lean_dec(v_a_2569_);
v___x_2571_ = l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__1(v_ctors_2564_, v_snd_2570_);
if (lean_obj_tag(v___x_2571_) == 0)
{
lean_object* v_a_2572_; lean_object* v_snd_2573_; lean_object* v___x_2574_; 
v_a_2572_ = lean_ctor_get(v___x_2571_, 0);
lean_inc(v_a_2572_);
lean_dec_ref_known(v___x_2571_, 1);
v_snd_2573_ = lean_ctor_get(v_a_2572_, 1);
lean_inc(v_snd_2573_);
lean_dec(v_a_2572_);
lean_inc(v_recs_2565_);
v___x_2574_ = l_List_forM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addDecl_spec__2(v_recs_2565_, v_snd_2573_);
if (lean_obj_tag(v___x_2574_) == 0)
{
lean_object* v_a_2575_; lean_object* v___x_2577_; uint8_t v_isShared_2578_; uint8_t v_isSharedCheck_2597_; 
v_a_2575_ = lean_ctor_get(v___x_2574_, 0);
v_isSharedCheck_2597_ = !lean_is_exclusive(v___x_2574_);
if (v_isSharedCheck_2597_ == 0)
{
v___x_2577_ = v___x_2574_;
v_isShared_2578_ = v_isSharedCheck_2597_;
goto v_resetjp_2576_;
}
else
{
lean_inc(v_a_2575_);
lean_dec(v___x_2574_);
v___x_2577_ = lean_box(0);
v_isShared_2578_ = v_isSharedCheck_2597_;
goto v_resetjp_2576_;
}
v_resetjp_2576_:
{
lean_object* v_snd_2579_; lean_object* v___x_2581_; uint8_t v_isShared_2582_; uint8_t v_isSharedCheck_2595_; 
v_snd_2579_ = lean_ctor_get(v_a_2575_, 1);
v_isSharedCheck_2595_ = !lean_is_exclusive(v_a_2575_);
if (v_isSharedCheck_2595_ == 0)
{
lean_object* v_unused_2596_; 
v_unused_2596_ = lean_ctor_get(v_a_2575_, 0);
lean_dec(v_unused_2596_);
v___x_2581_ = v_a_2575_;
v_isShared_2582_ = v_isSharedCheck_2595_;
goto v_resetjp_2580_;
}
else
{
lean_inc(v_snd_2579_);
lean_dec(v_a_2575_);
v___x_2581_ = lean_box(0);
v_isShared_2582_ = v_isSharedCheck_2595_;
goto v_resetjp_2580_;
}
v_resetjp_2580_:
{
uint8_t v___x_2583_; 
v___x_2583_ = l_List_isEmpty___redArg(v_model_2567_);
if (v___x_2583_ == 0)
{
lean_object* v___x_2584_; 
lean_del_object(v___x_2581_);
lean_del_object(v___x_2577_);
v___x_2584_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addModel(v_types_2563_, v_recs_2565_, v_facts_2566_, v_model_2567_, v_snd_2579_);
return v___x_2584_;
}
else
{
uint8_t v___x_2585_; 
lean_dec(v_model_2567_);
lean_dec(v_recs_2565_);
lean_dec(v_types_2563_);
v___x_2585_ = l_List_isEmpty___redArg(v_facts_2566_);
lean_dec(v_facts_2566_);
if (v___x_2585_ == 0)
{
lean_object* v___x_2586_; lean_object* v___x_2587_; 
lean_del_object(v___x_2581_);
lean_del_object(v___x_2577_);
v___x_2586_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___closed__4));
v___x_2587_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2586_, v_snd_2579_);
lean_dec(v_snd_2579_);
return v___x_2587_;
}
else
{
lean_object* v___x_2588_; lean_object* v___x_2590_; 
v___x_2588_ = lean_box(0);
if (v_isShared_2582_ == 0)
{
lean_ctor_set(v___x_2581_, 0, v___x_2588_);
v___x_2590_ = v___x_2581_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2594_; 
v_reuseFailAlloc_2594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2594_, 0, v___x_2588_);
lean_ctor_set(v_reuseFailAlloc_2594_, 1, v_snd_2579_);
v___x_2590_ = v_reuseFailAlloc_2594_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
lean_object* v___x_2592_; 
if (v_isShared_2578_ == 0)
{
lean_ctor_set(v___x_2577_, 0, v___x_2590_);
v___x_2592_ = v___x_2577_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2593_; 
v_reuseFailAlloc_2593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2593_, 0, v___x_2590_);
v___x_2592_ = v_reuseFailAlloc_2593_;
goto v_reusejp_2591_;
}
v_reusejp_2591_:
{
return v___x_2592_;
}
}
}
}
}
}
}
else
{
lean_dec(v_model_2567_);
lean_dec(v_facts_2566_);
lean_dec(v_recs_2565_);
lean_dec(v_types_2563_);
return v___x_2574_;
}
}
else
{
lean_dec(v_model_2567_);
lean_dec(v_facts_2566_);
lean_dec(v_recs_2565_);
lean_dec(v_types_2563_);
return v___x_2571_;
}
}
else
{
lean_dec(v_model_2567_);
lean_dec(v_facts_2566_);
lean_dec(v_recs_2565_);
lean_dec(v_ctors_2564_);
lean_dec(v_types_2563_);
return v___x_2568_;
}
}
}
v___jp_2215_:
{
lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; 
v___x_2226_ = lean_box(0);
lean_inc(v___y_2217_);
v___x_2227_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_constMap_2221_, v___y_2217_, v___y_2216_);
v___x_2228_ = lean_array_push(v_constOrder_2222_, v___y_2217_);
v___x_2229_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2229_, 0, v_names_2218_);
lean_ctor_set(v___x_2229_, 1, v_levels_2219_);
lean_ctor_set(v___x_2229_, 2, v_exprs_2220_);
lean_ctor_set(v___x_2229_, 3, v___x_2227_);
lean_ctor_set(v___x_2229_, 4, v___x_2228_);
lean_ctor_set(v___x_2229_, 5, v_models_2223_);
lean_ctor_set(v___x_2229_, 6, v_facts_2224_);
lean_ctor_set(v___x_2229_, 7, v_lineNo_2225_);
v___x_2230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2230_, 0, v___x_2226_);
lean_ctor_set(v___x_2230_, 1, v___x_2229_);
v___x_2231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2230_);
return v___x_2231_;
}
v___jp_2232_:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
v___x_2243_ = lean_box(0);
lean_inc(v___y_2233_);
v___x_2244_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_constMap_2238_, v___y_2233_, v___y_2234_);
v___x_2245_ = lean_array_push(v_constOrder_2239_, v___y_2233_);
v___x_2246_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2246_, 0, v_names_2235_);
lean_ctor_set(v___x_2246_, 1, v_levels_2236_);
lean_ctor_set(v___x_2246_, 2, v_exprs_2237_);
lean_ctor_set(v___x_2246_, 3, v___x_2244_);
lean_ctor_set(v___x_2246_, 4, v___x_2245_);
lean_ctor_set(v___x_2246_, 5, v_models_2240_);
lean_ctor_set(v___x_2246_, 6, v_facts_2241_);
lean_ctor_set(v___x_2246_, 7, v_lineNo_2242_);
v___x_2247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2247_, 0, v___x_2243_);
lean_ctor_set(v___x_2247_, 1, v___x_2246_);
v___x_2248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2248_, 0, v___x_2247_);
return v___x_2248_;
}
v___jp_2249_:
{
lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; 
v___x_2260_ = lean_box(0);
lean_inc(v___y_2251_);
v___x_2261_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_addInductType_spec__0___redArg(v_constMap_2255_, v___y_2251_, v___y_2250_);
v___x_2262_ = lean_array_push(v_constOrder_2256_, v___y_2251_);
v___x_2263_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2263_, 0, v_names_2252_);
lean_ctor_set(v___x_2263_, 1, v_levels_2253_);
lean_ctor_set(v___x_2263_, 2, v_exprs_2254_);
lean_ctor_set(v___x_2263_, 3, v___x_2261_);
lean_ctor_set(v___x_2263_, 4, v___x_2262_);
lean_ctor_set(v___x_2263_, 5, v_models_2257_);
lean_ctor_set(v___x_2263_, 6, v_facts_2258_);
lean_ctor_set(v___x_2263_, 7, v_lineNo_2259_);
v___x_2264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2264_, 0, v___x_2260_);
lean_ctor_set(v___x_2264_, 1, v___x_2263_);
v___x_2265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2265_, 0, v___x_2264_);
return v___x_2265_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl___boxed(lean_object* v_x_2598_, lean_object* v_a_2599_, lean_object* v_a_2600_){
_start:
{
lean_object* v_res_2601_; 
v_res_2601_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl(v_x_2598_, v_a_2599_);
return v_res_2601_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine(lean_object* v_r_2604_, lean_object* v_a_2605_){
_start:
{
lean_object* v___y_2608_; lean_object* v_names_2609_; lean_object* v_levels_2610_; lean_object* v_exprs_2611_; lean_object* v_constMap_2612_; lean_object* v_constOrder_2613_; lean_object* v_models_2614_; lean_object* v_facts_2615_; lean_object* v_lineNo_2616_; lean_object* v___y_2623_; lean_object* v_names_2624_; lean_object* v_levels_2625_; lean_object* v_exprs_2626_; lean_object* v_constMap_2627_; lean_object* v_constOrder_2628_; lean_object* v_models_2629_; lean_object* v_facts_2630_; lean_object* v_lineNo_2631_; lean_object* v___y_2638_; lean_object* v_names_2639_; lean_object* v_levels_2640_; lean_object* v_exprs_2641_; lean_object* v_constMap_2642_; lean_object* v_constOrder_2643_; lean_object* v_models_2644_; lean_object* v_facts_2645_; lean_object* v_lineNo_2646_; lean_object* v___y_2653_; lean_object* v_names_2755_; lean_object* v_levels_2756_; lean_object* v_exprs_2757_; lean_object* v_constMap_2758_; lean_object* v_constOrder_2759_; lean_object* v_models_2760_; lean_object* v_facts_2761_; lean_object* v_lineNo_2762_; lean_object* v___x_2764_; uint8_t v_isShared_2765_; uint8_t v_isSharedCheck_2779_; 
v_names_2755_ = lean_ctor_get(v_a_2605_, 0);
v_levels_2756_ = lean_ctor_get(v_a_2605_, 1);
v_exprs_2757_ = lean_ctor_get(v_a_2605_, 2);
v_constMap_2758_ = lean_ctor_get(v_a_2605_, 3);
v_constOrder_2759_ = lean_ctor_get(v_a_2605_, 4);
v_models_2760_ = lean_ctor_get(v_a_2605_, 5);
v_facts_2761_ = lean_ctor_get(v_a_2605_, 6);
v_lineNo_2762_ = lean_ctor_get(v_a_2605_, 7);
v_isSharedCheck_2779_ = !lean_is_exclusive(v_a_2605_);
if (v_isSharedCheck_2779_ == 0)
{
v___x_2764_ = v_a_2605_;
v_isShared_2765_ = v_isSharedCheck_2779_;
goto v_resetjp_2763_;
}
else
{
lean_inc(v_lineNo_2762_);
lean_inc(v_facts_2761_);
lean_inc(v_models_2760_);
lean_inc(v_constOrder_2759_);
lean_inc(v_constMap_2758_);
lean_inc(v_exprs_2757_);
lean_inc(v_levels_2756_);
lean_inc(v_names_2755_);
lean_dec(v_a_2605_);
v___x_2764_ = lean_box(0);
v_isShared_2765_ = v_isSharedCheck_2779_;
goto v_resetjp_2763_;
}
v___jp_2607_:
{
lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; 
v___x_2617_ = lean_box(0);
v___x_2618_ = lean_array_push(v_names_2609_, v___y_2608_);
v___x_2619_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2619_, 0, v___x_2618_);
lean_ctor_set(v___x_2619_, 1, v_levels_2610_);
lean_ctor_set(v___x_2619_, 2, v_exprs_2611_);
lean_ctor_set(v___x_2619_, 3, v_constMap_2612_);
lean_ctor_set(v___x_2619_, 4, v_constOrder_2613_);
lean_ctor_set(v___x_2619_, 5, v_models_2614_);
lean_ctor_set(v___x_2619_, 6, v_facts_2615_);
lean_ctor_set(v___x_2619_, 7, v_lineNo_2616_);
v___x_2620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2620_, 0, v___x_2617_);
lean_ctor_set(v___x_2620_, 1, v___x_2619_);
v___x_2621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2621_, 0, v___x_2620_);
return v___x_2621_;
}
v___jp_2622_:
{
lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; 
v___x_2632_ = lean_box(0);
v___x_2633_ = lean_array_push(v_levels_2625_, v___y_2623_);
v___x_2634_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2634_, 0, v_names_2624_);
lean_ctor_set(v___x_2634_, 1, v___x_2633_);
lean_ctor_set(v___x_2634_, 2, v_exprs_2626_);
lean_ctor_set(v___x_2634_, 3, v_constMap_2627_);
lean_ctor_set(v___x_2634_, 4, v_constOrder_2628_);
lean_ctor_set(v___x_2634_, 5, v_models_2629_);
lean_ctor_set(v___x_2634_, 6, v_facts_2630_);
lean_ctor_set(v___x_2634_, 7, v_lineNo_2631_);
v___x_2635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2635_, 0, v___x_2632_);
lean_ctor_set(v___x_2635_, 1, v___x_2634_);
v___x_2636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2636_, 0, v___x_2635_);
return v___x_2636_;
}
v___jp_2637_:
{
lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; 
v___x_2647_ = lean_box(0);
v___x_2648_ = lean_array_push(v_exprs_2641_, v___y_2638_);
v___x_2649_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2649_, 0, v_names_2639_);
lean_ctor_set(v___x_2649_, 1, v_levels_2640_);
lean_ctor_set(v___x_2649_, 2, v___x_2648_);
lean_ctor_set(v___x_2649_, 3, v_constMap_2642_);
lean_ctor_set(v___x_2649_, 4, v_constOrder_2643_);
lean_ctor_set(v___x_2649_, 5, v_models_2644_);
lean_ctor_set(v___x_2649_, 6, v_facts_2645_);
lean_ctor_set(v___x_2649_, 7, v_lineNo_2646_);
v___x_2650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2647_);
lean_ctor_set(v___x_2650_, 1, v___x_2649_);
v___x_2651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2651_, 0, v___x_2650_);
return v___x_2651_;
}
v___jp_2652_:
{
switch(lean_obj_tag(v_r_2604_))
{
case 0:
{
lean_object* v_i_2654_; lean_object* v_r_2655_; lean_object* v___x_2656_; 
v_i_2654_ = lean_ctor_get(v_r_2604_, 0);
lean_inc(v_i_2654_);
v_r_2655_ = lean_ctor_get(v_r_2604_, 1);
lean_inc_ref(v_r_2655_);
lean_dec_ref_known(v_r_2604_, 2);
v___x_2656_ = l___private_LeanExport_Parse_0__LeanExport_Parse_nameOf(v_r_2655_, v___y_2653_);
if (lean_obj_tag(v___x_2656_) == 0)
{
lean_object* v_a_2657_; lean_object* v_snd_2658_; lean_object* v_fst_2659_; lean_object* v_names_2660_; lean_object* v_levels_2661_; lean_object* v_exprs_2662_; lean_object* v_constMap_2663_; lean_object* v_constOrder_2664_; lean_object* v_models_2665_; lean_object* v_facts_2666_; lean_object* v_lineNo_2667_; lean_object* v___x_2668_; uint8_t v___x_2669_; 
v_a_2657_ = lean_ctor_get(v___x_2656_, 0);
lean_inc(v_a_2657_);
lean_dec_ref_known(v___x_2656_, 1);
v_snd_2658_ = lean_ctor_get(v_a_2657_, 1);
lean_inc(v_snd_2658_);
v_fst_2659_ = lean_ctor_get(v_a_2657_, 0);
lean_inc(v_fst_2659_);
lean_dec(v_a_2657_);
v_names_2660_ = lean_ctor_get(v_snd_2658_, 0);
v_levels_2661_ = lean_ctor_get(v_snd_2658_, 1);
v_exprs_2662_ = lean_ctor_get(v_snd_2658_, 2);
v_constMap_2663_ = lean_ctor_get(v_snd_2658_, 3);
v_constOrder_2664_ = lean_ctor_get(v_snd_2658_, 4);
v_models_2665_ = lean_ctor_get(v_snd_2658_, 5);
v_facts_2666_ = lean_ctor_get(v_snd_2658_, 6);
v_lineNo_2667_ = lean_ctor_get(v_snd_2658_, 7);
v___x_2668_ = lean_array_get_size(v_names_2660_);
v___x_2669_ = lean_nat_dec_eq(v_i_2654_, v___x_2668_);
if (v___x_2669_ == 0)
{
lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; 
lean_dec(v_fst_2659_);
v___x_2670_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0));
v___x_2671_ = l_Nat_reprFast(v_i_2654_);
lean_dec(v_i_2654_);
v___x_2672_ = lean_string_append(v___x_2670_, v___x_2671_);
lean_dec_ref(v___x_2671_);
v___x_2673_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_2674_ = lean_string_append(v___x_2672_, v___x_2673_);
v___x_2675_ = l_Nat_reprFast(v___x_2668_);
v___x_2676_ = lean_string_append(v___x_2674_, v___x_2675_);
lean_dec_ref(v___x_2675_);
v___x_2677_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2676_, v_snd_2658_);
lean_dec(v_snd_2658_);
lean_dec_ref(v___x_2676_);
return v___x_2677_;
}
else
{
lean_inc(v_lineNo_2667_);
lean_inc_ref(v_facts_2666_);
lean_inc_ref(v_models_2665_);
lean_inc_ref(v_constOrder_2664_);
lean_inc_ref(v_constMap_2663_);
lean_inc_ref(v_exprs_2662_);
lean_inc_ref(v_levels_2661_);
lean_inc_ref(v_names_2660_);
lean_dec(v_snd_2658_);
lean_dec(v_i_2654_);
v___y_2608_ = v_fst_2659_;
v_names_2609_ = v_names_2660_;
v_levels_2610_ = v_levels_2661_;
v_exprs_2611_ = v_exprs_2662_;
v_constMap_2612_ = v_constMap_2663_;
v_constOrder_2613_ = v_constOrder_2664_;
v_models_2614_ = v_models_2665_;
v_facts_2615_ = v_facts_2666_;
v_lineNo_2616_ = v_lineNo_2667_;
goto v___jp_2607_;
}
}
else
{
lean_object* v_a_2678_; lean_object* v___x_2680_; uint8_t v_isShared_2681_; uint8_t v_isSharedCheck_2685_; 
lean_dec(v_i_2654_);
v_a_2678_ = lean_ctor_get(v___x_2656_, 0);
v_isSharedCheck_2685_ = !lean_is_exclusive(v___x_2656_);
if (v_isSharedCheck_2685_ == 0)
{
v___x_2680_ = v___x_2656_;
v_isShared_2681_ = v_isSharedCheck_2685_;
goto v_resetjp_2679_;
}
else
{
lean_inc(v_a_2678_);
lean_dec(v___x_2656_);
v___x_2680_ = lean_box(0);
v_isShared_2681_ = v_isSharedCheck_2685_;
goto v_resetjp_2679_;
}
v_resetjp_2679_:
{
lean_object* v___x_2683_; 
if (v_isShared_2681_ == 0)
{
v___x_2683_ = v___x_2680_;
goto v_reusejp_2682_;
}
else
{
lean_object* v_reuseFailAlloc_2684_; 
v_reuseFailAlloc_2684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2684_, 0, v_a_2678_);
v___x_2683_ = v_reuseFailAlloc_2684_;
goto v_reusejp_2682_;
}
v_reusejp_2682_:
{
return v___x_2683_;
}
}
}
}
case 1:
{
lean_object* v_i_2686_; lean_object* v_r_2687_; lean_object* v___x_2688_; 
v_i_2686_ = lean_ctor_get(v_r_2604_, 0);
lean_inc(v_i_2686_);
v_r_2687_ = lean_ctor_get(v_r_2604_, 1);
lean_inc_ref(v_r_2687_);
lean_dec_ref_known(v_r_2604_, 2);
v___x_2688_ = l___private_LeanExport_Parse_0__LeanExport_Parse_levelOf(v_r_2687_, v___y_2653_);
lean_dec_ref(v_r_2687_);
if (lean_obj_tag(v___x_2688_) == 0)
{
lean_object* v_a_2689_; lean_object* v_snd_2690_; lean_object* v_fst_2691_; lean_object* v_names_2692_; lean_object* v_levels_2693_; lean_object* v_exprs_2694_; lean_object* v_constMap_2695_; lean_object* v_constOrder_2696_; lean_object* v_models_2697_; lean_object* v_facts_2698_; lean_object* v_lineNo_2699_; lean_object* v___x_2700_; uint8_t v___x_2701_; 
v_a_2689_ = lean_ctor_get(v___x_2688_, 0);
lean_inc(v_a_2689_);
lean_dec_ref_known(v___x_2688_, 1);
v_snd_2690_ = lean_ctor_get(v_a_2689_, 1);
lean_inc(v_snd_2690_);
v_fst_2691_ = lean_ctor_get(v_a_2689_, 0);
lean_inc(v_fst_2691_);
lean_dec(v_a_2689_);
v_names_2692_ = lean_ctor_get(v_snd_2690_, 0);
v_levels_2693_ = lean_ctor_get(v_snd_2690_, 1);
v_exprs_2694_ = lean_ctor_get(v_snd_2690_, 2);
v_constMap_2695_ = lean_ctor_get(v_snd_2690_, 3);
v_constOrder_2696_ = lean_ctor_get(v_snd_2690_, 4);
v_models_2697_ = lean_ctor_get(v_snd_2690_, 5);
v_facts_2698_ = lean_ctor_get(v_snd_2690_, 6);
v_lineNo_2699_ = lean_ctor_get(v_snd_2690_, 7);
v___x_2700_ = lean_array_get_size(v_levels_2693_);
v___x_2701_ = lean_nat_dec_eq(v_i_2686_, v___x_2700_);
if (v___x_2701_ == 0)
{
lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; 
lean_dec(v_fst_2691_);
v___x_2702_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0));
v___x_2703_ = l_Nat_reprFast(v_i_2686_);
lean_dec(v_i_2686_);
v___x_2704_ = lean_string_append(v___x_2702_, v___x_2703_);
lean_dec_ref(v___x_2703_);
v___x_2705_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_2706_ = lean_string_append(v___x_2704_, v___x_2705_);
v___x_2707_ = l_Nat_reprFast(v___x_2700_);
v___x_2708_ = lean_string_append(v___x_2706_, v___x_2707_);
lean_dec_ref(v___x_2707_);
v___x_2709_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2708_, v_snd_2690_);
lean_dec(v_snd_2690_);
lean_dec_ref(v___x_2708_);
return v___x_2709_;
}
else
{
lean_inc(v_lineNo_2699_);
lean_inc_ref(v_facts_2698_);
lean_inc_ref(v_models_2697_);
lean_inc_ref(v_constOrder_2696_);
lean_inc_ref(v_constMap_2695_);
lean_inc_ref(v_exprs_2694_);
lean_inc_ref(v_levels_2693_);
lean_inc_ref(v_names_2692_);
lean_dec(v_snd_2690_);
lean_dec(v_i_2686_);
v___y_2623_ = v_fst_2691_;
v_names_2624_ = v_names_2692_;
v_levels_2625_ = v_levels_2693_;
v_exprs_2626_ = v_exprs_2694_;
v_constMap_2627_ = v_constMap_2695_;
v_constOrder_2628_ = v_constOrder_2696_;
v_models_2629_ = v_models_2697_;
v_facts_2630_ = v_facts_2698_;
v_lineNo_2631_ = v_lineNo_2699_;
goto v___jp_2622_;
}
}
else
{
lean_object* v_a_2710_; lean_object* v___x_2712_; uint8_t v_isShared_2713_; uint8_t v_isSharedCheck_2717_; 
lean_dec(v_i_2686_);
v_a_2710_ = lean_ctor_get(v___x_2688_, 0);
v_isSharedCheck_2717_ = !lean_is_exclusive(v___x_2688_);
if (v_isSharedCheck_2717_ == 0)
{
v___x_2712_ = v___x_2688_;
v_isShared_2713_ = v_isSharedCheck_2717_;
goto v_resetjp_2711_;
}
else
{
lean_inc(v_a_2710_);
lean_dec(v___x_2688_);
v___x_2712_ = lean_box(0);
v_isShared_2713_ = v_isSharedCheck_2717_;
goto v_resetjp_2711_;
}
v_resetjp_2711_:
{
lean_object* v___x_2715_; 
if (v_isShared_2713_ == 0)
{
v___x_2715_ = v___x_2712_;
goto v_reusejp_2714_;
}
else
{
lean_object* v_reuseFailAlloc_2716_; 
v_reuseFailAlloc_2716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2716_, 0, v_a_2710_);
v___x_2715_ = v_reuseFailAlloc_2716_;
goto v_reusejp_2714_;
}
v_reusejp_2714_:
{
return v___x_2715_;
}
}
}
}
case 2:
{
lean_object* v_i_2718_; lean_object* v_r_2719_; lean_object* v___x_2720_; 
v_i_2718_ = lean_ctor_get(v_r_2604_, 0);
lean_inc(v_i_2718_);
v_r_2719_ = lean_ctor_get(v_r_2604_, 1);
lean_inc_ref(v_r_2719_);
lean_dec_ref_known(v_r_2604_, 2);
v___x_2720_ = l___private_LeanExport_Parse_0__LeanExport_Parse_exprOf(v_r_2719_, v___y_2653_);
if (lean_obj_tag(v___x_2720_) == 0)
{
lean_object* v_a_2721_; lean_object* v_snd_2722_; lean_object* v_fst_2723_; lean_object* v_names_2724_; lean_object* v_levels_2725_; lean_object* v_exprs_2726_; lean_object* v_constMap_2727_; lean_object* v_constOrder_2728_; lean_object* v_models_2729_; lean_object* v_facts_2730_; lean_object* v_lineNo_2731_; lean_object* v___x_2732_; uint8_t v___x_2733_; 
v_a_2721_ = lean_ctor_get(v___x_2720_, 0);
lean_inc(v_a_2721_);
lean_dec_ref_known(v___x_2720_, 1);
v_snd_2722_ = lean_ctor_get(v_a_2721_, 1);
lean_inc(v_snd_2722_);
v_fst_2723_ = lean_ctor_get(v_a_2721_, 0);
lean_inc(v_fst_2723_);
lean_dec(v_a_2721_);
v_names_2724_ = lean_ctor_get(v_snd_2722_, 0);
v_levels_2725_ = lean_ctor_get(v_snd_2722_, 1);
v_exprs_2726_ = lean_ctor_get(v_snd_2722_, 2);
v_constMap_2727_ = lean_ctor_get(v_snd_2722_, 3);
v_constOrder_2728_ = lean_ctor_get(v_snd_2722_, 4);
v_models_2729_ = lean_ctor_get(v_snd_2722_, 5);
v_facts_2730_ = lean_ctor_get(v_snd_2722_, 6);
v_lineNo_2731_ = lean_ctor_get(v_snd_2722_, 7);
v___x_2732_ = lean_array_get_size(v_exprs_2726_);
v___x_2733_ = lean_nat_dec_eq(v_i_2718_, v___x_2732_);
if (v___x_2733_ == 0)
{
lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; 
lean_dec(v_fst_2723_);
v___x_2734_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_2735_ = l_Nat_reprFast(v_i_2718_);
lean_dec(v_i_2718_);
v___x_2736_ = lean_string_append(v___x_2734_, v___x_2735_);
lean_dec_ref(v___x_2735_);
v___x_2737_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_2738_ = lean_string_append(v___x_2736_, v___x_2737_);
v___x_2739_ = l_Nat_reprFast(v___x_2732_);
v___x_2740_ = lean_string_append(v___x_2738_, v___x_2739_);
lean_dec_ref(v___x_2739_);
v___x_2741_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2740_, v_snd_2722_);
lean_dec(v_snd_2722_);
lean_dec_ref(v___x_2740_);
return v___x_2741_;
}
else
{
lean_inc(v_lineNo_2731_);
lean_inc_ref(v_facts_2730_);
lean_inc_ref(v_models_2729_);
lean_inc_ref(v_constOrder_2728_);
lean_inc_ref(v_constMap_2727_);
lean_inc_ref(v_exprs_2726_);
lean_inc_ref(v_levels_2725_);
lean_inc_ref(v_names_2724_);
lean_dec(v_snd_2722_);
lean_dec(v_i_2718_);
v___y_2638_ = v_fst_2723_;
v_names_2639_ = v_names_2724_;
v_levels_2640_ = v_levels_2725_;
v_exprs_2641_ = v_exprs_2726_;
v_constMap_2642_ = v_constMap_2727_;
v_constOrder_2643_ = v_constOrder_2728_;
v_models_2644_ = v_models_2729_;
v_facts_2645_ = v_facts_2730_;
v_lineNo_2646_ = v_lineNo_2731_;
goto v___jp_2637_;
}
}
else
{
lean_object* v_a_2742_; lean_object* v___x_2744_; uint8_t v_isShared_2745_; uint8_t v_isSharedCheck_2749_; 
lean_dec(v_i_2718_);
v_a_2742_ = lean_ctor_get(v___x_2720_, 0);
v_isSharedCheck_2749_ = !lean_is_exclusive(v___x_2720_);
if (v_isSharedCheck_2749_ == 0)
{
v___x_2744_ = v___x_2720_;
v_isShared_2745_ = v_isSharedCheck_2749_;
goto v_resetjp_2743_;
}
else
{
lean_inc(v_a_2742_);
lean_dec(v___x_2720_);
v___x_2744_ = lean_box(0);
v_isShared_2745_ = v_isSharedCheck_2749_;
goto v_resetjp_2743_;
}
v_resetjp_2743_:
{
lean_object* v___x_2747_; 
if (v_isShared_2745_ == 0)
{
v___x_2747_ = v___x_2744_;
goto v_reusejp_2746_;
}
else
{
lean_object* v_reuseFailAlloc_2748_; 
v_reuseFailAlloc_2748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2748_, 0, v_a_2742_);
v___x_2747_ = v_reuseFailAlloc_2748_;
goto v_reusejp_2746_;
}
v_reusejp_2746_:
{
return v___x_2747_;
}
}
}
}
case 3:
{
lean_object* v_d_2750_; lean_object* v___x_2751_; 
v_d_2750_ = lean_ctor_get(v_r_2604_, 0);
lean_inc_ref(v_d_2750_);
lean_dec_ref_known(v_r_2604_, 1);
v___x_2751_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addDecl(v_d_2750_, v___y_2653_);
return v___x_2751_;
}
default: 
{
lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; 
v___x_2752_ = lean_box(0);
v___x_2753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2753_, 0, v___x_2752_);
lean_ctor_set(v___x_2753_, 1, v___y_2653_);
v___x_2754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2754_, 0, v___x_2753_);
return v___x_2754_;
}
}
}
v_resetjp_2763_:
{
lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2769_; 
v___x_2766_ = lean_unsigned_to_nat(1u);
v___x_2767_ = lean_nat_add(v_lineNo_2762_, v___x_2766_);
lean_dec(v_lineNo_2762_);
lean_inc(v___x_2767_);
if (v_isShared_2765_ == 0)
{
lean_ctor_set(v___x_2764_, 7, v___x_2767_);
v___x_2769_ = v___x_2764_;
goto v_reusejp_2768_;
}
else
{
lean_object* v_reuseFailAlloc_2778_; 
v_reuseFailAlloc_2778_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2778_, 0, v_names_2755_);
lean_ctor_set(v_reuseFailAlloc_2778_, 1, v_levels_2756_);
lean_ctor_set(v_reuseFailAlloc_2778_, 2, v_exprs_2757_);
lean_ctor_set(v_reuseFailAlloc_2778_, 3, v_constMap_2758_);
lean_ctor_set(v_reuseFailAlloc_2778_, 4, v_constOrder_2759_);
lean_ctor_set(v_reuseFailAlloc_2778_, 5, v_models_2760_);
lean_ctor_set(v_reuseFailAlloc_2778_, 6, v_facts_2761_);
lean_ctor_set(v_reuseFailAlloc_2778_, 7, v___x_2767_);
v___x_2769_ = v_reuseFailAlloc_2778_;
goto v_reusejp_2768_;
}
v_reusejp_2768_:
{
uint8_t v___x_2770_; 
v___x_2770_ = lean_nat_dec_eq(v___x_2767_, v___x_2766_);
lean_dec(v___x_2767_);
if (lean_obj_tag(v_r_2604_) == 4)
{
if (v___x_2770_ == 0)
{
lean_object* v___x_2771_; lean_object* v___x_2772_; 
v___x_2771_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___closed__0));
v___x_2772_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2771_, v___x_2769_);
lean_dec_ref(v___x_2769_);
return v___x_2772_;
}
else
{
lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; 
v___x_2773_ = lean_box(0);
v___x_2774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2774_, 0, v___x_2773_);
lean_ctor_set(v___x_2774_, 1, v___x_2769_);
v___x_2775_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2775_, 0, v___x_2774_);
return v___x_2775_;
}
}
else
{
if (v___x_2770_ == 0)
{
v___y_2653_ = v___x_2769_;
goto v___jp_2652_;
}
else
{
lean_object* v___x_2776_; lean_object* v___x_2777_; 
lean_dec(v_r_2604_);
v___x_2776_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___closed__1));
v___x_2777_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2776_, v___x_2769_);
lean_dec_ref(v___x_2769_);
return v___x_2777_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine___boxed(lean_object* v_r_2780_, lean_object* v_a_2781_, lean_object* v_a_2782_){
_start:
{
lean_object* v_res_2783_; 
v_res_2783_ = l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine(v_r_2780_, v_a_2781_);
return v_res_2783_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___redArg(lean_object* v_e_2784_, size_t v_lineStart_2785_, lean_object* v_a_2786_){
_start:
{
lean_object* v_names_2788_; lean_object* v_levels_2789_; lean_object* v_exprs_2790_; lean_object* v_constMap_2791_; lean_object* v_constOrder_2792_; lean_object* v_models_2793_; lean_object* v_facts_2794_; lean_object* v_lineNo_2795_; lean_object* v___x_2797_; uint8_t v_isShared_2798_; uint8_t v_isSharedCheck_2817_; 
v_names_2788_ = lean_ctor_get(v_a_2786_, 0);
v_levels_2789_ = lean_ctor_get(v_a_2786_, 1);
v_exprs_2790_ = lean_ctor_get(v_a_2786_, 2);
v_constMap_2791_ = lean_ctor_get(v_a_2786_, 3);
v_constOrder_2792_ = lean_ctor_get(v_a_2786_, 4);
v_models_2793_ = lean_ctor_get(v_a_2786_, 5);
v_facts_2794_ = lean_ctor_get(v_a_2786_, 6);
v_lineNo_2795_ = lean_ctor_get(v_a_2786_, 7);
v_isSharedCheck_2817_ = !lean_is_exclusive(v_a_2786_);
if (v_isSharedCheck_2817_ == 0)
{
v___x_2797_ = v_a_2786_;
v_isShared_2798_ = v_isSharedCheck_2817_;
goto v_resetjp_2796_;
}
else
{
lean_inc(v_lineNo_2795_);
lean_inc(v_facts_2794_);
lean_inc(v_models_2793_);
lean_inc(v_constOrder_2792_);
lean_inc(v_constMap_2791_);
lean_inc(v_exprs_2790_);
lean_inc(v_levels_2789_);
lean_inc(v_names_2788_);
lean_dec(v_a_2786_);
v___x_2797_ = lean_box(0);
v_isShared_2798_ = v_isSharedCheck_2817_;
goto v_resetjp_2796_;
}
v_resetjp_2796_:
{
lean_object* v_offset_2799_; uint8_t v_what_2800_; lean_object* v___x_2802_; uint8_t v_isShared_2803_; uint8_t v_isSharedCheck_2816_; 
v_offset_2799_ = lean_ctor_get(v_e_2784_, 0);
v_what_2800_ = lean_ctor_get_uint8(v_e_2784_, sizeof(void*)*1);
v_isSharedCheck_2816_ = !lean_is_exclusive(v_e_2784_);
if (v_isSharedCheck_2816_ == 0)
{
v___x_2802_ = v_e_2784_;
v_isShared_2803_ = v_isSharedCheck_2816_;
goto v_resetjp_2801_;
}
else
{
lean_inc(v_offset_2799_);
lean_dec(v_e_2784_);
v___x_2802_ = lean_box(0);
v_isShared_2803_ = v_isSharedCheck_2816_;
goto v_resetjp_2801_;
}
v_resetjp_2801_:
{
lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2807_; 
v___x_2804_ = lean_unsigned_to_nat(1u);
v___x_2805_ = lean_nat_add(v_lineNo_2795_, v___x_2804_);
lean_dec(v_lineNo_2795_);
if (v_isShared_2798_ == 0)
{
lean_ctor_set(v___x_2797_, 7, v___x_2805_);
v___x_2807_ = v___x_2797_;
goto v_reusejp_2806_;
}
else
{
lean_object* v_reuseFailAlloc_2815_; 
v_reuseFailAlloc_2815_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2815_, 0, v_names_2788_);
lean_ctor_set(v_reuseFailAlloc_2815_, 1, v_levels_2789_);
lean_ctor_set(v_reuseFailAlloc_2815_, 2, v_exprs_2790_);
lean_ctor_set(v_reuseFailAlloc_2815_, 3, v_constMap_2791_);
lean_ctor_set(v_reuseFailAlloc_2815_, 4, v_constOrder_2792_);
lean_ctor_set(v_reuseFailAlloc_2815_, 5, v_models_2793_);
lean_ctor_set(v_reuseFailAlloc_2815_, 6, v_facts_2794_);
lean_ctor_set(v_reuseFailAlloc_2815_, 7, v___x_2805_);
v___x_2807_ = v_reuseFailAlloc_2815_;
goto v_reusejp_2806_;
}
v_reusejp_2806_:
{
lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2811_; 
v___x_2808_ = lean_usize_to_nat(v_lineStart_2785_);
v___x_2809_ = lean_nat_sub(v_offset_2799_, v___x_2808_);
lean_dec(v___x_2808_);
lean_dec(v_offset_2799_);
if (v_isShared_2803_ == 0)
{
lean_ctor_set(v___x_2802_, 0, v___x_2809_);
v___x_2811_ = v___x_2802_;
goto v_reusejp_2810_;
}
else
{
lean_object* v_reuseFailAlloc_2814_; 
v_reuseFailAlloc_2814_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2814_, 0, v___x_2809_);
lean_ctor_set_uint8(v_reuseFailAlloc_2814_, sizeof(void*)*1, v_what_2800_);
v___x_2811_ = v_reuseFailAlloc_2814_;
goto v_reusejp_2810_;
}
v_reusejp_2810_:
{
lean_object* v___x_2812_; lean_object* v___x_2813_; 
v___x_2812_ = l_LeanExport_Scan_ScanErr_render(v___x_2811_);
lean_dec_ref(v___x_2811_);
v___x_2813_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v___x_2812_, v___x_2807_);
lean_dec_ref(v___x_2807_);
lean_dec_ref(v___x_2812_);
return v___x_2813_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___redArg___boxed(lean_object* v_e_2818_, lean_object* v_lineStart_2819_, lean_object* v_a_2820_, lean_object* v_a_2821_){
_start:
{
size_t v_lineStart_boxed_2822_; lean_object* v_res_2823_; 
v_lineStart_boxed_2822_ = lean_unbox_usize(v_lineStart_2819_);
lean_dec(v_lineStart_2819_);
v_res_2823_ = l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___redArg(v_e_2818_, v_lineStart_boxed_2822_, v_a_2820_);
return v_res_2823_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail(lean_object* v_00_u03b1_2824_, lean_object* v_e_2825_, size_t v_lineStart_2826_, lean_object* v_a_2827_){
_start:
{
lean_object* v___x_2829_; 
v___x_2829_ = l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___redArg(v_e_2825_, v_lineStart_2826_, v_a_2827_);
return v___x_2829_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___boxed(lean_object* v_00_u03b1_2830_, lean_object* v_e_2831_, lean_object* v_lineStart_2832_, lean_object* v_a_2833_, lean_object* v_a_2834_){
_start:
{
size_t v_lineStart_boxed_2835_; lean_object* v_res_2836_; 
v_lineStart_boxed_2835_ = lean_unbox_usize(v_lineStart_2832_);
lean_dec(v_lineStart_2832_);
v_res_2836_ = l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail(v_00_u03b1_2830_, v_e_2831_, v_lineStart_boxed_2835_, v_a_2833_);
return v_res_2836_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_feed(lean_object* v_b_2837_, size_t v_i_2838_, lean_object* v_a_2839_){
_start:
{
size_t v___x_2841_; uint8_t v___x_2842_; 
v___x_2841_ = lean_sarray_size(v_b_2837_);
v___x_2842_ = lean_usize_dec_lt(v_i_2838_, v___x_2841_);
if (v___x_2842_ == 0)
{
lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; 
v___x_2843_ = lean_box_usize(v_i_2838_);
v___x_2844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2844_, 0, v___x_2843_);
lean_ctor_set(v___x_2844_, 1, v_a_2839_);
v___x_2845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2845_, 0, v___x_2844_);
return v___x_2845_;
}
else
{
lean_object* v___x_2846_; 
v___x_2846_ = l_LeanExport_Scan_scanLineFwd(v_b_2837_, v_i_2838_);
if (lean_obj_tag(v___x_2846_) == 0)
{
lean_object* v_val_2847_; size_t v_pos_2848_; size_t v___x_2849_; uint8_t v___x_2850_; 
v_val_2847_ = lean_ctor_get(v___x_2846_, 0);
lean_inc(v_val_2847_);
v_pos_2848_ = lean_ctor_get_usize(v___x_2846_, 1);
lean_dec_ref_known(v___x_2846_, 1);
v___x_2849_ = ((size_t)0ULL);
v___x_2850_ = lean_usize_dec_eq(v_pos_2848_, v___x_2849_);
if (v___x_2850_ == 0)
{
lean_object* v___x_2851_; 
v___x_2851_ = l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine(v_val_2847_, v_a_2839_);
if (lean_obj_tag(v___x_2851_) == 0)
{
lean_object* v_a_2852_; lean_object* v_snd_2853_; 
v_a_2852_ = lean_ctor_get(v___x_2851_, 0);
lean_inc(v_a_2852_);
lean_dec_ref_known(v___x_2851_, 1);
v_snd_2853_ = lean_ctor_get(v_a_2852_, 1);
lean_inc(v_snd_2853_);
lean_dec(v_a_2852_);
v_i_2838_ = v_pos_2848_;
v_a_2839_ = v_snd_2853_;
goto _start;
}
else
{
lean_object* v_a_2855_; lean_object* v___x_2857_; uint8_t v_isShared_2858_; uint8_t v_isSharedCheck_2862_; 
v_a_2855_ = lean_ctor_get(v___x_2851_, 0);
v_isSharedCheck_2862_ = !lean_is_exclusive(v___x_2851_);
if (v_isSharedCheck_2862_ == 0)
{
v___x_2857_ = v___x_2851_;
v_isShared_2858_ = v_isSharedCheck_2862_;
goto v_resetjp_2856_;
}
else
{
lean_inc(v_a_2855_);
lean_dec(v___x_2851_);
v___x_2857_ = lean_box(0);
v_isShared_2858_ = v_isSharedCheck_2862_;
goto v_resetjp_2856_;
}
v_resetjp_2856_:
{
lean_object* v___x_2860_; 
if (v_isShared_2858_ == 0)
{
v___x_2860_ = v___x_2857_;
goto v_reusejp_2859_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v_a_2855_);
v___x_2860_ = v_reuseFailAlloc_2861_;
goto v_reusejp_2859_;
}
v_reusejp_2859_:
{
return v___x_2860_;
}
}
}
}
else
{
lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; 
lean_dec(v_val_2847_);
v___x_2863_ = lean_box_usize(v_i_2838_);
v___x_2864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2864_, 0, v___x_2863_);
lean_ctor_set(v___x_2864_, 1, v_a_2839_);
v___x_2865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2865_, 0, v___x_2864_);
return v___x_2865_;
}
}
else
{
lean_object* v_e_2866_; lean_object* v___x_2868_; uint8_t v_isShared_2869_; uint8_t v_isSharedCheck_2877_; 
v_e_2866_ = lean_ctor_get(v___x_2846_, 0);
v_isSharedCheck_2877_ = !lean_is_exclusive(v___x_2846_);
if (v_isSharedCheck_2877_ == 0)
{
v___x_2868_ = v___x_2846_;
v_isShared_2869_ = v_isSharedCheck_2877_;
goto v_resetjp_2867_;
}
else
{
lean_inc(v_e_2866_);
lean_dec(v___x_2846_);
v___x_2868_ = lean_box(0);
v_isShared_2869_ = v_isSharedCheck_2877_;
goto v_resetjp_2867_;
}
v_resetjp_2867_:
{
uint8_t v___x_2870_; 
v___x_2870_ = l_LeanExport_Scan_newlineFrom(v_b_2837_, v_i_2838_);
if (v___x_2870_ == 0)
{
lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2874_; 
lean_dec_ref(v_e_2866_);
v___x_2871_ = lean_box_usize(v_i_2838_);
v___x_2872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2872_, 0, v___x_2871_);
lean_ctor_set(v___x_2872_, 1, v_a_2839_);
if (v_isShared_2869_ == 0)
{
lean_ctor_set_tag(v___x_2868_, 0);
lean_ctor_set(v___x_2868_, 0, v___x_2872_);
v___x_2874_ = v___x_2868_;
goto v_reusejp_2873_;
}
else
{
lean_object* v_reuseFailAlloc_2875_; 
v_reuseFailAlloc_2875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2875_, 0, v___x_2872_);
v___x_2874_ = v_reuseFailAlloc_2875_;
goto v_reusejp_2873_;
}
v_reusejp_2873_:
{
return v___x_2874_;
}
}
else
{
lean_object* v___x_2876_; 
lean_del_object(v___x_2868_);
v___x_2876_ = l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___redArg(v_e_2866_, v_i_2838_, v_a_2839_);
return v___x_2876_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_feed___boxed(lean_object* v_b_2878_, lean_object* v_i_2879_, lean_object* v_a_2880_, lean_object* v_a_2881_){
_start:
{
size_t v_i_boxed_2882_; lean_object* v_res_2883_; 
v_i_boxed_2882_ = lean_unbox_usize(v_i_2879_);
lean_dec(v_i_2879_);
v_res_2883_ = l___private_LeanExport_Parse_0__LeanExport_Parse_feed(v_b_2878_, v_i_boxed_2882_, v_a_2880_);
lean_dec_ref(v_b_2878_);
return v_res_2883_;
}
}
static size_t _init_l___private_LeanExport_Parse_0__LeanExport_Parse_chunkSize(void){
_start:
{
size_t v___x_2884_; 
v___x_2884_ = ((size_t)1048576ULL);
return v___x_2884_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop(lean_object* v_stream_2887_, lean_object* v_carry_2888_, lean_object* v_a_2889_){
_start:
{
lean_object* v_read_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; 
v_read_2891_ = lean_ctor_get(v_stream_2887_, 1);
v___x_2892_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop___boxed__const__1));
lean_inc_ref(v_read_2891_);
v___x_2893_ = lean_apply_2(v_read_2891_, v___x_2892_, lean_box(0));
if (lean_obj_tag(v___x_2893_) == 0)
{
lean_object* v_a_2894_; lean_object* v___x_2896_; uint8_t v_isShared_2897_; uint8_t v_isSharedCheck_2936_; 
v_a_2894_ = lean_ctor_get(v___x_2893_, 0);
v_isSharedCheck_2936_ = !lean_is_exclusive(v___x_2893_);
if (v_isSharedCheck_2936_ == 0)
{
v___x_2896_ = v___x_2893_;
v_isShared_2897_ = v_isSharedCheck_2936_;
goto v_resetjp_2895_;
}
else
{
lean_inc(v_a_2894_);
lean_dec(v___x_2893_);
v___x_2896_ = lean_box(0);
v_isShared_2897_ = v_isSharedCheck_2936_;
goto v_resetjp_2895_;
}
v_resetjp_2895_:
{
lean_object* v___y_2899_; uint8_t v___x_2918_; 
v___x_2918_ = l_ByteArray_isEmpty(v_a_2894_);
if (v___x_2918_ == 0)
{
uint8_t v___x_2919_; 
lean_del_object(v___x_2896_);
v___x_2919_ = l_ByteArray_isEmpty(v_carry_2888_);
if (v___x_2919_ == 0)
{
lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; 
v___x_2920_ = lean_unsigned_to_nat(0u);
v___x_2921_ = lean_byte_array_size(v_carry_2888_);
v___x_2922_ = lean_byte_array_size(v_a_2894_);
v___x_2923_ = lean_byte_array_copy_slice(v_a_2894_, v___x_2920_, v_carry_2888_, v___x_2921_, v___x_2922_, v___x_2919_);
lean_dec(v_a_2894_);
v___y_2899_ = v___x_2923_;
goto v___jp_2898_;
}
else
{
lean_dec_ref(v_carry_2888_);
v___y_2899_ = v_a_2894_;
goto v___jp_2898_;
}
}
else
{
uint8_t v___x_2924_; 
lean_dec(v_a_2894_);
lean_dec_ref(v_stream_2887_);
v___x_2924_ = l_ByteArray_isEmpty(v_carry_2888_);
if (v___x_2924_ == 0)
{
size_t v___x_2925_; lean_object* v___x_2926_; 
lean_del_object(v___x_2896_);
v___x_2925_ = ((size_t)0ULL);
v___x_2926_ = l_LeanExport_Scan_scanLineFwd(v_carry_2888_, v___x_2925_);
lean_dec_ref(v_carry_2888_);
if (lean_obj_tag(v___x_2926_) == 0)
{
lean_object* v_val_2927_; lean_object* v___x_2928_; 
v_val_2927_ = lean_ctor_get(v___x_2926_, 0);
lean_inc(v_val_2927_);
lean_dec_ref_known(v___x_2926_, 1);
v___x_2928_ = l___private_LeanExport_Parse_0__LeanExport_Parse_applyLine(v_val_2927_, v_a_2889_);
return v___x_2928_;
}
else
{
lean_object* v_e_2929_; lean_object* v___x_2930_; 
v_e_2929_ = lean_ctor_get(v___x_2926_, 0);
lean_inc_ref(v_e_2929_);
lean_dec_ref_known(v___x_2926_, 1);
v___x_2930_ = l___private_LeanExport_Parse_0__LeanExport_Parse_scanFail___redArg(v_e_2929_, v___x_2925_, v_a_2889_);
return v___x_2930_;
}
}
else
{
lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2934_; 
lean_dec_ref(v_carry_2888_);
v___x_2931_ = lean_box(0);
v___x_2932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2932_, 0, v___x_2931_);
lean_ctor_set(v___x_2932_, 1, v_a_2889_);
if (v_isShared_2897_ == 0)
{
lean_ctor_set(v___x_2896_, 0, v___x_2932_);
v___x_2934_ = v___x_2896_;
goto v_reusejp_2933_;
}
else
{
lean_object* v_reuseFailAlloc_2935_; 
v_reuseFailAlloc_2935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2935_, 0, v___x_2932_);
v___x_2934_ = v_reuseFailAlloc_2935_;
goto v_reusejp_2933_;
}
v_reusejp_2933_:
{
return v___x_2934_;
}
}
}
v___jp_2898_:
{
size_t v___x_2900_; lean_object* v___x_2901_; 
v___x_2900_ = ((size_t)0ULL);
v___x_2901_ = l___private_LeanExport_Parse_0__LeanExport_Parse_feed(v___y_2899_, v___x_2900_, v_a_2889_);
if (lean_obj_tag(v___x_2901_) == 0)
{
lean_object* v_a_2902_; lean_object* v_fst_2903_; lean_object* v_snd_2904_; size_t v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; 
v_a_2902_ = lean_ctor_get(v___x_2901_, 0);
lean_inc(v_a_2902_);
lean_dec_ref_known(v___x_2901_, 1);
v_fst_2903_ = lean_ctor_get(v_a_2902_, 0);
lean_inc(v_fst_2903_);
v_snd_2904_ = lean_ctor_get(v_a_2902_, 1);
lean_inc(v_snd_2904_);
lean_dec(v_a_2902_);
v___x_2905_ = lean_unbox_usize(v_fst_2903_);
lean_dec(v_fst_2903_);
v___x_2906_ = lean_usize_to_nat(v___x_2905_);
v___x_2907_ = lean_byte_array_size(v___y_2899_);
v___x_2908_ = l_ByteArray_extract(v___y_2899_, v___x_2906_, v___x_2907_);
lean_dec(v___x_2906_);
lean_dec_ref(v___y_2899_);
v_carry_2888_ = v___x_2908_;
v_a_2889_ = v_snd_2904_;
goto _start;
}
else
{
lean_object* v_a_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2917_; 
lean_dec_ref(v___y_2899_);
lean_dec_ref(v_stream_2887_);
v_a_2910_ = lean_ctor_get(v___x_2901_, 0);
v_isSharedCheck_2917_ = !lean_is_exclusive(v___x_2901_);
if (v_isSharedCheck_2917_ == 0)
{
v___x_2912_ = v___x_2901_;
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_a_2910_);
lean_dec(v___x_2901_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2917_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v___x_2915_; 
if (v_isShared_2913_ == 0)
{
v___x_2915_ = v___x_2912_;
goto v_reusejp_2914_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v_a_2910_);
v___x_2915_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2914_;
}
v_reusejp_2914_:
{
return v___x_2915_;
}
}
}
}
}
}
else
{
lean_object* v_a_2937_; lean_object* v___x_2939_; uint8_t v_isShared_2940_; uint8_t v_isSharedCheck_2944_; 
lean_dec_ref(v_a_2889_);
lean_dec_ref(v_carry_2888_);
lean_dec_ref(v_stream_2887_);
v_a_2937_ = lean_ctor_get(v___x_2893_, 0);
v_isSharedCheck_2944_ = !lean_is_exclusive(v___x_2893_);
if (v_isSharedCheck_2944_ == 0)
{
v___x_2939_ = v___x_2893_;
v_isShared_2940_ = v_isSharedCheck_2944_;
goto v_resetjp_2938_;
}
else
{
lean_inc(v_a_2937_);
lean_dec(v___x_2893_);
v___x_2939_ = lean_box(0);
v_isShared_2940_ = v_isSharedCheck_2944_;
goto v_resetjp_2938_;
}
v_resetjp_2938_:
{
lean_object* v___x_2942_; 
if (v_isShared_2940_ == 0)
{
v___x_2942_ = v___x_2939_;
goto v_reusejp_2941_;
}
else
{
lean_object* v_reuseFailAlloc_2943_; 
v_reuseFailAlloc_2943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2943_, 0, v_a_2937_);
v___x_2942_ = v_reuseFailAlloc_2943_;
goto v_reusejp_2941_;
}
v_reusejp_2941_:
{
return v___x_2942_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop___boxed(lean_object* v_stream_2945_, lean_object* v_carry_2946_, lean_object* v_a_2947_, lean_object* v_a_2948_){
_start:
{
lean_object* v_res_2949_; 
v_res_2949_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop(v_stream_2945_, v_carry_2946_, v_a_2947_);
return v_res_2949_;
}
}
static lean_object* _init_l_LeanExport_parseStream___closed__3(void){
_start:
{
lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; 
v___x_2960_ = lean_unsigned_to_nat(0u);
v___x_2961_ = lean_obj_once(&l_LeanExport_instInhabitedExportedEnv_default___closed__1, &l_LeanExport_instInhabitedExportedEnv_default___closed__1_once, _init_l_LeanExport_instInhabitedExportedEnv_default___closed__1);
v___x_2962_ = ((lean_object*)(l_LeanExport_parseStream___closed__2));
v___x_2963_ = ((lean_object*)(l_LeanExport_parseStream___closed__1));
v___x_2964_ = ((lean_object*)(l_LeanExport_parseStream___closed__0));
v___x_2965_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2965_, 0, v___x_2964_);
lean_ctor_set(v___x_2965_, 1, v___x_2963_);
lean_ctor_set(v___x_2965_, 2, v___x_2962_);
lean_ctor_set(v___x_2965_, 3, v___x_2961_);
lean_ctor_set(v___x_2965_, 4, v___x_2962_);
lean_ctor_set(v___x_2965_, 5, v___x_2961_);
lean_ctor_set(v___x_2965_, 6, v___x_2961_);
lean_ctor_set(v___x_2965_, 7, v___x_2960_);
return v___x_2965_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_parseStream(lean_object* v_stream_2966_){
_start:
{
lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; 
v___x_2968_ = l_ByteArray_empty;
v___x_2969_ = lean_obj_once(&l_LeanExport_parseStream___closed__3, &l_LeanExport_parseStream___closed__3_once, _init_l_LeanExport_parseStream___closed__3);
v___x_2970_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLoop(v_stream_2966_, v___x_2968_, v___x_2969_);
if (lean_obj_tag(v___x_2970_) == 0)
{
lean_object* v_a_2971_; lean_object* v___x_2973_; uint8_t v_isShared_2974_; uint8_t v_isSharedCheck_2984_; 
v_a_2971_ = lean_ctor_get(v___x_2970_, 0);
v_isSharedCheck_2984_ = !lean_is_exclusive(v___x_2970_);
if (v_isSharedCheck_2984_ == 0)
{
v___x_2973_ = v___x_2970_;
v_isShared_2974_ = v_isSharedCheck_2984_;
goto v_resetjp_2972_;
}
else
{
lean_inc(v_a_2971_);
lean_dec(v___x_2970_);
v___x_2973_ = lean_box(0);
v_isShared_2974_ = v_isSharedCheck_2984_;
goto v_resetjp_2972_;
}
v_resetjp_2972_:
{
lean_object* v_snd_2975_; lean_object* v_constMap_2976_; lean_object* v_constOrder_2977_; lean_object* v_models_2978_; lean_object* v_facts_2979_; lean_object* v___x_2980_; lean_object* v___x_2982_; 
v_snd_2975_ = lean_ctor_get(v_a_2971_, 1);
lean_inc(v_snd_2975_);
lean_dec(v_a_2971_);
v_constMap_2976_ = lean_ctor_get(v_snd_2975_, 3);
lean_inc_ref(v_constMap_2976_);
v_constOrder_2977_ = lean_ctor_get(v_snd_2975_, 4);
lean_inc_ref(v_constOrder_2977_);
v_models_2978_ = lean_ctor_get(v_snd_2975_, 5);
lean_inc_ref(v_models_2978_);
v_facts_2979_ = lean_ctor_get(v_snd_2975_, 6);
lean_inc_ref(v_facts_2979_);
lean_dec(v_snd_2975_);
v___x_2980_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2980_, 0, v_constMap_2976_);
lean_ctor_set(v___x_2980_, 1, v_constOrder_2977_);
lean_ctor_set(v___x_2980_, 2, v_models_2978_);
lean_ctor_set(v___x_2980_, 3, v_facts_2979_);
if (v_isShared_2974_ == 0)
{
lean_ctor_set(v___x_2973_, 0, v___x_2980_);
v___x_2982_ = v___x_2973_;
goto v_reusejp_2981_;
}
else
{
lean_object* v_reuseFailAlloc_2983_; 
v_reuseFailAlloc_2983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2983_, 0, v___x_2980_);
v___x_2982_ = v_reuseFailAlloc_2983_;
goto v_reusejp_2981_;
}
v_reusejp_2981_:
{
return v___x_2982_;
}
}
}
else
{
lean_object* v_a_2985_; lean_object* v___x_2987_; uint8_t v_isShared_2988_; uint8_t v_isSharedCheck_2992_; 
v_a_2985_ = lean_ctor_get(v___x_2970_, 0);
v_isSharedCheck_2992_ = !lean_is_exclusive(v___x_2970_);
if (v_isSharedCheck_2992_ == 0)
{
v___x_2987_ = v___x_2970_;
v_isShared_2988_ = v_isSharedCheck_2992_;
goto v_resetjp_2986_;
}
else
{
lean_inc(v_a_2985_);
lean_dec(v___x_2970_);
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
LEAN_EXPORT lean_object* l_LeanExport_parseStream___boxed(lean_object* v_stream_2993_, lean_object* v_a_2994_){
_start:
{
lean_object* v_res_2995_; 
v_res_2995_ = l_LeanExport_parseStream(v_stream_2993_);
return v_res_2995_;
}
}
lean_object* runtime_initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* runtime_initialize_Lean_Declaration(uint8_t builtin);
lean_object* runtime_initialize_LeanExport_Scan_Scanner(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_LeanExport_Parse(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_LeanExport_Scan_Scanner(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_LeanExport_instInhabitedExportedEnv_default = _init_l_LeanExport_instInhabitedExportedEnv_default();
lean_mark_persistent(l_LeanExport_instInhabitedExportedEnv_default);
l_LeanExport_instInhabitedExportedEnv = _init_l_LeanExport_instInhabitedExportedEnv();
lean_mark_persistent(l_LeanExport_instInhabitedExportedEnv);
l___private_LeanExport_Parse_0__LeanExport_Parse_chunkSize = _init_l___private_LeanExport_Parse_0__LeanExport_Parse_chunkSize();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_LeanExport_Parse(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* initialize_Lean_Declaration(uint8_t builtin);
lean_object* initialize_LeanExport_Scan_Scanner(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanExport_Parse(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_LeanExport_Scan_Scanner(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_LeanExport_Parse(builtin);
}
#ifdef __cplusplus
}
#endif
