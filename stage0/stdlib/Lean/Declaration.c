// Lean compiler output
// Module: Lean.Declaration
// Imports: public import Lean.Expr import Init.Data.Ord.UInt import Init.While import Init.Data.ToString.Macro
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
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* l_Lean_Name_appendCore(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_takeWhile___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingDomain_x21(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingBody_x21(lean_object*);
lean_object* l_List_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedReducibilityHints_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedReducibilityHints;
LEAN_EXPORT uint8_t l_Lean_instBEqReducibilityHints_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqReducibilityHints_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqReducibilityHints___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqReducibilityHints_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqReducibilityHints___closed__0 = (const lean_object*)&l_Lean_instBEqReducibilityHints___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqReducibilityHints = (const lean_object*)&l_Lean_instBEqReducibilityHints___closed__0_value;
LEAN_EXPORT uint32_t lean_reducibility_hints_get_height(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_getHeightEx___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_compare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_compare___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ReducibilityHints_instOrd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ReducibilityHints_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ReducibilityHints_instOrd___closed__0 = (const lean_object*)&l_Lean_ReducibilityHints_instOrd___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ReducibilityHints_instOrd = (const lean_object*)&l_Lean_ReducibilityHints_instOrd___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_isAbbrev(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_isAbbrev___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_isRegular(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_isRegular___boxed(lean_object*);
static const lean_string_object l_Lean_instInhabitedConstantVal_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_instInhabitedConstantVal_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedConstantVal_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedConstantVal_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedConstantVal_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_instInhabitedConstantVal_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedConstantVal_default___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedConstantVal_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstantVal_default___closed__2;
static lean_once_cell_t l_Lean_instInhabitedConstantVal_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstantVal_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstantVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstantVal;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqConstantVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqConstantVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqConstantVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqConstantVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqConstantVal___closed__0 = (const lean_object*)&l_Lean_instBEqConstantVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqConstantVal = (const lean_object*)&l_Lean_instBEqConstantVal___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedAxiomVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAxiomVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAxiomVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAxiomVal;
LEAN_EXPORT uint8_t l_Lean_instBEqAxiomVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqAxiomVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqAxiomVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqAxiomVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqAxiomVal___closed__0 = (const lean_object*)&l_Lean_instBEqAxiomVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqAxiomVal = (const lean_object*)&l_Lean_instBEqAxiomVal___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_axiom_val(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkAxiomValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_axiom_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AxiomVal_isUnsafeEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedDefinitionSafety_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedDefinitionSafety;
LEAN_EXPORT uint8_t l_Lean_instBEqDefinitionSafety_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqDefinitionSafety_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqDefinitionSafety___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqDefinitionSafety_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqDefinitionSafety___closed__0 = (const lean_object*)&l_Lean_instBEqDefinitionSafety___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqDefinitionSafety = (const lean_object*)&l_Lean_instBEqDefinitionSafety___closed__0_value;
static const lean_string_object l_Lean_instReprDefinitionSafety_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.DefinitionSafety.unsafe"};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__0 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprDefinitionSafety_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__1 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__1_value;
static const lean_string_object l_Lean_instReprDefinitionSafety_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.DefinitionSafety.safe"};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__2 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__2_value;
static const lean_ctor_object l_Lean_instReprDefinitionSafety_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__2_value)}};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__3 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__3_value;
static const lean_string_object l_Lean_instReprDefinitionSafety_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.DefinitionSafety.partial"};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__4 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprDefinitionSafety_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__4_value)}};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__5 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__5_value;
static lean_once_cell_t l_Lean_instReprDefinitionSafety_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprDefinitionSafety_repr___closed__6;
static lean_once_cell_t l_Lean_instReprDefinitionSafety_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprDefinitionSafety_repr___closed__7;
LEAN_EXPORT lean_object* l_Lean_instReprDefinitionSafety_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprDefinitionSafety_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprDefinitionSafety___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprDefinitionSafety_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprDefinitionSafety___closed__0 = (const lean_object*)&l_Lean_instReprDefinitionSafety___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprDefinitionSafety = (const lean_object*)&l_Lean_instReprDefinitionSafety___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedDefinitionVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDefinitionVal_default___closed__0;
static const lean_ctor_object l_Lean_instInhabitedDefinitionVal_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instInhabitedDefinitionVal_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedDefinitionVal_default___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedDefinitionVal_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDefinitionVal_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDefinitionVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDefinitionVal;
LEAN_EXPORT uint8_t l_Lean_instBEqDefinitionVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqDefinitionVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqDefinitionVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqDefinitionVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqDefinitionVal___closed__0 = (const lean_object*)&l_Lean_instBEqDefinitionVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqDefinitionVal = (const lean_object*)&l_Lean_instBEqDefinitionVal___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_definition_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_definition_val_get_safety(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionVal_getSafetyEx___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedTheoremVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTheoremVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTheoremVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTheoremVal;
LEAN_EXPORT uint8_t l_Lean_instBEqTheoremVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqTheoremVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqTheoremVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqTheoremVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqTheoremVal___closed__0 = (const lean_object*)&l_Lean_instBEqTheoremVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqTheoremVal = (const lean_object*)&l_Lean_instBEqTheoremVal___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedOpaqueVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedOpaqueVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedOpaqueVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedOpaqueVal;
LEAN_EXPORT uint8_t l_Lean_instBEqOpaqueVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqOpaqueVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqOpaqueVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqOpaqueVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqOpaqueVal___closed__0 = (const lean_object*)&l_Lean_instBEqOpaqueVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqOpaqueVal = (const lean_object*)&l_Lean_instBEqOpaqueVal___closed__0_value;
LEAN_EXPORT uint8_t lean_opaque_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_OpaqueVal_isUnsafeEx___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedConstructor_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstructor_default___closed__0;
static lean_once_cell_t l_Lean_instInhabitedConstructor_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstructor_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstructor_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstructor;
LEAN_EXPORT uint8_t l_Lean_instBEqConstructor_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqConstructor_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqConstructor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqConstructor_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqConstructor___closed__0 = (const lean_object*)&l_Lean_instBEqConstructor___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqConstructor = (const lean_object*)&l_Lean_instBEqConstructor___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedInductiveType_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedInductiveType_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveType_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveType;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveType_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveType_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqInductiveType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqInductiveType_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqInductiveType___closed__0 = (const lean_object*)&l_Lean_instBEqInductiveType___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqInductiveType = (const lean_object*)&l_Lean_instBEqInductiveType___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_inductive_type(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkInductiveTypeEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_is_impredicative(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_isImpredicativeEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_is_k(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_isKEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_has_projections(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasProjectionsEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_has_eta(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasEtaEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_has_large_elim(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasLargeElimEx___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedRecursorRule_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedRecursorRule_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorRule_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorRule;
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorRule_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorRule_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqRecursorRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqRecursorRule_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqRecursorRule___closed__0 = (const lean_object*)&l_Lean_instBEqRecursorRule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqRecursorRule = (const lean_object*)&l_Lean_instBEqRecursorRule___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedInductiveTypeModel_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedInductiveTypeModel_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveTypeModel_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveTypeModel;
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveTypeModel_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveTypeModel_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqInductiveTypeModel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqInductiveTypeModel_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqInductiveTypeModel___closed__0 = (const lean_object*)&l_Lean_instBEqInductiveTypeModel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqInductiveTypeModel = (const lean_object*)&l_Lean_instBEqInductiveTypeModel___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedRecursorModel_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedRecursorModel_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorModel_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorModel;
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorModel_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorModel_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqRecursorModel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqRecursorModel_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqRecursorModel___closed__0 = (const lean_object*)&l_Lean_instBEqRecursorModel___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqRecursorModel = (const lean_object*)&l_Lean_instBEqRecursorModel___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedModeledRecursor_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedModeledRecursor_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedModeledRecursor_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedModeledRecursor;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqModeledRecursor_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqModeledRecursor_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqModeledRecursor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqModeledRecursor_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqModeledRecursor___closed__0 = (const lean_object*)&l_Lean_instBEqModeledRecursor___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqModeledRecursor = (const lean_object*)&l_Lean_instBEqModeledRecursor___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedModeledInductiveDecl_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*9 + 8, .m_other = 9, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedModeledInductiveDecl_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedModeledInductiveDecl_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModeledInductiveDecl_default = (const lean_object*)&l_Lean_instInhabitedModeledInductiveDecl_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModeledInductiveDecl = (const lean_object*)&l_Lean_instInhabitedModeledInductiveDecl_default___closed__0_value;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqModeledInductiveDecl_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqModeledInductiveDecl_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqModeledInductiveDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqModeledInductiveDecl_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqModeledInductiveDecl___closed__0 = (const lean_object*)&l_Lean_instBEqModeledInductiveDecl___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqModeledInductiveDecl = (const lean_object*)&l_Lean_instBEqModeledInductiveDecl___closed__0_value;
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isUnsafeEx___boxed(lean_object*);
static const lean_string_object l_Lean_mkModeledInductiveModelName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_model"};
static const lean_object* l_Lean_mkModeledInductiveModelName___closed__0 = (const lean_object*)&l_Lean_mkModeledInductiveModelName___closed__0_value;
static const lean_ctor_object l_Lean_mkModeledInductiveModelName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkModeledInductiveModelName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 65, 55, 1, 123, 253, 233, 230)}};
static const lean_object* l_Lean_mkModeledInductiveModelName___closed__1 = (const lean_object*)&l_Lean_mkModeledInductiveModelName___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkModeledInductiveModelName(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isModeledFact___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isModeledFact___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_isModeledFact(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isModeledFact___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedDeclaration_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDeclaration_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclaration_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclaration;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqDeclaration_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqDeclaration_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqDeclaration___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqDeclaration_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqDeclaration___closed__0 = (const lean_object*)&l_Lean_instBEqDeclaration___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqDeclaration = (const lean_object*)&l_Lean_instBEqDeclaration___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_inductive_decl(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkInductiveDeclEs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_is_unsafe_inductive_decl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_isUnsafeInductiveDeclEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_Declaration_definitionVal_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Declaration"};
static const lean_object* l_Lean_Declaration_definitionVal_x21___closed__0 = (const lean_object*)&l_Lean_Declaration_definitionVal_x21___closed__0_value;
static const lean_string_object l_Lean_Declaration_definitionVal_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Declaration.definitionVal!"};
static const lean_object* l_Lean_Declaration_definitionVal_x21___closed__1 = (const lean_object*)&l_Lean_Declaration_definitionVal_x21___closed__1_value;
static const lean_string_object l_Lean_Declaration_definitionVal_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Expected a `Declaration.defnDecl`."};
static const lean_object* l_Lean_Declaration_definitionVal_x21___closed__2 = (const lean_object*)&l_Lean_Declaration_definitionVal_x21___closed__2_value;
static lean_once_cell_t l_Lean_Declaration_definitionVal_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Declaration_definitionVal_x21___closed__3;
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Declaration_getTopLevelNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_Lean_Declaration_getTopLevelNames___closed__0 = (const lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value;
static const lean_ctor_object l_Lean_Declaration_getTopLevelNames___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_object* l_Lean_Declaration_getTopLevelNames___closed__1 = (const lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__1_value;
static const lean_ctor_object l_Lean_Declaration_getTopLevelNames___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Declaration_getTopLevelNames___closed__2 = (const lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rec"};
static const lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 106, 38, 217, 182, 144, 186, 220)}};
static const lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__4(lean_object*, lean_object*);
static const lean_string_object l_Lean_Declaration_getNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Lean_Declaration_getNames___closed__0 = (const lean_object*)&l_Lean_Declaration_getNames___closed__0_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Declaration_getNames___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__1_value_aux_0),((lean_object*)&l_Lean_Declaration_getNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 113, 137, 82, 82, 132, 58, 248)}};
static const lean_object* l_Lean_Declaration_getNames___closed__1 = (const lean_object*)&l_Lean_Declaration_getNames___closed__1_value;
static const lean_string_object l_Lean_Declaration_getNames___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lift"};
static const lean_object* l_Lean_Declaration_getNames___closed__2 = (const lean_object*)&l_Lean_Declaration_getNames___closed__2_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Declaration_getNames___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__3_value_aux_0),((lean_object*)&l_Lean_Declaration_getNames___closed__2_value),LEAN_SCALAR_PTR_LITERAL(91, 125, 38, 34, 222, 200, 201, 80)}};
static const lean_object* l_Lean_Declaration_getNames___closed__3 = (const lean_object*)&l_Lean_Declaration_getNames___closed__3_value;
static const lean_string_object l_Lean_Declaration_getNames___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ind"};
static const lean_object* l_Lean_Declaration_getNames___closed__4 = (const lean_object*)&l_Lean_Declaration_getNames___closed__4_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Declaration_getNames___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__5_value_aux_0),((lean_object*)&l_Lean_Declaration_getNames___closed__4_value),LEAN_SCALAR_PTR_LITERAL(150, 213, 121, 152, 109, 27, 137, 60)}};
static const lean_object* l_Lean_Declaration_getNames___closed__5 = (const lean_object*)&l_Lean_Declaration_getNames___closed__5_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Declaration_getNames___closed__6 = (const lean_object*)&l_Lean_Declaration_getNames___closed__6_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__3_value),((lean_object*)&l_Lean_Declaration_getNames___closed__6_value)}};
static const lean_object* l_Lean_Declaration_getNames___closed__7 = (const lean_object*)&l_Lean_Declaration_getNames___closed__7_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__1_value),((lean_object*)&l_Lean_Declaration_getNames___closed__7_value)}};
static const lean_object* l_Lean_Declaration_getNames___closed__8 = (const lean_object*)&l_Lean_Declaration_getNames___closed__8_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__1_value),((lean_object*)&l_Lean_Declaration_getNames___closed__8_value)}};
static const lean_object* l_Lean_Declaration_getNames___closed__9 = (const lean_object*)&l_Lean_Declaration_getNames___closed__9_value;
static const lean_array_object l_Lean_Declaration_getNames___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Declaration_getNames___closed__10 = (const lean_object*)&l_Lean_Declaration_getNames___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Declaration_getNames(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedInductiveVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedInductiveVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveVal;
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqInductiveVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqInductiveVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqInductiveVal___closed__0 = (const lean_object*)&l_Lean_instBEqInductiveVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqInductiveVal = (const lean_object*)&l_Lean_instBEqInductiveVal___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_impredicative(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isImpredicativeEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_k(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isKEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_has_projections(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasProjectionsEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_has_eta(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasEtaEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_has_large_elim(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasLargeElimEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_InductiveVal_isNested(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isNested___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedConstructorVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstructorVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstructorVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstructorVal;
LEAN_EXPORT uint8_t l_Lean_instBEqConstructorVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqConstructorVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqConstructorVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqConstructorVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqConstructorVal___closed__0 = (const lean_object*)&l_Lean_instBEqConstructorVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqConstructorVal = (const lean_object*)&l_Lean_instBEqConstructorVal___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_constructor_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_constructor_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstructorVal_isUnsafeEx___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedRecursorVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedRecursorVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorVal;
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqRecursorVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqRecursorVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqRecursorVal___closed__0 = (const lean_object*)&l_Lean_instBEqRecursorVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqRecursorVal = (const lean_object*)&l_Lean_instBEqRecursorVal___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_recursor_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkRecursorValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_recursor_k(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_kEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_recursor_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_isUnsafeEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorInduct(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedQuotKind_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedQuotKind;
LEAN_EXPORT uint8_t l_Lean_instBEqQuotKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqQuotKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqQuotKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqQuotKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqQuotKind___closed__0 = (const lean_object*)&l_Lean_instBEqQuotKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqQuotKind = (const lean_object*)&l_Lean_instBEqQuotKind___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedQuotVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedQuotVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedQuotVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedQuotVal;
LEAN_EXPORT uint8_t l_Lean_instBEqQuotVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqQuotVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqQuotVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqQuotVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqQuotVal___closed__0 = (const lean_object*)&l_Lean_instBEqQuotVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqQuotVal = (const lean_object*)&l_Lean_instBEqQuotVal___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_quot_val(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkQuotValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedConstantInfo_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstantInfo_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstantInfo_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstantInfo;
LEAN_EXPORT uint8_t l_Lean_instBEqConstantInfo_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqConstantInfo_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqConstantInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqConstantInfo_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqConstantInfo___closed__0 = (const lean_object*)&l_Lean_instBEqConstantInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqConstantInfo = (const lean_object*)&l_Lean_instBEqConstantInfo___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isUnsafe___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isPartial(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isPartial___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_hasValue(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hasValue___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_ConstantInfo_value_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.ConstantInfo.value!"};
static const lean_object* l_Lean_ConstantInfo_value_x21___closed__0 = (const lean_object*)&l_Lean_ConstantInfo_value_x21___closed__0_value;
static const lean_string_object l_Lean_ConstantInfo_value_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "declaration with value expected"};
static const lean_object* l_Lean_ConstantInfo_value_x21___closed__1 = (const lean_object*)&l_Lean_ConstantInfo_value_x21___closed__1_value;
static lean_once_cell_t l_Lean_ConstantInfo_value_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ConstantInfo_value_x21___closed__2;
static lean_once_cell_t l_Lean_ConstantInfo_value_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ConstantInfo_value_x21___closed__3;
static const lean_string_object l_Lean_ConstantInfo_value_x21___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "declaration with value expected, but "};
static const lean_object* l_Lean_ConstantInfo_value_x21___closed__4 = (const lean_object*)&l_Lean_ConstantInfo_value_x21___closed__4_value;
static const lean_string_object l_Lean_ConstantInfo_value_x21___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " has none"};
static const lean_object* l_Lean_ConstantInfo_value_x21___closed__5 = (const lean_object*)&l_Lean_ConstantInfo_value_x21___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isCtor(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isCtor___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isAxiom(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isAxiom___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isInductive(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isInductive___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isDefinition(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isDefinition___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isTheorem(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isTheorem___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_ConstantInfo_inductiveVal_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.ConstantInfo.inductiveVal!"};
static const lean_object* l_Lean_ConstantInfo_inductiveVal_x21___closed__0 = (const lean_object*)&l_Lean_ConstantInfo_inductiveVal_x21___closed__0_value;
static const lean_string_object l_Lean_ConstantInfo_inductiveVal_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Expected a `ConstantInfo.inductInfo`."};
static const lean_object* l_Lean_ConstantInfo_inductiveVal_x21___closed__1 = (const lean_object*)&l_Lean_ConstantInfo_inductiveVal_x21___closed__1_value;
static lean_once_cell_t l_Lean_ConstantInfo_inductiveVal_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ConstantInfo_inductiveVal_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRecName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Declaration_0__Lean_modelTagged___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_rule"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(22, 249, 255, 24, 86, 137, 49, 119)}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' is not a fact of the model"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "', bound in the model, is missing"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "' is not a constructor"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "the model of '"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "' is missing"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "' is not an inductive type"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0_value;
static const lean_array_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__1_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__1_value),((lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__1_value)}};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2_value;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_proj"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__3_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(178, 230, 55, 110, 168, 57, 157, 183)}};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4_value;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_projEq"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__5_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(204, 170, 89, 235, 127, 151, 212, 8)}};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6_value;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_eta"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__7 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__7_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(12, 111, 36, 163, 153, 166, 111, 191)}};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0 = (const lean_object*)&l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0_value;
static const lean_array_object l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1 = (const lean_object*)&l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1_value;
static const lean_ctor_object l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1_value),((lean_object*)&l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1_value)}};
static const lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__2 = (const lean_object*)&l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__2_value;
static const lean_ctor_object l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__2_value)}};
static const lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__3 = (const lean_object*)&l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_ReducibilityHints_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 2)
{
uint32_t v_a_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_a_7_ = lean_ctor_get_uint32(v_t_5_, 0);
v___x_8_ = lean_box_uint32(v_a_7_);
v___x_9_ = lean_apply_1(v_k_6_, v___x_8_);
return v___x_9_;
}
else
{
return v_k_6_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___redArg___boxed(lean_object* v_t_10_, lean_object* v_k_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_10_, v_k_11_);
lean_dec(v_t_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, lean_object* v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_15_, v_k_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___boxed(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_ReducibilityHints_ctorElim(v_motive_19_, v_ctorIdx_20_, v_t_21_, v_h_22_, v_k_23_);
lean_dec(v_t_21_);
lean_dec(v_ctorIdx_20_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___redArg(lean_object* v_t_25_, lean_object* v_opaque_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_25_, v_opaque_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___redArg___boxed(lean_object* v_t_28_, lean_object* v_opaque_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_ReducibilityHints_opaque_elim___redArg(v_t_28_, v_opaque_29_);
lean_dec(v_t_28_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim(lean_object* v_motive_31_, lean_object* v_t_32_, lean_object* v_h_33_, lean_object* v_opaque_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_32_, v_opaque_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___boxed(lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_opaque_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Lean_ReducibilityHints_opaque_elim(v_motive_36_, v_t_37_, v_h_38_, v_opaque_39_);
lean_dec(v_t_37_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___redArg(lean_object* v_t_41_, lean_object* v_abbrev_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_41_, v_abbrev_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___redArg___boxed(lean_object* v_t_44_, lean_object* v_abbrev_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_ReducibilityHints_abbrev_elim___redArg(v_t_44_, v_abbrev_45_);
lean_dec(v_t_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim(lean_object* v_motive_47_, lean_object* v_t_48_, lean_object* v_h_49_, lean_object* v_abbrev_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_48_, v_abbrev_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___boxed(lean_object* v_motive_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_abbrev_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_ReducibilityHints_abbrev_elim(v_motive_52_, v_t_53_, v_h_54_, v_abbrev_55_);
lean_dec(v_t_53_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___redArg(lean_object* v_t_57_, lean_object* v_regular_58_){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_57_, v_regular_58_);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___redArg___boxed(lean_object* v_t_60_, lean_object* v_regular_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_ReducibilityHints_regular_elim___redArg(v_t_60_, v_regular_61_);
lean_dec(v_t_60_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim(lean_object* v_motive_63_, lean_object* v_t_64_, lean_object* v_h_65_, lean_object* v_regular_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_64_, v_regular_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_regular_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_ReducibilityHints_regular_elim(v_motive_68_, v_t_69_, v_h_70_, v_regular_71_);
lean_dec(v_t_69_);
return v_res_72_;
}
}
static lean_object* _init_l_Lean_instInhabitedReducibilityHints_default(void){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = lean_box(0);
return v___x_73_;
}
}
static lean_object* _init_l_Lean_instInhabitedReducibilityHints(void){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_box(0);
return v___x_74_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqReducibilityHints_beq(lean_object* v_x_75_, lean_object* v_x_76_){
_start:
{
switch(lean_obj_tag(v_x_75_))
{
case 0:
{
if (lean_obj_tag(v_x_76_) == 0)
{
uint8_t v___x_77_; 
v___x_77_ = 1;
return v___x_77_;
}
else
{
uint8_t v___x_78_; 
v___x_78_ = 0;
return v___x_78_;
}
}
case 1:
{
if (lean_obj_tag(v_x_76_) == 1)
{
uint8_t v___x_79_; 
v___x_79_ = 1;
return v___x_79_;
}
else
{
uint8_t v___x_80_; 
v___x_80_ = 0;
return v___x_80_;
}
}
default: 
{
if (lean_obj_tag(v_x_76_) == 2)
{
uint32_t v_a_81_; uint32_t v_a_82_; uint8_t v___x_83_; 
v_a_81_ = lean_ctor_get_uint32(v_x_75_, 0);
v_a_82_ = lean_ctor_get_uint32(v_x_76_, 0);
v___x_83_ = lean_uint32_dec_eq(v_a_81_, v_a_82_);
return v___x_83_;
}
else
{
uint8_t v___x_84_; 
v___x_84_ = 0;
return v___x_84_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqReducibilityHints_beq___boxed(lean_object* v_x_85_, lean_object* v_x_86_){
_start:
{
uint8_t v_res_87_; lean_object* v_r_88_; 
v_res_87_ = l_Lean_instBEqReducibilityHints_beq(v_x_85_, v_x_86_);
lean_dec(v_x_86_);
lean_dec(v_x_85_);
v_r_88_ = lean_box(v_res_87_);
return v_r_88_;
}
}
LEAN_EXPORT uint32_t lean_reducibility_hints_get_height(lean_object* v_h_91_){
_start:
{
if (lean_obj_tag(v_h_91_) == 2)
{
uint32_t v_a_92_; 
v_a_92_ = lean_ctor_get_uint32(v_h_91_, 0);
lean_dec_ref_known(v_h_91_, 0);
return v_a_92_;
}
else
{
uint32_t v___x_93_; 
lean_dec(v_h_91_);
v___x_93_ = 0;
return v___x_93_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_getHeightEx___boxed(lean_object* v_h_94_){
_start:
{
uint32_t v_res_95_; lean_object* v_r_96_; 
v_res_95_ = lean_reducibility_hints_get_height(v_h_94_);
v_r_96_ = lean_box_uint32(v_res_95_);
return v_r_96_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_lt(lean_object* v_x_97_, lean_object* v_x_98_){
_start:
{
switch(lean_obj_tag(v_x_97_))
{
case 1:
{
if (lean_obj_tag(v_x_98_) == 1)
{
uint8_t v___x_99_; 
v___x_99_ = 0;
return v___x_99_;
}
else
{
uint8_t v___x_100_; 
v___x_100_ = 1;
return v___x_100_;
}
}
case 2:
{
switch(lean_obj_tag(v_x_98_))
{
case 2:
{
uint32_t v_a_101_; uint32_t v_a_102_; uint8_t v___x_103_; 
v_a_101_ = lean_ctor_get_uint32(v_x_97_, 0);
v_a_102_ = lean_ctor_get_uint32(v_x_98_, 0);
v___x_103_ = lean_uint32_dec_lt(v_a_102_, v_a_101_);
return v___x_103_;
}
case 0:
{
uint8_t v___x_104_; 
v___x_104_ = 1;
return v___x_104_;
}
default: 
{
uint8_t v___x_105_; 
v___x_105_ = 0;
return v___x_105_;
}
}
}
default: 
{
uint8_t v___x_106_; 
v___x_106_ = 0;
return v___x_106_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_lt___boxed(lean_object* v_x_107_, lean_object* v_x_108_){
_start:
{
uint8_t v_res_109_; lean_object* v_r_110_; 
v_res_109_ = l_Lean_ReducibilityHints_lt(v_x_107_, v_x_108_);
lean_dec(v_x_108_);
lean_dec(v_x_107_);
v_r_110_ = lean_box(v_res_109_);
return v_r_110_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_compare(lean_object* v_x_111_, lean_object* v_x_112_){
_start:
{
switch(lean_obj_tag(v_x_111_))
{
case 0:
{
if (lean_obj_tag(v_x_112_) == 0)
{
uint8_t v___x_113_; 
v___x_113_ = 1;
return v___x_113_;
}
else
{
uint8_t v___x_114_; 
v___x_114_ = 2;
return v___x_114_;
}
}
case 1:
{
if (lean_obj_tag(v_x_112_) == 1)
{
uint8_t v___x_115_; 
v___x_115_ = 1;
return v___x_115_;
}
else
{
uint8_t v___x_116_; 
v___x_116_ = 0;
return v___x_116_;
}
}
default: 
{
switch(lean_obj_tag(v_x_112_))
{
case 0:
{
uint8_t v___x_117_; 
v___x_117_ = 0;
return v___x_117_;
}
case 1:
{
uint8_t v___x_118_; 
v___x_118_ = 2;
return v___x_118_;
}
default: 
{
uint32_t v_a_119_; uint32_t v_a_120_; uint8_t v___x_121_; 
v_a_119_ = lean_ctor_get_uint32(v_x_111_, 0);
v_a_120_ = lean_ctor_get_uint32(v_x_112_, 0);
v___x_121_ = lean_uint32_dec_lt(v_a_120_, v_a_119_);
if (v___x_121_ == 0)
{
uint8_t v___x_122_; 
v___x_122_ = lean_uint32_dec_eq(v_a_120_, v_a_119_);
if (v___x_122_ == 0)
{
uint8_t v___x_123_; 
v___x_123_ = 2;
return v___x_123_;
}
else
{
uint8_t v___x_124_; 
v___x_124_ = 1;
return v___x_124_;
}
}
else
{
uint8_t v___x_125_; 
v___x_125_ = 0;
return v___x_125_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_compare___boxed(lean_object* v_x_126_, lean_object* v_x_127_){
_start:
{
uint8_t v_res_128_; lean_object* v_r_129_; 
v_res_128_ = l_Lean_ReducibilityHints_compare(v_x_126_, v_x_127_);
lean_dec(v_x_127_);
lean_dec(v_x_126_);
v_r_129_ = lean_box(v_res_128_);
return v_r_129_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_isAbbrev(lean_object* v_x_132_){
_start:
{
if (lean_obj_tag(v_x_132_) == 1)
{
uint8_t v___x_133_; 
v___x_133_ = 1;
return v___x_133_;
}
else
{
uint8_t v___x_134_; 
v___x_134_ = 0;
return v___x_134_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_isAbbrev___boxed(lean_object* v_x_135_){
_start:
{
uint8_t v_res_136_; lean_object* v_r_137_; 
v_res_136_ = l_Lean_ReducibilityHints_isAbbrev(v_x_135_);
lean_dec(v_x_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_isRegular(lean_object* v_x_138_){
_start:
{
if (lean_obj_tag(v_x_138_) == 2)
{
uint8_t v___x_139_; 
v___x_139_ = 1;
return v___x_139_;
}
else
{
uint8_t v___x_140_; 
v___x_140_ = 0;
return v___x_140_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_isRegular___boxed(lean_object* v_x_141_){
_start:
{
uint8_t v_res_142_; lean_object* v_r_143_; 
v_res_142_ = l_Lean_ReducibilityHints_isRegular(v_x_141_);
lean_dec(v_x_141_);
v_r_143_ = lean_box(v_res_142_);
return v_r_143_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantVal_default___closed__2(void){
_start:
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_147_ = lean_box(0);
v___x_148_ = ((lean_object*)(l_Lean_instInhabitedConstantVal_default___closed__1));
v___x_149_ = l_Lean_Expr_const___override(v___x_148_, v___x_147_);
return v___x_149_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantVal_default___closed__3(void){
_start:
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_150_ = lean_obj_once(&l_Lean_instInhabitedConstantVal_default___closed__2, &l_Lean_instInhabitedConstantVal_default___closed__2_once, _init_l_Lean_instInhabitedConstantVal_default___closed__2);
v___x_151_ = lean_box(0);
v___x_152_ = lean_box(0);
v___x_153_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_153_, 0, v___x_152_);
lean_ctor_set(v___x_153_, 1, v___x_151_);
lean_ctor_set(v___x_153_, 2, v___x_150_);
return v___x_153_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantVal_default(void){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = lean_obj_once(&l_Lean_instInhabitedConstantVal_default___closed__3, &l_Lean_instInhabitedConstantVal_default___closed__3_once, _init_l_Lean_instInhabitedConstantVal_default___closed__3);
return v___x_154_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantVal(void){
_start:
{
lean_object* v___x_155_; 
v___x_155_ = l_Lean_instInhabitedConstantVal_default;
return v___x_155_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(lean_object* v_x_156_, lean_object* v_x_157_){
_start:
{
if (lean_obj_tag(v_x_156_) == 0)
{
if (lean_obj_tag(v_x_157_) == 0)
{
uint8_t v___x_158_; 
v___x_158_ = 1;
return v___x_158_;
}
else
{
uint8_t v___x_159_; 
v___x_159_ = 0;
return v___x_159_;
}
}
else
{
if (lean_obj_tag(v_x_157_) == 0)
{
uint8_t v___x_160_; 
v___x_160_ = 0;
return v___x_160_;
}
else
{
lean_object* v_head_161_; lean_object* v_tail_162_; lean_object* v_head_163_; lean_object* v_tail_164_; uint8_t v___x_165_; 
v_head_161_ = lean_ctor_get(v_x_156_, 0);
v_tail_162_ = lean_ctor_get(v_x_156_, 1);
v_head_163_ = lean_ctor_get(v_x_157_, 0);
v_tail_164_ = lean_ctor_get(v_x_157_, 1);
v___x_165_ = lean_name_eq(v_head_161_, v_head_163_);
if (v___x_165_ == 0)
{
return v___x_165_;
}
else
{
v_x_156_ = v_tail_162_;
v_x_157_ = v_tail_164_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0___boxed(lean_object* v_x_167_, lean_object* v_x_168_){
_start:
{
uint8_t v_res_169_; lean_object* v_r_170_; 
v_res_169_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_x_167_, v_x_168_);
lean_dec(v_x_168_);
lean_dec(v_x_167_);
v_r_170_ = lean_box(v_res_169_);
return v_r_170_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstantVal_beq(lean_object* v_x_171_, lean_object* v_x_172_){
_start:
{
lean_object* v_name_173_; lean_object* v_levelParams_174_; lean_object* v_type_175_; lean_object* v_name_176_; lean_object* v_levelParams_177_; lean_object* v_type_178_; uint8_t v___x_179_; 
v_name_173_ = lean_ctor_get(v_x_171_, 0);
v_levelParams_174_ = lean_ctor_get(v_x_171_, 1);
v_type_175_ = lean_ctor_get(v_x_171_, 2);
v_name_176_ = lean_ctor_get(v_x_172_, 0);
v_levelParams_177_ = lean_ctor_get(v_x_172_, 1);
v_type_178_ = lean_ctor_get(v_x_172_, 2);
v___x_179_ = lean_name_eq(v_name_173_, v_name_176_);
if (v___x_179_ == 0)
{
return v___x_179_;
}
else
{
uint8_t v___x_180_; 
v___x_180_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_levelParams_174_, v_levelParams_177_);
if (v___x_180_ == 0)
{
return v___x_180_;
}
else
{
uint8_t v___x_181_; 
v___x_181_ = lean_expr_eqv(v_type_175_, v_type_178_);
return v___x_181_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstantVal_beq___boxed(lean_object* v_x_182_, lean_object* v_x_183_){
_start:
{
uint8_t v_res_184_; lean_object* v_r_185_; 
v_res_184_ = l_Lean_instBEqConstantVal_beq(v_x_182_, v_x_183_);
lean_dec_ref(v_x_183_);
lean_dec_ref(v_x_182_);
v_r_185_ = lean_box(v_res_184_);
return v_r_185_;
}
}
static lean_object* _init_l_Lean_instInhabitedAxiomVal_default___closed__0(void){
_start:
{
uint8_t v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_188_ = 0;
v___x_189_ = l_Lean_instInhabitedConstantVal_default;
v___x_190_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_190_, 0, v___x_189_);
lean_ctor_set_uint8(v___x_190_, sizeof(void*)*1, v___x_188_);
return v___x_190_;
}
}
static lean_object* _init_l_Lean_instInhabitedAxiomVal_default(void){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = lean_obj_once(&l_Lean_instInhabitedAxiomVal_default___closed__0, &l_Lean_instInhabitedAxiomVal_default___closed__0_once, _init_l_Lean_instInhabitedAxiomVal_default___closed__0);
return v___x_191_;
}
}
static lean_object* _init_l_Lean_instInhabitedAxiomVal(void){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = l_Lean_instInhabitedAxiomVal_default;
return v___x_192_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqAxiomVal_beq(lean_object* v_x_193_, lean_object* v_x_194_){
_start:
{
lean_object* v_toConstantVal_195_; uint8_t v_isUnsafe_196_; lean_object* v_toConstantVal_197_; uint8_t v_isUnsafe_198_; uint8_t v___x_199_; 
v_toConstantVal_195_ = lean_ctor_get(v_x_193_, 0);
v_isUnsafe_196_ = lean_ctor_get_uint8(v_x_193_, sizeof(void*)*1);
v_toConstantVal_197_ = lean_ctor_get(v_x_194_, 0);
v_isUnsafe_198_ = lean_ctor_get_uint8(v_x_194_, sizeof(void*)*1);
v___x_199_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_195_, v_toConstantVal_197_);
if (v___x_199_ == 0)
{
return v___x_199_;
}
else
{
if (v_isUnsafe_198_ == 0)
{
if (v_isUnsafe_196_ == 0)
{
return v___x_199_;
}
else
{
return v_isUnsafe_198_;
}
}
else
{
return v_isUnsafe_196_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqAxiomVal_beq___boxed(lean_object* v_x_200_, lean_object* v_x_201_){
_start:
{
uint8_t v_res_202_; lean_object* v_r_203_; 
v_res_202_ = l_Lean_instBEqAxiomVal_beq(v_x_200_, v_x_201_);
lean_dec_ref(v_x_201_);
lean_dec_ref(v_x_200_);
v_r_203_ = lean_box(v_res_202_);
return v_r_203_;
}
}
LEAN_EXPORT lean_object* lean_mk_axiom_val(lean_object* v_name_206_, lean_object* v_levelParams_207_, lean_object* v_type_208_, uint8_t v_isUnsafe_209_){
_start:
{
lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_210_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_210_, 0, v_name_206_);
lean_ctor_set(v___x_210_, 1, v_levelParams_207_);
lean_ctor_set(v___x_210_, 2, v_type_208_);
v___x_211_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_211_, 0, v___x_210_);
lean_ctor_set_uint8(v___x_211_, sizeof(void*)*1, v_isUnsafe_209_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAxiomValEx___boxed(lean_object* v_name_212_, lean_object* v_levelParams_213_, lean_object* v_type_214_, lean_object* v_isUnsafe_215_){
_start:
{
uint8_t v_isUnsafe_boxed_216_; lean_object* v_res_217_; 
v_isUnsafe_boxed_216_ = lean_unbox(v_isUnsafe_215_);
v_res_217_ = lean_mk_axiom_val(v_name_212_, v_levelParams_213_, v_type_214_, v_isUnsafe_boxed_216_);
return v_res_217_;
}
}
LEAN_EXPORT uint8_t lean_axiom_val_is_unsafe(lean_object* v_v_218_){
_start:
{
uint8_t v_isUnsafe_219_; 
v_isUnsafe_219_ = lean_ctor_get_uint8(v_v_218_, sizeof(void*)*1);
lean_dec_ref(v_v_218_);
return v_isUnsafe_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_AxiomVal_isUnsafeEx___boxed(lean_object* v_v_220_){
_start:
{
uint8_t v_res_221_; lean_object* v_r_222_; 
v_res_221_ = lean_axiom_val_is_unsafe(v_v_220_);
v_r_222_ = lean_box(v_res_221_);
return v_r_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorIdx___impl(uint8_t v_x_223_){
_start:
{
lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_224_ = lean_box(v_x_223_);
v___x_225_ = lean_obj_tag_nat(v___x_224_);
lean_dec(v___x_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorIdx___impl___boxed(lean_object* v_x_226_){
_start:
{
uint8_t v_x_4__boxed_227_; lean_object* v_res_228_; 
v_x_4__boxed_227_ = lean_unbox(v_x_226_);
v_res_228_ = l_Lean_DefinitionSafety_ctorIdx___impl(v_x_4__boxed_227_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___redArg(lean_object* v_k_229_){
_start:
{
lean_inc(v_k_229_);
return v_k_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___redArg___boxed(lean_object* v_k_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l_Lean_DefinitionSafety_ctorElim___redArg(v_k_230_);
lean_dec(v_k_230_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim(lean_object* v_motive_232_, lean_object* v_ctorIdx_233_, uint8_t v_t_234_, lean_object* v_h_235_, lean_object* v_k_236_){
_start:
{
lean_inc(v_k_236_);
return v_k_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___boxed(lean_object* v_motive_237_, lean_object* v_ctorIdx_238_, lean_object* v_t_239_, lean_object* v_h_240_, lean_object* v_k_241_){
_start:
{
uint8_t v_t_boxed_242_; lean_object* v_res_243_; 
v_t_boxed_242_ = lean_unbox(v_t_239_);
v_res_243_ = l_Lean_DefinitionSafety_ctorElim(v_motive_237_, v_ctorIdx_238_, v_t_boxed_242_, v_h_240_, v_k_241_);
lean_dec(v_k_241_);
lean_dec(v_ctorIdx_238_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___redArg(lean_object* v_unsafe_244_){
_start:
{
lean_inc(v_unsafe_244_);
return v_unsafe_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___redArg___boxed(lean_object* v_unsafe_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l_Lean_DefinitionSafety_unsafe_elim___redArg(v_unsafe_245_);
lean_dec(v_unsafe_245_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim(lean_object* v_motive_247_, uint8_t v_t_248_, lean_object* v_h_249_, lean_object* v_unsafe_250_){
_start:
{
lean_inc(v_unsafe_250_);
return v_unsafe_250_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___boxed(lean_object* v_motive_251_, lean_object* v_t_252_, lean_object* v_h_253_, lean_object* v_unsafe_254_){
_start:
{
uint8_t v_t_boxed_255_; lean_object* v_res_256_; 
v_t_boxed_255_ = lean_unbox(v_t_252_);
v_res_256_ = l_Lean_DefinitionSafety_unsafe_elim(v_motive_251_, v_t_boxed_255_, v_h_253_, v_unsafe_254_);
lean_dec(v_unsafe_254_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___redArg(lean_object* v_safe_257_){
_start:
{
lean_inc(v_safe_257_);
return v_safe_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___redArg___boxed(lean_object* v_safe_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l_Lean_DefinitionSafety_safe_elim___redArg(v_safe_258_);
lean_dec(v_safe_258_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim(lean_object* v_motive_260_, uint8_t v_t_261_, lean_object* v_h_262_, lean_object* v_safe_263_){
_start:
{
lean_inc(v_safe_263_);
return v_safe_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___boxed(lean_object* v_motive_264_, lean_object* v_t_265_, lean_object* v_h_266_, lean_object* v_safe_267_){
_start:
{
uint8_t v_t_boxed_268_; lean_object* v_res_269_; 
v_t_boxed_268_ = lean_unbox(v_t_265_);
v_res_269_ = l_Lean_DefinitionSafety_safe_elim(v_motive_264_, v_t_boxed_268_, v_h_266_, v_safe_267_);
lean_dec(v_safe_267_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___redArg(lean_object* v_partial_270_){
_start:
{
lean_inc(v_partial_270_);
return v_partial_270_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___redArg___boxed(lean_object* v_partial_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Lean_DefinitionSafety_partial_elim___redArg(v_partial_271_);
lean_dec(v_partial_271_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim(lean_object* v_motive_273_, uint8_t v_t_274_, lean_object* v_h_275_, lean_object* v_partial_276_){
_start:
{
lean_inc(v_partial_276_);
return v_partial_276_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___boxed(lean_object* v_motive_277_, lean_object* v_t_278_, lean_object* v_h_279_, lean_object* v_partial_280_){
_start:
{
uint8_t v_t_boxed_281_; lean_object* v_res_282_; 
v_t_boxed_281_ = lean_unbox(v_t_278_);
v_res_282_ = l_Lean_DefinitionSafety_partial_elim(v_motive_277_, v_t_boxed_281_, v_h_279_, v_partial_280_);
lean_dec(v_partial_280_);
return v_res_282_;
}
}
static uint8_t _init_l_Lean_instInhabitedDefinitionSafety_default(void){
_start:
{
uint8_t v___x_283_; 
v___x_283_ = 0;
return v___x_283_;
}
}
static uint8_t _init_l_Lean_instInhabitedDefinitionSafety(void){
_start:
{
uint8_t v___x_284_; 
v___x_284_ = 0;
return v___x_284_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDefinitionSafety_beq(uint8_t v_x_285_, uint8_t v_y_286_){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_287_ = lean_box(v_x_285_);
v___x_288_ = lean_obj_tag_nat(v___x_287_);
lean_dec(v___x_287_);
v___x_289_ = lean_box(v_y_286_);
v___x_290_ = lean_obj_tag_nat(v___x_289_);
lean_dec(v___x_289_);
v___x_291_ = lean_nat_dec_eq(v___x_288_, v___x_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDefinitionSafety_beq___boxed(lean_object* v_x_292_, lean_object* v_y_293_){
_start:
{
uint8_t v_x_24__boxed_294_; uint8_t v_y_25__boxed_295_; uint8_t v_res_296_; lean_object* v_r_297_; 
v_x_24__boxed_294_ = lean_unbox(v_x_292_);
v_y_25__boxed_295_ = lean_unbox(v_y_293_);
v_res_296_ = l_Lean_instBEqDefinitionSafety_beq(v_x_24__boxed_294_, v_y_25__boxed_295_);
v_r_297_ = lean_box(v_res_296_);
return v_r_297_;
}
}
static lean_object* _init_l_Lean_instReprDefinitionSafety_repr___closed__6(void){
_start:
{
lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_309_ = lean_unsigned_to_nat(2u);
v___x_310_ = lean_nat_to_int(v___x_309_);
return v___x_310_;
}
}
static lean_object* _init_l_Lean_instReprDefinitionSafety_repr___closed__7(void){
_start:
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = lean_unsigned_to_nat(1u);
v___x_312_ = lean_nat_to_int(v___x_311_);
return v___x_312_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprDefinitionSafety_repr(uint8_t v_x_313_, lean_object* v_prec_314_){
_start:
{
lean_object* v___y_316_; lean_object* v___y_323_; lean_object* v___y_330_; 
switch(v_x_313_)
{
case 0:
{
lean_object* v___x_336_; uint8_t v___x_337_; 
v___x_336_ = lean_unsigned_to_nat(1024u);
v___x_337_ = lean_nat_dec_le(v___x_336_, v_prec_314_);
if (v___x_337_ == 0)
{
lean_object* v___x_338_; 
v___x_338_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__6, &l_Lean_instReprDefinitionSafety_repr___closed__6_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__6);
v___y_316_ = v___x_338_;
goto v___jp_315_;
}
else
{
lean_object* v___x_339_; 
v___x_339_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__7, &l_Lean_instReprDefinitionSafety_repr___closed__7_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__7);
v___y_316_ = v___x_339_;
goto v___jp_315_;
}
}
case 1:
{
lean_object* v___x_340_; uint8_t v___x_341_; 
v___x_340_ = lean_unsigned_to_nat(1024u);
v___x_341_ = lean_nat_dec_le(v___x_340_, v_prec_314_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; 
v___x_342_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__6, &l_Lean_instReprDefinitionSafety_repr___closed__6_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__6);
v___y_323_ = v___x_342_;
goto v___jp_322_;
}
else
{
lean_object* v___x_343_; 
v___x_343_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__7, &l_Lean_instReprDefinitionSafety_repr___closed__7_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__7);
v___y_323_ = v___x_343_;
goto v___jp_322_;
}
}
default: 
{
lean_object* v___x_344_; uint8_t v___x_345_; 
v___x_344_ = lean_unsigned_to_nat(1024u);
v___x_345_ = lean_nat_dec_le(v___x_344_, v_prec_314_);
if (v___x_345_ == 0)
{
lean_object* v___x_346_; 
v___x_346_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__6, &l_Lean_instReprDefinitionSafety_repr___closed__6_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__6);
v___y_330_ = v___x_346_;
goto v___jp_329_;
}
else
{
lean_object* v___x_347_; 
v___x_347_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__7, &l_Lean_instReprDefinitionSafety_repr___closed__7_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__7);
v___y_330_ = v___x_347_;
goto v___jp_329_;
}
}
}
v___jp_315_:
{
lean_object* v___x_317_; lean_object* v___x_318_; uint8_t v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_317_ = ((lean_object*)(l_Lean_instReprDefinitionSafety_repr___closed__1));
lean_inc(v___y_316_);
v___x_318_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_318_, 0, v___y_316_);
lean_ctor_set(v___x_318_, 1, v___x_317_);
v___x_319_ = 0;
v___x_320_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_320_, 0, v___x_318_);
lean_ctor_set_uint8(v___x_320_, sizeof(void*)*1, v___x_319_);
v___x_321_ = l_Repr_addAppParen(v___x_320_, v_prec_314_);
return v___x_321_;
}
v___jp_322_:
{
lean_object* v___x_324_; lean_object* v___x_325_; uint8_t v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; 
v___x_324_ = ((lean_object*)(l_Lean_instReprDefinitionSafety_repr___closed__3));
lean_inc(v___y_323_);
v___x_325_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_325_, 0, v___y_323_);
lean_ctor_set(v___x_325_, 1, v___x_324_);
v___x_326_ = 0;
v___x_327_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_327_, 0, v___x_325_);
lean_ctor_set_uint8(v___x_327_, sizeof(void*)*1, v___x_326_);
v___x_328_ = l_Repr_addAppParen(v___x_327_, v_prec_314_);
return v___x_328_;
}
v___jp_329_:
{
lean_object* v___x_331_; lean_object* v___x_332_; uint8_t v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; 
v___x_331_ = ((lean_object*)(l_Lean_instReprDefinitionSafety_repr___closed__5));
lean_inc(v___y_330_);
v___x_332_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_332_, 0, v___y_330_);
lean_ctor_set(v___x_332_, 1, v___x_331_);
v___x_333_ = 0;
v___x_334_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_334_, 0, v___x_332_);
lean_ctor_set_uint8(v___x_334_, sizeof(void*)*1, v___x_333_);
v___x_335_ = l_Repr_addAppParen(v___x_334_, v_prec_314_);
return v___x_335_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprDefinitionSafety_repr___boxed(lean_object* v_x_348_, lean_object* v_prec_349_){
_start:
{
uint8_t v_x_171__boxed_350_; lean_object* v_res_351_; 
v_x_171__boxed_350_ = lean_unbox(v_x_348_);
v_res_351_ = l_Lean_instReprDefinitionSafety_repr(v_x_171__boxed_350_, v_prec_349_);
lean_dec(v_prec_349_);
return v_res_351_;
}
}
static lean_object* _init_l_Lean_instInhabitedDefinitionVal_default___closed__0(void){
_start:
{
lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_354_ = lean_box(0);
v___x_355_ = ((lean_object*)(l_Lean_instInhabitedConstantVal_default___closed__1));
v___x_356_ = l_Lean_Expr_const___override(v___x_355_, v___x_354_);
return v___x_356_;
}
}
static lean_object* _init_l_Lean_instInhabitedDefinitionVal_default___closed__2(void){
_start:
{
lean_object* v___x_360_; uint8_t v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_360_ = ((lean_object*)(l_Lean_instInhabitedDefinitionVal_default___closed__1));
v___x_361_ = 0;
v___x_362_ = lean_box(0);
v___x_363_ = lean_obj_once(&l_Lean_instInhabitedDefinitionVal_default___closed__0, &l_Lean_instInhabitedDefinitionVal_default___closed__0_once, _init_l_Lean_instInhabitedDefinitionVal_default___closed__0);
v___x_364_ = l_Lean_instInhabitedConstantVal_default;
v___x_365_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_365_, 0, v___x_364_);
lean_ctor_set(v___x_365_, 1, v___x_363_);
lean_ctor_set(v___x_365_, 2, v___x_362_);
lean_ctor_set(v___x_365_, 3, v___x_360_);
lean_ctor_set_uint8(v___x_365_, sizeof(void*)*4, v___x_361_);
return v___x_365_;
}
}
static lean_object* _init_l_Lean_instInhabitedDefinitionVal_default(void){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = lean_obj_once(&l_Lean_instInhabitedDefinitionVal_default___closed__2, &l_Lean_instInhabitedDefinitionVal_default___closed__2_once, _init_l_Lean_instInhabitedDefinitionVal_default___closed__2);
return v___x_366_;
}
}
static lean_object* _init_l_Lean_instInhabitedDefinitionVal(void){
_start:
{
lean_object* v___x_367_; 
v___x_367_ = l_Lean_instInhabitedDefinitionVal_default;
return v___x_367_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDefinitionVal_beq(lean_object* v_x_368_, lean_object* v_x_369_){
_start:
{
lean_object* v_toConstantVal_370_; lean_object* v_value_371_; lean_object* v_hints_372_; uint8_t v_safety_373_; lean_object* v_all_374_; lean_object* v_toConstantVal_375_; lean_object* v_value_376_; lean_object* v_hints_377_; uint8_t v_safety_378_; lean_object* v_all_379_; uint8_t v___x_380_; 
v_toConstantVal_370_ = lean_ctor_get(v_x_368_, 0);
v_value_371_ = lean_ctor_get(v_x_368_, 1);
v_hints_372_ = lean_ctor_get(v_x_368_, 2);
v_safety_373_ = lean_ctor_get_uint8(v_x_368_, sizeof(void*)*4);
v_all_374_ = lean_ctor_get(v_x_368_, 3);
v_toConstantVal_375_ = lean_ctor_get(v_x_369_, 0);
v_value_376_ = lean_ctor_get(v_x_369_, 1);
v_hints_377_ = lean_ctor_get(v_x_369_, 2);
v_safety_378_ = lean_ctor_get_uint8(v_x_369_, sizeof(void*)*4);
v_all_379_ = lean_ctor_get(v_x_369_, 3);
v___x_380_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_370_, v_toConstantVal_375_);
if (v___x_380_ == 0)
{
return v___x_380_;
}
else
{
uint8_t v___x_381_; 
v___x_381_ = lean_expr_eqv(v_value_371_, v_value_376_);
if (v___x_381_ == 0)
{
return v___x_381_;
}
else
{
uint8_t v___x_382_; 
v___x_382_ = l_Lean_instBEqReducibilityHints_beq(v_hints_372_, v_hints_377_);
if (v___x_382_ == 0)
{
return v___x_382_;
}
else
{
uint8_t v___x_383_; 
v___x_383_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_373_, v_safety_378_);
if (v___x_383_ == 0)
{
return v___x_383_;
}
else
{
uint8_t v___x_384_; 
v___x_384_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_374_, v_all_379_);
return v___x_384_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDefinitionVal_beq___boxed(lean_object* v_x_385_, lean_object* v_x_386_){
_start:
{
uint8_t v_res_387_; lean_object* v_r_388_; 
v_res_387_ = l_Lean_instBEqDefinitionVal_beq(v_x_385_, v_x_386_);
lean_dec_ref(v_x_386_);
lean_dec_ref(v_x_385_);
v_r_388_ = lean_box(v_res_387_);
return v_r_388_;
}
}
LEAN_EXPORT lean_object* lean_mk_definition_val(lean_object* v_name_391_, lean_object* v_levelParams_392_, lean_object* v_type_393_, lean_object* v_value_394_, lean_object* v_hints_395_, uint8_t v_safety_396_, lean_object* v_all_397_){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_398_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_398_, 0, v_name_391_);
lean_ctor_set(v___x_398_, 1, v_levelParams_392_);
lean_ctor_set(v___x_398_, 2, v_type_393_);
v___x_399_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_399_, 0, v___x_398_);
lean_ctor_set(v___x_399_, 1, v_value_394_);
lean_ctor_set(v___x_399_, 2, v_hints_395_);
lean_ctor_set(v___x_399_, 3, v_all_397_);
lean_ctor_set_uint8(v___x_399_, sizeof(void*)*4, v_safety_396_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValEx___boxed(lean_object* v_name_400_, lean_object* v_levelParams_401_, lean_object* v_type_402_, lean_object* v_value_403_, lean_object* v_hints_404_, lean_object* v_safety_405_, lean_object* v_all_406_){
_start:
{
uint8_t v_safety_boxed_407_; lean_object* v_res_408_; 
v_safety_boxed_407_ = lean_unbox(v_safety_405_);
v_res_408_ = lean_mk_definition_val(v_name_400_, v_levelParams_401_, v_type_402_, v_value_403_, v_hints_404_, v_safety_boxed_407_, v_all_406_);
return v_res_408_;
}
}
LEAN_EXPORT uint8_t lean_definition_val_get_safety(lean_object* v_v_409_){
_start:
{
uint8_t v_safety_410_; 
v_safety_410_ = lean_ctor_get_uint8(v_v_409_, sizeof(void*)*4);
lean_dec_ref(v_v_409_);
return v_safety_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionVal_getSafetyEx___boxed(lean_object* v_v_411_){
_start:
{
uint8_t v_res_412_; lean_object* v_r_413_; 
v_res_412_ = lean_definition_val_get_safety(v_v_411_);
v_r_413_ = lean_box(v_res_412_);
return v_r_413_;
}
}
static lean_object* _init_l_Lean_instInhabitedTheoremVal_default___closed__0(void){
_start:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_414_ = ((lean_object*)(l_Lean_instInhabitedDefinitionVal_default___closed__1));
v___x_415_ = lean_obj_once(&l_Lean_instInhabitedDefinitionVal_default___closed__0, &l_Lean_instInhabitedDefinitionVal_default___closed__0_once, _init_l_Lean_instInhabitedDefinitionVal_default___closed__0);
v___x_416_ = l_Lean_instInhabitedConstantVal_default;
v___x_417_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_417_, 0, v___x_416_);
lean_ctor_set(v___x_417_, 1, v___x_415_);
lean_ctor_set(v___x_417_, 2, v___x_414_);
return v___x_417_;
}
}
static lean_object* _init_l_Lean_instInhabitedTheoremVal_default(void){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = lean_obj_once(&l_Lean_instInhabitedTheoremVal_default___closed__0, &l_Lean_instInhabitedTheoremVal_default___closed__0_once, _init_l_Lean_instInhabitedTheoremVal_default___closed__0);
return v___x_418_;
}
}
static lean_object* _init_l_Lean_instInhabitedTheoremVal(void){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = l_Lean_instInhabitedTheoremVal_default;
return v___x_419_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqTheoremVal_beq(lean_object* v_x_420_, lean_object* v_x_421_){
_start:
{
lean_object* v_toConstantVal_422_; lean_object* v_value_423_; lean_object* v_all_424_; lean_object* v_toConstantVal_425_; lean_object* v_value_426_; lean_object* v_all_427_; uint8_t v___x_428_; 
v_toConstantVal_422_ = lean_ctor_get(v_x_420_, 0);
v_value_423_ = lean_ctor_get(v_x_420_, 1);
v_all_424_ = lean_ctor_get(v_x_420_, 2);
v_toConstantVal_425_ = lean_ctor_get(v_x_421_, 0);
v_value_426_ = lean_ctor_get(v_x_421_, 1);
v_all_427_ = lean_ctor_get(v_x_421_, 2);
v___x_428_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_422_, v_toConstantVal_425_);
if (v___x_428_ == 0)
{
return v___x_428_;
}
else
{
uint8_t v___x_429_; 
v___x_429_ = lean_expr_eqv(v_value_423_, v_value_426_);
if (v___x_429_ == 0)
{
return v___x_429_;
}
else
{
uint8_t v___x_430_; 
v___x_430_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_424_, v_all_427_);
return v___x_430_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqTheoremVal_beq___boxed(lean_object* v_x_431_, lean_object* v_x_432_){
_start:
{
uint8_t v_res_433_; lean_object* v_r_434_; 
v_res_433_ = l_Lean_instBEqTheoremVal_beq(v_x_431_, v_x_432_);
lean_dec_ref(v_x_432_);
lean_dec_ref(v_x_431_);
v_r_434_ = lean_box(v_res_433_);
return v_r_434_;
}
}
static lean_object* _init_l_Lean_instInhabitedOpaqueVal_default___closed__0(void){
_start:
{
lean_object* v___x_437_; uint8_t v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_437_ = ((lean_object*)(l_Lean_instInhabitedDefinitionVal_default___closed__1));
v___x_438_ = 0;
v___x_439_ = lean_obj_once(&l_Lean_instInhabitedDefinitionVal_default___closed__0, &l_Lean_instInhabitedDefinitionVal_default___closed__0_once, _init_l_Lean_instInhabitedDefinitionVal_default___closed__0);
v___x_440_ = l_Lean_instInhabitedConstantVal_default;
v___x_441_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_441_, 0, v___x_440_);
lean_ctor_set(v___x_441_, 1, v___x_439_);
lean_ctor_set(v___x_441_, 2, v___x_437_);
lean_ctor_set_uint8(v___x_441_, sizeof(void*)*3, v___x_438_);
return v___x_441_;
}
}
static lean_object* _init_l_Lean_instInhabitedOpaqueVal_default(void){
_start:
{
lean_object* v___x_442_; 
v___x_442_ = lean_obj_once(&l_Lean_instInhabitedOpaqueVal_default___closed__0, &l_Lean_instInhabitedOpaqueVal_default___closed__0_once, _init_l_Lean_instInhabitedOpaqueVal_default___closed__0);
return v___x_442_;
}
}
static lean_object* _init_l_Lean_instInhabitedOpaqueVal(void){
_start:
{
lean_object* v___x_443_; 
v___x_443_ = l_Lean_instInhabitedOpaqueVal_default;
return v___x_443_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqOpaqueVal_beq(lean_object* v_x_444_, lean_object* v_x_445_){
_start:
{
lean_object* v_toConstantVal_446_; lean_object* v_value_447_; uint8_t v_isUnsafe_448_; lean_object* v_all_449_; lean_object* v_toConstantVal_450_; lean_object* v_value_451_; uint8_t v_isUnsafe_452_; lean_object* v_all_453_; uint8_t v___x_454_; 
v_toConstantVal_446_ = lean_ctor_get(v_x_444_, 0);
v_value_447_ = lean_ctor_get(v_x_444_, 1);
v_isUnsafe_448_ = lean_ctor_get_uint8(v_x_444_, sizeof(void*)*3);
v_all_449_ = lean_ctor_get(v_x_444_, 2);
v_toConstantVal_450_ = lean_ctor_get(v_x_445_, 0);
v_value_451_ = lean_ctor_get(v_x_445_, 1);
v_isUnsafe_452_ = lean_ctor_get_uint8(v_x_445_, sizeof(void*)*3);
v_all_453_ = lean_ctor_get(v_x_445_, 2);
v___x_454_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_446_, v_toConstantVal_450_);
if (v___x_454_ == 0)
{
return v___x_454_;
}
else
{
uint8_t v___x_455_; 
v___x_455_ = lean_expr_eqv(v_value_447_, v_value_451_);
if (v___x_455_ == 0)
{
return v___x_455_;
}
else
{
if (v_isUnsafe_452_ == 0)
{
if (v_isUnsafe_448_ == 0)
{
uint8_t v___x_456_; 
v___x_456_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_449_, v_all_453_);
return v___x_456_;
}
else
{
return v_isUnsafe_452_;
}
}
else
{
if (v_isUnsafe_448_ == 0)
{
return v_isUnsafe_448_;
}
else
{
uint8_t v___x_457_; 
v___x_457_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_449_, v_all_453_);
return v___x_457_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqOpaqueVal_beq___boxed(lean_object* v_x_458_, lean_object* v_x_459_){
_start:
{
uint8_t v_res_460_; lean_object* v_r_461_; 
v_res_460_ = l_Lean_instBEqOpaqueVal_beq(v_x_458_, v_x_459_);
lean_dec_ref(v_x_459_);
lean_dec_ref(v_x_458_);
v_r_461_ = lean_box(v_res_460_);
return v_r_461_;
}
}
LEAN_EXPORT uint8_t lean_opaque_val_is_unsafe(lean_object* v_v_464_){
_start:
{
uint8_t v_isUnsafe_465_; 
v_isUnsafe_465_ = lean_ctor_get_uint8(v_v_464_, sizeof(void*)*3);
lean_dec_ref(v_v_464_);
return v_isUnsafe_465_;
}
}
LEAN_EXPORT lean_object* l_Lean_OpaqueVal_isUnsafeEx___boxed(lean_object* v_v_466_){
_start:
{
uint8_t v_res_467_; lean_object* v_r_468_; 
v_res_467_ = lean_opaque_val_is_unsafe(v_v_466_);
v_r_468_ = lean_box(v_res_467_);
return v_r_468_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructor_default___closed__0(void){
_start:
{
lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; 
v___x_469_ = lean_box(0);
v___x_470_ = ((lean_object*)(l_Lean_instInhabitedConstantVal_default___closed__1));
v___x_471_ = l_Lean_Expr_const___override(v___x_470_, v___x_469_);
return v___x_471_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructor_default___closed__1(void){
_start:
{
lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_472_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_473_ = lean_box(0);
v___x_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_474_, 0, v___x_473_);
lean_ctor_set(v___x_474_, 1, v___x_472_);
return v___x_474_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructor_default(void){
_start:
{
lean_object* v___x_475_; 
v___x_475_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__1, &l_Lean_instInhabitedConstructor_default___closed__1_once, _init_l_Lean_instInhabitedConstructor_default___closed__1);
return v___x_475_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructor(void){
_start:
{
lean_object* v___x_476_; 
v___x_476_ = l_Lean_instInhabitedConstructor_default;
return v___x_476_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstructor_beq(lean_object* v_x_477_, lean_object* v_x_478_){
_start:
{
lean_object* v_name_479_; lean_object* v_type_480_; lean_object* v_name_481_; lean_object* v_type_482_; uint8_t v___x_483_; 
v_name_479_ = lean_ctor_get(v_x_477_, 0);
v_type_480_ = lean_ctor_get(v_x_477_, 1);
v_name_481_ = lean_ctor_get(v_x_478_, 0);
v_type_482_ = lean_ctor_get(v_x_478_, 1);
v___x_483_ = lean_name_eq(v_name_479_, v_name_481_);
if (v___x_483_ == 0)
{
return v___x_483_;
}
else
{
uint8_t v___x_484_; 
v___x_484_ = lean_expr_eqv(v_type_480_, v_type_482_);
return v___x_484_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstructor_beq___boxed(lean_object* v_x_485_, lean_object* v_x_486_){
_start:
{
uint8_t v_res_487_; lean_object* v_r_488_; 
v_res_487_ = l_Lean_instBEqConstructor_beq(v_x_485_, v_x_486_);
lean_dec_ref(v_x_486_);
lean_dec_ref(v_x_485_);
v_r_488_ = lean_box(v_res_487_);
return v_r_488_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveType_default___closed__0(void){
_start:
{
uint8_t v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_491_ = 0;
v___x_492_ = lean_box(0);
v___x_493_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_494_ = lean_box(0);
v___x_495_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_495_, 0, v___x_494_);
lean_ctor_set(v___x_495_, 1, v___x_493_);
lean_ctor_set(v___x_495_, 2, v___x_492_);
lean_ctor_set_uint8(v___x_495_, sizeof(void*)*3, v___x_491_);
lean_ctor_set_uint8(v___x_495_, sizeof(void*)*3 + 1, v___x_491_);
lean_ctor_set_uint8(v___x_495_, sizeof(void*)*3 + 2, v___x_491_);
lean_ctor_set_uint8(v___x_495_, sizeof(void*)*3 + 3, v___x_491_);
lean_ctor_set_uint8(v___x_495_, sizeof(void*)*3 + 4, v___x_491_);
return v___x_495_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveType_default(void){
_start:
{
lean_object* v___x_496_; 
v___x_496_ = lean_obj_once(&l_Lean_instInhabitedInductiveType_default___closed__0, &l_Lean_instInhabitedInductiveType_default___closed__0_once, _init_l_Lean_instInhabitedInductiveType_default___closed__0);
return v___x_496_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveType(void){
_start:
{
lean_object* v___x_497_; 
v___x_497_ = l_Lean_instInhabitedInductiveType_default;
return v___x_497_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(lean_object* v_x_498_, lean_object* v_x_499_){
_start:
{
if (lean_obj_tag(v_x_498_) == 0)
{
if (lean_obj_tag(v_x_499_) == 0)
{
uint8_t v___x_500_; 
v___x_500_ = 1;
return v___x_500_;
}
else
{
uint8_t v___x_501_; 
v___x_501_ = 0;
return v___x_501_;
}
}
else
{
if (lean_obj_tag(v_x_499_) == 0)
{
uint8_t v___x_502_; 
v___x_502_ = 0;
return v___x_502_;
}
else
{
lean_object* v_head_503_; lean_object* v_tail_504_; lean_object* v_head_505_; lean_object* v_tail_506_; uint8_t v___x_507_; 
v_head_503_ = lean_ctor_get(v_x_498_, 0);
v_tail_504_ = lean_ctor_get(v_x_498_, 1);
v_head_505_ = lean_ctor_get(v_x_499_, 0);
v_tail_506_ = lean_ctor_get(v_x_499_, 1);
v___x_507_ = l_Lean_instBEqConstructor_beq(v_head_503_, v_head_505_);
if (v___x_507_ == 0)
{
return v___x_507_;
}
else
{
v_x_498_ = v_tail_504_;
v_x_499_ = v_tail_506_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0___boxed(lean_object* v_x_509_, lean_object* v_x_510_){
_start:
{
uint8_t v_res_511_; lean_object* v_r_512_; 
v_res_511_ = l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(v_x_509_, v_x_510_);
lean_dec(v_x_510_);
lean_dec(v_x_509_);
v_r_512_ = lean_box(v_res_511_);
return v_r_512_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveType_beq(lean_object* v_x_513_, lean_object* v_x_514_){
_start:
{
lean_object* v_name_515_; lean_object* v_type_516_; lean_object* v_ctors_517_; uint8_t v_isImpredicative_518_; uint8_t v_isK_519_; uint8_t v_hasProjections_520_; uint8_t v_hasEta_521_; uint8_t v_hasLargeElim_522_; lean_object* v_name_523_; lean_object* v_type_524_; lean_object* v_ctors_525_; uint8_t v_isImpredicative_526_; uint8_t v_isK_527_; uint8_t v_hasProjections_528_; uint8_t v_hasEta_529_; uint8_t v_hasLargeElim_530_; uint8_t v___y_532_; uint8_t v___y_534_; uint8_t v___y_536_; uint8_t v___y_538_; uint8_t v___x_539_; 
v_name_515_ = lean_ctor_get(v_x_513_, 0);
v_type_516_ = lean_ctor_get(v_x_513_, 1);
v_ctors_517_ = lean_ctor_get(v_x_513_, 2);
v_isImpredicative_518_ = lean_ctor_get_uint8(v_x_513_, sizeof(void*)*3);
v_isK_519_ = lean_ctor_get_uint8(v_x_513_, sizeof(void*)*3 + 1);
v_hasProjections_520_ = lean_ctor_get_uint8(v_x_513_, sizeof(void*)*3 + 2);
v_hasEta_521_ = lean_ctor_get_uint8(v_x_513_, sizeof(void*)*3 + 3);
v_hasLargeElim_522_ = lean_ctor_get_uint8(v_x_513_, sizeof(void*)*3 + 4);
v_name_523_ = lean_ctor_get(v_x_514_, 0);
v_type_524_ = lean_ctor_get(v_x_514_, 1);
v_ctors_525_ = lean_ctor_get(v_x_514_, 2);
v_isImpredicative_526_ = lean_ctor_get_uint8(v_x_514_, sizeof(void*)*3);
v_isK_527_ = lean_ctor_get_uint8(v_x_514_, sizeof(void*)*3 + 1);
v_hasProjections_528_ = lean_ctor_get_uint8(v_x_514_, sizeof(void*)*3 + 2);
v_hasEta_529_ = lean_ctor_get_uint8(v_x_514_, sizeof(void*)*3 + 3);
v_hasLargeElim_530_ = lean_ctor_get_uint8(v_x_514_, sizeof(void*)*3 + 4);
v___x_539_ = lean_name_eq(v_name_515_, v_name_523_);
if (v___x_539_ == 0)
{
return v___x_539_;
}
else
{
uint8_t v___x_540_; 
v___x_540_ = lean_expr_eqv(v_type_516_, v_type_524_);
if (v___x_540_ == 0)
{
return v___x_540_;
}
else
{
uint8_t v___x_541_; 
v___x_541_ = l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(v_ctors_517_, v_ctors_525_);
if (v___x_541_ == 0)
{
return v___x_541_;
}
else
{
if (v_isImpredicative_526_ == 0)
{
if (v_isImpredicative_518_ == 0)
{
v___y_538_ = v___x_541_;
goto v___jp_537_;
}
else
{
return v_isImpredicative_526_;
}
}
else
{
if (v_isImpredicative_518_ == 0)
{
return v_isImpredicative_518_;
}
else
{
v___y_538_ = v_isImpredicative_518_;
goto v___jp_537_;
}
}
}
}
}
v___jp_531_:
{
if (v_hasLargeElim_530_ == 0)
{
if (v_hasLargeElim_522_ == 0)
{
return v___y_532_;
}
else
{
return v_hasLargeElim_530_;
}
}
else
{
return v_hasLargeElim_522_;
}
}
v___jp_533_:
{
if (v_hasEta_529_ == 0)
{
if (v_hasEta_521_ == 0)
{
v___y_532_ = v___y_534_;
goto v___jp_531_;
}
else
{
return v_hasEta_529_;
}
}
else
{
if (v_hasEta_521_ == 0)
{
return v_hasEta_521_;
}
else
{
v___y_532_ = v_hasEta_521_;
goto v___jp_531_;
}
}
}
v___jp_535_:
{
if (v_hasProjections_528_ == 0)
{
if (v_hasProjections_520_ == 0)
{
v___y_534_ = v___y_536_;
goto v___jp_533_;
}
else
{
return v_hasProjections_528_;
}
}
else
{
if (v_hasProjections_520_ == 0)
{
return v_hasProjections_520_;
}
else
{
v___y_534_ = v_hasProjections_520_;
goto v___jp_533_;
}
}
}
v___jp_537_:
{
if (v_isK_527_ == 0)
{
if (v_isK_519_ == 0)
{
v___y_536_ = v___y_538_;
goto v___jp_535_;
}
else
{
return v_isK_527_;
}
}
else
{
if (v_isK_519_ == 0)
{
return v_isK_519_;
}
else
{
v___y_536_ = v_isK_519_;
goto v___jp_535_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveType_beq___boxed(lean_object* v_x_542_, lean_object* v_x_543_){
_start:
{
uint8_t v_res_544_; lean_object* v_r_545_; 
v_res_544_ = l_Lean_instBEqInductiveType_beq(v_x_542_, v_x_543_);
lean_dec_ref(v_x_543_);
lean_dec_ref(v_x_542_);
v_r_545_ = lean_box(v_res_544_);
return v_r_545_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_type(lean_object* v_name_548_, lean_object* v_type_549_, lean_object* v_ctors_550_, uint8_t v_isImpredicative_551_, uint8_t v_isK_552_, uint8_t v_hasProjections_553_, uint8_t v_hasEta_554_, uint8_t v_hasLargeElim_555_){
_start:
{
lean_object* v___x_556_; 
v___x_556_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_556_, 0, v_name_548_);
lean_ctor_set(v___x_556_, 1, v_type_549_);
lean_ctor_set(v___x_556_, 2, v_ctors_550_);
lean_ctor_set_uint8(v___x_556_, sizeof(void*)*3, v_isImpredicative_551_);
lean_ctor_set_uint8(v___x_556_, sizeof(void*)*3 + 1, v_isK_552_);
lean_ctor_set_uint8(v___x_556_, sizeof(void*)*3 + 2, v_hasProjections_553_);
lean_ctor_set_uint8(v___x_556_, sizeof(void*)*3 + 3, v_hasEta_554_);
lean_ctor_set_uint8(v___x_556_, sizeof(void*)*3 + 4, v_hasLargeElim_555_);
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveTypeEx___boxed(lean_object* v_name_557_, lean_object* v_type_558_, lean_object* v_ctors_559_, lean_object* v_isImpredicative_560_, lean_object* v_isK_561_, lean_object* v_hasProjections_562_, lean_object* v_hasEta_563_, lean_object* v_hasLargeElim_564_){
_start:
{
uint8_t v_isImpredicative_boxed_565_; uint8_t v_isK_boxed_566_; uint8_t v_hasProjections_boxed_567_; uint8_t v_hasEta_boxed_568_; uint8_t v_hasLargeElim_boxed_569_; lean_object* v_res_570_; 
v_isImpredicative_boxed_565_ = lean_unbox(v_isImpredicative_560_);
v_isK_boxed_566_ = lean_unbox(v_isK_561_);
v_hasProjections_boxed_567_ = lean_unbox(v_hasProjections_562_);
v_hasEta_boxed_568_ = lean_unbox(v_hasEta_563_);
v_hasLargeElim_boxed_569_ = lean_unbox(v_hasLargeElim_564_);
v_res_570_ = lean_mk_inductive_type(v_name_557_, v_type_558_, v_ctors_559_, v_isImpredicative_boxed_565_, v_isK_boxed_566_, v_hasProjections_boxed_567_, v_hasEta_boxed_568_, v_hasLargeElim_boxed_569_);
return v_res_570_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_is_impredicative(lean_object* v_v_571_){
_start:
{
uint8_t v_isImpredicative_572_; 
v_isImpredicative_572_ = lean_ctor_get_uint8(v_v_571_, sizeof(void*)*3);
lean_dec_ref(v_v_571_);
return v_isImpredicative_572_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_isImpredicativeEx___boxed(lean_object* v_v_573_){
_start:
{
uint8_t v_res_574_; lean_object* v_r_575_; 
v_res_574_ = lean_inductive_type_is_impredicative(v_v_573_);
v_r_575_ = lean_box(v_res_574_);
return v_r_575_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_is_k(lean_object* v_v_576_){
_start:
{
uint8_t v_isK_577_; 
v_isK_577_ = lean_ctor_get_uint8(v_v_576_, sizeof(void*)*3 + 1);
lean_dec_ref(v_v_576_);
return v_isK_577_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_isKEx___boxed(lean_object* v_v_578_){
_start:
{
uint8_t v_res_579_; lean_object* v_r_580_; 
v_res_579_ = lean_inductive_type_is_k(v_v_578_);
v_r_580_ = lean_box(v_res_579_);
return v_r_580_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_has_projections(lean_object* v_v_581_){
_start:
{
uint8_t v_hasProjections_582_; 
v_hasProjections_582_ = lean_ctor_get_uint8(v_v_581_, sizeof(void*)*3 + 2);
lean_dec_ref(v_v_581_);
return v_hasProjections_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasProjectionsEx___boxed(lean_object* v_v_583_){
_start:
{
uint8_t v_res_584_; lean_object* v_r_585_; 
v_res_584_ = lean_inductive_type_has_projections(v_v_583_);
v_r_585_ = lean_box(v_res_584_);
return v_r_585_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_has_eta(lean_object* v_v_586_){
_start:
{
uint8_t v_hasEta_587_; 
v_hasEta_587_ = lean_ctor_get_uint8(v_v_586_, sizeof(void*)*3 + 3);
lean_dec_ref(v_v_586_);
return v_hasEta_587_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasEtaEx___boxed(lean_object* v_v_588_){
_start:
{
uint8_t v_res_589_; lean_object* v_r_590_; 
v_res_589_ = lean_inductive_type_has_eta(v_v_588_);
v_r_590_ = lean_box(v_res_589_);
return v_r_590_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_has_large_elim(lean_object* v_v_591_){
_start:
{
uint8_t v_hasLargeElim_592_; 
v_hasLargeElim_592_ = lean_ctor_get_uint8(v_v_591_, sizeof(void*)*3 + 4);
lean_dec_ref(v_v_591_);
return v_hasLargeElim_592_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasLargeElimEx___boxed(lean_object* v_v_593_){
_start:
{
uint8_t v_res_594_; lean_object* v_r_595_; 
v_res_594_ = lean_inductive_type_has_large_elim(v_v_593_);
v_r_595_ = lean_box(v_res_594_);
return v_r_595_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule_default___closed__0(void){
_start:
{
lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_596_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_597_ = lean_unsigned_to_nat(0u);
v___x_598_ = lean_box(0);
v___x_599_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_599_, 0, v___x_598_);
lean_ctor_set(v___x_599_, 1, v___x_597_);
lean_ctor_set(v___x_599_, 2, v___x_596_);
return v___x_599_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule_default(void){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = lean_obj_once(&l_Lean_instInhabitedRecursorRule_default___closed__0, &l_Lean_instInhabitedRecursorRule_default___closed__0_once, _init_l_Lean_instInhabitedRecursorRule_default___closed__0);
return v___x_600_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule(void){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l_Lean_instInhabitedRecursorRule_default;
return v___x_601_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorRule_beq(lean_object* v_x_602_, lean_object* v_x_603_){
_start:
{
lean_object* v_ctor_604_; lean_object* v_nfields_605_; lean_object* v_rhs_606_; lean_object* v_ctor_607_; lean_object* v_nfields_608_; lean_object* v_rhs_609_; uint8_t v___x_610_; 
v_ctor_604_ = lean_ctor_get(v_x_602_, 0);
v_nfields_605_ = lean_ctor_get(v_x_602_, 1);
v_rhs_606_ = lean_ctor_get(v_x_602_, 2);
v_ctor_607_ = lean_ctor_get(v_x_603_, 0);
v_nfields_608_ = lean_ctor_get(v_x_603_, 1);
v_rhs_609_ = lean_ctor_get(v_x_603_, 2);
v___x_610_ = lean_name_eq(v_ctor_604_, v_ctor_607_);
if (v___x_610_ == 0)
{
return v___x_610_;
}
else
{
uint8_t v___x_611_; 
v___x_611_ = lean_nat_dec_eq(v_nfields_605_, v_nfields_608_);
if (v___x_611_ == 0)
{
return v___x_611_;
}
else
{
uint8_t v___x_612_; 
v___x_612_ = lean_expr_eqv(v_rhs_606_, v_rhs_609_);
return v___x_612_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorRule_beq___boxed(lean_object* v_x_613_, lean_object* v_x_614_){
_start:
{
uint8_t v_res_615_; lean_object* v_r_616_; 
v_res_615_ = l_Lean_instBEqRecursorRule_beq(v_x_613_, v_x_614_);
lean_dec_ref(v_x_614_);
lean_dec_ref(v_x_613_);
v_r_616_ = lean_box(v_res_615_);
return v_r_616_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveTypeModel_default___closed__0(void){
_start:
{
lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; 
v___x_619_ = lean_box(0);
v___x_620_ = lean_box(0);
v___x_621_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_622_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_622_, 0, v___x_621_);
lean_ctor_set(v___x_622_, 1, v___x_620_);
lean_ctor_set(v___x_622_, 2, v___x_620_);
lean_ctor_set(v___x_622_, 3, v___x_620_);
lean_ctor_set(v___x_622_, 4, v___x_619_);
return v___x_622_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveTypeModel_default(void){
_start:
{
lean_object* v___x_623_; 
v___x_623_ = lean_obj_once(&l_Lean_instInhabitedInductiveTypeModel_default___closed__0, &l_Lean_instInhabitedInductiveTypeModel_default___closed__0_once, _init_l_Lean_instInhabitedInductiveTypeModel_default___closed__0);
return v___x_623_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveTypeModel(void){
_start:
{
lean_object* v___x_624_; 
v___x_624_ = l_Lean_instInhabitedInductiveTypeModel_default;
return v___x_624_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1(lean_object* v_x_625_, lean_object* v_x_626_){
_start:
{
if (lean_obj_tag(v_x_625_) == 0)
{
if (lean_obj_tag(v_x_626_) == 0)
{
uint8_t v___x_627_; 
v___x_627_ = 1;
return v___x_627_;
}
else
{
uint8_t v___x_628_; 
v___x_628_ = 0;
return v___x_628_;
}
}
else
{
if (lean_obj_tag(v_x_626_) == 0)
{
uint8_t v___x_629_; 
v___x_629_ = 0;
return v___x_629_;
}
else
{
lean_object* v_val_630_; lean_object* v_val_631_; uint8_t v___x_632_; 
v_val_630_ = lean_ctor_get(v_x_625_, 0);
v_val_631_ = lean_ctor_get(v_x_626_, 0);
v___x_632_ = lean_expr_eqv(v_val_630_, v_val_631_);
return v___x_632_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1___boxed(lean_object* v_x_633_, lean_object* v_x_634_){
_start:
{
uint8_t v_res_635_; lean_object* v_r_636_; 
v_res_635_ = l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1(v_x_633_, v_x_634_);
lean_dec(v_x_634_);
lean_dec(v_x_633_);
v_r_636_ = lean_box(v_res_635_);
return v_r_636_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(lean_object* v_x_637_, lean_object* v_x_638_){
_start:
{
if (lean_obj_tag(v_x_637_) == 0)
{
if (lean_obj_tag(v_x_638_) == 0)
{
uint8_t v___x_639_; 
v___x_639_ = 1;
return v___x_639_;
}
else
{
uint8_t v___x_640_; 
v___x_640_ = 0;
return v___x_640_;
}
}
else
{
if (lean_obj_tag(v_x_638_) == 0)
{
uint8_t v___x_641_; 
v___x_641_ = 0;
return v___x_641_;
}
else
{
lean_object* v_head_642_; lean_object* v_tail_643_; lean_object* v_head_644_; lean_object* v_tail_645_; uint8_t v___x_646_; 
v_head_642_ = lean_ctor_get(v_x_637_, 0);
v_tail_643_ = lean_ctor_get(v_x_637_, 1);
v_head_644_ = lean_ctor_get(v_x_638_, 0);
v_tail_645_ = lean_ctor_get(v_x_638_, 1);
v___x_646_ = lean_expr_eqv(v_head_642_, v_head_644_);
if (v___x_646_ == 0)
{
return v___x_646_;
}
else
{
v_x_637_ = v_tail_643_;
v_x_638_ = v_tail_645_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0___boxed(lean_object* v_x_648_, lean_object* v_x_649_){
_start:
{
uint8_t v_res_650_; lean_object* v_r_651_; 
v_res_650_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_x_648_, v_x_649_);
lean_dec(v_x_649_);
lean_dec(v_x_648_);
v_r_651_ = lean_box(v_res_650_);
return v_r_651_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveTypeModel_beq(lean_object* v_x_652_, lean_object* v_x_653_){
_start:
{
lean_object* v_type_654_; lean_object* v_ctors_655_; lean_object* v_projs_656_; lean_object* v_projEqs_657_; lean_object* v_eta_x3f_658_; lean_object* v_type_659_; lean_object* v_ctors_660_; lean_object* v_projs_661_; lean_object* v_projEqs_662_; lean_object* v_eta_x3f_663_; uint8_t v___x_664_; 
v_type_654_ = lean_ctor_get(v_x_652_, 0);
v_ctors_655_ = lean_ctor_get(v_x_652_, 1);
v_projs_656_ = lean_ctor_get(v_x_652_, 2);
v_projEqs_657_ = lean_ctor_get(v_x_652_, 3);
v_eta_x3f_658_ = lean_ctor_get(v_x_652_, 4);
v_type_659_ = lean_ctor_get(v_x_653_, 0);
v_ctors_660_ = lean_ctor_get(v_x_653_, 1);
v_projs_661_ = lean_ctor_get(v_x_653_, 2);
v_projEqs_662_ = lean_ctor_get(v_x_653_, 3);
v_eta_x3f_663_ = lean_ctor_get(v_x_653_, 4);
v___x_664_ = lean_expr_eqv(v_type_654_, v_type_659_);
if (v___x_664_ == 0)
{
return v___x_664_;
}
else
{
uint8_t v___x_665_; 
v___x_665_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_ctors_655_, v_ctors_660_);
if (v___x_665_ == 0)
{
return v___x_665_;
}
else
{
uint8_t v___x_666_; 
v___x_666_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_projs_656_, v_projs_661_);
if (v___x_666_ == 0)
{
return v___x_666_;
}
else
{
uint8_t v___x_667_; 
v___x_667_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_projEqs_657_, v_projEqs_662_);
if (v___x_667_ == 0)
{
return v___x_667_;
}
else
{
uint8_t v___x_668_; 
v___x_668_ = l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1(v_eta_x3f_658_, v_eta_x3f_663_);
return v___x_668_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveTypeModel_beq___boxed(lean_object* v_x_669_, lean_object* v_x_670_){
_start:
{
uint8_t v_res_671_; lean_object* v_r_672_; 
v_res_671_ = l_Lean_instBEqInductiveTypeModel_beq(v_x_669_, v_x_670_);
lean_dec_ref(v_x_670_);
lean_dec_ref(v_x_669_);
v_r_672_ = lean_box(v_res_671_);
return v_r_672_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorModel_default___closed__0(void){
_start:
{
lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; 
v___x_675_ = lean_box(0);
v___x_676_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_677_, 0, v___x_676_);
lean_ctor_set(v___x_677_, 1, v___x_675_);
return v___x_677_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorModel_default(void){
_start:
{
lean_object* v___x_678_; 
v___x_678_ = lean_obj_once(&l_Lean_instInhabitedRecursorModel_default___closed__0, &l_Lean_instInhabitedRecursorModel_default___closed__0_once, _init_l_Lean_instInhabitedRecursorModel_default___closed__0);
return v___x_678_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorModel(void){
_start:
{
lean_object* v___x_679_; 
v___x_679_ = l_Lean_instInhabitedRecursorModel_default;
return v___x_679_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorModel_beq(lean_object* v_x_680_, lean_object* v_x_681_){
_start:
{
lean_object* v_value_682_; lean_object* v_rules_683_; lean_object* v_value_684_; lean_object* v_rules_685_; uint8_t v___x_686_; 
v_value_682_ = lean_ctor_get(v_x_680_, 0);
v_rules_683_ = lean_ctor_get(v_x_680_, 1);
v_value_684_ = lean_ctor_get(v_x_681_, 0);
v_rules_685_ = lean_ctor_get(v_x_681_, 1);
v___x_686_ = lean_expr_eqv(v_value_682_, v_value_684_);
if (v___x_686_ == 0)
{
return v___x_686_;
}
else
{
uint8_t v___x_687_; 
v___x_687_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_rules_683_, v_rules_685_);
return v___x_687_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorModel_beq___boxed(lean_object* v_x_688_, lean_object* v_x_689_){
_start:
{
uint8_t v_res_690_; lean_object* v_r_691_; 
v_res_690_ = l_Lean_instBEqRecursorModel_beq(v_x_688_, v_x_689_);
lean_dec_ref(v_x_689_);
lean_dec_ref(v_x_688_);
v_r_691_ = lean_box(v_res_690_);
return v_r_691_;
}
}
static lean_object* _init_l_Lean_instInhabitedModeledRecursor_default___closed__0(void){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_694_ = lean_box(0);
v___x_695_ = lean_unsigned_to_nat(0u);
v___x_696_ = l_Lean_instInhabitedConstantVal_default;
v___x_697_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_697_, 0, v___x_696_);
lean_ctor_set(v___x_697_, 1, v___x_695_);
lean_ctor_set(v___x_697_, 2, v___x_695_);
lean_ctor_set(v___x_697_, 3, v___x_695_);
lean_ctor_set(v___x_697_, 4, v___x_694_);
return v___x_697_;
}
}
static lean_object* _init_l_Lean_instInhabitedModeledRecursor_default(void){
_start:
{
lean_object* v___x_698_; 
v___x_698_ = lean_obj_once(&l_Lean_instInhabitedModeledRecursor_default___closed__0, &l_Lean_instInhabitedModeledRecursor_default___closed__0_once, _init_l_Lean_instInhabitedModeledRecursor_default___closed__0);
return v___x_698_;
}
}
static lean_object* _init_l_Lean_instInhabitedModeledRecursor(void){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = l_Lean_instInhabitedModeledRecursor_default;
return v___x_699_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(lean_object* v_x_700_, lean_object* v_x_701_){
_start:
{
if (lean_obj_tag(v_x_700_) == 0)
{
if (lean_obj_tag(v_x_701_) == 0)
{
uint8_t v___x_702_; 
v___x_702_ = 1;
return v___x_702_;
}
else
{
uint8_t v___x_703_; 
v___x_703_ = 0;
return v___x_703_;
}
}
else
{
if (lean_obj_tag(v_x_701_) == 0)
{
uint8_t v___x_704_; 
v___x_704_ = 0;
return v___x_704_;
}
else
{
lean_object* v_head_705_; lean_object* v_tail_706_; lean_object* v_head_707_; lean_object* v_tail_708_; uint8_t v___x_709_; 
v_head_705_ = lean_ctor_get(v_x_700_, 0);
v_tail_706_ = lean_ctor_get(v_x_700_, 1);
v_head_707_ = lean_ctor_get(v_x_701_, 0);
v_tail_708_ = lean_ctor_get(v_x_701_, 1);
v___x_709_ = l_Lean_instBEqRecursorRule_beq(v_head_705_, v_head_707_);
if (v___x_709_ == 0)
{
return v___x_709_;
}
else
{
v_x_700_ = v_tail_706_;
v_x_701_ = v_tail_708_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0___boxed(lean_object* v_x_711_, lean_object* v_x_712_){
_start:
{
uint8_t v_res_713_; lean_object* v_r_714_; 
v_res_713_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_x_711_, v_x_712_);
lean_dec(v_x_712_);
lean_dec(v_x_711_);
v_r_714_ = lean_box(v_res_713_);
return v_r_714_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqModeledRecursor_beq(lean_object* v_x_715_, lean_object* v_x_716_){
_start:
{
lean_object* v_toConstantVal_717_; lean_object* v_numIndices_718_; lean_object* v_numMotives_719_; lean_object* v_numMinors_720_; lean_object* v_rules_721_; lean_object* v_toConstantVal_722_; lean_object* v_numIndices_723_; lean_object* v_numMotives_724_; lean_object* v_numMinors_725_; lean_object* v_rules_726_; uint8_t v___x_727_; 
v_toConstantVal_717_ = lean_ctor_get(v_x_715_, 0);
v_numIndices_718_ = lean_ctor_get(v_x_715_, 1);
v_numMotives_719_ = lean_ctor_get(v_x_715_, 2);
v_numMinors_720_ = lean_ctor_get(v_x_715_, 3);
v_rules_721_ = lean_ctor_get(v_x_715_, 4);
v_toConstantVal_722_ = lean_ctor_get(v_x_716_, 0);
v_numIndices_723_ = lean_ctor_get(v_x_716_, 1);
v_numMotives_724_ = lean_ctor_get(v_x_716_, 2);
v_numMinors_725_ = lean_ctor_get(v_x_716_, 3);
v_rules_726_ = lean_ctor_get(v_x_716_, 4);
v___x_727_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_717_, v_toConstantVal_722_);
if (v___x_727_ == 0)
{
return v___x_727_;
}
else
{
uint8_t v___x_728_; 
v___x_728_ = lean_nat_dec_eq(v_numIndices_718_, v_numIndices_723_);
if (v___x_728_ == 0)
{
return v___x_728_;
}
else
{
uint8_t v___x_729_; 
v___x_729_ = lean_nat_dec_eq(v_numMotives_719_, v_numMotives_724_);
if (v___x_729_ == 0)
{
return v___x_729_;
}
else
{
uint8_t v___x_730_; 
v___x_730_ = lean_nat_dec_eq(v_numMinors_720_, v_numMinors_725_);
if (v___x_730_ == 0)
{
return v___x_730_;
}
else
{
uint8_t v___x_731_; 
v___x_731_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_rules_721_, v_rules_726_);
return v___x_731_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqModeledRecursor_beq___boxed(lean_object* v_x_732_, lean_object* v_x_733_){
_start:
{
uint8_t v_res_734_; lean_object* v_r_735_; 
v_res_734_ = l_Lean_instBEqModeledRecursor_beq(v_x_732_, v_x_733_);
lean_dec_ref(v_x_733_);
lean_dec_ref(v_x_732_);
v_r_735_ = lean_box(v_res_734_);
return v_r_735_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(lean_object* v_x_744_, lean_object* v_x_745_){
_start:
{
if (lean_obj_tag(v_x_744_) == 0)
{
if (lean_obj_tag(v_x_745_) == 0)
{
uint8_t v___x_746_; 
v___x_746_ = 1;
return v___x_746_;
}
else
{
uint8_t v___x_747_; 
v___x_747_ = 0;
return v___x_747_;
}
}
else
{
if (lean_obj_tag(v_x_745_) == 0)
{
uint8_t v___x_748_; 
v___x_748_ = 0;
return v___x_748_;
}
else
{
lean_object* v_head_749_; lean_object* v_tail_750_; lean_object* v_head_751_; lean_object* v_tail_752_; uint8_t v___x_753_; 
v_head_749_ = lean_ctor_get(v_x_744_, 0);
v_tail_750_ = lean_ctor_get(v_x_744_, 1);
v_head_751_ = lean_ctor_get(v_x_745_, 0);
v_tail_752_ = lean_ctor_get(v_x_745_, 1);
v___x_753_ = l_Lean_instBEqInductiveTypeModel_beq(v_head_749_, v_head_751_);
if (v___x_753_ == 0)
{
return v___x_753_;
}
else
{
v_x_744_ = v_tail_750_;
v_x_745_ = v_tail_752_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2___boxed(lean_object* v_x_755_, lean_object* v_x_756_){
_start:
{
uint8_t v_res_757_; lean_object* v_r_758_; 
v_res_757_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(v_x_755_, v_x_756_);
lean_dec(v_x_756_);
lean_dec(v_x_755_);
v_r_758_ = lean_box(v_res_757_);
return v_r_758_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4(lean_object* v_x_759_, lean_object* v_x_760_){
_start:
{
if (lean_obj_tag(v_x_759_) == 0)
{
if (lean_obj_tag(v_x_760_) == 0)
{
uint8_t v___x_761_; 
v___x_761_ = 1;
return v___x_761_;
}
else
{
uint8_t v___x_762_; 
v___x_762_ = 0;
return v___x_762_;
}
}
else
{
if (lean_obj_tag(v_x_760_) == 0)
{
uint8_t v___x_763_; 
v___x_763_ = 0;
return v___x_763_;
}
else
{
lean_object* v_head_764_; lean_object* v_tail_765_; lean_object* v_head_766_; lean_object* v_tail_767_; uint8_t v___x_768_; 
v_head_764_ = lean_ctor_get(v_x_759_, 0);
v_tail_765_ = lean_ctor_get(v_x_759_, 1);
v_head_766_ = lean_ctor_get(v_x_760_, 0);
v_tail_767_ = lean_ctor_get(v_x_760_, 1);
v___x_768_ = l_Lean_instBEqConstantVal_beq(v_head_764_, v_head_766_);
if (v___x_768_ == 0)
{
return v___x_768_;
}
else
{
v_x_759_ = v_tail_765_;
v_x_760_ = v_tail_767_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4___boxed(lean_object* v_x_770_, lean_object* v_x_771_){
_start:
{
uint8_t v_res_772_; lean_object* v_r_773_; 
v_res_772_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4(v_x_770_, v_x_771_);
lean_dec(v_x_771_);
lean_dec(v_x_770_);
v_r_773_ = lean_box(v_res_772_);
return v_r_773_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(lean_object* v_x_774_, lean_object* v_x_775_){
_start:
{
if (lean_obj_tag(v_x_774_) == 0)
{
if (lean_obj_tag(v_x_775_) == 0)
{
uint8_t v___x_776_; 
v___x_776_ = 1;
return v___x_776_;
}
else
{
uint8_t v___x_777_; 
v___x_777_ = 0;
return v___x_777_;
}
}
else
{
if (lean_obj_tag(v_x_775_) == 0)
{
uint8_t v___x_778_; 
v___x_778_ = 0;
return v___x_778_;
}
else
{
lean_object* v_head_779_; lean_object* v_tail_780_; lean_object* v_head_781_; lean_object* v_tail_782_; uint8_t v___x_783_; 
v_head_779_ = lean_ctor_get(v_x_774_, 0);
v_tail_780_ = lean_ctor_get(v_x_774_, 1);
v_head_781_ = lean_ctor_get(v_x_775_, 0);
v_tail_782_ = lean_ctor_get(v_x_775_, 1);
v___x_783_ = l_Lean_instBEqRecursorModel_beq(v_head_779_, v_head_781_);
if (v___x_783_ == 0)
{
return v___x_783_;
}
else
{
v_x_774_ = v_tail_780_;
v_x_775_ = v_tail_782_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3___boxed(lean_object* v_x_785_, lean_object* v_x_786_){
_start:
{
uint8_t v_res_787_; lean_object* v_r_788_; 
v_res_787_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(v_x_785_, v_x_786_);
lean_dec(v_x_786_);
lean_dec(v_x_785_);
v_r_788_ = lean_box(v_res_787_);
return v_r_788_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(lean_object* v_x_789_, lean_object* v_x_790_){
_start:
{
if (lean_obj_tag(v_x_789_) == 0)
{
if (lean_obj_tag(v_x_790_) == 0)
{
uint8_t v___x_791_; 
v___x_791_ = 1;
return v___x_791_;
}
else
{
uint8_t v___x_792_; 
v___x_792_ = 0;
return v___x_792_;
}
}
else
{
if (lean_obj_tag(v_x_790_) == 0)
{
uint8_t v___x_793_; 
v___x_793_ = 0;
return v___x_793_;
}
else
{
lean_object* v_head_794_; lean_object* v_tail_795_; lean_object* v_head_796_; lean_object* v_tail_797_; uint8_t v___x_798_; 
v_head_794_ = lean_ctor_get(v_x_789_, 0);
v_tail_795_ = lean_ctor_get(v_x_789_, 1);
v_head_796_ = lean_ctor_get(v_x_790_, 0);
v_tail_797_ = lean_ctor_get(v_x_790_, 1);
v___x_798_ = l_Lean_instBEqModeledRecursor_beq(v_head_794_, v_head_796_);
if (v___x_798_ == 0)
{
return v___x_798_;
}
else
{
v_x_789_ = v_tail_795_;
v_x_790_ = v_tail_797_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1___boxed(lean_object* v_x_800_, lean_object* v_x_801_){
_start:
{
uint8_t v_res_802_; lean_object* v_r_803_; 
v_res_802_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(v_x_800_, v_x_801_);
lean_dec(v_x_801_);
lean_dec(v_x_800_);
v_r_803_ = lean_box(v_res_802_);
return v_r_803_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(lean_object* v_x_804_, lean_object* v_x_805_){
_start:
{
if (lean_obj_tag(v_x_804_) == 0)
{
if (lean_obj_tag(v_x_805_) == 0)
{
uint8_t v___x_806_; 
v___x_806_ = 1;
return v___x_806_;
}
else
{
uint8_t v___x_807_; 
v___x_807_ = 0;
return v___x_807_;
}
}
else
{
if (lean_obj_tag(v_x_805_) == 0)
{
uint8_t v___x_808_; 
v___x_808_ = 0;
return v___x_808_;
}
else
{
lean_object* v_head_809_; lean_object* v_tail_810_; lean_object* v_head_811_; lean_object* v_tail_812_; uint8_t v___x_813_; 
v_head_809_ = lean_ctor_get(v_x_804_, 0);
v_tail_810_ = lean_ctor_get(v_x_804_, 1);
v_head_811_ = lean_ctor_get(v_x_805_, 0);
v_tail_812_ = lean_ctor_get(v_x_805_, 1);
v___x_813_ = l_Lean_instBEqInductiveType_beq(v_head_809_, v_head_811_);
if (v___x_813_ == 0)
{
return v___x_813_;
}
else
{
v_x_804_ = v_tail_810_;
v_x_805_ = v_tail_812_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0___boxed(lean_object* v_x_815_, lean_object* v_x_816_){
_start:
{
uint8_t v_res_817_; lean_object* v_r_818_; 
v_res_817_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_x_815_, v_x_816_);
lean_dec(v_x_816_);
lean_dec(v_x_815_);
v_r_818_ = lean_box(v_res_817_);
return v_r_818_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqModeledInductiveDecl_beq(lean_object* v_x_819_, lean_object* v_x_820_){
_start:
{
lean_object* v_levelParams_821_; lean_object* v_numParams_822_; lean_object* v_types_823_; lean_object* v_recursors_824_; lean_object* v_numNested_825_; lean_object* v_typeModels_826_; lean_object* v_recursorModels_827_; lean_object* v_facts_828_; lean_object* v_factModels_829_; uint8_t v_isUnsafe_830_; lean_object* v_levelParams_831_; lean_object* v_numParams_832_; lean_object* v_types_833_; lean_object* v_recursors_834_; lean_object* v_numNested_835_; lean_object* v_typeModels_836_; lean_object* v_recursorModels_837_; lean_object* v_facts_838_; lean_object* v_factModels_839_; uint8_t v_isUnsafe_840_; uint8_t v___x_841_; 
v_levelParams_821_ = lean_ctor_get(v_x_819_, 0);
v_numParams_822_ = lean_ctor_get(v_x_819_, 1);
v_types_823_ = lean_ctor_get(v_x_819_, 2);
v_recursors_824_ = lean_ctor_get(v_x_819_, 3);
v_numNested_825_ = lean_ctor_get(v_x_819_, 4);
v_typeModels_826_ = lean_ctor_get(v_x_819_, 5);
v_recursorModels_827_ = lean_ctor_get(v_x_819_, 6);
v_facts_828_ = lean_ctor_get(v_x_819_, 7);
v_factModels_829_ = lean_ctor_get(v_x_819_, 8);
v_isUnsafe_830_ = lean_ctor_get_uint8(v_x_819_, sizeof(void*)*9);
v_levelParams_831_ = lean_ctor_get(v_x_820_, 0);
v_numParams_832_ = lean_ctor_get(v_x_820_, 1);
v_types_833_ = lean_ctor_get(v_x_820_, 2);
v_recursors_834_ = lean_ctor_get(v_x_820_, 3);
v_numNested_835_ = lean_ctor_get(v_x_820_, 4);
v_typeModels_836_ = lean_ctor_get(v_x_820_, 5);
v_recursorModels_837_ = lean_ctor_get(v_x_820_, 6);
v_facts_838_ = lean_ctor_get(v_x_820_, 7);
v_factModels_839_ = lean_ctor_get(v_x_820_, 8);
v_isUnsafe_840_ = lean_ctor_get_uint8(v_x_820_, sizeof(void*)*9);
v___x_841_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_levelParams_821_, v_levelParams_831_);
if (v___x_841_ == 0)
{
return v___x_841_;
}
else
{
uint8_t v___x_842_; 
v___x_842_ = lean_nat_dec_eq(v_numParams_822_, v_numParams_832_);
if (v___x_842_ == 0)
{
return v___x_842_;
}
else
{
uint8_t v___x_843_; 
v___x_843_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_types_823_, v_types_833_);
if (v___x_843_ == 0)
{
return v___x_843_;
}
else
{
uint8_t v___x_844_; 
v___x_844_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(v_recursors_824_, v_recursors_834_);
if (v___x_844_ == 0)
{
return v___x_844_;
}
else
{
uint8_t v___x_845_; 
v___x_845_ = lean_nat_dec_eq(v_numNested_825_, v_numNested_835_);
if (v___x_845_ == 0)
{
return v___x_845_;
}
else
{
uint8_t v___x_846_; 
v___x_846_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(v_typeModels_826_, v_typeModels_836_);
if (v___x_846_ == 0)
{
return v___x_846_;
}
else
{
uint8_t v___x_847_; 
v___x_847_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(v_recursorModels_827_, v_recursorModels_837_);
if (v___x_847_ == 0)
{
return v___x_847_;
}
else
{
uint8_t v___x_848_; 
v___x_848_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4(v_facts_828_, v_facts_838_);
if (v___x_848_ == 0)
{
return v___x_848_;
}
else
{
uint8_t v___x_849_; 
v___x_849_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_factModels_829_, v_factModels_839_);
if (v___x_849_ == 0)
{
return v___x_849_;
}
else
{
if (v_isUnsafe_840_ == 0)
{
if (v_isUnsafe_830_ == 0)
{
return v___x_849_;
}
else
{
return v_isUnsafe_840_;
}
}
else
{
return v_isUnsafe_830_;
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
LEAN_EXPORT lean_object* l_Lean_instBEqModeledInductiveDecl_beq___boxed(lean_object* v_x_850_, lean_object* v_x_851_){
_start:
{
uint8_t v_res_852_; lean_object* v_r_853_; 
v_res_852_ = l_Lean_instBEqModeledInductiveDecl_beq(v_x_850_, v_x_851_);
lean_dec_ref(v_x_851_);
lean_dec_ref(v_x_850_);
v_r_853_ = lean_box(v_res_852_);
return v_r_853_;
}
}
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_unsafe(lean_object* v_d_856_){
_start:
{
uint8_t v_isUnsafe_857_; 
v_isUnsafe_857_ = lean_ctor_get_uint8(v_d_856_, sizeof(void*)*9);
lean_dec_ref(v_d_856_);
return v_isUnsafe_857_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isUnsafeEx___boxed(lean_object* v_d_858_){
_start:
{
uint8_t v_res_859_; lean_object* v_r_860_; 
v_res_859_ = lean_modeled_inductive_decl_is_unsafe(v_d_858_);
v_r_860_ = lean_box(v_res_859_);
return v_r_860_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkModeledInductiveModelName(lean_object* v_first_864_){
_start:
{
lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_865_ = ((lean_object*)(l_Lean_mkModeledInductiveModelName___closed__1));
v___x_866_ = l_Lean_Name_appendCore(v___x_865_, v_first_864_);
return v___x_866_;
}
}
LEAN_EXPORT uint8_t l_Lean_isModeledFact___redArg(lean_object* v_find_x3f_867_, lean_object* v_c_868_){
_start:
{
lean_object* v___x_869_; lean_object* v___x_870_; 
v___x_869_ = l_Lean_mkModeledInductiveModelName(v_c_868_);
v___x_870_ = lean_apply_1(v_find_x3f_867_, v___x_869_);
if (lean_obj_tag(v___x_870_) == 0)
{
uint8_t v___x_871_; 
v___x_871_ = 0;
return v___x_871_;
}
else
{
uint8_t v___x_872_; 
lean_dec_ref_known(v___x_870_, 1);
v___x_872_ = 1;
return v___x_872_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isModeledFact___redArg___boxed(lean_object* v_find_x3f_873_, lean_object* v_c_874_){
_start:
{
uint8_t v_res_875_; lean_object* v_r_876_; 
v_res_875_ = l_Lean_isModeledFact___redArg(v_find_x3f_873_, v_c_874_);
v_r_876_ = lean_box(v_res_875_);
return v_r_876_;
}
}
LEAN_EXPORT uint8_t l_Lean_isModeledFact(lean_object* v_ConstantInfo_877_, lean_object* v_find_x3f_878_, lean_object* v_c_879_){
_start:
{
uint8_t v___x_880_; 
v___x_880_ = l_Lean_isModeledFact___redArg(v_find_x3f_878_, v_c_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_isModeledFact___boxed(lean_object* v_ConstantInfo_881_, lean_object* v_find_x3f_882_, lean_object* v_c_883_){
_start:
{
uint8_t v_res_884_; lean_object* v_r_885_; 
v_res_884_ = l_Lean_isModeledFact(v_ConstantInfo_881_, v_find_x3f_882_, v_c_883_);
v_r_885_ = lean_box(v_res_884_);
return v_r_885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl(lean_object* v_x_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = lean_obj_tag_nat(v_x_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl___boxed(lean_object* v_x_888_){
_start:
{
lean_object* v_res_889_; 
v_res_889_ = l_Lean_Declaration_ctorIdx___impl(v_x_888_);
lean_dec(v_x_888_);
return v_res_889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___redArg(lean_object* v_t_890_, lean_object* v_k_891_){
_start:
{
switch(lean_obj_tag(v_t_890_))
{
case 4:
{
return v_k_891_;
}
case 5:
{
lean_object* v_defns_892_; lean_object* v___x_893_; 
v_defns_892_ = lean_ctor_get(v_t_890_, 0);
lean_inc(v_defns_892_);
lean_dec_ref_known(v_t_890_, 1);
v___x_893_ = lean_apply_1(v_k_891_, v_defns_892_);
return v___x_893_;
}
case 6:
{
lean_object* v_lparams_894_; lean_object* v_nparams_895_; lean_object* v_types_896_; uint8_t v_isUnsafe_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
v_lparams_894_ = lean_ctor_get(v_t_890_, 0);
lean_inc(v_lparams_894_);
v_nparams_895_ = lean_ctor_get(v_t_890_, 1);
lean_inc(v_nparams_895_);
v_types_896_ = lean_ctor_get(v_t_890_, 2);
lean_inc(v_types_896_);
v_isUnsafe_897_ = lean_ctor_get_uint8(v_t_890_, sizeof(void*)*3);
lean_dec_ref_known(v_t_890_, 3);
v___x_898_ = lean_box(v_isUnsafe_897_);
v___x_899_ = lean_apply_4(v_k_891_, v_lparams_894_, v_nparams_895_, v_types_896_, v___x_898_);
return v___x_899_;
}
default: 
{
lean_object* v_val_900_; lean_object* v___x_901_; 
v_val_900_ = lean_ctor_get(v_t_890_, 0);
lean_inc_ref(v_val_900_);
lean_dec(v_t_890_);
v___x_901_ = lean_apply_1(v_k_891_, v_val_900_);
return v___x_901_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim(lean_object* v_motive_902_, lean_object* v_ctorIdx_903_, lean_object* v_t_904_, lean_object* v_h_905_, lean_object* v_k_906_){
_start:
{
lean_object* v___x_907_; 
v___x_907_ = l_Lean_Declaration_ctorElim___redArg(v_t_904_, v_k_906_);
return v___x_907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___boxed(lean_object* v_motive_908_, lean_object* v_ctorIdx_909_, lean_object* v_t_910_, lean_object* v_h_911_, lean_object* v_k_912_){
_start:
{
lean_object* v_res_913_; 
v_res_913_ = l_Lean_Declaration_ctorElim(v_motive_908_, v_ctorIdx_909_, v_t_910_, v_h_911_, v_k_912_);
lean_dec(v_ctorIdx_909_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim___redArg(lean_object* v_t_914_, lean_object* v_axiomDecl_915_){
_start:
{
lean_object* v___x_916_; 
v___x_916_ = l_Lean_Declaration_ctorElim___redArg(v_t_914_, v_axiomDecl_915_);
return v___x_916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim(lean_object* v_motive_917_, lean_object* v_t_918_, lean_object* v_h_919_, lean_object* v_axiomDecl_920_){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = l_Lean_Declaration_ctorElim___redArg(v_t_918_, v_axiomDecl_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim___redArg(lean_object* v_t_922_, lean_object* v_defnDecl_923_){
_start:
{
lean_object* v___x_924_; 
v___x_924_ = l_Lean_Declaration_ctorElim___redArg(v_t_922_, v_defnDecl_923_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim(lean_object* v_motive_925_, lean_object* v_t_926_, lean_object* v_h_927_, lean_object* v_defnDecl_928_){
_start:
{
lean_object* v___x_929_; 
v___x_929_ = l_Lean_Declaration_ctorElim___redArg(v_t_926_, v_defnDecl_928_);
return v___x_929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim___redArg(lean_object* v_t_930_, lean_object* v_thmDecl_931_){
_start:
{
lean_object* v___x_932_; 
v___x_932_ = l_Lean_Declaration_ctorElim___redArg(v_t_930_, v_thmDecl_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim(lean_object* v_motive_933_, lean_object* v_t_934_, lean_object* v_h_935_, lean_object* v_thmDecl_936_){
_start:
{
lean_object* v___x_937_; 
v___x_937_ = l_Lean_Declaration_ctorElim___redArg(v_t_934_, v_thmDecl_936_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim___redArg(lean_object* v_t_938_, lean_object* v_opaqueDecl_939_){
_start:
{
lean_object* v___x_940_; 
v___x_940_ = l_Lean_Declaration_ctorElim___redArg(v_t_938_, v_opaqueDecl_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim(lean_object* v_motive_941_, lean_object* v_t_942_, lean_object* v_h_943_, lean_object* v_opaqueDecl_944_){
_start:
{
lean_object* v___x_945_; 
v___x_945_ = l_Lean_Declaration_ctorElim___redArg(v_t_942_, v_opaqueDecl_944_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim___redArg(lean_object* v_t_946_, lean_object* v_quotDecl_947_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = l_Lean_Declaration_ctorElim___redArg(v_t_946_, v_quotDecl_947_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim(lean_object* v_motive_949_, lean_object* v_t_950_, lean_object* v_h_951_, lean_object* v_quotDecl_952_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = l_Lean_Declaration_ctorElim___redArg(v_t_950_, v_quotDecl_952_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim___redArg(lean_object* v_t_954_, lean_object* v_mutualDefnDecl_955_){
_start:
{
lean_object* v___x_956_; 
v___x_956_ = l_Lean_Declaration_ctorElim___redArg(v_t_954_, v_mutualDefnDecl_955_);
return v___x_956_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim(lean_object* v_motive_957_, lean_object* v_t_958_, lean_object* v_h_959_, lean_object* v_mutualDefnDecl_960_){
_start:
{
lean_object* v___x_961_; 
v___x_961_ = l_Lean_Declaration_ctorElim___redArg(v_t_958_, v_mutualDefnDecl_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim___redArg(lean_object* v_t_962_, lean_object* v_inductDecl_963_){
_start:
{
lean_object* v___x_964_; 
v___x_964_ = l_Lean_Declaration_ctorElim___redArg(v_t_962_, v_inductDecl_963_);
return v___x_964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim(lean_object* v_motive_965_, lean_object* v_t_966_, lean_object* v_h_967_, lean_object* v_inductDecl_968_){
_start:
{
lean_object* v___x_969_; 
v___x_969_ = l_Lean_Declaration_ctorElim___redArg(v_t_966_, v_inductDecl_968_);
return v___x_969_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim___redArg(lean_object* v_t_970_, lean_object* v_modeledInductDecl_971_){
_start:
{
lean_object* v___x_972_; 
v___x_972_ = l_Lean_Declaration_ctorElim___redArg(v_t_970_, v_modeledInductDecl_971_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim(lean_object* v_motive_973_, lean_object* v_t_974_, lean_object* v_h_975_, lean_object* v_modeledInductDecl_976_){
_start:
{
lean_object* v___x_977_; 
v___x_977_ = l_Lean_Declaration_ctorElim___redArg(v_t_974_, v_modeledInductDecl_976_);
return v___x_977_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default___closed__0(void){
_start:
{
lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_978_ = l_Lean_instInhabitedAxiomVal_default;
v___x_979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_979_, 0, v___x_978_);
return v___x_979_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default(void){
_start:
{
lean_object* v___x_980_; 
v___x_980_ = lean_obj_once(&l_Lean_instInhabitedDeclaration_default___closed__0, &l_Lean_instInhabitedDeclaration_default___closed__0_once, _init_l_Lean_instInhabitedDeclaration_default___closed__0);
return v___x_980_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration(void){
_start:
{
lean_object* v___x_981_; 
v___x_981_ = l_Lean_instInhabitedDeclaration_default;
return v___x_981_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(lean_object* v_x_982_, lean_object* v_x_983_){
_start:
{
if (lean_obj_tag(v_x_982_) == 0)
{
if (lean_obj_tag(v_x_983_) == 0)
{
uint8_t v___x_984_; 
v___x_984_ = 1;
return v___x_984_;
}
else
{
uint8_t v___x_985_; 
v___x_985_ = 0;
return v___x_985_;
}
}
else
{
if (lean_obj_tag(v_x_983_) == 0)
{
uint8_t v___x_986_; 
v___x_986_ = 0;
return v___x_986_;
}
else
{
lean_object* v_head_987_; lean_object* v_tail_988_; lean_object* v_head_989_; lean_object* v_tail_990_; uint8_t v___x_991_; 
v_head_987_ = lean_ctor_get(v_x_982_, 0);
v_tail_988_ = lean_ctor_get(v_x_982_, 1);
v_head_989_ = lean_ctor_get(v_x_983_, 0);
v_tail_990_ = lean_ctor_get(v_x_983_, 1);
v___x_991_ = l_Lean_instBEqDefinitionVal_beq(v_head_987_, v_head_989_);
if (v___x_991_ == 0)
{
return v___x_991_;
}
else
{
v_x_982_ = v_tail_988_;
v_x_983_ = v_tail_990_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0___boxed(lean_object* v_x_993_, lean_object* v_x_994_){
_start:
{
uint8_t v_res_995_; lean_object* v_r_996_; 
v_res_995_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_x_993_, v_x_994_);
lean_dec(v_x_994_);
lean_dec(v_x_993_);
v_r_996_ = lean_box(v_res_995_);
return v_r_996_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDeclaration_beq(lean_object* v_x_997_, lean_object* v_x_998_){
_start:
{
switch(lean_obj_tag(v_x_997_))
{
case 0:
{
if (lean_obj_tag(v_x_998_) == 0)
{
lean_object* v_val_999_; lean_object* v_val_1000_; uint8_t v___x_1001_; 
v_val_999_ = lean_ctor_get(v_x_997_, 0);
v_val_1000_ = lean_ctor_get(v_x_998_, 0);
v___x_1001_ = l_Lean_instBEqAxiomVal_beq(v_val_999_, v_val_1000_);
return v___x_1001_;
}
else
{
uint8_t v___x_1002_; 
v___x_1002_ = 0;
return v___x_1002_;
}
}
case 1:
{
if (lean_obj_tag(v_x_998_) == 1)
{
lean_object* v_val_1003_; lean_object* v_val_1004_; uint8_t v___x_1005_; 
v_val_1003_ = lean_ctor_get(v_x_997_, 0);
v_val_1004_ = lean_ctor_get(v_x_998_, 0);
v___x_1005_ = l_Lean_instBEqDefinitionVal_beq(v_val_1003_, v_val_1004_);
return v___x_1005_;
}
else
{
uint8_t v___x_1006_; 
v___x_1006_ = 0;
return v___x_1006_;
}
}
case 2:
{
if (lean_obj_tag(v_x_998_) == 2)
{
lean_object* v_val_1007_; lean_object* v_val_1008_; uint8_t v___x_1009_; 
v_val_1007_ = lean_ctor_get(v_x_997_, 0);
v_val_1008_ = lean_ctor_get(v_x_998_, 0);
v___x_1009_ = l_Lean_instBEqTheoremVal_beq(v_val_1007_, v_val_1008_);
return v___x_1009_;
}
else
{
uint8_t v___x_1010_; 
v___x_1010_ = 0;
return v___x_1010_;
}
}
case 3:
{
if (lean_obj_tag(v_x_998_) == 3)
{
lean_object* v_val_1011_; lean_object* v_val_1012_; uint8_t v___x_1013_; 
v_val_1011_ = lean_ctor_get(v_x_997_, 0);
v_val_1012_ = lean_ctor_get(v_x_998_, 0);
v___x_1013_ = l_Lean_instBEqOpaqueVal_beq(v_val_1011_, v_val_1012_);
return v___x_1013_;
}
else
{
uint8_t v___x_1014_; 
v___x_1014_ = 0;
return v___x_1014_;
}
}
case 4:
{
if (lean_obj_tag(v_x_998_) == 4)
{
uint8_t v___x_1015_; 
v___x_1015_ = 1;
return v___x_1015_;
}
else
{
uint8_t v___x_1016_; 
v___x_1016_ = 0;
return v___x_1016_;
}
}
case 5:
{
if (lean_obj_tag(v_x_998_) == 5)
{
lean_object* v_defns_1017_; lean_object* v_defns_1018_; uint8_t v___x_1019_; 
v_defns_1017_ = lean_ctor_get(v_x_997_, 0);
v_defns_1018_ = lean_ctor_get(v_x_998_, 0);
v___x_1019_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_defns_1017_, v_defns_1018_);
return v___x_1019_;
}
else
{
uint8_t v___x_1020_; 
v___x_1020_ = 0;
return v___x_1020_;
}
}
case 6:
{
if (lean_obj_tag(v_x_998_) == 6)
{
lean_object* v_lparams_1021_; lean_object* v_nparams_1022_; lean_object* v_types_1023_; uint8_t v_isUnsafe_1024_; lean_object* v_lparams_1025_; lean_object* v_nparams_1026_; lean_object* v_types_1027_; uint8_t v_isUnsafe_1028_; uint8_t v___x_1029_; 
v_lparams_1021_ = lean_ctor_get(v_x_997_, 0);
v_nparams_1022_ = lean_ctor_get(v_x_997_, 1);
v_types_1023_ = lean_ctor_get(v_x_997_, 2);
v_isUnsafe_1024_ = lean_ctor_get_uint8(v_x_997_, sizeof(void*)*3);
v_lparams_1025_ = lean_ctor_get(v_x_998_, 0);
v_nparams_1026_ = lean_ctor_get(v_x_998_, 1);
v_types_1027_ = lean_ctor_get(v_x_998_, 2);
v_isUnsafe_1028_ = lean_ctor_get_uint8(v_x_998_, sizeof(void*)*3);
v___x_1029_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_lparams_1021_, v_lparams_1025_);
if (v___x_1029_ == 0)
{
return v___x_1029_;
}
else
{
uint8_t v___x_1030_; 
v___x_1030_ = lean_nat_dec_eq(v_nparams_1022_, v_nparams_1026_);
if (v___x_1030_ == 0)
{
return v___x_1030_;
}
else
{
uint8_t v___x_1031_; 
v___x_1031_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_types_1023_, v_types_1027_);
if (v___x_1031_ == 0)
{
return v___x_1031_;
}
else
{
if (v_isUnsafe_1028_ == 0)
{
if (v_isUnsafe_1024_ == 0)
{
return v___x_1031_;
}
else
{
return v_isUnsafe_1028_;
}
}
else
{
return v_isUnsafe_1024_;
}
}
}
}
}
else
{
uint8_t v___x_1032_; 
v___x_1032_ = 0;
return v___x_1032_;
}
}
default: 
{
if (lean_obj_tag(v_x_998_) == 7)
{
lean_object* v_decl_1033_; lean_object* v_decl_1034_; uint8_t v___x_1035_; 
v_decl_1033_ = lean_ctor_get(v_x_997_, 0);
v_decl_1034_ = lean_ctor_get(v_x_998_, 0);
v___x_1035_ = l_Lean_instBEqModeledInductiveDecl_beq(v_decl_1033_, v_decl_1034_);
return v___x_1035_;
}
else
{
uint8_t v___x_1036_; 
v___x_1036_ = 0;
return v___x_1036_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDeclaration_beq___boxed(lean_object* v_x_1037_, lean_object* v_x_1038_){
_start:
{
uint8_t v_res_1039_; lean_object* v_r_1040_; 
v_res_1039_ = l_Lean_instBEqDeclaration_beq(v_x_1037_, v_x_1038_);
lean_dec(v_x_1038_);
lean_dec(v_x_1037_);
v_r_1040_ = lean_box(v_res_1039_);
return v_r_1040_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_decl(lean_object* v_lparams_1043_, lean_object* v_nparams_1044_, lean_object* v_types_1045_, uint8_t v_isUnsafe_1046_){
_start:
{
lean_object* v___x_1047_; 
v___x_1047_ = lean_alloc_ctor(6, 3, 1);
lean_ctor_set(v___x_1047_, 0, v_lparams_1043_);
lean_ctor_set(v___x_1047_, 1, v_nparams_1044_);
lean_ctor_set(v___x_1047_, 2, v_types_1045_);
lean_ctor_set_uint8(v___x_1047_, sizeof(void*)*3, v_isUnsafe_1046_);
return v___x_1047_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveDeclEs___boxed(lean_object* v_lparams_1048_, lean_object* v_nparams_1049_, lean_object* v_types_1050_, lean_object* v_isUnsafe_1051_){
_start:
{
uint8_t v_isUnsafe_boxed_1052_; lean_object* v_res_1053_; 
v_isUnsafe_boxed_1052_ = lean_unbox(v_isUnsafe_1051_);
v_res_1053_ = lean_mk_inductive_decl(v_lparams_1048_, v_nparams_1049_, v_types_1050_, v_isUnsafe_boxed_1052_);
return v_res_1053_;
}
}
LEAN_EXPORT uint8_t lean_is_unsafe_inductive_decl(lean_object* v_x_1054_){
_start:
{
if (lean_obj_tag(v_x_1054_) == 6)
{
uint8_t v_isUnsafe_1055_; 
v_isUnsafe_1055_ = lean_ctor_get_uint8(v_x_1054_, sizeof(void*)*3);
lean_dec_ref_known(v_x_1054_, 3);
return v_isUnsafe_1055_;
}
else
{
uint8_t v___x_1056_; 
lean_dec(v_x_1054_);
v___x_1056_ = 0;
return v___x_1056_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_isUnsafeInductiveDeclEx___boxed(lean_object* v_x_1057_){
_start:
{
uint8_t v_res_1058_; lean_object* v_r_1059_; 
v_res_1058_ = lean_is_unsafe_inductive_decl(v_x_1057_);
v_r_1059_ = lean_box(v_res_1058_);
return v_r_1059_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(lean_object* v_msg_1060_){
_start:
{
lean_object* v___x_1061_; lean_object* v___x_1062_; 
v___x_1061_ = l_Lean_instInhabitedDefinitionVal_default;
v___x_1062_ = lean_panic_fn_borrowed(v___x_1061_, v_msg_1060_);
return v___x_1062_;
}
}
static lean_object* _init_l_Lean_Declaration_definitionVal_x21___closed__3(void){
_start:
{
lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1066_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__2));
v___x_1067_ = lean_unsigned_to_nat(9u);
v___x_1068_ = lean_unsigned_to_nat(313u);
v___x_1069_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__1));
v___x_1070_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1071_ = l_mkPanicMessageWithDecl(v___x_1070_, v___x_1069_, v___x_1068_, v___x_1067_, v___x_1066_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21(lean_object* v_x_1072_){
_start:
{
if (lean_obj_tag(v_x_1072_) == 1)
{
lean_object* v_val_1073_; 
v_val_1073_ = lean_ctor_get(v_x_1072_, 0);
lean_inc_ref(v_val_1073_);
return v_val_1073_;
}
else
{
lean_object* v___x_1074_; lean_object* v___x_1075_; 
v___x_1074_ = lean_obj_once(&l_Lean_Declaration_definitionVal_x21___closed__3, &l_Lean_Declaration_definitionVal_x21___closed__3_once, _init_l_Lean_Declaration_definitionVal_x21___closed__3);
v___x_1075_ = l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(v___x_1074_);
return v___x_1075_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___boxed(lean_object* v_x_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l_Lean_Declaration_definitionVal_x21(v_x_1076_);
lean_dec(v_x_1076_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(lean_object* v_a_1078_, lean_object* v_a_1079_){
_start:
{
if (lean_obj_tag(v_a_1078_) == 0)
{
lean_object* v___x_1080_; 
v___x_1080_ = l_List_reverse___redArg(v_a_1079_);
return v___x_1080_;
}
else
{
lean_object* v_head_1081_; lean_object* v_toConstantVal_1082_; lean_object* v_tail_1083_; lean_object* v___x_1085_; uint8_t v_isShared_1086_; uint8_t v_isSharedCheck_1092_; 
v_head_1081_ = lean_ctor_get(v_a_1078_, 0);
v_toConstantVal_1082_ = lean_ctor_get(v_head_1081_, 0);
lean_inc_ref(v_toConstantVal_1082_);
v_tail_1083_ = lean_ctor_get(v_a_1078_, 1);
v_isSharedCheck_1092_ = !lean_is_exclusive(v_a_1078_);
if (v_isSharedCheck_1092_ == 0)
{
lean_object* v_unused_1093_; 
v_unused_1093_ = lean_ctor_get(v_a_1078_, 0);
lean_dec(v_unused_1093_);
v___x_1085_ = v_a_1078_;
v_isShared_1086_ = v_isSharedCheck_1092_;
goto v_resetjp_1084_;
}
else
{
lean_inc(v_tail_1083_);
lean_dec(v_a_1078_);
v___x_1085_ = lean_box(0);
v_isShared_1086_ = v_isSharedCheck_1092_;
goto v_resetjp_1084_;
}
v_resetjp_1084_:
{
lean_object* v_name_1087_; lean_object* v___x_1089_; 
v_name_1087_ = lean_ctor_get(v_toConstantVal_1082_, 0);
lean_inc(v_name_1087_);
lean_dec_ref(v_toConstantVal_1082_);
if (v_isShared_1086_ == 0)
{
lean_ctor_set(v___x_1085_, 1, v_a_1079_);
lean_ctor_set(v___x_1085_, 0, v_name_1087_);
v___x_1089_ = v___x_1085_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v_name_1087_);
lean_ctor_set(v_reuseFailAlloc_1091_, 1, v_a_1079_);
v___x_1089_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
v_a_1078_ = v_tail_1083_;
v_a_1079_ = v___x_1089_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(lean_object* v_a_1094_, lean_object* v_a_1095_){
_start:
{
if (lean_obj_tag(v_a_1094_) == 0)
{
lean_object* v___x_1096_; 
v___x_1096_ = l_List_reverse___redArg(v_a_1095_);
return v___x_1096_;
}
else
{
lean_object* v_head_1097_; lean_object* v_tail_1098_; lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1107_; 
v_head_1097_ = lean_ctor_get(v_a_1094_, 0);
v_tail_1098_ = lean_ctor_get(v_a_1094_, 1);
v_isSharedCheck_1107_ = !lean_is_exclusive(v_a_1094_);
if (v_isSharedCheck_1107_ == 0)
{
v___x_1100_ = v_a_1094_;
v_isShared_1101_ = v_isSharedCheck_1107_;
goto v_resetjp_1099_;
}
else
{
lean_inc(v_tail_1098_);
lean_inc(v_head_1097_);
lean_dec(v_a_1094_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1107_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
lean_object* v_name_1102_; lean_object* v___x_1104_; 
v_name_1102_ = lean_ctor_get(v_head_1097_, 0);
lean_inc(v_name_1102_);
lean_dec(v_head_1097_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 1, v_a_1095_);
lean_ctor_set(v___x_1100_, 0, v_name_1102_);
v___x_1104_ = v___x_1100_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_name_1102_);
lean_ctor_set(v_reuseFailAlloc_1106_, 1, v_a_1095_);
v___x_1104_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
v_a_1094_ = v_tail_1098_;
v_a_1095_ = v___x_1104_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object* v_x_1114_){
_start:
{
switch(lean_obj_tag(v_x_1114_))
{
case 4:
{
lean_object* v___x_1115_; 
v___x_1115_ = ((lean_object*)(l_Lean_Declaration_getTopLevelNames___closed__2));
return v___x_1115_;
}
case 5:
{
lean_object* v_defns_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; 
v_defns_1116_ = lean_ctor_get(v_x_1114_, 0);
lean_inc(v_defns_1116_);
lean_dec_ref_known(v_x_1114_, 1);
v___x_1117_ = lean_box(0);
v___x_1118_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1116_, v___x_1117_);
return v___x_1118_;
}
case 6:
{
lean_object* v_types_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; 
v_types_1119_ = lean_ctor_get(v_x_1114_, 2);
lean_inc(v_types_1119_);
lean_dec_ref_known(v_x_1114_, 3);
v___x_1120_ = lean_box(0);
v___x_1121_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1119_, v___x_1120_);
return v___x_1121_;
}
case 7:
{
lean_object* v_decl_1122_; lean_object* v_types_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
v_decl_1122_ = lean_ctor_get(v_x_1114_, 0);
lean_inc_ref(v_decl_1122_);
lean_dec_ref_known(v_x_1114_, 1);
v_types_1123_ = lean_ctor_get(v_decl_1122_, 2);
lean_inc(v_types_1123_);
lean_dec_ref(v_decl_1122_);
v___x_1124_ = lean_box(0);
v___x_1125_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1123_, v___x_1124_);
return v___x_1125_;
}
default: 
{
lean_object* v_val_1126_; lean_object* v_toConstantVal_1127_; lean_object* v_name_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
v_val_1126_ = lean_ctor_get(v_x_1114_, 0);
lean_inc_ref(v_val_1126_);
lean_dec(v_x_1114_);
v_toConstantVal_1127_ = lean_ctor_get(v_val_1126_, 0);
lean_inc_ref(v_toConstantVal_1127_);
lean_dec_ref(v_val_1126_);
v_name_1128_ = lean_ctor_get(v_toConstantVal_1127_, 0);
lean_inc(v_name_1128_);
lean_dec_ref(v_toConstantVal_1127_);
v___x_1129_ = lean_box(0);
v___x_1130_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1130_, 0, v_name_1128_);
lean_ctor_set(v___x_1130_, 1, v___x_1129_);
return v___x_1130_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(lean_object* v_a_1131_, lean_object* v_a_1132_){
_start:
{
if (lean_obj_tag(v_a_1131_) == 0)
{
lean_object* v___x_1133_; 
v___x_1133_ = l_List_reverse___redArg(v_a_1132_);
return v___x_1133_;
}
else
{
lean_object* v_head_1134_; lean_object* v_toConstantVal_1135_; lean_object* v_tail_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1145_; 
v_head_1134_ = lean_ctor_get(v_a_1131_, 0);
v_toConstantVal_1135_ = lean_ctor_get(v_head_1134_, 0);
lean_inc_ref(v_toConstantVal_1135_);
v_tail_1136_ = lean_ctor_get(v_a_1131_, 1);
v_isSharedCheck_1145_ = !lean_is_exclusive(v_a_1131_);
if (v_isSharedCheck_1145_ == 0)
{
lean_object* v_unused_1146_; 
v_unused_1146_ = lean_ctor_get(v_a_1131_, 0);
lean_dec(v_unused_1146_);
v___x_1138_ = v_a_1131_;
v_isShared_1139_ = v_isSharedCheck_1145_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_tail_1136_);
lean_dec(v_a_1131_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1145_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v_name_1140_; lean_object* v___x_1142_; 
v_name_1140_ = lean_ctor_get(v_toConstantVal_1135_, 0);
lean_inc(v_name_1140_);
lean_dec_ref(v_toConstantVal_1135_);
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 1, v_a_1132_);
lean_ctor_set(v___x_1138_, 0, v_name_1140_);
v___x_1142_ = v___x_1138_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v_name_1140_);
lean_ctor_set(v_reuseFailAlloc_1144_, 1, v_a_1132_);
v___x_1142_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
v_a_1131_ = v_tail_1136_;
v_a_1132_ = v___x_1142_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object* v_a_1147_, lean_object* v_a_1148_){
_start:
{
if (lean_obj_tag(v_a_1147_) == 0)
{
lean_object* v___x_1149_; 
v___x_1149_ = l_List_reverse___redArg(v_a_1148_);
return v___x_1149_;
}
else
{
lean_object* v_head_1150_; lean_object* v_tail_1151_; lean_object* v___x_1153_; uint8_t v_isShared_1154_; uint8_t v_isSharedCheck_1160_; 
v_head_1150_ = lean_ctor_get(v_a_1147_, 0);
v_tail_1151_ = lean_ctor_get(v_a_1147_, 1);
v_isSharedCheck_1160_ = !lean_is_exclusive(v_a_1147_);
if (v_isSharedCheck_1160_ == 0)
{
v___x_1153_ = v_a_1147_;
v_isShared_1154_ = v_isSharedCheck_1160_;
goto v_resetjp_1152_;
}
else
{
lean_inc(v_tail_1151_);
lean_inc(v_head_1150_);
lean_dec(v_a_1147_);
v___x_1153_ = lean_box(0);
v_isShared_1154_ = v_isSharedCheck_1160_;
goto v_resetjp_1152_;
}
v_resetjp_1152_:
{
lean_object* v_name_1155_; lean_object* v___x_1157_; 
v_name_1155_ = lean_ctor_get(v_head_1150_, 0);
lean_inc(v_name_1155_);
lean_dec(v_head_1150_);
if (v_isShared_1154_ == 0)
{
lean_ctor_set(v___x_1153_, 1, v_a_1148_);
lean_ctor_set(v___x_1153_, 0, v_name_1155_);
v___x_1157_ = v___x_1153_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_name_1155_);
lean_ctor_set(v_reuseFailAlloc_1159_, 1, v_a_1148_);
v___x_1157_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
v_a_1147_ = v_tail_1151_;
v_a_1148_ = v___x_1157_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object* v_a_1164_, lean_object* v_a_1165_){
_start:
{
if (lean_obj_tag(v_a_1164_) == 0)
{
lean_object* v___x_1166_; 
v___x_1166_ = lean_array_to_list(v_a_1165_);
return v___x_1166_;
}
else
{
lean_object* v_head_1167_; lean_object* v_tail_1168_; lean_object* v___x_1170_; uint8_t v_isShared_1171_; uint8_t v_isSharedCheck_1184_; 
v_head_1167_ = lean_ctor_get(v_a_1164_, 0);
v_tail_1168_ = lean_ctor_get(v_a_1164_, 1);
v_isSharedCheck_1184_ = !lean_is_exclusive(v_a_1164_);
if (v_isSharedCheck_1184_ == 0)
{
v___x_1170_ = v_a_1164_;
v_isShared_1171_ = v_isSharedCheck_1184_;
goto v_resetjp_1169_;
}
else
{
lean_inc(v_tail_1168_);
lean_inc(v_head_1167_);
lean_dec(v_a_1164_);
v___x_1170_ = lean_box(0);
v_isShared_1171_ = v_isSharedCheck_1184_;
goto v_resetjp_1169_;
}
v_resetjp_1169_:
{
lean_object* v_name_1172_; lean_object* v_ctors_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1179_; 
v_name_1172_ = lean_ctor_get(v_head_1167_, 0);
lean_inc(v_name_1172_);
v_ctors_1173_ = lean_ctor_get(v_head_1167_, 2);
lean_inc(v_ctors_1173_);
lean_dec(v_head_1167_);
v___x_1174_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1));
v___x_1175_ = l_Lean_Name_appendCore(v_name_1172_, v___x_1174_);
v___x_1176_ = lean_box(0);
v___x_1177_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1173_, v___x_1176_);
if (v_isShared_1171_ == 0)
{
lean_ctor_set(v___x_1170_, 1, v___x_1177_);
lean_ctor_set(v___x_1170_, 0, v___x_1175_);
v___x_1179_ = v___x_1170_;
goto v_reusejp_1178_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v___x_1175_);
lean_ctor_set(v_reuseFailAlloc_1183_, 1, v___x_1177_);
v___x_1179_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1178_;
}
v_reusejp_1178_:
{
lean_object* v___x_1180_; lean_object* v___x_1181_; 
v___x_1180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1180_, 0, v_name_1172_);
lean_ctor_set(v___x_1180_, 1, v___x_1179_);
v___x_1181_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1165_, v___x_1180_);
v_a_1164_ = v_tail_1168_;
v_a_1165_ = v___x_1181_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__5(lean_object* v_a_1185_, lean_object* v_a_1186_){
_start:
{
if (lean_obj_tag(v_a_1185_) == 0)
{
lean_object* v___x_1187_; 
v___x_1187_ = l_List_reverse___redArg(v_a_1186_);
return v___x_1187_;
}
else
{
lean_object* v_head_1188_; lean_object* v_tail_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1199_; 
v_head_1188_ = lean_ctor_get(v_a_1185_, 0);
v_tail_1189_ = lean_ctor_get(v_a_1185_, 1);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_a_1185_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1191_ = v_a_1185_;
v_isShared_1192_ = v_isSharedCheck_1199_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_tail_1189_);
lean_inc(v_head_1188_);
lean_dec(v_a_1185_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1199_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v_name_1193_; lean_object* v___x_1194_; lean_object* v___x_1196_; 
v_name_1193_ = lean_ctor_get(v_head_1188_, 0);
lean_inc(v_name_1193_);
lean_dec(v_head_1188_);
v___x_1194_ = l_Lean_mkModeledInductiveModelName(v_name_1193_);
if (v_isShared_1192_ == 0)
{
lean_ctor_set(v___x_1191_, 1, v_a_1186_);
lean_ctor_set(v___x_1191_, 0, v___x_1194_);
v___x_1196_ = v___x_1191_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1198_, 1, v_a_1186_);
v___x_1196_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
v_a_1185_ = v_tail_1189_;
v_a_1186_ = v___x_1196_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object* v_a_1200_, lean_object* v_a_1201_){
_start:
{
if (lean_obj_tag(v_a_1200_) == 0)
{
lean_object* v___x_1202_; 
v___x_1202_ = lean_array_to_list(v_a_1201_);
return v___x_1202_;
}
else
{
lean_object* v_head_1203_; lean_object* v_tail_1204_; lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1217_; 
v_head_1203_ = lean_ctor_get(v_a_1200_, 0);
v_tail_1204_ = lean_ctor_get(v_a_1200_, 1);
v_isSharedCheck_1217_ = !lean_is_exclusive(v_a_1200_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1206_ = v_a_1200_;
v_isShared_1207_ = v_isSharedCheck_1217_;
goto v_resetjp_1205_;
}
else
{
lean_inc(v_tail_1204_);
lean_inc(v_head_1203_);
lean_dec(v_a_1200_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1217_;
goto v_resetjp_1205_;
}
v_resetjp_1205_:
{
lean_object* v_name_1208_; lean_object* v_ctors_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1213_; 
v_name_1208_ = lean_ctor_get(v_head_1203_, 0);
lean_inc(v_name_1208_);
v_ctors_1209_ = lean_ctor_get(v_head_1203_, 2);
lean_inc(v_ctors_1209_);
lean_dec(v_head_1203_);
v___x_1210_ = lean_box(0);
v___x_1211_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1209_, v___x_1210_);
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 1, v___x_1211_);
lean_ctor_set(v___x_1206_, 0, v_name_1208_);
v___x_1213_ = v___x_1206_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_name_1208_);
lean_ctor_set(v_reuseFailAlloc_1216_, 1, v___x_1211_);
v___x_1213_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
lean_object* v___x_1214_; 
v___x_1214_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1201_, v___x_1213_);
v_a_1200_ = v_tail_1204_;
v_a_1201_ = v___x_1214_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__4(lean_object* v_a_1218_, lean_object* v_a_1219_){
_start:
{
if (lean_obj_tag(v_a_1218_) == 0)
{
lean_object* v___x_1220_; 
v___x_1220_ = l_List_reverse___redArg(v_a_1219_);
return v___x_1220_;
}
else
{
lean_object* v_head_1221_; lean_object* v_tail_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1231_; 
v_head_1221_ = lean_ctor_get(v_a_1218_, 0);
v_tail_1222_ = lean_ctor_get(v_a_1218_, 1);
v_isSharedCheck_1231_ = !lean_is_exclusive(v_a_1218_);
if (v_isSharedCheck_1231_ == 0)
{
v___x_1224_ = v_a_1218_;
v_isShared_1225_ = v_isSharedCheck_1231_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_tail_1222_);
lean_inc(v_head_1221_);
lean_dec(v_a_1218_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1231_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v_name_1226_; lean_object* v___x_1228_; 
v_name_1226_ = lean_ctor_get(v_head_1221_, 0);
lean_inc(v_name_1226_);
lean_dec(v_head_1221_);
if (v_isShared_1225_ == 0)
{
lean_ctor_set(v___x_1224_, 1, v_a_1219_);
lean_ctor_set(v___x_1224_, 0, v_name_1226_);
v___x_1228_ = v___x_1224_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v_name_1226_);
lean_ctor_set(v_reuseFailAlloc_1230_, 1, v_a_1219_);
v___x_1228_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
v_a_1218_ = v_tail_1222_;
v_a_1219_ = v___x_1228_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getNames(lean_object* v_x_1258_){
_start:
{
switch(lean_obj_tag(v_x_1258_))
{
case 4:
{
lean_object* v___x_1259_; 
v___x_1259_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__9));
return v___x_1259_;
}
case 5:
{
lean_object* v_defns_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; 
v_defns_1260_ = lean_ctor_get(v_x_1258_, 0);
lean_inc(v_defns_1260_);
lean_dec_ref_known(v_x_1258_, 1);
v___x_1261_ = lean_box(0);
v___x_1262_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1260_, v___x_1261_);
return v___x_1262_;
}
case 6:
{
lean_object* v_types_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; 
v_types_1263_ = lean_ctor_get(v_x_1258_, 2);
lean_inc(v_types_1263_);
lean_dec_ref_known(v_x_1258_, 3);
v___x_1264_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__10));
v___x_1265_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(v_types_1263_, v___x_1264_);
return v___x_1265_;
}
case 7:
{
lean_object* v_decl_1266_; lean_object* v_types_1267_; lean_object* v_recursors_1268_; lean_object* v_facts_1269_; uint8_t v_isUnsafe_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___y_1279_; 
v_decl_1266_ = lean_ctor_get(v_x_1258_, 0);
lean_inc_ref(v_decl_1266_);
lean_dec_ref_known(v_x_1258_, 1);
v_types_1267_ = lean_ctor_get(v_decl_1266_, 2);
lean_inc_n(v_types_1267_, 2);
v_recursors_1268_ = lean_ctor_get(v_decl_1266_, 3);
lean_inc(v_recursors_1268_);
v_facts_1269_ = lean_ctor_get(v_decl_1266_, 7);
lean_inc_n(v_facts_1269_, 2);
v_isUnsafe_1270_ = lean_ctor_get_uint8(v_decl_1266_, sizeof(void*)*9);
lean_dec_ref(v_decl_1266_);
v___x_1271_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__10));
v___x_1272_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(v_types_1267_, v___x_1271_);
v___x_1273_ = lean_box(0);
v___x_1274_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(v_recursors_1268_, v___x_1273_);
v___x_1275_ = l_List_appendTR___redArg(v___x_1272_, v___x_1274_);
v___x_1276_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__4(v_facts_1269_, v___x_1273_);
v___x_1277_ = l_List_appendTR___redArg(v___x_1275_, v___x_1276_);
if (v_isUnsafe_1270_ == 0)
{
lean_object* v___x_1283_; 
v___x_1283_ = l_List_head_x3f___redArg(v_types_1267_);
lean_dec(v_types_1267_);
if (lean_obj_tag(v___x_1283_) == 0)
{
v___y_1279_ = v___x_1273_;
goto v___jp_1278_;
}
else
{
lean_object* v_val_1284_; lean_object* v_name_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; 
v_val_1284_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_val_1284_);
lean_dec_ref_known(v___x_1283_, 1);
v_name_1285_ = lean_ctor_get(v_val_1284_, 0);
lean_inc(v_name_1285_);
lean_dec(v_val_1284_);
v___x_1286_ = l_Lean_mkModeledInductiveModelName(v_name_1285_);
v___x_1287_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1287_, 0, v___x_1286_);
lean_ctor_set(v___x_1287_, 1, v___x_1273_);
v___y_1279_ = v___x_1287_;
goto v___jp_1278_;
}
}
else
{
lean_object* v___x_1288_; 
lean_dec(v_facts_1269_);
lean_dec(v_types_1267_);
v___x_1288_ = l_List_appendTR___redArg(v___x_1277_, v___x_1273_);
return v___x_1288_;
}
v___jp_1278_:
{
lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1280_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__5(v_facts_1269_, v___x_1273_);
v___x_1281_ = l_List_appendTR___redArg(v___y_1279_, v___x_1280_);
v___x_1282_ = l_List_appendTR___redArg(v___x_1277_, v___x_1281_);
return v___x_1282_;
}
}
default: 
{
lean_object* v_val_1289_; lean_object* v_toConstantVal_1290_; lean_object* v_name_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; 
v_val_1289_ = lean_ctor_get(v_x_1258_, 0);
lean_inc_ref(v_val_1289_);
lean_dec(v_x_1258_);
v_toConstantVal_1290_ = lean_ctor_get(v_val_1289_, 0);
lean_inc_ref(v_toConstantVal_1290_);
lean_dec_ref(v_val_1289_);
v_name_1291_ = lean_ctor_get(v_toConstantVal_1290_, 0);
lean_inc(v_name_1291_);
lean_dec_ref(v_toConstantVal_1290_);
v___x_1292_ = lean_box(0);
v___x_1293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1293_, 0, v_name_1291_);
lean_ctor_set(v___x_1293_, 1, v___x_1292_);
return v___x_1293_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__0(lean_object* v_f_1294_, lean_object* v_value_1295_, lean_object* v_a_1296_){
_start:
{
lean_object* v___x_1297_; 
v___x_1297_ = lean_apply_2(v_f_1294_, v_a_1296_, v_value_1295_);
return v___x_1297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__3(lean_object* v_f_1298_, lean_object* v_value_1299_, lean_object* v_a_1300_){
_start:
{
lean_object* v___x_1301_; 
v___x_1301_ = lean_apply_2(v_f_1298_, v_a_1300_, v_value_1299_);
return v___x_1301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__1(lean_object* v_f_1302_, lean_object* v_toBind_1303_, lean_object* v_a_1304_, lean_object* v_v_1305_){
_start:
{
lean_object* v_toConstantVal_1306_; lean_object* v_value_1307_; lean_object* v_type_1308_; lean_object* v___f_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; 
v_toConstantVal_1306_ = lean_ctor_get(v_v_1305_, 0);
lean_inc_ref(v_toConstantVal_1306_);
v_value_1307_ = lean_ctor_get(v_v_1305_, 1);
lean_inc_ref(v_value_1307_);
lean_dec_ref(v_v_1305_);
v_type_1308_ = lean_ctor_get(v_toConstantVal_1306_, 2);
lean_inc_ref(v_type_1308_);
lean_dec_ref(v_toConstantVal_1306_);
lean_inc(v_f_1302_);
v___f_1309_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__3), 3, 2);
lean_closure_set(v___f_1309_, 0, v_f_1302_);
lean_closure_set(v___f_1309_, 1, v_value_1307_);
v___x_1310_ = lean_apply_2(v_f_1302_, v_a_1304_, v_type_1308_);
v___x_1311_ = lean_apply_4(v_toBind_1303_, lean_box(0), lean_box(0), v___x_1310_, v___f_1309_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__2(lean_object* v_f_1312_, lean_object* v_a_1313_, lean_object* v_ctor_1314_){
_start:
{
lean_object* v_type_1315_; lean_object* v___x_1316_; 
v_type_1315_ = lean_ctor_get(v_ctor_1314_, 1);
lean_inc_ref(v_type_1315_);
lean_dec_ref(v_ctor_1314_);
v___x_1316_ = lean_apply_2(v_f_1312_, v_a_1313_, v_type_1315_);
return v___x_1316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__4(lean_object* v_inst_1317_, lean_object* v___f_1318_, lean_object* v_ctors_1319_, lean_object* v_a_1320_){
_start:
{
lean_object* v___x_1321_; 
v___x_1321_ = l_List_foldlM___redArg(v_inst_1317_, v___f_1318_, v_a_1320_, v_ctors_1319_);
return v___x_1321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__5(lean_object* v_inst_1322_, lean_object* v___f_1323_, lean_object* v_f_1324_, lean_object* v_toBind_1325_, lean_object* v_a_1326_, lean_object* v_inductType_1327_){
_start:
{
lean_object* v_type_1328_; lean_object* v_ctors_1329_; lean_object* v___f_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; 
v_type_1328_ = lean_ctor_get(v_inductType_1327_, 1);
lean_inc_ref(v_type_1328_);
v_ctors_1329_ = lean_ctor_get(v_inductType_1327_, 2);
lean_inc(v_ctors_1329_);
lean_dec_ref(v_inductType_1327_);
v___f_1330_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__4), 4, 3);
lean_closure_set(v___f_1330_, 0, v_inst_1322_);
lean_closure_set(v___f_1330_, 1, v___f_1323_);
lean_closure_set(v___f_1330_, 2, v_ctors_1329_);
v___x_1331_ = lean_apply_2(v_f_1324_, v_a_1326_, v_type_1328_);
v___x_1332_ = lean_apply_4(v_toBind_1325_, lean_box(0), lean_box(0), v___x_1331_, v___f_1330_);
return v___x_1332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__6(lean_object* v_toPure_1333_, lean_object* v_____s_1334_){
_start:
{
lean_object* v___x_1335_; lean_object* v___x_1336_; 
v___x_1335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1335_, 0, v_____s_1334_);
v___x_1336_ = lean_apply_2(v_toPure_1333_, lean_box(0), v___x_1335_);
return v___x_1336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__7(lean_object* v_toPure_1337_, lean_object* v_____x_1338_){
_start:
{
lean_object* v___x_1339_; lean_object* v___x_1340_; 
v___x_1339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1339_, 0, v_____x_1338_);
v___x_1340_ = lean_apply_2(v_toPure_1337_, lean_box(0), v___x_1339_);
return v___x_1340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__8(lean_object* v_f_1341_, lean_object* v_toBind_1342_, lean_object* v___f_1343_, lean_object* v_a_1344_, lean_object* v_x_1345_, lean_object* v___y_1346_){
_start:
{
lean_object* v_type_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; 
v_type_1347_ = lean_ctor_get(v_a_1344_, 1);
lean_inc_ref(v_type_1347_);
lean_dec_ref(v_a_1344_);
v___x_1348_ = lean_apply_2(v_f_1341_, v___y_1346_, v_type_1347_);
v___x_1349_ = lean_apply_4(v_toBind_1342_, lean_box(0), lean_box(0), v___x_1348_, v___f_1343_);
return v___x_1349_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object* v_inst_1350_, lean_object* v___f_1351_, lean_object* v_ctors_1352_, lean_object* v_toBind_1353_, lean_object* v___f_1354_, lean_object* v_____x_1355_){
_start:
{
lean_object* v___x_1356_; lean_object* v___x_1357_; 
v___x_1356_ = l_List_forIn_x27_loop___redArg(v_inst_1350_, v___f_1351_, v_ctors_1352_, v_____x_1355_);
v___x_1357_ = lean_apply_4(v_toBind_1353_, lean_box(0), lean_box(0), v___x_1356_, v___f_1354_);
return v___x_1357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9___boxed(lean_object* v_inst_1358_, lean_object* v___f_1359_, lean_object* v_ctors_1360_, lean_object* v_toBind_1361_, lean_object* v___f_1362_, lean_object* v_____x_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = l_Lean_Declaration_foldExprM___redArg___lam__9(v_inst_1358_, v___f_1359_, v_ctors_1360_, v_toBind_1361_, v___f_1362_, v_____x_1363_);
lean_dec(v_ctors_1360_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object* v_inst_1365_, lean_object* v___f_1366_, lean_object* v_toBind_1367_, lean_object* v___f_1368_, lean_object* v_f_1369_, lean_object* v_a_1370_, lean_object* v_x_1371_, lean_object* v___y_1372_){
_start:
{
lean_object* v_type_1373_; lean_object* v_ctors_1374_; lean_object* v___f_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; 
v_type_1373_ = lean_ctor_get(v_a_1370_, 1);
lean_inc_ref(v_type_1373_);
v_ctors_1374_ = lean_ctor_get(v_a_1370_, 2);
lean_inc(v_ctors_1374_);
lean_dec_ref(v_a_1370_);
lean_inc(v_toBind_1367_);
v___f_1375_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__9___boxed), 6, 5);
lean_closure_set(v___f_1375_, 0, v_inst_1365_);
lean_closure_set(v___f_1375_, 1, v___f_1366_);
lean_closure_set(v___f_1375_, 2, v_ctors_1374_);
lean_closure_set(v___f_1375_, 3, v_toBind_1367_);
lean_closure_set(v___f_1375_, 4, v___f_1368_);
v___x_1376_ = lean_apply_2(v_f_1369_, v___y_1372_, v_type_1373_);
v___x_1377_ = lean_apply_4(v_toBind_1367_, lean_box(0), lean_box(0), v___x_1376_, v___f_1375_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object* v_f_1378_, lean_object* v_toBind_1379_, lean_object* v___f_1380_, lean_object* v_a_1381_, lean_object* v_x_1382_, lean_object* v___y_1383_){
_start:
{
lean_object* v_rhs_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; 
v_rhs_1384_ = lean_ctor_get(v_a_1381_, 2);
lean_inc_ref(v_rhs_1384_);
lean_dec_ref(v_a_1381_);
v___x_1385_ = lean_apply_2(v_f_1378_, v___y_1383_, v_rhs_1384_);
v___x_1386_ = lean_apply_4(v_toBind_1379_, lean_box(0), lean_box(0), v___x_1385_, v___f_1380_);
return v___x_1386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object* v_inst_1387_, lean_object* v___f_1388_, lean_object* v_rules_1389_, lean_object* v_toBind_1390_, lean_object* v___f_1391_, lean_object* v_____x_1392_){
_start:
{
lean_object* v___x_1393_; lean_object* v___x_1394_; 
v___x_1393_ = l_List_forIn_x27_loop___redArg(v_inst_1387_, v___f_1388_, v_rules_1389_, v_____x_1392_);
v___x_1394_ = lean_apply_4(v_toBind_1390_, lean_box(0), lean_box(0), v___x_1393_, v___f_1391_);
return v___x_1394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11___boxed(lean_object* v_inst_1395_, lean_object* v___f_1396_, lean_object* v_rules_1397_, lean_object* v_toBind_1398_, lean_object* v___f_1399_, lean_object* v_____x_1400_){
_start:
{
lean_object* v_res_1401_; 
v_res_1401_ = l_Lean_Declaration_foldExprM___redArg___lam__11(v_inst_1395_, v___f_1396_, v_rules_1397_, v_toBind_1398_, v___f_1399_, v_____x_1400_);
lean_dec(v_rules_1397_);
return v_res_1401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object* v_inst_1402_, lean_object* v___f_1403_, lean_object* v_toBind_1404_, lean_object* v___f_1405_, lean_object* v_f_1406_, lean_object* v_a_1407_, lean_object* v_x_1408_, lean_object* v___y_1409_){
_start:
{
lean_object* v_toConstantVal_1410_; lean_object* v_rules_1411_; lean_object* v_type_1412_; lean_object* v___f_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; 
v_toConstantVal_1410_ = lean_ctor_get(v_a_1407_, 0);
lean_inc_ref(v_toConstantVal_1410_);
v_rules_1411_ = lean_ctor_get(v_a_1407_, 4);
lean_inc(v_rules_1411_);
lean_dec_ref(v_a_1407_);
v_type_1412_ = lean_ctor_get(v_toConstantVal_1410_, 2);
lean_inc_ref(v_type_1412_);
lean_dec_ref(v_toConstantVal_1410_);
lean_inc(v_toBind_1404_);
v___f_1413_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__11___boxed), 6, 5);
lean_closure_set(v___f_1413_, 0, v_inst_1402_);
lean_closure_set(v___f_1413_, 1, v___f_1403_);
lean_closure_set(v___f_1413_, 2, v_rules_1411_);
lean_closure_set(v___f_1413_, 3, v_toBind_1404_);
lean_closure_set(v___f_1413_, 4, v___f_1405_);
v___x_1414_ = lean_apply_2(v_f_1406_, v___y_1409_, v_type_1412_);
v___x_1415_ = lean_apply_4(v_toBind_1404_, lean_box(0), lean_box(0), v___x_1414_, v___f_1413_);
return v___x_1415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object* v_f_1416_, lean_object* v_toBind_1417_, lean_object* v___f_1418_, lean_object* v_a_1419_, lean_object* v_x_1420_, lean_object* v___y_1421_){
_start:
{
lean_object* v___x_1422_; lean_object* v___x_1423_; 
v___x_1422_ = lean_apply_2(v_f_1416_, v___y_1421_, v_a_1419_);
v___x_1423_ = lean_apply_4(v_toBind_1417_, lean_box(0), lean_box(0), v___x_1422_, v___f_1418_);
return v___x_1423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object* v_ctors_1424_, lean_object* v_projs_1425_, lean_object* v_projEqs_1426_, lean_object* v_inst_1427_, lean_object* v___f_1428_, lean_object* v_toBind_1429_, lean_object* v___f_1430_, lean_object* v_eta_x3f_1431_, lean_object* v_____x_1432_){
_start:
{
lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___y_1436_; 
v___x_1433_ = l_List_appendTR___redArg(v_ctors_1424_, v_projs_1425_);
v___x_1434_ = l_List_appendTR___redArg(v___x_1433_, v_projEqs_1426_);
if (lean_obj_tag(v_eta_x3f_1431_) == 0)
{
lean_object* v___x_1440_; 
v___x_1440_ = lean_box(0);
v___y_1436_ = v___x_1440_;
goto v___jp_1435_;
}
else
{
lean_object* v_val_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; 
v_val_1441_ = lean_ctor_get(v_eta_x3f_1431_, 0);
v___x_1442_ = lean_box(0);
lean_inc(v_val_1441_);
v___x_1443_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1443_, 0, v_val_1441_);
lean_ctor_set(v___x_1443_, 1, v___x_1442_);
v___y_1436_ = v___x_1443_;
goto v___jp_1435_;
}
v___jp_1435_:
{
lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; 
v___x_1437_ = l_List_appendTR___redArg(v___x_1434_, v___y_1436_);
v___x_1438_ = l_List_forIn_x27_loop___redArg(v_inst_1427_, v___f_1428_, v___x_1437_, v_____x_1432_);
lean_dec(v___x_1437_);
v___x_1439_ = lean_apply_4(v_toBind_1429_, lean_box(0), lean_box(0), v___x_1438_, v___f_1430_);
return v___x_1439_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object* v_ctors_1444_, lean_object* v_projs_1445_, lean_object* v_projEqs_1446_, lean_object* v_inst_1447_, lean_object* v___f_1448_, lean_object* v_toBind_1449_, lean_object* v___f_1450_, lean_object* v_eta_x3f_1451_, lean_object* v_____x_1452_){
_start:
{
lean_object* v_res_1453_; 
v_res_1453_ = l_Lean_Declaration_foldExprM___redArg___lam__16(v_ctors_1444_, v_projs_1445_, v_projEqs_1446_, v_inst_1447_, v___f_1448_, v_toBind_1449_, v___f_1450_, v_eta_x3f_1451_, v_____x_1452_);
lean_dec(v_eta_x3f_1451_);
return v_res_1453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object* v_inst_1454_, lean_object* v___f_1455_, lean_object* v_toBind_1456_, lean_object* v___f_1457_, lean_object* v_f_1458_, lean_object* v_a_1459_, lean_object* v_x_1460_, lean_object* v___y_1461_){
_start:
{
lean_object* v_type_1462_; lean_object* v_ctors_1463_; lean_object* v_projs_1464_; lean_object* v_projEqs_1465_; lean_object* v_eta_x3f_1466_; lean_object* v___f_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; 
v_type_1462_ = lean_ctor_get(v_a_1459_, 0);
lean_inc_ref(v_type_1462_);
v_ctors_1463_ = lean_ctor_get(v_a_1459_, 1);
lean_inc(v_ctors_1463_);
v_projs_1464_ = lean_ctor_get(v_a_1459_, 2);
lean_inc(v_projs_1464_);
v_projEqs_1465_ = lean_ctor_get(v_a_1459_, 3);
lean_inc(v_projEqs_1465_);
v_eta_x3f_1466_ = lean_ctor_get(v_a_1459_, 4);
lean_inc(v_eta_x3f_1466_);
lean_dec_ref(v_a_1459_);
lean_inc(v_toBind_1456_);
v___f_1467_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__16___boxed), 9, 8);
lean_closure_set(v___f_1467_, 0, v_ctors_1463_);
lean_closure_set(v___f_1467_, 1, v_projs_1464_);
lean_closure_set(v___f_1467_, 2, v_projEqs_1465_);
lean_closure_set(v___f_1467_, 3, v_inst_1454_);
lean_closure_set(v___f_1467_, 4, v___f_1455_);
lean_closure_set(v___f_1467_, 5, v_toBind_1456_);
lean_closure_set(v___f_1467_, 6, v___f_1457_);
lean_closure_set(v___f_1467_, 7, v_eta_x3f_1466_);
v___x_1468_ = lean_apply_2(v_f_1458_, v___y_1461_, v_type_1462_);
v___x_1469_ = lean_apply_4(v_toBind_1456_, lean_box(0), lean_box(0), v___x_1468_, v___f_1467_);
return v___x_1469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object* v_inst_1470_, lean_object* v___f_1471_, lean_object* v_rules_1472_, lean_object* v_toBind_1473_, lean_object* v___f_1474_, lean_object* v_____x_1475_){
_start:
{
lean_object* v___x_1476_; lean_object* v___x_1477_; 
v___x_1476_ = l_List_forIn_x27_loop___redArg(v_inst_1470_, v___f_1471_, v_rules_1472_, v_____x_1475_);
v___x_1477_ = lean_apply_4(v_toBind_1473_, lean_box(0), lean_box(0), v___x_1476_, v___f_1474_);
return v___x_1477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object* v_inst_1478_, lean_object* v___f_1479_, lean_object* v_rules_1480_, lean_object* v_toBind_1481_, lean_object* v___f_1482_, lean_object* v_____x_1483_){
_start:
{
lean_object* v_res_1484_; 
v_res_1484_ = l_Lean_Declaration_foldExprM___redArg___lam__20(v_inst_1478_, v___f_1479_, v_rules_1480_, v_toBind_1481_, v___f_1482_, v_____x_1483_);
lean_dec(v_rules_1480_);
return v_res_1484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object* v_inst_1485_, lean_object* v___f_1486_, lean_object* v_toBind_1487_, lean_object* v___f_1488_, lean_object* v_f_1489_, lean_object* v_a_1490_, lean_object* v_x_1491_, lean_object* v___y_1492_){
_start:
{
lean_object* v_value_1493_; lean_object* v_rules_1494_; lean_object* v___f_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; 
v_value_1493_ = lean_ctor_get(v_a_1490_, 0);
lean_inc_ref(v_value_1493_);
v_rules_1494_ = lean_ctor_get(v_a_1490_, 1);
lean_inc(v_rules_1494_);
lean_dec_ref(v_a_1490_);
lean_inc(v_toBind_1487_);
v___f_1495_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__20___boxed), 6, 5);
lean_closure_set(v___f_1495_, 0, v_inst_1485_);
lean_closure_set(v___f_1495_, 1, v___f_1486_);
lean_closure_set(v___f_1495_, 2, v_rules_1494_);
lean_closure_set(v___f_1495_, 3, v_toBind_1487_);
lean_closure_set(v___f_1495_, 4, v___f_1488_);
v___x_1496_ = lean_apply_2(v_f_1489_, v___y_1492_, v_value_1493_);
v___x_1497_ = lean_apply_4(v_toBind_1487_, lean_box(0), lean_box(0), v___x_1496_, v___f_1495_);
return v___x_1497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object* v_f_1498_, lean_object* v_toBind_1499_, lean_object* v___f_1500_, lean_object* v_a_1501_, lean_object* v_x_1502_, lean_object* v___y_1503_){
_start:
{
lean_object* v_type_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; 
v_type_1504_ = lean_ctor_get(v_a_1501_, 2);
lean_inc_ref(v_type_1504_);
lean_dec_ref(v_a_1501_);
v___x_1505_ = lean_apply_2(v_f_1498_, v___y_1503_, v_type_1504_);
v___x_1506_ = lean_apply_4(v_toBind_1499_, lean_box(0), lean_box(0), v___x_1505_, v___f_1500_);
return v___x_1506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object* v_toPure_1507_, lean_object* v_____s_1508_){
_start:
{
lean_object* v___x_1509_; 
v___x_1509_ = lean_apply_2(v_toPure_1507_, lean_box(0), v_____s_1508_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object* v_inst_1510_, lean_object* v___f_1511_, lean_object* v_factModels_1512_, lean_object* v_toBind_1513_, lean_object* v___f_1514_, lean_object* v_____s_1515_){
_start:
{
lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1516_ = l_List_forIn_x27_loop___redArg(v_inst_1510_, v___f_1511_, v_factModels_1512_, v_____s_1515_);
v___x_1517_ = lean_apply_4(v_toBind_1513_, lean_box(0), lean_box(0), v___x_1516_, v___f_1514_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18___boxed(lean_object* v_inst_1518_, lean_object* v___f_1519_, lean_object* v_factModels_1520_, lean_object* v_toBind_1521_, lean_object* v___f_1522_, lean_object* v_____s_1523_){
_start:
{
lean_object* v_res_1524_; 
v_res_1524_ = l_Lean_Declaration_foldExprM___redArg___lam__18(v_inst_1518_, v___f_1519_, v_factModels_1520_, v_toBind_1521_, v___f_1522_, v_____s_1523_);
lean_dec(v_factModels_1520_);
return v_res_1524_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object* v_inst_1525_, lean_object* v___f_1526_, lean_object* v_facts_1527_, lean_object* v_toBind_1528_, lean_object* v___f_1529_, lean_object* v_____s_1530_){
_start:
{
lean_object* v___x_1531_; lean_object* v___x_1532_; 
v___x_1531_ = l_List_forIn_x27_loop___redArg(v_inst_1525_, v___f_1526_, v_facts_1527_, v_____s_1530_);
v___x_1532_ = lean_apply_4(v_toBind_1528_, lean_box(0), lean_box(0), v___x_1531_, v___f_1529_);
return v___x_1532_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object* v_inst_1533_, lean_object* v___f_1534_, lean_object* v_facts_1535_, lean_object* v_toBind_1536_, lean_object* v___f_1537_, lean_object* v_____s_1538_){
_start:
{
lean_object* v_res_1539_; 
v_res_1539_ = l_Lean_Declaration_foldExprM___redArg___lam__21(v_inst_1533_, v___f_1534_, v_facts_1535_, v_toBind_1536_, v___f_1537_, v_____s_1538_);
lean_dec(v_facts_1535_);
return v_res_1539_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23(lean_object* v_inst_1540_, lean_object* v___f_1541_, lean_object* v_recursorModels_1542_, lean_object* v_toBind_1543_, lean_object* v___f_1544_, lean_object* v_____s_1545_){
_start:
{
lean_object* v___x_1546_; lean_object* v___x_1547_; 
v___x_1546_ = l_List_forIn_x27_loop___redArg(v_inst_1540_, v___f_1541_, v_recursorModels_1542_, v_____s_1545_);
v___x_1547_ = lean_apply_4(v_toBind_1543_, lean_box(0), lean_box(0), v___x_1546_, v___f_1544_);
return v___x_1547_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23___boxed(lean_object* v_inst_1548_, lean_object* v___f_1549_, lean_object* v_recursorModels_1550_, lean_object* v_toBind_1551_, lean_object* v___f_1552_, lean_object* v_____s_1553_){
_start:
{
lean_object* v_res_1554_; 
v_res_1554_ = l_Lean_Declaration_foldExprM___redArg___lam__23(v_inst_1548_, v___f_1549_, v_recursorModels_1550_, v_toBind_1551_, v___f_1552_, v_____s_1553_);
lean_dec(v_recursorModels_1550_);
return v_res_1554_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__24(lean_object* v_inst_1555_, lean_object* v___f_1556_, lean_object* v_typeModels_1557_, lean_object* v_toBind_1558_, lean_object* v___f_1559_, lean_object* v_____s_1560_){
_start:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; 
v___x_1561_ = l_List_forIn_x27_loop___redArg(v_inst_1555_, v___f_1556_, v_typeModels_1557_, v_____s_1560_);
v___x_1562_ = lean_apply_4(v_toBind_1558_, lean_box(0), lean_box(0), v___x_1561_, v___f_1559_);
return v___x_1562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__24___boxed(lean_object* v_inst_1563_, lean_object* v___f_1564_, lean_object* v_typeModels_1565_, lean_object* v_toBind_1566_, lean_object* v___f_1567_, lean_object* v_____s_1568_){
_start:
{
lean_object* v_res_1569_; 
v_res_1569_ = l_Lean_Declaration_foldExprM___redArg___lam__24(v_inst_1563_, v___f_1564_, v_typeModels_1565_, v_toBind_1566_, v___f_1567_, v_____s_1568_);
lean_dec(v_typeModels_1565_);
return v_res_1569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25(lean_object* v_inst_1570_, lean_object* v___f_1571_, lean_object* v_recursors_1572_, lean_object* v_toBind_1573_, lean_object* v___f_1574_, lean_object* v_____s_1575_){
_start:
{
lean_object* v___x_1576_; lean_object* v___x_1577_; 
v___x_1576_ = l_List_forIn_x27_loop___redArg(v_inst_1570_, v___f_1571_, v_recursors_1572_, v_____s_1575_);
v___x_1577_ = lean_apply_4(v_toBind_1573_, lean_box(0), lean_box(0), v___x_1576_, v___f_1574_);
return v___x_1577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25___boxed(lean_object* v_inst_1578_, lean_object* v___f_1579_, lean_object* v_recursors_1580_, lean_object* v_toBind_1581_, lean_object* v___f_1582_, lean_object* v_____s_1583_){
_start:
{
lean_object* v_res_1584_; 
v_res_1584_ = l_Lean_Declaration_foldExprM___redArg___lam__25(v_inst_1578_, v___f_1579_, v_recursors_1580_, v_toBind_1581_, v___f_1582_, v_____s_1583_);
lean_dec(v_recursors_1580_);
return v_res_1584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg(lean_object* v_inst_1585_, lean_object* v_d_1586_, lean_object* v_f_1587_, lean_object* v_a_1588_){
_start:
{
switch(lean_obj_tag(v_d_1586_))
{
case 0:
{
lean_object* v_val_1589_; lean_object* v_toConstantVal_1590_; lean_object* v_type_1591_; lean_object* v___x_1592_; 
lean_dec_ref(v_inst_1585_);
v_val_1589_ = lean_ctor_get(v_d_1586_, 0);
lean_inc_ref(v_val_1589_);
lean_dec_ref_known(v_d_1586_, 1);
v_toConstantVal_1590_ = lean_ctor_get(v_val_1589_, 0);
lean_inc_ref(v_toConstantVal_1590_);
lean_dec_ref(v_val_1589_);
v_type_1591_ = lean_ctor_get(v_toConstantVal_1590_, 2);
lean_inc_ref(v_type_1591_);
lean_dec_ref(v_toConstantVal_1590_);
v___x_1592_ = lean_apply_2(v_f_1587_, v_a_1588_, v_type_1591_);
return v___x_1592_;
}
case 4:
{
lean_object* v_toApplicative_1593_; lean_object* v_toPure_1594_; lean_object* v___x_1595_; 
v_toApplicative_1593_ = lean_ctor_get(v_inst_1585_, 0);
lean_inc_ref(v_toApplicative_1593_);
lean_dec(v_f_1587_);
lean_dec_ref(v_inst_1585_);
v_toPure_1594_ = lean_ctor_get(v_toApplicative_1593_, 1);
lean_inc(v_toPure_1594_);
lean_dec_ref(v_toApplicative_1593_);
v___x_1595_ = lean_apply_2(v_toPure_1594_, lean_box(0), v_a_1588_);
return v___x_1595_;
}
case 5:
{
lean_object* v_toBind_1596_; lean_object* v_defns_1597_; lean_object* v___f_1598_; lean_object* v___x_1599_; 
v_toBind_1596_ = lean_ctor_get(v_inst_1585_, 1);
v_defns_1597_ = lean_ctor_get(v_d_1586_, 0);
lean_inc(v_defns_1597_);
lean_dec_ref_known(v_d_1586_, 1);
lean_inc(v_toBind_1596_);
v___f_1598_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__1), 4, 2);
lean_closure_set(v___f_1598_, 0, v_f_1587_);
lean_closure_set(v___f_1598_, 1, v_toBind_1596_);
v___x_1599_ = l_List_foldlM___redArg(v_inst_1585_, v___f_1598_, v_a_1588_, v_defns_1597_);
return v___x_1599_;
}
case 6:
{
lean_object* v_toBind_1600_; lean_object* v_types_1601_; lean_object* v___f_1602_; lean_object* v___f_1603_; lean_object* v___x_1604_; 
v_toBind_1600_ = lean_ctor_get(v_inst_1585_, 1);
v_types_1601_ = lean_ctor_get(v_d_1586_, 2);
lean_inc(v_types_1601_);
lean_dec_ref_known(v_d_1586_, 3);
lean_inc(v_f_1587_);
v___f_1602_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1602_, 0, v_f_1587_);
lean_inc(v_toBind_1600_);
lean_inc_ref(v_inst_1585_);
v___f_1603_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__5), 6, 4);
lean_closure_set(v___f_1603_, 0, v_inst_1585_);
lean_closure_set(v___f_1603_, 1, v___f_1602_);
lean_closure_set(v___f_1603_, 2, v_f_1587_);
lean_closure_set(v___f_1603_, 3, v_toBind_1600_);
v___x_1604_ = l_List_foldlM___redArg(v_inst_1585_, v___f_1603_, v_a_1588_, v_types_1601_);
return v___x_1604_;
}
case 7:
{
lean_object* v_toApplicative_1605_; lean_object* v_decl_1606_; lean_object* v_toBind_1607_; lean_object* v_toPure_1608_; lean_object* v_types_1609_; lean_object* v_recursors_1610_; lean_object* v_typeModels_1611_; lean_object* v_recursorModels_1612_; lean_object* v_facts_1613_; lean_object* v_factModels_1614_; lean_object* v___f_1615_; lean_object* v___f_1616_; lean_object* v___f_1617_; lean_object* v___f_1618_; lean_object* v___f_1619_; lean_object* v___f_1620_; lean_object* v___f_1621_; lean_object* v___f_1622_; lean_object* v___f_1623_; lean_object* v___f_1624_; lean_object* v___f_1625_; lean_object* v___f_1626_; lean_object* v___f_1627_; lean_object* v___f_1628_; lean_object* v___f_1629_; lean_object* v___f_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; 
v_toApplicative_1605_ = lean_ctor_get(v_inst_1585_, 0);
v_decl_1606_ = lean_ctor_get(v_d_1586_, 0);
lean_inc_ref(v_decl_1606_);
lean_dec_ref_known(v_d_1586_, 1);
v_toBind_1607_ = lean_ctor_get(v_inst_1585_, 1);
lean_inc_n(v_toBind_1607_, 14);
v_toPure_1608_ = lean_ctor_get(v_toApplicative_1605_, 1);
v_types_1609_ = lean_ctor_get(v_decl_1606_, 2);
lean_inc(v_types_1609_);
v_recursors_1610_ = lean_ctor_get(v_decl_1606_, 3);
lean_inc(v_recursors_1610_);
v_typeModels_1611_ = lean_ctor_get(v_decl_1606_, 5);
lean_inc(v_typeModels_1611_);
v_recursorModels_1612_ = lean_ctor_get(v_decl_1606_, 6);
lean_inc(v_recursorModels_1612_);
v_facts_1613_ = lean_ctor_get(v_decl_1606_, 7);
lean_inc(v_facts_1613_);
v_factModels_1614_ = lean_ctor_get(v_decl_1606_, 8);
lean_inc(v_factModels_1614_);
lean_dec_ref(v_decl_1606_);
lean_inc_n(v_toPure_1608_, 3);
v___f_1615_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__6), 2, 1);
lean_closure_set(v___f_1615_, 0, v_toPure_1608_);
v___f_1616_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__7), 2, 1);
lean_closure_set(v___f_1616_, 0, v_toPure_1608_);
lean_inc_ref_n(v___f_1616_, 3);
lean_inc_n(v_f_1587_, 7);
v___f_1617_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__8), 6, 3);
lean_closure_set(v___f_1617_, 0, v_f_1587_);
lean_closure_set(v___f_1617_, 1, v_toBind_1607_);
lean_closure_set(v___f_1617_, 2, v___f_1616_);
lean_inc_ref_n(v___f_1615_, 3);
lean_inc_ref_n(v_inst_1585_, 9);
v___f_1618_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__10), 8, 5);
lean_closure_set(v___f_1618_, 0, v_inst_1585_);
lean_closure_set(v___f_1618_, 1, v___f_1617_);
lean_closure_set(v___f_1618_, 2, v_toBind_1607_);
lean_closure_set(v___f_1618_, 3, v___f_1615_);
lean_closure_set(v___f_1618_, 4, v_f_1587_);
v___f_1619_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__13), 6, 3);
lean_closure_set(v___f_1619_, 0, v_f_1587_);
lean_closure_set(v___f_1619_, 1, v_toBind_1607_);
lean_closure_set(v___f_1619_, 2, v___f_1616_);
v___f_1620_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__12), 8, 5);
lean_closure_set(v___f_1620_, 0, v_inst_1585_);
lean_closure_set(v___f_1620_, 1, v___f_1619_);
lean_closure_set(v___f_1620_, 2, v_toBind_1607_);
lean_closure_set(v___f_1620_, 3, v___f_1615_);
lean_closure_set(v___f_1620_, 4, v_f_1587_);
v___f_1621_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__15), 6, 3);
lean_closure_set(v___f_1621_, 0, v_f_1587_);
lean_closure_set(v___f_1621_, 1, v_toBind_1607_);
lean_closure_set(v___f_1621_, 2, v___f_1616_);
lean_inc_ref_n(v___f_1621_, 2);
v___f_1622_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__14), 8, 5);
lean_closure_set(v___f_1622_, 0, v_inst_1585_);
lean_closure_set(v___f_1622_, 1, v___f_1621_);
lean_closure_set(v___f_1622_, 2, v_toBind_1607_);
lean_closure_set(v___f_1622_, 3, v___f_1615_);
lean_closure_set(v___f_1622_, 4, v_f_1587_);
v___f_1623_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__17), 8, 5);
lean_closure_set(v___f_1623_, 0, v_inst_1585_);
lean_closure_set(v___f_1623_, 1, v___f_1621_);
lean_closure_set(v___f_1623_, 2, v_toBind_1607_);
lean_closure_set(v___f_1623_, 3, v___f_1615_);
lean_closure_set(v___f_1623_, 4, v_f_1587_);
v___f_1624_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__19), 6, 3);
lean_closure_set(v___f_1624_, 0, v_f_1587_);
lean_closure_set(v___f_1624_, 1, v_toBind_1607_);
lean_closure_set(v___f_1624_, 2, v___f_1616_);
v___f_1625_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__22), 2, 1);
lean_closure_set(v___f_1625_, 0, v_toPure_1608_);
v___f_1626_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__18___boxed), 6, 5);
lean_closure_set(v___f_1626_, 0, v_inst_1585_);
lean_closure_set(v___f_1626_, 1, v___f_1621_);
lean_closure_set(v___f_1626_, 2, v_factModels_1614_);
lean_closure_set(v___f_1626_, 3, v_toBind_1607_);
lean_closure_set(v___f_1626_, 4, v___f_1625_);
v___f_1627_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__21___boxed), 6, 5);
lean_closure_set(v___f_1627_, 0, v_inst_1585_);
lean_closure_set(v___f_1627_, 1, v___f_1624_);
lean_closure_set(v___f_1627_, 2, v_facts_1613_);
lean_closure_set(v___f_1627_, 3, v_toBind_1607_);
lean_closure_set(v___f_1627_, 4, v___f_1626_);
v___f_1628_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__23___boxed), 6, 5);
lean_closure_set(v___f_1628_, 0, v_inst_1585_);
lean_closure_set(v___f_1628_, 1, v___f_1623_);
lean_closure_set(v___f_1628_, 2, v_recursorModels_1612_);
lean_closure_set(v___f_1628_, 3, v_toBind_1607_);
lean_closure_set(v___f_1628_, 4, v___f_1627_);
v___f_1629_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__24___boxed), 6, 5);
lean_closure_set(v___f_1629_, 0, v_inst_1585_);
lean_closure_set(v___f_1629_, 1, v___f_1622_);
lean_closure_set(v___f_1629_, 2, v_typeModels_1611_);
lean_closure_set(v___f_1629_, 3, v_toBind_1607_);
lean_closure_set(v___f_1629_, 4, v___f_1628_);
v___f_1630_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__25___boxed), 6, 5);
lean_closure_set(v___f_1630_, 0, v_inst_1585_);
lean_closure_set(v___f_1630_, 1, v___f_1620_);
lean_closure_set(v___f_1630_, 2, v_recursors_1610_);
lean_closure_set(v___f_1630_, 3, v_toBind_1607_);
lean_closure_set(v___f_1630_, 4, v___f_1629_);
v___x_1631_ = l_List_forIn_x27_loop___redArg(v_inst_1585_, v___f_1618_, v_types_1609_, v_a_1588_);
lean_dec(v_types_1609_);
v___x_1632_ = lean_apply_4(v_toBind_1607_, lean_box(0), lean_box(0), v___x_1631_, v___f_1630_);
return v___x_1632_;
}
default: 
{
lean_object* v_val_1633_; lean_object* v_toConstantVal_1634_; lean_object* v_toBind_1635_; lean_object* v_value_1636_; lean_object* v_type_1637_; lean_object* v___f_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; 
v_val_1633_ = lean_ctor_get(v_d_1586_, 0);
lean_inc_ref(v_val_1633_);
lean_dec(v_d_1586_);
v_toConstantVal_1634_ = lean_ctor_get(v_val_1633_, 0);
lean_inc_ref(v_toConstantVal_1634_);
v_toBind_1635_ = lean_ctor_get(v_inst_1585_, 1);
lean_inc(v_toBind_1635_);
lean_dec_ref(v_inst_1585_);
v_value_1636_ = lean_ctor_get(v_val_1633_, 1);
lean_inc_ref(v_value_1636_);
lean_dec_ref(v_val_1633_);
v_type_1637_ = lean_ctor_get(v_toConstantVal_1634_, 2);
lean_inc_ref(v_type_1637_);
lean_dec_ref(v_toConstantVal_1634_);
lean_inc(v_f_1587_);
v___f_1638_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1638_, 0, v_f_1587_);
lean_closure_set(v___f_1638_, 1, v_value_1636_);
v___x_1639_ = lean_apply_2(v_f_1587_, v_a_1588_, v_type_1637_);
v___x_1640_ = lean_apply_4(v_toBind_1635_, lean_box(0), lean_box(0), v___x_1639_, v___f_1638_);
return v___x_1640_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM(lean_object* v_00_u03b1_1641_, lean_object* v_m_1642_, lean_object* v_inst_1643_, lean_object* v_d_1644_, lean_object* v_f_1645_, lean_object* v_a_1646_){
_start:
{
lean_object* v___x_1647_; 
v___x_1647_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1643_, v_d_1644_, v_f_1645_, v_a_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg___lam__0(lean_object* v_f_1648_, lean_object* v_x_1649_, lean_object* v_a_1650_){
_start:
{
lean_object* v___x_1651_; 
v___x_1651_ = lean_apply_1(v_f_1648_, v_a_1650_);
return v___x_1651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg(lean_object* v_inst_1652_, lean_object* v_d_1653_, lean_object* v_f_1654_){
_start:
{
lean_object* v___f_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; 
v___f_1655_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1655_, 0, v_f_1654_);
v___x_1656_ = lean_box(0);
v___x_1657_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1652_, v_d_1653_, v___f_1655_, v___x_1656_);
return v___x_1657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM(lean_object* v_m_1658_, lean_object* v_inst_1659_, lean_object* v_d_1660_, lean_object* v_f_1661_){
_start:
{
lean_object* v___f_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; 
v___f_1662_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1662_, 0, v_f_1661_);
v___x_1663_ = lean_box(0);
v___x_1664_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1659_, v_d_1660_, v___f_1662_, v___x_1663_);
return v___x_1664_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default___closed__0(void){
_start:
{
uint8_t v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; 
v___x_1665_ = 0;
v___x_1666_ = lean_box(0);
v___x_1667_ = lean_unsigned_to_nat(0u);
v___x_1668_ = l_Lean_instInhabitedConstantVal_default;
v___x_1669_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v___x_1669_, 0, v___x_1668_);
lean_ctor_set(v___x_1669_, 1, v___x_1667_);
lean_ctor_set(v___x_1669_, 2, v___x_1667_);
lean_ctor_set(v___x_1669_, 3, v___x_1666_);
lean_ctor_set(v___x_1669_, 4, v___x_1666_);
lean_ctor_set(v___x_1669_, 5, v___x_1667_);
lean_ctor_set_uint8(v___x_1669_, sizeof(void*)*6, v___x_1665_);
lean_ctor_set_uint8(v___x_1669_, sizeof(void*)*6 + 1, v___x_1665_);
lean_ctor_set_uint8(v___x_1669_, sizeof(void*)*6 + 2, v___x_1665_);
lean_ctor_set_uint8(v___x_1669_, sizeof(void*)*6 + 3, v___x_1665_);
lean_ctor_set_uint8(v___x_1669_, sizeof(void*)*6 + 4, v___x_1665_);
lean_ctor_set_uint8(v___x_1669_, sizeof(void*)*6 + 5, v___x_1665_);
lean_ctor_set_uint8(v___x_1669_, sizeof(void*)*6 + 6, v___x_1665_);
return v___x_1669_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default(void){
_start:
{
lean_object* v___x_1670_; 
v___x_1670_ = lean_obj_once(&l_Lean_instInhabitedInductiveVal_default___closed__0, &l_Lean_instInhabitedInductiveVal_default___closed__0_once, _init_l_Lean_instInhabitedInductiveVal_default___closed__0);
return v___x_1670_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal(void){
_start:
{
lean_object* v___x_1671_; 
v___x_1671_ = l_Lean_instInhabitedInductiveVal_default;
return v___x_1671_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveVal_beq(lean_object* v_x_1672_, lean_object* v_x_1673_){
_start:
{
lean_object* v_toConstantVal_1674_; lean_object* v_numParams_1675_; lean_object* v_numIndices_1676_; lean_object* v_all_1677_; lean_object* v_ctors_1678_; lean_object* v_numNested_1679_; uint8_t v_isRec_1680_; uint8_t v_isUnsafe_1681_; uint8_t v_isImpredicative_1682_; uint8_t v_isK_1683_; uint8_t v_hasProjections_1684_; uint8_t v_hasEta_1685_; uint8_t v_hasLargeElim_1686_; lean_object* v_toConstantVal_1687_; lean_object* v_numParams_1688_; lean_object* v_numIndices_1689_; lean_object* v_all_1690_; lean_object* v_ctors_1691_; lean_object* v_numNested_1692_; uint8_t v_isRec_1693_; uint8_t v_isUnsafe_1694_; uint8_t v_isImpredicative_1695_; uint8_t v_isK_1696_; uint8_t v_hasProjections_1697_; uint8_t v_hasEta_1698_; uint8_t v_hasLargeElim_1699_; uint8_t v___y_1701_; uint8_t v___y_1703_; uint8_t v___y_1705_; uint8_t v___y_1707_; uint8_t v___y_1709_; uint8_t v___y_1711_; uint8_t v___x_1712_; 
v_toConstantVal_1674_ = lean_ctor_get(v_x_1672_, 0);
v_numParams_1675_ = lean_ctor_get(v_x_1672_, 1);
v_numIndices_1676_ = lean_ctor_get(v_x_1672_, 2);
v_all_1677_ = lean_ctor_get(v_x_1672_, 3);
v_ctors_1678_ = lean_ctor_get(v_x_1672_, 4);
v_numNested_1679_ = lean_ctor_get(v_x_1672_, 5);
v_isRec_1680_ = lean_ctor_get_uint8(v_x_1672_, sizeof(void*)*6);
v_isUnsafe_1681_ = lean_ctor_get_uint8(v_x_1672_, sizeof(void*)*6 + 1);
v_isImpredicative_1682_ = lean_ctor_get_uint8(v_x_1672_, sizeof(void*)*6 + 2);
v_isK_1683_ = lean_ctor_get_uint8(v_x_1672_, sizeof(void*)*6 + 3);
v_hasProjections_1684_ = lean_ctor_get_uint8(v_x_1672_, sizeof(void*)*6 + 4);
v_hasEta_1685_ = lean_ctor_get_uint8(v_x_1672_, sizeof(void*)*6 + 5);
v_hasLargeElim_1686_ = lean_ctor_get_uint8(v_x_1672_, sizeof(void*)*6 + 6);
v_toConstantVal_1687_ = lean_ctor_get(v_x_1673_, 0);
v_numParams_1688_ = lean_ctor_get(v_x_1673_, 1);
v_numIndices_1689_ = lean_ctor_get(v_x_1673_, 2);
v_all_1690_ = lean_ctor_get(v_x_1673_, 3);
v_ctors_1691_ = lean_ctor_get(v_x_1673_, 4);
v_numNested_1692_ = lean_ctor_get(v_x_1673_, 5);
v_isRec_1693_ = lean_ctor_get_uint8(v_x_1673_, sizeof(void*)*6);
v_isUnsafe_1694_ = lean_ctor_get_uint8(v_x_1673_, sizeof(void*)*6 + 1);
v_isImpredicative_1695_ = lean_ctor_get_uint8(v_x_1673_, sizeof(void*)*6 + 2);
v_isK_1696_ = lean_ctor_get_uint8(v_x_1673_, sizeof(void*)*6 + 3);
v_hasProjections_1697_ = lean_ctor_get_uint8(v_x_1673_, sizeof(void*)*6 + 4);
v_hasEta_1698_ = lean_ctor_get_uint8(v_x_1673_, sizeof(void*)*6 + 5);
v_hasLargeElim_1699_ = lean_ctor_get_uint8(v_x_1673_, sizeof(void*)*6 + 6);
v___x_1712_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1674_, v_toConstantVal_1687_);
if (v___x_1712_ == 0)
{
return v___x_1712_;
}
else
{
uint8_t v___x_1713_; 
v___x_1713_ = lean_nat_dec_eq(v_numParams_1675_, v_numParams_1688_);
if (v___x_1713_ == 0)
{
return v___x_1713_;
}
else
{
uint8_t v___x_1714_; 
v___x_1714_ = lean_nat_dec_eq(v_numIndices_1676_, v_numIndices_1689_);
if (v___x_1714_ == 0)
{
return v___x_1714_;
}
else
{
uint8_t v___x_1715_; 
v___x_1715_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1677_, v_all_1690_);
if (v___x_1715_ == 0)
{
return v___x_1715_;
}
else
{
uint8_t v___x_1716_; 
v___x_1716_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_ctors_1678_, v_ctors_1691_);
if (v___x_1716_ == 0)
{
return v___x_1716_;
}
else
{
uint8_t v___x_1717_; 
v___x_1717_ = lean_nat_dec_eq(v_numNested_1679_, v_numNested_1692_);
if (v___x_1717_ == 0)
{
return v___x_1717_;
}
else
{
if (v_isRec_1693_ == 0)
{
if (v_isRec_1680_ == 0)
{
v___y_1711_ = v___x_1717_;
goto v___jp_1710_;
}
else
{
return v_isRec_1693_;
}
}
else
{
if (v_isRec_1680_ == 0)
{
return v_isRec_1680_;
}
else
{
v___y_1711_ = v_isRec_1680_;
goto v___jp_1710_;
}
}
}
}
}
}
}
}
v___jp_1700_:
{
if (v_hasLargeElim_1699_ == 0)
{
if (v_hasLargeElim_1686_ == 0)
{
return v___y_1701_;
}
else
{
return v_hasLargeElim_1699_;
}
}
else
{
return v_hasLargeElim_1686_;
}
}
v___jp_1702_:
{
if (v_hasEta_1698_ == 0)
{
if (v_hasEta_1685_ == 0)
{
v___y_1701_ = v___y_1703_;
goto v___jp_1700_;
}
else
{
return v_hasEta_1698_;
}
}
else
{
if (v_hasEta_1685_ == 0)
{
return v_hasEta_1685_;
}
else
{
v___y_1701_ = v_hasEta_1685_;
goto v___jp_1700_;
}
}
}
v___jp_1704_:
{
if (v_hasProjections_1697_ == 0)
{
if (v_hasProjections_1684_ == 0)
{
v___y_1703_ = v___y_1705_;
goto v___jp_1702_;
}
else
{
return v_hasProjections_1697_;
}
}
else
{
if (v_hasProjections_1684_ == 0)
{
return v_hasProjections_1684_;
}
else
{
v___y_1703_ = v_hasProjections_1684_;
goto v___jp_1702_;
}
}
}
v___jp_1706_:
{
if (v_isK_1696_ == 0)
{
if (v_isK_1683_ == 0)
{
v___y_1705_ = v___y_1707_;
goto v___jp_1704_;
}
else
{
return v_isK_1696_;
}
}
else
{
if (v_isK_1683_ == 0)
{
return v_isK_1683_;
}
else
{
v___y_1705_ = v_isK_1683_;
goto v___jp_1704_;
}
}
}
v___jp_1708_:
{
if (v_isImpredicative_1695_ == 0)
{
if (v_isImpredicative_1682_ == 0)
{
v___y_1707_ = v___y_1709_;
goto v___jp_1706_;
}
else
{
return v_isImpredicative_1695_;
}
}
else
{
if (v_isImpredicative_1682_ == 0)
{
return v_isImpredicative_1682_;
}
else
{
v___y_1707_ = v_isImpredicative_1682_;
goto v___jp_1706_;
}
}
}
v___jp_1710_:
{
if (v_isUnsafe_1694_ == 0)
{
if (v_isUnsafe_1681_ == 0)
{
v___y_1709_ = v___y_1711_;
goto v___jp_1708_;
}
else
{
return v_isUnsafe_1694_;
}
}
else
{
if (v_isUnsafe_1681_ == 0)
{
return v_isUnsafe_1681_;
}
else
{
v___y_1709_ = v_isUnsafe_1681_;
goto v___jp_1708_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveVal_beq___boxed(lean_object* v_x_1718_, lean_object* v_x_1719_){
_start:
{
uint8_t v_res_1720_; lean_object* v_r_1721_; 
v_res_1720_ = l_Lean_instBEqInductiveVal_beq(v_x_1718_, v_x_1719_);
lean_dec_ref(v_x_1719_);
lean_dec_ref(v_x_1718_);
v_r_1721_ = lean_box(v_res_1720_);
return v_r_1721_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object* v_name_1724_, lean_object* v_levelParams_1725_, lean_object* v_type_1726_, lean_object* v_numParams_1727_, lean_object* v_numIndices_1728_, lean_object* v_all_1729_, lean_object* v_ctors_1730_, lean_object* v_numNested_1731_, uint8_t v_isRec_1732_, uint8_t v_isUnsafe_1733_, uint8_t v_isImpredicative_1734_, uint8_t v_isK_1735_, uint8_t v_hasProjections_1736_, uint8_t v_hasEta_1737_, uint8_t v_hasLargeElim_1738_){
_start:
{
lean_object* v___x_1739_; lean_object* v___x_1740_; 
v___x_1739_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1739_, 0, v_name_1724_);
lean_ctor_set(v___x_1739_, 1, v_levelParams_1725_);
lean_ctor_set(v___x_1739_, 2, v_type_1726_);
v___x_1740_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v___x_1740_, 0, v___x_1739_);
lean_ctor_set(v___x_1740_, 1, v_numParams_1727_);
lean_ctor_set(v___x_1740_, 2, v_numIndices_1728_);
lean_ctor_set(v___x_1740_, 3, v_all_1729_);
lean_ctor_set(v___x_1740_, 4, v_ctors_1730_);
lean_ctor_set(v___x_1740_, 5, v_numNested_1731_);
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*6, v_isRec_1732_);
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*6 + 1, v_isUnsafe_1733_);
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*6 + 2, v_isImpredicative_1734_);
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*6 + 3, v_isK_1735_);
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*6 + 4, v_hasProjections_1736_);
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*6 + 5, v_hasEta_1737_);
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*6 + 6, v_hasLargeElim_1738_);
return v___x_1740_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object* v_name_1741_, lean_object* v_levelParams_1742_, lean_object* v_type_1743_, lean_object* v_numParams_1744_, lean_object* v_numIndices_1745_, lean_object* v_all_1746_, lean_object* v_ctors_1747_, lean_object* v_numNested_1748_, lean_object* v_isRec_1749_, lean_object* v_isUnsafe_1750_, lean_object* v_isImpredicative_1751_, lean_object* v_isK_1752_, lean_object* v_hasProjections_1753_, lean_object* v_hasEta_1754_, lean_object* v_hasLargeElim_1755_){
_start:
{
uint8_t v_isRec_boxed_1756_; uint8_t v_isUnsafe_boxed_1757_; uint8_t v_isImpredicative_boxed_1758_; uint8_t v_isK_boxed_1759_; uint8_t v_hasProjections_boxed_1760_; uint8_t v_hasEta_boxed_1761_; uint8_t v_hasLargeElim_boxed_1762_; lean_object* v_res_1763_; 
v_isRec_boxed_1756_ = lean_unbox(v_isRec_1749_);
v_isUnsafe_boxed_1757_ = lean_unbox(v_isUnsafe_1750_);
v_isImpredicative_boxed_1758_ = lean_unbox(v_isImpredicative_1751_);
v_isK_boxed_1759_ = lean_unbox(v_isK_1752_);
v_hasProjections_boxed_1760_ = lean_unbox(v_hasProjections_1753_);
v_hasEta_boxed_1761_ = lean_unbox(v_hasEta_1754_);
v_hasLargeElim_boxed_1762_ = lean_unbox(v_hasLargeElim_1755_);
v_res_1763_ = lean_mk_inductive_val(v_name_1741_, v_levelParams_1742_, v_type_1743_, v_numParams_1744_, v_numIndices_1745_, v_all_1746_, v_ctors_1747_, v_numNested_1748_, v_isRec_boxed_1756_, v_isUnsafe_boxed_1757_, v_isImpredicative_boxed_1758_, v_isK_boxed_1759_, v_hasProjections_boxed_1760_, v_hasEta_boxed_1761_, v_hasLargeElim_boxed_1762_);
return v_res_1763_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object* v_v_1764_){
_start:
{
uint8_t v_isRec_1765_; 
v_isRec_1765_ = lean_ctor_get_uint8(v_v_1764_, sizeof(void*)*6);
lean_dec_ref(v_v_1764_);
return v_isRec_1765_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object* v_v_1766_){
_start:
{
uint8_t v_res_1767_; lean_object* v_r_1768_; 
v_res_1767_ = lean_inductive_val_is_rec(v_v_1766_);
v_r_1768_ = lean_box(v_res_1767_);
return v_r_1768_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object* v_v_1769_){
_start:
{
uint8_t v_isUnsafe_1770_; 
v_isUnsafe_1770_ = lean_ctor_get_uint8(v_v_1769_, sizeof(void*)*6 + 1);
lean_dec_ref(v_v_1769_);
return v_isUnsafe_1770_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object* v_v_1771_){
_start:
{
uint8_t v_res_1772_; lean_object* v_r_1773_; 
v_res_1772_ = lean_inductive_val_is_unsafe(v_v_1771_);
v_r_1773_ = lean_box(v_res_1772_);
return v_r_1773_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_impredicative(lean_object* v_v_1774_){
_start:
{
uint8_t v_isImpredicative_1775_; 
v_isImpredicative_1775_ = lean_ctor_get_uint8(v_v_1774_, sizeof(void*)*6 + 2);
lean_dec_ref(v_v_1774_);
return v_isImpredicative_1775_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isImpredicativeEx___boxed(lean_object* v_v_1776_){
_start:
{
uint8_t v_res_1777_; lean_object* v_r_1778_; 
v_res_1777_ = lean_inductive_val_is_impredicative(v_v_1776_);
v_r_1778_ = lean_box(v_res_1777_);
return v_r_1778_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_k(lean_object* v_v_1779_){
_start:
{
uint8_t v_isK_1780_; 
v_isK_1780_ = lean_ctor_get_uint8(v_v_1779_, sizeof(void*)*6 + 3);
lean_dec_ref(v_v_1779_);
return v_isK_1780_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isKEx___boxed(lean_object* v_v_1781_){
_start:
{
uint8_t v_res_1782_; lean_object* v_r_1783_; 
v_res_1782_ = lean_inductive_val_is_k(v_v_1781_);
v_r_1783_ = lean_box(v_res_1782_);
return v_r_1783_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_projections(lean_object* v_v_1784_){
_start:
{
uint8_t v_hasProjections_1785_; 
v_hasProjections_1785_ = lean_ctor_get_uint8(v_v_1784_, sizeof(void*)*6 + 4);
lean_dec_ref(v_v_1784_);
return v_hasProjections_1785_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasProjectionsEx___boxed(lean_object* v_v_1786_){
_start:
{
uint8_t v_res_1787_; lean_object* v_r_1788_; 
v_res_1787_ = lean_inductive_val_has_projections(v_v_1786_);
v_r_1788_ = lean_box(v_res_1787_);
return v_r_1788_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_eta(lean_object* v_v_1789_){
_start:
{
uint8_t v_hasEta_1790_; 
v_hasEta_1790_ = lean_ctor_get_uint8(v_v_1789_, sizeof(void*)*6 + 5);
lean_dec_ref(v_v_1789_);
return v_hasEta_1790_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasEtaEx___boxed(lean_object* v_v_1791_){
_start:
{
uint8_t v_res_1792_; lean_object* v_r_1793_; 
v_res_1792_ = lean_inductive_val_has_eta(v_v_1791_);
v_r_1793_ = lean_box(v_res_1792_);
return v_r_1793_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_large_elim(lean_object* v_v_1794_){
_start:
{
uint8_t v_hasLargeElim_1795_; 
v_hasLargeElim_1795_ = lean_ctor_get_uint8(v_v_1794_, sizeof(void*)*6 + 6);
lean_dec_ref(v_v_1794_);
return v_hasLargeElim_1795_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasLargeElimEx___boxed(lean_object* v_v_1796_){
_start:
{
uint8_t v_res_1797_; lean_object* v_r_1798_; 
v_res_1797_ = lean_inductive_val_has_large_elim(v_v_1796_);
v_r_1798_ = lean_box(v_res_1797_);
return v_r_1798_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors(lean_object* v_v_1799_){
_start:
{
lean_object* v_ctors_1800_; lean_object* v___x_1801_; 
v_ctors_1800_ = lean_ctor_get(v_v_1799_, 4);
v___x_1801_ = l_List_lengthTR___redArg(v_ctors_1800_);
return v___x_1801_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors___boxed(lean_object* v_v_1802_){
_start:
{
lean_object* v_res_1803_; 
v_res_1803_ = l_Lean_InductiveVal_numCtors(v_v_1802_);
lean_dec_ref(v_v_1802_);
return v_res_1803_;
}
}
LEAN_EXPORT uint8_t l_Lean_InductiveVal_isNested(lean_object* v_v_1804_){
_start:
{
lean_object* v_numNested_1805_; lean_object* v___x_1806_; uint8_t v___x_1807_; 
v_numNested_1805_ = lean_ctor_get(v_v_1804_, 5);
v___x_1806_ = lean_unsigned_to_nat(0u);
v___x_1807_ = lean_nat_dec_lt(v___x_1806_, v_numNested_1805_);
return v___x_1807_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isNested___boxed(lean_object* v_v_1808_){
_start:
{
uint8_t v_res_1809_; lean_object* v_r_1810_; 
v_res_1809_ = l_Lean_InductiveVal_isNested(v_v_1808_);
lean_dec_ref(v_v_1808_);
v_r_1810_ = lean_box(v_res_1809_);
return v_r_1810_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object* v_v_1811_){
_start:
{
lean_object* v_all_1812_; lean_object* v_numNested_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; 
v_all_1812_ = lean_ctor_get(v_v_1811_, 3);
v_numNested_1813_ = lean_ctor_get(v_v_1811_, 5);
v___x_1814_ = l_List_lengthTR___redArg(v_all_1812_);
v___x_1815_ = lean_nat_add(v___x_1814_, v_numNested_1813_);
lean_dec(v___x_1814_);
return v___x_1815_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers___boxed(lean_object* v_v_1816_){
_start:
{
lean_object* v_res_1817_; 
v_res_1817_ = l_Lean_InductiveVal_numTypeFormers(v_v_1816_);
lean_dec_ref(v_v_1816_);
return v_res_1817_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; 
v___x_1818_ = 0;
v___x_1819_ = lean_unsigned_to_nat(0u);
v___x_1820_ = lean_box(0);
v___x_1821_ = l_Lean_instInhabitedConstantVal_default;
v___x_1822_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1822_, 0, v___x_1821_);
lean_ctor_set(v___x_1822_, 1, v___x_1820_);
lean_ctor_set(v___x_1822_, 2, v___x_1819_);
lean_ctor_set(v___x_1822_, 3, v___x_1819_);
lean_ctor_set(v___x_1822_, 4, v___x_1819_);
lean_ctor_set_uint8(v___x_1822_, sizeof(void*)*5, v___x_1818_);
return v___x_1822_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default(void){
_start:
{
lean_object* v___x_1823_; 
v___x_1823_ = lean_obj_once(&l_Lean_instInhabitedConstructorVal_default___closed__0, &l_Lean_instInhabitedConstructorVal_default___closed__0_once, _init_l_Lean_instInhabitedConstructorVal_default___closed__0);
return v___x_1823_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal(void){
_start:
{
lean_object* v___x_1824_; 
v___x_1824_ = l_Lean_instInhabitedConstructorVal_default;
return v___x_1824_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstructorVal_beq(lean_object* v_x_1825_, lean_object* v_x_1826_){
_start:
{
lean_object* v_toConstantVal_1827_; lean_object* v_induct_1828_; lean_object* v_cidx_1829_; lean_object* v_numParams_1830_; lean_object* v_numFields_1831_; uint8_t v_isUnsafe_1832_; lean_object* v_toConstantVal_1833_; lean_object* v_induct_1834_; lean_object* v_cidx_1835_; lean_object* v_numParams_1836_; lean_object* v_numFields_1837_; uint8_t v_isUnsafe_1838_; uint8_t v___x_1839_; 
v_toConstantVal_1827_ = lean_ctor_get(v_x_1825_, 0);
v_induct_1828_ = lean_ctor_get(v_x_1825_, 1);
v_cidx_1829_ = lean_ctor_get(v_x_1825_, 2);
v_numParams_1830_ = lean_ctor_get(v_x_1825_, 3);
v_numFields_1831_ = lean_ctor_get(v_x_1825_, 4);
v_isUnsafe_1832_ = lean_ctor_get_uint8(v_x_1825_, sizeof(void*)*5);
v_toConstantVal_1833_ = lean_ctor_get(v_x_1826_, 0);
v_induct_1834_ = lean_ctor_get(v_x_1826_, 1);
v_cidx_1835_ = lean_ctor_get(v_x_1826_, 2);
v_numParams_1836_ = lean_ctor_get(v_x_1826_, 3);
v_numFields_1837_ = lean_ctor_get(v_x_1826_, 4);
v_isUnsafe_1838_ = lean_ctor_get_uint8(v_x_1826_, sizeof(void*)*5);
v___x_1839_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1827_, v_toConstantVal_1833_);
if (v___x_1839_ == 0)
{
return v___x_1839_;
}
else
{
uint8_t v___x_1840_; 
v___x_1840_ = lean_name_eq(v_induct_1828_, v_induct_1834_);
if (v___x_1840_ == 0)
{
return v___x_1840_;
}
else
{
uint8_t v___x_1841_; 
v___x_1841_ = lean_nat_dec_eq(v_cidx_1829_, v_cidx_1835_);
if (v___x_1841_ == 0)
{
return v___x_1841_;
}
else
{
uint8_t v___x_1842_; 
v___x_1842_ = lean_nat_dec_eq(v_numParams_1830_, v_numParams_1836_);
if (v___x_1842_ == 0)
{
return v___x_1842_;
}
else
{
uint8_t v___x_1843_; 
v___x_1843_ = lean_nat_dec_eq(v_numFields_1831_, v_numFields_1837_);
if (v___x_1843_ == 0)
{
return v___x_1843_;
}
else
{
if (v_isUnsafe_1838_ == 0)
{
if (v_isUnsafe_1832_ == 0)
{
return v___x_1843_;
}
else
{
return v_isUnsafe_1838_;
}
}
else
{
return v_isUnsafe_1832_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstructorVal_beq___boxed(lean_object* v_x_1844_, lean_object* v_x_1845_){
_start:
{
uint8_t v_res_1846_; lean_object* v_r_1847_; 
v_res_1846_ = l_Lean_instBEqConstructorVal_beq(v_x_1844_, v_x_1845_);
lean_dec_ref(v_x_1845_);
lean_dec_ref(v_x_1844_);
v_r_1847_ = lean_box(v_res_1846_);
return v_r_1847_;
}
}
LEAN_EXPORT lean_object* lean_mk_constructor_val(lean_object* v_name_1850_, lean_object* v_levelParams_1851_, lean_object* v_type_1852_, lean_object* v_induct_1853_, lean_object* v_cidx_1854_, lean_object* v_numParams_1855_, lean_object* v_numFields_1856_, uint8_t v_isUnsafe_1857_){
_start:
{
lean_object* v___x_1858_; lean_object* v___x_1859_; 
v___x_1858_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1858_, 0, v_name_1850_);
lean_ctor_set(v___x_1858_, 1, v_levelParams_1851_);
lean_ctor_set(v___x_1858_, 2, v_type_1852_);
v___x_1859_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1859_, 0, v___x_1858_);
lean_ctor_set(v___x_1859_, 1, v_induct_1853_);
lean_ctor_set(v___x_1859_, 2, v_cidx_1854_);
lean_ctor_set(v___x_1859_, 3, v_numParams_1855_);
lean_ctor_set(v___x_1859_, 4, v_numFields_1856_);
lean_ctor_set_uint8(v___x_1859_, sizeof(void*)*5, v_isUnsafe_1857_);
return v___x_1859_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___boxed(lean_object* v_name_1860_, lean_object* v_levelParams_1861_, lean_object* v_type_1862_, lean_object* v_induct_1863_, lean_object* v_cidx_1864_, lean_object* v_numParams_1865_, lean_object* v_numFields_1866_, lean_object* v_isUnsafe_1867_){
_start:
{
uint8_t v_isUnsafe_boxed_1868_; lean_object* v_res_1869_; 
v_isUnsafe_boxed_1868_ = lean_unbox(v_isUnsafe_1867_);
v_res_1869_ = lean_mk_constructor_val(v_name_1860_, v_levelParams_1861_, v_type_1862_, v_induct_1863_, v_cidx_1864_, v_numParams_1865_, v_numFields_1866_, v_isUnsafe_boxed_1868_);
return v_res_1869_;
}
}
LEAN_EXPORT uint8_t lean_constructor_val_is_unsafe(lean_object* v_v_1870_){
_start:
{
uint8_t v_isUnsafe_1871_; 
v_isUnsafe_1871_ = lean_ctor_get_uint8(v_v_1870_, sizeof(void*)*5);
lean_dec_ref(v_v_1870_);
return v_isUnsafe_1871_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstructorVal_isUnsafeEx___boxed(lean_object* v_v_1872_){
_start:
{
uint8_t v_res_1873_; lean_object* v_r_1874_; 
v_res_1873_ = lean_constructor_val_is_unsafe(v_v_1872_);
v_r_1874_ = lean_box(v_res_1873_);
return v_r_1874_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1875_ = 0;
v___x_1876_ = lean_unsigned_to_nat(0u);
v___x_1877_ = lean_box(0);
v___x_1878_ = l_Lean_instInhabitedConstantVal_default;
v___x_1879_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1879_, 0, v___x_1878_);
lean_ctor_set(v___x_1879_, 1, v___x_1877_);
lean_ctor_set(v___x_1879_, 2, v___x_1876_);
lean_ctor_set(v___x_1879_, 3, v___x_1876_);
lean_ctor_set(v___x_1879_, 4, v___x_1876_);
lean_ctor_set(v___x_1879_, 5, v___x_1876_);
lean_ctor_set(v___x_1879_, 6, v___x_1877_);
lean_ctor_set_uint8(v___x_1879_, sizeof(void*)*7, v___x_1875_);
lean_ctor_set_uint8(v___x_1879_, sizeof(void*)*7 + 1, v___x_1875_);
return v___x_1879_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default(void){
_start:
{
lean_object* v___x_1880_; 
v___x_1880_ = lean_obj_once(&l_Lean_instInhabitedRecursorVal_default___closed__0, &l_Lean_instInhabitedRecursorVal_default___closed__0_once, _init_l_Lean_instInhabitedRecursorVal_default___closed__0);
return v___x_1880_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal(void){
_start:
{
lean_object* v___x_1881_; 
v___x_1881_ = l_Lean_instInhabitedRecursorVal_default;
return v___x_1881_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorVal_beq(lean_object* v_x_1882_, lean_object* v_x_1883_){
_start:
{
lean_object* v_toConstantVal_1884_; lean_object* v_all_1885_; lean_object* v_numParams_1886_; lean_object* v_numIndices_1887_; lean_object* v_numMotives_1888_; lean_object* v_numMinors_1889_; lean_object* v_rules_1890_; uint8_t v_k_1891_; uint8_t v_isUnsafe_1892_; lean_object* v_toConstantVal_1893_; lean_object* v_all_1894_; lean_object* v_numParams_1895_; lean_object* v_numIndices_1896_; lean_object* v_numMotives_1897_; lean_object* v_numMinors_1898_; lean_object* v_rules_1899_; uint8_t v_k_1900_; uint8_t v_isUnsafe_1901_; uint8_t v___y_1903_; uint8_t v___x_1904_; 
v_toConstantVal_1884_ = lean_ctor_get(v_x_1882_, 0);
v_all_1885_ = lean_ctor_get(v_x_1882_, 1);
v_numParams_1886_ = lean_ctor_get(v_x_1882_, 2);
v_numIndices_1887_ = lean_ctor_get(v_x_1882_, 3);
v_numMotives_1888_ = lean_ctor_get(v_x_1882_, 4);
v_numMinors_1889_ = lean_ctor_get(v_x_1882_, 5);
v_rules_1890_ = lean_ctor_get(v_x_1882_, 6);
v_k_1891_ = lean_ctor_get_uint8(v_x_1882_, sizeof(void*)*7);
v_isUnsafe_1892_ = lean_ctor_get_uint8(v_x_1882_, sizeof(void*)*7 + 1);
v_toConstantVal_1893_ = lean_ctor_get(v_x_1883_, 0);
v_all_1894_ = lean_ctor_get(v_x_1883_, 1);
v_numParams_1895_ = lean_ctor_get(v_x_1883_, 2);
v_numIndices_1896_ = lean_ctor_get(v_x_1883_, 3);
v_numMotives_1897_ = lean_ctor_get(v_x_1883_, 4);
v_numMinors_1898_ = lean_ctor_get(v_x_1883_, 5);
v_rules_1899_ = lean_ctor_get(v_x_1883_, 6);
v_k_1900_ = lean_ctor_get_uint8(v_x_1883_, sizeof(void*)*7);
v_isUnsafe_1901_ = lean_ctor_get_uint8(v_x_1883_, sizeof(void*)*7 + 1);
v___x_1904_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1884_, v_toConstantVal_1893_);
if (v___x_1904_ == 0)
{
return v___x_1904_;
}
else
{
uint8_t v___x_1905_; 
v___x_1905_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1885_, v_all_1894_);
if (v___x_1905_ == 0)
{
return v___x_1905_;
}
else
{
uint8_t v___x_1906_; 
v___x_1906_ = lean_nat_dec_eq(v_numParams_1886_, v_numParams_1895_);
if (v___x_1906_ == 0)
{
return v___x_1906_;
}
else
{
uint8_t v___x_1907_; 
v___x_1907_ = lean_nat_dec_eq(v_numIndices_1887_, v_numIndices_1896_);
if (v___x_1907_ == 0)
{
return v___x_1907_;
}
else
{
uint8_t v___x_1908_; 
v___x_1908_ = lean_nat_dec_eq(v_numMotives_1888_, v_numMotives_1897_);
if (v___x_1908_ == 0)
{
return v___x_1908_;
}
else
{
uint8_t v___x_1909_; 
v___x_1909_ = lean_nat_dec_eq(v_numMinors_1889_, v_numMinors_1898_);
if (v___x_1909_ == 0)
{
return v___x_1909_;
}
else
{
uint8_t v___x_1910_; 
v___x_1910_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_rules_1890_, v_rules_1899_);
if (v___x_1910_ == 0)
{
return v___x_1910_;
}
else
{
if (v_k_1900_ == 0)
{
if (v_k_1891_ == 0)
{
v___y_1903_ = v___x_1910_;
goto v___jp_1902_;
}
else
{
return v_k_1900_;
}
}
else
{
if (v_k_1891_ == 0)
{
return v_k_1891_;
}
else
{
v___y_1903_ = v_k_1891_;
goto v___jp_1902_;
}
}
}
}
}
}
}
}
}
v___jp_1902_:
{
if (v_isUnsafe_1901_ == 0)
{
if (v_isUnsafe_1892_ == 0)
{
return v___y_1903_;
}
else
{
return v_isUnsafe_1901_;
}
}
else
{
return v_isUnsafe_1892_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorVal_beq___boxed(lean_object* v_x_1911_, lean_object* v_x_1912_){
_start:
{
uint8_t v_res_1913_; lean_object* v_r_1914_; 
v_res_1913_ = l_Lean_instBEqRecursorVal_beq(v_x_1911_, v_x_1912_);
lean_dec_ref(v_x_1912_);
lean_dec_ref(v_x_1911_);
v_r_1914_ = lean_box(v_res_1913_);
return v_r_1914_;
}
}
LEAN_EXPORT lean_object* lean_mk_recursor_val(lean_object* v_name_1917_, lean_object* v_levelParams_1918_, lean_object* v_type_1919_, lean_object* v_all_1920_, lean_object* v_numParams_1921_, lean_object* v_numIndices_1922_, lean_object* v_numMotives_1923_, lean_object* v_numMinors_1924_, lean_object* v_rules_1925_, uint8_t v_k_1926_, uint8_t v_isUnsafe_1927_){
_start:
{
lean_object* v___x_1928_; lean_object* v___x_1929_; 
v___x_1928_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1928_, 0, v_name_1917_);
lean_ctor_set(v___x_1928_, 1, v_levelParams_1918_);
lean_ctor_set(v___x_1928_, 2, v_type_1919_);
v___x_1929_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1929_, 0, v___x_1928_);
lean_ctor_set(v___x_1929_, 1, v_all_1920_);
lean_ctor_set(v___x_1929_, 2, v_numParams_1921_);
lean_ctor_set(v___x_1929_, 3, v_numIndices_1922_);
lean_ctor_set(v___x_1929_, 4, v_numMotives_1923_);
lean_ctor_set(v___x_1929_, 5, v_numMinors_1924_);
lean_ctor_set(v___x_1929_, 6, v_rules_1925_);
lean_ctor_set_uint8(v___x_1929_, sizeof(void*)*7, v_k_1926_);
lean_ctor_set_uint8(v___x_1929_, sizeof(void*)*7 + 1, v_isUnsafe_1927_);
return v___x_1929_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecursorValEx___boxed(lean_object* v_name_1930_, lean_object* v_levelParams_1931_, lean_object* v_type_1932_, lean_object* v_all_1933_, lean_object* v_numParams_1934_, lean_object* v_numIndices_1935_, lean_object* v_numMotives_1936_, lean_object* v_numMinors_1937_, lean_object* v_rules_1938_, lean_object* v_k_1939_, lean_object* v_isUnsafe_1940_){
_start:
{
uint8_t v_k_boxed_1941_; uint8_t v_isUnsafe_boxed_1942_; lean_object* v_res_1943_; 
v_k_boxed_1941_ = lean_unbox(v_k_1939_);
v_isUnsafe_boxed_1942_ = lean_unbox(v_isUnsafe_1940_);
v_res_1943_ = lean_mk_recursor_val(v_name_1930_, v_levelParams_1931_, v_type_1932_, v_all_1933_, v_numParams_1934_, v_numIndices_1935_, v_numMotives_1936_, v_numMinors_1937_, v_rules_1938_, v_k_boxed_1941_, v_isUnsafe_boxed_1942_);
return v_res_1943_;
}
}
LEAN_EXPORT uint8_t lean_recursor_k(lean_object* v_v_1944_){
_start:
{
uint8_t v_k_1945_; 
v_k_1945_ = lean_ctor_get_uint8(v_v_1944_, sizeof(void*)*7);
lean_dec_ref(v_v_1944_);
return v_k_1945_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_kEx___boxed(lean_object* v_v_1946_){
_start:
{
uint8_t v_res_1947_; lean_object* v_r_1948_; 
v_res_1947_ = lean_recursor_k(v_v_1946_);
v_r_1948_ = lean_box(v_res_1947_);
return v_r_1948_;
}
}
LEAN_EXPORT uint8_t lean_recursor_is_unsafe(lean_object* v_v_1949_){
_start:
{
uint8_t v_isUnsafe_1950_; 
v_isUnsafe_1950_ = lean_ctor_get_uint8(v_v_1949_, sizeof(void*)*7 + 1);
lean_dec_ref(v_v_1949_);
return v_isUnsafe_1950_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_isUnsafeEx___boxed(lean_object* v_v_1951_){
_start:
{
uint8_t v_res_1952_; lean_object* v_r_1953_; 
v_res_1952_ = lean_recursor_is_unsafe(v_v_1951_);
v_r_1953_ = lean_box(v_res_1952_);
return v_r_1953_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx(lean_object* v_v_1954_){
_start:
{
lean_object* v_numParams_1955_; lean_object* v_numIndices_1956_; lean_object* v_numMotives_1957_; lean_object* v_numMinors_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; 
v_numParams_1955_ = lean_ctor_get(v_v_1954_, 2);
v_numIndices_1956_ = lean_ctor_get(v_v_1954_, 3);
v_numMotives_1957_ = lean_ctor_get(v_v_1954_, 4);
v_numMinors_1958_ = lean_ctor_get(v_v_1954_, 5);
v___x_1959_ = lean_nat_add(v_numParams_1955_, v_numMotives_1957_);
v___x_1960_ = lean_nat_add(v___x_1959_, v_numMinors_1958_);
lean_dec(v___x_1959_);
v___x_1961_ = lean_nat_add(v___x_1960_, v_numIndices_1956_);
lean_dec(v___x_1960_);
return v___x_1961_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx___boxed(lean_object* v_v_1962_){
_start:
{
lean_object* v_res_1963_; 
v_res_1963_ = l_Lean_RecursorVal_getMajorIdx(v_v_1962_);
lean_dec_ref(v_v_1962_);
return v_res_1963_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx(lean_object* v_v_1964_){
_start:
{
lean_object* v_numParams_1965_; lean_object* v_numMotives_1966_; lean_object* v_numMinors_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; 
v_numParams_1965_ = lean_ctor_get(v_v_1964_, 2);
v_numMotives_1966_ = lean_ctor_get(v_v_1964_, 4);
v_numMinors_1967_ = lean_ctor_get(v_v_1964_, 5);
v___x_1968_ = lean_nat_add(v_numParams_1965_, v_numMotives_1966_);
v___x_1969_ = lean_nat_add(v___x_1968_, v_numMinors_1967_);
lean_dec(v___x_1968_);
return v___x_1969_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx___boxed(lean_object* v_v_1970_){
_start:
{
lean_object* v_res_1971_; 
v_res_1971_ = l_Lean_RecursorVal_getFirstIndexIdx(v_v_1970_);
lean_dec_ref(v_v_1970_);
return v_res_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx(lean_object* v_v_1972_){
_start:
{
lean_object* v_numParams_1973_; lean_object* v_numMotives_1974_; lean_object* v___x_1975_; 
v_numParams_1973_ = lean_ctor_get(v_v_1972_, 2);
v_numMotives_1974_ = lean_ctor_get(v_v_1972_, 4);
v___x_1975_ = lean_nat_add(v_numParams_1973_, v_numMotives_1974_);
return v___x_1975_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx___boxed(lean_object* v_v_1976_){
_start:
{
lean_object* v_res_1977_; 
v_res_1977_ = l_Lean_RecursorVal_getFirstMinorIdx(v_v_1976_);
lean_dec_ref(v_v_1976_);
return v_res_1977_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(lean_object* v_x_1978_, lean_object* v_x_1979_){
_start:
{
lean_object* v_zero_1980_; uint8_t v_isZero_1981_; 
v_zero_1980_ = lean_unsigned_to_nat(0u);
v_isZero_1981_ = lean_nat_dec_eq(v_x_1978_, v_zero_1980_);
if (v_isZero_1981_ == 1)
{
lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; 
lean_dec(v_x_1978_);
v___x_1982_ = l_Lean_Expr_bindingDomain_x21(v_x_1979_);
lean_dec_ref(v_x_1979_);
v___x_1983_ = l_Lean_Expr_getAppFn(v___x_1982_);
lean_dec_ref(v___x_1982_);
v___x_1984_ = l_Lean_Expr_constName_x21(v___x_1983_);
lean_dec_ref(v___x_1983_);
return v___x_1984_;
}
else
{
lean_object* v_one_1985_; lean_object* v_n_1986_; lean_object* v___x_1987_; 
v_one_1985_ = lean_unsigned_to_nat(1u);
v_n_1986_ = lean_nat_sub(v_x_1978_, v_one_1985_);
lean_dec(v_x_1978_);
v___x_1987_ = l_Lean_Expr_bindingBody_x21(v_x_1979_);
lean_dec_ref(v_x_1979_);
v_x_1978_ = v_n_1986_;
v_x_1979_ = v___x_1987_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorInduct(lean_object* v_v_1989_){
_start:
{
lean_object* v_toConstantVal_1990_; lean_object* v_type_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; 
v_toConstantVal_1990_ = lean_ctor_get(v_v_1989_, 0);
v_type_1991_ = lean_ctor_get(v_toConstantVal_1990_, 2);
lean_inc_ref(v_type_1991_);
v___x_1992_ = l_Lean_RecursorVal_getMajorIdx(v_v_1989_);
lean_dec_ref(v_v_1989_);
v___x_1993_ = l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(v___x_1992_, v_type_1991_);
return v___x_1993_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl(uint8_t v_x_1994_){
_start:
{
lean_object* v___x_1995_; lean_object* v___x_1996_; 
v___x_1995_ = lean_box(v_x_1994_);
v___x_1996_ = lean_obj_tag_nat(v___x_1995_);
lean_dec(v___x_1995_);
return v___x_1996_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl___boxed(lean_object* v_x_1997_){
_start:
{
uint8_t v_x_4__boxed_1998_; lean_object* v_res_1999_; 
v_x_4__boxed_1998_ = lean_unbox(v_x_1997_);
v_res_1999_ = l_Lean_QuotKind_ctorIdx___impl(v_x_4__boxed_1998_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg(lean_object* v_k_2000_){
_start:
{
lean_inc(v_k_2000_);
return v_k_2000_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg___boxed(lean_object* v_k_2001_){
_start:
{
lean_object* v_res_2002_; 
v_res_2002_ = l_Lean_QuotKind_ctorElim___redArg(v_k_2001_);
lean_dec(v_k_2001_);
return v_res_2002_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim(lean_object* v_motive_2003_, lean_object* v_ctorIdx_2004_, uint8_t v_t_2005_, lean_object* v_h_2006_, lean_object* v_k_2007_){
_start:
{
lean_inc(v_k_2007_);
return v_k_2007_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___boxed(lean_object* v_motive_2008_, lean_object* v_ctorIdx_2009_, lean_object* v_t_2010_, lean_object* v_h_2011_, lean_object* v_k_2012_){
_start:
{
uint8_t v_t_boxed_2013_; lean_object* v_res_2014_; 
v_t_boxed_2013_ = lean_unbox(v_t_2010_);
v_res_2014_ = l_Lean_QuotKind_ctorElim(v_motive_2008_, v_ctorIdx_2009_, v_t_boxed_2013_, v_h_2011_, v_k_2012_);
lean_dec(v_k_2012_);
lean_dec(v_ctorIdx_2009_);
return v_res_2014_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg(lean_object* v_type_2015_){
_start:
{
lean_inc(v_type_2015_);
return v_type_2015_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg___boxed(lean_object* v_type_2016_){
_start:
{
lean_object* v_res_2017_; 
v_res_2017_ = l_Lean_QuotKind_type_elim___redArg(v_type_2016_);
lean_dec(v_type_2016_);
return v_res_2017_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim(lean_object* v_motive_2018_, uint8_t v_t_2019_, lean_object* v_h_2020_, lean_object* v_type_2021_){
_start:
{
lean_inc(v_type_2021_);
return v_type_2021_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___boxed(lean_object* v_motive_2022_, lean_object* v_t_2023_, lean_object* v_h_2024_, lean_object* v_type_2025_){
_start:
{
uint8_t v_t_boxed_2026_; lean_object* v_res_2027_; 
v_t_boxed_2026_ = lean_unbox(v_t_2023_);
v_res_2027_ = l_Lean_QuotKind_type_elim(v_motive_2022_, v_t_boxed_2026_, v_h_2024_, v_type_2025_);
lean_dec(v_type_2025_);
return v_res_2027_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg(lean_object* v_ctor_2028_){
_start:
{
lean_inc(v_ctor_2028_);
return v_ctor_2028_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg___boxed(lean_object* v_ctor_2029_){
_start:
{
lean_object* v_res_2030_; 
v_res_2030_ = l_Lean_QuotKind_ctor_elim___redArg(v_ctor_2029_);
lean_dec(v_ctor_2029_);
return v_res_2030_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim(lean_object* v_motive_2031_, uint8_t v_t_2032_, lean_object* v_h_2033_, lean_object* v_ctor_2034_){
_start:
{
lean_inc(v_ctor_2034_);
return v_ctor_2034_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___boxed(lean_object* v_motive_2035_, lean_object* v_t_2036_, lean_object* v_h_2037_, lean_object* v_ctor_2038_){
_start:
{
uint8_t v_t_boxed_2039_; lean_object* v_res_2040_; 
v_t_boxed_2039_ = lean_unbox(v_t_2036_);
v_res_2040_ = l_Lean_QuotKind_ctor_elim(v_motive_2035_, v_t_boxed_2039_, v_h_2037_, v_ctor_2038_);
lean_dec(v_ctor_2038_);
return v_res_2040_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg(lean_object* v_lift_2041_){
_start:
{
lean_inc(v_lift_2041_);
return v_lift_2041_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg___boxed(lean_object* v_lift_2042_){
_start:
{
lean_object* v_res_2043_; 
v_res_2043_ = l_Lean_QuotKind_lift_elim___redArg(v_lift_2042_);
lean_dec(v_lift_2042_);
return v_res_2043_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim(lean_object* v_motive_2044_, uint8_t v_t_2045_, lean_object* v_h_2046_, lean_object* v_lift_2047_){
_start:
{
lean_inc(v_lift_2047_);
return v_lift_2047_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___boxed(lean_object* v_motive_2048_, lean_object* v_t_2049_, lean_object* v_h_2050_, lean_object* v_lift_2051_){
_start:
{
uint8_t v_t_boxed_2052_; lean_object* v_res_2053_; 
v_t_boxed_2052_ = lean_unbox(v_t_2049_);
v_res_2053_ = l_Lean_QuotKind_lift_elim(v_motive_2048_, v_t_boxed_2052_, v_h_2050_, v_lift_2051_);
lean_dec(v_lift_2051_);
return v_res_2053_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg(lean_object* v_ind_2054_){
_start:
{
lean_inc(v_ind_2054_);
return v_ind_2054_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg___boxed(lean_object* v_ind_2055_){
_start:
{
lean_object* v_res_2056_; 
v_res_2056_ = l_Lean_QuotKind_ind_elim___redArg(v_ind_2055_);
lean_dec(v_ind_2055_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim(lean_object* v_motive_2057_, uint8_t v_t_2058_, lean_object* v_h_2059_, lean_object* v_ind_2060_){
_start:
{
lean_inc(v_ind_2060_);
return v_ind_2060_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___boxed(lean_object* v_motive_2061_, lean_object* v_t_2062_, lean_object* v_h_2063_, lean_object* v_ind_2064_){
_start:
{
uint8_t v_t_boxed_2065_; lean_object* v_res_2066_; 
v_t_boxed_2065_ = lean_unbox(v_t_2062_);
v_res_2066_ = l_Lean_QuotKind_ind_elim(v_motive_2061_, v_t_boxed_2065_, v_h_2063_, v_ind_2064_);
lean_dec(v_ind_2064_);
return v_res_2066_;
}
}
static uint8_t _init_l_Lean_instInhabitedQuotKind_default(void){
_start:
{
uint8_t v___x_2067_; 
v___x_2067_ = 0;
return v___x_2067_;
}
}
static uint8_t _init_l_Lean_instInhabitedQuotKind(void){
_start:
{
uint8_t v___x_2068_; 
v___x_2068_ = 0;
return v___x_2068_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqQuotKind_beq(uint8_t v_x_2069_, uint8_t v_y_2070_){
_start:
{
lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; uint8_t v___x_2075_; 
v___x_2071_ = lean_box(v_x_2069_);
v___x_2072_ = lean_obj_tag_nat(v___x_2071_);
lean_dec(v___x_2071_);
v___x_2073_ = lean_box(v_y_2070_);
v___x_2074_ = lean_obj_tag_nat(v___x_2073_);
lean_dec(v___x_2073_);
v___x_2075_ = lean_nat_dec_eq(v___x_2072_, v___x_2074_);
return v___x_2075_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqQuotKind_beq___boxed(lean_object* v_x_2076_, lean_object* v_y_2077_){
_start:
{
uint8_t v_x_24__boxed_2078_; uint8_t v_y_25__boxed_2079_; uint8_t v_res_2080_; lean_object* v_r_2081_; 
v_x_24__boxed_2078_ = lean_unbox(v_x_2076_);
v_y_25__boxed_2079_ = lean_unbox(v_y_2077_);
v_res_2080_ = l_Lean_instBEqQuotKind_beq(v_x_24__boxed_2078_, v_y_25__boxed_2079_);
v_r_2081_ = lean_box(v_res_2080_);
return v_r_2081_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal_default___closed__0(void){
_start:
{
uint8_t v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; 
v___x_2084_ = 0;
v___x_2085_ = l_Lean_instInhabitedConstantVal_default;
v___x_2086_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2086_, 0, v___x_2085_);
lean_ctor_set_uint8(v___x_2086_, sizeof(void*)*1, v___x_2084_);
return v___x_2086_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal_default(void){
_start:
{
lean_object* v___x_2087_; 
v___x_2087_ = lean_obj_once(&l_Lean_instInhabitedQuotVal_default___closed__0, &l_Lean_instInhabitedQuotVal_default___closed__0_once, _init_l_Lean_instInhabitedQuotVal_default___closed__0);
return v___x_2087_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal(void){
_start:
{
lean_object* v___x_2088_; 
v___x_2088_ = l_Lean_instInhabitedQuotVal_default;
return v___x_2088_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqQuotVal_beq(lean_object* v_x_2089_, lean_object* v_x_2090_){
_start:
{
lean_object* v_toConstantVal_2091_; uint8_t v_kind_2092_; lean_object* v_toConstantVal_2093_; uint8_t v_kind_2094_; uint8_t v___x_2095_; 
v_toConstantVal_2091_ = lean_ctor_get(v_x_2089_, 0);
v_kind_2092_ = lean_ctor_get_uint8(v_x_2089_, sizeof(void*)*1);
v_toConstantVal_2093_ = lean_ctor_get(v_x_2090_, 0);
v_kind_2094_ = lean_ctor_get_uint8(v_x_2090_, sizeof(void*)*1);
v___x_2095_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_2091_, v_toConstantVal_2093_);
if (v___x_2095_ == 0)
{
return v___x_2095_;
}
else
{
uint8_t v___x_2096_; 
v___x_2096_ = l_Lean_instBEqQuotKind_beq(v_kind_2092_, v_kind_2094_);
return v___x_2096_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqQuotVal_beq___boxed(lean_object* v_x_2097_, lean_object* v_x_2098_){
_start:
{
uint8_t v_res_2099_; lean_object* v_r_2100_; 
v_res_2099_ = l_Lean_instBEqQuotVal_beq(v_x_2097_, v_x_2098_);
lean_dec_ref(v_x_2098_);
lean_dec_ref(v_x_2097_);
v_r_2100_ = lean_box(v_res_2099_);
return v_r_2100_;
}
}
LEAN_EXPORT lean_object* lean_mk_quot_val(lean_object* v_name_2103_, lean_object* v_levelParams_2104_, lean_object* v_type_2105_, uint8_t v_kind_2106_){
_start:
{
lean_object* v___x_2107_; lean_object* v___x_2108_; 
v___x_2107_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2107_, 0, v_name_2103_);
lean_ctor_set(v___x_2107_, 1, v_levelParams_2104_);
lean_ctor_set(v___x_2107_, 2, v_type_2105_);
v___x_2108_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2108_, 0, v___x_2107_);
lean_ctor_set_uint8(v___x_2108_, sizeof(void*)*1, v_kind_2106_);
return v___x_2108_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkQuotValEx___boxed(lean_object* v_name_2109_, lean_object* v_levelParams_2110_, lean_object* v_type_2111_, lean_object* v_kind_2112_){
_start:
{
uint8_t v_kind_boxed_2113_; lean_object* v_res_2114_; 
v_kind_boxed_2113_ = lean_unbox(v_kind_2112_);
v_res_2114_ = lean_mk_quot_val(v_name_2109_, v_levelParams_2110_, v_type_2111_, v_kind_boxed_2113_);
return v_res_2114_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl(lean_object* v_x_2115_){
_start:
{
lean_object* v___x_2116_; 
v___x_2116_ = lean_obj_tag_nat(v_x_2115_);
return v___x_2116_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl___boxed(lean_object* v_x_2117_){
_start:
{
lean_object* v_res_2118_; 
v_res_2118_ = l_Lean_ConstantInfo_ctorIdx___impl(v_x_2117_);
lean_dec_ref(v_x_2117_);
return v_res_2118_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___redArg(lean_object* v_t_2119_, lean_object* v_k_2120_){
_start:
{
lean_object* v_val_2121_; lean_object* v___x_2122_; 
v_val_2121_ = lean_ctor_get(v_t_2119_, 0);
lean_inc_ref(v_val_2121_);
lean_dec_ref(v_t_2119_);
v___x_2122_ = lean_apply_1(v_k_2120_, v_val_2121_);
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim(lean_object* v_motive_2123_, lean_object* v_ctorIdx_2124_, lean_object* v_t_2125_, lean_object* v_h_2126_, lean_object* v_k_2127_){
_start:
{
lean_object* v___x_2128_; 
v___x_2128_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2125_, v_k_2127_);
return v___x_2128_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___boxed(lean_object* v_motive_2129_, lean_object* v_ctorIdx_2130_, lean_object* v_t_2131_, lean_object* v_h_2132_, lean_object* v_k_2133_){
_start:
{
lean_object* v_res_2134_; 
v_res_2134_ = l_Lean_ConstantInfo_ctorElim(v_motive_2129_, v_ctorIdx_2130_, v_t_2131_, v_h_2132_, v_k_2133_);
lean_dec(v_ctorIdx_2130_);
return v_res_2134_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim___redArg(lean_object* v_t_2135_, lean_object* v_axiomInfo_2136_){
_start:
{
lean_object* v___x_2137_; 
v___x_2137_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2135_, v_axiomInfo_2136_);
return v___x_2137_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim(lean_object* v_motive_2138_, lean_object* v_t_2139_, lean_object* v_h_2140_, lean_object* v_axiomInfo_2141_){
_start:
{
lean_object* v___x_2142_; 
v___x_2142_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2139_, v_axiomInfo_2141_);
return v___x_2142_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim___redArg(lean_object* v_t_2143_, lean_object* v_defnInfo_2144_){
_start:
{
lean_object* v___x_2145_; 
v___x_2145_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2143_, v_defnInfo_2144_);
return v___x_2145_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim(lean_object* v_motive_2146_, lean_object* v_t_2147_, lean_object* v_h_2148_, lean_object* v_defnInfo_2149_){
_start:
{
lean_object* v___x_2150_; 
v___x_2150_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2147_, v_defnInfo_2149_);
return v___x_2150_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim___redArg(lean_object* v_t_2151_, lean_object* v_thmInfo_2152_){
_start:
{
lean_object* v___x_2153_; 
v___x_2153_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2151_, v_thmInfo_2152_);
return v___x_2153_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim(lean_object* v_motive_2154_, lean_object* v_t_2155_, lean_object* v_h_2156_, lean_object* v_thmInfo_2157_){
_start:
{
lean_object* v___x_2158_; 
v___x_2158_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2155_, v_thmInfo_2157_);
return v___x_2158_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim___redArg(lean_object* v_t_2159_, lean_object* v_opaqueInfo_2160_){
_start:
{
lean_object* v___x_2161_; 
v___x_2161_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2159_, v_opaqueInfo_2160_);
return v___x_2161_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim(lean_object* v_motive_2162_, lean_object* v_t_2163_, lean_object* v_h_2164_, lean_object* v_opaqueInfo_2165_){
_start:
{
lean_object* v___x_2166_; 
v___x_2166_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2163_, v_opaqueInfo_2165_);
return v___x_2166_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim___redArg(lean_object* v_t_2167_, lean_object* v_quotInfo_2168_){
_start:
{
lean_object* v___x_2169_; 
v___x_2169_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2167_, v_quotInfo_2168_);
return v___x_2169_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim(lean_object* v_motive_2170_, lean_object* v_t_2171_, lean_object* v_h_2172_, lean_object* v_quotInfo_2173_){
_start:
{
lean_object* v___x_2174_; 
v___x_2174_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2171_, v_quotInfo_2173_);
return v___x_2174_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim___redArg(lean_object* v_t_2175_, lean_object* v_inductInfo_2176_){
_start:
{
lean_object* v___x_2177_; 
v___x_2177_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2175_, v_inductInfo_2176_);
return v___x_2177_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim(lean_object* v_motive_2178_, lean_object* v_t_2179_, lean_object* v_h_2180_, lean_object* v_inductInfo_2181_){
_start:
{
lean_object* v___x_2182_; 
v___x_2182_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2179_, v_inductInfo_2181_);
return v___x_2182_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim___redArg(lean_object* v_t_2183_, lean_object* v_ctorInfo_2184_){
_start:
{
lean_object* v___x_2185_; 
v___x_2185_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2183_, v_ctorInfo_2184_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim(lean_object* v_motive_2186_, lean_object* v_t_2187_, lean_object* v_h_2188_, lean_object* v_ctorInfo_2189_){
_start:
{
lean_object* v___x_2190_; 
v___x_2190_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2187_, v_ctorInfo_2189_);
return v___x_2190_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim___redArg(lean_object* v_t_2191_, lean_object* v_recInfo_2192_){
_start:
{
lean_object* v___x_2193_; 
v___x_2193_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2191_, v_recInfo_2192_);
return v___x_2193_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim(lean_object* v_motive_2194_, lean_object* v_t_2195_, lean_object* v_h_2196_, lean_object* v_recInfo_2197_){
_start:
{
lean_object* v___x_2198_; 
v___x_2198_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2195_, v_recInfo_2197_);
return v___x_2198_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default___closed__0(void){
_start:
{
lean_object* v___x_2199_; lean_object* v___x_2200_; 
v___x_2199_ = l_Lean_instInhabitedAxiomVal_default;
v___x_2200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2200_, 0, v___x_2199_);
return v___x_2200_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default(void){
_start:
{
lean_object* v___x_2201_; 
v___x_2201_ = lean_obj_once(&l_Lean_instInhabitedConstantInfo_default___closed__0, &l_Lean_instInhabitedConstantInfo_default___closed__0_once, _init_l_Lean_instInhabitedConstantInfo_default___closed__0);
return v___x_2201_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo(void){
_start:
{
lean_object* v___x_2202_; 
v___x_2202_ = l_Lean_instInhabitedConstantInfo_default;
return v___x_2202_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstantInfo_beq(lean_object* v_x_2203_, lean_object* v_x_2204_){
_start:
{
switch(lean_obj_tag(v_x_2203_))
{
case 0:
{
if (lean_obj_tag(v_x_2204_) == 0)
{
lean_object* v_val_2205_; lean_object* v_val_2206_; uint8_t v___x_2207_; 
v_val_2205_ = lean_ctor_get(v_x_2203_, 0);
v_val_2206_ = lean_ctor_get(v_x_2204_, 0);
v___x_2207_ = l_Lean_instBEqAxiomVal_beq(v_val_2205_, v_val_2206_);
return v___x_2207_;
}
else
{
uint8_t v___x_2208_; 
v___x_2208_ = 0;
return v___x_2208_;
}
}
case 1:
{
if (lean_obj_tag(v_x_2204_) == 1)
{
lean_object* v_val_2209_; lean_object* v_val_2210_; uint8_t v___x_2211_; 
v_val_2209_ = lean_ctor_get(v_x_2203_, 0);
v_val_2210_ = lean_ctor_get(v_x_2204_, 0);
v___x_2211_ = l_Lean_instBEqDefinitionVal_beq(v_val_2209_, v_val_2210_);
return v___x_2211_;
}
else
{
uint8_t v___x_2212_; 
v___x_2212_ = 0;
return v___x_2212_;
}
}
case 2:
{
if (lean_obj_tag(v_x_2204_) == 2)
{
lean_object* v_val_2213_; lean_object* v_val_2214_; uint8_t v___x_2215_; 
v_val_2213_ = lean_ctor_get(v_x_2203_, 0);
v_val_2214_ = lean_ctor_get(v_x_2204_, 0);
v___x_2215_ = l_Lean_instBEqTheoremVal_beq(v_val_2213_, v_val_2214_);
return v___x_2215_;
}
else
{
uint8_t v___x_2216_; 
v___x_2216_ = 0;
return v___x_2216_;
}
}
case 3:
{
if (lean_obj_tag(v_x_2204_) == 3)
{
lean_object* v_val_2217_; lean_object* v_val_2218_; uint8_t v___x_2219_; 
v_val_2217_ = lean_ctor_get(v_x_2203_, 0);
v_val_2218_ = lean_ctor_get(v_x_2204_, 0);
v___x_2219_ = l_Lean_instBEqOpaqueVal_beq(v_val_2217_, v_val_2218_);
return v___x_2219_;
}
else
{
uint8_t v___x_2220_; 
v___x_2220_ = 0;
return v___x_2220_;
}
}
case 4:
{
if (lean_obj_tag(v_x_2204_) == 4)
{
lean_object* v_val_2221_; lean_object* v_val_2222_; uint8_t v___x_2223_; 
v_val_2221_ = lean_ctor_get(v_x_2203_, 0);
v_val_2222_ = lean_ctor_get(v_x_2204_, 0);
v___x_2223_ = l_Lean_instBEqQuotVal_beq(v_val_2221_, v_val_2222_);
return v___x_2223_;
}
else
{
uint8_t v___x_2224_; 
v___x_2224_ = 0;
return v___x_2224_;
}
}
case 5:
{
if (lean_obj_tag(v_x_2204_) == 5)
{
lean_object* v_val_2225_; lean_object* v_val_2226_; uint8_t v___x_2227_; 
v_val_2225_ = lean_ctor_get(v_x_2203_, 0);
v_val_2226_ = lean_ctor_get(v_x_2204_, 0);
v___x_2227_ = l_Lean_instBEqInductiveVal_beq(v_val_2225_, v_val_2226_);
return v___x_2227_;
}
else
{
uint8_t v___x_2228_; 
v___x_2228_ = 0;
return v___x_2228_;
}
}
case 6:
{
if (lean_obj_tag(v_x_2204_) == 6)
{
lean_object* v_val_2229_; lean_object* v_val_2230_; uint8_t v___x_2231_; 
v_val_2229_ = lean_ctor_get(v_x_2203_, 0);
v_val_2230_ = lean_ctor_get(v_x_2204_, 0);
v___x_2231_ = l_Lean_instBEqConstructorVal_beq(v_val_2229_, v_val_2230_);
return v___x_2231_;
}
else
{
uint8_t v___x_2232_; 
v___x_2232_ = 0;
return v___x_2232_;
}
}
default: 
{
if (lean_obj_tag(v_x_2204_) == 7)
{
lean_object* v_val_2233_; lean_object* v_val_2234_; uint8_t v___x_2235_; 
v_val_2233_ = lean_ctor_get(v_x_2203_, 0);
v_val_2234_ = lean_ctor_get(v_x_2204_, 0);
v___x_2235_ = l_Lean_instBEqRecursorVal_beq(v_val_2233_, v_val_2234_);
return v___x_2235_;
}
else
{
uint8_t v___x_2236_; 
v___x_2236_ = 0;
return v___x_2236_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstantInfo_beq___boxed(lean_object* v_x_2237_, lean_object* v_x_2238_){
_start:
{
uint8_t v_res_2239_; lean_object* v_r_2240_; 
v_res_2239_ = l_Lean_instBEqConstantInfo_beq(v_x_2237_, v_x_2238_);
lean_dec_ref(v_x_2238_);
lean_dec_ref(v_x_2237_);
v_r_2240_ = lean_box(v_res_2239_);
return v_r_2240_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal(lean_object* v_x_2243_){
_start:
{
lean_object* v_val_2244_; lean_object* v_toConstantVal_2245_; 
v_val_2244_ = lean_ctor_get(v_x_2243_, 0);
v_toConstantVal_2245_ = lean_ctor_get(v_val_2244_, 0);
lean_inc_ref(v_toConstantVal_2245_);
return v_toConstantVal_2245_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal___boxed(lean_object* v_x_2246_){
_start:
{
lean_object* v_res_2247_; 
v_res_2247_ = l_Lean_ConstantInfo_toConstantVal(v_x_2246_);
lean_dec_ref(v_x_2246_);
return v_res_2247_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object* v_x_2248_){
_start:
{
switch(lean_obj_tag(v_x_2248_))
{
case 0:
{
lean_object* v_val_2249_; uint8_t v_isUnsafe_2250_; 
v_val_2249_ = lean_ctor_get(v_x_2248_, 0);
v_isUnsafe_2250_ = lean_ctor_get_uint8(v_val_2249_, sizeof(void*)*1);
return v_isUnsafe_2250_;
}
case 1:
{
lean_object* v_val_2251_; uint8_t v_safety_2252_; uint8_t v___x_2253_; uint8_t v___x_2254_; 
v_val_2251_ = lean_ctor_get(v_x_2248_, 0);
v_safety_2252_ = lean_ctor_get_uint8(v_val_2251_, sizeof(void*)*4);
v___x_2253_ = 0;
v___x_2254_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_2252_, v___x_2253_);
return v___x_2254_;
}
case 3:
{
lean_object* v_val_2255_; uint8_t v_isUnsafe_2256_; 
v_val_2255_ = lean_ctor_get(v_x_2248_, 0);
v_isUnsafe_2256_ = lean_ctor_get_uint8(v_val_2255_, sizeof(void*)*3);
return v_isUnsafe_2256_;
}
case 5:
{
lean_object* v_val_2257_; uint8_t v_isUnsafe_2258_; 
v_val_2257_ = lean_ctor_get(v_x_2248_, 0);
v_isUnsafe_2258_ = lean_ctor_get_uint8(v_val_2257_, sizeof(void*)*6 + 1);
return v_isUnsafe_2258_;
}
case 6:
{
lean_object* v_val_2259_; uint8_t v_isUnsafe_2260_; 
v_val_2259_ = lean_ctor_get(v_x_2248_, 0);
v_isUnsafe_2260_ = lean_ctor_get_uint8(v_val_2259_, sizeof(void*)*5);
return v_isUnsafe_2260_;
}
case 7:
{
lean_object* v_val_2261_; uint8_t v_isUnsafe_2262_; 
v_val_2261_ = lean_ctor_get(v_x_2248_, 0);
v_isUnsafe_2262_ = lean_ctor_get_uint8(v_val_2261_, sizeof(void*)*7 + 1);
return v_isUnsafe_2262_;
}
default: 
{
uint8_t v___x_2263_; 
v___x_2263_ = 0;
return v___x_2263_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isUnsafe___boxed(lean_object* v_x_2264_){
_start:
{
uint8_t v_res_2265_; lean_object* v_r_2266_; 
v_res_2265_ = l_Lean_ConstantInfo_isUnsafe(v_x_2264_);
lean_dec_ref(v_x_2264_);
v_r_2266_ = lean_box(v_res_2265_);
return v_r_2266_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isPartial(lean_object* v_x_2267_){
_start:
{
if (lean_obj_tag(v_x_2267_) == 1)
{
lean_object* v_val_2268_; uint8_t v_safety_2269_; uint8_t v___x_2270_; uint8_t v___x_2271_; 
v_val_2268_ = lean_ctor_get(v_x_2267_, 0);
v_safety_2269_ = lean_ctor_get_uint8(v_val_2268_, sizeof(void*)*4);
v___x_2270_ = 2;
v___x_2271_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_2269_, v___x_2270_);
return v___x_2271_;
}
else
{
uint8_t v___x_2272_; 
v___x_2272_ = 0;
return v___x_2272_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isPartial___boxed(lean_object* v_x_2273_){
_start:
{
uint8_t v_res_2274_; lean_object* v_r_2275_; 
v_res_2274_ = l_Lean_ConstantInfo_isPartial(v_x_2273_);
lean_dec_ref(v_x_2273_);
v_r_2275_ = lean_box(v_res_2274_);
return v_r_2275_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name(lean_object* v_d_2276_){
_start:
{
lean_object* v___x_2277_; lean_object* v_name_2278_; 
v___x_2277_ = l_Lean_ConstantInfo_toConstantVal(v_d_2276_);
v_name_2278_ = lean_ctor_get(v___x_2277_, 0);
lean_inc(v_name_2278_);
lean_dec_ref(v___x_2277_);
return v_name_2278_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name___boxed(lean_object* v_d_2279_){
_start:
{
lean_object* v_res_2280_; 
v_res_2280_ = l_Lean_ConstantInfo_name(v_d_2279_);
lean_dec_ref(v_d_2279_);
return v_res_2280_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams(lean_object* v_d_2281_){
_start:
{
lean_object* v___x_2282_; lean_object* v_levelParams_2283_; 
v___x_2282_ = l_Lean_ConstantInfo_toConstantVal(v_d_2281_);
v_levelParams_2283_ = lean_ctor_get(v___x_2282_, 1);
lean_inc(v_levelParams_2283_);
lean_dec_ref(v___x_2282_);
return v_levelParams_2283_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams___boxed(lean_object* v_d_2284_){
_start:
{
lean_object* v_res_2285_; 
v_res_2285_ = l_Lean_ConstantInfo_levelParams(v_d_2284_);
lean_dec_ref(v_d_2284_);
return v_res_2285_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams(lean_object* v_d_2286_){
_start:
{
lean_object* v___x_2287_; lean_object* v___x_2288_; 
v___x_2287_ = l_Lean_ConstantInfo_levelParams(v_d_2286_);
v___x_2288_ = l_List_lengthTR___redArg(v___x_2287_);
lean_dec(v___x_2287_);
return v___x_2288_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams___boxed(lean_object* v_d_2289_){
_start:
{
lean_object* v_res_2290_; 
v_res_2290_ = l_Lean_ConstantInfo_numLevelParams(v_d_2289_);
lean_dec_ref(v_d_2289_);
return v_res_2290_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type(lean_object* v_d_2291_){
_start:
{
lean_object* v___x_2292_; lean_object* v_type_2293_; 
v___x_2292_ = l_Lean_ConstantInfo_toConstantVal(v_d_2291_);
v_type_2293_ = lean_ctor_get(v___x_2292_, 2);
lean_inc_ref(v_type_2293_);
lean_dec_ref(v___x_2292_);
return v_type_2293_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type___boxed(lean_object* v_d_2294_){
_start:
{
lean_object* v_res_2295_; 
v_res_2295_ = l_Lean_ConstantInfo_type(v_d_2294_);
lean_dec_ref(v_d_2294_);
return v_res_2295_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f(lean_object* v_info_2296_, uint8_t v_allowOpaque_2297_){
_start:
{
switch(lean_obj_tag(v_info_2296_))
{
case 1:
{
lean_object* v_val_2298_; lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2306_; 
v_val_2298_ = lean_ctor_get(v_info_2296_, 0);
v_isSharedCheck_2306_ = !lean_is_exclusive(v_info_2296_);
if (v_isSharedCheck_2306_ == 0)
{
v___x_2300_ = v_info_2296_;
v_isShared_2301_ = v_isSharedCheck_2306_;
goto v_resetjp_2299_;
}
else
{
lean_inc(v_val_2298_);
lean_dec(v_info_2296_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2306_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v_value_2302_; lean_object* v___x_2304_; 
v_value_2302_ = lean_ctor_get(v_val_2298_, 1);
lean_inc_ref(v_value_2302_);
lean_dec_ref(v_val_2298_);
if (v_isShared_2301_ == 0)
{
lean_ctor_set(v___x_2300_, 0, v_value_2302_);
v___x_2304_ = v___x_2300_;
goto v_reusejp_2303_;
}
else
{
lean_object* v_reuseFailAlloc_2305_; 
v_reuseFailAlloc_2305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2305_, 0, v_value_2302_);
v___x_2304_ = v_reuseFailAlloc_2305_;
goto v_reusejp_2303_;
}
v_reusejp_2303_:
{
return v___x_2304_;
}
}
}
case 2:
{
lean_object* v_val_2307_; lean_object* v___x_2309_; uint8_t v_isShared_2310_; uint8_t v_isSharedCheck_2316_; 
v_val_2307_ = lean_ctor_get(v_info_2296_, 0);
v_isSharedCheck_2316_ = !lean_is_exclusive(v_info_2296_);
if (v_isSharedCheck_2316_ == 0)
{
v___x_2309_ = v_info_2296_;
v_isShared_2310_ = v_isSharedCheck_2316_;
goto v_resetjp_2308_;
}
else
{
lean_inc(v_val_2307_);
lean_dec(v_info_2296_);
v___x_2309_ = lean_box(0);
v_isShared_2310_ = v_isSharedCheck_2316_;
goto v_resetjp_2308_;
}
v_resetjp_2308_:
{
if (v_allowOpaque_2297_ == 0)
{
lean_object* v___x_2311_; 
lean_del_object(v___x_2309_);
lean_dec_ref(v_val_2307_);
v___x_2311_ = lean_box(0);
return v___x_2311_;
}
else
{
lean_object* v_value_2312_; lean_object* v___x_2314_; 
v_value_2312_ = lean_ctor_get(v_val_2307_, 1);
lean_inc_ref(v_value_2312_);
lean_dec_ref(v_val_2307_);
if (v_isShared_2310_ == 0)
{
lean_ctor_set_tag(v___x_2309_, 1);
lean_ctor_set(v___x_2309_, 0, v_value_2312_);
v___x_2314_ = v___x_2309_;
goto v_reusejp_2313_;
}
else
{
lean_object* v_reuseFailAlloc_2315_; 
v_reuseFailAlloc_2315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2315_, 0, v_value_2312_);
v___x_2314_ = v_reuseFailAlloc_2315_;
goto v_reusejp_2313_;
}
v_reusejp_2313_:
{
return v___x_2314_;
}
}
}
}
case 3:
{
lean_object* v_val_2317_; lean_object* v___x_2319_; uint8_t v_isShared_2320_; uint8_t v_isSharedCheck_2326_; 
v_val_2317_ = lean_ctor_get(v_info_2296_, 0);
v_isSharedCheck_2326_ = !lean_is_exclusive(v_info_2296_);
if (v_isSharedCheck_2326_ == 0)
{
v___x_2319_ = v_info_2296_;
v_isShared_2320_ = v_isSharedCheck_2326_;
goto v_resetjp_2318_;
}
else
{
lean_inc(v_val_2317_);
lean_dec(v_info_2296_);
v___x_2319_ = lean_box(0);
v_isShared_2320_ = v_isSharedCheck_2326_;
goto v_resetjp_2318_;
}
v_resetjp_2318_:
{
if (v_allowOpaque_2297_ == 0)
{
lean_object* v___x_2321_; 
lean_del_object(v___x_2319_);
lean_dec_ref(v_val_2317_);
v___x_2321_ = lean_box(0);
return v___x_2321_;
}
else
{
lean_object* v_value_2322_; lean_object* v___x_2324_; 
v_value_2322_ = lean_ctor_get(v_val_2317_, 1);
lean_inc_ref(v_value_2322_);
lean_dec_ref(v_val_2317_);
if (v_isShared_2320_ == 0)
{
lean_ctor_set_tag(v___x_2319_, 1);
lean_ctor_set(v___x_2319_, 0, v_value_2322_);
v___x_2324_ = v___x_2319_;
goto v_reusejp_2323_;
}
else
{
lean_object* v_reuseFailAlloc_2325_; 
v_reuseFailAlloc_2325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2325_, 0, v_value_2322_);
v___x_2324_ = v_reuseFailAlloc_2325_;
goto v_reusejp_2323_;
}
v_reusejp_2323_:
{
return v___x_2324_;
}
}
}
}
default: 
{
lean_object* v___x_2327_; 
lean_dec_ref(v_info_2296_);
v___x_2327_ = lean_box(0);
return v___x_2327_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f___boxed(lean_object* v_info_2328_, lean_object* v_allowOpaque_2329_){
_start:
{
uint8_t v_allowOpaque_boxed_2330_; lean_object* v_res_2331_; 
v_allowOpaque_boxed_2330_ = lean_unbox(v_allowOpaque_2329_);
v_res_2331_ = l_Lean_ConstantInfo_value_x3f(v_info_2328_, v_allowOpaque_boxed_2330_);
return v_res_2331_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_hasValue(lean_object* v_info_2332_, uint8_t v_allowOpaque_2333_){
_start:
{
switch(lean_obj_tag(v_info_2332_))
{
case 1:
{
uint8_t v___x_2334_; 
v___x_2334_ = 1;
return v___x_2334_;
}
case 2:
{
return v_allowOpaque_2333_;
}
case 3:
{
return v_allowOpaque_2333_;
}
default: 
{
uint8_t v___x_2335_; 
v___x_2335_ = 0;
return v___x_2335_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hasValue___boxed(lean_object* v_info_2336_, lean_object* v_allowOpaque_2337_){
_start:
{
uint8_t v_allowOpaque_boxed_2338_; uint8_t v_res_2339_; lean_object* v_r_2340_; 
v_allowOpaque_boxed_2338_ = lean_unbox(v_allowOpaque_2337_);
v_res_2339_ = l_Lean_ConstantInfo_hasValue(v_info_2336_, v_allowOpaque_boxed_2338_);
lean_dec_ref(v_info_2336_);
v_r_2340_ = lean_box(v_res_2339_);
return v_r_2340_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(lean_object* v_msg_2341_){
_start:
{
lean_object* v___x_2342_; lean_object* v___x_2343_; 
v___x_2342_ = l_Lean_instInhabitedExpr;
v___x_2343_ = lean_panic_fn_borrowed(v___x_2342_, v_msg_2341_);
return v___x_2343_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__2(void){
_start:
{
lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; 
v___x_2346_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_2347_ = lean_unsigned_to_nat(62u);
v___x_2348_ = lean_unsigned_to_nat(627u);
v___x_2349_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2350_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2351_ = l_mkPanicMessageWithDecl(v___x_2350_, v___x_2349_, v___x_2348_, v___x_2347_, v___x_2346_);
return v___x_2351_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__3(void){
_start:
{
lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; 
v___x_2352_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_2353_ = lean_unsigned_to_nat(62u);
v___x_2354_ = lean_unsigned_to_nat(628u);
v___x_2355_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2356_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2357_ = l_mkPanicMessageWithDecl(v___x_2356_, v___x_2355_, v___x_2354_, v___x_2353_, v___x_2352_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21(lean_object* v_info_2360_, uint8_t v_allowOpaque_2361_){
_start:
{
switch(lean_obj_tag(v_info_2360_))
{
case 1:
{
lean_object* v_val_2362_; lean_object* v_value_2363_; 
v_val_2362_ = lean_ctor_get(v_info_2360_, 0);
v_value_2363_ = lean_ctor_get(v_val_2362_, 1);
lean_inc_ref(v_value_2363_);
return v_value_2363_;
}
case 2:
{
if (v_allowOpaque_2361_ == 0)
{
lean_object* v___x_2364_; lean_object* v___x_2365_; 
v___x_2364_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__2, &l_Lean_ConstantInfo_value_x21___closed__2_once, _init_l_Lean_ConstantInfo_value_x21___closed__2);
v___x_2365_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2364_);
return v___x_2365_;
}
else
{
lean_object* v_val_2366_; lean_object* v_value_2367_; 
v_val_2366_ = lean_ctor_get(v_info_2360_, 0);
v_value_2367_ = lean_ctor_get(v_val_2366_, 1);
lean_inc_ref(v_value_2367_);
return v_value_2367_;
}
}
case 3:
{
if (v_allowOpaque_2361_ == 0)
{
lean_object* v___x_2368_; lean_object* v___x_2369_; 
v___x_2368_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__3, &l_Lean_ConstantInfo_value_x21___closed__3_once, _init_l_Lean_ConstantInfo_value_x21___closed__3);
v___x_2369_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2368_);
return v___x_2369_;
}
else
{
lean_object* v_val_2370_; lean_object* v_value_2371_; 
v_val_2370_ = lean_ctor_get(v_info_2360_, 0);
v_value_2371_ = lean_ctor_get(v_val_2370_, 1);
lean_inc_ref(v_value_2371_);
return v_value_2371_;
}
}
default: 
{
lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; uint8_t v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; 
v___x_2372_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2373_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2374_ = lean_unsigned_to_nat(629u);
v___x_2375_ = lean_unsigned_to_nat(31u);
v___x_2376_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__4));
v___x_2377_ = l_Lean_ConstantInfo_name(v_info_2360_);
v___x_2378_ = 1;
v___x_2379_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2377_, v___x_2378_);
v___x_2380_ = lean_string_append(v___x_2376_, v___x_2379_);
lean_dec_ref(v___x_2379_);
v___x_2381_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__5));
v___x_2382_ = lean_string_append(v___x_2380_, v___x_2381_);
v___x_2383_ = l_mkPanicMessageWithDecl(v___x_2372_, v___x_2373_, v___x_2374_, v___x_2375_, v___x_2382_);
lean_dec_ref(v___x_2382_);
v___x_2384_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2383_);
return v___x_2384_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21___boxed(lean_object* v_info_2385_, lean_object* v_allowOpaque_2386_){
_start:
{
uint8_t v_allowOpaque_boxed_2387_; lean_object* v_res_2388_; 
v_allowOpaque_boxed_2387_ = lean_unbox(v_allowOpaque_2386_);
v_res_2388_ = l_Lean_ConstantInfo_value_x21(v_info_2385_, v_allowOpaque_boxed_2387_);
lean_dec_ref(v_info_2385_);
return v_res_2388_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints(lean_object* v_x_2389_){
_start:
{
if (lean_obj_tag(v_x_2389_) == 1)
{
lean_object* v_val_2390_; lean_object* v_hints_2391_; 
v_val_2390_ = lean_ctor_get(v_x_2389_, 0);
v_hints_2391_ = lean_ctor_get(v_val_2390_, 2);
lean_inc(v_hints_2391_);
return v_hints_2391_;
}
else
{
lean_object* v___x_2392_; 
v___x_2392_ = lean_box(0);
return v___x_2392_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints___boxed(lean_object* v_x_2393_){
_start:
{
lean_object* v_res_2394_; 
v_res_2394_ = l_Lean_ConstantInfo_hints(v_x_2393_);
lean_dec_ref(v_x_2393_);
return v_res_2394_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isCtor(lean_object* v_x_2395_){
_start:
{
if (lean_obj_tag(v_x_2395_) == 6)
{
uint8_t v___x_2396_; 
v___x_2396_ = 1;
return v___x_2396_;
}
else
{
uint8_t v___x_2397_; 
v___x_2397_ = 0;
return v___x_2397_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isCtor___boxed(lean_object* v_x_2398_){
_start:
{
uint8_t v_res_2399_; lean_object* v_r_2400_; 
v_res_2399_ = l_Lean_ConstantInfo_isCtor(v_x_2398_);
lean_dec_ref(v_x_2398_);
v_r_2400_ = lean_box(v_res_2399_);
return v_r_2400_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isAxiom(lean_object* v_x_2401_){
_start:
{
if (lean_obj_tag(v_x_2401_) == 0)
{
uint8_t v___x_2402_; 
v___x_2402_ = 1;
return v___x_2402_;
}
else
{
uint8_t v___x_2403_; 
v___x_2403_ = 0;
return v___x_2403_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isAxiom___boxed(lean_object* v_x_2404_){
_start:
{
uint8_t v_res_2405_; lean_object* v_r_2406_; 
v_res_2405_ = l_Lean_ConstantInfo_isAxiom(v_x_2404_);
lean_dec_ref(v_x_2404_);
v_r_2406_ = lean_box(v_res_2405_);
return v_r_2406_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isInductive(lean_object* v_x_2407_){
_start:
{
if (lean_obj_tag(v_x_2407_) == 5)
{
uint8_t v___x_2408_; 
v___x_2408_ = 1;
return v___x_2408_;
}
else
{
uint8_t v___x_2409_; 
v___x_2409_ = 0;
return v___x_2409_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isInductive___boxed(lean_object* v_x_2410_){
_start:
{
uint8_t v_res_2411_; lean_object* v_r_2412_; 
v_res_2411_ = l_Lean_ConstantInfo_isInductive(v_x_2410_);
lean_dec_ref(v_x_2410_);
v_r_2412_ = lean_box(v_res_2411_);
return v_r_2412_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isDefinition(lean_object* v_x_2413_){
_start:
{
if (lean_obj_tag(v_x_2413_) == 1)
{
uint8_t v___x_2414_; 
v___x_2414_ = 1;
return v___x_2414_;
}
else
{
uint8_t v___x_2415_; 
v___x_2415_ = 0;
return v___x_2415_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isDefinition___boxed(lean_object* v_x_2416_){
_start:
{
uint8_t v_res_2417_; lean_object* v_r_2418_; 
v_res_2417_ = l_Lean_ConstantInfo_isDefinition(v_x_2416_);
lean_dec_ref(v_x_2416_);
v_r_2418_ = lean_box(v_res_2417_);
return v_r_2418_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isTheorem(lean_object* v_x_2419_){
_start:
{
if (lean_obj_tag(v_x_2419_) == 2)
{
uint8_t v___x_2420_; 
v___x_2420_ = 1;
return v___x_2420_;
}
else
{
uint8_t v___x_2421_; 
v___x_2421_ = 0;
return v___x_2421_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isTheorem___boxed(lean_object* v_x_2422_){
_start:
{
uint8_t v_res_2423_; lean_object* v_r_2424_; 
v_res_2423_ = l_Lean_ConstantInfo_isTheorem(v_x_2422_);
lean_dec_ref(v_x_2422_);
v_r_2424_ = lean_box(v_res_2423_);
return v_r_2424_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(lean_object* v_msg_2425_){
_start:
{
lean_object* v___x_2426_; lean_object* v___x_2427_; 
v___x_2426_ = l_Lean_instInhabitedInductiveVal_default;
v___x_2427_ = lean_panic_fn_borrowed(v___x_2426_, v_msg_2425_);
return v___x_2427_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2(void){
_start:
{
lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; 
v___x_2430_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__1));
v___x_2431_ = lean_unsigned_to_nat(9u);
v___x_2432_ = lean_unsigned_to_nat(657u);
v___x_2433_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__0));
v___x_2434_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2435_ = l_mkPanicMessageWithDecl(v___x_2434_, v___x_2433_, v___x_2432_, v___x_2431_, v___x_2430_);
return v___x_2435_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object* v_x_2436_){
_start:
{
if (lean_obj_tag(v_x_2436_) == 5)
{
lean_object* v_val_2437_; 
v_val_2437_ = lean_ctor_get(v_x_2436_, 0);
lean_inc_ref(v_val_2437_);
return v_val_2437_;
}
else
{
lean_object* v___x_2438_; lean_object* v___x_2439_; 
v___x_2438_ = lean_obj_once(&l_Lean_ConstantInfo_inductiveVal_x21___closed__2, &l_Lean_ConstantInfo_inductiveVal_x21___closed__2_once, _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2);
v___x_2439_ = l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(v___x_2438_);
return v___x_2439_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21___boxed(lean_object* v_x_2440_){
_start:
{
lean_object* v_res_2441_; 
v_res_2441_ = l_Lean_ConstantInfo_inductiveVal_x21(v_x_2440_);
lean_dec_ref(v_x_2440_);
return v_res_2441_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all(lean_object* v_x_2442_){
_start:
{
switch(lean_obj_tag(v_x_2442_))
{
case 5:
{
lean_object* v_val_2443_; lean_object* v_all_2444_; 
v_val_2443_ = lean_ctor_get(v_x_2442_, 0);
v_all_2444_ = lean_ctor_get(v_val_2443_, 3);
lean_inc(v_all_2444_);
return v_all_2444_;
}
case 1:
{
lean_object* v_val_2445_; lean_object* v_all_2446_; 
v_val_2445_ = lean_ctor_get(v_x_2442_, 0);
v_all_2446_ = lean_ctor_get(v_val_2445_, 3);
lean_inc(v_all_2446_);
return v_all_2446_;
}
case 2:
{
lean_object* v_val_2447_; lean_object* v_all_2448_; 
v_val_2447_ = lean_ctor_get(v_x_2442_, 0);
v_all_2448_ = lean_ctor_get(v_val_2447_, 2);
lean_inc(v_all_2448_);
return v_all_2448_;
}
case 3:
{
lean_object* v_val_2449_; lean_object* v_all_2450_; 
v_val_2449_ = lean_ctor_get(v_x_2442_, 0);
v_all_2450_ = lean_ctor_get(v_val_2449_, 2);
lean_inc(v_all_2450_);
return v_all_2450_;
}
default: 
{
lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; 
v___x_2451_ = l_Lean_ConstantInfo_name(v_x_2442_);
v___x_2452_ = lean_box(0);
v___x_2453_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2453_, 0, v___x_2451_);
lean_ctor_set(v___x_2453_, 1, v___x_2452_);
return v___x_2453_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all___boxed(lean_object* v_x_2454_){
_start:
{
lean_object* v_res_2455_; 
v_res_2455_ = l_Lean_ConstantInfo_all(v_x_2454_);
lean_dec_ref(v_x_2454_);
return v_res_2455_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecName(lean_object* v_declName_2456_){
_start:
{
lean_object* v___x_2457_; lean_object* v___x_2458_; 
v___x_2457_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0));
v___x_2458_ = l_Lean_Name_str___override(v_declName_2456_, v___x_2457_);
return v___x_2458_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal(lean_object* v_r_2459_){
_start:
{
lean_object* v_toConstantVal_2460_; lean_object* v_numIndices_2461_; lean_object* v_numMotives_2462_; lean_object* v_numMinors_2463_; lean_object* v_rules_2464_; lean_object* v___x_2465_; 
v_toConstantVal_2460_ = lean_ctor_get(v_r_2459_, 0);
v_numIndices_2461_ = lean_ctor_get(v_r_2459_, 3);
v_numMotives_2462_ = lean_ctor_get(v_r_2459_, 4);
v_numMinors_2463_ = lean_ctor_get(v_r_2459_, 5);
v_rules_2464_ = lean_ctor_get(v_r_2459_, 6);
lean_inc(v_rules_2464_);
lean_inc(v_numMinors_2463_);
lean_inc(v_numMotives_2462_);
lean_inc(v_numIndices_2461_);
lean_inc_ref(v_toConstantVal_2460_);
v___x_2465_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2465_, 0, v_toConstantVal_2460_);
lean_ctor_set(v___x_2465_, 1, v_numIndices_2461_);
lean_ctor_set(v___x_2465_, 2, v_numMotives_2462_);
lean_ctor_set(v___x_2465_, 3, v_numMinors_2463_);
lean_ctor_set(v___x_2465_, 4, v_rules_2464_);
return v___x_2465_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal___boxed(lean_object* v_r_2466_){
_start:
{
lean_object* v_res_2467_; 
v_res_2467_ = l_Lean_ModeledRecursor_ofRecursorVal(v_r_2466_);
lean_dec_ref(v_r_2466_);
return v_res_2467_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets(lean_object* v_x_2468_, lean_object* v_x_2469_){
_start:
{
if (lean_obj_tag(v_x_2468_) == 8)
{
lean_object* v_declName_2470_; lean_object* v_value_2471_; lean_object* v_body_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; 
v_declName_2470_ = lean_ctor_get(v_x_2468_, 0);
v_value_2471_ = lean_ctor_get(v_x_2468_, 2);
v_body_2472_ = lean_ctor_get(v_x_2468_, 3);
lean_inc_ref(v_value_2471_);
lean_inc(v_declName_2470_);
v___x_2473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2473_, 0, v_declName_2470_);
lean_ctor_set(v___x_2473_, 1, v_value_2471_);
v___x_2474_ = lean_array_push(v_x_2469_, v___x_2473_);
v_x_2468_ = v_body_2472_;
v_x_2469_ = v___x_2474_;
goto _start;
}
else
{
return v_x_2469_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets___boxed(lean_object* v_x_2476_, lean_object* v_x_2477_){
_start:
{
lean_object* v_res_2478_; 
v_res_2478_ = l___private_Lean_Declaration_0__Lean_modelLets(v_x_2476_, v_x_2477_);
lean_dec_ref(v_x_2476_);
return v_res_2478_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Declaration_0__Lean_modelTagged___lam__0(lean_object* v_tag_2479_, lean_object* v_x_2480_){
_start:
{
lean_object* v_fst_2481_; uint8_t v___x_2482_; 
v_fst_2481_ = lean_ctor_get(v_x_2480_, 0);
v___x_2482_ = lean_name_eq(v_fst_2481_, v_tag_2479_);
return v___x_2482_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___lam__0___boxed(lean_object* v_tag_2483_, lean_object* v_x_2484_){
_start:
{
uint8_t v_res_2485_; lean_object* v_r_2486_; 
v_res_2485_ = l___private_Lean_Declaration_0__Lean_modelTagged___lam__0(v_tag_2483_, v_x_2484_);
lean_dec_ref(v_x_2484_);
lean_dec(v_tag_2483_);
v_r_2486_ = lean_box(v_res_2485_);
return v_r_2486_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0(size_t v_sz_2487_, size_t v_i_2488_, lean_object* v_bs_2489_){
_start:
{
uint8_t v___x_2490_; 
v___x_2490_ = lean_usize_dec_lt(v_i_2488_, v_sz_2487_);
if (v___x_2490_ == 0)
{
return v_bs_2489_;
}
else
{
lean_object* v_v_2491_; lean_object* v_snd_2492_; lean_object* v___x_2493_; lean_object* v_bs_x27_2494_; size_t v___x_2495_; size_t v___x_2496_; lean_object* v___x_2497_; 
v_v_2491_ = lean_array_uget_borrowed(v_bs_2489_, v_i_2488_);
v_snd_2492_ = lean_ctor_get(v_v_2491_, 1);
lean_inc(v_snd_2492_);
v___x_2493_ = lean_unsigned_to_nat(0u);
v_bs_x27_2494_ = lean_array_uset(v_bs_2489_, v_i_2488_, v___x_2493_);
v___x_2495_ = ((size_t)1ULL);
v___x_2496_ = lean_usize_add(v_i_2488_, v___x_2495_);
v___x_2497_ = lean_array_uset(v_bs_x27_2494_, v_i_2488_, v_snd_2492_);
v_i_2488_ = v___x_2496_;
v_bs_2489_ = v___x_2497_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0___boxed(lean_object* v_sz_2499_, lean_object* v_i_2500_, lean_object* v_bs_2501_){
_start:
{
size_t v_sz_boxed_2502_; size_t v_i_boxed_2503_; lean_object* v_res_2504_; 
v_sz_boxed_2502_ = lean_unbox_usize(v_sz_2499_);
lean_dec(v_sz_2499_);
v_i_boxed_2503_ = lean_unbox_usize(v_i_2500_);
lean_dec(v_i_2500_);
v_res_2504_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0(v_sz_boxed_2502_, v_i_boxed_2503_, v_bs_2501_);
return v_res_2504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged(lean_object* v_binds_2505_, lean_object* v_tag_2506_, lean_object* v_i_2507_){
_start:
{
lean_object* v___f_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; lean_object* v_vs_2511_; size_t v_sz_2512_; size_t v___x_2513_; lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; 
v___f_2508_ = lean_alloc_closure((void*)(l___private_Lean_Declaration_0__Lean_modelTagged___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2508_, 0, v_tag_2506_);
v___x_2509_ = lean_array_get_size(v_binds_2505_);
lean_inc(v_i_2507_);
v___x_2510_ = l_Array_extract___redArg(v_binds_2505_, v_i_2507_, v___x_2509_);
v_vs_2511_ = l_Array_takeWhile___redArg(v___f_2508_, v___x_2510_);
lean_dec_ref(v___x_2510_);
v_sz_2512_ = lean_array_size(v_vs_2511_);
v___x_2513_ = ((size_t)0ULL);
lean_inc_ref(v_vs_2511_);
v___x_2514_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0(v_sz_2512_, v___x_2513_, v_vs_2511_);
v___x_2515_ = lean_array_get_size(v_vs_2511_);
lean_dec_ref(v_vs_2511_);
v___x_2516_ = lean_nat_add(v_i_2507_, v___x_2515_);
lean_dec(v_i_2507_);
v___x_2517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2517_, 0, v___x_2514_);
lean_ctor_set(v___x_2517_, 1, v___x_2516_);
return v___x_2517_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___boxed(lean_object* v_binds_2518_, lean_object* v_tag_2519_, lean_object* v_i_2520_){
_start:
{
lean_object* v_res_2521_; 
v_res_2521_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2518_, v_tag_2519_, v_i_2520_);
lean_dec_ref(v_binds_2518_);
return v_res_2521_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(lean_object* v_x_2522_, lean_object* v_x_2523_){
_start:
{
if (lean_obj_tag(v_x_2522_) == 0)
{
if (lean_obj_tag(v_x_2523_) == 0)
{
uint8_t v___x_2524_; 
v___x_2524_ = 1;
return v___x_2524_;
}
else
{
uint8_t v___x_2525_; 
v___x_2525_ = 0;
return v___x_2525_;
}
}
else
{
if (lean_obj_tag(v_x_2523_) == 0)
{
uint8_t v___x_2526_; 
v___x_2526_ = 0;
return v___x_2526_;
}
else
{
lean_object* v_val_2527_; lean_object* v_val_2528_; uint8_t v___x_2529_; 
v_val_2527_ = lean_ctor_get(v_x_2522_, 0);
v_val_2528_ = lean_ctor_get(v_x_2523_, 0);
v___x_2529_ = lean_name_eq(v_val_2527_, v_val_2528_);
return v___x_2529_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0___boxed(lean_object* v_x_2530_, lean_object* v_x_2531_){
_start:
{
uint8_t v_res_2532_; lean_object* v_r_2533_; 
v_res_2532_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v_x_2530_, v_x_2531_);
lean_dec(v_x_2531_);
lean_dec(v_x_2530_);
v_r_2533_ = lean_box(v_res_2532_);
return v_r_2533_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(lean_object* v_fst_2534_, lean_object* v_snd_2535_, lean_object* v_fst_2536_, lean_object* v_x_2537_){
_start:
{
lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; 
v___x_2538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2538_, 0, v_fst_2534_);
lean_ctor_set(v___x_2538_, 1, v_snd_2535_);
v___x_2539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2539_, 0, v_fst_2536_);
lean_ctor_set(v___x_2539_, 1, v___x_2538_);
v___x_2540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2540_, 0, v___x_2539_);
v___x_2541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2541_, 0, v___x_2540_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0___boxed(lean_object* v_fst_2542_, lean_object* v_snd_2543_, lean_object* v_fst_2544_, lean_object* v_x_2545_){
_start:
{
lean_object* v_res_2546_; 
v_res_2546_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(v_fst_2542_, v_snd_2543_, v_fst_2544_, v_x_2545_);
lean_dec(v_x_2545_);
return v_res_2546_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; 
v___x_2547_ = l_Lean_instInhabitedExpr;
v___x_2548_ = lean_box(0);
v___x_2549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2549_, 0, v___x_2548_);
lean_ctor_set(v___x_2549_, 1, v___x_2547_);
return v___x_2549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(lean_object* v_binds_2553_, lean_object* v_find_x3f_2554_, lean_object* v_a_2555_){
_start:
{
lean_object* v___y_2557_; lean_object* v_snd_2577_; lean_object* v_fst_2578_; lean_object* v___x_2580_; uint8_t v_isShared_2581_; uint8_t v_isSharedCheck_2632_; 
v_snd_2577_ = lean_ctor_get(v_a_2555_, 1);
v_fst_2578_ = lean_ctor_get(v_a_2555_, 0);
v_isSharedCheck_2632_ = !lean_is_exclusive(v_a_2555_);
if (v_isSharedCheck_2632_ == 0)
{
v___x_2580_ = v_a_2555_;
v_isShared_2581_ = v_isSharedCheck_2632_;
goto v_resetjp_2579_;
}
else
{
lean_inc(v_snd_2577_);
lean_inc(v_fst_2578_);
lean_dec(v_a_2555_);
v___x_2580_ = lean_box(0);
v_isShared_2581_ = v_isSharedCheck_2632_;
goto v_resetjp_2579_;
}
v___jp_2556_:
{
if (lean_obj_tag(v___y_2557_) == 0)
{
lean_object* v_a_2558_; lean_object* v___x_2560_; uint8_t v_isShared_2561_; uint8_t v_isSharedCheck_2565_; 
lean_dec_ref(v_find_x3f_2554_);
v_a_2558_ = lean_ctor_get(v___y_2557_, 0);
v_isSharedCheck_2565_ = !lean_is_exclusive(v___y_2557_);
if (v_isSharedCheck_2565_ == 0)
{
v___x_2560_ = v___y_2557_;
v_isShared_2561_ = v_isSharedCheck_2565_;
goto v_resetjp_2559_;
}
else
{
lean_inc(v_a_2558_);
lean_dec(v___y_2557_);
v___x_2560_ = lean_box(0);
v_isShared_2561_ = v_isSharedCheck_2565_;
goto v_resetjp_2559_;
}
v_resetjp_2559_:
{
lean_object* v___x_2563_; 
if (v_isShared_2561_ == 0)
{
v___x_2563_ = v___x_2560_;
goto v_reusejp_2562_;
}
else
{
lean_object* v_reuseFailAlloc_2564_; 
v_reuseFailAlloc_2564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2564_, 0, v_a_2558_);
v___x_2563_ = v_reuseFailAlloc_2564_;
goto v_reusejp_2562_;
}
v_reusejp_2562_:
{
return v___x_2563_;
}
}
}
else
{
lean_object* v_a_2566_; lean_object* v___x_2568_; uint8_t v_isShared_2569_; uint8_t v_isSharedCheck_2576_; 
v_a_2566_ = lean_ctor_get(v___y_2557_, 0);
v_isSharedCheck_2576_ = !lean_is_exclusive(v___y_2557_);
if (v_isSharedCheck_2576_ == 0)
{
v___x_2568_ = v___y_2557_;
v_isShared_2569_ = v_isSharedCheck_2576_;
goto v_resetjp_2567_;
}
else
{
lean_inc(v_a_2566_);
lean_dec(v___y_2557_);
v___x_2568_ = lean_box(0);
v_isShared_2569_ = v_isSharedCheck_2576_;
goto v_resetjp_2567_;
}
v_resetjp_2567_:
{
if (lean_obj_tag(v_a_2566_) == 0)
{
lean_object* v_a_2570_; lean_object* v___x_2572_; 
lean_dec_ref(v_find_x3f_2554_);
v_a_2570_ = lean_ctor_get(v_a_2566_, 0);
lean_inc(v_a_2570_);
lean_dec_ref_known(v_a_2566_, 1);
if (v_isShared_2569_ == 0)
{
lean_ctor_set(v___x_2568_, 0, v_a_2570_);
v___x_2572_ = v___x_2568_;
goto v_reusejp_2571_;
}
else
{
lean_object* v_reuseFailAlloc_2573_; 
v_reuseFailAlloc_2573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2573_, 0, v_a_2570_);
v___x_2572_ = v_reuseFailAlloc_2573_;
goto v_reusejp_2571_;
}
v_reusejp_2571_:
{
return v___x_2572_;
}
}
else
{
lean_object* v_a_2574_; 
lean_del_object(v___x_2568_);
v_a_2574_ = lean_ctor_get(v_a_2566_, 0);
lean_inc(v_a_2574_);
lean_dec_ref_known(v_a_2566_, 1);
v_a_2555_ = v_a_2574_;
goto _start;
}
}
}
}
v_resetjp_2579_:
{
lean_object* v_fst_2582_; lean_object* v_snd_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2631_; 
v_fst_2582_ = lean_ctor_get(v_snd_2577_, 0);
v_snd_2583_ = lean_ctor_get(v_snd_2577_, 1);
v_isSharedCheck_2631_ = !lean_is_exclusive(v_snd_2577_);
if (v_isSharedCheck_2631_ == 0)
{
v___x_2585_ = v_snd_2577_;
v_isShared_2586_ = v_isSharedCheck_2631_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_snd_2583_);
lean_inc(v_fst_2582_);
lean_dec(v_snd_2577_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2631_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2587_; uint8_t v___x_2588_; 
v___x_2587_ = lean_array_get_size(v_binds_2553_);
v___x_2588_ = lean_nat_dec_lt(v_fst_2578_, v___x_2587_);
if (v___x_2588_ == 0)
{
lean_object* v___x_2590_; 
lean_dec_ref(v_find_x3f_2554_);
if (v_isShared_2586_ == 0)
{
v___x_2590_ = v___x_2585_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2595_; 
v_reuseFailAlloc_2595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2595_, 0, v_fst_2582_);
lean_ctor_set(v_reuseFailAlloc_2595_, 1, v_snd_2583_);
v___x_2590_ = v_reuseFailAlloc_2595_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
lean_object* v___x_2592_; 
if (v_isShared_2581_ == 0)
{
lean_ctor_set(v___x_2580_, 1, v___x_2590_);
v___x_2592_ = v___x_2580_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2594_; 
v_reuseFailAlloc_2594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2594_, 0, v_fst_2578_);
lean_ctor_set(v_reuseFailAlloc_2594_, 1, v___x_2590_);
v___x_2592_ = v_reuseFailAlloc_2594_;
goto v_reusejp_2591_;
}
v_reusejp_2591_:
{
lean_object* v___x_2593_; 
v___x_2593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2593_, 0, v___x_2592_);
return v___x_2593_;
}
}
}
else
{
lean_object* v___x_2596_; lean_object* v___x_2597_; lean_object* v_fst_2598_; lean_object* v_snd_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2630_; 
lean_del_object(v___x_2585_);
lean_del_object(v___x_2580_);
v___x_2596_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v___x_2597_ = lean_array_get(v___x_2596_, v_binds_2553_, v_fst_2578_);
v_fst_2598_ = lean_ctor_get(v___x_2597_, 0);
v_snd_2599_ = lean_ctor_get(v___x_2597_, 1);
v_isSharedCheck_2630_ = !lean_is_exclusive(v___x_2597_);
if (v_isSharedCheck_2630_ == 0)
{
v___x_2601_ = v___x_2597_;
v_isShared_2602_ = v_isSharedCheck_2630_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_snd_2599_);
lean_inc(v_fst_2598_);
lean_dec(v___x_2597_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2630_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___x_2603_; 
lean_inc_ref(v_find_x3f_2554_);
v___x_2603_ = lean_apply_1(v_find_x3f_2554_, v_fst_2598_);
if (lean_obj_tag(v___x_2603_) == 1)
{
lean_object* v_val_2604_; 
v_val_2604_ = lean_ctor_get(v___x_2603_, 0);
lean_inc(v_val_2604_);
if (lean_obj_tag(v_val_2604_) == 7)
{
lean_object* v_val_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; lean_object* v_fst_2610_; lean_object* v_snd_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2627_; 
lean_dec_ref_known(v___x_2603_, 1);
v_val_2605_ = lean_ctor_get(v_val_2604_, 0);
lean_inc_ref(v_val_2605_);
lean_dec_ref_known(v_val_2604_, 1);
v___x_2606_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__2));
v___x_2607_ = lean_unsigned_to_nat(1u);
v___x_2608_ = lean_nat_add(v_fst_2578_, v___x_2607_);
lean_dec(v_fst_2578_);
v___x_2609_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2553_, v___x_2606_, v___x_2608_);
v_fst_2610_ = lean_ctor_get(v___x_2609_, 0);
v_snd_2611_ = lean_ctor_get(v___x_2609_, 1);
v_isSharedCheck_2627_ = !lean_is_exclusive(v___x_2609_);
if (v_isSharedCheck_2627_ == 0)
{
v___x_2613_ = v___x_2609_;
v_isShared_2614_ = v_isSharedCheck_2627_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_snd_2611_);
lean_inc(v_fst_2610_);
lean_dec(v___x_2609_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2627_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2621_; 
v___x_2615_ = l_Lean_ModeledRecursor_ofRecursorVal(v_val_2605_);
lean_dec_ref(v_val_2605_);
v___x_2616_ = lean_array_push(v_fst_2582_, v___x_2615_);
v___x_2617_ = lean_array_to_list(v_fst_2610_);
v___x_2618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2618_, 0, v_snd_2599_);
lean_ctor_set(v___x_2618_, 1, v___x_2617_);
v___x_2619_ = lean_array_push(v_snd_2583_, v___x_2618_);
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 1, v___x_2619_);
lean_ctor_set(v___x_2613_, 0, v___x_2616_);
v___x_2621_ = v___x_2613_;
goto v_reusejp_2620_;
}
else
{
lean_object* v_reuseFailAlloc_2626_; 
v_reuseFailAlloc_2626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2626_, 0, v___x_2616_);
lean_ctor_set(v_reuseFailAlloc_2626_, 1, v___x_2619_);
v___x_2621_ = v_reuseFailAlloc_2626_;
goto v_reusejp_2620_;
}
v_reusejp_2620_:
{
lean_object* v___x_2623_; 
if (v_isShared_2602_ == 0)
{
lean_ctor_set(v___x_2601_, 1, v___x_2621_);
lean_ctor_set(v___x_2601_, 0, v_snd_2611_);
v___x_2623_ = v___x_2601_;
goto v_reusejp_2622_;
}
else
{
lean_object* v_reuseFailAlloc_2625_; 
v_reuseFailAlloc_2625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2625_, 0, v_snd_2611_);
lean_ctor_set(v_reuseFailAlloc_2625_, 1, v___x_2621_);
v___x_2623_ = v_reuseFailAlloc_2625_;
goto v_reusejp_2622_;
}
v_reusejp_2622_:
{
v_a_2555_ = v___x_2623_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_2628_; 
lean_dec(v_val_2604_);
lean_del_object(v___x_2601_);
lean_dec(v_snd_2599_);
v___x_2628_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(v_fst_2582_, v_snd_2583_, v_fst_2578_, v___x_2603_);
lean_dec_ref_known(v___x_2603_, 1);
v___y_2557_ = v___x_2628_;
goto v___jp_2556_;
}
}
else
{
lean_object* v___x_2629_; 
lean_del_object(v___x_2601_);
lean_dec(v_snd_2599_);
v___x_2629_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(v_fst_2582_, v_snd_2583_, v_fst_2578_, v___x_2603_);
lean_dec(v___x_2603_);
v___y_2557_ = v___x_2629_;
goto v___jp_2556_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___boxed(lean_object* v_binds_2633_, lean_object* v_find_x3f_2634_, lean_object* v_a_2635_){
_start:
{
lean_object* v_res_2636_; 
v_res_2636_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(v_binds_2633_, v_find_x3f_2634_, v_a_2635_);
lean_dec_ref(v_binds_2633_);
return v_res_2636_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4(lean_object* v_find_x3f_2640_, lean_object* v_as_2641_, size_t v_sz_2642_, size_t v_i_2643_, lean_object* v_b_2644_){
_start:
{
uint8_t v___x_2645_; 
v___x_2645_ = lean_usize_dec_lt(v_i_2643_, v_sz_2642_);
if (v___x_2645_ == 0)
{
lean_object* v___x_2646_; 
lean_dec_ref(v_find_x3f_2640_);
v___x_2646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2646_, 0, v_b_2644_);
return v___x_2646_;
}
else
{
lean_object* v_a_2647_; lean_object* v_fst_2648_; lean_object* v_snd_2649_; lean_object* v___x_2650_; 
v_a_2647_ = lean_array_uget_borrowed(v_as_2641_, v_i_2643_);
v_fst_2648_ = lean_ctor_get(v_a_2647_, 0);
v_snd_2649_ = lean_ctor_get(v_a_2647_, 1);
lean_inc_ref(v_find_x3f_2640_);
lean_inc(v_fst_2648_);
v___x_2650_ = lean_apply_1(v_find_x3f_2640_, v_fst_2648_);
if (lean_obj_tag(v___x_2650_) == 1)
{
lean_object* v_val_2651_; lean_object* v___x_2653_; uint8_t v_isShared_2654_; uint8_t v_isSharedCheck_2679_; 
v_val_2651_ = lean_ctor_get(v___x_2650_, 0);
v_isSharedCheck_2679_ = !lean_is_exclusive(v___x_2650_);
if (v_isSharedCheck_2679_ == 0)
{
v___x_2653_ = v___x_2650_;
v_isShared_2654_ = v_isSharedCheck_2679_;
goto v_resetjp_2652_;
}
else
{
lean_inc(v_val_2651_);
lean_dec(v___x_2650_);
v___x_2653_ = lean_box(0);
v_isShared_2654_ = v_isSharedCheck_2679_;
goto v_resetjp_2652_;
}
v_resetjp_2652_:
{
if (lean_obj_tag(v_val_2651_) == 0)
{
lean_object* v_val_2655_; lean_object* v_fst_2656_; lean_object* v_snd_2657_; lean_object* v___x_2659_; uint8_t v_isShared_2660_; uint8_t v_isSharedCheck_2670_; 
lean_del_object(v___x_2653_);
v_val_2655_ = lean_ctor_get(v_val_2651_, 0);
lean_inc_ref(v_val_2655_);
lean_dec_ref_known(v_val_2651_, 1);
v_fst_2656_ = lean_ctor_get(v_b_2644_, 0);
v_snd_2657_ = lean_ctor_get(v_b_2644_, 1);
v_isSharedCheck_2670_ = !lean_is_exclusive(v_b_2644_);
if (v_isSharedCheck_2670_ == 0)
{
v___x_2659_ = v_b_2644_;
v_isShared_2660_ = v_isSharedCheck_2670_;
goto v_resetjp_2658_;
}
else
{
lean_inc(v_snd_2657_);
lean_inc(v_fst_2656_);
lean_dec(v_b_2644_);
v___x_2659_ = lean_box(0);
v_isShared_2660_ = v_isSharedCheck_2670_;
goto v_resetjp_2658_;
}
v_resetjp_2658_:
{
lean_object* v_toConstantVal_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2665_; 
v_toConstantVal_2661_ = lean_ctor_get(v_val_2655_, 0);
lean_inc_ref(v_toConstantVal_2661_);
lean_dec_ref(v_val_2655_);
v___x_2662_ = lean_array_push(v_fst_2656_, v_toConstantVal_2661_);
lean_inc(v_snd_2649_);
v___x_2663_ = lean_array_push(v_snd_2657_, v_snd_2649_);
if (v_isShared_2660_ == 0)
{
lean_ctor_set(v___x_2659_, 1, v___x_2663_);
lean_ctor_set(v___x_2659_, 0, v___x_2662_);
v___x_2665_ = v___x_2659_;
goto v_reusejp_2664_;
}
else
{
lean_object* v_reuseFailAlloc_2669_; 
v_reuseFailAlloc_2669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2669_, 0, v___x_2662_);
lean_ctor_set(v_reuseFailAlloc_2669_, 1, v___x_2663_);
v___x_2665_ = v_reuseFailAlloc_2669_;
goto v_reusejp_2664_;
}
v_reusejp_2664_:
{
size_t v___x_2666_; size_t v___x_2667_; 
v___x_2666_ = ((size_t)1ULL);
v___x_2667_ = lean_usize_add(v_i_2643_, v___x_2666_);
v_i_2643_ = v___x_2667_;
v_b_2644_ = v___x_2665_;
goto _start;
}
}
}
else
{
lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2677_; 
lean_dec(v_val_2651_);
lean_dec_ref(v_b_2644_);
lean_dec_ref(v_find_x3f_2640_);
v___x_2671_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
lean_inc(v_fst_2648_);
v___x_2672_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2648_, v___x_2645_);
v___x_2673_ = lean_string_append(v___x_2671_, v___x_2672_);
lean_dec_ref(v___x_2672_);
v___x_2674_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__1));
v___x_2675_ = lean_string_append(v___x_2673_, v___x_2674_);
if (v_isShared_2654_ == 0)
{
lean_ctor_set_tag(v___x_2653_, 0);
lean_ctor_set(v___x_2653_, 0, v___x_2675_);
v___x_2677_ = v___x_2653_;
goto v_reusejp_2676_;
}
else
{
lean_object* v_reuseFailAlloc_2678_; 
v_reuseFailAlloc_2678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2678_, 0, v___x_2675_);
v___x_2677_ = v_reuseFailAlloc_2678_;
goto v_reusejp_2676_;
}
v_reusejp_2676_:
{
return v___x_2677_;
}
}
}
}
else
{
lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; 
lean_dec(v___x_2650_);
lean_dec_ref(v_b_2644_);
lean_dec_ref(v_find_x3f_2640_);
v___x_2680_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
lean_inc(v_fst_2648_);
v___x_2681_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2648_, v___x_2645_);
v___x_2682_ = lean_string_append(v___x_2680_, v___x_2681_);
lean_dec_ref(v___x_2681_);
v___x_2683_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__2));
v___x_2684_ = lean_string_append(v___x_2682_, v___x_2683_);
v___x_2685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2685_, 0, v___x_2684_);
return v___x_2685_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___boxed(lean_object* v_find_x3f_2686_, lean_object* v_as_2687_, lean_object* v_sz_2688_, lean_object* v_i_2689_, lean_object* v_b_2690_){
_start:
{
size_t v_sz_boxed_2691_; size_t v_i_boxed_2692_; lean_object* v_res_2693_; 
v_sz_boxed_2691_ = lean_unbox_usize(v_sz_2688_);
lean_dec(v_sz_2688_);
v_i_boxed_2692_ = lean_unbox_usize(v_i_2689_);
lean_dec(v_i_2689_);
v_res_2693_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4(v_find_x3f_2686_, v_as_2687_, v_sz_boxed_2691_, v_i_boxed_2692_, v_b_2690_);
lean_dec_ref(v_as_2687_);
return v_res_2693_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(uint8_t v___x_2697_, lean_object* v_find_x3f_2698_, lean_object* v_binds_2699_, lean_object* v_as_x27_2700_, lean_object* v_b_2701_){
_start:
{
if (lean_obj_tag(v_as_x27_2700_) == 0)
{
lean_object* v___x_2702_; 
lean_dec_ref(v_find_x3f_2698_);
v___x_2702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2702_, 0, v_b_2701_);
return v___x_2702_;
}
else
{
lean_object* v_head_2703_; lean_object* v_tail_2704_; lean_object* v___x_2712_; 
v_head_2703_ = lean_ctor_get(v_as_x27_2700_, 0);
v_tail_2704_ = lean_ctor_get(v_as_x27_2700_, 1);
lean_inc_ref(v_find_x3f_2698_);
lean_inc(v_head_2703_);
v___x_2712_ = lean_apply_1(v_find_x3f_2698_, v_head_2703_);
if (lean_obj_tag(v___x_2712_) == 1)
{
lean_object* v_val_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2778_; 
v_val_2713_ = lean_ctor_get(v___x_2712_, 0);
v_isSharedCheck_2778_ = !lean_is_exclusive(v___x_2712_);
if (v_isSharedCheck_2778_ == 0)
{
v___x_2715_ = v___x_2712_;
v_isShared_2716_ = v_isSharedCheck_2778_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_val_2713_);
lean_dec(v___x_2712_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2778_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
if (lean_obj_tag(v_val_2713_) == 6)
{
lean_object* v_val_2717_; lean_object* v___x_2719_; uint8_t v_isShared_2720_; uint8_t v_isSharedCheck_2777_; 
v_val_2717_ = lean_ctor_get(v_val_2713_, 0);
v_isSharedCheck_2777_ = !lean_is_exclusive(v_val_2713_);
if (v_isSharedCheck_2777_ == 0)
{
v___x_2719_ = v_val_2713_;
v_isShared_2720_ = v_isSharedCheck_2777_;
goto v_resetjp_2718_;
}
else
{
lean_inc(v_val_2717_);
lean_dec(v_val_2713_);
v___x_2719_ = lean_box(0);
v_isShared_2720_ = v_isSharedCheck_2777_;
goto v_resetjp_2718_;
}
v_resetjp_2718_:
{
lean_object* v_fst_2721_; lean_object* v_snd_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2776_; 
v_fst_2721_ = lean_ctor_get(v_b_2701_, 0);
v_snd_2722_ = lean_ctor_get(v_b_2701_, 1);
v_isSharedCheck_2776_ = !lean_is_exclusive(v_b_2701_);
if (v_isSharedCheck_2776_ == 0)
{
v___x_2724_ = v_b_2701_;
v_isShared_2725_ = v_isSharedCheck_2776_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_snd_2722_);
lean_inc(v_fst_2721_);
lean_dec(v_b_2701_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2776_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___y_2729_; lean_object* v___x_2770_; uint8_t v___x_2771_; 
v___x_2726_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v___x_2727_ = lean_unsigned_to_nat(1u);
v___x_2770_ = lean_array_get_size(v_binds_2699_);
v___x_2771_ = lean_nat_dec_lt(v_fst_2721_, v___x_2770_);
if (v___x_2771_ == 0)
{
lean_object* v___x_2772_; 
v___x_2772_ = lean_box(0);
v___y_2729_ = v___x_2772_;
goto v___jp_2728_;
}
else
{
lean_object* v___x_2773_; lean_object* v_fst_2774_; lean_object* v___x_2775_; 
v___x_2773_ = lean_array_fget_borrowed(v_binds_2699_, v_fst_2721_);
v_fst_2774_ = lean_ctor_get(v___x_2773_, 0);
lean_inc(v_fst_2774_);
v___x_2775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2775_, 0, v_fst_2774_);
v___y_2729_ = v___x_2775_;
goto v___jp_2728_;
}
v___jp_2728_:
{
lean_object* v___x_2731_; 
lean_inc(v_head_2703_);
if (v_isShared_2716_ == 0)
{
lean_ctor_set(v___x_2715_, 0, v_head_2703_);
v___x_2731_ = v___x_2715_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2769_; 
v_reuseFailAlloc_2769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2769_, 0, v_head_2703_);
v___x_2731_ = v_reuseFailAlloc_2769_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
uint8_t v___x_2732_; 
v___x_2732_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2729_, v___x_2731_);
lean_dec_ref(v___x_2731_);
lean_dec(v___y_2729_);
if (v___x_2732_ == 0)
{
lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2739_; 
lean_del_object(v___x_2724_);
lean_dec(v_snd_2722_);
lean_dec(v_fst_2721_);
lean_dec_ref(v_val_2717_);
lean_dec_ref(v_find_x3f_2698_);
v___x_2733_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1));
lean_inc(v_head_2703_);
v___x_2734_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2703_, v___x_2697_);
v___x_2735_ = lean_string_append(v___x_2733_, v___x_2734_);
lean_dec_ref(v___x_2734_);
v___x_2736_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2737_ = lean_string_append(v___x_2735_, v___x_2736_);
if (v_isShared_2720_ == 0)
{
lean_ctor_set_tag(v___x_2719_, 0);
lean_ctor_set(v___x_2719_, 0, v___x_2737_);
v___x_2739_ = v___x_2719_;
goto v_reusejp_2738_;
}
else
{
lean_object* v_reuseFailAlloc_2740_; 
v_reuseFailAlloc_2740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2740_, 0, v___x_2737_);
v___x_2739_ = v_reuseFailAlloc_2740_;
goto v_reusejp_2738_;
}
v_reusejp_2738_:
{
return v___x_2739_;
}
}
else
{
lean_object* v_toConstantVal_2741_; lean_object* v_fst_2742_; lean_object* v_snd_2743_; lean_object* v___x_2745_; uint8_t v_isShared_2746_; uint8_t v_isSharedCheck_2768_; 
lean_del_object(v___x_2719_);
v_toConstantVal_2741_ = lean_ctor_get(v_val_2717_, 0);
lean_inc_ref(v_toConstantVal_2741_);
lean_dec_ref(v_val_2717_);
v_fst_2742_ = lean_ctor_get(v_snd_2722_, 0);
v_snd_2743_ = lean_ctor_get(v_snd_2722_, 1);
v_isSharedCheck_2768_ = !lean_is_exclusive(v_snd_2722_);
if (v_isSharedCheck_2768_ == 0)
{
v___x_2745_ = v_snd_2722_;
v_isShared_2746_ = v_isSharedCheck_2768_;
goto v_resetjp_2744_;
}
else
{
lean_inc(v_snd_2743_);
lean_inc(v_fst_2742_);
lean_dec(v_snd_2722_);
v___x_2745_ = lean_box(0);
v_isShared_2746_ = v_isSharedCheck_2768_;
goto v_resetjp_2744_;
}
v_resetjp_2744_:
{
lean_object* v_type_2747_; lean_object* v___x_2748_; lean_object* v_snd_2749_; lean_object* v___x_2751_; uint8_t v_isShared_2752_; uint8_t v_isSharedCheck_2766_; 
v_type_2747_ = lean_ctor_get(v_toConstantVal_2741_, 2);
lean_inc_ref(v_type_2747_);
lean_dec_ref(v_toConstantVal_2741_);
v___x_2748_ = lean_array_get(v___x_2726_, v_binds_2699_, v_fst_2721_);
v_snd_2749_ = lean_ctor_get(v___x_2748_, 1);
v_isSharedCheck_2766_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2766_ == 0)
{
lean_object* v_unused_2767_; 
v_unused_2767_ = lean_ctor_get(v___x_2748_, 0);
lean_dec(v_unused_2767_);
v___x_2751_ = v___x_2748_;
v_isShared_2752_ = v_isSharedCheck_2766_;
goto v_resetjp_2750_;
}
else
{
lean_inc(v_snd_2749_);
lean_dec(v___x_2748_);
v___x_2751_ = lean_box(0);
v_isShared_2752_ = v_isSharedCheck_2766_;
goto v_resetjp_2750_;
}
v_resetjp_2750_:
{
lean_object* v___x_2754_; 
lean_inc(v_head_2703_);
if (v_isShared_2725_ == 0)
{
lean_ctor_set(v___x_2724_, 1, v_type_2747_);
lean_ctor_set(v___x_2724_, 0, v_head_2703_);
v___x_2754_ = v___x_2724_;
goto v_reusejp_2753_;
}
else
{
lean_object* v_reuseFailAlloc_2765_; 
v_reuseFailAlloc_2765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2765_, 0, v_head_2703_);
lean_ctor_set(v_reuseFailAlloc_2765_, 1, v_type_2747_);
v___x_2754_ = v_reuseFailAlloc_2765_;
goto v_reusejp_2753_;
}
v_reusejp_2753_:
{
lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2759_; 
v___x_2755_ = lean_array_push(v_fst_2742_, v___x_2754_);
v___x_2756_ = lean_array_push(v_snd_2743_, v_snd_2749_);
v___x_2757_ = lean_nat_add(v_fst_2721_, v___x_2727_);
lean_dec(v_fst_2721_);
if (v_isShared_2752_ == 0)
{
lean_ctor_set(v___x_2751_, 1, v___x_2756_);
lean_ctor_set(v___x_2751_, 0, v___x_2755_);
v___x_2759_ = v___x_2751_;
goto v_reusejp_2758_;
}
else
{
lean_object* v_reuseFailAlloc_2764_; 
v_reuseFailAlloc_2764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2764_, 0, v___x_2755_);
lean_ctor_set(v_reuseFailAlloc_2764_, 1, v___x_2756_);
v___x_2759_ = v_reuseFailAlloc_2764_;
goto v_reusejp_2758_;
}
v_reusejp_2758_:
{
lean_object* v___x_2761_; 
if (v_isShared_2746_ == 0)
{
lean_ctor_set(v___x_2745_, 1, v___x_2759_);
lean_ctor_set(v___x_2745_, 0, v___x_2757_);
v___x_2761_ = v___x_2745_;
goto v_reusejp_2760_;
}
else
{
lean_object* v_reuseFailAlloc_2763_; 
v_reuseFailAlloc_2763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2763_, 0, v___x_2757_);
lean_ctor_set(v_reuseFailAlloc_2763_, 1, v___x_2759_);
v___x_2761_ = v_reuseFailAlloc_2763_;
goto v_reusejp_2760_;
}
v_reusejp_2760_:
{
v_as_x27_2700_ = v_tail_2704_;
v_b_2701_ = v___x_2761_;
goto _start;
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
lean_del_object(v___x_2715_);
lean_dec(v_val_2713_);
lean_dec_ref(v_b_2701_);
lean_dec_ref(v_find_x3f_2698_);
goto v___jp_2705_;
}
}
}
else
{
lean_dec(v___x_2712_);
lean_dec_ref(v_b_2701_);
lean_dec_ref(v_find_x3f_2698_);
goto v___jp_2705_;
}
v___jp_2705_:
{
lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; 
v___x_2706_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
lean_inc(v_head_2703_);
v___x_2707_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2703_, v___x_2697_);
v___x_2708_ = lean_string_append(v___x_2706_, v___x_2707_);
lean_dec_ref(v___x_2707_);
v___x_2709_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2710_ = lean_string_append(v___x_2708_, v___x_2709_);
v___x_2711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2711_, 0, v___x_2710_);
return v___x_2711_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___boxed(lean_object* v___x_2779_, lean_object* v_find_x3f_2780_, lean_object* v_binds_2781_, lean_object* v_as_x27_2782_, lean_object* v_b_2783_){
_start:
{
uint8_t v___x_6066__boxed_2784_; lean_object* v_res_2785_; 
v___x_6066__boxed_2784_ = lean_unbox(v___x_2779_);
v_res_2785_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_6066__boxed_2784_, v_find_x3f_2780_, v_binds_2781_, v_as_x27_2782_, v_b_2783_);
lean_dec(v_as_x27_2782_);
lean_dec_ref(v_binds_2781_);
return v_res_2785_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(uint8_t v___x_2786_, lean_object* v_find_x3f_2787_, lean_object* v_binds_2788_, lean_object* v_as_2789_, lean_object* v_as_x27_2790_, lean_object* v_b_2791_){
_start:
{
if (lean_obj_tag(v_as_x27_2790_) == 0)
{
lean_object* v___x_2792_; 
lean_dec_ref(v_find_x3f_2787_);
v___x_2792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2792_, 0, v_b_2791_);
return v___x_2792_;
}
else
{
lean_object* v_head_2793_; lean_object* v_tail_2794_; lean_object* v___x_2802_; 
v_head_2793_ = lean_ctor_get(v_as_x27_2790_, 0);
v_tail_2794_ = lean_ctor_get(v_as_x27_2790_, 1);
lean_inc_ref(v_find_x3f_2787_);
lean_inc(v_head_2793_);
v___x_2802_ = lean_apply_1(v_find_x3f_2787_, v_head_2793_);
if (lean_obj_tag(v___x_2802_) == 1)
{
lean_object* v_val_2803_; lean_object* v___x_2805_; uint8_t v_isShared_2806_; uint8_t v_isSharedCheck_2868_; 
v_val_2803_ = lean_ctor_get(v___x_2802_, 0);
v_isSharedCheck_2868_ = !lean_is_exclusive(v___x_2802_);
if (v_isSharedCheck_2868_ == 0)
{
v___x_2805_ = v___x_2802_;
v_isShared_2806_ = v_isSharedCheck_2868_;
goto v_resetjp_2804_;
}
else
{
lean_inc(v_val_2803_);
lean_dec(v___x_2802_);
v___x_2805_ = lean_box(0);
v_isShared_2806_ = v_isSharedCheck_2868_;
goto v_resetjp_2804_;
}
v_resetjp_2804_:
{
if (lean_obj_tag(v_val_2803_) == 6)
{
lean_object* v_val_2807_; lean_object* v___x_2809_; uint8_t v_isShared_2810_; uint8_t v_isSharedCheck_2867_; 
v_val_2807_ = lean_ctor_get(v_val_2803_, 0);
v_isSharedCheck_2867_ = !lean_is_exclusive(v_val_2803_);
if (v_isSharedCheck_2867_ == 0)
{
v___x_2809_ = v_val_2803_;
v_isShared_2810_ = v_isSharedCheck_2867_;
goto v_resetjp_2808_;
}
else
{
lean_inc(v_val_2807_);
lean_dec(v_val_2803_);
v___x_2809_ = lean_box(0);
v_isShared_2810_ = v_isSharedCheck_2867_;
goto v_resetjp_2808_;
}
v_resetjp_2808_:
{
lean_object* v_fst_2811_; lean_object* v_snd_2812_; lean_object* v___x_2814_; uint8_t v_isShared_2815_; uint8_t v_isSharedCheck_2866_; 
v_fst_2811_ = lean_ctor_get(v_b_2791_, 0);
v_snd_2812_ = lean_ctor_get(v_b_2791_, 1);
v_isSharedCheck_2866_ = !lean_is_exclusive(v_b_2791_);
if (v_isSharedCheck_2866_ == 0)
{
v___x_2814_ = v_b_2791_;
v_isShared_2815_ = v_isSharedCheck_2866_;
goto v_resetjp_2813_;
}
else
{
lean_inc(v_snd_2812_);
lean_inc(v_fst_2811_);
lean_dec(v_b_2791_);
v___x_2814_ = lean_box(0);
v_isShared_2815_ = v_isSharedCheck_2866_;
goto v_resetjp_2813_;
}
v_resetjp_2813_:
{
lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___y_2819_; lean_object* v___x_2860_; uint8_t v___x_2861_; 
v___x_2816_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v___x_2817_ = lean_unsigned_to_nat(1u);
v___x_2860_ = lean_array_get_size(v_binds_2788_);
v___x_2861_ = lean_nat_dec_lt(v_fst_2811_, v___x_2860_);
if (v___x_2861_ == 0)
{
lean_object* v___x_2862_; 
v___x_2862_ = lean_box(0);
v___y_2819_ = v___x_2862_;
goto v___jp_2818_;
}
else
{
lean_object* v___x_2863_; lean_object* v_fst_2864_; lean_object* v___x_2865_; 
v___x_2863_ = lean_array_fget_borrowed(v_binds_2788_, v_fst_2811_);
v_fst_2864_ = lean_ctor_get(v___x_2863_, 0);
lean_inc(v_fst_2864_);
v___x_2865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2865_, 0, v_fst_2864_);
v___y_2819_ = v___x_2865_;
goto v___jp_2818_;
}
v___jp_2818_:
{
lean_object* v___x_2821_; 
lean_inc(v_head_2793_);
if (v_isShared_2806_ == 0)
{
lean_ctor_set(v___x_2805_, 0, v_head_2793_);
v___x_2821_ = v___x_2805_;
goto v_reusejp_2820_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_head_2793_);
v___x_2821_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2820_;
}
v_reusejp_2820_:
{
uint8_t v___x_2822_; 
v___x_2822_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2819_, v___x_2821_);
lean_dec_ref(v___x_2821_);
lean_dec(v___y_2819_);
if (v___x_2822_ == 0)
{
lean_object* v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2829_; 
lean_del_object(v___x_2814_);
lean_dec(v_snd_2812_);
lean_dec(v_fst_2811_);
lean_dec_ref(v_val_2807_);
lean_dec_ref(v_find_x3f_2787_);
v___x_2823_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1));
lean_inc(v_head_2793_);
v___x_2824_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2793_, v___x_2786_);
v___x_2825_ = lean_string_append(v___x_2823_, v___x_2824_);
lean_dec_ref(v___x_2824_);
v___x_2826_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2827_ = lean_string_append(v___x_2825_, v___x_2826_);
if (v_isShared_2810_ == 0)
{
lean_ctor_set_tag(v___x_2809_, 0);
lean_ctor_set(v___x_2809_, 0, v___x_2827_);
v___x_2829_ = v___x_2809_;
goto v_reusejp_2828_;
}
else
{
lean_object* v_reuseFailAlloc_2830_; 
v_reuseFailAlloc_2830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2830_, 0, v___x_2827_);
v___x_2829_ = v_reuseFailAlloc_2830_;
goto v_reusejp_2828_;
}
v_reusejp_2828_:
{
return v___x_2829_;
}
}
else
{
lean_object* v_toConstantVal_2831_; lean_object* v_fst_2832_; lean_object* v_snd_2833_; lean_object* v___x_2835_; uint8_t v_isShared_2836_; uint8_t v_isSharedCheck_2858_; 
lean_del_object(v___x_2809_);
v_toConstantVal_2831_ = lean_ctor_get(v_val_2807_, 0);
lean_inc_ref(v_toConstantVal_2831_);
lean_dec_ref(v_val_2807_);
v_fst_2832_ = lean_ctor_get(v_snd_2812_, 0);
v_snd_2833_ = lean_ctor_get(v_snd_2812_, 1);
v_isSharedCheck_2858_ = !lean_is_exclusive(v_snd_2812_);
if (v_isSharedCheck_2858_ == 0)
{
v___x_2835_ = v_snd_2812_;
v_isShared_2836_ = v_isSharedCheck_2858_;
goto v_resetjp_2834_;
}
else
{
lean_inc(v_snd_2833_);
lean_inc(v_fst_2832_);
lean_dec(v_snd_2812_);
v___x_2835_ = lean_box(0);
v_isShared_2836_ = v_isSharedCheck_2858_;
goto v_resetjp_2834_;
}
v_resetjp_2834_:
{
lean_object* v_type_2837_; lean_object* v___x_2838_; lean_object* v_snd_2839_; lean_object* v___x_2841_; uint8_t v_isShared_2842_; uint8_t v_isSharedCheck_2856_; 
v_type_2837_ = lean_ctor_get(v_toConstantVal_2831_, 2);
lean_inc_ref(v_type_2837_);
lean_dec_ref(v_toConstantVal_2831_);
v___x_2838_ = lean_array_get(v___x_2816_, v_binds_2788_, v_fst_2811_);
v_snd_2839_ = lean_ctor_get(v___x_2838_, 1);
v_isSharedCheck_2856_ = !lean_is_exclusive(v___x_2838_);
if (v_isSharedCheck_2856_ == 0)
{
lean_object* v_unused_2857_; 
v_unused_2857_ = lean_ctor_get(v___x_2838_, 0);
lean_dec(v_unused_2857_);
v___x_2841_ = v___x_2838_;
v_isShared_2842_ = v_isSharedCheck_2856_;
goto v_resetjp_2840_;
}
else
{
lean_inc(v_snd_2839_);
lean_dec(v___x_2838_);
v___x_2841_ = lean_box(0);
v_isShared_2842_ = v_isSharedCheck_2856_;
goto v_resetjp_2840_;
}
v_resetjp_2840_:
{
lean_object* v___x_2844_; 
lean_inc(v_head_2793_);
if (v_isShared_2815_ == 0)
{
lean_ctor_set(v___x_2814_, 1, v_type_2837_);
lean_ctor_set(v___x_2814_, 0, v_head_2793_);
v___x_2844_ = v___x_2814_;
goto v_reusejp_2843_;
}
else
{
lean_object* v_reuseFailAlloc_2855_; 
v_reuseFailAlloc_2855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2855_, 0, v_head_2793_);
lean_ctor_set(v_reuseFailAlloc_2855_, 1, v_type_2837_);
v___x_2844_ = v_reuseFailAlloc_2855_;
goto v_reusejp_2843_;
}
v_reusejp_2843_:
{
lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2849_; 
v___x_2845_ = lean_array_push(v_fst_2832_, v___x_2844_);
v___x_2846_ = lean_array_push(v_snd_2833_, v_snd_2839_);
v___x_2847_ = lean_nat_add(v_fst_2811_, v___x_2817_);
lean_dec(v_fst_2811_);
if (v_isShared_2842_ == 0)
{
lean_ctor_set(v___x_2841_, 1, v___x_2846_);
lean_ctor_set(v___x_2841_, 0, v___x_2845_);
v___x_2849_ = v___x_2841_;
goto v_reusejp_2848_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2845_);
lean_ctor_set(v_reuseFailAlloc_2854_, 1, v___x_2846_);
v___x_2849_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2848_;
}
v_reusejp_2848_:
{
lean_object* v___x_2851_; 
if (v_isShared_2836_ == 0)
{
lean_ctor_set(v___x_2835_, 1, v___x_2849_);
lean_ctor_set(v___x_2835_, 0, v___x_2847_);
v___x_2851_ = v___x_2835_;
goto v_reusejp_2850_;
}
else
{
lean_object* v_reuseFailAlloc_2853_; 
v_reuseFailAlloc_2853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2853_, 0, v___x_2847_);
lean_ctor_set(v_reuseFailAlloc_2853_, 1, v___x_2849_);
v___x_2851_ = v_reuseFailAlloc_2853_;
goto v_reusejp_2850_;
}
v_reusejp_2850_:
{
lean_object* v___x_2852_; 
v___x_2852_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_2786_, v_find_x3f_2787_, v_binds_2788_, v_tail_2794_, v___x_2851_);
return v___x_2852_;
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
lean_del_object(v___x_2805_);
lean_dec(v_val_2803_);
lean_dec_ref(v_b_2791_);
lean_dec_ref(v_find_x3f_2787_);
goto v___jp_2795_;
}
}
}
else
{
lean_dec(v___x_2802_);
lean_dec_ref(v_b_2791_);
lean_dec_ref(v_find_x3f_2787_);
goto v___jp_2795_;
}
v___jp_2795_:
{
lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v___x_2796_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
lean_inc(v_head_2793_);
v___x_2797_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2793_, v___x_2786_);
v___x_2798_ = lean_string_append(v___x_2796_, v___x_2797_);
lean_dec_ref(v___x_2797_);
v___x_2799_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2800_ = lean_string_append(v___x_2798_, v___x_2799_);
v___x_2801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2801_, 0, v___x_2800_);
return v___x_2801_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg___boxed(lean_object* v___x_2869_, lean_object* v_find_x3f_2870_, lean_object* v_binds_2871_, lean_object* v_as_2872_, lean_object* v_as_x27_2873_, lean_object* v_b_2874_){
_start:
{
uint8_t v___x_6217__boxed_2875_; lean_object* v_res_2876_; 
v___x_6217__boxed_2875_ = lean_unbox(v___x_2869_);
v_res_2876_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_6217__boxed_2875_, v_find_x3f_2870_, v_binds_2871_, v_as_2872_, v_as_x27_2873_, v_b_2874_);
lean_dec(v_as_x27_2873_);
lean_dec(v_as_2872_);
lean_dec_ref(v_binds_2871_);
return v_res_2876_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(lean_object* v_find_x3f_2891_, lean_object* v_binds_2892_, lean_object* v_as_x27_2893_, lean_object* v_b_2894_){
_start:
{
if (lean_obj_tag(v_as_x27_2893_) == 0)
{
lean_object* v___x_2895_; 
lean_dec_ref(v_find_x3f_2891_);
v___x_2895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2895_, 0, v_b_2894_);
return v___x_2895_;
}
else
{
lean_object* v_head_2896_; lean_object* v_tail_2897_; lean_object* v___y_2899_; lean_object* v___y_2900_; lean_object* v___y_2901_; lean_object* v___y_2902_; lean_object* v___y_2903_; lean_object* v___y_2904_; lean_object* v___y_2905_; lean_object* v___y_2906_; lean_object* v___x_2920_; 
v_head_2896_ = lean_ctor_get(v_as_x27_2893_, 0);
v_tail_2897_ = lean_ctor_get(v_as_x27_2893_, 1);
lean_inc_ref(v_find_x3f_2891_);
lean_inc(v_head_2896_);
v___x_2920_ = lean_apply_1(v_find_x3f_2891_, v_head_2896_);
if (lean_obj_tag(v___x_2920_) == 1)
{
lean_object* v_val_2921_; lean_object* v___x_2923_; uint8_t v_isShared_2924_; uint8_t v_isSharedCheck_3016_; 
v_val_2921_ = lean_ctor_get(v___x_2920_, 0);
v_isSharedCheck_3016_ = !lean_is_exclusive(v___x_2920_);
if (v_isSharedCheck_3016_ == 0)
{
v___x_2923_ = v___x_2920_;
v_isShared_2924_ = v_isSharedCheck_3016_;
goto v_resetjp_2922_;
}
else
{
lean_inc(v_val_2921_);
lean_dec(v___x_2920_);
v___x_2923_ = lean_box(0);
v_isShared_2924_ = v_isSharedCheck_3016_;
goto v_resetjp_2922_;
}
v_resetjp_2922_:
{
if (lean_obj_tag(v_val_2921_) == 5)
{
lean_object* v_val_2925_; lean_object* v___x_2927_; uint8_t v_isShared_2928_; uint8_t v_isSharedCheck_3015_; 
v_val_2925_ = lean_ctor_get(v_val_2921_, 0);
v_isSharedCheck_3015_ = !lean_is_exclusive(v_val_2921_);
if (v_isSharedCheck_3015_ == 0)
{
v___x_2927_ = v_val_2921_;
v_isShared_2928_ = v_isSharedCheck_3015_;
goto v_resetjp_2926_;
}
else
{
lean_inc(v_val_2925_);
lean_dec(v_val_2921_);
v___x_2927_ = lean_box(0);
v_isShared_2928_ = v_isSharedCheck_3015_;
goto v_resetjp_2926_;
}
v_resetjp_2926_:
{
lean_object* v_fst_2929_; lean_object* v_snd_2930_; lean_object* v___x_2932_; uint8_t v_isShared_2933_; uint8_t v_isSharedCheck_3014_; 
v_fst_2929_ = lean_ctor_get(v_b_2894_, 0);
v_snd_2930_ = lean_ctor_get(v_b_2894_, 1);
v_isSharedCheck_3014_ = !lean_is_exclusive(v_b_2894_);
if (v_isSharedCheck_3014_ == 0)
{
v___x_2932_ = v_b_2894_;
v_isShared_2933_ = v_isSharedCheck_3014_;
goto v_resetjp_2931_;
}
else
{
lean_inc(v_snd_2930_);
lean_inc(v_fst_2929_);
lean_dec(v_b_2894_);
v___x_2932_ = lean_box(0);
v_isShared_2933_ = v_isSharedCheck_3014_;
goto v_resetjp_2931_;
}
v_resetjp_2931_:
{
lean_object* v___x_2934_; lean_object* v_i_2935_; lean_object* v___y_2937_; lean_object* v___x_3008_; uint8_t v___x_3009_; 
v___x_2934_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v_i_2935_ = lean_unsigned_to_nat(0u);
v___x_3008_ = lean_array_get_size(v_binds_2892_);
v___x_3009_ = lean_nat_dec_lt(v_fst_2929_, v___x_3008_);
if (v___x_3009_ == 0)
{
lean_object* v___x_3010_; 
v___x_3010_ = lean_box(0);
v___y_2937_ = v___x_3010_;
goto v___jp_2936_;
}
else
{
lean_object* v___x_3011_; lean_object* v_fst_3012_; lean_object* v___x_3013_; 
v___x_3011_ = lean_array_fget_borrowed(v_binds_2892_, v_fst_2929_);
v_fst_3012_ = lean_ctor_get(v___x_3011_, 0);
lean_inc(v_fst_3012_);
v___x_3013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3013_, 0, v_fst_3012_);
v___y_2937_ = v___x_3013_;
goto v___jp_2936_;
}
v___jp_2936_:
{
lean_object* v___x_2939_; 
lean_inc(v_head_2896_);
if (v_isShared_2924_ == 0)
{
lean_ctor_set(v___x_2923_, 0, v_head_2896_);
v___x_2939_ = v___x_2923_;
goto v_reusejp_2938_;
}
else
{
lean_object* v_reuseFailAlloc_3007_; 
v_reuseFailAlloc_3007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3007_, 0, v_head_2896_);
v___x_2939_ = v_reuseFailAlloc_3007_;
goto v_reusejp_2938_;
}
v_reusejp_2938_:
{
uint8_t v___x_2940_; 
v___x_2940_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2937_, v___x_2939_);
lean_dec_ref(v___x_2939_);
lean_dec(v___y_2937_);
if (v___x_2940_ == 0)
{
lean_object* v___x_2941_; uint8_t v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2948_; 
lean_del_object(v___x_2932_);
lean_dec(v_snd_2930_);
lean_dec(v_fst_2929_);
lean_dec_ref(v_val_2925_);
lean_dec_ref(v_find_x3f_2891_);
v___x_2941_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1));
v___x_2942_ = 1;
lean_inc(v_head_2896_);
v___x_2943_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2896_, v___x_2942_);
v___x_2944_ = lean_string_append(v___x_2941_, v___x_2943_);
lean_dec_ref(v___x_2943_);
v___x_2945_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2946_ = lean_string_append(v___x_2944_, v___x_2945_);
if (v_isShared_2928_ == 0)
{
lean_ctor_set_tag(v___x_2927_, 0);
lean_ctor_set(v___x_2927_, 0, v___x_2946_);
v___x_2948_ = v___x_2927_;
goto v_reusejp_2947_;
}
else
{
lean_object* v_reuseFailAlloc_2949_; 
v_reuseFailAlloc_2949_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2949_, 0, v___x_2946_);
v___x_2948_ = v_reuseFailAlloc_2949_;
goto v_reusejp_2947_;
}
v_reusejp_2947_:
{
return v___x_2948_;
}
}
else
{
lean_object* v_toConstantVal_2950_; lean_object* v_ctors_2951_; uint8_t v_isImpredicative_2952_; uint8_t v_isK_2953_; uint8_t v_hasProjections_2954_; uint8_t v_hasEta_2955_; uint8_t v_hasLargeElim_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2961_; 
v_toConstantVal_2950_ = lean_ctor_get(v_val_2925_, 0);
lean_inc_ref(v_toConstantVal_2950_);
v_ctors_2951_ = lean_ctor_get(v_val_2925_, 4);
lean_inc(v_ctors_2951_);
v_isImpredicative_2952_ = lean_ctor_get_uint8(v_val_2925_, sizeof(void*)*6 + 2);
v_isK_2953_ = lean_ctor_get_uint8(v_val_2925_, sizeof(void*)*6 + 3);
v_hasProjections_2954_ = lean_ctor_get_uint8(v_val_2925_, sizeof(void*)*6 + 4);
v_hasEta_2955_ = lean_ctor_get_uint8(v_val_2925_, sizeof(void*)*6 + 5);
v_hasLargeElim_2956_ = lean_ctor_get_uint8(v_val_2925_, sizeof(void*)*6 + 6);
lean_dec_ref(v_val_2925_);
v___x_2957_ = lean_unsigned_to_nat(1u);
v___x_2958_ = lean_nat_add(v_fst_2929_, v___x_2957_);
v___x_2959_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2933_ == 0)
{
lean_ctor_set(v___x_2932_, 1, v___x_2959_);
lean_ctor_set(v___x_2932_, 0, v___x_2958_);
v___x_2961_ = v___x_2932_;
goto v_reusejp_2960_;
}
else
{
lean_object* v_reuseFailAlloc_3006_; 
v_reuseFailAlloc_3006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3006_, 0, v___x_2958_);
lean_ctor_set(v_reuseFailAlloc_3006_, 1, v___x_2959_);
v___x_2961_ = v_reuseFailAlloc_3006_;
goto v_reusejp_2960_;
}
v_reusejp_2960_:
{
lean_object* v___x_2962_; 
lean_inc_ref(v_find_x3f_2891_);
v___x_2962_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2940_, v_find_x3f_2891_, v_binds_2892_, v_ctors_2951_, v_ctors_2951_, v___x_2961_);
lean_dec(v_ctors_2951_);
if (lean_obj_tag(v___x_2962_) == 0)
{
lean_object* v_a_2963_; lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_2970_; 
lean_dec_ref(v_toConstantVal_2950_);
lean_dec(v_snd_2930_);
lean_dec(v_fst_2929_);
lean_del_object(v___x_2927_);
lean_dec_ref(v_find_x3f_2891_);
v_a_2963_ = lean_ctor_get(v___x_2962_, 0);
v_isSharedCheck_2970_ = !lean_is_exclusive(v___x_2962_);
if (v_isSharedCheck_2970_ == 0)
{
v___x_2965_ = v___x_2962_;
v_isShared_2966_ = v_isSharedCheck_2970_;
goto v_resetjp_2964_;
}
else
{
lean_inc(v_a_2963_);
lean_dec(v___x_2962_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_2970_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
lean_object* v___x_2968_; 
if (v_isShared_2966_ == 0)
{
v___x_2968_ = v___x_2965_;
goto v_reusejp_2967_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v_a_2963_);
v___x_2968_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2967_;
}
v_reusejp_2967_:
{
return v___x_2968_;
}
}
}
else
{
lean_object* v_a_2971_; lean_object* v_fst_2972_; lean_object* v_snd_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v_fst_2976_; lean_object* v_snd_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v_fst_2980_; lean_object* v_snd_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v_fst_2984_; lean_object* v_snd_2985_; lean_object* v_fst_2986_; lean_object* v_snd_2987_; lean_object* v___x_2988_; lean_object* v_snd_2989_; lean_object* v_fst_2990_; lean_object* v_snd_2991_; lean_object* v_type_2992_; lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; uint8_t v___x_3000_; 
v_a_2971_ = lean_ctor_get(v___x_2962_, 0);
lean_inc(v_a_2971_);
lean_dec_ref_known(v___x_2962_, 1);
v_fst_2972_ = lean_ctor_get(v_a_2971_, 0);
lean_inc(v_fst_2972_);
v_snd_2973_ = lean_ctor_get(v_a_2971_, 1);
lean_inc(v_snd_2973_);
lean_dec(v_a_2971_);
v___x_2974_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2975_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2892_, v___x_2974_, v_fst_2972_);
v_fst_2976_ = lean_ctor_get(v___x_2975_, 0);
lean_inc(v_fst_2976_);
v_snd_2977_ = lean_ctor_get(v___x_2975_, 1);
lean_inc(v_snd_2977_);
lean_dec_ref(v___x_2975_);
v___x_2978_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2979_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2892_, v___x_2978_, v_snd_2977_);
v_fst_2980_ = lean_ctor_get(v___x_2979_, 0);
lean_inc(v_fst_2980_);
v_snd_2981_ = lean_ctor_get(v___x_2979_, 1);
lean_inc(v_snd_2981_);
lean_dec_ref(v___x_2979_);
v___x_2982_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2983_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2892_, v___x_2982_, v_snd_2981_);
v_fst_2984_ = lean_ctor_get(v___x_2983_, 0);
lean_inc(v_fst_2984_);
v_snd_2985_ = lean_ctor_get(v___x_2983_, 1);
lean_inc(v_snd_2985_);
lean_dec_ref(v___x_2983_);
v_fst_2986_ = lean_ctor_get(v_snd_2930_, 0);
lean_inc(v_fst_2986_);
v_snd_2987_ = lean_ctor_get(v_snd_2930_, 1);
lean_inc(v_snd_2987_);
lean_dec(v_snd_2930_);
v___x_2988_ = lean_array_get_borrowed(v___x_2934_, v_binds_2892_, v_fst_2929_);
lean_dec(v_fst_2929_);
v_snd_2989_ = lean_ctor_get(v___x_2988_, 1);
v_fst_2990_ = lean_ctor_get(v_snd_2973_, 0);
lean_inc(v_fst_2990_);
v_snd_2991_ = lean_ctor_get(v_snd_2973_, 1);
lean_inc(v_snd_2991_);
lean_dec(v_snd_2973_);
v_type_2992_ = lean_ctor_get(v_toConstantVal_2950_, 2);
lean_inc_ref(v_type_2992_);
lean_dec_ref(v_toConstantVal_2950_);
v___x_2993_ = lean_array_to_list(v_fst_2990_);
lean_inc(v_head_2896_);
v___x_2994_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2994_, 0, v_head_2896_);
lean_ctor_set(v___x_2994_, 1, v_type_2992_);
lean_ctor_set(v___x_2994_, 2, v___x_2993_);
lean_ctor_set_uint8(v___x_2994_, sizeof(void*)*3, v_isImpredicative_2952_);
lean_ctor_set_uint8(v___x_2994_, sizeof(void*)*3 + 1, v_isK_2953_);
lean_ctor_set_uint8(v___x_2994_, sizeof(void*)*3 + 2, v_hasProjections_2954_);
lean_ctor_set_uint8(v___x_2994_, sizeof(void*)*3 + 3, v_hasEta_2955_);
lean_ctor_set_uint8(v___x_2994_, sizeof(void*)*3 + 4, v_hasLargeElim_2956_);
v___x_2995_ = lean_array_push(v_fst_2986_, v___x_2994_);
v___x_2996_ = lean_array_to_list(v_snd_2991_);
v___x_2997_ = lean_array_to_list(v_fst_2976_);
v___x_2998_ = lean_array_to_list(v_fst_2980_);
v___x_2999_ = lean_array_get_size(v_fst_2984_);
v___x_3000_ = lean_nat_dec_lt(v_i_2935_, v___x_2999_);
if (v___x_3000_ == 0)
{
lean_object* v___x_3001_; 
lean_dec(v_fst_2984_);
lean_del_object(v___x_2927_);
v___x_3001_ = lean_box(0);
lean_inc(v_snd_2989_);
v___y_2899_ = v_snd_2987_;
v___y_2900_ = v___x_2998_;
v___y_2901_ = v_snd_2989_;
v___y_2902_ = v_snd_2985_;
v___y_2903_ = v___x_2996_;
v___y_2904_ = v___x_2997_;
v___y_2905_ = v___x_2995_;
v___y_2906_ = v___x_3001_;
goto v___jp_2898_;
}
else
{
lean_object* v___x_3002_; lean_object* v___x_3004_; 
v___x_3002_ = lean_array_fget(v_fst_2984_, v_i_2935_);
lean_dec(v_fst_2984_);
if (v_isShared_2928_ == 0)
{
lean_ctor_set_tag(v___x_2927_, 1);
lean_ctor_set(v___x_2927_, 0, v___x_3002_);
v___x_3004_ = v___x_2927_;
goto v_reusejp_3003_;
}
else
{
lean_object* v_reuseFailAlloc_3005_; 
v_reuseFailAlloc_3005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3005_, 0, v___x_3002_);
v___x_3004_ = v_reuseFailAlloc_3005_;
goto v_reusejp_3003_;
}
v_reusejp_3003_:
{
lean_inc(v_snd_2989_);
v___y_2899_ = v_snd_2987_;
v___y_2900_ = v___x_2998_;
v___y_2901_ = v_snd_2989_;
v___y_2902_ = v_snd_2985_;
v___y_2903_ = v___x_2996_;
v___y_2904_ = v___x_2997_;
v___y_2905_ = v___x_2995_;
v___y_2906_ = v___x_3004_;
goto v___jp_2898_;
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
lean_del_object(v___x_2923_);
lean_dec(v_val_2921_);
lean_dec_ref(v_b_2894_);
lean_dec_ref(v_find_x3f_2891_);
goto v___jp_2912_;
}
}
}
else
{
lean_dec(v___x_2920_);
lean_dec_ref(v_b_2894_);
lean_dec_ref(v_find_x3f_2891_);
goto v___jp_2912_;
}
v___jp_2898_:
{
lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; 
v___x_2907_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2907_, 0, v___y_2901_);
lean_ctor_set(v___x_2907_, 1, v___y_2903_);
lean_ctor_set(v___x_2907_, 2, v___y_2904_);
lean_ctor_set(v___x_2907_, 3, v___y_2900_);
lean_ctor_set(v___x_2907_, 4, v___y_2906_);
v___x_2908_ = lean_array_push(v___y_2899_, v___x_2907_);
v___x_2909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2909_, 0, v___y_2905_);
lean_ctor_set(v___x_2909_, 1, v___x_2908_);
v___x_2910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2910_, 0, v___y_2902_);
lean_ctor_set(v___x_2910_, 1, v___x_2909_);
v_as_x27_2893_ = v_tail_2897_;
v_b_2894_ = v___x_2910_;
goto _start;
}
v___jp_2912_:
{
lean_object* v___x_2913_; uint8_t v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; 
v___x_2913_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
v___x_2914_ = 1;
lean_inc(v_head_2896_);
v___x_2915_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2896_, v___x_2914_);
v___x_2916_ = lean_string_append(v___x_2913_, v___x_2915_);
lean_dec_ref(v___x_2915_);
v___x_2917_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2918_ = lean_string_append(v___x_2916_, v___x_2917_);
v___x_2919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2919_, 0, v___x_2918_);
return v___x_2919_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___boxed(lean_object* v_find_x3f_3017_, lean_object* v_binds_3018_, lean_object* v_as_x27_3019_, lean_object* v_b_3020_){
_start:
{
lean_object* v_res_3021_; 
v_res_3021_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_3017_, v_binds_3018_, v_as_x27_3019_, v_b_3020_);
lean_dec(v_as_x27_3019_);
lean_dec_ref(v_binds_3018_);
return v_res_3021_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(lean_object* v_find_x3f_3022_, lean_object* v_binds_3023_, lean_object* v_as_3024_, lean_object* v_as_x27_3025_, lean_object* v_b_3026_){
_start:
{
if (lean_obj_tag(v_as_x27_3025_) == 0)
{
lean_object* v___x_3027_; 
lean_dec_ref(v_find_x3f_3022_);
v___x_3027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3027_, 0, v_b_3026_);
return v___x_3027_;
}
else
{
lean_object* v_head_3028_; lean_object* v_tail_3029_; lean_object* v___y_3031_; lean_object* v___y_3032_; lean_object* v___y_3033_; lean_object* v___y_3034_; lean_object* v___y_3035_; lean_object* v___y_3036_; lean_object* v___y_3037_; lean_object* v___y_3038_; lean_object* v___x_3052_; 
v_head_3028_ = lean_ctor_get(v_as_x27_3025_, 0);
v_tail_3029_ = lean_ctor_get(v_as_x27_3025_, 1);
lean_inc_ref(v_find_x3f_3022_);
lean_inc(v_head_3028_);
v___x_3052_ = lean_apply_1(v_find_x3f_3022_, v_head_3028_);
if (lean_obj_tag(v___x_3052_) == 1)
{
lean_object* v_val_3053_; lean_object* v___x_3055_; uint8_t v_isShared_3056_; uint8_t v_isSharedCheck_3148_; 
v_val_3053_ = lean_ctor_get(v___x_3052_, 0);
v_isSharedCheck_3148_ = !lean_is_exclusive(v___x_3052_);
if (v_isSharedCheck_3148_ == 0)
{
v___x_3055_ = v___x_3052_;
v_isShared_3056_ = v_isSharedCheck_3148_;
goto v_resetjp_3054_;
}
else
{
lean_inc(v_val_3053_);
lean_dec(v___x_3052_);
v___x_3055_ = lean_box(0);
v_isShared_3056_ = v_isSharedCheck_3148_;
goto v_resetjp_3054_;
}
v_resetjp_3054_:
{
if (lean_obj_tag(v_val_3053_) == 5)
{
lean_object* v_val_3057_; lean_object* v___x_3059_; uint8_t v_isShared_3060_; uint8_t v_isSharedCheck_3147_; 
v_val_3057_ = lean_ctor_get(v_val_3053_, 0);
v_isSharedCheck_3147_ = !lean_is_exclusive(v_val_3053_);
if (v_isSharedCheck_3147_ == 0)
{
v___x_3059_ = v_val_3053_;
v_isShared_3060_ = v_isSharedCheck_3147_;
goto v_resetjp_3058_;
}
else
{
lean_inc(v_val_3057_);
lean_dec(v_val_3053_);
v___x_3059_ = lean_box(0);
v_isShared_3060_ = v_isSharedCheck_3147_;
goto v_resetjp_3058_;
}
v_resetjp_3058_:
{
lean_object* v_fst_3061_; lean_object* v_snd_3062_; lean_object* v___x_3064_; uint8_t v_isShared_3065_; uint8_t v_isSharedCheck_3146_; 
v_fst_3061_ = lean_ctor_get(v_b_3026_, 0);
v_snd_3062_ = lean_ctor_get(v_b_3026_, 1);
v_isSharedCheck_3146_ = !lean_is_exclusive(v_b_3026_);
if (v_isSharedCheck_3146_ == 0)
{
v___x_3064_ = v_b_3026_;
v_isShared_3065_ = v_isSharedCheck_3146_;
goto v_resetjp_3063_;
}
else
{
lean_inc(v_snd_3062_);
lean_inc(v_fst_3061_);
lean_dec(v_b_3026_);
v___x_3064_ = lean_box(0);
v_isShared_3065_ = v_isSharedCheck_3146_;
goto v_resetjp_3063_;
}
v_resetjp_3063_:
{
lean_object* v___x_3066_; lean_object* v_i_3067_; lean_object* v___y_3069_; lean_object* v___x_3140_; uint8_t v___x_3141_; 
v___x_3066_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v_i_3067_ = lean_unsigned_to_nat(0u);
v___x_3140_ = lean_array_get_size(v_binds_3023_);
v___x_3141_ = lean_nat_dec_lt(v_fst_3061_, v___x_3140_);
if (v___x_3141_ == 0)
{
lean_object* v___x_3142_; 
v___x_3142_ = lean_box(0);
v___y_3069_ = v___x_3142_;
goto v___jp_3068_;
}
else
{
lean_object* v___x_3143_; lean_object* v_fst_3144_; lean_object* v___x_3145_; 
v___x_3143_ = lean_array_fget_borrowed(v_binds_3023_, v_fst_3061_);
v_fst_3144_ = lean_ctor_get(v___x_3143_, 0);
lean_inc(v_fst_3144_);
v___x_3145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3145_, 0, v_fst_3144_);
v___y_3069_ = v___x_3145_;
goto v___jp_3068_;
}
v___jp_3068_:
{
lean_object* v___x_3071_; 
lean_inc(v_head_3028_);
if (v_isShared_3056_ == 0)
{
lean_ctor_set(v___x_3055_, 0, v_head_3028_);
v___x_3071_ = v___x_3055_;
goto v_reusejp_3070_;
}
else
{
lean_object* v_reuseFailAlloc_3139_; 
v_reuseFailAlloc_3139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3139_, 0, v_head_3028_);
v___x_3071_ = v_reuseFailAlloc_3139_;
goto v_reusejp_3070_;
}
v_reusejp_3070_:
{
uint8_t v___x_3072_; 
v___x_3072_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_3069_, v___x_3071_);
lean_dec_ref(v___x_3071_);
lean_dec(v___y_3069_);
if (v___x_3072_ == 0)
{
lean_object* v___x_3073_; uint8_t v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3080_; 
lean_del_object(v___x_3064_);
lean_dec(v_snd_3062_);
lean_dec(v_fst_3061_);
lean_dec_ref(v_val_3057_);
lean_dec_ref(v_find_x3f_3022_);
v___x_3073_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1));
v___x_3074_ = 1;
lean_inc(v_head_3028_);
v___x_3075_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_3028_, v___x_3074_);
v___x_3076_ = lean_string_append(v___x_3073_, v___x_3075_);
lean_dec_ref(v___x_3075_);
v___x_3077_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_3078_ = lean_string_append(v___x_3076_, v___x_3077_);
if (v_isShared_3060_ == 0)
{
lean_ctor_set_tag(v___x_3059_, 0);
lean_ctor_set(v___x_3059_, 0, v___x_3078_);
v___x_3080_ = v___x_3059_;
goto v_reusejp_3079_;
}
else
{
lean_object* v_reuseFailAlloc_3081_; 
v_reuseFailAlloc_3081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3081_, 0, v___x_3078_);
v___x_3080_ = v_reuseFailAlloc_3081_;
goto v_reusejp_3079_;
}
v_reusejp_3079_:
{
return v___x_3080_;
}
}
else
{
lean_object* v_toConstantVal_3082_; lean_object* v_ctors_3083_; uint8_t v_isImpredicative_3084_; uint8_t v_isK_3085_; uint8_t v_hasProjections_3086_; uint8_t v_hasEta_3087_; uint8_t v_hasLargeElim_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3093_; 
v_toConstantVal_3082_ = lean_ctor_get(v_val_3057_, 0);
lean_inc_ref(v_toConstantVal_3082_);
v_ctors_3083_ = lean_ctor_get(v_val_3057_, 4);
lean_inc(v_ctors_3083_);
v_isImpredicative_3084_ = lean_ctor_get_uint8(v_val_3057_, sizeof(void*)*6 + 2);
v_isK_3085_ = lean_ctor_get_uint8(v_val_3057_, sizeof(void*)*6 + 3);
v_hasProjections_3086_ = lean_ctor_get_uint8(v_val_3057_, sizeof(void*)*6 + 4);
v_hasEta_3087_ = lean_ctor_get_uint8(v_val_3057_, sizeof(void*)*6 + 5);
v_hasLargeElim_3088_ = lean_ctor_get_uint8(v_val_3057_, sizeof(void*)*6 + 6);
lean_dec_ref(v_val_3057_);
v___x_3089_ = lean_unsigned_to_nat(1u);
v___x_3090_ = lean_nat_add(v_fst_3061_, v___x_3089_);
v___x_3091_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_3065_ == 0)
{
lean_ctor_set(v___x_3064_, 1, v___x_3091_);
lean_ctor_set(v___x_3064_, 0, v___x_3090_);
v___x_3093_ = v___x_3064_;
goto v_reusejp_3092_;
}
else
{
lean_object* v_reuseFailAlloc_3138_; 
v_reuseFailAlloc_3138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3138_, 0, v___x_3090_);
lean_ctor_set(v_reuseFailAlloc_3138_, 1, v___x_3091_);
v___x_3093_ = v_reuseFailAlloc_3138_;
goto v_reusejp_3092_;
}
v_reusejp_3092_:
{
lean_object* v___x_3094_; 
lean_inc_ref(v_find_x3f_3022_);
v___x_3094_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_3072_, v_find_x3f_3022_, v_binds_3023_, v_ctors_3083_, v_ctors_3083_, v___x_3093_);
lean_dec(v_ctors_3083_);
if (lean_obj_tag(v___x_3094_) == 0)
{
lean_object* v_a_3095_; lean_object* v___x_3097_; uint8_t v_isShared_3098_; uint8_t v_isSharedCheck_3102_; 
lean_dec_ref(v_toConstantVal_3082_);
lean_dec(v_snd_3062_);
lean_dec(v_fst_3061_);
lean_del_object(v___x_3059_);
lean_dec_ref(v_find_x3f_3022_);
v_a_3095_ = lean_ctor_get(v___x_3094_, 0);
v_isSharedCheck_3102_ = !lean_is_exclusive(v___x_3094_);
if (v_isSharedCheck_3102_ == 0)
{
v___x_3097_ = v___x_3094_;
v_isShared_3098_ = v_isSharedCheck_3102_;
goto v_resetjp_3096_;
}
else
{
lean_inc(v_a_3095_);
lean_dec(v___x_3094_);
v___x_3097_ = lean_box(0);
v_isShared_3098_ = v_isSharedCheck_3102_;
goto v_resetjp_3096_;
}
v_resetjp_3096_:
{
lean_object* v___x_3100_; 
if (v_isShared_3098_ == 0)
{
v___x_3100_ = v___x_3097_;
goto v_reusejp_3099_;
}
else
{
lean_object* v_reuseFailAlloc_3101_; 
v_reuseFailAlloc_3101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3101_, 0, v_a_3095_);
v___x_3100_ = v_reuseFailAlloc_3101_;
goto v_reusejp_3099_;
}
v_reusejp_3099_:
{
return v___x_3100_;
}
}
}
else
{
lean_object* v_a_3103_; lean_object* v_fst_3104_; lean_object* v_snd_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v_fst_3108_; lean_object* v_snd_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v_fst_3112_; lean_object* v_snd_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v_fst_3116_; lean_object* v_snd_3117_; lean_object* v_fst_3118_; lean_object* v_snd_3119_; lean_object* v___x_3120_; lean_object* v_snd_3121_; lean_object* v_fst_3122_; lean_object* v_snd_3123_; lean_object* v_type_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; uint8_t v___x_3132_; 
v_a_3103_ = lean_ctor_get(v___x_3094_, 0);
lean_inc(v_a_3103_);
lean_dec_ref_known(v___x_3094_, 1);
v_fst_3104_ = lean_ctor_get(v_a_3103_, 0);
lean_inc(v_fst_3104_);
v_snd_3105_ = lean_ctor_get(v_a_3103_, 1);
lean_inc(v_snd_3105_);
lean_dec(v_a_3103_);
v___x_3106_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_3107_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_3023_, v___x_3106_, v_fst_3104_);
v_fst_3108_ = lean_ctor_get(v___x_3107_, 0);
lean_inc(v_fst_3108_);
v_snd_3109_ = lean_ctor_get(v___x_3107_, 1);
lean_inc(v_snd_3109_);
lean_dec_ref(v___x_3107_);
v___x_3110_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_3111_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_3023_, v___x_3110_, v_snd_3109_);
v_fst_3112_ = lean_ctor_get(v___x_3111_, 0);
lean_inc(v_fst_3112_);
v_snd_3113_ = lean_ctor_get(v___x_3111_, 1);
lean_inc(v_snd_3113_);
lean_dec_ref(v___x_3111_);
v___x_3114_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_3115_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_3023_, v___x_3114_, v_snd_3113_);
v_fst_3116_ = lean_ctor_get(v___x_3115_, 0);
lean_inc(v_fst_3116_);
v_snd_3117_ = lean_ctor_get(v___x_3115_, 1);
lean_inc(v_snd_3117_);
lean_dec_ref(v___x_3115_);
v_fst_3118_ = lean_ctor_get(v_snd_3062_, 0);
lean_inc(v_fst_3118_);
v_snd_3119_ = lean_ctor_get(v_snd_3062_, 1);
lean_inc(v_snd_3119_);
lean_dec(v_snd_3062_);
v___x_3120_ = lean_array_get_borrowed(v___x_3066_, v_binds_3023_, v_fst_3061_);
lean_dec(v_fst_3061_);
v_snd_3121_ = lean_ctor_get(v___x_3120_, 1);
v_fst_3122_ = lean_ctor_get(v_snd_3105_, 0);
lean_inc(v_fst_3122_);
v_snd_3123_ = lean_ctor_get(v_snd_3105_, 1);
lean_inc(v_snd_3123_);
lean_dec(v_snd_3105_);
v_type_3124_ = lean_ctor_get(v_toConstantVal_3082_, 2);
lean_inc_ref(v_type_3124_);
lean_dec_ref(v_toConstantVal_3082_);
v___x_3125_ = lean_array_to_list(v_fst_3122_);
lean_inc(v_head_3028_);
v___x_3126_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3126_, 0, v_head_3028_);
lean_ctor_set(v___x_3126_, 1, v_type_3124_);
lean_ctor_set(v___x_3126_, 2, v___x_3125_);
lean_ctor_set_uint8(v___x_3126_, sizeof(void*)*3, v_isImpredicative_3084_);
lean_ctor_set_uint8(v___x_3126_, sizeof(void*)*3 + 1, v_isK_3085_);
lean_ctor_set_uint8(v___x_3126_, sizeof(void*)*3 + 2, v_hasProjections_3086_);
lean_ctor_set_uint8(v___x_3126_, sizeof(void*)*3 + 3, v_hasEta_3087_);
lean_ctor_set_uint8(v___x_3126_, sizeof(void*)*3 + 4, v_hasLargeElim_3088_);
v___x_3127_ = lean_array_push(v_fst_3118_, v___x_3126_);
v___x_3128_ = lean_array_to_list(v_snd_3123_);
v___x_3129_ = lean_array_to_list(v_fst_3108_);
v___x_3130_ = lean_array_to_list(v_fst_3112_);
v___x_3131_ = lean_array_get_size(v_fst_3116_);
v___x_3132_ = lean_nat_dec_lt(v_i_3067_, v___x_3131_);
if (v___x_3132_ == 0)
{
lean_object* v___x_3133_; 
lean_dec(v_fst_3116_);
lean_del_object(v___x_3059_);
v___x_3133_ = lean_box(0);
lean_inc(v_snd_3121_);
v___y_3031_ = v___x_3129_;
v___y_3032_ = v_snd_3117_;
v___y_3033_ = v___x_3130_;
v___y_3034_ = v_snd_3119_;
v___y_3035_ = v_snd_3121_;
v___y_3036_ = v___x_3128_;
v___y_3037_ = v___x_3127_;
v___y_3038_ = v___x_3133_;
goto v___jp_3030_;
}
else
{
lean_object* v___x_3134_; lean_object* v___x_3136_; 
v___x_3134_ = lean_array_fget(v_fst_3116_, v_i_3067_);
lean_dec(v_fst_3116_);
if (v_isShared_3060_ == 0)
{
lean_ctor_set_tag(v___x_3059_, 1);
lean_ctor_set(v___x_3059_, 0, v___x_3134_);
v___x_3136_ = v___x_3059_;
goto v_reusejp_3135_;
}
else
{
lean_object* v_reuseFailAlloc_3137_; 
v_reuseFailAlloc_3137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3137_, 0, v___x_3134_);
v___x_3136_ = v_reuseFailAlloc_3137_;
goto v_reusejp_3135_;
}
v_reusejp_3135_:
{
lean_inc(v_snd_3121_);
v___y_3031_ = v___x_3129_;
v___y_3032_ = v_snd_3117_;
v___y_3033_ = v___x_3130_;
v___y_3034_ = v_snd_3119_;
v___y_3035_ = v_snd_3121_;
v___y_3036_ = v___x_3128_;
v___y_3037_ = v___x_3127_;
v___y_3038_ = v___x_3136_;
goto v___jp_3030_;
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
lean_del_object(v___x_3055_);
lean_dec(v_val_3053_);
lean_dec_ref(v_b_3026_);
lean_dec_ref(v_find_x3f_3022_);
goto v___jp_3044_;
}
}
}
else
{
lean_dec(v___x_3052_);
lean_dec_ref(v_b_3026_);
lean_dec_ref(v_find_x3f_3022_);
goto v___jp_3044_;
}
v___jp_3030_:
{
lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; 
v___x_3039_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3039_, 0, v___y_3035_);
lean_ctor_set(v___x_3039_, 1, v___y_3036_);
lean_ctor_set(v___x_3039_, 2, v___y_3031_);
lean_ctor_set(v___x_3039_, 3, v___y_3033_);
lean_ctor_set(v___x_3039_, 4, v___y_3038_);
v___x_3040_ = lean_array_push(v___y_3034_, v___x_3039_);
v___x_3041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3041_, 0, v___y_3037_);
lean_ctor_set(v___x_3041_, 1, v___x_3040_);
v___x_3042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3042_, 0, v___y_3032_);
lean_ctor_set(v___x_3042_, 1, v___x_3041_);
v___x_3043_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_3022_, v_binds_3023_, v_tail_3029_, v___x_3042_);
return v___x_3043_;
}
v___jp_3044_:
{
lean_object* v___x_3045_; uint8_t v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; 
v___x_3045_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
v___x_3046_ = 1;
lean_inc(v_head_3028_);
v___x_3047_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_3028_, v___x_3046_);
v___x_3048_ = lean_string_append(v___x_3045_, v___x_3047_);
lean_dec_ref(v___x_3047_);
v___x_3049_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_3050_ = lean_string_append(v___x_3048_, v___x_3049_);
v___x_3051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3051_, 0, v___x_3050_);
return v___x_3051_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg___boxed(lean_object* v_find_x3f_3149_, lean_object* v_binds_3150_, lean_object* v_as_3151_, lean_object* v_as_x27_3152_, lean_object* v_b_3153_){
_start:
{
lean_object* v_res_3154_; 
v_res_3154_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_3149_, v_binds_3150_, v_as_3151_, v_as_x27_3152_, v_b_3153_);
lean_dec(v_as_x27_3152_);
lean_dec(v_as_3151_);
lean_dec_ref(v_binds_3150_);
return v_res_3154_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f(lean_object* v_find_x3f_3164_, lean_object* v_info_3165_){
_start:
{
lean_object* v_toConstantVal_3168_; lean_object* v_numParams_3169_; lean_object* v_all_3170_; lean_object* v_numNested_3171_; lean_object* v___x_3172_; 
v_toConstantVal_3168_ = lean_ctor_get(v_info_3165_, 0);
v_numParams_3169_ = lean_ctor_get(v_info_3165_, 1);
v_all_3170_ = lean_ctor_get(v_info_3165_, 3);
v_numNested_3171_ = lean_ctor_get(v_info_3165_, 5);
v___x_3172_ = l_List_head_x3f___redArg(v_all_3170_);
if (lean_obj_tag(v___x_3172_) == 1)
{
lean_object* v_val_3173_; lean_object* v___x_3174_; lean_object* v___x_3175_; 
v_val_3173_ = lean_ctor_get(v___x_3172_, 0);
lean_inc(v_val_3173_);
lean_dec_ref_known(v___x_3172_, 1);
v___x_3174_ = l_Lean_mkModeledInductiveModelName(v_val_3173_);
lean_inc_ref(v_find_x3f_3164_);
v___x_3175_ = lean_apply_1(v_find_x3f_3164_, v___x_3174_);
if (lean_obj_tag(v___x_3175_) == 1)
{
lean_object* v_val_3176_; lean_object* v___x_3178_; uint8_t v_isShared_3179_; uint8_t v_isSharedCheck_3256_; 
v_val_3176_ = lean_ctor_get(v___x_3175_, 0);
v_isSharedCheck_3256_ = !lean_is_exclusive(v___x_3175_);
if (v_isSharedCheck_3256_ == 0)
{
v___x_3178_ = v___x_3175_;
v_isShared_3179_ = v_isSharedCheck_3256_;
goto v_resetjp_3177_;
}
else
{
lean_inc(v_val_3176_);
lean_dec(v___x_3175_);
v___x_3178_ = lean_box(0);
v_isShared_3179_ = v_isSharedCheck_3256_;
goto v_resetjp_3177_;
}
v_resetjp_3177_:
{
if (lean_obj_tag(v_val_3176_) == 1)
{
lean_object* v_val_3180_; lean_object* v_value_3181_; lean_object* v___x_3182_; lean_object* v_binds_3183_; lean_object* v___x_3184_; lean_object* v___x_3185_; lean_object* v___x_3186_; 
v_val_3180_ = lean_ctor_get(v_val_3176_, 0);
lean_inc_ref(v_val_3180_);
lean_dec_ref_known(v_val_3176_, 1);
v_value_3181_ = lean_ctor_get(v_val_3180_, 1);
lean_inc_ref(v_value_3181_);
lean_dec_ref(v_val_3180_);
v___x_3182_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1));
v_binds_3183_ = l___private_Lean_Declaration_0__Lean_modelLets(v_value_3181_, v___x_3182_);
lean_dec_ref(v_value_3181_);
v___x_3184_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__2));
v___x_3185_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__3));
lean_inc_ref(v_find_x3f_3164_);
v___x_3186_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_3164_, v_binds_3183_, v_all_3170_, v_all_3170_, v___x_3185_);
if (lean_obj_tag(v___x_3186_) == 0)
{
lean_object* v_a_3187_; lean_object* v___x_3189_; uint8_t v_isShared_3190_; uint8_t v_isSharedCheck_3194_; 
lean_dec_ref(v_binds_3183_);
lean_del_object(v___x_3178_);
lean_dec_ref(v_find_x3f_3164_);
v_a_3187_ = lean_ctor_get(v___x_3186_, 0);
v_isSharedCheck_3194_ = !lean_is_exclusive(v___x_3186_);
if (v_isSharedCheck_3194_ == 0)
{
v___x_3189_ = v___x_3186_;
v_isShared_3190_ = v_isSharedCheck_3194_;
goto v_resetjp_3188_;
}
else
{
lean_inc(v_a_3187_);
lean_dec(v___x_3186_);
v___x_3189_ = lean_box(0);
v_isShared_3190_ = v_isSharedCheck_3194_;
goto v_resetjp_3188_;
}
v_resetjp_3188_:
{
lean_object* v___x_3192_; 
if (v_isShared_3190_ == 0)
{
v___x_3192_ = v___x_3189_;
goto v_reusejp_3191_;
}
else
{
lean_object* v_reuseFailAlloc_3193_; 
v_reuseFailAlloc_3193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3193_, 0, v_a_3187_);
v___x_3192_ = v_reuseFailAlloc_3193_;
goto v_reusejp_3191_;
}
v_reusejp_3191_:
{
return v___x_3192_;
}
}
}
else
{
lean_object* v_a_3195_; lean_object* v_fst_3196_; lean_object* v_snd_3197_; lean_object* v___x_3199_; uint8_t v_isShared_3200_; uint8_t v_isSharedCheck_3255_; 
v_a_3195_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_a_3195_);
lean_dec_ref_known(v___x_3186_, 1);
v_fst_3196_ = lean_ctor_get(v_a_3195_, 0);
v_snd_3197_ = lean_ctor_get(v_a_3195_, 1);
v_isSharedCheck_3255_ = !lean_is_exclusive(v_a_3195_);
if (v_isSharedCheck_3255_ == 0)
{
v___x_3199_ = v_a_3195_;
v_isShared_3200_ = v_isSharedCheck_3255_;
goto v_resetjp_3198_;
}
else
{
lean_inc(v_snd_3197_);
lean_inc(v_fst_3196_);
lean_dec(v_a_3195_);
v___x_3199_ = lean_box(0);
v_isShared_3200_ = v_isSharedCheck_3255_;
goto v_resetjp_3198_;
}
v_resetjp_3198_:
{
lean_object* v___x_3202_; 
if (v_isShared_3200_ == 0)
{
lean_ctor_set(v___x_3199_, 1, v___x_3184_);
v___x_3202_ = v___x_3199_;
goto v_reusejp_3201_;
}
else
{
lean_object* v_reuseFailAlloc_3254_; 
v_reuseFailAlloc_3254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3254_, 0, v_fst_3196_);
lean_ctor_set(v_reuseFailAlloc_3254_, 1, v___x_3184_);
v___x_3202_ = v_reuseFailAlloc_3254_;
goto v_reusejp_3201_;
}
v_reusejp_3201_:
{
lean_object* v___x_3203_; 
lean_inc_ref(v_find_x3f_3164_);
v___x_3203_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(v_binds_3183_, v_find_x3f_3164_, v___x_3202_);
if (lean_obj_tag(v___x_3203_) == 0)
{
lean_object* v_a_3204_; lean_object* v___x_3206_; uint8_t v_isShared_3207_; uint8_t v_isSharedCheck_3211_; 
lean_dec(v_snd_3197_);
lean_dec_ref(v_binds_3183_);
lean_del_object(v___x_3178_);
lean_dec_ref(v_find_x3f_3164_);
v_a_3204_ = lean_ctor_get(v___x_3203_, 0);
v_isSharedCheck_3211_ = !lean_is_exclusive(v___x_3203_);
if (v_isSharedCheck_3211_ == 0)
{
v___x_3206_ = v___x_3203_;
v_isShared_3207_ = v_isSharedCheck_3211_;
goto v_resetjp_3205_;
}
else
{
lean_inc(v_a_3204_);
lean_dec(v___x_3203_);
v___x_3206_ = lean_box(0);
v_isShared_3207_ = v_isSharedCheck_3211_;
goto v_resetjp_3205_;
}
v_resetjp_3205_:
{
lean_object* v___x_3209_; 
if (v_isShared_3207_ == 0)
{
v___x_3209_ = v___x_3206_;
goto v_reusejp_3208_;
}
else
{
lean_object* v_reuseFailAlloc_3210_; 
v_reuseFailAlloc_3210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3210_, 0, v_a_3204_);
v___x_3209_ = v_reuseFailAlloc_3210_;
goto v_reusejp_3208_;
}
v_reusejp_3208_:
{
return v___x_3209_;
}
}
}
else
{
lean_object* v_a_3212_; lean_object* v_fst_3213_; lean_object* v_snd_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; size_t v_sz_3217_; size_t v___x_3218_; lean_object* v___x_3219_; 
v_a_3212_ = lean_ctor_get(v___x_3203_, 0);
lean_inc(v_a_3212_);
lean_dec_ref_known(v___x_3203_, 1);
v_fst_3213_ = lean_ctor_get(v_a_3212_, 0);
lean_inc(v_fst_3213_);
v_snd_3214_ = lean_ctor_get(v_a_3212_, 1);
lean_inc(v_snd_3214_);
lean_dec(v_a_3212_);
v___x_3215_ = lean_array_get_size(v_binds_3183_);
v___x_3216_ = l_Array_extract___redArg(v_binds_3183_, v_fst_3213_, v___x_3215_);
lean_dec_ref(v_binds_3183_);
v_sz_3217_ = lean_array_size(v___x_3216_);
v___x_3218_ = ((size_t)0ULL);
v___x_3219_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4(v_find_x3f_3164_, v___x_3216_, v_sz_3217_, v___x_3218_, v___x_3184_);
lean_dec_ref(v___x_3216_);
if (lean_obj_tag(v___x_3219_) == 0)
{
lean_object* v_a_3220_; lean_object* v___x_3222_; uint8_t v_isShared_3223_; uint8_t v_isSharedCheck_3227_; 
lean_dec(v_snd_3214_);
lean_dec(v_snd_3197_);
lean_del_object(v___x_3178_);
v_a_3220_ = lean_ctor_get(v___x_3219_, 0);
v_isSharedCheck_3227_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3227_ == 0)
{
v___x_3222_ = v___x_3219_;
v_isShared_3223_ = v_isSharedCheck_3227_;
goto v_resetjp_3221_;
}
else
{
lean_inc(v_a_3220_);
lean_dec(v___x_3219_);
v___x_3222_ = lean_box(0);
v_isShared_3223_ = v_isSharedCheck_3227_;
goto v_resetjp_3221_;
}
v_resetjp_3221_:
{
lean_object* v___x_3225_; 
if (v_isShared_3223_ == 0)
{
v___x_3225_ = v___x_3222_;
goto v_reusejp_3224_;
}
else
{
lean_object* v_reuseFailAlloc_3226_; 
v_reuseFailAlloc_3226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3226_, 0, v_a_3220_);
v___x_3225_ = v_reuseFailAlloc_3226_;
goto v_reusejp_3224_;
}
v_reusejp_3224_:
{
return v___x_3225_;
}
}
}
else
{
lean_object* v_a_3228_; lean_object* v___x_3230_; uint8_t v_isShared_3231_; uint8_t v_isSharedCheck_3253_; 
v_a_3228_ = lean_ctor_get(v___x_3219_, 0);
v_isSharedCheck_3253_ = !lean_is_exclusive(v___x_3219_);
if (v_isSharedCheck_3253_ == 0)
{
v___x_3230_ = v___x_3219_;
v_isShared_3231_ = v_isSharedCheck_3253_;
goto v_resetjp_3229_;
}
else
{
lean_inc(v_a_3228_);
lean_dec(v___x_3219_);
v___x_3230_ = lean_box(0);
v_isShared_3231_ = v_isSharedCheck_3253_;
goto v_resetjp_3229_;
}
v_resetjp_3229_:
{
lean_object* v_fst_3232_; lean_object* v_snd_3233_; lean_object* v_fst_3234_; lean_object* v_snd_3235_; lean_object* v_fst_3236_; lean_object* v_snd_3237_; lean_object* v_levelParams_3238_; lean_object* v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3244_; uint8_t v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3248_; 
v_fst_3232_ = lean_ctor_get(v_snd_3197_, 0);
lean_inc(v_fst_3232_);
v_snd_3233_ = lean_ctor_get(v_snd_3197_, 1);
lean_inc(v_snd_3233_);
lean_dec(v_snd_3197_);
v_fst_3234_ = lean_ctor_get(v_snd_3214_, 0);
lean_inc(v_fst_3234_);
v_snd_3235_ = lean_ctor_get(v_snd_3214_, 1);
lean_inc(v_snd_3235_);
lean_dec(v_snd_3214_);
v_fst_3236_ = lean_ctor_get(v_a_3228_, 0);
lean_inc(v_fst_3236_);
v_snd_3237_ = lean_ctor_get(v_a_3228_, 1);
lean_inc(v_snd_3237_);
lean_dec(v_a_3228_);
v_levelParams_3238_ = lean_ctor_get(v_toConstantVal_3168_, 1);
v___x_3239_ = lean_array_to_list(v_fst_3232_);
v___x_3240_ = lean_array_to_list(v_fst_3234_);
v___x_3241_ = lean_array_to_list(v_snd_3233_);
v___x_3242_ = lean_array_to_list(v_snd_3235_);
v___x_3243_ = lean_array_to_list(v_fst_3236_);
v___x_3244_ = lean_array_to_list(v_snd_3237_);
v___x_3245_ = 0;
lean_inc(v_numNested_3171_);
lean_inc(v_numParams_3169_);
lean_inc(v_levelParams_3238_);
v___x_3246_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_3246_, 0, v_levelParams_3238_);
lean_ctor_set(v___x_3246_, 1, v_numParams_3169_);
lean_ctor_set(v___x_3246_, 2, v___x_3239_);
lean_ctor_set(v___x_3246_, 3, v___x_3240_);
lean_ctor_set(v___x_3246_, 4, v_numNested_3171_);
lean_ctor_set(v___x_3246_, 5, v___x_3241_);
lean_ctor_set(v___x_3246_, 6, v___x_3242_);
lean_ctor_set(v___x_3246_, 7, v___x_3243_);
lean_ctor_set(v___x_3246_, 8, v___x_3244_);
lean_ctor_set_uint8(v___x_3246_, sizeof(void*)*9, v___x_3245_);
if (v_isShared_3179_ == 0)
{
lean_ctor_set(v___x_3178_, 0, v___x_3246_);
v___x_3248_ = v___x_3178_;
goto v_reusejp_3247_;
}
else
{
lean_object* v_reuseFailAlloc_3252_; 
v_reuseFailAlloc_3252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3252_, 0, v___x_3246_);
v___x_3248_ = v_reuseFailAlloc_3252_;
goto v_reusejp_3247_;
}
v_reusejp_3247_:
{
lean_object* v___x_3250_; 
if (v_isShared_3231_ == 0)
{
lean_ctor_set(v___x_3230_, 0, v___x_3248_);
v___x_3250_ = v___x_3230_;
goto v_reusejp_3249_;
}
else
{
lean_object* v_reuseFailAlloc_3251_; 
v_reuseFailAlloc_3251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3251_, 0, v___x_3248_);
v___x_3250_ = v_reuseFailAlloc_3251_;
goto v_reusejp_3249_;
}
v_reusejp_3249_:
{
return v___x_3250_;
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
lean_del_object(v___x_3178_);
lean_dec(v_val_3176_);
lean_dec_ref(v_find_x3f_3164_);
goto v___jp_3166_;
}
}
}
else
{
lean_dec(v___x_3175_);
lean_dec_ref(v_find_x3f_3164_);
goto v___jp_3166_;
}
}
else
{
lean_object* v___x_3257_; 
lean_dec(v___x_3172_);
lean_dec_ref(v_find_x3f_3164_);
v___x_3257_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_3257_;
}
v___jp_3166_:
{
lean_object* v___x_3167_; 
v___x_3167_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_3167_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___boxed(lean_object* v_find_x3f_3258_, lean_object* v_info_3259_){
_start:
{
lean_object* v_res_3260_; 
v_res_3260_ = l_Lean_ModeledInductiveDecl_ofConstants_x3f(v_find_x3f_3258_, v_info_3259_);
lean_dec_ref(v_info_3259_);
return v_res_3260_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(uint8_t v___x_3261_, lean_object* v_find_x3f_3262_, lean_object* v_binds_3263_, lean_object* v_as_3264_, lean_object* v_as_x27_3265_, lean_object* v_b_3266_, lean_object* v_a_3267_){
_start:
{
lean_object* v___x_3268_; 
v___x_3268_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_3261_, v_find_x3f_3262_, v_binds_3263_, v_as_3264_, v_as_x27_3265_, v_b_3266_);
return v___x_3268_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___boxed(lean_object* v___x_3269_, lean_object* v_find_x3f_3270_, lean_object* v_binds_3271_, lean_object* v_as_3272_, lean_object* v_as_x27_3273_, lean_object* v_b_3274_, lean_object* v_a_3275_){
_start:
{
uint8_t v___x_7024__boxed_3276_; lean_object* v_res_3277_; 
v___x_7024__boxed_3276_ = lean_unbox(v___x_3269_);
v_res_3277_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(v___x_7024__boxed_3276_, v_find_x3f_3270_, v_binds_3271_, v_as_3272_, v_as_x27_3273_, v_b_3274_, v_a_3275_);
lean_dec(v_as_x27_3273_);
lean_dec(v_as_3272_);
lean_dec_ref(v_binds_3271_);
return v_res_3277_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(lean_object* v_find_x3f_3278_, lean_object* v_binds_3279_, lean_object* v_as_3280_, lean_object* v_as_x27_3281_, lean_object* v_b_3282_, lean_object* v_a_3283_){
_start:
{
lean_object* v___x_3284_; 
v___x_3284_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_3278_, v_binds_3279_, v_as_3280_, v_as_x27_3281_, v_b_3282_);
return v___x_3284_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___boxed(lean_object* v_find_x3f_3285_, lean_object* v_binds_3286_, lean_object* v_as_3287_, lean_object* v_as_x27_3288_, lean_object* v_b_3289_, lean_object* v_a_3290_){
_start:
{
lean_object* v_res_3291_; 
v_res_3291_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(v_find_x3f_3285_, v_binds_3286_, v_as_3287_, v_as_x27_3288_, v_b_3289_, v_a_3290_);
lean_dec(v_as_x27_3288_);
lean_dec(v_as_3287_);
lean_dec_ref(v_binds_3286_);
return v_res_3291_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(lean_object* v_binds_3292_, lean_object* v_find_x3f_3293_, lean_object* v_inst_3294_, lean_object* v_a_3295_){
_start:
{
lean_object* v___x_3296_; 
v___x_3296_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(v_binds_3292_, v_find_x3f_3293_, v_a_3295_);
return v___x_3296_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___boxed(lean_object* v_binds_3297_, lean_object* v_find_x3f_3298_, lean_object* v_inst_3299_, lean_object* v_a_3300_){
_start:
{
lean_object* v_res_3301_; 
v_res_3301_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(v_binds_3297_, v_find_x3f_3298_, v_inst_3299_, v_a_3300_);
lean_dec_ref(v_binds_3297_);
return v_res_3301_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(uint8_t v___x_3302_, lean_object* v_find_x3f_3303_, lean_object* v_binds_3304_, lean_object* v_as_3305_, lean_object* v_as_x27_3306_, lean_object* v_b_3307_, lean_object* v_a_3308_){
_start:
{
lean_object* v___x_3309_; 
v___x_3309_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_3302_, v_find_x3f_3303_, v_binds_3304_, v_as_x27_3306_, v_b_3307_);
return v___x_3309_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___boxed(lean_object* v___x_3310_, lean_object* v_find_x3f_3311_, lean_object* v_binds_3312_, lean_object* v_as_3313_, lean_object* v_as_x27_3314_, lean_object* v_b_3315_, lean_object* v_a_3316_){
_start:
{
uint8_t v___x_7042__boxed_3317_; lean_object* v_res_3318_; 
v___x_7042__boxed_3317_ = lean_unbox(v___x_3310_);
v_res_3318_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(v___x_7042__boxed_3317_, v_find_x3f_3311_, v_binds_3312_, v_as_3313_, v_as_x27_3314_, v_b_3315_, v_a_3316_);
lean_dec(v_as_x27_3314_);
lean_dec(v_as_3313_);
lean_dec_ref(v_binds_3312_);
return v_res_3318_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(lean_object* v_find_x3f_3319_, lean_object* v_binds_3320_, lean_object* v_as_3321_, lean_object* v_as_x27_3322_, lean_object* v_b_3323_, lean_object* v_a_3324_){
_start:
{
lean_object* v___x_3325_; 
v___x_3325_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_3319_, v_binds_3320_, v_as_x27_3322_, v_b_3323_);
return v___x_3325_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___boxed(lean_object* v_find_x3f_3326_, lean_object* v_binds_3327_, lean_object* v_as_3328_, lean_object* v_as_x27_3329_, lean_object* v_b_3330_, lean_object* v_a_3331_){
_start:
{
lean_object* v_res_3332_; 
v_res_3332_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(v_find_x3f_3326_, v_binds_3327_, v_as_3328_, v_as_x27_3329_, v_b_3330_, v_a_3331_);
lean_dec(v_as_x27_3329_);
lean_dec(v_as_3328_);
lean_dec_ref(v_binds_3327_);
return v_res_3332_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_UInt(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Declaration(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_UInt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedReducibilityHints_default = _init_l_Lean_instInhabitedReducibilityHints_default();
lean_mark_persistent(l_Lean_instInhabitedReducibilityHints_default);
l_Lean_instInhabitedReducibilityHints = _init_l_Lean_instInhabitedReducibilityHints();
lean_mark_persistent(l_Lean_instInhabitedReducibilityHints);
l_Lean_instInhabitedConstantVal_default = _init_l_Lean_instInhabitedConstantVal_default();
lean_mark_persistent(l_Lean_instInhabitedConstantVal_default);
l_Lean_instInhabitedConstantVal = _init_l_Lean_instInhabitedConstantVal();
lean_mark_persistent(l_Lean_instInhabitedConstantVal);
l_Lean_instInhabitedAxiomVal_default = _init_l_Lean_instInhabitedAxiomVal_default();
lean_mark_persistent(l_Lean_instInhabitedAxiomVal_default);
l_Lean_instInhabitedAxiomVal = _init_l_Lean_instInhabitedAxiomVal();
lean_mark_persistent(l_Lean_instInhabitedAxiomVal);
l_Lean_instInhabitedDefinitionSafety_default = _init_l_Lean_instInhabitedDefinitionSafety_default();
l_Lean_instInhabitedDefinitionSafety = _init_l_Lean_instInhabitedDefinitionSafety();
l_Lean_instInhabitedDefinitionVal_default = _init_l_Lean_instInhabitedDefinitionVal_default();
lean_mark_persistent(l_Lean_instInhabitedDefinitionVal_default);
l_Lean_instInhabitedDefinitionVal = _init_l_Lean_instInhabitedDefinitionVal();
lean_mark_persistent(l_Lean_instInhabitedDefinitionVal);
l_Lean_instInhabitedTheoremVal_default = _init_l_Lean_instInhabitedTheoremVal_default();
lean_mark_persistent(l_Lean_instInhabitedTheoremVal_default);
l_Lean_instInhabitedTheoremVal = _init_l_Lean_instInhabitedTheoremVal();
lean_mark_persistent(l_Lean_instInhabitedTheoremVal);
l_Lean_instInhabitedOpaqueVal_default = _init_l_Lean_instInhabitedOpaqueVal_default();
lean_mark_persistent(l_Lean_instInhabitedOpaqueVal_default);
l_Lean_instInhabitedOpaqueVal = _init_l_Lean_instInhabitedOpaqueVal();
lean_mark_persistent(l_Lean_instInhabitedOpaqueVal);
l_Lean_instInhabitedConstructor_default = _init_l_Lean_instInhabitedConstructor_default();
lean_mark_persistent(l_Lean_instInhabitedConstructor_default);
l_Lean_instInhabitedConstructor = _init_l_Lean_instInhabitedConstructor();
lean_mark_persistent(l_Lean_instInhabitedConstructor);
l_Lean_instInhabitedInductiveType_default = _init_l_Lean_instInhabitedInductiveType_default();
lean_mark_persistent(l_Lean_instInhabitedInductiveType_default);
l_Lean_instInhabitedInductiveType = _init_l_Lean_instInhabitedInductiveType();
lean_mark_persistent(l_Lean_instInhabitedInductiveType);
l_Lean_instInhabitedRecursorRule_default = _init_l_Lean_instInhabitedRecursorRule_default();
lean_mark_persistent(l_Lean_instInhabitedRecursorRule_default);
l_Lean_instInhabitedRecursorRule = _init_l_Lean_instInhabitedRecursorRule();
lean_mark_persistent(l_Lean_instInhabitedRecursorRule);
l_Lean_instInhabitedInductiveTypeModel_default = _init_l_Lean_instInhabitedInductiveTypeModel_default();
lean_mark_persistent(l_Lean_instInhabitedInductiveTypeModel_default);
l_Lean_instInhabitedInductiveTypeModel = _init_l_Lean_instInhabitedInductiveTypeModel();
lean_mark_persistent(l_Lean_instInhabitedInductiveTypeModel);
l_Lean_instInhabitedRecursorModel_default = _init_l_Lean_instInhabitedRecursorModel_default();
lean_mark_persistent(l_Lean_instInhabitedRecursorModel_default);
l_Lean_instInhabitedRecursorModel = _init_l_Lean_instInhabitedRecursorModel();
lean_mark_persistent(l_Lean_instInhabitedRecursorModel);
l_Lean_instInhabitedModeledRecursor_default = _init_l_Lean_instInhabitedModeledRecursor_default();
lean_mark_persistent(l_Lean_instInhabitedModeledRecursor_default);
l_Lean_instInhabitedModeledRecursor = _init_l_Lean_instInhabitedModeledRecursor();
lean_mark_persistent(l_Lean_instInhabitedModeledRecursor);
l_Lean_instInhabitedDeclaration_default = _init_l_Lean_instInhabitedDeclaration_default();
lean_mark_persistent(l_Lean_instInhabitedDeclaration_default);
l_Lean_instInhabitedDeclaration = _init_l_Lean_instInhabitedDeclaration();
lean_mark_persistent(l_Lean_instInhabitedDeclaration);
l_Lean_instInhabitedInductiveVal_default = _init_l_Lean_instInhabitedInductiveVal_default();
lean_mark_persistent(l_Lean_instInhabitedInductiveVal_default);
l_Lean_instInhabitedInductiveVal = _init_l_Lean_instInhabitedInductiveVal();
lean_mark_persistent(l_Lean_instInhabitedInductiveVal);
l_Lean_instInhabitedConstructorVal_default = _init_l_Lean_instInhabitedConstructorVal_default();
lean_mark_persistent(l_Lean_instInhabitedConstructorVal_default);
l_Lean_instInhabitedConstructorVal = _init_l_Lean_instInhabitedConstructorVal();
lean_mark_persistent(l_Lean_instInhabitedConstructorVal);
l_Lean_instInhabitedRecursorVal_default = _init_l_Lean_instInhabitedRecursorVal_default();
lean_mark_persistent(l_Lean_instInhabitedRecursorVal_default);
l_Lean_instInhabitedRecursorVal = _init_l_Lean_instInhabitedRecursorVal();
lean_mark_persistent(l_Lean_instInhabitedRecursorVal);
l_Lean_instInhabitedQuotKind_default = _init_l_Lean_instInhabitedQuotKind_default();
l_Lean_instInhabitedQuotKind = _init_l_Lean_instInhabitedQuotKind();
l_Lean_instInhabitedQuotVal_default = _init_l_Lean_instInhabitedQuotVal_default();
lean_mark_persistent(l_Lean_instInhabitedQuotVal_default);
l_Lean_instInhabitedQuotVal = _init_l_Lean_instInhabitedQuotVal();
lean_mark_persistent(l_Lean_instInhabitedQuotVal);
l_Lean_instInhabitedConstantInfo_default = _init_l_Lean_instInhabitedConstantInfo_default();
lean_mark_persistent(l_Lean_instInhabitedConstantInfo_default);
l_Lean_instInhabitedConstantInfo = _init_l_Lean_instInhabitedConstantInfo();
lean_mark_persistent(l_Lean_instInhabitedConstantInfo);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Declaration(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_UInt(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Declaration(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_UInt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Declaration(builtin);
}
#ifdef __cplusplus
}
#endif
