// Lean compiler output
// Module: Lean.Declaration
// Imports: public import Lean.Expr import Init.Data.Ord.UInt import Init.Data.ToString.Macro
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* l_Lean_Name_appendCore(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingDomain_x21(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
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
LEAN_EXPORT uint8_t lean_inductive_type_model_not_structure(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveTypeModel_notStructureEx___boxed(lean_object*);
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
static const lean_ctor_object l_Lean_instInhabitedModeledInductiveDecl_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_instInhabitedModeledInductiveDecl_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedModeledInductiveDecl_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModeledInductiveDecl_default = (const lean_object*)&l_Lean_instInhabitedModeledInductiveDecl_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedModeledInductiveDecl = (const lean_object*)&l_Lean_instInhabitedModeledInductiveDecl_default___closed__0_value;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2___boxed(lean_object*, lean_object*);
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
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_reflexive(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isReflexiveEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isUnsafeEx___boxed(lean_object*);
static const lean_string_object l_Lean_mkModeledInductiveModelName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_model"};
static const lean_object* l_Lean_mkModeledInductiveModelName___closed__0 = (const lean_object*)&l_Lean_mkModeledInductiveModelName___closed__0_value;
static const lean_ctor_object l_Lean_mkModeledInductiveModelName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkModeledInductiveModelName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 65, 55, 1, 123, 253, 233, 230)}};
static const lean_object* l_Lean_mkModeledInductiveModelName___closed__1 = (const lean_object*)&l_Lean_mkModeledInductiveModelName___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkModeledInductiveModelName(lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rec"};
static const lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 106, 38, 217, 182, 144, 186, 220)}};
static const lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object*, lean_object*);
static const lean_array_object l_Lean_Declaration_getNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Declaration_getNames___closed__0 = (const lean_object*)&l_Lean_Declaration_getNames___closed__0_value;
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
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_not_structure(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_notStructureEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_reflexive(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isReflexiveEx___boxed(lean_object*);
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
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Declaration_0__Lean_modelTagged___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___closed__0 = (const lean_object*)&l___private_Lean_Declaration_0__Lean_modelTagged___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0 = (const lean_object*)&l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0_value;
static const lean_string_object l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "' is not a recursor"};
static const lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1 = (const lean_object*)&l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1_value;
static const lean_string_object l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_rule"};
static const lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__2 = (const lean_object*)&l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__2_value;
static const lean_ctor_object l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__2_value),LEAN_SCALAR_PTR_LITERAL(22, 249, 255, 24, 86, 137, 49, 119)}};
static const lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__3 = (const lean_object*)&l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "' is not a constructor"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "the model of '"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2_value;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "' is missing"};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3_value;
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
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
v___x_491_ = lean_box(0);
v___x_492_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_493_ = lean_box(0);
v___x_494_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_494_, 0, v___x_493_);
lean_ctor_set(v___x_494_, 1, v___x_492_);
lean_ctor_set(v___x_494_, 2, v___x_491_);
return v___x_494_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveType_default(void){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = lean_obj_once(&l_Lean_instInhabitedInductiveType_default___closed__0, &l_Lean_instInhabitedInductiveType_default___closed__0_once, _init_l_Lean_instInhabitedInductiveType_default___closed__0);
return v___x_495_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveType(void){
_start:
{
lean_object* v___x_496_; 
v___x_496_ = l_Lean_instInhabitedInductiveType_default;
return v___x_496_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(lean_object* v_x_497_, lean_object* v_x_498_){
_start:
{
if (lean_obj_tag(v_x_497_) == 0)
{
if (lean_obj_tag(v_x_498_) == 0)
{
uint8_t v___x_499_; 
v___x_499_ = 1;
return v___x_499_;
}
else
{
uint8_t v___x_500_; 
v___x_500_ = 0;
return v___x_500_;
}
}
else
{
if (lean_obj_tag(v_x_498_) == 0)
{
uint8_t v___x_501_; 
v___x_501_ = 0;
return v___x_501_;
}
else
{
lean_object* v_head_502_; lean_object* v_tail_503_; lean_object* v_head_504_; lean_object* v_tail_505_; uint8_t v___x_506_; 
v_head_502_ = lean_ctor_get(v_x_497_, 0);
v_tail_503_ = lean_ctor_get(v_x_497_, 1);
v_head_504_ = lean_ctor_get(v_x_498_, 0);
v_tail_505_ = lean_ctor_get(v_x_498_, 1);
v___x_506_ = l_Lean_instBEqConstructor_beq(v_head_502_, v_head_504_);
if (v___x_506_ == 0)
{
return v___x_506_;
}
else
{
v_x_497_ = v_tail_503_;
v_x_498_ = v_tail_505_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0___boxed(lean_object* v_x_508_, lean_object* v_x_509_){
_start:
{
uint8_t v_res_510_; lean_object* v_r_511_; 
v_res_510_ = l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(v_x_508_, v_x_509_);
lean_dec(v_x_509_);
lean_dec(v_x_508_);
v_r_511_ = lean_box(v_res_510_);
return v_r_511_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveType_beq(lean_object* v_x_512_, lean_object* v_x_513_){
_start:
{
lean_object* v_name_514_; lean_object* v_type_515_; lean_object* v_ctors_516_; lean_object* v_name_517_; lean_object* v_type_518_; lean_object* v_ctors_519_; uint8_t v___x_520_; 
v_name_514_ = lean_ctor_get(v_x_512_, 0);
v_type_515_ = lean_ctor_get(v_x_512_, 1);
v_ctors_516_ = lean_ctor_get(v_x_512_, 2);
v_name_517_ = lean_ctor_get(v_x_513_, 0);
v_type_518_ = lean_ctor_get(v_x_513_, 1);
v_ctors_519_ = lean_ctor_get(v_x_513_, 2);
v___x_520_ = lean_name_eq(v_name_514_, v_name_517_);
if (v___x_520_ == 0)
{
return v___x_520_;
}
else
{
uint8_t v___x_521_; 
v___x_521_ = lean_expr_eqv(v_type_515_, v_type_518_);
if (v___x_521_ == 0)
{
return v___x_521_;
}
else
{
uint8_t v___x_522_; 
v___x_522_ = l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(v_ctors_516_, v_ctors_519_);
return v___x_522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveType_beq___boxed(lean_object* v_x_523_, lean_object* v_x_524_){
_start:
{
uint8_t v_res_525_; lean_object* v_r_526_; 
v_res_525_ = l_Lean_instBEqInductiveType_beq(v_x_523_, v_x_524_);
lean_dec_ref(v_x_524_);
lean_dec_ref(v_x_523_);
v_r_526_ = lean_box(v_res_525_);
return v_r_526_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule_default___closed__0(void){
_start:
{
lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; 
v___x_529_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_530_ = lean_unsigned_to_nat(0u);
v___x_531_ = lean_box(0);
v___x_532_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_532_, 0, v___x_531_);
lean_ctor_set(v___x_532_, 1, v___x_530_);
lean_ctor_set(v___x_532_, 2, v___x_529_);
return v___x_532_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule_default(void){
_start:
{
lean_object* v___x_533_; 
v___x_533_ = lean_obj_once(&l_Lean_instInhabitedRecursorRule_default___closed__0, &l_Lean_instInhabitedRecursorRule_default___closed__0_once, _init_l_Lean_instInhabitedRecursorRule_default___closed__0);
return v___x_533_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule(void){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Lean_instInhabitedRecursorRule_default;
return v___x_534_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorRule_beq(lean_object* v_x_535_, lean_object* v_x_536_){
_start:
{
lean_object* v_ctor_537_; lean_object* v_nfields_538_; lean_object* v_rhs_539_; lean_object* v_ctor_540_; lean_object* v_nfields_541_; lean_object* v_rhs_542_; uint8_t v___x_543_; 
v_ctor_537_ = lean_ctor_get(v_x_535_, 0);
v_nfields_538_ = lean_ctor_get(v_x_535_, 1);
v_rhs_539_ = lean_ctor_get(v_x_535_, 2);
v_ctor_540_ = lean_ctor_get(v_x_536_, 0);
v_nfields_541_ = lean_ctor_get(v_x_536_, 1);
v_rhs_542_ = lean_ctor_get(v_x_536_, 2);
v___x_543_ = lean_name_eq(v_ctor_537_, v_ctor_540_);
if (v___x_543_ == 0)
{
return v___x_543_;
}
else
{
uint8_t v___x_544_; 
v___x_544_ = lean_nat_dec_eq(v_nfields_538_, v_nfields_541_);
if (v___x_544_ == 0)
{
return v___x_544_;
}
else
{
uint8_t v___x_545_; 
v___x_545_ = lean_expr_eqv(v_rhs_539_, v_rhs_542_);
return v___x_545_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorRule_beq___boxed(lean_object* v_x_546_, lean_object* v_x_547_){
_start:
{
uint8_t v_res_548_; lean_object* v_r_549_; 
v_res_548_ = l_Lean_instBEqRecursorRule_beq(v_x_546_, v_x_547_);
lean_dec_ref(v_x_547_);
lean_dec_ref(v_x_546_);
v_r_549_ = lean_box(v_res_548_);
return v_r_549_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveTypeModel_default___closed__0(void){
_start:
{
uint8_t v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v___x_552_ = 0;
v___x_553_ = lean_box(0);
v___x_554_ = lean_box(0);
v___x_555_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_556_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_556_, 0, v___x_555_);
lean_ctor_set(v___x_556_, 1, v___x_554_);
lean_ctor_set(v___x_556_, 2, v___x_554_);
lean_ctor_set(v___x_556_, 3, v___x_554_);
lean_ctor_set(v___x_556_, 4, v___x_553_);
lean_ctor_set_uint8(v___x_556_, sizeof(void*)*5, v___x_552_);
return v___x_556_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveTypeModel_default(void){
_start:
{
lean_object* v___x_557_; 
v___x_557_ = lean_obj_once(&l_Lean_instInhabitedInductiveTypeModel_default___closed__0, &l_Lean_instInhabitedInductiveTypeModel_default___closed__0_once, _init_l_Lean_instInhabitedInductiveTypeModel_default___closed__0);
return v___x_557_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveTypeModel(void){
_start:
{
lean_object* v___x_558_; 
v___x_558_ = l_Lean_instInhabitedInductiveTypeModel_default;
return v___x_558_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1(lean_object* v_x_559_, lean_object* v_x_560_){
_start:
{
if (lean_obj_tag(v_x_559_) == 0)
{
if (lean_obj_tag(v_x_560_) == 0)
{
uint8_t v___x_561_; 
v___x_561_ = 1;
return v___x_561_;
}
else
{
uint8_t v___x_562_; 
v___x_562_ = 0;
return v___x_562_;
}
}
else
{
if (lean_obj_tag(v_x_560_) == 0)
{
uint8_t v___x_563_; 
v___x_563_ = 0;
return v___x_563_;
}
else
{
lean_object* v_val_564_; lean_object* v_val_565_; uint8_t v___x_566_; 
v_val_564_ = lean_ctor_get(v_x_559_, 0);
v_val_565_ = lean_ctor_get(v_x_560_, 0);
v___x_566_ = lean_expr_eqv(v_val_564_, v_val_565_);
return v___x_566_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1___boxed(lean_object* v_x_567_, lean_object* v_x_568_){
_start:
{
uint8_t v_res_569_; lean_object* v_r_570_; 
v_res_569_ = l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1(v_x_567_, v_x_568_);
lean_dec(v_x_568_);
lean_dec(v_x_567_);
v_r_570_ = lean_box(v_res_569_);
return v_r_570_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(lean_object* v_x_571_, lean_object* v_x_572_){
_start:
{
if (lean_obj_tag(v_x_571_) == 0)
{
if (lean_obj_tag(v_x_572_) == 0)
{
uint8_t v___x_573_; 
v___x_573_ = 1;
return v___x_573_;
}
else
{
uint8_t v___x_574_; 
v___x_574_ = 0;
return v___x_574_;
}
}
else
{
if (lean_obj_tag(v_x_572_) == 0)
{
uint8_t v___x_575_; 
v___x_575_ = 0;
return v___x_575_;
}
else
{
lean_object* v_head_576_; lean_object* v_tail_577_; lean_object* v_head_578_; lean_object* v_tail_579_; uint8_t v___x_580_; 
v_head_576_ = lean_ctor_get(v_x_571_, 0);
v_tail_577_ = lean_ctor_get(v_x_571_, 1);
v_head_578_ = lean_ctor_get(v_x_572_, 0);
v_tail_579_ = lean_ctor_get(v_x_572_, 1);
v___x_580_ = lean_expr_eqv(v_head_576_, v_head_578_);
if (v___x_580_ == 0)
{
return v___x_580_;
}
else
{
v_x_571_ = v_tail_577_;
v_x_572_ = v_tail_579_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0___boxed(lean_object* v_x_582_, lean_object* v_x_583_){
_start:
{
uint8_t v_res_584_; lean_object* v_r_585_; 
v_res_584_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_x_582_, v_x_583_);
lean_dec(v_x_583_);
lean_dec(v_x_582_);
v_r_585_ = lean_box(v_res_584_);
return v_r_585_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveTypeModel_beq(lean_object* v_x_586_, lean_object* v_x_587_){
_start:
{
lean_object* v_type_588_; lean_object* v_ctors_589_; lean_object* v_projs_590_; lean_object* v_projEqs_591_; lean_object* v_eta_x3f_592_; uint8_t v_notStructure_593_; lean_object* v_type_594_; lean_object* v_ctors_595_; lean_object* v_projs_596_; lean_object* v_projEqs_597_; lean_object* v_eta_x3f_598_; uint8_t v_notStructure_599_; uint8_t v___x_600_; 
v_type_588_ = lean_ctor_get(v_x_586_, 0);
v_ctors_589_ = lean_ctor_get(v_x_586_, 1);
v_projs_590_ = lean_ctor_get(v_x_586_, 2);
v_projEqs_591_ = lean_ctor_get(v_x_586_, 3);
v_eta_x3f_592_ = lean_ctor_get(v_x_586_, 4);
v_notStructure_593_ = lean_ctor_get_uint8(v_x_586_, sizeof(void*)*5);
v_type_594_ = lean_ctor_get(v_x_587_, 0);
v_ctors_595_ = lean_ctor_get(v_x_587_, 1);
v_projs_596_ = lean_ctor_get(v_x_587_, 2);
v_projEqs_597_ = lean_ctor_get(v_x_587_, 3);
v_eta_x3f_598_ = lean_ctor_get(v_x_587_, 4);
v_notStructure_599_ = lean_ctor_get_uint8(v_x_587_, sizeof(void*)*5);
v___x_600_ = lean_expr_eqv(v_type_588_, v_type_594_);
if (v___x_600_ == 0)
{
return v___x_600_;
}
else
{
uint8_t v___x_601_; 
v___x_601_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_ctors_589_, v_ctors_595_);
if (v___x_601_ == 0)
{
return v___x_601_;
}
else
{
uint8_t v___x_602_; 
v___x_602_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_projs_590_, v_projs_596_);
if (v___x_602_ == 0)
{
return v___x_602_;
}
else
{
uint8_t v___x_603_; 
v___x_603_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_projEqs_591_, v_projEqs_597_);
if (v___x_603_ == 0)
{
return v___x_603_;
}
else
{
uint8_t v___x_604_; 
v___x_604_ = l_instBEqOption_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__1(v_eta_x3f_592_, v_eta_x3f_598_);
if (v___x_604_ == 0)
{
return v___x_604_;
}
else
{
if (v_notStructure_599_ == 0)
{
if (v_notStructure_593_ == 0)
{
return v___x_604_;
}
else
{
return v_notStructure_599_;
}
}
else
{
return v_notStructure_593_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveTypeModel_beq___boxed(lean_object* v_x_605_, lean_object* v_x_606_){
_start:
{
uint8_t v_res_607_; lean_object* v_r_608_; 
v_res_607_ = l_Lean_instBEqInductiveTypeModel_beq(v_x_605_, v_x_606_);
lean_dec_ref(v_x_606_);
lean_dec_ref(v_x_605_);
v_r_608_ = lean_box(v_res_607_);
return v_r_608_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_model_not_structure(lean_object* v_m_611_){
_start:
{
uint8_t v_notStructure_612_; 
v_notStructure_612_ = lean_ctor_get_uint8(v_m_611_, sizeof(void*)*5);
lean_dec_ref(v_m_611_);
return v_notStructure_612_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveTypeModel_notStructureEx___boxed(lean_object* v_m_613_){
_start:
{
uint8_t v_res_614_; lean_object* v_r_615_; 
v_res_614_ = lean_inductive_type_model_not_structure(v_m_613_);
v_r_615_ = lean_box(v_res_614_);
return v_r_615_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorModel_default___closed__0(void){
_start:
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_616_ = lean_box(0);
v___x_617_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_618_, 0, v___x_617_);
lean_ctor_set(v___x_618_, 1, v___x_616_);
return v___x_618_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorModel_default(void){
_start:
{
lean_object* v___x_619_; 
v___x_619_ = lean_obj_once(&l_Lean_instInhabitedRecursorModel_default___closed__0, &l_Lean_instInhabitedRecursorModel_default___closed__0_once, _init_l_Lean_instInhabitedRecursorModel_default___closed__0);
return v___x_619_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorModel(void){
_start:
{
lean_object* v___x_620_; 
v___x_620_ = l_Lean_instInhabitedRecursorModel_default;
return v___x_620_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorModel_beq(lean_object* v_x_621_, lean_object* v_x_622_){
_start:
{
lean_object* v_value_623_; lean_object* v_rules_624_; lean_object* v_value_625_; lean_object* v_rules_626_; uint8_t v___x_627_; 
v_value_623_ = lean_ctor_get(v_x_621_, 0);
v_rules_624_ = lean_ctor_get(v_x_621_, 1);
v_value_625_ = lean_ctor_get(v_x_622_, 0);
v_rules_626_ = lean_ctor_get(v_x_622_, 1);
v___x_627_ = lean_expr_eqv(v_value_623_, v_value_625_);
if (v___x_627_ == 0)
{
return v___x_627_;
}
else
{
uint8_t v___x_628_; 
v___x_628_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_rules_624_, v_rules_626_);
return v___x_628_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorModel_beq___boxed(lean_object* v_x_629_, lean_object* v_x_630_){
_start:
{
uint8_t v_res_631_; lean_object* v_r_632_; 
v_res_631_ = l_Lean_instBEqRecursorModel_beq(v_x_629_, v_x_630_);
lean_dec_ref(v_x_630_);
lean_dec_ref(v_x_629_);
v_r_632_ = lean_box(v_res_631_);
return v_r_632_;
}
}
static lean_object* _init_l_Lean_instInhabitedModeledRecursor_default___closed__0(void){
_start:
{
lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_635_ = lean_box(0);
v___x_636_ = lean_unsigned_to_nat(0u);
v___x_637_ = l_Lean_instInhabitedConstantVal_default;
v___x_638_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
lean_ctor_set(v___x_638_, 1, v___x_636_);
lean_ctor_set(v___x_638_, 2, v___x_636_);
lean_ctor_set(v___x_638_, 3, v___x_636_);
lean_ctor_set(v___x_638_, 4, v___x_635_);
return v___x_638_;
}
}
static lean_object* _init_l_Lean_instInhabitedModeledRecursor_default(void){
_start:
{
lean_object* v___x_639_; 
v___x_639_ = lean_obj_once(&l_Lean_instInhabitedModeledRecursor_default___closed__0, &l_Lean_instInhabitedModeledRecursor_default___closed__0_once, _init_l_Lean_instInhabitedModeledRecursor_default___closed__0);
return v___x_639_;
}
}
static lean_object* _init_l_Lean_instInhabitedModeledRecursor(void){
_start:
{
lean_object* v___x_640_; 
v___x_640_ = l_Lean_instInhabitedModeledRecursor_default;
return v___x_640_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(lean_object* v_x_641_, lean_object* v_x_642_){
_start:
{
if (lean_obj_tag(v_x_641_) == 0)
{
if (lean_obj_tag(v_x_642_) == 0)
{
uint8_t v___x_643_; 
v___x_643_ = 1;
return v___x_643_;
}
else
{
uint8_t v___x_644_; 
v___x_644_ = 0;
return v___x_644_;
}
}
else
{
if (lean_obj_tag(v_x_642_) == 0)
{
uint8_t v___x_645_; 
v___x_645_ = 0;
return v___x_645_;
}
else
{
lean_object* v_head_646_; lean_object* v_tail_647_; lean_object* v_head_648_; lean_object* v_tail_649_; uint8_t v___x_650_; 
v_head_646_ = lean_ctor_get(v_x_641_, 0);
v_tail_647_ = lean_ctor_get(v_x_641_, 1);
v_head_648_ = lean_ctor_get(v_x_642_, 0);
v_tail_649_ = lean_ctor_get(v_x_642_, 1);
v___x_650_ = l_Lean_instBEqRecursorRule_beq(v_head_646_, v_head_648_);
if (v___x_650_ == 0)
{
return v___x_650_;
}
else
{
v_x_641_ = v_tail_647_;
v_x_642_ = v_tail_649_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0___boxed(lean_object* v_x_652_, lean_object* v_x_653_){
_start:
{
uint8_t v_res_654_; lean_object* v_r_655_; 
v_res_654_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_x_652_, v_x_653_);
lean_dec(v_x_653_);
lean_dec(v_x_652_);
v_r_655_ = lean_box(v_res_654_);
return v_r_655_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqModeledRecursor_beq(lean_object* v_x_656_, lean_object* v_x_657_){
_start:
{
lean_object* v_toConstantVal_658_; lean_object* v_numIndices_659_; lean_object* v_numMotives_660_; lean_object* v_numMinors_661_; lean_object* v_rules_662_; lean_object* v_toConstantVal_663_; lean_object* v_numIndices_664_; lean_object* v_numMotives_665_; lean_object* v_numMinors_666_; lean_object* v_rules_667_; uint8_t v___x_668_; 
v_toConstantVal_658_ = lean_ctor_get(v_x_656_, 0);
v_numIndices_659_ = lean_ctor_get(v_x_656_, 1);
v_numMotives_660_ = lean_ctor_get(v_x_656_, 2);
v_numMinors_661_ = lean_ctor_get(v_x_656_, 3);
v_rules_662_ = lean_ctor_get(v_x_656_, 4);
v_toConstantVal_663_ = lean_ctor_get(v_x_657_, 0);
v_numIndices_664_ = lean_ctor_get(v_x_657_, 1);
v_numMotives_665_ = lean_ctor_get(v_x_657_, 2);
v_numMinors_666_ = lean_ctor_get(v_x_657_, 3);
v_rules_667_ = lean_ctor_get(v_x_657_, 4);
v___x_668_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_658_, v_toConstantVal_663_);
if (v___x_668_ == 0)
{
return v___x_668_;
}
else
{
uint8_t v___x_669_; 
v___x_669_ = lean_nat_dec_eq(v_numIndices_659_, v_numIndices_664_);
if (v___x_669_ == 0)
{
return v___x_669_;
}
else
{
uint8_t v___x_670_; 
v___x_670_ = lean_nat_dec_eq(v_numMotives_660_, v_numMotives_665_);
if (v___x_670_ == 0)
{
return v___x_670_;
}
else
{
uint8_t v___x_671_; 
v___x_671_ = lean_nat_dec_eq(v_numMinors_661_, v_numMinors_666_);
if (v___x_671_ == 0)
{
return v___x_671_;
}
else
{
uint8_t v___x_672_; 
v___x_672_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_rules_662_, v_rules_667_);
return v___x_672_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqModeledRecursor_beq___boxed(lean_object* v_x_673_, lean_object* v_x_674_){
_start:
{
uint8_t v_res_675_; lean_object* v_r_676_; 
v_res_675_ = l_Lean_instBEqModeledRecursor_beq(v_x_673_, v_x_674_);
lean_dec_ref(v_x_674_);
lean_dec_ref(v_x_673_);
v_r_676_ = lean_box(v_res_675_);
return v_r_676_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(lean_object* v_x_685_, lean_object* v_x_686_){
_start:
{
if (lean_obj_tag(v_x_685_) == 0)
{
if (lean_obj_tag(v_x_686_) == 0)
{
uint8_t v___x_687_; 
v___x_687_ = 1;
return v___x_687_;
}
else
{
uint8_t v___x_688_; 
v___x_688_ = 0;
return v___x_688_;
}
}
else
{
if (lean_obj_tag(v_x_686_) == 0)
{
uint8_t v___x_689_; 
v___x_689_ = 0;
return v___x_689_;
}
else
{
lean_object* v_head_690_; lean_object* v_tail_691_; lean_object* v_head_692_; lean_object* v_tail_693_; uint8_t v___x_694_; 
v_head_690_ = lean_ctor_get(v_x_685_, 0);
v_tail_691_ = lean_ctor_get(v_x_685_, 1);
v_head_692_ = lean_ctor_get(v_x_686_, 0);
v_tail_693_ = lean_ctor_get(v_x_686_, 1);
v___x_694_ = l_Lean_instBEqInductiveTypeModel_beq(v_head_690_, v_head_692_);
if (v___x_694_ == 0)
{
return v___x_694_;
}
else
{
v_x_685_ = v_tail_691_;
v_x_686_ = v_tail_693_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2___boxed(lean_object* v_x_696_, lean_object* v_x_697_){
_start:
{
uint8_t v_res_698_; lean_object* v_r_699_; 
v_res_698_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(v_x_696_, v_x_697_);
lean_dec(v_x_697_);
lean_dec(v_x_696_);
v_r_699_ = lean_box(v_res_698_);
return v_r_699_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(lean_object* v_x_700_, lean_object* v_x_701_){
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
v___x_709_ = l_Lean_instBEqRecursorModel_beq(v_head_705_, v_head_707_);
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
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3___boxed(lean_object* v_x_711_, lean_object* v_x_712_){
_start:
{
uint8_t v_res_713_; lean_object* v_r_714_; 
v_res_713_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(v_x_711_, v_x_712_);
lean_dec(v_x_712_);
lean_dec(v_x_711_);
v_r_714_ = lean_box(v_res_713_);
return v_r_714_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(lean_object* v_x_715_, lean_object* v_x_716_){
_start:
{
if (lean_obj_tag(v_x_715_) == 0)
{
if (lean_obj_tag(v_x_716_) == 0)
{
uint8_t v___x_717_; 
v___x_717_ = 1;
return v___x_717_;
}
else
{
uint8_t v___x_718_; 
v___x_718_ = 0;
return v___x_718_;
}
}
else
{
if (lean_obj_tag(v_x_716_) == 0)
{
uint8_t v___x_719_; 
v___x_719_ = 0;
return v___x_719_;
}
else
{
lean_object* v_head_720_; lean_object* v_tail_721_; lean_object* v_head_722_; lean_object* v_tail_723_; uint8_t v___x_724_; 
v_head_720_ = lean_ctor_get(v_x_715_, 0);
v_tail_721_ = lean_ctor_get(v_x_715_, 1);
v_head_722_ = lean_ctor_get(v_x_716_, 0);
v_tail_723_ = lean_ctor_get(v_x_716_, 1);
v___x_724_ = l_Lean_instBEqModeledRecursor_beq(v_head_720_, v_head_722_);
if (v___x_724_ == 0)
{
return v___x_724_;
}
else
{
v_x_715_ = v_tail_721_;
v_x_716_ = v_tail_723_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1___boxed(lean_object* v_x_726_, lean_object* v_x_727_){
_start:
{
uint8_t v_res_728_; lean_object* v_r_729_; 
v_res_728_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(v_x_726_, v_x_727_);
lean_dec(v_x_727_);
lean_dec(v_x_726_);
v_r_729_ = lean_box(v_res_728_);
return v_r_729_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(lean_object* v_x_730_, lean_object* v_x_731_){
_start:
{
if (lean_obj_tag(v_x_730_) == 0)
{
if (lean_obj_tag(v_x_731_) == 0)
{
uint8_t v___x_732_; 
v___x_732_ = 1;
return v___x_732_;
}
else
{
uint8_t v___x_733_; 
v___x_733_ = 0;
return v___x_733_;
}
}
else
{
if (lean_obj_tag(v_x_731_) == 0)
{
uint8_t v___x_734_; 
v___x_734_ = 0;
return v___x_734_;
}
else
{
lean_object* v_head_735_; lean_object* v_tail_736_; lean_object* v_head_737_; lean_object* v_tail_738_; uint8_t v___x_739_; 
v_head_735_ = lean_ctor_get(v_x_730_, 0);
v_tail_736_ = lean_ctor_get(v_x_730_, 1);
v_head_737_ = lean_ctor_get(v_x_731_, 0);
v_tail_738_ = lean_ctor_get(v_x_731_, 1);
v___x_739_ = l_Lean_instBEqInductiveType_beq(v_head_735_, v_head_737_);
if (v___x_739_ == 0)
{
return v___x_739_;
}
else
{
v_x_730_ = v_tail_736_;
v_x_731_ = v_tail_738_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0___boxed(lean_object* v_x_741_, lean_object* v_x_742_){
_start:
{
uint8_t v_res_743_; lean_object* v_r_744_; 
v_res_743_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_x_741_, v_x_742_);
lean_dec(v_x_742_);
lean_dec(v_x_741_);
v_r_744_ = lean_box(v_res_743_);
return v_r_744_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqModeledInductiveDecl_beq(lean_object* v_x_745_, lean_object* v_x_746_){
_start:
{
lean_object* v_levelParams_747_; lean_object* v_numParams_748_; lean_object* v_types_749_; lean_object* v_recursors_750_; lean_object* v_numNested_751_; lean_object* v_typeModels_752_; lean_object* v_recursorModels_753_; uint8_t v_isReflexive_754_; uint8_t v_isUnsafe_755_; lean_object* v_levelParams_756_; lean_object* v_numParams_757_; lean_object* v_types_758_; lean_object* v_recursors_759_; lean_object* v_numNested_760_; lean_object* v_typeModels_761_; lean_object* v_recursorModels_762_; uint8_t v_isReflexive_763_; uint8_t v_isUnsafe_764_; uint8_t v___y_766_; uint8_t v___x_767_; 
v_levelParams_747_ = lean_ctor_get(v_x_745_, 0);
v_numParams_748_ = lean_ctor_get(v_x_745_, 1);
v_types_749_ = lean_ctor_get(v_x_745_, 2);
v_recursors_750_ = lean_ctor_get(v_x_745_, 3);
v_numNested_751_ = lean_ctor_get(v_x_745_, 4);
v_typeModels_752_ = lean_ctor_get(v_x_745_, 5);
v_recursorModels_753_ = lean_ctor_get(v_x_745_, 6);
v_isReflexive_754_ = lean_ctor_get_uint8(v_x_745_, sizeof(void*)*7);
v_isUnsafe_755_ = lean_ctor_get_uint8(v_x_745_, sizeof(void*)*7 + 1);
v_levelParams_756_ = lean_ctor_get(v_x_746_, 0);
v_numParams_757_ = lean_ctor_get(v_x_746_, 1);
v_types_758_ = lean_ctor_get(v_x_746_, 2);
v_recursors_759_ = lean_ctor_get(v_x_746_, 3);
v_numNested_760_ = lean_ctor_get(v_x_746_, 4);
v_typeModels_761_ = lean_ctor_get(v_x_746_, 5);
v_recursorModels_762_ = lean_ctor_get(v_x_746_, 6);
v_isReflexive_763_ = lean_ctor_get_uint8(v_x_746_, sizeof(void*)*7);
v_isUnsafe_764_ = lean_ctor_get_uint8(v_x_746_, sizeof(void*)*7 + 1);
v___x_767_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_levelParams_747_, v_levelParams_756_);
if (v___x_767_ == 0)
{
return v___x_767_;
}
else
{
uint8_t v___x_768_; 
v___x_768_ = lean_nat_dec_eq(v_numParams_748_, v_numParams_757_);
if (v___x_768_ == 0)
{
return v___x_768_;
}
else
{
uint8_t v___x_769_; 
v___x_769_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_types_749_, v_types_758_);
if (v___x_769_ == 0)
{
return v___x_769_;
}
else
{
uint8_t v___x_770_; 
v___x_770_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(v_recursors_750_, v_recursors_759_);
if (v___x_770_ == 0)
{
return v___x_770_;
}
else
{
uint8_t v___x_771_; 
v___x_771_ = lean_nat_dec_eq(v_numNested_751_, v_numNested_760_);
if (v___x_771_ == 0)
{
return v___x_771_;
}
else
{
uint8_t v___x_772_; 
v___x_772_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(v_typeModels_752_, v_typeModels_761_);
if (v___x_772_ == 0)
{
return v___x_772_;
}
else
{
uint8_t v___x_773_; 
v___x_773_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(v_recursorModels_753_, v_recursorModels_762_);
if (v___x_773_ == 0)
{
return v___x_773_;
}
else
{
if (v_isReflexive_763_ == 0)
{
if (v_isReflexive_754_ == 0)
{
v___y_766_ = v___x_773_;
goto v___jp_765_;
}
else
{
return v_isReflexive_763_;
}
}
else
{
if (v_isReflexive_754_ == 0)
{
return v_isReflexive_754_;
}
else
{
v___y_766_ = v_isReflexive_754_;
goto v___jp_765_;
}
}
}
}
}
}
}
}
}
v___jp_765_:
{
if (v_isUnsafe_764_ == 0)
{
if (v_isUnsafe_755_ == 0)
{
return v___y_766_;
}
else
{
return v_isUnsafe_764_;
}
}
else
{
return v_isUnsafe_755_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqModeledInductiveDecl_beq___boxed(lean_object* v_x_774_, lean_object* v_x_775_){
_start:
{
uint8_t v_res_776_; lean_object* v_r_777_; 
v_res_776_ = l_Lean_instBEqModeledInductiveDecl_beq(v_x_774_, v_x_775_);
lean_dec_ref(v_x_775_);
lean_dec_ref(v_x_774_);
v_r_777_ = lean_box(v_res_776_);
return v_r_777_;
}
}
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_reflexive(lean_object* v_d_780_){
_start:
{
uint8_t v_isReflexive_781_; 
v_isReflexive_781_ = lean_ctor_get_uint8(v_d_780_, sizeof(void*)*7);
lean_dec_ref(v_d_780_);
return v_isReflexive_781_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isReflexiveEx___boxed(lean_object* v_d_782_){
_start:
{
uint8_t v_res_783_; lean_object* v_r_784_; 
v_res_783_ = lean_modeled_inductive_decl_is_reflexive(v_d_782_);
v_r_784_ = lean_box(v_res_783_);
return v_r_784_;
}
}
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_unsafe(lean_object* v_d_785_){
_start:
{
uint8_t v_isUnsafe_786_; 
v_isUnsafe_786_ = lean_ctor_get_uint8(v_d_785_, sizeof(void*)*7 + 1);
lean_dec_ref(v_d_785_);
return v_isUnsafe_786_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isUnsafeEx___boxed(lean_object* v_d_787_){
_start:
{
uint8_t v_res_788_; lean_object* v_r_789_; 
v_res_788_ = lean_modeled_inductive_decl_is_unsafe(v_d_787_);
v_r_789_ = lean_box(v_res_788_);
return v_r_789_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkModeledInductiveModelName(lean_object* v_first_793_){
_start:
{
lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_794_ = ((lean_object*)(l_Lean_mkModeledInductiveModelName___closed__1));
v___x_795_ = l_Lean_Name_appendCore(v___x_794_, v_first_793_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl(lean_object* v_x_796_){
_start:
{
lean_object* v___x_797_; 
v___x_797_ = lean_obj_tag_nat(v_x_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl___boxed(lean_object* v_x_798_){
_start:
{
lean_object* v_res_799_; 
v_res_799_ = l_Lean_Declaration_ctorIdx___impl(v_x_798_);
lean_dec_ref(v_x_798_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___redArg(lean_object* v_t_800_, lean_object* v_k_801_){
_start:
{
switch(lean_obj_tag(v_t_800_))
{
case 4:
{
lean_object* v_defns_802_; lean_object* v___x_803_; 
v_defns_802_ = lean_ctor_get(v_t_800_, 0);
lean_inc(v_defns_802_);
lean_dec_ref_known(v_t_800_, 1);
v___x_803_ = lean_apply_1(v_k_801_, v_defns_802_);
return v___x_803_;
}
case 5:
{
lean_object* v_lparams_804_; lean_object* v_nparams_805_; lean_object* v_types_806_; uint8_t v_isUnsafe_807_; lean_object* v___x_808_; lean_object* v___x_809_; 
v_lparams_804_ = lean_ctor_get(v_t_800_, 0);
lean_inc(v_lparams_804_);
v_nparams_805_ = lean_ctor_get(v_t_800_, 1);
lean_inc(v_nparams_805_);
v_types_806_ = lean_ctor_get(v_t_800_, 2);
lean_inc(v_types_806_);
v_isUnsafe_807_ = lean_ctor_get_uint8(v_t_800_, sizeof(void*)*3);
lean_dec_ref_known(v_t_800_, 3);
v___x_808_ = lean_box(v_isUnsafe_807_);
v___x_809_ = lean_apply_4(v_k_801_, v_lparams_804_, v_nparams_805_, v_types_806_, v___x_808_);
return v___x_809_;
}
default: 
{
lean_object* v_val_810_; lean_object* v___x_811_; 
v_val_810_ = lean_ctor_get(v_t_800_, 0);
lean_inc_ref(v_val_810_);
lean_dec_ref(v_t_800_);
v___x_811_ = lean_apply_1(v_k_801_, v_val_810_);
return v___x_811_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim(lean_object* v_motive_812_, lean_object* v_ctorIdx_813_, lean_object* v_t_814_, lean_object* v_h_815_, lean_object* v_k_816_){
_start:
{
lean_object* v___x_817_; 
v___x_817_ = l_Lean_Declaration_ctorElim___redArg(v_t_814_, v_k_816_);
return v___x_817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___boxed(lean_object* v_motive_818_, lean_object* v_ctorIdx_819_, lean_object* v_t_820_, lean_object* v_h_821_, lean_object* v_k_822_){
_start:
{
lean_object* v_res_823_; 
v_res_823_ = l_Lean_Declaration_ctorElim(v_motive_818_, v_ctorIdx_819_, v_t_820_, v_h_821_, v_k_822_);
lean_dec(v_ctorIdx_819_);
return v_res_823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim___redArg(lean_object* v_t_824_, lean_object* v_axiomDecl_825_){
_start:
{
lean_object* v___x_826_; 
v___x_826_ = l_Lean_Declaration_ctorElim___redArg(v_t_824_, v_axiomDecl_825_);
return v___x_826_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim(lean_object* v_motive_827_, lean_object* v_t_828_, lean_object* v_h_829_, lean_object* v_axiomDecl_830_){
_start:
{
lean_object* v___x_831_; 
v___x_831_ = l_Lean_Declaration_ctorElim___redArg(v_t_828_, v_axiomDecl_830_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim___redArg(lean_object* v_t_832_, lean_object* v_defnDecl_833_){
_start:
{
lean_object* v___x_834_; 
v___x_834_ = l_Lean_Declaration_ctorElim___redArg(v_t_832_, v_defnDecl_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim(lean_object* v_motive_835_, lean_object* v_t_836_, lean_object* v_h_837_, lean_object* v_defnDecl_838_){
_start:
{
lean_object* v___x_839_; 
v___x_839_ = l_Lean_Declaration_ctorElim___redArg(v_t_836_, v_defnDecl_838_);
return v___x_839_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim___redArg(lean_object* v_t_840_, lean_object* v_thmDecl_841_){
_start:
{
lean_object* v___x_842_; 
v___x_842_ = l_Lean_Declaration_ctorElim___redArg(v_t_840_, v_thmDecl_841_);
return v___x_842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim(lean_object* v_motive_843_, lean_object* v_t_844_, lean_object* v_h_845_, lean_object* v_thmDecl_846_){
_start:
{
lean_object* v___x_847_; 
v___x_847_ = l_Lean_Declaration_ctorElim___redArg(v_t_844_, v_thmDecl_846_);
return v___x_847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim___redArg(lean_object* v_t_848_, lean_object* v_opaqueDecl_849_){
_start:
{
lean_object* v___x_850_; 
v___x_850_ = l_Lean_Declaration_ctorElim___redArg(v_t_848_, v_opaqueDecl_849_);
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim(lean_object* v_motive_851_, lean_object* v_t_852_, lean_object* v_h_853_, lean_object* v_opaqueDecl_854_){
_start:
{
lean_object* v___x_855_; 
v___x_855_ = l_Lean_Declaration_ctorElim___redArg(v_t_852_, v_opaqueDecl_854_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim___redArg(lean_object* v_t_856_, lean_object* v_mutualDefnDecl_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = l_Lean_Declaration_ctorElim___redArg(v_t_856_, v_mutualDefnDecl_857_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim(lean_object* v_motive_859_, lean_object* v_t_860_, lean_object* v_h_861_, lean_object* v_mutualDefnDecl_862_){
_start:
{
lean_object* v___x_863_; 
v___x_863_ = l_Lean_Declaration_ctorElim___redArg(v_t_860_, v_mutualDefnDecl_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim___redArg(lean_object* v_t_864_, lean_object* v_inductDecl_865_){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = l_Lean_Declaration_ctorElim___redArg(v_t_864_, v_inductDecl_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim(lean_object* v_motive_867_, lean_object* v_t_868_, lean_object* v_h_869_, lean_object* v_inductDecl_870_){
_start:
{
lean_object* v___x_871_; 
v___x_871_ = l_Lean_Declaration_ctorElim___redArg(v_t_868_, v_inductDecl_870_);
return v___x_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim___redArg(lean_object* v_t_872_, lean_object* v_modeledInductDecl_873_){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = l_Lean_Declaration_ctorElim___redArg(v_t_872_, v_modeledInductDecl_873_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim(lean_object* v_motive_875_, lean_object* v_t_876_, lean_object* v_h_877_, lean_object* v_modeledInductDecl_878_){
_start:
{
lean_object* v___x_879_; 
v___x_879_ = l_Lean_Declaration_ctorElim___redArg(v_t_876_, v_modeledInductDecl_878_);
return v___x_879_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default___closed__0(void){
_start:
{
lean_object* v___x_880_; lean_object* v___x_881_; 
v___x_880_ = l_Lean_instInhabitedAxiomVal_default;
v___x_881_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_881_, 0, v___x_880_);
return v___x_881_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default(void){
_start:
{
lean_object* v___x_882_; 
v___x_882_ = lean_obj_once(&l_Lean_instInhabitedDeclaration_default___closed__0, &l_Lean_instInhabitedDeclaration_default___closed__0_once, _init_l_Lean_instInhabitedDeclaration_default___closed__0);
return v___x_882_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration(void){
_start:
{
lean_object* v___x_883_; 
v___x_883_ = l_Lean_instInhabitedDeclaration_default;
return v___x_883_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(lean_object* v_x_884_, lean_object* v_x_885_){
_start:
{
if (lean_obj_tag(v_x_884_) == 0)
{
if (lean_obj_tag(v_x_885_) == 0)
{
uint8_t v___x_886_; 
v___x_886_ = 1;
return v___x_886_;
}
else
{
uint8_t v___x_887_; 
v___x_887_ = 0;
return v___x_887_;
}
}
else
{
if (lean_obj_tag(v_x_885_) == 0)
{
uint8_t v___x_888_; 
v___x_888_ = 0;
return v___x_888_;
}
else
{
lean_object* v_head_889_; lean_object* v_tail_890_; lean_object* v_head_891_; lean_object* v_tail_892_; uint8_t v___x_893_; 
v_head_889_ = lean_ctor_get(v_x_884_, 0);
v_tail_890_ = lean_ctor_get(v_x_884_, 1);
v_head_891_ = lean_ctor_get(v_x_885_, 0);
v_tail_892_ = lean_ctor_get(v_x_885_, 1);
v___x_893_ = l_Lean_instBEqDefinitionVal_beq(v_head_889_, v_head_891_);
if (v___x_893_ == 0)
{
return v___x_893_;
}
else
{
v_x_884_ = v_tail_890_;
v_x_885_ = v_tail_892_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0___boxed(lean_object* v_x_895_, lean_object* v_x_896_){
_start:
{
uint8_t v_res_897_; lean_object* v_r_898_; 
v_res_897_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_x_895_, v_x_896_);
lean_dec(v_x_896_);
lean_dec(v_x_895_);
v_r_898_ = lean_box(v_res_897_);
return v_r_898_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDeclaration_beq(lean_object* v_x_899_, lean_object* v_x_900_){
_start:
{
switch(lean_obj_tag(v_x_899_))
{
case 0:
{
if (lean_obj_tag(v_x_900_) == 0)
{
lean_object* v_val_901_; lean_object* v_val_902_; uint8_t v___x_903_; 
v_val_901_ = lean_ctor_get(v_x_899_, 0);
v_val_902_ = lean_ctor_get(v_x_900_, 0);
v___x_903_ = l_Lean_instBEqAxiomVal_beq(v_val_901_, v_val_902_);
return v___x_903_;
}
else
{
uint8_t v___x_904_; 
v___x_904_ = 0;
return v___x_904_;
}
}
case 1:
{
if (lean_obj_tag(v_x_900_) == 1)
{
lean_object* v_val_905_; lean_object* v_val_906_; uint8_t v___x_907_; 
v_val_905_ = lean_ctor_get(v_x_899_, 0);
v_val_906_ = lean_ctor_get(v_x_900_, 0);
v___x_907_ = l_Lean_instBEqDefinitionVal_beq(v_val_905_, v_val_906_);
return v___x_907_;
}
else
{
uint8_t v___x_908_; 
v___x_908_ = 0;
return v___x_908_;
}
}
case 2:
{
if (lean_obj_tag(v_x_900_) == 2)
{
lean_object* v_val_909_; lean_object* v_val_910_; uint8_t v___x_911_; 
v_val_909_ = lean_ctor_get(v_x_899_, 0);
v_val_910_ = lean_ctor_get(v_x_900_, 0);
v___x_911_ = l_Lean_instBEqTheoremVal_beq(v_val_909_, v_val_910_);
return v___x_911_;
}
else
{
uint8_t v___x_912_; 
v___x_912_ = 0;
return v___x_912_;
}
}
case 3:
{
if (lean_obj_tag(v_x_900_) == 3)
{
lean_object* v_val_913_; lean_object* v_val_914_; uint8_t v___x_915_; 
v_val_913_ = lean_ctor_get(v_x_899_, 0);
v_val_914_ = lean_ctor_get(v_x_900_, 0);
v___x_915_ = l_Lean_instBEqOpaqueVal_beq(v_val_913_, v_val_914_);
return v___x_915_;
}
else
{
uint8_t v___x_916_; 
v___x_916_ = 0;
return v___x_916_;
}
}
case 4:
{
if (lean_obj_tag(v_x_900_) == 4)
{
lean_object* v_defns_917_; lean_object* v_defns_918_; uint8_t v___x_919_; 
v_defns_917_ = lean_ctor_get(v_x_899_, 0);
v_defns_918_ = lean_ctor_get(v_x_900_, 0);
v___x_919_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_defns_917_, v_defns_918_);
return v___x_919_;
}
else
{
uint8_t v___x_920_; 
v___x_920_ = 0;
return v___x_920_;
}
}
case 5:
{
if (lean_obj_tag(v_x_900_) == 5)
{
lean_object* v_lparams_921_; lean_object* v_nparams_922_; lean_object* v_types_923_; uint8_t v_isUnsafe_924_; lean_object* v_lparams_925_; lean_object* v_nparams_926_; lean_object* v_types_927_; uint8_t v_isUnsafe_928_; uint8_t v___x_929_; 
v_lparams_921_ = lean_ctor_get(v_x_899_, 0);
v_nparams_922_ = lean_ctor_get(v_x_899_, 1);
v_types_923_ = lean_ctor_get(v_x_899_, 2);
v_isUnsafe_924_ = lean_ctor_get_uint8(v_x_899_, sizeof(void*)*3);
v_lparams_925_ = lean_ctor_get(v_x_900_, 0);
v_nparams_926_ = lean_ctor_get(v_x_900_, 1);
v_types_927_ = lean_ctor_get(v_x_900_, 2);
v_isUnsafe_928_ = lean_ctor_get_uint8(v_x_900_, sizeof(void*)*3);
v___x_929_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_lparams_921_, v_lparams_925_);
if (v___x_929_ == 0)
{
return v___x_929_;
}
else
{
uint8_t v___x_930_; 
v___x_930_ = lean_nat_dec_eq(v_nparams_922_, v_nparams_926_);
if (v___x_930_ == 0)
{
return v___x_930_;
}
else
{
uint8_t v___x_931_; 
v___x_931_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_types_923_, v_types_927_);
if (v___x_931_ == 0)
{
return v___x_931_;
}
else
{
if (v_isUnsafe_928_ == 0)
{
if (v_isUnsafe_924_ == 0)
{
return v___x_931_;
}
else
{
return v_isUnsafe_928_;
}
}
else
{
return v_isUnsafe_924_;
}
}
}
}
}
else
{
uint8_t v___x_932_; 
v___x_932_ = 0;
return v___x_932_;
}
}
default: 
{
if (lean_obj_tag(v_x_900_) == 6)
{
lean_object* v_decl_933_; lean_object* v_decl_934_; uint8_t v___x_935_; 
v_decl_933_ = lean_ctor_get(v_x_899_, 0);
v_decl_934_ = lean_ctor_get(v_x_900_, 0);
v___x_935_ = l_Lean_instBEqModeledInductiveDecl_beq(v_decl_933_, v_decl_934_);
return v___x_935_;
}
else
{
uint8_t v___x_936_; 
v___x_936_ = 0;
return v___x_936_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDeclaration_beq___boxed(lean_object* v_x_937_, lean_object* v_x_938_){
_start:
{
uint8_t v_res_939_; lean_object* v_r_940_; 
v_res_939_ = l_Lean_instBEqDeclaration_beq(v_x_937_, v_x_938_);
lean_dec_ref(v_x_938_);
lean_dec_ref(v_x_937_);
v_r_940_ = lean_box(v_res_939_);
return v_r_940_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_decl(lean_object* v_lparams_943_, lean_object* v_nparams_944_, lean_object* v_types_945_, uint8_t v_isUnsafe_946_){
_start:
{
lean_object* v___x_947_; 
v___x_947_ = lean_alloc_ctor(5, 3, 1);
lean_ctor_set(v___x_947_, 0, v_lparams_943_);
lean_ctor_set(v___x_947_, 1, v_nparams_944_);
lean_ctor_set(v___x_947_, 2, v_types_945_);
lean_ctor_set_uint8(v___x_947_, sizeof(void*)*3, v_isUnsafe_946_);
return v___x_947_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveDeclEs___boxed(lean_object* v_lparams_948_, lean_object* v_nparams_949_, lean_object* v_types_950_, lean_object* v_isUnsafe_951_){
_start:
{
uint8_t v_isUnsafe_boxed_952_; lean_object* v_res_953_; 
v_isUnsafe_boxed_952_ = lean_unbox(v_isUnsafe_951_);
v_res_953_ = lean_mk_inductive_decl(v_lparams_948_, v_nparams_949_, v_types_950_, v_isUnsafe_boxed_952_);
return v_res_953_;
}
}
LEAN_EXPORT uint8_t lean_is_unsafe_inductive_decl(lean_object* v_x_954_){
_start:
{
if (lean_obj_tag(v_x_954_) == 5)
{
uint8_t v_isUnsafe_955_; 
v_isUnsafe_955_ = lean_ctor_get_uint8(v_x_954_, sizeof(void*)*3);
lean_dec_ref_known(v_x_954_, 3);
return v_isUnsafe_955_;
}
else
{
uint8_t v___x_956_; 
lean_dec_ref(v_x_954_);
v___x_956_ = 0;
return v___x_956_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_isUnsafeInductiveDeclEx___boxed(lean_object* v_x_957_){
_start:
{
uint8_t v_res_958_; lean_object* v_r_959_; 
v_res_958_ = lean_is_unsafe_inductive_decl(v_x_957_);
v_r_959_ = lean_box(v_res_958_);
return v_r_959_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(lean_object* v_msg_960_){
_start:
{
lean_object* v___x_961_; lean_object* v___x_962_; 
v___x_961_ = l_Lean_instInhabitedDefinitionVal_default;
v___x_962_ = lean_panic_fn_borrowed(v___x_961_, v_msg_960_);
return v___x_962_;
}
}
static lean_object* _init_l_Lean_Declaration_definitionVal_x21___closed__3(void){
_start:
{
lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_966_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__2));
v___x_967_ = lean_unsigned_to_nat(9u);
v___x_968_ = lean_unsigned_to_nat(294u);
v___x_969_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__1));
v___x_970_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_971_ = l_mkPanicMessageWithDecl(v___x_970_, v___x_969_, v___x_968_, v___x_967_, v___x_966_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21(lean_object* v_x_972_){
_start:
{
if (lean_obj_tag(v_x_972_) == 1)
{
lean_object* v_val_973_; 
v_val_973_ = lean_ctor_get(v_x_972_, 0);
lean_inc_ref(v_val_973_);
return v_val_973_;
}
else
{
lean_object* v___x_974_; lean_object* v___x_975_; 
v___x_974_ = lean_obj_once(&l_Lean_Declaration_definitionVal_x21___closed__3, &l_Lean_Declaration_definitionVal_x21___closed__3_once, _init_l_Lean_Declaration_definitionVal_x21___closed__3);
v___x_975_ = l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(v___x_974_);
return v___x_975_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___boxed(lean_object* v_x_976_){
_start:
{
lean_object* v_res_977_; 
v_res_977_ = l_Lean_Declaration_definitionVal_x21(v_x_976_);
lean_dec_ref(v_x_976_);
return v_res_977_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(lean_object* v_a_978_, lean_object* v_a_979_){
_start:
{
if (lean_obj_tag(v_a_978_) == 0)
{
lean_object* v___x_980_; 
v___x_980_ = l_List_reverse___redArg(v_a_979_);
return v___x_980_;
}
else
{
lean_object* v_head_981_; lean_object* v_toConstantVal_982_; lean_object* v_tail_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_992_; 
v_head_981_ = lean_ctor_get(v_a_978_, 0);
v_toConstantVal_982_ = lean_ctor_get(v_head_981_, 0);
lean_inc_ref(v_toConstantVal_982_);
v_tail_983_ = lean_ctor_get(v_a_978_, 1);
v_isSharedCheck_992_ = !lean_is_exclusive(v_a_978_);
if (v_isSharedCheck_992_ == 0)
{
lean_object* v_unused_993_; 
v_unused_993_ = lean_ctor_get(v_a_978_, 0);
lean_dec(v_unused_993_);
v___x_985_ = v_a_978_;
v_isShared_986_ = v_isSharedCheck_992_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_tail_983_);
lean_dec(v_a_978_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_992_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v_name_987_; lean_object* v___x_989_; 
v_name_987_ = lean_ctor_get(v_toConstantVal_982_, 0);
lean_inc(v_name_987_);
lean_dec_ref(v_toConstantVal_982_);
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 1, v_a_979_);
lean_ctor_set(v___x_985_, 0, v_name_987_);
v___x_989_ = v___x_985_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v_name_987_);
lean_ctor_set(v_reuseFailAlloc_991_, 1, v_a_979_);
v___x_989_ = v_reuseFailAlloc_991_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
v_a_978_ = v_tail_983_;
v_a_979_ = v___x_989_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(lean_object* v_a_994_, lean_object* v_a_995_){
_start:
{
if (lean_obj_tag(v_a_994_) == 0)
{
lean_object* v___x_996_; 
v___x_996_ = l_List_reverse___redArg(v_a_995_);
return v___x_996_;
}
else
{
lean_object* v_head_997_; lean_object* v_tail_998_; lean_object* v___x_1000_; uint8_t v_isShared_1001_; uint8_t v_isSharedCheck_1007_; 
v_head_997_ = lean_ctor_get(v_a_994_, 0);
v_tail_998_ = lean_ctor_get(v_a_994_, 1);
v_isSharedCheck_1007_ = !lean_is_exclusive(v_a_994_);
if (v_isSharedCheck_1007_ == 0)
{
v___x_1000_ = v_a_994_;
v_isShared_1001_ = v_isSharedCheck_1007_;
goto v_resetjp_999_;
}
else
{
lean_inc(v_tail_998_);
lean_inc(v_head_997_);
lean_dec(v_a_994_);
v___x_1000_ = lean_box(0);
v_isShared_1001_ = v_isSharedCheck_1007_;
goto v_resetjp_999_;
}
v_resetjp_999_:
{
lean_object* v_name_1002_; lean_object* v___x_1004_; 
v_name_1002_ = lean_ctor_get(v_head_997_, 0);
lean_inc(v_name_1002_);
lean_dec(v_head_997_);
if (v_isShared_1001_ == 0)
{
lean_ctor_set(v___x_1000_, 1, v_a_995_);
lean_ctor_set(v___x_1000_, 0, v_name_1002_);
v___x_1004_ = v___x_1000_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1006_; 
v_reuseFailAlloc_1006_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1006_, 0, v_name_1002_);
lean_ctor_set(v_reuseFailAlloc_1006_, 1, v_a_995_);
v___x_1004_ = v_reuseFailAlloc_1006_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
v_a_994_ = v_tail_998_;
v_a_995_ = v___x_1004_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object* v_x_1008_){
_start:
{
switch(lean_obj_tag(v_x_1008_))
{
case 4:
{
lean_object* v_defns_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; 
v_defns_1009_ = lean_ctor_get(v_x_1008_, 0);
lean_inc(v_defns_1009_);
lean_dec_ref_known(v_x_1008_, 1);
v___x_1010_ = lean_box(0);
v___x_1011_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1009_, v___x_1010_);
return v___x_1011_;
}
case 5:
{
lean_object* v_types_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; 
v_types_1012_ = lean_ctor_get(v_x_1008_, 2);
lean_inc(v_types_1012_);
lean_dec_ref_known(v_x_1008_, 3);
v___x_1013_ = lean_box(0);
v___x_1014_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1012_, v___x_1013_);
return v___x_1014_;
}
case 6:
{
lean_object* v_decl_1015_; lean_object* v_types_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; 
v_decl_1015_ = lean_ctor_get(v_x_1008_, 0);
lean_inc_ref(v_decl_1015_);
lean_dec_ref_known(v_x_1008_, 1);
v_types_1016_ = lean_ctor_get(v_decl_1015_, 2);
lean_inc(v_types_1016_);
lean_dec_ref(v_decl_1015_);
v___x_1017_ = lean_box(0);
v___x_1018_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1016_, v___x_1017_);
return v___x_1018_;
}
default: 
{
lean_object* v_val_1019_; lean_object* v_toConstantVal_1020_; lean_object* v_name_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; 
v_val_1019_ = lean_ctor_get(v_x_1008_, 0);
lean_inc_ref(v_val_1019_);
lean_dec_ref(v_x_1008_);
v_toConstantVal_1020_ = lean_ctor_get(v_val_1019_, 0);
lean_inc_ref(v_toConstantVal_1020_);
lean_dec_ref(v_val_1019_);
v_name_1021_ = lean_ctor_get(v_toConstantVal_1020_, 0);
lean_inc(v_name_1021_);
lean_dec_ref(v_toConstantVal_1020_);
v___x_1022_ = lean_box(0);
v___x_1023_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1023_, 0, v_name_1021_);
lean_ctor_set(v___x_1023_, 1, v___x_1022_);
return v___x_1023_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(lean_object* v_a_1024_, lean_object* v_a_1025_){
_start:
{
if (lean_obj_tag(v_a_1024_) == 0)
{
lean_object* v___x_1026_; 
v___x_1026_ = l_List_reverse___redArg(v_a_1025_);
return v___x_1026_;
}
else
{
lean_object* v_head_1027_; lean_object* v_toConstantVal_1028_; lean_object* v_tail_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1038_; 
v_head_1027_ = lean_ctor_get(v_a_1024_, 0);
v_toConstantVal_1028_ = lean_ctor_get(v_head_1027_, 0);
lean_inc_ref(v_toConstantVal_1028_);
v_tail_1029_ = lean_ctor_get(v_a_1024_, 1);
v_isSharedCheck_1038_ = !lean_is_exclusive(v_a_1024_);
if (v_isSharedCheck_1038_ == 0)
{
lean_object* v_unused_1039_; 
v_unused_1039_ = lean_ctor_get(v_a_1024_, 0);
lean_dec(v_unused_1039_);
v___x_1031_ = v_a_1024_;
v_isShared_1032_ = v_isSharedCheck_1038_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_tail_1029_);
lean_dec(v_a_1024_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1038_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v_name_1033_; lean_object* v___x_1035_; 
v_name_1033_ = lean_ctor_get(v_toConstantVal_1028_, 0);
lean_inc(v_name_1033_);
lean_dec_ref(v_toConstantVal_1028_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set(v___x_1031_, 1, v_a_1025_);
lean_ctor_set(v___x_1031_, 0, v_name_1033_);
v___x_1035_ = v___x_1031_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v_name_1033_);
lean_ctor_set(v_reuseFailAlloc_1037_, 1, v_a_1025_);
v___x_1035_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
v_a_1024_ = v_tail_1029_;
v_a_1025_ = v___x_1035_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object* v_a_1040_, lean_object* v_a_1041_){
_start:
{
if (lean_obj_tag(v_a_1040_) == 0)
{
lean_object* v___x_1042_; 
v___x_1042_ = l_List_reverse___redArg(v_a_1041_);
return v___x_1042_;
}
else
{
lean_object* v_head_1043_; lean_object* v_tail_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1053_; 
v_head_1043_ = lean_ctor_get(v_a_1040_, 0);
v_tail_1044_ = lean_ctor_get(v_a_1040_, 1);
v_isSharedCheck_1053_ = !lean_is_exclusive(v_a_1040_);
if (v_isSharedCheck_1053_ == 0)
{
v___x_1046_ = v_a_1040_;
v_isShared_1047_ = v_isSharedCheck_1053_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_tail_1044_);
lean_inc(v_head_1043_);
lean_dec(v_a_1040_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1053_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v_name_1048_; lean_object* v___x_1050_; 
v_name_1048_ = lean_ctor_get(v_head_1043_, 0);
lean_inc(v_name_1048_);
lean_dec(v_head_1043_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 1, v_a_1041_);
lean_ctor_set(v___x_1046_, 0, v_name_1048_);
v___x_1050_ = v___x_1046_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v_name_1048_);
lean_ctor_set(v_reuseFailAlloc_1052_, 1, v_a_1041_);
v___x_1050_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
v_a_1040_ = v_tail_1044_;
v_a_1041_ = v___x_1050_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object* v_a_1057_, lean_object* v_a_1058_){
_start:
{
if (lean_obj_tag(v_a_1057_) == 0)
{
lean_object* v___x_1059_; 
v___x_1059_ = lean_array_to_list(v_a_1058_);
return v___x_1059_;
}
else
{
lean_object* v_head_1060_; lean_object* v_tail_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1077_; 
v_head_1060_ = lean_ctor_get(v_a_1057_, 0);
v_tail_1061_ = lean_ctor_get(v_a_1057_, 1);
v_isSharedCheck_1077_ = !lean_is_exclusive(v_a_1057_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_1063_ = v_a_1057_;
v_isShared_1064_ = v_isSharedCheck_1077_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_tail_1061_);
lean_inc(v_head_1060_);
lean_dec(v_a_1057_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1077_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v_name_1065_; lean_object* v_ctors_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1072_; 
v_name_1065_ = lean_ctor_get(v_head_1060_, 0);
lean_inc(v_name_1065_);
v_ctors_1066_ = lean_ctor_get(v_head_1060_, 2);
lean_inc(v_ctors_1066_);
lean_dec(v_head_1060_);
v___x_1067_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1));
v___x_1068_ = l_Lean_Name_appendCore(v_name_1065_, v___x_1067_);
v___x_1069_ = lean_box(0);
v___x_1070_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1066_, v___x_1069_);
if (v_isShared_1064_ == 0)
{
lean_ctor_set(v___x_1063_, 1, v___x_1070_);
lean_ctor_set(v___x_1063_, 0, v___x_1068_);
v___x_1072_ = v___x_1063_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v___x_1068_);
lean_ctor_set(v_reuseFailAlloc_1076_, 1, v___x_1070_);
v___x_1072_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; 
v___x_1073_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1073_, 0, v_name_1065_);
lean_ctor_set(v___x_1073_, 1, v___x_1072_);
v___x_1074_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1058_, v___x_1073_);
v_a_1057_ = v_tail_1061_;
v_a_1058_ = v___x_1074_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object* v_a_1078_, lean_object* v_a_1079_){
_start:
{
if (lean_obj_tag(v_a_1078_) == 0)
{
lean_object* v___x_1080_; 
v___x_1080_ = lean_array_to_list(v_a_1079_);
return v___x_1080_;
}
else
{
lean_object* v_head_1081_; lean_object* v_tail_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1095_; 
v_head_1081_ = lean_ctor_get(v_a_1078_, 0);
v_tail_1082_ = lean_ctor_get(v_a_1078_, 1);
v_isSharedCheck_1095_ = !lean_is_exclusive(v_a_1078_);
if (v_isSharedCheck_1095_ == 0)
{
v___x_1084_ = v_a_1078_;
v_isShared_1085_ = v_isSharedCheck_1095_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_tail_1082_);
lean_inc(v_head_1081_);
lean_dec(v_a_1078_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1095_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v_name_1086_; lean_object* v_ctors_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1091_; 
v_name_1086_ = lean_ctor_get(v_head_1081_, 0);
lean_inc(v_name_1086_);
v_ctors_1087_ = lean_ctor_get(v_head_1081_, 2);
lean_inc(v_ctors_1087_);
lean_dec(v_head_1081_);
v___x_1088_ = lean_box(0);
v___x_1089_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1087_, v___x_1088_);
if (v_isShared_1085_ == 0)
{
lean_ctor_set(v___x_1084_, 1, v___x_1089_);
lean_ctor_set(v___x_1084_, 0, v_name_1086_);
v___x_1091_ = v___x_1084_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v_name_1086_);
lean_ctor_set(v_reuseFailAlloc_1094_, 1, v___x_1089_);
v___x_1091_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
lean_object* v___x_1092_; 
v___x_1092_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1079_, v___x_1091_);
v_a_1078_ = v_tail_1082_;
v_a_1079_ = v___x_1092_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getNames(lean_object* v_x_1098_){
_start:
{
switch(lean_obj_tag(v_x_1098_))
{
case 4:
{
lean_object* v_defns_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v_defns_1099_ = lean_ctor_get(v_x_1098_, 0);
lean_inc(v_defns_1099_);
lean_dec_ref_known(v_x_1098_, 1);
v___x_1100_ = lean_box(0);
v___x_1101_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1099_, v___x_1100_);
return v___x_1101_;
}
case 5:
{
lean_object* v_types_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; 
v_types_1102_ = lean_ctor_get(v_x_1098_, 2);
lean_inc(v_types_1102_);
lean_dec_ref_known(v_x_1098_, 3);
v___x_1103_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__0));
v___x_1104_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(v_types_1102_, v___x_1103_);
return v___x_1104_;
}
case 6:
{
lean_object* v_decl_1105_; lean_object* v_types_1106_; lean_object* v_recursors_1107_; uint8_t v_isUnsafe_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
v_decl_1105_ = lean_ctor_get(v_x_1098_, 0);
lean_inc_ref(v_decl_1105_);
lean_dec_ref_known(v_x_1098_, 1);
v_types_1106_ = lean_ctor_get(v_decl_1105_, 2);
lean_inc_n(v_types_1106_, 2);
v_recursors_1107_ = lean_ctor_get(v_decl_1105_, 3);
lean_inc(v_recursors_1107_);
v_isUnsafe_1108_ = lean_ctor_get_uint8(v_decl_1105_, sizeof(void*)*7 + 1);
lean_dec_ref(v_decl_1105_);
v___x_1109_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__0));
v___x_1110_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(v_types_1106_, v___x_1109_);
v___x_1111_ = lean_box(0);
v___x_1112_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(v_recursors_1107_, v___x_1111_);
v___x_1113_ = l_List_appendTR___redArg(v___x_1110_, v___x_1112_);
if (v_isUnsafe_1108_ == 0)
{
lean_object* v___x_1114_; 
v___x_1114_ = l_List_head_x3f___redArg(v_types_1106_);
lean_dec(v_types_1106_);
if (lean_obj_tag(v___x_1114_) == 0)
{
lean_object* v___x_1115_; 
v___x_1115_ = l_List_appendTR___redArg(v___x_1113_, v___x_1111_);
return v___x_1115_;
}
else
{
lean_object* v_val_1116_; lean_object* v_name_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
v_val_1116_ = lean_ctor_get(v___x_1114_, 0);
lean_inc(v_val_1116_);
lean_dec_ref_known(v___x_1114_, 1);
v_name_1117_ = lean_ctor_get(v_val_1116_, 0);
lean_inc(v_name_1117_);
lean_dec(v_val_1116_);
v___x_1118_ = l_Lean_mkModeledInductiveModelName(v_name_1117_);
v___x_1119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1119_, 0, v___x_1118_);
lean_ctor_set(v___x_1119_, 1, v___x_1111_);
v___x_1120_ = l_List_appendTR___redArg(v___x_1113_, v___x_1119_);
return v___x_1120_;
}
}
else
{
lean_object* v___x_1121_; 
lean_dec(v_types_1106_);
v___x_1121_ = l_List_appendTR___redArg(v___x_1113_, v___x_1111_);
return v___x_1121_;
}
}
default: 
{
lean_object* v_val_1122_; lean_object* v_toConstantVal_1123_; lean_object* v_name_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v_val_1122_ = lean_ctor_get(v_x_1098_, 0);
lean_inc_ref(v_val_1122_);
lean_dec_ref(v_x_1098_);
v_toConstantVal_1123_ = lean_ctor_get(v_val_1122_, 0);
lean_inc_ref(v_toConstantVal_1123_);
lean_dec_ref(v_val_1122_);
v_name_1124_ = lean_ctor_get(v_toConstantVal_1123_, 0);
lean_inc(v_name_1124_);
lean_dec_ref(v_toConstantVal_1123_);
v___x_1125_ = lean_box(0);
v___x_1126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1126_, 0, v_name_1124_);
lean_ctor_set(v___x_1126_, 1, v___x_1125_);
return v___x_1126_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__0(lean_object* v_f_1127_, lean_object* v_value_1128_, lean_object* v_a_1129_){
_start:
{
lean_object* v___x_1130_; 
v___x_1130_ = lean_apply_2(v_f_1127_, v_a_1129_, v_value_1128_);
return v___x_1130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__3(lean_object* v_f_1131_, lean_object* v_value_1132_, lean_object* v_a_1133_){
_start:
{
lean_object* v___x_1134_; 
v___x_1134_ = lean_apply_2(v_f_1131_, v_a_1133_, v_value_1132_);
return v___x_1134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__1(lean_object* v_f_1135_, lean_object* v_toBind_1136_, lean_object* v_a_1137_, lean_object* v_v_1138_){
_start:
{
lean_object* v_toConstantVal_1139_; lean_object* v_value_1140_; lean_object* v_type_1141_; lean_object* v___f_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; 
v_toConstantVal_1139_ = lean_ctor_get(v_v_1138_, 0);
lean_inc_ref(v_toConstantVal_1139_);
v_value_1140_ = lean_ctor_get(v_v_1138_, 1);
lean_inc_ref(v_value_1140_);
lean_dec_ref(v_v_1138_);
v_type_1141_ = lean_ctor_get(v_toConstantVal_1139_, 2);
lean_inc_ref(v_type_1141_);
lean_dec_ref(v_toConstantVal_1139_);
lean_inc(v_f_1135_);
v___f_1142_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__3), 3, 2);
lean_closure_set(v___f_1142_, 0, v_f_1135_);
lean_closure_set(v___f_1142_, 1, v_value_1140_);
v___x_1143_ = lean_apply_2(v_f_1135_, v_a_1137_, v_type_1141_);
v___x_1144_ = lean_apply_4(v_toBind_1136_, lean_box(0), lean_box(0), v___x_1143_, v___f_1142_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__2(lean_object* v_f_1145_, lean_object* v_a_1146_, lean_object* v_ctor_1147_){
_start:
{
lean_object* v_type_1148_; lean_object* v___x_1149_; 
v_type_1148_ = lean_ctor_get(v_ctor_1147_, 1);
lean_inc_ref(v_type_1148_);
lean_dec_ref(v_ctor_1147_);
v___x_1149_ = lean_apply_2(v_f_1145_, v_a_1146_, v_type_1148_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__4(lean_object* v_inst_1150_, lean_object* v___f_1151_, lean_object* v_ctors_1152_, lean_object* v_a_1153_){
_start:
{
lean_object* v___x_1154_; 
v___x_1154_ = l_List_foldlM___redArg(v_inst_1150_, v___f_1151_, v_a_1153_, v_ctors_1152_);
return v___x_1154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__5(lean_object* v_inst_1155_, lean_object* v___f_1156_, lean_object* v_f_1157_, lean_object* v_toBind_1158_, lean_object* v_a_1159_, lean_object* v_inductType_1160_){
_start:
{
lean_object* v_type_1161_; lean_object* v_ctors_1162_; lean_object* v___f_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v_type_1161_ = lean_ctor_get(v_inductType_1160_, 1);
lean_inc_ref(v_type_1161_);
v_ctors_1162_ = lean_ctor_get(v_inductType_1160_, 2);
lean_inc(v_ctors_1162_);
lean_dec_ref(v_inductType_1160_);
v___f_1163_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__4), 4, 3);
lean_closure_set(v___f_1163_, 0, v_inst_1155_);
lean_closure_set(v___f_1163_, 1, v___f_1156_);
lean_closure_set(v___f_1163_, 2, v_ctors_1162_);
v___x_1164_ = lean_apply_2(v_f_1157_, v_a_1159_, v_type_1161_);
v___x_1165_ = lean_apply_4(v_toBind_1158_, lean_box(0), lean_box(0), v___x_1164_, v___f_1163_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__6(lean_object* v_toPure_1166_, lean_object* v_____s_1167_){
_start:
{
lean_object* v___x_1168_; 
v___x_1168_ = lean_apply_2(v_toPure_1166_, lean_box(0), v_____s_1167_);
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__7(lean_object* v_toPure_1169_, lean_object* v_____x_1170_){
_start:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; 
v___x_1171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1171_, 0, v_____x_1170_);
v___x_1172_ = lean_apply_2(v_toPure_1169_, lean_box(0), v___x_1171_);
return v___x_1172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__8(lean_object* v_f_1173_, lean_object* v_toBind_1174_, lean_object* v___f_1175_, lean_object* v_a_1176_, lean_object* v_x_1177_, lean_object* v___y_1178_){
_start:
{
lean_object* v___x_1179_; lean_object* v___x_1180_; 
v___x_1179_ = lean_apply_2(v_f_1173_, v___y_1178_, v_a_1176_);
v___x_1180_ = lean_apply_4(v_toBind_1174_, lean_box(0), lean_box(0), v___x_1179_, v___f_1175_);
return v___x_1180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object* v_toPure_1181_, lean_object* v_____s_1182_){
_start:
{
lean_object* v___x_1183_; lean_object* v___x_1184_; 
v___x_1183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1183_, 0, v_____s_1182_);
v___x_1184_ = lean_apply_2(v_toPure_1181_, lean_box(0), v___x_1183_);
return v___x_1184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object* v_inst_1185_, lean_object* v___f_1186_, lean_object* v_rules_1187_, lean_object* v_toBind_1188_, lean_object* v___f_1189_, lean_object* v_____x_1190_){
_start:
{
lean_object* v___x_1191_; lean_object* v___x_1192_; 
v___x_1191_ = l_List_forIn_x27_loop___redArg(v_inst_1185_, v___f_1186_, v_rules_1187_, v_____x_1190_);
v___x_1192_ = lean_apply_4(v_toBind_1188_, lean_box(0), lean_box(0), v___x_1191_, v___f_1189_);
return v___x_1192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10___boxed(lean_object* v_inst_1193_, lean_object* v___f_1194_, lean_object* v_rules_1195_, lean_object* v_toBind_1196_, lean_object* v___f_1197_, lean_object* v_____x_1198_){
_start:
{
lean_object* v_res_1199_; 
v_res_1199_ = l_Lean_Declaration_foldExprM___redArg___lam__10(v_inst_1193_, v___f_1194_, v_rules_1195_, v_toBind_1196_, v___f_1197_, v_____x_1198_);
lean_dec(v_rules_1195_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object* v_inst_1200_, lean_object* v___f_1201_, lean_object* v_toBind_1202_, lean_object* v___f_1203_, lean_object* v_f_1204_, lean_object* v_a_1205_, lean_object* v_x_1206_, lean_object* v___y_1207_){
_start:
{
lean_object* v_value_1208_; lean_object* v_rules_1209_; lean_object* v___f_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; 
v_value_1208_ = lean_ctor_get(v_a_1205_, 0);
lean_inc_ref(v_value_1208_);
v_rules_1209_ = lean_ctor_get(v_a_1205_, 1);
lean_inc(v_rules_1209_);
lean_dec_ref(v_a_1205_);
lean_inc(v_toBind_1202_);
v___f_1210_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__10___boxed), 6, 5);
lean_closure_set(v___f_1210_, 0, v_inst_1200_);
lean_closure_set(v___f_1210_, 1, v___f_1201_);
lean_closure_set(v___f_1210_, 2, v_rules_1209_);
lean_closure_set(v___f_1210_, 3, v_toBind_1202_);
lean_closure_set(v___f_1210_, 4, v___f_1203_);
v___x_1211_ = lean_apply_2(v_f_1204_, v___y_1207_, v_value_1208_);
v___x_1212_ = lean_apply_4(v_toBind_1202_, lean_box(0), lean_box(0), v___x_1211_, v___f_1210_);
return v___x_1212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object* v_ctors_1213_, lean_object* v_projs_1214_, lean_object* v_projEqs_1215_, lean_object* v_inst_1216_, lean_object* v___f_1217_, lean_object* v_toBind_1218_, lean_object* v___f_1219_, lean_object* v_eta_x3f_1220_, lean_object* v_____x_1221_){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___y_1225_; 
v___x_1222_ = l_List_appendTR___redArg(v_ctors_1213_, v_projs_1214_);
v___x_1223_ = l_List_appendTR___redArg(v___x_1222_, v_projEqs_1215_);
if (lean_obj_tag(v_eta_x3f_1220_) == 0)
{
lean_object* v___x_1229_; 
v___x_1229_ = lean_box(0);
v___y_1225_ = v___x_1229_;
goto v___jp_1224_;
}
else
{
lean_object* v_val_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v_val_1230_ = lean_ctor_get(v_eta_x3f_1220_, 0);
v___x_1231_ = lean_box(0);
lean_inc(v_val_1230_);
v___x_1232_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1232_, 0, v_val_1230_);
lean_ctor_set(v___x_1232_, 1, v___x_1231_);
v___y_1225_ = v___x_1232_;
goto v___jp_1224_;
}
v___jp_1224_:
{
lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1226_ = l_List_appendTR___redArg(v___x_1223_, v___y_1225_);
v___x_1227_ = l_List_forIn_x27_loop___redArg(v_inst_1216_, v___f_1217_, v___x_1226_, v_____x_1221_);
lean_dec(v___x_1226_);
v___x_1228_ = lean_apply_4(v_toBind_1218_, lean_box(0), lean_box(0), v___x_1227_, v___f_1219_);
return v___x_1228_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15___boxed(lean_object* v_ctors_1233_, lean_object* v_projs_1234_, lean_object* v_projEqs_1235_, lean_object* v_inst_1236_, lean_object* v___f_1237_, lean_object* v_toBind_1238_, lean_object* v___f_1239_, lean_object* v_eta_x3f_1240_, lean_object* v_____x_1241_){
_start:
{
lean_object* v_res_1242_; 
v_res_1242_ = l_Lean_Declaration_foldExprM___redArg___lam__15(v_ctors_1233_, v_projs_1234_, v_projEqs_1235_, v_inst_1236_, v___f_1237_, v_toBind_1238_, v___f_1239_, v_eta_x3f_1240_, v_____x_1241_);
lean_dec(v_eta_x3f_1240_);
return v_res_1242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object* v_inst_1243_, lean_object* v___f_1244_, lean_object* v_toBind_1245_, lean_object* v___f_1246_, lean_object* v_f_1247_, lean_object* v_a_1248_, lean_object* v_x_1249_, lean_object* v___y_1250_){
_start:
{
lean_object* v_type_1251_; lean_object* v_ctors_1252_; lean_object* v_projs_1253_; lean_object* v_projEqs_1254_; lean_object* v_eta_x3f_1255_; lean_object* v___f_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; 
v_type_1251_ = lean_ctor_get(v_a_1248_, 0);
lean_inc_ref(v_type_1251_);
v_ctors_1252_ = lean_ctor_get(v_a_1248_, 1);
lean_inc(v_ctors_1252_);
v_projs_1253_ = lean_ctor_get(v_a_1248_, 2);
lean_inc(v_projs_1253_);
v_projEqs_1254_ = lean_ctor_get(v_a_1248_, 3);
lean_inc(v_projEqs_1254_);
v_eta_x3f_1255_ = lean_ctor_get(v_a_1248_, 4);
lean_inc(v_eta_x3f_1255_);
lean_dec_ref(v_a_1248_);
lean_inc(v_toBind_1245_);
v___f_1256_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__15___boxed), 9, 8);
lean_closure_set(v___f_1256_, 0, v_ctors_1252_);
lean_closure_set(v___f_1256_, 1, v_projs_1253_);
lean_closure_set(v___f_1256_, 2, v_projEqs_1254_);
lean_closure_set(v___f_1256_, 3, v_inst_1243_);
lean_closure_set(v___f_1256_, 4, v___f_1244_);
lean_closure_set(v___f_1256_, 5, v_toBind_1245_);
lean_closure_set(v___f_1256_, 6, v___f_1246_);
lean_closure_set(v___f_1256_, 7, v_eta_x3f_1255_);
v___x_1257_ = lean_apply_2(v_f_1247_, v___y_1250_, v_type_1251_);
v___x_1258_ = lean_apply_4(v_toBind_1245_, lean_box(0), lean_box(0), v___x_1257_, v___f_1256_);
return v___x_1258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object* v_f_1259_, lean_object* v_toBind_1260_, lean_object* v___f_1261_, lean_object* v_a_1262_, lean_object* v_x_1263_, lean_object* v___y_1264_){
_start:
{
lean_object* v_rhs_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; 
v_rhs_1265_ = lean_ctor_get(v_a_1262_, 2);
lean_inc_ref(v_rhs_1265_);
lean_dec_ref(v_a_1262_);
v___x_1266_ = lean_apply_2(v_f_1259_, v___y_1264_, v_rhs_1265_);
v___x_1267_ = lean_apply_4(v_toBind_1260_, lean_box(0), lean_box(0), v___x_1266_, v___f_1261_);
return v___x_1267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object* v_inst_1268_, lean_object* v___f_1269_, lean_object* v_rules_1270_, lean_object* v_toBind_1271_, lean_object* v___f_1272_, lean_object* v_____x_1273_){
_start:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = l_List_forIn_x27_loop___redArg(v_inst_1268_, v___f_1269_, v_rules_1270_, v_____x_1273_);
v___x_1275_ = lean_apply_4(v_toBind_1271_, lean_box(0), lean_box(0), v___x_1274_, v___f_1272_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object* v_inst_1276_, lean_object* v___f_1277_, lean_object* v_rules_1278_, lean_object* v_toBind_1279_, lean_object* v___f_1280_, lean_object* v_____x_1281_){
_start:
{
lean_object* v_res_1282_; 
v_res_1282_ = l_Lean_Declaration_foldExprM___redArg___lam__16(v_inst_1276_, v___f_1277_, v_rules_1278_, v_toBind_1279_, v___f_1280_, v_____x_1281_);
lean_dec(v_rules_1278_);
return v_res_1282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object* v_inst_1283_, lean_object* v___f_1284_, lean_object* v_toBind_1285_, lean_object* v___f_1286_, lean_object* v_f_1287_, lean_object* v_a_1288_, lean_object* v_x_1289_, lean_object* v___y_1290_){
_start:
{
lean_object* v_toConstantVal_1291_; lean_object* v_rules_1292_; lean_object* v_type_1293_; lean_object* v___f_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; 
v_toConstantVal_1291_ = lean_ctor_get(v_a_1288_, 0);
lean_inc_ref(v_toConstantVal_1291_);
v_rules_1292_ = lean_ctor_get(v_a_1288_, 4);
lean_inc(v_rules_1292_);
lean_dec_ref(v_a_1288_);
v_type_1293_ = lean_ctor_get(v_toConstantVal_1291_, 2);
lean_inc_ref(v_type_1293_);
lean_dec_ref(v_toConstantVal_1291_);
lean_inc(v_toBind_1285_);
v___f_1294_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__16___boxed), 6, 5);
lean_closure_set(v___f_1294_, 0, v_inst_1283_);
lean_closure_set(v___f_1294_, 1, v___f_1284_);
lean_closure_set(v___f_1294_, 2, v_rules_1292_);
lean_closure_set(v___f_1294_, 3, v_toBind_1285_);
lean_closure_set(v___f_1294_, 4, v___f_1286_);
v___x_1295_ = lean_apply_2(v_f_1287_, v___y_1290_, v_type_1293_);
v___x_1296_ = lean_apply_4(v_toBind_1285_, lean_box(0), lean_box(0), v___x_1295_, v___f_1294_);
return v___x_1296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object* v_f_1297_, lean_object* v_toBind_1298_, lean_object* v___f_1299_, lean_object* v_a_1300_, lean_object* v_x_1301_, lean_object* v___y_1302_){
_start:
{
lean_object* v_type_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; 
v_type_1303_ = lean_ctor_get(v_a_1300_, 1);
lean_inc_ref(v_type_1303_);
lean_dec_ref(v_a_1300_);
v___x_1304_ = lean_apply_2(v_f_1297_, v___y_1302_, v_type_1303_);
v___x_1305_ = lean_apply_4(v_toBind_1298_, lean_box(0), lean_box(0), v___x_1304_, v___f_1299_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object* v_inst_1306_, lean_object* v___f_1307_, lean_object* v_ctors_1308_, lean_object* v_toBind_1309_, lean_object* v___f_1310_, lean_object* v_____x_1311_){
_start:
{
lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___x_1312_ = l_List_forIn_x27_loop___redArg(v_inst_1306_, v___f_1307_, v_ctors_1308_, v_____x_1311_);
v___x_1313_ = lean_apply_4(v_toBind_1309_, lean_box(0), lean_box(0), v___x_1312_, v___f_1310_);
return v___x_1313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19___boxed(lean_object* v_inst_1314_, lean_object* v___f_1315_, lean_object* v_ctors_1316_, lean_object* v_toBind_1317_, lean_object* v___f_1318_, lean_object* v_____x_1319_){
_start:
{
lean_object* v_res_1320_; 
v_res_1320_ = l_Lean_Declaration_foldExprM___redArg___lam__19(v_inst_1314_, v___f_1315_, v_ctors_1316_, v_toBind_1317_, v___f_1318_, v_____x_1319_);
lean_dec(v_ctors_1316_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object* v_inst_1321_, lean_object* v___f_1322_, lean_object* v_toBind_1323_, lean_object* v___f_1324_, lean_object* v_f_1325_, lean_object* v_a_1326_, lean_object* v_x_1327_, lean_object* v___y_1328_){
_start:
{
lean_object* v_type_1329_; lean_object* v_ctors_1330_; lean_object* v___f_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; 
v_type_1329_ = lean_ctor_get(v_a_1326_, 1);
lean_inc_ref(v_type_1329_);
v_ctors_1330_ = lean_ctor_get(v_a_1326_, 2);
lean_inc(v_ctors_1330_);
lean_dec_ref(v_a_1326_);
lean_inc(v_toBind_1323_);
v___f_1331_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__19___boxed), 6, 5);
lean_closure_set(v___f_1331_, 0, v_inst_1321_);
lean_closure_set(v___f_1331_, 1, v___f_1322_);
lean_closure_set(v___f_1331_, 2, v_ctors_1330_);
lean_closure_set(v___f_1331_, 3, v_toBind_1323_);
lean_closure_set(v___f_1331_, 4, v___f_1324_);
v___x_1332_ = lean_apply_2(v_f_1325_, v___y_1328_, v_type_1329_);
v___x_1333_ = lean_apply_4(v_toBind_1323_, lean_box(0), lean_box(0), v___x_1332_, v___f_1331_);
return v___x_1333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object* v_inst_1334_, lean_object* v___f_1335_, lean_object* v_recursorModels_1336_, lean_object* v_toBind_1337_, lean_object* v___f_1338_, lean_object* v_____s_1339_){
_start:
{
lean_object* v___x_1340_; lean_object* v___x_1341_; 
v___x_1340_ = l_List_forIn_x27_loop___redArg(v_inst_1334_, v___f_1335_, v_recursorModels_1336_, v_____s_1339_);
v___x_1341_ = lean_apply_4(v_toBind_1337_, lean_box(0), lean_box(0), v___x_1340_, v___f_1338_);
return v___x_1341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object* v_inst_1342_, lean_object* v___f_1343_, lean_object* v_recursorModels_1344_, lean_object* v_toBind_1345_, lean_object* v___f_1346_, lean_object* v_____s_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l_Lean_Declaration_foldExprM___redArg___lam__20(v_inst_1342_, v___f_1343_, v_recursorModels_1344_, v_toBind_1345_, v___f_1346_, v_____s_1347_);
lean_dec(v_recursorModels_1344_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object* v_inst_1349_, lean_object* v___f_1350_, lean_object* v_typeModels_1351_, lean_object* v_toBind_1352_, lean_object* v___f_1353_, lean_object* v_____s_1354_){
_start:
{
lean_object* v___x_1355_; lean_object* v___x_1356_; 
v___x_1355_ = l_List_forIn_x27_loop___redArg(v_inst_1349_, v___f_1350_, v_typeModels_1351_, v_____s_1354_);
v___x_1356_ = lean_apply_4(v_toBind_1352_, lean_box(0), lean_box(0), v___x_1355_, v___f_1353_);
return v___x_1356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object* v_inst_1357_, lean_object* v___f_1358_, lean_object* v_typeModels_1359_, lean_object* v_toBind_1360_, lean_object* v___f_1361_, lean_object* v_____s_1362_){
_start:
{
lean_object* v_res_1363_; 
v_res_1363_ = l_Lean_Declaration_foldExprM___redArg___lam__21(v_inst_1357_, v___f_1358_, v_typeModels_1359_, v_toBind_1360_, v___f_1361_, v_____s_1362_);
lean_dec(v_typeModels_1359_);
return v_res_1363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object* v_inst_1364_, lean_object* v___f_1365_, lean_object* v_recursors_1366_, lean_object* v_toBind_1367_, lean_object* v___f_1368_, lean_object* v_____s_1369_){
_start:
{
lean_object* v___x_1370_; lean_object* v___x_1371_; 
v___x_1370_ = l_List_forIn_x27_loop___redArg(v_inst_1364_, v___f_1365_, v_recursors_1366_, v_____s_1369_);
v___x_1371_ = lean_apply_4(v_toBind_1367_, lean_box(0), lean_box(0), v___x_1370_, v___f_1368_);
return v___x_1371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22___boxed(lean_object* v_inst_1372_, lean_object* v___f_1373_, lean_object* v_recursors_1374_, lean_object* v_toBind_1375_, lean_object* v___f_1376_, lean_object* v_____s_1377_){
_start:
{
lean_object* v_res_1378_; 
v_res_1378_ = l_Lean_Declaration_foldExprM___redArg___lam__22(v_inst_1372_, v___f_1373_, v_recursors_1374_, v_toBind_1375_, v___f_1376_, v_____s_1377_);
lean_dec(v_recursors_1374_);
return v_res_1378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg(lean_object* v_inst_1379_, lean_object* v_d_1380_, lean_object* v_f_1381_, lean_object* v_a_1382_){
_start:
{
switch(lean_obj_tag(v_d_1380_))
{
case 0:
{
lean_object* v_val_1383_; lean_object* v_toConstantVal_1384_; lean_object* v_type_1385_; lean_object* v___x_1386_; 
lean_dec_ref(v_inst_1379_);
v_val_1383_ = lean_ctor_get(v_d_1380_, 0);
lean_inc_ref(v_val_1383_);
lean_dec_ref_known(v_d_1380_, 1);
v_toConstantVal_1384_ = lean_ctor_get(v_val_1383_, 0);
lean_inc_ref(v_toConstantVal_1384_);
lean_dec_ref(v_val_1383_);
v_type_1385_ = lean_ctor_get(v_toConstantVal_1384_, 2);
lean_inc_ref(v_type_1385_);
lean_dec_ref(v_toConstantVal_1384_);
v___x_1386_ = lean_apply_2(v_f_1381_, v_a_1382_, v_type_1385_);
return v___x_1386_;
}
case 4:
{
lean_object* v_toBind_1387_; lean_object* v_defns_1388_; lean_object* v___f_1389_; lean_object* v___x_1390_; 
v_toBind_1387_ = lean_ctor_get(v_inst_1379_, 1);
v_defns_1388_ = lean_ctor_get(v_d_1380_, 0);
lean_inc(v_defns_1388_);
lean_dec_ref_known(v_d_1380_, 1);
lean_inc(v_toBind_1387_);
v___f_1389_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__1), 4, 2);
lean_closure_set(v___f_1389_, 0, v_f_1381_);
lean_closure_set(v___f_1389_, 1, v_toBind_1387_);
v___x_1390_ = l_List_foldlM___redArg(v_inst_1379_, v___f_1389_, v_a_1382_, v_defns_1388_);
return v___x_1390_;
}
case 5:
{
lean_object* v_toBind_1391_; lean_object* v_types_1392_; lean_object* v___f_1393_; lean_object* v___f_1394_; lean_object* v___x_1395_; 
v_toBind_1391_ = lean_ctor_get(v_inst_1379_, 1);
v_types_1392_ = lean_ctor_get(v_d_1380_, 2);
lean_inc(v_types_1392_);
lean_dec_ref_known(v_d_1380_, 3);
lean_inc(v_f_1381_);
v___f_1393_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1393_, 0, v_f_1381_);
lean_inc(v_toBind_1391_);
lean_inc_ref(v_inst_1379_);
v___f_1394_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__5), 6, 4);
lean_closure_set(v___f_1394_, 0, v_inst_1379_);
lean_closure_set(v___f_1394_, 1, v___f_1393_);
lean_closure_set(v___f_1394_, 2, v_f_1381_);
lean_closure_set(v___f_1394_, 3, v_toBind_1391_);
v___x_1395_ = l_List_foldlM___redArg(v_inst_1379_, v___f_1394_, v_a_1382_, v_types_1392_);
return v___x_1395_;
}
case 6:
{
lean_object* v_toApplicative_1396_; lean_object* v_decl_1397_; lean_object* v_toBind_1398_; lean_object* v_toPure_1399_; lean_object* v_types_1400_; lean_object* v_recursors_1401_; lean_object* v_typeModels_1402_; lean_object* v_recursorModels_1403_; lean_object* v___f_1404_; lean_object* v___f_1405_; lean_object* v___f_1406_; lean_object* v___f_1407_; lean_object* v___f_1408_; lean_object* v___f_1409_; lean_object* v___f_1410_; lean_object* v___f_1411_; lean_object* v___f_1412_; lean_object* v___f_1413_; lean_object* v___f_1414_; lean_object* v___f_1415_; lean_object* v___f_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; 
v_toApplicative_1396_ = lean_ctor_get(v_inst_1379_, 0);
v_decl_1397_ = lean_ctor_get(v_d_1380_, 0);
lean_inc_ref(v_decl_1397_);
lean_dec_ref_known(v_d_1380_, 1);
v_toBind_1398_ = lean_ctor_get(v_inst_1379_, 1);
lean_inc_n(v_toBind_1398_, 11);
v_toPure_1399_ = lean_ctor_get(v_toApplicative_1396_, 1);
v_types_1400_ = lean_ctor_get(v_decl_1397_, 2);
lean_inc(v_types_1400_);
v_recursors_1401_ = lean_ctor_get(v_decl_1397_, 3);
lean_inc(v_recursors_1401_);
v_typeModels_1402_ = lean_ctor_get(v_decl_1397_, 5);
lean_inc(v_typeModels_1402_);
v_recursorModels_1403_ = lean_ctor_get(v_decl_1397_, 6);
lean_inc(v_recursorModels_1403_);
lean_dec_ref(v_decl_1397_);
lean_inc_n(v_toPure_1399_, 3);
v___f_1404_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__6), 2, 1);
lean_closure_set(v___f_1404_, 0, v_toPure_1399_);
v___f_1405_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__7), 2, 1);
lean_closure_set(v___f_1405_, 0, v_toPure_1399_);
lean_inc_ref_n(v___f_1405_, 2);
lean_inc_n(v_f_1381_, 6);
v___f_1406_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__8), 6, 3);
lean_closure_set(v___f_1406_, 0, v_f_1381_);
lean_closure_set(v___f_1406_, 1, v_toBind_1398_);
lean_closure_set(v___f_1406_, 2, v___f_1405_);
v___f_1407_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__9), 2, 1);
lean_closure_set(v___f_1407_, 0, v_toPure_1399_);
lean_inc_ref_n(v___f_1407_, 3);
lean_inc_ref(v___f_1406_);
lean_inc_ref_n(v_inst_1379_, 7);
v___f_1408_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__11), 8, 5);
lean_closure_set(v___f_1408_, 0, v_inst_1379_);
lean_closure_set(v___f_1408_, 1, v___f_1406_);
lean_closure_set(v___f_1408_, 2, v_toBind_1398_);
lean_closure_set(v___f_1408_, 3, v___f_1407_);
lean_closure_set(v___f_1408_, 4, v_f_1381_);
v___f_1409_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__12), 8, 5);
lean_closure_set(v___f_1409_, 0, v_inst_1379_);
lean_closure_set(v___f_1409_, 1, v___f_1406_);
lean_closure_set(v___f_1409_, 2, v_toBind_1398_);
lean_closure_set(v___f_1409_, 3, v___f_1407_);
lean_closure_set(v___f_1409_, 4, v_f_1381_);
v___f_1410_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__14), 6, 3);
lean_closure_set(v___f_1410_, 0, v_f_1381_);
lean_closure_set(v___f_1410_, 1, v_toBind_1398_);
lean_closure_set(v___f_1410_, 2, v___f_1405_);
v___f_1411_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__13), 8, 5);
lean_closure_set(v___f_1411_, 0, v_inst_1379_);
lean_closure_set(v___f_1411_, 1, v___f_1410_);
lean_closure_set(v___f_1411_, 2, v_toBind_1398_);
lean_closure_set(v___f_1411_, 3, v___f_1407_);
lean_closure_set(v___f_1411_, 4, v_f_1381_);
v___f_1412_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__18), 6, 3);
lean_closure_set(v___f_1412_, 0, v_f_1381_);
lean_closure_set(v___f_1412_, 1, v_toBind_1398_);
lean_closure_set(v___f_1412_, 2, v___f_1405_);
v___f_1413_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__17), 8, 5);
lean_closure_set(v___f_1413_, 0, v_inst_1379_);
lean_closure_set(v___f_1413_, 1, v___f_1412_);
lean_closure_set(v___f_1413_, 2, v_toBind_1398_);
lean_closure_set(v___f_1413_, 3, v___f_1407_);
lean_closure_set(v___f_1413_, 4, v_f_1381_);
v___f_1414_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__20___boxed), 6, 5);
lean_closure_set(v___f_1414_, 0, v_inst_1379_);
lean_closure_set(v___f_1414_, 1, v___f_1408_);
lean_closure_set(v___f_1414_, 2, v_recursorModels_1403_);
lean_closure_set(v___f_1414_, 3, v_toBind_1398_);
lean_closure_set(v___f_1414_, 4, v___f_1404_);
v___f_1415_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__21___boxed), 6, 5);
lean_closure_set(v___f_1415_, 0, v_inst_1379_);
lean_closure_set(v___f_1415_, 1, v___f_1409_);
lean_closure_set(v___f_1415_, 2, v_typeModels_1402_);
lean_closure_set(v___f_1415_, 3, v_toBind_1398_);
lean_closure_set(v___f_1415_, 4, v___f_1414_);
v___f_1416_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__22___boxed), 6, 5);
lean_closure_set(v___f_1416_, 0, v_inst_1379_);
lean_closure_set(v___f_1416_, 1, v___f_1411_);
lean_closure_set(v___f_1416_, 2, v_recursors_1401_);
lean_closure_set(v___f_1416_, 3, v_toBind_1398_);
lean_closure_set(v___f_1416_, 4, v___f_1415_);
v___x_1417_ = l_List_forIn_x27_loop___redArg(v_inst_1379_, v___f_1413_, v_types_1400_, v_a_1382_);
lean_dec(v_types_1400_);
v___x_1418_ = lean_apply_4(v_toBind_1398_, lean_box(0), lean_box(0), v___x_1417_, v___f_1416_);
return v___x_1418_;
}
default: 
{
lean_object* v_val_1419_; lean_object* v_toConstantVal_1420_; lean_object* v_toBind_1421_; lean_object* v_value_1422_; lean_object* v_type_1423_; lean_object* v___f_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; 
v_val_1419_ = lean_ctor_get(v_d_1380_, 0);
lean_inc_ref(v_val_1419_);
lean_dec_ref(v_d_1380_);
v_toConstantVal_1420_ = lean_ctor_get(v_val_1419_, 0);
lean_inc_ref(v_toConstantVal_1420_);
v_toBind_1421_ = lean_ctor_get(v_inst_1379_, 1);
lean_inc(v_toBind_1421_);
lean_dec_ref(v_inst_1379_);
v_value_1422_ = lean_ctor_get(v_val_1419_, 1);
lean_inc_ref(v_value_1422_);
lean_dec_ref(v_val_1419_);
v_type_1423_ = lean_ctor_get(v_toConstantVal_1420_, 2);
lean_inc_ref(v_type_1423_);
lean_dec_ref(v_toConstantVal_1420_);
lean_inc(v_f_1381_);
v___f_1424_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1424_, 0, v_f_1381_);
lean_closure_set(v___f_1424_, 1, v_value_1422_);
v___x_1425_ = lean_apply_2(v_f_1381_, v_a_1382_, v_type_1423_);
v___x_1426_ = lean_apply_4(v_toBind_1421_, lean_box(0), lean_box(0), v___x_1425_, v___f_1424_);
return v___x_1426_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM(lean_object* v_00_u03b1_1427_, lean_object* v_m_1428_, lean_object* v_inst_1429_, lean_object* v_d_1430_, lean_object* v_f_1431_, lean_object* v_a_1432_){
_start:
{
lean_object* v___x_1433_; 
v___x_1433_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1429_, v_d_1430_, v_f_1431_, v_a_1432_);
return v___x_1433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg___lam__0(lean_object* v_f_1434_, lean_object* v_x_1435_, lean_object* v_a_1436_){
_start:
{
lean_object* v___x_1437_; 
v___x_1437_ = lean_apply_1(v_f_1434_, v_a_1436_);
return v___x_1437_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg(lean_object* v_inst_1438_, lean_object* v_d_1439_, lean_object* v_f_1440_){
_start:
{
lean_object* v___f_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___f_1441_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1441_, 0, v_f_1440_);
v___x_1442_ = lean_box(0);
v___x_1443_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1438_, v_d_1439_, v___f_1441_, v___x_1442_);
return v___x_1443_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM(lean_object* v_m_1444_, lean_object* v_inst_1445_, lean_object* v_d_1446_, lean_object* v_f_1447_){
_start:
{
lean_object* v___f_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; 
v___f_1448_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1448_, 0, v_f_1447_);
v___x_1449_ = lean_box(0);
v___x_1450_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1445_, v_d_1446_, v___f_1448_, v___x_1449_);
return v___x_1450_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default___closed__0(void){
_start:
{
uint8_t v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; 
v___x_1451_ = 0;
v___x_1452_ = lean_box(0);
v___x_1453_ = lean_unsigned_to_nat(0u);
v___x_1454_ = l_Lean_instInhabitedConstantVal_default;
v___x_1455_ = lean_alloc_ctor(0, 6, 4);
lean_ctor_set(v___x_1455_, 0, v___x_1454_);
lean_ctor_set(v___x_1455_, 1, v___x_1453_);
lean_ctor_set(v___x_1455_, 2, v___x_1453_);
lean_ctor_set(v___x_1455_, 3, v___x_1452_);
lean_ctor_set(v___x_1455_, 4, v___x_1452_);
lean_ctor_set(v___x_1455_, 5, v___x_1453_);
lean_ctor_set_uint8(v___x_1455_, sizeof(void*)*6, v___x_1451_);
lean_ctor_set_uint8(v___x_1455_, sizeof(void*)*6 + 1, v___x_1451_);
lean_ctor_set_uint8(v___x_1455_, sizeof(void*)*6 + 2, v___x_1451_);
lean_ctor_set_uint8(v___x_1455_, sizeof(void*)*6 + 3, v___x_1451_);
return v___x_1455_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default(void){
_start:
{
lean_object* v___x_1456_; 
v___x_1456_ = lean_obj_once(&l_Lean_instInhabitedInductiveVal_default___closed__0, &l_Lean_instInhabitedInductiveVal_default___closed__0_once, _init_l_Lean_instInhabitedInductiveVal_default___closed__0);
return v___x_1456_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal(void){
_start:
{
lean_object* v___x_1457_; 
v___x_1457_ = l_Lean_instInhabitedInductiveVal_default;
return v___x_1457_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveVal_beq(lean_object* v_x_1458_, lean_object* v_x_1459_){
_start:
{
lean_object* v_toConstantVal_1460_; lean_object* v_numParams_1461_; lean_object* v_numIndices_1462_; lean_object* v_all_1463_; lean_object* v_ctors_1464_; lean_object* v_numNested_1465_; uint8_t v_isRec_1466_; uint8_t v_isUnsafe_1467_; uint8_t v_isReflexive_1468_; uint8_t v_notStructure_1469_; lean_object* v_toConstantVal_1470_; lean_object* v_numParams_1471_; lean_object* v_numIndices_1472_; lean_object* v_all_1473_; lean_object* v_ctors_1474_; lean_object* v_numNested_1475_; uint8_t v_isRec_1476_; uint8_t v_isUnsafe_1477_; uint8_t v_isReflexive_1478_; uint8_t v_notStructure_1479_; uint8_t v___y_1481_; uint8_t v___y_1483_; uint8_t v___y_1485_; uint8_t v___x_1486_; 
v_toConstantVal_1460_ = lean_ctor_get(v_x_1458_, 0);
v_numParams_1461_ = lean_ctor_get(v_x_1458_, 1);
v_numIndices_1462_ = lean_ctor_get(v_x_1458_, 2);
v_all_1463_ = lean_ctor_get(v_x_1458_, 3);
v_ctors_1464_ = lean_ctor_get(v_x_1458_, 4);
v_numNested_1465_ = lean_ctor_get(v_x_1458_, 5);
v_isRec_1466_ = lean_ctor_get_uint8(v_x_1458_, sizeof(void*)*6);
v_isUnsafe_1467_ = lean_ctor_get_uint8(v_x_1458_, sizeof(void*)*6 + 1);
v_isReflexive_1468_ = lean_ctor_get_uint8(v_x_1458_, sizeof(void*)*6 + 2);
v_notStructure_1469_ = lean_ctor_get_uint8(v_x_1458_, sizeof(void*)*6 + 3);
v_toConstantVal_1470_ = lean_ctor_get(v_x_1459_, 0);
v_numParams_1471_ = lean_ctor_get(v_x_1459_, 1);
v_numIndices_1472_ = lean_ctor_get(v_x_1459_, 2);
v_all_1473_ = lean_ctor_get(v_x_1459_, 3);
v_ctors_1474_ = lean_ctor_get(v_x_1459_, 4);
v_numNested_1475_ = lean_ctor_get(v_x_1459_, 5);
v_isRec_1476_ = lean_ctor_get_uint8(v_x_1459_, sizeof(void*)*6);
v_isUnsafe_1477_ = lean_ctor_get_uint8(v_x_1459_, sizeof(void*)*6 + 1);
v_isReflexive_1478_ = lean_ctor_get_uint8(v_x_1459_, sizeof(void*)*6 + 2);
v_notStructure_1479_ = lean_ctor_get_uint8(v_x_1459_, sizeof(void*)*6 + 3);
v___x_1486_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1460_, v_toConstantVal_1470_);
if (v___x_1486_ == 0)
{
return v___x_1486_;
}
else
{
uint8_t v___x_1487_; 
v___x_1487_ = lean_nat_dec_eq(v_numParams_1461_, v_numParams_1471_);
if (v___x_1487_ == 0)
{
return v___x_1487_;
}
else
{
uint8_t v___x_1488_; 
v___x_1488_ = lean_nat_dec_eq(v_numIndices_1462_, v_numIndices_1472_);
if (v___x_1488_ == 0)
{
return v___x_1488_;
}
else
{
uint8_t v___x_1489_; 
v___x_1489_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1463_, v_all_1473_);
if (v___x_1489_ == 0)
{
return v___x_1489_;
}
else
{
uint8_t v___x_1490_; 
v___x_1490_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_ctors_1464_, v_ctors_1474_);
if (v___x_1490_ == 0)
{
return v___x_1490_;
}
else
{
uint8_t v___x_1491_; 
v___x_1491_ = lean_nat_dec_eq(v_numNested_1465_, v_numNested_1475_);
if (v___x_1491_ == 0)
{
return v___x_1491_;
}
else
{
if (v_isRec_1476_ == 0)
{
if (v_isRec_1466_ == 0)
{
v___y_1485_ = v___x_1491_;
goto v___jp_1484_;
}
else
{
return v_isRec_1476_;
}
}
else
{
if (v_isRec_1466_ == 0)
{
return v_isRec_1466_;
}
else
{
v___y_1485_ = v_isRec_1466_;
goto v___jp_1484_;
}
}
}
}
}
}
}
}
v___jp_1480_:
{
if (v_notStructure_1479_ == 0)
{
if (v_notStructure_1469_ == 0)
{
return v___y_1481_;
}
else
{
return v_notStructure_1479_;
}
}
else
{
return v_notStructure_1469_;
}
}
v___jp_1482_:
{
if (v_isReflexive_1478_ == 0)
{
if (v_isReflexive_1468_ == 0)
{
v___y_1481_ = v___y_1483_;
goto v___jp_1480_;
}
else
{
return v_isReflexive_1478_;
}
}
else
{
if (v_isReflexive_1468_ == 0)
{
return v_isReflexive_1468_;
}
else
{
v___y_1481_ = v_isReflexive_1468_;
goto v___jp_1480_;
}
}
}
v___jp_1484_:
{
if (v_isUnsafe_1477_ == 0)
{
if (v_isUnsafe_1467_ == 0)
{
v___y_1483_ = v___y_1485_;
goto v___jp_1482_;
}
else
{
return v_isUnsafe_1477_;
}
}
else
{
if (v_isUnsafe_1467_ == 0)
{
return v_isUnsafe_1467_;
}
else
{
v___y_1483_ = v_isUnsafe_1467_;
goto v___jp_1482_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveVal_beq___boxed(lean_object* v_x_1492_, lean_object* v_x_1493_){
_start:
{
uint8_t v_res_1494_; lean_object* v_r_1495_; 
v_res_1494_ = l_Lean_instBEqInductiveVal_beq(v_x_1492_, v_x_1493_);
lean_dec_ref(v_x_1493_);
lean_dec_ref(v_x_1492_);
v_r_1495_ = lean_box(v_res_1494_);
return v_r_1495_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object* v_name_1498_, lean_object* v_levelParams_1499_, lean_object* v_type_1500_, lean_object* v_numParams_1501_, lean_object* v_numIndices_1502_, lean_object* v_all_1503_, lean_object* v_ctors_1504_, lean_object* v_numNested_1505_, uint8_t v_isRec_1506_, uint8_t v_isUnsafe_1507_, uint8_t v_isReflexive_1508_, uint8_t v_notStructure_1509_){
_start:
{
lean_object* v___x_1510_; lean_object* v___x_1511_; 
v___x_1510_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1510_, 0, v_name_1498_);
lean_ctor_set(v___x_1510_, 1, v_levelParams_1499_);
lean_ctor_set(v___x_1510_, 2, v_type_1500_);
v___x_1511_ = lean_alloc_ctor(0, 6, 4);
lean_ctor_set(v___x_1511_, 0, v___x_1510_);
lean_ctor_set(v___x_1511_, 1, v_numParams_1501_);
lean_ctor_set(v___x_1511_, 2, v_numIndices_1502_);
lean_ctor_set(v___x_1511_, 3, v_all_1503_);
lean_ctor_set(v___x_1511_, 4, v_ctors_1504_);
lean_ctor_set(v___x_1511_, 5, v_numNested_1505_);
lean_ctor_set_uint8(v___x_1511_, sizeof(void*)*6, v_isRec_1506_);
lean_ctor_set_uint8(v___x_1511_, sizeof(void*)*6 + 1, v_isUnsafe_1507_);
lean_ctor_set_uint8(v___x_1511_, sizeof(void*)*6 + 2, v_isReflexive_1508_);
lean_ctor_set_uint8(v___x_1511_, sizeof(void*)*6 + 3, v_notStructure_1509_);
return v___x_1511_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object* v_name_1512_, lean_object* v_levelParams_1513_, lean_object* v_type_1514_, lean_object* v_numParams_1515_, lean_object* v_numIndices_1516_, lean_object* v_all_1517_, lean_object* v_ctors_1518_, lean_object* v_numNested_1519_, lean_object* v_isRec_1520_, lean_object* v_isUnsafe_1521_, lean_object* v_isReflexive_1522_, lean_object* v_notStructure_1523_){
_start:
{
uint8_t v_isRec_boxed_1524_; uint8_t v_isUnsafe_boxed_1525_; uint8_t v_isReflexive_boxed_1526_; uint8_t v_notStructure_boxed_1527_; lean_object* v_res_1528_; 
v_isRec_boxed_1524_ = lean_unbox(v_isRec_1520_);
v_isUnsafe_boxed_1525_ = lean_unbox(v_isUnsafe_1521_);
v_isReflexive_boxed_1526_ = lean_unbox(v_isReflexive_1522_);
v_notStructure_boxed_1527_ = lean_unbox(v_notStructure_1523_);
v_res_1528_ = lean_mk_inductive_val(v_name_1512_, v_levelParams_1513_, v_type_1514_, v_numParams_1515_, v_numIndices_1516_, v_all_1517_, v_ctors_1518_, v_numNested_1519_, v_isRec_boxed_1524_, v_isUnsafe_boxed_1525_, v_isReflexive_boxed_1526_, v_notStructure_boxed_1527_);
return v_res_1528_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_not_structure(lean_object* v_v_1529_){
_start:
{
uint8_t v_notStructure_1530_; 
v_notStructure_1530_ = lean_ctor_get_uint8(v_v_1529_, sizeof(void*)*6 + 3);
lean_dec_ref(v_v_1529_);
return v_notStructure_1530_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_notStructureEx___boxed(lean_object* v_v_1531_){
_start:
{
uint8_t v_res_1532_; lean_object* v_r_1533_; 
v_res_1532_ = lean_inductive_val_not_structure(v_v_1531_);
v_r_1533_ = lean_box(v_res_1532_);
return v_r_1533_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object* v_v_1534_){
_start:
{
uint8_t v_isRec_1535_; 
v_isRec_1535_ = lean_ctor_get_uint8(v_v_1534_, sizeof(void*)*6);
lean_dec_ref(v_v_1534_);
return v_isRec_1535_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object* v_v_1536_){
_start:
{
uint8_t v_res_1537_; lean_object* v_r_1538_; 
v_res_1537_ = lean_inductive_val_is_rec(v_v_1536_);
v_r_1538_ = lean_box(v_res_1537_);
return v_r_1538_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object* v_v_1539_){
_start:
{
uint8_t v_isUnsafe_1540_; 
v_isUnsafe_1540_ = lean_ctor_get_uint8(v_v_1539_, sizeof(void*)*6 + 1);
lean_dec_ref(v_v_1539_);
return v_isUnsafe_1540_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object* v_v_1541_){
_start:
{
uint8_t v_res_1542_; lean_object* v_r_1543_; 
v_res_1542_ = lean_inductive_val_is_unsafe(v_v_1541_);
v_r_1543_ = lean_box(v_res_1542_);
return v_r_1543_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_reflexive(lean_object* v_v_1544_){
_start:
{
uint8_t v_isReflexive_1545_; 
v_isReflexive_1545_ = lean_ctor_get_uint8(v_v_1544_, sizeof(void*)*6 + 2);
lean_dec_ref(v_v_1544_);
return v_isReflexive_1545_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isReflexiveEx___boxed(lean_object* v_v_1546_){
_start:
{
uint8_t v_res_1547_; lean_object* v_r_1548_; 
v_res_1547_ = lean_inductive_val_is_reflexive(v_v_1546_);
v_r_1548_ = lean_box(v_res_1547_);
return v_r_1548_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors(lean_object* v_v_1549_){
_start:
{
lean_object* v_ctors_1550_; lean_object* v___x_1551_; 
v_ctors_1550_ = lean_ctor_get(v_v_1549_, 4);
v___x_1551_ = l_List_lengthTR___redArg(v_ctors_1550_);
return v___x_1551_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors___boxed(lean_object* v_v_1552_){
_start:
{
lean_object* v_res_1553_; 
v_res_1553_ = l_Lean_InductiveVal_numCtors(v_v_1552_);
lean_dec_ref(v_v_1552_);
return v_res_1553_;
}
}
LEAN_EXPORT uint8_t l_Lean_InductiveVal_isNested(lean_object* v_v_1554_){
_start:
{
lean_object* v_numNested_1555_; lean_object* v___x_1556_; uint8_t v___x_1557_; 
v_numNested_1555_ = lean_ctor_get(v_v_1554_, 5);
v___x_1556_ = lean_unsigned_to_nat(0u);
v___x_1557_ = lean_nat_dec_lt(v___x_1556_, v_numNested_1555_);
return v___x_1557_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isNested___boxed(lean_object* v_v_1558_){
_start:
{
uint8_t v_res_1559_; lean_object* v_r_1560_; 
v_res_1559_ = l_Lean_InductiveVal_isNested(v_v_1558_);
lean_dec_ref(v_v_1558_);
v_r_1560_ = lean_box(v_res_1559_);
return v_r_1560_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object* v_v_1561_){
_start:
{
lean_object* v_all_1562_; lean_object* v_numNested_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; 
v_all_1562_ = lean_ctor_get(v_v_1561_, 3);
v_numNested_1563_ = lean_ctor_get(v_v_1561_, 5);
v___x_1564_ = l_List_lengthTR___redArg(v_all_1562_);
v___x_1565_ = lean_nat_add(v___x_1564_, v_numNested_1563_);
lean_dec(v___x_1564_);
return v___x_1565_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers___boxed(lean_object* v_v_1566_){
_start:
{
lean_object* v_res_1567_; 
v_res_1567_ = l_Lean_InductiveVal_numTypeFormers(v_v_1566_);
lean_dec_ref(v_v_1566_);
return v_res_1567_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; 
v___x_1568_ = 0;
v___x_1569_ = lean_unsigned_to_nat(0u);
v___x_1570_ = lean_box(0);
v___x_1571_ = l_Lean_instInhabitedConstantVal_default;
v___x_1572_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1572_, 0, v___x_1571_);
lean_ctor_set(v___x_1572_, 1, v___x_1570_);
lean_ctor_set(v___x_1572_, 2, v___x_1569_);
lean_ctor_set(v___x_1572_, 3, v___x_1569_);
lean_ctor_set(v___x_1572_, 4, v___x_1569_);
lean_ctor_set_uint8(v___x_1572_, sizeof(void*)*5, v___x_1568_);
return v___x_1572_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default(void){
_start:
{
lean_object* v___x_1573_; 
v___x_1573_ = lean_obj_once(&l_Lean_instInhabitedConstructorVal_default___closed__0, &l_Lean_instInhabitedConstructorVal_default___closed__0_once, _init_l_Lean_instInhabitedConstructorVal_default___closed__0);
return v___x_1573_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal(void){
_start:
{
lean_object* v___x_1574_; 
v___x_1574_ = l_Lean_instInhabitedConstructorVal_default;
return v___x_1574_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstructorVal_beq(lean_object* v_x_1575_, lean_object* v_x_1576_){
_start:
{
lean_object* v_toConstantVal_1577_; lean_object* v_induct_1578_; lean_object* v_cidx_1579_; lean_object* v_numParams_1580_; lean_object* v_numFields_1581_; uint8_t v_isUnsafe_1582_; lean_object* v_toConstantVal_1583_; lean_object* v_induct_1584_; lean_object* v_cidx_1585_; lean_object* v_numParams_1586_; lean_object* v_numFields_1587_; uint8_t v_isUnsafe_1588_; uint8_t v___x_1589_; 
v_toConstantVal_1577_ = lean_ctor_get(v_x_1575_, 0);
v_induct_1578_ = lean_ctor_get(v_x_1575_, 1);
v_cidx_1579_ = lean_ctor_get(v_x_1575_, 2);
v_numParams_1580_ = lean_ctor_get(v_x_1575_, 3);
v_numFields_1581_ = lean_ctor_get(v_x_1575_, 4);
v_isUnsafe_1582_ = lean_ctor_get_uint8(v_x_1575_, sizeof(void*)*5);
v_toConstantVal_1583_ = lean_ctor_get(v_x_1576_, 0);
v_induct_1584_ = lean_ctor_get(v_x_1576_, 1);
v_cidx_1585_ = lean_ctor_get(v_x_1576_, 2);
v_numParams_1586_ = lean_ctor_get(v_x_1576_, 3);
v_numFields_1587_ = lean_ctor_get(v_x_1576_, 4);
v_isUnsafe_1588_ = lean_ctor_get_uint8(v_x_1576_, sizeof(void*)*5);
v___x_1589_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1577_, v_toConstantVal_1583_);
if (v___x_1589_ == 0)
{
return v___x_1589_;
}
else
{
uint8_t v___x_1590_; 
v___x_1590_ = lean_name_eq(v_induct_1578_, v_induct_1584_);
if (v___x_1590_ == 0)
{
return v___x_1590_;
}
else
{
uint8_t v___x_1591_; 
v___x_1591_ = lean_nat_dec_eq(v_cidx_1579_, v_cidx_1585_);
if (v___x_1591_ == 0)
{
return v___x_1591_;
}
else
{
uint8_t v___x_1592_; 
v___x_1592_ = lean_nat_dec_eq(v_numParams_1580_, v_numParams_1586_);
if (v___x_1592_ == 0)
{
return v___x_1592_;
}
else
{
uint8_t v___x_1593_; 
v___x_1593_ = lean_nat_dec_eq(v_numFields_1581_, v_numFields_1587_);
if (v___x_1593_ == 0)
{
return v___x_1593_;
}
else
{
if (v_isUnsafe_1588_ == 0)
{
if (v_isUnsafe_1582_ == 0)
{
return v___x_1593_;
}
else
{
return v_isUnsafe_1588_;
}
}
else
{
return v_isUnsafe_1582_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstructorVal_beq___boxed(lean_object* v_x_1594_, lean_object* v_x_1595_){
_start:
{
uint8_t v_res_1596_; lean_object* v_r_1597_; 
v_res_1596_ = l_Lean_instBEqConstructorVal_beq(v_x_1594_, v_x_1595_);
lean_dec_ref(v_x_1595_);
lean_dec_ref(v_x_1594_);
v_r_1597_ = lean_box(v_res_1596_);
return v_r_1597_;
}
}
LEAN_EXPORT lean_object* lean_mk_constructor_val(lean_object* v_name_1600_, lean_object* v_levelParams_1601_, lean_object* v_type_1602_, lean_object* v_induct_1603_, lean_object* v_cidx_1604_, lean_object* v_numParams_1605_, lean_object* v_numFields_1606_, uint8_t v_isUnsafe_1607_){
_start:
{
lean_object* v___x_1608_; lean_object* v___x_1609_; 
v___x_1608_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1608_, 0, v_name_1600_);
lean_ctor_set(v___x_1608_, 1, v_levelParams_1601_);
lean_ctor_set(v___x_1608_, 2, v_type_1602_);
v___x_1609_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1609_, 0, v___x_1608_);
lean_ctor_set(v___x_1609_, 1, v_induct_1603_);
lean_ctor_set(v___x_1609_, 2, v_cidx_1604_);
lean_ctor_set(v___x_1609_, 3, v_numParams_1605_);
lean_ctor_set(v___x_1609_, 4, v_numFields_1606_);
lean_ctor_set_uint8(v___x_1609_, sizeof(void*)*5, v_isUnsafe_1607_);
return v___x_1609_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___boxed(lean_object* v_name_1610_, lean_object* v_levelParams_1611_, lean_object* v_type_1612_, lean_object* v_induct_1613_, lean_object* v_cidx_1614_, lean_object* v_numParams_1615_, lean_object* v_numFields_1616_, lean_object* v_isUnsafe_1617_){
_start:
{
uint8_t v_isUnsafe_boxed_1618_; lean_object* v_res_1619_; 
v_isUnsafe_boxed_1618_ = lean_unbox(v_isUnsafe_1617_);
v_res_1619_ = lean_mk_constructor_val(v_name_1610_, v_levelParams_1611_, v_type_1612_, v_induct_1613_, v_cidx_1614_, v_numParams_1615_, v_numFields_1616_, v_isUnsafe_boxed_1618_);
return v_res_1619_;
}
}
LEAN_EXPORT uint8_t lean_constructor_val_is_unsafe(lean_object* v_v_1620_){
_start:
{
uint8_t v_isUnsafe_1621_; 
v_isUnsafe_1621_ = lean_ctor_get_uint8(v_v_1620_, sizeof(void*)*5);
lean_dec_ref(v_v_1620_);
return v_isUnsafe_1621_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstructorVal_isUnsafeEx___boxed(lean_object* v_v_1622_){
_start:
{
uint8_t v_res_1623_; lean_object* v_r_1624_; 
v_res_1623_ = lean_constructor_val_is_unsafe(v_v_1622_);
v_r_1624_ = lean_box(v_res_1623_);
return v_r_1624_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; 
v___x_1625_ = 0;
v___x_1626_ = lean_unsigned_to_nat(0u);
v___x_1627_ = lean_box(0);
v___x_1628_ = l_Lean_instInhabitedConstantVal_default;
v___x_1629_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1629_, 0, v___x_1628_);
lean_ctor_set(v___x_1629_, 1, v___x_1627_);
lean_ctor_set(v___x_1629_, 2, v___x_1626_);
lean_ctor_set(v___x_1629_, 3, v___x_1626_);
lean_ctor_set(v___x_1629_, 4, v___x_1626_);
lean_ctor_set(v___x_1629_, 5, v___x_1626_);
lean_ctor_set(v___x_1629_, 6, v___x_1627_);
lean_ctor_set_uint8(v___x_1629_, sizeof(void*)*7, v___x_1625_);
lean_ctor_set_uint8(v___x_1629_, sizeof(void*)*7 + 1, v___x_1625_);
return v___x_1629_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default(void){
_start:
{
lean_object* v___x_1630_; 
v___x_1630_ = lean_obj_once(&l_Lean_instInhabitedRecursorVal_default___closed__0, &l_Lean_instInhabitedRecursorVal_default___closed__0_once, _init_l_Lean_instInhabitedRecursorVal_default___closed__0);
return v___x_1630_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal(void){
_start:
{
lean_object* v___x_1631_; 
v___x_1631_ = l_Lean_instInhabitedRecursorVal_default;
return v___x_1631_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorVal_beq(lean_object* v_x_1632_, lean_object* v_x_1633_){
_start:
{
lean_object* v_toConstantVal_1634_; lean_object* v_all_1635_; lean_object* v_numParams_1636_; lean_object* v_numIndices_1637_; lean_object* v_numMotives_1638_; lean_object* v_numMinors_1639_; lean_object* v_rules_1640_; uint8_t v_k_1641_; uint8_t v_isUnsafe_1642_; lean_object* v_toConstantVal_1643_; lean_object* v_all_1644_; lean_object* v_numParams_1645_; lean_object* v_numIndices_1646_; lean_object* v_numMotives_1647_; lean_object* v_numMinors_1648_; lean_object* v_rules_1649_; uint8_t v_k_1650_; uint8_t v_isUnsafe_1651_; uint8_t v___y_1653_; uint8_t v___x_1654_; 
v_toConstantVal_1634_ = lean_ctor_get(v_x_1632_, 0);
v_all_1635_ = lean_ctor_get(v_x_1632_, 1);
v_numParams_1636_ = lean_ctor_get(v_x_1632_, 2);
v_numIndices_1637_ = lean_ctor_get(v_x_1632_, 3);
v_numMotives_1638_ = lean_ctor_get(v_x_1632_, 4);
v_numMinors_1639_ = lean_ctor_get(v_x_1632_, 5);
v_rules_1640_ = lean_ctor_get(v_x_1632_, 6);
v_k_1641_ = lean_ctor_get_uint8(v_x_1632_, sizeof(void*)*7);
v_isUnsafe_1642_ = lean_ctor_get_uint8(v_x_1632_, sizeof(void*)*7 + 1);
v_toConstantVal_1643_ = lean_ctor_get(v_x_1633_, 0);
v_all_1644_ = lean_ctor_get(v_x_1633_, 1);
v_numParams_1645_ = lean_ctor_get(v_x_1633_, 2);
v_numIndices_1646_ = lean_ctor_get(v_x_1633_, 3);
v_numMotives_1647_ = lean_ctor_get(v_x_1633_, 4);
v_numMinors_1648_ = lean_ctor_get(v_x_1633_, 5);
v_rules_1649_ = lean_ctor_get(v_x_1633_, 6);
v_k_1650_ = lean_ctor_get_uint8(v_x_1633_, sizeof(void*)*7);
v_isUnsafe_1651_ = lean_ctor_get_uint8(v_x_1633_, sizeof(void*)*7 + 1);
v___x_1654_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1634_, v_toConstantVal_1643_);
if (v___x_1654_ == 0)
{
return v___x_1654_;
}
else
{
uint8_t v___x_1655_; 
v___x_1655_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1635_, v_all_1644_);
if (v___x_1655_ == 0)
{
return v___x_1655_;
}
else
{
uint8_t v___x_1656_; 
v___x_1656_ = lean_nat_dec_eq(v_numParams_1636_, v_numParams_1645_);
if (v___x_1656_ == 0)
{
return v___x_1656_;
}
else
{
uint8_t v___x_1657_; 
v___x_1657_ = lean_nat_dec_eq(v_numIndices_1637_, v_numIndices_1646_);
if (v___x_1657_ == 0)
{
return v___x_1657_;
}
else
{
uint8_t v___x_1658_; 
v___x_1658_ = lean_nat_dec_eq(v_numMotives_1638_, v_numMotives_1647_);
if (v___x_1658_ == 0)
{
return v___x_1658_;
}
else
{
uint8_t v___x_1659_; 
v___x_1659_ = lean_nat_dec_eq(v_numMinors_1639_, v_numMinors_1648_);
if (v___x_1659_ == 0)
{
return v___x_1659_;
}
else
{
uint8_t v___x_1660_; 
v___x_1660_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_rules_1640_, v_rules_1649_);
if (v___x_1660_ == 0)
{
return v___x_1660_;
}
else
{
if (v_k_1650_ == 0)
{
if (v_k_1641_ == 0)
{
v___y_1653_ = v___x_1660_;
goto v___jp_1652_;
}
else
{
return v_k_1650_;
}
}
else
{
if (v_k_1641_ == 0)
{
return v_k_1641_;
}
else
{
v___y_1653_ = v_k_1641_;
goto v___jp_1652_;
}
}
}
}
}
}
}
}
}
v___jp_1652_:
{
if (v_isUnsafe_1651_ == 0)
{
if (v_isUnsafe_1642_ == 0)
{
return v___y_1653_;
}
else
{
return v_isUnsafe_1651_;
}
}
else
{
return v_isUnsafe_1642_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorVal_beq___boxed(lean_object* v_x_1661_, lean_object* v_x_1662_){
_start:
{
uint8_t v_res_1663_; lean_object* v_r_1664_; 
v_res_1663_ = l_Lean_instBEqRecursorVal_beq(v_x_1661_, v_x_1662_);
lean_dec_ref(v_x_1662_);
lean_dec_ref(v_x_1661_);
v_r_1664_ = lean_box(v_res_1663_);
return v_r_1664_;
}
}
LEAN_EXPORT lean_object* lean_mk_recursor_val(lean_object* v_name_1667_, lean_object* v_levelParams_1668_, lean_object* v_type_1669_, lean_object* v_all_1670_, lean_object* v_numParams_1671_, lean_object* v_numIndices_1672_, lean_object* v_numMotives_1673_, lean_object* v_numMinors_1674_, lean_object* v_rules_1675_, uint8_t v_k_1676_, uint8_t v_isUnsafe_1677_){
_start:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; 
v___x_1678_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1678_, 0, v_name_1667_);
lean_ctor_set(v___x_1678_, 1, v_levelParams_1668_);
lean_ctor_set(v___x_1678_, 2, v_type_1669_);
v___x_1679_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1679_, 0, v___x_1678_);
lean_ctor_set(v___x_1679_, 1, v_all_1670_);
lean_ctor_set(v___x_1679_, 2, v_numParams_1671_);
lean_ctor_set(v___x_1679_, 3, v_numIndices_1672_);
lean_ctor_set(v___x_1679_, 4, v_numMotives_1673_);
lean_ctor_set(v___x_1679_, 5, v_numMinors_1674_);
lean_ctor_set(v___x_1679_, 6, v_rules_1675_);
lean_ctor_set_uint8(v___x_1679_, sizeof(void*)*7, v_k_1676_);
lean_ctor_set_uint8(v___x_1679_, sizeof(void*)*7 + 1, v_isUnsafe_1677_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecursorValEx___boxed(lean_object* v_name_1680_, lean_object* v_levelParams_1681_, lean_object* v_type_1682_, lean_object* v_all_1683_, lean_object* v_numParams_1684_, lean_object* v_numIndices_1685_, lean_object* v_numMotives_1686_, lean_object* v_numMinors_1687_, lean_object* v_rules_1688_, lean_object* v_k_1689_, lean_object* v_isUnsafe_1690_){
_start:
{
uint8_t v_k_boxed_1691_; uint8_t v_isUnsafe_boxed_1692_; lean_object* v_res_1693_; 
v_k_boxed_1691_ = lean_unbox(v_k_1689_);
v_isUnsafe_boxed_1692_ = lean_unbox(v_isUnsafe_1690_);
v_res_1693_ = lean_mk_recursor_val(v_name_1680_, v_levelParams_1681_, v_type_1682_, v_all_1683_, v_numParams_1684_, v_numIndices_1685_, v_numMotives_1686_, v_numMinors_1687_, v_rules_1688_, v_k_boxed_1691_, v_isUnsafe_boxed_1692_);
return v_res_1693_;
}
}
LEAN_EXPORT uint8_t lean_recursor_k(lean_object* v_v_1694_){
_start:
{
uint8_t v_k_1695_; 
v_k_1695_ = lean_ctor_get_uint8(v_v_1694_, sizeof(void*)*7);
lean_dec_ref(v_v_1694_);
return v_k_1695_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_kEx___boxed(lean_object* v_v_1696_){
_start:
{
uint8_t v_res_1697_; lean_object* v_r_1698_; 
v_res_1697_ = lean_recursor_k(v_v_1696_);
v_r_1698_ = lean_box(v_res_1697_);
return v_r_1698_;
}
}
LEAN_EXPORT uint8_t lean_recursor_is_unsafe(lean_object* v_v_1699_){
_start:
{
uint8_t v_isUnsafe_1700_; 
v_isUnsafe_1700_ = lean_ctor_get_uint8(v_v_1699_, sizeof(void*)*7 + 1);
lean_dec_ref(v_v_1699_);
return v_isUnsafe_1700_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_isUnsafeEx___boxed(lean_object* v_v_1701_){
_start:
{
uint8_t v_res_1702_; lean_object* v_r_1703_; 
v_res_1702_ = lean_recursor_is_unsafe(v_v_1701_);
v_r_1703_ = lean_box(v_res_1702_);
return v_r_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx(lean_object* v_v_1704_){
_start:
{
lean_object* v_numParams_1705_; lean_object* v_numIndices_1706_; lean_object* v_numMotives_1707_; lean_object* v_numMinors_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; 
v_numParams_1705_ = lean_ctor_get(v_v_1704_, 2);
v_numIndices_1706_ = lean_ctor_get(v_v_1704_, 3);
v_numMotives_1707_ = lean_ctor_get(v_v_1704_, 4);
v_numMinors_1708_ = lean_ctor_get(v_v_1704_, 5);
v___x_1709_ = lean_nat_add(v_numParams_1705_, v_numMotives_1707_);
v___x_1710_ = lean_nat_add(v___x_1709_, v_numMinors_1708_);
lean_dec(v___x_1709_);
v___x_1711_ = lean_nat_add(v___x_1710_, v_numIndices_1706_);
lean_dec(v___x_1710_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx___boxed(lean_object* v_v_1712_){
_start:
{
lean_object* v_res_1713_; 
v_res_1713_ = l_Lean_RecursorVal_getMajorIdx(v_v_1712_);
lean_dec_ref(v_v_1712_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx(lean_object* v_v_1714_){
_start:
{
lean_object* v_numParams_1715_; lean_object* v_numMotives_1716_; lean_object* v_numMinors_1717_; lean_object* v___x_1718_; lean_object* v___x_1719_; 
v_numParams_1715_ = lean_ctor_get(v_v_1714_, 2);
v_numMotives_1716_ = lean_ctor_get(v_v_1714_, 4);
v_numMinors_1717_ = lean_ctor_get(v_v_1714_, 5);
v___x_1718_ = lean_nat_add(v_numParams_1715_, v_numMotives_1716_);
v___x_1719_ = lean_nat_add(v___x_1718_, v_numMinors_1717_);
lean_dec(v___x_1718_);
return v___x_1719_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx___boxed(lean_object* v_v_1720_){
_start:
{
lean_object* v_res_1721_; 
v_res_1721_ = l_Lean_RecursorVal_getFirstIndexIdx(v_v_1720_);
lean_dec_ref(v_v_1720_);
return v_res_1721_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx(lean_object* v_v_1722_){
_start:
{
lean_object* v_numParams_1723_; lean_object* v_numMotives_1724_; lean_object* v___x_1725_; 
v_numParams_1723_ = lean_ctor_get(v_v_1722_, 2);
v_numMotives_1724_ = lean_ctor_get(v_v_1722_, 4);
v___x_1725_ = lean_nat_add(v_numParams_1723_, v_numMotives_1724_);
return v___x_1725_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx___boxed(lean_object* v_v_1726_){
_start:
{
lean_object* v_res_1727_; 
v_res_1727_ = l_Lean_RecursorVal_getFirstMinorIdx(v_v_1726_);
lean_dec_ref(v_v_1726_);
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(lean_object* v_x_1728_, lean_object* v_x_1729_){
_start:
{
lean_object* v_zero_1730_; uint8_t v_isZero_1731_; 
v_zero_1730_ = lean_unsigned_to_nat(0u);
v_isZero_1731_ = lean_nat_dec_eq(v_x_1728_, v_zero_1730_);
if (v_isZero_1731_ == 1)
{
lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; 
lean_dec(v_x_1728_);
v___x_1732_ = l_Lean_Expr_bindingDomain_x21(v_x_1729_);
lean_dec_ref(v_x_1729_);
v___x_1733_ = l_Lean_Expr_getAppFn(v___x_1732_);
lean_dec_ref(v___x_1732_);
v___x_1734_ = l_Lean_Expr_constName_x21(v___x_1733_);
lean_dec_ref(v___x_1733_);
return v___x_1734_;
}
else
{
lean_object* v_one_1735_; lean_object* v_n_1736_; lean_object* v___x_1737_; 
v_one_1735_ = lean_unsigned_to_nat(1u);
v_n_1736_ = lean_nat_sub(v_x_1728_, v_one_1735_);
lean_dec(v_x_1728_);
v___x_1737_ = l_Lean_Expr_bindingBody_x21(v_x_1729_);
lean_dec_ref(v_x_1729_);
v_x_1728_ = v_n_1736_;
v_x_1729_ = v___x_1737_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorInduct(lean_object* v_v_1739_){
_start:
{
lean_object* v_toConstantVal_1740_; lean_object* v_type_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; 
v_toConstantVal_1740_ = lean_ctor_get(v_v_1739_, 0);
v_type_1741_ = lean_ctor_get(v_toConstantVal_1740_, 2);
lean_inc_ref(v_type_1741_);
v___x_1742_ = l_Lean_RecursorVal_getMajorIdx(v_v_1739_);
lean_dec_ref(v_v_1739_);
v___x_1743_ = l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(v___x_1742_, v_type_1741_);
return v___x_1743_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl(lean_object* v_x_1744_){
_start:
{
lean_object* v___x_1745_; 
v___x_1745_ = lean_obj_tag_nat(v_x_1744_);
return v___x_1745_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl___boxed(lean_object* v_x_1746_){
_start:
{
lean_object* v_res_1747_; 
v_res_1747_ = l_Lean_ConstantInfo_ctorIdx___impl(v_x_1746_);
lean_dec_ref(v_x_1746_);
return v_res_1747_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___redArg(lean_object* v_t_1748_, lean_object* v_k_1749_){
_start:
{
lean_object* v_val_1750_; lean_object* v___x_1751_; 
v_val_1750_ = lean_ctor_get(v_t_1748_, 0);
lean_inc_ref(v_val_1750_);
lean_dec_ref(v_t_1748_);
v___x_1751_ = lean_apply_1(v_k_1749_, v_val_1750_);
return v___x_1751_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim(lean_object* v_motive_1752_, lean_object* v_ctorIdx_1753_, lean_object* v_t_1754_, lean_object* v_h_1755_, lean_object* v_k_1756_){
_start:
{
lean_object* v___x_1757_; 
v___x_1757_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1754_, v_k_1756_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___boxed(lean_object* v_motive_1758_, lean_object* v_ctorIdx_1759_, lean_object* v_t_1760_, lean_object* v_h_1761_, lean_object* v_k_1762_){
_start:
{
lean_object* v_res_1763_; 
v_res_1763_ = l_Lean_ConstantInfo_ctorElim(v_motive_1758_, v_ctorIdx_1759_, v_t_1760_, v_h_1761_, v_k_1762_);
lean_dec(v_ctorIdx_1759_);
return v_res_1763_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim___redArg(lean_object* v_t_1764_, lean_object* v_axiomInfo_1765_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1764_, v_axiomInfo_1765_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim(lean_object* v_motive_1767_, lean_object* v_t_1768_, lean_object* v_h_1769_, lean_object* v_axiomInfo_1770_){
_start:
{
lean_object* v___x_1771_; 
v___x_1771_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1768_, v_axiomInfo_1770_);
return v___x_1771_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim___redArg(lean_object* v_t_1772_, lean_object* v_defnInfo_1773_){
_start:
{
lean_object* v___x_1774_; 
v___x_1774_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1772_, v_defnInfo_1773_);
return v___x_1774_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim(lean_object* v_motive_1775_, lean_object* v_t_1776_, lean_object* v_h_1777_, lean_object* v_defnInfo_1778_){
_start:
{
lean_object* v___x_1779_; 
v___x_1779_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1776_, v_defnInfo_1778_);
return v___x_1779_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim___redArg(lean_object* v_t_1780_, lean_object* v_thmInfo_1781_){
_start:
{
lean_object* v___x_1782_; 
v___x_1782_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1780_, v_thmInfo_1781_);
return v___x_1782_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim(lean_object* v_motive_1783_, lean_object* v_t_1784_, lean_object* v_h_1785_, lean_object* v_thmInfo_1786_){
_start:
{
lean_object* v___x_1787_; 
v___x_1787_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1784_, v_thmInfo_1786_);
return v___x_1787_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim___redArg(lean_object* v_t_1788_, lean_object* v_opaqueInfo_1789_){
_start:
{
lean_object* v___x_1790_; 
v___x_1790_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1788_, v_opaqueInfo_1789_);
return v___x_1790_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim(lean_object* v_motive_1791_, lean_object* v_t_1792_, lean_object* v_h_1793_, lean_object* v_opaqueInfo_1794_){
_start:
{
lean_object* v___x_1795_; 
v___x_1795_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1792_, v_opaqueInfo_1794_);
return v___x_1795_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim___redArg(lean_object* v_t_1796_, lean_object* v_inductInfo_1797_){
_start:
{
lean_object* v___x_1798_; 
v___x_1798_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1796_, v_inductInfo_1797_);
return v___x_1798_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim(lean_object* v_motive_1799_, lean_object* v_t_1800_, lean_object* v_h_1801_, lean_object* v_inductInfo_1802_){
_start:
{
lean_object* v___x_1803_; 
v___x_1803_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1800_, v_inductInfo_1802_);
return v___x_1803_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim___redArg(lean_object* v_t_1804_, lean_object* v_ctorInfo_1805_){
_start:
{
lean_object* v___x_1806_; 
v___x_1806_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1804_, v_ctorInfo_1805_);
return v___x_1806_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim(lean_object* v_motive_1807_, lean_object* v_t_1808_, lean_object* v_h_1809_, lean_object* v_ctorInfo_1810_){
_start:
{
lean_object* v___x_1811_; 
v___x_1811_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1808_, v_ctorInfo_1810_);
return v___x_1811_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim___redArg(lean_object* v_t_1812_, lean_object* v_recInfo_1813_){
_start:
{
lean_object* v___x_1814_; 
v___x_1814_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1812_, v_recInfo_1813_);
return v___x_1814_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim(lean_object* v_motive_1815_, lean_object* v_t_1816_, lean_object* v_h_1817_, lean_object* v_recInfo_1818_){
_start:
{
lean_object* v___x_1819_; 
v___x_1819_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1816_, v_recInfo_1818_);
return v___x_1819_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default___closed__0(void){
_start:
{
lean_object* v___x_1820_; lean_object* v___x_1821_; 
v___x_1820_ = l_Lean_instInhabitedAxiomVal_default;
v___x_1821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1820_);
return v___x_1821_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default(void){
_start:
{
lean_object* v___x_1822_; 
v___x_1822_ = lean_obj_once(&l_Lean_instInhabitedConstantInfo_default___closed__0, &l_Lean_instInhabitedConstantInfo_default___closed__0_once, _init_l_Lean_instInhabitedConstantInfo_default___closed__0);
return v___x_1822_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo(void){
_start:
{
lean_object* v___x_1823_; 
v___x_1823_ = l_Lean_instInhabitedConstantInfo_default;
return v___x_1823_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstantInfo_beq(lean_object* v_x_1824_, lean_object* v_x_1825_){
_start:
{
switch(lean_obj_tag(v_x_1824_))
{
case 0:
{
if (lean_obj_tag(v_x_1825_) == 0)
{
lean_object* v_val_1826_; lean_object* v_val_1827_; uint8_t v___x_1828_; 
v_val_1826_ = lean_ctor_get(v_x_1824_, 0);
v_val_1827_ = lean_ctor_get(v_x_1825_, 0);
v___x_1828_ = l_Lean_instBEqAxiomVal_beq(v_val_1826_, v_val_1827_);
return v___x_1828_;
}
else
{
uint8_t v___x_1829_; 
v___x_1829_ = 0;
return v___x_1829_;
}
}
case 1:
{
if (lean_obj_tag(v_x_1825_) == 1)
{
lean_object* v_val_1830_; lean_object* v_val_1831_; uint8_t v___x_1832_; 
v_val_1830_ = lean_ctor_get(v_x_1824_, 0);
v_val_1831_ = lean_ctor_get(v_x_1825_, 0);
v___x_1832_ = l_Lean_instBEqDefinitionVal_beq(v_val_1830_, v_val_1831_);
return v___x_1832_;
}
else
{
uint8_t v___x_1833_; 
v___x_1833_ = 0;
return v___x_1833_;
}
}
case 2:
{
if (lean_obj_tag(v_x_1825_) == 2)
{
lean_object* v_val_1834_; lean_object* v_val_1835_; uint8_t v___x_1836_; 
v_val_1834_ = lean_ctor_get(v_x_1824_, 0);
v_val_1835_ = lean_ctor_get(v_x_1825_, 0);
v___x_1836_ = l_Lean_instBEqTheoremVal_beq(v_val_1834_, v_val_1835_);
return v___x_1836_;
}
else
{
uint8_t v___x_1837_; 
v___x_1837_ = 0;
return v___x_1837_;
}
}
case 3:
{
if (lean_obj_tag(v_x_1825_) == 3)
{
lean_object* v_val_1838_; lean_object* v_val_1839_; uint8_t v___x_1840_; 
v_val_1838_ = lean_ctor_get(v_x_1824_, 0);
v_val_1839_ = lean_ctor_get(v_x_1825_, 0);
v___x_1840_ = l_Lean_instBEqOpaqueVal_beq(v_val_1838_, v_val_1839_);
return v___x_1840_;
}
else
{
uint8_t v___x_1841_; 
v___x_1841_ = 0;
return v___x_1841_;
}
}
case 4:
{
if (lean_obj_tag(v_x_1825_) == 4)
{
lean_object* v_val_1842_; lean_object* v_val_1843_; uint8_t v___x_1844_; 
v_val_1842_ = lean_ctor_get(v_x_1824_, 0);
v_val_1843_ = lean_ctor_get(v_x_1825_, 0);
v___x_1844_ = l_Lean_instBEqInductiveVal_beq(v_val_1842_, v_val_1843_);
return v___x_1844_;
}
else
{
uint8_t v___x_1845_; 
v___x_1845_ = 0;
return v___x_1845_;
}
}
case 5:
{
if (lean_obj_tag(v_x_1825_) == 5)
{
lean_object* v_val_1846_; lean_object* v_val_1847_; uint8_t v___x_1848_; 
v_val_1846_ = lean_ctor_get(v_x_1824_, 0);
v_val_1847_ = lean_ctor_get(v_x_1825_, 0);
v___x_1848_ = l_Lean_instBEqConstructorVal_beq(v_val_1846_, v_val_1847_);
return v___x_1848_;
}
else
{
uint8_t v___x_1849_; 
v___x_1849_ = 0;
return v___x_1849_;
}
}
default: 
{
if (lean_obj_tag(v_x_1825_) == 6)
{
lean_object* v_val_1850_; lean_object* v_val_1851_; uint8_t v___x_1852_; 
v_val_1850_ = lean_ctor_get(v_x_1824_, 0);
v_val_1851_ = lean_ctor_get(v_x_1825_, 0);
v___x_1852_ = l_Lean_instBEqRecursorVal_beq(v_val_1850_, v_val_1851_);
return v___x_1852_;
}
else
{
uint8_t v___x_1853_; 
v___x_1853_ = 0;
return v___x_1853_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstantInfo_beq___boxed(lean_object* v_x_1854_, lean_object* v_x_1855_){
_start:
{
uint8_t v_res_1856_; lean_object* v_r_1857_; 
v_res_1856_ = l_Lean_instBEqConstantInfo_beq(v_x_1854_, v_x_1855_);
lean_dec_ref(v_x_1855_);
lean_dec_ref(v_x_1854_);
v_r_1857_ = lean_box(v_res_1856_);
return v_r_1857_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal(lean_object* v_x_1860_){
_start:
{
lean_object* v_val_1861_; lean_object* v_toConstantVal_1862_; 
v_val_1861_ = lean_ctor_get(v_x_1860_, 0);
v_toConstantVal_1862_ = lean_ctor_get(v_val_1861_, 0);
lean_inc_ref(v_toConstantVal_1862_);
return v_toConstantVal_1862_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal___boxed(lean_object* v_x_1863_){
_start:
{
lean_object* v_res_1864_; 
v_res_1864_ = l_Lean_ConstantInfo_toConstantVal(v_x_1863_);
lean_dec_ref(v_x_1863_);
return v_res_1864_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object* v_x_1865_){
_start:
{
switch(lean_obj_tag(v_x_1865_))
{
case 0:
{
lean_object* v_val_1866_; uint8_t v_isUnsafe_1867_; 
v_val_1866_ = lean_ctor_get(v_x_1865_, 0);
v_isUnsafe_1867_ = lean_ctor_get_uint8(v_val_1866_, sizeof(void*)*1);
return v_isUnsafe_1867_;
}
case 1:
{
lean_object* v_val_1868_; uint8_t v_safety_1869_; uint8_t v___x_1870_; uint8_t v___x_1871_; 
v_val_1868_ = lean_ctor_get(v_x_1865_, 0);
v_safety_1869_ = lean_ctor_get_uint8(v_val_1868_, sizeof(void*)*4);
v___x_1870_ = 0;
v___x_1871_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_1869_, v___x_1870_);
return v___x_1871_;
}
case 2:
{
uint8_t v___x_1872_; 
v___x_1872_ = 0;
return v___x_1872_;
}
case 3:
{
lean_object* v_val_1873_; uint8_t v_isUnsafe_1874_; 
v_val_1873_ = lean_ctor_get(v_x_1865_, 0);
v_isUnsafe_1874_ = lean_ctor_get_uint8(v_val_1873_, sizeof(void*)*3);
return v_isUnsafe_1874_;
}
case 4:
{
lean_object* v_val_1875_; uint8_t v_isUnsafe_1876_; 
v_val_1875_ = lean_ctor_get(v_x_1865_, 0);
v_isUnsafe_1876_ = lean_ctor_get_uint8(v_val_1875_, sizeof(void*)*6 + 1);
return v_isUnsafe_1876_;
}
case 5:
{
lean_object* v_val_1877_; uint8_t v_isUnsafe_1878_; 
v_val_1877_ = lean_ctor_get(v_x_1865_, 0);
v_isUnsafe_1878_ = lean_ctor_get_uint8(v_val_1877_, sizeof(void*)*5);
return v_isUnsafe_1878_;
}
default: 
{
lean_object* v_val_1879_; uint8_t v_isUnsafe_1880_; 
v_val_1879_ = lean_ctor_get(v_x_1865_, 0);
v_isUnsafe_1880_ = lean_ctor_get_uint8(v_val_1879_, sizeof(void*)*7 + 1);
return v_isUnsafe_1880_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isUnsafe___boxed(lean_object* v_x_1881_){
_start:
{
uint8_t v_res_1882_; lean_object* v_r_1883_; 
v_res_1882_ = l_Lean_ConstantInfo_isUnsafe(v_x_1881_);
lean_dec_ref(v_x_1881_);
v_r_1883_ = lean_box(v_res_1882_);
return v_r_1883_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isPartial(lean_object* v_x_1884_){
_start:
{
if (lean_obj_tag(v_x_1884_) == 1)
{
lean_object* v_val_1885_; uint8_t v_safety_1886_; uint8_t v___x_1887_; uint8_t v___x_1888_; 
v_val_1885_ = lean_ctor_get(v_x_1884_, 0);
v_safety_1886_ = lean_ctor_get_uint8(v_val_1885_, sizeof(void*)*4);
v___x_1887_ = 2;
v___x_1888_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_1886_, v___x_1887_);
return v___x_1888_;
}
else
{
uint8_t v___x_1889_; 
v___x_1889_ = 0;
return v___x_1889_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isPartial___boxed(lean_object* v_x_1890_){
_start:
{
uint8_t v_res_1891_; lean_object* v_r_1892_; 
v_res_1891_ = l_Lean_ConstantInfo_isPartial(v_x_1890_);
lean_dec_ref(v_x_1890_);
v_r_1892_ = lean_box(v_res_1891_);
return v_r_1892_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name(lean_object* v_d_1893_){
_start:
{
lean_object* v___x_1894_; lean_object* v_name_1895_; 
v___x_1894_ = l_Lean_ConstantInfo_toConstantVal(v_d_1893_);
v_name_1895_ = lean_ctor_get(v___x_1894_, 0);
lean_inc(v_name_1895_);
lean_dec_ref(v___x_1894_);
return v_name_1895_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name___boxed(lean_object* v_d_1896_){
_start:
{
lean_object* v_res_1897_; 
v_res_1897_ = l_Lean_ConstantInfo_name(v_d_1896_);
lean_dec_ref(v_d_1896_);
return v_res_1897_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams(lean_object* v_d_1898_){
_start:
{
lean_object* v___x_1899_; lean_object* v_levelParams_1900_; 
v___x_1899_ = l_Lean_ConstantInfo_toConstantVal(v_d_1898_);
v_levelParams_1900_ = lean_ctor_get(v___x_1899_, 1);
lean_inc(v_levelParams_1900_);
lean_dec_ref(v___x_1899_);
return v_levelParams_1900_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams___boxed(lean_object* v_d_1901_){
_start:
{
lean_object* v_res_1902_; 
v_res_1902_ = l_Lean_ConstantInfo_levelParams(v_d_1901_);
lean_dec_ref(v_d_1901_);
return v_res_1902_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams(lean_object* v_d_1903_){
_start:
{
lean_object* v___x_1904_; lean_object* v___x_1905_; 
v___x_1904_ = l_Lean_ConstantInfo_levelParams(v_d_1903_);
v___x_1905_ = l_List_lengthTR___redArg(v___x_1904_);
lean_dec(v___x_1904_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams___boxed(lean_object* v_d_1906_){
_start:
{
lean_object* v_res_1907_; 
v_res_1907_ = l_Lean_ConstantInfo_numLevelParams(v_d_1906_);
lean_dec_ref(v_d_1906_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type(lean_object* v_d_1908_){
_start:
{
lean_object* v___x_1909_; lean_object* v_type_1910_; 
v___x_1909_ = l_Lean_ConstantInfo_toConstantVal(v_d_1908_);
v_type_1910_ = lean_ctor_get(v___x_1909_, 2);
lean_inc_ref(v_type_1910_);
lean_dec_ref(v___x_1909_);
return v_type_1910_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type___boxed(lean_object* v_d_1911_){
_start:
{
lean_object* v_res_1912_; 
v_res_1912_ = l_Lean_ConstantInfo_type(v_d_1911_);
lean_dec_ref(v_d_1911_);
return v_res_1912_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f(lean_object* v_info_1913_, uint8_t v_allowOpaque_1914_){
_start:
{
switch(lean_obj_tag(v_info_1913_))
{
case 1:
{
lean_object* v_val_1915_; lean_object* v___x_1917_; uint8_t v_isShared_1918_; uint8_t v_isSharedCheck_1923_; 
v_val_1915_ = lean_ctor_get(v_info_1913_, 0);
v_isSharedCheck_1923_ = !lean_is_exclusive(v_info_1913_);
if (v_isSharedCheck_1923_ == 0)
{
v___x_1917_ = v_info_1913_;
v_isShared_1918_ = v_isSharedCheck_1923_;
goto v_resetjp_1916_;
}
else
{
lean_inc(v_val_1915_);
lean_dec(v_info_1913_);
v___x_1917_ = lean_box(0);
v_isShared_1918_ = v_isSharedCheck_1923_;
goto v_resetjp_1916_;
}
v_resetjp_1916_:
{
lean_object* v_value_1919_; lean_object* v___x_1921_; 
v_value_1919_ = lean_ctor_get(v_val_1915_, 1);
lean_inc_ref(v_value_1919_);
lean_dec_ref(v_val_1915_);
if (v_isShared_1918_ == 0)
{
lean_ctor_set(v___x_1917_, 0, v_value_1919_);
v___x_1921_ = v___x_1917_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1922_; 
v_reuseFailAlloc_1922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1922_, 0, v_value_1919_);
v___x_1921_ = v_reuseFailAlloc_1922_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
return v___x_1921_;
}
}
}
case 2:
{
lean_object* v_val_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1933_; 
v_val_1924_ = lean_ctor_get(v_info_1913_, 0);
v_isSharedCheck_1933_ = !lean_is_exclusive(v_info_1913_);
if (v_isSharedCheck_1933_ == 0)
{
v___x_1926_ = v_info_1913_;
v_isShared_1927_ = v_isSharedCheck_1933_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_val_1924_);
lean_dec(v_info_1913_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1933_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
if (v_allowOpaque_1914_ == 0)
{
lean_object* v___x_1928_; 
lean_del_object(v___x_1926_);
lean_dec_ref(v_val_1924_);
v___x_1928_ = lean_box(0);
return v___x_1928_;
}
else
{
lean_object* v_value_1929_; lean_object* v___x_1931_; 
v_value_1929_ = lean_ctor_get(v_val_1924_, 1);
lean_inc_ref(v_value_1929_);
lean_dec_ref(v_val_1924_);
if (v_isShared_1927_ == 0)
{
lean_ctor_set_tag(v___x_1926_, 1);
lean_ctor_set(v___x_1926_, 0, v_value_1929_);
v___x_1931_ = v___x_1926_;
goto v_reusejp_1930_;
}
else
{
lean_object* v_reuseFailAlloc_1932_; 
v_reuseFailAlloc_1932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1932_, 0, v_value_1929_);
v___x_1931_ = v_reuseFailAlloc_1932_;
goto v_reusejp_1930_;
}
v_reusejp_1930_:
{
return v___x_1931_;
}
}
}
}
case 3:
{
lean_object* v_val_1934_; lean_object* v___x_1936_; uint8_t v_isShared_1937_; uint8_t v_isSharedCheck_1943_; 
v_val_1934_ = lean_ctor_get(v_info_1913_, 0);
v_isSharedCheck_1943_ = !lean_is_exclusive(v_info_1913_);
if (v_isSharedCheck_1943_ == 0)
{
v___x_1936_ = v_info_1913_;
v_isShared_1937_ = v_isSharedCheck_1943_;
goto v_resetjp_1935_;
}
else
{
lean_inc(v_val_1934_);
lean_dec(v_info_1913_);
v___x_1936_ = lean_box(0);
v_isShared_1937_ = v_isSharedCheck_1943_;
goto v_resetjp_1935_;
}
v_resetjp_1935_:
{
if (v_allowOpaque_1914_ == 0)
{
lean_object* v___x_1938_; 
lean_del_object(v___x_1936_);
lean_dec_ref(v_val_1934_);
v___x_1938_ = lean_box(0);
return v___x_1938_;
}
else
{
lean_object* v_value_1939_; lean_object* v___x_1941_; 
v_value_1939_ = lean_ctor_get(v_val_1934_, 1);
lean_inc_ref(v_value_1939_);
lean_dec_ref(v_val_1934_);
if (v_isShared_1937_ == 0)
{
lean_ctor_set_tag(v___x_1936_, 1);
lean_ctor_set(v___x_1936_, 0, v_value_1939_);
v___x_1941_ = v___x_1936_;
goto v_reusejp_1940_;
}
else
{
lean_object* v_reuseFailAlloc_1942_; 
v_reuseFailAlloc_1942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1942_, 0, v_value_1939_);
v___x_1941_ = v_reuseFailAlloc_1942_;
goto v_reusejp_1940_;
}
v_reusejp_1940_:
{
return v___x_1941_;
}
}
}
}
default: 
{
lean_object* v___x_1944_; 
lean_dec_ref(v_info_1913_);
v___x_1944_ = lean_box(0);
return v___x_1944_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f___boxed(lean_object* v_info_1945_, lean_object* v_allowOpaque_1946_){
_start:
{
uint8_t v_allowOpaque_boxed_1947_; lean_object* v_res_1948_; 
v_allowOpaque_boxed_1947_ = lean_unbox(v_allowOpaque_1946_);
v_res_1948_ = l_Lean_ConstantInfo_value_x3f(v_info_1945_, v_allowOpaque_boxed_1947_);
return v_res_1948_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_hasValue(lean_object* v_info_1949_, uint8_t v_allowOpaque_1950_){
_start:
{
switch(lean_obj_tag(v_info_1949_))
{
case 1:
{
uint8_t v___x_1951_; 
v___x_1951_ = 1;
return v___x_1951_;
}
case 2:
{
return v_allowOpaque_1950_;
}
case 3:
{
return v_allowOpaque_1950_;
}
default: 
{
uint8_t v___x_1952_; 
v___x_1952_ = 0;
return v___x_1952_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hasValue___boxed(lean_object* v_info_1953_, lean_object* v_allowOpaque_1954_){
_start:
{
uint8_t v_allowOpaque_boxed_1955_; uint8_t v_res_1956_; lean_object* v_r_1957_; 
v_allowOpaque_boxed_1955_ = lean_unbox(v_allowOpaque_1954_);
v_res_1956_ = l_Lean_ConstantInfo_hasValue(v_info_1953_, v_allowOpaque_boxed_1955_);
lean_dec_ref(v_info_1953_);
v_r_1957_ = lean_box(v_res_1956_);
return v_r_1957_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(lean_object* v_msg_1958_){
_start:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1959_ = l_Lean_instInhabitedExpr;
v___x_1960_ = lean_panic_fn_borrowed(v___x_1959_, v_msg_1958_);
return v___x_1960_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__2(void){
_start:
{
lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; 
v___x_1963_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_1964_ = lean_unsigned_to_nat(62u);
v___x_1965_ = lean_unsigned_to_nat(589u);
v___x_1966_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_1967_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1968_ = l_mkPanicMessageWithDecl(v___x_1967_, v___x_1966_, v___x_1965_, v___x_1964_, v___x_1963_);
return v___x_1968_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__3(void){
_start:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; 
v___x_1969_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_1970_ = lean_unsigned_to_nat(62u);
v___x_1971_ = lean_unsigned_to_nat(590u);
v___x_1972_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_1973_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1974_ = l_mkPanicMessageWithDecl(v___x_1973_, v___x_1972_, v___x_1971_, v___x_1970_, v___x_1969_);
return v___x_1974_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21(lean_object* v_info_1977_, uint8_t v_allowOpaque_1978_){
_start:
{
switch(lean_obj_tag(v_info_1977_))
{
case 1:
{
lean_object* v_val_1979_; lean_object* v_value_1980_; 
v_val_1979_ = lean_ctor_get(v_info_1977_, 0);
v_value_1980_ = lean_ctor_get(v_val_1979_, 1);
lean_inc_ref(v_value_1980_);
return v_value_1980_;
}
case 2:
{
if (v_allowOpaque_1978_ == 0)
{
lean_object* v___x_1981_; lean_object* v___x_1982_; 
v___x_1981_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__2, &l_Lean_ConstantInfo_value_x21___closed__2_once, _init_l_Lean_ConstantInfo_value_x21___closed__2);
v___x_1982_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_1981_);
return v___x_1982_;
}
else
{
lean_object* v_val_1983_; lean_object* v_value_1984_; 
v_val_1983_ = lean_ctor_get(v_info_1977_, 0);
v_value_1984_ = lean_ctor_get(v_val_1983_, 1);
lean_inc_ref(v_value_1984_);
return v_value_1984_;
}
}
case 3:
{
if (v_allowOpaque_1978_ == 0)
{
lean_object* v___x_1985_; lean_object* v___x_1986_; 
v___x_1985_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__3, &l_Lean_ConstantInfo_value_x21___closed__3_once, _init_l_Lean_ConstantInfo_value_x21___closed__3);
v___x_1986_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_1985_);
return v___x_1986_;
}
else
{
lean_object* v_val_1987_; lean_object* v_value_1988_; 
v_val_1987_ = lean_ctor_get(v_info_1977_, 0);
v_value_1988_ = lean_ctor_get(v_val_1987_, 1);
lean_inc_ref(v_value_1988_);
return v_value_1988_;
}
}
default: 
{
lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; uint8_t v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; 
v___x_1989_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1990_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_1991_ = lean_unsigned_to_nat(591u);
v___x_1992_ = lean_unsigned_to_nat(31u);
v___x_1993_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__4));
v___x_1994_ = l_Lean_ConstantInfo_name(v_info_1977_);
v___x_1995_ = 1;
v___x_1996_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1994_, v___x_1995_);
v___x_1997_ = lean_string_append(v___x_1993_, v___x_1996_);
lean_dec_ref(v___x_1996_);
v___x_1998_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__5));
v___x_1999_ = lean_string_append(v___x_1997_, v___x_1998_);
v___x_2000_ = l_mkPanicMessageWithDecl(v___x_1989_, v___x_1990_, v___x_1991_, v___x_1992_, v___x_1999_);
lean_dec_ref(v___x_1999_);
v___x_2001_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2000_);
return v___x_2001_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21___boxed(lean_object* v_info_2002_, lean_object* v_allowOpaque_2003_){
_start:
{
uint8_t v_allowOpaque_boxed_2004_; lean_object* v_res_2005_; 
v_allowOpaque_boxed_2004_ = lean_unbox(v_allowOpaque_2003_);
v_res_2005_ = l_Lean_ConstantInfo_value_x21(v_info_2002_, v_allowOpaque_boxed_2004_);
lean_dec_ref(v_info_2002_);
return v_res_2005_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints(lean_object* v_x_2006_){
_start:
{
if (lean_obj_tag(v_x_2006_) == 1)
{
lean_object* v_val_2007_; lean_object* v_hints_2008_; 
v_val_2007_ = lean_ctor_get(v_x_2006_, 0);
v_hints_2008_ = lean_ctor_get(v_val_2007_, 2);
lean_inc(v_hints_2008_);
return v_hints_2008_;
}
else
{
lean_object* v___x_2009_; 
v___x_2009_ = lean_box(0);
return v___x_2009_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints___boxed(lean_object* v_x_2010_){
_start:
{
lean_object* v_res_2011_; 
v_res_2011_ = l_Lean_ConstantInfo_hints(v_x_2010_);
lean_dec_ref(v_x_2010_);
return v_res_2011_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isCtor(lean_object* v_x_2012_){
_start:
{
if (lean_obj_tag(v_x_2012_) == 5)
{
uint8_t v___x_2013_; 
v___x_2013_ = 1;
return v___x_2013_;
}
else
{
uint8_t v___x_2014_; 
v___x_2014_ = 0;
return v___x_2014_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isCtor___boxed(lean_object* v_x_2015_){
_start:
{
uint8_t v_res_2016_; lean_object* v_r_2017_; 
v_res_2016_ = l_Lean_ConstantInfo_isCtor(v_x_2015_);
lean_dec_ref(v_x_2015_);
v_r_2017_ = lean_box(v_res_2016_);
return v_r_2017_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isAxiom(lean_object* v_x_2018_){
_start:
{
if (lean_obj_tag(v_x_2018_) == 0)
{
uint8_t v___x_2019_; 
v___x_2019_ = 1;
return v___x_2019_;
}
else
{
uint8_t v___x_2020_; 
v___x_2020_ = 0;
return v___x_2020_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isAxiom___boxed(lean_object* v_x_2021_){
_start:
{
uint8_t v_res_2022_; lean_object* v_r_2023_; 
v_res_2022_ = l_Lean_ConstantInfo_isAxiom(v_x_2021_);
lean_dec_ref(v_x_2021_);
v_r_2023_ = lean_box(v_res_2022_);
return v_r_2023_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isInductive(lean_object* v_x_2024_){
_start:
{
if (lean_obj_tag(v_x_2024_) == 4)
{
uint8_t v___x_2025_; 
v___x_2025_ = 1;
return v___x_2025_;
}
else
{
uint8_t v___x_2026_; 
v___x_2026_ = 0;
return v___x_2026_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isInductive___boxed(lean_object* v_x_2027_){
_start:
{
uint8_t v_res_2028_; lean_object* v_r_2029_; 
v_res_2028_ = l_Lean_ConstantInfo_isInductive(v_x_2027_);
lean_dec_ref(v_x_2027_);
v_r_2029_ = lean_box(v_res_2028_);
return v_r_2029_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isDefinition(lean_object* v_x_2030_){
_start:
{
if (lean_obj_tag(v_x_2030_) == 1)
{
uint8_t v___x_2031_; 
v___x_2031_ = 1;
return v___x_2031_;
}
else
{
uint8_t v___x_2032_; 
v___x_2032_ = 0;
return v___x_2032_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isDefinition___boxed(lean_object* v_x_2033_){
_start:
{
uint8_t v_res_2034_; lean_object* v_r_2035_; 
v_res_2034_ = l_Lean_ConstantInfo_isDefinition(v_x_2033_);
lean_dec_ref(v_x_2033_);
v_r_2035_ = lean_box(v_res_2034_);
return v_r_2035_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isTheorem(lean_object* v_x_2036_){
_start:
{
if (lean_obj_tag(v_x_2036_) == 2)
{
uint8_t v___x_2037_; 
v___x_2037_ = 1;
return v___x_2037_;
}
else
{
uint8_t v___x_2038_; 
v___x_2038_ = 0;
return v___x_2038_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isTheorem___boxed(lean_object* v_x_2039_){
_start:
{
uint8_t v_res_2040_; lean_object* v_r_2041_; 
v_res_2040_ = l_Lean_ConstantInfo_isTheorem(v_x_2039_);
lean_dec_ref(v_x_2039_);
v_r_2041_ = lean_box(v_res_2040_);
return v_r_2041_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(lean_object* v_msg_2042_){
_start:
{
lean_object* v___x_2043_; lean_object* v___x_2044_; 
v___x_2043_ = l_Lean_instInhabitedInductiveVal_default;
v___x_2044_ = lean_panic_fn_borrowed(v___x_2043_, v_msg_2042_);
return v___x_2044_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2(void){
_start:
{
lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; 
v___x_2047_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__1));
v___x_2048_ = lean_unsigned_to_nat(9u);
v___x_2049_ = lean_unsigned_to_nat(619u);
v___x_2050_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__0));
v___x_2051_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2052_ = l_mkPanicMessageWithDecl(v___x_2051_, v___x_2050_, v___x_2049_, v___x_2048_, v___x_2047_);
return v___x_2052_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object* v_x_2053_){
_start:
{
if (lean_obj_tag(v_x_2053_) == 4)
{
lean_object* v_val_2054_; 
v_val_2054_ = lean_ctor_get(v_x_2053_, 0);
lean_inc_ref(v_val_2054_);
return v_val_2054_;
}
else
{
lean_object* v___x_2055_; lean_object* v___x_2056_; 
v___x_2055_ = lean_obj_once(&l_Lean_ConstantInfo_inductiveVal_x21___closed__2, &l_Lean_ConstantInfo_inductiveVal_x21___closed__2_once, _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2);
v___x_2056_ = l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(v___x_2055_);
return v___x_2056_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21___boxed(lean_object* v_x_2057_){
_start:
{
lean_object* v_res_2058_; 
v_res_2058_ = l_Lean_ConstantInfo_inductiveVal_x21(v_x_2057_);
lean_dec_ref(v_x_2057_);
return v_res_2058_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all(lean_object* v_x_2059_){
_start:
{
switch(lean_obj_tag(v_x_2059_))
{
case 4:
{
lean_object* v_val_2060_; lean_object* v_all_2061_; 
v_val_2060_ = lean_ctor_get(v_x_2059_, 0);
v_all_2061_ = lean_ctor_get(v_val_2060_, 3);
lean_inc(v_all_2061_);
return v_all_2061_;
}
case 1:
{
lean_object* v_val_2062_; lean_object* v_all_2063_; 
v_val_2062_ = lean_ctor_get(v_x_2059_, 0);
v_all_2063_ = lean_ctor_get(v_val_2062_, 3);
lean_inc(v_all_2063_);
return v_all_2063_;
}
case 2:
{
lean_object* v_val_2064_; lean_object* v_all_2065_; 
v_val_2064_ = lean_ctor_get(v_x_2059_, 0);
v_all_2065_ = lean_ctor_get(v_val_2064_, 2);
lean_inc(v_all_2065_);
return v_all_2065_;
}
case 3:
{
lean_object* v_val_2066_; lean_object* v_all_2067_; 
v_val_2066_ = lean_ctor_get(v_x_2059_, 0);
v_all_2067_ = lean_ctor_get(v_val_2066_, 2);
lean_inc(v_all_2067_);
return v_all_2067_;
}
default: 
{
lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; 
v___x_2068_ = l_Lean_ConstantInfo_name(v_x_2059_);
v___x_2069_ = lean_box(0);
v___x_2070_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2070_, 0, v___x_2068_);
lean_ctor_set(v___x_2070_, 1, v___x_2069_);
return v___x_2070_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all___boxed(lean_object* v_x_2071_){
_start:
{
lean_object* v_res_2072_; 
v_res_2072_ = l_Lean_ConstantInfo_all(v_x_2071_);
lean_dec_ref(v_x_2071_);
return v_res_2072_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecName(lean_object* v_declName_2073_){
_start:
{
lean_object* v___x_2074_; lean_object* v___x_2075_; 
v___x_2074_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0));
v___x_2075_ = l_Lean_Name_str___override(v_declName_2073_, v___x_2074_);
return v___x_2075_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal(lean_object* v_r_2076_){
_start:
{
lean_object* v_toConstantVal_2077_; lean_object* v_numIndices_2078_; lean_object* v_numMotives_2079_; lean_object* v_numMinors_2080_; lean_object* v_rules_2081_; lean_object* v___x_2082_; 
v_toConstantVal_2077_ = lean_ctor_get(v_r_2076_, 0);
v_numIndices_2078_ = lean_ctor_get(v_r_2076_, 3);
v_numMotives_2079_ = lean_ctor_get(v_r_2076_, 4);
v_numMinors_2080_ = lean_ctor_get(v_r_2076_, 5);
v_rules_2081_ = lean_ctor_get(v_r_2076_, 6);
lean_inc(v_rules_2081_);
lean_inc(v_numMinors_2080_);
lean_inc(v_numMotives_2079_);
lean_inc(v_numIndices_2078_);
lean_inc_ref(v_toConstantVal_2077_);
v___x_2082_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2082_, 0, v_toConstantVal_2077_);
lean_ctor_set(v___x_2082_, 1, v_numIndices_2078_);
lean_ctor_set(v___x_2082_, 2, v_numMotives_2079_);
lean_ctor_set(v___x_2082_, 3, v_numMinors_2080_);
lean_ctor_set(v___x_2082_, 4, v_rules_2081_);
return v___x_2082_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal___boxed(lean_object* v_r_2083_){
_start:
{
lean_object* v_res_2084_; 
v_res_2084_ = l_Lean_ModeledRecursor_ofRecursorVal(v_r_2083_);
lean_dec_ref(v_r_2083_);
return v_res_2084_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets(lean_object* v_x_2085_, lean_object* v_x_2086_){
_start:
{
if (lean_obj_tag(v_x_2085_) == 8)
{
lean_object* v_declName_2087_; lean_object* v_value_2088_; lean_object* v_body_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; 
v_declName_2087_ = lean_ctor_get(v_x_2085_, 0);
v_value_2088_ = lean_ctor_get(v_x_2085_, 2);
v_body_2089_ = lean_ctor_get(v_x_2085_, 3);
lean_inc_ref(v_value_2088_);
lean_inc(v_declName_2087_);
v___x_2090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2090_, 0, v_declName_2087_);
lean_ctor_set(v___x_2090_, 1, v_value_2088_);
v___x_2091_ = lean_array_push(v_x_2086_, v___x_2090_);
v_x_2085_ = v_body_2089_;
v_x_2086_ = v___x_2091_;
goto _start;
}
else
{
return v_x_2086_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets___boxed(lean_object* v_x_2093_, lean_object* v_x_2094_){
_start:
{
lean_object* v_res_2095_; 
v_res_2095_ = l___private_Lean_Declaration_0__Lean_modelLets(v_x_2093_, v_x_2094_);
lean_dec_ref(v_x_2093_);
return v_res_2095_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged_go(lean_object* v_binds_2096_, lean_object* v_tag_2097_, lean_object* v_a_2098_, lean_object* v_a_2099_, lean_object* v_a_2100_){
_start:
{
lean_object* v_zero_2101_; uint8_t v_isZero_2102_; 
v_zero_2101_ = lean_unsigned_to_nat(0u);
v_isZero_2102_ = lean_nat_dec_eq(v_a_2098_, v_zero_2101_);
if (v_isZero_2102_ == 1)
{
lean_object* v___x_2103_; 
lean_dec(v_a_2098_);
v___x_2103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2103_, 0, v_a_2100_);
lean_ctor_set(v___x_2103_, 1, v_a_2099_);
return v___x_2103_;
}
else
{
lean_object* v___x_2104_; uint8_t v___x_2105_; 
v___x_2104_ = lean_array_get_size(v_binds_2096_);
v___x_2105_ = lean_nat_dec_lt(v_a_2099_, v___x_2104_);
if (v___x_2105_ == 0)
{
lean_object* v___x_2106_; 
lean_dec(v_a_2098_);
v___x_2106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2106_, 0, v_a_2100_);
lean_ctor_set(v___x_2106_, 1, v_a_2099_);
return v___x_2106_;
}
else
{
lean_object* v___x_2107_; lean_object* v_fst_2108_; lean_object* v_snd_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2122_; 
v___x_2107_ = lean_array_fget(v_binds_2096_, v_a_2099_);
v_fst_2108_ = lean_ctor_get(v___x_2107_, 0);
v_snd_2109_ = lean_ctor_get(v___x_2107_, 1);
v_isSharedCheck_2122_ = !lean_is_exclusive(v___x_2107_);
if (v_isSharedCheck_2122_ == 0)
{
v___x_2111_ = v___x_2107_;
v_isShared_2112_ = v_isSharedCheck_2122_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_snd_2109_);
lean_inc(v_fst_2108_);
lean_dec(v___x_2107_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2122_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
uint8_t v___x_2113_; 
v___x_2113_ = lean_name_eq(v_fst_2108_, v_tag_2097_);
lean_dec(v_fst_2108_);
if (v___x_2113_ == 0)
{
lean_object* v___x_2115_; 
lean_dec(v_snd_2109_);
lean_dec(v_a_2098_);
if (v_isShared_2112_ == 0)
{
lean_ctor_set(v___x_2111_, 1, v_a_2099_);
lean_ctor_set(v___x_2111_, 0, v_a_2100_);
v___x_2115_ = v___x_2111_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2116_; 
v_reuseFailAlloc_2116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2116_, 0, v_a_2100_);
lean_ctor_set(v_reuseFailAlloc_2116_, 1, v_a_2099_);
v___x_2115_ = v_reuseFailAlloc_2116_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
return v___x_2115_;
}
}
else
{
lean_object* v_one_2117_; lean_object* v_n_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; 
lean_del_object(v___x_2111_);
v_one_2117_ = lean_unsigned_to_nat(1u);
v_n_2118_ = lean_nat_sub(v_a_2098_, v_one_2117_);
lean_dec(v_a_2098_);
v___x_2119_ = lean_nat_add(v_a_2099_, v_one_2117_);
lean_dec(v_a_2099_);
v___x_2120_ = lean_array_push(v_a_2100_, v_snd_2109_);
v_a_2098_ = v_n_2118_;
v_a_2099_ = v___x_2119_;
v_a_2100_ = v___x_2120_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged_go___boxed(lean_object* v_binds_2123_, lean_object* v_tag_2124_, lean_object* v_a_2125_, lean_object* v_a_2126_, lean_object* v_a_2127_){
_start:
{
lean_object* v_res_2128_; 
v_res_2128_ = l___private_Lean_Declaration_0__Lean_modelTagged_go(v_binds_2123_, v_tag_2124_, v_a_2125_, v_a_2126_, v_a_2127_);
lean_dec(v_tag_2124_);
lean_dec_ref(v_binds_2123_);
return v_res_2128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged(lean_object* v_binds_2131_, lean_object* v_tag_2132_, lean_object* v_i_2133_){
_start:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; 
v___x_2134_ = lean_array_get_size(v_binds_2131_);
v___x_2135_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_modelTagged___closed__0));
v___x_2136_ = l___private_Lean_Declaration_0__Lean_modelTagged_go(v_binds_2131_, v_tag_2132_, v___x_2134_, v_i_2133_, v___x_2135_);
return v___x_2136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___boxed(lean_object* v_binds_2137_, lean_object* v_tag_2138_, lean_object* v_i_2139_){
_start:
{
lean_object* v_res_2140_; 
v_res_2140_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2137_, v_tag_2138_, v_i_2139_);
lean_dec(v_tag_2138_);
lean_dec_ref(v_binds_2137_);
return v_res_2140_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(lean_object* v_find_x3f_2146_, lean_object* v_binds_2147_, lean_object* v_i_2148_, lean_object* v_a_2149_, lean_object* v_a_2150_, lean_object* v_a_2151_){
_start:
{
lean_object* v_zero_2152_; uint8_t v_isZero_2153_; 
v_zero_2152_ = lean_unsigned_to_nat(0u);
v_isZero_2153_ = lean_nat_dec_eq(v_a_2149_, v_zero_2152_);
if (v_isZero_2153_ == 1)
{
lean_object* v___x_2154_; lean_object* v___x_2155_; 
lean_dec(v_a_2149_);
lean_dec(v_i_2148_);
lean_dec_ref(v_find_x3f_2146_);
v___x_2154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2154_, 0, v_a_2150_);
lean_ctor_set(v___x_2154_, 1, v_a_2151_);
v___x_2155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2155_, 0, v___x_2154_);
return v___x_2155_;
}
else
{
lean_object* v___x_2156_; uint8_t v___x_2157_; 
v___x_2156_ = lean_array_get_size(v_binds_2147_);
v___x_2157_ = lean_nat_dec_lt(v_i_2148_, v___x_2156_);
if (v___x_2157_ == 0)
{
lean_object* v___x_2158_; lean_object* v___x_2159_; 
lean_dec(v_a_2149_);
lean_dec(v_i_2148_);
lean_dec_ref(v_find_x3f_2146_);
v___x_2158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2158_, 0, v_a_2150_);
lean_ctor_set(v___x_2158_, 1, v_a_2151_);
v___x_2159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2159_, 0, v___x_2158_);
return v___x_2159_;
}
else
{
lean_object* v___x_2160_; lean_object* v_fst_2161_; lean_object* v_snd_2162_; lean_object* v___x_2170_; 
v___x_2160_ = lean_array_fget_borrowed(v_binds_2147_, v_i_2148_);
v_fst_2161_ = lean_ctor_get(v___x_2160_, 0);
v_snd_2162_ = lean_ctor_get(v___x_2160_, 1);
lean_inc_ref(v_find_x3f_2146_);
lean_inc(v_fst_2161_);
v___x_2170_ = lean_apply_1(v_find_x3f_2146_, v_fst_2161_);
if (lean_obj_tag(v___x_2170_) == 1)
{
lean_object* v_val_2171_; 
v_val_2171_ = lean_ctor_get(v___x_2170_, 0);
lean_inc(v_val_2171_);
lean_dec_ref_known(v___x_2170_, 1);
if (lean_obj_tag(v_val_2171_) == 6)
{
lean_object* v_val_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v_fst_2177_; lean_object* v_snd_2178_; lean_object* v___x_2180_; uint8_t v_isShared_2181_; uint8_t v_isSharedCheck_2191_; 
v_val_2172_ = lean_ctor_get(v_val_2171_, 0);
lean_inc_ref(v_val_2172_);
lean_dec_ref_known(v_val_2171_, 1);
v___x_2173_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__3));
v___x_2174_ = lean_unsigned_to_nat(1u);
v___x_2175_ = lean_nat_add(v_i_2148_, v___x_2174_);
lean_dec(v_i_2148_);
v___x_2176_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2147_, v___x_2173_, v___x_2175_);
v_fst_2177_ = lean_ctor_get(v___x_2176_, 0);
v_snd_2178_ = lean_ctor_get(v___x_2176_, 1);
v_isSharedCheck_2191_ = !lean_is_exclusive(v___x_2176_);
if (v_isSharedCheck_2191_ == 0)
{
v___x_2180_ = v___x_2176_;
v_isShared_2181_ = v_isSharedCheck_2191_;
goto v_resetjp_2179_;
}
else
{
lean_inc(v_snd_2178_);
lean_inc(v_fst_2177_);
lean_dec(v___x_2176_);
v___x_2180_ = lean_box(0);
v_isShared_2181_ = v_isSharedCheck_2191_;
goto v_resetjp_2179_;
}
v_resetjp_2179_:
{
lean_object* v_n_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2187_; 
v_n_2182_ = lean_nat_sub(v_a_2149_, v___x_2174_);
lean_dec(v_a_2149_);
v___x_2183_ = l_Lean_ModeledRecursor_ofRecursorVal(v_val_2172_);
lean_dec_ref(v_val_2172_);
v___x_2184_ = lean_array_push(v_a_2150_, v___x_2183_);
v___x_2185_ = lean_array_to_list(v_fst_2177_);
lean_inc(v_snd_2162_);
if (v_isShared_2181_ == 0)
{
lean_ctor_set(v___x_2180_, 1, v___x_2185_);
lean_ctor_set(v___x_2180_, 0, v_snd_2162_);
v___x_2187_ = v___x_2180_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2190_; 
v_reuseFailAlloc_2190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2190_, 0, v_snd_2162_);
lean_ctor_set(v_reuseFailAlloc_2190_, 1, v___x_2185_);
v___x_2187_ = v_reuseFailAlloc_2190_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
lean_object* v___x_2188_; 
v___x_2188_ = lean_array_push(v_a_2151_, v___x_2187_);
v_i_2148_ = v_snd_2178_;
v_a_2149_ = v_n_2182_;
v_a_2150_ = v___x_2184_;
v_a_2151_ = v___x_2188_;
goto _start;
}
}
}
else
{
lean_dec(v_val_2171_);
lean_dec_ref(v_a_2151_);
lean_dec_ref(v_a_2150_);
lean_dec(v_a_2149_);
lean_dec(v_i_2148_);
lean_dec_ref(v_find_x3f_2146_);
goto v___jp_2163_;
}
}
else
{
lean_dec(v___x_2170_);
lean_dec_ref(v_a_2151_);
lean_dec_ref(v_a_2150_);
lean_dec(v_a_2149_);
lean_dec(v_i_2148_);
lean_dec_ref(v_find_x3f_2146_);
goto v___jp_2163_;
}
v___jp_2163_:
{
lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2164_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
lean_inc(v_fst_2161_);
v___x_2165_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2161_, v___x_2157_);
v___x_2166_ = lean_string_append(v___x_2164_, v___x_2165_);
lean_dec_ref(v___x_2165_);
v___x_2167_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1));
v___x_2168_ = lean_string_append(v___x_2166_, v___x_2167_);
v___x_2169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2169_, 0, v___x_2168_);
return v___x_2169_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___boxed(lean_object* v_find_x3f_2192_, lean_object* v_binds_2193_, lean_object* v_i_2194_, lean_object* v_a_2195_, lean_object* v_a_2196_, lean_object* v_a_2197_){
_start:
{
lean_object* v_res_2198_; 
v_res_2198_ = l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(v_find_x3f_2192_, v_binds_2193_, v_i_2194_, v_a_2195_, v_a_2196_, v_a_2197_);
lean_dec_ref(v_binds_2193_);
return v_res_2198_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(lean_object* v_x_2199_, lean_object* v_x_2200_){
_start:
{
if (lean_obj_tag(v_x_2199_) == 0)
{
if (lean_obj_tag(v_x_2200_) == 0)
{
uint8_t v___x_2201_; 
v___x_2201_ = 1;
return v___x_2201_;
}
else
{
uint8_t v___x_2202_; 
v___x_2202_ = 0;
return v___x_2202_;
}
}
else
{
if (lean_obj_tag(v_x_2200_) == 0)
{
uint8_t v___x_2203_; 
v___x_2203_ = 0;
return v___x_2203_;
}
else
{
lean_object* v_val_2204_; lean_object* v_val_2205_; uint8_t v___x_2206_; 
v_val_2204_ = lean_ctor_get(v_x_2199_, 0);
v_val_2205_ = lean_ctor_get(v_x_2200_, 0);
v___x_2206_ = lean_name_eq(v_val_2204_, v_val_2205_);
return v___x_2206_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0___boxed(lean_object* v_x_2207_, lean_object* v_x_2208_){
_start:
{
uint8_t v_res_2209_; lean_object* v_r_2210_; 
v_res_2209_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v_x_2207_, v_x_2208_);
lean_dec(v_x_2208_);
lean_dec(v_x_2207_);
v_r_2210_ = lean_box(v_res_2209_);
return v_r_2210_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; 
v___x_2212_ = l_Lean_instInhabitedExpr;
v___x_2213_ = lean_box(0);
v___x_2214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2214_, 0, v___x_2213_);
lean_ctor_set(v___x_2214_, 1, v___x_2212_);
return v___x_2214_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(uint8_t v___x_2217_, lean_object* v_find_x3f_2218_, lean_object* v_binds_2219_, lean_object* v_as_x27_2220_, lean_object* v_b_2221_){
_start:
{
if (lean_obj_tag(v_as_x27_2220_) == 0)
{
lean_object* v___x_2222_; 
lean_dec_ref(v_find_x3f_2218_);
v___x_2222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2222_, 0, v_b_2221_);
return v___x_2222_;
}
else
{
lean_object* v_head_2223_; lean_object* v_tail_2224_; lean_object* v___x_2232_; 
v_head_2223_ = lean_ctor_get(v_as_x27_2220_, 0);
v_tail_2224_ = lean_ctor_get(v_as_x27_2220_, 1);
lean_inc_ref(v_find_x3f_2218_);
lean_inc(v_head_2223_);
v___x_2232_ = lean_apply_1(v_find_x3f_2218_, v_head_2223_);
if (lean_obj_tag(v___x_2232_) == 1)
{
lean_object* v_val_2233_; lean_object* v___x_2235_; uint8_t v_isShared_2236_; uint8_t v_isSharedCheck_2298_; 
v_val_2233_ = lean_ctor_get(v___x_2232_, 0);
v_isSharedCheck_2298_ = !lean_is_exclusive(v___x_2232_);
if (v_isSharedCheck_2298_ == 0)
{
v___x_2235_ = v___x_2232_;
v_isShared_2236_ = v_isSharedCheck_2298_;
goto v_resetjp_2234_;
}
else
{
lean_inc(v_val_2233_);
lean_dec(v___x_2232_);
v___x_2235_ = lean_box(0);
v_isShared_2236_ = v_isSharedCheck_2298_;
goto v_resetjp_2234_;
}
v_resetjp_2234_:
{
if (lean_obj_tag(v_val_2233_) == 5)
{
lean_object* v_val_2237_; lean_object* v___x_2239_; uint8_t v_isShared_2240_; uint8_t v_isSharedCheck_2297_; 
v_val_2237_ = lean_ctor_get(v_val_2233_, 0);
v_isSharedCheck_2297_ = !lean_is_exclusive(v_val_2233_);
if (v_isSharedCheck_2297_ == 0)
{
v___x_2239_ = v_val_2233_;
v_isShared_2240_ = v_isSharedCheck_2297_;
goto v_resetjp_2238_;
}
else
{
lean_inc(v_val_2237_);
lean_dec(v_val_2233_);
v___x_2239_ = lean_box(0);
v_isShared_2240_ = v_isSharedCheck_2297_;
goto v_resetjp_2238_;
}
v_resetjp_2238_:
{
lean_object* v_fst_2241_; lean_object* v_snd_2242_; lean_object* v___x_2244_; uint8_t v_isShared_2245_; uint8_t v_isSharedCheck_2296_; 
v_fst_2241_ = lean_ctor_get(v_b_2221_, 0);
v_snd_2242_ = lean_ctor_get(v_b_2221_, 1);
v_isSharedCheck_2296_ = !lean_is_exclusive(v_b_2221_);
if (v_isSharedCheck_2296_ == 0)
{
v___x_2244_ = v_b_2221_;
v_isShared_2245_ = v_isSharedCheck_2296_;
goto v_resetjp_2243_;
}
else
{
lean_inc(v_snd_2242_);
lean_inc(v_fst_2241_);
lean_dec(v_b_2221_);
v___x_2244_ = lean_box(0);
v_isShared_2245_ = v_isSharedCheck_2296_;
goto v_resetjp_2243_;
}
v_resetjp_2243_:
{
lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___y_2249_; lean_object* v___x_2290_; uint8_t v___x_2291_; 
v___x_2246_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v___x_2247_ = lean_unsigned_to_nat(1u);
v___x_2290_ = lean_array_get_size(v_binds_2219_);
v___x_2291_ = lean_nat_dec_lt(v_fst_2241_, v___x_2290_);
if (v___x_2291_ == 0)
{
lean_object* v___x_2292_; 
v___x_2292_ = lean_box(0);
v___y_2249_ = v___x_2292_;
goto v___jp_2248_;
}
else
{
lean_object* v___x_2293_; lean_object* v_fst_2294_; lean_object* v___x_2295_; 
v___x_2293_ = lean_array_fget_borrowed(v_binds_2219_, v_fst_2241_);
v_fst_2294_ = lean_ctor_get(v___x_2293_, 0);
lean_inc(v_fst_2294_);
v___x_2295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2295_, 0, v_fst_2294_);
v___y_2249_ = v___x_2295_;
goto v___jp_2248_;
}
v___jp_2248_:
{
lean_object* v___x_2251_; 
lean_inc(v_head_2223_);
if (v_isShared_2236_ == 0)
{
lean_ctor_set(v___x_2235_, 0, v_head_2223_);
v___x_2251_ = v___x_2235_;
goto v_reusejp_2250_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_head_2223_);
v___x_2251_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2250_;
}
v_reusejp_2250_:
{
uint8_t v___x_2252_; 
v___x_2252_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2249_, v___x_2251_);
lean_dec_ref(v___x_2251_);
lean_dec(v___y_2249_);
if (v___x_2252_ == 0)
{
lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2259_; 
lean_del_object(v___x_2244_);
lean_dec(v_snd_2242_);
lean_dec(v_fst_2241_);
lean_dec_ref(v_val_2237_);
lean_dec_ref(v_find_x3f_2218_);
v___x_2253_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
lean_inc(v_head_2223_);
v___x_2254_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2223_, v___x_2217_);
v___x_2255_ = lean_string_append(v___x_2253_, v___x_2254_);
lean_dec_ref(v___x_2254_);
v___x_2256_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2257_ = lean_string_append(v___x_2255_, v___x_2256_);
if (v_isShared_2240_ == 0)
{
lean_ctor_set_tag(v___x_2239_, 0);
lean_ctor_set(v___x_2239_, 0, v___x_2257_);
v___x_2259_ = v___x_2239_;
goto v_reusejp_2258_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v___x_2257_);
v___x_2259_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2258_;
}
v_reusejp_2258_:
{
return v___x_2259_;
}
}
else
{
lean_object* v_toConstantVal_2261_; lean_object* v_fst_2262_; lean_object* v_snd_2263_; lean_object* v___x_2265_; uint8_t v_isShared_2266_; uint8_t v_isSharedCheck_2288_; 
lean_del_object(v___x_2239_);
v_toConstantVal_2261_ = lean_ctor_get(v_val_2237_, 0);
lean_inc_ref(v_toConstantVal_2261_);
lean_dec_ref(v_val_2237_);
v_fst_2262_ = lean_ctor_get(v_snd_2242_, 0);
v_snd_2263_ = lean_ctor_get(v_snd_2242_, 1);
v_isSharedCheck_2288_ = !lean_is_exclusive(v_snd_2242_);
if (v_isSharedCheck_2288_ == 0)
{
v___x_2265_ = v_snd_2242_;
v_isShared_2266_ = v_isSharedCheck_2288_;
goto v_resetjp_2264_;
}
else
{
lean_inc(v_snd_2263_);
lean_inc(v_fst_2262_);
lean_dec(v_snd_2242_);
v___x_2265_ = lean_box(0);
v_isShared_2266_ = v_isSharedCheck_2288_;
goto v_resetjp_2264_;
}
v_resetjp_2264_:
{
lean_object* v_type_2267_; lean_object* v___x_2268_; lean_object* v_snd_2269_; lean_object* v___x_2271_; uint8_t v_isShared_2272_; uint8_t v_isSharedCheck_2286_; 
v_type_2267_ = lean_ctor_get(v_toConstantVal_2261_, 2);
lean_inc_ref(v_type_2267_);
lean_dec_ref(v_toConstantVal_2261_);
v___x_2268_ = lean_array_get(v___x_2246_, v_binds_2219_, v_fst_2241_);
v_snd_2269_ = lean_ctor_get(v___x_2268_, 1);
v_isSharedCheck_2286_ = !lean_is_exclusive(v___x_2268_);
if (v_isSharedCheck_2286_ == 0)
{
lean_object* v_unused_2287_; 
v_unused_2287_ = lean_ctor_get(v___x_2268_, 0);
lean_dec(v_unused_2287_);
v___x_2271_ = v___x_2268_;
v_isShared_2272_ = v_isSharedCheck_2286_;
goto v_resetjp_2270_;
}
else
{
lean_inc(v_snd_2269_);
lean_dec(v___x_2268_);
v___x_2271_ = lean_box(0);
v_isShared_2272_ = v_isSharedCheck_2286_;
goto v_resetjp_2270_;
}
v_resetjp_2270_:
{
lean_object* v___x_2274_; 
lean_inc(v_head_2223_);
if (v_isShared_2245_ == 0)
{
lean_ctor_set(v___x_2244_, 1, v_type_2267_);
lean_ctor_set(v___x_2244_, 0, v_head_2223_);
v___x_2274_ = v___x_2244_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2285_; 
v_reuseFailAlloc_2285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2285_, 0, v_head_2223_);
lean_ctor_set(v_reuseFailAlloc_2285_, 1, v_type_2267_);
v___x_2274_ = v_reuseFailAlloc_2285_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2279_; 
v___x_2275_ = lean_array_push(v_fst_2262_, v___x_2274_);
v___x_2276_ = lean_array_push(v_snd_2263_, v_snd_2269_);
v___x_2277_ = lean_nat_add(v_fst_2241_, v___x_2247_);
lean_dec(v_fst_2241_);
if (v_isShared_2272_ == 0)
{
lean_ctor_set(v___x_2271_, 1, v___x_2276_);
lean_ctor_set(v___x_2271_, 0, v___x_2275_);
v___x_2279_ = v___x_2271_;
goto v_reusejp_2278_;
}
else
{
lean_object* v_reuseFailAlloc_2284_; 
v_reuseFailAlloc_2284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2284_, 0, v___x_2275_);
lean_ctor_set(v_reuseFailAlloc_2284_, 1, v___x_2276_);
v___x_2279_ = v_reuseFailAlloc_2284_;
goto v_reusejp_2278_;
}
v_reusejp_2278_:
{
lean_object* v___x_2281_; 
if (v_isShared_2266_ == 0)
{
lean_ctor_set(v___x_2265_, 1, v___x_2279_);
lean_ctor_set(v___x_2265_, 0, v___x_2277_);
v___x_2281_ = v___x_2265_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2283_; 
v_reuseFailAlloc_2283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2283_, 0, v___x_2277_);
lean_ctor_set(v_reuseFailAlloc_2283_, 1, v___x_2279_);
v___x_2281_ = v_reuseFailAlloc_2283_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
v_as_x27_2220_ = v_tail_2224_;
v_b_2221_ = v___x_2281_;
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
lean_del_object(v___x_2235_);
lean_dec(v_val_2233_);
lean_dec_ref(v_b_2221_);
lean_dec_ref(v_find_x3f_2218_);
goto v___jp_2225_;
}
}
}
else
{
lean_dec(v___x_2232_);
lean_dec_ref(v_b_2221_);
lean_dec_ref(v_find_x3f_2218_);
goto v___jp_2225_;
}
v___jp_2225_:
{
lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; 
v___x_2226_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
lean_inc(v_head_2223_);
v___x_2227_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2223_, v___x_2217_);
v___x_2228_ = lean_string_append(v___x_2226_, v___x_2227_);
lean_dec_ref(v___x_2227_);
v___x_2229_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2230_ = lean_string_append(v___x_2228_, v___x_2229_);
v___x_2231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2231_, 0, v___x_2230_);
return v___x_2231_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___boxed(lean_object* v___x_2299_, lean_object* v_find_x3f_2300_, lean_object* v_binds_2301_, lean_object* v_as_x27_2302_, lean_object* v_b_2303_){
_start:
{
uint8_t v___x_3743__boxed_2304_; lean_object* v_res_2305_; 
v___x_3743__boxed_2304_ = lean_unbox(v___x_2299_);
v_res_2305_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_3743__boxed_2304_, v_find_x3f_2300_, v_binds_2301_, v_as_x27_2302_, v_b_2303_);
lean_dec(v_as_x27_2302_);
lean_dec_ref(v_binds_2301_);
return v_res_2305_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(uint8_t v___x_2306_, lean_object* v_find_x3f_2307_, lean_object* v_binds_2308_, lean_object* v_as_2309_, lean_object* v_as_x27_2310_, lean_object* v_b_2311_){
_start:
{
if (lean_obj_tag(v_as_x27_2310_) == 0)
{
lean_object* v___x_2312_; 
lean_dec_ref(v_find_x3f_2307_);
v___x_2312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2312_, 0, v_b_2311_);
return v___x_2312_;
}
else
{
lean_object* v_head_2313_; lean_object* v_tail_2314_; lean_object* v___x_2322_; 
v_head_2313_ = lean_ctor_get(v_as_x27_2310_, 0);
v_tail_2314_ = lean_ctor_get(v_as_x27_2310_, 1);
lean_inc_ref(v_find_x3f_2307_);
lean_inc(v_head_2313_);
v___x_2322_ = lean_apply_1(v_find_x3f_2307_, v_head_2313_);
if (lean_obj_tag(v___x_2322_) == 1)
{
lean_object* v_val_2323_; lean_object* v___x_2325_; uint8_t v_isShared_2326_; uint8_t v_isSharedCheck_2388_; 
v_val_2323_ = lean_ctor_get(v___x_2322_, 0);
v_isSharedCheck_2388_ = !lean_is_exclusive(v___x_2322_);
if (v_isSharedCheck_2388_ == 0)
{
v___x_2325_ = v___x_2322_;
v_isShared_2326_ = v_isSharedCheck_2388_;
goto v_resetjp_2324_;
}
else
{
lean_inc(v_val_2323_);
lean_dec(v___x_2322_);
v___x_2325_ = lean_box(0);
v_isShared_2326_ = v_isSharedCheck_2388_;
goto v_resetjp_2324_;
}
v_resetjp_2324_:
{
if (lean_obj_tag(v_val_2323_) == 5)
{
lean_object* v_val_2327_; lean_object* v___x_2329_; uint8_t v_isShared_2330_; uint8_t v_isSharedCheck_2387_; 
v_val_2327_ = lean_ctor_get(v_val_2323_, 0);
v_isSharedCheck_2387_ = !lean_is_exclusive(v_val_2323_);
if (v_isSharedCheck_2387_ == 0)
{
v___x_2329_ = v_val_2323_;
v_isShared_2330_ = v_isSharedCheck_2387_;
goto v_resetjp_2328_;
}
else
{
lean_inc(v_val_2327_);
lean_dec(v_val_2323_);
v___x_2329_ = lean_box(0);
v_isShared_2330_ = v_isSharedCheck_2387_;
goto v_resetjp_2328_;
}
v_resetjp_2328_:
{
lean_object* v_fst_2331_; lean_object* v_snd_2332_; lean_object* v___x_2334_; uint8_t v_isShared_2335_; uint8_t v_isSharedCheck_2386_; 
v_fst_2331_ = lean_ctor_get(v_b_2311_, 0);
v_snd_2332_ = lean_ctor_get(v_b_2311_, 1);
v_isSharedCheck_2386_ = !lean_is_exclusive(v_b_2311_);
if (v_isSharedCheck_2386_ == 0)
{
v___x_2334_ = v_b_2311_;
v_isShared_2335_ = v_isSharedCheck_2386_;
goto v_resetjp_2333_;
}
else
{
lean_inc(v_snd_2332_);
lean_inc(v_fst_2331_);
lean_dec(v_b_2311_);
v___x_2334_ = lean_box(0);
v_isShared_2335_ = v_isSharedCheck_2386_;
goto v_resetjp_2333_;
}
v_resetjp_2333_:
{
lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___y_2339_; lean_object* v___x_2380_; uint8_t v___x_2381_; 
v___x_2336_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v___x_2337_ = lean_unsigned_to_nat(1u);
v___x_2380_ = lean_array_get_size(v_binds_2308_);
v___x_2381_ = lean_nat_dec_lt(v_fst_2331_, v___x_2380_);
if (v___x_2381_ == 0)
{
lean_object* v___x_2382_; 
v___x_2382_ = lean_box(0);
v___y_2339_ = v___x_2382_;
goto v___jp_2338_;
}
else
{
lean_object* v___x_2383_; lean_object* v_fst_2384_; lean_object* v___x_2385_; 
v___x_2383_ = lean_array_fget_borrowed(v_binds_2308_, v_fst_2331_);
v_fst_2384_ = lean_ctor_get(v___x_2383_, 0);
lean_inc(v_fst_2384_);
v___x_2385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2385_, 0, v_fst_2384_);
v___y_2339_ = v___x_2385_;
goto v___jp_2338_;
}
v___jp_2338_:
{
lean_object* v___x_2341_; 
lean_inc(v_head_2313_);
if (v_isShared_2326_ == 0)
{
lean_ctor_set(v___x_2325_, 0, v_head_2313_);
v___x_2341_ = v___x_2325_;
goto v_reusejp_2340_;
}
else
{
lean_object* v_reuseFailAlloc_2379_; 
v_reuseFailAlloc_2379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2379_, 0, v_head_2313_);
v___x_2341_ = v_reuseFailAlloc_2379_;
goto v_reusejp_2340_;
}
v_reusejp_2340_:
{
uint8_t v___x_2342_; 
v___x_2342_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2339_, v___x_2341_);
lean_dec_ref(v___x_2341_);
lean_dec(v___y_2339_);
if (v___x_2342_ == 0)
{
lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2349_; 
lean_del_object(v___x_2334_);
lean_dec(v_snd_2332_);
lean_dec(v_fst_2331_);
lean_dec_ref(v_val_2327_);
lean_dec_ref(v_find_x3f_2307_);
v___x_2343_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
lean_inc(v_head_2313_);
v___x_2344_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2313_, v___x_2306_);
v___x_2345_ = lean_string_append(v___x_2343_, v___x_2344_);
lean_dec_ref(v___x_2344_);
v___x_2346_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2347_ = lean_string_append(v___x_2345_, v___x_2346_);
if (v_isShared_2330_ == 0)
{
lean_ctor_set_tag(v___x_2329_, 0);
lean_ctor_set(v___x_2329_, 0, v___x_2347_);
v___x_2349_ = v___x_2329_;
goto v_reusejp_2348_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v___x_2347_);
v___x_2349_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2348_;
}
v_reusejp_2348_:
{
return v___x_2349_;
}
}
else
{
lean_object* v_toConstantVal_2351_; lean_object* v_fst_2352_; lean_object* v_snd_2353_; lean_object* v___x_2355_; uint8_t v_isShared_2356_; uint8_t v_isSharedCheck_2378_; 
lean_del_object(v___x_2329_);
v_toConstantVal_2351_ = lean_ctor_get(v_val_2327_, 0);
lean_inc_ref(v_toConstantVal_2351_);
lean_dec_ref(v_val_2327_);
v_fst_2352_ = lean_ctor_get(v_snd_2332_, 0);
v_snd_2353_ = lean_ctor_get(v_snd_2332_, 1);
v_isSharedCheck_2378_ = !lean_is_exclusive(v_snd_2332_);
if (v_isSharedCheck_2378_ == 0)
{
v___x_2355_ = v_snd_2332_;
v_isShared_2356_ = v_isSharedCheck_2378_;
goto v_resetjp_2354_;
}
else
{
lean_inc(v_snd_2353_);
lean_inc(v_fst_2352_);
lean_dec(v_snd_2332_);
v___x_2355_ = lean_box(0);
v_isShared_2356_ = v_isSharedCheck_2378_;
goto v_resetjp_2354_;
}
v_resetjp_2354_:
{
lean_object* v_type_2357_; lean_object* v___x_2358_; lean_object* v_snd_2359_; lean_object* v___x_2361_; uint8_t v_isShared_2362_; uint8_t v_isSharedCheck_2376_; 
v_type_2357_ = lean_ctor_get(v_toConstantVal_2351_, 2);
lean_inc_ref(v_type_2357_);
lean_dec_ref(v_toConstantVal_2351_);
v___x_2358_ = lean_array_get(v___x_2336_, v_binds_2308_, v_fst_2331_);
v_snd_2359_ = lean_ctor_get(v___x_2358_, 1);
v_isSharedCheck_2376_ = !lean_is_exclusive(v___x_2358_);
if (v_isSharedCheck_2376_ == 0)
{
lean_object* v_unused_2377_; 
v_unused_2377_ = lean_ctor_get(v___x_2358_, 0);
lean_dec(v_unused_2377_);
v___x_2361_ = v___x_2358_;
v_isShared_2362_ = v_isSharedCheck_2376_;
goto v_resetjp_2360_;
}
else
{
lean_inc(v_snd_2359_);
lean_dec(v___x_2358_);
v___x_2361_ = lean_box(0);
v_isShared_2362_ = v_isSharedCheck_2376_;
goto v_resetjp_2360_;
}
v_resetjp_2360_:
{
lean_object* v___x_2364_; 
lean_inc(v_head_2313_);
if (v_isShared_2335_ == 0)
{
lean_ctor_set(v___x_2334_, 1, v_type_2357_);
lean_ctor_set(v___x_2334_, 0, v_head_2313_);
v___x_2364_ = v___x_2334_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2375_; 
v_reuseFailAlloc_2375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2375_, 0, v_head_2313_);
lean_ctor_set(v_reuseFailAlloc_2375_, 1, v_type_2357_);
v___x_2364_ = v_reuseFailAlloc_2375_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2369_; 
v___x_2365_ = lean_array_push(v_fst_2352_, v___x_2364_);
v___x_2366_ = lean_array_push(v_snd_2353_, v_snd_2359_);
v___x_2367_ = lean_nat_add(v_fst_2331_, v___x_2337_);
lean_dec(v_fst_2331_);
if (v_isShared_2362_ == 0)
{
lean_ctor_set(v___x_2361_, 1, v___x_2366_);
lean_ctor_set(v___x_2361_, 0, v___x_2365_);
v___x_2369_ = v___x_2361_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2374_; 
v_reuseFailAlloc_2374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2374_, 0, v___x_2365_);
lean_ctor_set(v_reuseFailAlloc_2374_, 1, v___x_2366_);
v___x_2369_ = v_reuseFailAlloc_2374_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
lean_object* v___x_2371_; 
if (v_isShared_2356_ == 0)
{
lean_ctor_set(v___x_2355_, 1, v___x_2369_);
lean_ctor_set(v___x_2355_, 0, v___x_2367_);
v___x_2371_ = v___x_2355_;
goto v_reusejp_2370_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v___x_2367_);
lean_ctor_set(v_reuseFailAlloc_2373_, 1, v___x_2369_);
v___x_2371_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2370_;
}
v_reusejp_2370_:
{
lean_object* v___x_2372_; 
v___x_2372_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_2306_, v_find_x3f_2307_, v_binds_2308_, v_tail_2314_, v___x_2371_);
return v___x_2372_;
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
lean_del_object(v___x_2325_);
lean_dec(v_val_2323_);
lean_dec_ref(v_b_2311_);
lean_dec_ref(v_find_x3f_2307_);
goto v___jp_2315_;
}
}
}
else
{
lean_dec(v___x_2322_);
lean_dec_ref(v_b_2311_);
lean_dec_ref(v_find_x3f_2307_);
goto v___jp_2315_;
}
v___jp_2315_:
{
lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; 
v___x_2316_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
lean_inc(v_head_2313_);
v___x_2317_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2313_, v___x_2306_);
v___x_2318_ = lean_string_append(v___x_2316_, v___x_2317_);
lean_dec_ref(v___x_2317_);
v___x_2319_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2320_ = lean_string_append(v___x_2318_, v___x_2319_);
v___x_2321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2321_, 0, v___x_2320_);
return v___x_2321_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg___boxed(lean_object* v___x_2389_, lean_object* v_find_x3f_2390_, lean_object* v_binds_2391_, lean_object* v_as_2392_, lean_object* v_as_x27_2393_, lean_object* v_b_2394_){
_start:
{
uint8_t v___x_3897__boxed_2395_; lean_object* v_res_2396_; 
v___x_3897__boxed_2395_ = lean_unbox(v___x_2389_);
v_res_2396_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_3897__boxed_2395_, v_find_x3f_2390_, v_binds_2391_, v_as_2392_, v_as_x27_2393_, v_b_2394_);
lean_dec(v_as_x27_2393_);
lean_dec(v_as_2392_);
lean_dec_ref(v_binds_2391_);
return v_res_2396_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(lean_object* v_find_x3f_2411_, lean_object* v_binds_2412_, lean_object* v_as_x27_2413_, lean_object* v_b_2414_){
_start:
{
if (lean_obj_tag(v_as_x27_2413_) == 0)
{
lean_object* v___x_2415_; 
lean_dec_ref(v_find_x3f_2411_);
v___x_2415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2415_, 0, v_b_2414_);
return v___x_2415_;
}
else
{
lean_object* v_head_2416_; lean_object* v_tail_2417_; lean_object* v___y_2419_; lean_object* v___y_2420_; lean_object* v___y_2421_; lean_object* v___y_2422_; lean_object* v___y_2423_; lean_object* v___y_2424_; lean_object* v___y_2425_; uint8_t v___y_2426_; lean_object* v___y_2427_; lean_object* v___x_2441_; 
v_head_2416_ = lean_ctor_get(v_as_x27_2413_, 0);
v_tail_2417_ = lean_ctor_get(v_as_x27_2413_, 1);
lean_inc_ref(v_find_x3f_2411_);
lean_inc(v_head_2416_);
v___x_2441_ = lean_apply_1(v_find_x3f_2411_, v_head_2416_);
if (lean_obj_tag(v___x_2441_) == 1)
{
lean_object* v_val_2442_; lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2541_; 
v_val_2442_ = lean_ctor_get(v___x_2441_, 0);
v_isSharedCheck_2541_ = !lean_is_exclusive(v___x_2441_);
if (v_isSharedCheck_2541_ == 0)
{
v___x_2444_ = v___x_2441_;
v_isShared_2445_ = v_isSharedCheck_2541_;
goto v_resetjp_2443_;
}
else
{
lean_inc(v_val_2442_);
lean_dec(v___x_2441_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2541_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
if (lean_obj_tag(v_val_2442_) == 4)
{
lean_object* v_val_2446_; lean_object* v___x_2448_; uint8_t v_isShared_2449_; uint8_t v_isSharedCheck_2540_; 
v_val_2446_ = lean_ctor_get(v_val_2442_, 0);
v_isSharedCheck_2540_ = !lean_is_exclusive(v_val_2442_);
if (v_isSharedCheck_2540_ == 0)
{
v___x_2448_ = v_val_2442_;
v_isShared_2449_ = v_isSharedCheck_2540_;
goto v_resetjp_2447_;
}
else
{
lean_inc(v_val_2446_);
lean_dec(v_val_2442_);
v___x_2448_ = lean_box(0);
v_isShared_2449_ = v_isSharedCheck_2540_;
goto v_resetjp_2447_;
}
v_resetjp_2447_:
{
lean_object* v_fst_2450_; lean_object* v_snd_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2539_; 
v_fst_2450_ = lean_ctor_get(v_b_2414_, 0);
v_snd_2451_ = lean_ctor_get(v_b_2414_, 1);
v_isSharedCheck_2539_ = !lean_is_exclusive(v_b_2414_);
if (v_isSharedCheck_2539_ == 0)
{
v___x_2453_ = v_b_2414_;
v_isShared_2454_ = v_isSharedCheck_2539_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_snd_2451_);
lean_inc(v_fst_2450_);
lean_dec(v_b_2414_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2539_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v___x_2455_; lean_object* v_i_2456_; lean_object* v___y_2458_; lean_object* v___x_2533_; uint8_t v___x_2534_; 
v___x_2455_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v_i_2456_ = lean_unsigned_to_nat(0u);
v___x_2533_ = lean_array_get_size(v_binds_2412_);
v___x_2534_ = lean_nat_dec_lt(v_fst_2450_, v___x_2533_);
if (v___x_2534_ == 0)
{
lean_object* v___x_2535_; 
v___x_2535_ = lean_box(0);
v___y_2458_ = v___x_2535_;
goto v___jp_2457_;
}
else
{
lean_object* v___x_2536_; lean_object* v_fst_2537_; lean_object* v___x_2538_; 
v___x_2536_ = lean_array_fget_borrowed(v_binds_2412_, v_fst_2450_);
v_fst_2537_ = lean_ctor_get(v___x_2536_, 0);
lean_inc(v_fst_2537_);
v___x_2538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2538_, 0, v_fst_2537_);
v___y_2458_ = v___x_2538_;
goto v___jp_2457_;
}
v___jp_2457_:
{
lean_object* v___x_2460_; 
lean_inc(v_head_2416_);
if (v_isShared_2445_ == 0)
{
lean_ctor_set(v___x_2444_, 0, v_head_2416_);
v___x_2460_ = v___x_2444_;
goto v_reusejp_2459_;
}
else
{
lean_object* v_reuseFailAlloc_2532_; 
v_reuseFailAlloc_2532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2532_, 0, v_head_2416_);
v___x_2460_ = v_reuseFailAlloc_2532_;
goto v_reusejp_2459_;
}
v_reusejp_2459_:
{
uint8_t v___x_2461_; 
v___x_2461_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2458_, v___x_2460_);
lean_dec_ref(v___x_2460_);
lean_dec(v___y_2458_);
if (v___x_2461_ == 0)
{
lean_object* v___x_2462_; uint8_t v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2469_; 
lean_del_object(v___x_2453_);
lean_dec(v_snd_2451_);
lean_dec(v_fst_2450_);
lean_dec_ref(v_val_2446_);
lean_dec_ref(v_find_x3f_2411_);
v___x_2462_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2463_ = 1;
lean_inc(v_head_2416_);
v___x_2464_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2416_, v___x_2463_);
v___x_2465_ = lean_string_append(v___x_2462_, v___x_2464_);
lean_dec_ref(v___x_2464_);
v___x_2466_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2467_ = lean_string_append(v___x_2465_, v___x_2466_);
if (v_isShared_2449_ == 0)
{
lean_ctor_set_tag(v___x_2448_, 0);
lean_ctor_set(v___x_2448_, 0, v___x_2467_);
v___x_2469_ = v___x_2448_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2470_; 
v_reuseFailAlloc_2470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2470_, 0, v___x_2467_);
v___x_2469_ = v_reuseFailAlloc_2470_;
goto v_reusejp_2468_;
}
v_reusejp_2468_:
{
return v___x_2469_;
}
}
else
{
lean_object* v_toConstantVal_2471_; lean_object* v_ctors_2472_; uint8_t v_notStructure_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2478_; 
v_toConstantVal_2471_ = lean_ctor_get(v_val_2446_, 0);
lean_inc_ref(v_toConstantVal_2471_);
v_ctors_2472_ = lean_ctor_get(v_val_2446_, 4);
lean_inc(v_ctors_2472_);
v_notStructure_2473_ = lean_ctor_get_uint8(v_val_2446_, sizeof(void*)*6 + 3);
lean_dec_ref(v_val_2446_);
v___x_2474_ = lean_unsigned_to_nat(1u);
v___x_2475_ = lean_nat_add(v_fst_2450_, v___x_2474_);
v___x_2476_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2454_ == 0)
{
lean_ctor_set(v___x_2453_, 1, v___x_2476_);
lean_ctor_set(v___x_2453_, 0, v___x_2475_);
v___x_2478_ = v___x_2453_;
goto v_reusejp_2477_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v___x_2475_);
lean_ctor_set(v_reuseFailAlloc_2531_, 1, v___x_2476_);
v___x_2478_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2477_;
}
v_reusejp_2477_:
{
lean_object* v___x_2479_; 
lean_inc_ref(v_find_x3f_2411_);
v___x_2479_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2461_, v_find_x3f_2411_, v_binds_2412_, v_ctors_2472_, v_ctors_2472_, v___x_2478_);
lean_dec(v_ctors_2472_);
if (lean_obj_tag(v___x_2479_) == 0)
{
lean_object* v_a_2480_; lean_object* v___x_2482_; uint8_t v_isShared_2483_; uint8_t v_isSharedCheck_2487_; 
lean_dec_ref(v_toConstantVal_2471_);
lean_dec(v_snd_2451_);
lean_dec(v_fst_2450_);
lean_del_object(v___x_2448_);
lean_dec_ref(v_find_x3f_2411_);
v_a_2480_ = lean_ctor_get(v___x_2479_, 0);
v_isSharedCheck_2487_ = !lean_is_exclusive(v___x_2479_);
if (v_isSharedCheck_2487_ == 0)
{
v___x_2482_ = v___x_2479_;
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
else
{
lean_inc(v_a_2480_);
lean_dec(v___x_2479_);
v___x_2482_ = lean_box(0);
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
v_resetjp_2481_:
{
lean_object* v___x_2485_; 
if (v_isShared_2483_ == 0)
{
v___x_2485_ = v___x_2482_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2486_; 
v_reuseFailAlloc_2486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2486_, 0, v_a_2480_);
v___x_2485_ = v_reuseFailAlloc_2486_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
return v___x_2485_;
}
}
}
else
{
lean_object* v_a_2488_; lean_object* v_fst_2489_; lean_object* v_snd_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v_fst_2493_; lean_object* v_snd_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v_fst_2497_; lean_object* v_snd_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v_fst_2501_; lean_object* v_snd_2502_; lean_object* v_fst_2503_; lean_object* v_snd_2504_; lean_object* v___x_2505_; lean_object* v_snd_2506_; lean_object* v_fst_2507_; lean_object* v_snd_2508_; lean_object* v_type_2509_; lean_object* v___x_2511_; uint8_t v_isShared_2512_; uint8_t v_isSharedCheck_2528_; 
v_a_2488_ = lean_ctor_get(v___x_2479_, 0);
lean_inc(v_a_2488_);
lean_dec_ref_known(v___x_2479_, 1);
v_fst_2489_ = lean_ctor_get(v_a_2488_, 0);
lean_inc(v_fst_2489_);
v_snd_2490_ = lean_ctor_get(v_a_2488_, 1);
lean_inc(v_snd_2490_);
lean_dec(v_a_2488_);
v___x_2491_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2492_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2412_, v___x_2491_, v_fst_2489_);
v_fst_2493_ = lean_ctor_get(v___x_2492_, 0);
lean_inc(v_fst_2493_);
v_snd_2494_ = lean_ctor_get(v___x_2492_, 1);
lean_inc(v_snd_2494_);
lean_dec_ref(v___x_2492_);
v___x_2495_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2496_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2412_, v___x_2495_, v_snd_2494_);
v_fst_2497_ = lean_ctor_get(v___x_2496_, 0);
lean_inc(v_fst_2497_);
v_snd_2498_ = lean_ctor_get(v___x_2496_, 1);
lean_inc(v_snd_2498_);
lean_dec_ref(v___x_2496_);
v___x_2499_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2500_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2412_, v___x_2499_, v_snd_2498_);
v_fst_2501_ = lean_ctor_get(v___x_2500_, 0);
lean_inc(v_fst_2501_);
v_snd_2502_ = lean_ctor_get(v___x_2500_, 1);
lean_inc(v_snd_2502_);
lean_dec_ref(v___x_2500_);
v_fst_2503_ = lean_ctor_get(v_snd_2451_, 0);
lean_inc(v_fst_2503_);
v_snd_2504_ = lean_ctor_get(v_snd_2451_, 1);
lean_inc(v_snd_2504_);
lean_dec(v_snd_2451_);
v___x_2505_ = lean_array_get_borrowed(v___x_2455_, v_binds_2412_, v_fst_2450_);
lean_dec(v_fst_2450_);
v_snd_2506_ = lean_ctor_get(v___x_2505_, 1);
v_fst_2507_ = lean_ctor_get(v_snd_2490_, 0);
lean_inc(v_fst_2507_);
v_snd_2508_ = lean_ctor_get(v_snd_2490_, 1);
lean_inc(v_snd_2508_);
lean_dec(v_snd_2490_);
v_type_2509_ = lean_ctor_get(v_toConstantVal_2471_, 2);
v_isSharedCheck_2528_ = !lean_is_exclusive(v_toConstantVal_2471_);
if (v_isSharedCheck_2528_ == 0)
{
lean_object* v_unused_2529_; lean_object* v_unused_2530_; 
v_unused_2529_ = lean_ctor_get(v_toConstantVal_2471_, 1);
lean_dec(v_unused_2529_);
v_unused_2530_ = lean_ctor_get(v_toConstantVal_2471_, 0);
lean_dec(v_unused_2530_);
v___x_2511_ = v_toConstantVal_2471_;
v_isShared_2512_ = v_isSharedCheck_2528_;
goto v_resetjp_2510_;
}
else
{
lean_inc(v_type_2509_);
lean_dec(v_toConstantVal_2471_);
v___x_2511_ = lean_box(0);
v_isShared_2512_ = v_isSharedCheck_2528_;
goto v_resetjp_2510_;
}
v_resetjp_2510_:
{
lean_object* v___x_2513_; lean_object* v___x_2515_; 
v___x_2513_ = lean_array_to_list(v_fst_2507_);
lean_inc(v_head_2416_);
if (v_isShared_2512_ == 0)
{
lean_ctor_set(v___x_2511_, 2, v___x_2513_);
lean_ctor_set(v___x_2511_, 1, v_type_2509_);
lean_ctor_set(v___x_2511_, 0, v_head_2416_);
v___x_2515_ = v___x_2511_;
goto v_reusejp_2514_;
}
else
{
lean_object* v_reuseFailAlloc_2527_; 
v_reuseFailAlloc_2527_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2527_, 0, v_head_2416_);
lean_ctor_set(v_reuseFailAlloc_2527_, 1, v_type_2509_);
lean_ctor_set(v_reuseFailAlloc_2527_, 2, v___x_2513_);
v___x_2515_ = v_reuseFailAlloc_2527_;
goto v_reusejp_2514_;
}
v_reusejp_2514_:
{
lean_object* v___x_2516_; lean_object* v___x_2517_; lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; uint8_t v___x_2521_; 
v___x_2516_ = lean_array_push(v_fst_2503_, v___x_2515_);
v___x_2517_ = lean_array_to_list(v_snd_2508_);
v___x_2518_ = lean_array_to_list(v_fst_2493_);
v___x_2519_ = lean_array_to_list(v_fst_2497_);
v___x_2520_ = lean_array_get_size(v_fst_2501_);
v___x_2521_ = lean_nat_dec_lt(v_i_2456_, v___x_2520_);
if (v___x_2521_ == 0)
{
lean_object* v___x_2522_; 
lean_dec(v_fst_2501_);
lean_del_object(v___x_2448_);
v___x_2522_ = lean_box(0);
lean_inc(v_snd_2506_);
v___y_2419_ = v_snd_2506_;
v___y_2420_ = v_snd_2504_;
v___y_2421_ = v___x_2518_;
v___y_2422_ = v___x_2517_;
v___y_2423_ = v___x_2519_;
v___y_2424_ = v___x_2516_;
v___y_2425_ = v_snd_2502_;
v___y_2426_ = v_notStructure_2473_;
v___y_2427_ = v___x_2522_;
goto v___jp_2418_;
}
else
{
lean_object* v___x_2523_; lean_object* v___x_2525_; 
v___x_2523_ = lean_array_fget(v_fst_2501_, v_i_2456_);
lean_dec(v_fst_2501_);
if (v_isShared_2449_ == 0)
{
lean_ctor_set_tag(v___x_2448_, 1);
lean_ctor_set(v___x_2448_, 0, v___x_2523_);
v___x_2525_ = v___x_2448_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v___x_2523_);
v___x_2525_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2524_;
}
v_reusejp_2524_:
{
lean_inc(v_snd_2506_);
v___y_2419_ = v_snd_2506_;
v___y_2420_ = v_snd_2504_;
v___y_2421_ = v___x_2518_;
v___y_2422_ = v___x_2517_;
v___y_2423_ = v___x_2519_;
v___y_2424_ = v___x_2516_;
v___y_2425_ = v_snd_2502_;
v___y_2426_ = v_notStructure_2473_;
v___y_2427_ = v___x_2525_;
goto v___jp_2418_;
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
lean_del_object(v___x_2444_);
lean_dec(v_val_2442_);
lean_dec_ref(v_b_2414_);
lean_dec_ref(v_find_x3f_2411_);
goto v___jp_2433_;
}
}
}
else
{
lean_dec(v___x_2441_);
lean_dec_ref(v_b_2414_);
lean_dec_ref(v_find_x3f_2411_);
goto v___jp_2433_;
}
v___jp_2418_:
{
lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; 
v___x_2428_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2428_, 0, v___y_2419_);
lean_ctor_set(v___x_2428_, 1, v___y_2422_);
lean_ctor_set(v___x_2428_, 2, v___y_2421_);
lean_ctor_set(v___x_2428_, 3, v___y_2423_);
lean_ctor_set(v___x_2428_, 4, v___y_2427_);
lean_ctor_set_uint8(v___x_2428_, sizeof(void*)*5, v___y_2426_);
v___x_2429_ = lean_array_push(v___y_2420_, v___x_2428_);
v___x_2430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2430_, 0, v___y_2424_);
lean_ctor_set(v___x_2430_, 1, v___x_2429_);
v___x_2431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2431_, 0, v___y_2425_);
lean_ctor_set(v___x_2431_, 1, v___x_2430_);
v_as_x27_2413_ = v_tail_2417_;
v_b_2414_ = v___x_2431_;
goto _start;
}
v___jp_2433_:
{
lean_object* v___x_2434_; uint8_t v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; 
v___x_2434_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
v___x_2435_ = 1;
lean_inc(v_head_2416_);
v___x_2436_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2416_, v___x_2435_);
v___x_2437_ = lean_string_append(v___x_2434_, v___x_2436_);
lean_dec_ref(v___x_2436_);
v___x_2438_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2439_ = lean_string_append(v___x_2437_, v___x_2438_);
v___x_2440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2440_, 0, v___x_2439_);
return v___x_2440_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___boxed(lean_object* v_find_x3f_2542_, lean_object* v_binds_2543_, lean_object* v_as_x27_2544_, lean_object* v_b_2545_){
_start:
{
lean_object* v_res_2546_; 
v_res_2546_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2542_, v_binds_2543_, v_as_x27_2544_, v_b_2545_);
lean_dec(v_as_x27_2544_);
lean_dec_ref(v_binds_2543_);
return v_res_2546_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(lean_object* v_find_x3f_2547_, lean_object* v_binds_2548_, lean_object* v_as_2549_, lean_object* v_as_x27_2550_, lean_object* v_b_2551_){
_start:
{
if (lean_obj_tag(v_as_x27_2550_) == 0)
{
lean_object* v___x_2552_; 
lean_dec_ref(v_find_x3f_2547_);
v___x_2552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2552_, 0, v_b_2551_);
return v___x_2552_;
}
else
{
lean_object* v_head_2553_; lean_object* v_tail_2554_; lean_object* v___y_2556_; lean_object* v___y_2557_; lean_object* v___y_2558_; lean_object* v___y_2559_; lean_object* v___y_2560_; lean_object* v___y_2561_; uint8_t v___y_2562_; lean_object* v___y_2563_; lean_object* v___y_2564_; lean_object* v___x_2578_; 
v_head_2553_ = lean_ctor_get(v_as_x27_2550_, 0);
v_tail_2554_ = lean_ctor_get(v_as_x27_2550_, 1);
lean_inc_ref(v_find_x3f_2547_);
lean_inc(v_head_2553_);
v___x_2578_ = lean_apply_1(v_find_x3f_2547_, v_head_2553_);
if (lean_obj_tag(v___x_2578_) == 1)
{
lean_object* v_val_2579_; lean_object* v___x_2581_; uint8_t v_isShared_2582_; uint8_t v_isSharedCheck_2678_; 
v_val_2579_ = lean_ctor_get(v___x_2578_, 0);
v_isSharedCheck_2678_ = !lean_is_exclusive(v___x_2578_);
if (v_isSharedCheck_2678_ == 0)
{
v___x_2581_ = v___x_2578_;
v_isShared_2582_ = v_isSharedCheck_2678_;
goto v_resetjp_2580_;
}
else
{
lean_inc(v_val_2579_);
lean_dec(v___x_2578_);
v___x_2581_ = lean_box(0);
v_isShared_2582_ = v_isSharedCheck_2678_;
goto v_resetjp_2580_;
}
v_resetjp_2580_:
{
if (lean_obj_tag(v_val_2579_) == 4)
{
lean_object* v_val_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2677_; 
v_val_2583_ = lean_ctor_get(v_val_2579_, 0);
v_isSharedCheck_2677_ = !lean_is_exclusive(v_val_2579_);
if (v_isSharedCheck_2677_ == 0)
{
v___x_2585_ = v_val_2579_;
v_isShared_2586_ = v_isSharedCheck_2677_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_val_2583_);
lean_dec(v_val_2579_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2677_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v_fst_2587_; lean_object* v_snd_2588_; lean_object* v___x_2590_; uint8_t v_isShared_2591_; uint8_t v_isSharedCheck_2676_; 
v_fst_2587_ = lean_ctor_get(v_b_2551_, 0);
v_snd_2588_ = lean_ctor_get(v_b_2551_, 1);
v_isSharedCheck_2676_ = !lean_is_exclusive(v_b_2551_);
if (v_isSharedCheck_2676_ == 0)
{
v___x_2590_ = v_b_2551_;
v_isShared_2591_ = v_isSharedCheck_2676_;
goto v_resetjp_2589_;
}
else
{
lean_inc(v_snd_2588_);
lean_inc(v_fst_2587_);
lean_dec(v_b_2551_);
v___x_2590_ = lean_box(0);
v_isShared_2591_ = v_isSharedCheck_2676_;
goto v_resetjp_2589_;
}
v_resetjp_2589_:
{
lean_object* v___x_2592_; lean_object* v_i_2593_; lean_object* v___y_2595_; lean_object* v___x_2670_; uint8_t v___x_2671_; 
v___x_2592_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v_i_2593_ = lean_unsigned_to_nat(0u);
v___x_2670_ = lean_array_get_size(v_binds_2548_);
v___x_2671_ = lean_nat_dec_lt(v_fst_2587_, v___x_2670_);
if (v___x_2671_ == 0)
{
lean_object* v___x_2672_; 
v___x_2672_ = lean_box(0);
v___y_2595_ = v___x_2672_;
goto v___jp_2594_;
}
else
{
lean_object* v___x_2673_; lean_object* v_fst_2674_; lean_object* v___x_2675_; 
v___x_2673_ = lean_array_fget_borrowed(v_binds_2548_, v_fst_2587_);
v_fst_2674_ = lean_ctor_get(v___x_2673_, 0);
lean_inc(v_fst_2674_);
v___x_2675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2675_, 0, v_fst_2674_);
v___y_2595_ = v___x_2675_;
goto v___jp_2594_;
}
v___jp_2594_:
{
lean_object* v___x_2597_; 
lean_inc(v_head_2553_);
if (v_isShared_2582_ == 0)
{
lean_ctor_set(v___x_2581_, 0, v_head_2553_);
v___x_2597_ = v___x_2581_;
goto v_reusejp_2596_;
}
else
{
lean_object* v_reuseFailAlloc_2669_; 
v_reuseFailAlloc_2669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2669_, 0, v_head_2553_);
v___x_2597_ = v_reuseFailAlloc_2669_;
goto v_reusejp_2596_;
}
v_reusejp_2596_:
{
uint8_t v___x_2598_; 
v___x_2598_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2595_, v___x_2597_);
lean_dec_ref(v___x_2597_);
lean_dec(v___y_2595_);
if (v___x_2598_ == 0)
{
lean_object* v___x_2599_; uint8_t v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2606_; 
lean_del_object(v___x_2590_);
lean_dec(v_snd_2588_);
lean_dec(v_fst_2587_);
lean_dec_ref(v_val_2583_);
lean_dec_ref(v_find_x3f_2547_);
v___x_2599_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2600_ = 1;
lean_inc(v_head_2553_);
v___x_2601_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2553_, v___x_2600_);
v___x_2602_ = lean_string_append(v___x_2599_, v___x_2601_);
lean_dec_ref(v___x_2601_);
v___x_2603_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2604_ = lean_string_append(v___x_2602_, v___x_2603_);
if (v_isShared_2586_ == 0)
{
lean_ctor_set_tag(v___x_2585_, 0);
lean_ctor_set(v___x_2585_, 0, v___x_2604_);
v___x_2606_ = v___x_2585_;
goto v_reusejp_2605_;
}
else
{
lean_object* v_reuseFailAlloc_2607_; 
v_reuseFailAlloc_2607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2607_, 0, v___x_2604_);
v___x_2606_ = v_reuseFailAlloc_2607_;
goto v_reusejp_2605_;
}
v_reusejp_2605_:
{
return v___x_2606_;
}
}
else
{
lean_object* v_toConstantVal_2608_; lean_object* v_ctors_2609_; uint8_t v_notStructure_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2615_; 
v_toConstantVal_2608_ = lean_ctor_get(v_val_2583_, 0);
lean_inc_ref(v_toConstantVal_2608_);
v_ctors_2609_ = lean_ctor_get(v_val_2583_, 4);
lean_inc(v_ctors_2609_);
v_notStructure_2610_ = lean_ctor_get_uint8(v_val_2583_, sizeof(void*)*6 + 3);
lean_dec_ref(v_val_2583_);
v___x_2611_ = lean_unsigned_to_nat(1u);
v___x_2612_ = lean_nat_add(v_fst_2587_, v___x_2611_);
v___x_2613_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2591_ == 0)
{
lean_ctor_set(v___x_2590_, 1, v___x_2613_);
lean_ctor_set(v___x_2590_, 0, v___x_2612_);
v___x_2615_ = v___x_2590_;
goto v_reusejp_2614_;
}
else
{
lean_object* v_reuseFailAlloc_2668_; 
v_reuseFailAlloc_2668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2668_, 0, v___x_2612_);
lean_ctor_set(v_reuseFailAlloc_2668_, 1, v___x_2613_);
v___x_2615_ = v_reuseFailAlloc_2668_;
goto v_reusejp_2614_;
}
v_reusejp_2614_:
{
lean_object* v___x_2616_; 
lean_inc_ref(v_find_x3f_2547_);
v___x_2616_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2598_, v_find_x3f_2547_, v_binds_2548_, v_ctors_2609_, v_ctors_2609_, v___x_2615_);
lean_dec(v_ctors_2609_);
if (lean_obj_tag(v___x_2616_) == 0)
{
lean_object* v_a_2617_; lean_object* v___x_2619_; uint8_t v_isShared_2620_; uint8_t v_isSharedCheck_2624_; 
lean_dec_ref(v_toConstantVal_2608_);
lean_dec(v_snd_2588_);
lean_dec(v_fst_2587_);
lean_del_object(v___x_2585_);
lean_dec_ref(v_find_x3f_2547_);
v_a_2617_ = lean_ctor_get(v___x_2616_, 0);
v_isSharedCheck_2624_ = !lean_is_exclusive(v___x_2616_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2619_ = v___x_2616_;
v_isShared_2620_ = v_isSharedCheck_2624_;
goto v_resetjp_2618_;
}
else
{
lean_inc(v_a_2617_);
lean_dec(v___x_2616_);
v___x_2619_ = lean_box(0);
v_isShared_2620_ = v_isSharedCheck_2624_;
goto v_resetjp_2618_;
}
v_resetjp_2618_:
{
lean_object* v___x_2622_; 
if (v_isShared_2620_ == 0)
{
v___x_2622_ = v___x_2619_;
goto v_reusejp_2621_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v_a_2617_);
v___x_2622_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2621_;
}
v_reusejp_2621_:
{
return v___x_2622_;
}
}
}
else
{
lean_object* v_a_2625_; lean_object* v_fst_2626_; lean_object* v_snd_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; lean_object* v_fst_2630_; lean_object* v_snd_2631_; lean_object* v___x_2632_; lean_object* v___x_2633_; lean_object* v_fst_2634_; lean_object* v_snd_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v_fst_2638_; lean_object* v_snd_2639_; lean_object* v_fst_2640_; lean_object* v_snd_2641_; lean_object* v___x_2642_; lean_object* v_snd_2643_; lean_object* v_fst_2644_; lean_object* v_snd_2645_; lean_object* v_type_2646_; lean_object* v___x_2648_; uint8_t v_isShared_2649_; uint8_t v_isSharedCheck_2665_; 
v_a_2625_ = lean_ctor_get(v___x_2616_, 0);
lean_inc(v_a_2625_);
lean_dec_ref_known(v___x_2616_, 1);
v_fst_2626_ = lean_ctor_get(v_a_2625_, 0);
lean_inc(v_fst_2626_);
v_snd_2627_ = lean_ctor_get(v_a_2625_, 1);
lean_inc(v_snd_2627_);
lean_dec(v_a_2625_);
v___x_2628_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2629_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2548_, v___x_2628_, v_fst_2626_);
v_fst_2630_ = lean_ctor_get(v___x_2629_, 0);
lean_inc(v_fst_2630_);
v_snd_2631_ = lean_ctor_get(v___x_2629_, 1);
lean_inc(v_snd_2631_);
lean_dec_ref(v___x_2629_);
v___x_2632_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2633_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2548_, v___x_2632_, v_snd_2631_);
v_fst_2634_ = lean_ctor_get(v___x_2633_, 0);
lean_inc(v_fst_2634_);
v_snd_2635_ = lean_ctor_get(v___x_2633_, 1);
lean_inc(v_snd_2635_);
lean_dec_ref(v___x_2633_);
v___x_2636_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2637_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2548_, v___x_2636_, v_snd_2635_);
v_fst_2638_ = lean_ctor_get(v___x_2637_, 0);
lean_inc(v_fst_2638_);
v_snd_2639_ = lean_ctor_get(v___x_2637_, 1);
lean_inc(v_snd_2639_);
lean_dec_ref(v___x_2637_);
v_fst_2640_ = lean_ctor_get(v_snd_2588_, 0);
lean_inc(v_fst_2640_);
v_snd_2641_ = lean_ctor_get(v_snd_2588_, 1);
lean_inc(v_snd_2641_);
lean_dec(v_snd_2588_);
v___x_2642_ = lean_array_get_borrowed(v___x_2592_, v_binds_2548_, v_fst_2587_);
lean_dec(v_fst_2587_);
v_snd_2643_ = lean_ctor_get(v___x_2642_, 1);
v_fst_2644_ = lean_ctor_get(v_snd_2627_, 0);
lean_inc(v_fst_2644_);
v_snd_2645_ = lean_ctor_get(v_snd_2627_, 1);
lean_inc(v_snd_2645_);
lean_dec(v_snd_2627_);
v_type_2646_ = lean_ctor_get(v_toConstantVal_2608_, 2);
v_isSharedCheck_2665_ = !lean_is_exclusive(v_toConstantVal_2608_);
if (v_isSharedCheck_2665_ == 0)
{
lean_object* v_unused_2666_; lean_object* v_unused_2667_; 
v_unused_2666_ = lean_ctor_get(v_toConstantVal_2608_, 1);
lean_dec(v_unused_2666_);
v_unused_2667_ = lean_ctor_get(v_toConstantVal_2608_, 0);
lean_dec(v_unused_2667_);
v___x_2648_ = v_toConstantVal_2608_;
v_isShared_2649_ = v_isSharedCheck_2665_;
goto v_resetjp_2647_;
}
else
{
lean_inc(v_type_2646_);
lean_dec(v_toConstantVal_2608_);
v___x_2648_ = lean_box(0);
v_isShared_2649_ = v_isSharedCheck_2665_;
goto v_resetjp_2647_;
}
v_resetjp_2647_:
{
lean_object* v___x_2650_; lean_object* v___x_2652_; 
v___x_2650_ = lean_array_to_list(v_fst_2644_);
lean_inc(v_head_2553_);
if (v_isShared_2649_ == 0)
{
lean_ctor_set(v___x_2648_, 2, v___x_2650_);
lean_ctor_set(v___x_2648_, 1, v_type_2646_);
lean_ctor_set(v___x_2648_, 0, v_head_2553_);
v___x_2652_ = v___x_2648_;
goto v_reusejp_2651_;
}
else
{
lean_object* v_reuseFailAlloc_2664_; 
v_reuseFailAlloc_2664_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2664_, 0, v_head_2553_);
lean_ctor_set(v_reuseFailAlloc_2664_, 1, v_type_2646_);
lean_ctor_set(v_reuseFailAlloc_2664_, 2, v___x_2650_);
v___x_2652_ = v_reuseFailAlloc_2664_;
goto v_reusejp_2651_;
}
v_reusejp_2651_:
{
lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; uint8_t v___x_2658_; 
v___x_2653_ = lean_array_push(v_fst_2640_, v___x_2652_);
v___x_2654_ = lean_array_to_list(v_snd_2645_);
v___x_2655_ = lean_array_to_list(v_fst_2630_);
v___x_2656_ = lean_array_to_list(v_fst_2634_);
v___x_2657_ = lean_array_get_size(v_fst_2638_);
v___x_2658_ = lean_nat_dec_lt(v_i_2593_, v___x_2657_);
if (v___x_2658_ == 0)
{
lean_object* v___x_2659_; 
lean_dec(v_fst_2638_);
lean_del_object(v___x_2585_);
v___x_2659_ = lean_box(0);
lean_inc(v_snd_2643_);
v___y_2556_ = v___x_2655_;
v___y_2557_ = v___x_2653_;
v___y_2558_ = v_snd_2643_;
v___y_2559_ = v_snd_2641_;
v___y_2560_ = v___x_2656_;
v___y_2561_ = v_snd_2639_;
v___y_2562_ = v_notStructure_2610_;
v___y_2563_ = v___x_2654_;
v___y_2564_ = v___x_2659_;
goto v___jp_2555_;
}
else
{
lean_object* v___x_2660_; lean_object* v___x_2662_; 
v___x_2660_ = lean_array_fget(v_fst_2638_, v_i_2593_);
lean_dec(v_fst_2638_);
if (v_isShared_2586_ == 0)
{
lean_ctor_set_tag(v___x_2585_, 1);
lean_ctor_set(v___x_2585_, 0, v___x_2660_);
v___x_2662_ = v___x_2585_;
goto v_reusejp_2661_;
}
else
{
lean_object* v_reuseFailAlloc_2663_; 
v_reuseFailAlloc_2663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2663_, 0, v___x_2660_);
v___x_2662_ = v_reuseFailAlloc_2663_;
goto v_reusejp_2661_;
}
v_reusejp_2661_:
{
lean_inc(v_snd_2643_);
v___y_2556_ = v___x_2655_;
v___y_2557_ = v___x_2653_;
v___y_2558_ = v_snd_2643_;
v___y_2559_ = v_snd_2641_;
v___y_2560_ = v___x_2656_;
v___y_2561_ = v_snd_2639_;
v___y_2562_ = v_notStructure_2610_;
v___y_2563_ = v___x_2654_;
v___y_2564_ = v___x_2662_;
goto v___jp_2555_;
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
lean_del_object(v___x_2581_);
lean_dec(v_val_2579_);
lean_dec_ref(v_b_2551_);
lean_dec_ref(v_find_x3f_2547_);
goto v___jp_2570_;
}
}
}
else
{
lean_dec(v___x_2578_);
lean_dec_ref(v_b_2551_);
lean_dec_ref(v_find_x3f_2547_);
goto v___jp_2570_;
}
v___jp_2555_:
{
lean_object* v___x_2565_; lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; 
v___x_2565_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2565_, 0, v___y_2558_);
lean_ctor_set(v___x_2565_, 1, v___y_2563_);
lean_ctor_set(v___x_2565_, 2, v___y_2556_);
lean_ctor_set(v___x_2565_, 3, v___y_2560_);
lean_ctor_set(v___x_2565_, 4, v___y_2564_);
lean_ctor_set_uint8(v___x_2565_, sizeof(void*)*5, v___y_2562_);
v___x_2566_ = lean_array_push(v___y_2559_, v___x_2565_);
v___x_2567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2567_, 0, v___y_2557_);
lean_ctor_set(v___x_2567_, 1, v___x_2566_);
v___x_2568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2568_, 0, v___y_2561_);
lean_ctor_set(v___x_2568_, 1, v___x_2567_);
v___x_2569_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2547_, v_binds_2548_, v_tail_2554_, v___x_2568_);
return v___x_2569_;
}
v___jp_2570_:
{
lean_object* v___x_2571_; uint8_t v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; 
v___x_2571_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
v___x_2572_ = 1;
lean_inc(v_head_2553_);
v___x_2573_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2553_, v___x_2572_);
v___x_2574_ = lean_string_append(v___x_2571_, v___x_2573_);
lean_dec_ref(v___x_2573_);
v___x_2575_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2576_ = lean_string_append(v___x_2574_, v___x_2575_);
v___x_2577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2577_, 0, v___x_2576_);
return v___x_2577_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg___boxed(lean_object* v_find_x3f_2679_, lean_object* v_binds_2680_, lean_object* v_as_2681_, lean_object* v_as_x27_2682_, lean_object* v_b_2683_){
_start:
{
lean_object* v_res_2684_; 
v_res_2684_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2679_, v_binds_2680_, v_as_2681_, v_as_x27_2682_, v_b_2683_);
lean_dec(v_as_x27_2682_);
lean_dec(v_as_2681_);
lean_dec_ref(v_binds_2680_);
return v_res_2684_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f(lean_object* v_find_x3f_2694_, lean_object* v_info_2695_){
_start:
{
lean_object* v_toConstantVal_2698_; lean_object* v_numParams_2699_; lean_object* v_all_2700_; lean_object* v_numNested_2701_; uint8_t v_isReflexive_2702_; lean_object* v___x_2703_; 
v_toConstantVal_2698_ = lean_ctor_get(v_info_2695_, 0);
v_numParams_2699_ = lean_ctor_get(v_info_2695_, 1);
v_all_2700_ = lean_ctor_get(v_info_2695_, 3);
v_numNested_2701_ = lean_ctor_get(v_info_2695_, 5);
v_isReflexive_2702_ = lean_ctor_get_uint8(v_info_2695_, sizeof(void*)*6 + 2);
v___x_2703_ = l_List_head_x3f___redArg(v_all_2700_);
if (lean_obj_tag(v___x_2703_) == 1)
{
lean_object* v_val_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; 
v_val_2704_ = lean_ctor_get(v___x_2703_, 0);
lean_inc(v_val_2704_);
lean_dec_ref_known(v___x_2703_, 1);
v___x_2705_ = l_Lean_mkModeledInductiveModelName(v_val_2704_);
lean_inc_ref(v_find_x3f_2694_);
v___x_2706_ = lean_apply_1(v_find_x3f_2694_, v___x_2705_);
if (lean_obj_tag(v___x_2706_) == 1)
{
lean_object* v_val_2707_; lean_object* v___x_2709_; uint8_t v_isShared_2710_; uint8_t v_isSharedCheck_2760_; 
v_val_2707_ = lean_ctor_get(v___x_2706_, 0);
v_isSharedCheck_2760_ = !lean_is_exclusive(v___x_2706_);
if (v_isSharedCheck_2760_ == 0)
{
v___x_2709_ = v___x_2706_;
v_isShared_2710_ = v_isSharedCheck_2760_;
goto v_resetjp_2708_;
}
else
{
lean_inc(v_val_2707_);
lean_dec(v___x_2706_);
v___x_2709_ = lean_box(0);
v_isShared_2710_ = v_isSharedCheck_2760_;
goto v_resetjp_2708_;
}
v_resetjp_2708_:
{
if (lean_obj_tag(v_val_2707_) == 1)
{
lean_object* v_val_2711_; lean_object* v_value_2712_; lean_object* v___x_2713_; lean_object* v_binds_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; 
v_val_2711_ = lean_ctor_get(v_val_2707_, 0);
lean_inc_ref(v_val_2711_);
lean_dec_ref_known(v_val_2707_, 1);
v_value_2712_ = lean_ctor_get(v_val_2711_, 1);
lean_inc_ref(v_value_2712_);
lean_dec_ref(v_val_2711_);
v___x_2713_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1));
v_binds_2714_ = l___private_Lean_Declaration_0__Lean_modelLets(v_value_2712_, v___x_2713_);
lean_dec_ref(v_value_2712_);
v___x_2715_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__3));
lean_inc_ref(v_find_x3f_2694_);
v___x_2716_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2694_, v_binds_2714_, v_all_2700_, v_all_2700_, v___x_2715_);
if (lean_obj_tag(v___x_2716_) == 0)
{
lean_object* v_a_2717_; lean_object* v___x_2719_; uint8_t v_isShared_2720_; uint8_t v_isSharedCheck_2724_; 
lean_dec_ref(v_binds_2714_);
lean_del_object(v___x_2709_);
lean_dec_ref(v_find_x3f_2694_);
v_a_2717_ = lean_ctor_get(v___x_2716_, 0);
v_isSharedCheck_2724_ = !lean_is_exclusive(v___x_2716_);
if (v_isSharedCheck_2724_ == 0)
{
v___x_2719_ = v___x_2716_;
v_isShared_2720_ = v_isSharedCheck_2724_;
goto v_resetjp_2718_;
}
else
{
lean_inc(v_a_2717_);
lean_dec(v___x_2716_);
v___x_2719_ = lean_box(0);
v_isShared_2720_ = v_isSharedCheck_2724_;
goto v_resetjp_2718_;
}
v_resetjp_2718_:
{
lean_object* v___x_2722_; 
if (v_isShared_2720_ == 0)
{
v___x_2722_ = v___x_2719_;
goto v_reusejp_2721_;
}
else
{
lean_object* v_reuseFailAlloc_2723_; 
v_reuseFailAlloc_2723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2723_, 0, v_a_2717_);
v___x_2722_ = v_reuseFailAlloc_2723_;
goto v_reusejp_2721_;
}
v_reusejp_2721_:
{
return v___x_2722_;
}
}
}
else
{
lean_object* v_a_2725_; lean_object* v_fst_2726_; lean_object* v_snd_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; 
v_a_2725_ = lean_ctor_get(v___x_2716_, 0);
lean_inc(v_a_2725_);
lean_dec_ref_known(v___x_2716_, 1);
v_fst_2726_ = lean_ctor_get(v_a_2725_, 0);
lean_inc(v_fst_2726_);
v_snd_2727_ = lean_ctor_get(v_a_2725_, 1);
lean_inc(v_snd_2727_);
lean_dec(v_a_2725_);
v___x_2728_ = lean_array_get_size(v_binds_2714_);
v___x_2729_ = l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(v_find_x3f_2694_, v_binds_2714_, v_fst_2726_, v___x_2728_, v___x_2713_, v___x_2713_);
lean_dec_ref(v_binds_2714_);
if (lean_obj_tag(v___x_2729_) == 0)
{
lean_object* v_a_2730_; lean_object* v___x_2732_; uint8_t v_isShared_2733_; uint8_t v_isSharedCheck_2737_; 
lean_dec(v_snd_2727_);
lean_del_object(v___x_2709_);
v_a_2730_ = lean_ctor_get(v___x_2729_, 0);
v_isSharedCheck_2737_ = !lean_is_exclusive(v___x_2729_);
if (v_isSharedCheck_2737_ == 0)
{
v___x_2732_ = v___x_2729_;
v_isShared_2733_ = v_isSharedCheck_2737_;
goto v_resetjp_2731_;
}
else
{
lean_inc(v_a_2730_);
lean_dec(v___x_2729_);
v___x_2732_ = lean_box(0);
v_isShared_2733_ = v_isSharedCheck_2737_;
goto v_resetjp_2731_;
}
v_resetjp_2731_:
{
lean_object* v___x_2735_; 
if (v_isShared_2733_ == 0)
{
v___x_2735_ = v___x_2732_;
goto v_reusejp_2734_;
}
else
{
lean_object* v_reuseFailAlloc_2736_; 
v_reuseFailAlloc_2736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2736_, 0, v_a_2730_);
v___x_2735_ = v_reuseFailAlloc_2736_;
goto v_reusejp_2734_;
}
v_reusejp_2734_:
{
return v___x_2735_;
}
}
}
else
{
lean_object* v_a_2738_; lean_object* v___x_2740_; uint8_t v_isShared_2741_; uint8_t v_isSharedCheck_2759_; 
v_a_2738_ = lean_ctor_get(v___x_2729_, 0);
v_isSharedCheck_2759_ = !lean_is_exclusive(v___x_2729_);
if (v_isSharedCheck_2759_ == 0)
{
v___x_2740_ = v___x_2729_;
v_isShared_2741_ = v_isSharedCheck_2759_;
goto v_resetjp_2739_;
}
else
{
lean_inc(v_a_2738_);
lean_dec(v___x_2729_);
v___x_2740_ = lean_box(0);
v_isShared_2741_ = v_isSharedCheck_2759_;
goto v_resetjp_2739_;
}
v_resetjp_2739_:
{
lean_object* v_fst_2742_; lean_object* v_snd_2743_; lean_object* v_fst_2744_; lean_object* v_snd_2745_; lean_object* v_levelParams_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; uint8_t v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2754_; 
v_fst_2742_ = lean_ctor_get(v_a_2738_, 0);
lean_inc(v_fst_2742_);
v_snd_2743_ = lean_ctor_get(v_a_2738_, 1);
lean_inc(v_snd_2743_);
lean_dec(v_a_2738_);
v_fst_2744_ = lean_ctor_get(v_snd_2727_, 0);
lean_inc(v_fst_2744_);
v_snd_2745_ = lean_ctor_get(v_snd_2727_, 1);
lean_inc(v_snd_2745_);
lean_dec(v_snd_2727_);
v_levelParams_2746_ = lean_ctor_get(v_toConstantVal_2698_, 1);
v___x_2747_ = lean_array_to_list(v_fst_2744_);
v___x_2748_ = lean_array_to_list(v_fst_2742_);
v___x_2749_ = lean_array_to_list(v_snd_2745_);
v___x_2750_ = lean_array_to_list(v_snd_2743_);
v___x_2751_ = 0;
lean_inc(v_numNested_2701_);
lean_inc(v_numParams_2699_);
lean_inc(v_levelParams_2746_);
v___x_2752_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_2752_, 0, v_levelParams_2746_);
lean_ctor_set(v___x_2752_, 1, v_numParams_2699_);
lean_ctor_set(v___x_2752_, 2, v___x_2747_);
lean_ctor_set(v___x_2752_, 3, v___x_2748_);
lean_ctor_set(v___x_2752_, 4, v_numNested_2701_);
lean_ctor_set(v___x_2752_, 5, v___x_2749_);
lean_ctor_set(v___x_2752_, 6, v___x_2750_);
lean_ctor_set_uint8(v___x_2752_, sizeof(void*)*7, v_isReflexive_2702_);
lean_ctor_set_uint8(v___x_2752_, sizeof(void*)*7 + 1, v___x_2751_);
if (v_isShared_2710_ == 0)
{
lean_ctor_set(v___x_2709_, 0, v___x_2752_);
v___x_2754_ = v___x_2709_;
goto v_reusejp_2753_;
}
else
{
lean_object* v_reuseFailAlloc_2758_; 
v_reuseFailAlloc_2758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2758_, 0, v___x_2752_);
v___x_2754_ = v_reuseFailAlloc_2758_;
goto v_reusejp_2753_;
}
v_reusejp_2753_:
{
lean_object* v___x_2756_; 
if (v_isShared_2741_ == 0)
{
lean_ctor_set(v___x_2740_, 0, v___x_2754_);
v___x_2756_ = v___x_2740_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v___x_2754_);
v___x_2756_ = v_reuseFailAlloc_2757_;
goto v_reusejp_2755_;
}
v_reusejp_2755_:
{
return v___x_2756_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_2709_);
lean_dec(v_val_2707_);
lean_dec_ref(v_find_x3f_2694_);
goto v___jp_2696_;
}
}
}
else
{
lean_dec(v___x_2706_);
lean_dec_ref(v_find_x3f_2694_);
goto v___jp_2696_;
}
}
else
{
lean_object* v___x_2761_; 
lean_dec(v___x_2703_);
lean_dec_ref(v_find_x3f_2694_);
v___x_2761_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_2761_;
}
v___jp_2696_:
{
lean_object* v___x_2697_; 
v___x_2697_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_2697_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___boxed(lean_object* v_find_x3f_2762_, lean_object* v_info_2763_){
_start:
{
lean_object* v_res_2764_; 
v_res_2764_ = l_Lean_ModeledInductiveDecl_ofConstants_x3f(v_find_x3f_2762_, v_info_2763_);
lean_dec_ref(v_info_2763_);
return v_res_2764_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(uint8_t v___x_2765_, lean_object* v_find_x3f_2766_, lean_object* v_binds_2767_, lean_object* v_as_2768_, lean_object* v_as_x27_2769_, lean_object* v_b_2770_, lean_object* v_a_2771_){
_start:
{
lean_object* v___x_2772_; 
v___x_2772_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2765_, v_find_x3f_2766_, v_binds_2767_, v_as_2768_, v_as_x27_2769_, v_b_2770_);
return v___x_2772_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___boxed(lean_object* v___x_2773_, lean_object* v_find_x3f_2774_, lean_object* v_binds_2775_, lean_object* v_as_2776_, lean_object* v_as_x27_2777_, lean_object* v_b_2778_, lean_object* v_a_2779_){
_start:
{
uint8_t v___x_4700__boxed_2780_; lean_object* v_res_2781_; 
v___x_4700__boxed_2780_ = lean_unbox(v___x_2773_);
v_res_2781_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(v___x_4700__boxed_2780_, v_find_x3f_2774_, v_binds_2775_, v_as_2776_, v_as_x27_2777_, v_b_2778_, v_a_2779_);
lean_dec(v_as_x27_2777_);
lean_dec(v_as_2776_);
lean_dec_ref(v_binds_2775_);
return v_res_2781_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(lean_object* v_find_x3f_2782_, lean_object* v_binds_2783_, lean_object* v_as_2784_, lean_object* v_as_x27_2785_, lean_object* v_b_2786_, lean_object* v_a_2787_){
_start:
{
lean_object* v___x_2788_; 
v___x_2788_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2782_, v_binds_2783_, v_as_2784_, v_as_x27_2785_, v_b_2786_);
return v___x_2788_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___boxed(lean_object* v_find_x3f_2789_, lean_object* v_binds_2790_, lean_object* v_as_2791_, lean_object* v_as_x27_2792_, lean_object* v_b_2793_, lean_object* v_a_2794_){
_start:
{
lean_object* v_res_2795_; 
v_res_2795_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(v_find_x3f_2789_, v_binds_2790_, v_as_2791_, v_as_x27_2792_, v_b_2793_, v_a_2794_);
lean_dec(v_as_x27_2792_);
lean_dec(v_as_2791_);
lean_dec_ref(v_binds_2790_);
return v_res_2795_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(uint8_t v___x_2796_, lean_object* v_find_x3f_2797_, lean_object* v_binds_2798_, lean_object* v_as_2799_, lean_object* v_as_x27_2800_, lean_object* v_b_2801_, lean_object* v_a_2802_){
_start:
{
lean_object* v___x_2803_; 
v___x_2803_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_2796_, v_find_x3f_2797_, v_binds_2798_, v_as_x27_2800_, v_b_2801_);
return v___x_2803_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___boxed(lean_object* v___x_2804_, lean_object* v_find_x3f_2805_, lean_object* v_binds_2806_, lean_object* v_as_2807_, lean_object* v_as_x27_2808_, lean_object* v_b_2809_, lean_object* v_a_2810_){
_start:
{
uint8_t v___x_4713__boxed_2811_; lean_object* v_res_2812_; 
v___x_4713__boxed_2811_ = lean_unbox(v___x_2804_);
v_res_2812_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(v___x_4713__boxed_2811_, v_find_x3f_2805_, v_binds_2806_, v_as_2807_, v_as_x27_2808_, v_b_2809_, v_a_2810_);
lean_dec(v_as_x27_2808_);
lean_dec(v_as_2807_);
lean_dec_ref(v_binds_2806_);
return v_res_2812_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(lean_object* v_find_x3f_2813_, lean_object* v_binds_2814_, lean_object* v_as_2815_, lean_object* v_as_x27_2816_, lean_object* v_b_2817_, lean_object* v_a_2818_){
_start:
{
lean_object* v___x_2819_; 
v___x_2819_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2813_, v_binds_2814_, v_as_x27_2816_, v_b_2817_);
return v___x_2819_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___boxed(lean_object* v_find_x3f_2820_, lean_object* v_binds_2821_, lean_object* v_as_2822_, lean_object* v_as_x27_2823_, lean_object* v_b_2824_, lean_object* v_a_2825_){
_start:
{
lean_object* v_res_2826_; 
v_res_2826_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(v_find_x3f_2820_, v_binds_2821_, v_as_2822_, v_as_x27_2823_, v_b_2824_, v_a_2825_);
lean_dec(v_as_x27_2823_);
lean_dec(v_as_2822_);
lean_dec_ref(v_binds_2821_);
return v_res_2826_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_UInt(uint8_t builtin);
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
