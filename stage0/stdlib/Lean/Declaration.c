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
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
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
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
lean_dec(v_x_798_);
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
return v_k_801_;
}
case 5:
{
lean_object* v_defns_802_; lean_object* v___x_803_; 
v_defns_802_ = lean_ctor_get(v_t_800_, 0);
lean_inc(v_defns_802_);
lean_dec_ref_known(v_t_800_, 1);
v___x_803_ = lean_apply_1(v_k_801_, v_defns_802_);
return v___x_803_;
}
case 6:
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
lean_dec(v_t_800_);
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
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim___redArg(lean_object* v_t_856_, lean_object* v_quotDecl_857_){
_start:
{
lean_object* v___x_858_; 
v___x_858_ = l_Lean_Declaration_ctorElim___redArg(v_t_856_, v_quotDecl_857_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim(lean_object* v_motive_859_, lean_object* v_t_860_, lean_object* v_h_861_, lean_object* v_quotDecl_862_){
_start:
{
lean_object* v___x_863_; 
v___x_863_ = l_Lean_Declaration_ctorElim___redArg(v_t_860_, v_quotDecl_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim___redArg(lean_object* v_t_864_, lean_object* v_mutualDefnDecl_865_){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = l_Lean_Declaration_ctorElim___redArg(v_t_864_, v_mutualDefnDecl_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim(lean_object* v_motive_867_, lean_object* v_t_868_, lean_object* v_h_869_, lean_object* v_mutualDefnDecl_870_){
_start:
{
lean_object* v___x_871_; 
v___x_871_ = l_Lean_Declaration_ctorElim___redArg(v_t_868_, v_mutualDefnDecl_870_);
return v___x_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim___redArg(lean_object* v_t_872_, lean_object* v_inductDecl_873_){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = l_Lean_Declaration_ctorElim___redArg(v_t_872_, v_inductDecl_873_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim(lean_object* v_motive_875_, lean_object* v_t_876_, lean_object* v_h_877_, lean_object* v_inductDecl_878_){
_start:
{
lean_object* v___x_879_; 
v___x_879_ = l_Lean_Declaration_ctorElim___redArg(v_t_876_, v_inductDecl_878_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim___redArg(lean_object* v_t_880_, lean_object* v_modeledInductDecl_881_){
_start:
{
lean_object* v___x_882_; 
v___x_882_ = l_Lean_Declaration_ctorElim___redArg(v_t_880_, v_modeledInductDecl_881_);
return v___x_882_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim(lean_object* v_motive_883_, lean_object* v_t_884_, lean_object* v_h_885_, lean_object* v_modeledInductDecl_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Lean_Declaration_ctorElim___redArg(v_t_884_, v_modeledInductDecl_886_);
return v___x_887_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default___closed__0(void){
_start:
{
lean_object* v___x_888_; lean_object* v___x_889_; 
v___x_888_ = l_Lean_instInhabitedAxiomVal_default;
v___x_889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_889_, 0, v___x_888_);
return v___x_889_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default(void){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = lean_obj_once(&l_Lean_instInhabitedDeclaration_default___closed__0, &l_Lean_instInhabitedDeclaration_default___closed__0_once, _init_l_Lean_instInhabitedDeclaration_default___closed__0);
return v___x_890_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration(void){
_start:
{
lean_object* v___x_891_; 
v___x_891_ = l_Lean_instInhabitedDeclaration_default;
return v___x_891_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(lean_object* v_x_892_, lean_object* v_x_893_){
_start:
{
if (lean_obj_tag(v_x_892_) == 0)
{
if (lean_obj_tag(v_x_893_) == 0)
{
uint8_t v___x_894_; 
v___x_894_ = 1;
return v___x_894_;
}
else
{
uint8_t v___x_895_; 
v___x_895_ = 0;
return v___x_895_;
}
}
else
{
if (lean_obj_tag(v_x_893_) == 0)
{
uint8_t v___x_896_; 
v___x_896_ = 0;
return v___x_896_;
}
else
{
lean_object* v_head_897_; lean_object* v_tail_898_; lean_object* v_head_899_; lean_object* v_tail_900_; uint8_t v___x_901_; 
v_head_897_ = lean_ctor_get(v_x_892_, 0);
v_tail_898_ = lean_ctor_get(v_x_892_, 1);
v_head_899_ = lean_ctor_get(v_x_893_, 0);
v_tail_900_ = lean_ctor_get(v_x_893_, 1);
v___x_901_ = l_Lean_instBEqDefinitionVal_beq(v_head_897_, v_head_899_);
if (v___x_901_ == 0)
{
return v___x_901_;
}
else
{
v_x_892_ = v_tail_898_;
v_x_893_ = v_tail_900_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0___boxed(lean_object* v_x_903_, lean_object* v_x_904_){
_start:
{
uint8_t v_res_905_; lean_object* v_r_906_; 
v_res_905_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_x_903_, v_x_904_);
lean_dec(v_x_904_);
lean_dec(v_x_903_);
v_r_906_ = lean_box(v_res_905_);
return v_r_906_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDeclaration_beq(lean_object* v_x_907_, lean_object* v_x_908_){
_start:
{
switch(lean_obj_tag(v_x_907_))
{
case 0:
{
if (lean_obj_tag(v_x_908_) == 0)
{
lean_object* v_val_909_; lean_object* v_val_910_; uint8_t v___x_911_; 
v_val_909_ = lean_ctor_get(v_x_907_, 0);
v_val_910_ = lean_ctor_get(v_x_908_, 0);
v___x_911_ = l_Lean_instBEqAxiomVal_beq(v_val_909_, v_val_910_);
return v___x_911_;
}
else
{
uint8_t v___x_912_; 
v___x_912_ = 0;
return v___x_912_;
}
}
case 1:
{
if (lean_obj_tag(v_x_908_) == 1)
{
lean_object* v_val_913_; lean_object* v_val_914_; uint8_t v___x_915_; 
v_val_913_ = lean_ctor_get(v_x_907_, 0);
v_val_914_ = lean_ctor_get(v_x_908_, 0);
v___x_915_ = l_Lean_instBEqDefinitionVal_beq(v_val_913_, v_val_914_);
return v___x_915_;
}
else
{
uint8_t v___x_916_; 
v___x_916_ = 0;
return v___x_916_;
}
}
case 2:
{
if (lean_obj_tag(v_x_908_) == 2)
{
lean_object* v_val_917_; lean_object* v_val_918_; uint8_t v___x_919_; 
v_val_917_ = lean_ctor_get(v_x_907_, 0);
v_val_918_ = lean_ctor_get(v_x_908_, 0);
v___x_919_ = l_Lean_instBEqTheoremVal_beq(v_val_917_, v_val_918_);
return v___x_919_;
}
else
{
uint8_t v___x_920_; 
v___x_920_ = 0;
return v___x_920_;
}
}
case 3:
{
if (lean_obj_tag(v_x_908_) == 3)
{
lean_object* v_val_921_; lean_object* v_val_922_; uint8_t v___x_923_; 
v_val_921_ = lean_ctor_get(v_x_907_, 0);
v_val_922_ = lean_ctor_get(v_x_908_, 0);
v___x_923_ = l_Lean_instBEqOpaqueVal_beq(v_val_921_, v_val_922_);
return v___x_923_;
}
else
{
uint8_t v___x_924_; 
v___x_924_ = 0;
return v___x_924_;
}
}
case 4:
{
if (lean_obj_tag(v_x_908_) == 4)
{
uint8_t v___x_925_; 
v___x_925_ = 1;
return v___x_925_;
}
else
{
uint8_t v___x_926_; 
v___x_926_ = 0;
return v___x_926_;
}
}
case 5:
{
if (lean_obj_tag(v_x_908_) == 5)
{
lean_object* v_defns_927_; lean_object* v_defns_928_; uint8_t v___x_929_; 
v_defns_927_ = lean_ctor_get(v_x_907_, 0);
v_defns_928_ = lean_ctor_get(v_x_908_, 0);
v___x_929_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_defns_927_, v_defns_928_);
return v___x_929_;
}
else
{
uint8_t v___x_930_; 
v___x_930_ = 0;
return v___x_930_;
}
}
case 6:
{
if (lean_obj_tag(v_x_908_) == 6)
{
lean_object* v_lparams_931_; lean_object* v_nparams_932_; lean_object* v_types_933_; uint8_t v_isUnsafe_934_; lean_object* v_lparams_935_; lean_object* v_nparams_936_; lean_object* v_types_937_; uint8_t v_isUnsafe_938_; uint8_t v___x_939_; 
v_lparams_931_ = lean_ctor_get(v_x_907_, 0);
v_nparams_932_ = lean_ctor_get(v_x_907_, 1);
v_types_933_ = lean_ctor_get(v_x_907_, 2);
v_isUnsafe_934_ = lean_ctor_get_uint8(v_x_907_, sizeof(void*)*3);
v_lparams_935_ = lean_ctor_get(v_x_908_, 0);
v_nparams_936_ = lean_ctor_get(v_x_908_, 1);
v_types_937_ = lean_ctor_get(v_x_908_, 2);
v_isUnsafe_938_ = lean_ctor_get_uint8(v_x_908_, sizeof(void*)*3);
v___x_939_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_lparams_931_, v_lparams_935_);
if (v___x_939_ == 0)
{
return v___x_939_;
}
else
{
uint8_t v___x_940_; 
v___x_940_ = lean_nat_dec_eq(v_nparams_932_, v_nparams_936_);
if (v___x_940_ == 0)
{
return v___x_940_;
}
else
{
uint8_t v___x_941_; 
v___x_941_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_types_933_, v_types_937_);
if (v___x_941_ == 0)
{
return v___x_941_;
}
else
{
if (v_isUnsafe_938_ == 0)
{
if (v_isUnsafe_934_ == 0)
{
return v___x_941_;
}
else
{
return v_isUnsafe_938_;
}
}
else
{
return v_isUnsafe_934_;
}
}
}
}
}
else
{
uint8_t v___x_942_; 
v___x_942_ = 0;
return v___x_942_;
}
}
default: 
{
if (lean_obj_tag(v_x_908_) == 7)
{
lean_object* v_decl_943_; lean_object* v_decl_944_; uint8_t v___x_945_; 
v_decl_943_ = lean_ctor_get(v_x_907_, 0);
v_decl_944_ = lean_ctor_get(v_x_908_, 0);
v___x_945_ = l_Lean_instBEqModeledInductiveDecl_beq(v_decl_943_, v_decl_944_);
return v___x_945_;
}
else
{
uint8_t v___x_946_; 
v___x_946_ = 0;
return v___x_946_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDeclaration_beq___boxed(lean_object* v_x_947_, lean_object* v_x_948_){
_start:
{
uint8_t v_res_949_; lean_object* v_r_950_; 
v_res_949_ = l_Lean_instBEqDeclaration_beq(v_x_947_, v_x_948_);
lean_dec(v_x_948_);
lean_dec(v_x_947_);
v_r_950_ = lean_box(v_res_949_);
return v_r_950_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_decl(lean_object* v_lparams_953_, lean_object* v_nparams_954_, lean_object* v_types_955_, uint8_t v_isUnsafe_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = lean_alloc_ctor(6, 3, 1);
lean_ctor_set(v___x_957_, 0, v_lparams_953_);
lean_ctor_set(v___x_957_, 1, v_nparams_954_);
lean_ctor_set(v___x_957_, 2, v_types_955_);
lean_ctor_set_uint8(v___x_957_, sizeof(void*)*3, v_isUnsafe_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveDeclEs___boxed(lean_object* v_lparams_958_, lean_object* v_nparams_959_, lean_object* v_types_960_, lean_object* v_isUnsafe_961_){
_start:
{
uint8_t v_isUnsafe_boxed_962_; lean_object* v_res_963_; 
v_isUnsafe_boxed_962_ = lean_unbox(v_isUnsafe_961_);
v_res_963_ = lean_mk_inductive_decl(v_lparams_958_, v_nparams_959_, v_types_960_, v_isUnsafe_boxed_962_);
return v_res_963_;
}
}
LEAN_EXPORT uint8_t lean_is_unsafe_inductive_decl(lean_object* v_x_964_){
_start:
{
if (lean_obj_tag(v_x_964_) == 6)
{
uint8_t v_isUnsafe_965_; 
v_isUnsafe_965_ = lean_ctor_get_uint8(v_x_964_, sizeof(void*)*3);
lean_dec_ref_known(v_x_964_, 3);
return v_isUnsafe_965_;
}
else
{
uint8_t v___x_966_; 
lean_dec(v_x_964_);
v___x_966_ = 0;
return v___x_966_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_isUnsafeInductiveDeclEx___boxed(lean_object* v_x_967_){
_start:
{
uint8_t v_res_968_; lean_object* v_r_969_; 
v_res_968_ = lean_is_unsafe_inductive_decl(v_x_967_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(lean_object* v_msg_970_){
_start:
{
lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_971_ = l_Lean_instInhabitedDefinitionVal_default;
v___x_972_ = lean_panic_fn_borrowed(v___x_971_, v_msg_970_);
return v___x_972_;
}
}
static lean_object* _init_l_Lean_Declaration_definitionVal_x21___closed__3(void){
_start:
{
lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v___x_976_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__2));
v___x_977_ = lean_unsigned_to_nat(9u);
v___x_978_ = lean_unsigned_to_nat(295u);
v___x_979_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__1));
v___x_980_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_981_ = l_mkPanicMessageWithDecl(v___x_980_, v___x_979_, v___x_978_, v___x_977_, v___x_976_);
return v___x_981_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21(lean_object* v_x_982_){
_start:
{
if (lean_obj_tag(v_x_982_) == 1)
{
lean_object* v_val_983_; 
v_val_983_ = lean_ctor_get(v_x_982_, 0);
lean_inc_ref(v_val_983_);
return v_val_983_;
}
else
{
lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_984_ = lean_obj_once(&l_Lean_Declaration_definitionVal_x21___closed__3, &l_Lean_Declaration_definitionVal_x21___closed__3_once, _init_l_Lean_Declaration_definitionVal_x21___closed__3);
v___x_985_ = l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(v___x_984_);
return v___x_985_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___boxed(lean_object* v_x_986_){
_start:
{
lean_object* v_res_987_; 
v_res_987_ = l_Lean_Declaration_definitionVal_x21(v_x_986_);
lean_dec(v_x_986_);
return v_res_987_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(lean_object* v_a_988_, lean_object* v_a_989_){
_start:
{
if (lean_obj_tag(v_a_988_) == 0)
{
lean_object* v___x_990_; 
v___x_990_ = l_List_reverse___redArg(v_a_989_);
return v___x_990_;
}
else
{
lean_object* v_head_991_; lean_object* v_toConstantVal_992_; lean_object* v_tail_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1002_; 
v_head_991_ = lean_ctor_get(v_a_988_, 0);
v_toConstantVal_992_ = lean_ctor_get(v_head_991_, 0);
lean_inc_ref(v_toConstantVal_992_);
v_tail_993_ = lean_ctor_get(v_a_988_, 1);
v_isSharedCheck_1002_ = !lean_is_exclusive(v_a_988_);
if (v_isSharedCheck_1002_ == 0)
{
lean_object* v_unused_1003_; 
v_unused_1003_ = lean_ctor_get(v_a_988_, 0);
lean_dec(v_unused_1003_);
v___x_995_ = v_a_988_;
v_isShared_996_ = v_isSharedCheck_1002_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_tail_993_);
lean_dec(v_a_988_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1002_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
lean_object* v_name_997_; lean_object* v___x_999_; 
v_name_997_ = lean_ctor_get(v_toConstantVal_992_, 0);
lean_inc(v_name_997_);
lean_dec_ref(v_toConstantVal_992_);
if (v_isShared_996_ == 0)
{
lean_ctor_set(v___x_995_, 1, v_a_989_);
lean_ctor_set(v___x_995_, 0, v_name_997_);
v___x_999_ = v___x_995_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v_name_997_);
lean_ctor_set(v_reuseFailAlloc_1001_, 1, v_a_989_);
v___x_999_ = v_reuseFailAlloc_1001_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
v_a_988_ = v_tail_993_;
v_a_989_ = v___x_999_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(lean_object* v_a_1004_, lean_object* v_a_1005_){
_start:
{
if (lean_obj_tag(v_a_1004_) == 0)
{
lean_object* v___x_1006_; 
v___x_1006_ = l_List_reverse___redArg(v_a_1005_);
return v___x_1006_;
}
else
{
lean_object* v_head_1007_; lean_object* v_tail_1008_; lean_object* v___x_1010_; uint8_t v_isShared_1011_; uint8_t v_isSharedCheck_1017_; 
v_head_1007_ = lean_ctor_get(v_a_1004_, 0);
v_tail_1008_ = lean_ctor_get(v_a_1004_, 1);
v_isSharedCheck_1017_ = !lean_is_exclusive(v_a_1004_);
if (v_isSharedCheck_1017_ == 0)
{
v___x_1010_ = v_a_1004_;
v_isShared_1011_ = v_isSharedCheck_1017_;
goto v_resetjp_1009_;
}
else
{
lean_inc(v_tail_1008_);
lean_inc(v_head_1007_);
lean_dec(v_a_1004_);
v___x_1010_ = lean_box(0);
v_isShared_1011_ = v_isSharedCheck_1017_;
goto v_resetjp_1009_;
}
v_resetjp_1009_:
{
lean_object* v_name_1012_; lean_object* v___x_1014_; 
v_name_1012_ = lean_ctor_get(v_head_1007_, 0);
lean_inc(v_name_1012_);
lean_dec(v_head_1007_);
if (v_isShared_1011_ == 0)
{
lean_ctor_set(v___x_1010_, 1, v_a_1005_);
lean_ctor_set(v___x_1010_, 0, v_name_1012_);
v___x_1014_ = v___x_1010_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v_name_1012_);
lean_ctor_set(v_reuseFailAlloc_1016_, 1, v_a_1005_);
v___x_1014_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
v_a_1004_ = v_tail_1008_;
v_a_1005_ = v___x_1014_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object* v_x_1024_){
_start:
{
switch(lean_obj_tag(v_x_1024_))
{
case 4:
{
lean_object* v___x_1025_; 
v___x_1025_ = ((lean_object*)(l_Lean_Declaration_getTopLevelNames___closed__2));
return v___x_1025_;
}
case 5:
{
lean_object* v_defns_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v_defns_1026_ = lean_ctor_get(v_x_1024_, 0);
lean_inc(v_defns_1026_);
lean_dec_ref_known(v_x_1024_, 1);
v___x_1027_ = lean_box(0);
v___x_1028_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1026_, v___x_1027_);
return v___x_1028_;
}
case 6:
{
lean_object* v_types_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; 
v_types_1029_ = lean_ctor_get(v_x_1024_, 2);
lean_inc(v_types_1029_);
lean_dec_ref_known(v_x_1024_, 3);
v___x_1030_ = lean_box(0);
v___x_1031_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1029_, v___x_1030_);
return v___x_1031_;
}
case 7:
{
lean_object* v_decl_1032_; lean_object* v_types_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
v_decl_1032_ = lean_ctor_get(v_x_1024_, 0);
lean_inc_ref(v_decl_1032_);
lean_dec_ref_known(v_x_1024_, 1);
v_types_1033_ = lean_ctor_get(v_decl_1032_, 2);
lean_inc(v_types_1033_);
lean_dec_ref(v_decl_1032_);
v___x_1034_ = lean_box(0);
v___x_1035_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1033_, v___x_1034_);
return v___x_1035_;
}
default: 
{
lean_object* v_val_1036_; lean_object* v_toConstantVal_1037_; lean_object* v_name_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; 
v_val_1036_ = lean_ctor_get(v_x_1024_, 0);
lean_inc_ref(v_val_1036_);
lean_dec(v_x_1024_);
v_toConstantVal_1037_ = lean_ctor_get(v_val_1036_, 0);
lean_inc_ref(v_toConstantVal_1037_);
lean_dec_ref(v_val_1036_);
v_name_1038_ = lean_ctor_get(v_toConstantVal_1037_, 0);
lean_inc(v_name_1038_);
lean_dec_ref(v_toConstantVal_1037_);
v___x_1039_ = lean_box(0);
v___x_1040_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1040_, 0, v_name_1038_);
lean_ctor_set(v___x_1040_, 1, v___x_1039_);
return v___x_1040_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(lean_object* v_a_1041_, lean_object* v_a_1042_){
_start:
{
if (lean_obj_tag(v_a_1041_) == 0)
{
lean_object* v___x_1043_; 
v___x_1043_ = l_List_reverse___redArg(v_a_1042_);
return v___x_1043_;
}
else
{
lean_object* v_head_1044_; lean_object* v_toConstantVal_1045_; lean_object* v_tail_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1055_; 
v_head_1044_ = lean_ctor_get(v_a_1041_, 0);
v_toConstantVal_1045_ = lean_ctor_get(v_head_1044_, 0);
lean_inc_ref(v_toConstantVal_1045_);
v_tail_1046_ = lean_ctor_get(v_a_1041_, 1);
v_isSharedCheck_1055_ = !lean_is_exclusive(v_a_1041_);
if (v_isSharedCheck_1055_ == 0)
{
lean_object* v_unused_1056_; 
v_unused_1056_ = lean_ctor_get(v_a_1041_, 0);
lean_dec(v_unused_1056_);
v___x_1048_ = v_a_1041_;
v_isShared_1049_ = v_isSharedCheck_1055_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_tail_1046_);
lean_dec(v_a_1041_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1055_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v_name_1050_; lean_object* v___x_1052_; 
v_name_1050_ = lean_ctor_get(v_toConstantVal_1045_, 0);
lean_inc(v_name_1050_);
lean_dec_ref(v_toConstantVal_1045_);
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 1, v_a_1042_);
lean_ctor_set(v___x_1048_, 0, v_name_1050_);
v___x_1052_ = v___x_1048_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v_name_1050_);
lean_ctor_set(v_reuseFailAlloc_1054_, 1, v_a_1042_);
v___x_1052_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
v_a_1041_ = v_tail_1046_;
v_a_1042_ = v___x_1052_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object* v_a_1057_, lean_object* v_a_1058_){
_start:
{
if (lean_obj_tag(v_a_1057_) == 0)
{
lean_object* v___x_1059_; 
v___x_1059_ = l_List_reverse___redArg(v_a_1058_);
return v___x_1059_;
}
else
{
lean_object* v_head_1060_; lean_object* v_tail_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1070_; 
v_head_1060_ = lean_ctor_get(v_a_1057_, 0);
v_tail_1061_ = lean_ctor_get(v_a_1057_, 1);
v_isSharedCheck_1070_ = !lean_is_exclusive(v_a_1057_);
if (v_isSharedCheck_1070_ == 0)
{
v___x_1063_ = v_a_1057_;
v_isShared_1064_ = v_isSharedCheck_1070_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_tail_1061_);
lean_inc(v_head_1060_);
lean_dec(v_a_1057_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1070_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v_name_1065_; lean_object* v___x_1067_; 
v_name_1065_ = lean_ctor_get(v_head_1060_, 0);
lean_inc(v_name_1065_);
lean_dec(v_head_1060_);
if (v_isShared_1064_ == 0)
{
lean_ctor_set(v___x_1063_, 1, v_a_1058_);
lean_ctor_set(v___x_1063_, 0, v_name_1065_);
v___x_1067_ = v___x_1063_;
goto v_reusejp_1066_;
}
else
{
lean_object* v_reuseFailAlloc_1069_; 
v_reuseFailAlloc_1069_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1069_, 0, v_name_1065_);
lean_ctor_set(v_reuseFailAlloc_1069_, 1, v_a_1058_);
v___x_1067_ = v_reuseFailAlloc_1069_;
goto v_reusejp_1066_;
}
v_reusejp_1066_:
{
v_a_1057_ = v_tail_1061_;
v_a_1058_ = v___x_1067_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object* v_a_1074_, lean_object* v_a_1075_){
_start:
{
if (lean_obj_tag(v_a_1074_) == 0)
{
lean_object* v___x_1076_; 
v___x_1076_ = lean_array_to_list(v_a_1075_);
return v___x_1076_;
}
else
{
lean_object* v_head_1077_; lean_object* v_tail_1078_; lean_object* v___x_1080_; uint8_t v_isShared_1081_; uint8_t v_isSharedCheck_1094_; 
v_head_1077_ = lean_ctor_get(v_a_1074_, 0);
v_tail_1078_ = lean_ctor_get(v_a_1074_, 1);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_a_1074_);
if (v_isSharedCheck_1094_ == 0)
{
v___x_1080_ = v_a_1074_;
v_isShared_1081_ = v_isSharedCheck_1094_;
goto v_resetjp_1079_;
}
else
{
lean_inc(v_tail_1078_);
lean_inc(v_head_1077_);
lean_dec(v_a_1074_);
v___x_1080_ = lean_box(0);
v_isShared_1081_ = v_isSharedCheck_1094_;
goto v_resetjp_1079_;
}
v_resetjp_1079_:
{
lean_object* v_name_1082_; lean_object* v_ctors_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1089_; 
v_name_1082_ = lean_ctor_get(v_head_1077_, 0);
lean_inc(v_name_1082_);
v_ctors_1083_ = lean_ctor_get(v_head_1077_, 2);
lean_inc(v_ctors_1083_);
lean_dec(v_head_1077_);
v___x_1084_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1));
v___x_1085_ = l_Lean_Name_appendCore(v_name_1082_, v___x_1084_);
v___x_1086_ = lean_box(0);
v___x_1087_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1083_, v___x_1086_);
if (v_isShared_1081_ == 0)
{
lean_ctor_set(v___x_1080_, 1, v___x_1087_);
lean_ctor_set(v___x_1080_, 0, v___x_1085_);
v___x_1089_ = v___x_1080_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1085_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v___x_1087_);
v___x_1089_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1090_, 0, v_name_1082_);
lean_ctor_set(v___x_1090_, 1, v___x_1089_);
v___x_1091_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1075_, v___x_1090_);
v_a_1074_ = v_tail_1078_;
v_a_1075_ = v___x_1091_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object* v_a_1095_, lean_object* v_a_1096_){
_start:
{
if (lean_obj_tag(v_a_1095_) == 0)
{
lean_object* v___x_1097_; 
v___x_1097_ = lean_array_to_list(v_a_1096_);
return v___x_1097_;
}
else
{
lean_object* v_head_1098_; lean_object* v_tail_1099_; lean_object* v___x_1101_; uint8_t v_isShared_1102_; uint8_t v_isSharedCheck_1112_; 
v_head_1098_ = lean_ctor_get(v_a_1095_, 0);
v_tail_1099_ = lean_ctor_get(v_a_1095_, 1);
v_isSharedCheck_1112_ = !lean_is_exclusive(v_a_1095_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1101_ = v_a_1095_;
v_isShared_1102_ = v_isSharedCheck_1112_;
goto v_resetjp_1100_;
}
else
{
lean_inc(v_tail_1099_);
lean_inc(v_head_1098_);
lean_dec(v_a_1095_);
v___x_1101_ = lean_box(0);
v_isShared_1102_ = v_isSharedCheck_1112_;
goto v_resetjp_1100_;
}
v_resetjp_1100_:
{
lean_object* v_name_1103_; lean_object* v_ctors_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1108_; 
v_name_1103_ = lean_ctor_get(v_head_1098_, 0);
lean_inc(v_name_1103_);
v_ctors_1104_ = lean_ctor_get(v_head_1098_, 2);
lean_inc(v_ctors_1104_);
lean_dec(v_head_1098_);
v___x_1105_ = lean_box(0);
v___x_1106_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1104_, v___x_1105_);
if (v_isShared_1102_ == 0)
{
lean_ctor_set(v___x_1101_, 1, v___x_1106_);
lean_ctor_set(v___x_1101_, 0, v_name_1103_);
v___x_1108_ = v___x_1101_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v_name_1103_);
lean_ctor_set(v_reuseFailAlloc_1111_, 1, v___x_1106_);
v___x_1108_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
lean_object* v___x_1109_; 
v___x_1109_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1096_, v___x_1108_);
v_a_1095_ = v_tail_1099_;
v_a_1096_ = v___x_1109_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getNames(lean_object* v_x_1139_){
_start:
{
switch(lean_obj_tag(v_x_1139_))
{
case 4:
{
lean_object* v___x_1140_; 
v___x_1140_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__9));
return v___x_1140_;
}
case 5:
{
lean_object* v_defns_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; 
v_defns_1141_ = lean_ctor_get(v_x_1139_, 0);
lean_inc(v_defns_1141_);
lean_dec_ref_known(v_x_1139_, 1);
v___x_1142_ = lean_box(0);
v___x_1143_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1141_, v___x_1142_);
return v___x_1143_;
}
case 6:
{
lean_object* v_types_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; 
v_types_1144_ = lean_ctor_get(v_x_1139_, 2);
lean_inc(v_types_1144_);
lean_dec_ref_known(v_x_1139_, 3);
v___x_1145_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__10));
v___x_1146_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(v_types_1144_, v___x_1145_);
return v___x_1146_;
}
case 7:
{
lean_object* v_decl_1147_; lean_object* v_types_1148_; lean_object* v_recursors_1149_; uint8_t v_isUnsafe_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; 
v_decl_1147_ = lean_ctor_get(v_x_1139_, 0);
lean_inc_ref(v_decl_1147_);
lean_dec_ref_known(v_x_1139_, 1);
v_types_1148_ = lean_ctor_get(v_decl_1147_, 2);
lean_inc_n(v_types_1148_, 2);
v_recursors_1149_ = lean_ctor_get(v_decl_1147_, 3);
lean_inc(v_recursors_1149_);
v_isUnsafe_1150_ = lean_ctor_get_uint8(v_decl_1147_, sizeof(void*)*7 + 1);
lean_dec_ref(v_decl_1147_);
v___x_1151_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__10));
v___x_1152_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(v_types_1148_, v___x_1151_);
v___x_1153_ = lean_box(0);
v___x_1154_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(v_recursors_1149_, v___x_1153_);
v___x_1155_ = l_List_appendTR___redArg(v___x_1152_, v___x_1154_);
if (v_isUnsafe_1150_ == 0)
{
lean_object* v___x_1156_; 
v___x_1156_ = l_List_head_x3f___redArg(v_types_1148_);
lean_dec(v_types_1148_);
if (lean_obj_tag(v___x_1156_) == 0)
{
lean_object* v___x_1157_; 
v___x_1157_ = l_List_appendTR___redArg(v___x_1155_, v___x_1153_);
return v___x_1157_;
}
else
{
lean_object* v_val_1158_; lean_object* v_name_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; 
v_val_1158_ = lean_ctor_get(v___x_1156_, 0);
lean_inc(v_val_1158_);
lean_dec_ref_known(v___x_1156_, 1);
v_name_1159_ = lean_ctor_get(v_val_1158_, 0);
lean_inc(v_name_1159_);
lean_dec(v_val_1158_);
v___x_1160_ = l_Lean_mkModeledInductiveModelName(v_name_1159_);
v___x_1161_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1160_);
lean_ctor_set(v___x_1161_, 1, v___x_1153_);
v___x_1162_ = l_List_appendTR___redArg(v___x_1155_, v___x_1161_);
return v___x_1162_;
}
}
else
{
lean_object* v___x_1163_; 
lean_dec(v_types_1148_);
v___x_1163_ = l_List_appendTR___redArg(v___x_1155_, v___x_1153_);
return v___x_1163_;
}
}
default: 
{
lean_object* v_val_1164_; lean_object* v_toConstantVal_1165_; lean_object* v_name_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; 
v_val_1164_ = lean_ctor_get(v_x_1139_, 0);
lean_inc_ref(v_val_1164_);
lean_dec(v_x_1139_);
v_toConstantVal_1165_ = lean_ctor_get(v_val_1164_, 0);
lean_inc_ref(v_toConstantVal_1165_);
lean_dec_ref(v_val_1164_);
v_name_1166_ = lean_ctor_get(v_toConstantVal_1165_, 0);
lean_inc(v_name_1166_);
lean_dec_ref(v_toConstantVal_1165_);
v___x_1167_ = lean_box(0);
v___x_1168_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1168_, 0, v_name_1166_);
lean_ctor_set(v___x_1168_, 1, v___x_1167_);
return v___x_1168_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__0(lean_object* v_f_1169_, lean_object* v_value_1170_, lean_object* v_a_1171_){
_start:
{
lean_object* v___x_1172_; 
v___x_1172_ = lean_apply_2(v_f_1169_, v_a_1171_, v_value_1170_);
return v___x_1172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__3(lean_object* v_f_1173_, lean_object* v_value_1174_, lean_object* v_a_1175_){
_start:
{
lean_object* v___x_1176_; 
v___x_1176_ = lean_apply_2(v_f_1173_, v_a_1175_, v_value_1174_);
return v___x_1176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__1(lean_object* v_f_1177_, lean_object* v_toBind_1178_, lean_object* v_a_1179_, lean_object* v_v_1180_){
_start:
{
lean_object* v_toConstantVal_1181_; lean_object* v_value_1182_; lean_object* v_type_1183_; lean_object* v___f_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
v_toConstantVal_1181_ = lean_ctor_get(v_v_1180_, 0);
lean_inc_ref(v_toConstantVal_1181_);
v_value_1182_ = lean_ctor_get(v_v_1180_, 1);
lean_inc_ref(v_value_1182_);
lean_dec_ref(v_v_1180_);
v_type_1183_ = lean_ctor_get(v_toConstantVal_1181_, 2);
lean_inc_ref(v_type_1183_);
lean_dec_ref(v_toConstantVal_1181_);
lean_inc(v_f_1177_);
v___f_1184_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__3), 3, 2);
lean_closure_set(v___f_1184_, 0, v_f_1177_);
lean_closure_set(v___f_1184_, 1, v_value_1182_);
v___x_1185_ = lean_apply_2(v_f_1177_, v_a_1179_, v_type_1183_);
v___x_1186_ = lean_apply_4(v_toBind_1178_, lean_box(0), lean_box(0), v___x_1185_, v___f_1184_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__2(lean_object* v_f_1187_, lean_object* v_a_1188_, lean_object* v_ctor_1189_){
_start:
{
lean_object* v_type_1190_; lean_object* v___x_1191_; 
v_type_1190_ = lean_ctor_get(v_ctor_1189_, 1);
lean_inc_ref(v_type_1190_);
lean_dec_ref(v_ctor_1189_);
v___x_1191_ = lean_apply_2(v_f_1187_, v_a_1188_, v_type_1190_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__4(lean_object* v_inst_1192_, lean_object* v___f_1193_, lean_object* v_ctors_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v___x_1196_; 
v___x_1196_ = l_List_foldlM___redArg(v_inst_1192_, v___f_1193_, v_a_1195_, v_ctors_1194_);
return v___x_1196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__5(lean_object* v_inst_1197_, lean_object* v___f_1198_, lean_object* v_f_1199_, lean_object* v_toBind_1200_, lean_object* v_a_1201_, lean_object* v_inductType_1202_){
_start:
{
lean_object* v_type_1203_; lean_object* v_ctors_1204_; lean_object* v___f_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; 
v_type_1203_ = lean_ctor_get(v_inductType_1202_, 1);
lean_inc_ref(v_type_1203_);
v_ctors_1204_ = lean_ctor_get(v_inductType_1202_, 2);
lean_inc(v_ctors_1204_);
lean_dec_ref(v_inductType_1202_);
v___f_1205_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__4), 4, 3);
lean_closure_set(v___f_1205_, 0, v_inst_1197_);
lean_closure_set(v___f_1205_, 1, v___f_1198_);
lean_closure_set(v___f_1205_, 2, v_ctors_1204_);
v___x_1206_ = lean_apply_2(v_f_1199_, v_a_1201_, v_type_1203_);
v___x_1207_ = lean_apply_4(v_toBind_1200_, lean_box(0), lean_box(0), v___x_1206_, v___f_1205_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__6(lean_object* v_toPure_1208_, lean_object* v_____s_1209_){
_start:
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1210_, 0, v_____s_1209_);
v___x_1211_ = lean_apply_2(v_toPure_1208_, lean_box(0), v___x_1210_);
return v___x_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__7(lean_object* v_toPure_1212_, lean_object* v_____x_1213_){
_start:
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1214_, 0, v_____x_1213_);
v___x_1215_ = lean_apply_2(v_toPure_1212_, lean_box(0), v___x_1214_);
return v___x_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__8(lean_object* v_f_1216_, lean_object* v_toBind_1217_, lean_object* v___f_1218_, lean_object* v_a_1219_, lean_object* v_x_1220_, lean_object* v___y_1221_){
_start:
{
lean_object* v_type_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; 
v_type_1222_ = lean_ctor_get(v_a_1219_, 1);
lean_inc_ref(v_type_1222_);
lean_dec_ref(v_a_1219_);
v___x_1223_ = lean_apply_2(v_f_1216_, v___y_1221_, v_type_1222_);
v___x_1224_ = lean_apply_4(v_toBind_1217_, lean_box(0), lean_box(0), v___x_1223_, v___f_1218_);
return v___x_1224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object* v_inst_1225_, lean_object* v___f_1226_, lean_object* v_ctors_1227_, lean_object* v_toBind_1228_, lean_object* v___f_1229_, lean_object* v_____x_1230_){
_start:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1231_ = l_List_forIn_x27_loop___redArg(v_inst_1225_, v___f_1226_, v_ctors_1227_, v_____x_1230_);
v___x_1232_ = lean_apply_4(v_toBind_1228_, lean_box(0), lean_box(0), v___x_1231_, v___f_1229_);
return v___x_1232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9___boxed(lean_object* v_inst_1233_, lean_object* v___f_1234_, lean_object* v_ctors_1235_, lean_object* v_toBind_1236_, lean_object* v___f_1237_, lean_object* v_____x_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l_Lean_Declaration_foldExprM___redArg___lam__9(v_inst_1233_, v___f_1234_, v_ctors_1235_, v_toBind_1236_, v___f_1237_, v_____x_1238_);
lean_dec(v_ctors_1235_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object* v_inst_1240_, lean_object* v___f_1241_, lean_object* v_toBind_1242_, lean_object* v___f_1243_, lean_object* v_f_1244_, lean_object* v_a_1245_, lean_object* v_x_1246_, lean_object* v___y_1247_){
_start:
{
lean_object* v_type_1248_; lean_object* v_ctors_1249_; lean_object* v___f_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; 
v_type_1248_ = lean_ctor_get(v_a_1245_, 1);
lean_inc_ref(v_type_1248_);
v_ctors_1249_ = lean_ctor_get(v_a_1245_, 2);
lean_inc(v_ctors_1249_);
lean_dec_ref(v_a_1245_);
lean_inc(v_toBind_1242_);
v___f_1250_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__9___boxed), 6, 5);
lean_closure_set(v___f_1250_, 0, v_inst_1240_);
lean_closure_set(v___f_1250_, 1, v___f_1241_);
lean_closure_set(v___f_1250_, 2, v_ctors_1249_);
lean_closure_set(v___f_1250_, 3, v_toBind_1242_);
lean_closure_set(v___f_1250_, 4, v___f_1243_);
v___x_1251_ = lean_apply_2(v_f_1244_, v___y_1247_, v_type_1248_);
v___x_1252_ = lean_apply_4(v_toBind_1242_, lean_box(0), lean_box(0), v___x_1251_, v___f_1250_);
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object* v_f_1253_, lean_object* v_toBind_1254_, lean_object* v___f_1255_, lean_object* v_a_1256_, lean_object* v_x_1257_, lean_object* v___y_1258_){
_start:
{
lean_object* v_rhs_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; 
v_rhs_1259_ = lean_ctor_get(v_a_1256_, 2);
lean_inc_ref(v_rhs_1259_);
lean_dec_ref(v_a_1256_);
v___x_1260_ = lean_apply_2(v_f_1253_, v___y_1258_, v_rhs_1259_);
v___x_1261_ = lean_apply_4(v_toBind_1254_, lean_box(0), lean_box(0), v___x_1260_, v___f_1255_);
return v___x_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object* v_inst_1262_, lean_object* v___f_1263_, lean_object* v_rules_1264_, lean_object* v_toBind_1265_, lean_object* v___f_1266_, lean_object* v_____x_1267_){
_start:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1268_ = l_List_forIn_x27_loop___redArg(v_inst_1262_, v___f_1263_, v_rules_1264_, v_____x_1267_);
v___x_1269_ = lean_apply_4(v_toBind_1265_, lean_box(0), lean_box(0), v___x_1268_, v___f_1266_);
return v___x_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11___boxed(lean_object* v_inst_1270_, lean_object* v___f_1271_, lean_object* v_rules_1272_, lean_object* v_toBind_1273_, lean_object* v___f_1274_, lean_object* v_____x_1275_){
_start:
{
lean_object* v_res_1276_; 
v_res_1276_ = l_Lean_Declaration_foldExprM___redArg___lam__11(v_inst_1270_, v___f_1271_, v_rules_1272_, v_toBind_1273_, v___f_1274_, v_____x_1275_);
lean_dec(v_rules_1272_);
return v_res_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object* v_inst_1277_, lean_object* v___f_1278_, lean_object* v_toBind_1279_, lean_object* v___f_1280_, lean_object* v_f_1281_, lean_object* v_a_1282_, lean_object* v_x_1283_, lean_object* v___y_1284_){
_start:
{
lean_object* v_toConstantVal_1285_; lean_object* v_rules_1286_; lean_object* v_type_1287_; lean_object* v___f_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v_toConstantVal_1285_ = lean_ctor_get(v_a_1282_, 0);
lean_inc_ref(v_toConstantVal_1285_);
v_rules_1286_ = lean_ctor_get(v_a_1282_, 4);
lean_inc(v_rules_1286_);
lean_dec_ref(v_a_1282_);
v_type_1287_ = lean_ctor_get(v_toConstantVal_1285_, 2);
lean_inc_ref(v_type_1287_);
lean_dec_ref(v_toConstantVal_1285_);
lean_inc(v_toBind_1279_);
v___f_1288_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__11___boxed), 6, 5);
lean_closure_set(v___f_1288_, 0, v_inst_1277_);
lean_closure_set(v___f_1288_, 1, v___f_1278_);
lean_closure_set(v___f_1288_, 2, v_rules_1286_);
lean_closure_set(v___f_1288_, 3, v_toBind_1279_);
lean_closure_set(v___f_1288_, 4, v___f_1280_);
v___x_1289_ = lean_apply_2(v_f_1281_, v___y_1284_, v_type_1287_);
v___x_1290_ = lean_apply_4(v_toBind_1279_, lean_box(0), lean_box(0), v___x_1289_, v___f_1288_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object* v_f_1291_, lean_object* v_toBind_1292_, lean_object* v___f_1293_, lean_object* v_a_1294_, lean_object* v_x_1295_, lean_object* v___y_1296_){
_start:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1297_ = lean_apply_2(v_f_1291_, v___y_1296_, v_a_1294_);
v___x_1298_ = lean_apply_4(v_toBind_1292_, lean_box(0), lean_box(0), v___x_1297_, v___f_1293_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object* v_ctors_1299_, lean_object* v_projs_1300_, lean_object* v_projEqs_1301_, lean_object* v_inst_1302_, lean_object* v___f_1303_, lean_object* v_toBind_1304_, lean_object* v___f_1305_, lean_object* v_eta_x3f_1306_, lean_object* v_____x_1307_){
_start:
{
lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___y_1311_; 
v___x_1308_ = l_List_appendTR___redArg(v_ctors_1299_, v_projs_1300_);
v___x_1309_ = l_List_appendTR___redArg(v___x_1308_, v_projEqs_1301_);
if (lean_obj_tag(v_eta_x3f_1306_) == 0)
{
lean_object* v___x_1315_; 
v___x_1315_ = lean_box(0);
v___y_1311_ = v___x_1315_;
goto v___jp_1310_;
}
else
{
lean_object* v_val_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; 
v_val_1316_ = lean_ctor_get(v_eta_x3f_1306_, 0);
v___x_1317_ = lean_box(0);
lean_inc(v_val_1316_);
v___x_1318_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1318_, 0, v_val_1316_);
lean_ctor_set(v___x_1318_, 1, v___x_1317_);
v___y_1311_ = v___x_1318_;
goto v___jp_1310_;
}
v___jp_1310_:
{
lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1312_ = l_List_appendTR___redArg(v___x_1309_, v___y_1311_);
v___x_1313_ = l_List_forIn_x27_loop___redArg(v_inst_1302_, v___f_1303_, v___x_1312_, v_____x_1307_);
lean_dec(v___x_1312_);
v___x_1314_ = lean_apply_4(v_toBind_1304_, lean_box(0), lean_box(0), v___x_1313_, v___f_1305_);
return v___x_1314_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object* v_ctors_1319_, lean_object* v_projs_1320_, lean_object* v_projEqs_1321_, lean_object* v_inst_1322_, lean_object* v___f_1323_, lean_object* v_toBind_1324_, lean_object* v___f_1325_, lean_object* v_eta_x3f_1326_, lean_object* v_____x_1327_){
_start:
{
lean_object* v_res_1328_; 
v_res_1328_ = l_Lean_Declaration_foldExprM___redArg___lam__16(v_ctors_1319_, v_projs_1320_, v_projEqs_1321_, v_inst_1322_, v___f_1323_, v_toBind_1324_, v___f_1325_, v_eta_x3f_1326_, v_____x_1327_);
lean_dec(v_eta_x3f_1326_);
return v_res_1328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object* v_inst_1329_, lean_object* v___f_1330_, lean_object* v_toBind_1331_, lean_object* v___f_1332_, lean_object* v_f_1333_, lean_object* v_a_1334_, lean_object* v_x_1335_, lean_object* v___y_1336_){
_start:
{
lean_object* v_type_1337_; lean_object* v_ctors_1338_; lean_object* v_projs_1339_; lean_object* v_projEqs_1340_; lean_object* v_eta_x3f_1341_; lean_object* v___f_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; 
v_type_1337_ = lean_ctor_get(v_a_1334_, 0);
lean_inc_ref(v_type_1337_);
v_ctors_1338_ = lean_ctor_get(v_a_1334_, 1);
lean_inc(v_ctors_1338_);
v_projs_1339_ = lean_ctor_get(v_a_1334_, 2);
lean_inc(v_projs_1339_);
v_projEqs_1340_ = lean_ctor_get(v_a_1334_, 3);
lean_inc(v_projEqs_1340_);
v_eta_x3f_1341_ = lean_ctor_get(v_a_1334_, 4);
lean_inc(v_eta_x3f_1341_);
lean_dec_ref(v_a_1334_);
lean_inc(v_toBind_1331_);
v___f_1342_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__16___boxed), 9, 8);
lean_closure_set(v___f_1342_, 0, v_ctors_1338_);
lean_closure_set(v___f_1342_, 1, v_projs_1339_);
lean_closure_set(v___f_1342_, 2, v_projEqs_1340_);
lean_closure_set(v___f_1342_, 3, v_inst_1329_);
lean_closure_set(v___f_1342_, 4, v___f_1330_);
lean_closure_set(v___f_1342_, 5, v_toBind_1331_);
lean_closure_set(v___f_1342_, 6, v___f_1332_);
lean_closure_set(v___f_1342_, 7, v_eta_x3f_1341_);
v___x_1343_ = lean_apply_2(v_f_1333_, v___y_1336_, v_type_1337_);
v___x_1344_ = lean_apply_4(v_toBind_1331_, lean_box(0), lean_box(0), v___x_1343_, v___f_1342_);
return v___x_1344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object* v_inst_1345_, lean_object* v___f_1346_, lean_object* v_rules_1347_, lean_object* v_toBind_1348_, lean_object* v___f_1349_, lean_object* v_____x_1350_){
_start:
{
lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1351_ = l_List_forIn_x27_loop___redArg(v_inst_1345_, v___f_1346_, v_rules_1347_, v_____x_1350_);
v___x_1352_ = lean_apply_4(v_toBind_1348_, lean_box(0), lean_box(0), v___x_1351_, v___f_1349_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object* v_inst_1353_, lean_object* v___f_1354_, lean_object* v_rules_1355_, lean_object* v_toBind_1356_, lean_object* v___f_1357_, lean_object* v_____x_1358_){
_start:
{
lean_object* v_res_1359_; 
v_res_1359_ = l_Lean_Declaration_foldExprM___redArg___lam__20(v_inst_1353_, v___f_1354_, v_rules_1355_, v_toBind_1356_, v___f_1357_, v_____x_1358_);
lean_dec(v_rules_1355_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object* v_inst_1360_, lean_object* v___f_1361_, lean_object* v_toBind_1362_, lean_object* v___f_1363_, lean_object* v_f_1364_, lean_object* v_a_1365_, lean_object* v_x_1366_, lean_object* v___y_1367_){
_start:
{
lean_object* v_value_1368_; lean_object* v_rules_1369_; lean_object* v___f_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; 
v_value_1368_ = lean_ctor_get(v_a_1365_, 0);
lean_inc_ref(v_value_1368_);
v_rules_1369_ = lean_ctor_get(v_a_1365_, 1);
lean_inc(v_rules_1369_);
lean_dec_ref(v_a_1365_);
lean_inc(v_toBind_1362_);
v___f_1370_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__20___boxed), 6, 5);
lean_closure_set(v___f_1370_, 0, v_inst_1360_);
lean_closure_set(v___f_1370_, 1, v___f_1361_);
lean_closure_set(v___f_1370_, 2, v_rules_1369_);
lean_closure_set(v___f_1370_, 3, v_toBind_1362_);
lean_closure_set(v___f_1370_, 4, v___f_1363_);
v___x_1371_ = lean_apply_2(v_f_1364_, v___y_1367_, v_value_1368_);
v___x_1372_ = lean_apply_4(v_toBind_1362_, lean_box(0), lean_box(0), v___x_1371_, v___f_1370_);
return v___x_1372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object* v_toPure_1373_, lean_object* v_____s_1374_){
_start:
{
lean_object* v___x_1375_; 
v___x_1375_ = lean_apply_2(v_toPure_1373_, lean_box(0), v_____s_1374_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object* v_inst_1376_, lean_object* v___f_1377_, lean_object* v_recursorModels_1378_, lean_object* v_toBind_1379_, lean_object* v___f_1380_, lean_object* v_____s_1381_){
_start:
{
lean_object* v___x_1382_; lean_object* v___x_1383_; 
v___x_1382_ = l_List_forIn_x27_loop___redArg(v_inst_1376_, v___f_1377_, v_recursorModels_1378_, v_____s_1381_);
v___x_1383_ = lean_apply_4(v_toBind_1379_, lean_box(0), lean_box(0), v___x_1382_, v___f_1380_);
return v___x_1383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19___boxed(lean_object* v_inst_1384_, lean_object* v___f_1385_, lean_object* v_recursorModels_1386_, lean_object* v_toBind_1387_, lean_object* v___f_1388_, lean_object* v_____s_1389_){
_start:
{
lean_object* v_res_1390_; 
v_res_1390_ = l_Lean_Declaration_foldExprM___redArg___lam__19(v_inst_1384_, v___f_1385_, v_recursorModels_1386_, v_toBind_1387_, v___f_1388_, v_____s_1389_);
lean_dec(v_recursorModels_1386_);
return v_res_1390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object* v_inst_1391_, lean_object* v___f_1392_, lean_object* v_typeModels_1393_, lean_object* v_toBind_1394_, lean_object* v___f_1395_, lean_object* v_____s_1396_){
_start:
{
lean_object* v___x_1397_; lean_object* v___x_1398_; 
v___x_1397_ = l_List_forIn_x27_loop___redArg(v_inst_1391_, v___f_1392_, v_typeModels_1393_, v_____s_1396_);
v___x_1398_ = lean_apply_4(v_toBind_1394_, lean_box(0), lean_box(0), v___x_1397_, v___f_1395_);
return v___x_1398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object* v_inst_1399_, lean_object* v___f_1400_, lean_object* v_typeModels_1401_, lean_object* v_toBind_1402_, lean_object* v___f_1403_, lean_object* v_____s_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l_Lean_Declaration_foldExprM___redArg___lam__21(v_inst_1399_, v___f_1400_, v_typeModels_1401_, v_toBind_1402_, v___f_1403_, v_____s_1404_);
lean_dec(v_typeModels_1401_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object* v_inst_1406_, lean_object* v___f_1407_, lean_object* v_recursors_1408_, lean_object* v_toBind_1409_, lean_object* v___f_1410_, lean_object* v_____s_1411_){
_start:
{
lean_object* v___x_1412_; lean_object* v___x_1413_; 
v___x_1412_ = l_List_forIn_x27_loop___redArg(v_inst_1406_, v___f_1407_, v_recursors_1408_, v_____s_1411_);
v___x_1413_ = lean_apply_4(v_toBind_1409_, lean_box(0), lean_box(0), v___x_1412_, v___f_1410_);
return v___x_1413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22___boxed(lean_object* v_inst_1414_, lean_object* v___f_1415_, lean_object* v_recursors_1416_, lean_object* v_toBind_1417_, lean_object* v___f_1418_, lean_object* v_____s_1419_){
_start:
{
lean_object* v_res_1420_; 
v_res_1420_ = l_Lean_Declaration_foldExprM___redArg___lam__22(v_inst_1414_, v___f_1415_, v_recursors_1416_, v_toBind_1417_, v___f_1418_, v_____s_1419_);
lean_dec(v_recursors_1416_);
return v_res_1420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg(lean_object* v_inst_1421_, lean_object* v_d_1422_, lean_object* v_f_1423_, lean_object* v_a_1424_){
_start:
{
switch(lean_obj_tag(v_d_1422_))
{
case 0:
{
lean_object* v_val_1425_; lean_object* v_toConstantVal_1426_; lean_object* v_type_1427_; lean_object* v___x_1428_; 
lean_dec_ref(v_inst_1421_);
v_val_1425_ = lean_ctor_get(v_d_1422_, 0);
lean_inc_ref(v_val_1425_);
lean_dec_ref_known(v_d_1422_, 1);
v_toConstantVal_1426_ = lean_ctor_get(v_val_1425_, 0);
lean_inc_ref(v_toConstantVal_1426_);
lean_dec_ref(v_val_1425_);
v_type_1427_ = lean_ctor_get(v_toConstantVal_1426_, 2);
lean_inc_ref(v_type_1427_);
lean_dec_ref(v_toConstantVal_1426_);
v___x_1428_ = lean_apply_2(v_f_1423_, v_a_1424_, v_type_1427_);
return v___x_1428_;
}
case 4:
{
lean_object* v_toApplicative_1429_; lean_object* v_toPure_1430_; lean_object* v___x_1431_; 
v_toApplicative_1429_ = lean_ctor_get(v_inst_1421_, 0);
lean_inc_ref(v_toApplicative_1429_);
lean_dec(v_f_1423_);
lean_dec_ref(v_inst_1421_);
v_toPure_1430_ = lean_ctor_get(v_toApplicative_1429_, 1);
lean_inc(v_toPure_1430_);
lean_dec_ref(v_toApplicative_1429_);
v___x_1431_ = lean_apply_2(v_toPure_1430_, lean_box(0), v_a_1424_);
return v___x_1431_;
}
case 5:
{
lean_object* v_toBind_1432_; lean_object* v_defns_1433_; lean_object* v___f_1434_; lean_object* v___x_1435_; 
v_toBind_1432_ = lean_ctor_get(v_inst_1421_, 1);
v_defns_1433_ = lean_ctor_get(v_d_1422_, 0);
lean_inc(v_defns_1433_);
lean_dec_ref_known(v_d_1422_, 1);
lean_inc(v_toBind_1432_);
v___f_1434_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__1), 4, 2);
lean_closure_set(v___f_1434_, 0, v_f_1423_);
lean_closure_set(v___f_1434_, 1, v_toBind_1432_);
v___x_1435_ = l_List_foldlM___redArg(v_inst_1421_, v___f_1434_, v_a_1424_, v_defns_1433_);
return v___x_1435_;
}
case 6:
{
lean_object* v_toBind_1436_; lean_object* v_types_1437_; lean_object* v___f_1438_; lean_object* v___f_1439_; lean_object* v___x_1440_; 
v_toBind_1436_ = lean_ctor_get(v_inst_1421_, 1);
v_types_1437_ = lean_ctor_get(v_d_1422_, 2);
lean_inc(v_types_1437_);
lean_dec_ref_known(v_d_1422_, 3);
lean_inc(v_f_1423_);
v___f_1438_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1438_, 0, v_f_1423_);
lean_inc(v_toBind_1436_);
lean_inc_ref(v_inst_1421_);
v___f_1439_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__5), 6, 4);
lean_closure_set(v___f_1439_, 0, v_inst_1421_);
lean_closure_set(v___f_1439_, 1, v___f_1438_);
lean_closure_set(v___f_1439_, 2, v_f_1423_);
lean_closure_set(v___f_1439_, 3, v_toBind_1436_);
v___x_1440_ = l_List_foldlM___redArg(v_inst_1421_, v___f_1439_, v_a_1424_, v_types_1437_);
return v___x_1440_;
}
case 7:
{
lean_object* v_toApplicative_1441_; lean_object* v_decl_1442_; lean_object* v_toBind_1443_; lean_object* v_toPure_1444_; lean_object* v_types_1445_; lean_object* v_recursors_1446_; lean_object* v_typeModels_1447_; lean_object* v_recursorModels_1448_; lean_object* v___f_1449_; lean_object* v___f_1450_; lean_object* v___f_1451_; lean_object* v___f_1452_; lean_object* v___f_1453_; lean_object* v___f_1454_; lean_object* v___f_1455_; lean_object* v___f_1456_; lean_object* v___f_1457_; lean_object* v___f_1458_; lean_object* v___f_1459_; lean_object* v___f_1460_; lean_object* v___f_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; 
v_toApplicative_1441_ = lean_ctor_get(v_inst_1421_, 0);
v_decl_1442_ = lean_ctor_get(v_d_1422_, 0);
lean_inc_ref(v_decl_1442_);
lean_dec_ref_known(v_d_1422_, 1);
v_toBind_1443_ = lean_ctor_get(v_inst_1421_, 1);
lean_inc_n(v_toBind_1443_, 11);
v_toPure_1444_ = lean_ctor_get(v_toApplicative_1441_, 1);
v_types_1445_ = lean_ctor_get(v_decl_1442_, 2);
lean_inc(v_types_1445_);
v_recursors_1446_ = lean_ctor_get(v_decl_1442_, 3);
lean_inc(v_recursors_1446_);
v_typeModels_1447_ = lean_ctor_get(v_decl_1442_, 5);
lean_inc(v_typeModels_1447_);
v_recursorModels_1448_ = lean_ctor_get(v_decl_1442_, 6);
lean_inc(v_recursorModels_1448_);
lean_dec_ref(v_decl_1442_);
lean_inc_n(v_toPure_1444_, 3);
v___f_1449_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__6), 2, 1);
lean_closure_set(v___f_1449_, 0, v_toPure_1444_);
v___f_1450_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__7), 2, 1);
lean_closure_set(v___f_1450_, 0, v_toPure_1444_);
lean_inc_ref_n(v___f_1450_, 2);
lean_inc_n(v_f_1423_, 6);
v___f_1451_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__8), 6, 3);
lean_closure_set(v___f_1451_, 0, v_f_1423_);
lean_closure_set(v___f_1451_, 1, v_toBind_1443_);
lean_closure_set(v___f_1451_, 2, v___f_1450_);
lean_inc_ref_n(v___f_1449_, 3);
lean_inc_ref_n(v_inst_1421_, 7);
v___f_1452_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__10), 8, 5);
lean_closure_set(v___f_1452_, 0, v_inst_1421_);
lean_closure_set(v___f_1452_, 1, v___f_1451_);
lean_closure_set(v___f_1452_, 2, v_toBind_1443_);
lean_closure_set(v___f_1452_, 3, v___f_1449_);
lean_closure_set(v___f_1452_, 4, v_f_1423_);
v___f_1453_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__13), 6, 3);
lean_closure_set(v___f_1453_, 0, v_f_1423_);
lean_closure_set(v___f_1453_, 1, v_toBind_1443_);
lean_closure_set(v___f_1453_, 2, v___f_1450_);
v___f_1454_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__12), 8, 5);
lean_closure_set(v___f_1454_, 0, v_inst_1421_);
lean_closure_set(v___f_1454_, 1, v___f_1453_);
lean_closure_set(v___f_1454_, 2, v_toBind_1443_);
lean_closure_set(v___f_1454_, 3, v___f_1449_);
lean_closure_set(v___f_1454_, 4, v_f_1423_);
v___f_1455_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__15), 6, 3);
lean_closure_set(v___f_1455_, 0, v_f_1423_);
lean_closure_set(v___f_1455_, 1, v_toBind_1443_);
lean_closure_set(v___f_1455_, 2, v___f_1450_);
lean_inc_ref(v___f_1455_);
v___f_1456_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__14), 8, 5);
lean_closure_set(v___f_1456_, 0, v_inst_1421_);
lean_closure_set(v___f_1456_, 1, v___f_1455_);
lean_closure_set(v___f_1456_, 2, v_toBind_1443_);
lean_closure_set(v___f_1456_, 3, v___f_1449_);
lean_closure_set(v___f_1456_, 4, v_f_1423_);
v___f_1457_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__17), 8, 5);
lean_closure_set(v___f_1457_, 0, v_inst_1421_);
lean_closure_set(v___f_1457_, 1, v___f_1455_);
lean_closure_set(v___f_1457_, 2, v_toBind_1443_);
lean_closure_set(v___f_1457_, 3, v___f_1449_);
lean_closure_set(v___f_1457_, 4, v_f_1423_);
v___f_1458_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__18), 2, 1);
lean_closure_set(v___f_1458_, 0, v_toPure_1444_);
v___f_1459_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__19___boxed), 6, 5);
lean_closure_set(v___f_1459_, 0, v_inst_1421_);
lean_closure_set(v___f_1459_, 1, v___f_1457_);
lean_closure_set(v___f_1459_, 2, v_recursorModels_1448_);
lean_closure_set(v___f_1459_, 3, v_toBind_1443_);
lean_closure_set(v___f_1459_, 4, v___f_1458_);
v___f_1460_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__21___boxed), 6, 5);
lean_closure_set(v___f_1460_, 0, v_inst_1421_);
lean_closure_set(v___f_1460_, 1, v___f_1456_);
lean_closure_set(v___f_1460_, 2, v_typeModels_1447_);
lean_closure_set(v___f_1460_, 3, v_toBind_1443_);
lean_closure_set(v___f_1460_, 4, v___f_1459_);
v___f_1461_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__22___boxed), 6, 5);
lean_closure_set(v___f_1461_, 0, v_inst_1421_);
lean_closure_set(v___f_1461_, 1, v___f_1454_);
lean_closure_set(v___f_1461_, 2, v_recursors_1446_);
lean_closure_set(v___f_1461_, 3, v_toBind_1443_);
lean_closure_set(v___f_1461_, 4, v___f_1460_);
v___x_1462_ = l_List_forIn_x27_loop___redArg(v_inst_1421_, v___f_1452_, v_types_1445_, v_a_1424_);
lean_dec(v_types_1445_);
v___x_1463_ = lean_apply_4(v_toBind_1443_, lean_box(0), lean_box(0), v___x_1462_, v___f_1461_);
return v___x_1463_;
}
default: 
{
lean_object* v_val_1464_; lean_object* v_toConstantVal_1465_; lean_object* v_toBind_1466_; lean_object* v_value_1467_; lean_object* v_type_1468_; lean_object* v___f_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; 
v_val_1464_ = lean_ctor_get(v_d_1422_, 0);
lean_inc_ref(v_val_1464_);
lean_dec(v_d_1422_);
v_toConstantVal_1465_ = lean_ctor_get(v_val_1464_, 0);
lean_inc_ref(v_toConstantVal_1465_);
v_toBind_1466_ = lean_ctor_get(v_inst_1421_, 1);
lean_inc(v_toBind_1466_);
lean_dec_ref(v_inst_1421_);
v_value_1467_ = lean_ctor_get(v_val_1464_, 1);
lean_inc_ref(v_value_1467_);
lean_dec_ref(v_val_1464_);
v_type_1468_ = lean_ctor_get(v_toConstantVal_1465_, 2);
lean_inc_ref(v_type_1468_);
lean_dec_ref(v_toConstantVal_1465_);
lean_inc(v_f_1423_);
v___f_1469_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1469_, 0, v_f_1423_);
lean_closure_set(v___f_1469_, 1, v_value_1467_);
v___x_1470_ = lean_apply_2(v_f_1423_, v_a_1424_, v_type_1468_);
v___x_1471_ = lean_apply_4(v_toBind_1466_, lean_box(0), lean_box(0), v___x_1470_, v___f_1469_);
return v___x_1471_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM(lean_object* v_00_u03b1_1472_, lean_object* v_m_1473_, lean_object* v_inst_1474_, lean_object* v_d_1475_, lean_object* v_f_1476_, lean_object* v_a_1477_){
_start:
{
lean_object* v___x_1478_; 
v___x_1478_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1474_, v_d_1475_, v_f_1476_, v_a_1477_);
return v___x_1478_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg___lam__0(lean_object* v_f_1479_, lean_object* v_x_1480_, lean_object* v_a_1481_){
_start:
{
lean_object* v___x_1482_; 
v___x_1482_ = lean_apply_1(v_f_1479_, v_a_1481_);
return v___x_1482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg(lean_object* v_inst_1483_, lean_object* v_d_1484_, lean_object* v_f_1485_){
_start:
{
lean_object* v___f_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; 
v___f_1486_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1486_, 0, v_f_1485_);
v___x_1487_ = lean_box(0);
v___x_1488_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1483_, v_d_1484_, v___f_1486_, v___x_1487_);
return v___x_1488_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM(lean_object* v_m_1489_, lean_object* v_inst_1490_, lean_object* v_d_1491_, lean_object* v_f_1492_){
_start:
{
lean_object* v___f_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; 
v___f_1493_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1493_, 0, v_f_1492_);
v___x_1494_ = lean_box(0);
v___x_1495_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1490_, v_d_1491_, v___f_1493_, v___x_1494_);
return v___x_1495_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default___closed__0(void){
_start:
{
uint8_t v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; 
v___x_1496_ = 0;
v___x_1497_ = lean_box(0);
v___x_1498_ = lean_unsigned_to_nat(0u);
v___x_1499_ = l_Lean_instInhabitedConstantVal_default;
v___x_1500_ = lean_alloc_ctor(0, 6, 4);
lean_ctor_set(v___x_1500_, 0, v___x_1499_);
lean_ctor_set(v___x_1500_, 1, v___x_1498_);
lean_ctor_set(v___x_1500_, 2, v___x_1498_);
lean_ctor_set(v___x_1500_, 3, v___x_1497_);
lean_ctor_set(v___x_1500_, 4, v___x_1497_);
lean_ctor_set(v___x_1500_, 5, v___x_1498_);
lean_ctor_set_uint8(v___x_1500_, sizeof(void*)*6, v___x_1496_);
lean_ctor_set_uint8(v___x_1500_, sizeof(void*)*6 + 1, v___x_1496_);
lean_ctor_set_uint8(v___x_1500_, sizeof(void*)*6 + 2, v___x_1496_);
lean_ctor_set_uint8(v___x_1500_, sizeof(void*)*6 + 3, v___x_1496_);
return v___x_1500_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default(void){
_start:
{
lean_object* v___x_1501_; 
v___x_1501_ = lean_obj_once(&l_Lean_instInhabitedInductiveVal_default___closed__0, &l_Lean_instInhabitedInductiveVal_default___closed__0_once, _init_l_Lean_instInhabitedInductiveVal_default___closed__0);
return v___x_1501_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal(void){
_start:
{
lean_object* v___x_1502_; 
v___x_1502_ = l_Lean_instInhabitedInductiveVal_default;
return v___x_1502_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveVal_beq(lean_object* v_x_1503_, lean_object* v_x_1504_){
_start:
{
lean_object* v_toConstantVal_1505_; lean_object* v_numParams_1506_; lean_object* v_numIndices_1507_; lean_object* v_all_1508_; lean_object* v_ctors_1509_; lean_object* v_numNested_1510_; uint8_t v_isRec_1511_; uint8_t v_isUnsafe_1512_; uint8_t v_isReflexive_1513_; uint8_t v_notStructure_1514_; lean_object* v_toConstantVal_1515_; lean_object* v_numParams_1516_; lean_object* v_numIndices_1517_; lean_object* v_all_1518_; lean_object* v_ctors_1519_; lean_object* v_numNested_1520_; uint8_t v_isRec_1521_; uint8_t v_isUnsafe_1522_; uint8_t v_isReflexive_1523_; uint8_t v_notStructure_1524_; uint8_t v___y_1526_; uint8_t v___y_1528_; uint8_t v___y_1530_; uint8_t v___x_1531_; 
v_toConstantVal_1505_ = lean_ctor_get(v_x_1503_, 0);
v_numParams_1506_ = lean_ctor_get(v_x_1503_, 1);
v_numIndices_1507_ = lean_ctor_get(v_x_1503_, 2);
v_all_1508_ = lean_ctor_get(v_x_1503_, 3);
v_ctors_1509_ = lean_ctor_get(v_x_1503_, 4);
v_numNested_1510_ = lean_ctor_get(v_x_1503_, 5);
v_isRec_1511_ = lean_ctor_get_uint8(v_x_1503_, sizeof(void*)*6);
v_isUnsafe_1512_ = lean_ctor_get_uint8(v_x_1503_, sizeof(void*)*6 + 1);
v_isReflexive_1513_ = lean_ctor_get_uint8(v_x_1503_, sizeof(void*)*6 + 2);
v_notStructure_1514_ = lean_ctor_get_uint8(v_x_1503_, sizeof(void*)*6 + 3);
v_toConstantVal_1515_ = lean_ctor_get(v_x_1504_, 0);
v_numParams_1516_ = lean_ctor_get(v_x_1504_, 1);
v_numIndices_1517_ = lean_ctor_get(v_x_1504_, 2);
v_all_1518_ = lean_ctor_get(v_x_1504_, 3);
v_ctors_1519_ = lean_ctor_get(v_x_1504_, 4);
v_numNested_1520_ = lean_ctor_get(v_x_1504_, 5);
v_isRec_1521_ = lean_ctor_get_uint8(v_x_1504_, sizeof(void*)*6);
v_isUnsafe_1522_ = lean_ctor_get_uint8(v_x_1504_, sizeof(void*)*6 + 1);
v_isReflexive_1523_ = lean_ctor_get_uint8(v_x_1504_, sizeof(void*)*6 + 2);
v_notStructure_1524_ = lean_ctor_get_uint8(v_x_1504_, sizeof(void*)*6 + 3);
v___x_1531_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1505_, v_toConstantVal_1515_);
if (v___x_1531_ == 0)
{
return v___x_1531_;
}
else
{
uint8_t v___x_1532_; 
v___x_1532_ = lean_nat_dec_eq(v_numParams_1506_, v_numParams_1516_);
if (v___x_1532_ == 0)
{
return v___x_1532_;
}
else
{
uint8_t v___x_1533_; 
v___x_1533_ = lean_nat_dec_eq(v_numIndices_1507_, v_numIndices_1517_);
if (v___x_1533_ == 0)
{
return v___x_1533_;
}
else
{
uint8_t v___x_1534_; 
v___x_1534_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1508_, v_all_1518_);
if (v___x_1534_ == 0)
{
return v___x_1534_;
}
else
{
uint8_t v___x_1535_; 
v___x_1535_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_ctors_1509_, v_ctors_1519_);
if (v___x_1535_ == 0)
{
return v___x_1535_;
}
else
{
uint8_t v___x_1536_; 
v___x_1536_ = lean_nat_dec_eq(v_numNested_1510_, v_numNested_1520_);
if (v___x_1536_ == 0)
{
return v___x_1536_;
}
else
{
if (v_isRec_1521_ == 0)
{
if (v_isRec_1511_ == 0)
{
v___y_1530_ = v___x_1536_;
goto v___jp_1529_;
}
else
{
return v_isRec_1521_;
}
}
else
{
if (v_isRec_1511_ == 0)
{
return v_isRec_1511_;
}
else
{
v___y_1530_ = v_isRec_1511_;
goto v___jp_1529_;
}
}
}
}
}
}
}
}
v___jp_1525_:
{
if (v_notStructure_1524_ == 0)
{
if (v_notStructure_1514_ == 0)
{
return v___y_1526_;
}
else
{
return v_notStructure_1524_;
}
}
else
{
return v_notStructure_1514_;
}
}
v___jp_1527_:
{
if (v_isReflexive_1523_ == 0)
{
if (v_isReflexive_1513_ == 0)
{
v___y_1526_ = v___y_1528_;
goto v___jp_1525_;
}
else
{
return v_isReflexive_1523_;
}
}
else
{
if (v_isReflexive_1513_ == 0)
{
return v_isReflexive_1513_;
}
else
{
v___y_1526_ = v_isReflexive_1513_;
goto v___jp_1525_;
}
}
}
v___jp_1529_:
{
if (v_isUnsafe_1522_ == 0)
{
if (v_isUnsafe_1512_ == 0)
{
v___y_1528_ = v___y_1530_;
goto v___jp_1527_;
}
else
{
return v_isUnsafe_1522_;
}
}
else
{
if (v_isUnsafe_1512_ == 0)
{
return v_isUnsafe_1512_;
}
else
{
v___y_1528_ = v_isUnsafe_1512_;
goto v___jp_1527_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveVal_beq___boxed(lean_object* v_x_1537_, lean_object* v_x_1538_){
_start:
{
uint8_t v_res_1539_; lean_object* v_r_1540_; 
v_res_1539_ = l_Lean_instBEqInductiveVal_beq(v_x_1537_, v_x_1538_);
lean_dec_ref(v_x_1538_);
lean_dec_ref(v_x_1537_);
v_r_1540_ = lean_box(v_res_1539_);
return v_r_1540_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object* v_name_1543_, lean_object* v_levelParams_1544_, lean_object* v_type_1545_, lean_object* v_numParams_1546_, lean_object* v_numIndices_1547_, lean_object* v_all_1548_, lean_object* v_ctors_1549_, lean_object* v_numNested_1550_, uint8_t v_isRec_1551_, uint8_t v_isUnsafe_1552_, uint8_t v_isReflexive_1553_, uint8_t v_notStructure_1554_){
_start:
{
lean_object* v___x_1555_; lean_object* v___x_1556_; 
v___x_1555_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1555_, 0, v_name_1543_);
lean_ctor_set(v___x_1555_, 1, v_levelParams_1544_);
lean_ctor_set(v___x_1555_, 2, v_type_1545_);
v___x_1556_ = lean_alloc_ctor(0, 6, 4);
lean_ctor_set(v___x_1556_, 0, v___x_1555_);
lean_ctor_set(v___x_1556_, 1, v_numParams_1546_);
lean_ctor_set(v___x_1556_, 2, v_numIndices_1547_);
lean_ctor_set(v___x_1556_, 3, v_all_1548_);
lean_ctor_set(v___x_1556_, 4, v_ctors_1549_);
lean_ctor_set(v___x_1556_, 5, v_numNested_1550_);
lean_ctor_set_uint8(v___x_1556_, sizeof(void*)*6, v_isRec_1551_);
lean_ctor_set_uint8(v___x_1556_, sizeof(void*)*6 + 1, v_isUnsafe_1552_);
lean_ctor_set_uint8(v___x_1556_, sizeof(void*)*6 + 2, v_isReflexive_1553_);
lean_ctor_set_uint8(v___x_1556_, sizeof(void*)*6 + 3, v_notStructure_1554_);
return v___x_1556_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object* v_name_1557_, lean_object* v_levelParams_1558_, lean_object* v_type_1559_, lean_object* v_numParams_1560_, lean_object* v_numIndices_1561_, lean_object* v_all_1562_, lean_object* v_ctors_1563_, lean_object* v_numNested_1564_, lean_object* v_isRec_1565_, lean_object* v_isUnsafe_1566_, lean_object* v_isReflexive_1567_, lean_object* v_notStructure_1568_){
_start:
{
uint8_t v_isRec_boxed_1569_; uint8_t v_isUnsafe_boxed_1570_; uint8_t v_isReflexive_boxed_1571_; uint8_t v_notStructure_boxed_1572_; lean_object* v_res_1573_; 
v_isRec_boxed_1569_ = lean_unbox(v_isRec_1565_);
v_isUnsafe_boxed_1570_ = lean_unbox(v_isUnsafe_1566_);
v_isReflexive_boxed_1571_ = lean_unbox(v_isReflexive_1567_);
v_notStructure_boxed_1572_ = lean_unbox(v_notStructure_1568_);
v_res_1573_ = lean_mk_inductive_val(v_name_1557_, v_levelParams_1558_, v_type_1559_, v_numParams_1560_, v_numIndices_1561_, v_all_1562_, v_ctors_1563_, v_numNested_1564_, v_isRec_boxed_1569_, v_isUnsafe_boxed_1570_, v_isReflexive_boxed_1571_, v_notStructure_boxed_1572_);
return v_res_1573_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_not_structure(lean_object* v_v_1574_){
_start:
{
uint8_t v_notStructure_1575_; 
v_notStructure_1575_ = lean_ctor_get_uint8(v_v_1574_, sizeof(void*)*6 + 3);
lean_dec_ref(v_v_1574_);
return v_notStructure_1575_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_notStructureEx___boxed(lean_object* v_v_1576_){
_start:
{
uint8_t v_res_1577_; lean_object* v_r_1578_; 
v_res_1577_ = lean_inductive_val_not_structure(v_v_1576_);
v_r_1578_ = lean_box(v_res_1577_);
return v_r_1578_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object* v_v_1579_){
_start:
{
uint8_t v_isRec_1580_; 
v_isRec_1580_ = lean_ctor_get_uint8(v_v_1579_, sizeof(void*)*6);
lean_dec_ref(v_v_1579_);
return v_isRec_1580_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object* v_v_1581_){
_start:
{
uint8_t v_res_1582_; lean_object* v_r_1583_; 
v_res_1582_ = lean_inductive_val_is_rec(v_v_1581_);
v_r_1583_ = lean_box(v_res_1582_);
return v_r_1583_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object* v_v_1584_){
_start:
{
uint8_t v_isUnsafe_1585_; 
v_isUnsafe_1585_ = lean_ctor_get_uint8(v_v_1584_, sizeof(void*)*6 + 1);
lean_dec_ref(v_v_1584_);
return v_isUnsafe_1585_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object* v_v_1586_){
_start:
{
uint8_t v_res_1587_; lean_object* v_r_1588_; 
v_res_1587_ = lean_inductive_val_is_unsafe(v_v_1586_);
v_r_1588_ = lean_box(v_res_1587_);
return v_r_1588_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_reflexive(lean_object* v_v_1589_){
_start:
{
uint8_t v_isReflexive_1590_; 
v_isReflexive_1590_ = lean_ctor_get_uint8(v_v_1589_, sizeof(void*)*6 + 2);
lean_dec_ref(v_v_1589_);
return v_isReflexive_1590_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isReflexiveEx___boxed(lean_object* v_v_1591_){
_start:
{
uint8_t v_res_1592_; lean_object* v_r_1593_; 
v_res_1592_ = lean_inductive_val_is_reflexive(v_v_1591_);
v_r_1593_ = lean_box(v_res_1592_);
return v_r_1593_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors(lean_object* v_v_1594_){
_start:
{
lean_object* v_ctors_1595_; lean_object* v___x_1596_; 
v_ctors_1595_ = lean_ctor_get(v_v_1594_, 4);
v___x_1596_ = l_List_lengthTR___redArg(v_ctors_1595_);
return v___x_1596_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors___boxed(lean_object* v_v_1597_){
_start:
{
lean_object* v_res_1598_; 
v_res_1598_ = l_Lean_InductiveVal_numCtors(v_v_1597_);
lean_dec_ref(v_v_1597_);
return v_res_1598_;
}
}
LEAN_EXPORT uint8_t l_Lean_InductiveVal_isNested(lean_object* v_v_1599_){
_start:
{
lean_object* v_numNested_1600_; lean_object* v___x_1601_; uint8_t v___x_1602_; 
v_numNested_1600_ = lean_ctor_get(v_v_1599_, 5);
v___x_1601_ = lean_unsigned_to_nat(0u);
v___x_1602_ = lean_nat_dec_lt(v___x_1601_, v_numNested_1600_);
return v___x_1602_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isNested___boxed(lean_object* v_v_1603_){
_start:
{
uint8_t v_res_1604_; lean_object* v_r_1605_; 
v_res_1604_ = l_Lean_InductiveVal_isNested(v_v_1603_);
lean_dec_ref(v_v_1603_);
v_r_1605_ = lean_box(v_res_1604_);
return v_r_1605_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object* v_v_1606_){
_start:
{
lean_object* v_all_1607_; lean_object* v_numNested_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; 
v_all_1607_ = lean_ctor_get(v_v_1606_, 3);
v_numNested_1608_ = lean_ctor_get(v_v_1606_, 5);
v___x_1609_ = l_List_lengthTR___redArg(v_all_1607_);
v___x_1610_ = lean_nat_add(v___x_1609_, v_numNested_1608_);
lean_dec(v___x_1609_);
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers___boxed(lean_object* v_v_1611_){
_start:
{
lean_object* v_res_1612_; 
v_res_1612_ = l_Lean_InductiveVal_numTypeFormers(v_v_1611_);
lean_dec_ref(v_v_1611_);
return v_res_1612_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; 
v___x_1613_ = 0;
v___x_1614_ = lean_unsigned_to_nat(0u);
v___x_1615_ = lean_box(0);
v___x_1616_ = l_Lean_instInhabitedConstantVal_default;
v___x_1617_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1617_, 0, v___x_1616_);
lean_ctor_set(v___x_1617_, 1, v___x_1615_);
lean_ctor_set(v___x_1617_, 2, v___x_1614_);
lean_ctor_set(v___x_1617_, 3, v___x_1614_);
lean_ctor_set(v___x_1617_, 4, v___x_1614_);
lean_ctor_set_uint8(v___x_1617_, sizeof(void*)*5, v___x_1613_);
return v___x_1617_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default(void){
_start:
{
lean_object* v___x_1618_; 
v___x_1618_ = lean_obj_once(&l_Lean_instInhabitedConstructorVal_default___closed__0, &l_Lean_instInhabitedConstructorVal_default___closed__0_once, _init_l_Lean_instInhabitedConstructorVal_default___closed__0);
return v___x_1618_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal(void){
_start:
{
lean_object* v___x_1619_; 
v___x_1619_ = l_Lean_instInhabitedConstructorVal_default;
return v___x_1619_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstructorVal_beq(lean_object* v_x_1620_, lean_object* v_x_1621_){
_start:
{
lean_object* v_toConstantVal_1622_; lean_object* v_induct_1623_; lean_object* v_cidx_1624_; lean_object* v_numParams_1625_; lean_object* v_numFields_1626_; uint8_t v_isUnsafe_1627_; lean_object* v_toConstantVal_1628_; lean_object* v_induct_1629_; lean_object* v_cidx_1630_; lean_object* v_numParams_1631_; lean_object* v_numFields_1632_; uint8_t v_isUnsafe_1633_; uint8_t v___x_1634_; 
v_toConstantVal_1622_ = lean_ctor_get(v_x_1620_, 0);
v_induct_1623_ = lean_ctor_get(v_x_1620_, 1);
v_cidx_1624_ = lean_ctor_get(v_x_1620_, 2);
v_numParams_1625_ = lean_ctor_get(v_x_1620_, 3);
v_numFields_1626_ = lean_ctor_get(v_x_1620_, 4);
v_isUnsafe_1627_ = lean_ctor_get_uint8(v_x_1620_, sizeof(void*)*5);
v_toConstantVal_1628_ = lean_ctor_get(v_x_1621_, 0);
v_induct_1629_ = lean_ctor_get(v_x_1621_, 1);
v_cidx_1630_ = lean_ctor_get(v_x_1621_, 2);
v_numParams_1631_ = lean_ctor_get(v_x_1621_, 3);
v_numFields_1632_ = lean_ctor_get(v_x_1621_, 4);
v_isUnsafe_1633_ = lean_ctor_get_uint8(v_x_1621_, sizeof(void*)*5);
v___x_1634_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1622_, v_toConstantVal_1628_);
if (v___x_1634_ == 0)
{
return v___x_1634_;
}
else
{
uint8_t v___x_1635_; 
v___x_1635_ = lean_name_eq(v_induct_1623_, v_induct_1629_);
if (v___x_1635_ == 0)
{
return v___x_1635_;
}
else
{
uint8_t v___x_1636_; 
v___x_1636_ = lean_nat_dec_eq(v_cidx_1624_, v_cidx_1630_);
if (v___x_1636_ == 0)
{
return v___x_1636_;
}
else
{
uint8_t v___x_1637_; 
v___x_1637_ = lean_nat_dec_eq(v_numParams_1625_, v_numParams_1631_);
if (v___x_1637_ == 0)
{
return v___x_1637_;
}
else
{
uint8_t v___x_1638_; 
v___x_1638_ = lean_nat_dec_eq(v_numFields_1626_, v_numFields_1632_);
if (v___x_1638_ == 0)
{
return v___x_1638_;
}
else
{
if (v_isUnsafe_1633_ == 0)
{
if (v_isUnsafe_1627_ == 0)
{
return v___x_1638_;
}
else
{
return v_isUnsafe_1633_;
}
}
else
{
return v_isUnsafe_1627_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstructorVal_beq___boxed(lean_object* v_x_1639_, lean_object* v_x_1640_){
_start:
{
uint8_t v_res_1641_; lean_object* v_r_1642_; 
v_res_1641_ = l_Lean_instBEqConstructorVal_beq(v_x_1639_, v_x_1640_);
lean_dec_ref(v_x_1640_);
lean_dec_ref(v_x_1639_);
v_r_1642_ = lean_box(v_res_1641_);
return v_r_1642_;
}
}
LEAN_EXPORT lean_object* lean_mk_constructor_val(lean_object* v_name_1645_, lean_object* v_levelParams_1646_, lean_object* v_type_1647_, lean_object* v_induct_1648_, lean_object* v_cidx_1649_, lean_object* v_numParams_1650_, lean_object* v_numFields_1651_, uint8_t v_isUnsafe_1652_){
_start:
{
lean_object* v___x_1653_; lean_object* v___x_1654_; 
v___x_1653_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1653_, 0, v_name_1645_);
lean_ctor_set(v___x_1653_, 1, v_levelParams_1646_);
lean_ctor_set(v___x_1653_, 2, v_type_1647_);
v___x_1654_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1654_, 0, v___x_1653_);
lean_ctor_set(v___x_1654_, 1, v_induct_1648_);
lean_ctor_set(v___x_1654_, 2, v_cidx_1649_);
lean_ctor_set(v___x_1654_, 3, v_numParams_1650_);
lean_ctor_set(v___x_1654_, 4, v_numFields_1651_);
lean_ctor_set_uint8(v___x_1654_, sizeof(void*)*5, v_isUnsafe_1652_);
return v___x_1654_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___boxed(lean_object* v_name_1655_, lean_object* v_levelParams_1656_, lean_object* v_type_1657_, lean_object* v_induct_1658_, lean_object* v_cidx_1659_, lean_object* v_numParams_1660_, lean_object* v_numFields_1661_, lean_object* v_isUnsafe_1662_){
_start:
{
uint8_t v_isUnsafe_boxed_1663_; lean_object* v_res_1664_; 
v_isUnsafe_boxed_1663_ = lean_unbox(v_isUnsafe_1662_);
v_res_1664_ = lean_mk_constructor_val(v_name_1655_, v_levelParams_1656_, v_type_1657_, v_induct_1658_, v_cidx_1659_, v_numParams_1660_, v_numFields_1661_, v_isUnsafe_boxed_1663_);
return v_res_1664_;
}
}
LEAN_EXPORT uint8_t lean_constructor_val_is_unsafe(lean_object* v_v_1665_){
_start:
{
uint8_t v_isUnsafe_1666_; 
v_isUnsafe_1666_ = lean_ctor_get_uint8(v_v_1665_, sizeof(void*)*5);
lean_dec_ref(v_v_1665_);
return v_isUnsafe_1666_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstructorVal_isUnsafeEx___boxed(lean_object* v_v_1667_){
_start:
{
uint8_t v_res_1668_; lean_object* v_r_1669_; 
v_res_1668_ = lean_constructor_val_is_unsafe(v_v_1667_);
v_r_1669_ = lean_box(v_res_1668_);
return v_r_1669_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; 
v___x_1670_ = 0;
v___x_1671_ = lean_unsigned_to_nat(0u);
v___x_1672_ = lean_box(0);
v___x_1673_ = l_Lean_instInhabitedConstantVal_default;
v___x_1674_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1674_, 0, v___x_1673_);
lean_ctor_set(v___x_1674_, 1, v___x_1672_);
lean_ctor_set(v___x_1674_, 2, v___x_1671_);
lean_ctor_set(v___x_1674_, 3, v___x_1671_);
lean_ctor_set(v___x_1674_, 4, v___x_1671_);
lean_ctor_set(v___x_1674_, 5, v___x_1671_);
lean_ctor_set(v___x_1674_, 6, v___x_1672_);
lean_ctor_set_uint8(v___x_1674_, sizeof(void*)*7, v___x_1670_);
lean_ctor_set_uint8(v___x_1674_, sizeof(void*)*7 + 1, v___x_1670_);
return v___x_1674_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default(void){
_start:
{
lean_object* v___x_1675_; 
v___x_1675_ = lean_obj_once(&l_Lean_instInhabitedRecursorVal_default___closed__0, &l_Lean_instInhabitedRecursorVal_default___closed__0_once, _init_l_Lean_instInhabitedRecursorVal_default___closed__0);
return v___x_1675_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal(void){
_start:
{
lean_object* v___x_1676_; 
v___x_1676_ = l_Lean_instInhabitedRecursorVal_default;
return v___x_1676_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorVal_beq(lean_object* v_x_1677_, lean_object* v_x_1678_){
_start:
{
lean_object* v_toConstantVal_1679_; lean_object* v_all_1680_; lean_object* v_numParams_1681_; lean_object* v_numIndices_1682_; lean_object* v_numMotives_1683_; lean_object* v_numMinors_1684_; lean_object* v_rules_1685_; uint8_t v_k_1686_; uint8_t v_isUnsafe_1687_; lean_object* v_toConstantVal_1688_; lean_object* v_all_1689_; lean_object* v_numParams_1690_; lean_object* v_numIndices_1691_; lean_object* v_numMotives_1692_; lean_object* v_numMinors_1693_; lean_object* v_rules_1694_; uint8_t v_k_1695_; uint8_t v_isUnsafe_1696_; uint8_t v___y_1698_; uint8_t v___x_1699_; 
v_toConstantVal_1679_ = lean_ctor_get(v_x_1677_, 0);
v_all_1680_ = lean_ctor_get(v_x_1677_, 1);
v_numParams_1681_ = lean_ctor_get(v_x_1677_, 2);
v_numIndices_1682_ = lean_ctor_get(v_x_1677_, 3);
v_numMotives_1683_ = lean_ctor_get(v_x_1677_, 4);
v_numMinors_1684_ = lean_ctor_get(v_x_1677_, 5);
v_rules_1685_ = lean_ctor_get(v_x_1677_, 6);
v_k_1686_ = lean_ctor_get_uint8(v_x_1677_, sizeof(void*)*7);
v_isUnsafe_1687_ = lean_ctor_get_uint8(v_x_1677_, sizeof(void*)*7 + 1);
v_toConstantVal_1688_ = lean_ctor_get(v_x_1678_, 0);
v_all_1689_ = lean_ctor_get(v_x_1678_, 1);
v_numParams_1690_ = lean_ctor_get(v_x_1678_, 2);
v_numIndices_1691_ = lean_ctor_get(v_x_1678_, 3);
v_numMotives_1692_ = lean_ctor_get(v_x_1678_, 4);
v_numMinors_1693_ = lean_ctor_get(v_x_1678_, 5);
v_rules_1694_ = lean_ctor_get(v_x_1678_, 6);
v_k_1695_ = lean_ctor_get_uint8(v_x_1678_, sizeof(void*)*7);
v_isUnsafe_1696_ = lean_ctor_get_uint8(v_x_1678_, sizeof(void*)*7 + 1);
v___x_1699_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1679_, v_toConstantVal_1688_);
if (v___x_1699_ == 0)
{
return v___x_1699_;
}
else
{
uint8_t v___x_1700_; 
v___x_1700_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1680_, v_all_1689_);
if (v___x_1700_ == 0)
{
return v___x_1700_;
}
else
{
uint8_t v___x_1701_; 
v___x_1701_ = lean_nat_dec_eq(v_numParams_1681_, v_numParams_1690_);
if (v___x_1701_ == 0)
{
return v___x_1701_;
}
else
{
uint8_t v___x_1702_; 
v___x_1702_ = lean_nat_dec_eq(v_numIndices_1682_, v_numIndices_1691_);
if (v___x_1702_ == 0)
{
return v___x_1702_;
}
else
{
uint8_t v___x_1703_; 
v___x_1703_ = lean_nat_dec_eq(v_numMotives_1683_, v_numMotives_1692_);
if (v___x_1703_ == 0)
{
return v___x_1703_;
}
else
{
uint8_t v___x_1704_; 
v___x_1704_ = lean_nat_dec_eq(v_numMinors_1684_, v_numMinors_1693_);
if (v___x_1704_ == 0)
{
return v___x_1704_;
}
else
{
uint8_t v___x_1705_; 
v___x_1705_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_rules_1685_, v_rules_1694_);
if (v___x_1705_ == 0)
{
return v___x_1705_;
}
else
{
if (v_k_1695_ == 0)
{
if (v_k_1686_ == 0)
{
v___y_1698_ = v___x_1705_;
goto v___jp_1697_;
}
else
{
return v_k_1695_;
}
}
else
{
if (v_k_1686_ == 0)
{
return v_k_1686_;
}
else
{
v___y_1698_ = v_k_1686_;
goto v___jp_1697_;
}
}
}
}
}
}
}
}
}
v___jp_1697_:
{
if (v_isUnsafe_1696_ == 0)
{
if (v_isUnsafe_1687_ == 0)
{
return v___y_1698_;
}
else
{
return v_isUnsafe_1696_;
}
}
else
{
return v_isUnsafe_1687_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorVal_beq___boxed(lean_object* v_x_1706_, lean_object* v_x_1707_){
_start:
{
uint8_t v_res_1708_; lean_object* v_r_1709_; 
v_res_1708_ = l_Lean_instBEqRecursorVal_beq(v_x_1706_, v_x_1707_);
lean_dec_ref(v_x_1707_);
lean_dec_ref(v_x_1706_);
v_r_1709_ = lean_box(v_res_1708_);
return v_r_1709_;
}
}
LEAN_EXPORT lean_object* lean_mk_recursor_val(lean_object* v_name_1712_, lean_object* v_levelParams_1713_, lean_object* v_type_1714_, lean_object* v_all_1715_, lean_object* v_numParams_1716_, lean_object* v_numIndices_1717_, lean_object* v_numMotives_1718_, lean_object* v_numMinors_1719_, lean_object* v_rules_1720_, uint8_t v_k_1721_, uint8_t v_isUnsafe_1722_){
_start:
{
lean_object* v___x_1723_; lean_object* v___x_1724_; 
v___x_1723_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1723_, 0, v_name_1712_);
lean_ctor_set(v___x_1723_, 1, v_levelParams_1713_);
lean_ctor_set(v___x_1723_, 2, v_type_1714_);
v___x_1724_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1724_, 0, v___x_1723_);
lean_ctor_set(v___x_1724_, 1, v_all_1715_);
lean_ctor_set(v___x_1724_, 2, v_numParams_1716_);
lean_ctor_set(v___x_1724_, 3, v_numIndices_1717_);
lean_ctor_set(v___x_1724_, 4, v_numMotives_1718_);
lean_ctor_set(v___x_1724_, 5, v_numMinors_1719_);
lean_ctor_set(v___x_1724_, 6, v_rules_1720_);
lean_ctor_set_uint8(v___x_1724_, sizeof(void*)*7, v_k_1721_);
lean_ctor_set_uint8(v___x_1724_, sizeof(void*)*7 + 1, v_isUnsafe_1722_);
return v___x_1724_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecursorValEx___boxed(lean_object* v_name_1725_, lean_object* v_levelParams_1726_, lean_object* v_type_1727_, lean_object* v_all_1728_, lean_object* v_numParams_1729_, lean_object* v_numIndices_1730_, lean_object* v_numMotives_1731_, lean_object* v_numMinors_1732_, lean_object* v_rules_1733_, lean_object* v_k_1734_, lean_object* v_isUnsafe_1735_){
_start:
{
uint8_t v_k_boxed_1736_; uint8_t v_isUnsafe_boxed_1737_; lean_object* v_res_1738_; 
v_k_boxed_1736_ = lean_unbox(v_k_1734_);
v_isUnsafe_boxed_1737_ = lean_unbox(v_isUnsafe_1735_);
v_res_1738_ = lean_mk_recursor_val(v_name_1725_, v_levelParams_1726_, v_type_1727_, v_all_1728_, v_numParams_1729_, v_numIndices_1730_, v_numMotives_1731_, v_numMinors_1732_, v_rules_1733_, v_k_boxed_1736_, v_isUnsafe_boxed_1737_);
return v_res_1738_;
}
}
LEAN_EXPORT uint8_t lean_recursor_k(lean_object* v_v_1739_){
_start:
{
uint8_t v_k_1740_; 
v_k_1740_ = lean_ctor_get_uint8(v_v_1739_, sizeof(void*)*7);
lean_dec_ref(v_v_1739_);
return v_k_1740_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_kEx___boxed(lean_object* v_v_1741_){
_start:
{
uint8_t v_res_1742_; lean_object* v_r_1743_; 
v_res_1742_ = lean_recursor_k(v_v_1741_);
v_r_1743_ = lean_box(v_res_1742_);
return v_r_1743_;
}
}
LEAN_EXPORT uint8_t lean_recursor_is_unsafe(lean_object* v_v_1744_){
_start:
{
uint8_t v_isUnsafe_1745_; 
v_isUnsafe_1745_ = lean_ctor_get_uint8(v_v_1744_, sizeof(void*)*7 + 1);
lean_dec_ref(v_v_1744_);
return v_isUnsafe_1745_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_isUnsafeEx___boxed(lean_object* v_v_1746_){
_start:
{
uint8_t v_res_1747_; lean_object* v_r_1748_; 
v_res_1747_ = lean_recursor_is_unsafe(v_v_1746_);
v_r_1748_ = lean_box(v_res_1747_);
return v_r_1748_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx(lean_object* v_v_1749_){
_start:
{
lean_object* v_numParams_1750_; lean_object* v_numIndices_1751_; lean_object* v_numMotives_1752_; lean_object* v_numMinors_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; 
v_numParams_1750_ = lean_ctor_get(v_v_1749_, 2);
v_numIndices_1751_ = lean_ctor_get(v_v_1749_, 3);
v_numMotives_1752_ = lean_ctor_get(v_v_1749_, 4);
v_numMinors_1753_ = lean_ctor_get(v_v_1749_, 5);
v___x_1754_ = lean_nat_add(v_numParams_1750_, v_numMotives_1752_);
v___x_1755_ = lean_nat_add(v___x_1754_, v_numMinors_1753_);
lean_dec(v___x_1754_);
v___x_1756_ = lean_nat_add(v___x_1755_, v_numIndices_1751_);
lean_dec(v___x_1755_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx___boxed(lean_object* v_v_1757_){
_start:
{
lean_object* v_res_1758_; 
v_res_1758_ = l_Lean_RecursorVal_getMajorIdx(v_v_1757_);
lean_dec_ref(v_v_1757_);
return v_res_1758_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx(lean_object* v_v_1759_){
_start:
{
lean_object* v_numParams_1760_; lean_object* v_numMotives_1761_; lean_object* v_numMinors_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; 
v_numParams_1760_ = lean_ctor_get(v_v_1759_, 2);
v_numMotives_1761_ = lean_ctor_get(v_v_1759_, 4);
v_numMinors_1762_ = lean_ctor_get(v_v_1759_, 5);
v___x_1763_ = lean_nat_add(v_numParams_1760_, v_numMotives_1761_);
v___x_1764_ = lean_nat_add(v___x_1763_, v_numMinors_1762_);
lean_dec(v___x_1763_);
return v___x_1764_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx___boxed(lean_object* v_v_1765_){
_start:
{
lean_object* v_res_1766_; 
v_res_1766_ = l_Lean_RecursorVal_getFirstIndexIdx(v_v_1765_);
lean_dec_ref(v_v_1765_);
return v_res_1766_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx(lean_object* v_v_1767_){
_start:
{
lean_object* v_numParams_1768_; lean_object* v_numMotives_1769_; lean_object* v___x_1770_; 
v_numParams_1768_ = lean_ctor_get(v_v_1767_, 2);
v_numMotives_1769_ = lean_ctor_get(v_v_1767_, 4);
v___x_1770_ = lean_nat_add(v_numParams_1768_, v_numMotives_1769_);
return v___x_1770_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx___boxed(lean_object* v_v_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l_Lean_RecursorVal_getFirstMinorIdx(v_v_1771_);
lean_dec_ref(v_v_1771_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(lean_object* v_x_1773_, lean_object* v_x_1774_){
_start:
{
lean_object* v_zero_1775_; uint8_t v_isZero_1776_; 
v_zero_1775_ = lean_unsigned_to_nat(0u);
v_isZero_1776_ = lean_nat_dec_eq(v_x_1773_, v_zero_1775_);
if (v_isZero_1776_ == 1)
{
lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; 
lean_dec(v_x_1773_);
v___x_1777_ = l_Lean_Expr_bindingDomain_x21(v_x_1774_);
lean_dec_ref(v_x_1774_);
v___x_1778_ = l_Lean_Expr_getAppFn(v___x_1777_);
lean_dec_ref(v___x_1777_);
v___x_1779_ = l_Lean_Expr_constName_x21(v___x_1778_);
lean_dec_ref(v___x_1778_);
return v___x_1779_;
}
else
{
lean_object* v_one_1780_; lean_object* v_n_1781_; lean_object* v___x_1782_; 
v_one_1780_ = lean_unsigned_to_nat(1u);
v_n_1781_ = lean_nat_sub(v_x_1773_, v_one_1780_);
lean_dec(v_x_1773_);
v___x_1782_ = l_Lean_Expr_bindingBody_x21(v_x_1774_);
lean_dec_ref(v_x_1774_);
v_x_1773_ = v_n_1781_;
v_x_1774_ = v___x_1782_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorInduct(lean_object* v_v_1784_){
_start:
{
lean_object* v_toConstantVal_1785_; lean_object* v_type_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; 
v_toConstantVal_1785_ = lean_ctor_get(v_v_1784_, 0);
v_type_1786_ = lean_ctor_get(v_toConstantVal_1785_, 2);
lean_inc_ref(v_type_1786_);
v___x_1787_ = l_Lean_RecursorVal_getMajorIdx(v_v_1784_);
lean_dec_ref(v_v_1784_);
v___x_1788_ = l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(v___x_1787_, v_type_1786_);
return v___x_1788_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl(uint8_t v_x_1789_){
_start:
{
lean_object* v___x_1790_; lean_object* v___x_1791_; 
v___x_1790_ = lean_box(v_x_1789_);
v___x_1791_ = lean_obj_tag_nat(v___x_1790_);
lean_dec(v___x_1790_);
return v___x_1791_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl___boxed(lean_object* v_x_1792_){
_start:
{
uint8_t v_x_4__boxed_1793_; lean_object* v_res_1794_; 
v_x_4__boxed_1793_ = lean_unbox(v_x_1792_);
v_res_1794_ = l_Lean_QuotKind_ctorIdx___impl(v_x_4__boxed_1793_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg(lean_object* v_k_1795_){
_start:
{
lean_inc(v_k_1795_);
return v_k_1795_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg___boxed(lean_object* v_k_1796_){
_start:
{
lean_object* v_res_1797_; 
v_res_1797_ = l_Lean_QuotKind_ctorElim___redArg(v_k_1796_);
lean_dec(v_k_1796_);
return v_res_1797_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim(lean_object* v_motive_1798_, lean_object* v_ctorIdx_1799_, uint8_t v_t_1800_, lean_object* v_h_1801_, lean_object* v_k_1802_){
_start:
{
lean_inc(v_k_1802_);
return v_k_1802_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___boxed(lean_object* v_motive_1803_, lean_object* v_ctorIdx_1804_, lean_object* v_t_1805_, lean_object* v_h_1806_, lean_object* v_k_1807_){
_start:
{
uint8_t v_t_boxed_1808_; lean_object* v_res_1809_; 
v_t_boxed_1808_ = lean_unbox(v_t_1805_);
v_res_1809_ = l_Lean_QuotKind_ctorElim(v_motive_1803_, v_ctorIdx_1804_, v_t_boxed_1808_, v_h_1806_, v_k_1807_);
lean_dec(v_k_1807_);
lean_dec(v_ctorIdx_1804_);
return v_res_1809_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg(lean_object* v_type_1810_){
_start:
{
lean_inc(v_type_1810_);
return v_type_1810_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg___boxed(lean_object* v_type_1811_){
_start:
{
lean_object* v_res_1812_; 
v_res_1812_ = l_Lean_QuotKind_type_elim___redArg(v_type_1811_);
lean_dec(v_type_1811_);
return v_res_1812_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim(lean_object* v_motive_1813_, uint8_t v_t_1814_, lean_object* v_h_1815_, lean_object* v_type_1816_){
_start:
{
lean_inc(v_type_1816_);
return v_type_1816_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___boxed(lean_object* v_motive_1817_, lean_object* v_t_1818_, lean_object* v_h_1819_, lean_object* v_type_1820_){
_start:
{
uint8_t v_t_boxed_1821_; lean_object* v_res_1822_; 
v_t_boxed_1821_ = lean_unbox(v_t_1818_);
v_res_1822_ = l_Lean_QuotKind_type_elim(v_motive_1817_, v_t_boxed_1821_, v_h_1819_, v_type_1820_);
lean_dec(v_type_1820_);
return v_res_1822_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg(lean_object* v_ctor_1823_){
_start:
{
lean_inc(v_ctor_1823_);
return v_ctor_1823_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg___boxed(lean_object* v_ctor_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_Lean_QuotKind_ctor_elim___redArg(v_ctor_1824_);
lean_dec(v_ctor_1824_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim(lean_object* v_motive_1826_, uint8_t v_t_1827_, lean_object* v_h_1828_, lean_object* v_ctor_1829_){
_start:
{
lean_inc(v_ctor_1829_);
return v_ctor_1829_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___boxed(lean_object* v_motive_1830_, lean_object* v_t_1831_, lean_object* v_h_1832_, lean_object* v_ctor_1833_){
_start:
{
uint8_t v_t_boxed_1834_; lean_object* v_res_1835_; 
v_t_boxed_1834_ = lean_unbox(v_t_1831_);
v_res_1835_ = l_Lean_QuotKind_ctor_elim(v_motive_1830_, v_t_boxed_1834_, v_h_1832_, v_ctor_1833_);
lean_dec(v_ctor_1833_);
return v_res_1835_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg(lean_object* v_lift_1836_){
_start:
{
lean_inc(v_lift_1836_);
return v_lift_1836_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg___boxed(lean_object* v_lift_1837_){
_start:
{
lean_object* v_res_1838_; 
v_res_1838_ = l_Lean_QuotKind_lift_elim___redArg(v_lift_1837_);
lean_dec(v_lift_1837_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim(lean_object* v_motive_1839_, uint8_t v_t_1840_, lean_object* v_h_1841_, lean_object* v_lift_1842_){
_start:
{
lean_inc(v_lift_1842_);
return v_lift_1842_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___boxed(lean_object* v_motive_1843_, lean_object* v_t_1844_, lean_object* v_h_1845_, lean_object* v_lift_1846_){
_start:
{
uint8_t v_t_boxed_1847_; lean_object* v_res_1848_; 
v_t_boxed_1847_ = lean_unbox(v_t_1844_);
v_res_1848_ = l_Lean_QuotKind_lift_elim(v_motive_1843_, v_t_boxed_1847_, v_h_1845_, v_lift_1846_);
lean_dec(v_lift_1846_);
return v_res_1848_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg(lean_object* v_ind_1849_){
_start:
{
lean_inc(v_ind_1849_);
return v_ind_1849_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg___boxed(lean_object* v_ind_1850_){
_start:
{
lean_object* v_res_1851_; 
v_res_1851_ = l_Lean_QuotKind_ind_elim___redArg(v_ind_1850_);
lean_dec(v_ind_1850_);
return v_res_1851_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim(lean_object* v_motive_1852_, uint8_t v_t_1853_, lean_object* v_h_1854_, lean_object* v_ind_1855_){
_start:
{
lean_inc(v_ind_1855_);
return v_ind_1855_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___boxed(lean_object* v_motive_1856_, lean_object* v_t_1857_, lean_object* v_h_1858_, lean_object* v_ind_1859_){
_start:
{
uint8_t v_t_boxed_1860_; lean_object* v_res_1861_; 
v_t_boxed_1860_ = lean_unbox(v_t_1857_);
v_res_1861_ = l_Lean_QuotKind_ind_elim(v_motive_1856_, v_t_boxed_1860_, v_h_1858_, v_ind_1859_);
lean_dec(v_ind_1859_);
return v_res_1861_;
}
}
static uint8_t _init_l_Lean_instInhabitedQuotKind_default(void){
_start:
{
uint8_t v___x_1862_; 
v___x_1862_ = 0;
return v___x_1862_;
}
}
static uint8_t _init_l_Lean_instInhabitedQuotKind(void){
_start:
{
uint8_t v___x_1863_; 
v___x_1863_ = 0;
return v___x_1863_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqQuotKind_beq(uint8_t v_x_1864_, uint8_t v_y_1865_){
_start:
{
lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; uint8_t v___x_1870_; 
v___x_1866_ = lean_box(v_x_1864_);
v___x_1867_ = lean_obj_tag_nat(v___x_1866_);
lean_dec(v___x_1866_);
v___x_1868_ = lean_box(v_y_1865_);
v___x_1869_ = lean_obj_tag_nat(v___x_1868_);
lean_dec(v___x_1868_);
v___x_1870_ = lean_nat_dec_eq(v___x_1867_, v___x_1869_);
return v___x_1870_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqQuotKind_beq___boxed(lean_object* v_x_1871_, lean_object* v_y_1872_){
_start:
{
uint8_t v_x_24__boxed_1873_; uint8_t v_y_25__boxed_1874_; uint8_t v_res_1875_; lean_object* v_r_1876_; 
v_x_24__boxed_1873_ = lean_unbox(v_x_1871_);
v_y_25__boxed_1874_ = lean_unbox(v_y_1872_);
v_res_1875_ = l_Lean_instBEqQuotKind_beq(v_x_24__boxed_1873_, v_y_25__boxed_1874_);
v_r_1876_ = lean_box(v_res_1875_);
return v_r_1876_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal_default___closed__0(void){
_start:
{
uint8_t v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; 
v___x_1879_ = 0;
v___x_1880_ = l_Lean_instInhabitedConstantVal_default;
v___x_1881_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1881_, 0, v___x_1880_);
lean_ctor_set_uint8(v___x_1881_, sizeof(void*)*1, v___x_1879_);
return v___x_1881_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal_default(void){
_start:
{
lean_object* v___x_1882_; 
v___x_1882_ = lean_obj_once(&l_Lean_instInhabitedQuotVal_default___closed__0, &l_Lean_instInhabitedQuotVal_default___closed__0_once, _init_l_Lean_instInhabitedQuotVal_default___closed__0);
return v___x_1882_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal(void){
_start:
{
lean_object* v___x_1883_; 
v___x_1883_ = l_Lean_instInhabitedQuotVal_default;
return v___x_1883_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqQuotVal_beq(lean_object* v_x_1884_, lean_object* v_x_1885_){
_start:
{
lean_object* v_toConstantVal_1886_; uint8_t v_kind_1887_; lean_object* v_toConstantVal_1888_; uint8_t v_kind_1889_; uint8_t v___x_1890_; 
v_toConstantVal_1886_ = lean_ctor_get(v_x_1884_, 0);
v_kind_1887_ = lean_ctor_get_uint8(v_x_1884_, sizeof(void*)*1);
v_toConstantVal_1888_ = lean_ctor_get(v_x_1885_, 0);
v_kind_1889_ = lean_ctor_get_uint8(v_x_1885_, sizeof(void*)*1);
v___x_1890_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1886_, v_toConstantVal_1888_);
if (v___x_1890_ == 0)
{
return v___x_1890_;
}
else
{
uint8_t v___x_1891_; 
v___x_1891_ = l_Lean_instBEqQuotKind_beq(v_kind_1887_, v_kind_1889_);
return v___x_1891_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqQuotVal_beq___boxed(lean_object* v_x_1892_, lean_object* v_x_1893_){
_start:
{
uint8_t v_res_1894_; lean_object* v_r_1895_; 
v_res_1894_ = l_Lean_instBEqQuotVal_beq(v_x_1892_, v_x_1893_);
lean_dec_ref(v_x_1893_);
lean_dec_ref(v_x_1892_);
v_r_1895_ = lean_box(v_res_1894_);
return v_r_1895_;
}
}
LEAN_EXPORT lean_object* lean_mk_quot_val(lean_object* v_name_1898_, lean_object* v_levelParams_1899_, lean_object* v_type_1900_, uint8_t v_kind_1901_){
_start:
{
lean_object* v___x_1902_; lean_object* v___x_1903_; 
v___x_1902_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1902_, 0, v_name_1898_);
lean_ctor_set(v___x_1902_, 1, v_levelParams_1899_);
lean_ctor_set(v___x_1902_, 2, v_type_1900_);
v___x_1903_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1903_, 0, v___x_1902_);
lean_ctor_set_uint8(v___x_1903_, sizeof(void*)*1, v_kind_1901_);
return v___x_1903_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkQuotValEx___boxed(lean_object* v_name_1904_, lean_object* v_levelParams_1905_, lean_object* v_type_1906_, lean_object* v_kind_1907_){
_start:
{
uint8_t v_kind_boxed_1908_; lean_object* v_res_1909_; 
v_kind_boxed_1908_ = lean_unbox(v_kind_1907_);
v_res_1909_ = lean_mk_quot_val(v_name_1904_, v_levelParams_1905_, v_type_1906_, v_kind_boxed_1908_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl(lean_object* v_x_1910_){
_start:
{
lean_object* v___x_1911_; 
v___x_1911_ = lean_obj_tag_nat(v_x_1910_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl___boxed(lean_object* v_x_1912_){
_start:
{
lean_object* v_res_1913_; 
v_res_1913_ = l_Lean_ConstantInfo_ctorIdx___impl(v_x_1912_);
lean_dec_ref(v_x_1912_);
return v_res_1913_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___redArg(lean_object* v_t_1914_, lean_object* v_k_1915_){
_start:
{
lean_object* v_val_1916_; lean_object* v___x_1917_; 
v_val_1916_ = lean_ctor_get(v_t_1914_, 0);
lean_inc_ref(v_val_1916_);
lean_dec_ref(v_t_1914_);
v___x_1917_ = lean_apply_1(v_k_1915_, v_val_1916_);
return v___x_1917_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim(lean_object* v_motive_1918_, lean_object* v_ctorIdx_1919_, lean_object* v_t_1920_, lean_object* v_h_1921_, lean_object* v_k_1922_){
_start:
{
lean_object* v___x_1923_; 
v___x_1923_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1920_, v_k_1922_);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___boxed(lean_object* v_motive_1924_, lean_object* v_ctorIdx_1925_, lean_object* v_t_1926_, lean_object* v_h_1927_, lean_object* v_k_1928_){
_start:
{
lean_object* v_res_1929_; 
v_res_1929_ = l_Lean_ConstantInfo_ctorElim(v_motive_1924_, v_ctorIdx_1925_, v_t_1926_, v_h_1927_, v_k_1928_);
lean_dec(v_ctorIdx_1925_);
return v_res_1929_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim___redArg(lean_object* v_t_1930_, lean_object* v_axiomInfo_1931_){
_start:
{
lean_object* v___x_1932_; 
v___x_1932_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1930_, v_axiomInfo_1931_);
return v___x_1932_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim(lean_object* v_motive_1933_, lean_object* v_t_1934_, lean_object* v_h_1935_, lean_object* v_axiomInfo_1936_){
_start:
{
lean_object* v___x_1937_; 
v___x_1937_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1934_, v_axiomInfo_1936_);
return v___x_1937_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim___redArg(lean_object* v_t_1938_, lean_object* v_defnInfo_1939_){
_start:
{
lean_object* v___x_1940_; 
v___x_1940_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1938_, v_defnInfo_1939_);
return v___x_1940_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim(lean_object* v_motive_1941_, lean_object* v_t_1942_, lean_object* v_h_1943_, lean_object* v_defnInfo_1944_){
_start:
{
lean_object* v___x_1945_; 
v___x_1945_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1942_, v_defnInfo_1944_);
return v___x_1945_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim___redArg(lean_object* v_t_1946_, lean_object* v_thmInfo_1947_){
_start:
{
lean_object* v___x_1948_; 
v___x_1948_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1946_, v_thmInfo_1947_);
return v___x_1948_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim(lean_object* v_motive_1949_, lean_object* v_t_1950_, lean_object* v_h_1951_, lean_object* v_thmInfo_1952_){
_start:
{
lean_object* v___x_1953_; 
v___x_1953_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1950_, v_thmInfo_1952_);
return v___x_1953_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim___redArg(lean_object* v_t_1954_, lean_object* v_opaqueInfo_1955_){
_start:
{
lean_object* v___x_1956_; 
v___x_1956_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1954_, v_opaqueInfo_1955_);
return v___x_1956_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim(lean_object* v_motive_1957_, lean_object* v_t_1958_, lean_object* v_h_1959_, lean_object* v_opaqueInfo_1960_){
_start:
{
lean_object* v___x_1961_; 
v___x_1961_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1958_, v_opaqueInfo_1960_);
return v___x_1961_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim___redArg(lean_object* v_t_1962_, lean_object* v_quotInfo_1963_){
_start:
{
lean_object* v___x_1964_; 
v___x_1964_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1962_, v_quotInfo_1963_);
return v___x_1964_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim(lean_object* v_motive_1965_, lean_object* v_t_1966_, lean_object* v_h_1967_, lean_object* v_quotInfo_1968_){
_start:
{
lean_object* v___x_1969_; 
v___x_1969_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1966_, v_quotInfo_1968_);
return v___x_1969_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim___redArg(lean_object* v_t_1970_, lean_object* v_inductInfo_1971_){
_start:
{
lean_object* v___x_1972_; 
v___x_1972_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1970_, v_inductInfo_1971_);
return v___x_1972_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim(lean_object* v_motive_1973_, lean_object* v_t_1974_, lean_object* v_h_1975_, lean_object* v_inductInfo_1976_){
_start:
{
lean_object* v___x_1977_; 
v___x_1977_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1974_, v_inductInfo_1976_);
return v___x_1977_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim___redArg(lean_object* v_t_1978_, lean_object* v_ctorInfo_1979_){
_start:
{
lean_object* v___x_1980_; 
v___x_1980_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1978_, v_ctorInfo_1979_);
return v___x_1980_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim(lean_object* v_motive_1981_, lean_object* v_t_1982_, lean_object* v_h_1983_, lean_object* v_ctorInfo_1984_){
_start:
{
lean_object* v___x_1985_; 
v___x_1985_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1982_, v_ctorInfo_1984_);
return v___x_1985_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim___redArg(lean_object* v_t_1986_, lean_object* v_recInfo_1987_){
_start:
{
lean_object* v___x_1988_; 
v___x_1988_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1986_, v_recInfo_1987_);
return v___x_1988_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim(lean_object* v_motive_1989_, lean_object* v_t_1990_, lean_object* v_h_1991_, lean_object* v_recInfo_1992_){
_start:
{
lean_object* v___x_1993_; 
v___x_1993_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1990_, v_recInfo_1992_);
return v___x_1993_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default___closed__0(void){
_start:
{
lean_object* v___x_1994_; lean_object* v___x_1995_; 
v___x_1994_ = l_Lean_instInhabitedAxiomVal_default;
v___x_1995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1995_, 0, v___x_1994_);
return v___x_1995_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default(void){
_start:
{
lean_object* v___x_1996_; 
v___x_1996_ = lean_obj_once(&l_Lean_instInhabitedConstantInfo_default___closed__0, &l_Lean_instInhabitedConstantInfo_default___closed__0_once, _init_l_Lean_instInhabitedConstantInfo_default___closed__0);
return v___x_1996_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo(void){
_start:
{
lean_object* v___x_1997_; 
v___x_1997_ = l_Lean_instInhabitedConstantInfo_default;
return v___x_1997_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstantInfo_beq(lean_object* v_x_1998_, lean_object* v_x_1999_){
_start:
{
switch(lean_obj_tag(v_x_1998_))
{
case 0:
{
if (lean_obj_tag(v_x_1999_) == 0)
{
lean_object* v_val_2000_; lean_object* v_val_2001_; uint8_t v___x_2002_; 
v_val_2000_ = lean_ctor_get(v_x_1998_, 0);
v_val_2001_ = lean_ctor_get(v_x_1999_, 0);
v___x_2002_ = l_Lean_instBEqAxiomVal_beq(v_val_2000_, v_val_2001_);
return v___x_2002_;
}
else
{
uint8_t v___x_2003_; 
v___x_2003_ = 0;
return v___x_2003_;
}
}
case 1:
{
if (lean_obj_tag(v_x_1999_) == 1)
{
lean_object* v_val_2004_; lean_object* v_val_2005_; uint8_t v___x_2006_; 
v_val_2004_ = lean_ctor_get(v_x_1998_, 0);
v_val_2005_ = lean_ctor_get(v_x_1999_, 0);
v___x_2006_ = l_Lean_instBEqDefinitionVal_beq(v_val_2004_, v_val_2005_);
return v___x_2006_;
}
else
{
uint8_t v___x_2007_; 
v___x_2007_ = 0;
return v___x_2007_;
}
}
case 2:
{
if (lean_obj_tag(v_x_1999_) == 2)
{
lean_object* v_val_2008_; lean_object* v_val_2009_; uint8_t v___x_2010_; 
v_val_2008_ = lean_ctor_get(v_x_1998_, 0);
v_val_2009_ = lean_ctor_get(v_x_1999_, 0);
v___x_2010_ = l_Lean_instBEqTheoremVal_beq(v_val_2008_, v_val_2009_);
return v___x_2010_;
}
else
{
uint8_t v___x_2011_; 
v___x_2011_ = 0;
return v___x_2011_;
}
}
case 3:
{
if (lean_obj_tag(v_x_1999_) == 3)
{
lean_object* v_val_2012_; lean_object* v_val_2013_; uint8_t v___x_2014_; 
v_val_2012_ = lean_ctor_get(v_x_1998_, 0);
v_val_2013_ = lean_ctor_get(v_x_1999_, 0);
v___x_2014_ = l_Lean_instBEqOpaqueVal_beq(v_val_2012_, v_val_2013_);
return v___x_2014_;
}
else
{
uint8_t v___x_2015_; 
v___x_2015_ = 0;
return v___x_2015_;
}
}
case 4:
{
if (lean_obj_tag(v_x_1999_) == 4)
{
lean_object* v_val_2016_; lean_object* v_val_2017_; uint8_t v___x_2018_; 
v_val_2016_ = lean_ctor_get(v_x_1998_, 0);
v_val_2017_ = lean_ctor_get(v_x_1999_, 0);
v___x_2018_ = l_Lean_instBEqQuotVal_beq(v_val_2016_, v_val_2017_);
return v___x_2018_;
}
else
{
uint8_t v___x_2019_; 
v___x_2019_ = 0;
return v___x_2019_;
}
}
case 5:
{
if (lean_obj_tag(v_x_1999_) == 5)
{
lean_object* v_val_2020_; lean_object* v_val_2021_; uint8_t v___x_2022_; 
v_val_2020_ = lean_ctor_get(v_x_1998_, 0);
v_val_2021_ = lean_ctor_get(v_x_1999_, 0);
v___x_2022_ = l_Lean_instBEqInductiveVal_beq(v_val_2020_, v_val_2021_);
return v___x_2022_;
}
else
{
uint8_t v___x_2023_; 
v___x_2023_ = 0;
return v___x_2023_;
}
}
case 6:
{
if (lean_obj_tag(v_x_1999_) == 6)
{
lean_object* v_val_2024_; lean_object* v_val_2025_; uint8_t v___x_2026_; 
v_val_2024_ = lean_ctor_get(v_x_1998_, 0);
v_val_2025_ = lean_ctor_get(v_x_1999_, 0);
v___x_2026_ = l_Lean_instBEqConstructorVal_beq(v_val_2024_, v_val_2025_);
return v___x_2026_;
}
else
{
uint8_t v___x_2027_; 
v___x_2027_ = 0;
return v___x_2027_;
}
}
default: 
{
if (lean_obj_tag(v_x_1999_) == 7)
{
lean_object* v_val_2028_; lean_object* v_val_2029_; uint8_t v___x_2030_; 
v_val_2028_ = lean_ctor_get(v_x_1998_, 0);
v_val_2029_ = lean_ctor_get(v_x_1999_, 0);
v___x_2030_ = l_Lean_instBEqRecursorVal_beq(v_val_2028_, v_val_2029_);
return v___x_2030_;
}
else
{
uint8_t v___x_2031_; 
v___x_2031_ = 0;
return v___x_2031_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstantInfo_beq___boxed(lean_object* v_x_2032_, lean_object* v_x_2033_){
_start:
{
uint8_t v_res_2034_; lean_object* v_r_2035_; 
v_res_2034_ = l_Lean_instBEqConstantInfo_beq(v_x_2032_, v_x_2033_);
lean_dec_ref(v_x_2033_);
lean_dec_ref(v_x_2032_);
v_r_2035_ = lean_box(v_res_2034_);
return v_r_2035_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal(lean_object* v_x_2038_){
_start:
{
lean_object* v_val_2039_; lean_object* v_toConstantVal_2040_; 
v_val_2039_ = lean_ctor_get(v_x_2038_, 0);
v_toConstantVal_2040_ = lean_ctor_get(v_val_2039_, 0);
lean_inc_ref(v_toConstantVal_2040_);
return v_toConstantVal_2040_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal___boxed(lean_object* v_x_2041_){
_start:
{
lean_object* v_res_2042_; 
v_res_2042_ = l_Lean_ConstantInfo_toConstantVal(v_x_2041_);
lean_dec_ref(v_x_2041_);
return v_res_2042_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object* v_x_2043_){
_start:
{
switch(lean_obj_tag(v_x_2043_))
{
case 0:
{
lean_object* v_val_2044_; uint8_t v_isUnsafe_2045_; 
v_val_2044_ = lean_ctor_get(v_x_2043_, 0);
v_isUnsafe_2045_ = lean_ctor_get_uint8(v_val_2044_, sizeof(void*)*1);
return v_isUnsafe_2045_;
}
case 1:
{
lean_object* v_val_2046_; uint8_t v_safety_2047_; uint8_t v___x_2048_; uint8_t v___x_2049_; 
v_val_2046_ = lean_ctor_get(v_x_2043_, 0);
v_safety_2047_ = lean_ctor_get_uint8(v_val_2046_, sizeof(void*)*4);
v___x_2048_ = 0;
v___x_2049_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_2047_, v___x_2048_);
return v___x_2049_;
}
case 3:
{
lean_object* v_val_2050_; uint8_t v_isUnsafe_2051_; 
v_val_2050_ = lean_ctor_get(v_x_2043_, 0);
v_isUnsafe_2051_ = lean_ctor_get_uint8(v_val_2050_, sizeof(void*)*3);
return v_isUnsafe_2051_;
}
case 5:
{
lean_object* v_val_2052_; uint8_t v_isUnsafe_2053_; 
v_val_2052_ = lean_ctor_get(v_x_2043_, 0);
v_isUnsafe_2053_ = lean_ctor_get_uint8(v_val_2052_, sizeof(void*)*6 + 1);
return v_isUnsafe_2053_;
}
case 6:
{
lean_object* v_val_2054_; uint8_t v_isUnsafe_2055_; 
v_val_2054_ = lean_ctor_get(v_x_2043_, 0);
v_isUnsafe_2055_ = lean_ctor_get_uint8(v_val_2054_, sizeof(void*)*5);
return v_isUnsafe_2055_;
}
case 7:
{
lean_object* v_val_2056_; uint8_t v_isUnsafe_2057_; 
v_val_2056_ = lean_ctor_get(v_x_2043_, 0);
v_isUnsafe_2057_ = lean_ctor_get_uint8(v_val_2056_, sizeof(void*)*7 + 1);
return v_isUnsafe_2057_;
}
default: 
{
uint8_t v___x_2058_; 
v___x_2058_ = 0;
return v___x_2058_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isUnsafe___boxed(lean_object* v_x_2059_){
_start:
{
uint8_t v_res_2060_; lean_object* v_r_2061_; 
v_res_2060_ = l_Lean_ConstantInfo_isUnsafe(v_x_2059_);
lean_dec_ref(v_x_2059_);
v_r_2061_ = lean_box(v_res_2060_);
return v_r_2061_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isPartial(lean_object* v_x_2062_){
_start:
{
if (lean_obj_tag(v_x_2062_) == 1)
{
lean_object* v_val_2063_; uint8_t v_safety_2064_; uint8_t v___x_2065_; uint8_t v___x_2066_; 
v_val_2063_ = lean_ctor_get(v_x_2062_, 0);
v_safety_2064_ = lean_ctor_get_uint8(v_val_2063_, sizeof(void*)*4);
v___x_2065_ = 2;
v___x_2066_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_2064_, v___x_2065_);
return v___x_2066_;
}
else
{
uint8_t v___x_2067_; 
v___x_2067_ = 0;
return v___x_2067_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isPartial___boxed(lean_object* v_x_2068_){
_start:
{
uint8_t v_res_2069_; lean_object* v_r_2070_; 
v_res_2069_ = l_Lean_ConstantInfo_isPartial(v_x_2068_);
lean_dec_ref(v_x_2068_);
v_r_2070_ = lean_box(v_res_2069_);
return v_r_2070_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name(lean_object* v_d_2071_){
_start:
{
lean_object* v___x_2072_; lean_object* v_name_2073_; 
v___x_2072_ = l_Lean_ConstantInfo_toConstantVal(v_d_2071_);
v_name_2073_ = lean_ctor_get(v___x_2072_, 0);
lean_inc(v_name_2073_);
lean_dec_ref(v___x_2072_);
return v_name_2073_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name___boxed(lean_object* v_d_2074_){
_start:
{
lean_object* v_res_2075_; 
v_res_2075_ = l_Lean_ConstantInfo_name(v_d_2074_);
lean_dec_ref(v_d_2074_);
return v_res_2075_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams(lean_object* v_d_2076_){
_start:
{
lean_object* v___x_2077_; lean_object* v_levelParams_2078_; 
v___x_2077_ = l_Lean_ConstantInfo_toConstantVal(v_d_2076_);
v_levelParams_2078_ = lean_ctor_get(v___x_2077_, 1);
lean_inc(v_levelParams_2078_);
lean_dec_ref(v___x_2077_);
return v_levelParams_2078_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams___boxed(lean_object* v_d_2079_){
_start:
{
lean_object* v_res_2080_; 
v_res_2080_ = l_Lean_ConstantInfo_levelParams(v_d_2079_);
lean_dec_ref(v_d_2079_);
return v_res_2080_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams(lean_object* v_d_2081_){
_start:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; 
v___x_2082_ = l_Lean_ConstantInfo_levelParams(v_d_2081_);
v___x_2083_ = l_List_lengthTR___redArg(v___x_2082_);
lean_dec(v___x_2082_);
return v___x_2083_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams___boxed(lean_object* v_d_2084_){
_start:
{
lean_object* v_res_2085_; 
v_res_2085_ = l_Lean_ConstantInfo_numLevelParams(v_d_2084_);
lean_dec_ref(v_d_2084_);
return v_res_2085_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type(lean_object* v_d_2086_){
_start:
{
lean_object* v___x_2087_; lean_object* v_type_2088_; 
v___x_2087_ = l_Lean_ConstantInfo_toConstantVal(v_d_2086_);
v_type_2088_ = lean_ctor_get(v___x_2087_, 2);
lean_inc_ref(v_type_2088_);
lean_dec_ref(v___x_2087_);
return v_type_2088_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type___boxed(lean_object* v_d_2089_){
_start:
{
lean_object* v_res_2090_; 
v_res_2090_ = l_Lean_ConstantInfo_type(v_d_2089_);
lean_dec_ref(v_d_2089_);
return v_res_2090_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f(lean_object* v_info_2091_, uint8_t v_allowOpaque_2092_){
_start:
{
switch(lean_obj_tag(v_info_2091_))
{
case 1:
{
lean_object* v_val_2093_; lean_object* v___x_2095_; uint8_t v_isShared_2096_; uint8_t v_isSharedCheck_2101_; 
v_val_2093_ = lean_ctor_get(v_info_2091_, 0);
v_isSharedCheck_2101_ = !lean_is_exclusive(v_info_2091_);
if (v_isSharedCheck_2101_ == 0)
{
v___x_2095_ = v_info_2091_;
v_isShared_2096_ = v_isSharedCheck_2101_;
goto v_resetjp_2094_;
}
else
{
lean_inc(v_val_2093_);
lean_dec(v_info_2091_);
v___x_2095_ = lean_box(0);
v_isShared_2096_ = v_isSharedCheck_2101_;
goto v_resetjp_2094_;
}
v_resetjp_2094_:
{
lean_object* v_value_2097_; lean_object* v___x_2099_; 
v_value_2097_ = lean_ctor_get(v_val_2093_, 1);
lean_inc_ref(v_value_2097_);
lean_dec_ref(v_val_2093_);
if (v_isShared_2096_ == 0)
{
lean_ctor_set(v___x_2095_, 0, v_value_2097_);
v___x_2099_ = v___x_2095_;
goto v_reusejp_2098_;
}
else
{
lean_object* v_reuseFailAlloc_2100_; 
v_reuseFailAlloc_2100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2100_, 0, v_value_2097_);
v___x_2099_ = v_reuseFailAlloc_2100_;
goto v_reusejp_2098_;
}
v_reusejp_2098_:
{
return v___x_2099_;
}
}
}
case 2:
{
lean_object* v_val_2102_; lean_object* v___x_2104_; uint8_t v_isShared_2105_; uint8_t v_isSharedCheck_2111_; 
v_val_2102_ = lean_ctor_get(v_info_2091_, 0);
v_isSharedCheck_2111_ = !lean_is_exclusive(v_info_2091_);
if (v_isSharedCheck_2111_ == 0)
{
v___x_2104_ = v_info_2091_;
v_isShared_2105_ = v_isSharedCheck_2111_;
goto v_resetjp_2103_;
}
else
{
lean_inc(v_val_2102_);
lean_dec(v_info_2091_);
v___x_2104_ = lean_box(0);
v_isShared_2105_ = v_isSharedCheck_2111_;
goto v_resetjp_2103_;
}
v_resetjp_2103_:
{
if (v_allowOpaque_2092_ == 0)
{
lean_object* v___x_2106_; 
lean_del_object(v___x_2104_);
lean_dec_ref(v_val_2102_);
v___x_2106_ = lean_box(0);
return v___x_2106_;
}
else
{
lean_object* v_value_2107_; lean_object* v___x_2109_; 
v_value_2107_ = lean_ctor_get(v_val_2102_, 1);
lean_inc_ref(v_value_2107_);
lean_dec_ref(v_val_2102_);
if (v_isShared_2105_ == 0)
{
lean_ctor_set_tag(v___x_2104_, 1);
lean_ctor_set(v___x_2104_, 0, v_value_2107_);
v___x_2109_ = v___x_2104_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2110_; 
v_reuseFailAlloc_2110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2110_, 0, v_value_2107_);
v___x_2109_ = v_reuseFailAlloc_2110_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
return v___x_2109_;
}
}
}
}
case 3:
{
lean_object* v_val_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2121_; 
v_val_2112_ = lean_ctor_get(v_info_2091_, 0);
v_isSharedCheck_2121_ = !lean_is_exclusive(v_info_2091_);
if (v_isSharedCheck_2121_ == 0)
{
v___x_2114_ = v_info_2091_;
v_isShared_2115_ = v_isSharedCheck_2121_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_val_2112_);
lean_dec(v_info_2091_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2121_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
if (v_allowOpaque_2092_ == 0)
{
lean_object* v___x_2116_; 
lean_del_object(v___x_2114_);
lean_dec_ref(v_val_2112_);
v___x_2116_ = lean_box(0);
return v___x_2116_;
}
else
{
lean_object* v_value_2117_; lean_object* v___x_2119_; 
v_value_2117_ = lean_ctor_get(v_val_2112_, 1);
lean_inc_ref(v_value_2117_);
lean_dec_ref(v_val_2112_);
if (v_isShared_2115_ == 0)
{
lean_ctor_set_tag(v___x_2114_, 1);
lean_ctor_set(v___x_2114_, 0, v_value_2117_);
v___x_2119_ = v___x_2114_;
goto v_reusejp_2118_;
}
else
{
lean_object* v_reuseFailAlloc_2120_; 
v_reuseFailAlloc_2120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2120_, 0, v_value_2117_);
v___x_2119_ = v_reuseFailAlloc_2120_;
goto v_reusejp_2118_;
}
v_reusejp_2118_:
{
return v___x_2119_;
}
}
}
}
default: 
{
lean_object* v___x_2122_; 
lean_dec_ref(v_info_2091_);
v___x_2122_ = lean_box(0);
return v___x_2122_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f___boxed(lean_object* v_info_2123_, lean_object* v_allowOpaque_2124_){
_start:
{
uint8_t v_allowOpaque_boxed_2125_; lean_object* v_res_2126_; 
v_allowOpaque_boxed_2125_ = lean_unbox(v_allowOpaque_2124_);
v_res_2126_ = l_Lean_ConstantInfo_value_x3f(v_info_2123_, v_allowOpaque_boxed_2125_);
return v_res_2126_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_hasValue(lean_object* v_info_2127_, uint8_t v_allowOpaque_2128_){
_start:
{
switch(lean_obj_tag(v_info_2127_))
{
case 1:
{
uint8_t v___x_2129_; 
v___x_2129_ = 1;
return v___x_2129_;
}
case 2:
{
return v_allowOpaque_2128_;
}
case 3:
{
return v_allowOpaque_2128_;
}
default: 
{
uint8_t v___x_2130_; 
v___x_2130_ = 0;
return v___x_2130_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hasValue___boxed(lean_object* v_info_2131_, lean_object* v_allowOpaque_2132_){
_start:
{
uint8_t v_allowOpaque_boxed_2133_; uint8_t v_res_2134_; lean_object* v_r_2135_; 
v_allowOpaque_boxed_2133_ = lean_unbox(v_allowOpaque_2132_);
v_res_2134_ = l_Lean_ConstantInfo_hasValue(v_info_2131_, v_allowOpaque_boxed_2133_);
lean_dec_ref(v_info_2131_);
v_r_2135_ = lean_box(v_res_2134_);
return v_r_2135_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(lean_object* v_msg_2136_){
_start:
{
lean_object* v___x_2137_; lean_object* v___x_2138_; 
v___x_2137_ = l_Lean_instInhabitedExpr;
v___x_2138_ = lean_panic_fn_borrowed(v___x_2137_, v_msg_2136_);
return v___x_2138_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__2(void){
_start:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; 
v___x_2141_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_2142_ = lean_unsigned_to_nat(62u);
v___x_2143_ = lean_unsigned_to_nat(612u);
v___x_2144_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2145_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2146_ = l_mkPanicMessageWithDecl(v___x_2145_, v___x_2144_, v___x_2143_, v___x_2142_, v___x_2141_);
return v___x_2146_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__3(void){
_start:
{
lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; 
v___x_2147_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_2148_ = lean_unsigned_to_nat(62u);
v___x_2149_ = lean_unsigned_to_nat(613u);
v___x_2150_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2151_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2152_ = l_mkPanicMessageWithDecl(v___x_2151_, v___x_2150_, v___x_2149_, v___x_2148_, v___x_2147_);
return v___x_2152_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21(lean_object* v_info_2155_, uint8_t v_allowOpaque_2156_){
_start:
{
switch(lean_obj_tag(v_info_2155_))
{
case 1:
{
lean_object* v_val_2157_; lean_object* v_value_2158_; 
v_val_2157_ = lean_ctor_get(v_info_2155_, 0);
v_value_2158_ = lean_ctor_get(v_val_2157_, 1);
lean_inc_ref(v_value_2158_);
return v_value_2158_;
}
case 2:
{
if (v_allowOpaque_2156_ == 0)
{
lean_object* v___x_2159_; lean_object* v___x_2160_; 
v___x_2159_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__2, &l_Lean_ConstantInfo_value_x21___closed__2_once, _init_l_Lean_ConstantInfo_value_x21___closed__2);
v___x_2160_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2159_);
return v___x_2160_;
}
else
{
lean_object* v_val_2161_; lean_object* v_value_2162_; 
v_val_2161_ = lean_ctor_get(v_info_2155_, 0);
v_value_2162_ = lean_ctor_get(v_val_2161_, 1);
lean_inc_ref(v_value_2162_);
return v_value_2162_;
}
}
case 3:
{
if (v_allowOpaque_2156_ == 0)
{
lean_object* v___x_2163_; lean_object* v___x_2164_; 
v___x_2163_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__3, &l_Lean_ConstantInfo_value_x21___closed__3_once, _init_l_Lean_ConstantInfo_value_x21___closed__3);
v___x_2164_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2163_);
return v___x_2164_;
}
else
{
lean_object* v_val_2165_; lean_object* v_value_2166_; 
v_val_2165_ = lean_ctor_get(v_info_2155_, 0);
v_value_2166_ = lean_ctor_get(v_val_2165_, 1);
lean_inc_ref(v_value_2166_);
return v_value_2166_;
}
}
default: 
{
lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; uint8_t v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; 
v___x_2167_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2168_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2169_ = lean_unsigned_to_nat(614u);
v___x_2170_ = lean_unsigned_to_nat(31u);
v___x_2171_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__4));
v___x_2172_ = l_Lean_ConstantInfo_name(v_info_2155_);
v___x_2173_ = 1;
v___x_2174_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2172_, v___x_2173_);
v___x_2175_ = lean_string_append(v___x_2171_, v___x_2174_);
lean_dec_ref(v___x_2174_);
v___x_2176_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__5));
v___x_2177_ = lean_string_append(v___x_2175_, v___x_2176_);
v___x_2178_ = l_mkPanicMessageWithDecl(v___x_2167_, v___x_2168_, v___x_2169_, v___x_2170_, v___x_2177_);
lean_dec_ref(v___x_2177_);
v___x_2179_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2178_);
return v___x_2179_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21___boxed(lean_object* v_info_2180_, lean_object* v_allowOpaque_2181_){
_start:
{
uint8_t v_allowOpaque_boxed_2182_; lean_object* v_res_2183_; 
v_allowOpaque_boxed_2182_ = lean_unbox(v_allowOpaque_2181_);
v_res_2183_ = l_Lean_ConstantInfo_value_x21(v_info_2180_, v_allowOpaque_boxed_2182_);
lean_dec_ref(v_info_2180_);
return v_res_2183_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints(lean_object* v_x_2184_){
_start:
{
if (lean_obj_tag(v_x_2184_) == 1)
{
lean_object* v_val_2185_; lean_object* v_hints_2186_; 
v_val_2185_ = lean_ctor_get(v_x_2184_, 0);
v_hints_2186_ = lean_ctor_get(v_val_2185_, 2);
lean_inc(v_hints_2186_);
return v_hints_2186_;
}
else
{
lean_object* v___x_2187_; 
v___x_2187_ = lean_box(0);
return v___x_2187_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints___boxed(lean_object* v_x_2188_){
_start:
{
lean_object* v_res_2189_; 
v_res_2189_ = l_Lean_ConstantInfo_hints(v_x_2188_);
lean_dec_ref(v_x_2188_);
return v_res_2189_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isCtor(lean_object* v_x_2190_){
_start:
{
if (lean_obj_tag(v_x_2190_) == 6)
{
uint8_t v___x_2191_; 
v___x_2191_ = 1;
return v___x_2191_;
}
else
{
uint8_t v___x_2192_; 
v___x_2192_ = 0;
return v___x_2192_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isCtor___boxed(lean_object* v_x_2193_){
_start:
{
uint8_t v_res_2194_; lean_object* v_r_2195_; 
v_res_2194_ = l_Lean_ConstantInfo_isCtor(v_x_2193_);
lean_dec_ref(v_x_2193_);
v_r_2195_ = lean_box(v_res_2194_);
return v_r_2195_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isAxiom(lean_object* v_x_2196_){
_start:
{
if (lean_obj_tag(v_x_2196_) == 0)
{
uint8_t v___x_2197_; 
v___x_2197_ = 1;
return v___x_2197_;
}
else
{
uint8_t v___x_2198_; 
v___x_2198_ = 0;
return v___x_2198_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isAxiom___boxed(lean_object* v_x_2199_){
_start:
{
uint8_t v_res_2200_; lean_object* v_r_2201_; 
v_res_2200_ = l_Lean_ConstantInfo_isAxiom(v_x_2199_);
lean_dec_ref(v_x_2199_);
v_r_2201_ = lean_box(v_res_2200_);
return v_r_2201_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isInductive(lean_object* v_x_2202_){
_start:
{
if (lean_obj_tag(v_x_2202_) == 5)
{
uint8_t v___x_2203_; 
v___x_2203_ = 1;
return v___x_2203_;
}
else
{
uint8_t v___x_2204_; 
v___x_2204_ = 0;
return v___x_2204_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isInductive___boxed(lean_object* v_x_2205_){
_start:
{
uint8_t v_res_2206_; lean_object* v_r_2207_; 
v_res_2206_ = l_Lean_ConstantInfo_isInductive(v_x_2205_);
lean_dec_ref(v_x_2205_);
v_r_2207_ = lean_box(v_res_2206_);
return v_r_2207_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isDefinition(lean_object* v_x_2208_){
_start:
{
if (lean_obj_tag(v_x_2208_) == 1)
{
uint8_t v___x_2209_; 
v___x_2209_ = 1;
return v___x_2209_;
}
else
{
uint8_t v___x_2210_; 
v___x_2210_ = 0;
return v___x_2210_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isDefinition___boxed(lean_object* v_x_2211_){
_start:
{
uint8_t v_res_2212_; lean_object* v_r_2213_; 
v_res_2212_ = l_Lean_ConstantInfo_isDefinition(v_x_2211_);
lean_dec_ref(v_x_2211_);
v_r_2213_ = lean_box(v_res_2212_);
return v_r_2213_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isTheorem(lean_object* v_x_2214_){
_start:
{
if (lean_obj_tag(v_x_2214_) == 2)
{
uint8_t v___x_2215_; 
v___x_2215_ = 1;
return v___x_2215_;
}
else
{
uint8_t v___x_2216_; 
v___x_2216_ = 0;
return v___x_2216_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isTheorem___boxed(lean_object* v_x_2217_){
_start:
{
uint8_t v_res_2218_; lean_object* v_r_2219_; 
v_res_2218_ = l_Lean_ConstantInfo_isTheorem(v_x_2217_);
lean_dec_ref(v_x_2217_);
v_r_2219_ = lean_box(v_res_2218_);
return v_r_2219_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(lean_object* v_msg_2220_){
_start:
{
lean_object* v___x_2221_; lean_object* v___x_2222_; 
v___x_2221_ = l_Lean_instInhabitedInductiveVal_default;
v___x_2222_ = lean_panic_fn_borrowed(v___x_2221_, v_msg_2220_);
return v___x_2222_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2(void){
_start:
{
lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; 
v___x_2225_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__1));
v___x_2226_ = lean_unsigned_to_nat(9u);
v___x_2227_ = lean_unsigned_to_nat(642u);
v___x_2228_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__0));
v___x_2229_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2230_ = l_mkPanicMessageWithDecl(v___x_2229_, v___x_2228_, v___x_2227_, v___x_2226_, v___x_2225_);
return v___x_2230_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object* v_x_2231_){
_start:
{
if (lean_obj_tag(v_x_2231_) == 5)
{
lean_object* v_val_2232_; 
v_val_2232_ = lean_ctor_get(v_x_2231_, 0);
lean_inc_ref(v_val_2232_);
return v_val_2232_;
}
else
{
lean_object* v___x_2233_; lean_object* v___x_2234_; 
v___x_2233_ = lean_obj_once(&l_Lean_ConstantInfo_inductiveVal_x21___closed__2, &l_Lean_ConstantInfo_inductiveVal_x21___closed__2_once, _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2);
v___x_2234_ = l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(v___x_2233_);
return v___x_2234_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21___boxed(lean_object* v_x_2235_){
_start:
{
lean_object* v_res_2236_; 
v_res_2236_ = l_Lean_ConstantInfo_inductiveVal_x21(v_x_2235_);
lean_dec_ref(v_x_2235_);
return v_res_2236_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all(lean_object* v_x_2237_){
_start:
{
switch(lean_obj_tag(v_x_2237_))
{
case 5:
{
lean_object* v_val_2238_; lean_object* v_all_2239_; 
v_val_2238_ = lean_ctor_get(v_x_2237_, 0);
v_all_2239_ = lean_ctor_get(v_val_2238_, 3);
lean_inc(v_all_2239_);
return v_all_2239_;
}
case 1:
{
lean_object* v_val_2240_; lean_object* v_all_2241_; 
v_val_2240_ = lean_ctor_get(v_x_2237_, 0);
v_all_2241_ = lean_ctor_get(v_val_2240_, 3);
lean_inc(v_all_2241_);
return v_all_2241_;
}
case 2:
{
lean_object* v_val_2242_; lean_object* v_all_2243_; 
v_val_2242_ = lean_ctor_get(v_x_2237_, 0);
v_all_2243_ = lean_ctor_get(v_val_2242_, 2);
lean_inc(v_all_2243_);
return v_all_2243_;
}
case 3:
{
lean_object* v_val_2244_; lean_object* v_all_2245_; 
v_val_2244_ = lean_ctor_get(v_x_2237_, 0);
v_all_2245_ = lean_ctor_get(v_val_2244_, 2);
lean_inc(v_all_2245_);
return v_all_2245_;
}
default: 
{
lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
v___x_2246_ = l_Lean_ConstantInfo_name(v_x_2237_);
v___x_2247_ = lean_box(0);
v___x_2248_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2248_, 0, v___x_2246_);
lean_ctor_set(v___x_2248_, 1, v___x_2247_);
return v___x_2248_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all___boxed(lean_object* v_x_2249_){
_start:
{
lean_object* v_res_2250_; 
v_res_2250_ = l_Lean_ConstantInfo_all(v_x_2249_);
lean_dec_ref(v_x_2249_);
return v_res_2250_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecName(lean_object* v_declName_2251_){
_start:
{
lean_object* v___x_2252_; lean_object* v___x_2253_; 
v___x_2252_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0));
v___x_2253_ = l_Lean_Name_str___override(v_declName_2251_, v___x_2252_);
return v___x_2253_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal(lean_object* v_r_2254_){
_start:
{
lean_object* v_toConstantVal_2255_; lean_object* v_numIndices_2256_; lean_object* v_numMotives_2257_; lean_object* v_numMinors_2258_; lean_object* v_rules_2259_; lean_object* v___x_2260_; 
v_toConstantVal_2255_ = lean_ctor_get(v_r_2254_, 0);
v_numIndices_2256_ = lean_ctor_get(v_r_2254_, 3);
v_numMotives_2257_ = lean_ctor_get(v_r_2254_, 4);
v_numMinors_2258_ = lean_ctor_get(v_r_2254_, 5);
v_rules_2259_ = lean_ctor_get(v_r_2254_, 6);
lean_inc(v_rules_2259_);
lean_inc(v_numMinors_2258_);
lean_inc(v_numMotives_2257_);
lean_inc(v_numIndices_2256_);
lean_inc_ref(v_toConstantVal_2255_);
v___x_2260_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2260_, 0, v_toConstantVal_2255_);
lean_ctor_set(v___x_2260_, 1, v_numIndices_2256_);
lean_ctor_set(v___x_2260_, 2, v_numMotives_2257_);
lean_ctor_set(v___x_2260_, 3, v_numMinors_2258_);
lean_ctor_set(v___x_2260_, 4, v_rules_2259_);
return v___x_2260_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal___boxed(lean_object* v_r_2261_){
_start:
{
lean_object* v_res_2262_; 
v_res_2262_ = l_Lean_ModeledRecursor_ofRecursorVal(v_r_2261_);
lean_dec_ref(v_r_2261_);
return v_res_2262_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets(lean_object* v_x_2263_, lean_object* v_x_2264_){
_start:
{
if (lean_obj_tag(v_x_2263_) == 8)
{
lean_object* v_declName_2265_; lean_object* v_value_2266_; lean_object* v_body_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; 
v_declName_2265_ = lean_ctor_get(v_x_2263_, 0);
v_value_2266_ = lean_ctor_get(v_x_2263_, 2);
v_body_2267_ = lean_ctor_get(v_x_2263_, 3);
lean_inc_ref(v_value_2266_);
lean_inc(v_declName_2265_);
v___x_2268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2268_, 0, v_declName_2265_);
lean_ctor_set(v___x_2268_, 1, v_value_2266_);
v___x_2269_ = lean_array_push(v_x_2264_, v___x_2268_);
v_x_2263_ = v_body_2267_;
v_x_2264_ = v___x_2269_;
goto _start;
}
else
{
return v_x_2264_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets___boxed(lean_object* v_x_2271_, lean_object* v_x_2272_){
_start:
{
lean_object* v_res_2273_; 
v_res_2273_ = l___private_Lean_Declaration_0__Lean_modelLets(v_x_2271_, v_x_2272_);
lean_dec_ref(v_x_2271_);
return v_res_2273_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged_go(lean_object* v_binds_2274_, lean_object* v_tag_2275_, lean_object* v_a_2276_, lean_object* v_a_2277_, lean_object* v_a_2278_){
_start:
{
lean_object* v_zero_2279_; uint8_t v_isZero_2280_; 
v_zero_2279_ = lean_unsigned_to_nat(0u);
v_isZero_2280_ = lean_nat_dec_eq(v_a_2276_, v_zero_2279_);
if (v_isZero_2280_ == 1)
{
lean_object* v___x_2281_; 
lean_dec(v_a_2276_);
v___x_2281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2281_, 0, v_a_2278_);
lean_ctor_set(v___x_2281_, 1, v_a_2277_);
return v___x_2281_;
}
else
{
lean_object* v___x_2282_; uint8_t v___x_2283_; 
v___x_2282_ = lean_array_get_size(v_binds_2274_);
v___x_2283_ = lean_nat_dec_lt(v_a_2277_, v___x_2282_);
if (v___x_2283_ == 0)
{
lean_object* v___x_2284_; 
lean_dec(v_a_2276_);
v___x_2284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2284_, 0, v_a_2278_);
lean_ctor_set(v___x_2284_, 1, v_a_2277_);
return v___x_2284_;
}
else
{
lean_object* v___x_2285_; lean_object* v_fst_2286_; lean_object* v_snd_2287_; lean_object* v___x_2289_; uint8_t v_isShared_2290_; uint8_t v_isSharedCheck_2300_; 
v___x_2285_ = lean_array_fget(v_binds_2274_, v_a_2277_);
v_fst_2286_ = lean_ctor_get(v___x_2285_, 0);
v_snd_2287_ = lean_ctor_get(v___x_2285_, 1);
v_isSharedCheck_2300_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2300_ == 0)
{
v___x_2289_ = v___x_2285_;
v_isShared_2290_ = v_isSharedCheck_2300_;
goto v_resetjp_2288_;
}
else
{
lean_inc(v_snd_2287_);
lean_inc(v_fst_2286_);
lean_dec(v___x_2285_);
v___x_2289_ = lean_box(0);
v_isShared_2290_ = v_isSharedCheck_2300_;
goto v_resetjp_2288_;
}
v_resetjp_2288_:
{
uint8_t v___x_2291_; 
v___x_2291_ = lean_name_eq(v_fst_2286_, v_tag_2275_);
lean_dec(v_fst_2286_);
if (v___x_2291_ == 0)
{
lean_object* v___x_2293_; 
lean_dec(v_snd_2287_);
lean_dec(v_a_2276_);
if (v_isShared_2290_ == 0)
{
lean_ctor_set(v___x_2289_, 1, v_a_2277_);
lean_ctor_set(v___x_2289_, 0, v_a_2278_);
v___x_2293_ = v___x_2289_;
goto v_reusejp_2292_;
}
else
{
lean_object* v_reuseFailAlloc_2294_; 
v_reuseFailAlloc_2294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2294_, 0, v_a_2278_);
lean_ctor_set(v_reuseFailAlloc_2294_, 1, v_a_2277_);
v___x_2293_ = v_reuseFailAlloc_2294_;
goto v_reusejp_2292_;
}
v_reusejp_2292_:
{
return v___x_2293_;
}
}
else
{
lean_object* v_one_2295_; lean_object* v_n_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; 
lean_del_object(v___x_2289_);
v_one_2295_ = lean_unsigned_to_nat(1u);
v_n_2296_ = lean_nat_sub(v_a_2276_, v_one_2295_);
lean_dec(v_a_2276_);
v___x_2297_ = lean_nat_add(v_a_2277_, v_one_2295_);
lean_dec(v_a_2277_);
v___x_2298_ = lean_array_push(v_a_2278_, v_snd_2287_);
v_a_2276_ = v_n_2296_;
v_a_2277_ = v___x_2297_;
v_a_2278_ = v___x_2298_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged_go___boxed(lean_object* v_binds_2301_, lean_object* v_tag_2302_, lean_object* v_a_2303_, lean_object* v_a_2304_, lean_object* v_a_2305_){
_start:
{
lean_object* v_res_2306_; 
v_res_2306_ = l___private_Lean_Declaration_0__Lean_modelTagged_go(v_binds_2301_, v_tag_2302_, v_a_2303_, v_a_2304_, v_a_2305_);
lean_dec(v_tag_2302_);
lean_dec_ref(v_binds_2301_);
return v_res_2306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged(lean_object* v_binds_2309_, lean_object* v_tag_2310_, lean_object* v_i_2311_){
_start:
{
lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; 
v___x_2312_ = lean_array_get_size(v_binds_2309_);
v___x_2313_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_modelTagged___closed__0));
v___x_2314_ = l___private_Lean_Declaration_0__Lean_modelTagged_go(v_binds_2309_, v_tag_2310_, v___x_2312_, v_i_2311_, v___x_2313_);
return v___x_2314_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___boxed(lean_object* v_binds_2315_, lean_object* v_tag_2316_, lean_object* v_i_2317_){
_start:
{
lean_object* v_res_2318_; 
v_res_2318_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2315_, v_tag_2316_, v_i_2317_);
lean_dec(v_tag_2316_);
lean_dec_ref(v_binds_2315_);
return v_res_2318_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(lean_object* v_find_x3f_2324_, lean_object* v_binds_2325_, lean_object* v_i_2326_, lean_object* v_a_2327_, lean_object* v_a_2328_, lean_object* v_a_2329_){
_start:
{
lean_object* v_zero_2330_; uint8_t v_isZero_2331_; 
v_zero_2330_ = lean_unsigned_to_nat(0u);
v_isZero_2331_ = lean_nat_dec_eq(v_a_2327_, v_zero_2330_);
if (v_isZero_2331_ == 1)
{
lean_object* v___x_2332_; lean_object* v___x_2333_; 
lean_dec(v_a_2327_);
lean_dec(v_i_2326_);
lean_dec_ref(v_find_x3f_2324_);
v___x_2332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2332_, 0, v_a_2328_);
lean_ctor_set(v___x_2332_, 1, v_a_2329_);
v___x_2333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2333_, 0, v___x_2332_);
return v___x_2333_;
}
else
{
lean_object* v___x_2334_; uint8_t v___x_2335_; 
v___x_2334_ = lean_array_get_size(v_binds_2325_);
v___x_2335_ = lean_nat_dec_lt(v_i_2326_, v___x_2334_);
if (v___x_2335_ == 0)
{
lean_object* v___x_2336_; lean_object* v___x_2337_; 
lean_dec(v_a_2327_);
lean_dec(v_i_2326_);
lean_dec_ref(v_find_x3f_2324_);
v___x_2336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2336_, 0, v_a_2328_);
lean_ctor_set(v___x_2336_, 1, v_a_2329_);
v___x_2337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2337_, 0, v___x_2336_);
return v___x_2337_;
}
else
{
lean_object* v___x_2338_; lean_object* v_fst_2339_; lean_object* v_snd_2340_; lean_object* v___x_2348_; 
v___x_2338_ = lean_array_fget_borrowed(v_binds_2325_, v_i_2326_);
v_fst_2339_ = lean_ctor_get(v___x_2338_, 0);
v_snd_2340_ = lean_ctor_get(v___x_2338_, 1);
lean_inc_ref(v_find_x3f_2324_);
lean_inc(v_fst_2339_);
v___x_2348_ = lean_apply_1(v_find_x3f_2324_, v_fst_2339_);
if (lean_obj_tag(v___x_2348_) == 1)
{
lean_object* v_val_2349_; 
v_val_2349_ = lean_ctor_get(v___x_2348_, 0);
lean_inc(v_val_2349_);
lean_dec_ref_known(v___x_2348_, 1);
if (lean_obj_tag(v_val_2349_) == 7)
{
lean_object* v_val_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v_fst_2355_; lean_object* v_snd_2356_; lean_object* v___x_2358_; uint8_t v_isShared_2359_; uint8_t v_isSharedCheck_2369_; 
v_val_2350_ = lean_ctor_get(v_val_2349_, 0);
lean_inc_ref(v_val_2350_);
lean_dec_ref_known(v_val_2349_, 1);
v___x_2351_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__3));
v___x_2352_ = lean_unsigned_to_nat(1u);
v___x_2353_ = lean_nat_add(v_i_2326_, v___x_2352_);
lean_dec(v_i_2326_);
v___x_2354_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2325_, v___x_2351_, v___x_2353_);
v_fst_2355_ = lean_ctor_get(v___x_2354_, 0);
v_snd_2356_ = lean_ctor_get(v___x_2354_, 1);
v_isSharedCheck_2369_ = !lean_is_exclusive(v___x_2354_);
if (v_isSharedCheck_2369_ == 0)
{
v___x_2358_ = v___x_2354_;
v_isShared_2359_ = v_isSharedCheck_2369_;
goto v_resetjp_2357_;
}
else
{
lean_inc(v_snd_2356_);
lean_inc(v_fst_2355_);
lean_dec(v___x_2354_);
v___x_2358_ = lean_box(0);
v_isShared_2359_ = v_isSharedCheck_2369_;
goto v_resetjp_2357_;
}
v_resetjp_2357_:
{
lean_object* v_n_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2365_; 
v_n_2360_ = lean_nat_sub(v_a_2327_, v___x_2352_);
lean_dec(v_a_2327_);
v___x_2361_ = l_Lean_ModeledRecursor_ofRecursorVal(v_val_2350_);
lean_dec_ref(v_val_2350_);
v___x_2362_ = lean_array_push(v_a_2328_, v___x_2361_);
v___x_2363_ = lean_array_to_list(v_fst_2355_);
lean_inc(v_snd_2340_);
if (v_isShared_2359_ == 0)
{
lean_ctor_set(v___x_2358_, 1, v___x_2363_);
lean_ctor_set(v___x_2358_, 0, v_snd_2340_);
v___x_2365_ = v___x_2358_;
goto v_reusejp_2364_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v_snd_2340_);
lean_ctor_set(v_reuseFailAlloc_2368_, 1, v___x_2363_);
v___x_2365_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2364_;
}
v_reusejp_2364_:
{
lean_object* v___x_2366_; 
v___x_2366_ = lean_array_push(v_a_2329_, v___x_2365_);
v_i_2326_ = v_snd_2356_;
v_a_2327_ = v_n_2360_;
v_a_2328_ = v___x_2362_;
v_a_2329_ = v___x_2366_;
goto _start;
}
}
}
else
{
lean_dec(v_val_2349_);
lean_dec_ref(v_a_2329_);
lean_dec_ref(v_a_2328_);
lean_dec(v_a_2327_);
lean_dec(v_i_2326_);
lean_dec_ref(v_find_x3f_2324_);
goto v___jp_2341_;
}
}
else
{
lean_dec(v___x_2348_);
lean_dec_ref(v_a_2329_);
lean_dec_ref(v_a_2328_);
lean_dec(v_a_2327_);
lean_dec(v_i_2326_);
lean_dec_ref(v_find_x3f_2324_);
goto v___jp_2341_;
}
v___jp_2341_:
{
lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; 
v___x_2342_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
lean_inc(v_fst_2339_);
v___x_2343_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2339_, v___x_2335_);
v___x_2344_ = lean_string_append(v___x_2342_, v___x_2343_);
lean_dec_ref(v___x_2343_);
v___x_2345_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1));
v___x_2346_ = lean_string_append(v___x_2344_, v___x_2345_);
v___x_2347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2347_, 0, v___x_2346_);
return v___x_2347_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___boxed(lean_object* v_find_x3f_2370_, lean_object* v_binds_2371_, lean_object* v_i_2372_, lean_object* v_a_2373_, lean_object* v_a_2374_, lean_object* v_a_2375_){
_start:
{
lean_object* v_res_2376_; 
v_res_2376_ = l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(v_find_x3f_2370_, v_binds_2371_, v_i_2372_, v_a_2373_, v_a_2374_, v_a_2375_);
lean_dec_ref(v_binds_2371_);
return v_res_2376_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(lean_object* v_x_2377_, lean_object* v_x_2378_){
_start:
{
if (lean_obj_tag(v_x_2377_) == 0)
{
if (lean_obj_tag(v_x_2378_) == 0)
{
uint8_t v___x_2379_; 
v___x_2379_ = 1;
return v___x_2379_;
}
else
{
uint8_t v___x_2380_; 
v___x_2380_ = 0;
return v___x_2380_;
}
}
else
{
if (lean_obj_tag(v_x_2378_) == 0)
{
uint8_t v___x_2381_; 
v___x_2381_ = 0;
return v___x_2381_;
}
else
{
lean_object* v_val_2382_; lean_object* v_val_2383_; uint8_t v___x_2384_; 
v_val_2382_ = lean_ctor_get(v_x_2377_, 0);
v_val_2383_ = lean_ctor_get(v_x_2378_, 0);
v___x_2384_ = lean_name_eq(v_val_2382_, v_val_2383_);
return v___x_2384_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0___boxed(lean_object* v_x_2385_, lean_object* v_x_2386_){
_start:
{
uint8_t v_res_2387_; lean_object* v_r_2388_; 
v_res_2387_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v_x_2385_, v_x_2386_);
lean_dec(v_x_2386_);
lean_dec(v_x_2385_);
v_r_2388_ = lean_box(v_res_2387_);
return v_r_2388_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
v___x_2390_ = l_Lean_instInhabitedExpr;
v___x_2391_ = lean_box(0);
v___x_2392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2392_, 0, v___x_2391_);
lean_ctor_set(v___x_2392_, 1, v___x_2390_);
return v___x_2392_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(uint8_t v___x_2395_, lean_object* v_find_x3f_2396_, lean_object* v_binds_2397_, lean_object* v_as_x27_2398_, lean_object* v_b_2399_){
_start:
{
if (lean_obj_tag(v_as_x27_2398_) == 0)
{
lean_object* v___x_2400_; 
lean_dec_ref(v_find_x3f_2396_);
v___x_2400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2400_, 0, v_b_2399_);
return v___x_2400_;
}
else
{
lean_object* v_head_2401_; lean_object* v_tail_2402_; lean_object* v___x_2410_; 
v_head_2401_ = lean_ctor_get(v_as_x27_2398_, 0);
v_tail_2402_ = lean_ctor_get(v_as_x27_2398_, 1);
lean_inc_ref(v_find_x3f_2396_);
lean_inc(v_head_2401_);
v___x_2410_ = lean_apply_1(v_find_x3f_2396_, v_head_2401_);
if (lean_obj_tag(v___x_2410_) == 1)
{
lean_object* v_val_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2476_; 
v_val_2411_ = lean_ctor_get(v___x_2410_, 0);
v_isSharedCheck_2476_ = !lean_is_exclusive(v___x_2410_);
if (v_isSharedCheck_2476_ == 0)
{
v___x_2413_ = v___x_2410_;
v_isShared_2414_ = v_isSharedCheck_2476_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_val_2411_);
lean_dec(v___x_2410_);
v___x_2413_ = lean_box(0);
v_isShared_2414_ = v_isSharedCheck_2476_;
goto v_resetjp_2412_;
}
v_resetjp_2412_:
{
if (lean_obj_tag(v_val_2411_) == 6)
{
lean_object* v_val_2415_; lean_object* v___x_2417_; uint8_t v_isShared_2418_; uint8_t v_isSharedCheck_2475_; 
v_val_2415_ = lean_ctor_get(v_val_2411_, 0);
v_isSharedCheck_2475_ = !lean_is_exclusive(v_val_2411_);
if (v_isSharedCheck_2475_ == 0)
{
v___x_2417_ = v_val_2411_;
v_isShared_2418_ = v_isSharedCheck_2475_;
goto v_resetjp_2416_;
}
else
{
lean_inc(v_val_2415_);
lean_dec(v_val_2411_);
v___x_2417_ = lean_box(0);
v_isShared_2418_ = v_isSharedCheck_2475_;
goto v_resetjp_2416_;
}
v_resetjp_2416_:
{
lean_object* v_fst_2419_; lean_object* v_snd_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2474_; 
v_fst_2419_ = lean_ctor_get(v_b_2399_, 0);
v_snd_2420_ = lean_ctor_get(v_b_2399_, 1);
v_isSharedCheck_2474_ = !lean_is_exclusive(v_b_2399_);
if (v_isSharedCheck_2474_ == 0)
{
v___x_2422_ = v_b_2399_;
v_isShared_2423_ = v_isSharedCheck_2474_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_snd_2420_);
lean_inc(v_fst_2419_);
lean_dec(v_b_2399_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2474_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___y_2427_; lean_object* v___x_2468_; uint8_t v___x_2469_; 
v___x_2424_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v___x_2425_ = lean_unsigned_to_nat(1u);
v___x_2468_ = lean_array_get_size(v_binds_2397_);
v___x_2469_ = lean_nat_dec_lt(v_fst_2419_, v___x_2468_);
if (v___x_2469_ == 0)
{
lean_object* v___x_2470_; 
v___x_2470_ = lean_box(0);
v___y_2427_ = v___x_2470_;
goto v___jp_2426_;
}
else
{
lean_object* v___x_2471_; lean_object* v_fst_2472_; lean_object* v___x_2473_; 
v___x_2471_ = lean_array_fget_borrowed(v_binds_2397_, v_fst_2419_);
v_fst_2472_ = lean_ctor_get(v___x_2471_, 0);
lean_inc(v_fst_2472_);
v___x_2473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2473_, 0, v_fst_2472_);
v___y_2427_ = v___x_2473_;
goto v___jp_2426_;
}
v___jp_2426_:
{
lean_object* v___x_2429_; 
lean_inc(v_head_2401_);
if (v_isShared_2414_ == 0)
{
lean_ctor_set(v___x_2413_, 0, v_head_2401_);
v___x_2429_ = v___x_2413_;
goto v_reusejp_2428_;
}
else
{
lean_object* v_reuseFailAlloc_2467_; 
v_reuseFailAlloc_2467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2467_, 0, v_head_2401_);
v___x_2429_ = v_reuseFailAlloc_2467_;
goto v_reusejp_2428_;
}
v_reusejp_2428_:
{
uint8_t v___x_2430_; 
v___x_2430_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2427_, v___x_2429_);
lean_dec_ref(v___x_2429_);
lean_dec(v___y_2427_);
if (v___x_2430_ == 0)
{
lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2437_; 
lean_del_object(v___x_2422_);
lean_dec(v_snd_2420_);
lean_dec(v_fst_2419_);
lean_dec_ref(v_val_2415_);
lean_dec_ref(v_find_x3f_2396_);
v___x_2431_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
lean_inc(v_head_2401_);
v___x_2432_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2401_, v___x_2395_);
v___x_2433_ = lean_string_append(v___x_2431_, v___x_2432_);
lean_dec_ref(v___x_2432_);
v___x_2434_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2435_ = lean_string_append(v___x_2433_, v___x_2434_);
if (v_isShared_2418_ == 0)
{
lean_ctor_set_tag(v___x_2417_, 0);
lean_ctor_set(v___x_2417_, 0, v___x_2435_);
v___x_2437_ = v___x_2417_;
goto v_reusejp_2436_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v___x_2435_);
v___x_2437_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2436_;
}
v_reusejp_2436_:
{
return v___x_2437_;
}
}
else
{
lean_object* v_toConstantVal_2439_; lean_object* v_fst_2440_; lean_object* v_snd_2441_; lean_object* v___x_2443_; uint8_t v_isShared_2444_; uint8_t v_isSharedCheck_2466_; 
lean_del_object(v___x_2417_);
v_toConstantVal_2439_ = lean_ctor_get(v_val_2415_, 0);
lean_inc_ref(v_toConstantVal_2439_);
lean_dec_ref(v_val_2415_);
v_fst_2440_ = lean_ctor_get(v_snd_2420_, 0);
v_snd_2441_ = lean_ctor_get(v_snd_2420_, 1);
v_isSharedCheck_2466_ = !lean_is_exclusive(v_snd_2420_);
if (v_isSharedCheck_2466_ == 0)
{
v___x_2443_ = v_snd_2420_;
v_isShared_2444_ = v_isSharedCheck_2466_;
goto v_resetjp_2442_;
}
else
{
lean_inc(v_snd_2441_);
lean_inc(v_fst_2440_);
lean_dec(v_snd_2420_);
v___x_2443_ = lean_box(0);
v_isShared_2444_ = v_isSharedCheck_2466_;
goto v_resetjp_2442_;
}
v_resetjp_2442_:
{
lean_object* v_type_2445_; lean_object* v___x_2446_; lean_object* v_snd_2447_; lean_object* v___x_2449_; uint8_t v_isShared_2450_; uint8_t v_isSharedCheck_2464_; 
v_type_2445_ = lean_ctor_get(v_toConstantVal_2439_, 2);
lean_inc_ref(v_type_2445_);
lean_dec_ref(v_toConstantVal_2439_);
v___x_2446_ = lean_array_get(v___x_2424_, v_binds_2397_, v_fst_2419_);
v_snd_2447_ = lean_ctor_get(v___x_2446_, 1);
v_isSharedCheck_2464_ = !lean_is_exclusive(v___x_2446_);
if (v_isSharedCheck_2464_ == 0)
{
lean_object* v_unused_2465_; 
v_unused_2465_ = lean_ctor_get(v___x_2446_, 0);
lean_dec(v_unused_2465_);
v___x_2449_ = v___x_2446_;
v_isShared_2450_ = v_isSharedCheck_2464_;
goto v_resetjp_2448_;
}
else
{
lean_inc(v_snd_2447_);
lean_dec(v___x_2446_);
v___x_2449_ = lean_box(0);
v_isShared_2450_ = v_isSharedCheck_2464_;
goto v_resetjp_2448_;
}
v_resetjp_2448_:
{
lean_object* v___x_2452_; 
lean_inc(v_head_2401_);
if (v_isShared_2423_ == 0)
{
lean_ctor_set(v___x_2422_, 1, v_type_2445_);
lean_ctor_set(v___x_2422_, 0, v_head_2401_);
v___x_2452_ = v___x_2422_;
goto v_reusejp_2451_;
}
else
{
lean_object* v_reuseFailAlloc_2463_; 
v_reuseFailAlloc_2463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2463_, 0, v_head_2401_);
lean_ctor_set(v_reuseFailAlloc_2463_, 1, v_type_2445_);
v___x_2452_ = v_reuseFailAlloc_2463_;
goto v_reusejp_2451_;
}
v_reusejp_2451_:
{
lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2457_; 
v___x_2453_ = lean_array_push(v_fst_2440_, v___x_2452_);
v___x_2454_ = lean_array_push(v_snd_2441_, v_snd_2447_);
v___x_2455_ = lean_nat_add(v_fst_2419_, v___x_2425_);
lean_dec(v_fst_2419_);
if (v_isShared_2450_ == 0)
{
lean_ctor_set(v___x_2449_, 1, v___x_2454_);
lean_ctor_set(v___x_2449_, 0, v___x_2453_);
v___x_2457_ = v___x_2449_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v___x_2453_);
lean_ctor_set(v_reuseFailAlloc_2462_, 1, v___x_2454_);
v___x_2457_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
lean_object* v___x_2459_; 
if (v_isShared_2444_ == 0)
{
lean_ctor_set(v___x_2443_, 1, v___x_2457_);
lean_ctor_set(v___x_2443_, 0, v___x_2455_);
v___x_2459_ = v___x_2443_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v___x_2455_);
lean_ctor_set(v_reuseFailAlloc_2461_, 1, v___x_2457_);
v___x_2459_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
v_as_x27_2398_ = v_tail_2402_;
v_b_2399_ = v___x_2459_;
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
lean_del_object(v___x_2413_);
lean_dec(v_val_2411_);
lean_dec_ref(v_b_2399_);
lean_dec_ref(v_find_x3f_2396_);
goto v___jp_2403_;
}
}
}
else
{
lean_dec(v___x_2410_);
lean_dec_ref(v_b_2399_);
lean_dec_ref(v_find_x3f_2396_);
goto v___jp_2403_;
}
v___jp_2403_:
{
lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; 
v___x_2404_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
lean_inc(v_head_2401_);
v___x_2405_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2401_, v___x_2395_);
v___x_2406_ = lean_string_append(v___x_2404_, v___x_2405_);
lean_dec_ref(v___x_2405_);
v___x_2407_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2408_ = lean_string_append(v___x_2406_, v___x_2407_);
v___x_2409_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2409_, 0, v___x_2408_);
return v___x_2409_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___boxed(lean_object* v___x_2477_, lean_object* v_find_x3f_2478_, lean_object* v_binds_2479_, lean_object* v_as_x27_2480_, lean_object* v_b_2481_){
_start:
{
uint8_t v___x_3743__boxed_2482_; lean_object* v_res_2483_; 
v___x_3743__boxed_2482_ = lean_unbox(v___x_2477_);
v_res_2483_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_3743__boxed_2482_, v_find_x3f_2478_, v_binds_2479_, v_as_x27_2480_, v_b_2481_);
lean_dec(v_as_x27_2480_);
lean_dec_ref(v_binds_2479_);
return v_res_2483_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(uint8_t v___x_2484_, lean_object* v_find_x3f_2485_, lean_object* v_binds_2486_, lean_object* v_as_2487_, lean_object* v_as_x27_2488_, lean_object* v_b_2489_){
_start:
{
if (lean_obj_tag(v_as_x27_2488_) == 0)
{
lean_object* v___x_2490_; 
lean_dec_ref(v_find_x3f_2485_);
v___x_2490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2490_, 0, v_b_2489_);
return v___x_2490_;
}
else
{
lean_object* v_head_2491_; lean_object* v_tail_2492_; lean_object* v___x_2500_; 
v_head_2491_ = lean_ctor_get(v_as_x27_2488_, 0);
v_tail_2492_ = lean_ctor_get(v_as_x27_2488_, 1);
lean_inc_ref(v_find_x3f_2485_);
lean_inc(v_head_2491_);
v___x_2500_ = lean_apply_1(v_find_x3f_2485_, v_head_2491_);
if (lean_obj_tag(v___x_2500_) == 1)
{
lean_object* v_val_2501_; lean_object* v___x_2503_; uint8_t v_isShared_2504_; uint8_t v_isSharedCheck_2566_; 
v_val_2501_ = lean_ctor_get(v___x_2500_, 0);
v_isSharedCheck_2566_ = !lean_is_exclusive(v___x_2500_);
if (v_isSharedCheck_2566_ == 0)
{
v___x_2503_ = v___x_2500_;
v_isShared_2504_ = v_isSharedCheck_2566_;
goto v_resetjp_2502_;
}
else
{
lean_inc(v_val_2501_);
lean_dec(v___x_2500_);
v___x_2503_ = lean_box(0);
v_isShared_2504_ = v_isSharedCheck_2566_;
goto v_resetjp_2502_;
}
v_resetjp_2502_:
{
if (lean_obj_tag(v_val_2501_) == 6)
{
lean_object* v_val_2505_; lean_object* v___x_2507_; uint8_t v_isShared_2508_; uint8_t v_isSharedCheck_2565_; 
v_val_2505_ = lean_ctor_get(v_val_2501_, 0);
v_isSharedCheck_2565_ = !lean_is_exclusive(v_val_2501_);
if (v_isSharedCheck_2565_ == 0)
{
v___x_2507_ = v_val_2501_;
v_isShared_2508_ = v_isSharedCheck_2565_;
goto v_resetjp_2506_;
}
else
{
lean_inc(v_val_2505_);
lean_dec(v_val_2501_);
v___x_2507_ = lean_box(0);
v_isShared_2508_ = v_isSharedCheck_2565_;
goto v_resetjp_2506_;
}
v_resetjp_2506_:
{
lean_object* v_fst_2509_; lean_object* v_snd_2510_; lean_object* v___x_2512_; uint8_t v_isShared_2513_; uint8_t v_isSharedCheck_2564_; 
v_fst_2509_ = lean_ctor_get(v_b_2489_, 0);
v_snd_2510_ = lean_ctor_get(v_b_2489_, 1);
v_isSharedCheck_2564_ = !lean_is_exclusive(v_b_2489_);
if (v_isSharedCheck_2564_ == 0)
{
v___x_2512_ = v_b_2489_;
v_isShared_2513_ = v_isSharedCheck_2564_;
goto v_resetjp_2511_;
}
else
{
lean_inc(v_snd_2510_);
lean_inc(v_fst_2509_);
lean_dec(v_b_2489_);
v___x_2512_ = lean_box(0);
v_isShared_2513_ = v_isSharedCheck_2564_;
goto v_resetjp_2511_;
}
v_resetjp_2511_:
{
lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___y_2517_; lean_object* v___x_2558_; uint8_t v___x_2559_; 
v___x_2514_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v___x_2515_ = lean_unsigned_to_nat(1u);
v___x_2558_ = lean_array_get_size(v_binds_2486_);
v___x_2559_ = lean_nat_dec_lt(v_fst_2509_, v___x_2558_);
if (v___x_2559_ == 0)
{
lean_object* v___x_2560_; 
v___x_2560_ = lean_box(0);
v___y_2517_ = v___x_2560_;
goto v___jp_2516_;
}
else
{
lean_object* v___x_2561_; lean_object* v_fst_2562_; lean_object* v___x_2563_; 
v___x_2561_ = lean_array_fget_borrowed(v_binds_2486_, v_fst_2509_);
v_fst_2562_ = lean_ctor_get(v___x_2561_, 0);
lean_inc(v_fst_2562_);
v___x_2563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2563_, 0, v_fst_2562_);
v___y_2517_ = v___x_2563_;
goto v___jp_2516_;
}
v___jp_2516_:
{
lean_object* v___x_2519_; 
lean_inc(v_head_2491_);
if (v_isShared_2504_ == 0)
{
lean_ctor_set(v___x_2503_, 0, v_head_2491_);
v___x_2519_ = v___x_2503_;
goto v_reusejp_2518_;
}
else
{
lean_object* v_reuseFailAlloc_2557_; 
v_reuseFailAlloc_2557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2557_, 0, v_head_2491_);
v___x_2519_ = v_reuseFailAlloc_2557_;
goto v_reusejp_2518_;
}
v_reusejp_2518_:
{
uint8_t v___x_2520_; 
v___x_2520_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2517_, v___x_2519_);
lean_dec_ref(v___x_2519_);
lean_dec(v___y_2517_);
if (v___x_2520_ == 0)
{
lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2527_; 
lean_del_object(v___x_2512_);
lean_dec(v_snd_2510_);
lean_dec(v_fst_2509_);
lean_dec_ref(v_val_2505_);
lean_dec_ref(v_find_x3f_2485_);
v___x_2521_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
lean_inc(v_head_2491_);
v___x_2522_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2491_, v___x_2484_);
v___x_2523_ = lean_string_append(v___x_2521_, v___x_2522_);
lean_dec_ref(v___x_2522_);
v___x_2524_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2525_ = lean_string_append(v___x_2523_, v___x_2524_);
if (v_isShared_2508_ == 0)
{
lean_ctor_set_tag(v___x_2507_, 0);
lean_ctor_set(v___x_2507_, 0, v___x_2525_);
v___x_2527_ = v___x_2507_;
goto v_reusejp_2526_;
}
else
{
lean_object* v_reuseFailAlloc_2528_; 
v_reuseFailAlloc_2528_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2528_, 0, v___x_2525_);
v___x_2527_ = v_reuseFailAlloc_2528_;
goto v_reusejp_2526_;
}
v_reusejp_2526_:
{
return v___x_2527_;
}
}
else
{
lean_object* v_toConstantVal_2529_; lean_object* v_fst_2530_; lean_object* v_snd_2531_; lean_object* v___x_2533_; uint8_t v_isShared_2534_; uint8_t v_isSharedCheck_2556_; 
lean_del_object(v___x_2507_);
v_toConstantVal_2529_ = lean_ctor_get(v_val_2505_, 0);
lean_inc_ref(v_toConstantVal_2529_);
lean_dec_ref(v_val_2505_);
v_fst_2530_ = lean_ctor_get(v_snd_2510_, 0);
v_snd_2531_ = lean_ctor_get(v_snd_2510_, 1);
v_isSharedCheck_2556_ = !lean_is_exclusive(v_snd_2510_);
if (v_isSharedCheck_2556_ == 0)
{
v___x_2533_ = v_snd_2510_;
v_isShared_2534_ = v_isSharedCheck_2556_;
goto v_resetjp_2532_;
}
else
{
lean_inc(v_snd_2531_);
lean_inc(v_fst_2530_);
lean_dec(v_snd_2510_);
v___x_2533_ = lean_box(0);
v_isShared_2534_ = v_isSharedCheck_2556_;
goto v_resetjp_2532_;
}
v_resetjp_2532_:
{
lean_object* v_type_2535_; lean_object* v___x_2536_; lean_object* v_snd_2537_; lean_object* v___x_2539_; uint8_t v_isShared_2540_; uint8_t v_isSharedCheck_2554_; 
v_type_2535_ = lean_ctor_get(v_toConstantVal_2529_, 2);
lean_inc_ref(v_type_2535_);
lean_dec_ref(v_toConstantVal_2529_);
v___x_2536_ = lean_array_get(v___x_2514_, v_binds_2486_, v_fst_2509_);
v_snd_2537_ = lean_ctor_get(v___x_2536_, 1);
v_isSharedCheck_2554_ = !lean_is_exclusive(v___x_2536_);
if (v_isSharedCheck_2554_ == 0)
{
lean_object* v_unused_2555_; 
v_unused_2555_ = lean_ctor_get(v___x_2536_, 0);
lean_dec(v_unused_2555_);
v___x_2539_ = v___x_2536_;
v_isShared_2540_ = v_isSharedCheck_2554_;
goto v_resetjp_2538_;
}
else
{
lean_inc(v_snd_2537_);
lean_dec(v___x_2536_);
v___x_2539_ = lean_box(0);
v_isShared_2540_ = v_isSharedCheck_2554_;
goto v_resetjp_2538_;
}
v_resetjp_2538_:
{
lean_object* v___x_2542_; 
lean_inc(v_head_2491_);
if (v_isShared_2513_ == 0)
{
lean_ctor_set(v___x_2512_, 1, v_type_2535_);
lean_ctor_set(v___x_2512_, 0, v_head_2491_);
v___x_2542_ = v___x_2512_;
goto v_reusejp_2541_;
}
else
{
lean_object* v_reuseFailAlloc_2553_; 
v_reuseFailAlloc_2553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2553_, 0, v_head_2491_);
lean_ctor_set(v_reuseFailAlloc_2553_, 1, v_type_2535_);
v___x_2542_ = v_reuseFailAlloc_2553_;
goto v_reusejp_2541_;
}
v_reusejp_2541_:
{
lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2547_; 
v___x_2543_ = lean_array_push(v_fst_2530_, v___x_2542_);
v___x_2544_ = lean_array_push(v_snd_2531_, v_snd_2537_);
v___x_2545_ = lean_nat_add(v_fst_2509_, v___x_2515_);
lean_dec(v_fst_2509_);
if (v_isShared_2540_ == 0)
{
lean_ctor_set(v___x_2539_, 1, v___x_2544_);
lean_ctor_set(v___x_2539_, 0, v___x_2543_);
v___x_2547_ = v___x_2539_;
goto v_reusejp_2546_;
}
else
{
lean_object* v_reuseFailAlloc_2552_; 
v_reuseFailAlloc_2552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2552_, 0, v___x_2543_);
lean_ctor_set(v_reuseFailAlloc_2552_, 1, v___x_2544_);
v___x_2547_ = v_reuseFailAlloc_2552_;
goto v_reusejp_2546_;
}
v_reusejp_2546_:
{
lean_object* v___x_2549_; 
if (v_isShared_2534_ == 0)
{
lean_ctor_set(v___x_2533_, 1, v___x_2547_);
lean_ctor_set(v___x_2533_, 0, v___x_2545_);
v___x_2549_ = v___x_2533_;
goto v_reusejp_2548_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v___x_2545_);
lean_ctor_set(v_reuseFailAlloc_2551_, 1, v___x_2547_);
v___x_2549_ = v_reuseFailAlloc_2551_;
goto v_reusejp_2548_;
}
v_reusejp_2548_:
{
lean_object* v___x_2550_; 
v___x_2550_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_2484_, v_find_x3f_2485_, v_binds_2486_, v_tail_2492_, v___x_2549_);
return v___x_2550_;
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
lean_del_object(v___x_2503_);
lean_dec(v_val_2501_);
lean_dec_ref(v_b_2489_);
lean_dec_ref(v_find_x3f_2485_);
goto v___jp_2493_;
}
}
}
else
{
lean_dec(v___x_2500_);
lean_dec_ref(v_b_2489_);
lean_dec_ref(v_find_x3f_2485_);
goto v___jp_2493_;
}
v___jp_2493_:
{
lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; 
v___x_2494_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
lean_inc(v_head_2491_);
v___x_2495_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2491_, v___x_2484_);
v___x_2496_ = lean_string_append(v___x_2494_, v___x_2495_);
lean_dec_ref(v___x_2495_);
v___x_2497_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2498_ = lean_string_append(v___x_2496_, v___x_2497_);
v___x_2499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2499_, 0, v___x_2498_);
return v___x_2499_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg___boxed(lean_object* v___x_2567_, lean_object* v_find_x3f_2568_, lean_object* v_binds_2569_, lean_object* v_as_2570_, lean_object* v_as_x27_2571_, lean_object* v_b_2572_){
_start:
{
uint8_t v___x_3897__boxed_2573_; lean_object* v_res_2574_; 
v___x_3897__boxed_2573_ = lean_unbox(v___x_2567_);
v_res_2574_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_3897__boxed_2573_, v_find_x3f_2568_, v_binds_2569_, v_as_2570_, v_as_x27_2571_, v_b_2572_);
lean_dec(v_as_x27_2571_);
lean_dec(v_as_2570_);
lean_dec_ref(v_binds_2569_);
return v_res_2574_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(lean_object* v_find_x3f_2589_, lean_object* v_binds_2590_, lean_object* v_as_x27_2591_, lean_object* v_b_2592_){
_start:
{
if (lean_obj_tag(v_as_x27_2591_) == 0)
{
lean_object* v___x_2593_; 
lean_dec_ref(v_find_x3f_2589_);
v___x_2593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2593_, 0, v_b_2592_);
return v___x_2593_;
}
else
{
lean_object* v_head_2594_; lean_object* v_tail_2595_; lean_object* v___y_2597_; lean_object* v___y_2598_; lean_object* v___y_2599_; lean_object* v___y_2600_; uint8_t v___y_2601_; lean_object* v___y_2602_; lean_object* v___y_2603_; lean_object* v___y_2604_; lean_object* v___y_2605_; lean_object* v___x_2619_; 
v_head_2594_ = lean_ctor_get(v_as_x27_2591_, 0);
v_tail_2595_ = lean_ctor_get(v_as_x27_2591_, 1);
lean_inc_ref(v_find_x3f_2589_);
lean_inc(v_head_2594_);
v___x_2619_ = lean_apply_1(v_find_x3f_2589_, v_head_2594_);
if (lean_obj_tag(v___x_2619_) == 1)
{
lean_object* v_val_2620_; lean_object* v___x_2622_; uint8_t v_isShared_2623_; uint8_t v_isSharedCheck_2719_; 
v_val_2620_ = lean_ctor_get(v___x_2619_, 0);
v_isSharedCheck_2719_ = !lean_is_exclusive(v___x_2619_);
if (v_isSharedCheck_2719_ == 0)
{
v___x_2622_ = v___x_2619_;
v_isShared_2623_ = v_isSharedCheck_2719_;
goto v_resetjp_2621_;
}
else
{
lean_inc(v_val_2620_);
lean_dec(v___x_2619_);
v___x_2622_ = lean_box(0);
v_isShared_2623_ = v_isSharedCheck_2719_;
goto v_resetjp_2621_;
}
v_resetjp_2621_:
{
if (lean_obj_tag(v_val_2620_) == 5)
{
lean_object* v_val_2624_; lean_object* v___x_2626_; uint8_t v_isShared_2627_; uint8_t v_isSharedCheck_2718_; 
v_val_2624_ = lean_ctor_get(v_val_2620_, 0);
v_isSharedCheck_2718_ = !lean_is_exclusive(v_val_2620_);
if (v_isSharedCheck_2718_ == 0)
{
v___x_2626_ = v_val_2620_;
v_isShared_2627_ = v_isSharedCheck_2718_;
goto v_resetjp_2625_;
}
else
{
lean_inc(v_val_2624_);
lean_dec(v_val_2620_);
v___x_2626_ = lean_box(0);
v_isShared_2627_ = v_isSharedCheck_2718_;
goto v_resetjp_2625_;
}
v_resetjp_2625_:
{
lean_object* v_fst_2628_; lean_object* v_snd_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2717_; 
v_fst_2628_ = lean_ctor_get(v_b_2592_, 0);
v_snd_2629_ = lean_ctor_get(v_b_2592_, 1);
v_isSharedCheck_2717_ = !lean_is_exclusive(v_b_2592_);
if (v_isSharedCheck_2717_ == 0)
{
v___x_2631_ = v_b_2592_;
v_isShared_2632_ = v_isSharedCheck_2717_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_snd_2629_);
lean_inc(v_fst_2628_);
lean_dec(v_b_2592_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2717_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v___x_2633_; lean_object* v_i_2634_; lean_object* v___y_2636_; lean_object* v___x_2711_; uint8_t v___x_2712_; 
v___x_2633_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v_i_2634_ = lean_unsigned_to_nat(0u);
v___x_2711_ = lean_array_get_size(v_binds_2590_);
v___x_2712_ = lean_nat_dec_lt(v_fst_2628_, v___x_2711_);
if (v___x_2712_ == 0)
{
lean_object* v___x_2713_; 
v___x_2713_ = lean_box(0);
v___y_2636_ = v___x_2713_;
goto v___jp_2635_;
}
else
{
lean_object* v___x_2714_; lean_object* v_fst_2715_; lean_object* v___x_2716_; 
v___x_2714_ = lean_array_fget_borrowed(v_binds_2590_, v_fst_2628_);
v_fst_2715_ = lean_ctor_get(v___x_2714_, 0);
lean_inc(v_fst_2715_);
v___x_2716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2716_, 0, v_fst_2715_);
v___y_2636_ = v___x_2716_;
goto v___jp_2635_;
}
v___jp_2635_:
{
lean_object* v___x_2638_; 
lean_inc(v_head_2594_);
if (v_isShared_2623_ == 0)
{
lean_ctor_set(v___x_2622_, 0, v_head_2594_);
v___x_2638_ = v___x_2622_;
goto v_reusejp_2637_;
}
else
{
lean_object* v_reuseFailAlloc_2710_; 
v_reuseFailAlloc_2710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2710_, 0, v_head_2594_);
v___x_2638_ = v_reuseFailAlloc_2710_;
goto v_reusejp_2637_;
}
v_reusejp_2637_:
{
uint8_t v___x_2639_; 
v___x_2639_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2636_, v___x_2638_);
lean_dec_ref(v___x_2638_);
lean_dec(v___y_2636_);
if (v___x_2639_ == 0)
{
lean_object* v___x_2640_; uint8_t v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2647_; 
lean_del_object(v___x_2631_);
lean_dec(v_snd_2629_);
lean_dec(v_fst_2628_);
lean_dec_ref(v_val_2624_);
lean_dec_ref(v_find_x3f_2589_);
v___x_2640_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2641_ = 1;
lean_inc(v_head_2594_);
v___x_2642_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2594_, v___x_2641_);
v___x_2643_ = lean_string_append(v___x_2640_, v___x_2642_);
lean_dec_ref(v___x_2642_);
v___x_2644_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2645_ = lean_string_append(v___x_2643_, v___x_2644_);
if (v_isShared_2627_ == 0)
{
lean_ctor_set_tag(v___x_2626_, 0);
lean_ctor_set(v___x_2626_, 0, v___x_2645_);
v___x_2647_ = v___x_2626_;
goto v_reusejp_2646_;
}
else
{
lean_object* v_reuseFailAlloc_2648_; 
v_reuseFailAlloc_2648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2648_, 0, v___x_2645_);
v___x_2647_ = v_reuseFailAlloc_2648_;
goto v_reusejp_2646_;
}
v_reusejp_2646_:
{
return v___x_2647_;
}
}
else
{
lean_object* v_toConstantVal_2649_; lean_object* v_ctors_2650_; uint8_t v_notStructure_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2656_; 
v_toConstantVal_2649_ = lean_ctor_get(v_val_2624_, 0);
lean_inc_ref(v_toConstantVal_2649_);
v_ctors_2650_ = lean_ctor_get(v_val_2624_, 4);
lean_inc(v_ctors_2650_);
v_notStructure_2651_ = lean_ctor_get_uint8(v_val_2624_, sizeof(void*)*6 + 3);
lean_dec_ref(v_val_2624_);
v___x_2652_ = lean_unsigned_to_nat(1u);
v___x_2653_ = lean_nat_add(v_fst_2628_, v___x_2652_);
v___x_2654_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2632_ == 0)
{
lean_ctor_set(v___x_2631_, 1, v___x_2654_);
lean_ctor_set(v___x_2631_, 0, v___x_2653_);
v___x_2656_ = v___x_2631_;
goto v_reusejp_2655_;
}
else
{
lean_object* v_reuseFailAlloc_2709_; 
v_reuseFailAlloc_2709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2709_, 0, v___x_2653_);
lean_ctor_set(v_reuseFailAlloc_2709_, 1, v___x_2654_);
v___x_2656_ = v_reuseFailAlloc_2709_;
goto v_reusejp_2655_;
}
v_reusejp_2655_:
{
lean_object* v___x_2657_; 
lean_inc_ref(v_find_x3f_2589_);
v___x_2657_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2639_, v_find_x3f_2589_, v_binds_2590_, v_ctors_2650_, v_ctors_2650_, v___x_2656_);
lean_dec(v_ctors_2650_);
if (lean_obj_tag(v___x_2657_) == 0)
{
lean_object* v_a_2658_; lean_object* v___x_2660_; uint8_t v_isShared_2661_; uint8_t v_isSharedCheck_2665_; 
lean_dec_ref(v_toConstantVal_2649_);
lean_dec(v_snd_2629_);
lean_dec(v_fst_2628_);
lean_del_object(v___x_2626_);
lean_dec_ref(v_find_x3f_2589_);
v_a_2658_ = lean_ctor_get(v___x_2657_, 0);
v_isSharedCheck_2665_ = !lean_is_exclusive(v___x_2657_);
if (v_isSharedCheck_2665_ == 0)
{
v___x_2660_ = v___x_2657_;
v_isShared_2661_ = v_isSharedCheck_2665_;
goto v_resetjp_2659_;
}
else
{
lean_inc(v_a_2658_);
lean_dec(v___x_2657_);
v___x_2660_ = lean_box(0);
v_isShared_2661_ = v_isSharedCheck_2665_;
goto v_resetjp_2659_;
}
v_resetjp_2659_:
{
lean_object* v___x_2663_; 
if (v_isShared_2661_ == 0)
{
v___x_2663_ = v___x_2660_;
goto v_reusejp_2662_;
}
else
{
lean_object* v_reuseFailAlloc_2664_; 
v_reuseFailAlloc_2664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2664_, 0, v_a_2658_);
v___x_2663_ = v_reuseFailAlloc_2664_;
goto v_reusejp_2662_;
}
v_reusejp_2662_:
{
return v___x_2663_;
}
}
}
else
{
lean_object* v_a_2666_; lean_object* v_fst_2667_; lean_object* v_snd_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v_fst_2671_; lean_object* v_snd_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v_fst_2675_; lean_object* v_snd_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v_fst_2679_; lean_object* v_snd_2680_; lean_object* v_fst_2681_; lean_object* v_snd_2682_; lean_object* v___x_2683_; lean_object* v_snd_2684_; lean_object* v_fst_2685_; lean_object* v_snd_2686_; lean_object* v_type_2687_; lean_object* v___x_2689_; uint8_t v_isShared_2690_; uint8_t v_isSharedCheck_2706_; 
v_a_2666_ = lean_ctor_get(v___x_2657_, 0);
lean_inc(v_a_2666_);
lean_dec_ref_known(v___x_2657_, 1);
v_fst_2667_ = lean_ctor_get(v_a_2666_, 0);
lean_inc(v_fst_2667_);
v_snd_2668_ = lean_ctor_get(v_a_2666_, 1);
lean_inc(v_snd_2668_);
lean_dec(v_a_2666_);
v___x_2669_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2670_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2590_, v___x_2669_, v_fst_2667_);
v_fst_2671_ = lean_ctor_get(v___x_2670_, 0);
lean_inc(v_fst_2671_);
v_snd_2672_ = lean_ctor_get(v___x_2670_, 1);
lean_inc(v_snd_2672_);
lean_dec_ref(v___x_2670_);
v___x_2673_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2674_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2590_, v___x_2673_, v_snd_2672_);
v_fst_2675_ = lean_ctor_get(v___x_2674_, 0);
lean_inc(v_fst_2675_);
v_snd_2676_ = lean_ctor_get(v___x_2674_, 1);
lean_inc(v_snd_2676_);
lean_dec_ref(v___x_2674_);
v___x_2677_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2678_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2590_, v___x_2677_, v_snd_2676_);
v_fst_2679_ = lean_ctor_get(v___x_2678_, 0);
lean_inc(v_fst_2679_);
v_snd_2680_ = lean_ctor_get(v___x_2678_, 1);
lean_inc(v_snd_2680_);
lean_dec_ref(v___x_2678_);
v_fst_2681_ = lean_ctor_get(v_snd_2629_, 0);
lean_inc(v_fst_2681_);
v_snd_2682_ = lean_ctor_get(v_snd_2629_, 1);
lean_inc(v_snd_2682_);
lean_dec(v_snd_2629_);
v___x_2683_ = lean_array_get_borrowed(v___x_2633_, v_binds_2590_, v_fst_2628_);
lean_dec(v_fst_2628_);
v_snd_2684_ = lean_ctor_get(v___x_2683_, 1);
v_fst_2685_ = lean_ctor_get(v_snd_2668_, 0);
lean_inc(v_fst_2685_);
v_snd_2686_ = lean_ctor_get(v_snd_2668_, 1);
lean_inc(v_snd_2686_);
lean_dec(v_snd_2668_);
v_type_2687_ = lean_ctor_get(v_toConstantVal_2649_, 2);
v_isSharedCheck_2706_ = !lean_is_exclusive(v_toConstantVal_2649_);
if (v_isSharedCheck_2706_ == 0)
{
lean_object* v_unused_2707_; lean_object* v_unused_2708_; 
v_unused_2707_ = lean_ctor_get(v_toConstantVal_2649_, 1);
lean_dec(v_unused_2707_);
v_unused_2708_ = lean_ctor_get(v_toConstantVal_2649_, 0);
lean_dec(v_unused_2708_);
v___x_2689_ = v_toConstantVal_2649_;
v_isShared_2690_ = v_isSharedCheck_2706_;
goto v_resetjp_2688_;
}
else
{
lean_inc(v_type_2687_);
lean_dec(v_toConstantVal_2649_);
v___x_2689_ = lean_box(0);
v_isShared_2690_ = v_isSharedCheck_2706_;
goto v_resetjp_2688_;
}
v_resetjp_2688_:
{
lean_object* v___x_2691_; lean_object* v___x_2693_; 
v___x_2691_ = lean_array_to_list(v_fst_2685_);
lean_inc(v_head_2594_);
if (v_isShared_2690_ == 0)
{
lean_ctor_set(v___x_2689_, 2, v___x_2691_);
lean_ctor_set(v___x_2689_, 1, v_type_2687_);
lean_ctor_set(v___x_2689_, 0, v_head_2594_);
v___x_2693_ = v___x_2689_;
goto v_reusejp_2692_;
}
else
{
lean_object* v_reuseFailAlloc_2705_; 
v_reuseFailAlloc_2705_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2705_, 0, v_head_2594_);
lean_ctor_set(v_reuseFailAlloc_2705_, 1, v_type_2687_);
lean_ctor_set(v_reuseFailAlloc_2705_, 2, v___x_2691_);
v___x_2693_ = v_reuseFailAlloc_2705_;
goto v_reusejp_2692_;
}
v_reusejp_2692_:
{
lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; uint8_t v___x_2699_; 
v___x_2694_ = lean_array_push(v_fst_2681_, v___x_2693_);
v___x_2695_ = lean_array_to_list(v_snd_2686_);
v___x_2696_ = lean_array_to_list(v_fst_2671_);
v___x_2697_ = lean_array_to_list(v_fst_2675_);
v___x_2698_ = lean_array_get_size(v_fst_2679_);
v___x_2699_ = lean_nat_dec_lt(v_i_2634_, v___x_2698_);
if (v___x_2699_ == 0)
{
lean_object* v___x_2700_; 
lean_dec(v_fst_2679_);
lean_del_object(v___x_2626_);
v___x_2700_ = lean_box(0);
lean_inc(v_snd_2684_);
v___y_2597_ = v___x_2697_;
v___y_2598_ = v_snd_2680_;
v___y_2599_ = v___x_2696_;
v___y_2600_ = v_snd_2682_;
v___y_2601_ = v_notStructure_2651_;
v___y_2602_ = v_snd_2684_;
v___y_2603_ = v___x_2694_;
v___y_2604_ = v___x_2695_;
v___y_2605_ = v___x_2700_;
goto v___jp_2596_;
}
else
{
lean_object* v___x_2701_; lean_object* v___x_2703_; 
v___x_2701_ = lean_array_fget(v_fst_2679_, v_i_2634_);
lean_dec(v_fst_2679_);
if (v_isShared_2627_ == 0)
{
lean_ctor_set_tag(v___x_2626_, 1);
lean_ctor_set(v___x_2626_, 0, v___x_2701_);
v___x_2703_ = v___x_2626_;
goto v_reusejp_2702_;
}
else
{
lean_object* v_reuseFailAlloc_2704_; 
v_reuseFailAlloc_2704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2704_, 0, v___x_2701_);
v___x_2703_ = v_reuseFailAlloc_2704_;
goto v_reusejp_2702_;
}
v_reusejp_2702_:
{
lean_inc(v_snd_2684_);
v___y_2597_ = v___x_2697_;
v___y_2598_ = v_snd_2680_;
v___y_2599_ = v___x_2696_;
v___y_2600_ = v_snd_2682_;
v___y_2601_ = v_notStructure_2651_;
v___y_2602_ = v_snd_2684_;
v___y_2603_ = v___x_2694_;
v___y_2604_ = v___x_2695_;
v___y_2605_ = v___x_2703_;
goto v___jp_2596_;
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
lean_del_object(v___x_2622_);
lean_dec(v_val_2620_);
lean_dec_ref(v_b_2592_);
lean_dec_ref(v_find_x3f_2589_);
goto v___jp_2611_;
}
}
}
else
{
lean_dec(v___x_2619_);
lean_dec_ref(v_b_2592_);
lean_dec_ref(v_find_x3f_2589_);
goto v___jp_2611_;
}
v___jp_2596_:
{
lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; lean_object* v___x_2609_; 
v___x_2606_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2606_, 0, v___y_2602_);
lean_ctor_set(v___x_2606_, 1, v___y_2604_);
lean_ctor_set(v___x_2606_, 2, v___y_2599_);
lean_ctor_set(v___x_2606_, 3, v___y_2597_);
lean_ctor_set(v___x_2606_, 4, v___y_2605_);
lean_ctor_set_uint8(v___x_2606_, sizeof(void*)*5, v___y_2601_);
v___x_2607_ = lean_array_push(v___y_2600_, v___x_2606_);
v___x_2608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2608_, 0, v___y_2603_);
lean_ctor_set(v___x_2608_, 1, v___x_2607_);
v___x_2609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2609_, 0, v___y_2598_);
lean_ctor_set(v___x_2609_, 1, v___x_2608_);
v_as_x27_2591_ = v_tail_2595_;
v_b_2592_ = v___x_2609_;
goto _start;
}
v___jp_2611_:
{
lean_object* v___x_2612_; uint8_t v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; 
v___x_2612_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
v___x_2613_ = 1;
lean_inc(v_head_2594_);
v___x_2614_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2594_, v___x_2613_);
v___x_2615_ = lean_string_append(v___x_2612_, v___x_2614_);
lean_dec_ref(v___x_2614_);
v___x_2616_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2617_ = lean_string_append(v___x_2615_, v___x_2616_);
v___x_2618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2618_, 0, v___x_2617_);
return v___x_2618_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___boxed(lean_object* v_find_x3f_2720_, lean_object* v_binds_2721_, lean_object* v_as_x27_2722_, lean_object* v_b_2723_){
_start:
{
lean_object* v_res_2724_; 
v_res_2724_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2720_, v_binds_2721_, v_as_x27_2722_, v_b_2723_);
lean_dec(v_as_x27_2722_);
lean_dec_ref(v_binds_2721_);
return v_res_2724_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(lean_object* v_find_x3f_2725_, lean_object* v_binds_2726_, lean_object* v_as_2727_, lean_object* v_as_x27_2728_, lean_object* v_b_2729_){
_start:
{
if (lean_obj_tag(v_as_x27_2728_) == 0)
{
lean_object* v___x_2730_; 
lean_dec_ref(v_find_x3f_2725_);
v___x_2730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2730_, 0, v_b_2729_);
return v___x_2730_;
}
else
{
lean_object* v_head_2731_; lean_object* v_tail_2732_; uint8_t v___y_2734_; lean_object* v___y_2735_; lean_object* v___y_2736_; lean_object* v___y_2737_; lean_object* v___y_2738_; lean_object* v___y_2739_; lean_object* v___y_2740_; lean_object* v___y_2741_; lean_object* v___y_2742_; lean_object* v___x_2756_; 
v_head_2731_ = lean_ctor_get(v_as_x27_2728_, 0);
v_tail_2732_ = lean_ctor_get(v_as_x27_2728_, 1);
lean_inc_ref(v_find_x3f_2725_);
lean_inc(v_head_2731_);
v___x_2756_ = lean_apply_1(v_find_x3f_2725_, v_head_2731_);
if (lean_obj_tag(v___x_2756_) == 1)
{
lean_object* v_val_2757_; lean_object* v___x_2759_; uint8_t v_isShared_2760_; uint8_t v_isSharedCheck_2856_; 
v_val_2757_ = lean_ctor_get(v___x_2756_, 0);
v_isSharedCheck_2856_ = !lean_is_exclusive(v___x_2756_);
if (v_isSharedCheck_2856_ == 0)
{
v___x_2759_ = v___x_2756_;
v_isShared_2760_ = v_isSharedCheck_2856_;
goto v_resetjp_2758_;
}
else
{
lean_inc(v_val_2757_);
lean_dec(v___x_2756_);
v___x_2759_ = lean_box(0);
v_isShared_2760_ = v_isSharedCheck_2856_;
goto v_resetjp_2758_;
}
v_resetjp_2758_:
{
if (lean_obj_tag(v_val_2757_) == 5)
{
lean_object* v_val_2761_; lean_object* v___x_2763_; uint8_t v_isShared_2764_; uint8_t v_isSharedCheck_2855_; 
v_val_2761_ = lean_ctor_get(v_val_2757_, 0);
v_isSharedCheck_2855_ = !lean_is_exclusive(v_val_2757_);
if (v_isSharedCheck_2855_ == 0)
{
v___x_2763_ = v_val_2757_;
v_isShared_2764_ = v_isSharedCheck_2855_;
goto v_resetjp_2762_;
}
else
{
lean_inc(v_val_2761_);
lean_dec(v_val_2757_);
v___x_2763_ = lean_box(0);
v_isShared_2764_ = v_isSharedCheck_2855_;
goto v_resetjp_2762_;
}
v_resetjp_2762_:
{
lean_object* v_fst_2765_; lean_object* v_snd_2766_; lean_object* v___x_2768_; uint8_t v_isShared_2769_; uint8_t v_isSharedCheck_2854_; 
v_fst_2765_ = lean_ctor_get(v_b_2729_, 0);
v_snd_2766_ = lean_ctor_get(v_b_2729_, 1);
v_isSharedCheck_2854_ = !lean_is_exclusive(v_b_2729_);
if (v_isSharedCheck_2854_ == 0)
{
v___x_2768_ = v_b_2729_;
v_isShared_2769_ = v_isSharedCheck_2854_;
goto v_resetjp_2767_;
}
else
{
lean_inc(v_snd_2766_);
lean_inc(v_fst_2765_);
lean_dec(v_b_2729_);
v___x_2768_ = lean_box(0);
v_isShared_2769_ = v_isSharedCheck_2854_;
goto v_resetjp_2767_;
}
v_resetjp_2767_:
{
lean_object* v___x_2770_; lean_object* v_i_2771_; lean_object* v___y_2773_; lean_object* v___x_2848_; uint8_t v___x_2849_; 
v___x_2770_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v_i_2771_ = lean_unsigned_to_nat(0u);
v___x_2848_ = lean_array_get_size(v_binds_2726_);
v___x_2849_ = lean_nat_dec_lt(v_fst_2765_, v___x_2848_);
if (v___x_2849_ == 0)
{
lean_object* v___x_2850_; 
v___x_2850_ = lean_box(0);
v___y_2773_ = v___x_2850_;
goto v___jp_2772_;
}
else
{
lean_object* v___x_2851_; lean_object* v_fst_2852_; lean_object* v___x_2853_; 
v___x_2851_ = lean_array_fget_borrowed(v_binds_2726_, v_fst_2765_);
v_fst_2852_ = lean_ctor_get(v___x_2851_, 0);
lean_inc(v_fst_2852_);
v___x_2853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2853_, 0, v_fst_2852_);
v___y_2773_ = v___x_2853_;
goto v___jp_2772_;
}
v___jp_2772_:
{
lean_object* v___x_2775_; 
lean_inc(v_head_2731_);
if (v_isShared_2760_ == 0)
{
lean_ctor_set(v___x_2759_, 0, v_head_2731_);
v___x_2775_ = v___x_2759_;
goto v_reusejp_2774_;
}
else
{
lean_object* v_reuseFailAlloc_2847_; 
v_reuseFailAlloc_2847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2847_, 0, v_head_2731_);
v___x_2775_ = v_reuseFailAlloc_2847_;
goto v_reusejp_2774_;
}
v_reusejp_2774_:
{
uint8_t v___x_2776_; 
v___x_2776_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2773_, v___x_2775_);
lean_dec_ref(v___x_2775_);
lean_dec(v___y_2773_);
if (v___x_2776_ == 0)
{
lean_object* v___x_2777_; uint8_t v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2784_; 
lean_del_object(v___x_2768_);
lean_dec(v_snd_2766_);
lean_dec(v_fst_2765_);
lean_dec_ref(v_val_2761_);
lean_dec_ref(v_find_x3f_2725_);
v___x_2777_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2778_ = 1;
lean_inc(v_head_2731_);
v___x_2779_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2731_, v___x_2778_);
v___x_2780_ = lean_string_append(v___x_2777_, v___x_2779_);
lean_dec_ref(v___x_2779_);
v___x_2781_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2782_ = lean_string_append(v___x_2780_, v___x_2781_);
if (v_isShared_2764_ == 0)
{
lean_ctor_set_tag(v___x_2763_, 0);
lean_ctor_set(v___x_2763_, 0, v___x_2782_);
v___x_2784_ = v___x_2763_;
goto v_reusejp_2783_;
}
else
{
lean_object* v_reuseFailAlloc_2785_; 
v_reuseFailAlloc_2785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2785_, 0, v___x_2782_);
v___x_2784_ = v_reuseFailAlloc_2785_;
goto v_reusejp_2783_;
}
v_reusejp_2783_:
{
return v___x_2784_;
}
}
else
{
lean_object* v_toConstantVal_2786_; lean_object* v_ctors_2787_; uint8_t v_notStructure_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2793_; 
v_toConstantVal_2786_ = lean_ctor_get(v_val_2761_, 0);
lean_inc_ref(v_toConstantVal_2786_);
v_ctors_2787_ = lean_ctor_get(v_val_2761_, 4);
lean_inc(v_ctors_2787_);
v_notStructure_2788_ = lean_ctor_get_uint8(v_val_2761_, sizeof(void*)*6 + 3);
lean_dec_ref(v_val_2761_);
v___x_2789_ = lean_unsigned_to_nat(1u);
v___x_2790_ = lean_nat_add(v_fst_2765_, v___x_2789_);
v___x_2791_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2769_ == 0)
{
lean_ctor_set(v___x_2768_, 1, v___x_2791_);
lean_ctor_set(v___x_2768_, 0, v___x_2790_);
v___x_2793_ = v___x_2768_;
goto v_reusejp_2792_;
}
else
{
lean_object* v_reuseFailAlloc_2846_; 
v_reuseFailAlloc_2846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2846_, 0, v___x_2790_);
lean_ctor_set(v_reuseFailAlloc_2846_, 1, v___x_2791_);
v___x_2793_ = v_reuseFailAlloc_2846_;
goto v_reusejp_2792_;
}
v_reusejp_2792_:
{
lean_object* v___x_2794_; 
lean_inc_ref(v_find_x3f_2725_);
v___x_2794_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2776_, v_find_x3f_2725_, v_binds_2726_, v_ctors_2787_, v_ctors_2787_, v___x_2793_);
lean_dec(v_ctors_2787_);
if (lean_obj_tag(v___x_2794_) == 0)
{
lean_object* v_a_2795_; lean_object* v___x_2797_; uint8_t v_isShared_2798_; uint8_t v_isSharedCheck_2802_; 
lean_dec_ref(v_toConstantVal_2786_);
lean_dec(v_snd_2766_);
lean_dec(v_fst_2765_);
lean_del_object(v___x_2763_);
lean_dec_ref(v_find_x3f_2725_);
v_a_2795_ = lean_ctor_get(v___x_2794_, 0);
v_isSharedCheck_2802_ = !lean_is_exclusive(v___x_2794_);
if (v_isSharedCheck_2802_ == 0)
{
v___x_2797_ = v___x_2794_;
v_isShared_2798_ = v_isSharedCheck_2802_;
goto v_resetjp_2796_;
}
else
{
lean_inc(v_a_2795_);
lean_dec(v___x_2794_);
v___x_2797_ = lean_box(0);
v_isShared_2798_ = v_isSharedCheck_2802_;
goto v_resetjp_2796_;
}
v_resetjp_2796_:
{
lean_object* v___x_2800_; 
if (v_isShared_2798_ == 0)
{
v___x_2800_ = v___x_2797_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2801_; 
v_reuseFailAlloc_2801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2801_, 0, v_a_2795_);
v___x_2800_ = v_reuseFailAlloc_2801_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
return v___x_2800_;
}
}
}
else
{
lean_object* v_a_2803_; lean_object* v_fst_2804_; lean_object* v_snd_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v_fst_2808_; lean_object* v_snd_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v_fst_2812_; lean_object* v_snd_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v_fst_2816_; lean_object* v_snd_2817_; lean_object* v_fst_2818_; lean_object* v_snd_2819_; lean_object* v___x_2820_; lean_object* v_snd_2821_; lean_object* v_fst_2822_; lean_object* v_snd_2823_; lean_object* v_type_2824_; lean_object* v___x_2826_; uint8_t v_isShared_2827_; uint8_t v_isSharedCheck_2843_; 
v_a_2803_ = lean_ctor_get(v___x_2794_, 0);
lean_inc(v_a_2803_);
lean_dec_ref_known(v___x_2794_, 1);
v_fst_2804_ = lean_ctor_get(v_a_2803_, 0);
lean_inc(v_fst_2804_);
v_snd_2805_ = lean_ctor_get(v_a_2803_, 1);
lean_inc(v_snd_2805_);
lean_dec(v_a_2803_);
v___x_2806_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2807_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2726_, v___x_2806_, v_fst_2804_);
v_fst_2808_ = lean_ctor_get(v___x_2807_, 0);
lean_inc(v_fst_2808_);
v_snd_2809_ = lean_ctor_get(v___x_2807_, 1);
lean_inc(v_snd_2809_);
lean_dec_ref(v___x_2807_);
v___x_2810_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2811_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2726_, v___x_2810_, v_snd_2809_);
v_fst_2812_ = lean_ctor_get(v___x_2811_, 0);
lean_inc(v_fst_2812_);
v_snd_2813_ = lean_ctor_get(v___x_2811_, 1);
lean_inc(v_snd_2813_);
lean_dec_ref(v___x_2811_);
v___x_2814_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2815_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2726_, v___x_2814_, v_snd_2813_);
v_fst_2816_ = lean_ctor_get(v___x_2815_, 0);
lean_inc(v_fst_2816_);
v_snd_2817_ = lean_ctor_get(v___x_2815_, 1);
lean_inc(v_snd_2817_);
lean_dec_ref(v___x_2815_);
v_fst_2818_ = lean_ctor_get(v_snd_2766_, 0);
lean_inc(v_fst_2818_);
v_snd_2819_ = lean_ctor_get(v_snd_2766_, 1);
lean_inc(v_snd_2819_);
lean_dec(v_snd_2766_);
v___x_2820_ = lean_array_get_borrowed(v___x_2770_, v_binds_2726_, v_fst_2765_);
lean_dec(v_fst_2765_);
v_snd_2821_ = lean_ctor_get(v___x_2820_, 1);
v_fst_2822_ = lean_ctor_get(v_snd_2805_, 0);
lean_inc(v_fst_2822_);
v_snd_2823_ = lean_ctor_get(v_snd_2805_, 1);
lean_inc(v_snd_2823_);
lean_dec(v_snd_2805_);
v_type_2824_ = lean_ctor_get(v_toConstantVal_2786_, 2);
v_isSharedCheck_2843_ = !lean_is_exclusive(v_toConstantVal_2786_);
if (v_isSharedCheck_2843_ == 0)
{
lean_object* v_unused_2844_; lean_object* v_unused_2845_; 
v_unused_2844_ = lean_ctor_get(v_toConstantVal_2786_, 1);
lean_dec(v_unused_2844_);
v_unused_2845_ = lean_ctor_get(v_toConstantVal_2786_, 0);
lean_dec(v_unused_2845_);
v___x_2826_ = v_toConstantVal_2786_;
v_isShared_2827_ = v_isSharedCheck_2843_;
goto v_resetjp_2825_;
}
else
{
lean_inc(v_type_2824_);
lean_dec(v_toConstantVal_2786_);
v___x_2826_ = lean_box(0);
v_isShared_2827_ = v_isSharedCheck_2843_;
goto v_resetjp_2825_;
}
v_resetjp_2825_:
{
lean_object* v___x_2828_; lean_object* v___x_2830_; 
v___x_2828_ = lean_array_to_list(v_fst_2822_);
lean_inc(v_head_2731_);
if (v_isShared_2827_ == 0)
{
lean_ctor_set(v___x_2826_, 2, v___x_2828_);
lean_ctor_set(v___x_2826_, 1, v_type_2824_);
lean_ctor_set(v___x_2826_, 0, v_head_2731_);
v___x_2830_ = v___x_2826_;
goto v_reusejp_2829_;
}
else
{
lean_object* v_reuseFailAlloc_2842_; 
v_reuseFailAlloc_2842_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2842_, 0, v_head_2731_);
lean_ctor_set(v_reuseFailAlloc_2842_, 1, v_type_2824_);
lean_ctor_set(v_reuseFailAlloc_2842_, 2, v___x_2828_);
v___x_2830_ = v_reuseFailAlloc_2842_;
goto v_reusejp_2829_;
}
v_reusejp_2829_:
{
lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; uint8_t v___x_2836_; 
v___x_2831_ = lean_array_push(v_fst_2818_, v___x_2830_);
v___x_2832_ = lean_array_to_list(v_snd_2823_);
v___x_2833_ = lean_array_to_list(v_fst_2808_);
v___x_2834_ = lean_array_to_list(v_fst_2812_);
v___x_2835_ = lean_array_get_size(v_fst_2816_);
v___x_2836_ = lean_nat_dec_lt(v_i_2771_, v___x_2835_);
if (v___x_2836_ == 0)
{
lean_object* v___x_2837_; 
lean_dec(v_fst_2816_);
lean_del_object(v___x_2763_);
v___x_2837_ = lean_box(0);
lean_inc(v_snd_2821_);
v___y_2734_ = v_notStructure_2788_;
v___y_2735_ = v___x_2833_;
v___y_2736_ = v___x_2831_;
v___y_2737_ = v_snd_2819_;
v___y_2738_ = v___x_2832_;
v___y_2739_ = v___x_2834_;
v___y_2740_ = v_snd_2817_;
v___y_2741_ = v_snd_2821_;
v___y_2742_ = v___x_2837_;
goto v___jp_2733_;
}
else
{
lean_object* v___x_2838_; lean_object* v___x_2840_; 
v___x_2838_ = lean_array_fget(v_fst_2816_, v_i_2771_);
lean_dec(v_fst_2816_);
if (v_isShared_2764_ == 0)
{
lean_ctor_set_tag(v___x_2763_, 1);
lean_ctor_set(v___x_2763_, 0, v___x_2838_);
v___x_2840_ = v___x_2763_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v___x_2838_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
lean_inc(v_snd_2821_);
v___y_2734_ = v_notStructure_2788_;
v___y_2735_ = v___x_2833_;
v___y_2736_ = v___x_2831_;
v___y_2737_ = v_snd_2819_;
v___y_2738_ = v___x_2832_;
v___y_2739_ = v___x_2834_;
v___y_2740_ = v_snd_2817_;
v___y_2741_ = v_snd_2821_;
v___y_2742_ = v___x_2840_;
goto v___jp_2733_;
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
lean_del_object(v___x_2759_);
lean_dec(v_val_2757_);
lean_dec_ref(v_b_2729_);
lean_dec_ref(v_find_x3f_2725_);
goto v___jp_2748_;
}
}
}
else
{
lean_dec(v___x_2756_);
lean_dec_ref(v_b_2729_);
lean_dec_ref(v_find_x3f_2725_);
goto v___jp_2748_;
}
v___jp_2733_:
{
lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; 
v___x_2743_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2743_, 0, v___y_2741_);
lean_ctor_set(v___x_2743_, 1, v___y_2738_);
lean_ctor_set(v___x_2743_, 2, v___y_2735_);
lean_ctor_set(v___x_2743_, 3, v___y_2739_);
lean_ctor_set(v___x_2743_, 4, v___y_2742_);
lean_ctor_set_uint8(v___x_2743_, sizeof(void*)*5, v___y_2734_);
v___x_2744_ = lean_array_push(v___y_2737_, v___x_2743_);
v___x_2745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2745_, 0, v___y_2736_);
lean_ctor_set(v___x_2745_, 1, v___x_2744_);
v___x_2746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2746_, 0, v___y_2740_);
lean_ctor_set(v___x_2746_, 1, v___x_2745_);
v___x_2747_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2725_, v_binds_2726_, v_tail_2732_, v___x_2746_);
return v___x_2747_;
}
v___jp_2748_:
{
lean_object* v___x_2749_; uint8_t v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; 
v___x_2749_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0));
v___x_2750_ = 1;
lean_inc(v_head_2731_);
v___x_2751_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2731_, v___x_2750_);
v___x_2752_ = lean_string_append(v___x_2749_, v___x_2751_);
lean_dec_ref(v___x_2751_);
v___x_2753_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2754_ = lean_string_append(v___x_2752_, v___x_2753_);
v___x_2755_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2755_, 0, v___x_2754_);
return v___x_2755_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg___boxed(lean_object* v_find_x3f_2857_, lean_object* v_binds_2858_, lean_object* v_as_2859_, lean_object* v_as_x27_2860_, lean_object* v_b_2861_){
_start:
{
lean_object* v_res_2862_; 
v_res_2862_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2857_, v_binds_2858_, v_as_2859_, v_as_x27_2860_, v_b_2861_);
lean_dec(v_as_x27_2860_);
lean_dec(v_as_2859_);
lean_dec_ref(v_binds_2858_);
return v_res_2862_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f(lean_object* v_find_x3f_2872_, lean_object* v_info_2873_){
_start:
{
lean_object* v_toConstantVal_2876_; lean_object* v_numParams_2877_; lean_object* v_all_2878_; lean_object* v_numNested_2879_; uint8_t v_isReflexive_2880_; lean_object* v___x_2881_; 
v_toConstantVal_2876_ = lean_ctor_get(v_info_2873_, 0);
v_numParams_2877_ = lean_ctor_get(v_info_2873_, 1);
v_all_2878_ = lean_ctor_get(v_info_2873_, 3);
v_numNested_2879_ = lean_ctor_get(v_info_2873_, 5);
v_isReflexive_2880_ = lean_ctor_get_uint8(v_info_2873_, sizeof(void*)*6 + 2);
v___x_2881_ = l_List_head_x3f___redArg(v_all_2878_);
if (lean_obj_tag(v___x_2881_) == 1)
{
lean_object* v_val_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; 
v_val_2882_ = lean_ctor_get(v___x_2881_, 0);
lean_inc(v_val_2882_);
lean_dec_ref_known(v___x_2881_, 1);
v___x_2883_ = l_Lean_mkModeledInductiveModelName(v_val_2882_);
lean_inc_ref(v_find_x3f_2872_);
v___x_2884_ = lean_apply_1(v_find_x3f_2872_, v___x_2883_);
if (lean_obj_tag(v___x_2884_) == 1)
{
lean_object* v_val_2885_; lean_object* v___x_2887_; uint8_t v_isShared_2888_; uint8_t v_isSharedCheck_2938_; 
v_val_2885_ = lean_ctor_get(v___x_2884_, 0);
v_isSharedCheck_2938_ = !lean_is_exclusive(v___x_2884_);
if (v_isSharedCheck_2938_ == 0)
{
v___x_2887_ = v___x_2884_;
v_isShared_2888_ = v_isSharedCheck_2938_;
goto v_resetjp_2886_;
}
else
{
lean_inc(v_val_2885_);
lean_dec(v___x_2884_);
v___x_2887_ = lean_box(0);
v_isShared_2888_ = v_isSharedCheck_2938_;
goto v_resetjp_2886_;
}
v_resetjp_2886_:
{
if (lean_obj_tag(v_val_2885_) == 1)
{
lean_object* v_val_2889_; lean_object* v_value_2890_; lean_object* v___x_2891_; lean_object* v_binds_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; 
v_val_2889_ = lean_ctor_get(v_val_2885_, 0);
lean_inc_ref(v_val_2889_);
lean_dec_ref_known(v_val_2885_, 1);
v_value_2890_ = lean_ctor_get(v_val_2889_, 1);
lean_inc_ref(v_value_2890_);
lean_dec_ref(v_val_2889_);
v___x_2891_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1));
v_binds_2892_ = l___private_Lean_Declaration_0__Lean_modelLets(v_value_2890_, v___x_2891_);
lean_dec_ref(v_value_2890_);
v___x_2893_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__3));
lean_inc_ref(v_find_x3f_2872_);
v___x_2894_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2872_, v_binds_2892_, v_all_2878_, v_all_2878_, v___x_2893_);
if (lean_obj_tag(v___x_2894_) == 0)
{
lean_object* v_a_2895_; lean_object* v___x_2897_; uint8_t v_isShared_2898_; uint8_t v_isSharedCheck_2902_; 
lean_dec_ref(v_binds_2892_);
lean_del_object(v___x_2887_);
lean_dec_ref(v_find_x3f_2872_);
v_a_2895_ = lean_ctor_get(v___x_2894_, 0);
v_isSharedCheck_2902_ = !lean_is_exclusive(v___x_2894_);
if (v_isSharedCheck_2902_ == 0)
{
v___x_2897_ = v___x_2894_;
v_isShared_2898_ = v_isSharedCheck_2902_;
goto v_resetjp_2896_;
}
else
{
lean_inc(v_a_2895_);
lean_dec(v___x_2894_);
v___x_2897_ = lean_box(0);
v_isShared_2898_ = v_isSharedCheck_2902_;
goto v_resetjp_2896_;
}
v_resetjp_2896_:
{
lean_object* v___x_2900_; 
if (v_isShared_2898_ == 0)
{
v___x_2900_ = v___x_2897_;
goto v_reusejp_2899_;
}
else
{
lean_object* v_reuseFailAlloc_2901_; 
v_reuseFailAlloc_2901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2901_, 0, v_a_2895_);
v___x_2900_ = v_reuseFailAlloc_2901_;
goto v_reusejp_2899_;
}
v_reusejp_2899_:
{
return v___x_2900_;
}
}
}
else
{
lean_object* v_a_2903_; lean_object* v_fst_2904_; lean_object* v_snd_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; 
v_a_2903_ = lean_ctor_get(v___x_2894_, 0);
lean_inc(v_a_2903_);
lean_dec_ref_known(v___x_2894_, 1);
v_fst_2904_ = lean_ctor_get(v_a_2903_, 0);
lean_inc(v_fst_2904_);
v_snd_2905_ = lean_ctor_get(v_a_2903_, 1);
lean_inc(v_snd_2905_);
lean_dec(v_a_2903_);
v___x_2906_ = lean_array_get_size(v_binds_2892_);
v___x_2907_ = l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(v_find_x3f_2872_, v_binds_2892_, v_fst_2904_, v___x_2906_, v___x_2891_, v___x_2891_);
lean_dec_ref(v_binds_2892_);
if (lean_obj_tag(v___x_2907_) == 0)
{
lean_object* v_a_2908_; lean_object* v___x_2910_; uint8_t v_isShared_2911_; uint8_t v_isSharedCheck_2915_; 
lean_dec(v_snd_2905_);
lean_del_object(v___x_2887_);
v_a_2908_ = lean_ctor_get(v___x_2907_, 0);
v_isSharedCheck_2915_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2915_ == 0)
{
v___x_2910_ = v___x_2907_;
v_isShared_2911_ = v_isSharedCheck_2915_;
goto v_resetjp_2909_;
}
else
{
lean_inc(v_a_2908_);
lean_dec(v___x_2907_);
v___x_2910_ = lean_box(0);
v_isShared_2911_ = v_isSharedCheck_2915_;
goto v_resetjp_2909_;
}
v_resetjp_2909_:
{
lean_object* v___x_2913_; 
if (v_isShared_2911_ == 0)
{
v___x_2913_ = v___x_2910_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v_a_2908_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
}
else
{
lean_object* v_a_2916_; lean_object* v___x_2918_; uint8_t v_isShared_2919_; uint8_t v_isSharedCheck_2937_; 
v_a_2916_ = lean_ctor_get(v___x_2907_, 0);
v_isSharedCheck_2937_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2937_ == 0)
{
v___x_2918_ = v___x_2907_;
v_isShared_2919_ = v_isSharedCheck_2937_;
goto v_resetjp_2917_;
}
else
{
lean_inc(v_a_2916_);
lean_dec(v___x_2907_);
v___x_2918_ = lean_box(0);
v_isShared_2919_ = v_isSharedCheck_2937_;
goto v_resetjp_2917_;
}
v_resetjp_2917_:
{
lean_object* v_fst_2920_; lean_object* v_snd_2921_; lean_object* v_fst_2922_; lean_object* v_snd_2923_; lean_object* v_levelParams_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; uint8_t v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2932_; 
v_fst_2920_ = lean_ctor_get(v_a_2916_, 0);
lean_inc(v_fst_2920_);
v_snd_2921_ = lean_ctor_get(v_a_2916_, 1);
lean_inc(v_snd_2921_);
lean_dec(v_a_2916_);
v_fst_2922_ = lean_ctor_get(v_snd_2905_, 0);
lean_inc(v_fst_2922_);
v_snd_2923_ = lean_ctor_get(v_snd_2905_, 1);
lean_inc(v_snd_2923_);
lean_dec(v_snd_2905_);
v_levelParams_2924_ = lean_ctor_get(v_toConstantVal_2876_, 1);
v___x_2925_ = lean_array_to_list(v_fst_2922_);
v___x_2926_ = lean_array_to_list(v_fst_2920_);
v___x_2927_ = lean_array_to_list(v_snd_2923_);
v___x_2928_ = lean_array_to_list(v_snd_2921_);
v___x_2929_ = 0;
lean_inc(v_numNested_2879_);
lean_inc(v_numParams_2877_);
lean_inc(v_levelParams_2924_);
v___x_2930_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_2930_, 0, v_levelParams_2924_);
lean_ctor_set(v___x_2930_, 1, v_numParams_2877_);
lean_ctor_set(v___x_2930_, 2, v___x_2925_);
lean_ctor_set(v___x_2930_, 3, v___x_2926_);
lean_ctor_set(v___x_2930_, 4, v_numNested_2879_);
lean_ctor_set(v___x_2930_, 5, v___x_2927_);
lean_ctor_set(v___x_2930_, 6, v___x_2928_);
lean_ctor_set_uint8(v___x_2930_, sizeof(void*)*7, v_isReflexive_2880_);
lean_ctor_set_uint8(v___x_2930_, sizeof(void*)*7 + 1, v___x_2929_);
if (v_isShared_2888_ == 0)
{
lean_ctor_set(v___x_2887_, 0, v___x_2930_);
v___x_2932_ = v___x_2887_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2936_; 
v_reuseFailAlloc_2936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2936_, 0, v___x_2930_);
v___x_2932_ = v_reuseFailAlloc_2936_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
lean_object* v___x_2934_; 
if (v_isShared_2919_ == 0)
{
lean_ctor_set(v___x_2918_, 0, v___x_2932_);
v___x_2934_ = v___x_2918_;
goto v_reusejp_2933_;
}
else
{
lean_object* v_reuseFailAlloc_2935_; 
v_reuseFailAlloc_2935_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
else
{
lean_del_object(v___x_2887_);
lean_dec(v_val_2885_);
lean_dec_ref(v_find_x3f_2872_);
goto v___jp_2874_;
}
}
}
else
{
lean_dec(v___x_2884_);
lean_dec_ref(v_find_x3f_2872_);
goto v___jp_2874_;
}
}
else
{
lean_object* v___x_2939_; 
lean_dec(v___x_2881_);
lean_dec_ref(v_find_x3f_2872_);
v___x_2939_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_2939_;
}
v___jp_2874_:
{
lean_object* v___x_2875_; 
v___x_2875_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_2875_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___boxed(lean_object* v_find_x3f_2940_, lean_object* v_info_2941_){
_start:
{
lean_object* v_res_2942_; 
v_res_2942_ = l_Lean_ModeledInductiveDecl_ofConstants_x3f(v_find_x3f_2940_, v_info_2941_);
lean_dec_ref(v_info_2941_);
return v_res_2942_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(uint8_t v___x_2943_, lean_object* v_find_x3f_2944_, lean_object* v_binds_2945_, lean_object* v_as_2946_, lean_object* v_as_x27_2947_, lean_object* v_b_2948_, lean_object* v_a_2949_){
_start:
{
lean_object* v___x_2950_; 
v___x_2950_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2943_, v_find_x3f_2944_, v_binds_2945_, v_as_2946_, v_as_x27_2947_, v_b_2948_);
return v___x_2950_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___boxed(lean_object* v___x_2951_, lean_object* v_find_x3f_2952_, lean_object* v_binds_2953_, lean_object* v_as_2954_, lean_object* v_as_x27_2955_, lean_object* v_b_2956_, lean_object* v_a_2957_){
_start:
{
uint8_t v___x_4700__boxed_2958_; lean_object* v_res_2959_; 
v___x_4700__boxed_2958_ = lean_unbox(v___x_2951_);
v_res_2959_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(v___x_4700__boxed_2958_, v_find_x3f_2952_, v_binds_2953_, v_as_2954_, v_as_x27_2955_, v_b_2956_, v_a_2957_);
lean_dec(v_as_x27_2955_);
lean_dec(v_as_2954_);
lean_dec_ref(v_binds_2953_);
return v_res_2959_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(lean_object* v_find_x3f_2960_, lean_object* v_binds_2961_, lean_object* v_as_2962_, lean_object* v_as_x27_2963_, lean_object* v_b_2964_, lean_object* v_a_2965_){
_start:
{
lean_object* v___x_2966_; 
v___x_2966_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2960_, v_binds_2961_, v_as_2962_, v_as_x27_2963_, v_b_2964_);
return v___x_2966_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___boxed(lean_object* v_find_x3f_2967_, lean_object* v_binds_2968_, lean_object* v_as_2969_, lean_object* v_as_x27_2970_, lean_object* v_b_2971_, lean_object* v_a_2972_){
_start:
{
lean_object* v_res_2973_; 
v_res_2973_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(v_find_x3f_2967_, v_binds_2968_, v_as_2969_, v_as_x27_2970_, v_b_2971_, v_a_2972_);
lean_dec(v_as_x27_2970_);
lean_dec(v_as_2969_);
lean_dec_ref(v_binds_2968_);
return v_res_2973_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(uint8_t v___x_2974_, lean_object* v_find_x3f_2975_, lean_object* v_binds_2976_, lean_object* v_as_2977_, lean_object* v_as_x27_2978_, lean_object* v_b_2979_, lean_object* v_a_2980_){
_start:
{
lean_object* v___x_2981_; 
v___x_2981_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_2974_, v_find_x3f_2975_, v_binds_2976_, v_as_x27_2978_, v_b_2979_);
return v___x_2981_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___boxed(lean_object* v___x_2982_, lean_object* v_find_x3f_2983_, lean_object* v_binds_2984_, lean_object* v_as_2985_, lean_object* v_as_x27_2986_, lean_object* v_b_2987_, lean_object* v_a_2988_){
_start:
{
uint8_t v___x_4713__boxed_2989_; lean_object* v_res_2990_; 
v___x_4713__boxed_2989_ = lean_unbox(v___x_2982_);
v_res_2990_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(v___x_4713__boxed_2989_, v_find_x3f_2983_, v_binds_2984_, v_as_2985_, v_as_x27_2986_, v_b_2987_, v_a_2988_);
lean_dec(v_as_x27_2986_);
lean_dec(v_as_2985_);
lean_dec_ref(v_binds_2984_);
return v_res_2990_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(lean_object* v_find_x3f_2991_, lean_object* v_binds_2992_, lean_object* v_as_2993_, lean_object* v_as_x27_2994_, lean_object* v_b_2995_, lean_object* v_a_2996_){
_start:
{
lean_object* v___x_2997_; 
v___x_2997_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2991_, v_binds_2992_, v_as_x27_2994_, v_b_2995_);
return v___x_2997_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___boxed(lean_object* v_find_x3f_2998_, lean_object* v_binds_2999_, lean_object* v_as_3000_, lean_object* v_as_x27_3001_, lean_object* v_b_3002_, lean_object* v_a_3003_){
_start:
{
lean_object* v_res_3004_; 
v_res_3004_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(v_find_x3f_2998_, v_binds_2999_, v_as_3000_, v_as_x27_3001_, v_b_3002_, v_a_3003_);
lean_dec(v_as_x27_3001_);
lean_dec(v_as_3000_);
lean_dec_ref(v_binds_2999_);
return v_res_3004_;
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
