// Lean compiler output
// Module: Lean.Meta.InferType
// Imports: public import Lean.Data.LBool public import Lean.Meta.Basic import Init.Data.Range.Polymorphic.Iterators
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Expr_looseBVarRange(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_lift_loose_bvars(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instBEqProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
lean_object* l_UInt64_ofNat___boxed(lean_object*);
lean_object* l_instHashableProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadStateCacheT_instMonad___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Expr_isBVar(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Expr_betaRev(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_instantiate_level_mvars(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_instMonadExceptOfEIO___redArg();
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLocalDeclNoLocalInstanceUpdate___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Level_isAlwaysZero(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_TransparencyMode_lt(uint8_t, uint8_t);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lean_Meta_instBEqEtaStructMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_IO_CancelToken_isSet(lean_object*);
lean_object* l_Lean_Level_normalize(lean_object*);
lean_object* l_Lean_mkSort(lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshLevelMVar(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_mkLevelIMax_x27(lean_object*, lean_object*);
extern lean_object* l_Lean_interruptExceptionId;
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkBVar(lean_object*);
lean_object* lean_local_ctx_find(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_throwUnknown___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Lean_MetavarContext_findDecl_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_Environment_findConstVal_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Lean_Core_instantiateTypeLevelParams___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_Meta_mkExprConfigCacheKey___redArg(lean_object*, lean_object*);
uint8_t lean_expr_equal_budgeted(lean_object*, lean_object*, size_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_isUnaryNode___redArg(lean_object*);
lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* lean_expr_instantiate_rev_range(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_consumeMData(lean_object*);
uint8_t l_Lean_Expr_isLambda(lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppRange(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Literal_type(lean_object*);
lean_object* l_Lean_mkProj(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* lean_expr_consume_type_annotations(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Level_instantiateParams(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Bool_toLBool(uint8_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
lean_object* l_Lean_Expr_fvar___override(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Core_instMonadRefCoreM;
extern lean_object* l_Lean_Core_instAddMessageContextCoreM;
lean_object* l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_throwInterruptException___redArg(lean_object*);
lean_object* l_Lean_Meta_instHashableExprConfigCacheKey___private__1___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_findEntry_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Level_isNeverZero(lean_object*);
uint8_t l_Lean_Level_isZero(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp_spec__6(lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__0_value;
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_ofNat___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__6_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__7 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__7_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__8 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__8_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__9 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__9_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__10 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__10_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2_value;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "_private.Lean.Meta.InferType.0.Lean.Expr.instantiateBetaRevRange.visit"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1_value;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Meta.InferType"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "application expected"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__2 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__2_value;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateApp!Impl"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__1 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__1_value;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Lean.Expr"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_instantiateBetaRevRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Expr.instantiateBetaRevRange"};
static const lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__0 = (const lean_object*)&l_Lean_Expr_instantiateBetaRevRange___closed__0_value;
static const lean_string_object l_Lean_Expr_instantiateBetaRevRange___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 42, .m_data = "assertion violation: stop ≤ args.size\n    "};
static const lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__1 = (const lean_object*)&l_Lean_Expr_instantiateBetaRevRange___closed__1_value;
static lean_once_cell_t l_Lean_Expr_instantiateBetaRevRange___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__2;
static lean_once_cell_t l_Lean_Expr_instantiateBetaRevRange___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__3;
static lean_once_cell_t l_Lean_Expr_instantiateBetaRevRange___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__4;
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateBetaRevRange(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateBetaRevRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_throwFunctionExpected___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "function expected"};
static const lean_object* l_Lean_Meta_throwFunctionExpected___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_throwFunctionExpected___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_throwFunctionExpected___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwFunctionExpected___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "incorrect number of universe levels "};
static const lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__14 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__14_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "A declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__16 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__16_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "` exists in the private scope of `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__18 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__18_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "`, which is accessible here through `import all`, but `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__20 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__20_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "` does not export it, so it cannot be accessed in a public scope."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__22 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__22_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__24 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__24_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__26 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__26_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1;
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__2 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_apply(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_applyList(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "invalid projection"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "\nfrom type"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_throwTypeExpected___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "type expected"};
static const lean_object* l_Lean_Meta_throwTypeExpected___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_throwTypeExpected___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_throwTypeExpected___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwTypeExpected___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_throwUnknownMVar___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unknown metavariable '\?"};
static const lean_object* l_Lean_Meta_throwUnknownMVar___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_throwUnknownMVar___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_throwUnknownMVar___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwUnknownMVar___redArg___closed__1;
static const lean_string_object l_Lean_Meta_throwUnknownMVar___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Meta_throwUnknownMVar___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_throwUnknownMVar___redArg___closed__2_value;
static lean_once_cell_t l_Lean_Meta_throwUnknownMVar___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwUnknownMVar___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1;
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10;
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__11 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__11_value;
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instHashableExprConfigCacheKey___private__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__12 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__12_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "unexpected bound variable "};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isPropQuick(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isPropQuick___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_false_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_false_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_true_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_true_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_undef_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_undef_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_bvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_bvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool___boxed(lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "outParam"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_processResult(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProofQuick(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProofQuick___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeQuick(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeQuick___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevelQuick(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevelQuick___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormerType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormerType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isPropFormerType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isPropFormerType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "unexpected dependent type "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_arrowDomainsN___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "type "};
static const lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_arrowDomainsN___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_arrowDomainsN___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__1;
static const lean_string_object l_Lean_Meta_arrowDomainsN___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " does not have "};
static const lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__2 = (const lean_object*)&l_Lean_Meta_arrowDomainsN___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Meta_arrowDomainsN___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__3;
static const lean_string_object l_Lean_Meta_arrowDomainsN___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " parameters"};
static const lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__4 = (const lean_object*)&l_Lean_Meta_arrowDomainsN___lam__0___closed__4_value;
static lean_once_cell_t l_Lean_Meta_arrowDomainsN___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferArgumentTypesN(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferArgumentTypesN___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar(lean_object* v_start_1_, lean_object* v_stop_2_, lean_object* v_args_3_, lean_object* v_vidx_4_, lean_object* v_offset_5_){
_start:
{
lean_object* v_n_6_; lean_object* v___x_7_; uint8_t v___x_8_; 
v_n_6_ = lean_nat_sub(v_stop_2_, v_start_1_);
v___x_7_ = lean_nat_add(v_offset_5_, v_n_6_);
v___x_8_ = lean_nat_dec_lt(v_vidx_4_, v___x_7_);
lean_dec(v___x_7_);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_9_ = lean_nat_sub(v_vidx_4_, v_n_6_);
lean_dec(v_n_6_);
v___x_10_ = l_Lean_Expr_bvar___override(v___x_9_);
return v___x_10_;
}
else
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
lean_dec(v_n_6_);
v___x_11_ = l_Lean_instInhabitedExpr;
v___x_12_ = lean_nat_sub(v_vidx_4_, v_offset_5_);
v___x_13_ = lean_nat_sub(v_stop_2_, v___x_12_);
lean_dec(v___x_12_);
v___x_14_ = lean_unsigned_to_nat(1u);
v___x_15_ = lean_nat_sub(v___x_13_, v___x_14_);
lean_dec(v___x_13_);
v___x_16_ = lean_array_get_borrowed(v___x_11_, v_args_3_, v___x_15_);
lean_dec(v___x_15_);
v___x_17_ = lean_unsigned_to_nat(0u);
v___x_18_ = lean_expr_lift_loose_bvars(v___x_16_, v___x_17_, v_offset_5_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar___boxed(lean_object* v_start_19_, lean_object* v_stop_20_, lean_object* v_args_21_, lean_object* v_vidx_22_, lean_object* v_offset_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar(v_start_19_, v_stop_20_, v_args_21_, v_vidx_22_, v_offset_23_);
lean_dec(v_offset_23_);
lean_dec(v_vidx_22_);
lean_dec_ref(v_args_21_);
lean_dec(v_stop_20_);
lean_dec(v_start_19_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(lean_object* v_x_25_, lean_object* v_x_26_){
_start:
{
if (lean_obj_tag(v_x_26_) == 0)
{
return v_x_25_;
}
else
{
lean_object* v_key_27_; lean_object* v_value_28_; lean_object* v_tail_29_; lean_object* v___x_31_; uint8_t v_isShared_32_; uint8_t v_isSharedCheck_56_; 
v_key_27_ = lean_ctor_get(v_x_26_, 0);
v_value_28_ = lean_ctor_get(v_x_26_, 1);
v_tail_29_ = lean_ctor_get(v_x_26_, 2);
v_isSharedCheck_56_ = !lean_is_exclusive(v_x_26_);
if (v_isSharedCheck_56_ == 0)
{
v___x_31_ = v_x_26_;
v_isShared_32_ = v_isSharedCheck_56_;
goto v_resetjp_30_;
}
else
{
lean_inc(v_tail_29_);
lean_inc(v_value_28_);
lean_inc(v_key_27_);
lean_dec(v_x_26_);
v___x_31_ = lean_box(0);
v_isShared_32_ = v_isSharedCheck_56_;
goto v_resetjp_30_;
}
v_resetjp_30_:
{
lean_object* v_fst_33_; lean_object* v_snd_34_; lean_object* v___x_35_; uint64_t v___x_36_; uint64_t v___x_37_; uint64_t v___x_38_; uint64_t v___x_39_; uint64_t v___x_40_; uint64_t v_fold_41_; uint64_t v___x_42_; uint64_t v___x_43_; uint64_t v___x_44_; size_t v___x_45_; size_t v___x_46_; size_t v___x_47_; size_t v___x_48_; size_t v___x_49_; lean_object* v___x_50_; lean_object* v___x_52_; 
v_fst_33_ = lean_ctor_get(v_key_27_, 0);
v_snd_34_ = lean_ctor_get(v_key_27_, 1);
v___x_35_ = lean_array_get_size(v_x_25_);
v___x_36_ = l_Lean_ExprStructEq_hash(v_fst_33_);
v___x_37_ = lean_uint64_of_nat(v_snd_34_);
v___x_38_ = lean_uint64_mix_hash(v___x_36_, v___x_37_);
v___x_39_ = 32ULL;
v___x_40_ = lean_uint64_shift_right(v___x_38_, v___x_39_);
v_fold_41_ = lean_uint64_xor(v___x_38_, v___x_40_);
v___x_42_ = 16ULL;
v___x_43_ = lean_uint64_shift_right(v_fold_41_, v___x_42_);
v___x_44_ = lean_uint64_xor(v_fold_41_, v___x_43_);
v___x_45_ = lean_uint64_to_usize(v___x_44_);
v___x_46_ = lean_usize_of_nat(v___x_35_);
v___x_47_ = ((size_t)1ULL);
v___x_48_ = lean_usize_sub(v___x_46_, v___x_47_);
v___x_49_ = lean_usize_land(v___x_45_, v___x_48_);
v___x_50_ = lean_array_uget_borrowed(v_x_25_, v___x_49_);
lean_inc(v___x_50_);
if (v_isShared_32_ == 0)
{
lean_ctor_set(v___x_31_, 2, v___x_50_);
v___x_52_ = v___x_31_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v_key_27_);
lean_ctor_set(v_reuseFailAlloc_55_, 1, v_value_28_);
lean_ctor_set(v_reuseFailAlloc_55_, 2, v___x_50_);
v___x_52_ = v_reuseFailAlloc_55_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
lean_object* v___x_53_; 
v___x_53_ = lean_array_uset(v_x_25_, v___x_49_, v___x_52_);
v_x_25_ = v___x_53_;
v_x_26_ = v_tail_29_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg(lean_object* v_i_57_, lean_object* v_source_58_, lean_object* v_target_59_){
_start:
{
lean_object* v___x_60_; uint8_t v___x_61_; 
v___x_60_ = lean_array_get_size(v_source_58_);
v___x_61_ = lean_nat_dec_lt(v_i_57_, v___x_60_);
if (v___x_61_ == 0)
{
lean_dec_ref(v_source_58_);
lean_dec(v_i_57_);
return v_target_59_;
}
else
{
lean_object* v_es_62_; lean_object* v___x_63_; lean_object* v_source_64_; lean_object* v_target_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v_es_62_ = lean_array_fget(v_source_58_, v_i_57_);
v___x_63_ = lean_box(0);
v_source_64_ = lean_array_fset(v_source_58_, v_i_57_, v___x_63_);
v_target_65_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(v_target_59_, v_es_62_);
v___x_66_ = lean_unsigned_to_nat(1u);
v___x_67_ = lean_nat_add(v_i_57_, v___x_66_);
lean_dec(v_i_57_);
v_i_57_ = v___x_67_;
v_source_58_ = v_source_64_;
v_target_59_ = v_target_65_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3___redArg(lean_object* v_data_69_){
_start:
{
lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v_nbuckets_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_70_ = lean_array_get_size(v_data_69_);
v___x_71_ = lean_unsigned_to_nat(2u);
v_nbuckets_72_ = lean_nat_mul(v___x_70_, v___x_71_);
v___x_73_ = lean_unsigned_to_nat(0u);
v___x_74_ = lean_box(0);
v___x_75_ = lean_mk_array(v_nbuckets_72_, v___x_74_);
v___x_76_ = lean_array_propagate_mark(v_data_69_, v___x_75_);
v___x_77_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg(v___x_73_, v_data_69_, v___x_76_);
return v___x_77_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___redArg(lean_object* v_a_78_, lean_object* v_x_79_){
_start:
{
if (lean_obj_tag(v_x_79_) == 0)
{
uint8_t v___x_80_; 
v___x_80_ = 0;
return v___x_80_;
}
else
{
lean_object* v_key_81_; lean_object* v_tail_82_; lean_object* v_fst_83_; lean_object* v_snd_84_; lean_object* v_fst_85_; lean_object* v_snd_86_; uint8_t v___x_87_; 
v_key_81_ = lean_ctor_get(v_x_79_, 0);
v_tail_82_ = lean_ctor_get(v_x_79_, 2);
v_fst_83_ = lean_ctor_get(v_key_81_, 0);
v_snd_84_ = lean_ctor_get(v_key_81_, 1);
v_fst_85_ = lean_ctor_get(v_a_78_, 0);
v_snd_86_ = lean_ctor_get(v_a_78_, 1);
v___x_87_ = l_Lean_ExprStructEq_beq(v_fst_83_, v_fst_85_);
if (v___x_87_ == 0)
{
v_x_79_ = v_tail_82_;
goto _start;
}
else
{
uint8_t v___x_89_; 
v___x_89_ = lean_nat_dec_eq(v_snd_84_, v_snd_86_);
if (v___x_89_ == 0)
{
v_x_79_ = v_tail_82_;
goto _start;
}
else
{
return v___x_89_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___redArg___boxed(lean_object* v_a_91_, lean_object* v_x_92_){
_start:
{
uint8_t v_res_93_; lean_object* v_r_94_; 
v_res_93_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___redArg(v_a_91_, v_x_92_);
lean_dec(v_x_92_);
lean_dec_ref(v_a_91_);
v_r_94_ = lean_box(v_res_93_);
return v_r_94_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(lean_object* v_a_95_, lean_object* v_b_96_, lean_object* v_x_97_){
_start:
{
if (lean_obj_tag(v_x_97_) == 0)
{
lean_dec(v_b_96_);
lean_dec_ref(v_a_95_);
return v_x_97_;
}
else
{
lean_object* v_key_98_; lean_object* v_value_99_; lean_object* v_tail_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_116_; 
v_key_98_ = lean_ctor_get(v_x_97_, 0);
v_value_99_ = lean_ctor_get(v_x_97_, 1);
v_tail_100_ = lean_ctor_get(v_x_97_, 2);
v_isSharedCheck_116_ = !lean_is_exclusive(v_x_97_);
if (v_isSharedCheck_116_ == 0)
{
v___x_102_ = v_x_97_;
v_isShared_103_ = v_isSharedCheck_116_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_tail_100_);
lean_inc(v_value_99_);
lean_inc(v_key_98_);
lean_dec(v_x_97_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_116_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v_fst_109_; lean_object* v_snd_110_; lean_object* v_fst_111_; lean_object* v_snd_112_; uint8_t v___x_113_; 
v_fst_109_ = lean_ctor_get(v_key_98_, 0);
v_snd_110_ = lean_ctor_get(v_key_98_, 1);
v_fst_111_ = lean_ctor_get(v_a_95_, 0);
v_snd_112_ = lean_ctor_get(v_a_95_, 1);
v___x_113_ = l_Lean_ExprStructEq_beq(v_fst_109_, v_fst_111_);
if (v___x_113_ == 0)
{
goto v___jp_104_;
}
else
{
uint8_t v___x_114_; 
v___x_114_ = lean_nat_dec_eq(v_snd_110_, v_snd_112_);
if (v___x_114_ == 0)
{
goto v___jp_104_;
}
else
{
lean_object* v___x_115_; 
lean_del_object(v___x_102_);
lean_dec(v_value_99_);
lean_dec(v_key_98_);
v___x_115_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_115_, 0, v_a_95_);
lean_ctor_set(v___x_115_, 1, v_b_96_);
lean_ctor_set(v___x_115_, 2, v_tail_100_);
return v___x_115_;
}
}
v___jp_104_:
{
lean_object* v___x_105_; lean_object* v___x_107_; 
v___x_105_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(v_a_95_, v_b_96_, v_tail_100_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 2, v___x_105_);
v___x_107_ = v___x_102_;
goto v_reusejp_106_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v_key_98_);
lean_ctor_set(v_reuseFailAlloc_108_, 1, v_value_99_);
lean_ctor_set(v_reuseFailAlloc_108_, 2, v___x_105_);
v___x_107_ = v_reuseFailAlloc_108_;
goto v_reusejp_106_;
}
v_reusejp_106_:
{
return v___x_107_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(lean_object* v_m_117_, lean_object* v_a_118_, lean_object* v_b_119_){
_start:
{
lean_object* v_size_120_; lean_object* v_buckets_121_; lean_object* v___x_123_; uint8_t v_isShared_124_; uint8_t v_isSharedCheck_168_; 
v_size_120_ = lean_ctor_get(v_m_117_, 0);
v_buckets_121_ = lean_ctor_get(v_m_117_, 1);
v_isSharedCheck_168_ = !lean_is_exclusive(v_m_117_);
if (v_isSharedCheck_168_ == 0)
{
v___x_123_ = v_m_117_;
v_isShared_124_ = v_isSharedCheck_168_;
goto v_resetjp_122_;
}
else
{
lean_inc(v_buckets_121_);
lean_inc(v_size_120_);
lean_dec(v_m_117_);
v___x_123_ = lean_box(0);
v_isShared_124_ = v_isSharedCheck_168_;
goto v_resetjp_122_;
}
v_resetjp_122_:
{
lean_object* v_fst_125_; lean_object* v_snd_126_; lean_object* v___x_127_; uint64_t v___x_128_; uint64_t v___x_129_; uint64_t v___x_130_; uint64_t v___x_131_; uint64_t v___x_132_; uint64_t v_fold_133_; uint64_t v___x_134_; uint64_t v___x_135_; uint64_t v___x_136_; size_t v___x_137_; size_t v___x_138_; size_t v___x_139_; size_t v___x_140_; size_t v___x_141_; lean_object* v_bkt_142_; uint8_t v___x_143_; 
v_fst_125_ = lean_ctor_get(v_a_118_, 0);
v_snd_126_ = lean_ctor_get(v_a_118_, 1);
v___x_127_ = lean_array_get_size(v_buckets_121_);
v___x_128_ = l_Lean_ExprStructEq_hash(v_fst_125_);
v___x_129_ = lean_uint64_of_nat(v_snd_126_);
v___x_130_ = lean_uint64_mix_hash(v___x_128_, v___x_129_);
v___x_131_ = 32ULL;
v___x_132_ = lean_uint64_shift_right(v___x_130_, v___x_131_);
v_fold_133_ = lean_uint64_xor(v___x_130_, v___x_132_);
v___x_134_ = 16ULL;
v___x_135_ = lean_uint64_shift_right(v_fold_133_, v___x_134_);
v___x_136_ = lean_uint64_xor(v_fold_133_, v___x_135_);
v___x_137_ = lean_uint64_to_usize(v___x_136_);
v___x_138_ = lean_usize_of_nat(v___x_127_);
v___x_139_ = ((size_t)1ULL);
v___x_140_ = lean_usize_sub(v___x_138_, v___x_139_);
v___x_141_ = lean_usize_land(v___x_137_, v___x_140_);
v_bkt_142_ = lean_array_uget_borrowed(v_buckets_121_, v___x_141_);
v___x_143_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___redArg(v_a_118_, v_bkt_142_);
if (v___x_143_ == 0)
{
lean_object* v___x_144_; lean_object* v_size_x27_145_; lean_object* v___x_146_; lean_object* v_buckets_x27_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; uint8_t v___x_153_; 
v___x_144_ = lean_unsigned_to_nat(1u);
v_size_x27_145_ = lean_nat_add(v_size_120_, v___x_144_);
lean_dec(v_size_120_);
lean_inc(v_bkt_142_);
v___x_146_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_146_, 0, v_a_118_);
lean_ctor_set(v___x_146_, 1, v_b_119_);
lean_ctor_set(v___x_146_, 2, v_bkt_142_);
v_buckets_x27_147_ = lean_array_uset(v_buckets_121_, v___x_141_, v___x_146_);
v___x_148_ = lean_unsigned_to_nat(4u);
v___x_149_ = lean_nat_mul(v_size_x27_145_, v___x_148_);
v___x_150_ = lean_unsigned_to_nat(3u);
v___x_151_ = lean_nat_div(v___x_149_, v___x_150_);
lean_dec(v___x_149_);
v___x_152_ = lean_array_get_size(v_buckets_x27_147_);
v___x_153_ = lean_nat_dec_le(v___x_151_, v___x_152_);
lean_dec(v___x_151_);
if (v___x_153_ == 0)
{
lean_object* v_val_154_; lean_object* v___x_156_; 
v_val_154_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3___redArg(v_buckets_x27_147_);
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 1, v_val_154_);
lean_ctor_set(v___x_123_, 0, v_size_x27_145_);
v___x_156_ = v___x_123_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v_size_x27_145_);
lean_ctor_set(v_reuseFailAlloc_157_, 1, v_val_154_);
v___x_156_ = v_reuseFailAlloc_157_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
return v___x_156_;
}
}
else
{
lean_object* v___x_159_; 
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 1, v_buckets_x27_147_);
lean_ctor_set(v___x_123_, 0, v_size_x27_145_);
v___x_159_ = v___x_123_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v_size_x27_145_);
lean_ctor_set(v_reuseFailAlloc_160_, 1, v_buckets_x27_147_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
else
{
lean_object* v___x_161_; lean_object* v_buckets_x27_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_166_; 
lean_inc(v_bkt_142_);
v___x_161_ = lean_box(0);
v_buckets_x27_162_ = lean_array_uset(v_buckets_121_, v___x_141_, v___x_161_);
v___x_163_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(v_a_118_, v_b_119_, v_bkt_142_);
v___x_164_ = lean_array_uset(v_buckets_x27_162_, v___x_141_, v___x_163_);
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 1, v___x_164_);
v___x_166_ = v___x_123_;
goto v_reusejp_165_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_size_120_);
lean_ctor_set(v_reuseFailAlloc_167_, 1, v___x_164_);
v___x_166_ = v_reuseFailAlloc_167_;
goto v_reusejp_165_;
}
v_reusejp_165_:
{
return v___x_166_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp_spec__6(lean_object* v_msg_169_){
_start:
{
lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_170_ = l_Lean_instInhabitedExpr;
v___x_171_ = lean_panic_fn_borrowed(v___x_170_, v_msg_169_);
return v___x_171_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1(void){
_start:
{
lean_object* v___x_173_; lean_object* v___f_174_; 
v___x_173_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___f_174_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_174_, 0, v___x_173_);
return v___f_174_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(lean_object* v_msg_184_, lean_object* v___y_185_){
_start:
{
lean_object* v___x_186_; lean_object* v___f_187_; lean_object* v___f_188_; lean_object* v___x_189_; lean_object* v___f_190_; lean_object* v___f_191_; lean_object* v___f_192_; lean_object* v___f_193_; lean_object* v___f_194_; lean_object* v___f_195_; lean_object* v___f_196_; lean_object* v___f_197_; lean_object* v___f_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_4808__overap_205_; lean_object* v___x_206_; 
v___x_186_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__0));
v___f_187_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1, &l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1_once, _init_l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1);
v___f_188_ = lean_alloc_closure((void*)(l_instBEqProd___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_188_, 0, v___x_186_);
lean_closure_set(v___f_188_, 1, v___f_187_);
v___x_189_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__2));
v___f_190_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__3));
v___f_191_ = lean_alloc_closure((void*)(l_instHashableProd___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_191_, 0, v___x_189_);
lean_closure_set(v___f_191_, 1, v___f_190_);
v___f_192_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__4));
v___f_193_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__5));
v___f_194_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__6));
v___f_195_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__7));
v___f_196_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__8));
v___f_197_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__9));
v___f_198_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__10));
v___x_199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_199_, 0, v___f_192_);
lean_ctor_set(v___x_199_, 1, v___f_193_);
v___x_200_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_200_, 0, v___x_199_);
lean_ctor_set(v___x_200_, 1, v___f_194_);
lean_ctor_set(v___x_200_, 2, v___f_195_);
lean_ctor_set(v___x_200_, 3, v___f_196_);
lean_ctor_set(v___x_200_, 4, v___f_197_);
v___x_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_201_, 0, v___x_200_);
lean_ctor_set(v___x_201_, 1, v___f_198_);
v___x_202_ = l_Lean_MonadStateCacheT_instMonad___redArg(v___f_188_, v___f_191_, v___x_201_);
v___x_203_ = l_Lean_instInhabitedExpr;
v___x_204_ = l_instInhabitedOfMonad___redArg(v___x_202_, v___x_203_);
v___x_4808__overap_205_ = lean_panic_fn_borrowed(v___x_204_, v_msg_184_);
lean_dec(v___x_204_);
v___x_206_ = lean_apply_1(v___x_4808__overap_205_, v___y_185_);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___redArg(lean_object* v_a_207_, lean_object* v_x_208_){
_start:
{
if (lean_obj_tag(v_x_208_) == 0)
{
lean_object* v___x_209_; 
v___x_209_ = lean_box(0);
return v___x_209_;
}
else
{
lean_object* v_key_210_; lean_object* v_value_211_; lean_object* v_tail_212_; lean_object* v_fst_213_; lean_object* v_snd_214_; lean_object* v_fst_215_; lean_object* v_snd_216_; uint8_t v___x_217_; 
v_key_210_ = lean_ctor_get(v_x_208_, 0);
v_value_211_ = lean_ctor_get(v_x_208_, 1);
v_tail_212_ = lean_ctor_get(v_x_208_, 2);
v_fst_213_ = lean_ctor_get(v_key_210_, 0);
v_snd_214_ = lean_ctor_get(v_key_210_, 1);
v_fst_215_ = lean_ctor_get(v_a_207_, 0);
v_snd_216_ = lean_ctor_get(v_a_207_, 1);
v___x_217_ = l_Lean_ExprStructEq_beq(v_fst_213_, v_fst_215_);
if (v___x_217_ == 0)
{
v_x_208_ = v_tail_212_;
goto _start;
}
else
{
uint8_t v___x_219_; 
v___x_219_ = lean_nat_dec_eq(v_snd_214_, v_snd_216_);
if (v___x_219_ == 0)
{
v_x_208_ = v_tail_212_;
goto _start;
}
else
{
lean_object* v___x_221_; 
lean_inc(v_value_211_);
v___x_221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_221_, 0, v_value_211_);
return v___x_221_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___redArg___boxed(lean_object* v_a_222_, lean_object* v_x_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___redArg(v_a_222_, v_x_223_);
lean_dec(v_x_223_);
lean_dec_ref(v_a_222_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(lean_object* v_m_225_, lean_object* v_a_226_){
_start:
{
lean_object* v_buckets_227_; lean_object* v_fst_228_; lean_object* v_snd_229_; lean_object* v___x_230_; uint64_t v___x_231_; uint64_t v___x_232_; uint64_t v___x_233_; uint64_t v___x_234_; uint64_t v___x_235_; uint64_t v_fold_236_; uint64_t v___x_237_; uint64_t v___x_238_; uint64_t v___x_239_; size_t v___x_240_; size_t v___x_241_; size_t v___x_242_; size_t v___x_243_; size_t v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; 
v_buckets_227_ = lean_ctor_get(v_m_225_, 1);
v_fst_228_ = lean_ctor_get(v_a_226_, 0);
v_snd_229_ = lean_ctor_get(v_a_226_, 1);
v___x_230_ = lean_array_get_size(v_buckets_227_);
v___x_231_ = l_Lean_ExprStructEq_hash(v_fst_228_);
v___x_232_ = lean_uint64_of_nat(v_snd_229_);
v___x_233_ = lean_uint64_mix_hash(v___x_231_, v___x_232_);
v___x_234_ = 32ULL;
v___x_235_ = lean_uint64_shift_right(v___x_233_, v___x_234_);
v_fold_236_ = lean_uint64_xor(v___x_233_, v___x_235_);
v___x_237_ = 16ULL;
v___x_238_ = lean_uint64_shift_right(v_fold_236_, v___x_237_);
v___x_239_ = lean_uint64_xor(v_fold_236_, v___x_238_);
v___x_240_ = lean_uint64_to_usize(v___x_239_);
v___x_241_ = lean_usize_of_nat(v___x_230_);
v___x_242_ = ((size_t)1ULL);
v___x_243_ = lean_usize_sub(v___x_241_, v___x_242_);
v___x_244_ = lean_usize_land(v___x_240_, v___x_243_);
v___x_245_ = lean_array_uget_borrowed(v_buckets_227_, v___x_244_);
v___x_246_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___redArg(v_a_226_, v___x_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg___boxed(lean_object* v_m_247_, lean_object* v_a_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(v_m_247_, v_a_248_);
lean_dec_ref(v_a_248_);
lean_dec_ref(v_m_247_);
return v_res_249_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3(void){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_253_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_254_ = lean_unsigned_to_nat(21u);
v___x_255_ = lean_unsigned_to_nat(96u);
v___x_256_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_257_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_258_ = l_mkPanicMessageWithDecl(v___x_257_, v___x_256_, v___x_255_, v___x_254_, v___x_253_);
return v___x_258_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4(void){
_start:
{
lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_259_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_260_ = lean_unsigned_to_nat(21u);
v___x_261_ = lean_unsigned_to_nat(97u);
v___x_262_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_263_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_264_ = l_mkPanicMessageWithDecl(v___x_263_, v___x_262_, v___x_261_, v___x_260_, v___x_259_);
return v___x_264_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5(void){
_start:
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_265_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_266_ = lean_unsigned_to_nat(21u);
v___x_267_ = lean_unsigned_to_nat(98u);
v___x_268_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_269_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_270_ = l_mkPanicMessageWithDecl(v___x_269_, v___x_268_, v___x_267_, v___x_266_, v___x_265_);
return v___x_270_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6(void){
_start:
{
lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_271_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_272_ = lean_unsigned_to_nat(21u);
v___x_273_ = lean_unsigned_to_nat(95u);
v___x_274_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_275_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_276_ = l_mkPanicMessageWithDecl(v___x_275_, v___x_274_, v___x_273_, v___x_272_, v___x_271_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta(lean_object* v_start_277_, lean_object* v_stop_278_, lean_object* v_args_279_, lean_object* v_e_280_, lean_object* v_offset_281_, lean_object* v_a_282_){
_start:
{
lean_object* v___x_283_; uint8_t v___x_284_; 
v___x_283_ = l_Lean_Expr_looseBVarRange(v_e_280_);
v___x_284_ = lean_nat_dec_le(v___x_283_, v_offset_281_);
lean_dec(v___x_283_);
if (v___x_284_ == 0)
{
if (lean_obj_tag(v_e_280_) == 5)
{
lean_object* v_fn_285_; lean_object* v_arg_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v_fn_285_ = lean_ctor_get(v_e_280_, 0);
lean_inc_ref(v_fn_285_);
v_arg_286_ = lean_ctor_get(v_e_280_, 1);
lean_inc_ref(v_arg_286_);
lean_inc(v_offset_281_);
lean_inc_ref(v_e_280_);
v___x_287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_287_, 0, v_e_280_);
lean_ctor_set(v___x_287_, 1, v_offset_281_);
v___x_288_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(v_a_282_, v___x_287_);
if (lean_obj_tag(v___x_288_) == 0)
{
lean_object* v___x_289_; lean_object* v_fst_290_; lean_object* v_snd_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_299_; 
v___x_289_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(v_start_277_, v_stop_278_, v_args_279_, v_e_280_, v_fn_285_, v_arg_286_, v_offset_281_, v_a_282_);
v_fst_290_ = lean_ctor_get(v___x_289_, 0);
v_snd_291_ = lean_ctor_get(v___x_289_, 1);
v_isSharedCheck_299_ = !lean_is_exclusive(v___x_289_);
if (v_isSharedCheck_299_ == 0)
{
v___x_293_ = v___x_289_;
v_isShared_294_ = v_isSharedCheck_299_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_snd_291_);
lean_inc(v_fst_290_);
lean_dec(v___x_289_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_299_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v___x_295_; lean_object* v___x_297_; 
lean_inc(v_fst_290_);
v___x_295_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(v_snd_291_, v___x_287_, v_fst_290_);
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 1, v___x_295_);
v___x_297_ = v___x_293_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v_fst_290_);
lean_ctor_set(v_reuseFailAlloc_298_, 1, v___x_295_);
v___x_297_ = v_reuseFailAlloc_298_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
return v___x_297_;
}
}
}
else
{
lean_object* v_val_300_; lean_object* v___x_301_; 
lean_dec_ref_known(v___x_287_, 2);
lean_dec_ref(v_arg_286_);
lean_dec_ref_known(v_e_280_, 2);
lean_dec_ref(v_fn_285_);
lean_dec(v_offset_281_);
v_val_300_ = lean_ctor_get(v___x_288_, 0);
lean_inc(v_val_300_);
lean_dec_ref_known(v___x_288_, 1);
v___x_301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_301_, 0, v_val_300_);
lean_ctor_set(v___x_301_, 1, v_a_282_);
return v___x_301_;
}
}
else
{
lean_object* v___x_302_; 
v___x_302_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_277_, v_stop_278_, v_args_279_, v_e_280_, v_offset_281_, v_a_282_);
return v___x_302_;
}
}
else
{
lean_object* v___x_303_; 
lean_dec(v_offset_281_);
v___x_303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_303_, 0, v_e_280_);
lean_ctor_set(v___x_303_, 1, v_a_282_);
return v___x_303_;
}
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3(void){
_start:
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_307_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__2));
v___x_308_ = lean_unsigned_to_nat(18u);
v___x_309_ = lean_unsigned_to_nat(1913u);
v___x_310_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__1));
v___x_311_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__0));
v___x_312_ = l_mkPanicMessageWithDecl(v___x_311_, v___x_310_, v___x_309_, v___x_308_, v___x_307_);
return v___x_312_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(lean_object* v_start_313_, lean_object* v_stop_314_, lean_object* v_args_315_, lean_object* v_e_316_, lean_object* v_f_317_, lean_object* v_a_318_, lean_object* v_offset_319_, lean_object* v_a_320_){
_start:
{
lean_object* v___x_321_; lean_object* v_fst_322_; lean_object* v_snd_323_; lean_object* v___x_324_; 
lean_inc(v_offset_319_);
v___x_321_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta(v_start_313_, v_stop_314_, v_args_315_, v_f_317_, v_offset_319_, v_a_320_);
v_fst_322_ = lean_ctor_get(v___x_321_, 0);
lean_inc(v_fst_322_);
v_snd_323_ = lean_ctor_get(v___x_321_, 1);
lean_inc(v_snd_323_);
lean_dec_ref(v___x_321_);
v___x_324_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_313_, v_stop_314_, v_args_315_, v_a_318_, v_offset_319_, v_snd_323_);
if (lean_obj_tag(v_e_316_) == 5)
{
lean_object* v_fst_325_; lean_object* v_snd_326_; lean_object* v___x_328_; uint8_t v_isShared_329_; uint8_t v_isSharedCheck_349_; 
v_fst_325_ = lean_ctor_get(v___x_324_, 0);
v_snd_326_ = lean_ctor_get(v___x_324_, 1);
v_isSharedCheck_349_ = !lean_is_exclusive(v___x_324_);
if (v_isSharedCheck_349_ == 0)
{
v___x_328_ = v___x_324_;
v_isShared_329_ = v_isSharedCheck_349_;
goto v_resetjp_327_;
}
else
{
lean_inc(v_snd_326_);
lean_inc(v_fst_325_);
lean_dec(v___x_324_);
v___x_328_ = lean_box(0);
v_isShared_329_ = v_isSharedCheck_349_;
goto v_resetjp_327_;
}
v_resetjp_327_:
{
lean_object* v_fn_330_; lean_object* v_arg_331_; size_t v___x_332_; size_t v___x_333_; uint8_t v___x_334_; 
v_fn_330_ = lean_ctor_get(v_e_316_, 0);
v_arg_331_ = lean_ctor_get(v_e_316_, 1);
v___x_332_ = lean_ptr_addr(v_fn_330_);
v___x_333_ = lean_ptr_addr(v_fst_322_);
v___x_334_ = lean_usize_dec_eq(v___x_332_, v___x_333_);
if (v___x_334_ == 0)
{
lean_object* v___x_335_; lean_object* v___x_337_; 
lean_dec_ref_known(v_e_316_, 2);
v___x_335_ = l_Lean_Expr_app___override(v_fst_322_, v_fst_325_);
if (v_isShared_329_ == 0)
{
lean_ctor_set(v___x_328_, 0, v___x_335_);
v___x_337_ = v___x_328_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v___x_335_);
lean_ctor_set(v_reuseFailAlloc_338_, 1, v_snd_326_);
v___x_337_ = v_reuseFailAlloc_338_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
return v___x_337_;
}
}
else
{
size_t v___x_339_; size_t v___x_340_; uint8_t v___x_341_; 
v___x_339_ = lean_ptr_addr(v_arg_331_);
v___x_340_ = lean_ptr_addr(v_fst_325_);
v___x_341_ = lean_usize_dec_eq(v___x_339_, v___x_340_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; lean_object* v___x_344_; 
lean_dec_ref_known(v_e_316_, 2);
v___x_342_ = l_Lean_Expr_app___override(v_fst_322_, v_fst_325_);
if (v_isShared_329_ == 0)
{
lean_ctor_set(v___x_328_, 0, v___x_342_);
v___x_344_ = v___x_328_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v___x_342_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v_snd_326_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
else
{
lean_object* v___x_347_; 
lean_dec(v_fst_325_);
lean_dec(v_fst_322_);
if (v_isShared_329_ == 0)
{
lean_ctor_set(v___x_328_, 0, v_e_316_);
v___x_347_ = v___x_328_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_e_316_);
lean_ctor_set(v_reuseFailAlloc_348_, 1, v_snd_326_);
v___x_347_ = v_reuseFailAlloc_348_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
return v___x_347_;
}
}
}
}
}
else
{
lean_object* v_snd_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_359_; 
lean_dec(v_fst_322_);
lean_dec_ref(v_e_316_);
v_snd_350_ = lean_ctor_get(v___x_324_, 1);
v_isSharedCheck_359_ = !lean_is_exclusive(v___x_324_);
if (v_isSharedCheck_359_ == 0)
{
lean_object* v_unused_360_; 
v_unused_360_ = lean_ctor_get(v___x_324_, 0);
lean_dec(v_unused_360_);
v___x_352_ = v___x_324_;
v_isShared_353_ = v_isSharedCheck_359_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_snd_350_);
lean_dec(v___x_324_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_359_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_357_; 
v___x_354_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3);
v___x_355_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp_spec__6(v___x_354_);
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 0, v___x_355_);
v___x_357_ = v___x_352_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v___x_355_);
lean_ctor_set(v_reuseFailAlloc_358_, 1, v_snd_350_);
v___x_357_ = v_reuseFailAlloc_358_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
return v___x_357_;
}
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7(void){
_start:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v___x_361_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_362_ = lean_unsigned_to_nat(21u);
v___x_363_ = lean_unsigned_to_nat(99u);
v___x_364_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_365_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_366_ = l_mkPanicMessageWithDecl(v___x_365_, v___x_364_, v___x_363_, v___x_362_, v___x_361_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(lean_object* v_start_367_, lean_object* v_stop_368_, lean_object* v_args_369_, lean_object* v_e_370_, lean_object* v_offset_371_, lean_object* v_a_372_){
_start:
{
lean_object* v___x_373_; uint8_t v___x_374_; 
v___x_373_ = l_Lean_Expr_looseBVarRange(v_e_370_);
v___x_374_ = lean_nat_dec_le(v___x_373_, v_offset_371_);
lean_dec(v___x_373_);
if (v___x_374_ == 0)
{
lean_object* v___x_375_; lean_object* v_fst_377_; lean_object* v_snd_378_; lean_object* v___y_382_; lean_object* v___x_385_; 
lean_inc(v_offset_371_);
lean_inc_ref(v_e_370_);
v___x_375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_375_, 0, v_e_370_);
lean_ctor_set(v___x_375_, 1, v_offset_371_);
v___x_385_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(v_a_372_, v___x_375_);
if (lean_obj_tag(v___x_385_) == 0)
{
switch(lean_obj_tag(v_e_370_))
{
case 0:
{
lean_object* v_deBruijnIndex_386_; lean_object* v___x_387_; 
v_deBruijnIndex_386_ = lean_ctor_get(v_e_370_, 0);
lean_inc(v_deBruijnIndex_386_);
lean_dec_ref_known(v_e_370_, 1);
v___x_387_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar(v_start_367_, v_stop_368_, v_args_369_, v_deBruijnIndex_386_, v_offset_371_);
lean_dec(v_offset_371_);
lean_dec(v_deBruijnIndex_386_);
v_fst_377_ = v___x_387_;
v_snd_378_ = v_a_372_;
goto v___jp_376_;
}
case 1:
{
lean_object* v___x_388_; lean_object* v___x_389_; 
lean_dec_ref_known(v_e_370_, 1);
lean_dec(v_offset_371_);
v___x_388_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3);
v___x_389_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_388_, v_a_372_);
v___y_382_ = v___x_389_;
goto v___jp_381_;
}
case 2:
{
lean_object* v___x_390_; lean_object* v___x_391_; 
lean_dec_ref_known(v_e_370_, 1);
lean_dec(v_offset_371_);
v___x_390_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4);
v___x_391_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_390_, v_a_372_);
v___y_382_ = v___x_391_;
goto v___jp_381_;
}
case 3:
{
lean_object* v___x_392_; lean_object* v___x_393_; 
lean_dec_ref_known(v_e_370_, 1);
lean_dec(v_offset_371_);
v___x_392_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5);
v___x_393_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_392_, v_a_372_);
v___y_382_ = v___x_393_;
goto v___jp_381_;
}
case 4:
{
lean_object* v___x_394_; lean_object* v___x_395_; 
lean_dec_ref_known(v_e_370_, 2);
lean_dec(v_offset_371_);
v___x_394_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6);
v___x_395_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_394_, v_a_372_);
v___y_382_ = v___x_395_;
goto v___jp_381_;
}
case 5:
{
lean_object* v_fn_396_; lean_object* v_arg_397_; lean_object* v_head_398_; uint8_t v___x_399_; 
v_fn_396_ = lean_ctor_get(v_e_370_, 0);
v_arg_397_ = lean_ctor_get(v_e_370_, 1);
v_head_398_ = l_Lean_Expr_getAppFn(v_e_370_);
v___x_399_ = l_Lean_Expr_isBVar(v_head_398_);
if (v___x_399_ == 0)
{
lean_object* v___x_400_; 
lean_inc_ref(v_arg_397_);
lean_inc_ref(v_fn_396_);
lean_dec_ref(v_head_398_);
v___x_400_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(v_start_367_, v_stop_368_, v_args_369_, v_e_370_, v_fn_396_, v_arg_397_, v_offset_371_, v_a_372_);
v___y_382_ = v___x_400_;
goto v___jp_381_;
}
else
{
lean_object* v___x_401_; lean_object* v_fst_402_; lean_object* v_snd_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; size_t v_sz_407_; size_t v___x_408_; lean_object* v___x_409_; lean_object* v_fst_410_; lean_object* v_snd_411_; lean_object* v___x_412_; 
lean_inc(v_offset_371_);
v___x_401_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_head_398_, v_offset_371_, v_a_372_);
v_fst_402_ = lean_ctor_get(v___x_401_, 0);
lean_inc(v_fst_402_);
v_snd_403_ = lean_ctor_get(v___x_401_, 1);
lean_inc(v_snd_403_);
lean_dec_ref(v___x_401_);
v___x_404_ = l_Lean_Expr_getAppNumArgs(v_e_370_);
v___x_405_ = lean_mk_empty_array_with_capacity(v___x_404_);
lean_dec(v___x_404_);
v___x_406_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_e_370_, v___x_405_);
v_sz_407_ = lean_array_size(v___x_406_);
v___x_408_ = ((size_t)0ULL);
v___x_409_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4(v_start_367_, v_stop_368_, v_args_369_, v_offset_371_, v_sz_407_, v___x_408_, v___x_406_, v_snd_403_);
v_fst_410_ = lean_ctor_get(v___x_409_, 0);
lean_inc(v_fst_410_);
v_snd_411_ = lean_ctor_get(v___x_409_, 1);
lean_inc(v_snd_411_);
lean_dec_ref(v___x_409_);
v___x_412_ = l_Lean_Expr_betaRev(v_fst_402_, v_fst_410_, v___x_374_, v___x_374_);
lean_dec(v_fst_410_);
v_fst_377_ = v___x_412_;
v_snd_378_ = v_snd_411_;
goto v___jp_376_;
}
}
case 6:
{
lean_object* v_binderName_413_; lean_object* v_binderType_414_; lean_object* v_body_415_; uint8_t v_binderInfo_416_; lean_object* v___x_417_; lean_object* v_fst_418_; lean_object* v_snd_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v_fst_423_; lean_object* v_snd_424_; size_t v___x_425_; size_t v___x_426_; uint8_t v___x_427_; 
v_binderName_413_ = lean_ctor_get(v_e_370_, 0);
v_binderType_414_ = lean_ctor_get(v_e_370_, 1);
v_body_415_ = lean_ctor_get(v_e_370_, 2);
v_binderInfo_416_ = lean_ctor_get_uint8(v_e_370_, sizeof(void*)*3 + 8);
lean_inc(v_offset_371_);
lean_inc_ref(v_binderType_414_);
v___x_417_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_binderType_414_, v_offset_371_, v_a_372_);
v_fst_418_ = lean_ctor_get(v___x_417_, 0);
lean_inc(v_fst_418_);
v_snd_419_ = lean_ctor_get(v___x_417_, 1);
lean_inc(v_snd_419_);
lean_dec_ref(v___x_417_);
v___x_420_ = lean_unsigned_to_nat(1u);
v___x_421_ = lean_nat_add(v_offset_371_, v___x_420_);
lean_dec(v_offset_371_);
lean_inc_ref(v_body_415_);
v___x_422_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_body_415_, v___x_421_, v_snd_419_);
v_fst_423_ = lean_ctor_get(v___x_422_, 0);
lean_inc(v_fst_423_);
v_snd_424_ = lean_ctor_get(v___x_422_, 1);
lean_inc(v_snd_424_);
lean_dec_ref(v___x_422_);
v___x_425_ = lean_ptr_addr(v_binderType_414_);
v___x_426_ = lean_ptr_addr(v_fst_418_);
v___x_427_ = lean_usize_dec_eq(v___x_425_, v___x_426_);
if (v___x_427_ == 0)
{
lean_object* v___x_428_; 
lean_inc(v_binderName_413_);
lean_dec_ref_known(v_e_370_, 3);
v___x_428_ = l_Lean_Expr_lam___override(v_binderName_413_, v_fst_418_, v_fst_423_, v_binderInfo_416_);
v_fst_377_ = v___x_428_;
v_snd_378_ = v_snd_424_;
goto v___jp_376_;
}
else
{
size_t v___x_429_; size_t v___x_430_; uint8_t v___x_431_; 
v___x_429_ = lean_ptr_addr(v_body_415_);
v___x_430_ = lean_ptr_addr(v_fst_423_);
v___x_431_ = lean_usize_dec_eq(v___x_429_, v___x_430_);
if (v___x_431_ == 0)
{
lean_object* v___x_432_; 
lean_inc(v_binderName_413_);
lean_dec_ref_known(v_e_370_, 3);
v___x_432_ = l_Lean_Expr_lam___override(v_binderName_413_, v_fst_418_, v_fst_423_, v_binderInfo_416_);
v_fst_377_ = v___x_432_;
v_snd_378_ = v_snd_424_;
goto v___jp_376_;
}
else
{
uint8_t v___x_433_; 
v___x_433_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_416_, v_binderInfo_416_);
if (v___x_433_ == 0)
{
lean_object* v___x_434_; 
lean_inc(v_binderName_413_);
lean_dec_ref_known(v_e_370_, 3);
v___x_434_ = l_Lean_Expr_lam___override(v_binderName_413_, v_fst_418_, v_fst_423_, v_binderInfo_416_);
v_fst_377_ = v___x_434_;
v_snd_378_ = v_snd_424_;
goto v___jp_376_;
}
else
{
lean_dec(v_fst_423_);
lean_dec(v_fst_418_);
v_fst_377_ = v_e_370_;
v_snd_378_ = v_snd_424_;
goto v___jp_376_;
}
}
}
}
case 7:
{
lean_object* v_binderName_435_; lean_object* v_binderType_436_; lean_object* v_body_437_; uint8_t v_binderInfo_438_; lean_object* v___x_439_; lean_object* v_fst_440_; lean_object* v_snd_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v_fst_445_; lean_object* v_snd_446_; size_t v___x_447_; size_t v___x_448_; uint8_t v___x_449_; 
v_binderName_435_ = lean_ctor_get(v_e_370_, 0);
v_binderType_436_ = lean_ctor_get(v_e_370_, 1);
v_body_437_ = lean_ctor_get(v_e_370_, 2);
v_binderInfo_438_ = lean_ctor_get_uint8(v_e_370_, sizeof(void*)*3 + 8);
lean_inc(v_offset_371_);
lean_inc_ref(v_binderType_436_);
v___x_439_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_binderType_436_, v_offset_371_, v_a_372_);
v_fst_440_ = lean_ctor_get(v___x_439_, 0);
lean_inc(v_fst_440_);
v_snd_441_ = lean_ctor_get(v___x_439_, 1);
lean_inc(v_snd_441_);
lean_dec_ref(v___x_439_);
v___x_442_ = lean_unsigned_to_nat(1u);
v___x_443_ = lean_nat_add(v_offset_371_, v___x_442_);
lean_dec(v_offset_371_);
lean_inc_ref(v_body_437_);
v___x_444_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_body_437_, v___x_443_, v_snd_441_);
v_fst_445_ = lean_ctor_get(v___x_444_, 0);
lean_inc(v_fst_445_);
v_snd_446_ = lean_ctor_get(v___x_444_, 1);
lean_inc(v_snd_446_);
lean_dec_ref(v___x_444_);
v___x_447_ = lean_ptr_addr(v_binderType_436_);
v___x_448_ = lean_ptr_addr(v_fst_440_);
v___x_449_ = lean_usize_dec_eq(v___x_447_, v___x_448_);
if (v___x_449_ == 0)
{
lean_object* v___x_450_; 
lean_inc(v_binderName_435_);
lean_dec_ref_known(v_e_370_, 3);
v___x_450_ = l_Lean_Expr_forallE___override(v_binderName_435_, v_fst_440_, v_fst_445_, v_binderInfo_438_);
v_fst_377_ = v___x_450_;
v_snd_378_ = v_snd_446_;
goto v___jp_376_;
}
else
{
size_t v___x_451_; size_t v___x_452_; uint8_t v___x_453_; 
v___x_451_ = lean_ptr_addr(v_body_437_);
v___x_452_ = lean_ptr_addr(v_fst_445_);
v___x_453_ = lean_usize_dec_eq(v___x_451_, v___x_452_);
if (v___x_453_ == 0)
{
lean_object* v___x_454_; 
lean_inc(v_binderName_435_);
lean_dec_ref_known(v_e_370_, 3);
v___x_454_ = l_Lean_Expr_forallE___override(v_binderName_435_, v_fst_440_, v_fst_445_, v_binderInfo_438_);
v_fst_377_ = v___x_454_;
v_snd_378_ = v_snd_446_;
goto v___jp_376_;
}
else
{
uint8_t v___x_455_; 
v___x_455_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_438_, v_binderInfo_438_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; 
lean_inc(v_binderName_435_);
lean_dec_ref_known(v_e_370_, 3);
v___x_456_ = l_Lean_Expr_forallE___override(v_binderName_435_, v_fst_440_, v_fst_445_, v_binderInfo_438_);
v_fst_377_ = v___x_456_;
v_snd_378_ = v_snd_446_;
goto v___jp_376_;
}
else
{
lean_dec(v_fst_445_);
lean_dec(v_fst_440_);
v_fst_377_ = v_e_370_;
v_snd_378_ = v_snd_446_;
goto v___jp_376_;
}
}
}
}
case 8:
{
lean_object* v_declName_457_; lean_object* v_type_458_; lean_object* v_value_459_; lean_object* v_body_460_; uint8_t v_nondep_461_; lean_object* v___x_462_; lean_object* v_fst_463_; lean_object* v_snd_464_; lean_object* v___x_465_; lean_object* v_fst_466_; lean_object* v_snd_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v_fst_471_; lean_object* v_snd_472_; size_t v___x_473_; size_t v___x_474_; uint8_t v___x_475_; 
v_declName_457_ = lean_ctor_get(v_e_370_, 0);
v_type_458_ = lean_ctor_get(v_e_370_, 1);
v_value_459_ = lean_ctor_get(v_e_370_, 2);
v_body_460_ = lean_ctor_get(v_e_370_, 3);
v_nondep_461_ = lean_ctor_get_uint8(v_e_370_, sizeof(void*)*4 + 8);
lean_inc_n(v_offset_371_, 2);
lean_inc_ref(v_type_458_);
v___x_462_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_type_458_, v_offset_371_, v_a_372_);
v_fst_463_ = lean_ctor_get(v___x_462_, 0);
lean_inc(v_fst_463_);
v_snd_464_ = lean_ctor_get(v___x_462_, 1);
lean_inc(v_snd_464_);
lean_dec_ref(v___x_462_);
lean_inc_ref(v_value_459_);
v___x_465_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_value_459_, v_offset_371_, v_snd_464_);
v_fst_466_ = lean_ctor_get(v___x_465_, 0);
lean_inc(v_fst_466_);
v_snd_467_ = lean_ctor_get(v___x_465_, 1);
lean_inc(v_snd_467_);
lean_dec_ref(v___x_465_);
v___x_468_ = lean_unsigned_to_nat(1u);
v___x_469_ = lean_nat_add(v_offset_371_, v___x_468_);
lean_dec(v_offset_371_);
lean_inc_ref(v_body_460_);
v___x_470_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_body_460_, v___x_469_, v_snd_467_);
v_fst_471_ = lean_ctor_get(v___x_470_, 0);
lean_inc(v_fst_471_);
v_snd_472_ = lean_ctor_get(v___x_470_, 1);
lean_inc(v_snd_472_);
lean_dec_ref(v___x_470_);
v___x_473_ = lean_ptr_addr(v_type_458_);
v___x_474_ = lean_ptr_addr(v_fst_463_);
v___x_475_ = lean_usize_dec_eq(v___x_473_, v___x_474_);
if (v___x_475_ == 0)
{
lean_object* v___x_476_; 
lean_inc(v_declName_457_);
lean_dec_ref_known(v_e_370_, 4);
v___x_476_ = l_Lean_Expr_letE___override(v_declName_457_, v_fst_463_, v_fst_466_, v_fst_471_, v_nondep_461_);
v_fst_377_ = v___x_476_;
v_snd_378_ = v_snd_472_;
goto v___jp_376_;
}
else
{
size_t v___x_477_; size_t v___x_478_; uint8_t v___x_479_; 
v___x_477_ = lean_ptr_addr(v_value_459_);
v___x_478_ = lean_ptr_addr(v_fst_466_);
v___x_479_ = lean_usize_dec_eq(v___x_477_, v___x_478_);
if (v___x_479_ == 0)
{
lean_object* v___x_480_; 
lean_inc(v_declName_457_);
lean_dec_ref_known(v_e_370_, 4);
v___x_480_ = l_Lean_Expr_letE___override(v_declName_457_, v_fst_463_, v_fst_466_, v_fst_471_, v_nondep_461_);
v_fst_377_ = v___x_480_;
v_snd_378_ = v_snd_472_;
goto v___jp_376_;
}
else
{
size_t v___x_481_; size_t v___x_482_; uint8_t v___x_483_; 
v___x_481_ = lean_ptr_addr(v_body_460_);
v___x_482_ = lean_ptr_addr(v_fst_471_);
v___x_483_ = lean_usize_dec_eq(v___x_481_, v___x_482_);
if (v___x_483_ == 0)
{
lean_object* v___x_484_; 
lean_inc(v_declName_457_);
lean_dec_ref_known(v_e_370_, 4);
v___x_484_ = l_Lean_Expr_letE___override(v_declName_457_, v_fst_463_, v_fst_466_, v_fst_471_, v_nondep_461_);
v_fst_377_ = v___x_484_;
v_snd_378_ = v_snd_472_;
goto v___jp_376_;
}
else
{
lean_dec(v_fst_471_);
lean_dec(v_fst_466_);
lean_dec(v_fst_463_);
v_fst_377_ = v_e_370_;
v_snd_378_ = v_snd_472_;
goto v___jp_376_;
}
}
}
}
case 9:
{
lean_object* v___x_485_; lean_object* v___x_486_; 
lean_dec_ref_known(v_e_370_, 1);
lean_dec(v_offset_371_);
v___x_485_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7);
v___x_486_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_485_, v_a_372_);
v___y_382_ = v___x_486_;
goto v___jp_381_;
}
case 10:
{
lean_object* v_data_487_; lean_object* v_expr_488_; lean_object* v___x_489_; lean_object* v_fst_490_; lean_object* v_snd_491_; size_t v___x_492_; size_t v___x_493_; uint8_t v___x_494_; 
v_data_487_ = lean_ctor_get(v_e_370_, 0);
v_expr_488_ = lean_ctor_get(v_e_370_, 1);
lean_inc_ref(v_expr_488_);
v___x_489_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_expr_488_, v_offset_371_, v_a_372_);
v_fst_490_ = lean_ctor_get(v___x_489_, 0);
lean_inc(v_fst_490_);
v_snd_491_ = lean_ctor_get(v___x_489_, 1);
lean_inc(v_snd_491_);
lean_dec_ref(v___x_489_);
v___x_492_ = lean_ptr_addr(v_expr_488_);
v___x_493_ = lean_ptr_addr(v_fst_490_);
v___x_494_ = lean_usize_dec_eq(v___x_492_, v___x_493_);
if (v___x_494_ == 0)
{
lean_object* v___x_495_; 
lean_inc(v_data_487_);
lean_dec_ref_known(v_e_370_, 2);
v___x_495_ = l_Lean_Expr_mdata___override(v_data_487_, v_fst_490_);
v_fst_377_ = v___x_495_;
v_snd_378_ = v_snd_491_;
goto v___jp_376_;
}
else
{
lean_dec(v_fst_490_);
v_fst_377_ = v_e_370_;
v_snd_378_ = v_snd_491_;
goto v___jp_376_;
}
}
default: 
{
lean_object* v_typeName_496_; lean_object* v_idx_497_; lean_object* v_struct_498_; lean_object* v___x_499_; lean_object* v_fst_500_; lean_object* v_snd_501_; size_t v___x_502_; size_t v___x_503_; uint8_t v___x_504_; 
v_typeName_496_ = lean_ctor_get(v_e_370_, 0);
v_idx_497_ = lean_ctor_get(v_e_370_, 1);
v_struct_498_ = lean_ctor_get(v_e_370_, 2);
lean_inc_ref(v_struct_498_);
v___x_499_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_367_, v_stop_368_, v_args_369_, v_struct_498_, v_offset_371_, v_a_372_);
v_fst_500_ = lean_ctor_get(v___x_499_, 0);
lean_inc(v_fst_500_);
v_snd_501_ = lean_ctor_get(v___x_499_, 1);
lean_inc(v_snd_501_);
lean_dec_ref(v___x_499_);
v___x_502_ = lean_ptr_addr(v_struct_498_);
v___x_503_ = lean_ptr_addr(v_fst_500_);
v___x_504_ = lean_usize_dec_eq(v___x_502_, v___x_503_);
if (v___x_504_ == 0)
{
lean_object* v___x_505_; 
lean_inc(v_idx_497_);
lean_inc(v_typeName_496_);
lean_dec_ref_known(v_e_370_, 3);
v___x_505_ = l_Lean_Expr_proj___override(v_typeName_496_, v_idx_497_, v_fst_500_);
v_fst_377_ = v___x_505_;
v_snd_378_ = v_snd_501_;
goto v___jp_376_;
}
else
{
lean_dec(v_fst_500_);
v_fst_377_ = v_e_370_;
v_snd_378_ = v_snd_501_;
goto v___jp_376_;
}
}
}
}
else
{
lean_object* v_val_506_; lean_object* v___x_507_; 
lean_dec_ref_known(v___x_375_, 2);
lean_dec(v_offset_371_);
lean_dec_ref(v_e_370_);
v_val_506_ = lean_ctor_get(v___x_385_, 0);
lean_inc(v_val_506_);
lean_dec_ref_known(v___x_385_, 1);
v___x_507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_507_, 0, v_val_506_);
lean_ctor_set(v___x_507_, 1, v_a_372_);
return v___x_507_;
}
v___jp_376_:
{
lean_object* v___x_379_; lean_object* v___x_380_; 
lean_inc_ref(v_fst_377_);
v___x_379_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(v_snd_378_, v___x_375_, v_fst_377_);
v___x_380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_380_, 0, v_fst_377_);
lean_ctor_set(v___x_380_, 1, v___x_379_);
return v___x_380_;
}
v___jp_381_:
{
lean_object* v_fst_383_; lean_object* v_snd_384_; 
v_fst_383_ = lean_ctor_get(v___y_382_, 0);
lean_inc(v_fst_383_);
v_snd_384_ = lean_ctor_get(v___y_382_, 1);
lean_inc(v_snd_384_);
lean_dec_ref(v___y_382_);
v_fst_377_ = v_fst_383_;
v_snd_378_ = v_snd_384_;
goto v___jp_376_;
}
}
else
{
lean_object* v___x_508_; 
lean_dec(v_offset_371_);
v___x_508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_508_, 0, v_e_370_);
lean_ctor_set(v___x_508_, 1, v_a_372_);
return v___x_508_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4(lean_object* v_start_509_, lean_object* v_stop_510_, lean_object* v_args_511_, lean_object* v_offset_512_, size_t v_sz_513_, size_t v_i_514_, lean_object* v_bs_515_, lean_object* v___y_516_){
_start:
{
uint8_t v___x_517_; 
v___x_517_ = lean_usize_dec_lt(v_i_514_, v_sz_513_);
if (v___x_517_ == 0)
{
lean_object* v___x_518_; 
lean_dec(v_offset_512_);
v___x_518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_518_, 0, v_bs_515_);
lean_ctor_set(v___x_518_, 1, v___y_516_);
return v___x_518_;
}
else
{
lean_object* v_v_519_; lean_object* v___x_520_; lean_object* v_fst_521_; lean_object* v_snd_522_; lean_object* v___x_523_; lean_object* v_bs_x27_524_; size_t v___x_525_; size_t v___x_526_; lean_object* v___x_527_; 
v_v_519_ = lean_array_uget_borrowed(v_bs_515_, v_i_514_);
lean_inc(v_offset_512_);
lean_inc(v_v_519_);
v___x_520_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_509_, v_stop_510_, v_args_511_, v_v_519_, v_offset_512_, v___y_516_);
v_fst_521_ = lean_ctor_get(v___x_520_, 0);
lean_inc(v_fst_521_);
v_snd_522_ = lean_ctor_get(v___x_520_, 1);
lean_inc(v_snd_522_);
lean_dec_ref(v___x_520_);
v___x_523_ = lean_unsigned_to_nat(0u);
v_bs_x27_524_ = lean_array_uset(v_bs_515_, v_i_514_, v___x_523_);
v___x_525_ = ((size_t)1ULL);
v___x_526_ = lean_usize_add(v_i_514_, v___x_525_);
v___x_527_ = lean_array_uset(v_bs_x27_524_, v_i_514_, v_fst_521_);
v_i_514_ = v___x_526_;
v_bs_515_ = v___x_527_;
v___y_516_ = v_snd_522_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4___boxed(lean_object* v_start_529_, lean_object* v_stop_530_, lean_object* v_args_531_, lean_object* v_offset_532_, lean_object* v_sz_533_, lean_object* v_i_534_, lean_object* v_bs_535_, lean_object* v___y_536_){
_start:
{
size_t v_sz_boxed_537_; size_t v_i_boxed_538_; lean_object* v_res_539_; 
v_sz_boxed_537_ = lean_unbox_usize(v_sz_533_);
lean_dec(v_sz_533_);
v_i_boxed_538_ = lean_unbox_usize(v_i_534_);
lean_dec(v_i_534_);
v_res_539_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4(v_start_529_, v_stop_530_, v_args_531_, v_offset_532_, v_sz_boxed_537_, v_i_boxed_538_, v_bs_535_, v___y_536_);
lean_dec_ref(v_args_531_);
lean_dec(v_stop_530_);
lean_dec(v_start_529_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta___boxed(lean_object* v_start_540_, lean_object* v_stop_541_, lean_object* v_args_542_, lean_object* v_e_543_, lean_object* v_offset_544_, lean_object* v_a_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta(v_start_540_, v_stop_541_, v_args_542_, v_e_543_, v_offset_544_, v_a_545_);
lean_dec_ref(v_args_542_);
lean_dec(v_stop_541_);
lean_dec(v_start_540_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___boxed(lean_object* v_start_547_, lean_object* v_stop_548_, lean_object* v_args_549_, lean_object* v_e_550_, lean_object* v_f_551_, lean_object* v_a_552_, lean_object* v_offset_553_, lean_object* v_a_554_){
_start:
{
lean_object* v_res_555_; 
v_res_555_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(v_start_547_, v_stop_548_, v_args_549_, v_e_550_, v_f_551_, v_a_552_, v_offset_553_, v_a_554_);
lean_dec_ref(v_args_549_);
lean_dec(v_stop_548_);
lean_dec(v_start_547_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___boxed(lean_object* v_start_556_, lean_object* v_stop_557_, lean_object* v_args_558_, lean_object* v_e_559_, lean_object* v_offset_560_, lean_object* v_a_561_){
_start:
{
lean_object* v_res_562_; 
v_res_562_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_556_, v_stop_557_, v_args_558_, v_e_559_, v_offset_560_, v_a_561_);
lean_dec_ref(v_args_558_);
lean_dec(v_stop_557_);
lean_dec(v_start_556_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0(lean_object* v_00_u03b2_563_, lean_object* v_m_564_, lean_object* v_a_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(v_m_564_, v_a_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___boxed(lean_object* v_00_u03b2_567_, lean_object* v_m_568_, lean_object* v_a_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0(v_00_u03b2_567_, v_m_568_, v_a_569_);
lean_dec_ref(v_a_569_);
lean_dec_ref(v_m_568_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1(lean_object* v_00_u03b2_571_, lean_object* v_m_572_, lean_object* v_a_573_, lean_object* v_b_574_){
_start:
{
lean_object* v___x_575_; 
v___x_575_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(v_m_572_, v_a_573_, v_b_574_);
return v___x_575_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0(lean_object* v_00_u03b2_576_, lean_object* v_a_577_, lean_object* v_x_578_){
_start:
{
lean_object* v___x_579_; 
v___x_579_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___redArg(v_a_577_, v_x_578_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___boxed(lean_object* v_00_u03b2_580_, lean_object* v_a_581_, lean_object* v_x_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0(v_00_u03b2_580_, v_a_581_, v_x_582_);
lean_dec(v_x_582_);
lean_dec_ref(v_a_581_);
return v_res_583_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2(lean_object* v_00_u03b2_584_, lean_object* v_a_585_, lean_object* v_x_586_){
_start:
{
uint8_t v___x_587_; 
v___x_587_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___redArg(v_a_585_, v_x_586_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___boxed(lean_object* v_00_u03b2_588_, lean_object* v_a_589_, lean_object* v_x_590_){
_start:
{
uint8_t v_res_591_; lean_object* v_r_592_; 
v_res_591_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2(v_00_u03b2_588_, v_a_589_, v_x_590_);
lean_dec(v_x_590_);
lean_dec_ref(v_a_589_);
v_r_592_ = lean_box(v_res_591_);
return v_r_592_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3(lean_object* v_00_u03b2_593_, lean_object* v_data_594_){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3___redArg(v_data_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4(lean_object* v_00_u03b2_596_, lean_object* v_a_597_, lean_object* v_b_598_, lean_object* v_x_599_){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(v_a_597_, v_b_598_, v_x_599_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8(lean_object* v_00_u03b2_601_, lean_object* v_i_602_, lean_object* v_source_603_, lean_object* v_target_604_){
_start:
{
lean_object* v___x_605_; 
v___x_605_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg(v_i_602_, v_source_603_, v_target_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10(lean_object* v_00_u03b2_606_, lean_object* v_x_607_, lean_object* v_x_608_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(v_x_607_, v_x_608_);
return v___x_609_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0(lean_object* v_as_610_, size_t v_i_611_, size_t v_stop_612_){
_start:
{
uint8_t v___x_613_; 
v___x_613_ = lean_usize_dec_eq(v_i_611_, v_stop_612_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; lean_object* v___x_615_; uint8_t v___x_616_; 
v___x_614_ = lean_array_uget_borrowed(v_as_610_, v_i_611_);
v___x_615_ = l_Lean_Expr_consumeMData(v___x_614_);
v___x_616_ = l_Lean_Expr_isLambda(v___x_615_);
lean_dec_ref(v___x_615_);
if (v___x_616_ == 0)
{
size_t v___x_617_; size_t v___x_618_; 
v___x_617_ = ((size_t)1ULL);
v___x_618_ = lean_usize_add(v_i_611_, v___x_617_);
v_i_611_ = v___x_618_;
goto _start;
}
else
{
return v___x_616_;
}
}
else
{
uint8_t v___x_620_; 
v___x_620_ = 0;
return v___x_620_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0___boxed(lean_object* v_as_621_, lean_object* v_i_622_, lean_object* v_stop_623_){
_start:
{
size_t v_i_boxed_624_; size_t v_stop_boxed_625_; uint8_t v_res_626_; lean_object* v_r_627_; 
v_i_boxed_624_ = lean_unbox_usize(v_i_622_);
lean_dec(v_i_622_);
v_stop_boxed_625_ = lean_unbox_usize(v_stop_623_);
lean_dec(v_stop_623_);
v_res_626_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0(v_as_621_, v_i_boxed_624_, v_stop_boxed_625_);
lean_dec_ref(v_as_621_);
v_r_627_ = lean_box(v_res_626_);
return v_r_627_;
}
}
static lean_object* _init_l_Lean_Expr_instantiateBetaRevRange___closed__2(void){
_start:
{
lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
v___x_630_ = ((lean_object*)(l_Lean_Expr_instantiateBetaRevRange___closed__1));
v___x_631_ = lean_unsigned_to_nat(4u);
v___x_632_ = lean_unsigned_to_nat(39u);
v___x_633_ = ((lean_object*)(l_Lean_Expr_instantiateBetaRevRange___closed__0));
v___x_634_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_635_ = l_mkPanicMessageWithDecl(v___x_634_, v___x_633_, v___x_632_, v___x_631_, v___x_630_);
return v___x_635_;
}
}
static lean_object* _init_l_Lean_Expr_instantiateBetaRevRange___closed__3(void){
_start:
{
lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_636_ = lean_box(0);
v___x_637_ = lean_unsigned_to_nat(16u);
v___x_638_ = lean_mk_array(v___x_637_, v___x_636_);
return v___x_638_;
}
}
static lean_object* _init_l_Lean_Expr_instantiateBetaRevRange___closed__4(void){
_start:
{
lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; 
v___x_639_ = lean_obj_once(&l_Lean_Expr_instantiateBetaRevRange___closed__3, &l_Lean_Expr_instantiateBetaRevRange___closed__3_once, _init_l_Lean_Expr_instantiateBetaRevRange___closed__3);
v___x_640_ = lean_unsigned_to_nat(0u);
v___x_641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_640_);
lean_ctor_set(v___x_641_, 1, v___x_639_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateBetaRevRange(lean_object* v_e_642_, lean_object* v_start_643_, lean_object* v_stop_644_, lean_object* v_args_645_){
_start:
{
uint8_t v___x_646_; 
v___x_646_ = l_Lean_Expr_hasLooseBVars(v_e_642_);
if (v___x_646_ == 0)
{
return v_e_642_;
}
else
{
uint8_t v___x_647_; 
v___x_647_ = lean_nat_dec_lt(v_start_643_, v_stop_644_);
if (v___x_647_ == 0)
{
return v_e_642_;
}
else
{
lean_object* v___x_648_; uint8_t v___x_649_; 
v___x_648_ = lean_array_get_size(v_args_645_);
v___x_649_ = lean_nat_dec_le(v_stop_644_, v___x_648_);
if (v___x_649_ == 0)
{
lean_object* v___x_650_; lean_object* v___x_651_; 
lean_dec_ref(v_e_642_);
v___x_650_ = lean_obj_once(&l_Lean_Expr_instantiateBetaRevRange___closed__2, &l_Lean_Expr_instantiateBetaRevRange___closed__2_once, _init_l_Lean_Expr_instantiateBetaRevRange___closed__2);
v___x_651_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp_spec__6(v___x_650_);
return v___x_651_;
}
else
{
if (v___x_647_ == 0)
{
lean_object* v___x_652_; 
v___x_652_ = lean_expr_instantiate_rev_range(v_e_642_, v_start_643_, v_stop_644_, v_args_645_);
lean_dec_ref(v_e_642_);
return v___x_652_;
}
else
{
size_t v___x_653_; size_t v___x_654_; uint8_t v___x_655_; 
v___x_653_ = lean_usize_of_nat(v_start_643_);
v___x_654_ = lean_usize_of_nat(v_stop_644_);
v___x_655_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0(v_args_645_, v___x_653_, v___x_654_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; 
v___x_656_ = lean_expr_instantiate_rev_range(v_e_642_, v_start_643_, v_stop_644_, v_args_645_);
lean_dec_ref(v_e_642_);
return v___x_656_;
}
else
{
lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v_fst_660_; 
v___x_657_ = lean_unsigned_to_nat(0u);
v___x_658_ = lean_obj_once(&l_Lean_Expr_instantiateBetaRevRange___closed__4, &l_Lean_Expr_instantiateBetaRevRange___closed__4_once, _init_l_Lean_Expr_instantiateBetaRevRange___closed__4);
v___x_659_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_643_, v_stop_644_, v_args_645_, v_e_642_, v___x_657_, v___x_658_);
v_fst_660_ = lean_ctor_get(v___x_659_, 0);
lean_inc(v_fst_660_);
lean_dec_ref(v___x_659_);
return v_fst_660_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateBetaRevRange___boxed(lean_object* v_e_661_, lean_object* v_start_662_, lean_object* v_stop_663_, lean_object* v_args_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_Lean_Expr_instantiateBetaRevRange(v_e_661_, v_start_662_, v_stop_663_, v_args_664_);
lean_dec_ref(v_args_664_);
lean_dec(v_stop_663_);
lean_dec(v_start_662_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0(lean_object* v_msgData_666_, lean_object* v___y_667_, lean_object* v___y_668_, lean_object* v___y_669_, lean_object* v___y_670_){
_start:
{
lean_object* v___x_672_; lean_object* v_env_673_; uint8_t v___x_674_; lean_object* v_env_675_; lean_object* v___x_676_; lean_object* v_toCold_677_; lean_object* v_mctx_678_; lean_object* v_lctx_679_; lean_object* v_options_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_672_ = lean_st_ref_get(v___y_670_);
v_env_673_ = lean_ctor_get(v___x_672_, 0);
lean_inc_ref(v_env_673_);
lean_dec(v___x_672_);
v___x_674_ = 0;
v_env_675_ = l_Lean_Environment_setRecordingDeps(v_env_673_, v___x_674_);
v___x_676_ = lean_st_ref_get(v___y_668_);
v_toCold_677_ = lean_ctor_get(v___y_669_, 0);
v_mctx_678_ = lean_ctor_get(v___x_676_, 0);
lean_inc_ref(v_mctx_678_);
lean_dec(v___x_676_);
v_lctx_679_ = lean_ctor_get(v___y_667_, 2);
v_options_680_ = lean_ctor_get(v_toCold_677_, 2);
lean_inc_ref(v_options_680_);
lean_inc_ref(v_lctx_679_);
v___x_681_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_681_, 0, v_env_675_);
lean_ctor_set(v___x_681_, 1, v_mctx_678_);
lean_ctor_set(v___x_681_, 2, v_lctx_679_);
lean_ctor_set(v___x_681_, 3, v_options_680_);
v___x_682_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_682_, 0, v___x_681_);
lean_ctor_set(v___x_682_, 1, v_msgData_666_);
v___x_683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_683_, 0, v___x_682_);
return v___x_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0___boxed(lean_object* v_msgData_684_, lean_object* v___y_685_, lean_object* v___y_686_, lean_object* v___y_687_, lean_object* v___y_688_, lean_object* v___y_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0(v_msgData_684_, v___y_685_, v___y_686_, v___y_687_, v___y_688_);
lean_dec(v___y_688_);
lean_dec_ref(v___y_687_);
lean_dec(v___y_686_);
lean_dec_ref(v___y_685_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(lean_object* v_msg_691_, lean_object* v___y_692_, lean_object* v___y_693_, lean_object* v___y_694_, lean_object* v___y_695_){
_start:
{
lean_object* v_ref_697_; lean_object* v___x_698_; lean_object* v_a_699_; lean_object* v___x_701_; uint8_t v_isShared_702_; uint8_t v_isSharedCheck_707_; 
v_ref_697_ = lean_ctor_get(v___y_694_, 2);
v___x_698_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0(v_msg_691_, v___y_692_, v___y_693_, v___y_694_, v___y_695_);
v_a_699_ = lean_ctor_get(v___x_698_, 0);
v_isSharedCheck_707_ = !lean_is_exclusive(v___x_698_);
if (v_isSharedCheck_707_ == 0)
{
v___x_701_ = v___x_698_;
v_isShared_702_ = v_isSharedCheck_707_;
goto v_resetjp_700_;
}
else
{
lean_inc(v_a_699_);
lean_dec(v___x_698_);
v___x_701_ = lean_box(0);
v_isShared_702_ = v_isSharedCheck_707_;
goto v_resetjp_700_;
}
v_resetjp_700_:
{
lean_object* v___x_703_; lean_object* v___x_705_; 
lean_inc(v_ref_697_);
v___x_703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_703_, 0, v_ref_697_);
lean_ctor_set(v___x_703_, 1, v_a_699_);
if (v_isShared_702_ == 0)
{
lean_ctor_set_tag(v___x_701_, 1);
lean_ctor_set(v___x_701_, 0, v___x_703_);
v___x_705_ = v___x_701_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v___x_703_);
v___x_705_ = v_reuseFailAlloc_706_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
return v___x_705_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg___boxed(lean_object* v_msg_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_, lean_object* v___y_713_){
_start:
{
lean_object* v_res_714_; 
v_res_714_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v_msg_708_, v___y_709_, v___y_710_, v___y_711_, v___y_712_);
lean_dec(v___y_712_);
lean_dec_ref(v___y_711_);
lean_dec(v___y_710_);
lean_dec_ref(v___y_709_);
return v_res_714_;
}
}
static lean_object* _init_l_Lean_Meta_throwFunctionExpected___redArg___closed__1(void){
_start:
{
lean_object* v___x_716_; lean_object* v___x_717_; 
v___x_716_ = ((lean_object*)(l_Lean_Meta_throwFunctionExpected___redArg___closed__0));
v___x_717_ = l_Lean_stringToMessageData(v___x_716_);
return v___x_717_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___redArg(lean_object* v_f_718_, lean_object* v_a_719_, lean_object* v_a_720_, lean_object* v_a_721_, lean_object* v_a_722_){
_start:
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; 
v___x_724_ = lean_obj_once(&l_Lean_Meta_throwFunctionExpected___redArg___closed__1, &l_Lean_Meta_throwFunctionExpected___redArg___closed__1_once, _init_l_Lean_Meta_throwFunctionExpected___redArg___closed__1);
v___x_725_ = l_Lean_indentExpr(v_f_718_);
v___x_726_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_726_, 0, v___x_724_);
lean_ctor_set(v___x_726_, 1, v___x_725_);
v___x_727_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_726_, v_a_719_, v_a_720_, v_a_721_, v_a_722_);
return v___x_727_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___redArg___boxed(lean_object* v_f_728_, lean_object* v_a_729_, lean_object* v_a_730_, lean_object* v_a_731_, lean_object* v_a_732_, lean_object* v_a_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = l_Lean_Meta_throwFunctionExpected___redArg(v_f_728_, v_a_729_, v_a_730_, v_a_731_, v_a_732_);
lean_dec(v_a_732_);
lean_dec_ref(v_a_731_);
lean_dec(v_a_730_);
lean_dec_ref(v_a_729_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected(lean_object* v_00_u03b1_735_, lean_object* v_f_736_, lean_object* v_a_737_, lean_object* v_a_738_, lean_object* v_a_739_, lean_object* v_a_740_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = l_Lean_Meta_throwFunctionExpected___redArg(v_f_736_, v_a_737_, v_a_738_, v_a_739_, v_a_740_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___boxed(lean_object* v_00_u03b1_743_, lean_object* v_f_744_, lean_object* v_a_745_, lean_object* v_a_746_, lean_object* v_a_747_, lean_object* v_a_748_, lean_object* v_a_749_){
_start:
{
lean_object* v_res_750_; 
v_res_750_ = l_Lean_Meta_throwFunctionExpected(v_00_u03b1_743_, v_f_744_, v_a_745_, v_a_746_, v_a_747_, v_a_748_);
lean_dec(v_a_748_);
lean_dec_ref(v_a_747_);
lean_dec(v_a_746_);
lean_dec_ref(v_a_745_);
return v_res_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0(lean_object* v_00_u03b1_751_, lean_object* v_msg_752_, lean_object* v___y_753_, lean_object* v___y_754_, lean_object* v___y_755_, lean_object* v___y_756_){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v_msg_752_, v___y_753_, v___y_754_, v___y_755_, v___y_756_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___boxed(lean_object* v_00_u03b1_759_, lean_object* v_msg_760_, lean_object* v___y_761_, lean_object* v___y_762_, lean_object* v___y_763_, lean_object* v___y_764_, lean_object* v___y_765_){
_start:
{
lean_object* v_res_766_; 
v_res_766_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0(v_00_u03b1_759_, v_msg_760_, v___y_761_, v___y_762_, v___y_763_, v___y_764_);
lean_dec(v___y_764_);
lean_dec_ref(v___y_763_);
lean_dec(v___y_762_);
lean_dec_ref(v___y_761_);
return v_res_766_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___redArg(lean_object* v_upperBound_767_, lean_object* v_args_768_, lean_object* v_f_769_, lean_object* v_a_770_, lean_object* v_b_771_, lean_object* v___y_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_){
_start:
{
lean_object* v_a_778_; uint8_t v___x_782_; 
v___x_782_ = lean_nat_dec_lt(v_a_770_, v_upperBound_767_);
if (v___x_782_ == 0)
{
lean_object* v___x_783_; 
lean_dec(v_a_770_);
lean_dec_ref(v_f_769_);
v___x_783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_783_, 0, v_b_771_);
return v___x_783_;
}
else
{
lean_object* v_fst_784_; 
v_fst_784_ = lean_ctor_get(v_b_771_, 0);
lean_inc(v_fst_784_);
if (lean_obj_tag(v_fst_784_) == 7)
{
lean_object* v_snd_785_; lean_object* v___x_787_; uint8_t v_isShared_788_; uint8_t v_isSharedCheck_793_; 
v_snd_785_ = lean_ctor_get(v_b_771_, 1);
v_isSharedCheck_793_ = !lean_is_exclusive(v_b_771_);
if (v_isSharedCheck_793_ == 0)
{
lean_object* v_unused_794_; 
v_unused_794_ = lean_ctor_get(v_b_771_, 0);
lean_dec(v_unused_794_);
v___x_787_ = v_b_771_;
v_isShared_788_ = v_isSharedCheck_793_;
goto v_resetjp_786_;
}
else
{
lean_inc(v_snd_785_);
lean_dec(v_b_771_);
v___x_787_ = lean_box(0);
v_isShared_788_ = v_isSharedCheck_793_;
goto v_resetjp_786_;
}
v_resetjp_786_:
{
lean_object* v_body_789_; lean_object* v___x_791_; 
v_body_789_ = lean_ctor_get(v_fst_784_, 2);
lean_inc_ref(v_body_789_);
lean_dec_ref_known(v_fst_784_, 3);
if (v_isShared_788_ == 0)
{
lean_ctor_set(v___x_787_, 0, v_body_789_);
v___x_791_ = v___x_787_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_body_789_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v_snd_785_);
v___x_791_ = v_reuseFailAlloc_792_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
v_a_778_ = v___x_791_;
goto v___jp_777_;
}
}
}
else
{
lean_object* v_snd_795_; lean_object* v___x_797_; uint8_t v_isShared_798_; uint8_t v_isSharedCheck_830_; 
v_snd_795_ = lean_ctor_get(v_b_771_, 1);
v_isSharedCheck_830_ = !lean_is_exclusive(v_b_771_);
if (v_isSharedCheck_830_ == 0)
{
lean_object* v_unused_831_; 
v_unused_831_ = lean_ctor_get(v_b_771_, 0);
lean_dec(v_unused_831_);
v___x_797_ = v_b_771_;
v_isShared_798_ = v_isSharedCheck_830_;
goto v_resetjp_796_;
}
else
{
lean_inc(v_snd_795_);
lean_dec(v_b_771_);
v___x_797_ = lean_box(0);
v_isShared_798_ = v_isSharedCheck_830_;
goto v_resetjp_796_;
}
v_resetjp_796_:
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_799_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_784_);
v___x_800_ = l_Lean_Expr_instantiateBetaRevRange(v_fst_784_, v_snd_795_, v_a_770_, v_args_768_);
lean_inc(v___y_775_);
lean_inc_ref(v___y_774_);
lean_inc(v___y_773_);
lean_inc_ref(v___y_772_);
v___x_801_ = lean_whnf(v___x_800_, v___y_772_, v___y_773_, v___y_774_, v___y_775_);
if (lean_obj_tag(v___x_801_) == 0)
{
lean_object* v_a_802_; 
v_a_802_ = lean_ctor_get(v___x_801_, 0);
lean_inc(v_a_802_);
lean_dec_ref_known(v___x_801_, 1);
if (lean_obj_tag(v_a_802_) == 7)
{
lean_object* v_body_803_; lean_object* v___x_805_; 
lean_dec(v_snd_795_);
lean_dec(v_fst_784_);
v_body_803_ = lean_ctor_get(v_a_802_, 2);
lean_inc_ref(v_body_803_);
lean_dec_ref_known(v_a_802_, 3);
lean_inc(v_a_770_);
if (v_isShared_798_ == 0)
{
lean_ctor_set(v___x_797_, 1, v_a_770_);
lean_ctor_set(v___x_797_, 0, v_body_803_);
v___x_805_ = v___x_797_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v_body_803_);
lean_ctor_set(v_reuseFailAlloc_806_, 1, v_a_770_);
v___x_805_ = v_reuseFailAlloc_806_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
v_a_778_ = v___x_805_;
goto v___jp_777_;
}
}
else
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
lean_dec(v_a_802_);
v___x_807_ = lean_unsigned_to_nat(1u);
v___x_808_ = lean_nat_add(v_a_770_, v___x_807_);
lean_inc_ref(v_f_769_);
v___x_809_ = l_Lean_mkAppRange(v_f_769_, v___x_799_, v___x_808_, v_args_768_);
lean_dec(v___x_808_);
v___x_810_ = l_Lean_Meta_throwFunctionExpected___redArg(v___x_809_, v___y_772_, v___y_773_, v___y_774_, v___y_775_);
if (lean_obj_tag(v___x_810_) == 0)
{
lean_object* v___x_812_; 
lean_dec_ref_known(v___x_810_, 1);
if (v_isShared_798_ == 0)
{
v___x_812_ = v___x_797_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v_fst_784_);
lean_ctor_set(v_reuseFailAlloc_813_, 1, v_snd_795_);
v___x_812_ = v_reuseFailAlloc_813_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
v_a_778_ = v___x_812_;
goto v___jp_777_;
}
}
else
{
lean_object* v_a_814_; lean_object* v___x_816_; uint8_t v_isShared_817_; uint8_t v_isSharedCheck_821_; 
lean_del_object(v___x_797_);
lean_dec(v_snd_795_);
lean_dec(v_fst_784_);
lean_dec(v_a_770_);
lean_dec_ref(v_f_769_);
v_a_814_ = lean_ctor_get(v___x_810_, 0);
v_isSharedCheck_821_ = !lean_is_exclusive(v___x_810_);
if (v_isSharedCheck_821_ == 0)
{
v___x_816_ = v___x_810_;
v_isShared_817_ = v_isSharedCheck_821_;
goto v_resetjp_815_;
}
else
{
lean_inc(v_a_814_);
lean_dec(v___x_810_);
v___x_816_ = lean_box(0);
v_isShared_817_ = v_isSharedCheck_821_;
goto v_resetjp_815_;
}
v_resetjp_815_:
{
lean_object* v___x_819_; 
if (v_isShared_817_ == 0)
{
v___x_819_ = v___x_816_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_820_; 
v_reuseFailAlloc_820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_820_, 0, v_a_814_);
v___x_819_ = v_reuseFailAlloc_820_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
return v___x_819_;
}
}
}
}
}
else
{
lean_object* v_a_822_; lean_object* v___x_824_; uint8_t v_isShared_825_; uint8_t v_isSharedCheck_829_; 
lean_del_object(v___x_797_);
lean_dec(v_snd_795_);
lean_dec(v_fst_784_);
lean_dec(v_a_770_);
lean_dec_ref(v_f_769_);
v_a_822_ = lean_ctor_get(v___x_801_, 0);
v_isSharedCheck_829_ = !lean_is_exclusive(v___x_801_);
if (v_isSharedCheck_829_ == 0)
{
v___x_824_ = v___x_801_;
v_isShared_825_ = v_isSharedCheck_829_;
goto v_resetjp_823_;
}
else
{
lean_inc(v_a_822_);
lean_dec(v___x_801_);
v___x_824_ = lean_box(0);
v_isShared_825_ = v_isSharedCheck_829_;
goto v_resetjp_823_;
}
v_resetjp_823_:
{
lean_object* v___x_827_; 
if (v_isShared_825_ == 0)
{
v___x_827_ = v___x_824_;
goto v_reusejp_826_;
}
else
{
lean_object* v_reuseFailAlloc_828_; 
v_reuseFailAlloc_828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_828_, 0, v_a_822_);
v___x_827_ = v_reuseFailAlloc_828_;
goto v_reusejp_826_;
}
v_reusejp_826_:
{
return v___x_827_;
}
}
}
}
}
}
v___jp_777_:
{
lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_779_ = lean_unsigned_to_nat(1u);
v___x_780_ = lean_nat_add(v_a_770_, v___x_779_);
lean_dec(v_a_770_);
v_a_770_ = v___x_780_;
v_b_771_ = v_a_778_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___redArg___boxed(lean_object* v_upperBound_832_, lean_object* v_args_833_, lean_object* v_f_834_, lean_object* v_a_835_, lean_object* v_b_836_, lean_object* v___y_837_, lean_object* v___y_838_, lean_object* v___y_839_, lean_object* v___y_840_, lean_object* v___y_841_){
_start:
{
lean_object* v_res_842_; 
v_res_842_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___redArg(v_upperBound_832_, v_args_833_, v_f_834_, v_a_835_, v_b_836_, v___y_837_, v___y_838_, v___y_839_, v___y_840_);
lean_dec(v___y_840_);
lean_dec_ref(v___y_839_);
lean_dec(v___y_838_);
lean_dec_ref(v___y_837_);
lean_dec_ref(v_args_833_);
lean_dec(v_upperBound_832_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType(lean_object* v_f_843_, lean_object* v_args_844_, lean_object* v_a_845_, lean_object* v_a_846_, lean_object* v_a_847_, lean_object* v_a_848_){
_start:
{
lean_object* v___x_850_; 
lean_inc(v_a_848_);
lean_inc_ref(v_a_847_);
lean_inc(v_a_846_);
lean_inc_ref(v_a_845_);
lean_inc_ref(v_f_843_);
v___x_850_ = lean_infer_type(v_f_843_, v_a_845_, v_a_846_, v_a_847_, v_a_848_);
if (lean_obj_tag(v___x_850_) == 0)
{
lean_object* v_a_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v_a_851_ = lean_ctor_get(v___x_850_, 0);
lean_inc(v_a_851_);
lean_dec_ref_known(v___x_850_, 1);
v___x_852_ = lean_array_get_size(v_args_844_);
v___x_853_ = lean_unsigned_to_nat(0u);
v___x_854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_854_, 0, v_a_851_);
lean_ctor_set(v___x_854_, 1, v___x_853_);
v___x_855_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___redArg(v___x_852_, v_args_844_, v_f_843_, v___x_853_, v___x_854_, v_a_845_, v_a_846_, v_a_847_, v_a_848_);
if (lean_obj_tag(v___x_855_) == 0)
{
lean_object* v_a_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_866_; 
v_a_856_ = lean_ctor_get(v___x_855_, 0);
v_isSharedCheck_866_ = !lean_is_exclusive(v___x_855_);
if (v_isSharedCheck_866_ == 0)
{
v___x_858_ = v___x_855_;
v_isShared_859_ = v_isSharedCheck_866_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_a_856_);
lean_dec(v___x_855_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_866_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v_fst_860_; lean_object* v_snd_861_; lean_object* v___x_862_; lean_object* v___x_864_; 
v_fst_860_ = lean_ctor_get(v_a_856_, 0);
lean_inc(v_fst_860_);
v_snd_861_ = lean_ctor_get(v_a_856_, 1);
lean_inc(v_snd_861_);
lean_dec(v_a_856_);
v___x_862_ = l_Lean_Expr_instantiateBetaRevRange(v_fst_860_, v_snd_861_, v___x_852_, v_args_844_);
lean_dec(v_snd_861_);
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 0, v___x_862_);
v___x_864_ = v___x_858_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v___x_862_);
v___x_864_ = v_reuseFailAlloc_865_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
return v___x_864_;
}
}
}
else
{
lean_object* v_a_867_; lean_object* v___x_869_; uint8_t v_isShared_870_; uint8_t v_isSharedCheck_874_; 
v_a_867_ = lean_ctor_get(v___x_855_, 0);
v_isSharedCheck_874_ = !lean_is_exclusive(v___x_855_);
if (v_isSharedCheck_874_ == 0)
{
v___x_869_ = v___x_855_;
v_isShared_870_ = v_isSharedCheck_874_;
goto v_resetjp_868_;
}
else
{
lean_inc(v_a_867_);
lean_dec(v___x_855_);
v___x_869_ = lean_box(0);
v_isShared_870_ = v_isSharedCheck_874_;
goto v_resetjp_868_;
}
v_resetjp_868_:
{
lean_object* v___x_872_; 
if (v_isShared_870_ == 0)
{
v___x_872_ = v___x_869_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v_a_867_);
v___x_872_ = v_reuseFailAlloc_873_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
return v___x_872_;
}
}
}
}
else
{
lean_dec_ref(v_f_843_);
return v___x_850_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType___boxed(lean_object* v_f_875_, lean_object* v_args_876_, lean_object* v_a_877_, lean_object* v_a_878_, lean_object* v_a_879_, lean_object* v_a_880_, lean_object* v_a_881_){
_start:
{
lean_object* v_res_882_; 
v_res_882_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType(v_f_875_, v_args_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_);
lean_dec(v_a_880_);
lean_dec_ref(v_a_879_);
lean_dec(v_a_878_);
lean_dec_ref(v_a_877_);
lean_dec_ref(v_args_876_);
return v_res_882_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0(lean_object* v_upperBound_883_, lean_object* v_args_884_, lean_object* v_f_885_, lean_object* v_inst_886_, lean_object* v_R_887_, lean_object* v_a_888_, lean_object* v_b_889_, lean_object* v_c_890_, lean_object* v___y_891_, lean_object* v___y_892_, lean_object* v___y_893_, lean_object* v___y_894_){
_start:
{
lean_object* v___x_896_; 
v___x_896_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___redArg(v_upperBound_883_, v_args_884_, v_f_885_, v_a_888_, v_b_889_, v___y_891_, v___y_892_, v___y_893_, v___y_894_);
return v___x_896_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0___boxed(lean_object* v_upperBound_897_, lean_object* v_args_898_, lean_object* v_f_899_, lean_object* v_inst_900_, lean_object* v_R_901_, lean_object* v_a_902_, lean_object* v_b_903_, lean_object* v_c_904_, lean_object* v___y_905_, lean_object* v___y_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_){
_start:
{
lean_object* v_res_910_; 
v_res_910_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferAppType_spec__0(v_upperBound_897_, v_args_898_, v_f_899_, v_inst_900_, v_R_901_, v_a_902_, v_b_903_, v_c_904_, v___y_905_, v___y_906_, v___y_907_, v___y_908_);
lean_dec(v___y_908_);
lean_dec_ref(v___y_907_);
lean_dec(v___y_906_);
lean_dec_ref(v___y_905_);
lean_dec_ref(v_args_898_);
lean_dec(v_upperBound_897_);
return v_res_910_;
}
}
static lean_object* _init_l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1(void){
_start:
{
lean_object* v___x_912_; lean_object* v___x_913_; 
v___x_912_ = ((lean_object*)(l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__0));
v___x_913_ = l_Lean_stringToMessageData(v___x_912_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(lean_object* v_constName_914_, lean_object* v_us_915_, lean_object* v_a_916_, lean_object* v_a_917_, lean_object* v_a_918_, lean_object* v_a_919_){
_start:
{
lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
v___x_921_ = lean_obj_once(&l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1, &l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1_once, _init_l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1);
v___x_922_ = l_Lean_mkConst(v_constName_914_, v_us_915_);
v___x_923_ = l_Lean_MessageData_ofExpr(v___x_922_);
v___x_924_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_924_, 0, v___x_921_);
lean_ctor_set(v___x_924_, 1, v___x_923_);
v___x_925_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_924_, v_a_916_, v_a_917_, v_a_918_, v_a_919_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___boxed(lean_object* v_constName_926_, lean_object* v_us_927_, lean_object* v_a_928_, lean_object* v_a_929_, lean_object* v_a_930_, lean_object* v_a_931_, lean_object* v_a_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(v_constName_926_, v_us_927_, v_a_928_, v_a_929_, v_a_930_, v_a_931_);
lean_dec(v_a_931_);
lean_dec_ref(v_a_930_);
lean_dec(v_a_929_);
lean_dec_ref(v_a_928_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels(lean_object* v_00_u03b1_934_, lean_object* v_constName_935_, lean_object* v_us_936_, lean_object* v_a_937_, lean_object* v_a_938_, lean_object* v_a_939_, lean_object* v_a_940_){
_start:
{
lean_object* v___x_942_; 
v___x_942_ = l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(v_constName_935_, v_us_936_, v_a_937_, v_a_938_, v_a_939_, v_a_940_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___boxed(lean_object* v_00_u03b1_943_, lean_object* v_constName_944_, lean_object* v_us_945_, lean_object* v_a_946_, lean_object* v_a_947_, lean_object* v_a_948_, lean_object* v_a_949_, lean_object* v_a_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = l_Lean_Meta_throwIncorrectNumberOfLevels(v_00_u03b1_943_, v_constName_944_, v_us_945_, v_a_946_, v_a_947_, v_a_948_, v_a_949_);
lean_dec(v_a_949_);
lean_dec_ref(v_a_948_);
lean_dec(v_a_947_);
lean_dec_ref(v_a_946_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_ref_952_, lean_object* v_msg_953_, lean_object* v___y_954_, lean_object* v___y_955_, lean_object* v___y_956_, lean_object* v___y_957_){
_start:
{
lean_object* v_toCold_959_; lean_object* v_currRecDepth_960_; lean_object* v_ref_961_; uint16_t v_optionFlags_962_; uint8_t v_suppressElabErrors_963_; uint8_t v_checkDeprecated_964_; uint8_t v_isRecordingDeps_965_; lean_object* v_ref_966_; lean_object* v___x_967_; lean_object* v___x_968_; 
v_toCold_959_ = lean_ctor_get(v___y_956_, 0);
v_currRecDepth_960_ = lean_ctor_get(v___y_956_, 1);
v_ref_961_ = lean_ctor_get(v___y_956_, 2);
v_optionFlags_962_ = lean_ctor_get_uint16(v___y_956_, sizeof(void*)*3);
v_suppressElabErrors_963_ = lean_ctor_get_uint8(v___y_956_, sizeof(void*)*3 + 2);
v_checkDeprecated_964_ = lean_ctor_get_uint8(v___y_956_, sizeof(void*)*3 + 3);
v_isRecordingDeps_965_ = lean_ctor_get_uint8(v___y_956_, sizeof(void*)*3 + 4);
v_ref_966_ = l_Lean_replaceRef(v_ref_952_, v_ref_961_);
lean_inc(v_currRecDepth_960_);
lean_inc_ref(v_toCold_959_);
v___x_967_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_967_, 0, v_toCold_959_);
lean_ctor_set(v___x_967_, 1, v_currRecDepth_960_);
lean_ctor_set(v___x_967_, 2, v_ref_966_);
lean_ctor_set_uint16(v___x_967_, sizeof(void*)*3, v_optionFlags_962_);
lean_ctor_set_uint8(v___x_967_, sizeof(void*)*3 + 2, v_suppressElabErrors_963_);
lean_ctor_set_uint8(v___x_967_, sizeof(void*)*3 + 3, v_checkDeprecated_964_);
lean_ctor_set_uint8(v___x_967_, sizeof(void*)*3 + 4, v_isRecordingDeps_965_);
v___x_968_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v_msg_953_, v___y_954_, v___y_955_, v___x_967_, v___y_957_);
lean_dec_ref_known(v___x_967_, 3);
return v___x_968_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v_ref_969_, lean_object* v_msg_970_, lean_object* v___y_971_, lean_object* v___y_972_, lean_object* v___y_973_, lean_object* v___y_974_, lean_object* v___y_975_){
_start:
{
lean_object* v_res_976_; 
v_res_976_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(v_ref_969_, v_msg_970_, v___y_971_, v___y_972_, v___y_973_, v___y_974_);
lean_dec(v___y_974_);
lean_dec_ref(v___y_973_);
lean_dec(v___y_972_);
lean_dec_ref(v___y_971_);
lean_dec(v_ref_969_);
return v_res_976_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_977_; 
v___x_977_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_977_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1(void){
_start:
{
lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_978_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0);
v___x_979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_979_, 0, v___x_978_);
return v___x_979_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2(void){
_start:
{
lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; 
v___x_980_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1);
v___x_981_ = lean_unsigned_to_nat(0u);
v___x_982_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_982_, 0, v___x_981_);
lean_ctor_set(v___x_982_, 1, v___x_981_);
lean_ctor_set(v___x_982_, 2, v___x_981_);
lean_ctor_set(v___x_982_, 3, v___x_981_);
lean_ctor_set(v___x_982_, 4, v___x_980_);
lean_ctor_set(v___x_982_, 5, v___x_980_);
lean_ctor_set(v___x_982_, 6, v___x_980_);
lean_ctor_set(v___x_982_, 7, v___x_980_);
lean_ctor_set(v___x_982_, 8, v___x_980_);
lean_ctor_set(v___x_982_, 9, v___x_980_);
lean_ctor_set(v___x_982_, 10, v___x_980_);
return v___x_982_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3(void){
_start:
{
lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_983_ = lean_unsigned_to_nat(32u);
v___x_984_ = lean_mk_empty_array_with_capacity(v___x_983_);
v___x_985_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_985_, 0, v___x_984_);
return v___x_985_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4(void){
_start:
{
size_t v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; 
v___x_986_ = ((size_t)5ULL);
v___x_987_ = lean_unsigned_to_nat(0u);
v___x_988_ = lean_unsigned_to_nat(32u);
v___x_989_ = lean_mk_empty_array_with_capacity(v___x_988_);
v___x_990_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3);
v___x_991_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_991_, 0, v___x_990_);
lean_ctor_set(v___x_991_, 1, v___x_989_);
lean_ctor_set(v___x_991_, 2, v___x_987_);
lean_ctor_set(v___x_991_, 3, v___x_987_);
lean_ctor_set_usize(v___x_991_, 4, v___x_986_);
return v___x_991_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5(void){
_start:
{
lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_992_ = lean_box(1);
v___x_993_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4);
v___x_994_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1);
v___x_995_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_995_, 0, v___x_994_);
lean_ctor_set(v___x_995_, 1, v___x_993_);
lean_ctor_set(v___x_995_, 2, v___x_992_);
return v___x_995_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7(void){
_start:
{
lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_997_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__6));
v___x_998_ = l_Lean_stringToMessageData(v___x_997_);
return v___x_998_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9(void){
_start:
{
lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_1000_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__8));
v___x_1001_ = l_Lean_stringToMessageData(v___x_1000_);
return v___x_1001_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11(void){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_1003_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__10));
v___x_1004_ = l_Lean_stringToMessageData(v___x_1003_);
return v___x_1004_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13(void){
_start:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1006_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__12));
v___x_1007_ = l_Lean_stringToMessageData(v___x_1006_);
return v___x_1007_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15(void){
_start:
{
lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_1009_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__14));
v___x_1010_ = l_Lean_stringToMessageData(v___x_1009_);
return v___x_1010_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17(void){
_start:
{
lean_object* v___x_1012_; lean_object* v___x_1013_; 
v___x_1012_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__16));
v___x_1013_ = l_Lean_stringToMessageData(v___x_1012_);
return v___x_1013_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19(void){
_start:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1015_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__18));
v___x_1016_ = l_Lean_stringToMessageData(v___x_1015_);
return v___x_1016_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21(void){
_start:
{
lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1018_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__20));
v___x_1019_ = l_Lean_stringToMessageData(v___x_1018_);
return v___x_1019_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23(void){
_start:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1021_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__22));
v___x_1022_ = l_Lean_stringToMessageData(v___x_1021_);
return v___x_1022_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25(void){
_start:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__24));
v___x_1025_ = l_Lean_stringToMessageData(v___x_1024_);
return v___x_1025_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27(void){
_start:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1027_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__26));
v___x_1028_ = l_Lean_stringToMessageData(v___x_1027_);
return v___x_1028_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(lean_object* v_msg_1029_, lean_object* v_declHint_1030_, lean_object* v___y_1031_){
_start:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v_env_1035_; uint8_t v___x_1036_; 
v___x_1033_ = lean_box(0);
v___x_1034_ = lean_st_ref_get(v___y_1031_);
v_env_1035_ = lean_ctor_get(v___x_1034_, 0);
lean_inc_ref(v_env_1035_);
lean_dec(v___x_1034_);
v___x_1036_ = l_Lean_Name_isAnonymous(v_declHint_1030_);
if (v___x_1036_ == 0)
{
uint8_t v_isExporting_1037_; 
v_isExporting_1037_ = lean_ctor_get_uint8(v_env_1035_, sizeof(void*)*13);
if (v_isExporting_1037_ == 0)
{
lean_object* v___x_1038_; 
lean_dec_ref(v_env_1035_);
lean_dec(v_declHint_1030_);
v___x_1038_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1038_, 0, v_msg_1029_);
return v___x_1038_;
}
else
{
lean_object* v___x_1039_; uint8_t v___x_1040_; 
lean_inc_ref(v_env_1035_);
v___x_1039_ = l_Lean_Environment_setExporting(v_env_1035_, v___x_1036_);
lean_inc(v_declHint_1030_);
lean_inc_ref(v___x_1039_);
v___x_1040_ = l_Lean_Environment_contains(v___x_1039_, v_declHint_1030_, v_isExporting_1037_);
if (v___x_1040_ == 0)
{
lean_object* v___x_1041_; 
lean_dec_ref(v___x_1039_);
lean_dec_ref(v_env_1035_);
lean_dec(v_declHint_1030_);
v___x_1041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1041_, 0, v_msg_1029_);
return v___x_1041_;
}
else
{
lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v_c_1047_; lean_object* v___x_1048_; 
v___x_1042_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2);
v___x_1043_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5);
v___x_1044_ = l_Lean_Options_empty;
lean_inc_ref(v___x_1039_);
v___x_1045_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1039_);
lean_ctor_set(v___x_1045_, 1, v___x_1042_);
lean_ctor_set(v___x_1045_, 2, v___x_1043_);
lean_ctor_set(v___x_1045_, 3, v___x_1044_);
lean_inc(v_declHint_1030_);
v___x_1046_ = l_Lean_MessageData_ofConstName(v_declHint_1030_, v___x_1036_);
v_c_1047_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_1047_, 0, v___x_1045_);
lean_ctor_set(v_c_1047_, 1, v___x_1046_);
v___x_1048_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_1039_, v_declHint_1030_);
lean_dec_ref(v___x_1039_);
if (lean_obj_tag(v___x_1048_) == 0)
{
lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; 
lean_dec_ref(v_env_1035_);
lean_dec(v_declHint_1030_);
v___x_1049_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7);
v___x_1050_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1050_, 0, v___x_1049_);
lean_ctor_set(v___x_1050_, 1, v_c_1047_);
v___x_1051_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9);
v___x_1052_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1052_, 0, v___x_1050_);
lean_ctor_set(v___x_1052_, 1, v___x_1051_);
v___x_1053_ = l_Lean_MessageData_note(v___x_1052_);
v___x_1054_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1054_, 0, v_msg_1029_);
lean_ctor_set(v___x_1054_, 1, v___x_1053_);
v___x_1055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1055_, 0, v___x_1054_);
return v___x_1055_;
}
else
{
lean_object* v_val_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1109_; 
v_val_1056_ = lean_ctor_get(v___x_1048_, 0);
v_isSharedCheck_1109_ = !lean_is_exclusive(v___x_1048_);
if (v_isSharedCheck_1109_ == 0)
{
v___x_1058_ = v___x_1048_;
v_isShared_1059_ = v_isSharedCheck_1109_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_val_1056_);
lean_dec(v___x_1048_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1109_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v___x_1060_; lean_object* v_modules_1061_; lean_object* v_moduleNames_1062_; lean_object* v_mod_1063_; uint8_t v___x_1078_; 
v___x_1060_ = l_Lean_Environment_header(v_env_1035_);
lean_dec_ref(v_env_1035_);
v_modules_1061_ = lean_ctor_get(v___x_1060_, 3);
lean_inc_ref(v_modules_1061_);
v_moduleNames_1062_ = lean_ctor_get(v___x_1060_, 4);
lean_inc_ref(v_moduleNames_1062_);
lean_dec_ref(v___x_1060_);
v_mod_1063_ = lean_array_get(v___x_1033_, v_moduleNames_1062_, v_val_1056_);
lean_dec_ref(v_moduleNames_1062_);
v___x_1078_ = l_Lean_isPrivateName(v_declHint_1030_);
lean_dec(v_declHint_1030_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1079_; uint8_t v___x_1080_; 
v___x_1079_ = lean_array_get_size(v_modules_1061_);
v___x_1080_ = lean_nat_dec_lt(v_val_1056_, v___x_1079_);
if (v___x_1080_ == 0)
{
lean_dec_ref(v_modules_1061_);
lean_dec(v_val_1056_);
goto v___jp_1064_;
}
else
{
lean_object* v___x_1081_; lean_object* v_toImport_1082_; uint8_t v_isExported_1083_; 
v___x_1081_ = lean_array_fget(v_modules_1061_, v_val_1056_);
lean_dec(v_val_1056_);
lean_dec_ref(v_modules_1061_);
v_toImport_1082_ = lean_ctor_get(v___x_1081_, 0);
lean_inc_ref(v_toImport_1082_);
lean_dec(v___x_1081_);
v_isExported_1083_ = lean_ctor_get_uint8(v_toImport_1082_, sizeof(void*)*1 + 1);
lean_dec_ref(v_toImport_1082_);
if (v_isExported_1083_ == 0)
{
goto v___jp_1064_;
}
else
{
lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; 
lean_del_object(v___x_1058_);
v___x_1084_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17);
v___x_1085_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1084_);
lean_ctor_set(v___x_1085_, 1, v_c_1047_);
v___x_1086_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19);
v___x_1087_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1087_, 0, v___x_1085_);
lean_ctor_set(v___x_1087_, 1, v___x_1086_);
v___x_1088_ = l_Lean_MessageData_ofName(v_mod_1063_);
lean_inc_ref(v___x_1088_);
v___x_1089_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1089_, 0, v___x_1087_);
lean_ctor_set(v___x_1089_, 1, v___x_1088_);
v___x_1090_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21);
v___x_1091_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1091_, 0, v___x_1089_);
lean_ctor_set(v___x_1091_, 1, v___x_1090_);
v___x_1092_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1091_);
lean_ctor_set(v___x_1092_, 1, v___x_1088_);
v___x_1093_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23);
v___x_1094_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1094_, 0, v___x_1092_);
lean_ctor_set(v___x_1094_, 1, v___x_1093_);
v___x_1095_ = l_Lean_MessageData_note(v___x_1094_);
v___x_1096_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1096_, 0, v_msg_1029_);
lean_ctor_set(v___x_1096_, 1, v___x_1095_);
v___x_1097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1097_, 0, v___x_1096_);
return v___x_1097_;
}
}
}
else
{
lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
lean_dec_ref(v_modules_1061_);
lean_del_object(v___x_1058_);
lean_dec(v_val_1056_);
v___x_1098_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7);
v___x_1099_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1098_);
lean_ctor_set(v___x_1099_, 1, v_c_1047_);
v___x_1100_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25);
v___x_1101_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1101_, 0, v___x_1099_);
lean_ctor_set(v___x_1101_, 1, v___x_1100_);
v___x_1102_ = l_Lean_MessageData_ofName(v_mod_1063_);
v___x_1103_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1101_);
lean_ctor_set(v___x_1103_, 1, v___x_1102_);
v___x_1104_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27);
v___x_1105_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1105_, 0, v___x_1103_);
lean_ctor_set(v___x_1105_, 1, v___x_1104_);
v___x_1106_ = l_Lean_MessageData_note(v___x_1105_);
v___x_1107_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1107_, 0, v_msg_1029_);
lean_ctor_set(v___x_1107_, 1, v___x_1106_);
v___x_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1108_, 0, v___x_1107_);
return v___x_1108_;
}
v___jp_1064_:
{
lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1076_; 
v___x_1065_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11);
v___x_1066_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
lean_ctor_set(v___x_1066_, 1, v_c_1047_);
v___x_1067_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13);
v___x_1068_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1068_, 0, v___x_1066_);
lean_ctor_set(v___x_1068_, 1, v___x_1067_);
v___x_1069_ = l_Lean_MessageData_ofName(v_mod_1063_);
v___x_1070_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1068_);
lean_ctor_set(v___x_1070_, 1, v___x_1069_);
v___x_1071_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15);
v___x_1072_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1072_, 0, v___x_1070_);
lean_ctor_set(v___x_1072_, 1, v___x_1071_);
v___x_1073_ = l_Lean_MessageData_note(v___x_1072_);
v___x_1074_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1074_, 0, v_msg_1029_);
lean_ctor_set(v___x_1074_, 1, v___x_1073_);
if (v_isShared_1059_ == 0)
{
lean_ctor_set_tag(v___x_1058_, 0);
lean_ctor_set(v___x_1058_, 0, v___x_1074_);
v___x_1076_ = v___x_1058_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v___x_1074_);
v___x_1076_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
return v___x_1076_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1110_; 
lean_dec_ref(v_env_1035_);
lean_dec(v_declHint_1030_);
v___x_1110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1110_, 0, v_msg_1029_);
return v___x_1110_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___boxed(lean_object* v_msg_1111_, lean_object* v_declHint_1112_, lean_object* v___y_1113_, lean_object* v___y_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(v_msg_1111_, v_declHint_1112_, v___y_1113_);
lean_dec(v___y_1113_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object* v_msg_1116_, lean_object* v_declHint_1117_, lean_object* v___y_1118_, lean_object* v___y_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_){
_start:
{
lean_object* v___x_1123_; lean_object* v_a_1124_; lean_object* v___x_1126_; uint8_t v_isShared_1127_; uint8_t v_isSharedCheck_1133_; 
v___x_1123_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(v_msg_1116_, v_declHint_1117_, v___y_1121_);
v_a_1124_ = lean_ctor_get(v___x_1123_, 0);
v_isSharedCheck_1133_ = !lean_is_exclusive(v___x_1123_);
if (v_isSharedCheck_1133_ == 0)
{
v___x_1126_ = v___x_1123_;
v_isShared_1127_ = v_isSharedCheck_1133_;
goto v_resetjp_1125_;
}
else
{
lean_inc(v_a_1124_);
lean_dec(v___x_1123_);
v___x_1126_ = lean_box(0);
v_isShared_1127_ = v_isSharedCheck_1133_;
goto v_resetjp_1125_;
}
v_resetjp_1125_:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1131_; 
v___x_1128_ = l_Lean_unknownIdentifierMessageTag;
v___x_1129_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1129_, 0, v___x_1128_);
lean_ctor_set(v___x_1129_, 1, v_a_1124_);
if (v_isShared_1127_ == 0)
{
lean_ctor_set(v___x_1126_, 0, v___x_1129_);
v___x_1131_ = v___x_1126_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1132_; 
v_reuseFailAlloc_1132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1132_, 0, v___x_1129_);
v___x_1131_ = v_reuseFailAlloc_1132_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
return v___x_1131_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3___boxed(lean_object* v_msg_1134_, lean_object* v_declHint_1135_, lean_object* v___y_1136_, lean_object* v___y_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_){
_start:
{
lean_object* v_res_1141_; 
v_res_1141_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3(v_msg_1134_, v_declHint_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_);
lean_dec(v___y_1139_);
lean_dec_ref(v___y_1138_);
lean_dec(v___y_1137_);
lean_dec_ref(v___y_1136_);
return v_res_1141_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_ref_1142_, lean_object* v_msg_1143_, lean_object* v_declHint_1144_, lean_object* v___y_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_, lean_object* v___y_1148_){
_start:
{
lean_object* v___x_1150_; lean_object* v_a_1151_; lean_object* v___x_1152_; 
v___x_1150_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3(v_msg_1143_, v_declHint_1144_, v___y_1145_, v___y_1146_, v___y_1147_, v___y_1148_);
v_a_1151_ = lean_ctor_get(v___x_1150_, 0);
lean_inc(v_a_1151_);
lean_dec_ref(v___x_1150_);
v___x_1152_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(v_ref_1142_, v_a_1151_, v___y_1145_, v___y_1146_, v___y_1147_, v___y_1148_);
return v___x_1152_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_ref_1153_, lean_object* v_msg_1154_, lean_object* v_declHint_1155_, lean_object* v___y_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_, lean_object* v___y_1159_, lean_object* v___y_1160_){
_start:
{
lean_object* v_res_1161_; 
v_res_1161_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_1153_, v_msg_1154_, v_declHint_1155_, v___y_1156_, v___y_1157_, v___y_1158_, v___y_1159_);
lean_dec(v___y_1159_);
lean_dec_ref(v___y_1158_);
lean_dec(v___y_1157_);
lean_dec_ref(v___y_1156_);
lean_dec(v_ref_1153_);
return v_res_1161_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; 
v___x_1163_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__0));
v___x_1164_ = l_Lean_stringToMessageData(v___x_1163_);
return v___x_1164_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_1166_; lean_object* v___x_1167_; 
v___x_1166_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__2));
v___x_1167_ = l_Lean_stringToMessageData(v___x_1166_);
return v___x_1167_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(lean_object* v_ref_1168_, lean_object* v_constName_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_){
_start:
{
lean_object* v___x_1175_; uint8_t v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; 
v___x_1175_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1);
v___x_1176_ = 0;
lean_inc(v_constName_1169_);
v___x_1177_ = l_Lean_MessageData_ofConstName(v_constName_1169_, v___x_1176_);
v___x_1178_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1178_, 0, v___x_1175_);
lean_ctor_set(v___x_1178_, 1, v___x_1177_);
v___x_1179_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3);
v___x_1180_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1178_);
lean_ctor_set(v___x_1180_, 1, v___x_1179_);
v___x_1181_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_1168_, v___x_1180_, v_constName_1169_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_);
return v___x_1181_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_ref_1182_, lean_object* v_constName_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_, lean_object* v___y_1188_){
_start:
{
lean_object* v_res_1189_; 
v_res_1189_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(v_ref_1182_, v_constName_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
lean_dec(v___y_1187_);
lean_dec_ref(v___y_1186_);
lean_dec(v___y_1185_);
lean_dec_ref(v___y_1184_);
lean_dec(v_ref_1182_);
return v_res_1189_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(lean_object* v_constName_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_){
_start:
{
lean_object* v_ref_1196_; lean_object* v___x_1197_; 
v_ref_1196_ = lean_ctor_get(v___y_1193_, 2);
v___x_1197_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(v_ref_1196_, v_constName_1190_, v___y_1191_, v___y_1192_, v___y_1193_, v___y_1194_);
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg___boxed(lean_object* v_constName_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_){
_start:
{
lean_object* v_res_1204_; 
v_res_1204_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(v_constName_1198_, v___y_1199_, v___y_1200_, v___y_1201_, v___y_1202_);
lean_dec(v___y_1202_);
lean_dec_ref(v___y_1201_);
lean_dec(v___y_1200_);
lean_dec_ref(v___y_1199_);
return v_res_1204_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(lean_object* v_constName_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_){
_start:
{
lean_object* v___x_1211_; lean_object* v_env_1212_; uint8_t v___x_1213_; lean_object* v___x_1214_; 
v___x_1211_ = lean_st_ref_get(v___y_1209_);
v_env_1212_ = lean_ctor_get(v___x_1211_, 0);
lean_inc_ref(v_env_1212_);
lean_dec(v___x_1211_);
v___x_1213_ = 0;
lean_inc(v_constName_1205_);
v___x_1214_ = l_Lean_Environment_findConstVal_x3f(v_env_1212_, v_constName_1205_, v___x_1213_);
if (lean_obj_tag(v___x_1214_) == 0)
{
lean_object* v___x_1215_; 
v___x_1215_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(v_constName_1205_, v___y_1206_, v___y_1207_, v___y_1208_, v___y_1209_);
return v___x_1215_;
}
else
{
lean_object* v_val_1216_; lean_object* v___x_1218_; uint8_t v_isShared_1219_; uint8_t v_isSharedCheck_1223_; 
lean_dec(v_constName_1205_);
v_val_1216_ = lean_ctor_get(v___x_1214_, 0);
v_isSharedCheck_1223_ = !lean_is_exclusive(v___x_1214_);
if (v_isSharedCheck_1223_ == 0)
{
v___x_1218_ = v___x_1214_;
v_isShared_1219_ = v_isSharedCheck_1223_;
goto v_resetjp_1217_;
}
else
{
lean_inc(v_val_1216_);
lean_dec(v___x_1214_);
v___x_1218_ = lean_box(0);
v_isShared_1219_ = v_isSharedCheck_1223_;
goto v_resetjp_1217_;
}
v_resetjp_1217_:
{
lean_object* v___x_1221_; 
if (v_isShared_1219_ == 0)
{
lean_ctor_set_tag(v___x_1218_, 0);
v___x_1221_ = v___x_1218_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v_val_1216_);
v___x_1221_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
return v___x_1221_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0___boxed(lean_object* v_constName_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(v_constName_1224_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_);
lean_dec(v___y_1228_);
lean_dec_ref(v___y_1227_);
lean_dec(v___y_1226_);
lean_dec_ref(v___y_1225_);
return v_res_1230_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(lean_object* v_c_1231_, lean_object* v_us_1232_, lean_object* v_a_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_){
_start:
{
lean_object* v___x_1238_; 
lean_inc(v_c_1231_);
v___x_1238_ = l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(v_c_1231_, v_a_1233_, v_a_1234_, v_a_1235_, v_a_1236_);
if (lean_obj_tag(v___x_1238_) == 0)
{
lean_object* v_a_1239_; lean_object* v_levelParams_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; uint8_t v___x_1243_; 
v_a_1239_ = lean_ctor_get(v___x_1238_, 0);
lean_inc(v_a_1239_);
lean_dec_ref_known(v___x_1238_, 1);
v_levelParams_1240_ = lean_ctor_get(v_a_1239_, 1);
v___x_1241_ = l_List_lengthTR___redArg(v_levelParams_1240_);
v___x_1242_ = l_List_lengthTR___redArg(v_us_1232_);
v___x_1243_ = lean_nat_dec_eq(v___x_1241_, v___x_1242_);
lean_dec(v___x_1242_);
lean_dec(v___x_1241_);
if (v___x_1243_ == 0)
{
lean_object* v___x_1244_; 
lean_dec(v_a_1239_);
v___x_1244_ = l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(v_c_1231_, v_us_1232_, v_a_1233_, v_a_1234_, v_a_1235_, v_a_1236_);
return v___x_1244_;
}
else
{
lean_object* v___x_1245_; 
lean_dec(v_c_1231_);
v___x_1245_ = l_Lean_Core_instantiateTypeLevelParams___redArg(v_a_1239_, v_us_1232_, v_a_1236_);
return v___x_1245_;
}
}
else
{
lean_object* v_a_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1253_; 
lean_dec(v_us_1232_);
lean_dec(v_c_1231_);
v_a_1246_ = lean_ctor_get(v___x_1238_, 0);
v_isSharedCheck_1253_ = !lean_is_exclusive(v___x_1238_);
if (v_isSharedCheck_1253_ == 0)
{
v___x_1248_ = v___x_1238_;
v_isShared_1249_ = v_isSharedCheck_1253_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_a_1246_);
lean_dec(v___x_1238_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1253_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v___x_1251_; 
if (v_isShared_1249_ == 0)
{
v___x_1251_ = v___x_1248_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1252_; 
v_reuseFailAlloc_1252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1252_, 0, v_a_1246_);
v___x_1251_ = v_reuseFailAlloc_1252_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
return v___x_1251_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType___boxed(lean_object* v_c_1254_, lean_object* v_us_1255_, lean_object* v_a_1256_, lean_object* v_a_1257_, lean_object* v_a_1258_, lean_object* v_a_1259_, lean_object* v_a_1260_){
_start:
{
lean_object* v_res_1261_; 
v_res_1261_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_c_1254_, v_us_1255_, v_a_1256_, v_a_1257_, v_a_1258_, v_a_1259_);
lean_dec(v_a_1259_);
lean_dec_ref(v_a_1258_);
lean_dec(v_a_1257_);
lean_dec_ref(v_a_1256_);
return v_res_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0(lean_object* v_00_u03b1_1262_, lean_object* v_constName_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_, lean_object* v___y_1267_){
_start:
{
lean_object* v___x_1269_; 
v___x_1269_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(v_constName_1263_, v___y_1264_, v___y_1265_, v___y_1266_, v___y_1267_);
return v___x_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___boxed(lean_object* v_00_u03b1_1270_, lean_object* v_constName_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_){
_start:
{
lean_object* v_res_1277_; 
v_res_1277_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0(v_00_u03b1_1270_, v_constName_1271_, v___y_1272_, v___y_1273_, v___y_1274_, v___y_1275_);
lean_dec(v___y_1275_);
lean_dec_ref(v___y_1274_);
lean_dec(v___y_1273_);
lean_dec_ref(v___y_1272_);
return v_res_1277_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_1278_, lean_object* v_ref_1279_, lean_object* v_constName_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_){
_start:
{
lean_object* v___x_1286_; 
v___x_1286_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(v_ref_1279_, v_constName_1280_, v___y_1281_, v___y_1282_, v___y_1283_, v___y_1284_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_1287_, lean_object* v_ref_1288_, lean_object* v_constName_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_){
_start:
{
lean_object* v_res_1295_; 
v_res_1295_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1(v_00_u03b1_1287_, v_ref_1288_, v_constName_1289_, v___y_1290_, v___y_1291_, v___y_1292_, v___y_1293_);
lean_dec(v___y_1293_);
lean_dec_ref(v___y_1292_);
lean_dec(v___y_1291_);
lean_dec_ref(v___y_1290_);
lean_dec(v_ref_1288_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_1296_, lean_object* v_ref_1297_, lean_object* v_msg_1298_, lean_object* v_declHint_1299_, lean_object* v___y_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_){
_start:
{
lean_object* v___x_1305_; 
v___x_1305_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_1297_, v_msg_1298_, v_declHint_1299_, v___y_1300_, v___y_1301_, v___y_1302_, v___y_1303_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_1306_, lean_object* v_ref_1307_, lean_object* v_msg_1308_, lean_object* v_declHint_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_){
_start:
{
lean_object* v_res_1315_; 
v_res_1315_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_1306_, v_ref_1307_, v_msg_1308_, v_declHint_1309_, v___y_1310_, v___y_1311_, v___y_1312_, v___y_1313_);
lean_dec(v___y_1313_);
lean_dec_ref(v___y_1312_);
lean_dec(v___y_1311_);
lean_dec_ref(v___y_1310_);
lean_dec(v_ref_1307_);
return v_res_1315_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(lean_object* v_msg_1316_, lean_object* v_declHint_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_){
_start:
{
lean_object* v___x_1323_; 
v___x_1323_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(v_msg_1316_, v_declHint_1317_, v___y_1321_);
return v___x_1323_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___boxed(lean_object* v_msg_1324_, lean_object* v_declHint_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_, lean_object* v___y_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_){
_start:
{
lean_object* v_res_1331_; 
v_res_1331_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(v_msg_1324_, v_declHint_1325_, v___y_1326_, v___y_1327_, v___y_1328_, v___y_1329_);
lean_dec(v___y_1329_);
lean_dec_ref(v___y_1328_);
lean_dec(v___y_1327_);
lean_dec_ref(v___y_1326_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b1_1332_, lean_object* v_ref_1333_, lean_object* v_msg_1334_, lean_object* v___y_1335_, lean_object* v___y_1336_, lean_object* v___y_1337_, lean_object* v___y_1338_){
_start:
{
lean_object* v___x_1340_; 
v___x_1340_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(v_ref_1333_, v_msg_1334_, v___y_1335_, v___y_1336_, v___y_1337_, v___y_1338_);
return v___x_1340_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___boxed(lean_object* v_00_u03b1_1341_, lean_object* v_ref_1342_, lean_object* v_msg_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_, lean_object* v___y_1348_){
_start:
{
lean_object* v_res_1349_; 
v_res_1349_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4(v_00_u03b1_1341_, v_ref_1342_, v_msg_1343_, v___y_1344_, v___y_1345_, v___y_1346_, v___y_1347_);
lean_dec(v___y_1347_);
lean_dec_ref(v___y_1346_);
lean_dec(v___y_1345_);
lean_dec_ref(v___y_1344_);
lean_dec(v_ref_1342_);
return v_res_1349_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_apply(lean_object* v_00_u03c3_1350_, lean_object* v_u_1351_){
_start:
{
lean_object* v_paramNames_1352_; lean_object* v_lvls_1353_; uint8_t v___x_1354_; 
v_paramNames_1352_ = lean_ctor_get(v_00_u03c3_1350_, 0);
lean_inc(v_paramNames_1352_);
v_lvls_1353_ = lean_ctor_get(v_00_u03c3_1350_, 1);
lean_inc(v_lvls_1353_);
lean_dec_ref(v_00_u03c3_1350_);
v___x_1354_ = l_List_isEmpty___redArg(v_paramNames_1352_);
if (v___x_1354_ == 0)
{
lean_object* v___x_1355_; 
v___x_1355_ = l_Lean_Level_instantiateParams(v_u_1351_, v_paramNames_1352_, v_lvls_1353_);
return v___x_1355_;
}
else
{
lean_dec(v_lvls_1353_);
lean_dec(v_paramNames_1352_);
return v_u_1351_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_applyList(lean_object* v_00_u03c3_1356_, lean_object* v_us_1357_){
_start:
{
lean_object* v_paramNames_1358_; uint8_t v___x_1359_; 
v_paramNames_1358_ = lean_ctor_get(v_00_u03c3_1356_, 0);
v___x_1359_ = l_List_isEmpty___redArg(v_paramNames_1358_);
if (v___x_1359_ == 0)
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
v___x_1360_ = lean_alloc_closure((void*)(l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_apply), 2, 1);
lean_closure_set(v___x_1360_, 0, v_00_u03c3_1356_);
v___x_1361_ = lean_box(0);
v___x_1362_ = l_List_mapTR_loop___redArg(v___x_1360_, v_us_1357_, v___x_1361_);
return v___x_1362_;
}
else
{
lean_dec_ref(v_00_u03c3_1356_);
return v_us_1357_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(lean_object* v_c_1363_, lean_object* v_us_1364_, lean_object* v_a_1365_, lean_object* v_a_1366_, lean_object* v_a_1367_, lean_object* v_a_1368_){
_start:
{
lean_object* v___x_1370_; 
lean_inc(v_c_1363_);
v___x_1370_ = l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(v_c_1363_, v_a_1365_, v_a_1366_, v_a_1367_, v_a_1368_);
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_object* v_a_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1386_; 
v_a_1371_ = lean_ctor_get(v___x_1370_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1373_ = v___x_1370_;
v_isShared_1374_ = v_isSharedCheck_1386_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_a_1371_);
lean_dec(v___x_1370_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1386_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v_levelParams_1375_; lean_object* v_type_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; uint8_t v___x_1379_; 
v_levelParams_1375_ = lean_ctor_get(v_a_1371_, 1);
lean_inc(v_levelParams_1375_);
v_type_1376_ = lean_ctor_get(v_a_1371_, 2);
lean_inc_ref(v_type_1376_);
lean_dec(v_a_1371_);
v___x_1377_ = l_List_lengthTR___redArg(v_levelParams_1375_);
v___x_1378_ = l_List_lengthTR___redArg(v_us_1364_);
v___x_1379_ = lean_nat_dec_eq(v___x_1377_, v___x_1378_);
lean_dec(v___x_1378_);
lean_dec(v___x_1377_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; 
lean_dec_ref(v_type_1376_);
lean_dec(v_levelParams_1375_);
lean_del_object(v___x_1373_);
v___x_1380_ = l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(v_c_1363_, v_us_1364_, v_a_1365_, v_a_1366_, v_a_1367_, v_a_1368_);
return v___x_1380_;
}
else
{
lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1384_; 
lean_dec(v_c_1363_);
v___x_1381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1381_, 0, v_levelParams_1375_);
lean_ctor_set(v___x_1381_, 1, v_us_1364_);
v___x_1382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1382_, 0, v_type_1376_);
lean_ctor_set(v___x_1382_, 1, v___x_1381_);
if (v_isShared_1374_ == 0)
{
lean_ctor_set(v___x_1373_, 0, v___x_1382_);
v___x_1384_ = v___x_1373_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v___x_1382_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
return v___x_1384_;
}
}
}
}
else
{
lean_object* v_a_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1394_; 
lean_dec(v_us_1364_);
lean_dec(v_c_1363_);
v_a_1387_ = lean_ctor_get(v___x_1370_, 0);
v_isSharedCheck_1394_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1394_ == 0)
{
v___x_1389_ = v___x_1370_;
v_isShared_1390_ = v_isSharedCheck_1394_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_a_1387_);
lean_dec(v___x_1370_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1394_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v___x_1392_; 
if (v_isShared_1390_ == 0)
{
v___x_1392_ = v___x_1389_;
goto v_reusejp_1391_;
}
else
{
lean_object* v_reuseFailAlloc_1393_; 
v_reuseFailAlloc_1393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1393_, 0, v_a_1387_);
v___x_1392_ = v_reuseFailAlloc_1393_;
goto v_reusejp_1391_;
}
v_reusejp_1391_:
{
return v___x_1392_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy___boxed(lean_object* v_c_1395_, lean_object* v_us_1396_, lean_object* v_a_1397_, lean_object* v_a_1398_, lean_object* v_a_1399_, lean_object* v_a_1400_, lean_object* v_a_1401_){
_start:
{
lean_object* v_res_1402_; 
v_res_1402_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_c_1395_, v_us_1396_, v_a_1397_, v_a_1398_, v_a_1399_, v_a_1400_);
lean_dec(v_a_1400_);
lean_dec_ref(v_a_1399_);
lean_dec(v_a_1398_);
lean_dec_ref(v_a_1397_);
return v_res_1402_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1404_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__0));
v___x_1405_ = l_Lean_stringToMessageData(v___x_1404_);
return v___x_1405_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___x_1407_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__2));
v___x_1408_ = l_Lean_stringToMessageData(v___x_1407_);
return v___x_1408_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(lean_object* v_structName_1409_, lean_object* v_idx_1410_, lean_object* v_e_1411_, lean_object* v_a_1412_, lean_object* v_00_u03b1_1413_, lean_object* v_x_1414_, lean_object* v___y_1415_, lean_object* v___y_1416_, lean_object* v___y_1417_, lean_object* v___y_1418_){
_start:
{
lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; 
v___x_1420_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1);
v___x_1421_ = l_Lean_mkProj(v_structName_1409_, v_idx_1410_, v_e_1411_);
v___x_1422_ = l_Lean_indentExpr(v___x_1421_);
v___x_1423_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1423_, 0, v___x_1420_);
lean_ctor_set(v___x_1423_, 1, v___x_1422_);
v___x_1424_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3);
v___x_1425_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1425_, 0, v___x_1423_);
lean_ctor_set(v___x_1425_, 1, v___x_1424_);
v___x_1426_ = l_Lean_indentExpr(v_a_1412_);
v___x_1427_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1427_, 0, v___x_1425_);
lean_ctor_set(v___x_1427_, 1, v___x_1426_);
v___x_1428_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1427_, v___y_1415_, v___y_1416_, v___y_1417_, v___y_1418_);
return v___x_1428_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___boxed(lean_object* v_structName_1429_, lean_object* v_idx_1430_, lean_object* v_e_1431_, lean_object* v_a_1432_, lean_object* v_00_u03b1_1433_, lean_object* v_x_1434_, lean_object* v___y_1435_, lean_object* v___y_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_, lean_object* v___y_1439_){
_start:
{
lean_object* v_res_1440_; 
v_res_1440_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1429_, v_idx_1430_, v_e_1431_, v_a_1432_, v_00_u03b1_1433_, v_x_1434_, v___y_1435_, v___y_1436_, v___y_1437_, v___y_1438_);
lean_dec(v___y_1438_);
lean_dec_ref(v___y_1437_);
lean_dec(v___y_1436_);
lean_dec_ref(v___y_1435_);
return v_res_1440_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__0(lean_object* v_constName_1441_, lean_object* v___y_1442_, lean_object* v___y_1443_, lean_object* v___y_1444_, lean_object* v___y_1445_){
_start:
{
lean_object* v___x_1447_; lean_object* v_env_1448_; uint8_t v___x_1449_; lean_object* v___x_1450_; 
v___x_1447_ = lean_st_ref_get(v___y_1445_);
v_env_1448_ = lean_ctor_get(v___x_1447_, 0);
lean_inc_ref(v_env_1448_);
lean_dec(v___x_1447_);
v___x_1449_ = 0;
lean_inc(v_constName_1441_);
v___x_1450_ = l_Lean_Environment_find_x3f(v_env_1448_, v_constName_1441_, v___x_1449_);
if (lean_obj_tag(v___x_1450_) == 0)
{
lean_object* v___x_1451_; 
v___x_1451_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(v_constName_1441_, v___y_1442_, v___y_1443_, v___y_1444_, v___y_1445_);
return v___x_1451_;
}
else
{
lean_object* v_val_1452_; lean_object* v___x_1454_; uint8_t v_isShared_1455_; uint8_t v_isSharedCheck_1459_; 
lean_dec(v_constName_1441_);
v_val_1452_ = lean_ctor_get(v___x_1450_, 0);
v_isSharedCheck_1459_ = !lean_is_exclusive(v___x_1450_);
if (v_isSharedCheck_1459_ == 0)
{
v___x_1454_ = v___x_1450_;
v_isShared_1455_ = v_isSharedCheck_1459_;
goto v_resetjp_1453_;
}
else
{
lean_inc(v_val_1452_);
lean_dec(v___x_1450_);
v___x_1454_ = lean_box(0);
v_isShared_1455_ = v_isSharedCheck_1459_;
goto v_resetjp_1453_;
}
v_resetjp_1453_:
{
lean_object* v___x_1457_; 
if (v_isShared_1455_ == 0)
{
lean_ctor_set_tag(v___x_1454_, 0);
v___x_1457_ = v___x_1454_;
goto v_reusejp_1456_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_val_1452_);
v___x_1457_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1456_;
}
v_reusejp_1456_:
{
return v___x_1457_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__0___boxed(lean_object* v_constName_1460_, lean_object* v___y_1461_, lean_object* v___y_1462_, lean_object* v___y_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l_Lean_getConstInfo___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__0(v_constName_1460_, v___y_1461_, v___y_1462_, v___y_1463_, v___y_1464_);
lean_dec(v___y_1464_);
lean_dec_ref(v___y_1463_);
lean_dec(v___y_1462_);
lean_dec_ref(v___y_1461_);
return v_res_1466_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___redArg(lean_object* v_upperBound_1467_, lean_object* v_structName_1468_, lean_object* v_e_1469_, lean_object* v_idx_1470_, lean_object* v_a_1471_, lean_object* v_a_1472_, lean_object* v_b_1473_, lean_object* v___y_1474_, lean_object* v___y_1475_, lean_object* v___y_1476_, lean_object* v___y_1477_){
_start:
{
lean_object* v_a_1480_; uint8_t v___x_1484_; 
v___x_1484_ = lean_nat_dec_lt(v_a_1472_, v_upperBound_1467_);
if (v___x_1484_ == 0)
{
lean_object* v___x_1485_; 
lean_dec(v_a_1472_);
lean_dec_ref(v_a_1471_);
lean_dec(v_idx_1470_);
lean_dec_ref(v_e_1469_);
lean_dec(v_structName_1468_);
v___x_1485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1485_, 0, v_b_1473_);
return v___x_1485_;
}
else
{
lean_object* v___x_1486_; 
lean_inc(v___y_1477_);
lean_inc_ref(v___y_1476_);
lean_inc(v___y_1475_);
lean_inc_ref(v___y_1474_);
v___x_1486_ = lean_whnf(v_b_1473_, v___y_1474_, v___y_1475_, v___y_1476_, v___y_1477_);
if (lean_obj_tag(v___x_1486_) == 0)
{
lean_object* v_a_1487_; 
v_a_1487_ = lean_ctor_get(v___x_1486_, 0);
lean_inc(v_a_1487_);
lean_dec_ref_known(v___x_1486_, 1);
if (lean_obj_tag(v_a_1487_) == 7)
{
lean_object* v_body_1488_; uint8_t v___x_1489_; 
v_body_1488_ = lean_ctor_get(v_a_1487_, 2);
lean_inc_ref(v_body_1488_);
lean_dec_ref_known(v_a_1487_, 3);
v___x_1489_ = l_Lean_Expr_hasLooseBVars(v_body_1488_);
if (v___x_1489_ == 0)
{
v_a_1480_ = v_body_1488_;
goto v___jp_1479_;
}
else
{
lean_object* v___x_1490_; lean_object* v___x_1491_; 
lean_inc_ref(v_e_1469_);
lean_inc(v_a_1472_);
lean_inc(v_structName_1468_);
v___x_1490_ = l_Lean_mkProj(v_structName_1468_, v_a_1472_, v_e_1469_);
v___x_1491_ = lean_expr_instantiate1(v_body_1488_, v___x_1490_);
lean_dec_ref(v___x_1490_);
lean_dec_ref(v_body_1488_);
v_a_1480_ = v___x_1491_;
goto v___jp_1479_;
}
}
else
{
lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; 
v___x_1492_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1);
lean_inc_ref(v_e_1469_);
lean_inc(v_idx_1470_);
lean_inc(v_structName_1468_);
v___x_1493_ = l_Lean_mkProj(v_structName_1468_, v_idx_1470_, v_e_1469_);
v___x_1494_ = l_Lean_indentExpr(v___x_1493_);
v___x_1495_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1495_, 0, v___x_1492_);
lean_ctor_set(v___x_1495_, 1, v___x_1494_);
v___x_1496_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3);
v___x_1497_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1497_, 0, v___x_1495_);
lean_ctor_set(v___x_1497_, 1, v___x_1496_);
lean_inc_ref(v_a_1471_);
v___x_1498_ = l_Lean_indentExpr(v_a_1471_);
v___x_1499_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1499_, 0, v___x_1497_);
lean_ctor_set(v___x_1499_, 1, v___x_1498_);
v___x_1500_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1499_, v___y_1474_, v___y_1475_, v___y_1476_, v___y_1477_);
if (lean_obj_tag(v___x_1500_) == 0)
{
lean_dec_ref_known(v___x_1500_, 1);
v_a_1480_ = v_a_1487_;
goto v___jp_1479_;
}
else
{
lean_object* v_a_1501_; lean_object* v___x_1503_; uint8_t v_isShared_1504_; uint8_t v_isSharedCheck_1508_; 
lean_dec(v_a_1487_);
lean_dec(v_a_1472_);
lean_dec_ref(v_a_1471_);
lean_dec(v_idx_1470_);
lean_dec_ref(v_e_1469_);
lean_dec(v_structName_1468_);
v_a_1501_ = lean_ctor_get(v___x_1500_, 0);
v_isSharedCheck_1508_ = !lean_is_exclusive(v___x_1500_);
if (v_isSharedCheck_1508_ == 0)
{
v___x_1503_ = v___x_1500_;
v_isShared_1504_ = v_isSharedCheck_1508_;
goto v_resetjp_1502_;
}
else
{
lean_inc(v_a_1501_);
lean_dec(v___x_1500_);
v___x_1503_ = lean_box(0);
v_isShared_1504_ = v_isSharedCheck_1508_;
goto v_resetjp_1502_;
}
v_resetjp_1502_:
{
lean_object* v___x_1506_; 
if (v_isShared_1504_ == 0)
{
v___x_1506_ = v___x_1503_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1507_; 
v_reuseFailAlloc_1507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1507_, 0, v_a_1501_);
v___x_1506_ = v_reuseFailAlloc_1507_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
return v___x_1506_;
}
}
}
}
}
else
{
lean_dec(v_a_1472_);
lean_dec_ref(v_a_1471_);
lean_dec(v_idx_1470_);
lean_dec_ref(v_e_1469_);
lean_dec(v_structName_1468_);
return v___x_1486_;
}
}
v___jp_1479_:
{
lean_object* v___x_1481_; lean_object* v___x_1482_; 
v___x_1481_ = lean_unsigned_to_nat(1u);
v___x_1482_ = lean_nat_add(v_a_1472_, v___x_1481_);
lean_dec(v_a_1472_);
v_a_1472_ = v___x_1482_;
v_b_1473_ = v_a_1480_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___redArg___boxed(lean_object* v_upperBound_1509_, lean_object* v_structName_1510_, lean_object* v_e_1511_, lean_object* v_idx_1512_, lean_object* v_a_1513_, lean_object* v_a_1514_, lean_object* v_b_1515_, lean_object* v___y_1516_, lean_object* v___y_1517_, lean_object* v___y_1518_, lean_object* v___y_1519_, lean_object* v___y_1520_){
_start:
{
lean_object* v_res_1521_; 
v_res_1521_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___redArg(v_upperBound_1509_, v_structName_1510_, v_e_1511_, v_idx_1512_, v_a_1513_, v_a_1514_, v_b_1515_, v___y_1516_, v___y_1517_, v___y_1518_, v___y_1519_);
lean_dec(v___y_1519_);
lean_dec_ref(v___y_1518_);
lean_dec(v___y_1517_);
lean_dec_ref(v___y_1516_);
lean_dec(v_upperBound_1509_);
return v_res_1521_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___redArg(lean_object* v_upperBound_1522_, lean_object* v_structName_1523_, lean_object* v_e_1524_, lean_object* v_idx_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_, lean_object* v_b_1528_, lean_object* v___y_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_){
_start:
{
lean_object* v_a_1535_; uint8_t v___x_1539_; 
v___x_1539_ = lean_nat_dec_lt(v_a_1527_, v_upperBound_1522_);
if (v___x_1539_ == 0)
{
lean_object* v___x_1540_; 
lean_dec(v_a_1527_);
lean_dec_ref(v_a_1526_);
lean_dec(v_idx_1525_);
lean_dec_ref(v_e_1524_);
lean_dec(v_structName_1523_);
v___x_1540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1540_, 0, v_b_1528_);
return v___x_1540_;
}
else
{
lean_object* v___x_1541_; 
lean_inc(v___y_1532_);
lean_inc_ref(v___y_1531_);
lean_inc(v___y_1530_);
lean_inc_ref(v___y_1529_);
v___x_1541_ = lean_whnf(v_b_1528_, v___y_1529_, v___y_1530_, v___y_1531_, v___y_1532_);
if (lean_obj_tag(v___x_1541_) == 0)
{
lean_object* v_a_1542_; 
v_a_1542_ = lean_ctor_get(v___x_1541_, 0);
lean_inc(v_a_1542_);
lean_dec_ref_known(v___x_1541_, 1);
if (lean_obj_tag(v_a_1542_) == 7)
{
lean_object* v_body_1543_; uint8_t v___x_1544_; 
v_body_1543_ = lean_ctor_get(v_a_1542_, 2);
lean_inc_ref(v_body_1543_);
lean_dec_ref_known(v_a_1542_, 3);
v___x_1544_ = l_Lean_Expr_hasLooseBVars(v_body_1543_);
if (v___x_1544_ == 0)
{
v_a_1535_ = v_body_1543_;
goto v___jp_1534_;
}
else
{
lean_object* v___x_1545_; lean_object* v___x_1546_; 
lean_inc_ref(v_e_1524_);
lean_inc(v_a_1527_);
lean_inc(v_structName_1523_);
v___x_1545_ = l_Lean_mkProj(v_structName_1523_, v_a_1527_, v_e_1524_);
v___x_1546_ = lean_expr_instantiate1(v_body_1543_, v___x_1545_);
lean_dec_ref(v___x_1545_);
lean_dec_ref(v_body_1543_);
v_a_1535_ = v___x_1546_;
goto v___jp_1534_;
}
}
else
{
lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; 
v___x_1547_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__1);
lean_inc_ref(v_e_1524_);
lean_inc(v_idx_1525_);
lean_inc(v_structName_1523_);
v___x_1548_ = l_Lean_mkProj(v_structName_1523_, v_idx_1525_, v_e_1524_);
v___x_1549_ = l_Lean_indentExpr(v___x_1548_);
v___x_1550_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1550_, 0, v___x_1547_);
lean_ctor_set(v___x_1550_, 1, v___x_1549_);
v___x_1551_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0___closed__3);
v___x_1552_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1552_, 0, v___x_1550_);
lean_ctor_set(v___x_1552_, 1, v___x_1551_);
lean_inc_ref(v_a_1526_);
v___x_1553_ = l_Lean_indentExpr(v_a_1526_);
v___x_1554_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1554_, 0, v___x_1552_);
lean_ctor_set(v___x_1554_, 1, v___x_1553_);
v___x_1555_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1554_, v___y_1529_, v___y_1530_, v___y_1531_, v___y_1532_);
if (lean_obj_tag(v___x_1555_) == 0)
{
lean_dec_ref_known(v___x_1555_, 1);
v_a_1535_ = v_a_1542_;
goto v___jp_1534_;
}
else
{
lean_object* v_a_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1563_; 
lean_dec(v_a_1542_);
lean_dec(v_a_1527_);
lean_dec_ref(v_a_1526_);
lean_dec(v_idx_1525_);
lean_dec_ref(v_e_1524_);
lean_dec(v_structName_1523_);
v_a_1556_ = lean_ctor_get(v___x_1555_, 0);
v_isSharedCheck_1563_ = !lean_is_exclusive(v___x_1555_);
if (v_isSharedCheck_1563_ == 0)
{
v___x_1558_ = v___x_1555_;
v_isShared_1559_ = v_isSharedCheck_1563_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_a_1556_);
lean_dec(v___x_1555_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1563_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v___x_1561_; 
if (v_isShared_1559_ == 0)
{
v___x_1561_ = v___x_1558_;
goto v_reusejp_1560_;
}
else
{
lean_object* v_reuseFailAlloc_1562_; 
v_reuseFailAlloc_1562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1562_, 0, v_a_1556_);
v___x_1561_ = v_reuseFailAlloc_1562_;
goto v_reusejp_1560_;
}
v_reusejp_1560_:
{
return v___x_1561_;
}
}
}
}
}
else
{
lean_dec(v_a_1527_);
lean_dec_ref(v_a_1526_);
lean_dec(v_idx_1525_);
lean_dec_ref(v_e_1524_);
lean_dec(v_structName_1523_);
return v___x_1541_;
}
}
v___jp_1534_:
{
lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1536_ = lean_unsigned_to_nat(1u);
v___x_1537_ = lean_nat_add(v_a_1527_, v___x_1536_);
lean_dec(v_a_1527_);
v___x_1538_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___redArg(v_upperBound_1522_, v_structName_1523_, v_e_1524_, v_idx_1525_, v_a_1526_, v___x_1537_, v_a_1535_, v___y_1529_, v___y_1530_, v___y_1531_, v___y_1532_);
return v___x_1538_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___redArg___boxed(lean_object* v_upperBound_1564_, lean_object* v_structName_1565_, lean_object* v_e_1566_, lean_object* v_idx_1567_, lean_object* v_a_1568_, lean_object* v_a_1569_, lean_object* v_b_1570_, lean_object* v___y_1571_, lean_object* v___y_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_){
_start:
{
lean_object* v_res_1576_; 
v_res_1576_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___redArg(v_upperBound_1564_, v_structName_1565_, v_e_1566_, v_idx_1567_, v_a_1568_, v_a_1569_, v_b_1570_, v___y_1571_, v___y_1572_, v___y_1573_, v___y_1574_);
lean_dec(v___y_1574_);
lean_dec_ref(v___y_1573_);
lean_dec(v___y_1572_);
lean_dec_ref(v___y_1571_);
lean_dec(v_upperBound_1564_);
return v_res_1576_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0(void){
_start:
{
lean_object* v___x_1577_; lean_object* v_dummy_1578_; 
v___x_1577_ = lean_box(0);
v_dummy_1578_ = l_Lean_Expr_sort___override(v___x_1577_);
return v_dummy_1578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType(lean_object* v_structName_1579_, lean_object* v_idx_1580_, lean_object* v_e_1581_, lean_object* v_a_1582_, lean_object* v_a_1583_, lean_object* v_a_1584_, lean_object* v_a_1585_){
_start:
{
lean_object* v___x_1587_; 
lean_inc(v_a_1585_);
lean_inc_ref(v_a_1584_);
lean_inc(v_a_1583_);
lean_inc_ref(v_a_1582_);
lean_inc_ref(v_e_1581_);
v___x_1587_ = lean_infer_type(v_e_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
if (lean_obj_tag(v___x_1587_) == 0)
{
lean_object* v_a_1588_; lean_object* v___x_1589_; 
v_a_1588_ = lean_ctor_get(v___x_1587_, 0);
lean_inc(v_a_1588_);
lean_dec_ref_known(v___x_1587_, 1);
lean_inc(v_a_1585_);
lean_inc_ref(v_a_1584_);
lean_inc(v_a_1583_);
lean_inc_ref(v_a_1582_);
v___x_1589_ = lean_whnf(v_a_1588_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
if (lean_obj_tag(v___x_1589_) == 0)
{
lean_object* v_a_1590_; lean_object* v___x_1591_; 
v_a_1590_ = lean_ctor_get(v___x_1589_, 0);
lean_inc(v_a_1590_);
lean_dec_ref_known(v___x_1589_, 1);
v___x_1591_ = l_Lean_Expr_getAppFn(v_a_1590_);
if (lean_obj_tag(v___x_1591_) == 4)
{
lean_object* v_declName_1592_; lean_object* v_us_1593_; lean_object* v___x_1594_; lean_object* v_env_1598_; uint8_t v___x_1599_; lean_object* v___x_1600_; 
v_declName_1592_ = lean_ctor_get(v___x_1591_, 0);
lean_inc(v_declName_1592_);
v_us_1593_ = lean_ctor_get(v___x_1591_, 1);
lean_inc(v_us_1593_);
lean_dec_ref_known(v___x_1591_, 2);
v___x_1594_ = lean_st_ref_get(v_a_1585_);
v_env_1598_ = lean_ctor_get(v___x_1594_, 0);
lean_inc_ref(v_env_1598_);
lean_dec(v___x_1594_);
v___x_1599_ = 0;
v___x_1600_ = l_Lean_Environment_find_x3f(v_env_1598_, v_declName_1592_, v___x_1599_);
if (lean_obj_tag(v___x_1600_) == 0)
{
lean_object* v___x_1601_; lean_object* v___x_1602_; 
lean_dec(v_us_1593_);
v___x_1601_ = lean_box(0);
v___x_1602_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1601_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
return v___x_1602_;
}
else
{
lean_object* v_val_1603_; 
v_val_1603_ = lean_ctor_get(v___x_1600_, 0);
lean_inc(v_val_1603_);
lean_dec_ref_known(v___x_1600_, 1);
if (lean_obj_tag(v_val_1603_) == 4)
{
lean_object* v_val_1604_; uint8_t v_notStructure_1605_; 
v_val_1604_ = lean_ctor_get(v_val_1603_, 0);
lean_inc_ref(v_val_1604_);
lean_dec_ref_known(v_val_1603_, 1);
v_notStructure_1605_ = lean_ctor_get_uint8(v_val_1604_, sizeof(void*)*6 + 3);
if (v_notStructure_1605_ == 0)
{
lean_object* v_ctors_1606_; 
v_ctors_1606_ = lean_ctor_get(v_val_1604_, 4);
lean_inc(v_ctors_1606_);
if (lean_obj_tag(v_ctors_1606_) == 1)
{
lean_object* v_tail_1607_; 
v_tail_1607_ = lean_ctor_get(v_ctors_1606_, 1);
if (lean_obj_tag(v_tail_1607_) == 0)
{
lean_object* v_toConstantVal_1608_; lean_object* v_numParams_1609_; lean_object* v_numIndices_1610_; lean_object* v_head_1611_; lean_object* v___x_1612_; 
v_toConstantVal_1608_ = lean_ctor_get(v_val_1604_, 0);
lean_inc_ref(v_toConstantVal_1608_);
v_numParams_1609_ = lean_ctor_get(v_val_1604_, 1);
lean_inc(v_numParams_1609_);
v_numIndices_1610_ = lean_ctor_get(v_val_1604_, 2);
lean_inc(v_numIndices_1610_);
lean_dec_ref(v_val_1604_);
v_head_1611_ = lean_ctor_get(v_ctors_1606_, 0);
lean_inc(v_head_1611_);
lean_dec_ref_known(v_ctors_1606_, 2);
v___x_1612_ = l_Lean_getConstInfo___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__0(v_head_1611_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
if (lean_obj_tag(v___x_1612_) == 0)
{
lean_object* v_a_1613_; 
v_a_1613_ = lean_ctor_get(v___x_1612_, 0);
lean_inc(v_a_1613_);
lean_dec_ref_known(v___x_1612_, 1);
if (lean_obj_tag(v_a_1613_) == 5)
{
lean_object* v_val_1614_; lean_object* v___y_1616_; lean_object* v___y_1617_; lean_object* v___y_1618_; lean_object* v___y_1619_; lean_object* v_name_1654_; uint8_t v___x_1655_; 
v_val_1614_ = lean_ctor_get(v_a_1613_, 0);
lean_inc_ref(v_val_1614_);
lean_dec_ref_known(v_a_1613_, 1);
v_name_1654_ = lean_ctor_get(v_toConstantVal_1608_, 0);
lean_inc(v_name_1654_);
lean_dec_ref(v_toConstantVal_1608_);
v___x_1655_ = lean_name_eq(v_name_1654_, v_structName_1579_);
lean_dec(v_name_1654_);
if (v___x_1655_ == 0)
{
lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v_a_1658_; lean_object* v___x_1660_; uint8_t v_isShared_1661_; uint8_t v_isSharedCheck_1665_; 
lean_dec_ref(v_val_1614_);
lean_dec(v_numIndices_1610_);
lean_dec(v_numParams_1609_);
lean_dec(v_us_1593_);
v___x_1656_ = lean_box(0);
v___x_1657_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1656_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
v_a_1658_ = lean_ctor_get(v___x_1657_, 0);
v_isSharedCheck_1665_ = !lean_is_exclusive(v___x_1657_);
if (v_isSharedCheck_1665_ == 0)
{
v___x_1660_ = v___x_1657_;
v_isShared_1661_ = v_isSharedCheck_1665_;
goto v_resetjp_1659_;
}
else
{
lean_inc(v_a_1658_);
lean_dec(v___x_1657_);
v___x_1660_ = lean_box(0);
v_isShared_1661_ = v_isSharedCheck_1665_;
goto v_resetjp_1659_;
}
v_resetjp_1659_:
{
lean_object* v___x_1663_; 
if (v_isShared_1661_ == 0)
{
v___x_1663_ = v___x_1660_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v_a_1658_);
v___x_1663_ = v_reuseFailAlloc_1664_;
goto v_reusejp_1662_;
}
v_reusejp_1662_:
{
return v___x_1663_;
}
}
}
else
{
v___y_1616_ = v_a_1582_;
v___y_1617_ = v_a_1583_;
v___y_1618_ = v_a_1584_;
v___y_1619_ = v_a_1585_;
goto v___jp_1615_;
}
v___jp_1615_:
{
lean_object* v_dummy_1620_; lean_object* v_nargs_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; uint8_t v___x_1628_; 
v_dummy_1620_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0);
v_nargs_1621_ = l_Lean_Expr_getAppNumArgs(v_a_1590_);
lean_inc(v_nargs_1621_);
v___x_1622_ = lean_mk_array(v_nargs_1621_, v_dummy_1620_);
v___x_1623_ = lean_unsigned_to_nat(1u);
v___x_1624_ = lean_nat_sub(v_nargs_1621_, v___x_1623_);
lean_dec(v_nargs_1621_);
lean_inc(v_a_1590_);
v___x_1625_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1590_, v___x_1622_, v___x_1624_);
v___x_1626_ = lean_nat_add(v_numParams_1609_, v_numIndices_1610_);
lean_dec(v_numIndices_1610_);
v___x_1627_ = lean_array_get_size(v___x_1625_);
v___x_1628_ = lean_nat_dec_eq(v___x_1626_, v___x_1627_);
lean_dec(v___x_1626_);
if (v___x_1628_ == 0)
{
lean_object* v___x_1629_; lean_object* v___x_1630_; 
lean_dec_ref(v___x_1625_);
lean_dec_ref(v_val_1614_);
lean_dec(v_numParams_1609_);
lean_dec(v_us_1593_);
v___x_1629_ = lean_box(0);
v___x_1630_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1629_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_);
return v___x_1630_;
}
else
{
lean_object* v_toConstantVal_1631_; lean_object* v_name_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; 
v_toConstantVal_1631_ = lean_ctor_get(v_val_1614_, 0);
lean_inc_ref(v_toConstantVal_1631_);
lean_dec_ref(v_val_1614_);
v_name_1632_ = lean_ctor_get(v_toConstantVal_1631_, 0);
lean_inc(v_name_1632_);
lean_dec_ref(v_toConstantVal_1631_);
v___x_1633_ = l_Lean_mkConst(v_name_1632_, v_us_1593_);
v___x_1634_ = lean_unsigned_to_nat(0u);
v___x_1635_ = l_Array_toSubarray___redArg(v___x_1625_, v___x_1634_, v_numParams_1609_);
v___x_1636_ = l_Subarray_copy___redArg(v___x_1635_);
v___x_1637_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType(v___x_1633_, v___x_1636_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_);
lean_dec_ref(v___x_1636_);
if (lean_obj_tag(v___x_1637_) == 0)
{
lean_object* v_a_1638_; lean_object* v___x_1639_; 
v_a_1638_ = lean_ctor_get(v___x_1637_, 0);
lean_inc(v_a_1638_);
lean_dec_ref_known(v___x_1637_, 1);
lean_inc(v_a_1590_);
lean_inc_ref(v_e_1581_);
lean_inc(v_structName_1579_);
lean_inc(v_idx_1580_);
v___x_1639_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___redArg(v_idx_1580_, v_structName_1579_, v_e_1581_, v_idx_1580_, v_a_1590_, v___x_1634_, v_a_1638_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_);
if (lean_obj_tag(v___x_1639_) == 0)
{
lean_object* v_a_1640_; lean_object* v___x_1641_; 
v_a_1640_ = lean_ctor_get(v___x_1639_, 0);
lean_inc(v_a_1640_);
lean_dec_ref_known(v___x_1639_, 1);
lean_inc(v___y_1619_);
lean_inc_ref(v___y_1618_);
lean_inc(v___y_1617_);
lean_inc_ref(v___y_1616_);
v___x_1641_ = lean_whnf(v_a_1640_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_);
if (lean_obj_tag(v___x_1641_) == 0)
{
lean_object* v_a_1642_; lean_object* v___x_1644_; uint8_t v_isShared_1645_; uint8_t v_isSharedCheck_1653_; 
v_a_1642_ = lean_ctor_get(v___x_1641_, 0);
v_isSharedCheck_1653_ = !lean_is_exclusive(v___x_1641_);
if (v_isSharedCheck_1653_ == 0)
{
v___x_1644_ = v___x_1641_;
v_isShared_1645_ = v_isSharedCheck_1653_;
goto v_resetjp_1643_;
}
else
{
lean_inc(v_a_1642_);
lean_dec(v___x_1641_);
v___x_1644_ = lean_box(0);
v_isShared_1645_ = v_isSharedCheck_1653_;
goto v_resetjp_1643_;
}
v_resetjp_1643_:
{
if (lean_obj_tag(v_a_1642_) == 7)
{
lean_object* v_binderType_1646_; lean_object* v___x_1647_; lean_object* v___x_1649_; 
lean_dec(v_a_1590_);
lean_dec_ref(v_e_1581_);
lean_dec(v_idx_1580_);
lean_dec(v_structName_1579_);
v_binderType_1646_ = lean_ctor_get(v_a_1642_, 1);
lean_inc_ref(v_binderType_1646_);
lean_dec_ref_known(v_a_1642_, 3);
v___x_1647_ = lean_expr_consume_type_annotations(v_binderType_1646_);
if (v_isShared_1645_ == 0)
{
lean_ctor_set(v___x_1644_, 0, v___x_1647_);
v___x_1649_ = v___x_1644_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1650_; 
v_reuseFailAlloc_1650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1650_, 0, v___x_1647_);
v___x_1649_ = v_reuseFailAlloc_1650_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
return v___x_1649_;
}
}
else
{
lean_object* v___x_1651_; lean_object* v___x_1652_; 
lean_del_object(v___x_1644_);
lean_dec(v_a_1642_);
v___x_1651_ = lean_box(0);
v___x_1652_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1651_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_);
return v___x_1652_;
}
}
}
else
{
lean_dec(v_a_1590_);
lean_dec_ref(v_e_1581_);
lean_dec(v_idx_1580_);
lean_dec(v_structName_1579_);
return v___x_1641_;
}
}
else
{
lean_dec(v_a_1590_);
lean_dec_ref(v_e_1581_);
lean_dec(v_idx_1580_);
lean_dec(v_structName_1579_);
return v___x_1639_;
}
}
else
{
lean_dec(v_a_1590_);
lean_dec_ref(v_e_1581_);
lean_dec(v_idx_1580_);
lean_dec(v_structName_1579_);
return v___x_1637_;
}
}
}
}
else
{
lean_object* v___x_1666_; lean_object* v___x_1667_; 
lean_dec(v_a_1613_);
lean_dec(v_numIndices_1610_);
lean_dec(v_numParams_1609_);
lean_dec_ref(v_toConstantVal_1608_);
lean_dec(v_us_1593_);
v___x_1666_ = lean_box(0);
v___x_1667_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1666_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
return v___x_1667_;
}
}
else
{
lean_object* v_a_1668_; lean_object* v___x_1670_; uint8_t v_isShared_1671_; uint8_t v_isSharedCheck_1675_; 
lean_dec(v_numIndices_1610_);
lean_dec(v_numParams_1609_);
lean_dec_ref(v_toConstantVal_1608_);
lean_dec(v_us_1593_);
lean_dec(v_a_1590_);
lean_dec_ref(v_e_1581_);
lean_dec(v_idx_1580_);
lean_dec(v_structName_1579_);
v_a_1668_ = lean_ctor_get(v___x_1612_, 0);
v_isSharedCheck_1675_ = !lean_is_exclusive(v___x_1612_);
if (v_isSharedCheck_1675_ == 0)
{
v___x_1670_ = v___x_1612_;
v_isShared_1671_ = v_isSharedCheck_1675_;
goto v_resetjp_1669_;
}
else
{
lean_inc(v_a_1668_);
lean_dec(v___x_1612_);
v___x_1670_ = lean_box(0);
v_isShared_1671_ = v_isSharedCheck_1675_;
goto v_resetjp_1669_;
}
v_resetjp_1669_:
{
lean_object* v___x_1673_; 
if (v_isShared_1671_ == 0)
{
v___x_1673_ = v___x_1670_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1674_; 
v_reuseFailAlloc_1674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1674_, 0, v_a_1668_);
v___x_1673_ = v_reuseFailAlloc_1674_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
return v___x_1673_;
}
}
}
}
else
{
lean_dec_ref_known(v_ctors_1606_, 2);
lean_dec_ref(v_val_1604_);
lean_dec(v_us_1593_);
goto v___jp_1595_;
}
}
else
{
lean_dec(v_ctors_1606_);
lean_dec_ref(v_val_1604_);
lean_dec(v_us_1593_);
goto v___jp_1595_;
}
}
else
{
lean_object* v___x_1676_; lean_object* v___x_1677_; 
lean_dec_ref(v_val_1604_);
lean_dec(v_us_1593_);
v___x_1676_ = lean_box(0);
v___x_1677_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1676_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
return v___x_1677_;
}
}
else
{
lean_object* v___x_1678_; lean_object* v___x_1679_; 
lean_dec(v_val_1603_);
lean_dec(v_us_1593_);
v___x_1678_ = lean_box(0);
v___x_1679_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1678_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
return v___x_1679_;
}
}
v___jp_1595_:
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
v___x_1596_ = lean_box(0);
v___x_1597_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1596_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
return v___x_1597_;
}
}
else
{
lean_object* v___x_1680_; lean_object* v___x_1681_; 
lean_dec_ref(v___x_1591_);
v___x_1680_ = lean_box(0);
v___x_1681_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___lam__0(v_structName_1579_, v_idx_1580_, v_e_1581_, v_a_1590_, lean_box(0), v___x_1680_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_);
return v___x_1681_;
}
}
else
{
lean_dec_ref(v_e_1581_);
lean_dec(v_idx_1580_);
lean_dec(v_structName_1579_);
return v___x_1589_;
}
}
else
{
lean_dec_ref(v_e_1581_);
lean_dec(v_idx_1580_);
lean_dec(v_structName_1579_);
return v___x_1587_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___boxed(lean_object* v_structName_1682_, lean_object* v_idx_1683_, lean_object* v_e_1684_, lean_object* v_a_1685_, lean_object* v_a_1686_, lean_object* v_a_1687_, lean_object* v_a_1688_, lean_object* v_a_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType(v_structName_1682_, v_idx_1683_, v_e_1684_, v_a_1685_, v_a_1686_, v_a_1687_, v_a_1688_);
lean_dec(v_a_1688_);
lean_dec_ref(v_a_1687_);
lean_dec(v_a_1686_);
lean_dec_ref(v_a_1685_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1(lean_object* v_upperBound_1691_, lean_object* v_structName_1692_, lean_object* v_e_1693_, lean_object* v_idx_1694_, lean_object* v_a_1695_, lean_object* v_inst_1696_, lean_object* v_R_1697_, lean_object* v_a_1698_, lean_object* v_b_1699_, lean_object* v_c_1700_, lean_object* v___y_1701_, lean_object* v___y_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_){
_start:
{
lean_object* v___x_1706_; 
v___x_1706_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___redArg(v_upperBound_1691_, v_structName_1692_, v_e_1693_, v_idx_1694_, v_a_1695_, v_a_1698_, v_b_1699_, v___y_1701_, v___y_1702_, v___y_1703_, v___y_1704_);
return v___x_1706_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1___boxed(lean_object* v_upperBound_1707_, lean_object* v_structName_1708_, lean_object* v_e_1709_, lean_object* v_idx_1710_, lean_object* v_a_1711_, lean_object* v_inst_1712_, lean_object* v_R_1713_, lean_object* v_a_1714_, lean_object* v_b_1715_, lean_object* v_c_1716_, lean_object* v___y_1717_, lean_object* v___y_1718_, lean_object* v___y_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_){
_start:
{
lean_object* v_res_1722_; 
v_res_1722_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1(v_upperBound_1707_, v_structName_1708_, v_e_1709_, v_idx_1710_, v_a_1711_, v_inst_1712_, v_R_1713_, v_a_1714_, v_b_1715_, v_c_1716_, v___y_1717_, v___y_1718_, v___y_1719_, v___y_1720_);
lean_dec(v___y_1720_);
lean_dec_ref(v___y_1719_);
lean_dec(v___y_1718_);
lean_dec_ref(v___y_1717_);
lean_dec(v_upperBound_1707_);
return v_res_1722_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1(lean_object* v_upperBound_1723_, lean_object* v_structName_1724_, lean_object* v_e_1725_, lean_object* v_idx_1726_, lean_object* v_a_1727_, lean_object* v_inst_1728_, lean_object* v_R_1729_, lean_object* v_a_1730_, lean_object* v_b_1731_, lean_object* v_c_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_, lean_object* v___y_1736_){
_start:
{
lean_object* v___x_1738_; 
v___x_1738_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___redArg(v_upperBound_1723_, v_structName_1724_, v_e_1725_, v_idx_1726_, v_a_1727_, v_a_1730_, v_b_1731_, v___y_1733_, v___y_1734_, v___y_1735_, v___y_1736_);
return v___x_1738_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1___boxed(lean_object* v_upperBound_1739_, lean_object* v_structName_1740_, lean_object* v_e_1741_, lean_object* v_idx_1742_, lean_object* v_a_1743_, lean_object* v_inst_1744_, lean_object* v_R_1745_, lean_object* v_a_1746_, lean_object* v_b_1747_, lean_object* v_c_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_, lean_object* v___y_1751_, lean_object* v___y_1752_, lean_object* v___y_1753_){
_start:
{
lean_object* v_res_1754_; 
v_res_1754_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferProjType_spec__1_spec__1(v_upperBound_1739_, v_structName_1740_, v_e_1741_, v_idx_1742_, v_a_1743_, v_inst_1744_, v_R_1745_, v_a_1746_, v_b_1747_, v_c_1748_, v___y_1749_, v___y_1750_, v___y_1751_, v___y_1752_);
lean_dec(v___y_1752_);
lean_dec_ref(v___y_1751_);
lean_dec(v___y_1750_);
lean_dec_ref(v___y_1749_);
lean_dec(v_upperBound_1739_);
return v_res_1754_;
}
}
static lean_object* _init_l_Lean_Meta_throwTypeExpected___redArg___closed__1(void){
_start:
{
lean_object* v___x_1756_; lean_object* v___x_1757_; 
v___x_1756_ = ((lean_object*)(l_Lean_Meta_throwTypeExpected___redArg___closed__0));
v___x_1757_ = l_Lean_stringToMessageData(v___x_1756_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___redArg(lean_object* v_type_1758_, lean_object* v_a_1759_, lean_object* v_a_1760_, lean_object* v_a_1761_, lean_object* v_a_1762_){
_start:
{
lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; 
v___x_1764_ = lean_obj_once(&l_Lean_Meta_throwTypeExpected___redArg___closed__1, &l_Lean_Meta_throwTypeExpected___redArg___closed__1_once, _init_l_Lean_Meta_throwTypeExpected___redArg___closed__1);
v___x_1765_ = l_Lean_indentExpr(v_type_1758_);
v___x_1766_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1766_, 0, v___x_1764_);
lean_ctor_set(v___x_1766_, 1, v___x_1765_);
v___x_1767_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1766_, v_a_1759_, v_a_1760_, v_a_1761_, v_a_1762_);
return v___x_1767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___redArg___boxed(lean_object* v_type_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_, lean_object* v_a_1772_, lean_object* v_a_1773_){
_start:
{
lean_object* v_res_1774_; 
v_res_1774_ = l_Lean_Meta_throwTypeExpected___redArg(v_type_1768_, v_a_1769_, v_a_1770_, v_a_1771_, v_a_1772_);
lean_dec(v_a_1772_);
lean_dec_ref(v_a_1771_);
lean_dec(v_a_1770_);
lean_dec_ref(v_a_1769_);
return v_res_1774_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected(lean_object* v_00_u03b1_1775_, lean_object* v_type_1776_, lean_object* v_a_1777_, lean_object* v_a_1778_, lean_object* v_a_1779_, lean_object* v_a_1780_){
_start:
{
lean_object* v___x_1782_; 
v___x_1782_ = l_Lean_Meta_throwTypeExpected___redArg(v_type_1776_, v_a_1777_, v_a_1778_, v_a_1779_, v_a_1780_);
return v___x_1782_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___boxed(lean_object* v_00_u03b1_1783_, lean_object* v_type_1784_, lean_object* v_a_1785_, lean_object* v_a_1786_, lean_object* v_a_1787_, lean_object* v_a_1788_, lean_object* v_a_1789_){
_start:
{
lean_object* v_res_1790_; 
v_res_1790_ = l_Lean_Meta_throwTypeExpected(v_00_u03b1_1783_, v_type_1784_, v_a_1785_, v_a_1786_, v_a_1787_, v_a_1788_);
lean_dec(v_a_1788_);
lean_dec_ref(v_a_1787_);
lean_dec(v_a_1786_);
lean_dec_ref(v_a_1785_);
return v_res_1790_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_1791_, lean_object* v_x_1792_, lean_object* v_x_1793_, lean_object* v_x_1794_){
_start:
{
lean_object* v_ks_1795_; lean_object* v_vs_1796_; lean_object* v___x_1798_; uint8_t v_isShared_1799_; uint8_t v_isSharedCheck_1820_; 
v_ks_1795_ = lean_ctor_get(v_x_1791_, 0);
v_vs_1796_ = lean_ctor_get(v_x_1791_, 1);
v_isSharedCheck_1820_ = !lean_is_exclusive(v_x_1791_);
if (v_isSharedCheck_1820_ == 0)
{
v___x_1798_ = v_x_1791_;
v_isShared_1799_ = v_isSharedCheck_1820_;
goto v_resetjp_1797_;
}
else
{
lean_inc(v_vs_1796_);
lean_inc(v_ks_1795_);
lean_dec(v_x_1791_);
v___x_1798_ = lean_box(0);
v_isShared_1799_ = v_isSharedCheck_1820_;
goto v_resetjp_1797_;
}
v_resetjp_1797_:
{
lean_object* v___x_1800_; uint8_t v___x_1801_; 
v___x_1800_ = lean_array_get_size(v_ks_1795_);
v___x_1801_ = lean_nat_dec_lt(v_x_1792_, v___x_1800_);
if (v___x_1801_ == 0)
{
lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1805_; 
lean_dec(v_x_1792_);
v___x_1802_ = lean_array_push(v_ks_1795_, v_x_1793_);
v___x_1803_ = lean_array_push(v_vs_1796_, v_x_1794_);
if (v_isShared_1799_ == 0)
{
lean_ctor_set(v___x_1798_, 1, v___x_1803_);
lean_ctor_set(v___x_1798_, 0, v___x_1802_);
v___x_1805_ = v___x_1798_;
goto v_reusejp_1804_;
}
else
{
lean_object* v_reuseFailAlloc_1806_; 
v_reuseFailAlloc_1806_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1806_, 0, v___x_1802_);
lean_ctor_set(v_reuseFailAlloc_1806_, 1, v___x_1803_);
v___x_1805_ = v_reuseFailAlloc_1806_;
goto v_reusejp_1804_;
}
v_reusejp_1804_:
{
return v___x_1805_;
}
}
else
{
lean_object* v_k_x27_1807_; uint8_t v___x_1808_; 
v_k_x27_1807_ = lean_array_fget_borrowed(v_ks_1795_, v_x_1792_);
v___x_1808_ = l_Lean_instBEqMVarId_beq(v_x_1793_, v_k_x27_1807_);
if (v___x_1808_ == 0)
{
lean_object* v___x_1810_; 
if (v_isShared_1799_ == 0)
{
v___x_1810_ = v___x_1798_;
goto v_reusejp_1809_;
}
else
{
lean_object* v_reuseFailAlloc_1814_; 
v_reuseFailAlloc_1814_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1814_, 0, v_ks_1795_);
lean_ctor_set(v_reuseFailAlloc_1814_, 1, v_vs_1796_);
v___x_1810_ = v_reuseFailAlloc_1814_;
goto v_reusejp_1809_;
}
v_reusejp_1809_:
{
lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1811_ = lean_unsigned_to_nat(1u);
v___x_1812_ = lean_nat_add(v_x_1792_, v___x_1811_);
lean_dec(v_x_1792_);
v_x_1791_ = v___x_1810_;
v_x_1792_ = v___x_1812_;
goto _start;
}
}
else
{
lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1818_; 
v___x_1815_ = lean_array_fset(v_ks_1795_, v_x_1792_, v_x_1793_);
v___x_1816_ = lean_array_fset(v_vs_1796_, v_x_1792_, v_x_1794_);
lean_dec(v_x_1792_);
if (v_isShared_1799_ == 0)
{
lean_ctor_set(v___x_1798_, 1, v___x_1816_);
lean_ctor_set(v___x_1798_, 0, v___x_1815_);
v___x_1818_ = v___x_1798_;
goto v_reusejp_1817_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v___x_1815_);
lean_ctor_set(v_reuseFailAlloc_1819_, 1, v___x_1816_);
v___x_1818_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1817_;
}
v_reusejp_1817_:
{
return v___x_1818_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_n_1821_, lean_object* v_k_1822_, lean_object* v_v_1823_){
_start:
{
lean_object* v___x_1824_; lean_object* v___x_1825_; 
v___x_1824_ = lean_unsigned_to_nat(0u);
v___x_1825_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_n_1821_, v___x_1824_, v_k_1822_, v_v_1823_);
return v___x_1825_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1826_; 
v___x_1826_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1826_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(lean_object* v_x_1827_, size_t v_x_1828_, size_t v_x_1829_, lean_object* v_x_1830_, lean_object* v_x_1831_){
_start:
{
if (lean_obj_tag(v_x_1827_) == 0)
{
lean_object* v_es_1832_; size_t v___x_1833_; size_t v___x_1834_; lean_object* v_j_1835_; lean_object* v___x_1836_; uint8_t v___x_1837_; 
v_es_1832_ = lean_ctor_get(v_x_1827_, 0);
v___x_1833_ = ((size_t)31ULL);
v___x_1834_ = lean_usize_land(v_x_1828_, v___x_1833_);
v_j_1835_ = lean_usize_to_nat(v___x_1834_);
v___x_1836_ = lean_array_get_size(v_es_1832_);
v___x_1837_ = lean_nat_dec_lt(v_j_1835_, v___x_1836_);
if (v___x_1837_ == 0)
{
lean_dec(v_j_1835_);
lean_dec(v_x_1831_);
lean_dec(v_x_1830_);
return v_x_1827_;
}
else
{
lean_object* v___x_1839_; uint8_t v_isShared_1840_; uint8_t v_isSharedCheck_1876_; 
lean_inc_ref(v_es_1832_);
v_isSharedCheck_1876_ = !lean_is_exclusive(v_x_1827_);
if (v_isSharedCheck_1876_ == 0)
{
lean_object* v_unused_1877_; 
v_unused_1877_ = lean_ctor_get(v_x_1827_, 0);
lean_dec(v_unused_1877_);
v___x_1839_ = v_x_1827_;
v_isShared_1840_ = v_isSharedCheck_1876_;
goto v_resetjp_1838_;
}
else
{
lean_dec(v_x_1827_);
v___x_1839_ = lean_box(0);
v_isShared_1840_ = v_isSharedCheck_1876_;
goto v_resetjp_1838_;
}
v_resetjp_1838_:
{
lean_object* v_v_1841_; lean_object* v___x_1842_; lean_object* v_xs_x27_1843_; lean_object* v___y_1845_; 
v_v_1841_ = lean_array_fget(v_es_1832_, v_j_1835_);
v___x_1842_ = lean_box(0);
v_xs_x27_1843_ = lean_array_fset(v_es_1832_, v_j_1835_, v___x_1842_);
switch(lean_obj_tag(v_v_1841_))
{
case 0:
{
lean_object* v_key_1850_; lean_object* v_val_1851_; lean_object* v___x_1853_; uint8_t v_isShared_1854_; uint8_t v_isSharedCheck_1861_; 
v_key_1850_ = lean_ctor_get(v_v_1841_, 0);
v_val_1851_ = lean_ctor_get(v_v_1841_, 1);
v_isSharedCheck_1861_ = !lean_is_exclusive(v_v_1841_);
if (v_isSharedCheck_1861_ == 0)
{
v___x_1853_ = v_v_1841_;
v_isShared_1854_ = v_isSharedCheck_1861_;
goto v_resetjp_1852_;
}
else
{
lean_inc(v_val_1851_);
lean_inc(v_key_1850_);
lean_dec(v_v_1841_);
v___x_1853_ = lean_box(0);
v_isShared_1854_ = v_isSharedCheck_1861_;
goto v_resetjp_1852_;
}
v_resetjp_1852_:
{
uint8_t v___x_1855_; 
v___x_1855_ = l_Lean_instBEqMVarId_beq(v_x_1830_, v_key_1850_);
if (v___x_1855_ == 0)
{
lean_object* v___x_1856_; lean_object* v___x_1857_; 
lean_del_object(v___x_1853_);
v___x_1856_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1850_, v_val_1851_, v_x_1830_, v_x_1831_);
v___x_1857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1857_, 0, v___x_1856_);
v___y_1845_ = v___x_1857_;
goto v___jp_1844_;
}
else
{
lean_object* v___x_1859_; 
lean_dec(v_val_1851_);
lean_dec(v_key_1850_);
if (v_isShared_1854_ == 0)
{
lean_ctor_set(v___x_1853_, 1, v_x_1831_);
lean_ctor_set(v___x_1853_, 0, v_x_1830_);
v___x_1859_ = v___x_1853_;
goto v_reusejp_1858_;
}
else
{
lean_object* v_reuseFailAlloc_1860_; 
v_reuseFailAlloc_1860_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1860_, 0, v_x_1830_);
lean_ctor_set(v_reuseFailAlloc_1860_, 1, v_x_1831_);
v___x_1859_ = v_reuseFailAlloc_1860_;
goto v_reusejp_1858_;
}
v_reusejp_1858_:
{
v___y_1845_ = v___x_1859_;
goto v___jp_1844_;
}
}
}
}
case 1:
{
lean_object* v_node_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1874_; 
v_node_1862_ = lean_ctor_get(v_v_1841_, 0);
v_isSharedCheck_1874_ = !lean_is_exclusive(v_v_1841_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1864_ = v_v_1841_;
v_isShared_1865_ = v_isSharedCheck_1874_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_node_1862_);
lean_dec(v_v_1841_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1874_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
size_t v___x_1866_; size_t v___x_1867_; size_t v___x_1868_; size_t v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1872_; 
v___x_1866_ = ((size_t)5ULL);
v___x_1867_ = lean_usize_shift_right(v_x_1828_, v___x_1866_);
v___x_1868_ = ((size_t)1ULL);
v___x_1869_ = lean_usize_add(v_x_1829_, v___x_1868_);
v___x_1870_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_node_1862_, v___x_1867_, v___x_1869_, v_x_1830_, v_x_1831_);
if (v_isShared_1865_ == 0)
{
lean_ctor_set(v___x_1864_, 0, v___x_1870_);
v___x_1872_ = v___x_1864_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v___x_1870_);
v___x_1872_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
v___y_1845_ = v___x_1872_;
goto v___jp_1844_;
}
}
}
default: 
{
lean_object* v___x_1875_; 
v___x_1875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1875_, 0, v_x_1830_);
lean_ctor_set(v___x_1875_, 1, v_x_1831_);
v___y_1845_ = v___x_1875_;
goto v___jp_1844_;
}
}
v___jp_1844_:
{
lean_object* v___x_1846_; lean_object* v___x_1848_; 
v___x_1846_ = lean_array_fset(v_xs_x27_1843_, v_j_1835_, v___y_1845_);
lean_dec(v_j_1835_);
if (v_isShared_1840_ == 0)
{
lean_ctor_set(v___x_1839_, 0, v___x_1846_);
v___x_1848_ = v___x_1839_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v___x_1846_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
}
else
{
lean_object* v_ks_1878_; lean_object* v_vs_1879_; lean_object* v___x_1881_; uint8_t v_isShared_1882_; uint8_t v_isSharedCheck_1897_; 
v_ks_1878_ = lean_ctor_get(v_x_1827_, 0);
v_vs_1879_ = lean_ctor_get(v_x_1827_, 1);
v_isSharedCheck_1897_ = !lean_is_exclusive(v_x_1827_);
if (v_isSharedCheck_1897_ == 0)
{
v___x_1881_ = v_x_1827_;
v_isShared_1882_ = v_isSharedCheck_1897_;
goto v_resetjp_1880_;
}
else
{
lean_inc(v_vs_1879_);
lean_inc(v_ks_1878_);
lean_dec(v_x_1827_);
v___x_1881_ = lean_box(0);
v_isShared_1882_ = v_isSharedCheck_1897_;
goto v_resetjp_1880_;
}
v_resetjp_1880_:
{
lean_object* v___x_1884_; 
if (v_isShared_1882_ == 0)
{
v___x_1884_ = v___x_1881_;
goto v_reusejp_1883_;
}
else
{
lean_object* v_reuseFailAlloc_1896_; 
v_reuseFailAlloc_1896_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1896_, 0, v_ks_1878_);
lean_ctor_set(v_reuseFailAlloc_1896_, 1, v_vs_1879_);
v___x_1884_ = v_reuseFailAlloc_1896_;
goto v_reusejp_1883_;
}
v_reusejp_1883_:
{
lean_object* v_newNode_1885_; size_t v___x_1886_; uint8_t v___x_1887_; 
v_newNode_1885_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2___redArg(v___x_1884_, v_x_1830_, v_x_1831_);
v___x_1886_ = ((size_t)7ULL);
v___x_1887_ = lean_usize_dec_le(v___x_1886_, v_x_1829_);
if (v___x_1887_ == 0)
{
lean_object* v___x_1888_; lean_object* v___x_1889_; uint8_t v___x_1890_; 
v___x_1888_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1885_);
v___x_1889_ = lean_unsigned_to_nat(4u);
v___x_1890_ = lean_nat_dec_lt(v___x_1888_, v___x_1889_);
lean_dec(v___x_1888_);
if (v___x_1890_ == 0)
{
lean_object* v_ks_1891_; lean_object* v_vs_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; 
v_ks_1891_ = lean_ctor_get(v_newNode_1885_, 0);
lean_inc_ref(v_ks_1891_);
v_vs_1892_ = lean_ctor_get(v_newNode_1885_, 1);
lean_inc_ref(v_vs_1892_);
lean_dec_ref(v_newNode_1885_);
v___x_1893_ = lean_unsigned_to_nat(0u);
v___x_1894_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0);
v___x_1895_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(v_x_1829_, v_ks_1891_, v_vs_1892_, v___x_1893_, v___x_1894_);
lean_dec_ref(v_vs_1892_);
lean_dec_ref(v_ks_1891_);
return v___x_1895_;
}
else
{
return v_newNode_1885_;
}
}
else
{
return v_newNode_1885_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(size_t v_depth_1898_, lean_object* v_keys_1899_, lean_object* v_vals_1900_, lean_object* v_i_1901_, lean_object* v_entries_1902_){
_start:
{
lean_object* v___x_1903_; uint8_t v___x_1904_; 
v___x_1903_ = lean_array_get_size(v_keys_1899_);
v___x_1904_ = lean_nat_dec_lt(v_i_1901_, v___x_1903_);
if (v___x_1904_ == 0)
{
lean_dec(v_i_1901_);
return v_entries_1902_;
}
else
{
lean_object* v_k_1905_; lean_object* v_v_1906_; uint64_t v___x_1907_; size_t v_h_1908_; size_t v___x_1909_; lean_object* v___x_1910_; size_t v___x_1911_; size_t v___x_1912_; size_t v___x_1913_; size_t v_h_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; 
v_k_1905_ = lean_array_fget_borrowed(v_keys_1899_, v_i_1901_);
v_v_1906_ = lean_array_fget_borrowed(v_vals_1900_, v_i_1901_);
v___x_1907_ = l_Lean_instHashableMVarId_hash(v_k_1905_);
v_h_1908_ = lean_uint64_to_usize(v___x_1907_);
v___x_1909_ = ((size_t)5ULL);
v___x_1910_ = lean_unsigned_to_nat(1u);
v___x_1911_ = ((size_t)1ULL);
v___x_1912_ = lean_usize_sub(v_depth_1898_, v___x_1911_);
v___x_1913_ = lean_usize_mul(v___x_1909_, v___x_1912_);
v_h_1914_ = lean_usize_shift_right(v_h_1908_, v___x_1913_);
v___x_1915_ = lean_nat_add(v_i_1901_, v___x_1910_);
lean_dec(v_i_1901_);
lean_inc(v_v_1906_);
lean_inc(v_k_1905_);
v___x_1916_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_entries_1902_, v_h_1914_, v_depth_1898_, v_k_1905_, v_v_1906_);
v_i_1901_ = v___x_1915_;
v_entries_1902_ = v___x_1916_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_depth_1918_, lean_object* v_keys_1919_, lean_object* v_vals_1920_, lean_object* v_i_1921_, lean_object* v_entries_1922_){
_start:
{
size_t v_depth_boxed_1923_; lean_object* v_res_1924_; 
v_depth_boxed_1923_ = lean_unbox_usize(v_depth_1918_);
lean_dec(v_depth_1918_);
v_res_1924_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_boxed_1923_, v_keys_1919_, v_vals_1920_, v_i_1921_, v_entries_1922_);
lean_dec_ref(v_vals_1920_);
lean_dec_ref(v_keys_1919_);
return v_res_1924_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_1925_, lean_object* v_x_1926_, lean_object* v_x_1927_, lean_object* v_x_1928_, lean_object* v_x_1929_){
_start:
{
size_t v_x_1151__boxed_1930_; size_t v_x_1152__boxed_1931_; lean_object* v_res_1932_; 
v_x_1151__boxed_1930_ = lean_unbox_usize(v_x_1926_);
lean_dec(v_x_1926_);
v_x_1152__boxed_1931_ = lean_unbox_usize(v_x_1927_);
lean_dec(v_x_1927_);
v_res_1932_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_x_1925_, v_x_1151__boxed_1930_, v_x_1152__boxed_1931_, v_x_1928_, v_x_1929_);
return v_res_1932_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0___redArg(lean_object* v_x_1933_, lean_object* v_x_1934_, lean_object* v_x_1935_){
_start:
{
uint64_t v___x_1936_; size_t v___x_1937_; size_t v___x_1938_; lean_object* v___x_1939_; 
v___x_1936_ = l_Lean_instHashableMVarId_hash(v_x_1934_);
v___x_1937_ = lean_uint64_to_usize(v___x_1936_);
v___x_1938_ = ((size_t)1ULL);
v___x_1939_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_x_1933_, v___x_1937_, v___x_1938_, v_x_1934_, v_x_1935_);
return v___x_1939_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(lean_object* v_mvarId_1940_, lean_object* v_val_1941_, lean_object* v___y_1942_){
_start:
{
lean_object* v___x_1944_; lean_object* v_mctx_1945_; lean_object* v_cache_1946_; lean_object* v_zetaDeltaFVarIds_1947_; lean_object* v_postponed_1948_; lean_object* v_diag_1949_; lean_object* v___x_1951_; uint8_t v_isShared_1952_; uint8_t v_isSharedCheck_1978_; 
v___x_1944_ = lean_st_ref_take(v___y_1942_);
v_mctx_1945_ = lean_ctor_get(v___x_1944_, 0);
v_cache_1946_ = lean_ctor_get(v___x_1944_, 1);
v_zetaDeltaFVarIds_1947_ = lean_ctor_get(v___x_1944_, 2);
v_postponed_1948_ = lean_ctor_get(v___x_1944_, 3);
v_diag_1949_ = lean_ctor_get(v___x_1944_, 4);
v_isSharedCheck_1978_ = !lean_is_exclusive(v___x_1944_);
if (v_isSharedCheck_1978_ == 0)
{
v___x_1951_ = v___x_1944_;
v_isShared_1952_ = v_isSharedCheck_1978_;
goto v_resetjp_1950_;
}
else
{
lean_inc(v_diag_1949_);
lean_inc(v_postponed_1948_);
lean_inc(v_zetaDeltaFVarIds_1947_);
lean_inc(v_cache_1946_);
lean_inc(v_mctx_1945_);
lean_dec(v___x_1944_);
v___x_1951_ = lean_box(0);
v_isShared_1952_ = v_isSharedCheck_1978_;
goto v_resetjp_1950_;
}
v_resetjp_1950_:
{
lean_object* v_depth_1953_; lean_object* v_levelAssignDepth_1954_; lean_object* v_lmvarCounter_1955_; lean_object* v_mvarCounter_1956_; lean_object* v_lDecls_1957_; lean_object* v_decls_1958_; lean_object* v_userNames_1959_; lean_object* v_lAssignment_1960_; lean_object* v_eAssignment_1961_; lean_object* v_dAssignment_1962_; lean_object* v_instanceTypedMVars_1963_; lean_object* v___x_1965_; uint8_t v_isShared_1966_; uint8_t v_isSharedCheck_1977_; 
v_depth_1953_ = lean_ctor_get(v_mctx_1945_, 0);
v_levelAssignDepth_1954_ = lean_ctor_get(v_mctx_1945_, 1);
v_lmvarCounter_1955_ = lean_ctor_get(v_mctx_1945_, 2);
v_mvarCounter_1956_ = lean_ctor_get(v_mctx_1945_, 3);
v_lDecls_1957_ = lean_ctor_get(v_mctx_1945_, 4);
v_decls_1958_ = lean_ctor_get(v_mctx_1945_, 5);
v_userNames_1959_ = lean_ctor_get(v_mctx_1945_, 6);
v_lAssignment_1960_ = lean_ctor_get(v_mctx_1945_, 7);
v_eAssignment_1961_ = lean_ctor_get(v_mctx_1945_, 8);
v_dAssignment_1962_ = lean_ctor_get(v_mctx_1945_, 9);
v_instanceTypedMVars_1963_ = lean_ctor_get(v_mctx_1945_, 10);
v_isSharedCheck_1977_ = !lean_is_exclusive(v_mctx_1945_);
if (v_isSharedCheck_1977_ == 0)
{
v___x_1965_ = v_mctx_1945_;
v_isShared_1966_ = v_isSharedCheck_1977_;
goto v_resetjp_1964_;
}
else
{
lean_inc(v_instanceTypedMVars_1963_);
lean_inc(v_dAssignment_1962_);
lean_inc(v_eAssignment_1961_);
lean_inc(v_lAssignment_1960_);
lean_inc(v_userNames_1959_);
lean_inc(v_decls_1958_);
lean_inc(v_lDecls_1957_);
lean_inc(v_mvarCounter_1956_);
lean_inc(v_lmvarCounter_1955_);
lean_inc(v_levelAssignDepth_1954_);
lean_inc(v_depth_1953_);
lean_dec(v_mctx_1945_);
v___x_1965_ = lean_box(0);
v_isShared_1966_ = v_isSharedCheck_1977_;
goto v_resetjp_1964_;
}
v_resetjp_1964_:
{
lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1970_; 
v___x_1967_ = lean_box(0);
v___x_1968_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0___redArg(v_eAssignment_1961_, v_mvarId_1940_, v_val_1941_);
if (v_isShared_1966_ == 0)
{
lean_ctor_set(v___x_1965_, 8, v___x_1968_);
v___x_1970_ = v___x_1965_;
goto v_reusejp_1969_;
}
else
{
lean_object* v_reuseFailAlloc_1976_; 
v_reuseFailAlloc_1976_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_1976_, 0, v_depth_1953_);
lean_ctor_set(v_reuseFailAlloc_1976_, 1, v_levelAssignDepth_1954_);
lean_ctor_set(v_reuseFailAlloc_1976_, 2, v_lmvarCounter_1955_);
lean_ctor_set(v_reuseFailAlloc_1976_, 3, v_mvarCounter_1956_);
lean_ctor_set(v_reuseFailAlloc_1976_, 4, v_lDecls_1957_);
lean_ctor_set(v_reuseFailAlloc_1976_, 5, v_decls_1958_);
lean_ctor_set(v_reuseFailAlloc_1976_, 6, v_userNames_1959_);
lean_ctor_set(v_reuseFailAlloc_1976_, 7, v_lAssignment_1960_);
lean_ctor_set(v_reuseFailAlloc_1976_, 8, v___x_1968_);
lean_ctor_set(v_reuseFailAlloc_1976_, 9, v_dAssignment_1962_);
lean_ctor_set(v_reuseFailAlloc_1976_, 10, v_instanceTypedMVars_1963_);
v___x_1970_ = v_reuseFailAlloc_1976_;
goto v_reusejp_1969_;
}
v_reusejp_1969_:
{
lean_object* v___x_1972_; 
if (v_isShared_1952_ == 0)
{
lean_ctor_set(v___x_1951_, 0, v___x_1970_);
v___x_1972_ = v___x_1951_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v___x_1970_);
lean_ctor_set(v_reuseFailAlloc_1975_, 1, v_cache_1946_);
lean_ctor_set(v_reuseFailAlloc_1975_, 2, v_zetaDeltaFVarIds_1947_);
lean_ctor_set(v_reuseFailAlloc_1975_, 3, v_postponed_1948_);
lean_ctor_set(v_reuseFailAlloc_1975_, 4, v_diag_1949_);
v___x_1972_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
lean_object* v___x_1973_; lean_object* v___x_1974_; 
v___x_1973_ = lean_st_ref_put(v___y_1942_, v___x_1972_);
v___x_1974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1974_, 0, v___x_1967_);
return v___x_1974_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg___boxed(lean_object* v_mvarId_1979_, lean_object* v_val_1980_, lean_object* v___y_1981_, lean_object* v___y_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(v_mvarId_1979_, v_val_1980_, v___y_1981_);
lean_dec(v___y_1981_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getLevel(lean_object* v_type_1984_, lean_object* v_a_1985_, lean_object* v_a_1986_, lean_object* v_a_1987_, lean_object* v_a_1988_){
_start:
{
lean_object* v___x_1990_; 
lean_inc(v_a_1988_);
lean_inc_ref(v_a_1987_);
lean_inc(v_a_1986_);
lean_inc_ref(v_a_1985_);
lean_inc_ref(v_type_1984_);
v___x_1990_ = lean_infer_type(v_type_1984_, v_a_1985_, v_a_1986_, v_a_1987_, v_a_1988_);
if (lean_obj_tag(v___x_1990_) == 0)
{
lean_object* v_a_1991_; lean_object* v___x_1992_; 
v_a_1991_ = lean_ctor_get(v___x_1990_, 0);
lean_inc(v_a_1991_);
lean_dec_ref_known(v___x_1990_, 1);
v___x_1992_ = l_Lean_Meta_whnfD(v_a_1991_, v_a_1985_, v_a_1986_, v_a_1987_, v_a_1988_);
if (lean_obj_tag(v___x_1992_) == 0)
{
lean_object* v_a_1993_; lean_object* v___x_1995_; uint8_t v_isShared_1996_; uint8_t v_isSharedCheck_2027_; 
v_a_1993_ = lean_ctor_get(v___x_1992_, 0);
v_isSharedCheck_2027_ = !lean_is_exclusive(v___x_1992_);
if (v_isSharedCheck_2027_ == 0)
{
v___x_1995_ = v___x_1992_;
v_isShared_1996_ = v_isSharedCheck_2027_;
goto v_resetjp_1994_;
}
else
{
lean_inc(v_a_1993_);
lean_dec(v___x_1992_);
v___x_1995_ = lean_box(0);
v_isShared_1996_ = v_isSharedCheck_2027_;
goto v_resetjp_1994_;
}
v_resetjp_1994_:
{
switch(lean_obj_tag(v_a_1993_))
{
case 3:
{
lean_object* v_u_1997_; lean_object* v___x_1999_; 
lean_dec_ref(v_type_1984_);
v_u_1997_ = lean_ctor_get(v_a_1993_, 0);
lean_inc(v_u_1997_);
lean_dec_ref_known(v_a_1993_, 1);
if (v_isShared_1996_ == 0)
{
lean_ctor_set(v___x_1995_, 0, v_u_1997_);
v___x_1999_ = v___x_1995_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v_u_1997_);
v___x_1999_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1998_;
}
v_reusejp_1998_:
{
return v___x_1999_;
}
}
case 2:
{
lean_object* v_mvarId_2001_; lean_object* v___x_2002_; 
lean_del_object(v___x_1995_);
v_mvarId_2001_ = lean_ctor_get(v_a_1993_, 0);
lean_inc_n(v_mvarId_2001_, 2);
lean_dec_ref_known(v_a_1993_, 1);
v___x_2002_ = l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(v_mvarId_2001_, v_a_1985_, v_a_1986_, v_a_1987_, v_a_1988_);
if (lean_obj_tag(v___x_2002_) == 0)
{
lean_object* v_a_2003_; uint8_t v___x_2004_; 
v_a_2003_ = lean_ctor_get(v___x_2002_, 0);
lean_inc(v_a_2003_);
lean_dec_ref_known(v___x_2002_, 1);
v___x_2004_ = lean_unbox(v_a_2003_);
lean_dec(v_a_2003_);
if (v___x_2004_ == 0)
{
lean_object* v___x_2005_; 
lean_dec_ref(v_type_1984_);
v___x_2005_ = l_Lean_Meta_mkFreshLevelMVar(v_a_1985_, v_a_1986_, v_a_1987_, v_a_1988_);
if (lean_obj_tag(v___x_2005_) == 0)
{
lean_object* v_a_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2010_; uint8_t v_isShared_2011_; uint8_t v_isSharedCheck_2015_; 
v_a_2006_ = lean_ctor_get(v___x_2005_, 0);
lean_inc_n(v_a_2006_, 2);
lean_dec_ref_known(v___x_2005_, 1);
v___x_2007_ = l_Lean_mkSort(v_a_2006_);
v___x_2008_ = l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(v_mvarId_2001_, v___x_2007_, v_a_1986_);
v_isSharedCheck_2015_ = !lean_is_exclusive(v___x_2008_);
if (v_isSharedCheck_2015_ == 0)
{
lean_object* v_unused_2016_; 
v_unused_2016_ = lean_ctor_get(v___x_2008_, 0);
lean_dec(v_unused_2016_);
v___x_2010_ = v___x_2008_;
v_isShared_2011_ = v_isSharedCheck_2015_;
goto v_resetjp_2009_;
}
else
{
lean_dec(v___x_2008_);
v___x_2010_ = lean_box(0);
v_isShared_2011_ = v_isSharedCheck_2015_;
goto v_resetjp_2009_;
}
v_resetjp_2009_:
{
lean_object* v___x_2013_; 
if (v_isShared_2011_ == 0)
{
lean_ctor_set(v___x_2010_, 0, v_a_2006_);
v___x_2013_ = v___x_2010_;
goto v_reusejp_2012_;
}
else
{
lean_object* v_reuseFailAlloc_2014_; 
v_reuseFailAlloc_2014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2014_, 0, v_a_2006_);
v___x_2013_ = v_reuseFailAlloc_2014_;
goto v_reusejp_2012_;
}
v_reusejp_2012_:
{
return v___x_2013_;
}
}
}
else
{
lean_dec(v_mvarId_2001_);
return v___x_2005_;
}
}
else
{
lean_object* v___x_2017_; 
lean_dec(v_mvarId_2001_);
v___x_2017_ = l_Lean_Meta_throwTypeExpected___redArg(v_type_1984_, v_a_1985_, v_a_1986_, v_a_1987_, v_a_1988_);
return v___x_2017_;
}
}
else
{
lean_object* v_a_2018_; lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2025_; 
lean_dec(v_mvarId_2001_);
lean_dec_ref(v_type_1984_);
v_a_2018_ = lean_ctor_get(v___x_2002_, 0);
v_isSharedCheck_2025_ = !lean_is_exclusive(v___x_2002_);
if (v_isSharedCheck_2025_ == 0)
{
v___x_2020_ = v___x_2002_;
v_isShared_2021_ = v_isSharedCheck_2025_;
goto v_resetjp_2019_;
}
else
{
lean_inc(v_a_2018_);
lean_dec(v___x_2002_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2025_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v___x_2023_; 
if (v_isShared_2021_ == 0)
{
v___x_2023_ = v___x_2020_;
goto v_reusejp_2022_;
}
else
{
lean_object* v_reuseFailAlloc_2024_; 
v_reuseFailAlloc_2024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2024_, 0, v_a_2018_);
v___x_2023_ = v_reuseFailAlloc_2024_;
goto v_reusejp_2022_;
}
v_reusejp_2022_:
{
return v___x_2023_;
}
}
}
}
default: 
{
lean_object* v___x_2026_; 
lean_del_object(v___x_1995_);
lean_dec(v_a_1993_);
v___x_2026_ = l_Lean_Meta_throwTypeExpected___redArg(v_type_1984_, v_a_1985_, v_a_1986_, v_a_1987_, v_a_1988_);
return v___x_2026_;
}
}
}
}
else
{
lean_object* v_a_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2035_; 
lean_dec_ref(v_type_1984_);
v_a_2028_ = lean_ctor_get(v___x_1992_, 0);
v_isSharedCheck_2035_ = !lean_is_exclusive(v___x_1992_);
if (v_isSharedCheck_2035_ == 0)
{
v___x_2030_ = v___x_1992_;
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_a_2028_);
lean_dec(v___x_1992_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v___x_2033_; 
if (v_isShared_2031_ == 0)
{
v___x_2033_ = v___x_2030_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v_a_2028_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
}
else
{
lean_object* v_a_2036_; lean_object* v___x_2038_; uint8_t v_isShared_2039_; uint8_t v_isSharedCheck_2043_; 
lean_dec_ref(v_type_1984_);
v_a_2036_ = lean_ctor_get(v___x_1990_, 0);
v_isSharedCheck_2043_ = !lean_is_exclusive(v___x_1990_);
if (v_isSharedCheck_2043_ == 0)
{
v___x_2038_ = v___x_1990_;
v_isShared_2039_ = v_isSharedCheck_2043_;
goto v_resetjp_2037_;
}
else
{
lean_inc(v_a_2036_);
lean_dec(v___x_1990_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_getLevel___boxed(lean_object* v_type_2044_, lean_object* v_a_2045_, lean_object* v_a_2046_, lean_object* v_a_2047_, lean_object* v_a_2048_, lean_object* v_a_2049_){
_start:
{
lean_object* v_res_2050_; 
v_res_2050_ = l_Lean_Meta_getLevel(v_type_2044_, v_a_2045_, v_a_2046_, v_a_2047_, v_a_2048_);
lean_dec(v_a_2048_);
lean_dec_ref(v_a_2047_);
lean_dec(v_a_2046_);
lean_dec_ref(v_a_2045_);
return v_res_2050_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0(lean_object* v_mvarId_2051_, lean_object* v_val_2052_, lean_object* v___y_2053_, lean_object* v___y_2054_, lean_object* v___y_2055_, lean_object* v___y_2056_){
_start:
{
lean_object* v___x_2058_; 
v___x_2058_ = l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(v_mvarId_2051_, v_val_2052_, v___y_2054_);
return v___x_2058_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___boxed(lean_object* v_mvarId_2059_, lean_object* v_val_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_, lean_object* v___y_2064_, lean_object* v___y_2065_){
_start:
{
lean_object* v_res_2066_; 
v_res_2066_ = l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0(v_mvarId_2059_, v_val_2060_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_);
lean_dec(v___y_2064_);
lean_dec_ref(v___y_2063_);
lean_dec(v___y_2062_);
lean_dec_ref(v___y_2061_);
return v_res_2066_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0(lean_object* v_00_u03b2_2067_, lean_object* v_x_2068_, lean_object* v_x_2069_, lean_object* v_x_2070_){
_start:
{
lean_object* v___x_2071_; 
v___x_2071_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0___redArg(v_x_2068_, v_x_2069_, v_x_2070_);
return v___x_2071_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2072_, lean_object* v_x_2073_, size_t v_x_2074_, size_t v_x_2075_, lean_object* v_x_2076_, lean_object* v_x_2077_){
_start:
{
lean_object* v___x_2078_; 
v___x_2078_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_x_2073_, v_x_2074_, v_x_2075_, v_x_2076_, v_x_2077_);
return v___x_2078_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_2079_, lean_object* v_x_2080_, lean_object* v_x_2081_, lean_object* v_x_2082_, lean_object* v_x_2083_, lean_object* v_x_2084_){
_start:
{
size_t v_x_1500__boxed_2085_; size_t v_x_1501__boxed_2086_; lean_object* v_res_2087_; 
v_x_1500__boxed_2085_ = lean_unbox_usize(v_x_2081_);
lean_dec(v_x_2081_);
v_x_1501__boxed_2086_ = lean_unbox_usize(v_x_2082_);
lean_dec(v_x_2082_);
v_res_2087_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1(v_00_u03b2_2079_, v_x_2080_, v_x_1500__boxed_2085_, v_x_1501__boxed_2086_, v_x_2083_, v_x_2084_);
return v_res_2087_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2088_, lean_object* v_n_2089_, lean_object* v_k_2090_, lean_object* v_v_2091_){
_start:
{
lean_object* v___x_2092_; 
v___x_2092_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2___redArg(v_n_2089_, v_k_2090_, v_v_2091_);
return v___x_2092_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2093_, size_t v_depth_2094_, lean_object* v_keys_2095_, lean_object* v_vals_2096_, lean_object* v_heq_2097_, lean_object* v_i_2098_, lean_object* v_entries_2099_){
_start:
{
lean_object* v___x_2100_; 
v___x_2100_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_2094_, v_keys_2095_, v_vals_2096_, v_i_2098_, v_entries_2099_);
return v___x_2100_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_2101_, lean_object* v_depth_2102_, lean_object* v_keys_2103_, lean_object* v_vals_2104_, lean_object* v_heq_2105_, lean_object* v_i_2106_, lean_object* v_entries_2107_){
_start:
{
size_t v_depth_boxed_2108_; lean_object* v_res_2109_; 
v_depth_boxed_2108_ = lean_unbox_usize(v_depth_2102_);
lean_dec(v_depth_2102_);
v_res_2109_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3(v_00_u03b2_2101_, v_depth_boxed_2108_, v_keys_2103_, v_vals_2104_, v_heq_2105_, v_i_2106_, v_entries_2107_);
lean_dec_ref(v_vals_2104_);
lean_dec_ref(v_keys_2103_);
return v_res_2109_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_2110_, lean_object* v_x_2111_, lean_object* v_x_2112_, lean_object* v_x_2113_, lean_object* v_x_2114_){
_start:
{
lean_object* v___x_2115_; 
v___x_2115_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_x_2111_, v_x_2112_, v_x_2113_, v_x_2114_);
return v___x_2115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0(lean_object* v_k_2116_, lean_object* v_b_2117_, lean_object* v_c_2118_, lean_object* v___y_2119_, lean_object* v___y_2120_, lean_object* v___y_2121_, lean_object* v___y_2122_){
_start:
{
lean_object* v___x_2124_; 
lean_inc(v___y_2122_);
lean_inc_ref(v___y_2121_);
lean_inc(v___y_2120_);
lean_inc_ref(v___y_2119_);
v___x_2124_ = lean_apply_7(v_k_2116_, v_b_2117_, v_c_2118_, v___y_2119_, v___y_2120_, v___y_2121_, v___y_2122_, lean_box(0));
return v___x_2124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed(lean_object* v_k_2125_, lean_object* v_b_2126_, lean_object* v_c_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_, lean_object* v___y_2131_, lean_object* v___y_2132_){
_start:
{
lean_object* v_res_2133_; 
v_res_2133_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0(v_k_2125_, v_b_2126_, v_c_2127_, v___y_2128_, v___y_2129_, v___y_2130_, v___y_2131_);
lean_dec(v___y_2131_);
lean_dec_ref(v___y_2130_);
lean_dec(v___y_2129_);
lean_dec_ref(v___y_2128_);
return v_res_2133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(lean_object* v_type_2134_, lean_object* v_k_2135_, uint8_t v_cleanupAnnotations_2136_, lean_object* v___y_2137_, lean_object* v___y_2138_, lean_object* v___y_2139_, lean_object* v___y_2140_){
_start:
{
lean_object* v___f_2142_; uint8_t v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; 
v___f_2142_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2142_, 0, v_k_2135_);
v___x_2143_ = 0;
v___x_2144_ = lean_box(0);
v___x_2145_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_2143_, v___x_2144_, v_type_2134_, v___f_2142_, v_cleanupAnnotations_2136_, v___x_2143_, v___y_2137_, v___y_2138_, v___y_2139_, v___y_2140_);
if (lean_obj_tag(v___x_2145_) == 0)
{
lean_object* v_a_2146_; lean_object* v___x_2148_; uint8_t v_isShared_2149_; uint8_t v_isSharedCheck_2153_; 
v_a_2146_ = lean_ctor_get(v___x_2145_, 0);
v_isSharedCheck_2153_ = !lean_is_exclusive(v___x_2145_);
if (v_isSharedCheck_2153_ == 0)
{
v___x_2148_ = v___x_2145_;
v_isShared_2149_ = v_isSharedCheck_2153_;
goto v_resetjp_2147_;
}
else
{
lean_inc(v_a_2146_);
lean_dec(v___x_2145_);
v___x_2148_ = lean_box(0);
v_isShared_2149_ = v_isSharedCheck_2153_;
goto v_resetjp_2147_;
}
v_resetjp_2147_:
{
lean_object* v___x_2151_; 
if (v_isShared_2149_ == 0)
{
v___x_2151_ = v___x_2148_;
goto v_reusejp_2150_;
}
else
{
lean_object* v_reuseFailAlloc_2152_; 
v_reuseFailAlloc_2152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2152_, 0, v_a_2146_);
v___x_2151_ = v_reuseFailAlloc_2152_;
goto v_reusejp_2150_;
}
v_reusejp_2150_:
{
return v___x_2151_;
}
}
}
else
{
lean_object* v_a_2154_; lean_object* v___x_2156_; uint8_t v_isShared_2157_; uint8_t v_isSharedCheck_2161_; 
v_a_2154_ = lean_ctor_get(v___x_2145_, 0);
v_isSharedCheck_2161_ = !lean_is_exclusive(v___x_2145_);
if (v_isSharedCheck_2161_ == 0)
{
v___x_2156_ = v___x_2145_;
v_isShared_2157_ = v_isSharedCheck_2161_;
goto v_resetjp_2155_;
}
else
{
lean_inc(v_a_2154_);
lean_dec(v___x_2145_);
v___x_2156_ = lean_box(0);
v_isShared_2157_ = v_isSharedCheck_2161_;
goto v_resetjp_2155_;
}
v_resetjp_2155_:
{
lean_object* v___x_2159_; 
if (v_isShared_2157_ == 0)
{
v___x_2159_ = v___x_2156_;
goto v_reusejp_2158_;
}
else
{
lean_object* v_reuseFailAlloc_2160_; 
v_reuseFailAlloc_2160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2160_, 0, v_a_2154_);
v___x_2159_ = v_reuseFailAlloc_2160_;
goto v_reusejp_2158_;
}
v_reusejp_2158_:
{
return v___x_2159_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___boxed(lean_object* v_type_2162_, lean_object* v_k_2163_, lean_object* v_cleanupAnnotations_2164_, lean_object* v___y_2165_, lean_object* v___y_2166_, lean_object* v___y_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2170_; lean_object* v_res_2171_; 
v_cleanupAnnotations_boxed_2170_ = lean_unbox(v_cleanupAnnotations_2164_);
v_res_2171_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(v_type_2162_, v_k_2163_, v_cleanupAnnotations_boxed_2170_, v___y_2165_, v___y_2166_, v___y_2167_, v___y_2168_);
lean_dec(v___y_2168_);
lean_dec_ref(v___y_2167_);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
return v_res_2171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1(lean_object* v_00_u03b1_2172_, lean_object* v_type_2173_, lean_object* v_k_2174_, uint8_t v_cleanupAnnotations_2175_, lean_object* v___y_2176_, lean_object* v___y_2177_, lean_object* v___y_2178_, lean_object* v___y_2179_){
_start:
{
lean_object* v___x_2181_; 
v___x_2181_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(v_type_2173_, v_k_2174_, v_cleanupAnnotations_2175_, v___y_2176_, v___y_2177_, v___y_2178_, v___y_2179_);
return v___x_2181_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___boxed(lean_object* v_00_u03b1_2182_, lean_object* v_type_2183_, lean_object* v_k_2184_, lean_object* v_cleanupAnnotations_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_, lean_object* v___y_2190_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2191_; lean_object* v_res_2192_; 
v_cleanupAnnotations_boxed_2191_ = lean_unbox(v_cleanupAnnotations_2185_);
v_res_2192_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1(v_00_u03b1_2182_, v_type_2183_, v_k_2184_, v_cleanupAnnotations_boxed_2191_, v___y_2186_, v___y_2187_, v___y_2188_, v___y_2189_);
lean_dec(v___y_2189_);
lean_dec_ref(v___y_2188_);
lean_dec(v___y_2187_);
lean_dec_ref(v___y_2186_);
return v_res_2192_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0(lean_object* v_as_2193_, size_t v_i_2194_, size_t v_stop_2195_, lean_object* v_b_2196_, lean_object* v___y_2197_, lean_object* v___y_2198_, lean_object* v___y_2199_, lean_object* v___y_2200_){
_start:
{
uint8_t v___x_2202_; 
v___x_2202_ = lean_usize_dec_eq(v_i_2194_, v_stop_2195_);
if (v___x_2202_ == 0)
{
size_t v___x_2203_; size_t v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; 
v___x_2203_ = ((size_t)1ULL);
v___x_2204_ = lean_usize_sub(v_i_2194_, v___x_2203_);
v___x_2205_ = lean_array_uget_borrowed(v_as_2193_, v___x_2204_);
lean_inc(v___y_2200_);
lean_inc_ref(v___y_2199_);
lean_inc(v___y_2198_);
lean_inc_ref(v___y_2197_);
lean_inc(v___x_2205_);
v___x_2206_ = lean_infer_type(v___x_2205_, v___y_2197_, v___y_2198_, v___y_2199_, v___y_2200_);
if (lean_obj_tag(v___x_2206_) == 0)
{
lean_object* v_a_2207_; lean_object* v___x_2208_; 
v_a_2207_ = lean_ctor_get(v___x_2206_, 0);
lean_inc(v_a_2207_);
lean_dec_ref_known(v___x_2206_, 1);
v___x_2208_ = l_Lean_Meta_getLevel(v_a_2207_, v___y_2197_, v___y_2198_, v___y_2199_, v___y_2200_);
if (lean_obj_tag(v___x_2208_) == 0)
{
lean_object* v_a_2209_; lean_object* v___x_2210_; 
v_a_2209_ = lean_ctor_get(v___x_2208_, 0);
lean_inc(v_a_2209_);
lean_dec_ref_known(v___x_2208_, 1);
v___x_2210_ = l_Lean_mkLevelIMax_x27(v_a_2209_, v_b_2196_);
v_i_2194_ = v___x_2204_;
v_b_2196_ = v___x_2210_;
goto _start;
}
else
{
lean_dec(v_b_2196_);
return v___x_2208_;
}
}
else
{
lean_object* v_a_2212_; lean_object* v___x_2214_; uint8_t v_isShared_2215_; uint8_t v_isSharedCheck_2219_; 
lean_dec(v_b_2196_);
v_a_2212_ = lean_ctor_get(v___x_2206_, 0);
v_isSharedCheck_2219_ = !lean_is_exclusive(v___x_2206_);
if (v_isSharedCheck_2219_ == 0)
{
v___x_2214_ = v___x_2206_;
v_isShared_2215_ = v_isSharedCheck_2219_;
goto v_resetjp_2213_;
}
else
{
lean_inc(v_a_2212_);
lean_dec(v___x_2206_);
v___x_2214_ = lean_box(0);
v_isShared_2215_ = v_isSharedCheck_2219_;
goto v_resetjp_2213_;
}
v_resetjp_2213_:
{
lean_object* v___x_2217_; 
if (v_isShared_2215_ == 0)
{
v___x_2217_ = v___x_2214_;
goto v_reusejp_2216_;
}
else
{
lean_object* v_reuseFailAlloc_2218_; 
v_reuseFailAlloc_2218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2218_, 0, v_a_2212_);
v___x_2217_ = v_reuseFailAlloc_2218_;
goto v_reusejp_2216_;
}
v_reusejp_2216_:
{
return v___x_2217_;
}
}
}
}
else
{
lean_object* v___x_2220_; 
v___x_2220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2220_, 0, v_b_2196_);
return v___x_2220_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0___boxed(lean_object* v_as_2221_, lean_object* v_i_2222_, lean_object* v_stop_2223_, lean_object* v_b_2224_, lean_object* v___y_2225_, lean_object* v___y_2226_, lean_object* v___y_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_){
_start:
{
size_t v_i_boxed_2230_; size_t v_stop_boxed_2231_; lean_object* v_res_2232_; 
v_i_boxed_2230_ = lean_unbox_usize(v_i_2222_);
lean_dec(v_i_2222_);
v_stop_boxed_2231_ = lean_unbox_usize(v_stop_2223_);
lean_dec(v_stop_2223_);
v_res_2232_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0(v_as_2221_, v_i_boxed_2230_, v_stop_boxed_2231_, v_b_2224_, v___y_2225_, v___y_2226_, v___y_2227_, v___y_2228_);
lean_dec(v___y_2228_);
lean_dec_ref(v___y_2227_);
lean_dec(v___y_2226_);
lean_dec_ref(v___y_2225_);
lean_dec_ref(v_as_2221_);
return v_res_2232_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0(lean_object* v_xs_2233_, lean_object* v_e_2234_, lean_object* v___y_2235_, lean_object* v___y_2236_, lean_object* v___y_2237_, lean_object* v___y_2238_){
_start:
{
lean_object* v_a_2241_; lean_object* v___x_2245_; 
v___x_2245_ = l_Lean_Meta_getLevel(v_e_2234_, v___y_2235_, v___y_2236_, v___y_2237_, v___y_2238_);
if (lean_obj_tag(v___x_2245_) == 0)
{
lean_object* v_a_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; uint8_t v___x_2249_; 
v_a_2246_ = lean_ctor_get(v___x_2245_, 0);
lean_inc(v_a_2246_);
lean_dec_ref_known(v___x_2245_, 1);
v___x_2247_ = lean_array_get_size(v_xs_2233_);
v___x_2248_ = lean_unsigned_to_nat(0u);
v___x_2249_ = lean_nat_dec_lt(v___x_2248_, v___x_2247_);
if (v___x_2249_ == 0)
{
v_a_2241_ = v_a_2246_;
goto v___jp_2240_;
}
else
{
size_t v___x_2250_; size_t v___x_2251_; lean_object* v___x_2252_; 
v___x_2250_ = lean_usize_of_nat(v___x_2247_);
v___x_2251_ = ((size_t)0ULL);
v___x_2252_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0(v_xs_2233_, v___x_2250_, v___x_2251_, v_a_2246_, v___y_2235_, v___y_2236_, v___y_2237_, v___y_2238_);
if (lean_obj_tag(v___x_2252_) == 0)
{
lean_object* v_a_2253_; 
v_a_2253_ = lean_ctor_get(v___x_2252_, 0);
lean_inc(v_a_2253_);
lean_dec_ref_known(v___x_2252_, 1);
v_a_2241_ = v_a_2253_;
goto v___jp_2240_;
}
else
{
lean_object* v_a_2254_; lean_object* v___x_2256_; uint8_t v_isShared_2257_; uint8_t v_isSharedCheck_2261_; 
v_a_2254_ = lean_ctor_get(v___x_2252_, 0);
v_isSharedCheck_2261_ = !lean_is_exclusive(v___x_2252_);
if (v_isSharedCheck_2261_ == 0)
{
v___x_2256_ = v___x_2252_;
v_isShared_2257_ = v_isSharedCheck_2261_;
goto v_resetjp_2255_;
}
else
{
lean_inc(v_a_2254_);
lean_dec(v___x_2252_);
v___x_2256_ = lean_box(0);
v_isShared_2257_ = v_isSharedCheck_2261_;
goto v_resetjp_2255_;
}
v_resetjp_2255_:
{
lean_object* v___x_2259_; 
if (v_isShared_2257_ == 0)
{
v___x_2259_ = v___x_2256_;
goto v_reusejp_2258_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v_a_2254_);
v___x_2259_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2258_;
}
v_reusejp_2258_:
{
return v___x_2259_;
}
}
}
}
}
else
{
lean_object* v_a_2262_; lean_object* v___x_2264_; uint8_t v_isShared_2265_; uint8_t v_isSharedCheck_2269_; 
v_a_2262_ = lean_ctor_get(v___x_2245_, 0);
v_isSharedCheck_2269_ = !lean_is_exclusive(v___x_2245_);
if (v_isSharedCheck_2269_ == 0)
{
v___x_2264_ = v___x_2245_;
v_isShared_2265_ = v_isSharedCheck_2269_;
goto v_resetjp_2263_;
}
else
{
lean_inc(v_a_2262_);
lean_dec(v___x_2245_);
v___x_2264_ = lean_box(0);
v_isShared_2265_ = v_isSharedCheck_2269_;
goto v_resetjp_2263_;
}
v_resetjp_2263_:
{
lean_object* v___x_2267_; 
if (v_isShared_2265_ == 0)
{
v___x_2267_ = v___x_2264_;
goto v_reusejp_2266_;
}
else
{
lean_object* v_reuseFailAlloc_2268_; 
v_reuseFailAlloc_2268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2268_, 0, v_a_2262_);
v___x_2267_ = v_reuseFailAlloc_2268_;
goto v_reusejp_2266_;
}
v_reusejp_2266_:
{
return v___x_2267_;
}
}
}
v___jp_2240_:
{
lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; 
v___x_2242_ = l_Lean_Level_normalize(v_a_2241_);
lean_dec(v_a_2241_);
v___x_2243_ = l_Lean_mkSort(v___x_2242_);
v___x_2244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2244_, 0, v___x_2243_);
return v___x_2244_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0___boxed(lean_object* v_xs_2270_, lean_object* v_e_2271_, lean_object* v___y_2272_, lean_object* v___y_2273_, lean_object* v___y_2274_, lean_object* v___y_2275_, lean_object* v___y_2276_){
_start:
{
lean_object* v_res_2277_; 
v_res_2277_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0(v_xs_2270_, v_e_2271_, v___y_2272_, v___y_2273_, v___y_2274_, v___y_2275_);
lean_dec(v___y_2275_);
lean_dec_ref(v___y_2274_);
lean_dec(v___y_2273_);
lean_dec_ref(v___y_2272_);
lean_dec_ref(v_xs_2270_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(lean_object* v_e_2279_, lean_object* v_a_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_, lean_object* v_a_2283_){
_start:
{
lean_object* v___f_2285_; uint8_t v___x_2286_; lean_object* v___x_2287_; 
v___f_2285_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___closed__0));
v___x_2286_ = 0;
v___x_2287_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(v_e_2279_, v___f_2285_, v___x_2286_, v_a_2280_, v_a_2281_, v_a_2282_, v_a_2283_);
return v___x_2287_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___boxed(lean_object* v_e_2288_, lean_object* v_a_2289_, lean_object* v_a_2290_, lean_object* v_a_2291_, lean_object* v_a_2292_, lean_object* v_a_2293_){
_start:
{
lean_object* v_res_2294_; 
v_res_2294_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(v_e_2288_, v_a_2289_, v_a_2290_, v_a_2291_, v_a_2292_);
lean_dec(v_a_2292_);
lean_dec_ref(v_a_2291_);
lean_dec(v_a_2290_);
lean_dec_ref(v_a_2289_);
return v_res_2294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(lean_object* v_e_2295_, lean_object* v_k_2296_, uint8_t v_cleanupAnnotations_2297_, uint8_t v_preserveNondepLet_2298_, lean_object* v___y_2299_, lean_object* v___y_2300_, lean_object* v___y_2301_, lean_object* v___y_2302_){
_start:
{
lean_object* v___f_2304_; uint8_t v___x_2305_; uint8_t v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; 
v___f_2304_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2304_, 0, v_k_2296_);
v___x_2305_ = 1;
v___x_2306_ = 0;
v___x_2307_ = lean_box(0);
v___x_2308_ = l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_box(0), v_e_2295_, v___x_2305_, v___x_2305_, v_preserveNondepLet_2298_, v___x_2306_, v___x_2307_, v___f_2304_, v_cleanupAnnotations_2297_, v___y_2299_, v___y_2300_, v___y_2301_, v___y_2302_);
if (lean_obj_tag(v___x_2308_) == 0)
{
lean_object* v_a_2309_; lean_object* v___x_2311_; uint8_t v_isShared_2312_; uint8_t v_isSharedCheck_2316_; 
v_a_2309_ = lean_ctor_get(v___x_2308_, 0);
v_isSharedCheck_2316_ = !lean_is_exclusive(v___x_2308_);
if (v_isSharedCheck_2316_ == 0)
{
v___x_2311_ = v___x_2308_;
v_isShared_2312_ = v_isSharedCheck_2316_;
goto v_resetjp_2310_;
}
else
{
lean_inc(v_a_2309_);
lean_dec(v___x_2308_);
v___x_2311_ = lean_box(0);
v_isShared_2312_ = v_isSharedCheck_2316_;
goto v_resetjp_2310_;
}
v_resetjp_2310_:
{
lean_object* v___x_2314_; 
if (v_isShared_2312_ == 0)
{
v___x_2314_ = v___x_2311_;
goto v_reusejp_2313_;
}
else
{
lean_object* v_reuseFailAlloc_2315_; 
v_reuseFailAlloc_2315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2315_, 0, v_a_2309_);
v___x_2314_ = v_reuseFailAlloc_2315_;
goto v_reusejp_2313_;
}
v_reusejp_2313_:
{
return v___x_2314_;
}
}
}
else
{
lean_object* v_a_2317_; lean_object* v___x_2319_; uint8_t v_isShared_2320_; uint8_t v_isSharedCheck_2324_; 
v_a_2317_ = lean_ctor_get(v___x_2308_, 0);
v_isSharedCheck_2324_ = !lean_is_exclusive(v___x_2308_);
if (v_isSharedCheck_2324_ == 0)
{
v___x_2319_ = v___x_2308_;
v_isShared_2320_ = v_isSharedCheck_2324_;
goto v_resetjp_2318_;
}
else
{
lean_inc(v_a_2317_);
lean_dec(v___x_2308_);
v___x_2319_ = lean_box(0);
v_isShared_2320_ = v_isSharedCheck_2324_;
goto v_resetjp_2318_;
}
v_resetjp_2318_:
{
lean_object* v___x_2322_; 
if (v_isShared_2320_ == 0)
{
v___x_2322_ = v___x_2319_;
goto v_reusejp_2321_;
}
else
{
lean_object* v_reuseFailAlloc_2323_; 
v_reuseFailAlloc_2323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2323_, 0, v_a_2317_);
v___x_2322_ = v_reuseFailAlloc_2323_;
goto v_reusejp_2321_;
}
v_reusejp_2321_:
{
return v___x_2322_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg___boxed(lean_object* v_e_2325_, lean_object* v_k_2326_, lean_object* v_cleanupAnnotations_2327_, lean_object* v_preserveNondepLet_2328_, lean_object* v___y_2329_, lean_object* v___y_2330_, lean_object* v___y_2331_, lean_object* v___y_2332_, lean_object* v___y_2333_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2334_; uint8_t v_preserveNondepLet_boxed_2335_; lean_object* v_res_2336_; 
v_cleanupAnnotations_boxed_2334_ = lean_unbox(v_cleanupAnnotations_2327_);
v_preserveNondepLet_boxed_2335_ = lean_unbox(v_preserveNondepLet_2328_);
v_res_2336_ = l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(v_e_2325_, v_k_2326_, v_cleanupAnnotations_boxed_2334_, v_preserveNondepLet_boxed_2335_, v___y_2329_, v___y_2330_, v___y_2331_, v___y_2332_);
lean_dec(v___y_2332_);
lean_dec_ref(v___y_2331_);
lean_dec(v___y_2330_);
lean_dec_ref(v___y_2329_);
return v_res_2336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0(lean_object* v_00_u03b1_2337_, lean_object* v_e_2338_, lean_object* v_k_2339_, uint8_t v_cleanupAnnotations_2340_, uint8_t v_preserveNondepLet_2341_, lean_object* v___y_2342_, lean_object* v___y_2343_, lean_object* v___y_2344_, lean_object* v___y_2345_){
_start:
{
lean_object* v___x_2347_; 
v___x_2347_ = l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(v_e_2338_, v_k_2339_, v_cleanupAnnotations_2340_, v_preserveNondepLet_2341_, v___y_2342_, v___y_2343_, v___y_2344_, v___y_2345_);
return v___x_2347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___boxed(lean_object* v_00_u03b1_2348_, lean_object* v_e_2349_, lean_object* v_k_2350_, lean_object* v_cleanupAnnotations_2351_, lean_object* v_preserveNondepLet_2352_, lean_object* v___y_2353_, lean_object* v___y_2354_, lean_object* v___y_2355_, lean_object* v___y_2356_, lean_object* v___y_2357_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2358_; uint8_t v_preserveNondepLet_boxed_2359_; lean_object* v_res_2360_; 
v_cleanupAnnotations_boxed_2358_ = lean_unbox(v_cleanupAnnotations_2351_);
v_preserveNondepLet_boxed_2359_ = lean_unbox(v_preserveNondepLet_2352_);
v_res_2360_ = l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0(v_00_u03b1_2348_, v_e_2349_, v_k_2350_, v_cleanupAnnotations_boxed_2358_, v_preserveNondepLet_boxed_2359_, v___y_2353_, v___y_2354_, v___y_2355_, v___y_2356_);
lean_dec(v___y_2356_);
lean_dec_ref(v___y_2355_);
lean_dec(v___y_2354_);
lean_dec_ref(v___y_2353_);
return v_res_2360_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0(lean_object* v_xs_2361_, lean_object* v_e_2362_, lean_object* v___y_2363_, lean_object* v___y_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_){
_start:
{
lean_object* v___x_2368_; 
lean_inc(v___y_2366_);
lean_inc_ref(v___y_2365_);
lean_inc(v___y_2364_);
lean_inc_ref(v___y_2363_);
v___x_2368_ = lean_infer_type(v_e_2362_, v___y_2363_, v___y_2364_, v___y_2365_, v___y_2366_);
if (lean_obj_tag(v___x_2368_) == 0)
{
lean_object* v_a_2369_; uint8_t v___x_2370_; uint8_t v___x_2371_; uint8_t v___x_2372_; lean_object* v___x_2373_; 
v_a_2369_ = lean_ctor_get(v___x_2368_, 0);
lean_inc(v_a_2369_);
lean_dec_ref_known(v___x_2368_, 1);
v___x_2370_ = 0;
v___x_2371_ = 1;
v___x_2372_ = 1;
v___x_2373_ = l_Lean_Meta_mkForallFVars(v_xs_2361_, v_a_2369_, v___x_2370_, v___x_2371_, v___x_2370_, v___x_2372_, v___y_2363_, v___y_2364_, v___y_2365_, v___y_2366_);
return v___x_2373_;
}
else
{
return v___x_2368_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0___boxed(lean_object* v_xs_2374_, lean_object* v_e_2375_, lean_object* v___y_2376_, lean_object* v___y_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_){
_start:
{
lean_object* v_res_2381_; 
v_res_2381_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0(v_xs_2374_, v_e_2375_, v___y_2376_, v___y_2377_, v___y_2378_, v___y_2379_);
lean_dec(v___y_2379_);
lean_dec_ref(v___y_2378_);
lean_dec(v___y_2377_);
lean_dec_ref(v___y_2376_);
lean_dec_ref(v_xs_2374_);
return v_res_2381_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(lean_object* v_e_2383_, lean_object* v_a_2384_, lean_object* v_a_2385_, lean_object* v_a_2386_, lean_object* v_a_2387_){
_start:
{
lean_object* v___f_2389_; uint8_t v___x_2390_; uint8_t v___x_2391_; lean_object* v___x_2392_; 
v___f_2389_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___closed__0));
v___x_2390_ = 0;
v___x_2391_ = 1;
v___x_2392_ = l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(v_e_2383_, v___f_2389_, v___x_2390_, v___x_2391_, v_a_2384_, v_a_2385_, v_a_2386_, v_a_2387_);
return v___x_2392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___boxed(lean_object* v_e_2393_, lean_object* v_a_2394_, lean_object* v_a_2395_, lean_object* v_a_2396_, lean_object* v_a_2397_, lean_object* v_a_2398_){
_start:
{
lean_object* v_res_2399_; 
v_res_2399_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(v_e_2393_, v_a_2394_, v_a_2395_, v_a_2396_, v_a_2397_);
lean_dec(v_a_2397_);
lean_dec_ref(v_a_2396_);
lean_dec(v_a_2395_);
lean_dec_ref(v_a_2394_);
return v_res_2399_;
}
}
static lean_object* _init_l_Lean_Meta_throwUnknownMVar___redArg___closed__1(void){
_start:
{
lean_object* v___x_2401_; lean_object* v___x_2402_; 
v___x_2401_ = ((lean_object*)(l_Lean_Meta_throwUnknownMVar___redArg___closed__0));
v___x_2402_ = l_Lean_stringToMessageData(v___x_2401_);
return v___x_2402_;
}
}
static lean_object* _init_l_Lean_Meta_throwUnknownMVar___redArg___closed__3(void){
_start:
{
lean_object* v___x_2404_; lean_object* v___x_2405_; 
v___x_2404_ = ((lean_object*)(l_Lean_Meta_throwUnknownMVar___redArg___closed__2));
v___x_2405_ = l_Lean_stringToMessageData(v___x_2404_);
return v___x_2405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___redArg(lean_object* v_mvarId_2406_, lean_object* v_a_2407_, lean_object* v_a_2408_, lean_object* v_a_2409_, lean_object* v_a_2410_){
_start:
{
lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; 
v___x_2412_ = lean_obj_once(&l_Lean_Meta_throwUnknownMVar___redArg___closed__1, &l_Lean_Meta_throwUnknownMVar___redArg___closed__1_once, _init_l_Lean_Meta_throwUnknownMVar___redArg___closed__1);
v___x_2413_ = l_Lean_MessageData_ofName(v_mvarId_2406_);
v___x_2414_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2414_, 0, v___x_2412_);
lean_ctor_set(v___x_2414_, 1, v___x_2413_);
v___x_2415_ = lean_obj_once(&l_Lean_Meta_throwUnknownMVar___redArg___closed__3, &l_Lean_Meta_throwUnknownMVar___redArg___closed__3_once, _init_l_Lean_Meta_throwUnknownMVar___redArg___closed__3);
v___x_2416_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2416_, 0, v___x_2414_);
lean_ctor_set(v___x_2416_, 1, v___x_2415_);
v___x_2417_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_2416_, v_a_2407_, v_a_2408_, v_a_2409_, v_a_2410_);
return v___x_2417_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___redArg___boxed(lean_object* v_mvarId_2418_, lean_object* v_a_2419_, lean_object* v_a_2420_, lean_object* v_a_2421_, lean_object* v_a_2422_, lean_object* v_a_2423_){
_start:
{
lean_object* v_res_2424_; 
v_res_2424_ = l_Lean_Meta_throwUnknownMVar___redArg(v_mvarId_2418_, v_a_2419_, v_a_2420_, v_a_2421_, v_a_2422_);
lean_dec(v_a_2422_);
lean_dec_ref(v_a_2421_);
lean_dec(v_a_2420_);
lean_dec_ref(v_a_2419_);
return v_res_2424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar(lean_object* v_00_u03b1_2425_, lean_object* v_mvarId_2426_, lean_object* v_a_2427_, lean_object* v_a_2428_, lean_object* v_a_2429_, lean_object* v_a_2430_){
_start:
{
lean_object* v___x_2432_; 
v___x_2432_ = l_Lean_Meta_throwUnknownMVar___redArg(v_mvarId_2426_, v_a_2427_, v_a_2428_, v_a_2429_, v_a_2430_);
return v___x_2432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___boxed(lean_object* v_00_u03b1_2433_, lean_object* v_mvarId_2434_, lean_object* v_a_2435_, lean_object* v_a_2436_, lean_object* v_a_2437_, lean_object* v_a_2438_, lean_object* v_a_2439_){
_start:
{
lean_object* v_res_2440_; 
v_res_2440_ = l_Lean_Meta_throwUnknownMVar(v_00_u03b1_2433_, v_mvarId_2434_, v_a_2435_, v_a_2436_, v_a_2437_, v_a_2438_);
lean_dec(v_a_2438_);
lean_dec_ref(v_a_2437_);
lean_dec(v_a_2436_);
lean_dec_ref(v_a_2435_);
return v_res_2440_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(lean_object* v_mvarId_2441_, lean_object* v_a_2442_, lean_object* v_a_2443_, lean_object* v_a_2444_, lean_object* v_a_2445_){
_start:
{
lean_object* v___x_2447_; lean_object* v_mctx_2448_; lean_object* v___x_2449_; 
v___x_2447_ = lean_st_ref_get(v_a_2443_);
v_mctx_2448_ = lean_ctor_get(v___x_2447_, 0);
lean_inc_ref(v_mctx_2448_);
lean_dec(v___x_2447_);
v___x_2449_ = l_Lean_MetavarContext_findDecl_x3f(v_mctx_2448_, v_mvarId_2441_);
lean_dec_ref(v_mctx_2448_);
if (lean_obj_tag(v___x_2449_) == 0)
{
lean_object* v___x_2450_; 
v___x_2450_ = l_Lean_Meta_throwUnknownMVar___redArg(v_mvarId_2441_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_);
return v___x_2450_;
}
else
{
lean_object* v_val_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2459_; 
lean_dec(v_mvarId_2441_);
v_val_2451_ = lean_ctor_get(v___x_2449_, 0);
v_isSharedCheck_2459_ = !lean_is_exclusive(v___x_2449_);
if (v_isSharedCheck_2459_ == 0)
{
v___x_2453_ = v___x_2449_;
v_isShared_2454_ = v_isSharedCheck_2459_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_val_2451_);
lean_dec(v___x_2449_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2459_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v_type_2455_; lean_object* v___x_2457_; 
v_type_2455_ = lean_ctor_get(v_val_2451_, 2);
lean_inc_ref(v_type_2455_);
lean_dec(v_val_2451_);
if (v_isShared_2454_ == 0)
{
lean_ctor_set_tag(v___x_2453_, 0);
lean_ctor_set(v___x_2453_, 0, v_type_2455_);
v___x_2457_ = v___x_2453_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2458_; 
v_reuseFailAlloc_2458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2458_, 0, v_type_2455_);
v___x_2457_ = v_reuseFailAlloc_2458_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
return v___x_2457_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType___boxed(lean_object* v_mvarId_2460_, lean_object* v_a_2461_, lean_object* v_a_2462_, lean_object* v_a_2463_, lean_object* v_a_2464_, lean_object* v_a_2465_){
_start:
{
lean_object* v_res_2466_; 
v_res_2466_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_2460_, v_a_2461_, v_a_2462_, v_a_2463_, v_a_2464_);
lean_dec(v_a_2464_);
lean_dec_ref(v_a_2463_);
lean_dec(v_a_2462_);
lean_dec_ref(v_a_2461_);
return v_res_2466_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(lean_object* v_fvarId_2467_, lean_object* v_a_2468_, lean_object* v_a_2469_, lean_object* v_a_2470_){
_start:
{
lean_object* v_lctx_2472_; lean_object* v___x_2473_; 
v_lctx_2472_ = lean_ctor_get(v_a_2468_, 2);
lean_inc(v_fvarId_2467_);
lean_inc_ref(v_lctx_2472_);
v___x_2473_ = lean_local_ctx_find(v_lctx_2472_, v_fvarId_2467_);
if (lean_obj_tag(v___x_2473_) == 0)
{
lean_object* v___x_2474_; 
v___x_2474_ = l_Lean_FVarId_throwUnknown___redArg(v_fvarId_2467_, v_a_2469_, v_a_2470_);
return v___x_2474_;
}
else
{
lean_object* v_val_2475_; lean_object* v___x_2477_; uint8_t v_isShared_2478_; uint8_t v_isSharedCheck_2483_; 
lean_dec(v_fvarId_2467_);
v_val_2475_ = lean_ctor_get(v___x_2473_, 0);
v_isSharedCheck_2483_ = !lean_is_exclusive(v___x_2473_);
if (v_isSharedCheck_2483_ == 0)
{
v___x_2477_ = v___x_2473_;
v_isShared_2478_ = v_isSharedCheck_2483_;
goto v_resetjp_2476_;
}
else
{
lean_inc(v_val_2475_);
lean_dec(v___x_2473_);
v___x_2477_ = lean_box(0);
v_isShared_2478_ = v_isSharedCheck_2483_;
goto v_resetjp_2476_;
}
v_resetjp_2476_:
{
lean_object* v___x_2479_; lean_object* v___x_2481_; 
v___x_2479_ = l_Lean_LocalDecl_type(v_val_2475_);
lean_dec(v_val_2475_);
if (v_isShared_2478_ == 0)
{
lean_ctor_set_tag(v___x_2477_, 0);
lean_ctor_set(v___x_2477_, 0, v___x_2479_);
v___x_2481_ = v___x_2477_;
goto v_reusejp_2480_;
}
else
{
lean_object* v_reuseFailAlloc_2482_; 
v_reuseFailAlloc_2482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2482_, 0, v___x_2479_);
v___x_2481_ = v_reuseFailAlloc_2482_;
goto v_reusejp_2480_;
}
v_reusejp_2480_:
{
return v___x_2481_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg___boxed(lean_object* v_fvarId_2484_, lean_object* v_a_2485_, lean_object* v_a_2486_, lean_object* v_a_2487_, lean_object* v_a_2488_){
_start:
{
lean_object* v_res_2489_; 
v_res_2489_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_2484_, v_a_2485_, v_a_2486_, v_a_2487_);
lean_dec(v_a_2487_);
lean_dec_ref(v_a_2486_);
lean_dec_ref(v_a_2485_);
return v_res_2489_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType(lean_object* v_fvarId_2490_, lean_object* v_a_2491_, lean_object* v_a_2492_, lean_object* v_a_2493_, lean_object* v_a_2494_){
_start:
{
lean_object* v___x_2496_; 
v___x_2496_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_2490_, v_a_2491_, v_a_2493_, v_a_2494_);
return v___x_2496_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___boxed(lean_object* v_fvarId_2497_, lean_object* v_a_2498_, lean_object* v_a_2499_, lean_object* v_a_2500_, lean_object* v_a_2501_, lean_object* v_a_2502_){
_start:
{
lean_object* v_res_2503_; 
v_res_2503_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType(v_fvarId_2497_, v_a_2498_, v_a_2499_, v_a_2500_, v_a_2501_);
lean_dec(v_a_2501_);
lean_dec_ref(v_a_2500_);
lean_dec(v_a_2499_);
lean_dec_ref(v_a_2498_);
return v_res_2503_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0(lean_object* v_a_2504_, lean_object* v_b_2505_){
_start:
{
lean_object* v_expr_2506_; uint64_t v_configKey_2507_; lean_object* v_expr_2508_; uint64_t v_configKey_2509_; uint64_t v___x_2510_; uint64_t v___x_2511_; uint64_t v___x_2512_; uint64_t v___x_2513_; uint8_t v___x_2514_; 
v_expr_2506_ = lean_ctor_get(v_a_2504_, 0);
v_configKey_2507_ = lean_ctor_get_uint64(v_a_2504_, sizeof(void*)*1);
v_expr_2508_ = lean_ctor_get(v_b_2505_, 0);
v_configKey_2509_ = lean_ctor_get_uint64(v_b_2505_, sizeof(void*)*1);
v___x_2510_ = l_Lean_Expr_hash(v_expr_2506_);
v___x_2511_ = lean_uint64_mix_hash(v___x_2510_, v_configKey_2507_);
v___x_2512_ = l_Lean_Expr_hash(v_expr_2508_);
v___x_2513_ = lean_uint64_mix_hash(v___x_2512_, v_configKey_2509_);
v___x_2514_ = lean_uint64_dec_eq(v___x_2511_, v___x_2513_);
return v___x_2514_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0___boxed(lean_object* v_a_2515_, lean_object* v_b_2516_){
_start:
{
uint8_t v_res_2517_; lean_object* v_r_2518_; 
v_res_2517_ = l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0(v_a_2515_, v_b_2516_);
lean_dec_ref(v_b_2516_);
lean_dec_ref(v_a_2515_);
v_r_2518_ = lean_box(v_res_2517_);
return v_r_2518_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0(void){
_start:
{
lean_object* v___x_2519_; 
v___x_2519_ = l_instMonadEIO___redArg();
return v___x_2519_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1(void){
_start:
{
lean_object* v___x_2520_; lean_object* v___x_2521_; 
v___x_2520_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0);
v___x_2521_ = l_StateRefT_x27_instMonad___redArg(v___x_2520_);
return v___x_2521_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4(void){
_start:
{
lean_object* v___x_2524_; 
v___x_2524_ = l_instMonadExceptOfEIO___redArg();
return v___x_2524_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5(void){
_start:
{
lean_object* v___x_2525_; lean_object* v___f_2526_; 
v___x_2525_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4);
v___f_2526_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2526_, 0, v___x_2525_);
return v___f_2526_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6(void){
_start:
{
lean_object* v___x_2527_; lean_object* v___f_2528_; 
v___x_2527_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4);
v___f_2528_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2528_, 0, v___x_2527_);
return v___f_2528_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7(void){
_start:
{
lean_object* v___f_2529_; lean_object* v___f_2530_; lean_object* v___x_2531_; 
v___f_2529_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6);
v___f_2530_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5);
v___x_2531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2531_, 0, v___f_2530_);
lean_ctor_set(v___x_2531_, 1, v___f_2529_);
return v___x_2531_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8(void){
_start:
{
lean_object* v___x_2532_; lean_object* v___f_2533_; 
v___x_2532_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7);
v___f_2533_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2533_, 0, v___x_2532_);
return v___f_2533_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9(void){
_start:
{
lean_object* v___x_2534_; lean_object* v___f_2535_; 
v___x_2534_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7);
v___f_2535_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2535_, 0, v___x_2534_);
return v___f_2535_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10(void){
_start:
{
lean_object* v___f_2536_; lean_object* v___f_2537_; lean_object* v___x_2538_; 
v___f_2536_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9);
v___f_2537_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8);
v___x_2538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2538_, 0, v___f_2537_);
lean_ctor_set(v___x_2538_, 1, v___f_2536_);
return v___x_2538_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache(lean_object* v_e_2541_, lean_object* v_inferType_2542_, lean_object* v_a_2543_, lean_object* v_a_2544_, lean_object* v_a_2545_, lean_object* v_a_2546_){
_start:
{
uint8_t v_cacheInferType_2587_; 
v_cacheInferType_2587_ = lean_ctor_get_uint8(v_a_2543_, sizeof(void*)*7 + 3);
if (v_cacheInferType_2587_ == 0)
{
lean_dec_ref(v_e_2541_);
goto v___jp_2548_;
}
else
{
uint8_t v___x_2588_; 
v___x_2588_ = l_Lean_Expr_hasMVar(v_e_2541_);
if (v___x_2588_ == 0)
{
lean_object* v___f_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; 
v___f_2589_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__11));
v___x_2590_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__12));
v___x_2591_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_2541_, v_a_2543_);
if (lean_obj_tag(v___x_2591_) == 0)
{
lean_object* v_a_2592_; lean_object* v___x_2594_; uint8_t v_isShared_2595_; uint8_t v_isSharedCheck_2719_; 
v_a_2592_ = lean_ctor_get(v___x_2591_, 0);
v_isSharedCheck_2719_ = !lean_is_exclusive(v___x_2591_);
if (v_isSharedCheck_2719_ == 0)
{
v___x_2594_ = v___x_2591_;
v_isShared_2595_ = v_isSharedCheck_2719_;
goto v_resetjp_2593_;
}
else
{
lean_inc(v_a_2592_);
lean_dec(v___x_2591_);
v___x_2594_ = lean_box(0);
v_isShared_2595_ = v_isSharedCheck_2719_;
goto v_resetjp_2593_;
}
v_resetjp_2593_:
{
lean_object* v___x_2673_; lean_object* v_cache_2674_; lean_object* v_inferType_2675_; lean_object* v___x_2676_; 
v___x_2673_ = lean_st_ref_get(v_a_2544_);
v_cache_2674_ = lean_ctor_get(v___x_2673_, 1);
lean_inc_ref(v_cache_2674_);
lean_dec(v___x_2673_);
v_inferType_2675_ = lean_ctor_get(v_cache_2674_, 0);
lean_inc_ref(v_inferType_2675_);
lean_dec_ref(v_cache_2674_);
lean_inc(v_a_2592_);
v___x_2676_ = l_Lean_PersistentHashMap_findEntry_x3f___redArg(v___f_2589_, v___x_2590_, v_inferType_2675_, v_a_2592_);
if (lean_obj_tag(v___x_2676_) == 1)
{
lean_object* v_val_2677_; lean_object* v_fst_2678_; lean_object* v_snd_2679_; lean_object* v_expr_2680_; uint64_t v_configKey_2681_; lean_object* v_expr_2682_; uint64_t v_configKey_2683_; uint8_t v___x_2684_; 
v_val_2677_ = lean_ctor_get(v___x_2676_, 0);
lean_inc(v_val_2677_);
lean_dec_ref_known(v___x_2676_, 1);
v_fst_2678_ = lean_ctor_get(v_val_2677_, 0);
lean_inc(v_fst_2678_);
v_snd_2679_ = lean_ctor_get(v_val_2677_, 1);
lean_inc(v_snd_2679_);
lean_dec(v_val_2677_);
v_expr_2680_ = lean_ctor_get(v_a_2592_, 0);
v_configKey_2681_ = lean_ctor_get_uint64(v_a_2592_, sizeof(void*)*1);
v_expr_2682_ = lean_ctor_get(v_fst_2678_, 0);
lean_inc_ref(v_expr_2682_);
v_configKey_2683_ = lean_ctor_get_uint64(v_fst_2678_, sizeof(void*)*1);
lean_dec(v_fst_2678_);
v___x_2684_ = lean_uint64_dec_eq(v_configKey_2681_, v_configKey_2683_);
if (v___x_2684_ == 0)
{
lean_dec_ref(v_expr_2682_);
lean_dec(v_snd_2679_);
lean_dec_ref(v_inferType_2675_);
lean_del_object(v___x_2594_);
goto v___jp_2637_;
}
else
{
size_t v___x_2685_; uint8_t v___x_2686_; 
v___x_2685_ = ((size_t)64ULL);
v___x_2686_ = lean_expr_equal_budgeted(v_expr_2680_, v_expr_2682_, v___x_2685_);
lean_dec_ref(v_expr_2682_);
switch(v___x_2686_)
{
case 0:
{
lean_dec(v_snd_2679_);
lean_dec_ref(v_inferType_2675_);
lean_del_object(v___x_2594_);
goto v___jp_2637_;
}
case 1:
{
lean_object* v___x_2688_; 
lean_dec_ref(v_inferType_2675_);
lean_dec(v_a_2592_);
lean_dec_ref(v_inferType_2542_);
if (v_isShared_2595_ == 0)
{
lean_ctor_set(v___x_2594_, 0, v_snd_2679_);
v___x_2688_ = v___x_2594_;
goto v_reusejp_2687_;
}
else
{
lean_object* v_reuseFailAlloc_2689_; 
v_reuseFailAlloc_2689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2689_, 0, v_snd_2679_);
v___x_2688_ = v_reuseFailAlloc_2689_;
goto v_reusejp_2687_;
}
v_reusejp_2687_:
{
return v___x_2688_;
}
}
default: 
{
lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v_cache_2692_; lean_object* v_mctx_2693_; lean_object* v_zetaDeltaFVarIds_2694_; lean_object* v_postponed_2695_; lean_object* v_diag_2696_; lean_object* v___x_2698_; uint8_t v_isShared_2699_; uint8_t v_isSharedCheck_2718_; 
lean_dec(v_snd_2679_);
lean_del_object(v___x_2594_);
lean_inc(v_a_2592_);
v___x_2690_ = l_Lean_PersistentHashMap_erase___redArg(v___f_2589_, v___x_2590_, v_inferType_2675_, v_a_2592_);
v___x_2691_ = lean_st_ref_take(v_a_2544_);
v_cache_2692_ = lean_ctor_get(v___x_2691_, 1);
v_mctx_2693_ = lean_ctor_get(v___x_2691_, 0);
v_zetaDeltaFVarIds_2694_ = lean_ctor_get(v___x_2691_, 2);
v_postponed_2695_ = lean_ctor_get(v___x_2691_, 3);
v_diag_2696_ = lean_ctor_get(v___x_2691_, 4);
v_isSharedCheck_2718_ = !lean_is_exclusive(v___x_2691_);
if (v_isSharedCheck_2718_ == 0)
{
v___x_2698_ = v___x_2691_;
v_isShared_2699_ = v_isSharedCheck_2718_;
goto v_resetjp_2697_;
}
else
{
lean_inc(v_diag_2696_);
lean_inc(v_postponed_2695_);
lean_inc(v_zetaDeltaFVarIds_2694_);
lean_inc(v_cache_2692_);
lean_inc(v_mctx_2693_);
lean_dec(v___x_2691_);
v___x_2698_ = lean_box(0);
v_isShared_2699_ = v_isSharedCheck_2718_;
goto v_resetjp_2697_;
}
v_resetjp_2697_:
{
lean_object* v_funInfo_2700_; lean_object* v_synthInstance_2701_; lean_object* v_whnf_2702_; lean_object* v_defEqTrans_2703_; lean_object* v_defEqPerm_2704_; lean_object* v_unfold_2705_; lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2716_; 
v_funInfo_2700_ = lean_ctor_get(v_cache_2692_, 1);
v_synthInstance_2701_ = lean_ctor_get(v_cache_2692_, 2);
v_whnf_2702_ = lean_ctor_get(v_cache_2692_, 3);
v_defEqTrans_2703_ = lean_ctor_get(v_cache_2692_, 4);
v_defEqPerm_2704_ = lean_ctor_get(v_cache_2692_, 5);
v_unfold_2705_ = lean_ctor_get(v_cache_2692_, 6);
v_isSharedCheck_2716_ = !lean_is_exclusive(v_cache_2692_);
if (v_isSharedCheck_2716_ == 0)
{
lean_object* v_unused_2717_; 
v_unused_2717_ = lean_ctor_get(v_cache_2692_, 0);
lean_dec(v_unused_2717_);
v___x_2707_ = v_cache_2692_;
v_isShared_2708_ = v_isSharedCheck_2716_;
goto v_resetjp_2706_;
}
else
{
lean_inc(v_unfold_2705_);
lean_inc(v_defEqPerm_2704_);
lean_inc(v_defEqTrans_2703_);
lean_inc(v_whnf_2702_);
lean_inc(v_synthInstance_2701_);
lean_inc(v_funInfo_2700_);
lean_dec(v_cache_2692_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2716_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v___x_2710_; 
if (v_isShared_2708_ == 0)
{
lean_ctor_set(v___x_2707_, 0, v___x_2690_);
v___x_2710_ = v___x_2707_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2715_; 
v_reuseFailAlloc_2715_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2715_, 0, v___x_2690_);
lean_ctor_set(v_reuseFailAlloc_2715_, 1, v_funInfo_2700_);
lean_ctor_set(v_reuseFailAlloc_2715_, 2, v_synthInstance_2701_);
lean_ctor_set(v_reuseFailAlloc_2715_, 3, v_whnf_2702_);
lean_ctor_set(v_reuseFailAlloc_2715_, 4, v_defEqTrans_2703_);
lean_ctor_set(v_reuseFailAlloc_2715_, 5, v_defEqPerm_2704_);
lean_ctor_set(v_reuseFailAlloc_2715_, 6, v_unfold_2705_);
v___x_2710_ = v_reuseFailAlloc_2715_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
lean_object* v___x_2712_; 
if (v_isShared_2699_ == 0)
{
lean_ctor_set(v___x_2698_, 1, v___x_2710_);
v___x_2712_ = v___x_2698_;
goto v_reusejp_2711_;
}
else
{
lean_object* v_reuseFailAlloc_2714_; 
v_reuseFailAlloc_2714_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2714_, 0, v_mctx_2693_);
lean_ctor_set(v_reuseFailAlloc_2714_, 1, v___x_2710_);
lean_ctor_set(v_reuseFailAlloc_2714_, 2, v_zetaDeltaFVarIds_2694_);
lean_ctor_set(v_reuseFailAlloc_2714_, 3, v_postponed_2695_);
lean_ctor_set(v_reuseFailAlloc_2714_, 4, v_diag_2696_);
v___x_2712_ = v_reuseFailAlloc_2714_;
goto v_reusejp_2711_;
}
v_reusejp_2711_:
{
lean_object* v___x_2713_; 
v___x_2713_ = lean_st_ref_put(v_a_2544_, v___x_2712_);
goto v___jp_2637_;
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
lean_dec(v___x_2676_);
lean_dec_ref(v_inferType_2675_);
lean_del_object(v___x_2594_);
goto v___jp_2637_;
}
v___jp_2596_:
{
lean_object* v___x_2597_; 
lean_inc(v_a_2546_);
lean_inc_ref(v_a_2545_);
lean_inc(v_a_2544_);
lean_inc_ref(v_a_2543_);
v___x_2597_ = lean_apply_5(v_inferType_2542_, v_a_2543_, v_a_2544_, v_a_2545_, v_a_2546_, lean_box(0));
if (lean_obj_tag(v___x_2597_) == 0)
{
lean_object* v_a_2598_; uint8_t v___x_2599_; 
v_a_2598_ = lean_ctor_get(v___x_2597_, 0);
lean_inc(v_a_2598_);
v___x_2599_ = l_Lean_Expr_hasMVar(v_a_2598_);
if (v___x_2599_ == 0)
{
lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2635_; 
v_isSharedCheck_2635_ = !lean_is_exclusive(v___x_2597_);
if (v_isSharedCheck_2635_ == 0)
{
lean_object* v_unused_2636_; 
v_unused_2636_ = lean_ctor_get(v___x_2597_, 0);
lean_dec(v_unused_2636_);
v___x_2601_ = v___x_2597_;
v_isShared_2602_ = v_isSharedCheck_2635_;
goto v_resetjp_2600_;
}
else
{
lean_dec(v___x_2597_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2635_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___x_2603_; lean_object* v_cache_2604_; lean_object* v_mctx_2605_; lean_object* v_zetaDeltaFVarIds_2606_; lean_object* v_postponed_2607_; lean_object* v_diag_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2634_; 
v___x_2603_ = lean_st_ref_take(v_a_2544_);
v_cache_2604_ = lean_ctor_get(v___x_2603_, 1);
v_mctx_2605_ = lean_ctor_get(v___x_2603_, 0);
v_zetaDeltaFVarIds_2606_ = lean_ctor_get(v___x_2603_, 2);
v_postponed_2607_ = lean_ctor_get(v___x_2603_, 3);
v_diag_2608_ = lean_ctor_get(v___x_2603_, 4);
v_isSharedCheck_2634_ = !lean_is_exclusive(v___x_2603_);
if (v_isSharedCheck_2634_ == 0)
{
v___x_2610_ = v___x_2603_;
v_isShared_2611_ = v_isSharedCheck_2634_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_diag_2608_);
lean_inc(v_postponed_2607_);
lean_inc(v_zetaDeltaFVarIds_2606_);
lean_inc(v_cache_2604_);
lean_inc(v_mctx_2605_);
lean_dec(v___x_2603_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2634_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
lean_object* v_inferType_2612_; lean_object* v_funInfo_2613_; lean_object* v_synthInstance_2614_; lean_object* v_whnf_2615_; lean_object* v_defEqTrans_2616_; lean_object* v_defEqPerm_2617_; lean_object* v_unfold_2618_; lean_object* v___x_2620_; uint8_t v_isShared_2621_; uint8_t v_isSharedCheck_2633_; 
v_inferType_2612_ = lean_ctor_get(v_cache_2604_, 0);
v_funInfo_2613_ = lean_ctor_get(v_cache_2604_, 1);
v_synthInstance_2614_ = lean_ctor_get(v_cache_2604_, 2);
v_whnf_2615_ = lean_ctor_get(v_cache_2604_, 3);
v_defEqTrans_2616_ = lean_ctor_get(v_cache_2604_, 4);
v_defEqPerm_2617_ = lean_ctor_get(v_cache_2604_, 5);
v_unfold_2618_ = lean_ctor_get(v_cache_2604_, 6);
v_isSharedCheck_2633_ = !lean_is_exclusive(v_cache_2604_);
if (v_isSharedCheck_2633_ == 0)
{
v___x_2620_ = v_cache_2604_;
v_isShared_2621_ = v_isSharedCheck_2633_;
goto v_resetjp_2619_;
}
else
{
lean_inc(v_unfold_2618_);
lean_inc(v_defEqPerm_2617_);
lean_inc(v_defEqTrans_2616_);
lean_inc(v_whnf_2615_);
lean_inc(v_synthInstance_2614_);
lean_inc(v_funInfo_2613_);
lean_inc(v_inferType_2612_);
lean_dec(v_cache_2604_);
v___x_2620_ = lean_box(0);
v_isShared_2621_ = v_isSharedCheck_2633_;
goto v_resetjp_2619_;
}
v_resetjp_2619_:
{
lean_object* v___x_2622_; lean_object* v___x_2624_; 
lean_inc(v_a_2598_);
v___x_2622_ = l_Lean_PersistentHashMap_insert___redArg(v___f_2589_, v___x_2590_, v_inferType_2612_, v_a_2592_, v_a_2598_);
if (v_isShared_2621_ == 0)
{
lean_ctor_set(v___x_2620_, 0, v___x_2622_);
v___x_2624_ = v___x_2620_;
goto v_reusejp_2623_;
}
else
{
lean_object* v_reuseFailAlloc_2632_; 
v_reuseFailAlloc_2632_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2632_, 0, v___x_2622_);
lean_ctor_set(v_reuseFailAlloc_2632_, 1, v_funInfo_2613_);
lean_ctor_set(v_reuseFailAlloc_2632_, 2, v_synthInstance_2614_);
lean_ctor_set(v_reuseFailAlloc_2632_, 3, v_whnf_2615_);
lean_ctor_set(v_reuseFailAlloc_2632_, 4, v_defEqTrans_2616_);
lean_ctor_set(v_reuseFailAlloc_2632_, 5, v_defEqPerm_2617_);
lean_ctor_set(v_reuseFailAlloc_2632_, 6, v_unfold_2618_);
v___x_2624_ = v_reuseFailAlloc_2632_;
goto v_reusejp_2623_;
}
v_reusejp_2623_:
{
lean_object* v___x_2626_; 
if (v_isShared_2611_ == 0)
{
lean_ctor_set(v___x_2610_, 1, v___x_2624_);
v___x_2626_ = v___x_2610_;
goto v_reusejp_2625_;
}
else
{
lean_object* v_reuseFailAlloc_2631_; 
v_reuseFailAlloc_2631_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2631_, 0, v_mctx_2605_);
lean_ctor_set(v_reuseFailAlloc_2631_, 1, v___x_2624_);
lean_ctor_set(v_reuseFailAlloc_2631_, 2, v_zetaDeltaFVarIds_2606_);
lean_ctor_set(v_reuseFailAlloc_2631_, 3, v_postponed_2607_);
lean_ctor_set(v_reuseFailAlloc_2631_, 4, v_diag_2608_);
v___x_2626_ = v_reuseFailAlloc_2631_;
goto v_reusejp_2625_;
}
v_reusejp_2625_:
{
lean_object* v___x_2627_; lean_object* v___x_2629_; 
v___x_2627_ = lean_st_ref_put(v_a_2544_, v___x_2626_);
if (v_isShared_2602_ == 0)
{
v___x_2629_ = v___x_2601_;
goto v_reusejp_2628_;
}
else
{
lean_object* v_reuseFailAlloc_2630_; 
v_reuseFailAlloc_2630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2630_, 0, v_a_2598_);
v___x_2629_ = v_reuseFailAlloc_2630_;
goto v_reusejp_2628_;
}
v_reusejp_2628_:
{
return v___x_2629_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_2598_);
lean_dec(v_a_2592_);
return v___x_2597_;
}
}
else
{
lean_dec(v_a_2592_);
return v___x_2597_;
}
}
v___jp_2637_:
{
lean_object* v___x_2638_; lean_object* v_toApplicative_2639_; lean_object* v_toFunctor_2640_; lean_object* v_toSeq_2641_; lean_object* v_toSeqLeft_2642_; lean_object* v_toSeqRight_2643_; lean_object* v___f_2644_; lean_object* v___f_2645_; lean_object* v___f_2646_; lean_object* v___f_2647_; lean_object* v___x_2648_; lean_object* v___f_2649_; lean_object* v___f_2650_; lean_object* v___f_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v_toCold_2659_; lean_object* v_cancelTk_x3f_2660_; 
v___x_2638_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1);
v_toApplicative_2639_ = lean_ctor_get(v___x_2638_, 0);
v_toFunctor_2640_ = lean_ctor_get(v_toApplicative_2639_, 0);
v_toSeq_2641_ = lean_ctor_get(v_toApplicative_2639_, 2);
v_toSeqLeft_2642_ = lean_ctor_get(v_toApplicative_2639_, 3);
v_toSeqRight_2643_ = lean_ctor_get(v_toApplicative_2639_, 4);
v___f_2644_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2));
v___f_2645_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3));
lean_inc_ref_n(v_toFunctor_2640_, 2);
v___f_2646_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2646_, 0, v_toFunctor_2640_);
v___f_2647_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2647_, 0, v_toFunctor_2640_);
v___x_2648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2648_, 0, v___f_2646_);
lean_ctor_set(v___x_2648_, 1, v___f_2647_);
lean_inc(v_toSeqRight_2643_);
v___f_2649_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2649_, 0, v_toSeqRight_2643_);
lean_inc(v_toSeqLeft_2642_);
v___f_2650_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2650_, 0, v_toSeqLeft_2642_);
lean_inc(v_toSeq_2641_);
v___f_2651_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2651_, 0, v_toSeq_2641_);
v___x_2652_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2648_);
lean_ctor_set(v___x_2652_, 1, v___f_2644_);
lean_ctor_set(v___x_2652_, 2, v___f_2651_);
lean_ctor_set(v___x_2652_, 3, v___f_2650_);
lean_ctor_set(v___x_2652_, 4, v___f_2649_);
v___x_2653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2653_, 0, v___x_2652_);
lean_ctor_set(v___x_2653_, 1, v___f_2645_);
v___x_2654_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10);
v___x_2655_ = l_Lean_Core_instMonadRefCoreM;
v___x_2656_ = l_Lean_Core_instAddMessageContextCoreM;
v___x_2657_ = l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(v___x_2656_, v___x_2653_);
v___x_2658_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2658_, 0, v___x_2654_);
lean_ctor_set(v___x_2658_, 1, v___x_2655_);
lean_ctor_set(v___x_2658_, 2, v___x_2657_);
v_toCold_2659_ = lean_ctor_get(v_a_2545_, 0);
v_cancelTk_x3f_2660_ = lean_ctor_get(v_toCold_2659_, 10);
if (lean_obj_tag(v_cancelTk_x3f_2660_) == 1)
{
lean_object* v_val_2661_; uint8_t v___x_2662_; 
v_val_2661_ = lean_ctor_get(v_cancelTk_x3f_2660_, 0);
v___x_2662_ = l_IO_CancelToken_isSet(v_val_2661_);
if (v___x_2662_ == 0)
{
lean_dec_ref_known(v___x_2658_, 3);
goto v___jp_2596_;
}
else
{
lean_object* v___x_4224__overap_2663_; lean_object* v___x_2664_; 
v___x_4224__overap_2663_ = l_Lean_throwInterruptException___redArg(v___x_2658_);
lean_inc(v_a_2546_);
lean_inc_ref(v_a_2545_);
v___x_2664_ = lean_apply_3(v___x_4224__overap_2663_, v_a_2545_, v_a_2546_, lean_box(0));
if (lean_obj_tag(v___x_2664_) == 0)
{
lean_dec_ref_known(v___x_2664_, 1);
goto v___jp_2596_;
}
else
{
lean_object* v_a_2665_; lean_object* v___x_2667_; uint8_t v_isShared_2668_; uint8_t v_isSharedCheck_2672_; 
lean_dec(v_a_2592_);
lean_dec_ref(v_inferType_2542_);
v_a_2665_ = lean_ctor_get(v___x_2664_, 0);
v_isSharedCheck_2672_ = !lean_is_exclusive(v___x_2664_);
if (v_isSharedCheck_2672_ == 0)
{
v___x_2667_ = v___x_2664_;
v_isShared_2668_ = v_isSharedCheck_2672_;
goto v_resetjp_2666_;
}
else
{
lean_inc(v_a_2665_);
lean_dec(v___x_2664_);
v___x_2667_ = lean_box(0);
v_isShared_2668_ = v_isSharedCheck_2672_;
goto v_resetjp_2666_;
}
v_resetjp_2666_:
{
lean_object* v___x_2670_; 
if (v_isShared_2668_ == 0)
{
v___x_2670_ = v___x_2667_;
goto v_reusejp_2669_;
}
else
{
lean_object* v_reuseFailAlloc_2671_; 
v_reuseFailAlloc_2671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2671_, 0, v_a_2665_);
v___x_2670_ = v_reuseFailAlloc_2671_;
goto v_reusejp_2669_;
}
v_reusejp_2669_:
{
return v___x_2670_;
}
}
}
}
}
else
{
lean_dec_ref_known(v___x_2658_, 3);
goto v___jp_2596_;
}
}
}
}
else
{
lean_object* v_a_2720_; lean_object* v___x_2722_; uint8_t v_isShared_2723_; uint8_t v_isSharedCheck_2727_; 
lean_dec_ref(v_inferType_2542_);
v_a_2720_ = lean_ctor_get(v___x_2591_, 0);
v_isSharedCheck_2727_ = !lean_is_exclusive(v___x_2591_);
if (v_isSharedCheck_2727_ == 0)
{
v___x_2722_ = v___x_2591_;
v_isShared_2723_ = v_isSharedCheck_2727_;
goto v_resetjp_2721_;
}
else
{
lean_inc(v_a_2720_);
lean_dec(v___x_2591_);
v___x_2722_ = lean_box(0);
v_isShared_2723_ = v_isSharedCheck_2727_;
goto v_resetjp_2721_;
}
v_resetjp_2721_:
{
lean_object* v___x_2725_; 
if (v_isShared_2723_ == 0)
{
v___x_2725_ = v___x_2722_;
goto v_reusejp_2724_;
}
else
{
lean_object* v_reuseFailAlloc_2726_; 
v_reuseFailAlloc_2726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2726_, 0, v_a_2720_);
v___x_2725_ = v_reuseFailAlloc_2726_;
goto v_reusejp_2724_;
}
v_reusejp_2724_:
{
return v___x_2725_;
}
}
}
}
else
{
lean_dec_ref(v_e_2541_);
goto v___jp_2548_;
}
}
v___jp_2548_:
{
lean_object* v___x_2549_; lean_object* v_toApplicative_2550_; lean_object* v_toFunctor_2551_; lean_object* v_toSeq_2552_; lean_object* v_toSeqLeft_2553_; lean_object* v_toSeqRight_2554_; lean_object* v___f_2555_; lean_object* v___f_2556_; lean_object* v___f_2557_; lean_object* v___f_2558_; lean_object* v___x_2559_; lean_object* v___f_2560_; lean_object* v___f_2561_; lean_object* v___f_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v_toCold_2570_; lean_object* v_cancelTk_x3f_2571_; 
v___x_2549_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1);
v_toApplicative_2550_ = lean_ctor_get(v___x_2549_, 0);
v_toFunctor_2551_ = lean_ctor_get(v_toApplicative_2550_, 0);
v_toSeq_2552_ = lean_ctor_get(v_toApplicative_2550_, 2);
v_toSeqLeft_2553_ = lean_ctor_get(v_toApplicative_2550_, 3);
v_toSeqRight_2554_ = lean_ctor_get(v_toApplicative_2550_, 4);
v___f_2555_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2));
v___f_2556_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3));
lean_inc_ref_n(v_toFunctor_2551_, 2);
v___f_2557_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2557_, 0, v_toFunctor_2551_);
v___f_2558_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2558_, 0, v_toFunctor_2551_);
v___x_2559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2559_, 0, v___f_2557_);
lean_ctor_set(v___x_2559_, 1, v___f_2558_);
lean_inc(v_toSeqRight_2554_);
v___f_2560_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2560_, 0, v_toSeqRight_2554_);
lean_inc(v_toSeqLeft_2553_);
v___f_2561_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2561_, 0, v_toSeqLeft_2553_);
lean_inc(v_toSeq_2552_);
v___f_2562_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2562_, 0, v_toSeq_2552_);
v___x_2563_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2563_, 0, v___x_2559_);
lean_ctor_set(v___x_2563_, 1, v___f_2555_);
lean_ctor_set(v___x_2563_, 2, v___f_2562_);
lean_ctor_set(v___x_2563_, 3, v___f_2561_);
lean_ctor_set(v___x_2563_, 4, v___f_2560_);
v___x_2564_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2564_, 0, v___x_2563_);
lean_ctor_set(v___x_2564_, 1, v___f_2556_);
v___x_2565_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10);
v___x_2566_ = l_Lean_Core_instMonadRefCoreM;
v___x_2567_ = l_Lean_Core_instAddMessageContextCoreM;
v___x_2568_ = l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(v___x_2567_, v___x_2564_);
v___x_2569_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2569_, 0, v___x_2565_);
lean_ctor_set(v___x_2569_, 1, v___x_2566_);
lean_ctor_set(v___x_2569_, 2, v___x_2568_);
v_toCold_2570_ = lean_ctor_get(v_a_2545_, 0);
v_cancelTk_x3f_2571_ = lean_ctor_get(v_toCold_2570_, 10);
if (lean_obj_tag(v_cancelTk_x3f_2571_) == 1)
{
lean_object* v_val_2572_; uint8_t v___x_2573_; 
v_val_2572_ = lean_ctor_get(v_cancelTk_x3f_2571_, 0);
v___x_2573_ = l_IO_CancelToken_isSet(v_val_2572_);
if (v___x_2573_ == 0)
{
lean_object* v___x_2574_; 
lean_dec_ref_known(v___x_2569_, 3);
lean_inc(v_a_2546_);
lean_inc_ref(v_a_2545_);
lean_inc(v_a_2544_);
lean_inc_ref(v_a_2543_);
v___x_2574_ = lean_apply_5(v_inferType_2542_, v_a_2543_, v_a_2544_, v_a_2545_, v_a_2546_, lean_box(0));
return v___x_2574_;
}
else
{
lean_object* v___x_4199__overap_2575_; lean_object* v___x_2576_; 
v___x_4199__overap_2575_ = l_Lean_throwInterruptException___redArg(v___x_2569_);
lean_inc(v_a_2546_);
lean_inc_ref(v_a_2545_);
v___x_2576_ = lean_apply_3(v___x_4199__overap_2575_, v_a_2545_, v_a_2546_, lean_box(0));
if (lean_obj_tag(v___x_2576_) == 0)
{
lean_object* v___x_2577_; 
lean_dec_ref_known(v___x_2576_, 1);
lean_inc(v_a_2546_);
lean_inc_ref(v_a_2545_);
lean_inc(v_a_2544_);
lean_inc_ref(v_a_2543_);
v___x_2577_ = lean_apply_5(v_inferType_2542_, v_a_2543_, v_a_2544_, v_a_2545_, v_a_2546_, lean_box(0));
return v___x_2577_;
}
else
{
lean_object* v_a_2578_; lean_object* v___x_2580_; uint8_t v_isShared_2581_; uint8_t v_isSharedCheck_2585_; 
lean_dec_ref(v_inferType_2542_);
v_a_2578_ = lean_ctor_get(v___x_2576_, 0);
v_isSharedCheck_2585_ = !lean_is_exclusive(v___x_2576_);
if (v_isSharedCheck_2585_ == 0)
{
v___x_2580_ = v___x_2576_;
v_isShared_2581_ = v_isSharedCheck_2585_;
goto v_resetjp_2579_;
}
else
{
lean_inc(v_a_2578_);
lean_dec(v___x_2576_);
v___x_2580_ = lean_box(0);
v_isShared_2581_ = v_isSharedCheck_2585_;
goto v_resetjp_2579_;
}
v_resetjp_2579_:
{
lean_object* v___x_2583_; 
if (v_isShared_2581_ == 0)
{
v___x_2583_ = v___x_2580_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2584_; 
v_reuseFailAlloc_2584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2584_, 0, v_a_2578_);
v___x_2583_ = v_reuseFailAlloc_2584_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
return v___x_2583_;
}
}
}
}
}
else
{
lean_object* v___x_2586_; 
lean_dec_ref_known(v___x_2569_, 3);
lean_inc(v_a_2546_);
lean_inc_ref(v_a_2545_);
lean_inc(v_a_2544_);
lean_inc_ref(v_a_2543_);
v___x_2586_ = lean_apply_5(v_inferType_2542_, v_a_2543_, v_a_2544_, v_a_2545_, v_a_2546_, lean_box(0));
return v___x_2586_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___boxed(lean_object* v_e_2728_, lean_object* v_inferType_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_, lean_object* v_a_2732_, lean_object* v_a_2733_, lean_object* v_a_2734_){
_start:
{
lean_object* v_res_2735_; 
v_res_2735_ = l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache(v_e_2728_, v_inferType_2729_, v_a_2730_, v_a_2731_, v_a_2732_, v_a_2733_);
lean_dec(v_a_2733_);
lean_dec_ref(v_a_2732_);
lean_dec(v_a_2731_);
lean_dec_ref(v_a_2730_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___lam__0(lean_object* v_x_2736_, lean_object* v___y_2737_, lean_object* v___y_2738_, lean_object* v___y_2739_, lean_object* v___y_2740_){
_start:
{
lean_object* v___x_2789_; uint8_t v_beta_2790_; 
v___x_2789_ = l_Lean_Meta_Context_config(v___y_2737_);
v_beta_2790_ = lean_ctor_get_uint8(v___x_2789_, 13);
if (v_beta_2790_ == 0)
{
lean_dec_ref(v___x_2789_);
goto v___jp_2742_;
}
else
{
uint8_t v_iota_2791_; 
v_iota_2791_ = lean_ctor_get_uint8(v___x_2789_, 12);
if (v_iota_2791_ == 0)
{
lean_dec_ref(v___x_2789_);
goto v___jp_2742_;
}
else
{
uint8_t v_zeta_2792_; 
v_zeta_2792_ = lean_ctor_get_uint8(v___x_2789_, 15);
if (v_zeta_2792_ == 0)
{
lean_dec_ref(v___x_2789_);
goto v___jp_2742_;
}
else
{
uint8_t v_zetaHave_2793_; 
v_zetaHave_2793_ = lean_ctor_get_uint8(v___x_2789_, 18);
if (v_zetaHave_2793_ == 0)
{
lean_dec_ref(v___x_2789_);
goto v___jp_2742_;
}
else
{
uint8_t v_zetaDelta_2794_; 
v_zetaDelta_2794_ = lean_ctor_get_uint8(v___x_2789_, 16);
if (v_zetaDelta_2794_ == 0)
{
lean_dec_ref(v___x_2789_);
goto v___jp_2742_;
}
else
{
uint8_t v_etaStruct_2795_; uint8_t v_proj_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; uint8_t v___x_2800_; 
v_etaStruct_2795_ = lean_ctor_get_uint8(v___x_2789_, 10);
v_proj_2796_ = lean_ctor_get_uint8(v___x_2789_, 14);
lean_dec_ref(v___x_2789_);
v___x_2797_ = lean_box(v_proj_2796_);
v___x_2798_ = lean_obj_tag_nat(v___x_2797_);
lean_dec(v___x_2797_);
v___x_2799_ = lean_unsigned_to_nat(2u);
v___x_2800_ = lean_nat_dec_eq(v___x_2798_, v___x_2799_);
if (v___x_2800_ == 0)
{
goto v___jp_2742_;
}
else
{
uint8_t v___x_2801_; uint8_t v___x_2802_; 
v___x_2801_ = 0;
v___x_2802_ = l_Lean_Meta_instBEqEtaStructMode_beq(v_etaStruct_2795_, v___x_2801_);
if (v___x_2802_ == 0)
{
goto v___jp_2742_;
}
else
{
lean_object* v___x_2803_; 
v___x_2803_ = lean_apply_5(v_x_2736_, v___y_2737_, v___y_2738_, v___y_2739_, v___y_2740_, lean_box(0));
return v___x_2803_;
}
}
}
}
}
}
}
v___jp_2742_:
{
lean_object* v___x_2743_; uint8_t v_foApprox_2744_; uint8_t v_ctxApprox_2745_; uint8_t v_quasiPatternApprox_2746_; uint8_t v_constApprox_2747_; uint8_t v_isDefEqStuckEx_2748_; uint8_t v_unificationHints_2749_; uint8_t v_proofIrrelevance_2750_; uint8_t v_assignSyntheticOpaque_2751_; uint8_t v_offsetCnstrs_2752_; uint8_t v_transparency_2753_; uint8_t v_univApprox_2754_; uint8_t v_zetaUnused_2755_; uint8_t v_canUnfoldPredicateConfig_2756_; uint8_t v_stringLitToCtor_2757_; lean_object* v___x_2759_; uint8_t v_isShared_2760_; uint8_t v_isSharedCheck_2788_; 
v___x_2743_ = l_Lean_Meta_Context_config(v___y_2737_);
v_foApprox_2744_ = lean_ctor_get_uint8(v___x_2743_, 0);
v_ctxApprox_2745_ = lean_ctor_get_uint8(v___x_2743_, 1);
v_quasiPatternApprox_2746_ = lean_ctor_get_uint8(v___x_2743_, 2);
v_constApprox_2747_ = lean_ctor_get_uint8(v___x_2743_, 3);
v_isDefEqStuckEx_2748_ = lean_ctor_get_uint8(v___x_2743_, 4);
v_unificationHints_2749_ = lean_ctor_get_uint8(v___x_2743_, 5);
v_proofIrrelevance_2750_ = lean_ctor_get_uint8(v___x_2743_, 6);
v_assignSyntheticOpaque_2751_ = lean_ctor_get_uint8(v___x_2743_, 7);
v_offsetCnstrs_2752_ = lean_ctor_get_uint8(v___x_2743_, 8);
v_transparency_2753_ = lean_ctor_get_uint8(v___x_2743_, 9);
v_univApprox_2754_ = lean_ctor_get_uint8(v___x_2743_, 11);
v_zetaUnused_2755_ = lean_ctor_get_uint8(v___x_2743_, 17);
v_canUnfoldPredicateConfig_2756_ = lean_ctor_get_uint8(v___x_2743_, 19);
v_stringLitToCtor_2757_ = lean_ctor_get_uint8(v___x_2743_, 20);
v_isSharedCheck_2788_ = !lean_is_exclusive(v___x_2743_);
if (v_isSharedCheck_2788_ == 0)
{
v___x_2759_ = v___x_2743_;
v_isShared_2760_ = v_isSharedCheck_2788_;
goto v_resetjp_2758_;
}
else
{
lean_dec(v___x_2743_);
v___x_2759_ = lean_box(0);
v_isShared_2760_ = v_isSharedCheck_2788_;
goto v_resetjp_2758_;
}
v_resetjp_2758_:
{
uint8_t v___x_2761_; uint8_t v___x_2762_; uint8_t v___x_2763_; lean_object* v___x_2765_; 
v___x_2761_ = 1;
v___x_2762_ = 0;
v___x_2763_ = 2;
if (v_isShared_2760_ == 0)
{
v___x_2765_ = v___x_2759_;
goto v_reusejp_2764_;
}
else
{
lean_object* v_reuseFailAlloc_2787_; 
v_reuseFailAlloc_2787_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 0, v_foApprox_2744_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 1, v_ctxApprox_2745_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 2, v_quasiPatternApprox_2746_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 3, v_constApprox_2747_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 4, v_isDefEqStuckEx_2748_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 5, v_unificationHints_2749_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 6, v_proofIrrelevance_2750_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 7, v_assignSyntheticOpaque_2751_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 8, v_offsetCnstrs_2752_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 9, v_transparency_2753_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 11, v_univApprox_2754_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 17, v_zetaUnused_2755_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 19, v_canUnfoldPredicateConfig_2756_);
lean_ctor_set_uint8(v_reuseFailAlloc_2787_, 20, v_stringLitToCtor_2757_);
v___x_2765_ = v_reuseFailAlloc_2787_;
goto v_reusejp_2764_;
}
v_reusejp_2764_:
{
uint8_t v_trackZetaDelta_2766_; lean_object* v_zetaDeltaSet_2767_; lean_object* v_lctx_2768_; lean_object* v_localInstances_2769_; lean_object* v_defEqCtx_x3f_2770_; lean_object* v_synthPendingDepth_2771_; lean_object* v_customCanUnfoldPredicate_x3f_2772_; uint8_t v_univApprox_2773_; uint8_t v_inTypeClassResolution_2774_; uint8_t v_cacheInferType_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2785_; 
lean_ctor_set_uint8(v___x_2765_, 10, v___x_2762_);
lean_ctor_set_uint8(v___x_2765_, 12, v___x_2761_);
lean_ctor_set_uint8(v___x_2765_, 13, v___x_2761_);
lean_ctor_set_uint8(v___x_2765_, 14, v___x_2763_);
lean_ctor_set_uint8(v___x_2765_, 15, v___x_2761_);
lean_ctor_set_uint8(v___x_2765_, 16, v___x_2761_);
lean_ctor_set_uint8(v___x_2765_, 18, v___x_2761_);
v_trackZetaDelta_2766_ = lean_ctor_get_uint8(v___y_2737_, sizeof(void*)*7);
v_zetaDeltaSet_2767_ = lean_ctor_get(v___y_2737_, 1);
v_lctx_2768_ = lean_ctor_get(v___y_2737_, 2);
v_localInstances_2769_ = lean_ctor_get(v___y_2737_, 3);
v_defEqCtx_x3f_2770_ = lean_ctor_get(v___y_2737_, 4);
v_synthPendingDepth_2771_ = lean_ctor_get(v___y_2737_, 5);
v_customCanUnfoldPredicate_x3f_2772_ = lean_ctor_get(v___y_2737_, 6);
v_univApprox_2773_ = lean_ctor_get_uint8(v___y_2737_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2774_ = lean_ctor_get_uint8(v___y_2737_, sizeof(void*)*7 + 2);
v_cacheInferType_2775_ = lean_ctor_get_uint8(v___y_2737_, sizeof(void*)*7 + 3);
v_isSharedCheck_2785_ = !lean_is_exclusive(v___y_2737_);
if (v_isSharedCheck_2785_ == 0)
{
lean_object* v_unused_2786_; 
v_unused_2786_ = lean_ctor_get(v___y_2737_, 0);
lean_dec(v_unused_2786_);
v___x_2777_ = v___y_2737_;
v_isShared_2778_ = v_isSharedCheck_2785_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_customCanUnfoldPredicate_x3f_2772_);
lean_inc(v_synthPendingDepth_2771_);
lean_inc(v_defEqCtx_x3f_2770_);
lean_inc(v_localInstances_2769_);
lean_inc(v_lctx_2768_);
lean_inc(v_zetaDeltaSet_2767_);
lean_dec(v___y_2737_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2785_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
uint64_t v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2782_; 
v___x_2779_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_2765_);
v___x_2780_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_2780_, 0, v___x_2765_);
lean_ctor_set_uint64(v___x_2780_, sizeof(void*)*1, v___x_2779_);
if (v_isShared_2778_ == 0)
{
lean_ctor_set(v___x_2777_, 0, v___x_2780_);
v___x_2782_ = v___x_2777_;
goto v_reusejp_2781_;
}
else
{
lean_object* v_reuseFailAlloc_2784_; 
v_reuseFailAlloc_2784_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v_reuseFailAlloc_2784_, 0, v___x_2780_);
lean_ctor_set(v_reuseFailAlloc_2784_, 1, v_zetaDeltaSet_2767_);
lean_ctor_set(v_reuseFailAlloc_2784_, 2, v_lctx_2768_);
lean_ctor_set(v_reuseFailAlloc_2784_, 3, v_localInstances_2769_);
lean_ctor_set(v_reuseFailAlloc_2784_, 4, v_defEqCtx_x3f_2770_);
lean_ctor_set(v_reuseFailAlloc_2784_, 5, v_synthPendingDepth_2771_);
lean_ctor_set(v_reuseFailAlloc_2784_, 6, v_customCanUnfoldPredicate_x3f_2772_);
lean_ctor_set_uint8(v_reuseFailAlloc_2784_, sizeof(void*)*7, v_trackZetaDelta_2766_);
lean_ctor_set_uint8(v_reuseFailAlloc_2784_, sizeof(void*)*7 + 1, v_univApprox_2773_);
lean_ctor_set_uint8(v_reuseFailAlloc_2784_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2774_);
lean_ctor_set_uint8(v_reuseFailAlloc_2784_, sizeof(void*)*7 + 3, v_cacheInferType_2775_);
v___x_2782_ = v_reuseFailAlloc_2784_;
goto v_reusejp_2781_;
}
v_reusejp_2781_:
{
lean_object* v___x_2783_; 
v___x_2783_ = lean_apply_5(v_x_2736_, v___x_2782_, v___y_2738_, v___y_2739_, v___y_2740_, lean_box(0));
return v___x_2783_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___lam__0___boxed(lean_object* v_x_2804_, lean_object* v___y_2805_, lean_object* v___y_2806_, lean_object* v___y_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_){
_start:
{
lean_object* v_res_2810_; 
v_res_2810_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_2804_, v___y_2805_, v___y_2806_, v___y_2807_, v___y_2808_);
return v_res_2810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg(lean_object* v_x_2811_, lean_object* v_a_2812_, lean_object* v_a_2813_, lean_object* v_a_2814_, lean_object* v_a_2815_){
_start:
{
lean_object* v___y_2818_; lean_object* v___x_2835_; uint8_t v_transparency_2836_; uint8_t v___x_2837_; uint8_t v___x_2838_; 
v___x_2835_ = l_Lean_Meta_Context_config(v_a_2812_);
v_transparency_2836_ = lean_ctor_get_uint8(v___x_2835_, 9);
lean_dec_ref(v___x_2835_);
v___x_2837_ = 1;
v___x_2838_ = l_Lean_Meta_TransparencyMode_lt(v_transparency_2836_, v___x_2837_);
if (v___x_2838_ == 0)
{
lean_object* v___x_2839_; 
lean_inc(v_a_2815_);
lean_inc_ref(v_a_2814_);
lean_inc(v_a_2813_);
lean_inc_ref(v_a_2812_);
v___x_2839_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_2811_, v_a_2812_, v_a_2813_, v_a_2814_, v_a_2815_);
v___y_2818_ = v___x_2839_;
goto v___jp_2817_;
}
else
{
lean_object* v_keyedConfig_2840_; uint8_t v_trackZetaDelta_2841_; lean_object* v_zetaDeltaSet_2842_; lean_object* v_lctx_2843_; lean_object* v_localInstances_2844_; lean_object* v_defEqCtx_x3f_2845_; lean_object* v_synthPendingDepth_2846_; lean_object* v_customCanUnfoldPredicate_x3f_2847_; uint8_t v_univApprox_2848_; uint8_t v_inTypeClassResolution_2849_; uint8_t v_cacheInferType_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; 
v_keyedConfig_2840_ = lean_ctor_get(v_a_2812_, 0);
v_trackZetaDelta_2841_ = lean_ctor_get_uint8(v_a_2812_, sizeof(void*)*7);
v_zetaDeltaSet_2842_ = lean_ctor_get(v_a_2812_, 1);
v_lctx_2843_ = lean_ctor_get(v_a_2812_, 2);
v_localInstances_2844_ = lean_ctor_get(v_a_2812_, 3);
v_defEqCtx_x3f_2845_ = lean_ctor_get(v_a_2812_, 4);
v_synthPendingDepth_2846_ = lean_ctor_get(v_a_2812_, 5);
v_customCanUnfoldPredicate_x3f_2847_ = lean_ctor_get(v_a_2812_, 6);
v_univApprox_2848_ = lean_ctor_get_uint8(v_a_2812_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2849_ = lean_ctor_get_uint8(v_a_2812_, sizeof(void*)*7 + 2);
v_cacheInferType_2850_ = lean_ctor_get_uint8(v_a_2812_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_2840_);
v___x_2851_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_2837_, v_keyedConfig_2840_);
lean_inc(v_customCanUnfoldPredicate_x3f_2847_);
lean_inc(v_synthPendingDepth_2846_);
lean_inc(v_defEqCtx_x3f_2845_);
lean_inc_ref(v_localInstances_2844_);
lean_inc_ref(v_lctx_2843_);
lean_inc(v_zetaDeltaSet_2842_);
v___x_2852_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2852_, 0, v___x_2851_);
lean_ctor_set(v___x_2852_, 1, v_zetaDeltaSet_2842_);
lean_ctor_set(v___x_2852_, 2, v_lctx_2843_);
lean_ctor_set(v___x_2852_, 3, v_localInstances_2844_);
lean_ctor_set(v___x_2852_, 4, v_defEqCtx_x3f_2845_);
lean_ctor_set(v___x_2852_, 5, v_synthPendingDepth_2846_);
lean_ctor_set(v___x_2852_, 6, v_customCanUnfoldPredicate_x3f_2847_);
lean_ctor_set_uint8(v___x_2852_, sizeof(void*)*7, v_trackZetaDelta_2841_);
lean_ctor_set_uint8(v___x_2852_, sizeof(void*)*7 + 1, v_univApprox_2848_);
lean_ctor_set_uint8(v___x_2852_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2849_);
lean_ctor_set_uint8(v___x_2852_, sizeof(void*)*7 + 3, v_cacheInferType_2850_);
lean_inc(v_a_2815_);
lean_inc_ref(v_a_2814_);
lean_inc(v_a_2813_);
v___x_2853_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_2811_, v___x_2852_, v_a_2813_, v_a_2814_, v_a_2815_);
v___y_2818_ = v___x_2853_;
goto v___jp_2817_;
}
v___jp_2817_:
{
if (lean_obj_tag(v___y_2818_) == 0)
{
lean_object* v_a_2819_; lean_object* v___x_2821_; uint8_t v_isShared_2822_; uint8_t v_isSharedCheck_2826_; 
v_a_2819_ = lean_ctor_get(v___y_2818_, 0);
v_isSharedCheck_2826_ = !lean_is_exclusive(v___y_2818_);
if (v_isSharedCheck_2826_ == 0)
{
v___x_2821_ = v___y_2818_;
v_isShared_2822_ = v_isSharedCheck_2826_;
goto v_resetjp_2820_;
}
else
{
lean_inc(v_a_2819_);
lean_dec(v___y_2818_);
v___x_2821_ = lean_box(0);
v_isShared_2822_ = v_isSharedCheck_2826_;
goto v_resetjp_2820_;
}
v_resetjp_2820_:
{
lean_object* v___x_2824_; 
if (v_isShared_2822_ == 0)
{
v___x_2824_ = v___x_2821_;
goto v_reusejp_2823_;
}
else
{
lean_object* v_reuseFailAlloc_2825_; 
v_reuseFailAlloc_2825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2825_, 0, v_a_2819_);
v___x_2824_ = v_reuseFailAlloc_2825_;
goto v_reusejp_2823_;
}
v_reusejp_2823_:
{
return v___x_2824_;
}
}
}
else
{
lean_object* v_a_2827_; lean_object* v___x_2829_; uint8_t v_isShared_2830_; uint8_t v_isSharedCheck_2834_; 
v_a_2827_ = lean_ctor_get(v___y_2818_, 0);
v_isSharedCheck_2834_ = !lean_is_exclusive(v___y_2818_);
if (v_isSharedCheck_2834_ == 0)
{
v___x_2829_ = v___y_2818_;
v_isShared_2830_ = v_isSharedCheck_2834_;
goto v_resetjp_2828_;
}
else
{
lean_inc(v_a_2827_);
lean_dec(v___y_2818_);
v___x_2829_ = lean_box(0);
v_isShared_2830_ = v_isSharedCheck_2834_;
goto v_resetjp_2828_;
}
v_resetjp_2828_:
{
lean_object* v___x_2832_; 
if (v_isShared_2830_ == 0)
{
v___x_2832_ = v___x_2829_;
goto v_reusejp_2831_;
}
else
{
lean_object* v_reuseFailAlloc_2833_; 
v_reuseFailAlloc_2833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2833_, 0, v_a_2827_);
v___x_2832_ = v_reuseFailAlloc_2833_;
goto v_reusejp_2831_;
}
v_reusejp_2831_:
{
return v___x_2832_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___boxed(lean_object* v_x_2854_, lean_object* v_a_2855_, lean_object* v_a_2856_, lean_object* v_a_2857_, lean_object* v_a_2858_, lean_object* v_a_2859_){
_start:
{
lean_object* v_res_2860_; 
v_res_2860_ = l_Lean_Meta_withInferTypeConfig___redArg(v_x_2854_, v_a_2855_, v_a_2856_, v_a_2857_, v_a_2858_);
lean_dec(v_a_2858_);
lean_dec_ref(v_a_2857_);
lean_dec(v_a_2856_);
lean_dec_ref(v_a_2855_);
return v_res_2860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig(lean_object* v_00_u03b1_2861_, lean_object* v_x_2862_, lean_object* v_a_2863_, lean_object* v_a_2864_, lean_object* v_a_2865_, lean_object* v_a_2866_){
_start:
{
lean_object* v___y_2869_; lean_object* v___x_2886_; uint8_t v_transparency_2887_; uint8_t v___x_2888_; uint8_t v___x_2889_; 
v___x_2886_ = l_Lean_Meta_Context_config(v_a_2863_);
v_transparency_2887_ = lean_ctor_get_uint8(v___x_2886_, 9);
lean_dec_ref(v___x_2886_);
v___x_2888_ = 1;
v___x_2889_ = l_Lean_Meta_TransparencyMode_lt(v_transparency_2887_, v___x_2888_);
if (v___x_2889_ == 0)
{
lean_object* v___x_2890_; 
lean_inc(v_a_2866_);
lean_inc_ref(v_a_2865_);
lean_inc(v_a_2864_);
lean_inc_ref(v_a_2863_);
v___x_2890_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_2862_, v_a_2863_, v_a_2864_, v_a_2865_, v_a_2866_);
v___y_2869_ = v___x_2890_;
goto v___jp_2868_;
}
else
{
lean_object* v_keyedConfig_2891_; uint8_t v_trackZetaDelta_2892_; lean_object* v_zetaDeltaSet_2893_; lean_object* v_lctx_2894_; lean_object* v_localInstances_2895_; lean_object* v_defEqCtx_x3f_2896_; lean_object* v_synthPendingDepth_2897_; lean_object* v_customCanUnfoldPredicate_x3f_2898_; uint8_t v_univApprox_2899_; uint8_t v_inTypeClassResolution_2900_; uint8_t v_cacheInferType_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; 
v_keyedConfig_2891_ = lean_ctor_get(v_a_2863_, 0);
v_trackZetaDelta_2892_ = lean_ctor_get_uint8(v_a_2863_, sizeof(void*)*7);
v_zetaDeltaSet_2893_ = lean_ctor_get(v_a_2863_, 1);
v_lctx_2894_ = lean_ctor_get(v_a_2863_, 2);
v_localInstances_2895_ = lean_ctor_get(v_a_2863_, 3);
v_defEqCtx_x3f_2896_ = lean_ctor_get(v_a_2863_, 4);
v_synthPendingDepth_2897_ = lean_ctor_get(v_a_2863_, 5);
v_customCanUnfoldPredicate_x3f_2898_ = lean_ctor_get(v_a_2863_, 6);
v_univApprox_2899_ = lean_ctor_get_uint8(v_a_2863_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_2900_ = lean_ctor_get_uint8(v_a_2863_, sizeof(void*)*7 + 2);
v_cacheInferType_2901_ = lean_ctor_get_uint8(v_a_2863_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_2891_);
v___x_2902_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_2888_, v_keyedConfig_2891_);
lean_inc(v_customCanUnfoldPredicate_x3f_2898_);
lean_inc(v_synthPendingDepth_2897_);
lean_inc(v_defEqCtx_x3f_2896_);
lean_inc_ref(v_localInstances_2895_);
lean_inc_ref(v_lctx_2894_);
lean_inc(v_zetaDeltaSet_2893_);
v___x_2903_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2903_, 0, v___x_2902_);
lean_ctor_set(v___x_2903_, 1, v_zetaDeltaSet_2893_);
lean_ctor_set(v___x_2903_, 2, v_lctx_2894_);
lean_ctor_set(v___x_2903_, 3, v_localInstances_2895_);
lean_ctor_set(v___x_2903_, 4, v_defEqCtx_x3f_2896_);
lean_ctor_set(v___x_2903_, 5, v_synthPendingDepth_2897_);
lean_ctor_set(v___x_2903_, 6, v_customCanUnfoldPredicate_x3f_2898_);
lean_ctor_set_uint8(v___x_2903_, sizeof(void*)*7, v_trackZetaDelta_2892_);
lean_ctor_set_uint8(v___x_2903_, sizeof(void*)*7 + 1, v_univApprox_2899_);
lean_ctor_set_uint8(v___x_2903_, sizeof(void*)*7 + 2, v_inTypeClassResolution_2900_);
lean_ctor_set_uint8(v___x_2903_, sizeof(void*)*7 + 3, v_cacheInferType_2901_);
lean_inc(v_a_2866_);
lean_inc_ref(v_a_2865_);
lean_inc(v_a_2864_);
v___x_2904_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_2862_, v___x_2903_, v_a_2864_, v_a_2865_, v_a_2866_);
v___y_2869_ = v___x_2904_;
goto v___jp_2868_;
}
v___jp_2868_:
{
if (lean_obj_tag(v___y_2869_) == 0)
{
lean_object* v_a_2870_; lean_object* v___x_2872_; uint8_t v_isShared_2873_; uint8_t v_isSharedCheck_2877_; 
v_a_2870_ = lean_ctor_get(v___y_2869_, 0);
v_isSharedCheck_2877_ = !lean_is_exclusive(v___y_2869_);
if (v_isSharedCheck_2877_ == 0)
{
v___x_2872_ = v___y_2869_;
v_isShared_2873_ = v_isSharedCheck_2877_;
goto v_resetjp_2871_;
}
else
{
lean_inc(v_a_2870_);
lean_dec(v___y_2869_);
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
v_reuseFailAlloc_2876_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_2878_; lean_object* v___x_2880_; uint8_t v_isShared_2881_; uint8_t v_isSharedCheck_2885_; 
v_a_2878_ = lean_ctor_get(v___y_2869_, 0);
v_isSharedCheck_2885_ = !lean_is_exclusive(v___y_2869_);
if (v_isSharedCheck_2885_ == 0)
{
v___x_2880_ = v___y_2869_;
v_isShared_2881_ = v_isSharedCheck_2885_;
goto v_resetjp_2879_;
}
else
{
lean_inc(v_a_2878_);
lean_dec(v___y_2869_);
v___x_2880_ = lean_box(0);
v_isShared_2881_ = v_isSharedCheck_2885_;
goto v_resetjp_2879_;
}
v_resetjp_2879_:
{
lean_object* v___x_2883_; 
if (v_isShared_2881_ == 0)
{
v___x_2883_ = v___x_2880_;
goto v_reusejp_2882_;
}
else
{
lean_object* v_reuseFailAlloc_2884_; 
v_reuseFailAlloc_2884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2884_, 0, v_a_2878_);
v___x_2883_ = v_reuseFailAlloc_2884_;
goto v_reusejp_2882_;
}
v_reusejp_2882_:
{
return v___x_2883_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___boxed(lean_object* v_00_u03b1_2905_, lean_object* v_x_2906_, lean_object* v_a_2907_, lean_object* v_a_2908_, lean_object* v_a_2909_, lean_object* v_a_2910_, lean_object* v_a_2911_){
_start:
{
lean_object* v_res_2912_; 
v_res_2912_ = l_Lean_Meta_withInferTypeConfig(v_00_u03b1_2905_, v_x_2906_, v_a_2907_, v_a_2908_, v_a_2909_, v_a_2910_);
lean_dec(v_a_2910_);
lean_dec_ref(v_a_2909_);
lean_dec(v_a_2908_);
lean_dec_ref(v_a_2907_);
return v_res_2912_;
}
}
static lean_object* _init_l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; 
v___x_2913_ = lean_box(0);
v___x_2914_ = l_Lean_interruptExceptionId;
v___x_2915_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2915_, 0, v___x_2914_);
lean_ctor_set(v___x_2915_, 1, v___x_2913_);
return v___x_2915_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg(){
_start:
{
lean_object* v___x_2917_; lean_object* v___x_2918_; 
v___x_2917_ = lean_obj_once(&l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0, &l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0_once, _init_l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0);
v___x_2918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2918_, 0, v___x_2917_);
return v___x_2918_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___boxed(lean_object* v___y_2919_){
_start:
{
lean_object* v_res_2920_; 
v_res_2920_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
return v_res_2920_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0(lean_object* v_00_u03b1_2921_, lean_object* v___y_2922_, lean_object* v___y_2923_){
_start:
{
lean_object* v___x_2925_; 
v___x_2925_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
return v___x_2925_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___boxed(lean_object* v_00_u03b1_2926_, lean_object* v___y_2927_, lean_object* v___y_2928_, lean_object* v___y_2929_){
_start:
{
lean_object* v_res_2930_; 
v_res_2930_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0(v_00_u03b1_2926_, v___y_2927_, v___y_2928_);
lean_dec(v___y_2928_);
lean_dec_ref(v___y_2927_);
return v_res_2930_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg(lean_object* v_x_2931_, lean_object* v_x_2932_, lean_object* v_x_2933_, lean_object* v_x_2934_){
_start:
{
lean_object* v_ks_2935_; lean_object* v_vs_2936_; lean_object* v___x_2938_; uint8_t v_isShared_2939_; uint8_t v_isSharedCheck_2968_; 
v_ks_2935_ = lean_ctor_get(v_x_2931_, 0);
v_vs_2936_ = lean_ctor_get(v_x_2931_, 1);
v_isSharedCheck_2968_ = !lean_is_exclusive(v_x_2931_);
if (v_isSharedCheck_2968_ == 0)
{
v___x_2938_ = v_x_2931_;
v_isShared_2939_ = v_isSharedCheck_2968_;
goto v_resetjp_2937_;
}
else
{
lean_inc(v_vs_2936_);
lean_inc(v_ks_2935_);
lean_dec(v_x_2931_);
v___x_2938_ = lean_box(0);
v_isShared_2939_ = v_isSharedCheck_2968_;
goto v_resetjp_2937_;
}
v_resetjp_2937_:
{
lean_object* v___x_2940_; uint8_t v___x_2941_; 
v___x_2940_ = lean_array_get_size(v_ks_2935_);
v___x_2941_ = lean_nat_dec_lt(v_x_2932_, v___x_2940_);
if (v___x_2941_ == 0)
{
lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2945_; 
lean_dec(v_x_2932_);
v___x_2942_ = lean_array_push(v_ks_2935_, v_x_2933_);
v___x_2943_ = lean_array_push(v_vs_2936_, v_x_2934_);
if (v_isShared_2939_ == 0)
{
lean_ctor_set(v___x_2938_, 1, v___x_2943_);
lean_ctor_set(v___x_2938_, 0, v___x_2942_);
v___x_2945_ = v___x_2938_;
goto v_reusejp_2944_;
}
else
{
lean_object* v_reuseFailAlloc_2946_; 
v_reuseFailAlloc_2946_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2946_, 0, v___x_2942_);
lean_ctor_set(v_reuseFailAlloc_2946_, 1, v___x_2943_);
v___x_2945_ = v_reuseFailAlloc_2946_;
goto v_reusejp_2944_;
}
v_reusejp_2944_:
{
return v___x_2945_;
}
}
else
{
lean_object* v_expr_2947_; uint64_t v_configKey_2948_; lean_object* v_k_x27_2949_; lean_object* v_expr_2950_; uint64_t v_configKey_2951_; uint64_t v___x_2952_; uint64_t v___x_2953_; uint64_t v___x_2954_; uint64_t v___x_2955_; uint8_t v___x_2956_; 
v_expr_2947_ = lean_ctor_get(v_x_2933_, 0);
v_configKey_2948_ = lean_ctor_get_uint64(v_x_2933_, sizeof(void*)*1);
v_k_x27_2949_ = lean_array_fget_borrowed(v_ks_2935_, v_x_2932_);
v_expr_2950_ = lean_ctor_get(v_k_x27_2949_, 0);
v_configKey_2951_ = lean_ctor_get_uint64(v_k_x27_2949_, sizeof(void*)*1);
v___x_2952_ = l_Lean_Expr_hash(v_expr_2947_);
v___x_2953_ = lean_uint64_mix_hash(v___x_2952_, v_configKey_2948_);
v___x_2954_ = l_Lean_Expr_hash(v_expr_2950_);
v___x_2955_ = lean_uint64_mix_hash(v___x_2954_, v_configKey_2951_);
v___x_2956_ = lean_uint64_dec_eq(v___x_2953_, v___x_2955_);
if (v___x_2956_ == 0)
{
lean_object* v___x_2958_; 
if (v_isShared_2939_ == 0)
{
v___x_2958_ = v___x_2938_;
goto v_reusejp_2957_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v_ks_2935_);
lean_ctor_set(v_reuseFailAlloc_2962_, 1, v_vs_2936_);
v___x_2958_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2957_;
}
v_reusejp_2957_:
{
lean_object* v___x_2959_; lean_object* v___x_2960_; 
v___x_2959_ = lean_unsigned_to_nat(1u);
v___x_2960_ = lean_nat_add(v_x_2932_, v___x_2959_);
lean_dec(v_x_2932_);
v_x_2931_ = v___x_2958_;
v_x_2932_ = v___x_2960_;
goto _start;
}
}
else
{
lean_object* v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2966_; 
v___x_2963_ = lean_array_fset(v_ks_2935_, v_x_2932_, v_x_2933_);
v___x_2964_ = lean_array_fset(v_vs_2936_, v_x_2932_, v_x_2934_);
lean_dec(v_x_2932_);
if (v_isShared_2939_ == 0)
{
lean_ctor_set(v___x_2938_, 1, v___x_2964_);
lean_ctor_set(v___x_2938_, 0, v___x_2963_);
v___x_2966_ = v___x_2938_;
goto v_reusejp_2965_;
}
else
{
lean_object* v_reuseFailAlloc_2967_; 
v_reuseFailAlloc_2967_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2967_, 0, v___x_2963_);
lean_ctor_set(v_reuseFailAlloc_2967_, 1, v___x_2964_);
v___x_2966_ = v_reuseFailAlloc_2967_;
goto v_reusejp_2965_;
}
v_reusejp_2965_:
{
return v___x_2966_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2___redArg(lean_object* v_n_2969_, lean_object* v_k_2970_, lean_object* v_v_2971_){
_start:
{
lean_object* v___x_2972_; lean_object* v___x_2973_; 
v___x_2972_ = lean_unsigned_to_nat(0u);
v___x_2973_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg(v_n_2969_, v___x_2972_, v_k_2970_, v_v_2971_);
return v___x_2973_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(lean_object* v_x_2974_, size_t v_x_2975_, size_t v_x_2976_, lean_object* v_x_2977_, lean_object* v_x_2978_){
_start:
{
if (lean_obj_tag(v_x_2974_) == 0)
{
lean_object* v_es_2979_; size_t v___x_2980_; size_t v___x_2981_; lean_object* v_j_2982_; lean_object* v___x_2983_; uint8_t v___x_2984_; 
v_es_2979_ = lean_ctor_get(v_x_2974_, 0);
v___x_2980_ = ((size_t)31ULL);
v___x_2981_ = lean_usize_land(v_x_2975_, v___x_2980_);
v_j_2982_ = lean_usize_to_nat(v___x_2981_);
v___x_2983_ = lean_array_get_size(v_es_2979_);
v___x_2984_ = lean_nat_dec_lt(v_j_2982_, v___x_2983_);
if (v___x_2984_ == 0)
{
lean_dec(v_j_2982_);
lean_dec(v_x_2978_);
lean_dec_ref(v_x_2977_);
return v_x_2974_;
}
else
{
lean_object* v___x_2986_; uint8_t v_isShared_2987_; uint8_t v_isSharedCheck_3031_; 
lean_inc_ref(v_es_2979_);
v_isSharedCheck_3031_ = !lean_is_exclusive(v_x_2974_);
if (v_isSharedCheck_3031_ == 0)
{
lean_object* v_unused_3032_; 
v_unused_3032_ = lean_ctor_get(v_x_2974_, 0);
lean_dec(v_unused_3032_);
v___x_2986_ = v_x_2974_;
v_isShared_2987_ = v_isSharedCheck_3031_;
goto v_resetjp_2985_;
}
else
{
lean_dec(v_x_2974_);
v___x_2986_ = lean_box(0);
v_isShared_2987_ = v_isSharedCheck_3031_;
goto v_resetjp_2985_;
}
v_resetjp_2985_:
{
lean_object* v_v_2988_; lean_object* v___x_2989_; lean_object* v_xs_x27_2990_; lean_object* v___y_2992_; 
v_v_2988_ = lean_array_fget(v_es_2979_, v_j_2982_);
v___x_2989_ = lean_box(0);
v_xs_x27_2990_ = lean_array_fset(v_es_2979_, v_j_2982_, v___x_2989_);
switch(lean_obj_tag(v_v_2988_))
{
case 0:
{
lean_object* v_key_2997_; lean_object* v_val_2998_; lean_object* v___x_3000_; uint8_t v_isShared_3001_; uint8_t v_isSharedCheck_3016_; 
v_key_2997_ = lean_ctor_get(v_v_2988_, 0);
v_val_2998_ = lean_ctor_get(v_v_2988_, 1);
v_isSharedCheck_3016_ = !lean_is_exclusive(v_v_2988_);
if (v_isSharedCheck_3016_ == 0)
{
v___x_3000_ = v_v_2988_;
v_isShared_3001_ = v_isSharedCheck_3016_;
goto v_resetjp_2999_;
}
else
{
lean_inc(v_val_2998_);
lean_inc(v_key_2997_);
lean_dec(v_v_2988_);
v___x_3000_ = lean_box(0);
v_isShared_3001_ = v_isSharedCheck_3016_;
goto v_resetjp_2999_;
}
v_resetjp_2999_:
{
lean_object* v_expr_3002_; uint64_t v_configKey_3003_; lean_object* v_expr_3004_; uint64_t v_configKey_3005_; uint64_t v___x_3006_; uint64_t v___x_3007_; uint64_t v___x_3008_; uint64_t v___x_3009_; uint8_t v___x_3010_; 
v_expr_3002_ = lean_ctor_get(v_x_2977_, 0);
v_configKey_3003_ = lean_ctor_get_uint64(v_x_2977_, sizeof(void*)*1);
v_expr_3004_ = lean_ctor_get(v_key_2997_, 0);
v_configKey_3005_ = lean_ctor_get_uint64(v_key_2997_, sizeof(void*)*1);
v___x_3006_ = l_Lean_Expr_hash(v_expr_3002_);
v___x_3007_ = lean_uint64_mix_hash(v___x_3006_, v_configKey_3003_);
v___x_3008_ = l_Lean_Expr_hash(v_expr_3004_);
v___x_3009_ = lean_uint64_mix_hash(v___x_3008_, v_configKey_3005_);
v___x_3010_ = lean_uint64_dec_eq(v___x_3007_, v___x_3009_);
if (v___x_3010_ == 0)
{
lean_object* v___x_3011_; lean_object* v___x_3012_; 
lean_del_object(v___x_3000_);
v___x_3011_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_2997_, v_val_2998_, v_x_2977_, v_x_2978_);
v___x_3012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3012_, 0, v___x_3011_);
v___y_2992_ = v___x_3012_;
goto v___jp_2991_;
}
else
{
lean_object* v___x_3014_; 
lean_dec(v_val_2998_);
lean_dec(v_key_2997_);
if (v_isShared_3001_ == 0)
{
lean_ctor_set(v___x_3000_, 1, v_x_2978_);
lean_ctor_set(v___x_3000_, 0, v_x_2977_);
v___x_3014_ = v___x_3000_;
goto v_reusejp_3013_;
}
else
{
lean_object* v_reuseFailAlloc_3015_; 
v_reuseFailAlloc_3015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3015_, 0, v_x_2977_);
lean_ctor_set(v_reuseFailAlloc_3015_, 1, v_x_2978_);
v___x_3014_ = v_reuseFailAlloc_3015_;
goto v_reusejp_3013_;
}
v_reusejp_3013_:
{
v___y_2992_ = v___x_3014_;
goto v___jp_2991_;
}
}
}
}
case 1:
{
lean_object* v_node_3017_; lean_object* v___x_3019_; uint8_t v_isShared_3020_; uint8_t v_isSharedCheck_3029_; 
v_node_3017_ = lean_ctor_get(v_v_2988_, 0);
v_isSharedCheck_3029_ = !lean_is_exclusive(v_v_2988_);
if (v_isSharedCheck_3029_ == 0)
{
v___x_3019_ = v_v_2988_;
v_isShared_3020_ = v_isSharedCheck_3029_;
goto v_resetjp_3018_;
}
else
{
lean_inc(v_node_3017_);
lean_dec(v_v_2988_);
v___x_3019_ = lean_box(0);
v_isShared_3020_ = v_isSharedCheck_3029_;
goto v_resetjp_3018_;
}
v_resetjp_3018_:
{
size_t v___x_3021_; size_t v___x_3022_; size_t v___x_3023_; size_t v___x_3024_; lean_object* v___x_3025_; lean_object* v___x_3027_; 
v___x_3021_ = ((size_t)5ULL);
v___x_3022_ = lean_usize_shift_right(v_x_2975_, v___x_3021_);
v___x_3023_ = ((size_t)1ULL);
v___x_3024_ = lean_usize_add(v_x_2976_, v___x_3023_);
v___x_3025_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_node_3017_, v___x_3022_, v___x_3024_, v_x_2977_, v_x_2978_);
if (v_isShared_3020_ == 0)
{
lean_ctor_set(v___x_3019_, 0, v___x_3025_);
v___x_3027_ = v___x_3019_;
goto v_reusejp_3026_;
}
else
{
lean_object* v_reuseFailAlloc_3028_; 
v_reuseFailAlloc_3028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3028_, 0, v___x_3025_);
v___x_3027_ = v_reuseFailAlloc_3028_;
goto v_reusejp_3026_;
}
v_reusejp_3026_:
{
v___y_2992_ = v___x_3027_;
goto v___jp_2991_;
}
}
}
default: 
{
lean_object* v___x_3030_; 
v___x_3030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3030_, 0, v_x_2977_);
lean_ctor_set(v___x_3030_, 1, v_x_2978_);
v___y_2992_ = v___x_3030_;
goto v___jp_2991_;
}
}
v___jp_2991_:
{
lean_object* v___x_2993_; lean_object* v___x_2995_; 
v___x_2993_ = lean_array_fset(v_xs_x27_2990_, v_j_2982_, v___y_2992_);
lean_dec(v_j_2982_);
if (v_isShared_2987_ == 0)
{
lean_ctor_set(v___x_2986_, 0, v___x_2993_);
v___x_2995_ = v___x_2986_;
goto v_reusejp_2994_;
}
else
{
lean_object* v_reuseFailAlloc_2996_; 
v_reuseFailAlloc_2996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2996_, 0, v___x_2993_);
v___x_2995_ = v_reuseFailAlloc_2996_;
goto v_reusejp_2994_;
}
v_reusejp_2994_:
{
return v___x_2995_;
}
}
}
}
}
else
{
lean_object* v_ks_3033_; lean_object* v_vs_3034_; lean_object* v___x_3036_; uint8_t v_isShared_3037_; uint8_t v_isSharedCheck_3052_; 
v_ks_3033_ = lean_ctor_get(v_x_2974_, 0);
v_vs_3034_ = lean_ctor_get(v_x_2974_, 1);
v_isSharedCheck_3052_ = !lean_is_exclusive(v_x_2974_);
if (v_isSharedCheck_3052_ == 0)
{
v___x_3036_ = v_x_2974_;
v_isShared_3037_ = v_isSharedCheck_3052_;
goto v_resetjp_3035_;
}
else
{
lean_inc(v_vs_3034_);
lean_inc(v_ks_3033_);
lean_dec(v_x_2974_);
v___x_3036_ = lean_box(0);
v_isShared_3037_ = v_isSharedCheck_3052_;
goto v_resetjp_3035_;
}
v_resetjp_3035_:
{
lean_object* v___x_3039_; 
if (v_isShared_3037_ == 0)
{
v___x_3039_ = v___x_3036_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3051_; 
v_reuseFailAlloc_3051_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3051_, 0, v_ks_3033_);
lean_ctor_set(v_reuseFailAlloc_3051_, 1, v_vs_3034_);
v___x_3039_ = v_reuseFailAlloc_3051_;
goto v_reusejp_3038_;
}
v_reusejp_3038_:
{
lean_object* v_newNode_3040_; size_t v___x_3041_; uint8_t v___x_3042_; 
v_newNode_3040_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2___redArg(v___x_3039_, v_x_2977_, v_x_2978_);
v___x_3041_ = ((size_t)7ULL);
v___x_3042_ = lean_usize_dec_le(v___x_3041_, v_x_2976_);
if (v___x_3042_ == 0)
{
lean_object* v___x_3043_; lean_object* v___x_3044_; uint8_t v___x_3045_; 
v___x_3043_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_3040_);
v___x_3044_ = lean_unsigned_to_nat(4u);
v___x_3045_ = lean_nat_dec_lt(v___x_3043_, v___x_3044_);
lean_dec(v___x_3043_);
if (v___x_3045_ == 0)
{
lean_object* v_ks_3046_; lean_object* v_vs_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; 
v_ks_3046_ = lean_ctor_get(v_newNode_3040_, 0);
lean_inc_ref(v_ks_3046_);
v_vs_3047_ = lean_ctor_get(v_newNode_3040_, 1);
lean_inc_ref(v_vs_3047_);
lean_dec_ref(v_newNode_3040_);
v___x_3048_ = lean_unsigned_to_nat(0u);
v___x_3049_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0);
v___x_3050_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(v_x_2976_, v_ks_3046_, v_vs_3047_, v___x_3048_, v___x_3049_);
lean_dec_ref(v_vs_3047_);
lean_dec_ref(v_ks_3046_);
return v___x_3050_;
}
else
{
return v_newNode_3040_;
}
}
else
{
return v_newNode_3040_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(size_t v_depth_3053_, lean_object* v_keys_3054_, lean_object* v_vals_3055_, lean_object* v_i_3056_, lean_object* v_entries_3057_){
_start:
{
lean_object* v___x_3058_; uint8_t v___x_3059_; 
v___x_3058_ = lean_array_get_size(v_keys_3054_);
v___x_3059_ = lean_nat_dec_lt(v_i_3056_, v___x_3058_);
if (v___x_3059_ == 0)
{
lean_dec(v_i_3056_);
return v_entries_3057_;
}
else
{
lean_object* v_k_3060_; lean_object* v_expr_3061_; uint64_t v_configKey_3062_; lean_object* v_v_3063_; uint64_t v___x_3064_; uint64_t v___x_3065_; size_t v_h_3066_; size_t v___x_3067_; lean_object* v___x_3068_; size_t v___x_3069_; size_t v___x_3070_; size_t v___x_3071_; size_t v_h_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; 
v_k_3060_ = lean_array_fget_borrowed(v_keys_3054_, v_i_3056_);
v_expr_3061_ = lean_ctor_get(v_k_3060_, 0);
v_configKey_3062_ = lean_ctor_get_uint64(v_k_3060_, sizeof(void*)*1);
v_v_3063_ = lean_array_fget_borrowed(v_vals_3055_, v_i_3056_);
v___x_3064_ = l_Lean_Expr_hash(v_expr_3061_);
v___x_3065_ = lean_uint64_mix_hash(v___x_3064_, v_configKey_3062_);
v_h_3066_ = lean_uint64_to_usize(v___x_3065_);
v___x_3067_ = ((size_t)5ULL);
v___x_3068_ = lean_unsigned_to_nat(1u);
v___x_3069_ = ((size_t)1ULL);
v___x_3070_ = lean_usize_sub(v_depth_3053_, v___x_3069_);
v___x_3071_ = lean_usize_mul(v___x_3067_, v___x_3070_);
v_h_3072_ = lean_usize_shift_right(v_h_3066_, v___x_3071_);
v___x_3073_ = lean_nat_add(v_i_3056_, v___x_3068_);
lean_dec(v_i_3056_);
lean_inc(v_v_3063_);
lean_inc(v_k_3060_);
v___x_3074_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_entries_3057_, v_h_3072_, v_depth_3053_, v_k_3060_, v_v_3063_);
v_i_3056_ = v___x_3073_;
v_entries_3057_ = v___x_3074_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___boxed(lean_object* v_depth_3076_, lean_object* v_keys_3077_, lean_object* v_vals_3078_, lean_object* v_i_3079_, lean_object* v_entries_3080_){
_start:
{
size_t v_depth_boxed_3081_; lean_object* v_res_3082_; 
v_depth_boxed_3081_ = lean_unbox_usize(v_depth_3076_);
lean_dec(v_depth_3076_);
v_res_3082_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(v_depth_boxed_3081_, v_keys_3077_, v_vals_3078_, v_i_3079_, v_entries_3080_);
lean_dec_ref(v_vals_3078_);
lean_dec_ref(v_keys_3077_);
return v_res_3082_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg___boxed(lean_object* v_x_3083_, lean_object* v_x_3084_, lean_object* v_x_3085_, lean_object* v_x_3086_, lean_object* v_x_3087_){
_start:
{
size_t v_x_3752__boxed_3088_; size_t v_x_3753__boxed_3089_; lean_object* v_res_3090_; 
v_x_3752__boxed_3088_ = lean_unbox_usize(v_x_3084_);
lean_dec(v_x_3084_);
v_x_3753__boxed_3089_ = lean_unbox_usize(v_x_3085_);
lean_dec(v_x_3085_);
v_res_3090_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_x_3083_, v_x_3752__boxed_3088_, v_x_3753__boxed_3089_, v_x_3086_, v_x_3087_);
return v_res_3090_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(lean_object* v_x_3091_, lean_object* v_x_3092_, lean_object* v_x_3093_){
_start:
{
lean_object* v_expr_3094_; uint64_t v_configKey_3095_; uint64_t v___x_3096_; uint64_t v___x_3097_; size_t v___x_3098_; size_t v___x_3099_; lean_object* v___x_3100_; 
v_expr_3094_ = lean_ctor_get(v_x_3092_, 0);
v_configKey_3095_ = lean_ctor_get_uint64(v_x_3092_, sizeof(void*)*1);
v___x_3096_ = l_Lean_Expr_hash(v_expr_3094_);
v___x_3097_ = lean_uint64_mix_hash(v___x_3096_, v_configKey_3095_);
v___x_3098_ = lean_uint64_to_usize(v___x_3097_);
v___x_3099_ = ((size_t)1ULL);
v___x_3100_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_x_3091_, v___x_3098_, v___x_3099_, v_x_3092_, v_x_3093_);
return v___x_3100_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___redArg(lean_object* v_keys_3101_, lean_object* v_vals_3102_, lean_object* v_i_3103_, lean_object* v_k_3104_){
_start:
{
lean_object* v___x_3105_; uint8_t v___x_3106_; 
v___x_3105_ = lean_array_get_size(v_keys_3101_);
v___x_3106_ = lean_nat_dec_lt(v_i_3103_, v___x_3105_);
if (v___x_3106_ == 0)
{
lean_object* v___x_3107_; 
lean_dec(v_i_3103_);
v___x_3107_ = lean_box(0);
return v___x_3107_;
}
else
{
lean_object* v_expr_3108_; uint64_t v_configKey_3109_; lean_object* v_k_x27_3110_; lean_object* v_expr_3111_; uint64_t v_configKey_3112_; uint64_t v___x_3113_; uint64_t v___x_3114_; uint64_t v___x_3115_; uint64_t v___x_3116_; uint8_t v___x_3117_; 
v_expr_3108_ = lean_ctor_get(v_k_3104_, 0);
v_configKey_3109_ = lean_ctor_get_uint64(v_k_3104_, sizeof(void*)*1);
v_k_x27_3110_ = lean_array_fget_borrowed(v_keys_3101_, v_i_3103_);
v_expr_3111_ = lean_ctor_get(v_k_x27_3110_, 0);
v_configKey_3112_ = lean_ctor_get_uint64(v_k_x27_3110_, sizeof(void*)*1);
v___x_3113_ = l_Lean_Expr_hash(v_expr_3108_);
v___x_3114_ = lean_uint64_mix_hash(v___x_3113_, v_configKey_3109_);
v___x_3115_ = l_Lean_Expr_hash(v_expr_3111_);
v___x_3116_ = lean_uint64_mix_hash(v___x_3115_, v_configKey_3112_);
v___x_3117_ = lean_uint64_dec_eq(v___x_3114_, v___x_3116_);
if (v___x_3117_ == 0)
{
lean_object* v___x_3118_; lean_object* v___x_3119_; 
v___x_3118_ = lean_unsigned_to_nat(1u);
v___x_3119_ = lean_nat_add(v_i_3103_, v___x_3118_);
lean_dec(v_i_3103_);
v_i_3103_ = v___x_3119_;
goto _start;
}
else
{
lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; 
v___x_3121_ = lean_array_fget_borrowed(v_vals_3102_, v_i_3103_);
lean_dec(v_i_3103_);
lean_inc(v___x_3121_);
lean_inc(v_k_x27_3110_);
v___x_3122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3122_, 0, v_k_x27_3110_);
lean_ctor_set(v___x_3122_, 1, v___x_3121_);
v___x_3123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3123_, 0, v___x_3122_);
return v___x_3123_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___redArg___boxed(lean_object* v_keys_3124_, lean_object* v_vals_3125_, lean_object* v_i_3126_, lean_object* v_k_3127_){
_start:
{
lean_object* v_res_3128_; 
v_res_3128_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___redArg(v_keys_3124_, v_vals_3125_, v_i_3126_, v_k_3127_);
lean_dec_ref(v_k_3127_);
lean_dec_ref(v_vals_3125_);
lean_dec_ref(v_keys_3124_);
return v_res_3128_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(lean_object* v_x_3129_, size_t v_x_3130_, lean_object* v_x_3131_){
_start:
{
if (lean_obj_tag(v_x_3129_) == 0)
{
lean_object* v_es_3132_; lean_object* v___x_3133_; size_t v___x_3134_; size_t v___x_3135_; lean_object* v_j_3136_; lean_object* v___x_3137_; 
v_es_3132_ = lean_ctor_get(v_x_3129_, 0);
v___x_3133_ = lean_box(2);
v___x_3134_ = ((size_t)31ULL);
v___x_3135_ = lean_usize_land(v_x_3130_, v___x_3134_);
v_j_3136_ = lean_usize_to_nat(v___x_3135_);
v___x_3137_ = lean_array_get_borrowed(v___x_3133_, v_es_3132_, v_j_3136_);
lean_dec(v_j_3136_);
switch(lean_obj_tag(v___x_3137_))
{
case 0:
{
lean_object* v_key_3138_; lean_object* v_val_3139_; lean_object* v_expr_3140_; uint64_t v_configKey_3141_; lean_object* v_expr_3142_; uint64_t v_configKey_3143_; uint64_t v___x_3144_; uint64_t v___x_3145_; uint64_t v___x_3146_; uint64_t v___x_3147_; uint8_t v___x_3148_; 
v_key_3138_ = lean_ctor_get(v___x_3137_, 0);
v_val_3139_ = lean_ctor_get(v___x_3137_, 1);
v_expr_3140_ = lean_ctor_get(v_x_3131_, 0);
v_configKey_3141_ = lean_ctor_get_uint64(v_x_3131_, sizeof(void*)*1);
v_expr_3142_ = lean_ctor_get(v_key_3138_, 0);
v_configKey_3143_ = lean_ctor_get_uint64(v_key_3138_, sizeof(void*)*1);
v___x_3144_ = l_Lean_Expr_hash(v_expr_3140_);
v___x_3145_ = lean_uint64_mix_hash(v___x_3144_, v_configKey_3141_);
v___x_3146_ = l_Lean_Expr_hash(v_expr_3142_);
v___x_3147_ = lean_uint64_mix_hash(v___x_3146_, v_configKey_3143_);
v___x_3148_ = lean_uint64_dec_eq(v___x_3145_, v___x_3147_);
if (v___x_3148_ == 0)
{
lean_object* v___x_3149_; 
v___x_3149_ = lean_box(0);
return v___x_3149_;
}
else
{
lean_object* v___x_3150_; lean_object* v___x_3151_; 
lean_inc(v_val_3139_);
lean_inc(v_key_3138_);
v___x_3150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3150_, 0, v_key_3138_);
lean_ctor_set(v___x_3150_, 1, v_val_3139_);
v___x_3151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3151_, 0, v___x_3150_);
return v___x_3151_;
}
}
case 1:
{
lean_object* v_node_3152_; size_t v___x_3153_; size_t v___x_3154_; 
v_node_3152_ = lean_ctor_get(v___x_3137_, 0);
v___x_3153_ = ((size_t)5ULL);
v___x_3154_ = lean_usize_shift_right(v_x_3130_, v___x_3153_);
v_x_3129_ = v_node_3152_;
v_x_3130_ = v___x_3154_;
goto _start;
}
default: 
{
lean_object* v___x_3156_; 
v___x_3156_ = lean_box(0);
return v___x_3156_;
}
}
}
else
{
lean_object* v_ks_3157_; lean_object* v_vs_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; 
v_ks_3157_ = lean_ctor_get(v_x_3129_, 0);
v_vs_3158_ = lean_ctor_get(v_x_3129_, 1);
v___x_3159_ = lean_unsigned_to_nat(0u);
v___x_3160_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___redArg(v_ks_3157_, v_vs_3158_, v___x_3159_, v_x_3131_);
return v___x_3160_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg___boxed(lean_object* v_x_3161_, lean_object* v_x_3162_, lean_object* v_x_3163_){
_start:
{
size_t v_x_3978__boxed_3164_; lean_object* v_res_3165_; 
v_x_3978__boxed_3164_ = lean_unbox_usize(v_x_3162_);
lean_dec(v_x_3162_);
v_res_3165_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(v_x_3161_, v_x_3978__boxed_3164_, v_x_3163_);
lean_dec_ref(v_x_3163_);
lean_dec_ref(v_x_3161_);
return v_res_3165_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(lean_object* v_x_3166_, lean_object* v_x_3167_){
_start:
{
lean_object* v_expr_3168_; uint64_t v_configKey_3169_; uint64_t v___x_3170_; uint64_t v___x_3171_; size_t v___x_3172_; lean_object* v___x_3173_; 
v_expr_3168_ = lean_ctor_get(v_x_3167_, 0);
v_configKey_3169_ = lean_ctor_get_uint64(v_x_3167_, sizeof(void*)*1);
v___x_3170_ = l_Lean_Expr_hash(v_expr_3168_);
v___x_3171_ = lean_uint64_mix_hash(v___x_3170_, v_configKey_3169_);
v___x_3172_ = lean_uint64_to_usize(v___x_3171_);
v___x_3173_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(v_x_3166_, v___x_3172_, v_x_3167_);
return v___x_3173_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg___boxed(lean_object* v_x_3174_, lean_object* v_x_3175_){
_start:
{
lean_object* v_res_3176_; 
v_res_3176_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_x_3174_, v_x_3175_);
lean_dec_ref(v_x_3175_);
lean_dec_ref(v_x_3174_);
return v_res_3176_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11(lean_object* v_xs_3177_, lean_object* v_v_3178_, lean_object* v_i_3179_){
_start:
{
lean_object* v___x_3180_; uint8_t v___x_3181_; 
v___x_3180_ = lean_array_get_size(v_xs_3177_);
v___x_3181_ = lean_nat_dec_lt(v_i_3179_, v___x_3180_);
if (v___x_3181_ == 0)
{
lean_object* v___x_3182_; 
lean_dec(v_i_3179_);
v___x_3182_ = lean_box(0);
return v___x_3182_;
}
else
{
lean_object* v___x_3183_; lean_object* v_expr_3184_; uint64_t v_configKey_3185_; lean_object* v_expr_3186_; uint64_t v_configKey_3187_; uint64_t v___x_3188_; uint64_t v___x_3189_; uint64_t v___x_3190_; uint64_t v___x_3191_; uint8_t v___x_3192_; 
v___x_3183_ = lean_array_fget_borrowed(v_xs_3177_, v_i_3179_);
v_expr_3184_ = lean_ctor_get(v___x_3183_, 0);
v_configKey_3185_ = lean_ctor_get_uint64(v___x_3183_, sizeof(void*)*1);
v_expr_3186_ = lean_ctor_get(v_v_3178_, 0);
v_configKey_3187_ = lean_ctor_get_uint64(v_v_3178_, sizeof(void*)*1);
v___x_3188_ = l_Lean_Expr_hash(v_expr_3184_);
v___x_3189_ = lean_uint64_mix_hash(v___x_3188_, v_configKey_3185_);
v___x_3190_ = l_Lean_Expr_hash(v_expr_3186_);
v___x_3191_ = lean_uint64_mix_hash(v___x_3190_, v_configKey_3187_);
v___x_3192_ = lean_uint64_dec_eq(v___x_3189_, v___x_3191_);
if (v___x_3192_ == 0)
{
lean_object* v___x_3193_; lean_object* v___x_3194_; 
v___x_3193_ = lean_unsigned_to_nat(1u);
v___x_3194_ = lean_nat_add(v_i_3179_, v___x_3193_);
lean_dec(v_i_3179_);
v_i_3179_ = v___x_3194_;
goto _start;
}
else
{
lean_object* v___x_3196_; 
v___x_3196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3196_, 0, v_i_3179_);
return v___x_3196_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___boxed(lean_object* v_xs_3197_, lean_object* v_v_3198_, lean_object* v_i_3199_){
_start:
{
lean_object* v_res_3200_; 
v_res_3200_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11(v_xs_3197_, v_v_3198_, v_i_3199_);
lean_dec_ref(v_v_3198_);
lean_dec_ref(v_xs_3197_);
return v_res_3200_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9(lean_object* v_xs_3201_, lean_object* v_v_3202_){
_start:
{
lean_object* v___x_3203_; lean_object* v___x_3204_; 
v___x_3203_ = lean_unsigned_to_nat(0u);
v___x_3204_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11(v_xs_3201_, v_v_3202_, v___x_3203_);
return v___x_3204_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9___boxed(lean_object* v_xs_3205_, lean_object* v_v_3206_){
_start:
{
lean_object* v_res_3207_; 
v_res_3207_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9(v_xs_3205_, v_v_3206_);
lean_dec_ref(v_v_3206_);
lean_dec_ref(v_xs_3205_);
return v_res_3207_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(lean_object* v_x_3208_, size_t v_x_3209_, lean_object* v_x_3210_){
_start:
{
if (lean_obj_tag(v_x_3208_) == 0)
{
lean_object* v_es_3211_; lean_object* v___x_3212_; size_t v___x_3213_; size_t v___x_3214_; lean_object* v_j_3215_; lean_object* v_entry_3216_; 
v_es_3211_ = lean_ctor_get(v_x_3208_, 0);
v___x_3212_ = lean_box(2);
v___x_3213_ = ((size_t)31ULL);
v___x_3214_ = lean_usize_land(v_x_3209_, v___x_3213_);
v_j_3215_ = lean_usize_to_nat(v___x_3214_);
v_entry_3216_ = lean_array_get(v___x_3212_, v_es_3211_, v_j_3215_);
switch(lean_obj_tag(v_entry_3216_))
{
case 0:
{
lean_object* v_key_3217_; lean_object* v_expr_3218_; uint64_t v_configKey_3219_; lean_object* v_expr_3220_; uint64_t v_configKey_3221_; uint64_t v___x_3222_; uint64_t v___x_3223_; uint64_t v___x_3224_; uint64_t v___x_3225_; uint8_t v___x_3226_; 
v_key_3217_ = lean_ctor_get(v_entry_3216_, 0);
lean_inc(v_key_3217_);
lean_dec_ref_known(v_entry_3216_, 2);
v_expr_3218_ = lean_ctor_get(v_x_3210_, 0);
v_configKey_3219_ = lean_ctor_get_uint64(v_x_3210_, sizeof(void*)*1);
v_expr_3220_ = lean_ctor_get(v_key_3217_, 0);
lean_inc_ref(v_expr_3220_);
v_configKey_3221_ = lean_ctor_get_uint64(v_key_3217_, sizeof(void*)*1);
lean_dec(v_key_3217_);
v___x_3222_ = l_Lean_Expr_hash(v_expr_3218_);
v___x_3223_ = lean_uint64_mix_hash(v___x_3222_, v_configKey_3219_);
v___x_3224_ = l_Lean_Expr_hash(v_expr_3220_);
lean_dec_ref(v_expr_3220_);
v___x_3225_ = lean_uint64_mix_hash(v___x_3224_, v_configKey_3221_);
v___x_3226_ = lean_uint64_dec_eq(v___x_3223_, v___x_3225_);
if (v___x_3226_ == 0)
{
lean_dec(v_j_3215_);
return v_x_3208_;
}
else
{
lean_object* v___x_3228_; uint8_t v_isShared_3229_; uint8_t v_isSharedCheck_3234_; 
lean_inc_ref(v_es_3211_);
v_isSharedCheck_3234_ = !lean_is_exclusive(v_x_3208_);
if (v_isSharedCheck_3234_ == 0)
{
lean_object* v_unused_3235_; 
v_unused_3235_ = lean_ctor_get(v_x_3208_, 0);
lean_dec(v_unused_3235_);
v___x_3228_ = v_x_3208_;
v_isShared_3229_ = v_isSharedCheck_3234_;
goto v_resetjp_3227_;
}
else
{
lean_dec(v_x_3208_);
v___x_3228_ = lean_box(0);
v_isShared_3229_ = v_isSharedCheck_3234_;
goto v_resetjp_3227_;
}
v_resetjp_3227_:
{
lean_object* v___x_3230_; lean_object* v___x_3232_; 
v___x_3230_ = lean_array_set(v_es_3211_, v_j_3215_, v___x_3212_);
lean_dec(v_j_3215_);
if (v_isShared_3229_ == 0)
{
lean_ctor_set(v___x_3228_, 0, v___x_3230_);
v___x_3232_ = v___x_3228_;
goto v_reusejp_3231_;
}
else
{
lean_object* v_reuseFailAlloc_3233_; 
v_reuseFailAlloc_3233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3233_, 0, v___x_3230_);
v___x_3232_ = v_reuseFailAlloc_3233_;
goto v_reusejp_3231_;
}
v_reusejp_3231_:
{
return v___x_3232_;
}
}
}
}
case 1:
{
lean_object* v___x_3237_; uint8_t v_isShared_3238_; uint8_t v_isSharedCheck_3270_; 
lean_inc_ref(v_es_3211_);
v_isSharedCheck_3270_ = !lean_is_exclusive(v_x_3208_);
if (v_isSharedCheck_3270_ == 0)
{
lean_object* v_unused_3271_; 
v_unused_3271_ = lean_ctor_get(v_x_3208_, 0);
lean_dec(v_unused_3271_);
v___x_3237_ = v_x_3208_;
v_isShared_3238_ = v_isSharedCheck_3270_;
goto v_resetjp_3236_;
}
else
{
lean_dec(v_x_3208_);
v___x_3237_ = lean_box(0);
v_isShared_3238_ = v_isSharedCheck_3270_;
goto v_resetjp_3236_;
}
v_resetjp_3236_:
{
lean_object* v_node_3239_; lean_object* v___x_3241_; uint8_t v_isShared_3242_; uint8_t v_isSharedCheck_3269_; 
v_node_3239_ = lean_ctor_get(v_entry_3216_, 0);
v_isSharedCheck_3269_ = !lean_is_exclusive(v_entry_3216_);
if (v_isSharedCheck_3269_ == 0)
{
v___x_3241_ = v_entry_3216_;
v_isShared_3242_ = v_isSharedCheck_3269_;
goto v_resetjp_3240_;
}
else
{
lean_inc(v_node_3239_);
lean_dec(v_entry_3216_);
v___x_3241_ = lean_box(0);
v_isShared_3242_ = v_isSharedCheck_3269_;
goto v_resetjp_3240_;
}
v_resetjp_3240_:
{
size_t v___x_3243_; lean_object* v_entries_3244_; size_t v___x_3245_; lean_object* v_newNode_3246_; lean_object* v___x_3247_; 
v___x_3243_ = ((size_t)5ULL);
v_entries_3244_ = lean_array_set(v_es_3211_, v_j_3215_, v___x_3212_);
v___x_3245_ = lean_usize_shift_right(v_x_3209_, v___x_3243_);
v_newNode_3246_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(v_node_3239_, v___x_3245_, v_x_3210_);
lean_inc_ref(v_newNode_3246_);
v___x_3247_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_3246_);
if (lean_obj_tag(v___x_3247_) == 0)
{
lean_object* v___x_3249_; 
if (v_isShared_3242_ == 0)
{
lean_ctor_set(v___x_3241_, 0, v_newNode_3246_);
v___x_3249_ = v___x_3241_;
goto v_reusejp_3248_;
}
else
{
lean_object* v_reuseFailAlloc_3254_; 
v_reuseFailAlloc_3254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3254_, 0, v_newNode_3246_);
v___x_3249_ = v_reuseFailAlloc_3254_;
goto v_reusejp_3248_;
}
v_reusejp_3248_:
{
lean_object* v___x_3250_; lean_object* v___x_3252_; 
v___x_3250_ = lean_array_set(v_entries_3244_, v_j_3215_, v___x_3249_);
lean_dec(v_j_3215_);
if (v_isShared_3238_ == 0)
{
lean_ctor_set(v___x_3237_, 0, v___x_3250_);
v___x_3252_ = v___x_3237_;
goto v_reusejp_3251_;
}
else
{
lean_object* v_reuseFailAlloc_3253_; 
v_reuseFailAlloc_3253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3253_, 0, v___x_3250_);
v___x_3252_ = v_reuseFailAlloc_3253_;
goto v_reusejp_3251_;
}
v_reusejp_3251_:
{
return v___x_3252_;
}
}
}
else
{
lean_object* v_val_3255_; lean_object* v_fst_3256_; lean_object* v_snd_3257_; lean_object* v___x_3259_; uint8_t v_isShared_3260_; uint8_t v_isSharedCheck_3268_; 
lean_dec_ref(v_newNode_3246_);
lean_del_object(v___x_3241_);
v_val_3255_ = lean_ctor_get(v___x_3247_, 0);
lean_inc(v_val_3255_);
lean_dec_ref_known(v___x_3247_, 1);
v_fst_3256_ = lean_ctor_get(v_val_3255_, 0);
v_snd_3257_ = lean_ctor_get(v_val_3255_, 1);
v_isSharedCheck_3268_ = !lean_is_exclusive(v_val_3255_);
if (v_isSharedCheck_3268_ == 0)
{
v___x_3259_ = v_val_3255_;
v_isShared_3260_ = v_isSharedCheck_3268_;
goto v_resetjp_3258_;
}
else
{
lean_inc(v_snd_3257_);
lean_inc(v_fst_3256_);
lean_dec(v_val_3255_);
v___x_3259_ = lean_box(0);
v_isShared_3260_ = v_isSharedCheck_3268_;
goto v_resetjp_3258_;
}
v_resetjp_3258_:
{
lean_object* v___x_3262_; 
if (v_isShared_3260_ == 0)
{
v___x_3262_ = v___x_3259_;
goto v_reusejp_3261_;
}
else
{
lean_object* v_reuseFailAlloc_3267_; 
v_reuseFailAlloc_3267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3267_, 0, v_fst_3256_);
lean_ctor_set(v_reuseFailAlloc_3267_, 1, v_snd_3257_);
v___x_3262_ = v_reuseFailAlloc_3267_;
goto v_reusejp_3261_;
}
v_reusejp_3261_:
{
lean_object* v___x_3263_; lean_object* v___x_3265_; 
v___x_3263_ = lean_array_set(v_entries_3244_, v_j_3215_, v___x_3262_);
lean_dec(v_j_3215_);
if (v_isShared_3238_ == 0)
{
lean_ctor_set(v___x_3237_, 0, v___x_3263_);
v___x_3265_ = v___x_3237_;
goto v_reusejp_3264_;
}
else
{
lean_object* v_reuseFailAlloc_3266_; 
v_reuseFailAlloc_3266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3266_, 0, v___x_3263_);
v___x_3265_ = v_reuseFailAlloc_3266_;
goto v_reusejp_3264_;
}
v_reusejp_3264_:
{
return v___x_3265_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_3215_);
return v_x_3208_;
}
}
}
else
{
lean_object* v_ks_3272_; lean_object* v_vs_3273_; lean_object* v___x_3275_; uint8_t v_isShared_3276_; uint8_t v_isSharedCheck_3287_; 
v_ks_3272_ = lean_ctor_get(v_x_3208_, 0);
v_vs_3273_ = lean_ctor_get(v_x_3208_, 1);
v_isSharedCheck_3287_ = !lean_is_exclusive(v_x_3208_);
if (v_isSharedCheck_3287_ == 0)
{
v___x_3275_ = v_x_3208_;
v_isShared_3276_ = v_isSharedCheck_3287_;
goto v_resetjp_3274_;
}
else
{
lean_inc(v_vs_3273_);
lean_inc(v_ks_3272_);
lean_dec(v_x_3208_);
v___x_3275_ = lean_box(0);
v_isShared_3276_ = v_isSharedCheck_3287_;
goto v_resetjp_3274_;
}
v_resetjp_3274_:
{
lean_object* v___x_3277_; 
v___x_3277_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9(v_ks_3272_, v_x_3210_);
if (lean_obj_tag(v___x_3277_) == 0)
{
lean_object* v___x_3279_; 
if (v_isShared_3276_ == 0)
{
v___x_3279_ = v___x_3275_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3280_; 
v_reuseFailAlloc_3280_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3280_, 0, v_ks_3272_);
lean_ctor_set(v_reuseFailAlloc_3280_, 1, v_vs_3273_);
v___x_3279_ = v_reuseFailAlloc_3280_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
return v___x_3279_;
}
}
else
{
lean_object* v_val_3281_; lean_object* v_keys_x27_3282_; lean_object* v_vals_x27_3283_; lean_object* v___x_3285_; 
v_val_3281_ = lean_ctor_get(v___x_3277_, 0);
lean_inc_n(v_val_3281_, 2);
lean_dec_ref_known(v___x_3277_, 1);
v_keys_x27_3282_ = l_Array_eraseIdx___redArg(v_ks_3272_, v_val_3281_);
v_vals_x27_3283_ = l_Array_eraseIdx___redArg(v_vs_3273_, v_val_3281_);
if (v_isShared_3276_ == 0)
{
lean_ctor_set(v___x_3275_, 1, v_vals_x27_3283_);
lean_ctor_set(v___x_3275_, 0, v_keys_x27_3282_);
v___x_3285_ = v___x_3275_;
goto v_reusejp_3284_;
}
else
{
lean_object* v_reuseFailAlloc_3286_; 
v_reuseFailAlloc_3286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3286_, 0, v_keys_x27_3282_);
lean_ctor_set(v_reuseFailAlloc_3286_, 1, v_vals_x27_3283_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg___boxed(lean_object* v_x_3288_, lean_object* v_x_3289_, lean_object* v_x_3290_){
_start:
{
size_t v_x_4099__boxed_3291_; lean_object* v_res_3292_; 
v_x_4099__boxed_3291_ = lean_unbox_usize(v_x_3289_);
lean_dec(v_x_3289_);
v_res_3292_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(v_x_3288_, v_x_4099__boxed_3291_, v_x_3290_);
lean_dec_ref(v_x_3290_);
return v_res_3292_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(lean_object* v_x_3293_, lean_object* v_x_3294_){
_start:
{
lean_object* v_expr_3295_; uint64_t v_configKey_3296_; uint64_t v___x_3297_; uint64_t v___x_3298_; size_t v_h_3299_; lean_object* v___x_3300_; 
v_expr_3295_ = lean_ctor_get(v_x_3294_, 0);
v_configKey_3296_ = lean_ctor_get_uint64(v_x_3294_, sizeof(void*)*1);
v___x_3297_ = l_Lean_Expr_hash(v_expr_3295_);
v___x_3298_ = lean_uint64_mix_hash(v___x_3297_, v_configKey_3296_);
v_h_3299_ = lean_uint64_to_usize(v___x_3298_);
v___x_3300_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(v_x_3293_, v_h_3299_, v_x_3294_);
return v___x_3300_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg___boxed(lean_object* v_x_3301_, lean_object* v_x_3302_){
_start:
{
lean_object* v_res_3303_; 
v_res_3303_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_x_3301_, v_x_3302_);
lean_dec_ref(v_x_3302_);
return v_res_3303_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1(void){
_start:
{
lean_object* v___x_3305_; lean_object* v___x_3306_; 
v___x_3305_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__0));
v___x_3306_ = l_Lean_stringToMessageData(v___x_3305_);
return v___x_3306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(lean_object* v_e_3307_, lean_object* v_a_3308_, lean_object* v_a_3309_, lean_object* v_a_3310_, lean_object* v_a_3311_){
_start:
{
switch(lean_obj_tag(v_e_3307_))
{
case 0:
{
lean_object* v_deBruijnIndex_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; 
v_deBruijnIndex_3345_ = lean_ctor_get(v_e_3307_, 0);
lean_inc(v_deBruijnIndex_3345_);
lean_dec_ref_known(v_e_3307_, 1);
v___x_3346_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1);
v___x_3347_ = l_Lean_mkBVar(v_deBruijnIndex_3345_);
v___x_3348_ = l_Lean_MessageData_ofExpr(v___x_3347_);
v___x_3349_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3346_);
lean_ctor_set(v___x_3349_, 1, v___x_3348_);
v___x_3350_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_3349_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3350_;
}
case 1:
{
lean_object* v_fvarId_3351_; lean_object* v___x_3352_; 
v_fvarId_3351_ = lean_ctor_get(v_e_3307_, 0);
lean_inc(v_fvarId_3351_);
lean_dec_ref_known(v_e_3307_, 1);
v___x_3352_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_3351_, v_a_3308_, v_a_3310_, v_a_3311_);
return v___x_3352_;
}
case 2:
{
lean_object* v_mvarId_3353_; lean_object* v___x_3354_; 
v_mvarId_3353_ = lean_ctor_get(v_e_3307_, 0);
lean_inc(v_mvarId_3353_);
lean_dec_ref_known(v_e_3307_, 1);
v___x_3354_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_3353_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3354_;
}
case 3:
{
lean_object* v_u_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; 
v_u_3355_ = lean_ctor_get(v_e_3307_, 0);
lean_inc(v_u_3355_);
lean_dec_ref_known(v_e_3307_, 1);
v___x_3356_ = l_Lean_Level_succ___override(v_u_3355_);
v___x_3357_ = l_Lean_mkSort(v___x_3356_);
v___x_3358_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3358_, 0, v___x_3357_);
return v___x_3358_;
}
case 4:
{
lean_object* v_declName_3359_; lean_object* v_us_3360_; 
v_declName_3359_ = lean_ctor_get(v_e_3307_, 0);
lean_inc(v_declName_3359_);
v_us_3360_ = lean_ctor_get(v_e_3307_, 1);
lean_inc(v_us_3360_);
if (lean_obj_tag(v_us_3360_) == 0)
{
lean_object* v___x_3377_; 
lean_dec_ref_known(v_e_3307_, 2);
v___x_3377_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_declName_3359_, v_us_3360_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3377_;
}
else
{
uint8_t v_cacheInferType_3378_; 
v_cacheInferType_3378_ = lean_ctor_get_uint8(v_a_3308_, sizeof(void*)*7 + 3);
if (v_cacheInferType_3378_ == 0)
{
lean_dec_ref_known(v_e_3307_, 2);
goto v___jp_3361_;
}
else
{
uint8_t v___x_3379_; 
v___x_3379_ = l_Lean_Expr_hasMVar(v_e_3307_);
if (v___x_3379_ == 0)
{
lean_object* v___x_3380_; 
v___x_3380_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3307_, v_a_3308_);
if (lean_obj_tag(v___x_3380_) == 0)
{
lean_object* v_a_3381_; lean_object* v___x_3383_; uint8_t v_isShared_3384_; uint8_t v_isSharedCheck_3486_; 
v_a_3381_ = lean_ctor_get(v___x_3380_, 0);
v_isSharedCheck_3486_ = !lean_is_exclusive(v___x_3380_);
if (v_isSharedCheck_3486_ == 0)
{
v___x_3383_ = v___x_3380_;
v_isShared_3384_ = v_isSharedCheck_3486_;
goto v_resetjp_3382_;
}
else
{
lean_inc(v_a_3381_);
lean_dec(v___x_3380_);
v___x_3383_ = lean_box(0);
v_isShared_3384_ = v_isSharedCheck_3486_;
goto v_resetjp_3382_;
}
v_resetjp_3382_:
{
lean_object* v___x_3440_; lean_object* v_cache_3441_; lean_object* v_inferType_3442_; lean_object* v___x_3443_; 
v___x_3440_ = lean_st_ref_get(v_a_3309_);
v_cache_3441_ = lean_ctor_get(v___x_3440_, 1);
lean_inc_ref(v_cache_3441_);
lean_dec(v___x_3440_);
v_inferType_3442_ = lean_ctor_get(v_cache_3441_, 0);
lean_inc_ref(v_inferType_3442_);
lean_dec_ref(v_cache_3441_);
v___x_3443_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_3442_, v_a_3381_);
if (lean_obj_tag(v___x_3443_) == 1)
{
lean_object* v_val_3444_; lean_object* v_fst_3445_; lean_object* v_snd_3446_; lean_object* v_expr_3447_; uint64_t v_configKey_3448_; lean_object* v_expr_3449_; uint64_t v_configKey_3450_; uint8_t v___x_3451_; 
v_val_3444_ = lean_ctor_get(v___x_3443_, 0);
lean_inc(v_val_3444_);
lean_dec_ref_known(v___x_3443_, 1);
v_fst_3445_ = lean_ctor_get(v_val_3444_, 0);
lean_inc(v_fst_3445_);
v_snd_3446_ = lean_ctor_get(v_val_3444_, 1);
lean_inc(v_snd_3446_);
lean_dec(v_val_3444_);
v_expr_3447_ = lean_ctor_get(v_a_3381_, 0);
v_configKey_3448_ = lean_ctor_get_uint64(v_a_3381_, sizeof(void*)*1);
v_expr_3449_ = lean_ctor_get(v_fst_3445_, 0);
lean_inc_ref(v_expr_3449_);
v_configKey_3450_ = lean_ctor_get_uint64(v_fst_3445_, sizeof(void*)*1);
lean_dec(v_fst_3445_);
v___x_3451_ = lean_uint64_dec_eq(v_configKey_3448_, v_configKey_3450_);
if (v___x_3451_ == 0)
{
lean_dec_ref(v_expr_3449_);
lean_dec(v_snd_3446_);
lean_dec_ref(v_inferType_3442_);
lean_del_object(v___x_3383_);
goto v___jp_3426_;
}
else
{
size_t v___x_3452_; uint8_t v___x_3453_; 
v___x_3452_ = ((size_t)64ULL);
v___x_3453_ = lean_expr_equal_budgeted(v_expr_3447_, v_expr_3449_, v___x_3452_);
lean_dec_ref(v_expr_3449_);
switch(v___x_3453_)
{
case 0:
{
lean_dec(v_snd_3446_);
lean_dec_ref(v_inferType_3442_);
lean_del_object(v___x_3383_);
goto v___jp_3426_;
}
case 1:
{
lean_object* v___x_3455_; 
lean_dec_ref(v_inferType_3442_);
lean_dec(v_a_3381_);
lean_dec(v_us_3360_);
lean_dec(v_declName_3359_);
if (v_isShared_3384_ == 0)
{
lean_ctor_set(v___x_3383_, 0, v_snd_3446_);
v___x_3455_ = v___x_3383_;
goto v_reusejp_3454_;
}
else
{
lean_object* v_reuseFailAlloc_3456_; 
v_reuseFailAlloc_3456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3456_, 0, v_snd_3446_);
v___x_3455_ = v_reuseFailAlloc_3456_;
goto v_reusejp_3454_;
}
v_reusejp_3454_:
{
return v___x_3455_;
}
}
default: 
{
lean_object* v___x_3457_; lean_object* v___x_3458_; lean_object* v_cache_3459_; lean_object* v_mctx_3460_; lean_object* v_zetaDeltaFVarIds_3461_; lean_object* v_postponed_3462_; lean_object* v_diag_3463_; lean_object* v___x_3465_; uint8_t v_isShared_3466_; uint8_t v_isSharedCheck_3485_; 
lean_dec(v_snd_3446_);
lean_del_object(v___x_3383_);
v___x_3457_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_3442_, v_a_3381_);
v___x_3458_ = lean_st_ref_take(v_a_3309_);
v_cache_3459_ = lean_ctor_get(v___x_3458_, 1);
v_mctx_3460_ = lean_ctor_get(v___x_3458_, 0);
v_zetaDeltaFVarIds_3461_ = lean_ctor_get(v___x_3458_, 2);
v_postponed_3462_ = lean_ctor_get(v___x_3458_, 3);
v_diag_3463_ = lean_ctor_get(v___x_3458_, 4);
v_isSharedCheck_3485_ = !lean_is_exclusive(v___x_3458_);
if (v_isSharedCheck_3485_ == 0)
{
v___x_3465_ = v___x_3458_;
v_isShared_3466_ = v_isSharedCheck_3485_;
goto v_resetjp_3464_;
}
else
{
lean_inc(v_diag_3463_);
lean_inc(v_postponed_3462_);
lean_inc(v_zetaDeltaFVarIds_3461_);
lean_inc(v_cache_3459_);
lean_inc(v_mctx_3460_);
lean_dec(v___x_3458_);
v___x_3465_ = lean_box(0);
v_isShared_3466_ = v_isSharedCheck_3485_;
goto v_resetjp_3464_;
}
v_resetjp_3464_:
{
lean_object* v_funInfo_3467_; lean_object* v_synthInstance_3468_; lean_object* v_whnf_3469_; lean_object* v_defEqTrans_3470_; lean_object* v_defEqPerm_3471_; lean_object* v_unfold_3472_; lean_object* v___x_3474_; uint8_t v_isShared_3475_; uint8_t v_isSharedCheck_3483_; 
v_funInfo_3467_ = lean_ctor_get(v_cache_3459_, 1);
v_synthInstance_3468_ = lean_ctor_get(v_cache_3459_, 2);
v_whnf_3469_ = lean_ctor_get(v_cache_3459_, 3);
v_defEqTrans_3470_ = lean_ctor_get(v_cache_3459_, 4);
v_defEqPerm_3471_ = lean_ctor_get(v_cache_3459_, 5);
v_unfold_3472_ = lean_ctor_get(v_cache_3459_, 6);
v_isSharedCheck_3483_ = !lean_is_exclusive(v_cache_3459_);
if (v_isSharedCheck_3483_ == 0)
{
lean_object* v_unused_3484_; 
v_unused_3484_ = lean_ctor_get(v_cache_3459_, 0);
lean_dec(v_unused_3484_);
v___x_3474_ = v_cache_3459_;
v_isShared_3475_ = v_isSharedCheck_3483_;
goto v_resetjp_3473_;
}
else
{
lean_inc(v_unfold_3472_);
lean_inc(v_defEqPerm_3471_);
lean_inc(v_defEqTrans_3470_);
lean_inc(v_whnf_3469_);
lean_inc(v_synthInstance_3468_);
lean_inc(v_funInfo_3467_);
lean_dec(v_cache_3459_);
v___x_3474_ = lean_box(0);
v_isShared_3475_ = v_isSharedCheck_3483_;
goto v_resetjp_3473_;
}
v_resetjp_3473_:
{
lean_object* v___x_3477_; 
if (v_isShared_3475_ == 0)
{
lean_ctor_set(v___x_3474_, 0, v___x_3457_);
v___x_3477_ = v___x_3474_;
goto v_reusejp_3476_;
}
else
{
lean_object* v_reuseFailAlloc_3482_; 
v_reuseFailAlloc_3482_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3482_, 0, v___x_3457_);
lean_ctor_set(v_reuseFailAlloc_3482_, 1, v_funInfo_3467_);
lean_ctor_set(v_reuseFailAlloc_3482_, 2, v_synthInstance_3468_);
lean_ctor_set(v_reuseFailAlloc_3482_, 3, v_whnf_3469_);
lean_ctor_set(v_reuseFailAlloc_3482_, 4, v_defEqTrans_3470_);
lean_ctor_set(v_reuseFailAlloc_3482_, 5, v_defEqPerm_3471_);
lean_ctor_set(v_reuseFailAlloc_3482_, 6, v_unfold_3472_);
v___x_3477_ = v_reuseFailAlloc_3482_;
goto v_reusejp_3476_;
}
v_reusejp_3476_:
{
lean_object* v___x_3479_; 
if (v_isShared_3466_ == 0)
{
lean_ctor_set(v___x_3465_, 1, v___x_3477_);
v___x_3479_ = v___x_3465_;
goto v_reusejp_3478_;
}
else
{
lean_object* v_reuseFailAlloc_3481_; 
v_reuseFailAlloc_3481_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3481_, 0, v_mctx_3460_);
lean_ctor_set(v_reuseFailAlloc_3481_, 1, v___x_3477_);
lean_ctor_set(v_reuseFailAlloc_3481_, 2, v_zetaDeltaFVarIds_3461_);
lean_ctor_set(v_reuseFailAlloc_3481_, 3, v_postponed_3462_);
lean_ctor_set(v_reuseFailAlloc_3481_, 4, v_diag_3463_);
v___x_3479_ = v_reuseFailAlloc_3481_;
goto v_reusejp_3478_;
}
v_reusejp_3478_:
{
lean_object* v___x_3480_; 
v___x_3480_ = lean_st_ref_put(v_a_3309_, v___x_3479_);
goto v___jp_3426_;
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
lean_dec(v___x_3443_);
lean_dec_ref(v_inferType_3442_);
lean_del_object(v___x_3383_);
goto v___jp_3426_;
}
v___jp_3385_:
{
lean_object* v___x_3386_; 
v___x_3386_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_declName_3359_, v_us_3360_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
if (lean_obj_tag(v___x_3386_) == 0)
{
lean_object* v_a_3387_; uint8_t v___x_3388_; 
v_a_3387_ = lean_ctor_get(v___x_3386_, 0);
v___x_3388_ = l_Lean_Expr_hasMVar(v_a_3387_);
if (v___x_3388_ == 0)
{
lean_object* v___x_3390_; uint8_t v_isShared_3391_; uint8_t v_isSharedCheck_3424_; 
lean_inc(v_a_3387_);
v_isSharedCheck_3424_ = !lean_is_exclusive(v___x_3386_);
if (v_isSharedCheck_3424_ == 0)
{
lean_object* v_unused_3425_; 
v_unused_3425_ = lean_ctor_get(v___x_3386_, 0);
lean_dec(v_unused_3425_);
v___x_3390_ = v___x_3386_;
v_isShared_3391_ = v_isSharedCheck_3424_;
goto v_resetjp_3389_;
}
else
{
lean_dec(v___x_3386_);
v___x_3390_ = lean_box(0);
v_isShared_3391_ = v_isSharedCheck_3424_;
goto v_resetjp_3389_;
}
v_resetjp_3389_:
{
lean_object* v___x_3392_; lean_object* v_cache_3393_; lean_object* v_mctx_3394_; lean_object* v_zetaDeltaFVarIds_3395_; lean_object* v_postponed_3396_; lean_object* v_diag_3397_; lean_object* v___x_3399_; uint8_t v_isShared_3400_; uint8_t v_isSharedCheck_3423_; 
v___x_3392_ = lean_st_ref_take(v_a_3309_);
v_cache_3393_ = lean_ctor_get(v___x_3392_, 1);
v_mctx_3394_ = lean_ctor_get(v___x_3392_, 0);
v_zetaDeltaFVarIds_3395_ = lean_ctor_get(v___x_3392_, 2);
v_postponed_3396_ = lean_ctor_get(v___x_3392_, 3);
v_diag_3397_ = lean_ctor_get(v___x_3392_, 4);
v_isSharedCheck_3423_ = !lean_is_exclusive(v___x_3392_);
if (v_isSharedCheck_3423_ == 0)
{
v___x_3399_ = v___x_3392_;
v_isShared_3400_ = v_isSharedCheck_3423_;
goto v_resetjp_3398_;
}
else
{
lean_inc(v_diag_3397_);
lean_inc(v_postponed_3396_);
lean_inc(v_zetaDeltaFVarIds_3395_);
lean_inc(v_cache_3393_);
lean_inc(v_mctx_3394_);
lean_dec(v___x_3392_);
v___x_3399_ = lean_box(0);
v_isShared_3400_ = v_isSharedCheck_3423_;
goto v_resetjp_3398_;
}
v_resetjp_3398_:
{
lean_object* v_inferType_3401_; lean_object* v_funInfo_3402_; lean_object* v_synthInstance_3403_; lean_object* v_whnf_3404_; lean_object* v_defEqTrans_3405_; lean_object* v_defEqPerm_3406_; lean_object* v_unfold_3407_; lean_object* v___x_3409_; uint8_t v_isShared_3410_; uint8_t v_isSharedCheck_3422_; 
v_inferType_3401_ = lean_ctor_get(v_cache_3393_, 0);
v_funInfo_3402_ = lean_ctor_get(v_cache_3393_, 1);
v_synthInstance_3403_ = lean_ctor_get(v_cache_3393_, 2);
v_whnf_3404_ = lean_ctor_get(v_cache_3393_, 3);
v_defEqTrans_3405_ = lean_ctor_get(v_cache_3393_, 4);
v_defEqPerm_3406_ = lean_ctor_get(v_cache_3393_, 5);
v_unfold_3407_ = lean_ctor_get(v_cache_3393_, 6);
v_isSharedCheck_3422_ = !lean_is_exclusive(v_cache_3393_);
if (v_isSharedCheck_3422_ == 0)
{
v___x_3409_ = v_cache_3393_;
v_isShared_3410_ = v_isSharedCheck_3422_;
goto v_resetjp_3408_;
}
else
{
lean_inc(v_unfold_3407_);
lean_inc(v_defEqPerm_3406_);
lean_inc(v_defEqTrans_3405_);
lean_inc(v_whnf_3404_);
lean_inc(v_synthInstance_3403_);
lean_inc(v_funInfo_3402_);
lean_inc(v_inferType_3401_);
lean_dec(v_cache_3393_);
v___x_3409_ = lean_box(0);
v_isShared_3410_ = v_isSharedCheck_3422_;
goto v_resetjp_3408_;
}
v_resetjp_3408_:
{
lean_object* v___x_3411_; lean_object* v___x_3413_; 
lean_inc(v_a_3387_);
v___x_3411_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_3401_, v_a_3381_, v_a_3387_);
if (v_isShared_3410_ == 0)
{
lean_ctor_set(v___x_3409_, 0, v___x_3411_);
v___x_3413_ = v___x_3409_;
goto v_reusejp_3412_;
}
else
{
lean_object* v_reuseFailAlloc_3421_; 
v_reuseFailAlloc_3421_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3421_, 0, v___x_3411_);
lean_ctor_set(v_reuseFailAlloc_3421_, 1, v_funInfo_3402_);
lean_ctor_set(v_reuseFailAlloc_3421_, 2, v_synthInstance_3403_);
lean_ctor_set(v_reuseFailAlloc_3421_, 3, v_whnf_3404_);
lean_ctor_set(v_reuseFailAlloc_3421_, 4, v_defEqTrans_3405_);
lean_ctor_set(v_reuseFailAlloc_3421_, 5, v_defEqPerm_3406_);
lean_ctor_set(v_reuseFailAlloc_3421_, 6, v_unfold_3407_);
v___x_3413_ = v_reuseFailAlloc_3421_;
goto v_reusejp_3412_;
}
v_reusejp_3412_:
{
lean_object* v___x_3415_; 
if (v_isShared_3400_ == 0)
{
lean_ctor_set(v___x_3399_, 1, v___x_3413_);
v___x_3415_ = v___x_3399_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3420_; 
v_reuseFailAlloc_3420_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3420_, 0, v_mctx_3394_);
lean_ctor_set(v_reuseFailAlloc_3420_, 1, v___x_3413_);
lean_ctor_set(v_reuseFailAlloc_3420_, 2, v_zetaDeltaFVarIds_3395_);
lean_ctor_set(v_reuseFailAlloc_3420_, 3, v_postponed_3396_);
lean_ctor_set(v_reuseFailAlloc_3420_, 4, v_diag_3397_);
v___x_3415_ = v_reuseFailAlloc_3420_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
lean_object* v___x_3416_; lean_object* v___x_3418_; 
v___x_3416_ = lean_st_ref_put(v_a_3309_, v___x_3415_);
if (v_isShared_3391_ == 0)
{
v___x_3418_ = v___x_3390_;
goto v_reusejp_3417_;
}
else
{
lean_object* v_reuseFailAlloc_3419_; 
v_reuseFailAlloc_3419_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3419_, 0, v_a_3387_);
v___x_3418_ = v_reuseFailAlloc_3419_;
goto v_reusejp_3417_;
}
v_reusejp_3417_:
{
return v___x_3418_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_3381_);
return v___x_3386_;
}
}
else
{
lean_dec(v_a_3381_);
return v___x_3386_;
}
}
v___jp_3426_:
{
lean_object* v_toCold_3427_; lean_object* v_cancelTk_x3f_3428_; 
v_toCold_3427_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3428_ = lean_ctor_get(v_toCold_3427_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3428_) == 1)
{
lean_object* v_val_3429_; uint8_t v___x_3430_; 
v_val_3429_ = lean_ctor_get(v_cancelTk_x3f_3428_, 0);
v___x_3430_ = l_IO_CancelToken_isSet(v_val_3429_);
if (v___x_3430_ == 0)
{
goto v___jp_3385_;
}
else
{
lean_object* v___x_3431_; lean_object* v_a_3432_; lean_object* v___x_3434_; uint8_t v_isShared_3435_; uint8_t v_isSharedCheck_3439_; 
lean_dec(v_a_3381_);
lean_dec(v_us_3360_);
lean_dec(v_declName_3359_);
v___x_3431_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3432_ = lean_ctor_get(v___x_3431_, 0);
v_isSharedCheck_3439_ = !lean_is_exclusive(v___x_3431_);
if (v_isSharedCheck_3439_ == 0)
{
v___x_3434_ = v___x_3431_;
v_isShared_3435_ = v_isSharedCheck_3439_;
goto v_resetjp_3433_;
}
else
{
lean_inc(v_a_3432_);
lean_dec(v___x_3431_);
v___x_3434_ = lean_box(0);
v_isShared_3435_ = v_isSharedCheck_3439_;
goto v_resetjp_3433_;
}
v_resetjp_3433_:
{
lean_object* v___x_3437_; 
if (v_isShared_3435_ == 0)
{
v___x_3437_ = v___x_3434_;
goto v_reusejp_3436_;
}
else
{
lean_object* v_reuseFailAlloc_3438_; 
v_reuseFailAlloc_3438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3438_, 0, v_a_3432_);
v___x_3437_ = v_reuseFailAlloc_3438_;
goto v_reusejp_3436_;
}
v_reusejp_3436_:
{
return v___x_3437_;
}
}
}
}
else
{
goto v___jp_3385_;
}
}
}
}
else
{
lean_object* v_a_3487_; lean_object* v___x_3489_; uint8_t v_isShared_3490_; uint8_t v_isSharedCheck_3494_; 
lean_dec(v_us_3360_);
lean_dec(v_declName_3359_);
v_a_3487_ = lean_ctor_get(v___x_3380_, 0);
v_isSharedCheck_3494_ = !lean_is_exclusive(v___x_3380_);
if (v_isSharedCheck_3494_ == 0)
{
v___x_3489_ = v___x_3380_;
v_isShared_3490_ = v_isSharedCheck_3494_;
goto v_resetjp_3488_;
}
else
{
lean_inc(v_a_3487_);
lean_dec(v___x_3380_);
v___x_3489_ = lean_box(0);
v_isShared_3490_ = v_isSharedCheck_3494_;
goto v_resetjp_3488_;
}
v_resetjp_3488_:
{
lean_object* v___x_3492_; 
if (v_isShared_3490_ == 0)
{
v___x_3492_ = v___x_3489_;
goto v_reusejp_3491_;
}
else
{
lean_object* v_reuseFailAlloc_3493_; 
v_reuseFailAlloc_3493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3493_, 0, v_a_3487_);
v___x_3492_ = v_reuseFailAlloc_3493_;
goto v_reusejp_3491_;
}
v_reusejp_3491_:
{
return v___x_3492_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3307_, 2);
goto v___jp_3361_;
}
}
}
v___jp_3361_:
{
lean_object* v_toCold_3362_; lean_object* v_cancelTk_x3f_3363_; 
v_toCold_3362_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3363_ = lean_ctor_get(v_toCold_3362_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3363_) == 1)
{
lean_object* v_val_3364_; uint8_t v___x_3365_; 
v_val_3364_ = lean_ctor_get(v_cancelTk_x3f_3363_, 0);
v___x_3365_ = l_IO_CancelToken_isSet(v_val_3364_);
if (v___x_3365_ == 0)
{
lean_object* v___x_3366_; 
v___x_3366_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_declName_3359_, v_us_3360_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3366_;
}
else
{
lean_object* v___x_3367_; lean_object* v_a_3368_; lean_object* v___x_3370_; uint8_t v_isShared_3371_; uint8_t v_isSharedCheck_3375_; 
lean_dec(v_us_3360_);
lean_dec(v_declName_3359_);
v___x_3367_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3368_ = lean_ctor_get(v___x_3367_, 0);
v_isSharedCheck_3375_ = !lean_is_exclusive(v___x_3367_);
if (v_isSharedCheck_3375_ == 0)
{
v___x_3370_ = v___x_3367_;
v_isShared_3371_ = v_isSharedCheck_3375_;
goto v_resetjp_3369_;
}
else
{
lean_inc(v_a_3368_);
lean_dec(v___x_3367_);
v___x_3370_ = lean_box(0);
v_isShared_3371_ = v_isSharedCheck_3375_;
goto v_resetjp_3369_;
}
v_resetjp_3369_:
{
lean_object* v___x_3373_; 
if (v_isShared_3371_ == 0)
{
v___x_3373_ = v___x_3370_;
goto v_reusejp_3372_;
}
else
{
lean_object* v_reuseFailAlloc_3374_; 
v_reuseFailAlloc_3374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3374_, 0, v_a_3368_);
v___x_3373_ = v_reuseFailAlloc_3374_;
goto v_reusejp_3372_;
}
v_reusejp_3372_:
{
return v___x_3373_;
}
}
}
}
else
{
lean_object* v___x_3376_; 
v___x_3376_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_declName_3359_, v_us_3360_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3376_;
}
}
}
case 5:
{
lean_object* v_fn_3495_; uint8_t v_cacheInferType_3496_; lean_object* v_nargs_3497_; lean_object* v___x_3498_; lean_object* v_dummy_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; 
v_fn_3495_ = lean_ctor_get(v_e_3307_, 0);
v_cacheInferType_3496_ = lean_ctor_get_uint8(v_a_3308_, sizeof(void*)*7 + 3);
v_nargs_3497_ = l_Lean_Expr_getAppNumArgs(v_e_3307_);
v___x_3498_ = l_Lean_Expr_getAppFn(v_fn_3495_);
v_dummy_3499_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType___closed__0);
lean_inc(v_nargs_3497_);
v___x_3500_ = lean_mk_array(v_nargs_3497_, v_dummy_3499_);
v___x_3501_ = lean_unsigned_to_nat(1u);
v___x_3502_ = lean_nat_sub(v_nargs_3497_, v___x_3501_);
lean_dec(v_nargs_3497_);
lean_inc_ref(v_e_3307_);
v___x_3503_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_3307_, v___x_3500_, v___x_3502_);
if (v_cacheInferType_3496_ == 0)
{
lean_dec_ref_known(v_e_3307_, 2);
goto v___jp_3504_;
}
else
{
uint8_t v___x_3520_; 
v___x_3520_ = l_Lean_Expr_hasMVar(v_e_3307_);
if (v___x_3520_ == 0)
{
lean_object* v___x_3521_; 
v___x_3521_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3307_, v_a_3308_);
if (lean_obj_tag(v___x_3521_) == 0)
{
lean_object* v_a_3522_; lean_object* v___x_3524_; uint8_t v_isShared_3525_; uint8_t v_isSharedCheck_3627_; 
v_a_3522_ = lean_ctor_get(v___x_3521_, 0);
v_isSharedCheck_3627_ = !lean_is_exclusive(v___x_3521_);
if (v_isSharedCheck_3627_ == 0)
{
v___x_3524_ = v___x_3521_;
v_isShared_3525_ = v_isSharedCheck_3627_;
goto v_resetjp_3523_;
}
else
{
lean_inc(v_a_3522_);
lean_dec(v___x_3521_);
v___x_3524_ = lean_box(0);
v_isShared_3525_ = v_isSharedCheck_3627_;
goto v_resetjp_3523_;
}
v_resetjp_3523_:
{
lean_object* v___x_3581_; lean_object* v_cache_3582_; lean_object* v_inferType_3583_; lean_object* v___x_3584_; 
v___x_3581_ = lean_st_ref_get(v_a_3309_);
v_cache_3582_ = lean_ctor_get(v___x_3581_, 1);
lean_inc_ref(v_cache_3582_);
lean_dec(v___x_3581_);
v_inferType_3583_ = lean_ctor_get(v_cache_3582_, 0);
lean_inc_ref(v_inferType_3583_);
lean_dec_ref(v_cache_3582_);
v___x_3584_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_3583_, v_a_3522_);
if (lean_obj_tag(v___x_3584_) == 1)
{
lean_object* v_val_3585_; lean_object* v_fst_3586_; lean_object* v_snd_3587_; lean_object* v_expr_3588_; uint64_t v_configKey_3589_; lean_object* v_expr_3590_; uint64_t v_configKey_3591_; uint8_t v___x_3592_; 
v_val_3585_ = lean_ctor_get(v___x_3584_, 0);
lean_inc(v_val_3585_);
lean_dec_ref_known(v___x_3584_, 1);
v_fst_3586_ = lean_ctor_get(v_val_3585_, 0);
lean_inc(v_fst_3586_);
v_snd_3587_ = lean_ctor_get(v_val_3585_, 1);
lean_inc(v_snd_3587_);
lean_dec(v_val_3585_);
v_expr_3588_ = lean_ctor_get(v_a_3522_, 0);
v_configKey_3589_ = lean_ctor_get_uint64(v_a_3522_, sizeof(void*)*1);
v_expr_3590_ = lean_ctor_get(v_fst_3586_, 0);
lean_inc_ref(v_expr_3590_);
v_configKey_3591_ = lean_ctor_get_uint64(v_fst_3586_, sizeof(void*)*1);
lean_dec(v_fst_3586_);
v___x_3592_ = lean_uint64_dec_eq(v_configKey_3589_, v_configKey_3591_);
if (v___x_3592_ == 0)
{
lean_dec_ref(v_expr_3590_);
lean_dec(v_snd_3587_);
lean_dec_ref(v_inferType_3583_);
lean_del_object(v___x_3524_);
goto v___jp_3567_;
}
else
{
size_t v___x_3593_; uint8_t v___x_3594_; 
v___x_3593_ = ((size_t)64ULL);
v___x_3594_ = lean_expr_equal_budgeted(v_expr_3588_, v_expr_3590_, v___x_3593_);
lean_dec_ref(v_expr_3590_);
switch(v___x_3594_)
{
case 0:
{
lean_dec(v_snd_3587_);
lean_dec_ref(v_inferType_3583_);
lean_del_object(v___x_3524_);
goto v___jp_3567_;
}
case 1:
{
lean_object* v___x_3596_; 
lean_dec_ref(v_inferType_3583_);
lean_dec(v_a_3522_);
lean_dec_ref(v___x_3503_);
lean_dec_ref(v___x_3498_);
if (v_isShared_3525_ == 0)
{
lean_ctor_set(v___x_3524_, 0, v_snd_3587_);
v___x_3596_ = v___x_3524_;
goto v_reusejp_3595_;
}
else
{
lean_object* v_reuseFailAlloc_3597_; 
v_reuseFailAlloc_3597_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3597_, 0, v_snd_3587_);
v___x_3596_ = v_reuseFailAlloc_3597_;
goto v_reusejp_3595_;
}
v_reusejp_3595_:
{
return v___x_3596_;
}
}
default: 
{
lean_object* v___x_3598_; lean_object* v___x_3599_; lean_object* v_cache_3600_; lean_object* v_mctx_3601_; lean_object* v_zetaDeltaFVarIds_3602_; lean_object* v_postponed_3603_; lean_object* v_diag_3604_; lean_object* v___x_3606_; uint8_t v_isShared_3607_; uint8_t v_isSharedCheck_3626_; 
lean_dec(v_snd_3587_);
lean_del_object(v___x_3524_);
v___x_3598_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_3583_, v_a_3522_);
v___x_3599_ = lean_st_ref_take(v_a_3309_);
v_cache_3600_ = lean_ctor_get(v___x_3599_, 1);
v_mctx_3601_ = lean_ctor_get(v___x_3599_, 0);
v_zetaDeltaFVarIds_3602_ = lean_ctor_get(v___x_3599_, 2);
v_postponed_3603_ = lean_ctor_get(v___x_3599_, 3);
v_diag_3604_ = lean_ctor_get(v___x_3599_, 4);
v_isSharedCheck_3626_ = !lean_is_exclusive(v___x_3599_);
if (v_isSharedCheck_3626_ == 0)
{
v___x_3606_ = v___x_3599_;
v_isShared_3607_ = v_isSharedCheck_3626_;
goto v_resetjp_3605_;
}
else
{
lean_inc(v_diag_3604_);
lean_inc(v_postponed_3603_);
lean_inc(v_zetaDeltaFVarIds_3602_);
lean_inc(v_cache_3600_);
lean_inc(v_mctx_3601_);
lean_dec(v___x_3599_);
v___x_3606_ = lean_box(0);
v_isShared_3607_ = v_isSharedCheck_3626_;
goto v_resetjp_3605_;
}
v_resetjp_3605_:
{
lean_object* v_funInfo_3608_; lean_object* v_synthInstance_3609_; lean_object* v_whnf_3610_; lean_object* v_defEqTrans_3611_; lean_object* v_defEqPerm_3612_; lean_object* v_unfold_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3624_; 
v_funInfo_3608_ = lean_ctor_get(v_cache_3600_, 1);
v_synthInstance_3609_ = lean_ctor_get(v_cache_3600_, 2);
v_whnf_3610_ = lean_ctor_get(v_cache_3600_, 3);
v_defEqTrans_3611_ = lean_ctor_get(v_cache_3600_, 4);
v_defEqPerm_3612_ = lean_ctor_get(v_cache_3600_, 5);
v_unfold_3613_ = lean_ctor_get(v_cache_3600_, 6);
v_isSharedCheck_3624_ = !lean_is_exclusive(v_cache_3600_);
if (v_isSharedCheck_3624_ == 0)
{
lean_object* v_unused_3625_; 
v_unused_3625_ = lean_ctor_get(v_cache_3600_, 0);
lean_dec(v_unused_3625_);
v___x_3615_ = v_cache_3600_;
v_isShared_3616_ = v_isSharedCheck_3624_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_unfold_3613_);
lean_inc(v_defEqPerm_3612_);
lean_inc(v_defEqTrans_3611_);
lean_inc(v_whnf_3610_);
lean_inc(v_synthInstance_3609_);
lean_inc(v_funInfo_3608_);
lean_dec(v_cache_3600_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3624_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v___x_3618_; 
if (v_isShared_3616_ == 0)
{
lean_ctor_set(v___x_3615_, 0, v___x_3598_);
v___x_3618_ = v___x_3615_;
goto v_reusejp_3617_;
}
else
{
lean_object* v_reuseFailAlloc_3623_; 
v_reuseFailAlloc_3623_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3623_, 0, v___x_3598_);
lean_ctor_set(v_reuseFailAlloc_3623_, 1, v_funInfo_3608_);
lean_ctor_set(v_reuseFailAlloc_3623_, 2, v_synthInstance_3609_);
lean_ctor_set(v_reuseFailAlloc_3623_, 3, v_whnf_3610_);
lean_ctor_set(v_reuseFailAlloc_3623_, 4, v_defEqTrans_3611_);
lean_ctor_set(v_reuseFailAlloc_3623_, 5, v_defEqPerm_3612_);
lean_ctor_set(v_reuseFailAlloc_3623_, 6, v_unfold_3613_);
v___x_3618_ = v_reuseFailAlloc_3623_;
goto v_reusejp_3617_;
}
v_reusejp_3617_:
{
lean_object* v___x_3620_; 
if (v_isShared_3607_ == 0)
{
lean_ctor_set(v___x_3606_, 1, v___x_3618_);
v___x_3620_ = v___x_3606_;
goto v_reusejp_3619_;
}
else
{
lean_object* v_reuseFailAlloc_3622_; 
v_reuseFailAlloc_3622_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3622_, 0, v_mctx_3601_);
lean_ctor_set(v_reuseFailAlloc_3622_, 1, v___x_3618_);
lean_ctor_set(v_reuseFailAlloc_3622_, 2, v_zetaDeltaFVarIds_3602_);
lean_ctor_set(v_reuseFailAlloc_3622_, 3, v_postponed_3603_);
lean_ctor_set(v_reuseFailAlloc_3622_, 4, v_diag_3604_);
v___x_3620_ = v_reuseFailAlloc_3622_;
goto v_reusejp_3619_;
}
v_reusejp_3619_:
{
lean_object* v___x_3621_; 
v___x_3621_ = lean_st_ref_put(v_a_3309_, v___x_3620_);
goto v___jp_3567_;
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
lean_dec(v___x_3584_);
lean_dec_ref(v_inferType_3583_);
lean_del_object(v___x_3524_);
goto v___jp_3567_;
}
v___jp_3526_:
{
lean_object* v___x_3527_; 
v___x_3527_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType(v___x_3498_, v___x_3503_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
lean_dec_ref(v___x_3503_);
if (lean_obj_tag(v___x_3527_) == 0)
{
lean_object* v_a_3528_; uint8_t v___x_3529_; 
v_a_3528_ = lean_ctor_get(v___x_3527_, 0);
v___x_3529_ = l_Lean_Expr_hasMVar(v_a_3528_);
if (v___x_3529_ == 0)
{
lean_object* v___x_3531_; uint8_t v_isShared_3532_; uint8_t v_isSharedCheck_3565_; 
lean_inc(v_a_3528_);
v_isSharedCheck_3565_ = !lean_is_exclusive(v___x_3527_);
if (v_isSharedCheck_3565_ == 0)
{
lean_object* v_unused_3566_; 
v_unused_3566_ = lean_ctor_get(v___x_3527_, 0);
lean_dec(v_unused_3566_);
v___x_3531_ = v___x_3527_;
v_isShared_3532_ = v_isSharedCheck_3565_;
goto v_resetjp_3530_;
}
else
{
lean_dec(v___x_3527_);
v___x_3531_ = lean_box(0);
v_isShared_3532_ = v_isSharedCheck_3565_;
goto v_resetjp_3530_;
}
v_resetjp_3530_:
{
lean_object* v___x_3533_; lean_object* v_cache_3534_; lean_object* v_mctx_3535_; lean_object* v_zetaDeltaFVarIds_3536_; lean_object* v_postponed_3537_; lean_object* v_diag_3538_; lean_object* v___x_3540_; uint8_t v_isShared_3541_; uint8_t v_isSharedCheck_3564_; 
v___x_3533_ = lean_st_ref_take(v_a_3309_);
v_cache_3534_ = lean_ctor_get(v___x_3533_, 1);
v_mctx_3535_ = lean_ctor_get(v___x_3533_, 0);
v_zetaDeltaFVarIds_3536_ = lean_ctor_get(v___x_3533_, 2);
v_postponed_3537_ = lean_ctor_get(v___x_3533_, 3);
v_diag_3538_ = lean_ctor_get(v___x_3533_, 4);
v_isSharedCheck_3564_ = !lean_is_exclusive(v___x_3533_);
if (v_isSharedCheck_3564_ == 0)
{
v___x_3540_ = v___x_3533_;
v_isShared_3541_ = v_isSharedCheck_3564_;
goto v_resetjp_3539_;
}
else
{
lean_inc(v_diag_3538_);
lean_inc(v_postponed_3537_);
lean_inc(v_zetaDeltaFVarIds_3536_);
lean_inc(v_cache_3534_);
lean_inc(v_mctx_3535_);
lean_dec(v___x_3533_);
v___x_3540_ = lean_box(0);
v_isShared_3541_ = v_isSharedCheck_3564_;
goto v_resetjp_3539_;
}
v_resetjp_3539_:
{
lean_object* v_inferType_3542_; lean_object* v_funInfo_3543_; lean_object* v_synthInstance_3544_; lean_object* v_whnf_3545_; lean_object* v_defEqTrans_3546_; lean_object* v_defEqPerm_3547_; lean_object* v_unfold_3548_; lean_object* v___x_3550_; uint8_t v_isShared_3551_; uint8_t v_isSharedCheck_3563_; 
v_inferType_3542_ = lean_ctor_get(v_cache_3534_, 0);
v_funInfo_3543_ = lean_ctor_get(v_cache_3534_, 1);
v_synthInstance_3544_ = lean_ctor_get(v_cache_3534_, 2);
v_whnf_3545_ = lean_ctor_get(v_cache_3534_, 3);
v_defEqTrans_3546_ = lean_ctor_get(v_cache_3534_, 4);
v_defEqPerm_3547_ = lean_ctor_get(v_cache_3534_, 5);
v_unfold_3548_ = lean_ctor_get(v_cache_3534_, 6);
v_isSharedCheck_3563_ = !lean_is_exclusive(v_cache_3534_);
if (v_isSharedCheck_3563_ == 0)
{
v___x_3550_ = v_cache_3534_;
v_isShared_3551_ = v_isSharedCheck_3563_;
goto v_resetjp_3549_;
}
else
{
lean_inc(v_unfold_3548_);
lean_inc(v_defEqPerm_3547_);
lean_inc(v_defEqTrans_3546_);
lean_inc(v_whnf_3545_);
lean_inc(v_synthInstance_3544_);
lean_inc(v_funInfo_3543_);
lean_inc(v_inferType_3542_);
lean_dec(v_cache_3534_);
v___x_3550_ = lean_box(0);
v_isShared_3551_ = v_isSharedCheck_3563_;
goto v_resetjp_3549_;
}
v_resetjp_3549_:
{
lean_object* v___x_3552_; lean_object* v___x_3554_; 
lean_inc(v_a_3528_);
v___x_3552_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_3542_, v_a_3522_, v_a_3528_);
if (v_isShared_3551_ == 0)
{
lean_ctor_set(v___x_3550_, 0, v___x_3552_);
v___x_3554_ = v___x_3550_;
goto v_reusejp_3553_;
}
else
{
lean_object* v_reuseFailAlloc_3562_; 
v_reuseFailAlloc_3562_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3562_, 0, v___x_3552_);
lean_ctor_set(v_reuseFailAlloc_3562_, 1, v_funInfo_3543_);
lean_ctor_set(v_reuseFailAlloc_3562_, 2, v_synthInstance_3544_);
lean_ctor_set(v_reuseFailAlloc_3562_, 3, v_whnf_3545_);
lean_ctor_set(v_reuseFailAlloc_3562_, 4, v_defEqTrans_3546_);
lean_ctor_set(v_reuseFailAlloc_3562_, 5, v_defEqPerm_3547_);
lean_ctor_set(v_reuseFailAlloc_3562_, 6, v_unfold_3548_);
v___x_3554_ = v_reuseFailAlloc_3562_;
goto v_reusejp_3553_;
}
v_reusejp_3553_:
{
lean_object* v___x_3556_; 
if (v_isShared_3541_ == 0)
{
lean_ctor_set(v___x_3540_, 1, v___x_3554_);
v___x_3556_ = v___x_3540_;
goto v_reusejp_3555_;
}
else
{
lean_object* v_reuseFailAlloc_3561_; 
v_reuseFailAlloc_3561_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3561_, 0, v_mctx_3535_);
lean_ctor_set(v_reuseFailAlloc_3561_, 1, v___x_3554_);
lean_ctor_set(v_reuseFailAlloc_3561_, 2, v_zetaDeltaFVarIds_3536_);
lean_ctor_set(v_reuseFailAlloc_3561_, 3, v_postponed_3537_);
lean_ctor_set(v_reuseFailAlloc_3561_, 4, v_diag_3538_);
v___x_3556_ = v_reuseFailAlloc_3561_;
goto v_reusejp_3555_;
}
v_reusejp_3555_:
{
lean_object* v___x_3557_; lean_object* v___x_3559_; 
v___x_3557_ = lean_st_ref_put(v_a_3309_, v___x_3556_);
if (v_isShared_3532_ == 0)
{
v___x_3559_ = v___x_3531_;
goto v_reusejp_3558_;
}
else
{
lean_object* v_reuseFailAlloc_3560_; 
v_reuseFailAlloc_3560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3560_, 0, v_a_3528_);
v___x_3559_ = v_reuseFailAlloc_3560_;
goto v_reusejp_3558_;
}
v_reusejp_3558_:
{
return v___x_3559_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_3522_);
return v___x_3527_;
}
}
else
{
lean_dec(v_a_3522_);
return v___x_3527_;
}
}
v___jp_3567_:
{
lean_object* v_toCold_3568_; lean_object* v_cancelTk_x3f_3569_; 
v_toCold_3568_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3569_ = lean_ctor_get(v_toCold_3568_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3569_) == 1)
{
lean_object* v_val_3570_; uint8_t v___x_3571_; 
v_val_3570_ = lean_ctor_get(v_cancelTk_x3f_3569_, 0);
v___x_3571_ = l_IO_CancelToken_isSet(v_val_3570_);
if (v___x_3571_ == 0)
{
goto v___jp_3526_;
}
else
{
lean_object* v___x_3572_; lean_object* v_a_3573_; lean_object* v___x_3575_; uint8_t v_isShared_3576_; uint8_t v_isSharedCheck_3580_; 
lean_dec(v_a_3522_);
lean_dec_ref(v___x_3503_);
lean_dec_ref(v___x_3498_);
v___x_3572_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3573_ = lean_ctor_get(v___x_3572_, 0);
v_isSharedCheck_3580_ = !lean_is_exclusive(v___x_3572_);
if (v_isSharedCheck_3580_ == 0)
{
v___x_3575_ = v___x_3572_;
v_isShared_3576_ = v_isSharedCheck_3580_;
goto v_resetjp_3574_;
}
else
{
lean_inc(v_a_3573_);
lean_dec(v___x_3572_);
v___x_3575_ = lean_box(0);
v_isShared_3576_ = v_isSharedCheck_3580_;
goto v_resetjp_3574_;
}
v_resetjp_3574_:
{
lean_object* v___x_3578_; 
if (v_isShared_3576_ == 0)
{
v___x_3578_ = v___x_3575_;
goto v_reusejp_3577_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v_a_3573_);
v___x_3578_ = v_reuseFailAlloc_3579_;
goto v_reusejp_3577_;
}
v_reusejp_3577_:
{
return v___x_3578_;
}
}
}
}
else
{
goto v___jp_3526_;
}
}
}
}
else
{
lean_object* v_a_3628_; lean_object* v___x_3630_; uint8_t v_isShared_3631_; uint8_t v_isSharedCheck_3635_; 
lean_dec_ref(v___x_3503_);
lean_dec_ref(v___x_3498_);
v_a_3628_ = lean_ctor_get(v___x_3521_, 0);
v_isSharedCheck_3635_ = !lean_is_exclusive(v___x_3521_);
if (v_isSharedCheck_3635_ == 0)
{
v___x_3630_ = v___x_3521_;
v_isShared_3631_ = v_isSharedCheck_3635_;
goto v_resetjp_3629_;
}
else
{
lean_inc(v_a_3628_);
lean_dec(v___x_3521_);
v___x_3630_ = lean_box(0);
v_isShared_3631_ = v_isSharedCheck_3635_;
goto v_resetjp_3629_;
}
v_resetjp_3629_:
{
lean_object* v___x_3633_; 
if (v_isShared_3631_ == 0)
{
v___x_3633_ = v___x_3630_;
goto v_reusejp_3632_;
}
else
{
lean_object* v_reuseFailAlloc_3634_; 
v_reuseFailAlloc_3634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3634_, 0, v_a_3628_);
v___x_3633_ = v_reuseFailAlloc_3634_;
goto v_reusejp_3632_;
}
v_reusejp_3632_:
{
return v___x_3633_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3307_, 2);
goto v___jp_3504_;
}
}
v___jp_3504_:
{
lean_object* v_toCold_3505_; lean_object* v_cancelTk_x3f_3506_; 
v_toCold_3505_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3506_ = lean_ctor_get(v_toCold_3505_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3506_) == 1)
{
lean_object* v_val_3507_; uint8_t v___x_3508_; 
v_val_3507_ = lean_ctor_get(v_cancelTk_x3f_3506_, 0);
v___x_3508_ = l_IO_CancelToken_isSet(v_val_3507_);
if (v___x_3508_ == 0)
{
lean_object* v___x_3509_; 
v___x_3509_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType(v___x_3498_, v___x_3503_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
lean_dec_ref(v___x_3503_);
return v___x_3509_;
}
else
{
lean_object* v___x_3510_; lean_object* v_a_3511_; lean_object* v___x_3513_; uint8_t v_isShared_3514_; uint8_t v_isSharedCheck_3518_; 
lean_dec_ref(v___x_3503_);
lean_dec_ref(v___x_3498_);
v___x_3510_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3511_ = lean_ctor_get(v___x_3510_, 0);
v_isSharedCheck_3518_ = !lean_is_exclusive(v___x_3510_);
if (v_isSharedCheck_3518_ == 0)
{
v___x_3513_ = v___x_3510_;
v_isShared_3514_ = v_isSharedCheck_3518_;
goto v_resetjp_3512_;
}
else
{
lean_inc(v_a_3511_);
lean_dec(v___x_3510_);
v___x_3513_ = lean_box(0);
v_isShared_3514_ = v_isSharedCheck_3518_;
goto v_resetjp_3512_;
}
v_resetjp_3512_:
{
lean_object* v___x_3516_; 
if (v_isShared_3514_ == 0)
{
v___x_3516_ = v___x_3513_;
goto v_reusejp_3515_;
}
else
{
lean_object* v_reuseFailAlloc_3517_; 
v_reuseFailAlloc_3517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3517_, 0, v_a_3511_);
v___x_3516_ = v_reuseFailAlloc_3517_;
goto v_reusejp_3515_;
}
v_reusejp_3515_:
{
return v___x_3516_;
}
}
}
}
else
{
lean_object* v___x_3519_; 
v___x_3519_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferAppType(v___x_3498_, v___x_3503_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
lean_dec_ref(v___x_3503_);
return v___x_3519_;
}
}
}
case 7:
{
uint8_t v_cacheInferType_3636_; 
v_cacheInferType_3636_ = lean_ctor_get_uint8(v_a_3308_, sizeof(void*)*7 + 3);
if (v_cacheInferType_3636_ == 0)
{
goto v___jp_3313_;
}
else
{
uint8_t v___x_3637_; 
v___x_3637_ = l_Lean_Expr_hasMVar(v_e_3307_);
if (v___x_3637_ == 0)
{
lean_object* v___x_3638_; 
lean_inc_ref(v_e_3307_);
v___x_3638_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3307_, v_a_3308_);
if (lean_obj_tag(v___x_3638_) == 0)
{
lean_object* v_a_3639_; lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3744_; 
v_a_3639_ = lean_ctor_get(v___x_3638_, 0);
v_isSharedCheck_3744_ = !lean_is_exclusive(v___x_3638_);
if (v_isSharedCheck_3744_ == 0)
{
v___x_3641_ = v___x_3638_;
v_isShared_3642_ = v_isSharedCheck_3744_;
goto v_resetjp_3640_;
}
else
{
lean_inc(v_a_3639_);
lean_dec(v___x_3638_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3744_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
lean_object* v___x_3698_; lean_object* v_cache_3699_; lean_object* v_inferType_3700_; lean_object* v___x_3701_; 
v___x_3698_ = lean_st_ref_get(v_a_3309_);
v_cache_3699_ = lean_ctor_get(v___x_3698_, 1);
lean_inc_ref(v_cache_3699_);
lean_dec(v___x_3698_);
v_inferType_3700_ = lean_ctor_get(v_cache_3699_, 0);
lean_inc_ref(v_inferType_3700_);
lean_dec_ref(v_cache_3699_);
v___x_3701_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_3700_, v_a_3639_);
if (lean_obj_tag(v___x_3701_) == 1)
{
lean_object* v_val_3702_; lean_object* v_fst_3703_; lean_object* v_snd_3704_; lean_object* v_expr_3705_; uint64_t v_configKey_3706_; lean_object* v_expr_3707_; uint64_t v_configKey_3708_; uint8_t v___x_3709_; 
v_val_3702_ = lean_ctor_get(v___x_3701_, 0);
lean_inc(v_val_3702_);
lean_dec_ref_known(v___x_3701_, 1);
v_fst_3703_ = lean_ctor_get(v_val_3702_, 0);
lean_inc(v_fst_3703_);
v_snd_3704_ = lean_ctor_get(v_val_3702_, 1);
lean_inc(v_snd_3704_);
lean_dec(v_val_3702_);
v_expr_3705_ = lean_ctor_get(v_a_3639_, 0);
v_configKey_3706_ = lean_ctor_get_uint64(v_a_3639_, sizeof(void*)*1);
v_expr_3707_ = lean_ctor_get(v_fst_3703_, 0);
lean_inc_ref(v_expr_3707_);
v_configKey_3708_ = lean_ctor_get_uint64(v_fst_3703_, sizeof(void*)*1);
lean_dec(v_fst_3703_);
v___x_3709_ = lean_uint64_dec_eq(v_configKey_3706_, v_configKey_3708_);
if (v___x_3709_ == 0)
{
lean_dec_ref(v_expr_3707_);
lean_dec(v_snd_3704_);
lean_dec_ref(v_inferType_3700_);
lean_del_object(v___x_3641_);
goto v___jp_3684_;
}
else
{
size_t v___x_3710_; uint8_t v___x_3711_; 
v___x_3710_ = ((size_t)64ULL);
v___x_3711_ = lean_expr_equal_budgeted(v_expr_3705_, v_expr_3707_, v___x_3710_);
lean_dec_ref(v_expr_3707_);
switch(v___x_3711_)
{
case 0:
{
lean_dec(v_snd_3704_);
lean_dec_ref(v_inferType_3700_);
lean_del_object(v___x_3641_);
goto v___jp_3684_;
}
case 1:
{
lean_object* v___x_3713_; 
lean_dec_ref(v_inferType_3700_);
lean_dec(v_a_3639_);
lean_dec_ref_known(v_e_3307_, 3);
if (v_isShared_3642_ == 0)
{
lean_ctor_set(v___x_3641_, 0, v_snd_3704_);
v___x_3713_ = v___x_3641_;
goto v_reusejp_3712_;
}
else
{
lean_object* v_reuseFailAlloc_3714_; 
v_reuseFailAlloc_3714_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3714_, 0, v_snd_3704_);
v___x_3713_ = v_reuseFailAlloc_3714_;
goto v_reusejp_3712_;
}
v_reusejp_3712_:
{
return v___x_3713_;
}
}
default: 
{
lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v_cache_3717_; lean_object* v_mctx_3718_; lean_object* v_zetaDeltaFVarIds_3719_; lean_object* v_postponed_3720_; lean_object* v_diag_3721_; lean_object* v___x_3723_; uint8_t v_isShared_3724_; uint8_t v_isSharedCheck_3743_; 
lean_dec(v_snd_3704_);
lean_del_object(v___x_3641_);
v___x_3715_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_3700_, v_a_3639_);
v___x_3716_ = lean_st_ref_take(v_a_3309_);
v_cache_3717_ = lean_ctor_get(v___x_3716_, 1);
v_mctx_3718_ = lean_ctor_get(v___x_3716_, 0);
v_zetaDeltaFVarIds_3719_ = lean_ctor_get(v___x_3716_, 2);
v_postponed_3720_ = lean_ctor_get(v___x_3716_, 3);
v_diag_3721_ = lean_ctor_get(v___x_3716_, 4);
v_isSharedCheck_3743_ = !lean_is_exclusive(v___x_3716_);
if (v_isSharedCheck_3743_ == 0)
{
v___x_3723_ = v___x_3716_;
v_isShared_3724_ = v_isSharedCheck_3743_;
goto v_resetjp_3722_;
}
else
{
lean_inc(v_diag_3721_);
lean_inc(v_postponed_3720_);
lean_inc(v_zetaDeltaFVarIds_3719_);
lean_inc(v_cache_3717_);
lean_inc(v_mctx_3718_);
lean_dec(v___x_3716_);
v___x_3723_ = lean_box(0);
v_isShared_3724_ = v_isSharedCheck_3743_;
goto v_resetjp_3722_;
}
v_resetjp_3722_:
{
lean_object* v_funInfo_3725_; lean_object* v_synthInstance_3726_; lean_object* v_whnf_3727_; lean_object* v_defEqTrans_3728_; lean_object* v_defEqPerm_3729_; lean_object* v_unfold_3730_; lean_object* v___x_3732_; uint8_t v_isShared_3733_; uint8_t v_isSharedCheck_3741_; 
v_funInfo_3725_ = lean_ctor_get(v_cache_3717_, 1);
v_synthInstance_3726_ = lean_ctor_get(v_cache_3717_, 2);
v_whnf_3727_ = lean_ctor_get(v_cache_3717_, 3);
v_defEqTrans_3728_ = lean_ctor_get(v_cache_3717_, 4);
v_defEqPerm_3729_ = lean_ctor_get(v_cache_3717_, 5);
v_unfold_3730_ = lean_ctor_get(v_cache_3717_, 6);
v_isSharedCheck_3741_ = !lean_is_exclusive(v_cache_3717_);
if (v_isSharedCheck_3741_ == 0)
{
lean_object* v_unused_3742_; 
v_unused_3742_ = lean_ctor_get(v_cache_3717_, 0);
lean_dec(v_unused_3742_);
v___x_3732_ = v_cache_3717_;
v_isShared_3733_ = v_isSharedCheck_3741_;
goto v_resetjp_3731_;
}
else
{
lean_inc(v_unfold_3730_);
lean_inc(v_defEqPerm_3729_);
lean_inc(v_defEqTrans_3728_);
lean_inc(v_whnf_3727_);
lean_inc(v_synthInstance_3726_);
lean_inc(v_funInfo_3725_);
lean_dec(v_cache_3717_);
v___x_3732_ = lean_box(0);
v_isShared_3733_ = v_isSharedCheck_3741_;
goto v_resetjp_3731_;
}
v_resetjp_3731_:
{
lean_object* v___x_3735_; 
if (v_isShared_3733_ == 0)
{
lean_ctor_set(v___x_3732_, 0, v___x_3715_);
v___x_3735_ = v___x_3732_;
goto v_reusejp_3734_;
}
else
{
lean_object* v_reuseFailAlloc_3740_; 
v_reuseFailAlloc_3740_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3740_, 0, v___x_3715_);
lean_ctor_set(v_reuseFailAlloc_3740_, 1, v_funInfo_3725_);
lean_ctor_set(v_reuseFailAlloc_3740_, 2, v_synthInstance_3726_);
lean_ctor_set(v_reuseFailAlloc_3740_, 3, v_whnf_3727_);
lean_ctor_set(v_reuseFailAlloc_3740_, 4, v_defEqTrans_3728_);
lean_ctor_set(v_reuseFailAlloc_3740_, 5, v_defEqPerm_3729_);
lean_ctor_set(v_reuseFailAlloc_3740_, 6, v_unfold_3730_);
v___x_3735_ = v_reuseFailAlloc_3740_;
goto v_reusejp_3734_;
}
v_reusejp_3734_:
{
lean_object* v___x_3737_; 
if (v_isShared_3724_ == 0)
{
lean_ctor_set(v___x_3723_, 1, v___x_3735_);
v___x_3737_ = v___x_3723_;
goto v_reusejp_3736_;
}
else
{
lean_object* v_reuseFailAlloc_3739_; 
v_reuseFailAlloc_3739_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3739_, 0, v_mctx_3718_);
lean_ctor_set(v_reuseFailAlloc_3739_, 1, v___x_3735_);
lean_ctor_set(v_reuseFailAlloc_3739_, 2, v_zetaDeltaFVarIds_3719_);
lean_ctor_set(v_reuseFailAlloc_3739_, 3, v_postponed_3720_);
lean_ctor_set(v_reuseFailAlloc_3739_, 4, v_diag_3721_);
v___x_3737_ = v_reuseFailAlloc_3739_;
goto v_reusejp_3736_;
}
v_reusejp_3736_:
{
lean_object* v___x_3738_; 
v___x_3738_ = lean_st_ref_put(v_a_3309_, v___x_3737_);
goto v___jp_3684_;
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
lean_dec(v___x_3701_);
lean_dec_ref(v_inferType_3700_);
lean_del_object(v___x_3641_);
goto v___jp_3684_;
}
v___jp_3643_:
{
lean_object* v___x_3644_; 
v___x_3644_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(v_e_3307_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
if (lean_obj_tag(v___x_3644_) == 0)
{
lean_object* v_a_3645_; uint8_t v___x_3646_; 
v_a_3645_ = lean_ctor_get(v___x_3644_, 0);
v___x_3646_ = l_Lean_Expr_hasMVar(v_a_3645_);
if (v___x_3646_ == 0)
{
lean_object* v___x_3648_; uint8_t v_isShared_3649_; uint8_t v_isSharedCheck_3682_; 
lean_inc(v_a_3645_);
v_isSharedCheck_3682_ = !lean_is_exclusive(v___x_3644_);
if (v_isSharedCheck_3682_ == 0)
{
lean_object* v_unused_3683_; 
v_unused_3683_ = lean_ctor_get(v___x_3644_, 0);
lean_dec(v_unused_3683_);
v___x_3648_ = v___x_3644_;
v_isShared_3649_ = v_isSharedCheck_3682_;
goto v_resetjp_3647_;
}
else
{
lean_dec(v___x_3644_);
v___x_3648_ = lean_box(0);
v_isShared_3649_ = v_isSharedCheck_3682_;
goto v_resetjp_3647_;
}
v_resetjp_3647_:
{
lean_object* v___x_3650_; lean_object* v_cache_3651_; lean_object* v_mctx_3652_; lean_object* v_zetaDeltaFVarIds_3653_; lean_object* v_postponed_3654_; lean_object* v_diag_3655_; lean_object* v___x_3657_; uint8_t v_isShared_3658_; uint8_t v_isSharedCheck_3681_; 
v___x_3650_ = lean_st_ref_take(v_a_3309_);
v_cache_3651_ = lean_ctor_get(v___x_3650_, 1);
v_mctx_3652_ = lean_ctor_get(v___x_3650_, 0);
v_zetaDeltaFVarIds_3653_ = lean_ctor_get(v___x_3650_, 2);
v_postponed_3654_ = lean_ctor_get(v___x_3650_, 3);
v_diag_3655_ = lean_ctor_get(v___x_3650_, 4);
v_isSharedCheck_3681_ = !lean_is_exclusive(v___x_3650_);
if (v_isSharedCheck_3681_ == 0)
{
v___x_3657_ = v___x_3650_;
v_isShared_3658_ = v_isSharedCheck_3681_;
goto v_resetjp_3656_;
}
else
{
lean_inc(v_diag_3655_);
lean_inc(v_postponed_3654_);
lean_inc(v_zetaDeltaFVarIds_3653_);
lean_inc(v_cache_3651_);
lean_inc(v_mctx_3652_);
lean_dec(v___x_3650_);
v___x_3657_ = lean_box(0);
v_isShared_3658_ = v_isSharedCheck_3681_;
goto v_resetjp_3656_;
}
v_resetjp_3656_:
{
lean_object* v_inferType_3659_; lean_object* v_funInfo_3660_; lean_object* v_synthInstance_3661_; lean_object* v_whnf_3662_; lean_object* v_defEqTrans_3663_; lean_object* v_defEqPerm_3664_; lean_object* v_unfold_3665_; lean_object* v___x_3667_; uint8_t v_isShared_3668_; uint8_t v_isSharedCheck_3680_; 
v_inferType_3659_ = lean_ctor_get(v_cache_3651_, 0);
v_funInfo_3660_ = lean_ctor_get(v_cache_3651_, 1);
v_synthInstance_3661_ = lean_ctor_get(v_cache_3651_, 2);
v_whnf_3662_ = lean_ctor_get(v_cache_3651_, 3);
v_defEqTrans_3663_ = lean_ctor_get(v_cache_3651_, 4);
v_defEqPerm_3664_ = lean_ctor_get(v_cache_3651_, 5);
v_unfold_3665_ = lean_ctor_get(v_cache_3651_, 6);
v_isSharedCheck_3680_ = !lean_is_exclusive(v_cache_3651_);
if (v_isSharedCheck_3680_ == 0)
{
v___x_3667_ = v_cache_3651_;
v_isShared_3668_ = v_isSharedCheck_3680_;
goto v_resetjp_3666_;
}
else
{
lean_inc(v_unfold_3665_);
lean_inc(v_defEqPerm_3664_);
lean_inc(v_defEqTrans_3663_);
lean_inc(v_whnf_3662_);
lean_inc(v_synthInstance_3661_);
lean_inc(v_funInfo_3660_);
lean_inc(v_inferType_3659_);
lean_dec(v_cache_3651_);
v___x_3667_ = lean_box(0);
v_isShared_3668_ = v_isSharedCheck_3680_;
goto v_resetjp_3666_;
}
v_resetjp_3666_:
{
lean_object* v___x_3669_; lean_object* v___x_3671_; 
lean_inc(v_a_3645_);
v___x_3669_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_3659_, v_a_3639_, v_a_3645_);
if (v_isShared_3668_ == 0)
{
lean_ctor_set(v___x_3667_, 0, v___x_3669_);
v___x_3671_ = v___x_3667_;
goto v_reusejp_3670_;
}
else
{
lean_object* v_reuseFailAlloc_3679_; 
v_reuseFailAlloc_3679_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3679_, 0, v___x_3669_);
lean_ctor_set(v_reuseFailAlloc_3679_, 1, v_funInfo_3660_);
lean_ctor_set(v_reuseFailAlloc_3679_, 2, v_synthInstance_3661_);
lean_ctor_set(v_reuseFailAlloc_3679_, 3, v_whnf_3662_);
lean_ctor_set(v_reuseFailAlloc_3679_, 4, v_defEqTrans_3663_);
lean_ctor_set(v_reuseFailAlloc_3679_, 5, v_defEqPerm_3664_);
lean_ctor_set(v_reuseFailAlloc_3679_, 6, v_unfold_3665_);
v___x_3671_ = v_reuseFailAlloc_3679_;
goto v_reusejp_3670_;
}
v_reusejp_3670_:
{
lean_object* v___x_3673_; 
if (v_isShared_3658_ == 0)
{
lean_ctor_set(v___x_3657_, 1, v___x_3671_);
v___x_3673_ = v___x_3657_;
goto v_reusejp_3672_;
}
else
{
lean_object* v_reuseFailAlloc_3678_; 
v_reuseFailAlloc_3678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3678_, 0, v_mctx_3652_);
lean_ctor_set(v_reuseFailAlloc_3678_, 1, v___x_3671_);
lean_ctor_set(v_reuseFailAlloc_3678_, 2, v_zetaDeltaFVarIds_3653_);
lean_ctor_set(v_reuseFailAlloc_3678_, 3, v_postponed_3654_);
lean_ctor_set(v_reuseFailAlloc_3678_, 4, v_diag_3655_);
v___x_3673_ = v_reuseFailAlloc_3678_;
goto v_reusejp_3672_;
}
v_reusejp_3672_:
{
lean_object* v___x_3674_; lean_object* v___x_3676_; 
v___x_3674_ = lean_st_ref_put(v_a_3309_, v___x_3673_);
if (v_isShared_3649_ == 0)
{
v___x_3676_ = v___x_3648_;
goto v_reusejp_3675_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v_a_3645_);
v___x_3676_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3675_;
}
v_reusejp_3675_:
{
return v___x_3676_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_3639_);
return v___x_3644_;
}
}
else
{
lean_dec(v_a_3639_);
return v___x_3644_;
}
}
v___jp_3684_:
{
lean_object* v_toCold_3685_; lean_object* v_cancelTk_x3f_3686_; 
v_toCold_3685_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3686_ = lean_ctor_get(v_toCold_3685_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3686_) == 1)
{
lean_object* v_val_3687_; uint8_t v___x_3688_; 
v_val_3687_ = lean_ctor_get(v_cancelTk_x3f_3686_, 0);
v___x_3688_ = l_IO_CancelToken_isSet(v_val_3687_);
if (v___x_3688_ == 0)
{
goto v___jp_3643_;
}
else
{
lean_object* v___x_3689_; lean_object* v_a_3690_; lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3697_; 
lean_dec(v_a_3639_);
lean_dec_ref_known(v_e_3307_, 3);
v___x_3689_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3690_ = lean_ctor_get(v___x_3689_, 0);
v_isSharedCheck_3697_ = !lean_is_exclusive(v___x_3689_);
if (v_isSharedCheck_3697_ == 0)
{
v___x_3692_ = v___x_3689_;
v_isShared_3693_ = v_isSharedCheck_3697_;
goto v_resetjp_3691_;
}
else
{
lean_inc(v_a_3690_);
lean_dec(v___x_3689_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3697_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v___x_3695_; 
if (v_isShared_3693_ == 0)
{
v___x_3695_ = v___x_3692_;
goto v_reusejp_3694_;
}
else
{
lean_object* v_reuseFailAlloc_3696_; 
v_reuseFailAlloc_3696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3696_, 0, v_a_3690_);
v___x_3695_ = v_reuseFailAlloc_3696_;
goto v_reusejp_3694_;
}
v_reusejp_3694_:
{
return v___x_3695_;
}
}
}
}
else
{
goto v___jp_3643_;
}
}
}
}
else
{
lean_object* v_a_3745_; lean_object* v___x_3747_; uint8_t v_isShared_3748_; uint8_t v_isSharedCheck_3752_; 
lean_dec_ref_known(v_e_3307_, 3);
v_a_3745_ = lean_ctor_get(v___x_3638_, 0);
v_isSharedCheck_3752_ = !lean_is_exclusive(v___x_3638_);
if (v_isSharedCheck_3752_ == 0)
{
v___x_3747_ = v___x_3638_;
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
else
{
lean_inc(v_a_3745_);
lean_dec(v___x_3638_);
v___x_3747_ = lean_box(0);
v_isShared_3748_ = v_isSharedCheck_3752_;
goto v_resetjp_3746_;
}
v_resetjp_3746_:
{
lean_object* v___x_3750_; 
if (v_isShared_3748_ == 0)
{
v___x_3750_ = v___x_3747_;
goto v_reusejp_3749_;
}
else
{
lean_object* v_reuseFailAlloc_3751_; 
v_reuseFailAlloc_3751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3751_, 0, v_a_3745_);
v___x_3750_ = v_reuseFailAlloc_3751_;
goto v_reusejp_3749_;
}
v_reusejp_3749_:
{
return v___x_3750_;
}
}
}
}
else
{
goto v___jp_3313_;
}
}
}
case 9:
{
lean_object* v_a_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; 
v_a_3753_ = lean_ctor_get(v_e_3307_, 0);
lean_inc_ref(v_a_3753_);
lean_dec_ref_known(v_e_3307_, 1);
v___x_3754_ = l_Lean_Literal_type(v_a_3753_);
lean_dec_ref(v_a_3753_);
v___x_3755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3755_, 0, v___x_3754_);
return v___x_3755_;
}
case 10:
{
lean_object* v_expr_3756_; 
v_expr_3756_ = lean_ctor_get(v_e_3307_, 1);
lean_inc_ref(v_expr_3756_);
lean_dec_ref_known(v_e_3307_, 2);
v_e_3307_ = v_expr_3756_;
goto _start;
}
case 11:
{
lean_object* v_typeName_3758_; lean_object* v_idx_3759_; lean_object* v_struct_3760_; uint8_t v_cacheInferType_3777_; 
v_typeName_3758_ = lean_ctor_get(v_e_3307_, 0);
lean_inc(v_typeName_3758_);
v_idx_3759_ = lean_ctor_get(v_e_3307_, 1);
lean_inc(v_idx_3759_);
v_struct_3760_ = lean_ctor_get(v_e_3307_, 2);
lean_inc_ref(v_struct_3760_);
v_cacheInferType_3777_ = lean_ctor_get_uint8(v_a_3308_, sizeof(void*)*7 + 3);
if (v_cacheInferType_3777_ == 0)
{
lean_dec_ref_known(v_e_3307_, 3);
goto v___jp_3761_;
}
else
{
uint8_t v___x_3778_; 
v___x_3778_ = l_Lean_Expr_hasMVar(v_e_3307_);
if (v___x_3778_ == 0)
{
lean_object* v___x_3779_; 
v___x_3779_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3307_, v_a_3308_);
if (lean_obj_tag(v___x_3779_) == 0)
{
lean_object* v_a_3780_; lean_object* v___x_3782_; uint8_t v_isShared_3783_; uint8_t v_isSharedCheck_3885_; 
v_a_3780_ = lean_ctor_get(v___x_3779_, 0);
v_isSharedCheck_3885_ = !lean_is_exclusive(v___x_3779_);
if (v_isSharedCheck_3885_ == 0)
{
v___x_3782_ = v___x_3779_;
v_isShared_3783_ = v_isSharedCheck_3885_;
goto v_resetjp_3781_;
}
else
{
lean_inc(v_a_3780_);
lean_dec(v___x_3779_);
v___x_3782_ = lean_box(0);
v_isShared_3783_ = v_isSharedCheck_3885_;
goto v_resetjp_3781_;
}
v_resetjp_3781_:
{
lean_object* v___x_3839_; lean_object* v_cache_3840_; lean_object* v_inferType_3841_; lean_object* v___x_3842_; 
v___x_3839_ = lean_st_ref_get(v_a_3309_);
v_cache_3840_ = lean_ctor_get(v___x_3839_, 1);
lean_inc_ref(v_cache_3840_);
lean_dec(v___x_3839_);
v_inferType_3841_ = lean_ctor_get(v_cache_3840_, 0);
lean_inc_ref(v_inferType_3841_);
lean_dec_ref(v_cache_3840_);
v___x_3842_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_3841_, v_a_3780_);
if (lean_obj_tag(v___x_3842_) == 1)
{
lean_object* v_val_3843_; lean_object* v_fst_3844_; lean_object* v_snd_3845_; lean_object* v_expr_3846_; uint64_t v_configKey_3847_; lean_object* v_expr_3848_; uint64_t v_configKey_3849_; uint8_t v___x_3850_; 
v_val_3843_ = lean_ctor_get(v___x_3842_, 0);
lean_inc(v_val_3843_);
lean_dec_ref_known(v___x_3842_, 1);
v_fst_3844_ = lean_ctor_get(v_val_3843_, 0);
lean_inc(v_fst_3844_);
v_snd_3845_ = lean_ctor_get(v_val_3843_, 1);
lean_inc(v_snd_3845_);
lean_dec(v_val_3843_);
v_expr_3846_ = lean_ctor_get(v_a_3780_, 0);
v_configKey_3847_ = lean_ctor_get_uint64(v_a_3780_, sizeof(void*)*1);
v_expr_3848_ = lean_ctor_get(v_fst_3844_, 0);
lean_inc_ref(v_expr_3848_);
v_configKey_3849_ = lean_ctor_get_uint64(v_fst_3844_, sizeof(void*)*1);
lean_dec(v_fst_3844_);
v___x_3850_ = lean_uint64_dec_eq(v_configKey_3847_, v_configKey_3849_);
if (v___x_3850_ == 0)
{
lean_dec_ref(v_expr_3848_);
lean_dec(v_snd_3845_);
lean_dec_ref(v_inferType_3841_);
lean_del_object(v___x_3782_);
goto v___jp_3825_;
}
else
{
size_t v___x_3851_; uint8_t v___x_3852_; 
v___x_3851_ = ((size_t)64ULL);
v___x_3852_ = lean_expr_equal_budgeted(v_expr_3846_, v_expr_3848_, v___x_3851_);
lean_dec_ref(v_expr_3848_);
switch(v___x_3852_)
{
case 0:
{
lean_dec(v_snd_3845_);
lean_dec_ref(v_inferType_3841_);
lean_del_object(v___x_3782_);
goto v___jp_3825_;
}
case 1:
{
lean_object* v___x_3854_; 
lean_dec_ref(v_inferType_3841_);
lean_dec(v_a_3780_);
lean_dec_ref(v_struct_3760_);
lean_dec(v_idx_3759_);
lean_dec(v_typeName_3758_);
if (v_isShared_3783_ == 0)
{
lean_ctor_set(v___x_3782_, 0, v_snd_3845_);
v___x_3854_ = v___x_3782_;
goto v_reusejp_3853_;
}
else
{
lean_object* v_reuseFailAlloc_3855_; 
v_reuseFailAlloc_3855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3855_, 0, v_snd_3845_);
v___x_3854_ = v_reuseFailAlloc_3855_;
goto v_reusejp_3853_;
}
v_reusejp_3853_:
{
return v___x_3854_;
}
}
default: 
{
lean_object* v___x_3856_; lean_object* v___x_3857_; lean_object* v_cache_3858_; lean_object* v_mctx_3859_; lean_object* v_zetaDeltaFVarIds_3860_; lean_object* v_postponed_3861_; lean_object* v_diag_3862_; lean_object* v___x_3864_; uint8_t v_isShared_3865_; uint8_t v_isSharedCheck_3884_; 
lean_dec(v_snd_3845_);
lean_del_object(v___x_3782_);
v___x_3856_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_3841_, v_a_3780_);
v___x_3857_ = lean_st_ref_take(v_a_3309_);
v_cache_3858_ = lean_ctor_get(v___x_3857_, 1);
v_mctx_3859_ = lean_ctor_get(v___x_3857_, 0);
v_zetaDeltaFVarIds_3860_ = lean_ctor_get(v___x_3857_, 2);
v_postponed_3861_ = lean_ctor_get(v___x_3857_, 3);
v_diag_3862_ = lean_ctor_get(v___x_3857_, 4);
v_isSharedCheck_3884_ = !lean_is_exclusive(v___x_3857_);
if (v_isSharedCheck_3884_ == 0)
{
v___x_3864_ = v___x_3857_;
v_isShared_3865_ = v_isSharedCheck_3884_;
goto v_resetjp_3863_;
}
else
{
lean_inc(v_diag_3862_);
lean_inc(v_postponed_3861_);
lean_inc(v_zetaDeltaFVarIds_3860_);
lean_inc(v_cache_3858_);
lean_inc(v_mctx_3859_);
lean_dec(v___x_3857_);
v___x_3864_ = lean_box(0);
v_isShared_3865_ = v_isSharedCheck_3884_;
goto v_resetjp_3863_;
}
v_resetjp_3863_:
{
lean_object* v_funInfo_3866_; lean_object* v_synthInstance_3867_; lean_object* v_whnf_3868_; lean_object* v_defEqTrans_3869_; lean_object* v_defEqPerm_3870_; lean_object* v_unfold_3871_; lean_object* v___x_3873_; uint8_t v_isShared_3874_; uint8_t v_isSharedCheck_3882_; 
v_funInfo_3866_ = lean_ctor_get(v_cache_3858_, 1);
v_synthInstance_3867_ = lean_ctor_get(v_cache_3858_, 2);
v_whnf_3868_ = lean_ctor_get(v_cache_3858_, 3);
v_defEqTrans_3869_ = lean_ctor_get(v_cache_3858_, 4);
v_defEqPerm_3870_ = lean_ctor_get(v_cache_3858_, 5);
v_unfold_3871_ = lean_ctor_get(v_cache_3858_, 6);
v_isSharedCheck_3882_ = !lean_is_exclusive(v_cache_3858_);
if (v_isSharedCheck_3882_ == 0)
{
lean_object* v_unused_3883_; 
v_unused_3883_ = lean_ctor_get(v_cache_3858_, 0);
lean_dec(v_unused_3883_);
v___x_3873_ = v_cache_3858_;
v_isShared_3874_ = v_isSharedCheck_3882_;
goto v_resetjp_3872_;
}
else
{
lean_inc(v_unfold_3871_);
lean_inc(v_defEqPerm_3870_);
lean_inc(v_defEqTrans_3869_);
lean_inc(v_whnf_3868_);
lean_inc(v_synthInstance_3867_);
lean_inc(v_funInfo_3866_);
lean_dec(v_cache_3858_);
v___x_3873_ = lean_box(0);
v_isShared_3874_ = v_isSharedCheck_3882_;
goto v_resetjp_3872_;
}
v_resetjp_3872_:
{
lean_object* v___x_3876_; 
if (v_isShared_3874_ == 0)
{
lean_ctor_set(v___x_3873_, 0, v___x_3856_);
v___x_3876_ = v___x_3873_;
goto v_reusejp_3875_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v___x_3856_);
lean_ctor_set(v_reuseFailAlloc_3881_, 1, v_funInfo_3866_);
lean_ctor_set(v_reuseFailAlloc_3881_, 2, v_synthInstance_3867_);
lean_ctor_set(v_reuseFailAlloc_3881_, 3, v_whnf_3868_);
lean_ctor_set(v_reuseFailAlloc_3881_, 4, v_defEqTrans_3869_);
lean_ctor_set(v_reuseFailAlloc_3881_, 5, v_defEqPerm_3870_);
lean_ctor_set(v_reuseFailAlloc_3881_, 6, v_unfold_3871_);
v___x_3876_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3875_;
}
v_reusejp_3875_:
{
lean_object* v___x_3878_; 
if (v_isShared_3865_ == 0)
{
lean_ctor_set(v___x_3864_, 1, v___x_3876_);
v___x_3878_ = v___x_3864_;
goto v_reusejp_3877_;
}
else
{
lean_object* v_reuseFailAlloc_3880_; 
v_reuseFailAlloc_3880_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3880_, 0, v_mctx_3859_);
lean_ctor_set(v_reuseFailAlloc_3880_, 1, v___x_3876_);
lean_ctor_set(v_reuseFailAlloc_3880_, 2, v_zetaDeltaFVarIds_3860_);
lean_ctor_set(v_reuseFailAlloc_3880_, 3, v_postponed_3861_);
lean_ctor_set(v_reuseFailAlloc_3880_, 4, v_diag_3862_);
v___x_3878_ = v_reuseFailAlloc_3880_;
goto v_reusejp_3877_;
}
v_reusejp_3877_:
{
lean_object* v___x_3879_; 
v___x_3879_ = lean_st_ref_put(v_a_3309_, v___x_3878_);
goto v___jp_3825_;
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
lean_dec(v___x_3842_);
lean_dec_ref(v_inferType_3841_);
lean_del_object(v___x_3782_);
goto v___jp_3825_;
}
v___jp_3784_:
{
lean_object* v___x_3785_; 
v___x_3785_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType(v_typeName_3758_, v_idx_3759_, v_struct_3760_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
if (lean_obj_tag(v___x_3785_) == 0)
{
lean_object* v_a_3786_; uint8_t v___x_3787_; 
v_a_3786_ = lean_ctor_get(v___x_3785_, 0);
v___x_3787_ = l_Lean_Expr_hasMVar(v_a_3786_);
if (v___x_3787_ == 0)
{
lean_object* v___x_3789_; uint8_t v_isShared_3790_; uint8_t v_isSharedCheck_3823_; 
lean_inc(v_a_3786_);
v_isSharedCheck_3823_ = !lean_is_exclusive(v___x_3785_);
if (v_isSharedCheck_3823_ == 0)
{
lean_object* v_unused_3824_; 
v_unused_3824_ = lean_ctor_get(v___x_3785_, 0);
lean_dec(v_unused_3824_);
v___x_3789_ = v___x_3785_;
v_isShared_3790_ = v_isSharedCheck_3823_;
goto v_resetjp_3788_;
}
else
{
lean_dec(v___x_3785_);
v___x_3789_ = lean_box(0);
v_isShared_3790_ = v_isSharedCheck_3823_;
goto v_resetjp_3788_;
}
v_resetjp_3788_:
{
lean_object* v___x_3791_; lean_object* v_cache_3792_; lean_object* v_mctx_3793_; lean_object* v_zetaDeltaFVarIds_3794_; lean_object* v_postponed_3795_; lean_object* v_diag_3796_; lean_object* v___x_3798_; uint8_t v_isShared_3799_; uint8_t v_isSharedCheck_3822_; 
v___x_3791_ = lean_st_ref_take(v_a_3309_);
v_cache_3792_ = lean_ctor_get(v___x_3791_, 1);
v_mctx_3793_ = lean_ctor_get(v___x_3791_, 0);
v_zetaDeltaFVarIds_3794_ = lean_ctor_get(v___x_3791_, 2);
v_postponed_3795_ = lean_ctor_get(v___x_3791_, 3);
v_diag_3796_ = lean_ctor_get(v___x_3791_, 4);
v_isSharedCheck_3822_ = !lean_is_exclusive(v___x_3791_);
if (v_isSharedCheck_3822_ == 0)
{
v___x_3798_ = v___x_3791_;
v_isShared_3799_ = v_isSharedCheck_3822_;
goto v_resetjp_3797_;
}
else
{
lean_inc(v_diag_3796_);
lean_inc(v_postponed_3795_);
lean_inc(v_zetaDeltaFVarIds_3794_);
lean_inc(v_cache_3792_);
lean_inc(v_mctx_3793_);
lean_dec(v___x_3791_);
v___x_3798_ = lean_box(0);
v_isShared_3799_ = v_isSharedCheck_3822_;
goto v_resetjp_3797_;
}
v_resetjp_3797_:
{
lean_object* v_inferType_3800_; lean_object* v_funInfo_3801_; lean_object* v_synthInstance_3802_; lean_object* v_whnf_3803_; lean_object* v_defEqTrans_3804_; lean_object* v_defEqPerm_3805_; lean_object* v_unfold_3806_; lean_object* v___x_3808_; uint8_t v_isShared_3809_; uint8_t v_isSharedCheck_3821_; 
v_inferType_3800_ = lean_ctor_get(v_cache_3792_, 0);
v_funInfo_3801_ = lean_ctor_get(v_cache_3792_, 1);
v_synthInstance_3802_ = lean_ctor_get(v_cache_3792_, 2);
v_whnf_3803_ = lean_ctor_get(v_cache_3792_, 3);
v_defEqTrans_3804_ = lean_ctor_get(v_cache_3792_, 4);
v_defEqPerm_3805_ = lean_ctor_get(v_cache_3792_, 5);
v_unfold_3806_ = lean_ctor_get(v_cache_3792_, 6);
v_isSharedCheck_3821_ = !lean_is_exclusive(v_cache_3792_);
if (v_isSharedCheck_3821_ == 0)
{
v___x_3808_ = v_cache_3792_;
v_isShared_3809_ = v_isSharedCheck_3821_;
goto v_resetjp_3807_;
}
else
{
lean_inc(v_unfold_3806_);
lean_inc(v_defEqPerm_3805_);
lean_inc(v_defEqTrans_3804_);
lean_inc(v_whnf_3803_);
lean_inc(v_synthInstance_3802_);
lean_inc(v_funInfo_3801_);
lean_inc(v_inferType_3800_);
lean_dec(v_cache_3792_);
v___x_3808_ = lean_box(0);
v_isShared_3809_ = v_isSharedCheck_3821_;
goto v_resetjp_3807_;
}
v_resetjp_3807_:
{
lean_object* v___x_3810_; lean_object* v___x_3812_; 
lean_inc(v_a_3786_);
v___x_3810_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_3800_, v_a_3780_, v_a_3786_);
if (v_isShared_3809_ == 0)
{
lean_ctor_set(v___x_3808_, 0, v___x_3810_);
v___x_3812_ = v___x_3808_;
goto v_reusejp_3811_;
}
else
{
lean_object* v_reuseFailAlloc_3820_; 
v_reuseFailAlloc_3820_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3820_, 0, v___x_3810_);
lean_ctor_set(v_reuseFailAlloc_3820_, 1, v_funInfo_3801_);
lean_ctor_set(v_reuseFailAlloc_3820_, 2, v_synthInstance_3802_);
lean_ctor_set(v_reuseFailAlloc_3820_, 3, v_whnf_3803_);
lean_ctor_set(v_reuseFailAlloc_3820_, 4, v_defEqTrans_3804_);
lean_ctor_set(v_reuseFailAlloc_3820_, 5, v_defEqPerm_3805_);
lean_ctor_set(v_reuseFailAlloc_3820_, 6, v_unfold_3806_);
v___x_3812_ = v_reuseFailAlloc_3820_;
goto v_reusejp_3811_;
}
v_reusejp_3811_:
{
lean_object* v___x_3814_; 
if (v_isShared_3799_ == 0)
{
lean_ctor_set(v___x_3798_, 1, v___x_3812_);
v___x_3814_ = v___x_3798_;
goto v_reusejp_3813_;
}
else
{
lean_object* v_reuseFailAlloc_3819_; 
v_reuseFailAlloc_3819_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3819_, 0, v_mctx_3793_);
lean_ctor_set(v_reuseFailAlloc_3819_, 1, v___x_3812_);
lean_ctor_set(v_reuseFailAlloc_3819_, 2, v_zetaDeltaFVarIds_3794_);
lean_ctor_set(v_reuseFailAlloc_3819_, 3, v_postponed_3795_);
lean_ctor_set(v_reuseFailAlloc_3819_, 4, v_diag_3796_);
v___x_3814_ = v_reuseFailAlloc_3819_;
goto v_reusejp_3813_;
}
v_reusejp_3813_:
{
lean_object* v___x_3815_; lean_object* v___x_3817_; 
v___x_3815_ = lean_st_ref_put(v_a_3309_, v___x_3814_);
if (v_isShared_3790_ == 0)
{
v___x_3817_ = v___x_3789_;
goto v_reusejp_3816_;
}
else
{
lean_object* v_reuseFailAlloc_3818_; 
v_reuseFailAlloc_3818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3818_, 0, v_a_3786_);
v___x_3817_ = v_reuseFailAlloc_3818_;
goto v_reusejp_3816_;
}
v_reusejp_3816_:
{
return v___x_3817_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_3780_);
return v___x_3785_;
}
}
else
{
lean_dec(v_a_3780_);
return v___x_3785_;
}
}
v___jp_3825_:
{
lean_object* v_toCold_3826_; lean_object* v_cancelTk_x3f_3827_; 
v_toCold_3826_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3827_ = lean_ctor_get(v_toCold_3826_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3827_) == 1)
{
lean_object* v_val_3828_; uint8_t v___x_3829_; 
v_val_3828_ = lean_ctor_get(v_cancelTk_x3f_3827_, 0);
v___x_3829_ = l_IO_CancelToken_isSet(v_val_3828_);
if (v___x_3829_ == 0)
{
goto v___jp_3784_;
}
else
{
lean_object* v___x_3830_; lean_object* v_a_3831_; lean_object* v___x_3833_; uint8_t v_isShared_3834_; uint8_t v_isSharedCheck_3838_; 
lean_dec(v_a_3780_);
lean_dec_ref(v_struct_3760_);
lean_dec(v_idx_3759_);
lean_dec(v_typeName_3758_);
v___x_3830_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3831_ = lean_ctor_get(v___x_3830_, 0);
v_isSharedCheck_3838_ = !lean_is_exclusive(v___x_3830_);
if (v_isSharedCheck_3838_ == 0)
{
v___x_3833_ = v___x_3830_;
v_isShared_3834_ = v_isSharedCheck_3838_;
goto v_resetjp_3832_;
}
else
{
lean_inc(v_a_3831_);
lean_dec(v___x_3830_);
v___x_3833_ = lean_box(0);
v_isShared_3834_ = v_isSharedCheck_3838_;
goto v_resetjp_3832_;
}
v_resetjp_3832_:
{
lean_object* v___x_3836_; 
if (v_isShared_3834_ == 0)
{
v___x_3836_ = v___x_3833_;
goto v_reusejp_3835_;
}
else
{
lean_object* v_reuseFailAlloc_3837_; 
v_reuseFailAlloc_3837_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3837_, 0, v_a_3831_);
v___x_3836_ = v_reuseFailAlloc_3837_;
goto v_reusejp_3835_;
}
v_reusejp_3835_:
{
return v___x_3836_;
}
}
}
}
else
{
goto v___jp_3784_;
}
}
}
}
else
{
lean_object* v_a_3886_; lean_object* v___x_3888_; uint8_t v_isShared_3889_; uint8_t v_isSharedCheck_3893_; 
lean_dec_ref(v_struct_3760_);
lean_dec(v_idx_3759_);
lean_dec(v_typeName_3758_);
v_a_3886_ = lean_ctor_get(v___x_3779_, 0);
v_isSharedCheck_3893_ = !lean_is_exclusive(v___x_3779_);
if (v_isSharedCheck_3893_ == 0)
{
v___x_3888_ = v___x_3779_;
v_isShared_3889_ = v_isSharedCheck_3893_;
goto v_resetjp_3887_;
}
else
{
lean_inc(v_a_3886_);
lean_dec(v___x_3779_);
v___x_3888_ = lean_box(0);
v_isShared_3889_ = v_isSharedCheck_3893_;
goto v_resetjp_3887_;
}
v_resetjp_3887_:
{
lean_object* v___x_3891_; 
if (v_isShared_3889_ == 0)
{
v___x_3891_ = v___x_3888_;
goto v_reusejp_3890_;
}
else
{
lean_object* v_reuseFailAlloc_3892_; 
v_reuseFailAlloc_3892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3892_, 0, v_a_3886_);
v___x_3891_ = v_reuseFailAlloc_3892_;
goto v_reusejp_3890_;
}
v_reusejp_3890_:
{
return v___x_3891_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3307_, 3);
goto v___jp_3761_;
}
}
v___jp_3761_:
{
lean_object* v_toCold_3762_; lean_object* v_cancelTk_x3f_3763_; 
v_toCold_3762_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3763_ = lean_ctor_get(v_toCold_3762_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3763_) == 1)
{
lean_object* v_val_3764_; uint8_t v___x_3765_; 
v_val_3764_ = lean_ctor_get(v_cancelTk_x3f_3763_, 0);
v___x_3765_ = l_IO_CancelToken_isSet(v_val_3764_);
if (v___x_3765_ == 0)
{
lean_object* v___x_3766_; 
v___x_3766_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType(v_typeName_3758_, v_idx_3759_, v_struct_3760_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3766_;
}
else
{
lean_object* v___x_3767_; lean_object* v_a_3768_; lean_object* v___x_3770_; uint8_t v_isShared_3771_; uint8_t v_isSharedCheck_3775_; 
lean_dec_ref(v_struct_3760_);
lean_dec(v_idx_3759_);
lean_dec(v_typeName_3758_);
v___x_3767_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3768_ = lean_ctor_get(v___x_3767_, 0);
v_isSharedCheck_3775_ = !lean_is_exclusive(v___x_3767_);
if (v_isSharedCheck_3775_ == 0)
{
v___x_3770_ = v___x_3767_;
v_isShared_3771_ = v_isSharedCheck_3775_;
goto v_resetjp_3769_;
}
else
{
lean_inc(v_a_3768_);
lean_dec(v___x_3767_);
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
else
{
lean_object* v___x_3776_; 
v___x_3776_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferProjType(v_typeName_3758_, v_idx_3759_, v_struct_3760_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3776_;
}
}
}
default: 
{
uint8_t v_cacheInferType_3894_; 
v_cacheInferType_3894_ = lean_ctor_get_uint8(v_a_3308_, sizeof(void*)*7 + 3);
if (v_cacheInferType_3894_ == 0)
{
goto v___jp_3329_;
}
else
{
uint8_t v___x_3895_; 
v___x_3895_ = l_Lean_Expr_hasMVar(v_e_3307_);
if (v___x_3895_ == 0)
{
lean_object* v___x_3896_; 
lean_inc_ref(v_e_3307_);
v___x_3896_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3307_, v_a_3308_);
if (lean_obj_tag(v___x_3896_) == 0)
{
lean_object* v_a_3897_; lean_object* v___x_3899_; uint8_t v_isShared_3900_; uint8_t v_isSharedCheck_4002_; 
v_a_3897_ = lean_ctor_get(v___x_3896_, 0);
v_isSharedCheck_4002_ = !lean_is_exclusive(v___x_3896_);
if (v_isSharedCheck_4002_ == 0)
{
v___x_3899_ = v___x_3896_;
v_isShared_3900_ = v_isSharedCheck_4002_;
goto v_resetjp_3898_;
}
else
{
lean_inc(v_a_3897_);
lean_dec(v___x_3896_);
v___x_3899_ = lean_box(0);
v_isShared_3900_ = v_isSharedCheck_4002_;
goto v_resetjp_3898_;
}
v_resetjp_3898_:
{
lean_object* v___x_3956_; lean_object* v_cache_3957_; lean_object* v_inferType_3958_; lean_object* v___x_3959_; 
v___x_3956_ = lean_st_ref_get(v_a_3309_);
v_cache_3957_ = lean_ctor_get(v___x_3956_, 1);
lean_inc_ref(v_cache_3957_);
lean_dec(v___x_3956_);
v_inferType_3958_ = lean_ctor_get(v_cache_3957_, 0);
lean_inc_ref(v_inferType_3958_);
lean_dec_ref(v_cache_3957_);
v___x_3959_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_3958_, v_a_3897_);
if (lean_obj_tag(v___x_3959_) == 1)
{
lean_object* v_val_3960_; lean_object* v_fst_3961_; lean_object* v_snd_3962_; lean_object* v_expr_3963_; uint64_t v_configKey_3964_; lean_object* v_expr_3965_; uint64_t v_configKey_3966_; uint8_t v___x_3967_; 
v_val_3960_ = lean_ctor_get(v___x_3959_, 0);
lean_inc(v_val_3960_);
lean_dec_ref_known(v___x_3959_, 1);
v_fst_3961_ = lean_ctor_get(v_val_3960_, 0);
lean_inc(v_fst_3961_);
v_snd_3962_ = lean_ctor_get(v_val_3960_, 1);
lean_inc(v_snd_3962_);
lean_dec(v_val_3960_);
v_expr_3963_ = lean_ctor_get(v_a_3897_, 0);
v_configKey_3964_ = lean_ctor_get_uint64(v_a_3897_, sizeof(void*)*1);
v_expr_3965_ = lean_ctor_get(v_fst_3961_, 0);
lean_inc_ref(v_expr_3965_);
v_configKey_3966_ = lean_ctor_get_uint64(v_fst_3961_, sizeof(void*)*1);
lean_dec(v_fst_3961_);
v___x_3967_ = lean_uint64_dec_eq(v_configKey_3964_, v_configKey_3966_);
if (v___x_3967_ == 0)
{
lean_dec_ref(v_expr_3965_);
lean_dec(v_snd_3962_);
lean_dec_ref(v_inferType_3958_);
lean_del_object(v___x_3899_);
goto v___jp_3942_;
}
else
{
size_t v___x_3968_; uint8_t v___x_3969_; 
v___x_3968_ = ((size_t)64ULL);
v___x_3969_ = lean_expr_equal_budgeted(v_expr_3963_, v_expr_3965_, v___x_3968_);
lean_dec_ref(v_expr_3965_);
switch(v___x_3969_)
{
case 0:
{
lean_dec(v_snd_3962_);
lean_dec_ref(v_inferType_3958_);
lean_del_object(v___x_3899_);
goto v___jp_3942_;
}
case 1:
{
lean_object* v___x_3971_; 
lean_dec_ref(v_inferType_3958_);
lean_dec(v_a_3897_);
lean_dec_ref(v_e_3307_);
if (v_isShared_3900_ == 0)
{
lean_ctor_set(v___x_3899_, 0, v_snd_3962_);
v___x_3971_ = v___x_3899_;
goto v_reusejp_3970_;
}
else
{
lean_object* v_reuseFailAlloc_3972_; 
v_reuseFailAlloc_3972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3972_, 0, v_snd_3962_);
v___x_3971_ = v_reuseFailAlloc_3972_;
goto v_reusejp_3970_;
}
v_reusejp_3970_:
{
return v___x_3971_;
}
}
default: 
{
lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v_cache_3975_; lean_object* v_mctx_3976_; lean_object* v_zetaDeltaFVarIds_3977_; lean_object* v_postponed_3978_; lean_object* v_diag_3979_; lean_object* v___x_3981_; uint8_t v_isShared_3982_; uint8_t v_isSharedCheck_4001_; 
lean_dec(v_snd_3962_);
lean_del_object(v___x_3899_);
v___x_3973_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_3958_, v_a_3897_);
v___x_3974_ = lean_st_ref_take(v_a_3309_);
v_cache_3975_ = lean_ctor_get(v___x_3974_, 1);
v_mctx_3976_ = lean_ctor_get(v___x_3974_, 0);
v_zetaDeltaFVarIds_3977_ = lean_ctor_get(v___x_3974_, 2);
v_postponed_3978_ = lean_ctor_get(v___x_3974_, 3);
v_diag_3979_ = lean_ctor_get(v___x_3974_, 4);
v_isSharedCheck_4001_ = !lean_is_exclusive(v___x_3974_);
if (v_isSharedCheck_4001_ == 0)
{
v___x_3981_ = v___x_3974_;
v_isShared_3982_ = v_isSharedCheck_4001_;
goto v_resetjp_3980_;
}
else
{
lean_inc(v_diag_3979_);
lean_inc(v_postponed_3978_);
lean_inc(v_zetaDeltaFVarIds_3977_);
lean_inc(v_cache_3975_);
lean_inc(v_mctx_3976_);
lean_dec(v___x_3974_);
v___x_3981_ = lean_box(0);
v_isShared_3982_ = v_isSharedCheck_4001_;
goto v_resetjp_3980_;
}
v_resetjp_3980_:
{
lean_object* v_funInfo_3983_; lean_object* v_synthInstance_3984_; lean_object* v_whnf_3985_; lean_object* v_defEqTrans_3986_; lean_object* v_defEqPerm_3987_; lean_object* v_unfold_3988_; lean_object* v___x_3990_; uint8_t v_isShared_3991_; uint8_t v_isSharedCheck_3999_; 
v_funInfo_3983_ = lean_ctor_get(v_cache_3975_, 1);
v_synthInstance_3984_ = lean_ctor_get(v_cache_3975_, 2);
v_whnf_3985_ = lean_ctor_get(v_cache_3975_, 3);
v_defEqTrans_3986_ = lean_ctor_get(v_cache_3975_, 4);
v_defEqPerm_3987_ = lean_ctor_get(v_cache_3975_, 5);
v_unfold_3988_ = lean_ctor_get(v_cache_3975_, 6);
v_isSharedCheck_3999_ = !lean_is_exclusive(v_cache_3975_);
if (v_isSharedCheck_3999_ == 0)
{
lean_object* v_unused_4000_; 
v_unused_4000_ = lean_ctor_get(v_cache_3975_, 0);
lean_dec(v_unused_4000_);
v___x_3990_ = v_cache_3975_;
v_isShared_3991_ = v_isSharedCheck_3999_;
goto v_resetjp_3989_;
}
else
{
lean_inc(v_unfold_3988_);
lean_inc(v_defEqPerm_3987_);
lean_inc(v_defEqTrans_3986_);
lean_inc(v_whnf_3985_);
lean_inc(v_synthInstance_3984_);
lean_inc(v_funInfo_3983_);
lean_dec(v_cache_3975_);
v___x_3990_ = lean_box(0);
v_isShared_3991_ = v_isSharedCheck_3999_;
goto v_resetjp_3989_;
}
v_resetjp_3989_:
{
lean_object* v___x_3993_; 
if (v_isShared_3991_ == 0)
{
lean_ctor_set(v___x_3990_, 0, v___x_3973_);
v___x_3993_ = v___x_3990_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_3998_; 
v_reuseFailAlloc_3998_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3998_, 0, v___x_3973_);
lean_ctor_set(v_reuseFailAlloc_3998_, 1, v_funInfo_3983_);
lean_ctor_set(v_reuseFailAlloc_3998_, 2, v_synthInstance_3984_);
lean_ctor_set(v_reuseFailAlloc_3998_, 3, v_whnf_3985_);
lean_ctor_set(v_reuseFailAlloc_3998_, 4, v_defEqTrans_3986_);
lean_ctor_set(v_reuseFailAlloc_3998_, 5, v_defEqPerm_3987_);
lean_ctor_set(v_reuseFailAlloc_3998_, 6, v_unfold_3988_);
v___x_3993_ = v_reuseFailAlloc_3998_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
lean_object* v___x_3995_; 
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 1, v___x_3993_);
v___x_3995_ = v___x_3981_;
goto v_reusejp_3994_;
}
else
{
lean_object* v_reuseFailAlloc_3997_; 
v_reuseFailAlloc_3997_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3997_, 0, v_mctx_3976_);
lean_ctor_set(v_reuseFailAlloc_3997_, 1, v___x_3993_);
lean_ctor_set(v_reuseFailAlloc_3997_, 2, v_zetaDeltaFVarIds_3977_);
lean_ctor_set(v_reuseFailAlloc_3997_, 3, v_postponed_3978_);
lean_ctor_set(v_reuseFailAlloc_3997_, 4, v_diag_3979_);
v___x_3995_ = v_reuseFailAlloc_3997_;
goto v_reusejp_3994_;
}
v_reusejp_3994_:
{
lean_object* v___x_3996_; 
v___x_3996_ = lean_st_ref_put(v_a_3309_, v___x_3995_);
goto v___jp_3942_;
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
lean_dec(v___x_3959_);
lean_dec_ref(v_inferType_3958_);
lean_del_object(v___x_3899_);
goto v___jp_3942_;
}
v___jp_3901_:
{
lean_object* v___x_3902_; 
v___x_3902_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(v_e_3307_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
if (lean_obj_tag(v___x_3902_) == 0)
{
lean_object* v_a_3903_; uint8_t v___x_3904_; 
v_a_3903_ = lean_ctor_get(v___x_3902_, 0);
v___x_3904_ = l_Lean_Expr_hasMVar(v_a_3903_);
if (v___x_3904_ == 0)
{
lean_object* v___x_3906_; uint8_t v_isShared_3907_; uint8_t v_isSharedCheck_3940_; 
lean_inc(v_a_3903_);
v_isSharedCheck_3940_ = !lean_is_exclusive(v___x_3902_);
if (v_isSharedCheck_3940_ == 0)
{
lean_object* v_unused_3941_; 
v_unused_3941_ = lean_ctor_get(v___x_3902_, 0);
lean_dec(v_unused_3941_);
v___x_3906_ = v___x_3902_;
v_isShared_3907_ = v_isSharedCheck_3940_;
goto v_resetjp_3905_;
}
else
{
lean_dec(v___x_3902_);
v___x_3906_ = lean_box(0);
v_isShared_3907_ = v_isSharedCheck_3940_;
goto v_resetjp_3905_;
}
v_resetjp_3905_:
{
lean_object* v___x_3908_; lean_object* v_cache_3909_; lean_object* v_mctx_3910_; lean_object* v_zetaDeltaFVarIds_3911_; lean_object* v_postponed_3912_; lean_object* v_diag_3913_; lean_object* v___x_3915_; uint8_t v_isShared_3916_; uint8_t v_isSharedCheck_3939_; 
v___x_3908_ = lean_st_ref_take(v_a_3309_);
v_cache_3909_ = lean_ctor_get(v___x_3908_, 1);
v_mctx_3910_ = lean_ctor_get(v___x_3908_, 0);
v_zetaDeltaFVarIds_3911_ = lean_ctor_get(v___x_3908_, 2);
v_postponed_3912_ = lean_ctor_get(v___x_3908_, 3);
v_diag_3913_ = lean_ctor_get(v___x_3908_, 4);
v_isSharedCheck_3939_ = !lean_is_exclusive(v___x_3908_);
if (v_isSharedCheck_3939_ == 0)
{
v___x_3915_ = v___x_3908_;
v_isShared_3916_ = v_isSharedCheck_3939_;
goto v_resetjp_3914_;
}
else
{
lean_inc(v_diag_3913_);
lean_inc(v_postponed_3912_);
lean_inc(v_zetaDeltaFVarIds_3911_);
lean_inc(v_cache_3909_);
lean_inc(v_mctx_3910_);
lean_dec(v___x_3908_);
v___x_3915_ = lean_box(0);
v_isShared_3916_ = v_isSharedCheck_3939_;
goto v_resetjp_3914_;
}
v_resetjp_3914_:
{
lean_object* v_inferType_3917_; lean_object* v_funInfo_3918_; lean_object* v_synthInstance_3919_; lean_object* v_whnf_3920_; lean_object* v_defEqTrans_3921_; lean_object* v_defEqPerm_3922_; lean_object* v_unfold_3923_; lean_object* v___x_3925_; uint8_t v_isShared_3926_; uint8_t v_isSharedCheck_3938_; 
v_inferType_3917_ = lean_ctor_get(v_cache_3909_, 0);
v_funInfo_3918_ = lean_ctor_get(v_cache_3909_, 1);
v_synthInstance_3919_ = lean_ctor_get(v_cache_3909_, 2);
v_whnf_3920_ = lean_ctor_get(v_cache_3909_, 3);
v_defEqTrans_3921_ = lean_ctor_get(v_cache_3909_, 4);
v_defEqPerm_3922_ = lean_ctor_get(v_cache_3909_, 5);
v_unfold_3923_ = lean_ctor_get(v_cache_3909_, 6);
v_isSharedCheck_3938_ = !lean_is_exclusive(v_cache_3909_);
if (v_isSharedCheck_3938_ == 0)
{
v___x_3925_ = v_cache_3909_;
v_isShared_3926_ = v_isSharedCheck_3938_;
goto v_resetjp_3924_;
}
else
{
lean_inc(v_unfold_3923_);
lean_inc(v_defEqPerm_3922_);
lean_inc(v_defEqTrans_3921_);
lean_inc(v_whnf_3920_);
lean_inc(v_synthInstance_3919_);
lean_inc(v_funInfo_3918_);
lean_inc(v_inferType_3917_);
lean_dec(v_cache_3909_);
v___x_3925_ = lean_box(0);
v_isShared_3926_ = v_isSharedCheck_3938_;
goto v_resetjp_3924_;
}
v_resetjp_3924_:
{
lean_object* v___x_3927_; lean_object* v___x_3929_; 
lean_inc(v_a_3903_);
v___x_3927_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_3917_, v_a_3897_, v_a_3903_);
if (v_isShared_3926_ == 0)
{
lean_ctor_set(v___x_3925_, 0, v___x_3927_);
v___x_3929_ = v___x_3925_;
goto v_reusejp_3928_;
}
else
{
lean_object* v_reuseFailAlloc_3937_; 
v_reuseFailAlloc_3937_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3937_, 0, v___x_3927_);
lean_ctor_set(v_reuseFailAlloc_3937_, 1, v_funInfo_3918_);
lean_ctor_set(v_reuseFailAlloc_3937_, 2, v_synthInstance_3919_);
lean_ctor_set(v_reuseFailAlloc_3937_, 3, v_whnf_3920_);
lean_ctor_set(v_reuseFailAlloc_3937_, 4, v_defEqTrans_3921_);
lean_ctor_set(v_reuseFailAlloc_3937_, 5, v_defEqPerm_3922_);
lean_ctor_set(v_reuseFailAlloc_3937_, 6, v_unfold_3923_);
v___x_3929_ = v_reuseFailAlloc_3937_;
goto v_reusejp_3928_;
}
v_reusejp_3928_:
{
lean_object* v___x_3931_; 
if (v_isShared_3916_ == 0)
{
lean_ctor_set(v___x_3915_, 1, v___x_3929_);
v___x_3931_ = v___x_3915_;
goto v_reusejp_3930_;
}
else
{
lean_object* v_reuseFailAlloc_3936_; 
v_reuseFailAlloc_3936_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3936_, 0, v_mctx_3910_);
lean_ctor_set(v_reuseFailAlloc_3936_, 1, v___x_3929_);
lean_ctor_set(v_reuseFailAlloc_3936_, 2, v_zetaDeltaFVarIds_3911_);
lean_ctor_set(v_reuseFailAlloc_3936_, 3, v_postponed_3912_);
lean_ctor_set(v_reuseFailAlloc_3936_, 4, v_diag_3913_);
v___x_3931_ = v_reuseFailAlloc_3936_;
goto v_reusejp_3930_;
}
v_reusejp_3930_:
{
lean_object* v___x_3932_; lean_object* v___x_3934_; 
v___x_3932_ = lean_st_ref_put(v_a_3309_, v___x_3931_);
if (v_isShared_3907_ == 0)
{
v___x_3934_ = v___x_3906_;
goto v_reusejp_3933_;
}
else
{
lean_object* v_reuseFailAlloc_3935_; 
v_reuseFailAlloc_3935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3935_, 0, v_a_3903_);
v___x_3934_ = v_reuseFailAlloc_3935_;
goto v_reusejp_3933_;
}
v_reusejp_3933_:
{
return v___x_3934_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_3897_);
return v___x_3902_;
}
}
else
{
lean_dec(v_a_3897_);
return v___x_3902_;
}
}
v___jp_3942_:
{
lean_object* v_toCold_3943_; lean_object* v_cancelTk_x3f_3944_; 
v_toCold_3943_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3944_ = lean_ctor_get(v_toCold_3943_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3944_) == 1)
{
lean_object* v_val_3945_; uint8_t v___x_3946_; 
v_val_3945_ = lean_ctor_get(v_cancelTk_x3f_3944_, 0);
v___x_3946_ = l_IO_CancelToken_isSet(v_val_3945_);
if (v___x_3946_ == 0)
{
goto v___jp_3901_;
}
else
{
lean_object* v___x_3947_; lean_object* v_a_3948_; lean_object* v___x_3950_; uint8_t v_isShared_3951_; uint8_t v_isSharedCheck_3955_; 
lean_dec(v_a_3897_);
lean_dec_ref(v_e_3307_);
v___x_3947_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3948_ = lean_ctor_get(v___x_3947_, 0);
v_isSharedCheck_3955_ = !lean_is_exclusive(v___x_3947_);
if (v_isSharedCheck_3955_ == 0)
{
v___x_3950_ = v___x_3947_;
v_isShared_3951_ = v_isSharedCheck_3955_;
goto v_resetjp_3949_;
}
else
{
lean_inc(v_a_3948_);
lean_dec(v___x_3947_);
v___x_3950_ = lean_box(0);
v_isShared_3951_ = v_isSharedCheck_3955_;
goto v_resetjp_3949_;
}
v_resetjp_3949_:
{
lean_object* v___x_3953_; 
if (v_isShared_3951_ == 0)
{
v___x_3953_ = v___x_3950_;
goto v_reusejp_3952_;
}
else
{
lean_object* v_reuseFailAlloc_3954_; 
v_reuseFailAlloc_3954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3954_, 0, v_a_3948_);
v___x_3953_ = v_reuseFailAlloc_3954_;
goto v_reusejp_3952_;
}
v_reusejp_3952_:
{
return v___x_3953_;
}
}
}
}
else
{
goto v___jp_3901_;
}
}
}
}
else
{
lean_object* v_a_4003_; lean_object* v___x_4005_; uint8_t v_isShared_4006_; uint8_t v_isSharedCheck_4010_; 
lean_dec_ref(v_e_3307_);
v_a_4003_ = lean_ctor_get(v___x_3896_, 0);
v_isSharedCheck_4010_ = !lean_is_exclusive(v___x_3896_);
if (v_isSharedCheck_4010_ == 0)
{
v___x_4005_ = v___x_3896_;
v_isShared_4006_ = v_isSharedCheck_4010_;
goto v_resetjp_4004_;
}
else
{
lean_inc(v_a_4003_);
lean_dec(v___x_3896_);
v___x_4005_ = lean_box(0);
v_isShared_4006_ = v_isSharedCheck_4010_;
goto v_resetjp_4004_;
}
v_resetjp_4004_:
{
lean_object* v___x_4008_; 
if (v_isShared_4006_ == 0)
{
v___x_4008_ = v___x_4005_;
goto v_reusejp_4007_;
}
else
{
lean_object* v_reuseFailAlloc_4009_; 
v_reuseFailAlloc_4009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4009_, 0, v_a_4003_);
v___x_4008_ = v_reuseFailAlloc_4009_;
goto v_reusejp_4007_;
}
v_reusejp_4007_:
{
return v___x_4008_;
}
}
}
}
else
{
goto v___jp_3329_;
}
}
}
}
v___jp_3313_:
{
lean_object* v_toCold_3314_; lean_object* v_cancelTk_x3f_3315_; 
v_toCold_3314_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3315_ = lean_ctor_get(v_toCold_3314_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3315_) == 1)
{
lean_object* v_val_3316_; uint8_t v___x_3317_; 
v_val_3316_ = lean_ctor_get(v_cancelTk_x3f_3315_, 0);
v___x_3317_ = l_IO_CancelToken_isSet(v_val_3316_);
if (v___x_3317_ == 0)
{
lean_object* v___x_3318_; 
v___x_3318_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(v_e_3307_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3318_;
}
else
{
lean_object* v___x_3319_; lean_object* v_a_3320_; lean_object* v___x_3322_; uint8_t v_isShared_3323_; uint8_t v_isSharedCheck_3327_; 
lean_dec_ref(v_e_3307_);
v___x_3319_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3320_ = lean_ctor_get(v___x_3319_, 0);
v_isSharedCheck_3327_ = !lean_is_exclusive(v___x_3319_);
if (v_isSharedCheck_3327_ == 0)
{
v___x_3322_ = v___x_3319_;
v_isShared_3323_ = v_isSharedCheck_3327_;
goto v_resetjp_3321_;
}
else
{
lean_inc(v_a_3320_);
lean_dec(v___x_3319_);
v___x_3322_ = lean_box(0);
v_isShared_3323_ = v_isSharedCheck_3327_;
goto v_resetjp_3321_;
}
v_resetjp_3321_:
{
lean_object* v___x_3325_; 
if (v_isShared_3323_ == 0)
{
v___x_3325_ = v___x_3322_;
goto v_reusejp_3324_;
}
else
{
lean_object* v_reuseFailAlloc_3326_; 
v_reuseFailAlloc_3326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3326_, 0, v_a_3320_);
v___x_3325_ = v_reuseFailAlloc_3326_;
goto v_reusejp_3324_;
}
v_reusejp_3324_:
{
return v___x_3325_;
}
}
}
}
else
{
lean_object* v___x_3328_; 
v___x_3328_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(v_e_3307_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3328_;
}
}
v___jp_3329_:
{
lean_object* v_toCold_3330_; lean_object* v_cancelTk_x3f_3331_; 
v_toCold_3330_ = lean_ctor_get(v_a_3310_, 0);
v_cancelTk_x3f_3331_ = lean_ctor_get(v_toCold_3330_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3331_) == 1)
{
lean_object* v_val_3332_; uint8_t v___x_3333_; 
v_val_3332_ = lean_ctor_get(v_cancelTk_x3f_3331_, 0);
v___x_3333_ = l_IO_CancelToken_isSet(v_val_3332_);
if (v___x_3333_ == 0)
{
lean_object* v___x_3334_; 
v___x_3334_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(v_e_3307_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3334_;
}
else
{
lean_object* v___x_3335_; lean_object* v_a_3336_; lean_object* v___x_3338_; uint8_t v_isShared_3339_; uint8_t v_isSharedCheck_3343_; 
lean_dec_ref(v_e_3307_);
v___x_3335_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3336_ = lean_ctor_get(v___x_3335_, 0);
v_isSharedCheck_3343_ = !lean_is_exclusive(v___x_3335_);
if (v_isSharedCheck_3343_ == 0)
{
v___x_3338_ = v___x_3335_;
v_isShared_3339_ = v_isSharedCheck_3343_;
goto v_resetjp_3337_;
}
else
{
lean_inc(v_a_3336_);
lean_dec(v___x_3335_);
v___x_3338_ = lean_box(0);
v_isShared_3339_ = v_isSharedCheck_3343_;
goto v_resetjp_3337_;
}
v_resetjp_3337_:
{
lean_object* v___x_3341_; 
if (v_isShared_3339_ == 0)
{
v___x_3341_ = v___x_3338_;
goto v_reusejp_3340_;
}
else
{
lean_object* v_reuseFailAlloc_3342_; 
v_reuseFailAlloc_3342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3342_, 0, v_a_3336_);
v___x_3341_ = v_reuseFailAlloc_3342_;
goto v_reusejp_3340_;
}
v_reusejp_3340_:
{
return v___x_3341_;
}
}
}
}
else
{
lean_object* v___x_3344_; 
v___x_3344_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(v_e_3307_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_);
return v___x_3344_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___boxed(lean_object* v_e_4011_, lean_object* v_a_4012_, lean_object* v_a_4013_, lean_object* v_a_4014_, lean_object* v_a_4015_, lean_object* v_a_4016_){
_start:
{
lean_object* v_res_4017_; 
v_res_4017_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(v_e_4011_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_);
lean_dec(v_a_4015_);
lean_dec_ref(v_a_4014_);
lean_dec(v_a_4013_);
lean_dec_ref(v_a_4012_);
return v_res_4017_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1(lean_object* v_00_u03b2_4018_, lean_object* v_x_4019_, lean_object* v_x_4020_, lean_object* v_x_4021_){
_start:
{
lean_object* v___x_4022_; 
v___x_4022_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_x_4019_, v_x_4020_, v_x_4021_);
return v___x_4022_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2(lean_object* v_00_u03b2_4023_, lean_object* v_x_4024_, lean_object* v_x_4025_){
_start:
{
lean_object* v___x_4026_; 
v___x_4026_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_x_4024_, v_x_4025_);
return v___x_4026_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___boxed(lean_object* v_00_u03b2_4027_, lean_object* v_x_4028_, lean_object* v_x_4029_){
_start:
{
lean_object* v_res_4030_; 
v_res_4030_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2(v_00_u03b2_4027_, v_x_4028_, v_x_4029_);
lean_dec_ref(v_x_4029_);
lean_dec_ref(v_x_4028_);
return v_res_4030_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3(lean_object* v_00_u03b2_4031_, lean_object* v_x_4032_, lean_object* v_x_4033_){
_start:
{
lean_object* v___x_4034_; 
v___x_4034_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_x_4032_, v_x_4033_);
return v___x_4034_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___boxed(lean_object* v_00_u03b2_4035_, lean_object* v_x_4036_, lean_object* v_x_4037_){
_start:
{
lean_object* v_res_4038_; 
v_res_4038_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3(v_00_u03b2_4035_, v_x_4036_, v_x_4037_);
lean_dec_ref(v_x_4037_);
return v_res_4038_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1(lean_object* v_00_u03b2_4039_, lean_object* v_x_4040_, size_t v_x_4041_, size_t v_x_4042_, lean_object* v_x_4043_, lean_object* v_x_4044_){
_start:
{
lean_object* v___x_4045_; 
v___x_4045_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_x_4040_, v_x_4041_, v_x_4042_, v_x_4043_, v_x_4044_);
return v___x_4045_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___boxed(lean_object* v_00_u03b2_4046_, lean_object* v_x_4047_, lean_object* v_x_4048_, lean_object* v_x_4049_, lean_object* v_x_4050_, lean_object* v_x_4051_){
_start:
{
size_t v_x_5606__boxed_4052_; size_t v_x_5607__boxed_4053_; lean_object* v_res_4054_; 
v_x_5606__boxed_4052_ = lean_unbox_usize(v_x_4048_);
lean_dec(v_x_4048_);
v_x_5607__boxed_4053_ = lean_unbox_usize(v_x_4049_);
lean_dec(v_x_4049_);
v_res_4054_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1(v_00_u03b2_4046_, v_x_4047_, v_x_5606__boxed_4052_, v_x_5607__boxed_4053_, v_x_4050_, v_x_4051_);
return v_res_4054_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3(lean_object* v_00_u03b2_4055_, lean_object* v_x_4056_, size_t v_x_4057_, lean_object* v_x_4058_){
_start:
{
lean_object* v___x_4059_; 
v___x_4059_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(v_x_4056_, v_x_4057_, v_x_4058_);
return v___x_4059_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___boxed(lean_object* v_00_u03b2_4060_, lean_object* v_x_4061_, lean_object* v_x_4062_, lean_object* v_x_4063_){
_start:
{
size_t v_x_5623__boxed_4064_; lean_object* v_res_4065_; 
v_x_5623__boxed_4064_ = lean_unbox_usize(v_x_4062_);
lean_dec(v_x_4062_);
v_res_4065_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3(v_00_u03b2_4060_, v_x_4061_, v_x_5623__boxed_4064_, v_x_4063_);
lean_dec_ref(v_x_4063_);
lean_dec_ref(v_x_4061_);
return v_res_4065_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5(lean_object* v_00_u03b2_4066_, lean_object* v_x_4067_, size_t v_x_4068_, lean_object* v_x_4069_){
_start:
{
lean_object* v___x_4070_; 
v___x_4070_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(v_x_4067_, v_x_4068_, v_x_4069_);
return v___x_4070_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___boxed(lean_object* v_00_u03b2_4071_, lean_object* v_x_4072_, lean_object* v_x_4073_, lean_object* v_x_4074_){
_start:
{
size_t v_x_5634__boxed_4075_; lean_object* v_res_4076_; 
v_x_5634__boxed_4075_ = lean_unbox_usize(v_x_4073_);
lean_dec(v_x_4073_);
v_res_4076_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5(v_00_u03b2_4071_, v_x_4072_, v_x_5634__boxed_4075_, v_x_4074_);
lean_dec_ref(v_x_4074_);
return v_res_4076_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_4077_, lean_object* v_n_4078_, lean_object* v_k_4079_, lean_object* v_v_4080_){
_start:
{
lean_object* v___x_4081_; 
v___x_4081_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2___redArg(v_n_4078_, v_k_4079_, v_v_4080_);
return v___x_4081_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3(lean_object* v_00_u03b2_4082_, size_t v_depth_4083_, lean_object* v_keys_4084_, lean_object* v_vals_4085_, lean_object* v_heq_4086_, lean_object* v_i_4087_, lean_object* v_entries_4088_){
_start:
{
lean_object* v___x_4089_; 
v___x_4089_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(v_depth_4083_, v_keys_4084_, v_vals_4085_, v_i_4087_, v_entries_4088_);
return v___x_4089_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___boxed(lean_object* v_00_u03b2_4090_, lean_object* v_depth_4091_, lean_object* v_keys_4092_, lean_object* v_vals_4093_, lean_object* v_heq_4094_, lean_object* v_i_4095_, lean_object* v_entries_4096_){
_start:
{
size_t v_depth_boxed_4097_; lean_object* v_res_4098_; 
v_depth_boxed_4097_ = lean_unbox_usize(v_depth_4091_);
lean_dec(v_depth_4091_);
v_res_4098_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3(v_00_u03b2_4090_, v_depth_boxed_4097_, v_keys_4092_, v_vals_4093_, v_heq_4094_, v_i_4095_, v_entries_4096_);
lean_dec_ref(v_vals_4093_);
lean_dec_ref(v_keys_4092_);
return v_res_4098_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6(lean_object* v_00_u03b2_4099_, lean_object* v_keys_4100_, lean_object* v_vals_4101_, lean_object* v_heq_4102_, lean_object* v_i_4103_, lean_object* v_k_4104_){
_start:
{
lean_object* v___x_4105_; 
v___x_4105_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___redArg(v_keys_4100_, v_vals_4101_, v_i_4103_, v_k_4104_);
return v___x_4105_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___boxed(lean_object* v_00_u03b2_4106_, lean_object* v_keys_4107_, lean_object* v_vals_4108_, lean_object* v_heq_4109_, lean_object* v_i_4110_, lean_object* v_k_4111_){
_start:
{
lean_object* v_res_4112_; 
v_res_4112_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6(v_00_u03b2_4106_, v_keys_4107_, v_vals_4108_, v_heq_4109_, v_i_4110_, v_k_4111_);
lean_dec_ref(v_k_4111_);
lean_dec_ref(v_vals_4108_);
lean_dec_ref(v_keys_4107_);
return v_res_4112_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_4113_, lean_object* v_x_4114_, lean_object* v_x_4115_, lean_object* v_x_4116_, lean_object* v_x_4117_){
_start:
{
lean_object* v___x_4118_; 
v___x_4118_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg(v_x_4114_, v_x_4115_, v_x_4116_, v_x_4117_);
return v___x_4118_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_4124_; lean_object* v___x_4125_; 
v___x_4124_ = l_Lean_maxRecDepthErrorMessage;
v___x_4125_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4125_, 0, v___x_4124_);
return v___x_4125_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_4126_; lean_object* v___x_4127_; 
v___x_4126_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3);
v___x_4127_ = l_Lean_MessageData_ofFormat(v___x_4126_);
return v___x_4127_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_4128_; lean_object* v___x_4129_; lean_object* v___x_4130_; 
v___x_4128_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4);
v___x_4129_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2));
v___x_4130_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_4130_, 0, v___x_4129_);
lean_ctor_set(v___x_4130_, 1, v___x_4128_);
return v___x_4130_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(lean_object* v_ref_4131_){
_start:
{
lean_object* v___x_4133_; lean_object* v___x_4134_; lean_object* v___x_4135_; 
v___x_4133_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5);
v___x_4134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4134_, 0, v_ref_4131_);
lean_ctor_set(v___x_4134_, 1, v___x_4133_);
v___x_4135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4135_, 0, v___x_4134_);
return v___x_4135_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___boxed(lean_object* v_ref_4136_, lean_object* v___y_4137_){
_start:
{
lean_object* v_res_4138_; 
v_res_4138_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(v_ref_4136_);
return v_res_4138_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0(lean_object* v_00_u03b1_4139_, lean_object* v_ref_4140_, lean_object* v___y_4141_, lean_object* v___y_4142_, lean_object* v___y_4143_, lean_object* v___y_4144_){
_start:
{
lean_object* v___x_4146_; 
v___x_4146_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(v_ref_4140_);
return v___x_4146_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___boxed(lean_object* v_00_u03b1_4147_, lean_object* v_ref_4148_, lean_object* v___y_4149_, lean_object* v___y_4150_, lean_object* v___y_4151_, lean_object* v___y_4152_, lean_object* v___y_4153_){
_start:
{
lean_object* v_res_4154_; 
v_res_4154_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0(v_00_u03b1_4147_, v_ref_4148_, v___y_4149_, v___y_4150_, v___y_4151_, v___y_4152_);
lean_dec(v___y_4152_);
lean_dec_ref(v___y_4151_);
lean_dec(v___y_4150_);
lean_dec_ref(v___y_4149_);
return v_res_4154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___lam__0(lean_object* v_e_4155_, lean_object* v___y_4156_, lean_object* v___y_4157_, lean_object* v___y_4158_, lean_object* v___y_4159_){
_start:
{
lean_object* v___x_4208_; uint8_t v_beta_4209_; 
v___x_4208_ = l_Lean_Meta_Context_config(v___y_4156_);
v_beta_4209_ = lean_ctor_get_uint8(v___x_4208_, 13);
if (v_beta_4209_ == 0)
{
lean_dec_ref(v___x_4208_);
goto v___jp_4161_;
}
else
{
uint8_t v_iota_4210_; 
v_iota_4210_ = lean_ctor_get_uint8(v___x_4208_, 12);
if (v_iota_4210_ == 0)
{
lean_dec_ref(v___x_4208_);
goto v___jp_4161_;
}
else
{
uint8_t v_zeta_4211_; 
v_zeta_4211_ = lean_ctor_get_uint8(v___x_4208_, 15);
if (v_zeta_4211_ == 0)
{
lean_dec_ref(v___x_4208_);
goto v___jp_4161_;
}
else
{
uint8_t v_zetaHave_4212_; 
v_zetaHave_4212_ = lean_ctor_get_uint8(v___x_4208_, 18);
if (v_zetaHave_4212_ == 0)
{
lean_dec_ref(v___x_4208_);
goto v___jp_4161_;
}
else
{
uint8_t v_zetaDelta_4213_; 
v_zetaDelta_4213_ = lean_ctor_get_uint8(v___x_4208_, 16);
if (v_zetaDelta_4213_ == 0)
{
lean_dec_ref(v___x_4208_);
goto v___jp_4161_;
}
else
{
uint8_t v_etaStruct_4214_; uint8_t v_proj_4215_; lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; uint8_t v___x_4219_; 
v_etaStruct_4214_ = lean_ctor_get_uint8(v___x_4208_, 10);
v_proj_4215_ = lean_ctor_get_uint8(v___x_4208_, 14);
lean_dec_ref(v___x_4208_);
v___x_4216_ = lean_box(v_proj_4215_);
v___x_4217_ = lean_obj_tag_nat(v___x_4216_);
lean_dec(v___x_4216_);
v___x_4218_ = lean_unsigned_to_nat(2u);
v___x_4219_ = lean_nat_dec_eq(v___x_4217_, v___x_4218_);
if (v___x_4219_ == 0)
{
goto v___jp_4161_;
}
else
{
uint8_t v___x_4220_; uint8_t v___x_4221_; 
v___x_4220_ = 0;
v___x_4221_ = l_Lean_Meta_instBEqEtaStructMode_beq(v_etaStruct_4214_, v___x_4220_);
if (v___x_4221_ == 0)
{
goto v___jp_4161_;
}
else
{
lean_object* v___x_4222_; 
v___x_4222_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(v_e_4155_, v___y_4156_, v___y_4157_, v___y_4158_, v___y_4159_);
lean_dec_ref(v___y_4156_);
return v___x_4222_;
}
}
}
}
}
}
}
v___jp_4161_:
{
lean_object* v___x_4162_; uint8_t v_foApprox_4163_; uint8_t v_ctxApprox_4164_; uint8_t v_quasiPatternApprox_4165_; uint8_t v_constApprox_4166_; uint8_t v_isDefEqStuckEx_4167_; uint8_t v_unificationHints_4168_; uint8_t v_proofIrrelevance_4169_; uint8_t v_assignSyntheticOpaque_4170_; uint8_t v_offsetCnstrs_4171_; uint8_t v_transparency_4172_; uint8_t v_univApprox_4173_; uint8_t v_zetaUnused_4174_; uint8_t v_canUnfoldPredicateConfig_4175_; uint8_t v_stringLitToCtor_4176_; lean_object* v___x_4178_; uint8_t v_isShared_4179_; uint8_t v_isSharedCheck_4207_; 
v___x_4162_ = l_Lean_Meta_Context_config(v___y_4156_);
v_foApprox_4163_ = lean_ctor_get_uint8(v___x_4162_, 0);
v_ctxApprox_4164_ = lean_ctor_get_uint8(v___x_4162_, 1);
v_quasiPatternApprox_4165_ = lean_ctor_get_uint8(v___x_4162_, 2);
v_constApprox_4166_ = lean_ctor_get_uint8(v___x_4162_, 3);
v_isDefEqStuckEx_4167_ = lean_ctor_get_uint8(v___x_4162_, 4);
v_unificationHints_4168_ = lean_ctor_get_uint8(v___x_4162_, 5);
v_proofIrrelevance_4169_ = lean_ctor_get_uint8(v___x_4162_, 6);
v_assignSyntheticOpaque_4170_ = lean_ctor_get_uint8(v___x_4162_, 7);
v_offsetCnstrs_4171_ = lean_ctor_get_uint8(v___x_4162_, 8);
v_transparency_4172_ = lean_ctor_get_uint8(v___x_4162_, 9);
v_univApprox_4173_ = lean_ctor_get_uint8(v___x_4162_, 11);
v_zetaUnused_4174_ = lean_ctor_get_uint8(v___x_4162_, 17);
v_canUnfoldPredicateConfig_4175_ = lean_ctor_get_uint8(v___x_4162_, 19);
v_stringLitToCtor_4176_ = lean_ctor_get_uint8(v___x_4162_, 20);
v_isSharedCheck_4207_ = !lean_is_exclusive(v___x_4162_);
if (v_isSharedCheck_4207_ == 0)
{
v___x_4178_ = v___x_4162_;
v_isShared_4179_ = v_isSharedCheck_4207_;
goto v_resetjp_4177_;
}
else
{
lean_dec(v___x_4162_);
v___x_4178_ = lean_box(0);
v_isShared_4179_ = v_isSharedCheck_4207_;
goto v_resetjp_4177_;
}
v_resetjp_4177_:
{
uint8_t v___x_4180_; uint8_t v___x_4181_; uint8_t v___x_4182_; lean_object* v___x_4184_; 
v___x_4180_ = 1;
v___x_4181_ = 0;
v___x_4182_ = 2;
if (v_isShared_4179_ == 0)
{
v___x_4184_ = v___x_4178_;
goto v_reusejp_4183_;
}
else
{
lean_object* v_reuseFailAlloc_4206_; 
v_reuseFailAlloc_4206_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 0, v_foApprox_4163_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 1, v_ctxApprox_4164_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 2, v_quasiPatternApprox_4165_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 3, v_constApprox_4166_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 4, v_isDefEqStuckEx_4167_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 5, v_unificationHints_4168_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 6, v_proofIrrelevance_4169_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 7, v_assignSyntheticOpaque_4170_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 8, v_offsetCnstrs_4171_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 9, v_transparency_4172_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 11, v_univApprox_4173_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 17, v_zetaUnused_4174_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 19, v_canUnfoldPredicateConfig_4175_);
lean_ctor_set_uint8(v_reuseFailAlloc_4206_, 20, v_stringLitToCtor_4176_);
v___x_4184_ = v_reuseFailAlloc_4206_;
goto v_reusejp_4183_;
}
v_reusejp_4183_:
{
uint8_t v_trackZetaDelta_4185_; lean_object* v_zetaDeltaSet_4186_; lean_object* v_lctx_4187_; lean_object* v_localInstances_4188_; lean_object* v_defEqCtx_x3f_4189_; lean_object* v_synthPendingDepth_4190_; lean_object* v_customCanUnfoldPredicate_x3f_4191_; uint8_t v_univApprox_4192_; uint8_t v_inTypeClassResolution_4193_; uint8_t v_cacheInferType_4194_; lean_object* v___x_4196_; uint8_t v_isShared_4197_; uint8_t v_isSharedCheck_4204_; 
lean_ctor_set_uint8(v___x_4184_, 10, v___x_4181_);
lean_ctor_set_uint8(v___x_4184_, 12, v___x_4180_);
lean_ctor_set_uint8(v___x_4184_, 13, v___x_4180_);
lean_ctor_set_uint8(v___x_4184_, 14, v___x_4182_);
lean_ctor_set_uint8(v___x_4184_, 15, v___x_4180_);
lean_ctor_set_uint8(v___x_4184_, 16, v___x_4180_);
lean_ctor_set_uint8(v___x_4184_, 18, v___x_4180_);
v_trackZetaDelta_4185_ = lean_ctor_get_uint8(v___y_4156_, sizeof(void*)*7);
v_zetaDeltaSet_4186_ = lean_ctor_get(v___y_4156_, 1);
v_lctx_4187_ = lean_ctor_get(v___y_4156_, 2);
v_localInstances_4188_ = lean_ctor_get(v___y_4156_, 3);
v_defEqCtx_x3f_4189_ = lean_ctor_get(v___y_4156_, 4);
v_synthPendingDepth_4190_ = lean_ctor_get(v___y_4156_, 5);
v_customCanUnfoldPredicate_x3f_4191_ = lean_ctor_get(v___y_4156_, 6);
v_univApprox_4192_ = lean_ctor_get_uint8(v___y_4156_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_4193_ = lean_ctor_get_uint8(v___y_4156_, sizeof(void*)*7 + 2);
v_cacheInferType_4194_ = lean_ctor_get_uint8(v___y_4156_, sizeof(void*)*7 + 3);
v_isSharedCheck_4204_ = !lean_is_exclusive(v___y_4156_);
if (v_isSharedCheck_4204_ == 0)
{
lean_object* v_unused_4205_; 
v_unused_4205_ = lean_ctor_get(v___y_4156_, 0);
lean_dec(v_unused_4205_);
v___x_4196_ = v___y_4156_;
v_isShared_4197_ = v_isSharedCheck_4204_;
goto v_resetjp_4195_;
}
else
{
lean_inc(v_customCanUnfoldPredicate_x3f_4191_);
lean_inc(v_synthPendingDepth_4190_);
lean_inc(v_defEqCtx_x3f_4189_);
lean_inc(v_localInstances_4188_);
lean_inc(v_lctx_4187_);
lean_inc(v_zetaDeltaSet_4186_);
lean_dec(v___y_4156_);
v___x_4196_ = lean_box(0);
v_isShared_4197_ = v_isSharedCheck_4204_;
goto v_resetjp_4195_;
}
v_resetjp_4195_:
{
uint64_t v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4201_; 
v___x_4198_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_4184_);
v___x_4199_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4199_, 0, v___x_4184_);
lean_ctor_set_uint64(v___x_4199_, sizeof(void*)*1, v___x_4198_);
if (v_isShared_4197_ == 0)
{
lean_ctor_set(v___x_4196_, 0, v___x_4199_);
v___x_4201_ = v___x_4196_;
goto v_reusejp_4200_;
}
else
{
lean_object* v_reuseFailAlloc_4203_; 
v_reuseFailAlloc_4203_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v_reuseFailAlloc_4203_, 0, v___x_4199_);
lean_ctor_set(v_reuseFailAlloc_4203_, 1, v_zetaDeltaSet_4186_);
lean_ctor_set(v_reuseFailAlloc_4203_, 2, v_lctx_4187_);
lean_ctor_set(v_reuseFailAlloc_4203_, 3, v_localInstances_4188_);
lean_ctor_set(v_reuseFailAlloc_4203_, 4, v_defEqCtx_x3f_4189_);
lean_ctor_set(v_reuseFailAlloc_4203_, 5, v_synthPendingDepth_4190_);
lean_ctor_set(v_reuseFailAlloc_4203_, 6, v_customCanUnfoldPredicate_x3f_4191_);
lean_ctor_set_uint8(v_reuseFailAlloc_4203_, sizeof(void*)*7, v_trackZetaDelta_4185_);
lean_ctor_set_uint8(v_reuseFailAlloc_4203_, sizeof(void*)*7 + 1, v_univApprox_4192_);
lean_ctor_set_uint8(v_reuseFailAlloc_4203_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4193_);
lean_ctor_set_uint8(v_reuseFailAlloc_4203_, sizeof(void*)*7 + 3, v_cacheInferType_4194_);
v___x_4201_ = v_reuseFailAlloc_4203_;
goto v_reusejp_4200_;
}
v_reusejp_4200_:
{
lean_object* v___x_4202_; 
v___x_4202_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(v_e_4155_, v___x_4201_, v___y_4157_, v___y_4158_, v___y_4159_);
lean_dec_ref(v___x_4201_);
return v___x_4202_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___lam__0___boxed(lean_object* v_e_4223_, lean_object* v___y_4224_, lean_object* v___y_4225_, lean_object* v___y_4226_, lean_object* v___y_4227_, lean_object* v___y_4228_){
_start:
{
lean_object* v_res_4229_; 
v_res_4229_ = l_Lean_Meta_inferTypeImp___lam__0(v_e_4223_, v___y_4224_, v___y_4225_, v___y_4226_, v___y_4227_);
lean_dec(v___y_4227_);
lean_dec_ref(v___y_4226_);
lean_dec(v___y_4225_);
return v_res_4229_;
}
}
LEAN_EXPORT lean_object* lean_infer_type(lean_object* v_e_4230_, lean_object* v_a_4231_, lean_object* v_a_4232_, lean_object* v_a_4233_, lean_object* v_a_4234_){
_start:
{
lean_object* v___y_4237_; lean_object* v_toCold_4254_; lean_object* v_currRecDepth_4255_; lean_object* v_ref_4256_; uint16_t v_optionFlags_4257_; uint8_t v_suppressElabErrors_4258_; uint8_t v_checkDeprecated_4259_; uint8_t v_isRecordingDeps_4260_; lean_object* v___x_4262_; uint8_t v_isShared_4263_; uint8_t v_isSharedCheck_4300_; 
v_toCold_4254_ = lean_ctor_get(v_a_4233_, 0);
v_currRecDepth_4255_ = lean_ctor_get(v_a_4233_, 1);
v_ref_4256_ = lean_ctor_get(v_a_4233_, 2);
v_optionFlags_4257_ = lean_ctor_get_uint16(v_a_4233_, sizeof(void*)*3);
v_suppressElabErrors_4258_ = lean_ctor_get_uint8(v_a_4233_, sizeof(void*)*3 + 2);
v_checkDeprecated_4259_ = lean_ctor_get_uint8(v_a_4233_, sizeof(void*)*3 + 3);
v_isRecordingDeps_4260_ = lean_ctor_get_uint8(v_a_4233_, sizeof(void*)*3 + 4);
v_isSharedCheck_4300_ = !lean_is_exclusive(v_a_4233_);
if (v_isSharedCheck_4300_ == 0)
{
v___x_4262_ = v_a_4233_;
v_isShared_4263_ = v_isSharedCheck_4300_;
goto v_resetjp_4261_;
}
else
{
lean_inc(v_ref_4256_);
lean_inc(v_currRecDepth_4255_);
lean_inc(v_toCold_4254_);
lean_dec(v_a_4233_);
v___x_4262_ = lean_box(0);
v_isShared_4263_ = v_isSharedCheck_4300_;
goto v_resetjp_4261_;
}
v___jp_4236_:
{
if (lean_obj_tag(v___y_4237_) == 0)
{
lean_object* v_a_4238_; lean_object* v___x_4240_; uint8_t v_isShared_4241_; uint8_t v_isSharedCheck_4245_; 
v_a_4238_ = lean_ctor_get(v___y_4237_, 0);
v_isSharedCheck_4245_ = !lean_is_exclusive(v___y_4237_);
if (v_isSharedCheck_4245_ == 0)
{
v___x_4240_ = v___y_4237_;
v_isShared_4241_ = v_isSharedCheck_4245_;
goto v_resetjp_4239_;
}
else
{
lean_inc(v_a_4238_);
lean_dec(v___y_4237_);
v___x_4240_ = lean_box(0);
v_isShared_4241_ = v_isSharedCheck_4245_;
goto v_resetjp_4239_;
}
v_resetjp_4239_:
{
lean_object* v___x_4243_; 
if (v_isShared_4241_ == 0)
{
v___x_4243_ = v___x_4240_;
goto v_reusejp_4242_;
}
else
{
lean_object* v_reuseFailAlloc_4244_; 
v_reuseFailAlloc_4244_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4244_, 0, v_a_4238_);
v___x_4243_ = v_reuseFailAlloc_4244_;
goto v_reusejp_4242_;
}
v_reusejp_4242_:
{
return v___x_4243_;
}
}
}
else
{
lean_object* v_a_4246_; lean_object* v___x_4248_; uint8_t v_isShared_4249_; uint8_t v_isSharedCheck_4253_; 
v_a_4246_ = lean_ctor_get(v___y_4237_, 0);
v_isSharedCheck_4253_ = !lean_is_exclusive(v___y_4237_);
if (v_isSharedCheck_4253_ == 0)
{
v___x_4248_ = v___y_4237_;
v_isShared_4249_ = v_isSharedCheck_4253_;
goto v_resetjp_4247_;
}
else
{
lean_inc(v_a_4246_);
lean_dec(v___y_4237_);
v___x_4248_ = lean_box(0);
v_isShared_4249_ = v_isSharedCheck_4253_;
goto v_resetjp_4247_;
}
v_resetjp_4247_:
{
lean_object* v___x_4251_; 
if (v_isShared_4249_ == 0)
{
v___x_4251_ = v___x_4248_;
goto v_reusejp_4250_;
}
else
{
lean_object* v_reuseFailAlloc_4252_; 
v_reuseFailAlloc_4252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4252_, 0, v_a_4246_);
v___x_4251_ = v_reuseFailAlloc_4252_;
goto v_reusejp_4250_;
}
v_reusejp_4250_:
{
return v___x_4251_;
}
}
}
}
v_resetjp_4261_:
{
lean_object* v_maxRecDepth_4264_; lean_object* v___x_4296_; uint8_t v___x_4297_; 
v_maxRecDepth_4264_ = lean_ctor_get(v_toCold_4254_, 3);
v___x_4296_ = lean_unsigned_to_nat(0u);
v___x_4297_ = lean_nat_dec_eq(v_maxRecDepth_4264_, v___x_4296_);
if (v___x_4297_ == 0)
{
uint8_t v___x_4298_; 
v___x_4298_ = lean_nat_dec_eq(v_currRecDepth_4255_, v_maxRecDepth_4264_);
if (v___x_4298_ == 0)
{
goto v___jp_4265_;
}
else
{
lean_object* v___x_4299_; 
lean_del_object(v___x_4262_);
lean_dec(v_currRecDepth_4255_);
lean_dec_ref(v_toCold_4254_);
lean_dec(v_a_4234_);
lean_dec(v_a_4232_);
lean_dec_ref(v_a_4231_);
lean_dec_ref(v_e_4230_);
v___x_4299_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(v_ref_4256_);
return v___x_4299_;
}
}
else
{
goto v___jp_4265_;
}
v___jp_4265_:
{
lean_object* v___x_4266_; uint8_t v_transparency_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4271_; 
v___x_4266_ = l_Lean_Meta_Context_config(v_a_4231_);
v_transparency_4267_ = lean_ctor_get_uint8(v___x_4266_, 9);
lean_dec_ref(v___x_4266_);
v___x_4268_ = lean_unsigned_to_nat(1u);
v___x_4269_ = lean_nat_add(v_currRecDepth_4255_, v___x_4268_);
lean_dec(v_currRecDepth_4255_);
if (v_isShared_4263_ == 0)
{
lean_ctor_set(v___x_4262_, 1, v___x_4269_);
v___x_4271_ = v___x_4262_;
goto v_reusejp_4270_;
}
else
{
lean_object* v_reuseFailAlloc_4295_; 
v_reuseFailAlloc_4295_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_4295_, 0, v_toCold_4254_);
lean_ctor_set(v_reuseFailAlloc_4295_, 1, v___x_4269_);
lean_ctor_set(v_reuseFailAlloc_4295_, 2, v_ref_4256_);
lean_ctor_set_uint16(v_reuseFailAlloc_4295_, sizeof(void*)*3, v_optionFlags_4257_);
lean_ctor_set_uint8(v_reuseFailAlloc_4295_, sizeof(void*)*3 + 2, v_suppressElabErrors_4258_);
lean_ctor_set_uint8(v_reuseFailAlloc_4295_, sizeof(void*)*3 + 3, v_checkDeprecated_4259_);
lean_ctor_set_uint8(v_reuseFailAlloc_4295_, sizeof(void*)*3 + 4, v_isRecordingDeps_4260_);
v___x_4271_ = v_reuseFailAlloc_4295_;
goto v_reusejp_4270_;
}
v_reusejp_4270_:
{
uint8_t v___x_4272_; uint8_t v___x_4273_; 
v___x_4272_ = 1;
v___x_4273_ = l_Lean_Meta_TransparencyMode_lt(v_transparency_4267_, v___x_4272_);
if (v___x_4273_ == 0)
{
lean_object* v___x_4274_; 
v___x_4274_ = l_Lean_Meta_inferTypeImp___lam__0(v_e_4230_, v_a_4231_, v_a_4232_, v___x_4271_, v_a_4234_);
lean_dec(v_a_4234_);
lean_dec_ref(v___x_4271_);
lean_dec(v_a_4232_);
v___y_4237_ = v___x_4274_;
goto v___jp_4236_;
}
else
{
lean_object* v_keyedConfig_4275_; uint8_t v_trackZetaDelta_4276_; lean_object* v_zetaDeltaSet_4277_; lean_object* v_lctx_4278_; lean_object* v_localInstances_4279_; lean_object* v_defEqCtx_x3f_4280_; lean_object* v_synthPendingDepth_4281_; lean_object* v_customCanUnfoldPredicate_x3f_4282_; uint8_t v_univApprox_4283_; uint8_t v_inTypeClassResolution_4284_; uint8_t v_cacheInferType_4285_; lean_object* v___x_4287_; uint8_t v_isShared_4288_; uint8_t v_isSharedCheck_4294_; 
v_keyedConfig_4275_ = lean_ctor_get(v_a_4231_, 0);
v_trackZetaDelta_4276_ = lean_ctor_get_uint8(v_a_4231_, sizeof(void*)*7);
v_zetaDeltaSet_4277_ = lean_ctor_get(v_a_4231_, 1);
v_lctx_4278_ = lean_ctor_get(v_a_4231_, 2);
v_localInstances_4279_ = lean_ctor_get(v_a_4231_, 3);
v_defEqCtx_x3f_4280_ = lean_ctor_get(v_a_4231_, 4);
v_synthPendingDepth_4281_ = lean_ctor_get(v_a_4231_, 5);
v_customCanUnfoldPredicate_x3f_4282_ = lean_ctor_get(v_a_4231_, 6);
v_univApprox_4283_ = lean_ctor_get_uint8(v_a_4231_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_4284_ = lean_ctor_get_uint8(v_a_4231_, sizeof(void*)*7 + 2);
v_cacheInferType_4285_ = lean_ctor_get_uint8(v_a_4231_, sizeof(void*)*7 + 3);
v_isSharedCheck_4294_ = !lean_is_exclusive(v_a_4231_);
if (v_isSharedCheck_4294_ == 0)
{
v___x_4287_ = v_a_4231_;
v_isShared_4288_ = v_isSharedCheck_4294_;
goto v_resetjp_4286_;
}
else
{
lean_inc(v_customCanUnfoldPredicate_x3f_4282_);
lean_inc(v_synthPendingDepth_4281_);
lean_inc(v_defEqCtx_x3f_4280_);
lean_inc(v_localInstances_4279_);
lean_inc(v_lctx_4278_);
lean_inc(v_zetaDeltaSet_4277_);
lean_inc(v_keyedConfig_4275_);
lean_dec(v_a_4231_);
v___x_4287_ = lean_box(0);
v_isShared_4288_ = v_isSharedCheck_4294_;
goto v_resetjp_4286_;
}
v_resetjp_4286_:
{
lean_object* v___x_4289_; lean_object* v___x_4291_; 
v___x_4289_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_4272_, v_keyedConfig_4275_);
if (v_isShared_4288_ == 0)
{
lean_ctor_set(v___x_4287_, 0, v___x_4289_);
v___x_4291_ = v___x_4287_;
goto v_reusejp_4290_;
}
else
{
lean_object* v_reuseFailAlloc_4293_; 
v_reuseFailAlloc_4293_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v_reuseFailAlloc_4293_, 0, v___x_4289_);
lean_ctor_set(v_reuseFailAlloc_4293_, 1, v_zetaDeltaSet_4277_);
lean_ctor_set(v_reuseFailAlloc_4293_, 2, v_lctx_4278_);
lean_ctor_set(v_reuseFailAlloc_4293_, 3, v_localInstances_4279_);
lean_ctor_set(v_reuseFailAlloc_4293_, 4, v_defEqCtx_x3f_4280_);
lean_ctor_set(v_reuseFailAlloc_4293_, 5, v_synthPendingDepth_4281_);
lean_ctor_set(v_reuseFailAlloc_4293_, 6, v_customCanUnfoldPredicate_x3f_4282_);
lean_ctor_set_uint8(v_reuseFailAlloc_4293_, sizeof(void*)*7, v_trackZetaDelta_4276_);
lean_ctor_set_uint8(v_reuseFailAlloc_4293_, sizeof(void*)*7 + 1, v_univApprox_4283_);
lean_ctor_set_uint8(v_reuseFailAlloc_4293_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4284_);
lean_ctor_set_uint8(v_reuseFailAlloc_4293_, sizeof(void*)*7 + 3, v_cacheInferType_4285_);
v___x_4291_ = v_reuseFailAlloc_4293_;
goto v_reusejp_4290_;
}
v_reusejp_4290_:
{
lean_object* v___x_4292_; 
v___x_4292_ = l_Lean_Meta_inferTypeImp___lam__0(v_e_4230_, v___x_4291_, v_a_4232_, v___x_4271_, v_a_4234_);
lean_dec(v_a_4234_);
lean_dec_ref(v___x_4271_);
lean_dec(v_a_4232_);
v___y_4237_ = v___x_4292_;
goto v___jp_4236_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___boxed(lean_object* v_e_4301_, lean_object* v_a_4302_, lean_object* v_a_4303_, lean_object* v_a_4304_, lean_object* v_a_4305_, lean_object* v_a_4306_){
_start:
{
lean_object* v_res_4307_; 
v_res_4307_ = lean_infer_type(v_e_4301_, v_a_4302_, v_a_4303_, v_a_4304_, v_a_4305_);
return v_res_4307_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(lean_object* v_x_4308_){
_start:
{
switch(lean_obj_tag(v_x_4308_))
{
case 0:
{
uint8_t v___x_4309_; 
v___x_4309_ = 1;
return v___x_4309_;
}
case 2:
{
lean_object* v_a_4310_; lean_object* v_a_4311_; uint8_t v___x_4312_; 
v_a_4310_ = lean_ctor_get(v_x_4308_, 0);
v_a_4311_ = lean_ctor_get(v_x_4308_, 1);
v___x_4312_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(v_a_4310_);
if (v___x_4312_ == 0)
{
return v___x_4312_;
}
else
{
v_x_4308_ = v_a_4311_;
goto _start;
}
}
case 3:
{
lean_object* v_a_4314_; 
v_a_4314_ = lean_ctor_get(v_x_4308_, 1);
v_x_4308_ = v_a_4314_;
goto _start;
}
default: 
{
uint8_t v___x_4316_; 
v___x_4316_ = 0;
return v___x_4316_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero___boxed(lean_object* v_x_4317_){
_start:
{
uint8_t v_res_4318_; lean_object* v_r_4319_; 
v_res_4318_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(v_x_4317_);
lean_dec(v_x_4317_);
v_r_4319_ = lean_box(v_res_4318_);
return v_r_4319_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(lean_object* v_l_4320_, lean_object* v___y_4321_){
_start:
{
lean_object* v___x_4323_; lean_object* v_mctx_4324_; lean_object* v___x_4325_; lean_object* v_fst_4326_; lean_object* v_snd_4327_; lean_object* v___x_4328_; lean_object* v_cache_4329_; lean_object* v_zetaDeltaFVarIds_4330_; lean_object* v_postponed_4331_; lean_object* v_diag_4332_; lean_object* v___x_4334_; uint8_t v_isShared_4335_; uint8_t v_isSharedCheck_4341_; 
v___x_4323_ = lean_st_ref_get(v___y_4321_);
v_mctx_4324_ = lean_ctor_get(v___x_4323_, 0);
lean_inc_ref(v_mctx_4324_);
lean_dec(v___x_4323_);
v___x_4325_ = lean_instantiate_level_mvars(v_mctx_4324_, v_l_4320_);
v_fst_4326_ = lean_ctor_get(v___x_4325_, 0);
lean_inc(v_fst_4326_);
v_snd_4327_ = lean_ctor_get(v___x_4325_, 1);
lean_inc(v_snd_4327_);
lean_dec_ref(v___x_4325_);
v___x_4328_ = lean_st_ref_take(v___y_4321_);
v_cache_4329_ = lean_ctor_get(v___x_4328_, 1);
v_zetaDeltaFVarIds_4330_ = lean_ctor_get(v___x_4328_, 2);
v_postponed_4331_ = lean_ctor_get(v___x_4328_, 3);
v_diag_4332_ = lean_ctor_get(v___x_4328_, 4);
v_isSharedCheck_4341_ = !lean_is_exclusive(v___x_4328_);
if (v_isSharedCheck_4341_ == 0)
{
lean_object* v_unused_4342_; 
v_unused_4342_ = lean_ctor_get(v___x_4328_, 0);
lean_dec(v_unused_4342_);
v___x_4334_ = v___x_4328_;
v_isShared_4335_ = v_isSharedCheck_4341_;
goto v_resetjp_4333_;
}
else
{
lean_inc(v_diag_4332_);
lean_inc(v_postponed_4331_);
lean_inc(v_zetaDeltaFVarIds_4330_);
lean_inc(v_cache_4329_);
lean_dec(v___x_4328_);
v___x_4334_ = lean_box(0);
v_isShared_4335_ = v_isSharedCheck_4341_;
goto v_resetjp_4333_;
}
v_resetjp_4333_:
{
lean_object* v___x_4337_; 
if (v_isShared_4335_ == 0)
{
lean_ctor_set(v___x_4334_, 0, v_fst_4326_);
v___x_4337_ = v___x_4334_;
goto v_reusejp_4336_;
}
else
{
lean_object* v_reuseFailAlloc_4340_; 
v_reuseFailAlloc_4340_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4340_, 0, v_fst_4326_);
lean_ctor_set(v_reuseFailAlloc_4340_, 1, v_cache_4329_);
lean_ctor_set(v_reuseFailAlloc_4340_, 2, v_zetaDeltaFVarIds_4330_);
lean_ctor_set(v_reuseFailAlloc_4340_, 3, v_postponed_4331_);
lean_ctor_set(v_reuseFailAlloc_4340_, 4, v_diag_4332_);
v___x_4337_ = v_reuseFailAlloc_4340_;
goto v_reusejp_4336_;
}
v_reusejp_4336_:
{
lean_object* v___x_4338_; lean_object* v___x_4339_; 
v___x_4338_ = lean_st_ref_put(v___y_4321_, v___x_4337_);
v___x_4339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4339_, 0, v_snd_4327_);
return v___x_4339_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg___boxed(lean_object* v_l_4343_, lean_object* v___y_4344_, lean_object* v___y_4345_){
_start:
{
lean_object* v_res_4346_; 
v_res_4346_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(v_l_4343_, v___y_4344_);
lean_dec(v___y_4344_);
return v_res_4346_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0(lean_object* v_l_4347_, lean_object* v___y_4348_, lean_object* v___y_4349_, lean_object* v___y_4350_, lean_object* v___y_4351_){
_start:
{
lean_object* v___x_4353_; 
v___x_4353_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(v_l_4347_, v___y_4349_);
return v___x_4353_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___boxed(lean_object* v_l_4354_, lean_object* v___y_4355_, lean_object* v___y_4356_, lean_object* v___y_4357_, lean_object* v___y_4358_, lean_object* v___y_4359_){
_start:
{
lean_object* v_res_4360_; 
v_res_4360_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0(v_l_4354_, v___y_4355_, v___y_4356_, v___y_4357_, v___y_4358_);
lean_dec(v___y_4358_);
lean_dec_ref(v___y_4357_);
lean_dec(v___y_4356_);
lean_dec_ref(v___y_4355_);
return v_res_4360_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(lean_object* v_00_u03c3_4361_, lean_object* v_x_4362_, lean_object* v_x_4363_, lean_object* v_a_4364_, lean_object* v_a_4365_, lean_object* v_a_4366_, lean_object* v_a_4367_){
_start:
{
lean_object* v___y_4374_; 
switch(lean_obj_tag(v_x_4362_))
{
case 3:
{
lean_object* v_u_4395_; lean_object* v___x_4396_; uint8_t v___x_4397_; 
v_u_4395_ = lean_ctor_get(v_x_4362_, 0);
lean_inc(v_u_4395_);
lean_dec_ref_known(v_x_4362_, 1);
v___x_4396_ = lean_unsigned_to_nat(0u);
v___x_4397_ = lean_nat_dec_eq(v_x_4363_, v___x_4396_);
lean_dec(v_x_4363_);
if (v___x_4397_ == 0)
{
lean_dec(v_u_4395_);
lean_dec_ref(v_00_u03c3_4361_);
goto v___jp_4369_;
}
else
{
lean_object* v_paramNames_4398_; lean_object* v_lvls_4399_; uint8_t v___x_4400_; 
v_paramNames_4398_ = lean_ctor_get(v_00_u03c3_4361_, 0);
lean_inc(v_paramNames_4398_);
v_lvls_4399_ = lean_ctor_get(v_00_u03c3_4361_, 1);
lean_inc(v_lvls_4399_);
lean_dec_ref(v_00_u03c3_4361_);
v___x_4400_ = l_List_isEmpty___redArg(v_paramNames_4398_);
if (v___x_4400_ == 0)
{
lean_object* v___x_4401_; 
v___x_4401_ = l_Lean_Level_instantiateParams(v_u_4395_, v_paramNames_4398_, v_lvls_4399_);
v___y_4374_ = v___x_4401_;
goto v___jp_4373_;
}
else
{
lean_dec(v_lvls_4399_);
lean_dec(v_paramNames_4398_);
v___y_4374_ = v_u_4395_;
goto v___jp_4373_;
}
}
}
case 7:
{
lean_object* v_body_4402_; lean_object* v_zero_4403_; uint8_t v_isZero_4404_; 
v_body_4402_ = lean_ctor_get(v_x_4362_, 2);
lean_inc_ref(v_body_4402_);
lean_dec_ref_known(v_x_4362_, 3);
v_zero_4403_ = lean_unsigned_to_nat(0u);
v_isZero_4404_ = lean_nat_dec_eq(v_x_4363_, v_zero_4403_);
if (v_isZero_4404_ == 1)
{
uint8_t v___x_4405_; lean_object* v___x_4406_; lean_object* v___x_4407_; 
lean_dec_ref(v_body_4402_);
lean_dec(v_x_4363_);
lean_dec_ref(v_00_u03c3_4361_);
v___x_4405_ = 0;
v___x_4406_ = lean_box(v___x_4405_);
v___x_4407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4407_, 0, v___x_4406_);
return v___x_4407_;
}
else
{
lean_object* v_one_4408_; lean_object* v_n_4409_; 
v_one_4408_ = lean_unsigned_to_nat(1u);
v_n_4409_ = lean_nat_sub(v_x_4363_, v_one_4408_);
lean_dec(v_x_4363_);
v_x_4362_ = v_body_4402_;
v_x_4363_ = v_n_4409_;
goto _start;
}
}
case 8:
{
lean_object* v_body_4411_; 
v_body_4411_ = lean_ctor_get(v_x_4362_, 3);
lean_inc_ref(v_body_4411_);
lean_dec_ref_known(v_x_4362_, 4);
v_x_4362_ = v_body_4411_;
goto _start;
}
case 10:
{
lean_object* v_expr_4413_; 
v_expr_4413_ = lean_ctor_get(v_x_4362_, 1);
lean_inc_ref(v_expr_4413_);
lean_dec_ref_known(v_x_4362_, 2);
v_x_4362_ = v_expr_4413_;
goto _start;
}
default: 
{
lean_dec(v_x_4363_);
lean_dec_ref(v_x_4362_);
lean_dec_ref(v_00_u03c3_4361_);
goto v___jp_4369_;
}
}
v___jp_4369_:
{
uint8_t v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; 
v___x_4370_ = 2;
v___x_4371_ = lean_box(v___x_4370_);
v___x_4372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4372_, 0, v___x_4371_);
return v___x_4372_;
}
v___jp_4373_:
{
lean_object* v___x_4375_; 
v___x_4375_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(v___y_4374_, v_a_4365_);
if (lean_obj_tag(v___x_4375_) == 0)
{
lean_object* v_a_4376_; lean_object* v___x_4378_; uint8_t v_isShared_4379_; uint8_t v_isSharedCheck_4386_; 
v_a_4376_ = lean_ctor_get(v___x_4375_, 0);
v_isSharedCheck_4386_ = !lean_is_exclusive(v___x_4375_);
if (v_isSharedCheck_4386_ == 0)
{
v___x_4378_ = v___x_4375_;
v_isShared_4379_ = v_isSharedCheck_4386_;
goto v_resetjp_4377_;
}
else
{
lean_inc(v_a_4376_);
lean_dec(v___x_4375_);
v___x_4378_ = lean_box(0);
v_isShared_4379_ = v_isSharedCheck_4386_;
goto v_resetjp_4377_;
}
v_resetjp_4377_:
{
uint8_t v___x_4380_; uint8_t v___x_4381_; lean_object* v___x_4382_; lean_object* v___x_4384_; 
v___x_4380_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(v_a_4376_);
lean_dec(v_a_4376_);
v___x_4381_ = l_Lean_Bool_toLBool(v___x_4380_);
v___x_4382_ = lean_box(v___x_4381_);
if (v_isShared_4379_ == 0)
{
lean_ctor_set(v___x_4378_, 0, v___x_4382_);
v___x_4384_ = v___x_4378_;
goto v_reusejp_4383_;
}
else
{
lean_object* v_reuseFailAlloc_4385_; 
v_reuseFailAlloc_4385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4385_, 0, v___x_4382_);
v___x_4384_ = v_reuseFailAlloc_4385_;
goto v_reusejp_4383_;
}
v_reusejp_4383_:
{
return v___x_4384_;
}
}
}
else
{
lean_object* v_a_4387_; lean_object* v___x_4389_; uint8_t v_isShared_4390_; uint8_t v_isSharedCheck_4394_; 
v_a_4387_ = lean_ctor_get(v___x_4375_, 0);
v_isSharedCheck_4394_ = !lean_is_exclusive(v___x_4375_);
if (v_isSharedCheck_4394_ == 0)
{
v___x_4389_ = v___x_4375_;
v_isShared_4390_ = v_isSharedCheck_4394_;
goto v_resetjp_4388_;
}
else
{
lean_inc(v_a_4387_);
lean_dec(v___x_4375_);
v___x_4389_ = lean_box(0);
v_isShared_4390_ = v_isSharedCheck_4394_;
goto v_resetjp_4388_;
}
v_resetjp_4388_:
{
lean_object* v___x_4392_; 
if (v_isShared_4390_ == 0)
{
v___x_4392_ = v___x_4389_;
goto v_reusejp_4391_;
}
else
{
lean_object* v_reuseFailAlloc_4393_; 
v_reuseFailAlloc_4393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4393_, 0, v_a_4387_);
v___x_4392_ = v_reuseFailAlloc_4393_;
goto v_reusejp_4391_;
}
v_reusejp_4391_:
{
return v___x_4392_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___boxed(lean_object* v_00_u03c3_4415_, lean_object* v_x_4416_, lean_object* v_x_4417_, lean_object* v_a_4418_, lean_object* v_a_4419_, lean_object* v_a_4420_, lean_object* v_a_4421_, lean_object* v_a_4422_){
_start:
{
lean_object* v_res_4423_; 
v_res_4423_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(v_00_u03c3_4415_, v_x_4416_, v_x_4417_, v_a_4418_, v_a_4419_, v_a_4420_, v_a_4421_);
lean_dec(v_a_4421_);
lean_dec_ref(v_a_4420_);
lean_dec(v_a_4419_);
lean_dec_ref(v_a_4418_);
return v_res_4423_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0(lean_object* v_00_u03c3_4424_, lean_object* v_a_4425_, lean_object* v_a_4426_){
_start:
{
if (lean_obj_tag(v_a_4425_) == 0)
{
lean_object* v___x_4427_; 
lean_dec_ref(v_00_u03c3_4424_);
v___x_4427_ = l_List_reverse___redArg(v_a_4426_);
return v___x_4427_;
}
else
{
lean_object* v_head_4428_; lean_object* v_tail_4429_; lean_object* v___x_4431_; uint8_t v_isShared_4432_; uint8_t v_isSharedCheck_4443_; 
v_head_4428_ = lean_ctor_get(v_a_4425_, 0);
v_tail_4429_ = lean_ctor_get(v_a_4425_, 1);
v_isSharedCheck_4443_ = !lean_is_exclusive(v_a_4425_);
if (v_isSharedCheck_4443_ == 0)
{
v___x_4431_ = v_a_4425_;
v_isShared_4432_ = v_isSharedCheck_4443_;
goto v_resetjp_4430_;
}
else
{
lean_inc(v_tail_4429_);
lean_inc(v_head_4428_);
lean_dec(v_a_4425_);
v___x_4431_ = lean_box(0);
v_isShared_4432_ = v_isSharedCheck_4443_;
goto v_resetjp_4430_;
}
v_resetjp_4430_:
{
lean_object* v___y_4434_; lean_object* v_paramNames_4439_; lean_object* v_lvls_4440_; uint8_t v___x_4441_; 
v_paramNames_4439_ = lean_ctor_get(v_00_u03c3_4424_, 0);
v_lvls_4440_ = lean_ctor_get(v_00_u03c3_4424_, 1);
v___x_4441_ = l_List_isEmpty___redArg(v_paramNames_4439_);
if (v___x_4441_ == 0)
{
lean_object* v___x_4442_; 
lean_inc(v_lvls_4440_);
lean_inc(v_paramNames_4439_);
v___x_4442_ = l_Lean_Level_instantiateParams(v_head_4428_, v_paramNames_4439_, v_lvls_4440_);
v___y_4434_ = v___x_4442_;
goto v___jp_4433_;
}
else
{
v___y_4434_ = v_head_4428_;
goto v___jp_4433_;
}
v___jp_4433_:
{
lean_object* v___x_4436_; 
if (v_isShared_4432_ == 0)
{
lean_ctor_set(v___x_4431_, 1, v_a_4426_);
lean_ctor_set(v___x_4431_, 0, v___y_4434_);
v___x_4436_ = v___x_4431_;
goto v_reusejp_4435_;
}
else
{
lean_object* v_reuseFailAlloc_4438_; 
v_reuseFailAlloc_4438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4438_, 0, v___y_4434_);
lean_ctor_set(v_reuseFailAlloc_4438_, 1, v_a_4426_);
v___x_4436_ = v_reuseFailAlloc_4438_;
goto v_reusejp_4435_;
}
v_reusejp_4435_:
{
v_a_4425_ = v_tail_4429_;
v_a_4426_ = v___x_4436_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp(lean_object* v_00_u03c3_4446_, lean_object* v_x_4447_, lean_object* v_x_4448_, lean_object* v_a_4449_, lean_object* v_a_4450_, lean_object* v_a_4451_, lean_object* v_a_4452_){
_start:
{
switch(lean_obj_tag(v_x_4447_))
{
case 4:
{
lean_object* v_declName_4454_; lean_object* v_us_4455_; lean_object* v___y_4457_; lean_object* v_paramNames_4471_; uint8_t v___x_4472_; 
v_declName_4454_ = lean_ctor_get(v_x_4447_, 0);
lean_inc(v_declName_4454_);
v_us_4455_ = lean_ctor_get(v_x_4447_, 1);
lean_inc(v_us_4455_);
lean_dec_ref_known(v_x_4447_, 2);
v_paramNames_4471_ = lean_ctor_get(v_00_u03c3_4446_, 0);
v___x_4472_ = l_List_isEmpty___redArg(v_paramNames_4471_);
if (v___x_4472_ == 0)
{
lean_object* v___x_4473_; lean_object* v___x_4474_; 
v___x_4473_ = lean_box(0);
v___x_4474_ = l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0(v_00_u03c3_4446_, v_us_4455_, v___x_4473_);
v___y_4457_ = v___x_4474_;
goto v___jp_4456_;
}
else
{
lean_dec_ref(v_00_u03c3_4446_);
v___y_4457_ = v_us_4455_;
goto v___jp_4456_;
}
v___jp_4456_:
{
lean_object* v___x_4458_; 
v___x_4458_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_4454_, v___y_4457_, v_a_4449_, v_a_4450_, v_a_4451_, v_a_4452_);
if (lean_obj_tag(v___x_4458_) == 0)
{
lean_object* v_a_4459_; lean_object* v_fst_4460_; lean_object* v_snd_4461_; lean_object* v___x_4462_; 
v_a_4459_ = lean_ctor_get(v___x_4458_, 0);
lean_inc(v_a_4459_);
lean_dec_ref_known(v___x_4458_, 1);
v_fst_4460_ = lean_ctor_get(v_a_4459_, 0);
lean_inc(v_fst_4460_);
v_snd_4461_ = lean_ctor_get(v_a_4459_, 1);
lean_inc(v_snd_4461_);
lean_dec(v_a_4459_);
v___x_4462_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(v_snd_4461_, v_fst_4460_, v_x_4448_, v_a_4449_, v_a_4450_, v_a_4451_, v_a_4452_);
return v___x_4462_;
}
else
{
lean_object* v_a_4463_; lean_object* v___x_4465_; uint8_t v_isShared_4466_; uint8_t v_isSharedCheck_4470_; 
lean_dec(v_x_4448_);
v_a_4463_ = lean_ctor_get(v___x_4458_, 0);
v_isSharedCheck_4470_ = !lean_is_exclusive(v___x_4458_);
if (v_isSharedCheck_4470_ == 0)
{
v___x_4465_ = v___x_4458_;
v_isShared_4466_ = v_isSharedCheck_4470_;
goto v_resetjp_4464_;
}
else
{
lean_inc(v_a_4463_);
lean_dec(v___x_4458_);
v___x_4465_ = lean_box(0);
v_isShared_4466_ = v_isSharedCheck_4470_;
goto v_resetjp_4464_;
}
v_resetjp_4464_:
{
lean_object* v___x_4468_; 
if (v_isShared_4466_ == 0)
{
v___x_4468_ = v___x_4465_;
goto v_reusejp_4467_;
}
else
{
lean_object* v_reuseFailAlloc_4469_; 
v_reuseFailAlloc_4469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4469_, 0, v_a_4463_);
v___x_4468_ = v_reuseFailAlloc_4469_;
goto v_reusejp_4467_;
}
v_reusejp_4467_:
{
return v___x_4468_;
}
}
}
}
}
case 1:
{
lean_object* v_fvarId_4475_; lean_object* v___x_4476_; 
lean_dec_ref(v_00_u03c3_4446_);
v_fvarId_4475_ = lean_ctor_get(v_x_4447_, 0);
lean_inc(v_fvarId_4475_);
lean_dec_ref_known(v_x_4447_, 1);
v___x_4476_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_4475_, v_a_4449_, v_a_4451_, v_a_4452_);
if (lean_obj_tag(v___x_4476_) == 0)
{
lean_object* v_a_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; 
v_a_4477_ = lean_ctor_get(v___x_4476_, 0);
lean_inc(v_a_4477_);
lean_dec_ref_known(v___x_4476_, 1);
v___x_4478_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_4479_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(v___x_4478_, v_a_4477_, v_x_4448_, v_a_4449_, v_a_4450_, v_a_4451_, v_a_4452_);
return v___x_4479_;
}
else
{
lean_object* v_a_4480_; lean_object* v___x_4482_; uint8_t v_isShared_4483_; uint8_t v_isSharedCheck_4487_; 
lean_dec(v_x_4448_);
v_a_4480_ = lean_ctor_get(v___x_4476_, 0);
v_isSharedCheck_4487_ = !lean_is_exclusive(v___x_4476_);
if (v_isSharedCheck_4487_ == 0)
{
v___x_4482_ = v___x_4476_;
v_isShared_4483_ = v_isSharedCheck_4487_;
goto v_resetjp_4481_;
}
else
{
lean_inc(v_a_4480_);
lean_dec(v___x_4476_);
v___x_4482_ = lean_box(0);
v_isShared_4483_ = v_isSharedCheck_4487_;
goto v_resetjp_4481_;
}
v_resetjp_4481_:
{
lean_object* v___x_4485_; 
if (v_isShared_4483_ == 0)
{
v___x_4485_ = v___x_4482_;
goto v_reusejp_4484_;
}
else
{
lean_object* v_reuseFailAlloc_4486_; 
v_reuseFailAlloc_4486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4486_, 0, v_a_4480_);
v___x_4485_ = v_reuseFailAlloc_4486_;
goto v_reusejp_4484_;
}
v_reusejp_4484_:
{
return v___x_4485_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_4488_; lean_object* v___x_4489_; 
lean_dec_ref(v_00_u03c3_4446_);
v_mvarId_4488_ = lean_ctor_get(v_x_4447_, 0);
lean_inc(v_mvarId_4488_);
lean_dec_ref_known(v_x_4447_, 1);
v___x_4489_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_4488_, v_a_4449_, v_a_4450_, v_a_4451_, v_a_4452_);
if (lean_obj_tag(v___x_4489_) == 0)
{
lean_object* v_a_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; 
v_a_4490_ = lean_ctor_get(v___x_4489_, 0);
lean_inc(v_a_4490_);
lean_dec_ref_known(v___x_4489_, 1);
v___x_4491_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_4492_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(v___x_4491_, v_a_4490_, v_x_4448_, v_a_4449_, v_a_4450_, v_a_4451_, v_a_4452_);
return v___x_4492_;
}
else
{
lean_object* v_a_4493_; lean_object* v___x_4495_; uint8_t v_isShared_4496_; uint8_t v_isSharedCheck_4500_; 
lean_dec(v_x_4448_);
v_a_4493_ = lean_ctor_get(v___x_4489_, 0);
v_isSharedCheck_4500_ = !lean_is_exclusive(v___x_4489_);
if (v_isSharedCheck_4500_ == 0)
{
v___x_4495_ = v___x_4489_;
v_isShared_4496_ = v_isSharedCheck_4500_;
goto v_resetjp_4494_;
}
else
{
lean_inc(v_a_4493_);
lean_dec(v___x_4489_);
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
case 5:
{
lean_object* v_fn_4501_; lean_object* v___x_4502_; lean_object* v___x_4503_; 
v_fn_4501_ = lean_ctor_get(v_x_4447_, 0);
lean_inc_ref(v_fn_4501_);
lean_dec_ref_known(v_x_4447_, 2);
v___x_4502_ = lean_unsigned_to_nat(1u);
v___x_4503_ = lean_nat_add(v_x_4448_, v___x_4502_);
lean_dec(v_x_4448_);
v_x_4447_ = v_fn_4501_;
v_x_4448_ = v___x_4503_;
goto _start;
}
case 10:
{
lean_object* v_expr_4505_; 
v_expr_4505_ = lean_ctor_get(v_x_4447_, 1);
lean_inc_ref(v_expr_4505_);
lean_dec_ref_known(v_x_4447_, 2);
v_x_4447_ = v_expr_4505_;
goto _start;
}
case 8:
{
lean_object* v_body_4507_; 
v_body_4507_ = lean_ctor_get(v_x_4447_, 3);
lean_inc_ref(v_body_4507_);
lean_dec_ref_known(v_x_4447_, 4);
v_x_4447_ = v_body_4507_;
goto _start;
}
case 6:
{
lean_object* v_body_4509_; lean_object* v_zero_4510_; uint8_t v_isZero_4511_; 
v_body_4509_ = lean_ctor_get(v_x_4447_, 2);
lean_inc_ref(v_body_4509_);
lean_dec_ref_known(v_x_4447_, 3);
v_zero_4510_ = lean_unsigned_to_nat(0u);
v_isZero_4511_ = lean_nat_dec_eq(v_x_4448_, v_zero_4510_);
if (v_isZero_4511_ == 1)
{
uint8_t v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; 
lean_dec_ref(v_body_4509_);
lean_dec(v_x_4448_);
lean_dec_ref(v_00_u03c3_4446_);
v___x_4512_ = 0;
v___x_4513_ = lean_box(v___x_4512_);
v___x_4514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4514_, 0, v___x_4513_);
return v___x_4514_;
}
else
{
lean_object* v_one_4515_; lean_object* v_n_4516_; 
v_one_4515_ = lean_unsigned_to_nat(1u);
v_n_4516_ = lean_nat_sub(v_x_4448_, v_one_4515_);
lean_dec(v_x_4448_);
v_x_4447_ = v_body_4509_;
v_x_4448_ = v_n_4516_;
goto _start;
}
}
default: 
{
uint8_t v___x_4518_; lean_object* v___x_4519_; lean_object* v___x_4520_; 
lean_dec(v_x_4448_);
lean_dec_ref(v_x_4447_);
lean_dec_ref(v_00_u03c3_4446_);
v___x_4518_ = 2;
v___x_4519_ = lean_box(v___x_4518_);
v___x_4520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4520_, 0, v___x_4519_);
return v___x_4520_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___boxed(lean_object* v_00_u03c3_4521_, lean_object* v_x_4522_, lean_object* v_x_4523_, lean_object* v_a_4524_, lean_object* v_a_4525_, lean_object* v_a_4526_, lean_object* v_a_4527_, lean_object* v_a_4528_){
_start:
{
lean_object* v_res_4529_; 
v_res_4529_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp(v_00_u03c3_4521_, v_x_4522_, v_x_4523_, v_a_4524_, v_a_4525_, v_a_4526_, v_a_4527_);
lean_dec(v_a_4527_);
lean_dec_ref(v_a_4526_);
lean_dec(v_a_4525_);
lean_dec_ref(v_a_4524_);
return v_res_4529_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(lean_object* v_00_u03c3_4530_, lean_object* v_x_4531_, lean_object* v_a_4532_, lean_object* v_a_4533_, lean_object* v_a_4534_, lean_object* v_a_4535_){
_start:
{
switch(lean_obj_tag(v_x_4531_))
{
case 1:
{
lean_object* v_fvarId_4537_; lean_object* v___x_4538_; 
lean_dec_ref(v_00_u03c3_4530_);
v_fvarId_4537_ = lean_ctor_get(v_x_4531_, 0);
lean_inc(v_fvarId_4537_);
lean_dec_ref_known(v_x_4531_, 1);
v___x_4538_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_4537_, v_a_4532_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_4538_) == 0)
{
lean_object* v_a_4539_; lean_object* v___x_4540_; lean_object* v___x_4541_; lean_object* v___x_4542_; 
v_a_4539_ = lean_ctor_get(v___x_4538_, 0);
lean_inc(v_a_4539_);
lean_dec_ref_known(v___x_4538_, 1);
v___x_4540_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_4541_ = lean_unsigned_to_nat(0u);
v___x_4542_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(v___x_4540_, v_a_4539_, v___x_4541_, v_a_4532_, v_a_4533_, v_a_4534_, v_a_4535_);
return v___x_4542_;
}
else
{
lean_object* v_a_4543_; lean_object* v___x_4545_; uint8_t v_isShared_4546_; uint8_t v_isSharedCheck_4550_; 
v_a_4543_ = lean_ctor_get(v___x_4538_, 0);
v_isSharedCheck_4550_ = !lean_is_exclusive(v___x_4538_);
if (v_isSharedCheck_4550_ == 0)
{
v___x_4545_ = v___x_4538_;
v_isShared_4546_ = v_isSharedCheck_4550_;
goto v_resetjp_4544_;
}
else
{
lean_inc(v_a_4543_);
lean_dec(v___x_4538_);
v___x_4545_ = lean_box(0);
v_isShared_4546_ = v_isSharedCheck_4550_;
goto v_resetjp_4544_;
}
v_resetjp_4544_:
{
lean_object* v___x_4548_; 
if (v_isShared_4546_ == 0)
{
v___x_4548_ = v___x_4545_;
goto v_reusejp_4547_;
}
else
{
lean_object* v_reuseFailAlloc_4549_; 
v_reuseFailAlloc_4549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4549_, 0, v_a_4543_);
v___x_4548_ = v_reuseFailAlloc_4549_;
goto v_reusejp_4547_;
}
v_reusejp_4547_:
{
return v___x_4548_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_4551_; lean_object* v___x_4552_; 
lean_dec_ref(v_00_u03c3_4530_);
v_mvarId_4551_ = lean_ctor_get(v_x_4531_, 0);
lean_inc(v_mvarId_4551_);
lean_dec_ref_known(v_x_4531_, 1);
v___x_4552_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_4551_, v_a_4532_, v_a_4533_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_4552_) == 0)
{
lean_object* v_a_4553_; lean_object* v___x_4554_; lean_object* v___x_4555_; lean_object* v___x_4556_; 
v_a_4553_ = lean_ctor_get(v___x_4552_, 0);
lean_inc(v_a_4553_);
lean_dec_ref_known(v___x_4552_, 1);
v___x_4554_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_4555_ = lean_unsigned_to_nat(0u);
v___x_4556_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(v___x_4554_, v_a_4553_, v___x_4555_, v_a_4532_, v_a_4533_, v_a_4534_, v_a_4535_);
return v___x_4556_;
}
else
{
lean_object* v_a_4557_; lean_object* v___x_4559_; uint8_t v_isShared_4560_; uint8_t v_isSharedCheck_4564_; 
v_a_4557_ = lean_ctor_get(v___x_4552_, 0);
v_isSharedCheck_4564_ = !lean_is_exclusive(v___x_4552_);
if (v_isSharedCheck_4564_ == 0)
{
v___x_4559_ = v___x_4552_;
v_isShared_4560_ = v_isSharedCheck_4564_;
goto v_resetjp_4558_;
}
else
{
lean_inc(v_a_4557_);
lean_dec(v___x_4552_);
v___x_4559_ = lean_box(0);
v_isShared_4560_ = v_isSharedCheck_4564_;
goto v_resetjp_4558_;
}
v_resetjp_4558_:
{
lean_object* v___x_4562_; 
if (v_isShared_4560_ == 0)
{
v___x_4562_ = v___x_4559_;
goto v_reusejp_4561_;
}
else
{
lean_object* v_reuseFailAlloc_4563_; 
v_reuseFailAlloc_4563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4563_, 0, v_a_4557_);
v___x_4562_ = v_reuseFailAlloc_4563_;
goto v_reusejp_4561_;
}
v_reusejp_4561_:
{
return v___x_4562_;
}
}
}
}
case 3:
{
uint8_t v___x_4565_; lean_object* v___x_4566_; lean_object* v___x_4567_; 
lean_dec_ref_known(v_x_4531_, 1);
lean_dec_ref(v_00_u03c3_4530_);
v___x_4565_ = 0;
v___x_4566_ = lean_box(v___x_4565_);
v___x_4567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4567_, 0, v___x_4566_);
return v___x_4567_;
}
case 4:
{
lean_object* v_declName_4568_; lean_object* v_us_4569_; lean_object* v___y_4571_; lean_object* v_paramNames_4586_; uint8_t v___x_4587_; 
v_declName_4568_ = lean_ctor_get(v_x_4531_, 0);
lean_inc(v_declName_4568_);
v_us_4569_ = lean_ctor_get(v_x_4531_, 1);
lean_inc(v_us_4569_);
lean_dec_ref_known(v_x_4531_, 2);
v_paramNames_4586_ = lean_ctor_get(v_00_u03c3_4530_, 0);
v___x_4587_ = l_List_isEmpty___redArg(v_paramNames_4586_);
if (v___x_4587_ == 0)
{
lean_object* v___x_4588_; lean_object* v___x_4589_; 
v___x_4588_ = lean_box(0);
v___x_4589_ = l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0(v_00_u03c3_4530_, v_us_4569_, v___x_4588_);
v___y_4571_ = v___x_4589_;
goto v___jp_4570_;
}
else
{
lean_dec_ref(v_00_u03c3_4530_);
v___y_4571_ = v_us_4569_;
goto v___jp_4570_;
}
v___jp_4570_:
{
lean_object* v___x_4572_; 
v___x_4572_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_4568_, v___y_4571_, v_a_4532_, v_a_4533_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_4572_) == 0)
{
lean_object* v_a_4573_; lean_object* v_fst_4574_; lean_object* v_snd_4575_; lean_object* v___x_4576_; lean_object* v___x_4577_; 
v_a_4573_ = lean_ctor_get(v___x_4572_, 0);
lean_inc(v_a_4573_);
lean_dec_ref_known(v___x_4572_, 1);
v_fst_4574_ = lean_ctor_get(v_a_4573_, 0);
lean_inc(v_fst_4574_);
v_snd_4575_ = lean_ctor_get(v_a_4573_, 1);
lean_inc(v_snd_4575_);
lean_dec(v_a_4573_);
v___x_4576_ = lean_unsigned_to_nat(0u);
v___x_4577_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(v_snd_4575_, v_fst_4574_, v___x_4576_, v_a_4532_, v_a_4533_, v_a_4534_, v_a_4535_);
return v___x_4577_;
}
else
{
lean_object* v_a_4578_; lean_object* v___x_4580_; uint8_t v_isShared_4581_; uint8_t v_isSharedCheck_4585_; 
v_a_4578_ = lean_ctor_get(v___x_4572_, 0);
v_isSharedCheck_4585_ = !lean_is_exclusive(v___x_4572_);
if (v_isSharedCheck_4585_ == 0)
{
v___x_4580_ = v___x_4572_;
v_isShared_4581_ = v_isSharedCheck_4585_;
goto v_resetjp_4579_;
}
else
{
lean_inc(v_a_4578_);
lean_dec(v___x_4572_);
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
}
case 5:
{
lean_object* v_fn_4590_; lean_object* v___x_4591_; lean_object* v___x_4592_; 
v_fn_4590_ = lean_ctor_get(v_x_4531_, 0);
lean_inc_ref(v_fn_4590_);
lean_dec_ref_known(v_x_4531_, 2);
v___x_4591_ = lean_unsigned_to_nat(1u);
v___x_4592_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp(v_00_u03c3_4530_, v_fn_4590_, v___x_4591_, v_a_4532_, v_a_4533_, v_a_4534_, v_a_4535_);
return v___x_4592_;
}
case 6:
{
uint8_t v___x_4593_; lean_object* v___x_4594_; lean_object* v___x_4595_; 
lean_dec_ref_known(v_x_4531_, 3);
lean_dec_ref(v_00_u03c3_4530_);
v___x_4593_ = 0;
v___x_4594_ = lean_box(v___x_4593_);
v___x_4595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4595_, 0, v___x_4594_);
return v___x_4595_;
}
case 7:
{
lean_object* v_body_4596_; 
v_body_4596_ = lean_ctor_get(v_x_4531_, 2);
lean_inc_ref(v_body_4596_);
lean_dec_ref_known(v_x_4531_, 3);
v_x_4531_ = v_body_4596_;
goto _start;
}
case 8:
{
lean_object* v_body_4598_; 
v_body_4598_ = lean_ctor_get(v_x_4531_, 3);
lean_inc_ref(v_body_4598_);
lean_dec_ref_known(v_x_4531_, 4);
v_x_4531_ = v_body_4598_;
goto _start;
}
case 9:
{
uint8_t v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; 
lean_dec_ref_known(v_x_4531_, 1);
lean_dec_ref(v_00_u03c3_4530_);
v___x_4600_ = 0;
v___x_4601_ = lean_box(v___x_4600_);
v___x_4602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4602_, 0, v___x_4601_);
return v___x_4602_;
}
case 10:
{
lean_object* v_expr_4603_; 
v_expr_4603_ = lean_ctor_get(v_x_4531_, 1);
lean_inc_ref(v_expr_4603_);
lean_dec_ref_known(v_x_4531_, 2);
v_x_4531_ = v_expr_4603_;
goto _start;
}
default: 
{
uint8_t v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; 
lean_dec_ref(v_x_4531_);
lean_dec_ref(v_00_u03c3_4530_);
v___x_4605_ = 2;
v___x_4606_ = lean_box(v___x_4605_);
v___x_4607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4607_, 0, v___x_4606_);
return v___x_4607_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore___boxed(lean_object* v_00_u03c3_4608_, lean_object* v_x_4609_, lean_object* v_a_4610_, lean_object* v_a_4611_, lean_object* v_a_4612_, lean_object* v_a_4613_, lean_object* v_a_4614_){
_start:
{
lean_object* v_res_4615_; 
v_res_4615_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(v_00_u03c3_4608_, v_x_4609_, v_a_4610_, v_a_4611_, v_a_4612_, v_a_4613_);
lean_dec(v_a_4613_);
lean_dec_ref(v_a_4612_);
lean_dec(v_a_4611_);
lean_dec_ref(v_a_4610_);
return v_res_4615_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isPropQuick(lean_object* v_e_4616_, lean_object* v_a_4617_, lean_object* v_a_4618_, lean_object* v_a_4619_, lean_object* v_a_4620_){
_start:
{
lean_object* v___x_4622_; lean_object* v___x_4623_; 
v___x_4622_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_4623_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(v___x_4622_, v_e_4616_, v_a_4617_, v_a_4618_, v_a_4619_, v_a_4620_);
return v___x_4623_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isPropQuick___boxed(lean_object* v_e_4624_, lean_object* v_a_4625_, lean_object* v_a_4626_, lean_object* v_a_4627_, lean_object* v_a_4628_, lean_object* v_a_4629_){
_start:
{
lean_object* v_res_4630_; 
v_res_4630_ = l_Lean_Meta_isPropQuick(v_e_4624_, v_a_4625_, v_a_4626_, v_a_4627_, v_a_4628_);
lean_dec(v_a_4628_);
lean_dec_ref(v_a_4627_);
lean_dec(v_a_4626_);
lean_dec_ref(v_a_4625_);
return v_res_4630_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProp(lean_object* v_e_4631_, lean_object* v_a_4632_, lean_object* v_a_4633_, lean_object* v_a_4634_, lean_object* v_a_4635_){
_start:
{
lean_object* v___x_4637_; 
lean_inc_ref(v_e_4631_);
v___x_4637_ = l_Lean_Meta_isPropQuick(v_e_4631_, v_a_4632_, v_a_4633_, v_a_4634_, v_a_4635_);
if (lean_obj_tag(v___x_4637_) == 0)
{
lean_object* v_a_4638_; lean_object* v___x_4640_; uint8_t v_isShared_4641_; uint8_t v_isSharedCheck_4694_; 
v_a_4638_ = lean_ctor_get(v___x_4637_, 0);
v_isSharedCheck_4694_ = !lean_is_exclusive(v___x_4637_);
if (v_isSharedCheck_4694_ == 0)
{
v___x_4640_ = v___x_4637_;
v_isShared_4641_ = v_isSharedCheck_4694_;
goto v_resetjp_4639_;
}
else
{
lean_inc(v_a_4638_);
lean_dec(v___x_4637_);
v___x_4640_ = lean_box(0);
v_isShared_4641_ = v_isSharedCheck_4694_;
goto v_resetjp_4639_;
}
v_resetjp_4639_:
{
uint8_t v___x_4642_; 
v___x_4642_ = lean_unbox(v_a_4638_);
lean_dec(v_a_4638_);
switch(v___x_4642_)
{
case 0:
{
uint8_t v___x_4643_; lean_object* v___x_4644_; lean_object* v___x_4646_; 
lean_dec_ref(v_e_4631_);
v___x_4643_ = 0;
v___x_4644_ = lean_box(v___x_4643_);
if (v_isShared_4641_ == 0)
{
lean_ctor_set(v___x_4640_, 0, v___x_4644_);
v___x_4646_ = v___x_4640_;
goto v_reusejp_4645_;
}
else
{
lean_object* v_reuseFailAlloc_4647_; 
v_reuseFailAlloc_4647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4647_, 0, v___x_4644_);
v___x_4646_ = v_reuseFailAlloc_4647_;
goto v_reusejp_4645_;
}
v_reusejp_4645_:
{
return v___x_4646_;
}
}
case 1:
{
uint8_t v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4651_; 
lean_dec_ref(v_e_4631_);
v___x_4648_ = 1;
v___x_4649_ = lean_box(v___x_4648_);
if (v_isShared_4641_ == 0)
{
lean_ctor_set(v___x_4640_, 0, v___x_4649_);
v___x_4651_ = v___x_4640_;
goto v_reusejp_4650_;
}
else
{
lean_object* v_reuseFailAlloc_4652_; 
v_reuseFailAlloc_4652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4652_, 0, v___x_4649_);
v___x_4651_ = v_reuseFailAlloc_4652_;
goto v_reusejp_4650_;
}
v_reusejp_4650_:
{
return v___x_4651_;
}
}
default: 
{
lean_object* v___x_4653_; 
lean_del_object(v___x_4640_);
lean_inc(v_a_4635_);
lean_inc_ref(v_a_4634_);
lean_inc(v_a_4633_);
lean_inc_ref(v_a_4632_);
v___x_4653_ = lean_infer_type(v_e_4631_, v_a_4632_, v_a_4633_, v_a_4634_, v_a_4635_);
if (lean_obj_tag(v___x_4653_) == 0)
{
lean_object* v_a_4654_; lean_object* v___x_4655_; 
v_a_4654_ = lean_ctor_get(v___x_4653_, 0);
lean_inc(v_a_4654_);
lean_dec_ref_known(v___x_4653_, 1);
v___x_4655_ = l_Lean_Meta_whnfD(v_a_4654_, v_a_4632_, v_a_4633_, v_a_4634_, v_a_4635_);
if (lean_obj_tag(v___x_4655_) == 0)
{
lean_object* v_a_4656_; lean_object* v___x_4658_; uint8_t v_isShared_4659_; uint8_t v_isSharedCheck_4677_; 
v_a_4656_ = lean_ctor_get(v___x_4655_, 0);
v_isSharedCheck_4677_ = !lean_is_exclusive(v___x_4655_);
if (v_isSharedCheck_4677_ == 0)
{
v___x_4658_ = v___x_4655_;
v_isShared_4659_ = v_isSharedCheck_4677_;
goto v_resetjp_4657_;
}
else
{
lean_inc(v_a_4656_);
lean_dec(v___x_4655_);
v___x_4658_ = lean_box(0);
v_isShared_4659_ = v_isSharedCheck_4677_;
goto v_resetjp_4657_;
}
v_resetjp_4657_:
{
if (lean_obj_tag(v_a_4656_) == 3)
{
lean_object* v_u_4660_; lean_object* v___x_4661_; lean_object* v_a_4662_; lean_object* v___x_4664_; uint8_t v_isShared_4665_; uint8_t v_isSharedCheck_4671_; 
lean_del_object(v___x_4658_);
v_u_4660_ = lean_ctor_get(v_a_4656_, 0);
lean_inc(v_u_4660_);
lean_dec_ref_known(v_a_4656_, 1);
v___x_4661_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(v_u_4660_, v_a_4633_);
v_a_4662_ = lean_ctor_get(v___x_4661_, 0);
v_isSharedCheck_4671_ = !lean_is_exclusive(v___x_4661_);
if (v_isSharedCheck_4671_ == 0)
{
v___x_4664_ = v___x_4661_;
v_isShared_4665_ = v_isSharedCheck_4671_;
goto v_resetjp_4663_;
}
else
{
lean_inc(v_a_4662_);
lean_dec(v___x_4661_);
v___x_4664_ = lean_box(0);
v_isShared_4665_ = v_isSharedCheck_4671_;
goto v_resetjp_4663_;
}
v_resetjp_4663_:
{
uint8_t v___x_4666_; lean_object* v___x_4667_; lean_object* v___x_4669_; 
v___x_4666_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(v_a_4662_);
lean_dec(v_a_4662_);
v___x_4667_ = lean_box(v___x_4666_);
if (v_isShared_4665_ == 0)
{
lean_ctor_set(v___x_4664_, 0, v___x_4667_);
v___x_4669_ = v___x_4664_;
goto v_reusejp_4668_;
}
else
{
lean_object* v_reuseFailAlloc_4670_; 
v_reuseFailAlloc_4670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4670_, 0, v___x_4667_);
v___x_4669_ = v_reuseFailAlloc_4670_;
goto v_reusejp_4668_;
}
v_reusejp_4668_:
{
return v___x_4669_;
}
}
}
else
{
uint8_t v___x_4672_; lean_object* v___x_4673_; lean_object* v___x_4675_; 
lean_dec(v_a_4656_);
v___x_4672_ = 0;
v___x_4673_ = lean_box(v___x_4672_);
if (v_isShared_4659_ == 0)
{
lean_ctor_set(v___x_4658_, 0, v___x_4673_);
v___x_4675_ = v___x_4658_;
goto v_reusejp_4674_;
}
else
{
lean_object* v_reuseFailAlloc_4676_; 
v_reuseFailAlloc_4676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4676_, 0, v___x_4673_);
v___x_4675_ = v_reuseFailAlloc_4676_;
goto v_reusejp_4674_;
}
v_reusejp_4674_:
{
return v___x_4675_;
}
}
}
}
else
{
lean_object* v_a_4678_; lean_object* v___x_4680_; uint8_t v_isShared_4681_; uint8_t v_isSharedCheck_4685_; 
v_a_4678_ = lean_ctor_get(v___x_4655_, 0);
v_isSharedCheck_4685_ = !lean_is_exclusive(v___x_4655_);
if (v_isSharedCheck_4685_ == 0)
{
v___x_4680_ = v___x_4655_;
v_isShared_4681_ = v_isSharedCheck_4685_;
goto v_resetjp_4679_;
}
else
{
lean_inc(v_a_4678_);
lean_dec(v___x_4655_);
v___x_4680_ = lean_box(0);
v_isShared_4681_ = v_isSharedCheck_4685_;
goto v_resetjp_4679_;
}
v_resetjp_4679_:
{
lean_object* v___x_4683_; 
if (v_isShared_4681_ == 0)
{
v___x_4683_ = v___x_4680_;
goto v_reusejp_4682_;
}
else
{
lean_object* v_reuseFailAlloc_4684_; 
v_reuseFailAlloc_4684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4684_, 0, v_a_4678_);
v___x_4683_ = v_reuseFailAlloc_4684_;
goto v_reusejp_4682_;
}
v_reusejp_4682_:
{
return v___x_4683_;
}
}
}
}
else
{
lean_object* v_a_4686_; lean_object* v___x_4688_; uint8_t v_isShared_4689_; uint8_t v_isSharedCheck_4693_; 
v_a_4686_ = lean_ctor_get(v___x_4653_, 0);
v_isSharedCheck_4693_ = !lean_is_exclusive(v___x_4653_);
if (v_isSharedCheck_4693_ == 0)
{
v___x_4688_ = v___x_4653_;
v_isShared_4689_ = v_isSharedCheck_4693_;
goto v_resetjp_4687_;
}
else
{
lean_inc(v_a_4686_);
lean_dec(v___x_4653_);
v___x_4688_ = lean_box(0);
v_isShared_4689_ = v_isSharedCheck_4693_;
goto v_resetjp_4687_;
}
v_resetjp_4687_:
{
lean_object* v___x_4691_; 
if (v_isShared_4689_ == 0)
{
v___x_4691_ = v___x_4688_;
goto v_reusejp_4690_;
}
else
{
lean_object* v_reuseFailAlloc_4692_; 
v_reuseFailAlloc_4692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4692_, 0, v_a_4686_);
v___x_4691_ = v_reuseFailAlloc_4692_;
goto v_reusejp_4690_;
}
v_reusejp_4690_:
{
return v___x_4691_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4695_; lean_object* v___x_4697_; uint8_t v_isShared_4698_; uint8_t v_isSharedCheck_4702_; 
lean_dec_ref(v_e_4631_);
v_a_4695_ = lean_ctor_get(v___x_4637_, 0);
v_isSharedCheck_4702_ = !lean_is_exclusive(v___x_4637_);
if (v_isSharedCheck_4702_ == 0)
{
v___x_4697_ = v___x_4637_;
v_isShared_4698_ = v_isSharedCheck_4702_;
goto v_resetjp_4696_;
}
else
{
lean_inc(v_a_4695_);
lean_dec(v___x_4637_);
v___x_4697_ = lean_box(0);
v_isShared_4698_ = v_isSharedCheck_4702_;
goto v_resetjp_4696_;
}
v_resetjp_4696_:
{
lean_object* v___x_4700_; 
if (v_isShared_4698_ == 0)
{
v___x_4700_ = v___x_4697_;
goto v_reusejp_4699_;
}
else
{
lean_object* v_reuseFailAlloc_4701_; 
v_reuseFailAlloc_4701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4701_, 0, v_a_4695_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_isProp___boxed(lean_object* v_e_4703_, lean_object* v_a_4704_, lean_object* v_a_4705_, lean_object* v_a_4706_, lean_object* v_a_4707_, lean_object* v_a_4708_){
_start:
{
lean_object* v_res_4709_; 
v_res_4709_ = l_Lean_Meta_isProp(v_e_4703_, v_a_4704_, v_a_4705_, v_a_4706_, v_a_4707_);
lean_dec(v_a_4707_);
lean_dec_ref(v_a_4706_);
lean_dec(v_a_4705_);
lean_dec_ref(v_a_4704_);
return v_res_4709_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl(lean_object* v_x_4710_){
_start:
{
lean_object* v___x_4711_; 
v___x_4711_ = lean_obj_tag_nat(v_x_4710_);
return v___x_4711_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl___boxed(lean_object* v_x_4712_){
_start:
{
lean_object* v_res_4713_; 
v_res_4713_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl(v_x_4712_);
lean_dec(v_x_4712_);
return v_res_4713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(lean_object* v_t_4714_, lean_object* v_k_4715_){
_start:
{
if (lean_obj_tag(v_t_4714_) == 3)
{
lean_object* v_idx_4716_; lean_object* v_numArgs_4717_; lean_object* v___x_4718_; 
v_idx_4716_ = lean_ctor_get(v_t_4714_, 0);
lean_inc(v_idx_4716_);
v_numArgs_4717_ = lean_ctor_get(v_t_4714_, 1);
lean_inc(v_numArgs_4717_);
lean_dec_ref_known(v_t_4714_, 2);
v___x_4718_ = lean_apply_2(v_k_4715_, v_idx_4716_, v_numArgs_4717_);
return v___x_4718_;
}
else
{
lean_dec(v_t_4714_);
return v_k_4715_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim(lean_object* v_motive_4719_, lean_object* v_ctorIdx_4720_, lean_object* v_t_4721_, lean_object* v_h_4722_, lean_object* v_k_4723_){
_start:
{
lean_object* v___x_4724_; 
v___x_4724_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4721_, v_k_4723_);
return v___x_4724_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___boxed(lean_object* v_motive_4725_, lean_object* v_ctorIdx_4726_, lean_object* v_t_4727_, lean_object* v_h_4728_, lean_object* v_k_4729_){
_start:
{
lean_object* v_res_4730_; 
v_res_4730_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim(v_motive_4725_, v_ctorIdx_4726_, v_t_4727_, v_h_4728_, v_k_4729_);
lean_dec(v_ctorIdx_4726_);
return v_res_4730_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_false_elim___redArg(lean_object* v_t_4731_, lean_object* v_false_4732_){
_start:
{
lean_object* v___x_4733_; 
v___x_4733_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4731_, v_false_4732_);
return v___x_4733_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_false_elim(lean_object* v_motive_4734_, lean_object* v_t_4735_, lean_object* v_h_4736_, lean_object* v_false_4737_){
_start:
{
lean_object* v___x_4738_; 
v___x_4738_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4735_, v_false_4737_);
return v___x_4738_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_true_elim___redArg(lean_object* v_t_4739_, lean_object* v_true_4740_){
_start:
{
lean_object* v___x_4741_; 
v___x_4741_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4739_, v_true_4740_);
return v___x_4741_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_true_elim(lean_object* v_motive_4742_, lean_object* v_t_4743_, lean_object* v_h_4744_, lean_object* v_true_4745_){
_start:
{
lean_object* v___x_4746_; 
v___x_4746_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4743_, v_true_4745_);
return v___x_4746_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_undef_elim___redArg(lean_object* v_t_4747_, lean_object* v_undef_4748_){
_start:
{
lean_object* v___x_4749_; 
v___x_4749_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4747_, v_undef_4748_);
return v___x_4749_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_undef_elim(lean_object* v_motive_4750_, lean_object* v_t_4751_, lean_object* v_h_4752_, lean_object* v_undef_4753_){
_start:
{
lean_object* v___x_4754_; 
v___x_4754_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4751_, v_undef_4753_);
return v___x_4754_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_bvar_elim___redArg(lean_object* v_t_4755_, lean_object* v_bvar_4756_){
_start:
{
lean_object* v___x_4757_; 
v___x_4757_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4755_, v_bvar_4756_);
return v___x_4757_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_bvar_elim(lean_object* v_motive_4758_, lean_object* v_t_4759_, lean_object* v_h_4760_, lean_object* v_bvar_4761_){
_start:
{
lean_object* v___x_4762_; 
v___x_4762_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_4759_, v_bvar_4761_);
return v___x_4762_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult(uint8_t v_x_4763_){
_start:
{
switch(v_x_4763_)
{
case 0:
{
lean_object* v___x_4764_; 
v___x_4764_ = lean_box(0);
return v___x_4764_;
}
case 1:
{
lean_object* v___x_4765_; 
v___x_4765_ = lean_box(1);
return v___x_4765_;
}
default: 
{
lean_object* v___x_4766_; 
v___x_4766_ = lean_box(2);
return v___x_4766_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult___boxed(lean_object* v_x_4767_){
_start:
{
uint8_t v_x_25__boxed_4768_; lean_object* v_res_4769_; 
v_x_25__boxed_4768_ = lean_unbox(v_x_4767_);
v_res_4769_ = l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult(v_x_25__boxed_4768_);
return v_res_4769_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool(lean_object* v_x_4770_){
_start:
{
switch(lean_obj_tag(v_x_4770_))
{
case 0:
{
uint8_t v___x_4771_; 
v___x_4771_ = 0;
return v___x_4771_;
}
case 1:
{
uint8_t v___x_4772_; 
v___x_4772_ = 1;
return v___x_4772_;
}
default: 
{
uint8_t v___x_4773_; 
v___x_4773_ = 2;
return v___x_4773_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool___boxed(lean_object* v_x_4774_){
_start:
{
uint8_t v_res_4775_; lean_object* v_r_4776_; 
v_res_4775_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool(v_x_4774_);
lean_dec(v_x_4774_);
v_r_4776_ = lean_box(v_res_4775_);
return v_r_4776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp(lean_object* v_00_u03c3_4778_, lean_object* v_e_4779_, lean_object* v_numArgs_4780_){
_start:
{
lean_object* v___y_4782_; 
switch(lean_obj_tag(v_e_4779_))
{
case 3:
{
lean_object* v_u_4788_; lean_object* v___x_4789_; uint8_t v___x_4790_; 
v_u_4788_ = lean_ctor_get(v_e_4779_, 0);
lean_inc(v_u_4788_);
lean_dec_ref_known(v_e_4779_, 1);
v___x_4789_ = lean_unsigned_to_nat(0u);
v___x_4790_ = lean_nat_dec_eq(v_numArgs_4780_, v___x_4789_);
lean_dec(v_numArgs_4780_);
if (v___x_4790_ == 0)
{
lean_object* v___x_4791_; 
lean_dec(v_u_4788_);
lean_dec_ref(v_00_u03c3_4778_);
v___x_4791_ = lean_box(2);
return v___x_4791_;
}
else
{
lean_object* v_paramNames_4792_; lean_object* v_lvls_4793_; uint8_t v___x_4794_; 
v_paramNames_4792_ = lean_ctor_get(v_00_u03c3_4778_, 0);
lean_inc(v_paramNames_4792_);
v_lvls_4793_ = lean_ctor_get(v_00_u03c3_4778_, 1);
lean_inc(v_lvls_4793_);
lean_dec_ref(v_00_u03c3_4778_);
v___x_4794_ = l_List_isEmpty___redArg(v_paramNames_4792_);
if (v___x_4794_ == 0)
{
lean_object* v___x_4795_; 
v___x_4795_ = l_Lean_Level_instantiateParams(v_u_4788_, v_paramNames_4792_, v_lvls_4793_);
v___y_4782_ = v___x_4795_;
goto v___jp_4781_;
}
else
{
lean_dec(v_lvls_4793_);
lean_dec(v_paramNames_4792_);
v___y_4782_ = v_u_4788_;
goto v___jp_4781_;
}
}
}
case 7:
{
lean_object* v_body_4796_; lean_object* v_zero_4797_; uint8_t v_isZero_4798_; 
v_body_4796_ = lean_ctor_get(v_e_4779_, 2);
lean_inc_ref(v_body_4796_);
lean_dec_ref_known(v_e_4779_, 3);
v_zero_4797_ = lean_unsigned_to_nat(0u);
v_isZero_4798_ = lean_nat_dec_eq(v_numArgs_4780_, v_zero_4797_);
if (v_isZero_4798_ == 0)
{
lean_object* v_one_4799_; lean_object* v_n_4800_; 
v_one_4799_ = lean_unsigned_to_nat(1u);
v_n_4800_ = lean_nat_sub(v_numArgs_4780_, v_one_4799_);
lean_dec(v_numArgs_4780_);
v_e_4779_ = v_body_4796_;
v_numArgs_4780_ = v_n_4800_;
goto _start;
}
else
{
lean_object* v___x_4802_; 
lean_dec_ref(v_body_4796_);
lean_dec(v_numArgs_4780_);
lean_dec_ref(v_00_u03c3_4778_);
v___x_4802_ = lean_box(2);
return v___x_4802_;
}
}
case 10:
{
lean_object* v_expr_4803_; 
v_expr_4803_ = lean_ctor_get(v_e_4779_, 1);
lean_inc_ref(v_expr_4803_);
lean_dec_ref_known(v_e_4779_, 2);
v_e_4779_ = v_expr_4803_;
goto _start;
}
case 5:
{
lean_object* v_fn_4805_; 
v_fn_4805_ = lean_ctor_get(v_e_4779_, 0);
if (lean_obj_tag(v_fn_4805_) == 4)
{
lean_object* v_declName_4806_; 
v_declName_4806_ = lean_ctor_get(v_fn_4805_, 0);
lean_inc(v_declName_4806_);
if (lean_obj_tag(v_declName_4806_) == 1)
{
lean_object* v_pre_4807_; 
v_pre_4807_ = lean_ctor_get(v_declName_4806_, 0);
if (lean_obj_tag(v_pre_4807_) == 0)
{
lean_object* v_arg_4808_; lean_object* v_str_4809_; lean_object* v___x_4810_; uint8_t v___x_4811_; 
v_arg_4808_ = lean_ctor_get(v_e_4779_, 1);
lean_inc_ref(v_arg_4808_);
lean_dec_ref_known(v_e_4779_, 2);
v_str_4809_ = lean_ctor_get(v_declName_4806_, 1);
lean_inc_ref(v_str_4809_);
lean_dec_ref_known(v_declName_4806_, 2);
v___x_4810_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___closed__0));
v___x_4811_ = lean_string_dec_eq(v_str_4809_, v___x_4810_);
lean_dec_ref(v_str_4809_);
if (v___x_4811_ == 0)
{
lean_object* v___x_4812_; 
lean_dec_ref(v_arg_4808_);
lean_dec(v_numArgs_4780_);
lean_dec_ref(v_00_u03c3_4778_);
v___x_4812_ = lean_box(2);
return v___x_4812_;
}
else
{
v_e_4779_ = v_arg_4808_;
goto _start;
}
}
else
{
lean_object* v___x_4814_; 
lean_dec_ref_known(v_declName_4806_, 2);
lean_dec_ref_known(v_e_4779_, 2);
lean_dec(v_numArgs_4780_);
lean_dec_ref(v_00_u03c3_4778_);
v___x_4814_ = lean_box(2);
return v___x_4814_;
}
}
else
{
lean_object* v___x_4815_; 
lean_dec(v_declName_4806_);
lean_dec_ref_known(v_e_4779_, 2);
lean_dec(v_numArgs_4780_);
lean_dec_ref(v_00_u03c3_4778_);
v___x_4815_ = lean_box(2);
return v___x_4815_;
}
}
else
{
lean_object* v___x_4816_; 
lean_dec_ref_known(v_e_4779_, 2);
lean_dec(v_numArgs_4780_);
lean_dec_ref(v_00_u03c3_4778_);
v___x_4816_ = lean_box(2);
return v___x_4816_;
}
}
default: 
{
lean_object* v___x_4817_; 
lean_dec(v_numArgs_4780_);
lean_dec_ref(v_e_4779_);
lean_dec_ref(v_00_u03c3_4778_);
v___x_4817_ = lean_box(2);
return v___x_4817_;
}
}
v___jp_4781_:
{
uint8_t v___x_4783_; 
v___x_4783_ = l_Lean_Level_isNeverZero(v___y_4782_);
if (v___x_4783_ == 0)
{
uint8_t v___x_4784_; 
v___x_4784_ = l_Lean_Level_isZero(v___y_4782_);
lean_dec(v___y_4782_);
if (v___x_4784_ == 0)
{
lean_object* v___x_4785_; 
v___x_4785_ = lean_box(2);
return v___x_4785_;
}
else
{
lean_object* v___x_4786_; 
v___x_4786_ = lean_box(1);
return v___x_4786_;
}
}
else
{
lean_object* v___x_4787_; 
lean_dec(v___y_4782_);
v___x_4787_ = lean_box(0);
return v___x_4787_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_processResult(lean_object* v_00_u03c3_4818_, lean_object* v_r_4819_, lean_object* v_binderType_4820_){
_start:
{
if (lean_obj_tag(v_r_4819_) == 3)
{
lean_object* v_idx_4821_; lean_object* v_numArgs_4822_; lean_object* v___x_4824_; uint8_t v_isShared_4825_; uint8_t v_isSharedCheck_4834_; 
v_idx_4821_ = lean_ctor_get(v_r_4819_, 0);
v_numArgs_4822_ = lean_ctor_get(v_r_4819_, 1);
v_isSharedCheck_4834_ = !lean_is_exclusive(v_r_4819_);
if (v_isSharedCheck_4834_ == 0)
{
v___x_4824_ = v_r_4819_;
v_isShared_4825_ = v_isSharedCheck_4834_;
goto v_resetjp_4823_;
}
else
{
lean_inc(v_numArgs_4822_);
lean_inc(v_idx_4821_);
lean_dec(v_r_4819_);
v___x_4824_ = lean_box(0);
v_isShared_4825_ = v_isSharedCheck_4834_;
goto v_resetjp_4823_;
}
v_resetjp_4823_:
{
lean_object* v_zero_4826_; uint8_t v_isZero_4827_; 
v_zero_4826_ = lean_unsigned_to_nat(0u);
v_isZero_4827_ = lean_nat_dec_eq(v_idx_4821_, v_zero_4826_);
if (v_isZero_4827_ == 1)
{
lean_object* v___x_4828_; 
lean_del_object(v___x_4824_);
lean_dec(v_idx_4821_);
v___x_4828_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp(v_00_u03c3_4818_, v_binderType_4820_, v_numArgs_4822_);
return v___x_4828_;
}
else
{
lean_object* v_one_4829_; lean_object* v_n_4830_; lean_object* v___x_4832_; 
lean_dec_ref(v_binderType_4820_);
lean_dec_ref(v_00_u03c3_4818_);
v_one_4829_ = lean_unsigned_to_nat(1u);
v_n_4830_ = lean_nat_sub(v_idx_4821_, v_one_4829_);
lean_dec(v_idx_4821_);
if (v_isShared_4825_ == 0)
{
lean_ctor_set(v___x_4824_, 0, v_n_4830_);
v___x_4832_ = v___x_4824_;
goto v_reusejp_4831_;
}
else
{
lean_object* v_reuseFailAlloc_4833_; 
v_reuseFailAlloc_4833_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4833_, 0, v_n_4830_);
lean_ctor_set(v_reuseFailAlloc_4833_, 1, v_numArgs_4822_);
v___x_4832_ = v_reuseFailAlloc_4833_;
goto v_reusejp_4831_;
}
v_reusejp_4831_:
{
return v___x_4832_;
}
}
}
}
else
{
lean_dec_ref(v_binderType_4820_);
lean_dec_ref(v_00_u03c3_4818_);
return v_r_4819_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(lean_object* v_00_u03c3_4835_, lean_object* v_x_4836_, lean_object* v_x_4837_, lean_object* v_a_4838_, lean_object* v_a_4839_, lean_object* v_a_4840_, lean_object* v_a_4841_){
_start:
{
lean_object* v_type_4844_; lean_object* v___y_4845_; lean_object* v___y_4846_; lean_object* v___y_4847_; lean_object* v___y_4848_; 
switch(lean_obj_tag(v_x_4836_))
{
case 7:
{
lean_object* v_binderType_4876_; lean_object* v_body_4877_; lean_object* v_zero_4878_; uint8_t v_isZero_4879_; 
v_binderType_4876_ = lean_ctor_get(v_x_4836_, 1);
v_body_4877_ = lean_ctor_get(v_x_4836_, 2);
v_zero_4878_ = lean_unsigned_to_nat(0u);
v_isZero_4879_ = lean_nat_dec_eq(v_x_4837_, v_zero_4878_);
if (v_isZero_4879_ == 1)
{
v_type_4844_ = v_x_4836_;
v___y_4845_ = v_a_4838_;
v___y_4846_ = v_a_4839_;
v___y_4847_ = v_a_4840_;
v___y_4848_ = v_a_4841_;
goto v___jp_4843_;
}
else
{
lean_object* v_one_4880_; lean_object* v_n_4881_; lean_object* v___x_4882_; 
lean_inc_ref(v_body_4877_);
lean_inc_ref(v_binderType_4876_);
lean_dec_ref_known(v_x_4836_, 3);
v_one_4880_ = lean_unsigned_to_nat(1u);
v_n_4881_ = lean_nat_sub(v_x_4837_, v_one_4880_);
lean_inc_ref(v_00_u03c3_4835_);
v___x_4882_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(v_00_u03c3_4835_, v_body_4877_, v_n_4881_, v_a_4838_, v_a_4839_, v_a_4840_, v_a_4841_);
lean_dec(v_n_4881_);
if (lean_obj_tag(v___x_4882_) == 0)
{
lean_object* v_a_4883_; lean_object* v___x_4885_; uint8_t v_isShared_4886_; uint8_t v_isSharedCheck_4891_; 
v_a_4883_ = lean_ctor_get(v___x_4882_, 0);
v_isSharedCheck_4891_ = !lean_is_exclusive(v___x_4882_);
if (v_isSharedCheck_4891_ == 0)
{
v___x_4885_ = v___x_4882_;
v_isShared_4886_ = v_isSharedCheck_4891_;
goto v_resetjp_4884_;
}
else
{
lean_inc(v_a_4883_);
lean_dec(v___x_4882_);
v___x_4885_ = lean_box(0);
v_isShared_4886_ = v_isSharedCheck_4891_;
goto v_resetjp_4884_;
}
v_resetjp_4884_:
{
lean_object* v___x_4887_; lean_object* v___x_4889_; 
v___x_4887_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_processResult(v_00_u03c3_4835_, v_a_4883_, v_binderType_4876_);
if (v_isShared_4886_ == 0)
{
lean_ctor_set(v___x_4885_, 0, v___x_4887_);
v___x_4889_ = v___x_4885_;
goto v_reusejp_4888_;
}
else
{
lean_object* v_reuseFailAlloc_4890_; 
v_reuseFailAlloc_4890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4890_, 0, v___x_4887_);
v___x_4889_ = v_reuseFailAlloc_4890_;
goto v_reusejp_4888_;
}
v_reusejp_4888_:
{
return v___x_4889_;
}
}
}
else
{
lean_dec_ref(v_binderType_4876_);
lean_dec_ref(v_00_u03c3_4835_);
return v___x_4882_;
}
}
}
case 8:
{
lean_object* v_type_4892_; lean_object* v_body_4893_; lean_object* v___x_4894_; 
v_type_4892_ = lean_ctor_get(v_x_4836_, 1);
lean_inc_ref(v_type_4892_);
v_body_4893_ = lean_ctor_get(v_x_4836_, 3);
lean_inc_ref(v_body_4893_);
lean_dec_ref_known(v_x_4836_, 4);
lean_inc_ref(v_00_u03c3_4835_);
v___x_4894_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(v_00_u03c3_4835_, v_body_4893_, v_x_4837_, v_a_4838_, v_a_4839_, v_a_4840_, v_a_4841_);
if (lean_obj_tag(v___x_4894_) == 0)
{
lean_object* v_a_4895_; lean_object* v___x_4897_; uint8_t v_isShared_4898_; uint8_t v_isSharedCheck_4903_; 
v_a_4895_ = lean_ctor_get(v___x_4894_, 0);
v_isSharedCheck_4903_ = !lean_is_exclusive(v___x_4894_);
if (v_isSharedCheck_4903_ == 0)
{
v___x_4897_ = v___x_4894_;
v_isShared_4898_ = v_isSharedCheck_4903_;
goto v_resetjp_4896_;
}
else
{
lean_inc(v_a_4895_);
lean_dec(v___x_4894_);
v___x_4897_ = lean_box(0);
v_isShared_4898_ = v_isSharedCheck_4903_;
goto v_resetjp_4896_;
}
v_resetjp_4896_:
{
lean_object* v___x_4899_; lean_object* v___x_4901_; 
v___x_4899_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_processResult(v_00_u03c3_4835_, v_a_4895_, v_type_4892_);
if (v_isShared_4898_ == 0)
{
lean_ctor_set(v___x_4897_, 0, v___x_4899_);
v___x_4901_ = v___x_4897_;
goto v_reusejp_4900_;
}
else
{
lean_object* v_reuseFailAlloc_4902_; 
v_reuseFailAlloc_4902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4902_, 0, v___x_4899_);
v___x_4901_ = v_reuseFailAlloc_4902_;
goto v_reusejp_4900_;
}
v_reusejp_4900_:
{
return v___x_4901_;
}
}
}
else
{
lean_dec_ref(v_type_4892_);
lean_dec_ref(v_00_u03c3_4835_);
return v___x_4894_;
}
}
case 10:
{
lean_object* v_expr_4904_; 
v_expr_4904_ = lean_ctor_get(v_x_4836_, 1);
lean_inc_ref(v_expr_4904_);
lean_dec_ref_known(v_x_4836_, 2);
v_x_4836_ = v_expr_4904_;
goto _start;
}
case 0:
{
lean_object* v_deBruijnIndex_4906_; lean_object* v___x_4907_; uint8_t v___x_4908_; 
lean_dec_ref(v_00_u03c3_4835_);
v_deBruijnIndex_4906_ = lean_ctor_get(v_x_4836_, 0);
lean_inc(v_deBruijnIndex_4906_);
lean_dec_ref_known(v_x_4836_, 1);
v___x_4907_ = lean_unsigned_to_nat(0u);
v___x_4908_ = lean_nat_dec_eq(v_x_4837_, v___x_4907_);
if (v___x_4908_ == 0)
{
lean_dec(v_deBruijnIndex_4906_);
goto v___jp_4873_;
}
else
{
lean_object* v___x_4909_; lean_object* v___x_4910_; 
v___x_4909_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4909_, 0, v_deBruijnIndex_4906_);
lean_ctor_set(v___x_4909_, 1, v___x_4907_);
v___x_4910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4910_, 0, v___x_4909_);
return v___x_4910_;
}
}
default: 
{
lean_object* v___x_4911_; uint8_t v___x_4912_; 
v___x_4911_ = lean_unsigned_to_nat(0u);
v___x_4912_ = lean_nat_dec_eq(v_x_4837_, v___x_4911_);
if (v___x_4912_ == 0)
{
lean_dec_ref(v_x_4836_);
lean_dec_ref(v_00_u03c3_4835_);
goto v___jp_4873_;
}
else
{
v_type_4844_ = v_x_4836_;
v___y_4845_ = v_a_4838_;
v___y_4846_ = v_a_4839_;
v___y_4847_ = v_a_4840_;
v___y_4848_ = v_a_4841_;
goto v___jp_4843_;
}
}
}
v___jp_4843_:
{
lean_object* v___x_4849_; 
v___x_4849_ = l_Lean_Expr_getAppFn(v_type_4844_);
if (lean_obj_tag(v___x_4849_) == 0)
{
lean_object* v_deBruijnIndex_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; lean_object* v___x_4853_; 
lean_dec_ref(v_00_u03c3_4835_);
v_deBruijnIndex_4850_ = lean_ctor_get(v___x_4849_, 0);
lean_inc(v_deBruijnIndex_4850_);
lean_dec_ref_known(v___x_4849_, 1);
v___x_4851_ = l_Lean_Expr_getAppNumArgs(v_type_4844_);
lean_dec_ref(v_type_4844_);
v___x_4852_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_4852_, 0, v_deBruijnIndex_4850_);
lean_ctor_set(v___x_4852_, 1, v___x_4851_);
v___x_4853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4853_, 0, v___x_4852_);
return v___x_4853_;
}
else
{
lean_object* v___x_4854_; 
lean_dec_ref(v___x_4849_);
v___x_4854_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(v_00_u03c3_4835_, v_type_4844_, v___y_4845_, v___y_4846_, v___y_4847_, v___y_4848_);
if (lean_obj_tag(v___x_4854_) == 0)
{
lean_object* v_a_4855_; lean_object* v___x_4857_; uint8_t v_isShared_4858_; uint8_t v_isSharedCheck_4864_; 
v_a_4855_ = lean_ctor_get(v___x_4854_, 0);
v_isSharedCheck_4864_ = !lean_is_exclusive(v___x_4854_);
if (v_isSharedCheck_4864_ == 0)
{
v___x_4857_ = v___x_4854_;
v_isShared_4858_ = v_isSharedCheck_4864_;
goto v_resetjp_4856_;
}
else
{
lean_inc(v_a_4855_);
lean_dec(v___x_4854_);
v___x_4857_ = lean_box(0);
v_isShared_4858_ = v_isSharedCheck_4864_;
goto v_resetjp_4856_;
}
v_resetjp_4856_:
{
uint8_t v___x_4859_; lean_object* v___x_4860_; lean_object* v___x_4862_; 
v___x_4859_ = lean_unbox(v_a_4855_);
lean_dec(v_a_4855_);
v___x_4860_ = l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult(v___x_4859_);
if (v_isShared_4858_ == 0)
{
lean_ctor_set(v___x_4857_, 0, v___x_4860_);
v___x_4862_ = v___x_4857_;
goto v_reusejp_4861_;
}
else
{
lean_object* v_reuseFailAlloc_4863_; 
v_reuseFailAlloc_4863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4863_, 0, v___x_4860_);
v___x_4862_ = v_reuseFailAlloc_4863_;
goto v_reusejp_4861_;
}
v_reusejp_4861_:
{
return v___x_4862_;
}
}
}
else
{
lean_object* v_a_4865_; lean_object* v___x_4867_; uint8_t v_isShared_4868_; uint8_t v_isSharedCheck_4872_; 
v_a_4865_ = lean_ctor_get(v___x_4854_, 0);
v_isSharedCheck_4872_ = !lean_is_exclusive(v___x_4854_);
if (v_isSharedCheck_4872_ == 0)
{
v___x_4867_ = v___x_4854_;
v_isShared_4868_ = v_isSharedCheck_4872_;
goto v_resetjp_4866_;
}
else
{
lean_inc(v_a_4865_);
lean_dec(v___x_4854_);
v___x_4867_ = lean_box(0);
v_isShared_4868_ = v_isSharedCheck_4872_;
goto v_resetjp_4866_;
}
v_resetjp_4866_:
{
lean_object* v___x_4870_; 
if (v_isShared_4868_ == 0)
{
v___x_4870_ = v___x_4867_;
goto v_reusejp_4869_;
}
else
{
lean_object* v_reuseFailAlloc_4871_; 
v_reuseFailAlloc_4871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4871_, 0, v_a_4865_);
v___x_4870_ = v_reuseFailAlloc_4871_;
goto v_reusejp_4869_;
}
v_reusejp_4869_:
{
return v___x_4870_;
}
}
}
}
}
v___jp_4873_:
{
lean_object* v___x_4874_; lean_object* v___x_4875_; 
v___x_4874_ = lean_box(2);
v___x_4875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4875_, 0, v___x_4874_);
return v___x_4875_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27___boxed(lean_object* v_00_u03c3_4913_, lean_object* v_x_4914_, lean_object* v_x_4915_, lean_object* v_a_4916_, lean_object* v_a_4917_, lean_object* v_a_4918_, lean_object* v_a_4919_, lean_object* v_a_4920_){
_start:
{
lean_object* v_res_4921_; 
v_res_4921_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(v_00_u03c3_4913_, v_x_4914_, v_x_4915_, v_a_4916_, v_a_4917_, v_a_4918_, v_a_4919_);
lean_dec(v_a_4919_);
lean_dec_ref(v_a_4918_);
lean_dec(v_a_4917_);
lean_dec_ref(v_a_4916_);
lean_dec(v_x_4915_);
return v_res_4921_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(lean_object* v_00_u03c3_4922_, lean_object* v_e_4923_, lean_object* v_n_4924_, lean_object* v_a_4925_, lean_object* v_a_4926_, lean_object* v_a_4927_, lean_object* v_a_4928_){
_start:
{
lean_object* v___x_4930_; 
v___x_4930_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(v_00_u03c3_4922_, v_e_4923_, v_n_4924_, v_a_4925_, v_a_4926_, v_a_4927_, v_a_4928_);
if (lean_obj_tag(v___x_4930_) == 0)
{
lean_object* v_a_4931_; lean_object* v___x_4933_; uint8_t v_isShared_4934_; uint8_t v_isSharedCheck_4940_; 
v_a_4931_ = lean_ctor_get(v___x_4930_, 0);
v_isSharedCheck_4940_ = !lean_is_exclusive(v___x_4930_);
if (v_isSharedCheck_4940_ == 0)
{
v___x_4933_ = v___x_4930_;
v_isShared_4934_ = v_isSharedCheck_4940_;
goto v_resetjp_4932_;
}
else
{
lean_inc(v_a_4931_);
lean_dec(v___x_4930_);
v___x_4933_ = lean_box(0);
v_isShared_4934_ = v_isSharedCheck_4940_;
goto v_resetjp_4932_;
}
v_resetjp_4932_:
{
uint8_t v___x_4935_; lean_object* v___x_4936_; lean_object* v___x_4938_; 
v___x_4935_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool(v_a_4931_);
lean_dec(v_a_4931_);
v___x_4936_ = lean_box(v___x_4935_);
if (v_isShared_4934_ == 0)
{
lean_ctor_set(v___x_4933_, 0, v___x_4936_);
v___x_4938_ = v___x_4933_;
goto v_reusejp_4937_;
}
else
{
lean_object* v_reuseFailAlloc_4939_; 
v_reuseFailAlloc_4939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4939_, 0, v___x_4936_);
v___x_4938_ = v_reuseFailAlloc_4939_;
goto v_reusejp_4937_;
}
v_reusejp_4937_:
{
return v___x_4938_;
}
}
}
else
{
lean_object* v_a_4941_; lean_object* v___x_4943_; uint8_t v_isShared_4944_; uint8_t v_isSharedCheck_4948_; 
v_a_4941_ = lean_ctor_get(v___x_4930_, 0);
v_isSharedCheck_4948_ = !lean_is_exclusive(v___x_4930_);
if (v_isSharedCheck_4948_ == 0)
{
v___x_4943_ = v___x_4930_;
v_isShared_4944_ = v_isSharedCheck_4948_;
goto v_resetjp_4942_;
}
else
{
lean_inc(v_a_4941_);
lean_dec(v___x_4930_);
v___x_4943_ = lean_box(0);
v_isShared_4944_ = v_isSharedCheck_4948_;
goto v_resetjp_4942_;
}
v_resetjp_4942_:
{
lean_object* v___x_4946_; 
if (v_isShared_4944_ == 0)
{
v___x_4946_ = v___x_4943_;
goto v_reusejp_4945_;
}
else
{
lean_object* v_reuseFailAlloc_4947_; 
v_reuseFailAlloc_4947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4947_, 0, v_a_4941_);
v___x_4946_ = v_reuseFailAlloc_4947_;
goto v_reusejp_4945_;
}
v_reusejp_4945_:
{
return v___x_4946_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition___boxed(lean_object* v_00_u03c3_4949_, lean_object* v_e_4950_, lean_object* v_n_4951_, lean_object* v_a_4952_, lean_object* v_a_4953_, lean_object* v_a_4954_, lean_object* v_a_4955_, lean_object* v_a_4956_){
_start:
{
lean_object* v_res_4957_; 
v_res_4957_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v_00_u03c3_4949_, v_e_4950_, v_n_4951_, v_a_4952_, v_a_4953_, v_a_4954_, v_a_4955_);
lean_dec(v_a_4955_);
lean_dec_ref(v_a_4954_);
lean_dec(v_a_4953_);
lean_dec_ref(v_a_4952_);
lean_dec(v_n_4951_);
return v_res_4957_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProofQuick(lean_object* v_x_4958_, lean_object* v_a_4959_, lean_object* v_a_4960_, lean_object* v_a_4961_, lean_object* v_a_4962_){
_start:
{
switch(lean_obj_tag(v_x_4958_))
{
case 1:
{
lean_object* v_fvarId_4964_; lean_object* v___x_4965_; 
v_fvarId_4964_ = lean_ctor_get(v_x_4958_, 0);
lean_inc(v_fvarId_4964_);
lean_dec_ref_known(v_x_4958_, 1);
v___x_4965_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_4964_, v_a_4959_, v_a_4961_, v_a_4962_);
if (lean_obj_tag(v___x_4965_) == 0)
{
lean_object* v_a_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; 
v_a_4966_ = lean_ctor_get(v___x_4965_, 0);
lean_inc(v_a_4966_);
lean_dec_ref_known(v___x_4965_, 1);
v___x_4967_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_4968_ = lean_unsigned_to_nat(0u);
v___x_4969_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v___x_4967_, v_a_4966_, v___x_4968_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_);
return v___x_4969_;
}
else
{
lean_object* v_a_4970_; lean_object* v___x_4972_; uint8_t v_isShared_4973_; uint8_t v_isSharedCheck_4977_; 
v_a_4970_ = lean_ctor_get(v___x_4965_, 0);
v_isSharedCheck_4977_ = !lean_is_exclusive(v___x_4965_);
if (v_isSharedCheck_4977_ == 0)
{
v___x_4972_ = v___x_4965_;
v_isShared_4973_ = v_isSharedCheck_4977_;
goto v_resetjp_4971_;
}
else
{
lean_inc(v_a_4970_);
lean_dec(v___x_4965_);
v___x_4972_ = lean_box(0);
v_isShared_4973_ = v_isSharedCheck_4977_;
goto v_resetjp_4971_;
}
v_resetjp_4971_:
{
lean_object* v___x_4975_; 
if (v_isShared_4973_ == 0)
{
v___x_4975_ = v___x_4972_;
goto v_reusejp_4974_;
}
else
{
lean_object* v_reuseFailAlloc_4976_; 
v_reuseFailAlloc_4976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4976_, 0, v_a_4970_);
v___x_4975_ = v_reuseFailAlloc_4976_;
goto v_reusejp_4974_;
}
v_reusejp_4974_:
{
return v___x_4975_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_4978_; lean_object* v___x_4979_; 
v_mvarId_4978_ = lean_ctor_get(v_x_4958_, 0);
lean_inc(v_mvarId_4978_);
lean_dec_ref_known(v_x_4958_, 1);
v___x_4979_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_4978_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_);
if (lean_obj_tag(v___x_4979_) == 0)
{
lean_object* v_a_4980_; lean_object* v___x_4981_; lean_object* v___x_4982_; lean_object* v___x_4983_; 
v_a_4980_ = lean_ctor_get(v___x_4979_, 0);
lean_inc(v_a_4980_);
lean_dec_ref_known(v___x_4979_, 1);
v___x_4981_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_4982_ = lean_unsigned_to_nat(0u);
v___x_4983_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v___x_4981_, v_a_4980_, v___x_4982_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_);
return v___x_4983_;
}
else
{
lean_object* v_a_4984_; lean_object* v___x_4986_; uint8_t v_isShared_4987_; uint8_t v_isSharedCheck_4991_; 
v_a_4984_ = lean_ctor_get(v___x_4979_, 0);
v_isSharedCheck_4991_ = !lean_is_exclusive(v___x_4979_);
if (v_isSharedCheck_4991_ == 0)
{
v___x_4986_ = v___x_4979_;
v_isShared_4987_ = v_isSharedCheck_4991_;
goto v_resetjp_4985_;
}
else
{
lean_inc(v_a_4984_);
lean_dec(v___x_4979_);
v___x_4986_ = lean_box(0);
v_isShared_4987_ = v_isSharedCheck_4991_;
goto v_resetjp_4985_;
}
v_resetjp_4985_:
{
lean_object* v___x_4989_; 
if (v_isShared_4987_ == 0)
{
v___x_4989_ = v___x_4986_;
goto v_reusejp_4988_;
}
else
{
lean_object* v_reuseFailAlloc_4990_; 
v_reuseFailAlloc_4990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4990_, 0, v_a_4984_);
v___x_4989_ = v_reuseFailAlloc_4990_;
goto v_reusejp_4988_;
}
v_reusejp_4988_:
{
return v___x_4989_;
}
}
}
}
case 3:
{
uint8_t v___x_4992_; lean_object* v___x_4993_; lean_object* v___x_4994_; 
lean_dec_ref_known(v_x_4958_, 1);
v___x_4992_ = 0;
v___x_4993_ = lean_box(v___x_4992_);
v___x_4994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4994_, 0, v___x_4993_);
return v___x_4994_;
}
case 4:
{
lean_object* v_declName_4995_; lean_object* v_us_4996_; lean_object* v___x_4997_; 
v_declName_4995_ = lean_ctor_get(v_x_4958_, 0);
lean_inc(v_declName_4995_);
v_us_4996_ = lean_ctor_get(v_x_4958_, 1);
lean_inc(v_us_4996_);
lean_dec_ref_known(v_x_4958_, 2);
v___x_4997_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_4995_, v_us_4996_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_);
if (lean_obj_tag(v___x_4997_) == 0)
{
lean_object* v_a_4998_; lean_object* v_fst_4999_; lean_object* v_snd_5000_; lean_object* v___x_5001_; lean_object* v___x_5002_; 
v_a_4998_ = lean_ctor_get(v___x_4997_, 0);
lean_inc(v_a_4998_);
lean_dec_ref_known(v___x_4997_, 1);
v_fst_4999_ = lean_ctor_get(v_a_4998_, 0);
lean_inc(v_fst_4999_);
v_snd_5000_ = lean_ctor_get(v_a_4998_, 1);
lean_inc(v_snd_5000_);
lean_dec(v_a_4998_);
v___x_5001_ = lean_unsigned_to_nat(0u);
v___x_5002_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v_snd_5000_, v_fst_4999_, v___x_5001_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_);
return v___x_5002_;
}
else
{
lean_object* v_a_5003_; lean_object* v___x_5005_; uint8_t v_isShared_5006_; uint8_t v_isSharedCheck_5010_; 
v_a_5003_ = lean_ctor_get(v___x_4997_, 0);
v_isSharedCheck_5010_ = !lean_is_exclusive(v___x_4997_);
if (v_isSharedCheck_5010_ == 0)
{
v___x_5005_ = v___x_4997_;
v_isShared_5006_ = v_isSharedCheck_5010_;
goto v_resetjp_5004_;
}
else
{
lean_inc(v_a_5003_);
lean_dec(v___x_4997_);
v___x_5005_ = lean_box(0);
v_isShared_5006_ = v_isSharedCheck_5010_;
goto v_resetjp_5004_;
}
v_resetjp_5004_:
{
lean_object* v___x_5008_; 
if (v_isShared_5006_ == 0)
{
v___x_5008_ = v___x_5005_;
goto v_reusejp_5007_;
}
else
{
lean_object* v_reuseFailAlloc_5009_; 
v_reuseFailAlloc_5009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5009_, 0, v_a_5003_);
v___x_5008_ = v_reuseFailAlloc_5009_;
goto v_reusejp_5007_;
}
v_reusejp_5007_:
{
return v___x_5008_;
}
}
}
}
case 5:
{
lean_object* v_fn_5011_; lean_object* v___x_5012_; lean_object* v___x_5013_; 
v_fn_5011_ = lean_ctor_get(v_x_4958_, 0);
lean_inc_ref(v_fn_5011_);
lean_dec_ref_known(v_x_4958_, 2);
v___x_5012_ = lean_unsigned_to_nat(1u);
v___x_5013_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp(v_fn_5011_, v___x_5012_, v_a_4959_, v_a_4960_, v_a_4961_, v_a_4962_);
return v___x_5013_;
}
case 6:
{
lean_object* v_body_5014_; 
v_body_5014_ = lean_ctor_get(v_x_4958_, 2);
lean_inc_ref(v_body_5014_);
lean_dec_ref_known(v_x_4958_, 3);
v_x_4958_ = v_body_5014_;
goto _start;
}
case 7:
{
uint8_t v___x_5016_; lean_object* v___x_5017_; lean_object* v___x_5018_; 
lean_dec_ref_known(v_x_4958_, 3);
v___x_5016_ = 0;
v___x_5017_ = lean_box(v___x_5016_);
v___x_5018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5018_, 0, v___x_5017_);
return v___x_5018_;
}
case 8:
{
lean_object* v_body_5019_; 
v_body_5019_ = lean_ctor_get(v_x_4958_, 3);
lean_inc_ref(v_body_5019_);
lean_dec_ref_known(v_x_4958_, 4);
v_x_4958_ = v_body_5019_;
goto _start;
}
case 9:
{
uint8_t v___x_5021_; lean_object* v___x_5022_; lean_object* v___x_5023_; 
lean_dec_ref_known(v_x_4958_, 1);
v___x_5021_ = 0;
v___x_5022_ = lean_box(v___x_5021_);
v___x_5023_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5023_, 0, v___x_5022_);
return v___x_5023_;
}
case 10:
{
lean_object* v_expr_5024_; 
v_expr_5024_ = lean_ctor_get(v_x_4958_, 1);
lean_inc_ref(v_expr_5024_);
lean_dec_ref_known(v_x_4958_, 2);
v_x_4958_ = v_expr_5024_;
goto _start;
}
default: 
{
uint8_t v___x_5026_; lean_object* v___x_5027_; lean_object* v___x_5028_; 
lean_dec_ref(v_x_4958_);
v___x_5026_ = 2;
v___x_5027_ = lean_box(v___x_5026_);
v___x_5028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5028_, 0, v___x_5027_);
return v___x_5028_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp(lean_object* v_x_5029_, lean_object* v_x_5030_, lean_object* v_a_5031_, lean_object* v_a_5032_, lean_object* v_a_5033_, lean_object* v_a_5034_){
_start:
{
switch(lean_obj_tag(v_x_5029_))
{
case 4:
{
lean_object* v_declName_5036_; lean_object* v_us_5037_; lean_object* v___x_5038_; 
v_declName_5036_ = lean_ctor_get(v_x_5029_, 0);
lean_inc(v_declName_5036_);
v_us_5037_ = lean_ctor_get(v_x_5029_, 1);
lean_inc(v_us_5037_);
lean_dec_ref_known(v_x_5029_, 2);
v___x_5038_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_5036_, v_us_5037_, v_a_5031_, v_a_5032_, v_a_5033_, v_a_5034_);
if (lean_obj_tag(v___x_5038_) == 0)
{
lean_object* v_a_5039_; lean_object* v_fst_5040_; lean_object* v_snd_5041_; lean_object* v___x_5042_; 
v_a_5039_ = lean_ctor_get(v___x_5038_, 0);
lean_inc(v_a_5039_);
lean_dec_ref_known(v___x_5038_, 1);
v_fst_5040_ = lean_ctor_get(v_a_5039_, 0);
lean_inc(v_fst_5040_);
v_snd_5041_ = lean_ctor_get(v_a_5039_, 1);
lean_inc(v_snd_5041_);
lean_dec(v_a_5039_);
v___x_5042_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v_snd_5041_, v_fst_5040_, v_x_5030_, v_a_5031_, v_a_5032_, v_a_5033_, v_a_5034_);
lean_dec(v_x_5030_);
return v___x_5042_;
}
else
{
lean_object* v_a_5043_; lean_object* v___x_5045_; uint8_t v_isShared_5046_; uint8_t v_isSharedCheck_5050_; 
lean_dec(v_x_5030_);
v_a_5043_ = lean_ctor_get(v___x_5038_, 0);
v_isSharedCheck_5050_ = !lean_is_exclusive(v___x_5038_);
if (v_isSharedCheck_5050_ == 0)
{
v___x_5045_ = v___x_5038_;
v_isShared_5046_ = v_isSharedCheck_5050_;
goto v_resetjp_5044_;
}
else
{
lean_inc(v_a_5043_);
lean_dec(v___x_5038_);
v___x_5045_ = lean_box(0);
v_isShared_5046_ = v_isSharedCheck_5050_;
goto v_resetjp_5044_;
}
v_resetjp_5044_:
{
lean_object* v___x_5048_; 
if (v_isShared_5046_ == 0)
{
v___x_5048_ = v___x_5045_;
goto v_reusejp_5047_;
}
else
{
lean_object* v_reuseFailAlloc_5049_; 
v_reuseFailAlloc_5049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5049_, 0, v_a_5043_);
v___x_5048_ = v_reuseFailAlloc_5049_;
goto v_reusejp_5047_;
}
v_reusejp_5047_:
{
return v___x_5048_;
}
}
}
}
case 1:
{
lean_object* v_fvarId_5051_; lean_object* v___x_5052_; 
v_fvarId_5051_ = lean_ctor_get(v_x_5029_, 0);
lean_inc(v_fvarId_5051_);
lean_dec_ref_known(v_x_5029_, 1);
v___x_5052_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_5051_, v_a_5031_, v_a_5033_, v_a_5034_);
if (lean_obj_tag(v___x_5052_) == 0)
{
lean_object* v_a_5053_; lean_object* v___x_5054_; lean_object* v___x_5055_; 
v_a_5053_ = lean_ctor_get(v___x_5052_, 0);
lean_inc(v_a_5053_);
lean_dec_ref_known(v___x_5052_, 1);
v___x_5054_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_5055_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v___x_5054_, v_a_5053_, v_x_5030_, v_a_5031_, v_a_5032_, v_a_5033_, v_a_5034_);
lean_dec(v_x_5030_);
return v___x_5055_;
}
else
{
lean_object* v_a_5056_; lean_object* v___x_5058_; uint8_t v_isShared_5059_; uint8_t v_isSharedCheck_5063_; 
lean_dec(v_x_5030_);
v_a_5056_ = lean_ctor_get(v___x_5052_, 0);
v_isSharedCheck_5063_ = !lean_is_exclusive(v___x_5052_);
if (v_isSharedCheck_5063_ == 0)
{
v___x_5058_ = v___x_5052_;
v_isShared_5059_ = v_isSharedCheck_5063_;
goto v_resetjp_5057_;
}
else
{
lean_inc(v_a_5056_);
lean_dec(v___x_5052_);
v___x_5058_ = lean_box(0);
v_isShared_5059_ = v_isSharedCheck_5063_;
goto v_resetjp_5057_;
}
v_resetjp_5057_:
{
lean_object* v___x_5061_; 
if (v_isShared_5059_ == 0)
{
v___x_5061_ = v___x_5058_;
goto v_reusejp_5060_;
}
else
{
lean_object* v_reuseFailAlloc_5062_; 
v_reuseFailAlloc_5062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5062_, 0, v_a_5056_);
v___x_5061_ = v_reuseFailAlloc_5062_;
goto v_reusejp_5060_;
}
v_reusejp_5060_:
{
return v___x_5061_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_5064_; lean_object* v___x_5065_; 
v_mvarId_5064_ = lean_ctor_get(v_x_5029_, 0);
lean_inc(v_mvarId_5064_);
lean_dec_ref_known(v_x_5029_, 1);
v___x_5065_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_5064_, v_a_5031_, v_a_5032_, v_a_5033_, v_a_5034_);
if (lean_obj_tag(v___x_5065_) == 0)
{
lean_object* v_a_5066_; lean_object* v___x_5067_; lean_object* v___x_5068_; 
v_a_5066_ = lean_ctor_get(v___x_5065_, 0);
lean_inc(v_a_5066_);
lean_dec_ref_known(v___x_5065_, 1);
v___x_5067_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___closed__0));
v___x_5068_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v___x_5067_, v_a_5066_, v_x_5030_, v_a_5031_, v_a_5032_, v_a_5033_, v_a_5034_);
lean_dec(v_x_5030_);
return v___x_5068_;
}
else
{
lean_object* v_a_5069_; lean_object* v___x_5071_; uint8_t v_isShared_5072_; uint8_t v_isSharedCheck_5076_; 
lean_dec(v_x_5030_);
v_a_5069_ = lean_ctor_get(v___x_5065_, 0);
v_isSharedCheck_5076_ = !lean_is_exclusive(v___x_5065_);
if (v_isSharedCheck_5076_ == 0)
{
v___x_5071_ = v___x_5065_;
v_isShared_5072_ = v_isSharedCheck_5076_;
goto v_resetjp_5070_;
}
else
{
lean_inc(v_a_5069_);
lean_dec(v___x_5065_);
v___x_5071_ = lean_box(0);
v_isShared_5072_ = v_isSharedCheck_5076_;
goto v_resetjp_5070_;
}
v_resetjp_5070_:
{
lean_object* v___x_5074_; 
if (v_isShared_5072_ == 0)
{
v___x_5074_ = v___x_5071_;
goto v_reusejp_5073_;
}
else
{
lean_object* v_reuseFailAlloc_5075_; 
v_reuseFailAlloc_5075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5075_, 0, v_a_5069_);
v___x_5074_ = v_reuseFailAlloc_5075_;
goto v_reusejp_5073_;
}
v_reusejp_5073_:
{
return v___x_5074_;
}
}
}
}
case 5:
{
lean_object* v_fn_5077_; lean_object* v___x_5078_; lean_object* v___x_5079_; 
v_fn_5077_ = lean_ctor_get(v_x_5029_, 0);
lean_inc_ref(v_fn_5077_);
lean_dec_ref_known(v_x_5029_, 2);
v___x_5078_ = lean_unsigned_to_nat(1u);
v___x_5079_ = lean_nat_add(v_x_5030_, v___x_5078_);
lean_dec(v_x_5030_);
v_x_5029_ = v_fn_5077_;
v_x_5030_ = v___x_5079_;
goto _start;
}
case 10:
{
lean_object* v_expr_5081_; 
v_expr_5081_ = lean_ctor_get(v_x_5029_, 1);
lean_inc_ref(v_expr_5081_);
lean_dec_ref_known(v_x_5029_, 2);
v_x_5029_ = v_expr_5081_;
goto _start;
}
case 8:
{
lean_object* v_body_5083_; 
v_body_5083_ = lean_ctor_get(v_x_5029_, 3);
lean_inc_ref(v_body_5083_);
lean_dec_ref_known(v_x_5029_, 4);
v_x_5029_ = v_body_5083_;
goto _start;
}
case 6:
{
lean_object* v_body_5085_; lean_object* v_zero_5086_; uint8_t v_isZero_5087_; 
v_body_5085_ = lean_ctor_get(v_x_5029_, 2);
lean_inc_ref(v_body_5085_);
lean_dec_ref_known(v_x_5029_, 3);
v_zero_5086_ = lean_unsigned_to_nat(0u);
v_isZero_5087_ = lean_nat_dec_eq(v_x_5030_, v_zero_5086_);
if (v_isZero_5087_ == 1)
{
lean_object* v___x_5088_; 
lean_dec(v_x_5030_);
v___x_5088_ = l_Lean_Meta_isProofQuick(v_body_5085_, v_a_5031_, v_a_5032_, v_a_5033_, v_a_5034_);
return v___x_5088_;
}
else
{
lean_object* v_one_5089_; lean_object* v_n_5090_; 
v_one_5089_ = lean_unsigned_to_nat(1u);
v_n_5090_ = lean_nat_sub(v_x_5030_, v_one_5089_);
lean_dec(v_x_5030_);
v_x_5029_ = v_body_5085_;
v_x_5030_ = v_n_5090_;
goto _start;
}
}
default: 
{
uint8_t v___x_5092_; lean_object* v___x_5093_; lean_object* v___x_5094_; 
lean_dec(v_x_5030_);
lean_dec_ref(v_x_5029_);
v___x_5092_ = 2;
v___x_5093_ = lean_box(v___x_5092_);
v___x_5094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5094_, 0, v___x_5093_);
return v___x_5094_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp___boxed(lean_object* v_x_5095_, lean_object* v_x_5096_, lean_object* v_a_5097_, lean_object* v_a_5098_, lean_object* v_a_5099_, lean_object* v_a_5100_, lean_object* v_a_5101_){
_start:
{
lean_object* v_res_5102_; 
v_res_5102_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp(v_x_5095_, v_x_5096_, v_a_5097_, v_a_5098_, v_a_5099_, v_a_5100_);
lean_dec(v_a_5100_);
lean_dec_ref(v_a_5099_);
lean_dec(v_a_5098_);
lean_dec_ref(v_a_5097_);
return v_res_5102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProofQuick___boxed(lean_object* v_x_5103_, lean_object* v_a_5104_, lean_object* v_a_5105_, lean_object* v_a_5106_, lean_object* v_a_5107_, lean_object* v_a_5108_){
_start:
{
lean_object* v_res_5109_; 
v_res_5109_ = l_Lean_Meta_isProofQuick(v_x_5103_, v_a_5104_, v_a_5105_, v_a_5106_, v_a_5107_);
lean_dec(v_a_5107_);
lean_dec_ref(v_a_5106_);
lean_dec(v_a_5105_);
lean_dec_ref(v_a_5104_);
return v_res_5109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProof(lean_object* v_e_5110_, lean_object* v_a_5111_, lean_object* v_a_5112_, lean_object* v_a_5113_, lean_object* v_a_5114_){
_start:
{
lean_object* v___x_5116_; 
lean_inc_ref(v_e_5110_);
v___x_5116_ = l_Lean_Meta_isProofQuick(v_e_5110_, v_a_5111_, v_a_5112_, v_a_5113_, v_a_5114_);
if (lean_obj_tag(v___x_5116_) == 0)
{
lean_object* v_a_5117_; lean_object* v___x_5119_; uint8_t v_isShared_5120_; uint8_t v_isSharedCheck_5143_; 
v_a_5117_ = lean_ctor_get(v___x_5116_, 0);
v_isSharedCheck_5143_ = !lean_is_exclusive(v___x_5116_);
if (v_isSharedCheck_5143_ == 0)
{
v___x_5119_ = v___x_5116_;
v_isShared_5120_ = v_isSharedCheck_5143_;
goto v_resetjp_5118_;
}
else
{
lean_inc(v_a_5117_);
lean_dec(v___x_5116_);
v___x_5119_ = lean_box(0);
v_isShared_5120_ = v_isSharedCheck_5143_;
goto v_resetjp_5118_;
}
v_resetjp_5118_:
{
uint8_t v___x_5121_; 
v___x_5121_ = lean_unbox(v_a_5117_);
lean_dec(v_a_5117_);
switch(v___x_5121_)
{
case 0:
{
uint8_t v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5125_; 
lean_dec_ref(v_e_5110_);
v___x_5122_ = 0;
v___x_5123_ = lean_box(v___x_5122_);
if (v_isShared_5120_ == 0)
{
lean_ctor_set(v___x_5119_, 0, v___x_5123_);
v___x_5125_ = v___x_5119_;
goto v_reusejp_5124_;
}
else
{
lean_object* v_reuseFailAlloc_5126_; 
v_reuseFailAlloc_5126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5126_, 0, v___x_5123_);
v___x_5125_ = v_reuseFailAlloc_5126_;
goto v_reusejp_5124_;
}
v_reusejp_5124_:
{
return v___x_5125_;
}
}
case 1:
{
uint8_t v___x_5127_; lean_object* v___x_5128_; lean_object* v___x_5130_; 
lean_dec_ref(v_e_5110_);
v___x_5127_ = 1;
v___x_5128_ = lean_box(v___x_5127_);
if (v_isShared_5120_ == 0)
{
lean_ctor_set(v___x_5119_, 0, v___x_5128_);
v___x_5130_ = v___x_5119_;
goto v_reusejp_5129_;
}
else
{
lean_object* v_reuseFailAlloc_5131_; 
v_reuseFailAlloc_5131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5131_, 0, v___x_5128_);
v___x_5130_ = v_reuseFailAlloc_5131_;
goto v_reusejp_5129_;
}
v_reusejp_5129_:
{
return v___x_5130_;
}
}
default: 
{
lean_object* v___x_5132_; 
lean_del_object(v___x_5119_);
lean_inc(v_a_5114_);
lean_inc_ref(v_a_5113_);
lean_inc(v_a_5112_);
lean_inc_ref(v_a_5111_);
v___x_5132_ = lean_infer_type(v_e_5110_, v_a_5111_, v_a_5112_, v_a_5113_, v_a_5114_);
if (lean_obj_tag(v___x_5132_) == 0)
{
lean_object* v_a_5133_; lean_object* v___x_5134_; 
v_a_5133_ = lean_ctor_get(v___x_5132_, 0);
lean_inc(v_a_5133_);
lean_dec_ref_known(v___x_5132_, 1);
v___x_5134_ = l_Lean_Meta_isProp(v_a_5133_, v_a_5111_, v_a_5112_, v_a_5113_, v_a_5114_);
return v___x_5134_;
}
else
{
lean_object* v_a_5135_; lean_object* v___x_5137_; uint8_t v_isShared_5138_; uint8_t v_isSharedCheck_5142_; 
v_a_5135_ = lean_ctor_get(v___x_5132_, 0);
v_isSharedCheck_5142_ = !lean_is_exclusive(v___x_5132_);
if (v_isSharedCheck_5142_ == 0)
{
v___x_5137_ = v___x_5132_;
v_isShared_5138_ = v_isSharedCheck_5142_;
goto v_resetjp_5136_;
}
else
{
lean_inc(v_a_5135_);
lean_dec(v___x_5132_);
v___x_5137_ = lean_box(0);
v_isShared_5138_ = v_isSharedCheck_5142_;
goto v_resetjp_5136_;
}
v_resetjp_5136_:
{
lean_object* v___x_5140_; 
if (v_isShared_5138_ == 0)
{
v___x_5140_ = v___x_5137_;
goto v_reusejp_5139_;
}
else
{
lean_object* v_reuseFailAlloc_5141_; 
v_reuseFailAlloc_5141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5141_, 0, v_a_5135_);
v___x_5140_ = v_reuseFailAlloc_5141_;
goto v_reusejp_5139_;
}
v_reusejp_5139_:
{
return v___x_5140_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5144_; lean_object* v___x_5146_; uint8_t v_isShared_5147_; uint8_t v_isSharedCheck_5151_; 
lean_dec_ref(v_e_5110_);
v_a_5144_ = lean_ctor_get(v___x_5116_, 0);
v_isSharedCheck_5151_ = !lean_is_exclusive(v___x_5116_);
if (v_isSharedCheck_5151_ == 0)
{
v___x_5146_ = v___x_5116_;
v_isShared_5147_ = v_isSharedCheck_5151_;
goto v_resetjp_5145_;
}
else
{
lean_inc(v_a_5144_);
lean_dec(v___x_5116_);
v___x_5146_ = lean_box(0);
v_isShared_5147_ = v_isSharedCheck_5151_;
goto v_resetjp_5145_;
}
v_resetjp_5145_:
{
lean_object* v___x_5149_; 
if (v_isShared_5147_ == 0)
{
v___x_5149_ = v___x_5146_;
goto v_reusejp_5148_;
}
else
{
lean_object* v_reuseFailAlloc_5150_; 
v_reuseFailAlloc_5150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5150_, 0, v_a_5144_);
v___x_5149_ = v_reuseFailAlloc_5150_;
goto v_reusejp_5148_;
}
v_reusejp_5148_:
{
return v___x_5149_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProof___boxed(lean_object* v_e_5152_, lean_object* v_a_5153_, lean_object* v_a_5154_, lean_object* v_a_5155_, lean_object* v_a_5156_, lean_object* v_a_5157_){
_start:
{
lean_object* v_res_5158_; 
v_res_5158_ = l_Lean_Meta_isProof(v_e_5152_, v_a_5153_, v_a_5154_, v_a_5155_, v_a_5156_);
lean_dec(v_a_5156_);
lean_dec_ref(v_a_5155_);
lean_dec(v_a_5154_);
lean_dec_ref(v_a_5153_);
return v_res_5158_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(lean_object* v_x_5159_, lean_object* v_x_5160_){
_start:
{
switch(lean_obj_tag(v_x_5159_))
{
case 3:
{
lean_object* v___x_5166_; uint8_t v___x_5167_; 
v___x_5166_ = lean_unsigned_to_nat(0u);
v___x_5167_ = lean_nat_dec_eq(v_x_5160_, v___x_5166_);
lean_dec(v_x_5160_);
if (v___x_5167_ == 0)
{
goto v___jp_5162_;
}
else
{
uint8_t v___x_5168_; lean_object* v___x_5169_; lean_object* v___x_5170_; 
v___x_5168_ = 1;
v___x_5169_ = lean_box(v___x_5168_);
v___x_5170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5170_, 0, v___x_5169_);
return v___x_5170_;
}
}
case 7:
{
lean_object* v_body_5171_; lean_object* v_zero_5172_; uint8_t v_isZero_5173_; 
v_body_5171_ = lean_ctor_get(v_x_5159_, 2);
v_zero_5172_ = lean_unsigned_to_nat(0u);
v_isZero_5173_ = lean_nat_dec_eq(v_x_5160_, v_zero_5172_);
if (v_isZero_5173_ == 1)
{
uint8_t v___x_5174_; lean_object* v___x_5175_; lean_object* v___x_5176_; 
lean_dec(v_x_5160_);
v___x_5174_ = 0;
v___x_5175_ = lean_box(v___x_5174_);
v___x_5176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5176_, 0, v___x_5175_);
return v___x_5176_;
}
else
{
lean_object* v_one_5177_; lean_object* v_n_5178_; 
v_one_5177_ = lean_unsigned_to_nat(1u);
v_n_5178_ = lean_nat_sub(v_x_5160_, v_one_5177_);
lean_dec(v_x_5160_);
v_x_5159_ = v_body_5171_;
v_x_5160_ = v_n_5178_;
goto _start;
}
}
case 8:
{
lean_object* v_body_5180_; 
v_body_5180_ = lean_ctor_get(v_x_5159_, 3);
v_x_5159_ = v_body_5180_;
goto _start;
}
case 10:
{
lean_object* v_expr_5182_; 
v_expr_5182_ = lean_ctor_get(v_x_5159_, 1);
v_x_5159_ = v_expr_5182_;
goto _start;
}
default: 
{
lean_dec(v_x_5160_);
goto v___jp_5162_;
}
}
v___jp_5162_:
{
uint8_t v___x_5163_; lean_object* v___x_5164_; lean_object* v___x_5165_; 
v___x_5163_ = 2;
v___x_5164_ = lean_box(v___x_5163_);
v___x_5165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5165_, 0, v___x_5164_);
return v___x_5165_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg___boxed(lean_object* v_x_5184_, lean_object* v_x_5185_, lean_object* v_a_5186_){
_start:
{
lean_object* v_res_5187_; 
v_res_5187_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_x_5184_, v_x_5185_);
lean_dec_ref(v_x_5184_);
return v_res_5187_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType(lean_object* v_x_5188_, lean_object* v_x_5189_, lean_object* v_a_5190_, lean_object* v_a_5191_, lean_object* v_a_5192_, lean_object* v_a_5193_){
_start:
{
lean_object* v___x_5195_; 
v___x_5195_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_x_5188_, v_x_5189_);
return v___x_5195_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___boxed(lean_object* v_x_5196_, lean_object* v_x_5197_, lean_object* v_a_5198_, lean_object* v_a_5199_, lean_object* v_a_5200_, lean_object* v_a_5201_, lean_object* v_a_5202_){
_start:
{
lean_object* v_res_5203_; 
v_res_5203_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType(v_x_5196_, v_x_5197_, v_a_5198_, v_a_5199_, v_a_5200_, v_a_5201_);
lean_dec(v_a_5201_);
lean_dec_ref(v_a_5200_);
lean_dec(v_a_5199_);
lean_dec_ref(v_a_5198_);
lean_dec_ref(v_x_5196_);
return v_res_5203_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp(lean_object* v_x_5204_, lean_object* v_x_5205_, lean_object* v_a_5206_, lean_object* v_a_5207_, lean_object* v_a_5208_, lean_object* v_a_5209_){
_start:
{
switch(lean_obj_tag(v_x_5204_))
{
case 4:
{
lean_object* v_declName_5211_; lean_object* v_us_5212_; lean_object* v___x_5213_; 
v_declName_5211_ = lean_ctor_get(v_x_5204_, 0);
lean_inc(v_declName_5211_);
v_us_5212_ = lean_ctor_get(v_x_5204_, 1);
lean_inc(v_us_5212_);
lean_dec_ref_known(v_x_5204_, 2);
v___x_5213_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_5211_, v_us_5212_, v_a_5206_, v_a_5207_, v_a_5208_, v_a_5209_);
if (lean_obj_tag(v___x_5213_) == 0)
{
lean_object* v_a_5214_; lean_object* v_fst_5215_; lean_object* v___x_5216_; 
v_a_5214_ = lean_ctor_get(v___x_5213_, 0);
lean_inc(v_a_5214_);
lean_dec_ref_known(v___x_5213_, 1);
v_fst_5215_ = lean_ctor_get(v_a_5214_, 0);
lean_inc(v_fst_5215_);
lean_dec(v_a_5214_);
v___x_5216_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_fst_5215_, v_x_5205_);
lean_dec(v_fst_5215_);
return v___x_5216_;
}
else
{
lean_object* v_a_5217_; lean_object* v___x_5219_; uint8_t v_isShared_5220_; uint8_t v_isSharedCheck_5224_; 
lean_dec(v_x_5205_);
v_a_5217_ = lean_ctor_get(v___x_5213_, 0);
v_isSharedCheck_5224_ = !lean_is_exclusive(v___x_5213_);
if (v_isSharedCheck_5224_ == 0)
{
v___x_5219_ = v___x_5213_;
v_isShared_5220_ = v_isSharedCheck_5224_;
goto v_resetjp_5218_;
}
else
{
lean_inc(v_a_5217_);
lean_dec(v___x_5213_);
v___x_5219_ = lean_box(0);
v_isShared_5220_ = v_isSharedCheck_5224_;
goto v_resetjp_5218_;
}
v_resetjp_5218_:
{
lean_object* v___x_5222_; 
if (v_isShared_5220_ == 0)
{
v___x_5222_ = v___x_5219_;
goto v_reusejp_5221_;
}
else
{
lean_object* v_reuseFailAlloc_5223_; 
v_reuseFailAlloc_5223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5223_, 0, v_a_5217_);
v___x_5222_ = v_reuseFailAlloc_5223_;
goto v_reusejp_5221_;
}
v_reusejp_5221_:
{
return v___x_5222_;
}
}
}
}
case 1:
{
lean_object* v_fvarId_5225_; lean_object* v___x_5226_; 
v_fvarId_5225_ = lean_ctor_get(v_x_5204_, 0);
lean_inc(v_fvarId_5225_);
lean_dec_ref_known(v_x_5204_, 1);
v___x_5226_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_5225_, v_a_5206_, v_a_5208_, v_a_5209_);
if (lean_obj_tag(v___x_5226_) == 0)
{
lean_object* v_a_5227_; lean_object* v___x_5228_; 
v_a_5227_ = lean_ctor_get(v___x_5226_, 0);
lean_inc(v_a_5227_);
lean_dec_ref_known(v___x_5226_, 1);
v___x_5228_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_a_5227_, v_x_5205_);
lean_dec(v_a_5227_);
return v___x_5228_;
}
else
{
lean_object* v_a_5229_; lean_object* v___x_5231_; uint8_t v_isShared_5232_; uint8_t v_isSharedCheck_5236_; 
lean_dec(v_x_5205_);
v_a_5229_ = lean_ctor_get(v___x_5226_, 0);
v_isSharedCheck_5236_ = !lean_is_exclusive(v___x_5226_);
if (v_isSharedCheck_5236_ == 0)
{
v___x_5231_ = v___x_5226_;
v_isShared_5232_ = v_isSharedCheck_5236_;
goto v_resetjp_5230_;
}
else
{
lean_inc(v_a_5229_);
lean_dec(v___x_5226_);
v___x_5231_ = lean_box(0);
v_isShared_5232_ = v_isSharedCheck_5236_;
goto v_resetjp_5230_;
}
v_resetjp_5230_:
{
lean_object* v___x_5234_; 
if (v_isShared_5232_ == 0)
{
v___x_5234_ = v___x_5231_;
goto v_reusejp_5233_;
}
else
{
lean_object* v_reuseFailAlloc_5235_; 
v_reuseFailAlloc_5235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5235_, 0, v_a_5229_);
v___x_5234_ = v_reuseFailAlloc_5235_;
goto v_reusejp_5233_;
}
v_reusejp_5233_:
{
return v___x_5234_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_5237_; lean_object* v___x_5238_; 
v_mvarId_5237_ = lean_ctor_get(v_x_5204_, 0);
lean_inc(v_mvarId_5237_);
lean_dec_ref_known(v_x_5204_, 1);
v___x_5238_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_5237_, v_a_5206_, v_a_5207_, v_a_5208_, v_a_5209_);
if (lean_obj_tag(v___x_5238_) == 0)
{
lean_object* v_a_5239_; lean_object* v___x_5240_; 
v_a_5239_ = lean_ctor_get(v___x_5238_, 0);
lean_inc(v_a_5239_);
lean_dec_ref_known(v___x_5238_, 1);
v___x_5240_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_a_5239_, v_x_5205_);
lean_dec(v_a_5239_);
return v___x_5240_;
}
else
{
lean_object* v_a_5241_; lean_object* v___x_5243_; uint8_t v_isShared_5244_; uint8_t v_isSharedCheck_5248_; 
lean_dec(v_x_5205_);
v_a_5241_ = lean_ctor_get(v___x_5238_, 0);
v_isSharedCheck_5248_ = !lean_is_exclusive(v___x_5238_);
if (v_isSharedCheck_5248_ == 0)
{
v___x_5243_ = v___x_5238_;
v_isShared_5244_ = v_isSharedCheck_5248_;
goto v_resetjp_5242_;
}
else
{
lean_inc(v_a_5241_);
lean_dec(v___x_5238_);
v___x_5243_ = lean_box(0);
v_isShared_5244_ = v_isSharedCheck_5248_;
goto v_resetjp_5242_;
}
v_resetjp_5242_:
{
lean_object* v___x_5246_; 
if (v_isShared_5244_ == 0)
{
v___x_5246_ = v___x_5243_;
goto v_reusejp_5245_;
}
else
{
lean_object* v_reuseFailAlloc_5247_; 
v_reuseFailAlloc_5247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5247_, 0, v_a_5241_);
v___x_5246_ = v_reuseFailAlloc_5247_;
goto v_reusejp_5245_;
}
v_reusejp_5245_:
{
return v___x_5246_;
}
}
}
}
case 5:
{
lean_object* v_fn_5249_; lean_object* v___x_5250_; lean_object* v___x_5251_; 
v_fn_5249_ = lean_ctor_get(v_x_5204_, 0);
lean_inc_ref(v_fn_5249_);
lean_dec_ref_known(v_x_5204_, 2);
v___x_5250_ = lean_unsigned_to_nat(1u);
v___x_5251_ = lean_nat_add(v_x_5205_, v___x_5250_);
lean_dec(v_x_5205_);
v_x_5204_ = v_fn_5249_;
v_x_5205_ = v___x_5251_;
goto _start;
}
case 10:
{
lean_object* v_expr_5253_; 
v_expr_5253_ = lean_ctor_get(v_x_5204_, 1);
lean_inc_ref(v_expr_5253_);
lean_dec_ref_known(v_x_5204_, 2);
v_x_5204_ = v_expr_5253_;
goto _start;
}
case 8:
{
lean_object* v_body_5255_; 
v_body_5255_ = lean_ctor_get(v_x_5204_, 3);
lean_inc_ref(v_body_5255_);
lean_dec_ref_known(v_x_5204_, 4);
v_x_5204_ = v_body_5255_;
goto _start;
}
case 6:
{
lean_object* v_body_5257_; lean_object* v_zero_5258_; uint8_t v_isZero_5259_; 
v_body_5257_ = lean_ctor_get(v_x_5204_, 2);
lean_inc_ref(v_body_5257_);
lean_dec_ref_known(v_x_5204_, 3);
v_zero_5258_ = lean_unsigned_to_nat(0u);
v_isZero_5259_ = lean_nat_dec_eq(v_x_5205_, v_zero_5258_);
if (v_isZero_5259_ == 1)
{
uint8_t v___x_5260_; lean_object* v___x_5261_; lean_object* v___x_5262_; 
lean_dec_ref(v_body_5257_);
lean_dec(v_x_5205_);
v___x_5260_ = 0;
v___x_5261_ = lean_box(v___x_5260_);
v___x_5262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5262_, 0, v___x_5261_);
return v___x_5262_;
}
else
{
lean_object* v_one_5263_; lean_object* v_n_5264_; 
v_one_5263_ = lean_unsigned_to_nat(1u);
v_n_5264_ = lean_nat_sub(v_x_5205_, v_one_5263_);
lean_dec(v_x_5205_);
v_x_5204_ = v_body_5257_;
v_x_5205_ = v_n_5264_;
goto _start;
}
}
default: 
{
uint8_t v___x_5266_; lean_object* v___x_5267_; lean_object* v___x_5268_; 
lean_dec(v_x_5205_);
lean_dec_ref(v_x_5204_);
v___x_5266_ = 2;
v___x_5267_ = lean_box(v___x_5266_);
v___x_5268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5268_, 0, v___x_5267_);
return v___x_5268_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp___boxed(lean_object* v_x_5269_, lean_object* v_x_5270_, lean_object* v_a_5271_, lean_object* v_a_5272_, lean_object* v_a_5273_, lean_object* v_a_5274_, lean_object* v_a_5275_){
_start:
{
lean_object* v_res_5276_; 
v_res_5276_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp(v_x_5269_, v_x_5270_, v_a_5271_, v_a_5272_, v_a_5273_, v_a_5274_);
lean_dec(v_a_5274_);
lean_dec_ref(v_a_5273_);
lean_dec(v_a_5272_);
lean_dec_ref(v_a_5271_);
return v_res_5276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeQuick(lean_object* v_x_5277_, lean_object* v_a_5278_, lean_object* v_a_5279_, lean_object* v_a_5280_, lean_object* v_a_5281_){
_start:
{
switch(lean_obj_tag(v_x_5277_))
{
case 1:
{
lean_object* v_fvarId_5283_; lean_object* v___x_5284_; 
v_fvarId_5283_ = lean_ctor_get(v_x_5277_, 0);
lean_inc(v_fvarId_5283_);
lean_dec_ref_known(v_x_5277_, 1);
v___x_5284_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_5283_, v_a_5278_, v_a_5280_, v_a_5281_);
if (lean_obj_tag(v___x_5284_) == 0)
{
lean_object* v_a_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; 
v_a_5285_ = lean_ctor_get(v___x_5284_, 0);
lean_inc(v_a_5285_);
lean_dec_ref_known(v___x_5284_, 1);
v___x_5286_ = lean_unsigned_to_nat(0u);
v___x_5287_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_a_5285_, v___x_5286_);
lean_dec(v_a_5285_);
return v___x_5287_;
}
else
{
lean_object* v_a_5288_; lean_object* v___x_5290_; uint8_t v_isShared_5291_; uint8_t v_isSharedCheck_5295_; 
v_a_5288_ = lean_ctor_get(v___x_5284_, 0);
v_isSharedCheck_5295_ = !lean_is_exclusive(v___x_5284_);
if (v_isSharedCheck_5295_ == 0)
{
v___x_5290_ = v___x_5284_;
v_isShared_5291_ = v_isSharedCheck_5295_;
goto v_resetjp_5289_;
}
else
{
lean_inc(v_a_5288_);
lean_dec(v___x_5284_);
v___x_5290_ = lean_box(0);
v_isShared_5291_ = v_isSharedCheck_5295_;
goto v_resetjp_5289_;
}
v_resetjp_5289_:
{
lean_object* v___x_5293_; 
if (v_isShared_5291_ == 0)
{
v___x_5293_ = v___x_5290_;
goto v_reusejp_5292_;
}
else
{
lean_object* v_reuseFailAlloc_5294_; 
v_reuseFailAlloc_5294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5294_, 0, v_a_5288_);
v___x_5293_ = v_reuseFailAlloc_5294_;
goto v_reusejp_5292_;
}
v_reusejp_5292_:
{
return v___x_5293_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_5296_; lean_object* v___x_5297_; 
v_mvarId_5296_ = lean_ctor_get(v_x_5277_, 0);
lean_inc(v_mvarId_5296_);
lean_dec_ref_known(v_x_5277_, 1);
v___x_5297_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_5296_, v_a_5278_, v_a_5279_, v_a_5280_, v_a_5281_);
if (lean_obj_tag(v___x_5297_) == 0)
{
lean_object* v_a_5298_; lean_object* v___x_5299_; lean_object* v___x_5300_; 
v_a_5298_ = lean_ctor_get(v___x_5297_, 0);
lean_inc(v_a_5298_);
lean_dec_ref_known(v___x_5297_, 1);
v___x_5299_ = lean_unsigned_to_nat(0u);
v___x_5300_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_a_5298_, v___x_5299_);
lean_dec(v_a_5298_);
return v___x_5300_;
}
else
{
lean_object* v_a_5301_; lean_object* v___x_5303_; uint8_t v_isShared_5304_; uint8_t v_isSharedCheck_5308_; 
v_a_5301_ = lean_ctor_get(v___x_5297_, 0);
v_isSharedCheck_5308_ = !lean_is_exclusive(v___x_5297_);
if (v_isSharedCheck_5308_ == 0)
{
v___x_5303_ = v___x_5297_;
v_isShared_5304_ = v_isSharedCheck_5308_;
goto v_resetjp_5302_;
}
else
{
lean_inc(v_a_5301_);
lean_dec(v___x_5297_);
v___x_5303_ = lean_box(0);
v_isShared_5304_ = v_isSharedCheck_5308_;
goto v_resetjp_5302_;
}
v_resetjp_5302_:
{
lean_object* v___x_5306_; 
if (v_isShared_5304_ == 0)
{
v___x_5306_ = v___x_5303_;
goto v_reusejp_5305_;
}
else
{
lean_object* v_reuseFailAlloc_5307_; 
v_reuseFailAlloc_5307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5307_, 0, v_a_5301_);
v___x_5306_ = v_reuseFailAlloc_5307_;
goto v_reusejp_5305_;
}
v_reusejp_5305_:
{
return v___x_5306_;
}
}
}
}
case 3:
{
uint8_t v___x_5309_; lean_object* v___x_5310_; lean_object* v___x_5311_; 
lean_dec_ref_known(v_x_5277_, 1);
v___x_5309_ = 1;
v___x_5310_ = lean_box(v___x_5309_);
v___x_5311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5311_, 0, v___x_5310_);
return v___x_5311_;
}
case 4:
{
lean_object* v_declName_5312_; lean_object* v_us_5313_; lean_object* v___x_5314_; 
v_declName_5312_ = lean_ctor_get(v_x_5277_, 0);
lean_inc(v_declName_5312_);
v_us_5313_ = lean_ctor_get(v_x_5277_, 1);
lean_inc(v_us_5313_);
lean_dec_ref_known(v_x_5277_, 2);
v___x_5314_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_5312_, v_us_5313_, v_a_5278_, v_a_5279_, v_a_5280_, v_a_5281_);
if (lean_obj_tag(v___x_5314_) == 0)
{
lean_object* v_a_5315_; lean_object* v_fst_5316_; lean_object* v___x_5317_; lean_object* v___x_5318_; 
v_a_5315_ = lean_ctor_get(v___x_5314_, 0);
lean_inc(v_a_5315_);
lean_dec_ref_known(v___x_5314_, 1);
v_fst_5316_ = lean_ctor_get(v_a_5315_, 0);
lean_inc(v_fst_5316_);
lean_dec(v_a_5315_);
v___x_5317_ = lean_unsigned_to_nat(0u);
v___x_5318_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_fst_5316_, v___x_5317_);
lean_dec(v_fst_5316_);
return v___x_5318_;
}
else
{
lean_object* v_a_5319_; lean_object* v___x_5321_; uint8_t v_isShared_5322_; uint8_t v_isSharedCheck_5326_; 
v_a_5319_ = lean_ctor_get(v___x_5314_, 0);
v_isSharedCheck_5326_ = !lean_is_exclusive(v___x_5314_);
if (v_isSharedCheck_5326_ == 0)
{
v___x_5321_ = v___x_5314_;
v_isShared_5322_ = v_isSharedCheck_5326_;
goto v_resetjp_5320_;
}
else
{
lean_inc(v_a_5319_);
lean_dec(v___x_5314_);
v___x_5321_ = lean_box(0);
v_isShared_5322_ = v_isSharedCheck_5326_;
goto v_resetjp_5320_;
}
v_resetjp_5320_:
{
lean_object* v___x_5324_; 
if (v_isShared_5322_ == 0)
{
v___x_5324_ = v___x_5321_;
goto v_reusejp_5323_;
}
else
{
lean_object* v_reuseFailAlloc_5325_; 
v_reuseFailAlloc_5325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5325_, 0, v_a_5319_);
v___x_5324_ = v_reuseFailAlloc_5325_;
goto v_reusejp_5323_;
}
v_reusejp_5323_:
{
return v___x_5324_;
}
}
}
}
case 5:
{
lean_object* v_fn_5327_; lean_object* v___x_5328_; lean_object* v___x_5329_; 
v_fn_5327_ = lean_ctor_get(v_x_5277_, 0);
lean_inc_ref(v_fn_5327_);
lean_dec_ref_known(v_x_5277_, 2);
v___x_5328_ = lean_unsigned_to_nat(1u);
v___x_5329_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp(v_fn_5327_, v___x_5328_, v_a_5278_, v_a_5279_, v_a_5280_, v_a_5281_);
return v___x_5329_;
}
case 6:
{
uint8_t v___x_5330_; lean_object* v___x_5331_; lean_object* v___x_5332_; 
lean_dec_ref_known(v_x_5277_, 3);
v___x_5330_ = 0;
v___x_5331_ = lean_box(v___x_5330_);
v___x_5332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5332_, 0, v___x_5331_);
return v___x_5332_;
}
case 7:
{
uint8_t v___x_5333_; lean_object* v___x_5334_; lean_object* v___x_5335_; 
lean_dec_ref_known(v_x_5277_, 3);
v___x_5333_ = 1;
v___x_5334_ = lean_box(v___x_5333_);
v___x_5335_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5335_, 0, v___x_5334_);
return v___x_5335_;
}
case 8:
{
lean_object* v_body_5336_; 
v_body_5336_ = lean_ctor_get(v_x_5277_, 3);
lean_inc_ref(v_body_5336_);
lean_dec_ref_known(v_x_5277_, 4);
v_x_5277_ = v_body_5336_;
goto _start;
}
case 9:
{
uint8_t v___x_5338_; lean_object* v___x_5339_; lean_object* v___x_5340_; 
lean_dec_ref_known(v_x_5277_, 1);
v___x_5338_ = 0;
v___x_5339_ = lean_box(v___x_5338_);
v___x_5340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5340_, 0, v___x_5339_);
return v___x_5340_;
}
case 10:
{
lean_object* v_expr_5341_; 
v_expr_5341_ = lean_ctor_get(v_x_5277_, 1);
lean_inc_ref(v_expr_5341_);
lean_dec_ref_known(v_x_5277_, 2);
v_x_5277_ = v_expr_5341_;
goto _start;
}
default: 
{
uint8_t v___x_5343_; lean_object* v___x_5344_; lean_object* v___x_5345_; 
lean_dec_ref(v_x_5277_);
v___x_5343_ = 2;
v___x_5344_ = lean_box(v___x_5343_);
v___x_5345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5345_, 0, v___x_5344_);
return v___x_5345_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeQuick___boxed(lean_object* v_x_5346_, lean_object* v_a_5347_, lean_object* v_a_5348_, lean_object* v_a_5349_, lean_object* v_a_5350_, lean_object* v_a_5351_){
_start:
{
lean_object* v_res_5352_; 
v_res_5352_ = l_Lean_Meta_isTypeQuick(v_x_5346_, v_a_5347_, v_a_5348_, v_a_5349_, v_a_5350_);
lean_dec(v_a_5350_);
lean_dec_ref(v_a_5349_);
lean_dec(v_a_5348_);
lean_dec_ref(v_a_5347_);
return v_res_5352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isType(lean_object* v_e_5353_, lean_object* v_a_5354_, lean_object* v_a_5355_, lean_object* v_a_5356_, lean_object* v_a_5357_){
_start:
{
lean_object* v___x_5359_; 
lean_inc_ref(v_e_5353_);
v___x_5359_ = l_Lean_Meta_isTypeQuick(v_e_5353_, v_a_5354_, v_a_5355_, v_a_5356_, v_a_5357_);
if (lean_obj_tag(v___x_5359_) == 0)
{
lean_object* v_a_5360_; lean_object* v___x_5362_; uint8_t v_isShared_5363_; uint8_t v_isSharedCheck_5409_; 
v_a_5360_ = lean_ctor_get(v___x_5359_, 0);
v_isSharedCheck_5409_ = !lean_is_exclusive(v___x_5359_);
if (v_isSharedCheck_5409_ == 0)
{
v___x_5362_ = v___x_5359_;
v_isShared_5363_ = v_isSharedCheck_5409_;
goto v_resetjp_5361_;
}
else
{
lean_inc(v_a_5360_);
lean_dec(v___x_5359_);
v___x_5362_ = lean_box(0);
v_isShared_5363_ = v_isSharedCheck_5409_;
goto v_resetjp_5361_;
}
v_resetjp_5361_:
{
uint8_t v___x_5364_; 
v___x_5364_ = lean_unbox(v_a_5360_);
lean_dec(v_a_5360_);
switch(v___x_5364_)
{
case 0:
{
uint8_t v___x_5365_; lean_object* v___x_5366_; lean_object* v___x_5368_; 
lean_dec_ref(v_e_5353_);
v___x_5365_ = 0;
v___x_5366_ = lean_box(v___x_5365_);
if (v_isShared_5363_ == 0)
{
lean_ctor_set(v___x_5362_, 0, v___x_5366_);
v___x_5368_ = v___x_5362_;
goto v_reusejp_5367_;
}
else
{
lean_object* v_reuseFailAlloc_5369_; 
v_reuseFailAlloc_5369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5369_, 0, v___x_5366_);
v___x_5368_ = v_reuseFailAlloc_5369_;
goto v_reusejp_5367_;
}
v_reusejp_5367_:
{
return v___x_5368_;
}
}
case 1:
{
uint8_t v___x_5370_; lean_object* v___x_5371_; lean_object* v___x_5373_; 
lean_dec_ref(v_e_5353_);
v___x_5370_ = 1;
v___x_5371_ = lean_box(v___x_5370_);
if (v_isShared_5363_ == 0)
{
lean_ctor_set(v___x_5362_, 0, v___x_5371_);
v___x_5373_ = v___x_5362_;
goto v_reusejp_5372_;
}
else
{
lean_object* v_reuseFailAlloc_5374_; 
v_reuseFailAlloc_5374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5374_, 0, v___x_5371_);
v___x_5373_ = v_reuseFailAlloc_5374_;
goto v_reusejp_5372_;
}
v_reusejp_5372_:
{
return v___x_5373_;
}
}
default: 
{
lean_object* v___x_5375_; 
lean_del_object(v___x_5362_);
lean_inc(v_a_5357_);
lean_inc_ref(v_a_5356_);
lean_inc(v_a_5355_);
lean_inc_ref(v_a_5354_);
v___x_5375_ = lean_infer_type(v_e_5353_, v_a_5354_, v_a_5355_, v_a_5356_, v_a_5357_);
if (lean_obj_tag(v___x_5375_) == 0)
{
lean_object* v_a_5376_; lean_object* v___x_5377_; 
v_a_5376_ = lean_ctor_get(v___x_5375_, 0);
lean_inc(v_a_5376_);
lean_dec_ref_known(v___x_5375_, 1);
v___x_5377_ = l_Lean_Meta_whnfD(v_a_5376_, v_a_5354_, v_a_5355_, v_a_5356_, v_a_5357_);
if (lean_obj_tag(v___x_5377_) == 0)
{
lean_object* v_a_5378_; lean_object* v___x_5380_; uint8_t v_isShared_5381_; uint8_t v_isSharedCheck_5392_; 
v_a_5378_ = lean_ctor_get(v___x_5377_, 0);
v_isSharedCheck_5392_ = !lean_is_exclusive(v___x_5377_);
if (v_isSharedCheck_5392_ == 0)
{
v___x_5380_ = v___x_5377_;
v_isShared_5381_ = v_isSharedCheck_5392_;
goto v_resetjp_5379_;
}
else
{
lean_inc(v_a_5378_);
lean_dec(v___x_5377_);
v___x_5380_ = lean_box(0);
v_isShared_5381_ = v_isSharedCheck_5392_;
goto v_resetjp_5379_;
}
v_resetjp_5379_:
{
if (lean_obj_tag(v_a_5378_) == 3)
{
uint8_t v___x_5382_; lean_object* v___x_5383_; lean_object* v___x_5385_; 
lean_dec_ref_known(v_a_5378_, 1);
v___x_5382_ = 1;
v___x_5383_ = lean_box(v___x_5382_);
if (v_isShared_5381_ == 0)
{
lean_ctor_set(v___x_5380_, 0, v___x_5383_);
v___x_5385_ = v___x_5380_;
goto v_reusejp_5384_;
}
else
{
lean_object* v_reuseFailAlloc_5386_; 
v_reuseFailAlloc_5386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5386_, 0, v___x_5383_);
v___x_5385_ = v_reuseFailAlloc_5386_;
goto v_reusejp_5384_;
}
v_reusejp_5384_:
{
return v___x_5385_;
}
}
else
{
uint8_t v___x_5387_; lean_object* v___x_5388_; lean_object* v___x_5390_; 
lean_dec(v_a_5378_);
v___x_5387_ = 0;
v___x_5388_ = lean_box(v___x_5387_);
if (v_isShared_5381_ == 0)
{
lean_ctor_set(v___x_5380_, 0, v___x_5388_);
v___x_5390_ = v___x_5380_;
goto v_reusejp_5389_;
}
else
{
lean_object* v_reuseFailAlloc_5391_; 
v_reuseFailAlloc_5391_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5391_, 0, v___x_5388_);
v___x_5390_ = v_reuseFailAlloc_5391_;
goto v_reusejp_5389_;
}
v_reusejp_5389_:
{
return v___x_5390_;
}
}
}
}
else
{
lean_object* v_a_5393_; lean_object* v___x_5395_; uint8_t v_isShared_5396_; uint8_t v_isSharedCheck_5400_; 
v_a_5393_ = lean_ctor_get(v___x_5377_, 0);
v_isSharedCheck_5400_ = !lean_is_exclusive(v___x_5377_);
if (v_isSharedCheck_5400_ == 0)
{
v___x_5395_ = v___x_5377_;
v_isShared_5396_ = v_isSharedCheck_5400_;
goto v_resetjp_5394_;
}
else
{
lean_inc(v_a_5393_);
lean_dec(v___x_5377_);
v___x_5395_ = lean_box(0);
v_isShared_5396_ = v_isSharedCheck_5400_;
goto v_resetjp_5394_;
}
v_resetjp_5394_:
{
lean_object* v___x_5398_; 
if (v_isShared_5396_ == 0)
{
v___x_5398_ = v___x_5395_;
goto v_reusejp_5397_;
}
else
{
lean_object* v_reuseFailAlloc_5399_; 
v_reuseFailAlloc_5399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5399_, 0, v_a_5393_);
v___x_5398_ = v_reuseFailAlloc_5399_;
goto v_reusejp_5397_;
}
v_reusejp_5397_:
{
return v___x_5398_;
}
}
}
}
else
{
lean_object* v_a_5401_; lean_object* v___x_5403_; uint8_t v_isShared_5404_; uint8_t v_isSharedCheck_5408_; 
v_a_5401_ = lean_ctor_get(v___x_5375_, 0);
v_isSharedCheck_5408_ = !lean_is_exclusive(v___x_5375_);
if (v_isSharedCheck_5408_ == 0)
{
v___x_5403_ = v___x_5375_;
v_isShared_5404_ = v_isSharedCheck_5408_;
goto v_resetjp_5402_;
}
else
{
lean_inc(v_a_5401_);
lean_dec(v___x_5375_);
v___x_5403_ = lean_box(0);
v_isShared_5404_ = v_isSharedCheck_5408_;
goto v_resetjp_5402_;
}
v_resetjp_5402_:
{
lean_object* v___x_5406_; 
if (v_isShared_5404_ == 0)
{
v___x_5406_ = v___x_5403_;
goto v_reusejp_5405_;
}
else
{
lean_object* v_reuseFailAlloc_5407_; 
v_reuseFailAlloc_5407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5407_, 0, v_a_5401_);
v___x_5406_ = v_reuseFailAlloc_5407_;
goto v_reusejp_5405_;
}
v_reusejp_5405_:
{
return v___x_5406_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5410_; lean_object* v___x_5412_; uint8_t v_isShared_5413_; uint8_t v_isSharedCheck_5417_; 
lean_dec_ref(v_e_5353_);
v_a_5410_ = lean_ctor_get(v___x_5359_, 0);
v_isSharedCheck_5417_ = !lean_is_exclusive(v___x_5359_);
if (v_isSharedCheck_5417_ == 0)
{
v___x_5412_ = v___x_5359_;
v_isShared_5413_ = v_isSharedCheck_5417_;
goto v_resetjp_5411_;
}
else
{
lean_inc(v_a_5410_);
lean_dec(v___x_5359_);
v___x_5412_ = lean_box(0);
v_isShared_5413_ = v_isSharedCheck_5417_;
goto v_resetjp_5411_;
}
v_resetjp_5411_:
{
lean_object* v___x_5415_; 
if (v_isShared_5413_ == 0)
{
v___x_5415_ = v___x_5412_;
goto v_reusejp_5414_;
}
else
{
lean_object* v_reuseFailAlloc_5416_; 
v_reuseFailAlloc_5416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5416_, 0, v_a_5410_);
v___x_5415_ = v_reuseFailAlloc_5416_;
goto v_reusejp_5414_;
}
v_reusejp_5414_:
{
return v___x_5415_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isType___boxed(lean_object* v_e_5418_, lean_object* v_a_5419_, lean_object* v_a_5420_, lean_object* v_a_5421_, lean_object* v_a_5422_, lean_object* v_a_5423_){
_start:
{
lean_object* v_res_5424_; 
v_res_5424_ = l_Lean_Meta_isType(v_e_5418_, v_a_5419_, v_a_5420_, v_a_5421_, v_a_5422_);
lean_dec(v_a_5422_);
lean_dec_ref(v_a_5421_);
lean_dec(v_a_5420_);
lean_dec_ref(v_a_5419_);
return v_res_5424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevelQuick(lean_object* v_x_5425_){
_start:
{
switch(lean_obj_tag(v_x_5425_))
{
case 7:
{
lean_object* v_body_5426_; 
v_body_5426_ = lean_ctor_get(v_x_5425_, 2);
v_x_5425_ = v_body_5426_;
goto _start;
}
case 3:
{
lean_object* v_u_5428_; lean_object* v___x_5429_; 
v_u_5428_ = lean_ctor_get(v_x_5425_, 0);
lean_inc(v_u_5428_);
v___x_5429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5429_, 0, v_u_5428_);
return v___x_5429_;
}
default: 
{
lean_object* v___x_5430_; 
v___x_5430_ = lean_box(0);
return v___x_5430_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevelQuick___boxed(lean_object* v_x_5431_){
_start:
{
lean_object* v_res_5432_; 
v_res_5432_ = l_Lean_Meta_typeFormerTypeLevelQuick(v_x_5431_);
lean_dec_ref(v_x_5431_);
return v_res_5432_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0___boxed(lean_object* v_xs_5433_, lean_object* v_body_5434_, lean_object* v_x_5435_, lean_object* v___y_5436_, lean_object* v___y_5437_, lean_object* v___y_5438_, lean_object* v___y_5439_, lean_object* v___y_5440_){
_start:
{
lean_object* v_res_5441_; 
v_res_5441_ = l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0(v_xs_5433_, v_body_5434_, v_x_5435_, v___y_5436_, v___y_5437_, v___y_5438_, v___y_5439_);
lean_dec(v___y_5439_);
lean_dec_ref(v___y_5438_);
lean_dec(v___y_5437_);
lean_dec_ref(v___y_5436_);
return v_res_5441_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(lean_object* v_type_5444_, lean_object* v_xs_5445_, lean_object* v_a_5446_, lean_object* v_a_5447_, lean_object* v_a_5448_, lean_object* v_a_5449_){
_start:
{
lean_object* v_l_5452_; 
switch(lean_obj_tag(v_type_5444_))
{
case 3:
{
lean_object* v_u_5455_; 
lean_dec_ref(v_xs_5445_);
v_u_5455_ = lean_ctor_get(v_type_5444_, 0);
lean_inc(v_u_5455_);
lean_dec_ref_known(v_type_5444_, 1);
v_l_5452_ = v_u_5455_;
goto v___jp_5451_;
}
case 7:
{
lean_object* v_binderName_5456_; lean_object* v_binderType_5457_; lean_object* v_body_5458_; uint8_t v_binderInfo_5459_; lean_object* v___f_5460_; lean_object* v___x_5461_; lean_object* v___x_5462_; 
v_binderName_5456_ = lean_ctor_get(v_type_5444_, 0);
lean_inc(v_binderName_5456_);
v_binderType_5457_ = lean_ctor_get(v_type_5444_, 1);
lean_inc_ref(v_binderType_5457_);
v_body_5458_ = lean_ctor_get(v_type_5444_, 2);
lean_inc_ref(v_body_5458_);
v_binderInfo_5459_ = lean_ctor_get_uint8(v_type_5444_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_type_5444_, 3);
lean_inc_ref(v_xs_5445_);
v___f_5460_ = lean_alloc_closure((void*)(l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0___boxed), 8, 2);
lean_closure_set(v___f_5460_, 0, v_xs_5445_);
lean_closure_set(v___f_5460_, 1, v_body_5458_);
v___x_5461_ = lean_expr_instantiate_rev(v_binderType_5457_, v_xs_5445_);
lean_dec_ref(v_xs_5445_);
lean_dec_ref(v_binderType_5457_);
v___x_5462_ = l_Lean_Meta_withLocalDeclNoLocalInstanceUpdate___redArg(v_binderName_5456_, v_binderInfo_5459_, v___x_5461_, v___f_5460_, v_a_5446_, v_a_5447_, v_a_5448_, v_a_5449_);
return v___x_5462_;
}
default: 
{
lean_object* v___x_5463_; lean_object* v___x_5464_; 
v___x_5463_ = lean_expr_instantiate_rev(v_type_5444_, v_xs_5445_);
lean_dec_ref(v_xs_5445_);
lean_dec_ref(v_type_5444_);
v___x_5464_ = l_Lean_Meta_whnfD(v___x_5463_, v_a_5446_, v_a_5447_, v_a_5448_, v_a_5449_);
if (lean_obj_tag(v___x_5464_) == 0)
{
lean_object* v_a_5465_; lean_object* v___x_5467_; uint8_t v_isShared_5468_; uint8_t v_isSharedCheck_5476_; 
v_a_5465_ = lean_ctor_get(v___x_5464_, 0);
v_isSharedCheck_5476_ = !lean_is_exclusive(v___x_5464_);
if (v_isSharedCheck_5476_ == 0)
{
v___x_5467_ = v___x_5464_;
v_isShared_5468_ = v_isSharedCheck_5476_;
goto v_resetjp_5466_;
}
else
{
lean_inc(v_a_5465_);
lean_dec(v___x_5464_);
v___x_5467_ = lean_box(0);
v_isShared_5468_ = v_isSharedCheck_5476_;
goto v_resetjp_5466_;
}
v_resetjp_5466_:
{
switch(lean_obj_tag(v_a_5465_))
{
case 3:
{
lean_object* v_u_5469_; 
lean_del_object(v___x_5467_);
v_u_5469_ = lean_ctor_get(v_a_5465_, 0);
lean_inc(v_u_5469_);
lean_dec_ref_known(v_a_5465_, 1);
v_l_5452_ = v_u_5469_;
goto v___jp_5451_;
}
case 7:
{
lean_object* v___x_5470_; 
lean_del_object(v___x_5467_);
v___x_5470_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0));
v_type_5444_ = v_a_5465_;
v_xs_5445_ = v___x_5470_;
goto _start;
}
default: 
{
lean_object* v___x_5472_; lean_object* v___x_5474_; 
lean_dec(v_a_5465_);
v___x_5472_ = lean_box(0);
if (v_isShared_5468_ == 0)
{
lean_ctor_set(v___x_5467_, 0, v___x_5472_);
v___x_5474_ = v___x_5467_;
goto v_reusejp_5473_;
}
else
{
lean_object* v_reuseFailAlloc_5475_; 
v_reuseFailAlloc_5475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5475_, 0, v___x_5472_);
v___x_5474_ = v_reuseFailAlloc_5475_;
goto v_reusejp_5473_;
}
v_reusejp_5473_:
{
return v___x_5474_;
}
}
}
}
}
else
{
lean_object* v_a_5477_; lean_object* v___x_5479_; uint8_t v_isShared_5480_; uint8_t v_isSharedCheck_5484_; 
v_a_5477_ = lean_ctor_get(v___x_5464_, 0);
v_isSharedCheck_5484_ = !lean_is_exclusive(v___x_5464_);
if (v_isSharedCheck_5484_ == 0)
{
v___x_5479_ = v___x_5464_;
v_isShared_5480_ = v_isSharedCheck_5484_;
goto v_resetjp_5478_;
}
else
{
lean_inc(v_a_5477_);
lean_dec(v___x_5464_);
v___x_5479_ = lean_box(0);
v_isShared_5480_ = v_isSharedCheck_5484_;
goto v_resetjp_5478_;
}
v_resetjp_5478_:
{
lean_object* v___x_5482_; 
if (v_isShared_5480_ == 0)
{
v___x_5482_ = v___x_5479_;
goto v_reusejp_5481_;
}
else
{
lean_object* v_reuseFailAlloc_5483_; 
v_reuseFailAlloc_5483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5483_, 0, v_a_5477_);
v___x_5482_ = v_reuseFailAlloc_5483_;
goto v_reusejp_5481_;
}
v_reusejp_5481_:
{
return v___x_5482_;
}
}
}
}
}
v___jp_5451_:
{
lean_object* v___x_5453_; lean_object* v___x_5454_; 
v___x_5453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5453_, 0, v_l_5452_);
v___x_5454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5454_, 0, v___x_5453_);
return v___x_5454_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0(lean_object* v_xs_5485_, lean_object* v_body_5486_, lean_object* v_x_5487_, lean_object* v___y_5488_, lean_object* v___y_5489_, lean_object* v___y_5490_, lean_object* v___y_5491_){
_start:
{
lean_object* v___x_5493_; lean_object* v___x_5494_; 
v___x_5493_ = lean_array_push(v_xs_5485_, v_x_5487_);
v___x_5494_ = l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(v_body_5486_, v___x_5493_, v___y_5488_, v___y_5489_, v___y_5490_, v___y_5491_);
return v___x_5494_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___boxed(lean_object* v_type_5495_, lean_object* v_xs_5496_, lean_object* v_a_5497_, lean_object* v_a_5498_, lean_object* v_a_5499_, lean_object* v_a_5500_, lean_object* v_a_5501_){
_start:
{
lean_object* v_res_5502_; 
v_res_5502_ = l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(v_type_5495_, v_xs_5496_, v_a_5497_, v_a_5498_, v_a_5499_, v_a_5500_);
lean_dec(v_a_5500_);
lean_dec_ref(v_a_5499_);
lean_dec(v_a_5498_);
lean_dec_ref(v_a_5497_);
return v_res_5502_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___lam__0(lean_object* v_a_5503_, lean_object* v_cache_5504_, lean_object* v_a_x3f_5505_){
_start:
{
lean_object* v___x_5507_; lean_object* v_mctx_5508_; lean_object* v_zetaDeltaFVarIds_5509_; lean_object* v_postponed_5510_; lean_object* v_diag_5511_; lean_object* v___x_5513_; uint8_t v_isShared_5514_; uint8_t v_isSharedCheck_5521_; 
v___x_5507_ = lean_st_ref_take(v_a_5503_);
v_mctx_5508_ = lean_ctor_get(v___x_5507_, 0);
v_zetaDeltaFVarIds_5509_ = lean_ctor_get(v___x_5507_, 2);
v_postponed_5510_ = lean_ctor_get(v___x_5507_, 3);
v_diag_5511_ = lean_ctor_get(v___x_5507_, 4);
v_isSharedCheck_5521_ = !lean_is_exclusive(v___x_5507_);
if (v_isSharedCheck_5521_ == 0)
{
lean_object* v_unused_5522_; 
v_unused_5522_ = lean_ctor_get(v___x_5507_, 1);
lean_dec(v_unused_5522_);
v___x_5513_ = v___x_5507_;
v_isShared_5514_ = v_isSharedCheck_5521_;
goto v_resetjp_5512_;
}
else
{
lean_inc(v_diag_5511_);
lean_inc(v_postponed_5510_);
lean_inc(v_zetaDeltaFVarIds_5509_);
lean_inc(v_mctx_5508_);
lean_dec(v___x_5507_);
v___x_5513_ = lean_box(0);
v_isShared_5514_ = v_isSharedCheck_5521_;
goto v_resetjp_5512_;
}
v_resetjp_5512_:
{
lean_object* v___x_5515_; lean_object* v___x_5517_; 
v___x_5515_ = lean_box(0);
if (v_isShared_5514_ == 0)
{
lean_ctor_set(v___x_5513_, 1, v_cache_5504_);
v___x_5517_ = v___x_5513_;
goto v_reusejp_5516_;
}
else
{
lean_object* v_reuseFailAlloc_5520_; 
v_reuseFailAlloc_5520_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5520_, 0, v_mctx_5508_);
lean_ctor_set(v_reuseFailAlloc_5520_, 1, v_cache_5504_);
lean_ctor_set(v_reuseFailAlloc_5520_, 2, v_zetaDeltaFVarIds_5509_);
lean_ctor_set(v_reuseFailAlloc_5520_, 3, v_postponed_5510_);
lean_ctor_set(v_reuseFailAlloc_5520_, 4, v_diag_5511_);
v___x_5517_ = v_reuseFailAlloc_5520_;
goto v_reusejp_5516_;
}
v_reusejp_5516_:
{
lean_object* v___x_5518_; lean_object* v___x_5519_; 
v___x_5518_ = lean_st_ref_put(v_a_5503_, v___x_5517_);
v___x_5519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5519_, 0, v___x_5515_);
return v___x_5519_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___lam__0___boxed(lean_object* v_a_5523_, lean_object* v_cache_5524_, lean_object* v_a_x3f_5525_, lean_object* v___y_5526_){
_start:
{
lean_object* v_res_5527_; 
v_res_5527_ = l_Lean_Meta_typeFormerTypeLevel___lam__0(v_a_5523_, v_cache_5524_, v_a_x3f_5525_);
lean_dec(v_a_x3f_5525_);
lean_dec(v_a_5523_);
return v_res_5527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel(lean_object* v_type_5528_, lean_object* v_a_5529_, lean_object* v_a_5530_, lean_object* v_a_5531_, lean_object* v_a_5532_){
_start:
{
lean_object* v___x_5534_; 
v___x_5534_ = l_Lean_Meta_typeFormerTypeLevelQuick(v_type_5528_);
if (lean_obj_tag(v___x_5534_) == 0)
{
lean_object* v___x_5535_; lean_object* v___x_5536_; lean_object* v_cache_5537_; lean_object* v___x_5538_; 
v___x_5535_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0));
v___x_5536_ = lean_st_ref_get(v_a_5530_);
v_cache_5537_ = lean_ctor_get(v___x_5536_, 1);
lean_inc_ref(v_cache_5537_);
lean_dec(v___x_5536_);
v___x_5538_ = l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(v_type_5528_, v___x_5535_, v_a_5529_, v_a_5530_, v_a_5531_, v_a_5532_);
if (lean_obj_tag(v___x_5538_) == 0)
{
lean_object* v_a_5539_; lean_object* v___x_5541_; uint8_t v_isShared_5542_; uint8_t v_isSharedCheck_5555_; 
v_a_5539_ = lean_ctor_get(v___x_5538_, 0);
v_isSharedCheck_5555_ = !lean_is_exclusive(v___x_5538_);
if (v_isSharedCheck_5555_ == 0)
{
v___x_5541_ = v___x_5538_;
v_isShared_5542_ = v_isSharedCheck_5555_;
goto v_resetjp_5540_;
}
else
{
lean_inc(v_a_5539_);
lean_dec(v___x_5538_);
v___x_5541_ = lean_box(0);
v_isShared_5542_ = v_isSharedCheck_5555_;
goto v_resetjp_5540_;
}
v_resetjp_5540_:
{
lean_object* v___x_5544_; 
lean_inc(v_a_5539_);
if (v_isShared_5542_ == 0)
{
lean_ctor_set_tag(v___x_5541_, 1);
v___x_5544_ = v___x_5541_;
goto v_reusejp_5543_;
}
else
{
lean_object* v_reuseFailAlloc_5554_; 
v_reuseFailAlloc_5554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5554_, 0, v_a_5539_);
v___x_5544_ = v_reuseFailAlloc_5554_;
goto v_reusejp_5543_;
}
v_reusejp_5543_:
{
lean_object* v___x_5545_; lean_object* v___x_5547_; uint8_t v_isShared_5548_; uint8_t v_isSharedCheck_5552_; 
v___x_5545_ = l_Lean_Meta_typeFormerTypeLevel___lam__0(v_a_5530_, v_cache_5537_, v___x_5544_);
lean_dec_ref(v___x_5544_);
v_isSharedCheck_5552_ = !lean_is_exclusive(v___x_5545_);
if (v_isSharedCheck_5552_ == 0)
{
lean_object* v_unused_5553_; 
v_unused_5553_ = lean_ctor_get(v___x_5545_, 0);
lean_dec(v_unused_5553_);
v___x_5547_ = v___x_5545_;
v_isShared_5548_ = v_isSharedCheck_5552_;
goto v_resetjp_5546_;
}
else
{
lean_dec(v___x_5545_);
v___x_5547_ = lean_box(0);
v_isShared_5548_ = v_isSharedCheck_5552_;
goto v_resetjp_5546_;
}
v_resetjp_5546_:
{
lean_object* v___x_5550_; 
if (v_isShared_5548_ == 0)
{
lean_ctor_set(v___x_5547_, 0, v_a_5539_);
v___x_5550_ = v___x_5547_;
goto v_reusejp_5549_;
}
else
{
lean_object* v_reuseFailAlloc_5551_; 
v_reuseFailAlloc_5551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5551_, 0, v_a_5539_);
v___x_5550_ = v_reuseFailAlloc_5551_;
goto v_reusejp_5549_;
}
v_reusejp_5549_:
{
return v___x_5550_;
}
}
}
}
}
else
{
lean_object* v_a_5556_; lean_object* v___x_5557_; lean_object* v___x_5558_; lean_object* v___x_5560_; uint8_t v_isShared_5561_; uint8_t v_isSharedCheck_5565_; 
v_a_5556_ = lean_ctor_get(v___x_5538_, 0);
lean_inc(v_a_5556_);
lean_dec_ref_known(v___x_5538_, 1);
v___x_5557_ = lean_box(0);
v___x_5558_ = l_Lean_Meta_typeFormerTypeLevel___lam__0(v_a_5530_, v_cache_5537_, v___x_5557_);
v_isSharedCheck_5565_ = !lean_is_exclusive(v___x_5558_);
if (v_isSharedCheck_5565_ == 0)
{
lean_object* v_unused_5566_; 
v_unused_5566_ = lean_ctor_get(v___x_5558_, 0);
lean_dec(v_unused_5566_);
v___x_5560_ = v___x_5558_;
v_isShared_5561_ = v_isSharedCheck_5565_;
goto v_resetjp_5559_;
}
else
{
lean_dec(v___x_5558_);
v___x_5560_ = lean_box(0);
v_isShared_5561_ = v_isSharedCheck_5565_;
goto v_resetjp_5559_;
}
v_resetjp_5559_:
{
lean_object* v___x_5563_; 
if (v_isShared_5561_ == 0)
{
lean_ctor_set_tag(v___x_5560_, 1);
lean_ctor_set(v___x_5560_, 0, v_a_5556_);
v___x_5563_ = v___x_5560_;
goto v_reusejp_5562_;
}
else
{
lean_object* v_reuseFailAlloc_5564_; 
v_reuseFailAlloc_5564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5564_, 0, v_a_5556_);
v___x_5563_ = v_reuseFailAlloc_5564_;
goto v_reusejp_5562_;
}
v_reusejp_5562_:
{
return v___x_5563_;
}
}
}
}
else
{
lean_object* v___x_5567_; 
lean_dec_ref(v_type_5528_);
v___x_5567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5567_, 0, v___x_5534_);
return v___x_5567_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___boxed(lean_object* v_type_5568_, lean_object* v_a_5569_, lean_object* v_a_5570_, lean_object* v_a_5571_, lean_object* v_a_5572_, lean_object* v_a_5573_){
_start:
{
lean_object* v_res_5574_; 
v_res_5574_ = l_Lean_Meta_typeFormerTypeLevel(v_type_5568_, v_a_5569_, v_a_5570_, v_a_5571_, v_a_5572_);
lean_dec(v_a_5572_);
lean_dec_ref(v_a_5571_);
lean_dec(v_a_5570_);
lean_dec_ref(v_a_5569_);
return v_res_5574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormerType(lean_object* v_type_5575_, lean_object* v_a_5576_, lean_object* v_a_5577_, lean_object* v_a_5578_, lean_object* v_a_5579_){
_start:
{
lean_object* v___x_5581_; 
v___x_5581_ = l_Lean_Meta_typeFormerTypeLevel(v_type_5575_, v_a_5576_, v_a_5577_, v_a_5578_, v_a_5579_);
if (lean_obj_tag(v___x_5581_) == 0)
{
lean_object* v_a_5582_; lean_object* v___x_5584_; uint8_t v_isShared_5585_; uint8_t v_isSharedCheck_5596_; 
v_a_5582_ = lean_ctor_get(v___x_5581_, 0);
v_isSharedCheck_5596_ = !lean_is_exclusive(v___x_5581_);
if (v_isSharedCheck_5596_ == 0)
{
v___x_5584_ = v___x_5581_;
v_isShared_5585_ = v_isSharedCheck_5596_;
goto v_resetjp_5583_;
}
else
{
lean_inc(v_a_5582_);
lean_dec(v___x_5581_);
v___x_5584_ = lean_box(0);
v_isShared_5585_ = v_isSharedCheck_5596_;
goto v_resetjp_5583_;
}
v_resetjp_5583_:
{
if (lean_obj_tag(v_a_5582_) == 0)
{
uint8_t v___x_5586_; lean_object* v___x_5587_; lean_object* v___x_5589_; 
v___x_5586_ = 0;
v___x_5587_ = lean_box(v___x_5586_);
if (v_isShared_5585_ == 0)
{
lean_ctor_set(v___x_5584_, 0, v___x_5587_);
v___x_5589_ = v___x_5584_;
goto v_reusejp_5588_;
}
else
{
lean_object* v_reuseFailAlloc_5590_; 
v_reuseFailAlloc_5590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5590_, 0, v___x_5587_);
v___x_5589_ = v_reuseFailAlloc_5590_;
goto v_reusejp_5588_;
}
v_reusejp_5588_:
{
return v___x_5589_;
}
}
else
{
uint8_t v___x_5591_; lean_object* v___x_5592_; lean_object* v___x_5594_; 
lean_dec_ref_known(v_a_5582_, 1);
v___x_5591_ = 1;
v___x_5592_ = lean_box(v___x_5591_);
if (v_isShared_5585_ == 0)
{
lean_ctor_set(v___x_5584_, 0, v___x_5592_);
v___x_5594_ = v___x_5584_;
goto v_reusejp_5593_;
}
else
{
lean_object* v_reuseFailAlloc_5595_; 
v_reuseFailAlloc_5595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5595_, 0, v___x_5592_);
v___x_5594_ = v_reuseFailAlloc_5595_;
goto v_reusejp_5593_;
}
v_reusejp_5593_:
{
return v___x_5594_;
}
}
}
}
else
{
lean_object* v_a_5597_; lean_object* v___x_5599_; uint8_t v_isShared_5600_; uint8_t v_isSharedCheck_5604_; 
v_a_5597_ = lean_ctor_get(v___x_5581_, 0);
v_isSharedCheck_5604_ = !lean_is_exclusive(v___x_5581_);
if (v_isSharedCheck_5604_ == 0)
{
v___x_5599_ = v___x_5581_;
v_isShared_5600_ = v_isSharedCheck_5604_;
goto v_resetjp_5598_;
}
else
{
lean_inc(v_a_5597_);
lean_dec(v___x_5581_);
v___x_5599_ = lean_box(0);
v_isShared_5600_ = v_isSharedCheck_5604_;
goto v_resetjp_5598_;
}
v_resetjp_5598_:
{
lean_object* v___x_5602_; 
if (v_isShared_5600_ == 0)
{
v___x_5602_ = v___x_5599_;
goto v_reusejp_5601_;
}
else
{
lean_object* v_reuseFailAlloc_5603_; 
v_reuseFailAlloc_5603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5603_, 0, v_a_5597_);
v___x_5602_ = v_reuseFailAlloc_5603_;
goto v_reusejp_5601_;
}
v_reusejp_5601_:
{
return v___x_5602_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormerType___boxed(lean_object* v_type_5605_, lean_object* v_a_5606_, lean_object* v_a_5607_, lean_object* v_a_5608_, lean_object* v_a_5609_, lean_object* v_a_5610_){
_start:
{
lean_object* v_res_5611_; 
v_res_5611_ = l_Lean_Meta_isTypeFormerType(v_type_5605_, v_a_5606_, v_a_5607_, v_a_5608_, v_a_5609_);
lean_dec(v_a_5609_);
lean_dec_ref(v_a_5608_);
lean_dec(v_a_5607_);
lean_dec_ref(v_a_5606_);
return v_res_5611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isPropFormerType(lean_object* v_type_5612_, lean_object* v_a_5613_, lean_object* v_a_5614_, lean_object* v_a_5615_, lean_object* v_a_5616_){
_start:
{
lean_object* v___x_5618_; 
v___x_5618_ = l_Lean_Meta_typeFormerTypeLevel(v_type_5612_, v_a_5613_, v_a_5614_, v_a_5615_, v_a_5616_);
if (lean_obj_tag(v___x_5618_) == 0)
{
lean_object* v_a_5619_; lean_object* v___x_5621_; uint8_t v_isShared_5622_; uint8_t v_isSharedCheck_5634_; 
v_a_5619_ = lean_ctor_get(v___x_5618_, 0);
v_isSharedCheck_5634_ = !lean_is_exclusive(v___x_5618_);
if (v_isSharedCheck_5634_ == 0)
{
v___x_5621_ = v___x_5618_;
v_isShared_5622_ = v_isSharedCheck_5634_;
goto v_resetjp_5620_;
}
else
{
lean_inc(v_a_5619_);
lean_dec(v___x_5618_);
v___x_5621_ = lean_box(0);
v_isShared_5622_ = v_isSharedCheck_5634_;
goto v_resetjp_5620_;
}
v_resetjp_5620_:
{
if (lean_obj_tag(v_a_5619_) == 1)
{
lean_object* v_val_5623_; uint8_t v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5627_; 
v_val_5623_ = lean_ctor_get(v_a_5619_, 0);
lean_inc(v_val_5623_);
lean_dec_ref_known(v_a_5619_, 1);
v___x_5624_ = l_Lean_Level_isAlwaysZero(v_val_5623_);
lean_dec(v_val_5623_);
v___x_5625_ = lean_box(v___x_5624_);
if (v_isShared_5622_ == 0)
{
lean_ctor_set(v___x_5621_, 0, v___x_5625_);
v___x_5627_ = v___x_5621_;
goto v_reusejp_5626_;
}
else
{
lean_object* v_reuseFailAlloc_5628_; 
v_reuseFailAlloc_5628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5628_, 0, v___x_5625_);
v___x_5627_ = v_reuseFailAlloc_5628_;
goto v_reusejp_5626_;
}
v_reusejp_5626_:
{
return v___x_5627_;
}
}
else
{
uint8_t v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5632_; 
lean_dec(v_a_5619_);
v___x_5629_ = 0;
v___x_5630_ = lean_box(v___x_5629_);
if (v_isShared_5622_ == 0)
{
lean_ctor_set(v___x_5621_, 0, v___x_5630_);
v___x_5632_ = v___x_5621_;
goto v_reusejp_5631_;
}
else
{
lean_object* v_reuseFailAlloc_5633_; 
v_reuseFailAlloc_5633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5633_, 0, v___x_5630_);
v___x_5632_ = v_reuseFailAlloc_5633_;
goto v_reusejp_5631_;
}
v_reusejp_5631_:
{
return v___x_5632_;
}
}
}
}
else
{
lean_object* v_a_5635_; lean_object* v___x_5637_; uint8_t v_isShared_5638_; uint8_t v_isSharedCheck_5642_; 
v_a_5635_ = lean_ctor_get(v___x_5618_, 0);
v_isSharedCheck_5642_ = !lean_is_exclusive(v___x_5618_);
if (v_isSharedCheck_5642_ == 0)
{
v___x_5637_ = v___x_5618_;
v_isShared_5638_ = v_isSharedCheck_5642_;
goto v_resetjp_5636_;
}
else
{
lean_inc(v_a_5635_);
lean_dec(v___x_5618_);
v___x_5637_ = lean_box(0);
v_isShared_5638_ = v_isSharedCheck_5642_;
goto v_resetjp_5636_;
}
v_resetjp_5636_:
{
lean_object* v___x_5640_; 
if (v_isShared_5638_ == 0)
{
v___x_5640_ = v___x_5637_;
goto v_reusejp_5639_;
}
else
{
lean_object* v_reuseFailAlloc_5641_; 
v_reuseFailAlloc_5641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5641_, 0, v_a_5635_);
v___x_5640_ = v_reuseFailAlloc_5641_;
goto v_reusejp_5639_;
}
v_reusejp_5639_:
{
return v___x_5640_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isPropFormerType___boxed(lean_object* v_type_5643_, lean_object* v_a_5644_, lean_object* v_a_5645_, lean_object* v_a_5646_, lean_object* v_a_5647_, lean_object* v_a_5648_){
_start:
{
lean_object* v_res_5649_; 
v_res_5649_ = l_Lean_Meta_isPropFormerType(v_type_5643_, v_a_5644_, v_a_5645_, v_a_5646_, v_a_5647_);
lean_dec(v_a_5647_);
lean_dec_ref(v_a_5646_);
lean_dec(v_a_5645_);
lean_dec_ref(v_a_5644_);
return v_res_5649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormer(lean_object* v_e_5650_, lean_object* v_a_5651_, lean_object* v_a_5652_, lean_object* v_a_5653_, lean_object* v_a_5654_){
_start:
{
lean_object* v___x_5656_; 
lean_inc(v_a_5654_);
lean_inc_ref(v_a_5653_);
lean_inc(v_a_5652_);
lean_inc_ref(v_a_5651_);
v___x_5656_ = lean_infer_type(v_e_5650_, v_a_5651_, v_a_5652_, v_a_5653_, v_a_5654_);
if (lean_obj_tag(v___x_5656_) == 0)
{
lean_object* v_a_5657_; lean_object* v___x_5658_; 
v_a_5657_ = lean_ctor_get(v___x_5656_, 0);
lean_inc(v_a_5657_);
lean_dec_ref_known(v___x_5656_, 1);
v___x_5658_ = l_Lean_Meta_isTypeFormerType(v_a_5657_, v_a_5651_, v_a_5652_, v_a_5653_, v_a_5654_);
return v___x_5658_;
}
else
{
lean_object* v_a_5659_; lean_object* v___x_5661_; uint8_t v_isShared_5662_; uint8_t v_isSharedCheck_5666_; 
v_a_5659_ = lean_ctor_get(v___x_5656_, 0);
v_isSharedCheck_5666_ = !lean_is_exclusive(v___x_5656_);
if (v_isSharedCheck_5666_ == 0)
{
v___x_5661_ = v___x_5656_;
v_isShared_5662_ = v_isSharedCheck_5666_;
goto v_resetjp_5660_;
}
else
{
lean_inc(v_a_5659_);
lean_dec(v___x_5656_);
v___x_5661_ = lean_box(0);
v_isShared_5662_ = v_isSharedCheck_5666_;
goto v_resetjp_5660_;
}
v_resetjp_5660_:
{
lean_object* v___x_5664_; 
if (v_isShared_5662_ == 0)
{
v___x_5664_ = v___x_5661_;
goto v_reusejp_5663_;
}
else
{
lean_object* v_reuseFailAlloc_5665_; 
v_reuseFailAlloc_5665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5665_, 0, v_a_5659_);
v___x_5664_ = v_reuseFailAlloc_5665_;
goto v_reusejp_5663_;
}
v_reusejp_5663_:
{
return v___x_5664_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormer___boxed(lean_object* v_e_5667_, lean_object* v_a_5668_, lean_object* v_a_5669_, lean_object* v_a_5670_, lean_object* v_a_5671_, lean_object* v_a_5672_){
_start:
{
lean_object* v_res_5673_; 
v_res_5673_ = l_Lean_Meta_isTypeFormer(v_e_5667_, v_a_5668_, v_a_5669_, v_a_5670_, v_a_5671_);
lean_dec(v_a_5671_);
lean_dec_ref(v_a_5670_);
lean_dec(v_a_5669_);
lean_dec_ref(v_a_5668_);
return v_res_5673_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(lean_object* v_type_5674_, lean_object* v_maxFVars_x3f_5675_, lean_object* v_k_5676_, uint8_t v_cleanupAnnotations_5677_, uint8_t v_whnfType_5678_, lean_object* v___y_5679_, lean_object* v___y_5680_, lean_object* v___y_5681_, lean_object* v___y_5682_){
_start:
{
lean_object* v___f_5684_; lean_object* v___x_5685_; 
v___f_5684_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_5684_, 0, v_k_5676_);
v___x_5685_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_5674_, v_maxFVars_x3f_5675_, v___f_5684_, v_cleanupAnnotations_5677_, v_whnfType_5678_, v___y_5679_, v___y_5680_, v___y_5681_, v___y_5682_);
if (lean_obj_tag(v___x_5685_) == 0)
{
lean_object* v_a_5686_; lean_object* v___x_5688_; uint8_t v_isShared_5689_; uint8_t v_isSharedCheck_5693_; 
v_a_5686_ = lean_ctor_get(v___x_5685_, 0);
v_isSharedCheck_5693_ = !lean_is_exclusive(v___x_5685_);
if (v_isSharedCheck_5693_ == 0)
{
v___x_5688_ = v___x_5685_;
v_isShared_5689_ = v_isSharedCheck_5693_;
goto v_resetjp_5687_;
}
else
{
lean_inc(v_a_5686_);
lean_dec(v___x_5685_);
v___x_5688_ = lean_box(0);
v_isShared_5689_ = v_isSharedCheck_5693_;
goto v_resetjp_5687_;
}
v_resetjp_5687_:
{
lean_object* v___x_5691_; 
if (v_isShared_5689_ == 0)
{
v___x_5691_ = v___x_5688_;
goto v_reusejp_5690_;
}
else
{
lean_object* v_reuseFailAlloc_5692_; 
v_reuseFailAlloc_5692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5692_, 0, v_a_5686_);
v___x_5691_ = v_reuseFailAlloc_5692_;
goto v_reusejp_5690_;
}
v_reusejp_5690_:
{
return v___x_5691_;
}
}
}
else
{
lean_object* v_a_5694_; lean_object* v___x_5696_; uint8_t v_isShared_5697_; uint8_t v_isSharedCheck_5701_; 
v_a_5694_ = lean_ctor_get(v___x_5685_, 0);
v_isSharedCheck_5701_ = !lean_is_exclusive(v___x_5685_);
if (v_isSharedCheck_5701_ == 0)
{
v___x_5696_ = v___x_5685_;
v_isShared_5697_ = v_isSharedCheck_5701_;
goto v_resetjp_5695_;
}
else
{
lean_inc(v_a_5694_);
lean_dec(v___x_5685_);
v___x_5696_ = lean_box(0);
v_isShared_5697_ = v_isSharedCheck_5701_;
goto v_resetjp_5695_;
}
v_resetjp_5695_:
{
lean_object* v___x_5699_; 
if (v_isShared_5697_ == 0)
{
v___x_5699_ = v___x_5696_;
goto v_reusejp_5698_;
}
else
{
lean_object* v_reuseFailAlloc_5700_; 
v_reuseFailAlloc_5700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5700_, 0, v_a_5694_);
v___x_5699_ = v_reuseFailAlloc_5700_;
goto v_reusejp_5698_;
}
v_reusejp_5698_:
{
return v___x_5699_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg___boxed(lean_object* v_type_5702_, lean_object* v_maxFVars_x3f_5703_, lean_object* v_k_5704_, lean_object* v_cleanupAnnotations_5705_, lean_object* v_whnfType_5706_, lean_object* v___y_5707_, lean_object* v___y_5708_, lean_object* v___y_5709_, lean_object* v___y_5710_, lean_object* v___y_5711_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_5712_; uint8_t v_whnfType_boxed_5713_; lean_object* v_res_5714_; 
v_cleanupAnnotations_boxed_5712_ = lean_unbox(v_cleanupAnnotations_5705_);
v_whnfType_boxed_5713_ = lean_unbox(v_whnfType_5706_);
v_res_5714_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(v_type_5702_, v_maxFVars_x3f_5703_, v_k_5704_, v_cleanupAnnotations_boxed_5712_, v_whnfType_boxed_5713_, v___y_5707_, v___y_5708_, v___y_5709_, v___y_5710_);
lean_dec(v___y_5710_);
lean_dec_ref(v___y_5709_);
lean_dec(v___y_5708_);
lean_dec_ref(v___y_5707_);
return v_res_5714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4(lean_object* v_00_u03b1_5715_, lean_object* v_type_5716_, lean_object* v_maxFVars_x3f_5717_, lean_object* v_k_5718_, uint8_t v_cleanupAnnotations_5719_, uint8_t v_whnfType_5720_, lean_object* v___y_5721_, lean_object* v___y_5722_, lean_object* v___y_5723_, lean_object* v___y_5724_){
_start:
{
lean_object* v___x_5726_; 
v___x_5726_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(v_type_5716_, v_maxFVars_x3f_5717_, v_k_5718_, v_cleanupAnnotations_5719_, v_whnfType_5720_, v___y_5721_, v___y_5722_, v___y_5723_, v___y_5724_);
return v___x_5726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___boxed(lean_object* v_00_u03b1_5727_, lean_object* v_type_5728_, lean_object* v_maxFVars_x3f_5729_, lean_object* v_k_5730_, lean_object* v_cleanupAnnotations_5731_, lean_object* v_whnfType_5732_, lean_object* v___y_5733_, lean_object* v___y_5734_, lean_object* v___y_5735_, lean_object* v___y_5736_, lean_object* v___y_5737_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_5738_; uint8_t v_whnfType_boxed_5739_; lean_object* v_res_5740_; 
v_cleanupAnnotations_boxed_5738_ = lean_unbox(v_cleanupAnnotations_5731_);
v_whnfType_boxed_5739_ = lean_unbox(v_whnfType_5732_);
v_res_5740_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4(v_00_u03b1_5727_, v_type_5728_, v_maxFVars_x3f_5729_, v_k_5730_, v_cleanupAnnotations_boxed_5738_, v_whnfType_boxed_5739_, v___y_5733_, v___y_5734_, v___y_5735_, v___y_5736_);
lean_dec(v___y_5736_);
lean_dec_ref(v___y_5735_);
lean_dec(v___y_5734_);
lean_dec_ref(v___y_5733_);
return v_res_5740_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0(lean_object* v_a_5741_, lean_object* v_as_5742_, size_t v_i_5743_, size_t v_stop_5744_){
_start:
{
uint8_t v___x_5745_; 
v___x_5745_ = lean_usize_dec_eq(v_i_5743_, v_stop_5744_);
if (v___x_5745_ == 0)
{
lean_object* v___x_5746_; uint8_t v___x_5747_; 
v___x_5746_ = lean_array_uget_borrowed(v_as_5742_, v_i_5743_);
v___x_5747_ = lean_expr_eqv(v_a_5741_, v___x_5746_);
if (v___x_5747_ == 0)
{
size_t v___x_5748_; size_t v___x_5749_; 
v___x_5748_ = ((size_t)1ULL);
v___x_5749_ = lean_usize_add(v_i_5743_, v___x_5748_);
v_i_5743_ = v___x_5749_;
goto _start;
}
else
{
return v___x_5747_;
}
}
else
{
uint8_t v___x_5751_; 
v___x_5751_ = 0;
return v___x_5751_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0___boxed(lean_object* v_a_5752_, lean_object* v_as_5753_, lean_object* v_i_5754_, lean_object* v_stop_5755_){
_start:
{
size_t v_i_boxed_5756_; size_t v_stop_boxed_5757_; uint8_t v_res_5758_; lean_object* v_r_5759_; 
v_i_boxed_5756_ = lean_unbox_usize(v_i_5754_);
lean_dec(v_i_5754_);
v_stop_boxed_5757_ = lean_unbox_usize(v_stop_5755_);
lean_dec(v_stop_5755_);
v_res_5758_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0(v_a_5752_, v_as_5753_, v_i_boxed_5756_, v_stop_boxed_5757_);
lean_dec_ref(v_as_5753_);
lean_dec_ref(v_a_5752_);
v_r_5759_ = lean_box(v_res_5758_);
return v_r_5759_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0(lean_object* v_as_5760_, lean_object* v_a_5761_){
_start:
{
lean_object* v___x_5762_; lean_object* v___x_5763_; uint8_t v___x_5764_; 
v___x_5762_ = lean_unsigned_to_nat(0u);
v___x_5763_ = lean_array_get_size(v_as_5760_);
v___x_5764_ = lean_nat_dec_lt(v___x_5762_, v___x_5763_);
if (v___x_5764_ == 0)
{
return v___x_5764_;
}
else
{
size_t v___x_5765_; size_t v___x_5766_; uint8_t v___x_5767_; 
v___x_5765_ = ((size_t)0ULL);
v___x_5766_ = lean_usize_of_nat(v___x_5763_);
v___x_5767_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0(v_a_5761_, v_as_5760_, v___x_5765_, v___x_5766_);
return v___x_5767_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0___boxed(lean_object* v_as_5768_, lean_object* v_a_5769_){
_start:
{
uint8_t v_res_5770_; lean_object* v_r_5771_; 
v_res_5770_ = l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0(v_as_5768_, v_a_5769_);
lean_dec_ref(v_a_5769_);
lean_dec_ref(v_as_5768_);
v_r_5771_ = lean_box(v_res_5770_);
return v_r_5771_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(lean_object* v_xs_5772_, lean_object* v_e_5773_){
_start:
{
uint8_t v___x_5774_; lean_object* v_d_5776_; lean_object* v_b_5777_; 
v___x_5774_ = l_Lean_Expr_hasFVar(v_e_5773_);
if (v___x_5774_ == 0)
{
lean_dec_ref(v_e_5773_);
return v___x_5774_;
}
else
{
switch(lean_obj_tag(v_e_5773_))
{
case 7:
{
lean_object* v_binderType_5780_; lean_object* v_body_5781_; 
v_binderType_5780_ = lean_ctor_get(v_e_5773_, 1);
lean_inc_ref(v_binderType_5780_);
v_body_5781_ = lean_ctor_get(v_e_5773_, 2);
lean_inc_ref(v_body_5781_);
lean_dec_ref_known(v_e_5773_, 3);
v_d_5776_ = v_binderType_5780_;
v_b_5777_ = v_body_5781_;
goto v___jp_5775_;
}
case 6:
{
lean_object* v_binderType_5782_; lean_object* v_body_5783_; 
v_binderType_5782_ = lean_ctor_get(v_e_5773_, 1);
lean_inc_ref(v_binderType_5782_);
v_body_5783_ = lean_ctor_get(v_e_5773_, 2);
lean_inc_ref(v_body_5783_);
lean_dec_ref_known(v_e_5773_, 3);
v_d_5776_ = v_binderType_5782_;
v_b_5777_ = v_body_5783_;
goto v___jp_5775_;
}
case 10:
{
lean_object* v_expr_5784_; 
v_expr_5784_ = lean_ctor_get(v_e_5773_, 1);
lean_inc_ref(v_expr_5784_);
lean_dec_ref_known(v_e_5773_, 2);
v_e_5773_ = v_expr_5784_;
goto _start;
}
case 8:
{
lean_object* v_type_5786_; lean_object* v_value_5787_; lean_object* v_body_5788_; uint8_t v___x_5789_; 
v_type_5786_ = lean_ctor_get(v_e_5773_, 1);
lean_inc_ref(v_type_5786_);
v_value_5787_ = lean_ctor_get(v_e_5773_, 2);
lean_inc_ref(v_value_5787_);
v_body_5788_ = lean_ctor_get(v_e_5773_, 3);
lean_inc_ref(v_body_5788_);
lean_dec_ref_known(v_e_5773_, 4);
v___x_5789_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_5772_, v_type_5786_);
if (v___x_5789_ == 0)
{
uint8_t v___x_5790_; 
v___x_5790_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_5772_, v_value_5787_);
if (v___x_5790_ == 0)
{
v_e_5773_ = v_body_5788_;
goto _start;
}
else
{
lean_dec_ref(v_body_5788_);
return v___x_5774_;
}
}
else
{
lean_dec_ref(v_body_5788_);
lean_dec_ref(v_value_5787_);
return v___x_5774_;
}
}
case 5:
{
lean_object* v_fn_5792_; lean_object* v_arg_5793_; uint8_t v___x_5794_; 
v_fn_5792_ = lean_ctor_get(v_e_5773_, 0);
lean_inc_ref(v_fn_5792_);
v_arg_5793_ = lean_ctor_get(v_e_5773_, 1);
lean_inc_ref(v_arg_5793_);
lean_dec_ref_known(v_e_5773_, 2);
v___x_5794_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_5772_, v_fn_5792_);
if (v___x_5794_ == 0)
{
v_e_5773_ = v_arg_5793_;
goto _start;
}
else
{
lean_dec_ref(v_arg_5793_);
return v___x_5774_;
}
}
case 11:
{
lean_object* v_struct_5796_; 
v_struct_5796_ = lean_ctor_get(v_e_5773_, 2);
lean_inc_ref(v_struct_5796_);
lean_dec_ref_known(v_e_5773_, 3);
v_e_5773_ = v_struct_5796_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_5798_; lean_object* v___x_5799_; uint8_t v___x_5800_; 
v_fvarId_5798_ = lean_ctor_get(v_e_5773_, 0);
lean_inc(v_fvarId_5798_);
lean_dec_ref_known(v_e_5773_, 1);
v___x_5799_ = l_Lean_Expr_fvar___override(v_fvarId_5798_);
v___x_5800_ = l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0(v_xs_5772_, v___x_5799_);
lean_dec_ref(v___x_5799_);
return v___x_5800_;
}
default: 
{
uint8_t v___x_5801_; 
lean_dec_ref(v_e_5773_);
v___x_5801_ = 0;
return v___x_5801_;
}
}
}
v___jp_5775_:
{
uint8_t v___x_5778_; 
v___x_5778_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_5772_, v_d_5776_);
if (v___x_5778_ == 0)
{
v_e_5773_ = v_b_5777_;
goto _start;
}
else
{
lean_dec_ref(v_b_5777_);
return v___x_5774_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2___boxed(lean_object* v_xs_5802_, lean_object* v_e_5803_){
_start:
{
uint8_t v_res_5804_; lean_object* v_r_5805_; 
v_res_5804_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_5802_, v_e_5803_);
lean_dec_ref(v_xs_5802_);
v_r_5805_ = lean_box(v_res_5804_);
return v_r_5805_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1(void){
_start:
{
lean_object* v___x_5807_; lean_object* v___x_5808_; 
v___x_5807_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__0));
v___x_5808_ = l_Lean_stringToMessageData(v___x_5807_);
return v___x_5808_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3(void){
_start:
{
lean_object* v___x_5810_; lean_object* v___x_5811_; 
v___x_5810_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__2));
v___x_5811_ = l_Lean_stringToMessageData(v___x_5810_);
return v___x_5811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3(lean_object* v_xs_5812_, lean_object* v_type_5813_, lean_object* v_as_5814_, size_t v_sz_5815_, size_t v_i_5816_, lean_object* v_b_5817_, lean_object* v___y_5818_, lean_object* v___y_5819_, lean_object* v___y_5820_, lean_object* v___y_5821_){
_start:
{
lean_object* v_a_5824_; uint8_t v___x_5828_; 
v___x_5828_ = lean_usize_dec_lt(v_i_5816_, v_sz_5815_);
if (v___x_5828_ == 0)
{
lean_object* v___x_5829_; 
lean_dec_ref(v_type_5813_);
v___x_5829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5829_, 0, v_b_5817_);
return v___x_5829_;
}
else
{
lean_object* v___x_5830_; lean_object* v_a_5831_; uint8_t v___x_5832_; 
v___x_5830_ = lean_box(0);
v_a_5831_ = lean_array_uget_borrowed(v_as_5814_, v_i_5816_);
lean_inc(v_a_5831_);
v___x_5832_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_5812_, v_a_5831_);
if (v___x_5832_ == 0)
{
v_a_5824_ = v___x_5830_;
goto v___jp_5823_;
}
else
{
lean_object* v___x_5833_; lean_object* v___x_5834_; lean_object* v___x_5835_; lean_object* v___x_5836_; lean_object* v___x_5837_; lean_object* v___x_5838_; lean_object* v___x_5839_; lean_object* v___x_5840_; 
v___x_5833_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1);
lean_inc(v_a_5831_);
v___x_5834_ = l_Lean_MessageData_ofExpr(v_a_5831_);
v___x_5835_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5835_, 0, v___x_5833_);
lean_ctor_set(v___x_5835_, 1, v___x_5834_);
v___x_5836_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3);
v___x_5837_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5837_, 0, v___x_5835_);
lean_ctor_set(v___x_5837_, 1, v___x_5836_);
lean_inc_ref(v_type_5813_);
v___x_5838_ = l_Lean_MessageData_ofExpr(v_type_5813_);
v___x_5839_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5839_, 0, v___x_5837_);
lean_ctor_set(v___x_5839_, 1, v___x_5838_);
v___x_5840_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_5839_, v___y_5818_, v___y_5819_, v___y_5820_, v___y_5821_);
if (lean_obj_tag(v___x_5840_) == 0)
{
lean_dec_ref_known(v___x_5840_, 1);
v_a_5824_ = v___x_5830_;
goto v___jp_5823_;
}
else
{
lean_dec_ref(v_type_5813_);
return v___x_5840_;
}
}
}
v___jp_5823_:
{
size_t v___x_5825_; size_t v___x_5826_; 
v___x_5825_ = ((size_t)1ULL);
v___x_5826_ = lean_usize_add(v_i_5816_, v___x_5825_);
v_i_5816_ = v___x_5826_;
v_b_5817_ = v_a_5824_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___boxed(lean_object* v_xs_5841_, lean_object* v_type_5842_, lean_object* v_as_5843_, lean_object* v_sz_5844_, lean_object* v_i_5845_, lean_object* v_b_5846_, lean_object* v___y_5847_, lean_object* v___y_5848_, lean_object* v___y_5849_, lean_object* v___y_5850_, lean_object* v___y_5851_){
_start:
{
size_t v_sz_boxed_5852_; size_t v_i_boxed_5853_; lean_object* v_res_5854_; 
v_sz_boxed_5852_ = lean_unbox_usize(v_sz_5844_);
lean_dec(v_sz_5844_);
v_i_boxed_5853_ = lean_unbox_usize(v_i_5845_);
lean_dec(v_i_5845_);
v_res_5854_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3(v_xs_5841_, v_type_5842_, v_as_5843_, v_sz_boxed_5852_, v_i_boxed_5853_, v_b_5846_, v___y_5847_, v___y_5848_, v___y_5849_, v___y_5850_);
lean_dec(v___y_5850_);
lean_dec_ref(v___y_5849_);
lean_dec(v___y_5848_);
lean_dec_ref(v___y_5847_);
lean_dec_ref(v_as_5843_);
lean_dec_ref(v_xs_5841_);
return v_res_5854_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1(size_t v_sz_5855_, size_t v_i_5856_, lean_object* v_bs_5857_, lean_object* v___y_5858_, lean_object* v___y_5859_, lean_object* v___y_5860_, lean_object* v___y_5861_){
_start:
{
uint8_t v___x_5863_; 
v___x_5863_ = lean_usize_dec_lt(v_i_5856_, v_sz_5855_);
if (v___x_5863_ == 0)
{
lean_object* v___x_5864_; 
v___x_5864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5864_, 0, v_bs_5857_);
return v___x_5864_;
}
else
{
lean_object* v_v_5865_; lean_object* v___x_5866_; lean_object* v_bs_x27_5867_; lean_object* v___x_5868_; 
v_v_5865_ = lean_array_uget(v_bs_5857_, v_i_5856_);
v___x_5866_ = lean_unsigned_to_nat(0u);
v_bs_x27_5867_ = lean_array_uset(v_bs_5857_, v_i_5856_, v___x_5866_);
lean_inc(v___y_5861_);
lean_inc_ref(v___y_5860_);
lean_inc(v___y_5859_);
lean_inc_ref(v___y_5858_);
v___x_5868_ = lean_infer_type(v_v_5865_, v___y_5858_, v___y_5859_, v___y_5860_, v___y_5861_);
if (lean_obj_tag(v___x_5868_) == 0)
{
lean_object* v_a_5869_; size_t v___x_5870_; size_t v___x_5871_; lean_object* v___x_5872_; 
v_a_5869_ = lean_ctor_get(v___x_5868_, 0);
lean_inc(v_a_5869_);
lean_dec_ref_known(v___x_5868_, 1);
v___x_5870_ = ((size_t)1ULL);
v___x_5871_ = lean_usize_add(v_i_5856_, v___x_5870_);
v___x_5872_ = lean_array_uset(v_bs_x27_5867_, v_i_5856_, v_a_5869_);
v_i_5856_ = v___x_5871_;
v_bs_5857_ = v___x_5872_;
goto _start;
}
else
{
lean_object* v_a_5874_; lean_object* v___x_5876_; uint8_t v_isShared_5877_; uint8_t v_isSharedCheck_5881_; 
lean_dec_ref(v_bs_x27_5867_);
v_a_5874_ = lean_ctor_get(v___x_5868_, 0);
v_isSharedCheck_5881_ = !lean_is_exclusive(v___x_5868_);
if (v_isSharedCheck_5881_ == 0)
{
v___x_5876_ = v___x_5868_;
v_isShared_5877_ = v_isSharedCheck_5881_;
goto v_resetjp_5875_;
}
else
{
lean_inc(v_a_5874_);
lean_dec(v___x_5868_);
v___x_5876_ = lean_box(0);
v_isShared_5877_ = v_isSharedCheck_5881_;
goto v_resetjp_5875_;
}
v_resetjp_5875_:
{
lean_object* v___x_5879_; 
if (v_isShared_5877_ == 0)
{
v___x_5879_ = v___x_5876_;
goto v_reusejp_5878_;
}
else
{
lean_object* v_reuseFailAlloc_5880_; 
v_reuseFailAlloc_5880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5880_, 0, v_a_5874_);
v___x_5879_ = v_reuseFailAlloc_5880_;
goto v_reusejp_5878_;
}
v_reusejp_5878_:
{
return v___x_5879_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1___boxed(lean_object* v_sz_5882_, lean_object* v_i_5883_, lean_object* v_bs_5884_, lean_object* v___y_5885_, lean_object* v___y_5886_, lean_object* v___y_5887_, lean_object* v___y_5888_, lean_object* v___y_5889_){
_start:
{
size_t v_sz_boxed_5890_; size_t v_i_boxed_5891_; lean_object* v_res_5892_; 
v_sz_boxed_5890_ = lean_unbox_usize(v_sz_5882_);
lean_dec(v_sz_5882_);
v_i_boxed_5891_ = lean_unbox_usize(v_i_5883_);
lean_dec(v_i_5883_);
v_res_5892_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1(v_sz_boxed_5890_, v_i_boxed_5891_, v_bs_5884_, v___y_5885_, v___y_5886_, v___y_5887_, v___y_5888_);
lean_dec(v___y_5888_);
lean_dec_ref(v___y_5887_);
lean_dec(v___y_5886_);
lean_dec_ref(v___y_5885_);
return v_res_5892_;
}
}
static lean_object* _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__1(void){
_start:
{
lean_object* v___x_5894_; lean_object* v___x_5895_; 
v___x_5894_ = ((lean_object*)(l_Lean_Meta_arrowDomainsN___lam__0___closed__0));
v___x_5895_ = l_Lean_stringToMessageData(v___x_5894_);
return v___x_5895_;
}
}
static lean_object* _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__3(void){
_start:
{
lean_object* v___x_5897_; lean_object* v___x_5898_; 
v___x_5897_ = ((lean_object*)(l_Lean_Meta_arrowDomainsN___lam__0___closed__2));
v___x_5898_ = l_Lean_stringToMessageData(v___x_5897_);
return v___x_5898_;
}
}
static lean_object* _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__5(void){
_start:
{
lean_object* v___x_5900_; lean_object* v___x_5901_; 
v___x_5900_ = ((lean_object*)(l_Lean_Meta_arrowDomainsN___lam__0___closed__4));
v___x_5901_ = l_Lean_stringToMessageData(v___x_5900_);
return v___x_5901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___lam__0(lean_object* v_type_5902_, lean_object* v_n_5903_, lean_object* v_xs_5904_, lean_object* v_x_5905_, lean_object* v___y_5906_, lean_object* v___y_5907_, lean_object* v___y_5908_, lean_object* v___y_5909_){
_start:
{
lean_object* v___x_5935_; uint8_t v___x_5936_; 
v___x_5935_ = lean_array_get_size(v_xs_5904_);
v___x_5936_ = lean_nat_dec_eq(v___x_5935_, v_n_5903_);
if (v___x_5936_ == 0)
{
lean_object* v___x_5937_; lean_object* v___x_5938_; lean_object* v___x_5939_; lean_object* v___x_5940_; lean_object* v___x_5941_; lean_object* v___x_5942_; lean_object* v___x_5943_; lean_object* v___x_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; lean_object* v___x_5947_; lean_object* v___x_5948_; lean_object* v_a_5949_; lean_object* v___x_5951_; uint8_t v_isShared_5952_; uint8_t v_isSharedCheck_5956_; 
lean_dec_ref(v_xs_5904_);
v___x_5937_ = lean_obj_once(&l_Lean_Meta_arrowDomainsN___lam__0___closed__1, &l_Lean_Meta_arrowDomainsN___lam__0___closed__1_once, _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__1);
v___x_5938_ = l_Lean_MessageData_ofExpr(v_type_5902_);
v___x_5939_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5939_, 0, v___x_5937_);
lean_ctor_set(v___x_5939_, 1, v___x_5938_);
v___x_5940_ = lean_obj_once(&l_Lean_Meta_arrowDomainsN___lam__0___closed__3, &l_Lean_Meta_arrowDomainsN___lam__0___closed__3_once, _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__3);
v___x_5941_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5941_, 0, v___x_5939_);
lean_ctor_set(v___x_5941_, 1, v___x_5940_);
v___x_5942_ = l_Nat_reprFast(v_n_5903_);
v___x_5943_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5943_, 0, v___x_5942_);
v___x_5944_ = l_Lean_MessageData_ofFormat(v___x_5943_);
v___x_5945_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5945_, 0, v___x_5941_);
lean_ctor_set(v___x_5945_, 1, v___x_5944_);
v___x_5946_ = lean_obj_once(&l_Lean_Meta_arrowDomainsN___lam__0___closed__5, &l_Lean_Meta_arrowDomainsN___lam__0___closed__5_once, _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__5);
v___x_5947_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5947_, 0, v___x_5945_);
lean_ctor_set(v___x_5947_, 1, v___x_5946_);
v___x_5948_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_5947_, v___y_5906_, v___y_5907_, v___y_5908_, v___y_5909_);
v_a_5949_ = lean_ctor_get(v___x_5948_, 0);
v_isSharedCheck_5956_ = !lean_is_exclusive(v___x_5948_);
if (v_isSharedCheck_5956_ == 0)
{
v___x_5951_ = v___x_5948_;
v_isShared_5952_ = v_isSharedCheck_5956_;
goto v_resetjp_5950_;
}
else
{
lean_inc(v_a_5949_);
lean_dec(v___x_5948_);
v___x_5951_ = lean_box(0);
v_isShared_5952_ = v_isSharedCheck_5956_;
goto v_resetjp_5950_;
}
v_resetjp_5950_:
{
lean_object* v___x_5954_; 
if (v_isShared_5952_ == 0)
{
v___x_5954_ = v___x_5951_;
goto v_reusejp_5953_;
}
else
{
lean_object* v_reuseFailAlloc_5955_; 
v_reuseFailAlloc_5955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5955_, 0, v_a_5949_);
v___x_5954_ = v_reuseFailAlloc_5955_;
goto v_reusejp_5953_;
}
v_reusejp_5953_:
{
return v___x_5954_;
}
}
}
else
{
lean_dec(v_n_5903_);
goto v___jp_5911_;
}
v___jp_5911_:
{
size_t v_sz_5912_; size_t v___x_5913_; lean_object* v___x_5914_; 
v_sz_5912_ = lean_array_size(v_xs_5904_);
v___x_5913_ = ((size_t)0ULL);
lean_inc_ref(v_xs_5904_);
v___x_5914_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1(v_sz_5912_, v___x_5913_, v_xs_5904_, v___y_5906_, v___y_5907_, v___y_5908_, v___y_5909_);
if (lean_obj_tag(v___x_5914_) == 0)
{
lean_object* v_a_5915_; lean_object* v___x_5916_; size_t v_sz_5917_; lean_object* v___x_5918_; 
v_a_5915_ = lean_ctor_get(v___x_5914_, 0);
lean_inc(v_a_5915_);
lean_dec_ref_known(v___x_5914_, 1);
v___x_5916_ = lean_box(0);
v_sz_5917_ = lean_array_size(v_a_5915_);
v___x_5918_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3(v_xs_5904_, v_type_5902_, v_a_5915_, v_sz_5917_, v___x_5913_, v___x_5916_, v___y_5906_, v___y_5907_, v___y_5908_, v___y_5909_);
lean_dec_ref(v_xs_5904_);
if (lean_obj_tag(v___x_5918_) == 0)
{
lean_object* v___x_5920_; uint8_t v_isShared_5921_; uint8_t v_isSharedCheck_5925_; 
v_isSharedCheck_5925_ = !lean_is_exclusive(v___x_5918_);
if (v_isSharedCheck_5925_ == 0)
{
lean_object* v_unused_5926_; 
v_unused_5926_ = lean_ctor_get(v___x_5918_, 0);
lean_dec(v_unused_5926_);
v___x_5920_ = v___x_5918_;
v_isShared_5921_ = v_isSharedCheck_5925_;
goto v_resetjp_5919_;
}
else
{
lean_dec(v___x_5918_);
v___x_5920_ = lean_box(0);
v_isShared_5921_ = v_isSharedCheck_5925_;
goto v_resetjp_5919_;
}
v_resetjp_5919_:
{
lean_object* v___x_5923_; 
if (v_isShared_5921_ == 0)
{
lean_ctor_set(v___x_5920_, 0, v_a_5915_);
v___x_5923_ = v___x_5920_;
goto v_reusejp_5922_;
}
else
{
lean_object* v_reuseFailAlloc_5924_; 
v_reuseFailAlloc_5924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5924_, 0, v_a_5915_);
v___x_5923_ = v_reuseFailAlloc_5924_;
goto v_reusejp_5922_;
}
v_reusejp_5922_:
{
return v___x_5923_;
}
}
}
else
{
lean_object* v_a_5927_; lean_object* v___x_5929_; uint8_t v_isShared_5930_; uint8_t v_isSharedCheck_5934_; 
lean_dec(v_a_5915_);
v_a_5927_ = lean_ctor_get(v___x_5918_, 0);
v_isSharedCheck_5934_ = !lean_is_exclusive(v___x_5918_);
if (v_isSharedCheck_5934_ == 0)
{
v___x_5929_ = v___x_5918_;
v_isShared_5930_ = v_isSharedCheck_5934_;
goto v_resetjp_5928_;
}
else
{
lean_inc(v_a_5927_);
lean_dec(v___x_5918_);
v___x_5929_ = lean_box(0);
v_isShared_5930_ = v_isSharedCheck_5934_;
goto v_resetjp_5928_;
}
v_resetjp_5928_:
{
lean_object* v___x_5932_; 
if (v_isShared_5930_ == 0)
{
v___x_5932_ = v___x_5929_;
goto v_reusejp_5931_;
}
else
{
lean_object* v_reuseFailAlloc_5933_; 
v_reuseFailAlloc_5933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5933_, 0, v_a_5927_);
v___x_5932_ = v_reuseFailAlloc_5933_;
goto v_reusejp_5931_;
}
v_reusejp_5931_:
{
return v___x_5932_;
}
}
}
}
else
{
lean_dec_ref(v_xs_5904_);
lean_dec_ref(v_type_5902_);
return v___x_5914_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___lam__0___boxed(lean_object* v_type_5957_, lean_object* v_n_5958_, lean_object* v_xs_5959_, lean_object* v_x_5960_, lean_object* v___y_5961_, lean_object* v___y_5962_, lean_object* v___y_5963_, lean_object* v___y_5964_, lean_object* v___y_5965_){
_start:
{
lean_object* v_res_5966_; 
v_res_5966_ = l_Lean_Meta_arrowDomainsN___lam__0(v_type_5957_, v_n_5958_, v_xs_5959_, v_x_5960_, v___y_5961_, v___y_5962_, v___y_5963_, v___y_5964_);
lean_dec(v___y_5964_);
lean_dec_ref(v___y_5963_);
lean_dec(v___y_5962_);
lean_dec_ref(v___y_5961_);
lean_dec_ref(v_x_5960_);
return v_res_5966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN(lean_object* v_n_5967_, lean_object* v_type_5968_, lean_object* v_a_5969_, lean_object* v_a_5970_, lean_object* v_a_5971_, lean_object* v_a_5972_){
_start:
{
lean_object* v___f_5974_; lean_object* v___x_5975_; uint8_t v___x_5976_; lean_object* v___x_5977_; 
lean_inc(v_n_5967_);
lean_inc_ref(v_type_5968_);
v___f_5974_ = lean_alloc_closure((void*)(l_Lean_Meta_arrowDomainsN___lam__0___boxed), 9, 2);
lean_closure_set(v___f_5974_, 0, v_type_5968_);
lean_closure_set(v___f_5974_, 1, v_n_5967_);
v___x_5975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5975_, 0, v_n_5967_);
v___x_5976_ = 0;
v___x_5977_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(v_type_5968_, v___x_5975_, v___f_5974_, v___x_5976_, v___x_5976_, v_a_5969_, v_a_5970_, v_a_5971_, v_a_5972_);
return v___x_5977_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___boxed(lean_object* v_n_5978_, lean_object* v_type_5979_, lean_object* v_a_5980_, lean_object* v_a_5981_, lean_object* v_a_5982_, lean_object* v_a_5983_, lean_object* v_a_5984_){
_start:
{
lean_object* v_res_5985_; 
v_res_5985_ = l_Lean_Meta_arrowDomainsN(v_n_5978_, v_type_5979_, v_a_5980_, v_a_5981_, v_a_5982_, v_a_5983_);
lean_dec(v_a_5983_);
lean_dec_ref(v_a_5982_);
lean_dec(v_a_5981_);
lean_dec_ref(v_a_5980_);
return v_res_5985_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferArgumentTypesN(lean_object* v_n_5986_, lean_object* v_e_5987_, lean_object* v_a_5988_, lean_object* v_a_5989_, lean_object* v_a_5990_, lean_object* v_a_5991_){
_start:
{
lean_object* v___x_5993_; 
lean_inc(v_a_5991_);
lean_inc_ref(v_a_5990_);
lean_inc(v_a_5989_);
lean_inc_ref(v_a_5988_);
v___x_5993_ = lean_infer_type(v_e_5987_, v_a_5988_, v_a_5989_, v_a_5990_, v_a_5991_);
if (lean_obj_tag(v___x_5993_) == 0)
{
lean_object* v_a_5994_; lean_object* v___x_5995_; 
v_a_5994_ = lean_ctor_get(v___x_5993_, 0);
lean_inc(v_a_5994_);
lean_dec_ref_known(v___x_5993_, 1);
v___x_5995_ = l_Lean_Meta_arrowDomainsN(v_n_5986_, v_a_5994_, v_a_5988_, v_a_5989_, v_a_5990_, v_a_5991_);
return v___x_5995_;
}
else
{
lean_object* v_a_5996_; lean_object* v___x_5998_; uint8_t v_isShared_5999_; uint8_t v_isSharedCheck_6003_; 
lean_dec(v_n_5986_);
v_a_5996_ = lean_ctor_get(v___x_5993_, 0);
v_isSharedCheck_6003_ = !lean_is_exclusive(v___x_5993_);
if (v_isSharedCheck_6003_ == 0)
{
v___x_5998_ = v___x_5993_;
v_isShared_5999_ = v_isSharedCheck_6003_;
goto v_resetjp_5997_;
}
else
{
lean_inc(v_a_5996_);
lean_dec(v___x_5993_);
v___x_5998_ = lean_box(0);
v_isShared_5999_ = v_isSharedCheck_6003_;
goto v_resetjp_5997_;
}
v_resetjp_5997_:
{
lean_object* v___x_6001_; 
if (v_isShared_5999_ == 0)
{
v___x_6001_ = v___x_5998_;
goto v_reusejp_6000_;
}
else
{
lean_object* v_reuseFailAlloc_6002_; 
v_reuseFailAlloc_6002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6002_, 0, v_a_5996_);
v___x_6001_ = v_reuseFailAlloc_6002_;
goto v_reusejp_6000_;
}
v_reusejp_6000_:
{
return v___x_6001_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferArgumentTypesN___boxed(lean_object* v_n_6004_, lean_object* v_e_6005_, lean_object* v_a_6006_, lean_object* v_a_6007_, lean_object* v_a_6008_, lean_object* v_a_6009_, lean_object* v_a_6010_){
_start:
{
lean_object* v_res_6011_; 
v_res_6011_ = l_Lean_Meta_inferArgumentTypesN(v_n_6004_, v_e_6005_, v_a_6006_, v_a_6007_, v_a_6008_, v_a_6009_);
lean_dec(v_a_6009_);
lean_dec_ref(v_a_6008_);
lean_dec(v_a_6007_);
lean_dec_ref(v_a_6006_);
return v_res_6011_;
}
}
lean_object* runtime_initialize_Lean_Data_LBool(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_InferType(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_LBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_InferType(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_LBool(uint8_t builtin);
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_InferType(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_LBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_InferType(builtin);
}
#ifdef __cplusplus
}
#endif
