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
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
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
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_reflexive(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isReflexiveEx___boxed(lean_object*);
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
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__4(lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__26(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_rule"};
static const lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0 = (const lean_object*)&l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0_value;
static const lean_ctor_object l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(22, 249, 255, 24, 86, 137, 49, 119)}};
static const lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1 = (const lean_object*)&l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' is not a fact of the model"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4(lean_object* v_x_700_, lean_object* v_x_701_){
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
v___x_709_ = l_Lean_instBEqConstantVal_beq(v_head_705_, v_head_707_);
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
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4___boxed(lean_object* v_x_711_, lean_object* v_x_712_){
_start:
{
uint8_t v_res_713_; lean_object* v_r_714_; 
v_res_713_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4(v_x_711_, v_x_712_);
lean_dec(v_x_712_);
lean_dec(v_x_711_);
v_r_714_ = lean_box(v_res_713_);
return v_r_714_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(lean_object* v_x_715_, lean_object* v_x_716_){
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
v___x_724_ = l_Lean_instBEqRecursorModel_beq(v_head_720_, v_head_722_);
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
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3___boxed(lean_object* v_x_726_, lean_object* v_x_727_){
_start:
{
uint8_t v_res_728_; lean_object* v_r_729_; 
v_res_728_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(v_x_726_, v_x_727_);
lean_dec(v_x_727_);
lean_dec(v_x_726_);
v_r_729_ = lean_box(v_res_728_);
return v_r_729_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(lean_object* v_x_730_, lean_object* v_x_731_){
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
v___x_739_ = l_Lean_instBEqModeledRecursor_beq(v_head_735_, v_head_737_);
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
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1___boxed(lean_object* v_x_741_, lean_object* v_x_742_){
_start:
{
uint8_t v_res_743_; lean_object* v_r_744_; 
v_res_743_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(v_x_741_, v_x_742_);
lean_dec(v_x_742_);
lean_dec(v_x_741_);
v_r_744_ = lean_box(v_res_743_);
return v_r_744_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(lean_object* v_x_745_, lean_object* v_x_746_){
_start:
{
if (lean_obj_tag(v_x_745_) == 0)
{
if (lean_obj_tag(v_x_746_) == 0)
{
uint8_t v___x_747_; 
v___x_747_ = 1;
return v___x_747_;
}
else
{
uint8_t v___x_748_; 
v___x_748_ = 0;
return v___x_748_;
}
}
else
{
if (lean_obj_tag(v_x_746_) == 0)
{
uint8_t v___x_749_; 
v___x_749_ = 0;
return v___x_749_;
}
else
{
lean_object* v_head_750_; lean_object* v_tail_751_; lean_object* v_head_752_; lean_object* v_tail_753_; uint8_t v___x_754_; 
v_head_750_ = lean_ctor_get(v_x_745_, 0);
v_tail_751_ = lean_ctor_get(v_x_745_, 1);
v_head_752_ = lean_ctor_get(v_x_746_, 0);
v_tail_753_ = lean_ctor_get(v_x_746_, 1);
v___x_754_ = l_Lean_instBEqInductiveType_beq(v_head_750_, v_head_752_);
if (v___x_754_ == 0)
{
return v___x_754_;
}
else
{
v_x_745_ = v_tail_751_;
v_x_746_ = v_tail_753_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0___boxed(lean_object* v_x_756_, lean_object* v_x_757_){
_start:
{
uint8_t v_res_758_; lean_object* v_r_759_; 
v_res_758_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_x_756_, v_x_757_);
lean_dec(v_x_757_);
lean_dec(v_x_756_);
v_r_759_ = lean_box(v_res_758_);
return v_r_759_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqModeledInductiveDecl_beq(lean_object* v_x_760_, lean_object* v_x_761_){
_start:
{
lean_object* v_levelParams_762_; lean_object* v_numParams_763_; lean_object* v_types_764_; lean_object* v_recursors_765_; lean_object* v_numNested_766_; lean_object* v_typeModels_767_; lean_object* v_recursorModels_768_; lean_object* v_facts_769_; lean_object* v_factModels_770_; uint8_t v_isReflexive_771_; uint8_t v_isUnsafe_772_; lean_object* v_levelParams_773_; lean_object* v_numParams_774_; lean_object* v_types_775_; lean_object* v_recursors_776_; lean_object* v_numNested_777_; lean_object* v_typeModels_778_; lean_object* v_recursorModels_779_; lean_object* v_facts_780_; lean_object* v_factModels_781_; uint8_t v_isReflexive_782_; uint8_t v_isUnsafe_783_; uint8_t v___y_785_; uint8_t v___x_786_; 
v_levelParams_762_ = lean_ctor_get(v_x_760_, 0);
v_numParams_763_ = lean_ctor_get(v_x_760_, 1);
v_types_764_ = lean_ctor_get(v_x_760_, 2);
v_recursors_765_ = lean_ctor_get(v_x_760_, 3);
v_numNested_766_ = lean_ctor_get(v_x_760_, 4);
v_typeModels_767_ = lean_ctor_get(v_x_760_, 5);
v_recursorModels_768_ = lean_ctor_get(v_x_760_, 6);
v_facts_769_ = lean_ctor_get(v_x_760_, 7);
v_factModels_770_ = lean_ctor_get(v_x_760_, 8);
v_isReflexive_771_ = lean_ctor_get_uint8(v_x_760_, sizeof(void*)*9);
v_isUnsafe_772_ = lean_ctor_get_uint8(v_x_760_, sizeof(void*)*9 + 1);
v_levelParams_773_ = lean_ctor_get(v_x_761_, 0);
v_numParams_774_ = lean_ctor_get(v_x_761_, 1);
v_types_775_ = lean_ctor_get(v_x_761_, 2);
v_recursors_776_ = lean_ctor_get(v_x_761_, 3);
v_numNested_777_ = lean_ctor_get(v_x_761_, 4);
v_typeModels_778_ = lean_ctor_get(v_x_761_, 5);
v_recursorModels_779_ = lean_ctor_get(v_x_761_, 6);
v_facts_780_ = lean_ctor_get(v_x_761_, 7);
v_factModels_781_ = lean_ctor_get(v_x_761_, 8);
v_isReflexive_782_ = lean_ctor_get_uint8(v_x_761_, sizeof(void*)*9);
v_isUnsafe_783_ = lean_ctor_get_uint8(v_x_761_, sizeof(void*)*9 + 1);
v___x_786_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_levelParams_762_, v_levelParams_773_);
if (v___x_786_ == 0)
{
return v___x_786_;
}
else
{
uint8_t v___x_787_; 
v___x_787_ = lean_nat_dec_eq(v_numParams_763_, v_numParams_774_);
if (v___x_787_ == 0)
{
return v___x_787_;
}
else
{
uint8_t v___x_788_; 
v___x_788_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_types_764_, v_types_775_);
if (v___x_788_ == 0)
{
return v___x_788_;
}
else
{
uint8_t v___x_789_; 
v___x_789_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__1(v_recursors_765_, v_recursors_776_);
if (v___x_789_ == 0)
{
return v___x_789_;
}
else
{
uint8_t v___x_790_; 
v___x_790_ = lean_nat_dec_eq(v_numNested_766_, v_numNested_777_);
if (v___x_790_ == 0)
{
return v___x_790_;
}
else
{
uint8_t v___x_791_; 
v___x_791_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__2(v_typeModels_767_, v_typeModels_778_);
if (v___x_791_ == 0)
{
return v___x_791_;
}
else
{
uint8_t v___x_792_; 
v___x_792_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__3(v_recursorModels_768_, v_recursorModels_779_);
if (v___x_792_ == 0)
{
return v___x_792_;
}
else
{
uint8_t v___x_793_; 
v___x_793_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__4(v_facts_769_, v_facts_780_);
if (v___x_793_ == 0)
{
return v___x_793_;
}
else
{
uint8_t v___x_794_; 
v___x_794_ = l_List_beq___at___00Lean_instBEqInductiveTypeModel_beq_spec__0(v_factModels_770_, v_factModels_781_);
if (v___x_794_ == 0)
{
return v___x_794_;
}
else
{
if (v_isReflexive_782_ == 0)
{
if (v_isReflexive_771_ == 0)
{
v___y_785_ = v___x_794_;
goto v___jp_784_;
}
else
{
return v_isReflexive_782_;
}
}
else
{
if (v_isReflexive_771_ == 0)
{
return v_isReflexive_771_;
}
else
{
v___y_785_ = v_isReflexive_771_;
goto v___jp_784_;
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
v___jp_784_:
{
if (v_isUnsafe_783_ == 0)
{
if (v_isUnsafe_772_ == 0)
{
return v___y_785_;
}
else
{
return v_isUnsafe_783_;
}
}
else
{
return v_isUnsafe_772_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqModeledInductiveDecl_beq___boxed(lean_object* v_x_795_, lean_object* v_x_796_){
_start:
{
uint8_t v_res_797_; lean_object* v_r_798_; 
v_res_797_ = l_Lean_instBEqModeledInductiveDecl_beq(v_x_795_, v_x_796_);
lean_dec_ref(v_x_796_);
lean_dec_ref(v_x_795_);
v_r_798_ = lean_box(v_res_797_);
return v_r_798_;
}
}
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_reflexive(lean_object* v_d_801_){
_start:
{
uint8_t v_isReflexive_802_; 
v_isReflexive_802_ = lean_ctor_get_uint8(v_d_801_, sizeof(void*)*9);
lean_dec_ref(v_d_801_);
return v_isReflexive_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isReflexiveEx___boxed(lean_object* v_d_803_){
_start:
{
uint8_t v_res_804_; lean_object* v_r_805_; 
v_res_804_ = lean_modeled_inductive_decl_is_reflexive(v_d_803_);
v_r_805_ = lean_box(v_res_804_);
return v_r_805_;
}
}
LEAN_EXPORT uint8_t lean_modeled_inductive_decl_is_unsafe(lean_object* v_d_806_){
_start:
{
uint8_t v_isUnsafe_807_; 
v_isUnsafe_807_ = lean_ctor_get_uint8(v_d_806_, sizeof(void*)*9 + 1);
lean_dec_ref(v_d_806_);
return v_isUnsafe_807_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_isUnsafeEx___boxed(lean_object* v_d_808_){
_start:
{
uint8_t v_res_809_; lean_object* v_r_810_; 
v_res_809_ = lean_modeled_inductive_decl_is_unsafe(v_d_808_);
v_r_810_ = lean_box(v_res_809_);
return v_r_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkModeledInductiveModelName(lean_object* v_first_814_){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; 
v___x_815_ = ((lean_object*)(l_Lean_mkModeledInductiveModelName___closed__1));
v___x_816_ = l_Lean_Name_appendCore(v___x_815_, v_first_814_);
return v___x_816_;
}
}
LEAN_EXPORT uint8_t l_Lean_isModeledFact___redArg(lean_object* v_find_x3f_817_, lean_object* v_c_818_){
_start:
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = l_Lean_mkModeledInductiveModelName(v_c_818_);
v___x_820_ = lean_apply_1(v_find_x3f_817_, v___x_819_);
if (lean_obj_tag(v___x_820_) == 0)
{
uint8_t v___x_821_; 
v___x_821_ = 0;
return v___x_821_;
}
else
{
uint8_t v___x_822_; 
lean_dec_ref_known(v___x_820_, 1);
v___x_822_ = 1;
return v___x_822_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isModeledFact___redArg___boxed(lean_object* v_find_x3f_823_, lean_object* v_c_824_){
_start:
{
uint8_t v_res_825_; lean_object* v_r_826_; 
v_res_825_ = l_Lean_isModeledFact___redArg(v_find_x3f_823_, v_c_824_);
v_r_826_ = lean_box(v_res_825_);
return v_r_826_;
}
}
LEAN_EXPORT uint8_t l_Lean_isModeledFact(lean_object* v_ConstantInfo_827_, lean_object* v_find_x3f_828_, lean_object* v_c_829_){
_start:
{
uint8_t v___x_830_; 
v___x_830_ = l_Lean_isModeledFact___redArg(v_find_x3f_828_, v_c_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Lean_isModeledFact___boxed(lean_object* v_ConstantInfo_831_, lean_object* v_find_x3f_832_, lean_object* v_c_833_){
_start:
{
uint8_t v_res_834_; lean_object* v_r_835_; 
v_res_834_ = l_Lean_isModeledFact(v_ConstantInfo_831_, v_find_x3f_832_, v_c_833_);
v_r_835_ = lean_box(v_res_834_);
return v_r_835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl(lean_object* v_x_836_){
_start:
{
lean_object* v___x_837_; 
v___x_837_ = lean_obj_tag_nat(v_x_836_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl___boxed(lean_object* v_x_838_){
_start:
{
lean_object* v_res_839_; 
v_res_839_ = l_Lean_Declaration_ctorIdx___impl(v_x_838_);
lean_dec_ref(v_x_838_);
return v_res_839_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___redArg(lean_object* v_t_840_, lean_object* v_k_841_){
_start:
{
switch(lean_obj_tag(v_t_840_))
{
case 4:
{
lean_object* v_defns_842_; lean_object* v___x_843_; 
v_defns_842_ = lean_ctor_get(v_t_840_, 0);
lean_inc(v_defns_842_);
lean_dec_ref_known(v_t_840_, 1);
v___x_843_ = lean_apply_1(v_k_841_, v_defns_842_);
return v___x_843_;
}
case 5:
{
lean_object* v_lparams_844_; lean_object* v_nparams_845_; lean_object* v_types_846_; uint8_t v_isUnsafe_847_; lean_object* v___x_848_; lean_object* v___x_849_; 
v_lparams_844_ = lean_ctor_get(v_t_840_, 0);
lean_inc(v_lparams_844_);
v_nparams_845_ = lean_ctor_get(v_t_840_, 1);
lean_inc(v_nparams_845_);
v_types_846_ = lean_ctor_get(v_t_840_, 2);
lean_inc(v_types_846_);
v_isUnsafe_847_ = lean_ctor_get_uint8(v_t_840_, sizeof(void*)*3);
lean_dec_ref_known(v_t_840_, 3);
v___x_848_ = lean_box(v_isUnsafe_847_);
v___x_849_ = lean_apply_4(v_k_841_, v_lparams_844_, v_nparams_845_, v_types_846_, v___x_848_);
return v___x_849_;
}
default: 
{
lean_object* v_val_850_; lean_object* v___x_851_; 
v_val_850_ = lean_ctor_get(v_t_840_, 0);
lean_inc_ref(v_val_850_);
lean_dec_ref(v_t_840_);
v___x_851_ = lean_apply_1(v_k_841_, v_val_850_);
return v___x_851_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim(lean_object* v_motive_852_, lean_object* v_ctorIdx_853_, lean_object* v_t_854_, lean_object* v_h_855_, lean_object* v_k_856_){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = l_Lean_Declaration_ctorElim___redArg(v_t_854_, v_k_856_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___boxed(lean_object* v_motive_858_, lean_object* v_ctorIdx_859_, lean_object* v_t_860_, lean_object* v_h_861_, lean_object* v_k_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = l_Lean_Declaration_ctorElim(v_motive_858_, v_ctorIdx_859_, v_t_860_, v_h_861_, v_k_862_);
lean_dec(v_ctorIdx_859_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim___redArg(lean_object* v_t_864_, lean_object* v_axiomDecl_865_){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = l_Lean_Declaration_ctorElim___redArg(v_t_864_, v_axiomDecl_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim(lean_object* v_motive_867_, lean_object* v_t_868_, lean_object* v_h_869_, lean_object* v_axiomDecl_870_){
_start:
{
lean_object* v___x_871_; 
v___x_871_ = l_Lean_Declaration_ctorElim___redArg(v_t_868_, v_axiomDecl_870_);
return v___x_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim___redArg(lean_object* v_t_872_, lean_object* v_defnDecl_873_){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = l_Lean_Declaration_ctorElim___redArg(v_t_872_, v_defnDecl_873_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim(lean_object* v_motive_875_, lean_object* v_t_876_, lean_object* v_h_877_, lean_object* v_defnDecl_878_){
_start:
{
lean_object* v___x_879_; 
v___x_879_ = l_Lean_Declaration_ctorElim___redArg(v_t_876_, v_defnDecl_878_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim___redArg(lean_object* v_t_880_, lean_object* v_thmDecl_881_){
_start:
{
lean_object* v___x_882_; 
v___x_882_ = l_Lean_Declaration_ctorElim___redArg(v_t_880_, v_thmDecl_881_);
return v___x_882_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim(lean_object* v_motive_883_, lean_object* v_t_884_, lean_object* v_h_885_, lean_object* v_thmDecl_886_){
_start:
{
lean_object* v___x_887_; 
v___x_887_ = l_Lean_Declaration_ctorElim___redArg(v_t_884_, v_thmDecl_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim___redArg(lean_object* v_t_888_, lean_object* v_opaqueDecl_889_){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = l_Lean_Declaration_ctorElim___redArg(v_t_888_, v_opaqueDecl_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim(lean_object* v_motive_891_, lean_object* v_t_892_, lean_object* v_h_893_, lean_object* v_opaqueDecl_894_){
_start:
{
lean_object* v___x_895_; 
v___x_895_ = l_Lean_Declaration_ctorElim___redArg(v_t_892_, v_opaqueDecl_894_);
return v___x_895_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim___redArg(lean_object* v_t_896_, lean_object* v_mutualDefnDecl_897_){
_start:
{
lean_object* v___x_898_; 
v___x_898_ = l_Lean_Declaration_ctorElim___redArg(v_t_896_, v_mutualDefnDecl_897_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim(lean_object* v_motive_899_, lean_object* v_t_900_, lean_object* v_h_901_, lean_object* v_mutualDefnDecl_902_){
_start:
{
lean_object* v___x_903_; 
v___x_903_ = l_Lean_Declaration_ctorElim___redArg(v_t_900_, v_mutualDefnDecl_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim___redArg(lean_object* v_t_904_, lean_object* v_inductDecl_905_){
_start:
{
lean_object* v___x_906_; 
v___x_906_ = l_Lean_Declaration_ctorElim___redArg(v_t_904_, v_inductDecl_905_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim(lean_object* v_motive_907_, lean_object* v_t_908_, lean_object* v_h_909_, lean_object* v_inductDecl_910_){
_start:
{
lean_object* v___x_911_; 
v___x_911_ = l_Lean_Declaration_ctorElim___redArg(v_t_908_, v_inductDecl_910_);
return v___x_911_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim___redArg(lean_object* v_t_912_, lean_object* v_modeledInductDecl_913_){
_start:
{
lean_object* v___x_914_; 
v___x_914_ = l_Lean_Declaration_ctorElim___redArg(v_t_912_, v_modeledInductDecl_913_);
return v___x_914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim(lean_object* v_motive_915_, lean_object* v_t_916_, lean_object* v_h_917_, lean_object* v_modeledInductDecl_918_){
_start:
{
lean_object* v___x_919_; 
v___x_919_ = l_Lean_Declaration_ctorElim___redArg(v_t_916_, v_modeledInductDecl_918_);
return v___x_919_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default___closed__0(void){
_start:
{
lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_920_ = l_Lean_instInhabitedAxiomVal_default;
v___x_921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_921_, 0, v___x_920_);
return v___x_921_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default(void){
_start:
{
lean_object* v___x_922_; 
v___x_922_ = lean_obj_once(&l_Lean_instInhabitedDeclaration_default___closed__0, &l_Lean_instInhabitedDeclaration_default___closed__0_once, _init_l_Lean_instInhabitedDeclaration_default___closed__0);
return v___x_922_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration(void){
_start:
{
lean_object* v___x_923_; 
v___x_923_ = l_Lean_instInhabitedDeclaration_default;
return v___x_923_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(lean_object* v_x_924_, lean_object* v_x_925_){
_start:
{
if (lean_obj_tag(v_x_924_) == 0)
{
if (lean_obj_tag(v_x_925_) == 0)
{
uint8_t v___x_926_; 
v___x_926_ = 1;
return v___x_926_;
}
else
{
uint8_t v___x_927_; 
v___x_927_ = 0;
return v___x_927_;
}
}
else
{
if (lean_obj_tag(v_x_925_) == 0)
{
uint8_t v___x_928_; 
v___x_928_ = 0;
return v___x_928_;
}
else
{
lean_object* v_head_929_; lean_object* v_tail_930_; lean_object* v_head_931_; lean_object* v_tail_932_; uint8_t v___x_933_; 
v_head_929_ = lean_ctor_get(v_x_924_, 0);
v_tail_930_ = lean_ctor_get(v_x_924_, 1);
v_head_931_ = lean_ctor_get(v_x_925_, 0);
v_tail_932_ = lean_ctor_get(v_x_925_, 1);
v___x_933_ = l_Lean_instBEqDefinitionVal_beq(v_head_929_, v_head_931_);
if (v___x_933_ == 0)
{
return v___x_933_;
}
else
{
v_x_924_ = v_tail_930_;
v_x_925_ = v_tail_932_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0___boxed(lean_object* v_x_935_, lean_object* v_x_936_){
_start:
{
uint8_t v_res_937_; lean_object* v_r_938_; 
v_res_937_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_x_935_, v_x_936_);
lean_dec(v_x_936_);
lean_dec(v_x_935_);
v_r_938_ = lean_box(v_res_937_);
return v_r_938_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDeclaration_beq(lean_object* v_x_939_, lean_object* v_x_940_){
_start:
{
switch(lean_obj_tag(v_x_939_))
{
case 0:
{
if (lean_obj_tag(v_x_940_) == 0)
{
lean_object* v_val_941_; lean_object* v_val_942_; uint8_t v___x_943_; 
v_val_941_ = lean_ctor_get(v_x_939_, 0);
v_val_942_ = lean_ctor_get(v_x_940_, 0);
v___x_943_ = l_Lean_instBEqAxiomVal_beq(v_val_941_, v_val_942_);
return v___x_943_;
}
else
{
uint8_t v___x_944_; 
v___x_944_ = 0;
return v___x_944_;
}
}
case 1:
{
if (lean_obj_tag(v_x_940_) == 1)
{
lean_object* v_val_945_; lean_object* v_val_946_; uint8_t v___x_947_; 
v_val_945_ = lean_ctor_get(v_x_939_, 0);
v_val_946_ = lean_ctor_get(v_x_940_, 0);
v___x_947_ = l_Lean_instBEqDefinitionVal_beq(v_val_945_, v_val_946_);
return v___x_947_;
}
else
{
uint8_t v___x_948_; 
v___x_948_ = 0;
return v___x_948_;
}
}
case 2:
{
if (lean_obj_tag(v_x_940_) == 2)
{
lean_object* v_val_949_; lean_object* v_val_950_; uint8_t v___x_951_; 
v_val_949_ = lean_ctor_get(v_x_939_, 0);
v_val_950_ = lean_ctor_get(v_x_940_, 0);
v___x_951_ = l_Lean_instBEqTheoremVal_beq(v_val_949_, v_val_950_);
return v___x_951_;
}
else
{
uint8_t v___x_952_; 
v___x_952_ = 0;
return v___x_952_;
}
}
case 3:
{
if (lean_obj_tag(v_x_940_) == 3)
{
lean_object* v_val_953_; lean_object* v_val_954_; uint8_t v___x_955_; 
v_val_953_ = lean_ctor_get(v_x_939_, 0);
v_val_954_ = lean_ctor_get(v_x_940_, 0);
v___x_955_ = l_Lean_instBEqOpaqueVal_beq(v_val_953_, v_val_954_);
return v___x_955_;
}
else
{
uint8_t v___x_956_; 
v___x_956_ = 0;
return v___x_956_;
}
}
case 4:
{
if (lean_obj_tag(v_x_940_) == 4)
{
lean_object* v_defns_957_; lean_object* v_defns_958_; uint8_t v___x_959_; 
v_defns_957_ = lean_ctor_get(v_x_939_, 0);
v_defns_958_ = lean_ctor_get(v_x_940_, 0);
v___x_959_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_defns_957_, v_defns_958_);
return v___x_959_;
}
else
{
uint8_t v___x_960_; 
v___x_960_ = 0;
return v___x_960_;
}
}
case 5:
{
if (lean_obj_tag(v_x_940_) == 5)
{
lean_object* v_lparams_961_; lean_object* v_nparams_962_; lean_object* v_types_963_; uint8_t v_isUnsafe_964_; lean_object* v_lparams_965_; lean_object* v_nparams_966_; lean_object* v_types_967_; uint8_t v_isUnsafe_968_; uint8_t v___x_969_; 
v_lparams_961_ = lean_ctor_get(v_x_939_, 0);
v_nparams_962_ = lean_ctor_get(v_x_939_, 1);
v_types_963_ = lean_ctor_get(v_x_939_, 2);
v_isUnsafe_964_ = lean_ctor_get_uint8(v_x_939_, sizeof(void*)*3);
v_lparams_965_ = lean_ctor_get(v_x_940_, 0);
v_nparams_966_ = lean_ctor_get(v_x_940_, 1);
v_types_967_ = lean_ctor_get(v_x_940_, 2);
v_isUnsafe_968_ = lean_ctor_get_uint8(v_x_940_, sizeof(void*)*3);
v___x_969_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_lparams_961_, v_lparams_965_);
if (v___x_969_ == 0)
{
return v___x_969_;
}
else
{
uint8_t v___x_970_; 
v___x_970_ = lean_nat_dec_eq(v_nparams_962_, v_nparams_966_);
if (v___x_970_ == 0)
{
return v___x_970_;
}
else
{
uint8_t v___x_971_; 
v___x_971_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_types_963_, v_types_967_);
if (v___x_971_ == 0)
{
return v___x_971_;
}
else
{
if (v_isUnsafe_968_ == 0)
{
if (v_isUnsafe_964_ == 0)
{
return v___x_971_;
}
else
{
return v_isUnsafe_968_;
}
}
else
{
return v_isUnsafe_964_;
}
}
}
}
}
else
{
uint8_t v___x_972_; 
v___x_972_ = 0;
return v___x_972_;
}
}
default: 
{
if (lean_obj_tag(v_x_940_) == 6)
{
lean_object* v_decl_973_; lean_object* v_decl_974_; uint8_t v___x_975_; 
v_decl_973_ = lean_ctor_get(v_x_939_, 0);
v_decl_974_ = lean_ctor_get(v_x_940_, 0);
v___x_975_ = l_Lean_instBEqModeledInductiveDecl_beq(v_decl_973_, v_decl_974_);
return v___x_975_;
}
else
{
uint8_t v___x_976_; 
v___x_976_ = 0;
return v___x_976_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDeclaration_beq___boxed(lean_object* v_x_977_, lean_object* v_x_978_){
_start:
{
uint8_t v_res_979_; lean_object* v_r_980_; 
v_res_979_ = l_Lean_instBEqDeclaration_beq(v_x_977_, v_x_978_);
lean_dec_ref(v_x_978_);
lean_dec_ref(v_x_977_);
v_r_980_ = lean_box(v_res_979_);
return v_r_980_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_decl(lean_object* v_lparams_983_, lean_object* v_nparams_984_, lean_object* v_types_985_, uint8_t v_isUnsafe_986_){
_start:
{
lean_object* v___x_987_; 
v___x_987_ = lean_alloc_ctor(5, 3, 1);
lean_ctor_set(v___x_987_, 0, v_lparams_983_);
lean_ctor_set(v___x_987_, 1, v_nparams_984_);
lean_ctor_set(v___x_987_, 2, v_types_985_);
lean_ctor_set_uint8(v___x_987_, sizeof(void*)*3, v_isUnsafe_986_);
return v___x_987_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveDeclEs___boxed(lean_object* v_lparams_988_, lean_object* v_nparams_989_, lean_object* v_types_990_, lean_object* v_isUnsafe_991_){
_start:
{
uint8_t v_isUnsafe_boxed_992_; lean_object* v_res_993_; 
v_isUnsafe_boxed_992_ = lean_unbox(v_isUnsafe_991_);
v_res_993_ = lean_mk_inductive_decl(v_lparams_988_, v_nparams_989_, v_types_990_, v_isUnsafe_boxed_992_);
return v_res_993_;
}
}
LEAN_EXPORT uint8_t lean_is_unsafe_inductive_decl(lean_object* v_x_994_){
_start:
{
if (lean_obj_tag(v_x_994_) == 5)
{
uint8_t v_isUnsafe_995_; 
v_isUnsafe_995_ = lean_ctor_get_uint8(v_x_994_, sizeof(void*)*3);
lean_dec_ref_known(v_x_994_, 3);
return v_isUnsafe_995_;
}
else
{
uint8_t v___x_996_; 
lean_dec_ref(v_x_994_);
v___x_996_ = 0;
return v___x_996_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_isUnsafeInductiveDeclEx___boxed(lean_object* v_x_997_){
_start:
{
uint8_t v_res_998_; lean_object* v_r_999_; 
v_res_998_ = lean_is_unsafe_inductive_decl(v_x_997_);
v_r_999_ = lean_box(v_res_998_);
return v_r_999_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(lean_object* v_msg_1000_){
_start:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; 
v___x_1001_ = l_Lean_instInhabitedDefinitionVal_default;
v___x_1002_ = lean_panic_fn_borrowed(v___x_1001_, v_msg_1000_);
return v___x_1002_;
}
}
static lean_object* _init_l_Lean_Declaration_definitionVal_x21___closed__3(void){
_start:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; 
v___x_1006_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__2));
v___x_1007_ = lean_unsigned_to_nat(9u);
v___x_1008_ = lean_unsigned_to_nat(309u);
v___x_1009_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__1));
v___x_1010_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1011_ = l_mkPanicMessageWithDecl(v___x_1010_, v___x_1009_, v___x_1008_, v___x_1007_, v___x_1006_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21(lean_object* v_x_1012_){
_start:
{
if (lean_obj_tag(v_x_1012_) == 1)
{
lean_object* v_val_1013_; 
v_val_1013_ = lean_ctor_get(v_x_1012_, 0);
lean_inc_ref(v_val_1013_);
return v_val_1013_;
}
else
{
lean_object* v___x_1014_; lean_object* v___x_1015_; 
v___x_1014_ = lean_obj_once(&l_Lean_Declaration_definitionVal_x21___closed__3, &l_Lean_Declaration_definitionVal_x21___closed__3_once, _init_l_Lean_Declaration_definitionVal_x21___closed__3);
v___x_1015_ = l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(v___x_1014_);
return v___x_1015_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___boxed(lean_object* v_x_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l_Lean_Declaration_definitionVal_x21(v_x_1016_);
lean_dec_ref(v_x_1016_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(lean_object* v_a_1018_, lean_object* v_a_1019_){
_start:
{
if (lean_obj_tag(v_a_1018_) == 0)
{
lean_object* v___x_1020_; 
v___x_1020_ = l_List_reverse___redArg(v_a_1019_);
return v___x_1020_;
}
else
{
lean_object* v_head_1021_; lean_object* v_toConstantVal_1022_; lean_object* v_tail_1023_; lean_object* v___x_1025_; uint8_t v_isShared_1026_; uint8_t v_isSharedCheck_1032_; 
v_head_1021_ = lean_ctor_get(v_a_1018_, 0);
v_toConstantVal_1022_ = lean_ctor_get(v_head_1021_, 0);
lean_inc_ref(v_toConstantVal_1022_);
v_tail_1023_ = lean_ctor_get(v_a_1018_, 1);
v_isSharedCheck_1032_ = !lean_is_exclusive(v_a_1018_);
if (v_isSharedCheck_1032_ == 0)
{
lean_object* v_unused_1033_; 
v_unused_1033_ = lean_ctor_get(v_a_1018_, 0);
lean_dec(v_unused_1033_);
v___x_1025_ = v_a_1018_;
v_isShared_1026_ = v_isSharedCheck_1032_;
goto v_resetjp_1024_;
}
else
{
lean_inc(v_tail_1023_);
lean_dec(v_a_1018_);
v___x_1025_ = lean_box(0);
v_isShared_1026_ = v_isSharedCheck_1032_;
goto v_resetjp_1024_;
}
v_resetjp_1024_:
{
lean_object* v_name_1027_; lean_object* v___x_1029_; 
v_name_1027_ = lean_ctor_get(v_toConstantVal_1022_, 0);
lean_inc(v_name_1027_);
lean_dec_ref(v_toConstantVal_1022_);
if (v_isShared_1026_ == 0)
{
lean_ctor_set(v___x_1025_, 1, v_a_1019_);
lean_ctor_set(v___x_1025_, 0, v_name_1027_);
v___x_1029_ = v___x_1025_;
goto v_reusejp_1028_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v_name_1027_);
lean_ctor_set(v_reuseFailAlloc_1031_, 1, v_a_1019_);
v___x_1029_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1028_;
}
v_reusejp_1028_:
{
v_a_1018_ = v_tail_1023_;
v_a_1019_ = v___x_1029_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(lean_object* v_a_1034_, lean_object* v_a_1035_){
_start:
{
if (lean_obj_tag(v_a_1034_) == 0)
{
lean_object* v___x_1036_; 
v___x_1036_ = l_List_reverse___redArg(v_a_1035_);
return v___x_1036_;
}
else
{
lean_object* v_head_1037_; lean_object* v_tail_1038_; lean_object* v___x_1040_; uint8_t v_isShared_1041_; uint8_t v_isSharedCheck_1047_; 
v_head_1037_ = lean_ctor_get(v_a_1034_, 0);
v_tail_1038_ = lean_ctor_get(v_a_1034_, 1);
v_isSharedCheck_1047_ = !lean_is_exclusive(v_a_1034_);
if (v_isSharedCheck_1047_ == 0)
{
v___x_1040_ = v_a_1034_;
v_isShared_1041_ = v_isSharedCheck_1047_;
goto v_resetjp_1039_;
}
else
{
lean_inc(v_tail_1038_);
lean_inc(v_head_1037_);
lean_dec(v_a_1034_);
v___x_1040_ = lean_box(0);
v_isShared_1041_ = v_isSharedCheck_1047_;
goto v_resetjp_1039_;
}
v_resetjp_1039_:
{
lean_object* v_name_1042_; lean_object* v___x_1044_; 
v_name_1042_ = lean_ctor_get(v_head_1037_, 0);
lean_inc(v_name_1042_);
lean_dec(v_head_1037_);
if (v_isShared_1041_ == 0)
{
lean_ctor_set(v___x_1040_, 1, v_a_1035_);
lean_ctor_set(v___x_1040_, 0, v_name_1042_);
v___x_1044_ = v___x_1040_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v_name_1042_);
lean_ctor_set(v_reuseFailAlloc_1046_, 1, v_a_1035_);
v___x_1044_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
v_a_1034_ = v_tail_1038_;
v_a_1035_ = v___x_1044_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object* v_x_1048_){
_start:
{
switch(lean_obj_tag(v_x_1048_))
{
case 4:
{
lean_object* v_defns_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v_defns_1049_ = lean_ctor_get(v_x_1048_, 0);
lean_inc(v_defns_1049_);
lean_dec_ref_known(v_x_1048_, 1);
v___x_1050_ = lean_box(0);
v___x_1051_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1049_, v___x_1050_);
return v___x_1051_;
}
case 5:
{
lean_object* v_types_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
v_types_1052_ = lean_ctor_get(v_x_1048_, 2);
lean_inc(v_types_1052_);
lean_dec_ref_known(v_x_1048_, 3);
v___x_1053_ = lean_box(0);
v___x_1054_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1052_, v___x_1053_);
return v___x_1054_;
}
case 6:
{
lean_object* v_decl_1055_; lean_object* v_types_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v_decl_1055_ = lean_ctor_get(v_x_1048_, 0);
lean_inc_ref(v_decl_1055_);
lean_dec_ref_known(v_x_1048_, 1);
v_types_1056_ = lean_ctor_get(v_decl_1055_, 2);
lean_inc(v_types_1056_);
lean_dec_ref(v_decl_1055_);
v___x_1057_ = lean_box(0);
v___x_1058_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1056_, v___x_1057_);
return v___x_1058_;
}
default: 
{
lean_object* v_val_1059_; lean_object* v_toConstantVal_1060_; lean_object* v_name_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; 
v_val_1059_ = lean_ctor_get(v_x_1048_, 0);
lean_inc_ref(v_val_1059_);
lean_dec_ref(v_x_1048_);
v_toConstantVal_1060_ = lean_ctor_get(v_val_1059_, 0);
lean_inc_ref(v_toConstantVal_1060_);
lean_dec_ref(v_val_1059_);
v_name_1061_ = lean_ctor_get(v_toConstantVal_1060_, 0);
lean_inc(v_name_1061_);
lean_dec_ref(v_toConstantVal_1060_);
v___x_1062_ = lean_box(0);
v___x_1063_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1063_, 0, v_name_1061_);
lean_ctor_set(v___x_1063_, 1, v___x_1062_);
return v___x_1063_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(lean_object* v_a_1064_, lean_object* v_a_1065_){
_start:
{
if (lean_obj_tag(v_a_1064_) == 0)
{
lean_object* v___x_1066_; 
v___x_1066_ = l_List_reverse___redArg(v_a_1065_);
return v___x_1066_;
}
else
{
lean_object* v_head_1067_; lean_object* v_toConstantVal_1068_; lean_object* v_tail_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1078_; 
v_head_1067_ = lean_ctor_get(v_a_1064_, 0);
v_toConstantVal_1068_ = lean_ctor_get(v_head_1067_, 0);
lean_inc_ref(v_toConstantVal_1068_);
v_tail_1069_ = lean_ctor_get(v_a_1064_, 1);
v_isSharedCheck_1078_ = !lean_is_exclusive(v_a_1064_);
if (v_isSharedCheck_1078_ == 0)
{
lean_object* v_unused_1079_; 
v_unused_1079_ = lean_ctor_get(v_a_1064_, 0);
lean_dec(v_unused_1079_);
v___x_1071_ = v_a_1064_;
v_isShared_1072_ = v_isSharedCheck_1078_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_tail_1069_);
lean_dec(v_a_1064_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1078_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
lean_object* v_name_1073_; lean_object* v___x_1075_; 
v_name_1073_ = lean_ctor_get(v_toConstantVal_1068_, 0);
lean_inc(v_name_1073_);
lean_dec_ref(v_toConstantVal_1068_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 1, v_a_1065_);
lean_ctor_set(v___x_1071_, 0, v_name_1073_);
v___x_1075_ = v___x_1071_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v_name_1073_);
lean_ctor_set(v_reuseFailAlloc_1077_, 1, v_a_1065_);
v___x_1075_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
v_a_1064_ = v_tail_1069_;
v_a_1065_ = v___x_1075_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object* v_a_1080_, lean_object* v_a_1081_){
_start:
{
if (lean_obj_tag(v_a_1080_) == 0)
{
lean_object* v___x_1082_; 
v___x_1082_ = l_List_reverse___redArg(v_a_1081_);
return v___x_1082_;
}
else
{
lean_object* v_head_1083_; lean_object* v_tail_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1093_; 
v_head_1083_ = lean_ctor_get(v_a_1080_, 0);
v_tail_1084_ = lean_ctor_get(v_a_1080_, 1);
v_isSharedCheck_1093_ = !lean_is_exclusive(v_a_1080_);
if (v_isSharedCheck_1093_ == 0)
{
v___x_1086_ = v_a_1080_;
v_isShared_1087_ = v_isSharedCheck_1093_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_tail_1084_);
lean_inc(v_head_1083_);
lean_dec(v_a_1080_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1093_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v_name_1088_; lean_object* v___x_1090_; 
v_name_1088_ = lean_ctor_get(v_head_1083_, 0);
lean_inc(v_name_1088_);
lean_dec(v_head_1083_);
if (v_isShared_1087_ == 0)
{
lean_ctor_set(v___x_1086_, 1, v_a_1081_);
lean_ctor_set(v___x_1086_, 0, v_name_1088_);
v___x_1090_ = v___x_1086_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v_name_1088_);
lean_ctor_set(v_reuseFailAlloc_1092_, 1, v_a_1081_);
v___x_1090_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
v_a_1080_ = v_tail_1084_;
v_a_1081_ = v___x_1090_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object* v_a_1097_, lean_object* v_a_1098_){
_start:
{
if (lean_obj_tag(v_a_1097_) == 0)
{
lean_object* v___x_1099_; 
v___x_1099_ = lean_array_to_list(v_a_1098_);
return v___x_1099_;
}
else
{
lean_object* v_head_1100_; lean_object* v_tail_1101_; lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1117_; 
v_head_1100_ = lean_ctor_get(v_a_1097_, 0);
v_tail_1101_ = lean_ctor_get(v_a_1097_, 1);
v_isSharedCheck_1117_ = !lean_is_exclusive(v_a_1097_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_1103_ = v_a_1097_;
v_isShared_1104_ = v_isSharedCheck_1117_;
goto v_resetjp_1102_;
}
else
{
lean_inc(v_tail_1101_);
lean_inc(v_head_1100_);
lean_dec(v_a_1097_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1117_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v_name_1105_; lean_object* v_ctors_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1112_; 
v_name_1105_ = lean_ctor_get(v_head_1100_, 0);
lean_inc(v_name_1105_);
v_ctors_1106_ = lean_ctor_get(v_head_1100_, 2);
lean_inc(v_ctors_1106_);
lean_dec(v_head_1100_);
v___x_1107_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1));
v___x_1108_ = l_Lean_Name_appendCore(v_name_1105_, v___x_1107_);
v___x_1109_ = lean_box(0);
v___x_1110_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1106_, v___x_1109_);
if (v_isShared_1104_ == 0)
{
lean_ctor_set(v___x_1103_, 1, v___x_1110_);
lean_ctor_set(v___x_1103_, 0, v___x_1108_);
v___x_1112_ = v___x_1103_;
goto v_reusejp_1111_;
}
else
{
lean_object* v_reuseFailAlloc_1116_; 
v_reuseFailAlloc_1116_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1116_, 0, v___x_1108_);
lean_ctor_set(v_reuseFailAlloc_1116_, 1, v___x_1110_);
v___x_1112_ = v_reuseFailAlloc_1116_;
goto v_reusejp_1111_;
}
v_reusejp_1111_:
{
lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1113_, 0, v_name_1105_);
lean_ctor_set(v___x_1113_, 1, v___x_1112_);
v___x_1114_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1098_, v___x_1113_);
v_a_1097_ = v_tail_1101_;
v_a_1098_ = v___x_1114_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__5(lean_object* v_a_1118_, lean_object* v_a_1119_){
_start:
{
if (lean_obj_tag(v_a_1118_) == 0)
{
lean_object* v___x_1120_; 
v___x_1120_ = l_List_reverse___redArg(v_a_1119_);
return v___x_1120_;
}
else
{
lean_object* v_head_1121_; lean_object* v_tail_1122_; lean_object* v___x_1124_; uint8_t v_isShared_1125_; uint8_t v_isSharedCheck_1132_; 
v_head_1121_ = lean_ctor_get(v_a_1118_, 0);
v_tail_1122_ = lean_ctor_get(v_a_1118_, 1);
v_isSharedCheck_1132_ = !lean_is_exclusive(v_a_1118_);
if (v_isSharedCheck_1132_ == 0)
{
v___x_1124_ = v_a_1118_;
v_isShared_1125_ = v_isSharedCheck_1132_;
goto v_resetjp_1123_;
}
else
{
lean_inc(v_tail_1122_);
lean_inc(v_head_1121_);
lean_dec(v_a_1118_);
v___x_1124_ = lean_box(0);
v_isShared_1125_ = v_isSharedCheck_1132_;
goto v_resetjp_1123_;
}
v_resetjp_1123_:
{
lean_object* v_name_1126_; lean_object* v___x_1127_; lean_object* v___x_1129_; 
v_name_1126_ = lean_ctor_get(v_head_1121_, 0);
lean_inc(v_name_1126_);
lean_dec(v_head_1121_);
v___x_1127_ = l_Lean_mkModeledInductiveModelName(v_name_1126_);
if (v_isShared_1125_ == 0)
{
lean_ctor_set(v___x_1124_, 1, v_a_1119_);
lean_ctor_set(v___x_1124_, 0, v___x_1127_);
v___x_1129_ = v___x_1124_;
goto v_reusejp_1128_;
}
else
{
lean_object* v_reuseFailAlloc_1131_; 
v_reuseFailAlloc_1131_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1131_, 0, v___x_1127_);
lean_ctor_set(v_reuseFailAlloc_1131_, 1, v_a_1119_);
v___x_1129_ = v_reuseFailAlloc_1131_;
goto v_reusejp_1128_;
}
v_reusejp_1128_:
{
v_a_1118_ = v_tail_1122_;
v_a_1119_ = v___x_1129_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object* v_a_1133_, lean_object* v_a_1134_){
_start:
{
if (lean_obj_tag(v_a_1133_) == 0)
{
lean_object* v___x_1135_; 
v___x_1135_ = lean_array_to_list(v_a_1134_);
return v___x_1135_;
}
else
{
lean_object* v_head_1136_; lean_object* v_tail_1137_; lean_object* v___x_1139_; uint8_t v_isShared_1140_; uint8_t v_isSharedCheck_1150_; 
v_head_1136_ = lean_ctor_get(v_a_1133_, 0);
v_tail_1137_ = lean_ctor_get(v_a_1133_, 1);
v_isSharedCheck_1150_ = !lean_is_exclusive(v_a_1133_);
if (v_isSharedCheck_1150_ == 0)
{
v___x_1139_ = v_a_1133_;
v_isShared_1140_ = v_isSharedCheck_1150_;
goto v_resetjp_1138_;
}
else
{
lean_inc(v_tail_1137_);
lean_inc(v_head_1136_);
lean_dec(v_a_1133_);
v___x_1139_ = lean_box(0);
v_isShared_1140_ = v_isSharedCheck_1150_;
goto v_resetjp_1138_;
}
v_resetjp_1138_:
{
lean_object* v_name_1141_; lean_object* v_ctors_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1146_; 
v_name_1141_ = lean_ctor_get(v_head_1136_, 0);
lean_inc(v_name_1141_);
v_ctors_1142_ = lean_ctor_get(v_head_1136_, 2);
lean_inc(v_ctors_1142_);
lean_dec(v_head_1136_);
v___x_1143_ = lean_box(0);
v___x_1144_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1142_, v___x_1143_);
if (v_isShared_1140_ == 0)
{
lean_ctor_set(v___x_1139_, 1, v___x_1144_);
lean_ctor_set(v___x_1139_, 0, v_name_1141_);
v___x_1146_ = v___x_1139_;
goto v_reusejp_1145_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_name_1141_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v___x_1144_);
v___x_1146_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1145_;
}
v_reusejp_1145_:
{
lean_object* v___x_1147_; 
v___x_1147_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1134_, v___x_1146_);
v_a_1133_ = v_tail_1137_;
v_a_1134_ = v___x_1147_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__4(lean_object* v_a_1151_, lean_object* v_a_1152_){
_start:
{
if (lean_obj_tag(v_a_1151_) == 0)
{
lean_object* v___x_1153_; 
v___x_1153_ = l_List_reverse___redArg(v_a_1152_);
return v___x_1153_;
}
else
{
lean_object* v_head_1154_; lean_object* v_tail_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1164_; 
v_head_1154_ = lean_ctor_get(v_a_1151_, 0);
v_tail_1155_ = lean_ctor_get(v_a_1151_, 1);
v_isSharedCheck_1164_ = !lean_is_exclusive(v_a_1151_);
if (v_isSharedCheck_1164_ == 0)
{
v___x_1157_ = v_a_1151_;
v_isShared_1158_ = v_isSharedCheck_1164_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_tail_1155_);
lean_inc(v_head_1154_);
lean_dec(v_a_1151_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1164_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v_name_1159_; lean_object* v___x_1161_; 
v_name_1159_ = lean_ctor_get(v_head_1154_, 0);
lean_inc(v_name_1159_);
lean_dec(v_head_1154_);
if (v_isShared_1158_ == 0)
{
lean_ctor_set(v___x_1157_, 1, v_a_1152_);
lean_ctor_set(v___x_1157_, 0, v_name_1159_);
v___x_1161_ = v___x_1157_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v_name_1159_);
lean_ctor_set(v_reuseFailAlloc_1163_, 1, v_a_1152_);
v___x_1161_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
v_a_1151_ = v_tail_1155_;
v_a_1152_ = v___x_1161_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getNames(lean_object* v_x_1167_){
_start:
{
switch(lean_obj_tag(v_x_1167_))
{
case 4:
{
lean_object* v_defns_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; 
v_defns_1168_ = lean_ctor_get(v_x_1167_, 0);
lean_inc(v_defns_1168_);
lean_dec_ref_known(v_x_1167_, 1);
v___x_1169_ = lean_box(0);
v___x_1170_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1168_, v___x_1169_);
return v___x_1170_;
}
case 5:
{
lean_object* v_types_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; 
v_types_1171_ = lean_ctor_get(v_x_1167_, 2);
lean_inc(v_types_1171_);
lean_dec_ref_known(v_x_1167_, 3);
v___x_1172_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__0));
v___x_1173_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(v_types_1171_, v___x_1172_);
return v___x_1173_;
}
case 6:
{
lean_object* v_decl_1174_; lean_object* v_types_1175_; lean_object* v_recursors_1176_; lean_object* v_facts_1177_; uint8_t v_isUnsafe_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___y_1187_; 
v_decl_1174_ = lean_ctor_get(v_x_1167_, 0);
lean_inc_ref(v_decl_1174_);
lean_dec_ref_known(v_x_1167_, 1);
v_types_1175_ = lean_ctor_get(v_decl_1174_, 2);
lean_inc_n(v_types_1175_, 2);
v_recursors_1176_ = lean_ctor_get(v_decl_1174_, 3);
lean_inc(v_recursors_1176_);
v_facts_1177_ = lean_ctor_get(v_decl_1174_, 7);
lean_inc_n(v_facts_1177_, 2);
v_isUnsafe_1178_ = lean_ctor_get_uint8(v_decl_1174_, sizeof(void*)*9 + 1);
lean_dec_ref(v_decl_1174_);
v___x_1179_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__0));
v___x_1180_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(v_types_1175_, v___x_1179_);
v___x_1181_ = lean_box(0);
v___x_1182_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(v_recursors_1176_, v___x_1181_);
v___x_1183_ = l_List_appendTR___redArg(v___x_1180_, v___x_1182_);
v___x_1184_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__4(v_facts_1177_, v___x_1181_);
v___x_1185_ = l_List_appendTR___redArg(v___x_1183_, v___x_1184_);
if (v_isUnsafe_1178_ == 0)
{
lean_object* v___x_1191_; 
v___x_1191_ = l_List_head_x3f___redArg(v_types_1175_);
lean_dec(v_types_1175_);
if (lean_obj_tag(v___x_1191_) == 0)
{
v___y_1187_ = v___x_1181_;
goto v___jp_1186_;
}
else
{
lean_object* v_val_1192_; lean_object* v_name_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; 
v_val_1192_ = lean_ctor_get(v___x_1191_, 0);
lean_inc(v_val_1192_);
lean_dec_ref_known(v___x_1191_, 1);
v_name_1193_ = lean_ctor_get(v_val_1192_, 0);
lean_inc(v_name_1193_);
lean_dec(v_val_1192_);
v___x_1194_ = l_Lean_mkModeledInductiveModelName(v_name_1193_);
v___x_1195_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1195_, 0, v___x_1194_);
lean_ctor_set(v___x_1195_, 1, v___x_1181_);
v___y_1187_ = v___x_1195_;
goto v___jp_1186_;
}
}
else
{
lean_object* v___x_1196_; 
lean_dec(v_facts_1177_);
lean_dec(v_types_1175_);
v___x_1196_ = l_List_appendTR___redArg(v___x_1185_, v___x_1181_);
return v___x_1196_;
}
v___jp_1186_:
{
lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v___x_1188_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__5(v_facts_1177_, v___x_1181_);
v___x_1189_ = l_List_appendTR___redArg(v___y_1187_, v___x_1188_);
v___x_1190_ = l_List_appendTR___redArg(v___x_1185_, v___x_1189_);
return v___x_1190_;
}
}
default: 
{
lean_object* v_val_1197_; lean_object* v_toConstantVal_1198_; lean_object* v_name_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
v_val_1197_ = lean_ctor_get(v_x_1167_, 0);
lean_inc_ref(v_val_1197_);
lean_dec_ref(v_x_1167_);
v_toConstantVal_1198_ = lean_ctor_get(v_val_1197_, 0);
lean_inc_ref(v_toConstantVal_1198_);
lean_dec_ref(v_val_1197_);
v_name_1199_ = lean_ctor_get(v_toConstantVal_1198_, 0);
lean_inc(v_name_1199_);
lean_dec_ref(v_toConstantVal_1198_);
v___x_1200_ = lean_box(0);
v___x_1201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1201_, 0, v_name_1199_);
lean_ctor_set(v___x_1201_, 1, v___x_1200_);
return v___x_1201_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__0(lean_object* v_f_1202_, lean_object* v_value_1203_, lean_object* v_a_1204_){
_start:
{
lean_object* v___x_1205_; 
v___x_1205_ = lean_apply_2(v_f_1202_, v_a_1204_, v_value_1203_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__3(lean_object* v_f_1206_, lean_object* v_value_1207_, lean_object* v_a_1208_){
_start:
{
lean_object* v___x_1209_; 
v___x_1209_ = lean_apply_2(v_f_1206_, v_a_1208_, v_value_1207_);
return v___x_1209_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__1(lean_object* v_f_1210_, lean_object* v_toBind_1211_, lean_object* v_a_1212_, lean_object* v_v_1213_){
_start:
{
lean_object* v_toConstantVal_1214_; lean_object* v_value_1215_; lean_object* v_type_1216_; lean_object* v___f_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; 
v_toConstantVal_1214_ = lean_ctor_get(v_v_1213_, 0);
lean_inc_ref(v_toConstantVal_1214_);
v_value_1215_ = lean_ctor_get(v_v_1213_, 1);
lean_inc_ref(v_value_1215_);
lean_dec_ref(v_v_1213_);
v_type_1216_ = lean_ctor_get(v_toConstantVal_1214_, 2);
lean_inc_ref(v_type_1216_);
lean_dec_ref(v_toConstantVal_1214_);
lean_inc(v_f_1210_);
v___f_1217_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__3), 3, 2);
lean_closure_set(v___f_1217_, 0, v_f_1210_);
lean_closure_set(v___f_1217_, 1, v_value_1215_);
v___x_1218_ = lean_apply_2(v_f_1210_, v_a_1212_, v_type_1216_);
v___x_1219_ = lean_apply_4(v_toBind_1211_, lean_box(0), lean_box(0), v___x_1218_, v___f_1217_);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__2(lean_object* v_f_1220_, lean_object* v_a_1221_, lean_object* v_ctor_1222_){
_start:
{
lean_object* v_type_1223_; lean_object* v___x_1224_; 
v_type_1223_ = lean_ctor_get(v_ctor_1222_, 1);
lean_inc_ref(v_type_1223_);
lean_dec_ref(v_ctor_1222_);
v___x_1224_ = lean_apply_2(v_f_1220_, v_a_1221_, v_type_1223_);
return v___x_1224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__4(lean_object* v_inst_1225_, lean_object* v___f_1226_, lean_object* v_ctors_1227_, lean_object* v_a_1228_){
_start:
{
lean_object* v___x_1229_; 
v___x_1229_ = l_List_foldlM___redArg(v_inst_1225_, v___f_1226_, v_a_1228_, v_ctors_1227_);
return v___x_1229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__5(lean_object* v_inst_1230_, lean_object* v___f_1231_, lean_object* v_f_1232_, lean_object* v_toBind_1233_, lean_object* v_a_1234_, lean_object* v_inductType_1235_){
_start:
{
lean_object* v_type_1236_; lean_object* v_ctors_1237_; lean_object* v___f_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; 
v_type_1236_ = lean_ctor_get(v_inductType_1235_, 1);
lean_inc_ref(v_type_1236_);
v_ctors_1237_ = lean_ctor_get(v_inductType_1235_, 2);
lean_inc(v_ctors_1237_);
lean_dec_ref(v_inductType_1235_);
v___f_1238_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__4), 4, 3);
lean_closure_set(v___f_1238_, 0, v_inst_1230_);
lean_closure_set(v___f_1238_, 1, v___f_1231_);
lean_closure_set(v___f_1238_, 2, v_ctors_1237_);
v___x_1239_ = lean_apply_2(v_f_1232_, v_a_1234_, v_type_1236_);
v___x_1240_ = lean_apply_4(v_toBind_1233_, lean_box(0), lean_box(0), v___x_1239_, v___f_1238_);
return v___x_1240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__6(lean_object* v_toPure_1241_, lean_object* v_____s_1242_){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1243_, 0, v_____s_1242_);
v___x_1244_ = lean_apply_2(v_toPure_1241_, lean_box(0), v___x_1243_);
return v___x_1244_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__7(lean_object* v_toPure_1245_, lean_object* v_____x_1246_){
_start:
{
lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1247_, 0, v_____x_1246_);
v___x_1248_ = lean_apply_2(v_toPure_1245_, lean_box(0), v___x_1247_);
return v___x_1248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__8(lean_object* v_f_1249_, lean_object* v_toBind_1250_, lean_object* v___f_1251_, lean_object* v_a_1252_, lean_object* v_x_1253_, lean_object* v___y_1254_){
_start:
{
lean_object* v___x_1255_; lean_object* v___x_1256_; 
v___x_1255_ = lean_apply_2(v_f_1249_, v___y_1254_, v_a_1252_);
v___x_1256_ = lean_apply_4(v_toBind_1250_, lean_box(0), lean_box(0), v___x_1255_, v___f_1251_);
return v___x_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object* v_inst_1257_, lean_object* v___f_1258_, lean_object* v_rules_1259_, lean_object* v_toBind_1260_, lean_object* v___f_1261_, lean_object* v_____x_1262_){
_start:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1263_ = l_List_forIn_x27_loop___redArg(v_inst_1257_, v___f_1258_, v_rules_1259_, v_____x_1262_);
v___x_1264_ = lean_apply_4(v_toBind_1260_, lean_box(0), lean_box(0), v___x_1263_, v___f_1261_);
return v___x_1264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9___boxed(lean_object* v_inst_1265_, lean_object* v___f_1266_, lean_object* v_rules_1267_, lean_object* v_toBind_1268_, lean_object* v___f_1269_, lean_object* v_____x_1270_){
_start:
{
lean_object* v_res_1271_; 
v_res_1271_ = l_Lean_Declaration_foldExprM___redArg___lam__9(v_inst_1265_, v___f_1266_, v_rules_1267_, v_toBind_1268_, v___f_1269_, v_____x_1270_);
lean_dec(v_rules_1267_);
return v_res_1271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object* v_inst_1272_, lean_object* v___f_1273_, lean_object* v_toBind_1274_, lean_object* v___f_1275_, lean_object* v_f_1276_, lean_object* v_a_1277_, lean_object* v_x_1278_, lean_object* v___y_1279_){
_start:
{
lean_object* v_value_1280_; lean_object* v_rules_1281_; lean_object* v___f_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; 
v_value_1280_ = lean_ctor_get(v_a_1277_, 0);
lean_inc_ref(v_value_1280_);
v_rules_1281_ = lean_ctor_get(v_a_1277_, 1);
lean_inc(v_rules_1281_);
lean_dec_ref(v_a_1277_);
lean_inc(v_toBind_1274_);
v___f_1282_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__9___boxed), 6, 5);
lean_closure_set(v___f_1282_, 0, v_inst_1272_);
lean_closure_set(v___f_1282_, 1, v___f_1273_);
lean_closure_set(v___f_1282_, 2, v_rules_1281_);
lean_closure_set(v___f_1282_, 3, v_toBind_1274_);
lean_closure_set(v___f_1282_, 4, v___f_1275_);
v___x_1283_ = lean_apply_2(v_f_1276_, v___y_1279_, v_value_1280_);
v___x_1284_ = lean_apply_4(v_toBind_1274_, lean_box(0), lean_box(0), v___x_1283_, v___f_1282_);
return v___x_1284_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object* v_f_1285_, lean_object* v_toBind_1286_, lean_object* v___f_1287_, lean_object* v_a_1288_, lean_object* v_x_1289_, lean_object* v___y_1290_){
_start:
{
lean_object* v_type_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; 
v_type_1291_ = lean_ctor_get(v_a_1288_, 2);
lean_inc_ref(v_type_1291_);
lean_dec_ref(v_a_1288_);
v___x_1292_ = lean_apply_2(v_f_1285_, v___y_1290_, v_type_1291_);
v___x_1293_ = lean_apply_4(v_toBind_1286_, lean_box(0), lean_box(0), v___x_1292_, v___f_1287_);
return v___x_1293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object* v_toPure_1294_, lean_object* v_____s_1295_){
_start:
{
lean_object* v___x_1296_; 
v___x_1296_ = lean_apply_2(v_toPure_1294_, lean_box(0), v_____s_1295_);
return v___x_1296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object* v_ctors_1297_, lean_object* v_projs_1298_, lean_object* v_projEqs_1299_, lean_object* v_inst_1300_, lean_object* v___f_1301_, lean_object* v_toBind_1302_, lean_object* v___f_1303_, lean_object* v_eta_x3f_1304_, lean_object* v_____x_1305_){
_start:
{
lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___y_1309_; 
v___x_1306_ = l_List_appendTR___redArg(v_ctors_1297_, v_projs_1298_);
v___x_1307_ = l_List_appendTR___redArg(v___x_1306_, v_projEqs_1299_);
if (lean_obj_tag(v_eta_x3f_1304_) == 0)
{
lean_object* v___x_1313_; 
v___x_1313_ = lean_box(0);
v___y_1309_ = v___x_1313_;
goto v___jp_1308_;
}
else
{
lean_object* v_val_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; 
v_val_1314_ = lean_ctor_get(v_eta_x3f_1304_, 0);
v___x_1315_ = lean_box(0);
lean_inc(v_val_1314_);
v___x_1316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1316_, 0, v_val_1314_);
lean_ctor_set(v___x_1316_, 1, v___x_1315_);
v___y_1309_ = v___x_1316_;
goto v___jp_1308_;
}
v___jp_1308_:
{
lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; 
v___x_1310_ = l_List_appendTR___redArg(v___x_1307_, v___y_1309_);
v___x_1311_ = l_List_forIn_x27_loop___redArg(v_inst_1300_, v___f_1301_, v___x_1310_, v_____x_1305_);
lean_dec(v___x_1310_);
v___x_1312_ = lean_apply_4(v_toBind_1302_, lean_box(0), lean_box(0), v___x_1311_, v___f_1303_);
return v___x_1312_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15___boxed(lean_object* v_ctors_1317_, lean_object* v_projs_1318_, lean_object* v_projEqs_1319_, lean_object* v_inst_1320_, lean_object* v___f_1321_, lean_object* v_toBind_1322_, lean_object* v___f_1323_, lean_object* v_eta_x3f_1324_, lean_object* v_____x_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = l_Lean_Declaration_foldExprM___redArg___lam__15(v_ctors_1317_, v_projs_1318_, v_projEqs_1319_, v_inst_1320_, v___f_1321_, v_toBind_1322_, v___f_1323_, v_eta_x3f_1324_, v_____x_1325_);
lean_dec(v_eta_x3f_1324_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object* v_inst_1327_, lean_object* v___f_1328_, lean_object* v_toBind_1329_, lean_object* v___f_1330_, lean_object* v_f_1331_, lean_object* v_a_1332_, lean_object* v_x_1333_, lean_object* v___y_1334_){
_start:
{
lean_object* v_type_1335_; lean_object* v_ctors_1336_; lean_object* v_projs_1337_; lean_object* v_projEqs_1338_; lean_object* v_eta_x3f_1339_; lean_object* v___f_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; 
v_type_1335_ = lean_ctor_get(v_a_1332_, 0);
lean_inc_ref(v_type_1335_);
v_ctors_1336_ = lean_ctor_get(v_a_1332_, 1);
lean_inc(v_ctors_1336_);
v_projs_1337_ = lean_ctor_get(v_a_1332_, 2);
lean_inc(v_projs_1337_);
v_projEqs_1338_ = lean_ctor_get(v_a_1332_, 3);
lean_inc(v_projEqs_1338_);
v_eta_x3f_1339_ = lean_ctor_get(v_a_1332_, 4);
lean_inc(v_eta_x3f_1339_);
lean_dec_ref(v_a_1332_);
lean_inc(v_toBind_1329_);
v___f_1340_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__15___boxed), 9, 8);
lean_closure_set(v___f_1340_, 0, v_ctors_1336_);
lean_closure_set(v___f_1340_, 1, v_projs_1337_);
lean_closure_set(v___f_1340_, 2, v_projEqs_1338_);
lean_closure_set(v___f_1340_, 3, v_inst_1327_);
lean_closure_set(v___f_1340_, 4, v___f_1328_);
lean_closure_set(v___f_1340_, 5, v_toBind_1329_);
lean_closure_set(v___f_1340_, 6, v___f_1330_);
lean_closure_set(v___f_1340_, 7, v_eta_x3f_1339_);
v___x_1341_ = lean_apply_2(v_f_1331_, v___y_1334_, v_type_1335_);
v___x_1342_ = lean_apply_4(v_toBind_1329_, lean_box(0), lean_box(0), v___x_1341_, v___f_1340_);
return v___x_1342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object* v_f_1343_, lean_object* v_toBind_1344_, lean_object* v___f_1345_, lean_object* v_a_1346_, lean_object* v_x_1347_, lean_object* v___y_1348_){
_start:
{
lean_object* v_rhs_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; 
v_rhs_1349_ = lean_ctor_get(v_a_1346_, 2);
lean_inc_ref(v_rhs_1349_);
lean_dec_ref(v_a_1346_);
v___x_1350_ = lean_apply_2(v_f_1343_, v___y_1348_, v_rhs_1349_);
v___x_1351_ = lean_apply_4(v_toBind_1344_, lean_box(0), lean_box(0), v___x_1350_, v___f_1345_);
return v___x_1351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object* v_inst_1352_, lean_object* v___f_1353_, lean_object* v_rules_1354_, lean_object* v_toBind_1355_, lean_object* v___f_1356_, lean_object* v_____x_1357_){
_start:
{
lean_object* v___x_1358_; lean_object* v___x_1359_; 
v___x_1358_ = l_List_forIn_x27_loop___redArg(v_inst_1352_, v___f_1353_, v_rules_1354_, v_____x_1357_);
v___x_1359_ = lean_apply_4(v_toBind_1355_, lean_box(0), lean_box(0), v___x_1358_, v___f_1356_);
return v___x_1359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object* v_inst_1360_, lean_object* v___f_1361_, lean_object* v_rules_1362_, lean_object* v_toBind_1363_, lean_object* v___f_1364_, lean_object* v_____x_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l_Lean_Declaration_foldExprM___redArg___lam__16(v_inst_1360_, v___f_1361_, v_rules_1362_, v_toBind_1363_, v___f_1364_, v_____x_1365_);
lean_dec(v_rules_1362_);
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object* v_inst_1367_, lean_object* v___f_1368_, lean_object* v_toBind_1369_, lean_object* v___f_1370_, lean_object* v_f_1371_, lean_object* v_a_1372_, lean_object* v_x_1373_, lean_object* v___y_1374_){
_start:
{
lean_object* v_toConstantVal_1375_; lean_object* v_rules_1376_; lean_object* v_type_1377_; lean_object* v___f_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; 
v_toConstantVal_1375_ = lean_ctor_get(v_a_1372_, 0);
lean_inc_ref(v_toConstantVal_1375_);
v_rules_1376_ = lean_ctor_get(v_a_1372_, 4);
lean_inc(v_rules_1376_);
lean_dec_ref(v_a_1372_);
v_type_1377_ = lean_ctor_get(v_toConstantVal_1375_, 2);
lean_inc_ref(v_type_1377_);
lean_dec_ref(v_toConstantVal_1375_);
lean_inc(v_toBind_1369_);
v___f_1378_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__16___boxed), 6, 5);
lean_closure_set(v___f_1378_, 0, v_inst_1367_);
lean_closure_set(v___f_1378_, 1, v___f_1368_);
lean_closure_set(v___f_1378_, 2, v_rules_1376_);
lean_closure_set(v___f_1378_, 3, v_toBind_1369_);
lean_closure_set(v___f_1378_, 4, v___f_1370_);
v___x_1379_ = lean_apply_2(v_f_1371_, v___y_1374_, v_type_1377_);
v___x_1380_ = lean_apply_4(v_toBind_1369_, lean_box(0), lean_box(0), v___x_1379_, v___f_1378_);
return v___x_1380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object* v_f_1381_, lean_object* v_toBind_1382_, lean_object* v___f_1383_, lean_object* v_a_1384_, lean_object* v_x_1385_, lean_object* v___y_1386_){
_start:
{
lean_object* v_type_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; 
v_type_1387_ = lean_ctor_get(v_a_1384_, 1);
lean_inc_ref(v_type_1387_);
lean_dec_ref(v_a_1384_);
v___x_1388_ = lean_apply_2(v_f_1381_, v___y_1386_, v_type_1387_);
v___x_1389_ = lean_apply_4(v_toBind_1382_, lean_box(0), lean_box(0), v___x_1388_, v___f_1383_);
return v___x_1389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object* v_inst_1390_, lean_object* v___f_1391_, lean_object* v_ctors_1392_, lean_object* v_toBind_1393_, lean_object* v___f_1394_, lean_object* v_____x_1395_){
_start:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; 
v___x_1396_ = l_List_forIn_x27_loop___redArg(v_inst_1390_, v___f_1391_, v_ctors_1392_, v_____x_1395_);
v___x_1397_ = lean_apply_4(v_toBind_1393_, lean_box(0), lean_box(0), v___x_1396_, v___f_1394_);
return v___x_1397_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object* v_inst_1398_, lean_object* v___f_1399_, lean_object* v_ctors_1400_, lean_object* v_toBind_1401_, lean_object* v___f_1402_, lean_object* v_____x_1403_){
_start:
{
lean_object* v_res_1404_; 
v_res_1404_ = l_Lean_Declaration_foldExprM___redArg___lam__20(v_inst_1398_, v___f_1399_, v_ctors_1400_, v_toBind_1401_, v___f_1402_, v_____x_1403_);
lean_dec(v_ctors_1400_);
return v_res_1404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object* v_inst_1405_, lean_object* v___f_1406_, lean_object* v_toBind_1407_, lean_object* v___f_1408_, lean_object* v_f_1409_, lean_object* v_a_1410_, lean_object* v_x_1411_, lean_object* v___y_1412_){
_start:
{
lean_object* v_type_1413_; lean_object* v_ctors_1414_; lean_object* v___f_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; 
v_type_1413_ = lean_ctor_get(v_a_1410_, 1);
lean_inc_ref(v_type_1413_);
v_ctors_1414_ = lean_ctor_get(v_a_1410_, 2);
lean_inc(v_ctors_1414_);
lean_dec_ref(v_a_1410_);
lean_inc(v_toBind_1407_);
v___f_1415_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__20___boxed), 6, 5);
lean_closure_set(v___f_1415_, 0, v_inst_1405_);
lean_closure_set(v___f_1415_, 1, v___f_1406_);
lean_closure_set(v___f_1415_, 2, v_ctors_1414_);
lean_closure_set(v___f_1415_, 3, v_toBind_1407_);
lean_closure_set(v___f_1415_, 4, v___f_1408_);
v___x_1416_ = lean_apply_2(v_f_1409_, v___y_1412_, v_type_1413_);
v___x_1417_ = lean_apply_4(v_toBind_1407_, lean_box(0), lean_box(0), v___x_1416_, v___f_1415_);
return v___x_1417_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object* v_inst_1418_, lean_object* v___f_1419_, lean_object* v_recursorModels_1420_, lean_object* v_toBind_1421_, lean_object* v___f_1422_, lean_object* v_____s_1423_){
_start:
{
lean_object* v___x_1424_; lean_object* v___x_1425_; 
v___x_1424_ = l_List_forIn_x27_loop___redArg(v_inst_1418_, v___f_1419_, v_recursorModels_1420_, v_____s_1423_);
v___x_1425_ = lean_apply_4(v_toBind_1421_, lean_box(0), lean_box(0), v___x_1424_, v___f_1422_);
return v___x_1425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object* v_inst_1426_, lean_object* v___f_1427_, lean_object* v_recursorModels_1428_, lean_object* v_toBind_1429_, lean_object* v___f_1430_, lean_object* v_____s_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l_Lean_Declaration_foldExprM___redArg___lam__21(v_inst_1426_, v___f_1427_, v_recursorModels_1428_, v_toBind_1429_, v___f_1430_, v_____s_1431_);
lean_dec(v_recursorModels_1428_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object* v_inst_1433_, lean_object* v___f_1434_, lean_object* v_factModels_1435_, lean_object* v_toBind_1436_, lean_object* v___f_1437_, lean_object* v_____s_1438_){
_start:
{
lean_object* v___x_1439_; lean_object* v___x_1440_; 
v___x_1439_ = l_List_forIn_x27_loop___redArg(v_inst_1433_, v___f_1434_, v_factModels_1435_, v_____s_1438_);
v___x_1440_ = lean_apply_4(v_toBind_1436_, lean_box(0), lean_box(0), v___x_1439_, v___f_1437_);
return v___x_1440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22___boxed(lean_object* v_inst_1441_, lean_object* v___f_1442_, lean_object* v_factModels_1443_, lean_object* v_toBind_1444_, lean_object* v___f_1445_, lean_object* v_____s_1446_){
_start:
{
lean_object* v_res_1447_; 
v_res_1447_ = l_Lean_Declaration_foldExprM___redArg___lam__22(v_inst_1441_, v___f_1442_, v_factModels_1443_, v_toBind_1444_, v___f_1445_, v_____s_1446_);
lean_dec(v_factModels_1443_);
return v_res_1447_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23(lean_object* v_inst_1448_, lean_object* v___f_1449_, lean_object* v_facts_1450_, lean_object* v_toBind_1451_, lean_object* v___f_1452_, lean_object* v_____s_1453_){
_start:
{
lean_object* v___x_1454_; lean_object* v___x_1455_; 
v___x_1454_ = l_List_forIn_x27_loop___redArg(v_inst_1448_, v___f_1449_, v_facts_1450_, v_____s_1453_);
v___x_1455_ = lean_apply_4(v_toBind_1451_, lean_box(0), lean_box(0), v___x_1454_, v___f_1452_);
return v___x_1455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23___boxed(lean_object* v_inst_1456_, lean_object* v___f_1457_, lean_object* v_facts_1458_, lean_object* v_toBind_1459_, lean_object* v___f_1460_, lean_object* v_____s_1461_){
_start:
{
lean_object* v_res_1462_; 
v_res_1462_ = l_Lean_Declaration_foldExprM___redArg___lam__23(v_inst_1456_, v___f_1457_, v_facts_1458_, v_toBind_1459_, v___f_1460_, v_____s_1461_);
lean_dec(v_facts_1458_);
return v_res_1462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__24(lean_object* v_inst_1463_, lean_object* v___f_1464_, lean_object* v_recursorModels_1465_, lean_object* v_toBind_1466_, lean_object* v___f_1467_, lean_object* v___f_1468_, lean_object* v_factModels_1469_, lean_object* v___f_1470_, lean_object* v_facts_1471_, lean_object* v___f_1472_, lean_object* v_____s_1473_){
_start:
{
lean_object* v___f_1474_; lean_object* v___f_1475_; lean_object* v___f_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; 
lean_inc_n(v_toBind_1466_, 3);
lean_inc(v_recursorModels_1465_);
lean_inc_ref_n(v_inst_1463_, 3);
v___f_1474_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__21___boxed), 6, 5);
lean_closure_set(v___f_1474_, 0, v_inst_1463_);
lean_closure_set(v___f_1474_, 1, v___f_1464_);
lean_closure_set(v___f_1474_, 2, v_recursorModels_1465_);
lean_closure_set(v___f_1474_, 3, v_toBind_1466_);
lean_closure_set(v___f_1474_, 4, v___f_1467_);
v___f_1475_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__22___boxed), 6, 5);
lean_closure_set(v___f_1475_, 0, v_inst_1463_);
lean_closure_set(v___f_1475_, 1, v___f_1468_);
lean_closure_set(v___f_1475_, 2, v_factModels_1469_);
lean_closure_set(v___f_1475_, 3, v_toBind_1466_);
lean_closure_set(v___f_1475_, 4, v___f_1474_);
v___f_1476_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__23___boxed), 6, 5);
lean_closure_set(v___f_1476_, 0, v_inst_1463_);
lean_closure_set(v___f_1476_, 1, v___f_1470_);
lean_closure_set(v___f_1476_, 2, v_facts_1471_);
lean_closure_set(v___f_1476_, 3, v_toBind_1466_);
lean_closure_set(v___f_1476_, 4, v___f_1475_);
v___x_1477_ = l_List_forIn_x27_loop___redArg(v_inst_1463_, v___f_1472_, v_recursorModels_1465_, v_____s_1473_);
lean_dec(v_recursorModels_1465_);
v___x_1478_ = lean_apply_4(v_toBind_1466_, lean_box(0), lean_box(0), v___x_1477_, v___f_1476_);
return v___x_1478_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25(lean_object* v_inst_1479_, lean_object* v___f_1480_, lean_object* v_typeModels_1481_, lean_object* v_toBind_1482_, lean_object* v___f_1483_, lean_object* v_____s_1484_){
_start:
{
lean_object* v___x_1485_; lean_object* v___x_1486_; 
v___x_1485_ = l_List_forIn_x27_loop___redArg(v_inst_1479_, v___f_1480_, v_typeModels_1481_, v_____s_1484_);
v___x_1486_ = lean_apply_4(v_toBind_1482_, lean_box(0), lean_box(0), v___x_1485_, v___f_1483_);
return v___x_1486_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25___boxed(lean_object* v_inst_1487_, lean_object* v___f_1488_, lean_object* v_typeModels_1489_, lean_object* v_toBind_1490_, lean_object* v___f_1491_, lean_object* v_____s_1492_){
_start:
{
lean_object* v_res_1493_; 
v_res_1493_ = l_Lean_Declaration_foldExprM___redArg___lam__25(v_inst_1487_, v___f_1488_, v_typeModels_1489_, v_toBind_1490_, v___f_1491_, v_____s_1492_);
lean_dec(v_typeModels_1489_);
return v_res_1493_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__26(lean_object* v_inst_1494_, lean_object* v___f_1495_, lean_object* v_recursors_1496_, lean_object* v_toBind_1497_, lean_object* v___f_1498_, lean_object* v_____s_1499_){
_start:
{
lean_object* v___x_1500_; lean_object* v___x_1501_; 
v___x_1500_ = l_List_forIn_x27_loop___redArg(v_inst_1494_, v___f_1495_, v_recursors_1496_, v_____s_1499_);
v___x_1501_ = lean_apply_4(v_toBind_1497_, lean_box(0), lean_box(0), v___x_1500_, v___f_1498_);
return v___x_1501_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__26___boxed(lean_object* v_inst_1502_, lean_object* v___f_1503_, lean_object* v_recursors_1504_, lean_object* v_toBind_1505_, lean_object* v___f_1506_, lean_object* v_____s_1507_){
_start:
{
lean_object* v_res_1508_; 
v_res_1508_ = l_Lean_Declaration_foldExprM___redArg___lam__26(v_inst_1502_, v___f_1503_, v_recursors_1504_, v_toBind_1505_, v___f_1506_, v_____s_1507_);
lean_dec(v_recursors_1504_);
return v_res_1508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg(lean_object* v_inst_1509_, lean_object* v_d_1510_, lean_object* v_f_1511_, lean_object* v_a_1512_){
_start:
{
switch(lean_obj_tag(v_d_1510_))
{
case 0:
{
lean_object* v_val_1513_; lean_object* v_toConstantVal_1514_; lean_object* v_type_1515_; lean_object* v___x_1516_; 
lean_dec_ref(v_inst_1509_);
v_val_1513_ = lean_ctor_get(v_d_1510_, 0);
lean_inc_ref(v_val_1513_);
lean_dec_ref_known(v_d_1510_, 1);
v_toConstantVal_1514_ = lean_ctor_get(v_val_1513_, 0);
lean_inc_ref(v_toConstantVal_1514_);
lean_dec_ref(v_val_1513_);
v_type_1515_ = lean_ctor_get(v_toConstantVal_1514_, 2);
lean_inc_ref(v_type_1515_);
lean_dec_ref(v_toConstantVal_1514_);
v___x_1516_ = lean_apply_2(v_f_1511_, v_a_1512_, v_type_1515_);
return v___x_1516_;
}
case 4:
{
lean_object* v_toBind_1517_; lean_object* v_defns_1518_; lean_object* v___f_1519_; lean_object* v___x_1520_; 
v_toBind_1517_ = lean_ctor_get(v_inst_1509_, 1);
v_defns_1518_ = lean_ctor_get(v_d_1510_, 0);
lean_inc(v_defns_1518_);
lean_dec_ref_known(v_d_1510_, 1);
lean_inc(v_toBind_1517_);
v___f_1519_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__1), 4, 2);
lean_closure_set(v___f_1519_, 0, v_f_1511_);
lean_closure_set(v___f_1519_, 1, v_toBind_1517_);
v___x_1520_ = l_List_foldlM___redArg(v_inst_1509_, v___f_1519_, v_a_1512_, v_defns_1518_);
return v___x_1520_;
}
case 5:
{
lean_object* v_toBind_1521_; lean_object* v_types_1522_; lean_object* v___f_1523_; lean_object* v___f_1524_; lean_object* v___x_1525_; 
v_toBind_1521_ = lean_ctor_get(v_inst_1509_, 1);
v_types_1522_ = lean_ctor_get(v_d_1510_, 2);
lean_inc(v_types_1522_);
lean_dec_ref_known(v_d_1510_, 3);
lean_inc(v_f_1511_);
v___f_1523_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1523_, 0, v_f_1511_);
lean_inc(v_toBind_1521_);
lean_inc_ref(v_inst_1509_);
v___f_1524_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__5), 6, 4);
lean_closure_set(v___f_1524_, 0, v_inst_1509_);
lean_closure_set(v___f_1524_, 1, v___f_1523_);
lean_closure_set(v___f_1524_, 2, v_f_1511_);
lean_closure_set(v___f_1524_, 3, v_toBind_1521_);
v___x_1525_ = l_List_foldlM___redArg(v_inst_1509_, v___f_1524_, v_a_1512_, v_types_1522_);
return v___x_1525_;
}
case 6:
{
lean_object* v_toApplicative_1526_; lean_object* v_decl_1527_; lean_object* v_toBind_1528_; lean_object* v_toPure_1529_; lean_object* v_types_1530_; lean_object* v_recursors_1531_; lean_object* v_typeModels_1532_; lean_object* v_recursorModels_1533_; lean_object* v_facts_1534_; lean_object* v_factModels_1535_; lean_object* v___f_1536_; lean_object* v___f_1537_; lean_object* v___f_1538_; lean_object* v___f_1539_; lean_object* v___f_1540_; lean_object* v___f_1541_; lean_object* v___f_1542_; lean_object* v___f_1543_; lean_object* v___f_1544_; lean_object* v___f_1545_; lean_object* v___f_1546_; lean_object* v___f_1547_; lean_object* v___f_1548_; lean_object* v___f_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
v_toApplicative_1526_ = lean_ctor_get(v_inst_1509_, 0);
v_decl_1527_ = lean_ctor_get(v_d_1510_, 0);
lean_inc_ref(v_decl_1527_);
lean_dec_ref_known(v_d_1510_, 1);
v_toBind_1528_ = lean_ctor_get(v_inst_1509_, 1);
lean_inc_n(v_toBind_1528_, 12);
v_toPure_1529_ = lean_ctor_get(v_toApplicative_1526_, 1);
v_types_1530_ = lean_ctor_get(v_decl_1527_, 2);
lean_inc(v_types_1530_);
v_recursors_1531_ = lean_ctor_get(v_decl_1527_, 3);
lean_inc(v_recursors_1531_);
v_typeModels_1532_ = lean_ctor_get(v_decl_1527_, 5);
lean_inc(v_typeModels_1532_);
v_recursorModels_1533_ = lean_ctor_get(v_decl_1527_, 6);
lean_inc(v_recursorModels_1533_);
v_facts_1534_ = lean_ctor_get(v_decl_1527_, 7);
lean_inc(v_facts_1534_);
v_factModels_1535_ = lean_ctor_get(v_decl_1527_, 8);
lean_inc(v_factModels_1535_);
lean_dec_ref(v_decl_1527_);
lean_inc_n(v_toPure_1529_, 3);
v___f_1536_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__6), 2, 1);
lean_closure_set(v___f_1536_, 0, v_toPure_1529_);
v___f_1537_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__7), 2, 1);
lean_closure_set(v___f_1537_, 0, v_toPure_1529_);
lean_inc_ref_n(v___f_1537_, 3);
lean_inc_n(v_f_1511_, 7);
v___f_1538_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__8), 6, 3);
lean_closure_set(v___f_1538_, 0, v_f_1511_);
lean_closure_set(v___f_1538_, 1, v_toBind_1528_);
lean_closure_set(v___f_1538_, 2, v___f_1537_);
lean_inc_ref_n(v___f_1536_, 3);
lean_inc_ref_n(v___f_1538_, 2);
lean_inc_ref_n(v_inst_1509_, 7);
v___f_1539_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__10), 8, 5);
lean_closure_set(v___f_1539_, 0, v_inst_1509_);
lean_closure_set(v___f_1539_, 1, v___f_1538_);
lean_closure_set(v___f_1539_, 2, v_toBind_1528_);
lean_closure_set(v___f_1539_, 3, v___f_1536_);
lean_closure_set(v___f_1539_, 4, v_f_1511_);
v___f_1540_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__12), 6, 3);
lean_closure_set(v___f_1540_, 0, v_f_1511_);
lean_closure_set(v___f_1540_, 1, v_toBind_1528_);
lean_closure_set(v___f_1540_, 2, v___f_1537_);
v___f_1541_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__19), 2, 1);
lean_closure_set(v___f_1541_, 0, v_toPure_1529_);
v___f_1542_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__11), 8, 5);
lean_closure_set(v___f_1542_, 0, v_inst_1509_);
lean_closure_set(v___f_1542_, 1, v___f_1538_);
lean_closure_set(v___f_1542_, 2, v_toBind_1528_);
lean_closure_set(v___f_1542_, 3, v___f_1536_);
lean_closure_set(v___f_1542_, 4, v_f_1511_);
v___f_1543_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__14), 6, 3);
lean_closure_set(v___f_1543_, 0, v_f_1511_);
lean_closure_set(v___f_1543_, 1, v_toBind_1528_);
lean_closure_set(v___f_1543_, 2, v___f_1537_);
v___f_1544_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__13), 8, 5);
lean_closure_set(v___f_1544_, 0, v_inst_1509_);
lean_closure_set(v___f_1544_, 1, v___f_1543_);
lean_closure_set(v___f_1544_, 2, v_toBind_1528_);
lean_closure_set(v___f_1544_, 3, v___f_1536_);
lean_closure_set(v___f_1544_, 4, v_f_1511_);
v___f_1545_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__18), 6, 3);
lean_closure_set(v___f_1545_, 0, v_f_1511_);
lean_closure_set(v___f_1545_, 1, v_toBind_1528_);
lean_closure_set(v___f_1545_, 2, v___f_1537_);
v___f_1546_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__17), 8, 5);
lean_closure_set(v___f_1546_, 0, v_inst_1509_);
lean_closure_set(v___f_1546_, 1, v___f_1545_);
lean_closure_set(v___f_1546_, 2, v_toBind_1528_);
lean_closure_set(v___f_1546_, 3, v___f_1536_);
lean_closure_set(v___f_1546_, 4, v_f_1511_);
lean_inc_ref(v___f_1539_);
v___f_1547_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__24), 11, 10);
lean_closure_set(v___f_1547_, 0, v_inst_1509_);
lean_closure_set(v___f_1547_, 1, v___f_1539_);
lean_closure_set(v___f_1547_, 2, v_recursorModels_1533_);
lean_closure_set(v___f_1547_, 3, v_toBind_1528_);
lean_closure_set(v___f_1547_, 4, v___f_1541_);
lean_closure_set(v___f_1547_, 5, v___f_1538_);
lean_closure_set(v___f_1547_, 6, v_factModels_1535_);
lean_closure_set(v___f_1547_, 7, v___f_1540_);
lean_closure_set(v___f_1547_, 8, v_facts_1534_);
lean_closure_set(v___f_1547_, 9, v___f_1539_);
v___f_1548_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__25___boxed), 6, 5);
lean_closure_set(v___f_1548_, 0, v_inst_1509_);
lean_closure_set(v___f_1548_, 1, v___f_1542_);
lean_closure_set(v___f_1548_, 2, v_typeModels_1532_);
lean_closure_set(v___f_1548_, 3, v_toBind_1528_);
lean_closure_set(v___f_1548_, 4, v___f_1547_);
v___f_1549_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__26___boxed), 6, 5);
lean_closure_set(v___f_1549_, 0, v_inst_1509_);
lean_closure_set(v___f_1549_, 1, v___f_1544_);
lean_closure_set(v___f_1549_, 2, v_recursors_1531_);
lean_closure_set(v___f_1549_, 3, v_toBind_1528_);
lean_closure_set(v___f_1549_, 4, v___f_1548_);
v___x_1550_ = l_List_forIn_x27_loop___redArg(v_inst_1509_, v___f_1546_, v_types_1530_, v_a_1512_);
lean_dec(v_types_1530_);
v___x_1551_ = lean_apply_4(v_toBind_1528_, lean_box(0), lean_box(0), v___x_1550_, v___f_1549_);
return v___x_1551_;
}
default: 
{
lean_object* v_val_1552_; lean_object* v_toConstantVal_1553_; lean_object* v_toBind_1554_; lean_object* v_value_1555_; lean_object* v_type_1556_; lean_object* v___f_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; 
v_val_1552_ = lean_ctor_get(v_d_1510_, 0);
lean_inc_ref(v_val_1552_);
lean_dec_ref(v_d_1510_);
v_toConstantVal_1553_ = lean_ctor_get(v_val_1552_, 0);
lean_inc_ref(v_toConstantVal_1553_);
v_toBind_1554_ = lean_ctor_get(v_inst_1509_, 1);
lean_inc(v_toBind_1554_);
lean_dec_ref(v_inst_1509_);
v_value_1555_ = lean_ctor_get(v_val_1552_, 1);
lean_inc_ref(v_value_1555_);
lean_dec_ref(v_val_1552_);
v_type_1556_ = lean_ctor_get(v_toConstantVal_1553_, 2);
lean_inc_ref(v_type_1556_);
lean_dec_ref(v_toConstantVal_1553_);
lean_inc(v_f_1511_);
v___f_1557_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1557_, 0, v_f_1511_);
lean_closure_set(v___f_1557_, 1, v_value_1555_);
v___x_1558_ = lean_apply_2(v_f_1511_, v_a_1512_, v_type_1556_);
v___x_1559_ = lean_apply_4(v_toBind_1554_, lean_box(0), lean_box(0), v___x_1558_, v___f_1557_);
return v___x_1559_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM(lean_object* v_00_u03b1_1560_, lean_object* v_m_1561_, lean_object* v_inst_1562_, lean_object* v_d_1563_, lean_object* v_f_1564_, lean_object* v_a_1565_){
_start:
{
lean_object* v___x_1566_; 
v___x_1566_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1562_, v_d_1563_, v_f_1564_, v_a_1565_);
return v___x_1566_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg___lam__0(lean_object* v_f_1567_, lean_object* v_x_1568_, lean_object* v_a_1569_){
_start:
{
lean_object* v___x_1570_; 
v___x_1570_ = lean_apply_1(v_f_1567_, v_a_1569_);
return v___x_1570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg(lean_object* v_inst_1571_, lean_object* v_d_1572_, lean_object* v_f_1573_){
_start:
{
lean_object* v___f_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; 
v___f_1574_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1574_, 0, v_f_1573_);
v___x_1575_ = lean_box(0);
v___x_1576_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1571_, v_d_1572_, v___f_1574_, v___x_1575_);
return v___x_1576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM(lean_object* v_m_1577_, lean_object* v_inst_1578_, lean_object* v_d_1579_, lean_object* v_f_1580_){
_start:
{
lean_object* v___f_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; 
v___f_1581_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1581_, 0, v_f_1580_);
v___x_1582_ = lean_box(0);
v___x_1583_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1578_, v_d_1579_, v___f_1581_, v___x_1582_);
return v___x_1583_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default___closed__0(void){
_start:
{
uint8_t v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; 
v___x_1584_ = 0;
v___x_1585_ = lean_box(0);
v___x_1586_ = lean_unsigned_to_nat(0u);
v___x_1587_ = l_Lean_instInhabitedConstantVal_default;
v___x_1588_ = lean_alloc_ctor(0, 6, 4);
lean_ctor_set(v___x_1588_, 0, v___x_1587_);
lean_ctor_set(v___x_1588_, 1, v___x_1586_);
lean_ctor_set(v___x_1588_, 2, v___x_1586_);
lean_ctor_set(v___x_1588_, 3, v___x_1585_);
lean_ctor_set(v___x_1588_, 4, v___x_1585_);
lean_ctor_set(v___x_1588_, 5, v___x_1586_);
lean_ctor_set_uint8(v___x_1588_, sizeof(void*)*6, v___x_1584_);
lean_ctor_set_uint8(v___x_1588_, sizeof(void*)*6 + 1, v___x_1584_);
lean_ctor_set_uint8(v___x_1588_, sizeof(void*)*6 + 2, v___x_1584_);
lean_ctor_set_uint8(v___x_1588_, sizeof(void*)*6 + 3, v___x_1584_);
return v___x_1588_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default(void){
_start:
{
lean_object* v___x_1589_; 
v___x_1589_ = lean_obj_once(&l_Lean_instInhabitedInductiveVal_default___closed__0, &l_Lean_instInhabitedInductiveVal_default___closed__0_once, _init_l_Lean_instInhabitedInductiveVal_default___closed__0);
return v___x_1589_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal(void){
_start:
{
lean_object* v___x_1590_; 
v___x_1590_ = l_Lean_instInhabitedInductiveVal_default;
return v___x_1590_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveVal_beq(lean_object* v_x_1591_, lean_object* v_x_1592_){
_start:
{
lean_object* v_toConstantVal_1593_; lean_object* v_numParams_1594_; lean_object* v_numIndices_1595_; lean_object* v_all_1596_; lean_object* v_ctors_1597_; lean_object* v_numNested_1598_; uint8_t v_isRec_1599_; uint8_t v_isUnsafe_1600_; uint8_t v_isReflexive_1601_; uint8_t v_notStructure_1602_; lean_object* v_toConstantVal_1603_; lean_object* v_numParams_1604_; lean_object* v_numIndices_1605_; lean_object* v_all_1606_; lean_object* v_ctors_1607_; lean_object* v_numNested_1608_; uint8_t v_isRec_1609_; uint8_t v_isUnsafe_1610_; uint8_t v_isReflexive_1611_; uint8_t v_notStructure_1612_; uint8_t v___y_1614_; uint8_t v___y_1616_; uint8_t v___y_1618_; uint8_t v___x_1619_; 
v_toConstantVal_1593_ = lean_ctor_get(v_x_1591_, 0);
v_numParams_1594_ = lean_ctor_get(v_x_1591_, 1);
v_numIndices_1595_ = lean_ctor_get(v_x_1591_, 2);
v_all_1596_ = lean_ctor_get(v_x_1591_, 3);
v_ctors_1597_ = lean_ctor_get(v_x_1591_, 4);
v_numNested_1598_ = lean_ctor_get(v_x_1591_, 5);
v_isRec_1599_ = lean_ctor_get_uint8(v_x_1591_, sizeof(void*)*6);
v_isUnsafe_1600_ = lean_ctor_get_uint8(v_x_1591_, sizeof(void*)*6 + 1);
v_isReflexive_1601_ = lean_ctor_get_uint8(v_x_1591_, sizeof(void*)*6 + 2);
v_notStructure_1602_ = lean_ctor_get_uint8(v_x_1591_, sizeof(void*)*6 + 3);
v_toConstantVal_1603_ = lean_ctor_get(v_x_1592_, 0);
v_numParams_1604_ = lean_ctor_get(v_x_1592_, 1);
v_numIndices_1605_ = lean_ctor_get(v_x_1592_, 2);
v_all_1606_ = lean_ctor_get(v_x_1592_, 3);
v_ctors_1607_ = lean_ctor_get(v_x_1592_, 4);
v_numNested_1608_ = lean_ctor_get(v_x_1592_, 5);
v_isRec_1609_ = lean_ctor_get_uint8(v_x_1592_, sizeof(void*)*6);
v_isUnsafe_1610_ = lean_ctor_get_uint8(v_x_1592_, sizeof(void*)*6 + 1);
v_isReflexive_1611_ = lean_ctor_get_uint8(v_x_1592_, sizeof(void*)*6 + 2);
v_notStructure_1612_ = lean_ctor_get_uint8(v_x_1592_, sizeof(void*)*6 + 3);
v___x_1619_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1593_, v_toConstantVal_1603_);
if (v___x_1619_ == 0)
{
return v___x_1619_;
}
else
{
uint8_t v___x_1620_; 
v___x_1620_ = lean_nat_dec_eq(v_numParams_1594_, v_numParams_1604_);
if (v___x_1620_ == 0)
{
return v___x_1620_;
}
else
{
uint8_t v___x_1621_; 
v___x_1621_ = lean_nat_dec_eq(v_numIndices_1595_, v_numIndices_1605_);
if (v___x_1621_ == 0)
{
return v___x_1621_;
}
else
{
uint8_t v___x_1622_; 
v___x_1622_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1596_, v_all_1606_);
if (v___x_1622_ == 0)
{
return v___x_1622_;
}
else
{
uint8_t v___x_1623_; 
v___x_1623_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_ctors_1597_, v_ctors_1607_);
if (v___x_1623_ == 0)
{
return v___x_1623_;
}
else
{
uint8_t v___x_1624_; 
v___x_1624_ = lean_nat_dec_eq(v_numNested_1598_, v_numNested_1608_);
if (v___x_1624_ == 0)
{
return v___x_1624_;
}
else
{
if (v_isRec_1609_ == 0)
{
if (v_isRec_1599_ == 0)
{
v___y_1618_ = v___x_1624_;
goto v___jp_1617_;
}
else
{
return v_isRec_1609_;
}
}
else
{
if (v_isRec_1599_ == 0)
{
return v_isRec_1599_;
}
else
{
v___y_1618_ = v_isRec_1599_;
goto v___jp_1617_;
}
}
}
}
}
}
}
}
v___jp_1613_:
{
if (v_notStructure_1612_ == 0)
{
if (v_notStructure_1602_ == 0)
{
return v___y_1614_;
}
else
{
return v_notStructure_1612_;
}
}
else
{
return v_notStructure_1602_;
}
}
v___jp_1615_:
{
if (v_isReflexive_1611_ == 0)
{
if (v_isReflexive_1601_ == 0)
{
v___y_1614_ = v___y_1616_;
goto v___jp_1613_;
}
else
{
return v_isReflexive_1611_;
}
}
else
{
if (v_isReflexive_1601_ == 0)
{
return v_isReflexive_1601_;
}
else
{
v___y_1614_ = v_isReflexive_1601_;
goto v___jp_1613_;
}
}
}
v___jp_1617_:
{
if (v_isUnsafe_1610_ == 0)
{
if (v_isUnsafe_1600_ == 0)
{
v___y_1616_ = v___y_1618_;
goto v___jp_1615_;
}
else
{
return v_isUnsafe_1610_;
}
}
else
{
if (v_isUnsafe_1600_ == 0)
{
return v_isUnsafe_1600_;
}
else
{
v___y_1616_ = v_isUnsafe_1600_;
goto v___jp_1615_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveVal_beq___boxed(lean_object* v_x_1625_, lean_object* v_x_1626_){
_start:
{
uint8_t v_res_1627_; lean_object* v_r_1628_; 
v_res_1627_ = l_Lean_instBEqInductiveVal_beq(v_x_1625_, v_x_1626_);
lean_dec_ref(v_x_1626_);
lean_dec_ref(v_x_1625_);
v_r_1628_ = lean_box(v_res_1627_);
return v_r_1628_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object* v_name_1631_, lean_object* v_levelParams_1632_, lean_object* v_type_1633_, lean_object* v_numParams_1634_, lean_object* v_numIndices_1635_, lean_object* v_all_1636_, lean_object* v_ctors_1637_, lean_object* v_numNested_1638_, uint8_t v_isRec_1639_, uint8_t v_isUnsafe_1640_, uint8_t v_isReflexive_1641_, uint8_t v_notStructure_1642_){
_start:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; 
v___x_1643_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1643_, 0, v_name_1631_);
lean_ctor_set(v___x_1643_, 1, v_levelParams_1632_);
lean_ctor_set(v___x_1643_, 2, v_type_1633_);
v___x_1644_ = lean_alloc_ctor(0, 6, 4);
lean_ctor_set(v___x_1644_, 0, v___x_1643_);
lean_ctor_set(v___x_1644_, 1, v_numParams_1634_);
lean_ctor_set(v___x_1644_, 2, v_numIndices_1635_);
lean_ctor_set(v___x_1644_, 3, v_all_1636_);
lean_ctor_set(v___x_1644_, 4, v_ctors_1637_);
lean_ctor_set(v___x_1644_, 5, v_numNested_1638_);
lean_ctor_set_uint8(v___x_1644_, sizeof(void*)*6, v_isRec_1639_);
lean_ctor_set_uint8(v___x_1644_, sizeof(void*)*6 + 1, v_isUnsafe_1640_);
lean_ctor_set_uint8(v___x_1644_, sizeof(void*)*6 + 2, v_isReflexive_1641_);
lean_ctor_set_uint8(v___x_1644_, sizeof(void*)*6 + 3, v_notStructure_1642_);
return v___x_1644_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object* v_name_1645_, lean_object* v_levelParams_1646_, lean_object* v_type_1647_, lean_object* v_numParams_1648_, lean_object* v_numIndices_1649_, lean_object* v_all_1650_, lean_object* v_ctors_1651_, lean_object* v_numNested_1652_, lean_object* v_isRec_1653_, lean_object* v_isUnsafe_1654_, lean_object* v_isReflexive_1655_, lean_object* v_notStructure_1656_){
_start:
{
uint8_t v_isRec_boxed_1657_; uint8_t v_isUnsafe_boxed_1658_; uint8_t v_isReflexive_boxed_1659_; uint8_t v_notStructure_boxed_1660_; lean_object* v_res_1661_; 
v_isRec_boxed_1657_ = lean_unbox(v_isRec_1653_);
v_isUnsafe_boxed_1658_ = lean_unbox(v_isUnsafe_1654_);
v_isReflexive_boxed_1659_ = lean_unbox(v_isReflexive_1655_);
v_notStructure_boxed_1660_ = lean_unbox(v_notStructure_1656_);
v_res_1661_ = lean_mk_inductive_val(v_name_1645_, v_levelParams_1646_, v_type_1647_, v_numParams_1648_, v_numIndices_1649_, v_all_1650_, v_ctors_1651_, v_numNested_1652_, v_isRec_boxed_1657_, v_isUnsafe_boxed_1658_, v_isReflexive_boxed_1659_, v_notStructure_boxed_1660_);
return v_res_1661_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_not_structure(lean_object* v_v_1662_){
_start:
{
uint8_t v_notStructure_1663_; 
v_notStructure_1663_ = lean_ctor_get_uint8(v_v_1662_, sizeof(void*)*6 + 3);
lean_dec_ref(v_v_1662_);
return v_notStructure_1663_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_notStructureEx___boxed(lean_object* v_v_1664_){
_start:
{
uint8_t v_res_1665_; lean_object* v_r_1666_; 
v_res_1665_ = lean_inductive_val_not_structure(v_v_1664_);
v_r_1666_ = lean_box(v_res_1665_);
return v_r_1666_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object* v_v_1667_){
_start:
{
uint8_t v_isRec_1668_; 
v_isRec_1668_ = lean_ctor_get_uint8(v_v_1667_, sizeof(void*)*6);
lean_dec_ref(v_v_1667_);
return v_isRec_1668_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object* v_v_1669_){
_start:
{
uint8_t v_res_1670_; lean_object* v_r_1671_; 
v_res_1670_ = lean_inductive_val_is_rec(v_v_1669_);
v_r_1671_ = lean_box(v_res_1670_);
return v_r_1671_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object* v_v_1672_){
_start:
{
uint8_t v_isUnsafe_1673_; 
v_isUnsafe_1673_ = lean_ctor_get_uint8(v_v_1672_, sizeof(void*)*6 + 1);
lean_dec_ref(v_v_1672_);
return v_isUnsafe_1673_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object* v_v_1674_){
_start:
{
uint8_t v_res_1675_; lean_object* v_r_1676_; 
v_res_1675_ = lean_inductive_val_is_unsafe(v_v_1674_);
v_r_1676_ = lean_box(v_res_1675_);
return v_r_1676_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_reflexive(lean_object* v_v_1677_){
_start:
{
uint8_t v_isReflexive_1678_; 
v_isReflexive_1678_ = lean_ctor_get_uint8(v_v_1677_, sizeof(void*)*6 + 2);
lean_dec_ref(v_v_1677_);
return v_isReflexive_1678_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isReflexiveEx___boxed(lean_object* v_v_1679_){
_start:
{
uint8_t v_res_1680_; lean_object* v_r_1681_; 
v_res_1680_ = lean_inductive_val_is_reflexive(v_v_1679_);
v_r_1681_ = lean_box(v_res_1680_);
return v_r_1681_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors(lean_object* v_v_1682_){
_start:
{
lean_object* v_ctors_1683_; lean_object* v___x_1684_; 
v_ctors_1683_ = lean_ctor_get(v_v_1682_, 4);
v___x_1684_ = l_List_lengthTR___redArg(v_ctors_1683_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors___boxed(lean_object* v_v_1685_){
_start:
{
lean_object* v_res_1686_; 
v_res_1686_ = l_Lean_InductiveVal_numCtors(v_v_1685_);
lean_dec_ref(v_v_1685_);
return v_res_1686_;
}
}
LEAN_EXPORT uint8_t l_Lean_InductiveVal_isNested(lean_object* v_v_1687_){
_start:
{
lean_object* v_numNested_1688_; lean_object* v___x_1689_; uint8_t v___x_1690_; 
v_numNested_1688_ = lean_ctor_get(v_v_1687_, 5);
v___x_1689_ = lean_unsigned_to_nat(0u);
v___x_1690_ = lean_nat_dec_lt(v___x_1689_, v_numNested_1688_);
return v___x_1690_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isNested___boxed(lean_object* v_v_1691_){
_start:
{
uint8_t v_res_1692_; lean_object* v_r_1693_; 
v_res_1692_ = l_Lean_InductiveVal_isNested(v_v_1691_);
lean_dec_ref(v_v_1691_);
v_r_1693_ = lean_box(v_res_1692_);
return v_r_1693_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object* v_v_1694_){
_start:
{
lean_object* v_all_1695_; lean_object* v_numNested_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; 
v_all_1695_ = lean_ctor_get(v_v_1694_, 3);
v_numNested_1696_ = lean_ctor_get(v_v_1694_, 5);
v___x_1697_ = l_List_lengthTR___redArg(v_all_1695_);
v___x_1698_ = lean_nat_add(v___x_1697_, v_numNested_1696_);
lean_dec(v___x_1697_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers___boxed(lean_object* v_v_1699_){
_start:
{
lean_object* v_res_1700_; 
v_res_1700_ = l_Lean_InductiveVal_numTypeFormers(v_v_1699_);
lean_dec_ref(v_v_1699_);
return v_res_1700_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; 
v___x_1701_ = 0;
v___x_1702_ = lean_unsigned_to_nat(0u);
v___x_1703_ = lean_box(0);
v___x_1704_ = l_Lean_instInhabitedConstantVal_default;
v___x_1705_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1705_, 0, v___x_1704_);
lean_ctor_set(v___x_1705_, 1, v___x_1703_);
lean_ctor_set(v___x_1705_, 2, v___x_1702_);
lean_ctor_set(v___x_1705_, 3, v___x_1702_);
lean_ctor_set(v___x_1705_, 4, v___x_1702_);
lean_ctor_set_uint8(v___x_1705_, sizeof(void*)*5, v___x_1701_);
return v___x_1705_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default(void){
_start:
{
lean_object* v___x_1706_; 
v___x_1706_ = lean_obj_once(&l_Lean_instInhabitedConstructorVal_default___closed__0, &l_Lean_instInhabitedConstructorVal_default___closed__0_once, _init_l_Lean_instInhabitedConstructorVal_default___closed__0);
return v___x_1706_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal(void){
_start:
{
lean_object* v___x_1707_; 
v___x_1707_ = l_Lean_instInhabitedConstructorVal_default;
return v___x_1707_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstructorVal_beq(lean_object* v_x_1708_, lean_object* v_x_1709_){
_start:
{
lean_object* v_toConstantVal_1710_; lean_object* v_induct_1711_; lean_object* v_cidx_1712_; lean_object* v_numParams_1713_; lean_object* v_numFields_1714_; uint8_t v_isUnsafe_1715_; lean_object* v_toConstantVal_1716_; lean_object* v_induct_1717_; lean_object* v_cidx_1718_; lean_object* v_numParams_1719_; lean_object* v_numFields_1720_; uint8_t v_isUnsafe_1721_; uint8_t v___x_1722_; 
v_toConstantVal_1710_ = lean_ctor_get(v_x_1708_, 0);
v_induct_1711_ = lean_ctor_get(v_x_1708_, 1);
v_cidx_1712_ = lean_ctor_get(v_x_1708_, 2);
v_numParams_1713_ = lean_ctor_get(v_x_1708_, 3);
v_numFields_1714_ = lean_ctor_get(v_x_1708_, 4);
v_isUnsafe_1715_ = lean_ctor_get_uint8(v_x_1708_, sizeof(void*)*5);
v_toConstantVal_1716_ = lean_ctor_get(v_x_1709_, 0);
v_induct_1717_ = lean_ctor_get(v_x_1709_, 1);
v_cidx_1718_ = lean_ctor_get(v_x_1709_, 2);
v_numParams_1719_ = lean_ctor_get(v_x_1709_, 3);
v_numFields_1720_ = lean_ctor_get(v_x_1709_, 4);
v_isUnsafe_1721_ = lean_ctor_get_uint8(v_x_1709_, sizeof(void*)*5);
v___x_1722_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1710_, v_toConstantVal_1716_);
if (v___x_1722_ == 0)
{
return v___x_1722_;
}
else
{
uint8_t v___x_1723_; 
v___x_1723_ = lean_name_eq(v_induct_1711_, v_induct_1717_);
if (v___x_1723_ == 0)
{
return v___x_1723_;
}
else
{
uint8_t v___x_1724_; 
v___x_1724_ = lean_nat_dec_eq(v_cidx_1712_, v_cidx_1718_);
if (v___x_1724_ == 0)
{
return v___x_1724_;
}
else
{
uint8_t v___x_1725_; 
v___x_1725_ = lean_nat_dec_eq(v_numParams_1713_, v_numParams_1719_);
if (v___x_1725_ == 0)
{
return v___x_1725_;
}
else
{
uint8_t v___x_1726_; 
v___x_1726_ = lean_nat_dec_eq(v_numFields_1714_, v_numFields_1720_);
if (v___x_1726_ == 0)
{
return v___x_1726_;
}
else
{
if (v_isUnsafe_1721_ == 0)
{
if (v_isUnsafe_1715_ == 0)
{
return v___x_1726_;
}
else
{
return v_isUnsafe_1721_;
}
}
else
{
return v_isUnsafe_1715_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstructorVal_beq___boxed(lean_object* v_x_1727_, lean_object* v_x_1728_){
_start:
{
uint8_t v_res_1729_; lean_object* v_r_1730_; 
v_res_1729_ = l_Lean_instBEqConstructorVal_beq(v_x_1727_, v_x_1728_);
lean_dec_ref(v_x_1728_);
lean_dec_ref(v_x_1727_);
v_r_1730_ = lean_box(v_res_1729_);
return v_r_1730_;
}
}
LEAN_EXPORT lean_object* lean_mk_constructor_val(lean_object* v_name_1733_, lean_object* v_levelParams_1734_, lean_object* v_type_1735_, lean_object* v_induct_1736_, lean_object* v_cidx_1737_, lean_object* v_numParams_1738_, lean_object* v_numFields_1739_, uint8_t v_isUnsafe_1740_){
_start:
{
lean_object* v___x_1741_; lean_object* v___x_1742_; 
v___x_1741_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1741_, 0, v_name_1733_);
lean_ctor_set(v___x_1741_, 1, v_levelParams_1734_);
lean_ctor_set(v___x_1741_, 2, v_type_1735_);
v___x_1742_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1742_, 0, v___x_1741_);
lean_ctor_set(v___x_1742_, 1, v_induct_1736_);
lean_ctor_set(v___x_1742_, 2, v_cidx_1737_);
lean_ctor_set(v___x_1742_, 3, v_numParams_1738_);
lean_ctor_set(v___x_1742_, 4, v_numFields_1739_);
lean_ctor_set_uint8(v___x_1742_, sizeof(void*)*5, v_isUnsafe_1740_);
return v___x_1742_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___boxed(lean_object* v_name_1743_, lean_object* v_levelParams_1744_, lean_object* v_type_1745_, lean_object* v_induct_1746_, lean_object* v_cidx_1747_, lean_object* v_numParams_1748_, lean_object* v_numFields_1749_, lean_object* v_isUnsafe_1750_){
_start:
{
uint8_t v_isUnsafe_boxed_1751_; lean_object* v_res_1752_; 
v_isUnsafe_boxed_1751_ = lean_unbox(v_isUnsafe_1750_);
v_res_1752_ = lean_mk_constructor_val(v_name_1743_, v_levelParams_1744_, v_type_1745_, v_induct_1746_, v_cidx_1747_, v_numParams_1748_, v_numFields_1749_, v_isUnsafe_boxed_1751_);
return v_res_1752_;
}
}
LEAN_EXPORT uint8_t lean_constructor_val_is_unsafe(lean_object* v_v_1753_){
_start:
{
uint8_t v_isUnsafe_1754_; 
v_isUnsafe_1754_ = lean_ctor_get_uint8(v_v_1753_, sizeof(void*)*5);
lean_dec_ref(v_v_1753_);
return v_isUnsafe_1754_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstructorVal_isUnsafeEx___boxed(lean_object* v_v_1755_){
_start:
{
uint8_t v_res_1756_; lean_object* v_r_1757_; 
v_res_1756_ = lean_constructor_val_is_unsafe(v_v_1755_);
v_r_1757_ = lean_box(v_res_1756_);
return v_r_1757_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; 
v___x_1758_ = 0;
v___x_1759_ = lean_unsigned_to_nat(0u);
v___x_1760_ = lean_box(0);
v___x_1761_ = l_Lean_instInhabitedConstantVal_default;
v___x_1762_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1762_, 0, v___x_1761_);
lean_ctor_set(v___x_1762_, 1, v___x_1760_);
lean_ctor_set(v___x_1762_, 2, v___x_1759_);
lean_ctor_set(v___x_1762_, 3, v___x_1759_);
lean_ctor_set(v___x_1762_, 4, v___x_1759_);
lean_ctor_set(v___x_1762_, 5, v___x_1759_);
lean_ctor_set(v___x_1762_, 6, v___x_1760_);
lean_ctor_set_uint8(v___x_1762_, sizeof(void*)*7, v___x_1758_);
lean_ctor_set_uint8(v___x_1762_, sizeof(void*)*7 + 1, v___x_1758_);
return v___x_1762_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default(void){
_start:
{
lean_object* v___x_1763_; 
v___x_1763_ = lean_obj_once(&l_Lean_instInhabitedRecursorVal_default___closed__0, &l_Lean_instInhabitedRecursorVal_default___closed__0_once, _init_l_Lean_instInhabitedRecursorVal_default___closed__0);
return v___x_1763_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal(void){
_start:
{
lean_object* v___x_1764_; 
v___x_1764_ = l_Lean_instInhabitedRecursorVal_default;
return v___x_1764_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorVal_beq(lean_object* v_x_1765_, lean_object* v_x_1766_){
_start:
{
lean_object* v_toConstantVal_1767_; lean_object* v_all_1768_; lean_object* v_numParams_1769_; lean_object* v_numIndices_1770_; lean_object* v_numMotives_1771_; lean_object* v_numMinors_1772_; lean_object* v_rules_1773_; uint8_t v_k_1774_; uint8_t v_isUnsafe_1775_; lean_object* v_toConstantVal_1776_; lean_object* v_all_1777_; lean_object* v_numParams_1778_; lean_object* v_numIndices_1779_; lean_object* v_numMotives_1780_; lean_object* v_numMinors_1781_; lean_object* v_rules_1782_; uint8_t v_k_1783_; uint8_t v_isUnsafe_1784_; uint8_t v___y_1786_; uint8_t v___x_1787_; 
v_toConstantVal_1767_ = lean_ctor_get(v_x_1765_, 0);
v_all_1768_ = lean_ctor_get(v_x_1765_, 1);
v_numParams_1769_ = lean_ctor_get(v_x_1765_, 2);
v_numIndices_1770_ = lean_ctor_get(v_x_1765_, 3);
v_numMotives_1771_ = lean_ctor_get(v_x_1765_, 4);
v_numMinors_1772_ = lean_ctor_get(v_x_1765_, 5);
v_rules_1773_ = lean_ctor_get(v_x_1765_, 6);
v_k_1774_ = lean_ctor_get_uint8(v_x_1765_, sizeof(void*)*7);
v_isUnsafe_1775_ = lean_ctor_get_uint8(v_x_1765_, sizeof(void*)*7 + 1);
v_toConstantVal_1776_ = lean_ctor_get(v_x_1766_, 0);
v_all_1777_ = lean_ctor_get(v_x_1766_, 1);
v_numParams_1778_ = lean_ctor_get(v_x_1766_, 2);
v_numIndices_1779_ = lean_ctor_get(v_x_1766_, 3);
v_numMotives_1780_ = lean_ctor_get(v_x_1766_, 4);
v_numMinors_1781_ = lean_ctor_get(v_x_1766_, 5);
v_rules_1782_ = lean_ctor_get(v_x_1766_, 6);
v_k_1783_ = lean_ctor_get_uint8(v_x_1766_, sizeof(void*)*7);
v_isUnsafe_1784_ = lean_ctor_get_uint8(v_x_1766_, sizeof(void*)*7 + 1);
v___x_1787_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1767_, v_toConstantVal_1776_);
if (v___x_1787_ == 0)
{
return v___x_1787_;
}
else
{
uint8_t v___x_1788_; 
v___x_1788_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1768_, v_all_1777_);
if (v___x_1788_ == 0)
{
return v___x_1788_;
}
else
{
uint8_t v___x_1789_; 
v___x_1789_ = lean_nat_dec_eq(v_numParams_1769_, v_numParams_1778_);
if (v___x_1789_ == 0)
{
return v___x_1789_;
}
else
{
uint8_t v___x_1790_; 
v___x_1790_ = lean_nat_dec_eq(v_numIndices_1770_, v_numIndices_1779_);
if (v___x_1790_ == 0)
{
return v___x_1790_;
}
else
{
uint8_t v___x_1791_; 
v___x_1791_ = lean_nat_dec_eq(v_numMotives_1771_, v_numMotives_1780_);
if (v___x_1791_ == 0)
{
return v___x_1791_;
}
else
{
uint8_t v___x_1792_; 
v___x_1792_ = lean_nat_dec_eq(v_numMinors_1772_, v_numMinors_1781_);
if (v___x_1792_ == 0)
{
return v___x_1792_;
}
else
{
uint8_t v___x_1793_; 
v___x_1793_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_rules_1773_, v_rules_1782_);
if (v___x_1793_ == 0)
{
return v___x_1793_;
}
else
{
if (v_k_1783_ == 0)
{
if (v_k_1774_ == 0)
{
v___y_1786_ = v___x_1793_;
goto v___jp_1785_;
}
else
{
return v_k_1783_;
}
}
else
{
if (v_k_1774_ == 0)
{
return v_k_1774_;
}
else
{
v___y_1786_ = v_k_1774_;
goto v___jp_1785_;
}
}
}
}
}
}
}
}
}
v___jp_1785_:
{
if (v_isUnsafe_1784_ == 0)
{
if (v_isUnsafe_1775_ == 0)
{
return v___y_1786_;
}
else
{
return v_isUnsafe_1784_;
}
}
else
{
return v_isUnsafe_1775_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorVal_beq___boxed(lean_object* v_x_1794_, lean_object* v_x_1795_){
_start:
{
uint8_t v_res_1796_; lean_object* v_r_1797_; 
v_res_1796_ = l_Lean_instBEqRecursorVal_beq(v_x_1794_, v_x_1795_);
lean_dec_ref(v_x_1795_);
lean_dec_ref(v_x_1794_);
v_r_1797_ = lean_box(v_res_1796_);
return v_r_1797_;
}
}
LEAN_EXPORT lean_object* lean_mk_recursor_val(lean_object* v_name_1800_, lean_object* v_levelParams_1801_, lean_object* v_type_1802_, lean_object* v_all_1803_, lean_object* v_numParams_1804_, lean_object* v_numIndices_1805_, lean_object* v_numMotives_1806_, lean_object* v_numMinors_1807_, lean_object* v_rules_1808_, uint8_t v_k_1809_, uint8_t v_isUnsafe_1810_){
_start:
{
lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1811_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1811_, 0, v_name_1800_);
lean_ctor_set(v___x_1811_, 1, v_levelParams_1801_);
lean_ctor_set(v___x_1811_, 2, v_type_1802_);
v___x_1812_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1812_, 0, v___x_1811_);
lean_ctor_set(v___x_1812_, 1, v_all_1803_);
lean_ctor_set(v___x_1812_, 2, v_numParams_1804_);
lean_ctor_set(v___x_1812_, 3, v_numIndices_1805_);
lean_ctor_set(v___x_1812_, 4, v_numMotives_1806_);
lean_ctor_set(v___x_1812_, 5, v_numMinors_1807_);
lean_ctor_set(v___x_1812_, 6, v_rules_1808_);
lean_ctor_set_uint8(v___x_1812_, sizeof(void*)*7, v_k_1809_);
lean_ctor_set_uint8(v___x_1812_, sizeof(void*)*7 + 1, v_isUnsafe_1810_);
return v___x_1812_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecursorValEx___boxed(lean_object* v_name_1813_, lean_object* v_levelParams_1814_, lean_object* v_type_1815_, lean_object* v_all_1816_, lean_object* v_numParams_1817_, lean_object* v_numIndices_1818_, lean_object* v_numMotives_1819_, lean_object* v_numMinors_1820_, lean_object* v_rules_1821_, lean_object* v_k_1822_, lean_object* v_isUnsafe_1823_){
_start:
{
uint8_t v_k_boxed_1824_; uint8_t v_isUnsafe_boxed_1825_; lean_object* v_res_1826_; 
v_k_boxed_1824_ = lean_unbox(v_k_1822_);
v_isUnsafe_boxed_1825_ = lean_unbox(v_isUnsafe_1823_);
v_res_1826_ = lean_mk_recursor_val(v_name_1813_, v_levelParams_1814_, v_type_1815_, v_all_1816_, v_numParams_1817_, v_numIndices_1818_, v_numMotives_1819_, v_numMinors_1820_, v_rules_1821_, v_k_boxed_1824_, v_isUnsafe_boxed_1825_);
return v_res_1826_;
}
}
LEAN_EXPORT uint8_t lean_recursor_k(lean_object* v_v_1827_){
_start:
{
uint8_t v_k_1828_; 
v_k_1828_ = lean_ctor_get_uint8(v_v_1827_, sizeof(void*)*7);
lean_dec_ref(v_v_1827_);
return v_k_1828_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_kEx___boxed(lean_object* v_v_1829_){
_start:
{
uint8_t v_res_1830_; lean_object* v_r_1831_; 
v_res_1830_ = lean_recursor_k(v_v_1829_);
v_r_1831_ = lean_box(v_res_1830_);
return v_r_1831_;
}
}
LEAN_EXPORT uint8_t lean_recursor_is_unsafe(lean_object* v_v_1832_){
_start:
{
uint8_t v_isUnsafe_1833_; 
v_isUnsafe_1833_ = lean_ctor_get_uint8(v_v_1832_, sizeof(void*)*7 + 1);
lean_dec_ref(v_v_1832_);
return v_isUnsafe_1833_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_isUnsafeEx___boxed(lean_object* v_v_1834_){
_start:
{
uint8_t v_res_1835_; lean_object* v_r_1836_; 
v_res_1835_ = lean_recursor_is_unsafe(v_v_1834_);
v_r_1836_ = lean_box(v_res_1835_);
return v_r_1836_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx(lean_object* v_v_1837_){
_start:
{
lean_object* v_numParams_1838_; lean_object* v_numIndices_1839_; lean_object* v_numMotives_1840_; lean_object* v_numMinors_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; 
v_numParams_1838_ = lean_ctor_get(v_v_1837_, 2);
v_numIndices_1839_ = lean_ctor_get(v_v_1837_, 3);
v_numMotives_1840_ = lean_ctor_get(v_v_1837_, 4);
v_numMinors_1841_ = lean_ctor_get(v_v_1837_, 5);
v___x_1842_ = lean_nat_add(v_numParams_1838_, v_numMotives_1840_);
v___x_1843_ = lean_nat_add(v___x_1842_, v_numMinors_1841_);
lean_dec(v___x_1842_);
v___x_1844_ = lean_nat_add(v___x_1843_, v_numIndices_1839_);
lean_dec(v___x_1843_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx___boxed(lean_object* v_v_1845_){
_start:
{
lean_object* v_res_1846_; 
v_res_1846_ = l_Lean_RecursorVal_getMajorIdx(v_v_1845_);
lean_dec_ref(v_v_1845_);
return v_res_1846_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx(lean_object* v_v_1847_){
_start:
{
lean_object* v_numParams_1848_; lean_object* v_numMotives_1849_; lean_object* v_numMinors_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; 
v_numParams_1848_ = lean_ctor_get(v_v_1847_, 2);
v_numMotives_1849_ = lean_ctor_get(v_v_1847_, 4);
v_numMinors_1850_ = lean_ctor_get(v_v_1847_, 5);
v___x_1851_ = lean_nat_add(v_numParams_1848_, v_numMotives_1849_);
v___x_1852_ = lean_nat_add(v___x_1851_, v_numMinors_1850_);
lean_dec(v___x_1851_);
return v___x_1852_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx___boxed(lean_object* v_v_1853_){
_start:
{
lean_object* v_res_1854_; 
v_res_1854_ = l_Lean_RecursorVal_getFirstIndexIdx(v_v_1853_);
lean_dec_ref(v_v_1853_);
return v_res_1854_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx(lean_object* v_v_1855_){
_start:
{
lean_object* v_numParams_1856_; lean_object* v_numMotives_1857_; lean_object* v___x_1858_; 
v_numParams_1856_ = lean_ctor_get(v_v_1855_, 2);
v_numMotives_1857_ = lean_ctor_get(v_v_1855_, 4);
v___x_1858_ = lean_nat_add(v_numParams_1856_, v_numMotives_1857_);
return v___x_1858_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx___boxed(lean_object* v_v_1859_){
_start:
{
lean_object* v_res_1860_; 
v_res_1860_ = l_Lean_RecursorVal_getFirstMinorIdx(v_v_1859_);
lean_dec_ref(v_v_1859_);
return v_res_1860_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(lean_object* v_x_1861_, lean_object* v_x_1862_){
_start:
{
lean_object* v_zero_1863_; uint8_t v_isZero_1864_; 
v_zero_1863_ = lean_unsigned_to_nat(0u);
v_isZero_1864_ = lean_nat_dec_eq(v_x_1861_, v_zero_1863_);
if (v_isZero_1864_ == 1)
{
lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; 
lean_dec(v_x_1861_);
v___x_1865_ = l_Lean_Expr_bindingDomain_x21(v_x_1862_);
lean_dec_ref(v_x_1862_);
v___x_1866_ = l_Lean_Expr_getAppFn(v___x_1865_);
lean_dec_ref(v___x_1865_);
v___x_1867_ = l_Lean_Expr_constName_x21(v___x_1866_);
lean_dec_ref(v___x_1866_);
return v___x_1867_;
}
else
{
lean_object* v_one_1868_; lean_object* v_n_1869_; lean_object* v___x_1870_; 
v_one_1868_ = lean_unsigned_to_nat(1u);
v_n_1869_ = lean_nat_sub(v_x_1861_, v_one_1868_);
lean_dec(v_x_1861_);
v___x_1870_ = l_Lean_Expr_bindingBody_x21(v_x_1862_);
lean_dec_ref(v_x_1862_);
v_x_1861_ = v_n_1869_;
v_x_1862_ = v___x_1870_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorInduct(lean_object* v_v_1872_){
_start:
{
lean_object* v_toConstantVal_1873_; lean_object* v_type_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; 
v_toConstantVal_1873_ = lean_ctor_get(v_v_1872_, 0);
v_type_1874_ = lean_ctor_get(v_toConstantVal_1873_, 2);
lean_inc_ref(v_type_1874_);
v___x_1875_ = l_Lean_RecursorVal_getMajorIdx(v_v_1872_);
lean_dec_ref(v_v_1872_);
v___x_1876_ = l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(v___x_1875_, v_type_1874_);
return v___x_1876_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl(lean_object* v_x_1877_){
_start:
{
lean_object* v___x_1878_; 
v___x_1878_ = lean_obj_tag_nat(v_x_1877_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl___boxed(lean_object* v_x_1879_){
_start:
{
lean_object* v_res_1880_; 
v_res_1880_ = l_Lean_ConstantInfo_ctorIdx___impl(v_x_1879_);
lean_dec_ref(v_x_1879_);
return v_res_1880_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___redArg(lean_object* v_t_1881_, lean_object* v_k_1882_){
_start:
{
lean_object* v_val_1883_; lean_object* v___x_1884_; 
v_val_1883_ = lean_ctor_get(v_t_1881_, 0);
lean_inc_ref(v_val_1883_);
lean_dec_ref(v_t_1881_);
v___x_1884_ = lean_apply_1(v_k_1882_, v_val_1883_);
return v___x_1884_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim(lean_object* v_motive_1885_, lean_object* v_ctorIdx_1886_, lean_object* v_t_1887_, lean_object* v_h_1888_, lean_object* v_k_1889_){
_start:
{
lean_object* v___x_1890_; 
v___x_1890_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1887_, v_k_1889_);
return v___x_1890_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___boxed(lean_object* v_motive_1891_, lean_object* v_ctorIdx_1892_, lean_object* v_t_1893_, lean_object* v_h_1894_, lean_object* v_k_1895_){
_start:
{
lean_object* v_res_1896_; 
v_res_1896_ = l_Lean_ConstantInfo_ctorElim(v_motive_1891_, v_ctorIdx_1892_, v_t_1893_, v_h_1894_, v_k_1895_);
lean_dec(v_ctorIdx_1892_);
return v_res_1896_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim___redArg(lean_object* v_t_1897_, lean_object* v_axiomInfo_1898_){
_start:
{
lean_object* v___x_1899_; 
v___x_1899_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1897_, v_axiomInfo_1898_);
return v___x_1899_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim(lean_object* v_motive_1900_, lean_object* v_t_1901_, lean_object* v_h_1902_, lean_object* v_axiomInfo_1903_){
_start:
{
lean_object* v___x_1904_; 
v___x_1904_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1901_, v_axiomInfo_1903_);
return v___x_1904_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim___redArg(lean_object* v_t_1905_, lean_object* v_defnInfo_1906_){
_start:
{
lean_object* v___x_1907_; 
v___x_1907_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1905_, v_defnInfo_1906_);
return v___x_1907_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim(lean_object* v_motive_1908_, lean_object* v_t_1909_, lean_object* v_h_1910_, lean_object* v_defnInfo_1911_){
_start:
{
lean_object* v___x_1912_; 
v___x_1912_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1909_, v_defnInfo_1911_);
return v___x_1912_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim___redArg(lean_object* v_t_1913_, lean_object* v_thmInfo_1914_){
_start:
{
lean_object* v___x_1915_; 
v___x_1915_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1913_, v_thmInfo_1914_);
return v___x_1915_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim(lean_object* v_motive_1916_, lean_object* v_t_1917_, lean_object* v_h_1918_, lean_object* v_thmInfo_1919_){
_start:
{
lean_object* v___x_1920_; 
v___x_1920_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1917_, v_thmInfo_1919_);
return v___x_1920_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim___redArg(lean_object* v_t_1921_, lean_object* v_opaqueInfo_1922_){
_start:
{
lean_object* v___x_1923_; 
v___x_1923_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1921_, v_opaqueInfo_1922_);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim(lean_object* v_motive_1924_, lean_object* v_t_1925_, lean_object* v_h_1926_, lean_object* v_opaqueInfo_1927_){
_start:
{
lean_object* v___x_1928_; 
v___x_1928_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1925_, v_opaqueInfo_1927_);
return v___x_1928_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim___redArg(lean_object* v_t_1929_, lean_object* v_inductInfo_1930_){
_start:
{
lean_object* v___x_1931_; 
v___x_1931_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1929_, v_inductInfo_1930_);
return v___x_1931_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim(lean_object* v_motive_1932_, lean_object* v_t_1933_, lean_object* v_h_1934_, lean_object* v_inductInfo_1935_){
_start:
{
lean_object* v___x_1936_; 
v___x_1936_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1933_, v_inductInfo_1935_);
return v___x_1936_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim___redArg(lean_object* v_t_1937_, lean_object* v_ctorInfo_1938_){
_start:
{
lean_object* v___x_1939_; 
v___x_1939_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1937_, v_ctorInfo_1938_);
return v___x_1939_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim(lean_object* v_motive_1940_, lean_object* v_t_1941_, lean_object* v_h_1942_, lean_object* v_ctorInfo_1943_){
_start:
{
lean_object* v___x_1944_; 
v___x_1944_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1941_, v_ctorInfo_1943_);
return v___x_1944_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim___redArg(lean_object* v_t_1945_, lean_object* v_recInfo_1946_){
_start:
{
lean_object* v___x_1947_; 
v___x_1947_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1945_, v_recInfo_1946_);
return v___x_1947_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim(lean_object* v_motive_1948_, lean_object* v_t_1949_, lean_object* v_h_1950_, lean_object* v_recInfo_1951_){
_start:
{
lean_object* v___x_1952_; 
v___x_1952_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1949_, v_recInfo_1951_);
return v___x_1952_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default___closed__0(void){
_start:
{
lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1953_ = l_Lean_instInhabitedAxiomVal_default;
v___x_1954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1954_, 0, v___x_1953_);
return v___x_1954_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default(void){
_start:
{
lean_object* v___x_1955_; 
v___x_1955_ = lean_obj_once(&l_Lean_instInhabitedConstantInfo_default___closed__0, &l_Lean_instInhabitedConstantInfo_default___closed__0_once, _init_l_Lean_instInhabitedConstantInfo_default___closed__0);
return v___x_1955_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo(void){
_start:
{
lean_object* v___x_1956_; 
v___x_1956_ = l_Lean_instInhabitedConstantInfo_default;
return v___x_1956_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstantInfo_beq(lean_object* v_x_1957_, lean_object* v_x_1958_){
_start:
{
switch(lean_obj_tag(v_x_1957_))
{
case 0:
{
if (lean_obj_tag(v_x_1958_) == 0)
{
lean_object* v_val_1959_; lean_object* v_val_1960_; uint8_t v___x_1961_; 
v_val_1959_ = lean_ctor_get(v_x_1957_, 0);
v_val_1960_ = lean_ctor_get(v_x_1958_, 0);
v___x_1961_ = l_Lean_instBEqAxiomVal_beq(v_val_1959_, v_val_1960_);
return v___x_1961_;
}
else
{
uint8_t v___x_1962_; 
v___x_1962_ = 0;
return v___x_1962_;
}
}
case 1:
{
if (lean_obj_tag(v_x_1958_) == 1)
{
lean_object* v_val_1963_; lean_object* v_val_1964_; uint8_t v___x_1965_; 
v_val_1963_ = lean_ctor_get(v_x_1957_, 0);
v_val_1964_ = lean_ctor_get(v_x_1958_, 0);
v___x_1965_ = l_Lean_instBEqDefinitionVal_beq(v_val_1963_, v_val_1964_);
return v___x_1965_;
}
else
{
uint8_t v___x_1966_; 
v___x_1966_ = 0;
return v___x_1966_;
}
}
case 2:
{
if (lean_obj_tag(v_x_1958_) == 2)
{
lean_object* v_val_1967_; lean_object* v_val_1968_; uint8_t v___x_1969_; 
v_val_1967_ = lean_ctor_get(v_x_1957_, 0);
v_val_1968_ = lean_ctor_get(v_x_1958_, 0);
v___x_1969_ = l_Lean_instBEqTheoremVal_beq(v_val_1967_, v_val_1968_);
return v___x_1969_;
}
else
{
uint8_t v___x_1970_; 
v___x_1970_ = 0;
return v___x_1970_;
}
}
case 3:
{
if (lean_obj_tag(v_x_1958_) == 3)
{
lean_object* v_val_1971_; lean_object* v_val_1972_; uint8_t v___x_1973_; 
v_val_1971_ = lean_ctor_get(v_x_1957_, 0);
v_val_1972_ = lean_ctor_get(v_x_1958_, 0);
v___x_1973_ = l_Lean_instBEqOpaqueVal_beq(v_val_1971_, v_val_1972_);
return v___x_1973_;
}
else
{
uint8_t v___x_1974_; 
v___x_1974_ = 0;
return v___x_1974_;
}
}
case 4:
{
if (lean_obj_tag(v_x_1958_) == 4)
{
lean_object* v_val_1975_; lean_object* v_val_1976_; uint8_t v___x_1977_; 
v_val_1975_ = lean_ctor_get(v_x_1957_, 0);
v_val_1976_ = lean_ctor_get(v_x_1958_, 0);
v___x_1977_ = l_Lean_instBEqInductiveVal_beq(v_val_1975_, v_val_1976_);
return v___x_1977_;
}
else
{
uint8_t v___x_1978_; 
v___x_1978_ = 0;
return v___x_1978_;
}
}
case 5:
{
if (lean_obj_tag(v_x_1958_) == 5)
{
lean_object* v_val_1979_; lean_object* v_val_1980_; uint8_t v___x_1981_; 
v_val_1979_ = lean_ctor_get(v_x_1957_, 0);
v_val_1980_ = lean_ctor_get(v_x_1958_, 0);
v___x_1981_ = l_Lean_instBEqConstructorVal_beq(v_val_1979_, v_val_1980_);
return v___x_1981_;
}
else
{
uint8_t v___x_1982_; 
v___x_1982_ = 0;
return v___x_1982_;
}
}
default: 
{
if (lean_obj_tag(v_x_1958_) == 6)
{
lean_object* v_val_1983_; lean_object* v_val_1984_; uint8_t v___x_1985_; 
v_val_1983_ = lean_ctor_get(v_x_1957_, 0);
v_val_1984_ = lean_ctor_get(v_x_1958_, 0);
v___x_1985_ = l_Lean_instBEqRecursorVal_beq(v_val_1983_, v_val_1984_);
return v___x_1985_;
}
else
{
uint8_t v___x_1986_; 
v___x_1986_ = 0;
return v___x_1986_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstantInfo_beq___boxed(lean_object* v_x_1987_, lean_object* v_x_1988_){
_start:
{
uint8_t v_res_1989_; lean_object* v_r_1990_; 
v_res_1989_ = l_Lean_instBEqConstantInfo_beq(v_x_1987_, v_x_1988_);
lean_dec_ref(v_x_1988_);
lean_dec_ref(v_x_1987_);
v_r_1990_ = lean_box(v_res_1989_);
return v_r_1990_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal(lean_object* v_x_1993_){
_start:
{
lean_object* v_val_1994_; lean_object* v_toConstantVal_1995_; 
v_val_1994_ = lean_ctor_get(v_x_1993_, 0);
v_toConstantVal_1995_ = lean_ctor_get(v_val_1994_, 0);
lean_inc_ref(v_toConstantVal_1995_);
return v_toConstantVal_1995_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal___boxed(lean_object* v_x_1996_){
_start:
{
lean_object* v_res_1997_; 
v_res_1997_ = l_Lean_ConstantInfo_toConstantVal(v_x_1996_);
lean_dec_ref(v_x_1996_);
return v_res_1997_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object* v_x_1998_){
_start:
{
switch(lean_obj_tag(v_x_1998_))
{
case 0:
{
lean_object* v_val_1999_; uint8_t v_isUnsafe_2000_; 
v_val_1999_ = lean_ctor_get(v_x_1998_, 0);
v_isUnsafe_2000_ = lean_ctor_get_uint8(v_val_1999_, sizeof(void*)*1);
return v_isUnsafe_2000_;
}
case 1:
{
lean_object* v_val_2001_; uint8_t v_safety_2002_; uint8_t v___x_2003_; uint8_t v___x_2004_; 
v_val_2001_ = lean_ctor_get(v_x_1998_, 0);
v_safety_2002_ = lean_ctor_get_uint8(v_val_2001_, sizeof(void*)*4);
v___x_2003_ = 0;
v___x_2004_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_2002_, v___x_2003_);
return v___x_2004_;
}
case 2:
{
uint8_t v___x_2005_; 
v___x_2005_ = 0;
return v___x_2005_;
}
case 3:
{
lean_object* v_val_2006_; uint8_t v_isUnsafe_2007_; 
v_val_2006_ = lean_ctor_get(v_x_1998_, 0);
v_isUnsafe_2007_ = lean_ctor_get_uint8(v_val_2006_, sizeof(void*)*3);
return v_isUnsafe_2007_;
}
case 4:
{
lean_object* v_val_2008_; uint8_t v_isUnsafe_2009_; 
v_val_2008_ = lean_ctor_get(v_x_1998_, 0);
v_isUnsafe_2009_ = lean_ctor_get_uint8(v_val_2008_, sizeof(void*)*6 + 1);
return v_isUnsafe_2009_;
}
case 5:
{
lean_object* v_val_2010_; uint8_t v_isUnsafe_2011_; 
v_val_2010_ = lean_ctor_get(v_x_1998_, 0);
v_isUnsafe_2011_ = lean_ctor_get_uint8(v_val_2010_, sizeof(void*)*5);
return v_isUnsafe_2011_;
}
default: 
{
lean_object* v_val_2012_; uint8_t v_isUnsafe_2013_; 
v_val_2012_ = lean_ctor_get(v_x_1998_, 0);
v_isUnsafe_2013_ = lean_ctor_get_uint8(v_val_2012_, sizeof(void*)*7 + 1);
return v_isUnsafe_2013_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isUnsafe___boxed(lean_object* v_x_2014_){
_start:
{
uint8_t v_res_2015_; lean_object* v_r_2016_; 
v_res_2015_ = l_Lean_ConstantInfo_isUnsafe(v_x_2014_);
lean_dec_ref(v_x_2014_);
v_r_2016_ = lean_box(v_res_2015_);
return v_r_2016_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isPartial(lean_object* v_x_2017_){
_start:
{
if (lean_obj_tag(v_x_2017_) == 1)
{
lean_object* v_val_2018_; uint8_t v_safety_2019_; uint8_t v___x_2020_; uint8_t v___x_2021_; 
v_val_2018_ = lean_ctor_get(v_x_2017_, 0);
v_safety_2019_ = lean_ctor_get_uint8(v_val_2018_, sizeof(void*)*4);
v___x_2020_ = 2;
v___x_2021_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_2019_, v___x_2020_);
return v___x_2021_;
}
else
{
uint8_t v___x_2022_; 
v___x_2022_ = 0;
return v___x_2022_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isPartial___boxed(lean_object* v_x_2023_){
_start:
{
uint8_t v_res_2024_; lean_object* v_r_2025_; 
v_res_2024_ = l_Lean_ConstantInfo_isPartial(v_x_2023_);
lean_dec_ref(v_x_2023_);
v_r_2025_ = lean_box(v_res_2024_);
return v_r_2025_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name(lean_object* v_d_2026_){
_start:
{
lean_object* v___x_2027_; lean_object* v_name_2028_; 
v___x_2027_ = l_Lean_ConstantInfo_toConstantVal(v_d_2026_);
v_name_2028_ = lean_ctor_get(v___x_2027_, 0);
lean_inc(v_name_2028_);
lean_dec_ref(v___x_2027_);
return v_name_2028_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name___boxed(lean_object* v_d_2029_){
_start:
{
lean_object* v_res_2030_; 
v_res_2030_ = l_Lean_ConstantInfo_name(v_d_2029_);
lean_dec_ref(v_d_2029_);
return v_res_2030_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams(lean_object* v_d_2031_){
_start:
{
lean_object* v___x_2032_; lean_object* v_levelParams_2033_; 
v___x_2032_ = l_Lean_ConstantInfo_toConstantVal(v_d_2031_);
v_levelParams_2033_ = lean_ctor_get(v___x_2032_, 1);
lean_inc(v_levelParams_2033_);
lean_dec_ref(v___x_2032_);
return v_levelParams_2033_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams___boxed(lean_object* v_d_2034_){
_start:
{
lean_object* v_res_2035_; 
v_res_2035_ = l_Lean_ConstantInfo_levelParams(v_d_2034_);
lean_dec_ref(v_d_2034_);
return v_res_2035_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams(lean_object* v_d_2036_){
_start:
{
lean_object* v___x_2037_; lean_object* v___x_2038_; 
v___x_2037_ = l_Lean_ConstantInfo_levelParams(v_d_2036_);
v___x_2038_ = l_List_lengthTR___redArg(v___x_2037_);
lean_dec(v___x_2037_);
return v___x_2038_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams___boxed(lean_object* v_d_2039_){
_start:
{
lean_object* v_res_2040_; 
v_res_2040_ = l_Lean_ConstantInfo_numLevelParams(v_d_2039_);
lean_dec_ref(v_d_2039_);
return v_res_2040_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type(lean_object* v_d_2041_){
_start:
{
lean_object* v___x_2042_; lean_object* v_type_2043_; 
v___x_2042_ = l_Lean_ConstantInfo_toConstantVal(v_d_2041_);
v_type_2043_ = lean_ctor_get(v___x_2042_, 2);
lean_inc_ref(v_type_2043_);
lean_dec_ref(v___x_2042_);
return v_type_2043_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type___boxed(lean_object* v_d_2044_){
_start:
{
lean_object* v_res_2045_; 
v_res_2045_ = l_Lean_ConstantInfo_type(v_d_2044_);
lean_dec_ref(v_d_2044_);
return v_res_2045_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f(lean_object* v_info_2046_, uint8_t v_allowOpaque_2047_){
_start:
{
switch(lean_obj_tag(v_info_2046_))
{
case 1:
{
lean_object* v_val_2048_; lean_object* v___x_2050_; uint8_t v_isShared_2051_; uint8_t v_isSharedCheck_2056_; 
v_val_2048_ = lean_ctor_get(v_info_2046_, 0);
v_isSharedCheck_2056_ = !lean_is_exclusive(v_info_2046_);
if (v_isSharedCheck_2056_ == 0)
{
v___x_2050_ = v_info_2046_;
v_isShared_2051_ = v_isSharedCheck_2056_;
goto v_resetjp_2049_;
}
else
{
lean_inc(v_val_2048_);
lean_dec(v_info_2046_);
v___x_2050_ = lean_box(0);
v_isShared_2051_ = v_isSharedCheck_2056_;
goto v_resetjp_2049_;
}
v_resetjp_2049_:
{
lean_object* v_value_2052_; lean_object* v___x_2054_; 
v_value_2052_ = lean_ctor_get(v_val_2048_, 1);
lean_inc_ref(v_value_2052_);
lean_dec_ref(v_val_2048_);
if (v_isShared_2051_ == 0)
{
lean_ctor_set(v___x_2050_, 0, v_value_2052_);
v___x_2054_ = v___x_2050_;
goto v_reusejp_2053_;
}
else
{
lean_object* v_reuseFailAlloc_2055_; 
v_reuseFailAlloc_2055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2055_, 0, v_value_2052_);
v___x_2054_ = v_reuseFailAlloc_2055_;
goto v_reusejp_2053_;
}
v_reusejp_2053_:
{
return v___x_2054_;
}
}
}
case 2:
{
lean_object* v_val_2057_; lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2066_; 
v_val_2057_ = lean_ctor_get(v_info_2046_, 0);
v_isSharedCheck_2066_ = !lean_is_exclusive(v_info_2046_);
if (v_isSharedCheck_2066_ == 0)
{
v___x_2059_ = v_info_2046_;
v_isShared_2060_ = v_isSharedCheck_2066_;
goto v_resetjp_2058_;
}
else
{
lean_inc(v_val_2057_);
lean_dec(v_info_2046_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2066_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
if (v_allowOpaque_2047_ == 0)
{
lean_object* v___x_2061_; 
lean_del_object(v___x_2059_);
lean_dec_ref(v_val_2057_);
v___x_2061_ = lean_box(0);
return v___x_2061_;
}
else
{
lean_object* v_value_2062_; lean_object* v___x_2064_; 
v_value_2062_ = lean_ctor_get(v_val_2057_, 1);
lean_inc_ref(v_value_2062_);
lean_dec_ref(v_val_2057_);
if (v_isShared_2060_ == 0)
{
lean_ctor_set_tag(v___x_2059_, 1);
lean_ctor_set(v___x_2059_, 0, v_value_2062_);
v___x_2064_ = v___x_2059_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_value_2062_);
v___x_2064_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
return v___x_2064_;
}
}
}
}
case 3:
{
lean_object* v_val_2067_; lean_object* v___x_2069_; uint8_t v_isShared_2070_; uint8_t v_isSharedCheck_2076_; 
v_val_2067_ = lean_ctor_get(v_info_2046_, 0);
v_isSharedCheck_2076_ = !lean_is_exclusive(v_info_2046_);
if (v_isSharedCheck_2076_ == 0)
{
v___x_2069_ = v_info_2046_;
v_isShared_2070_ = v_isSharedCheck_2076_;
goto v_resetjp_2068_;
}
else
{
lean_inc(v_val_2067_);
lean_dec(v_info_2046_);
v___x_2069_ = lean_box(0);
v_isShared_2070_ = v_isSharedCheck_2076_;
goto v_resetjp_2068_;
}
v_resetjp_2068_:
{
if (v_allowOpaque_2047_ == 0)
{
lean_object* v___x_2071_; 
lean_del_object(v___x_2069_);
lean_dec_ref(v_val_2067_);
v___x_2071_ = lean_box(0);
return v___x_2071_;
}
else
{
lean_object* v_value_2072_; lean_object* v___x_2074_; 
v_value_2072_ = lean_ctor_get(v_val_2067_, 1);
lean_inc_ref(v_value_2072_);
lean_dec_ref(v_val_2067_);
if (v_isShared_2070_ == 0)
{
lean_ctor_set_tag(v___x_2069_, 1);
lean_ctor_set(v___x_2069_, 0, v_value_2072_);
v___x_2074_ = v___x_2069_;
goto v_reusejp_2073_;
}
else
{
lean_object* v_reuseFailAlloc_2075_; 
v_reuseFailAlloc_2075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2075_, 0, v_value_2072_);
v___x_2074_ = v_reuseFailAlloc_2075_;
goto v_reusejp_2073_;
}
v_reusejp_2073_:
{
return v___x_2074_;
}
}
}
}
default: 
{
lean_object* v___x_2077_; 
lean_dec_ref(v_info_2046_);
v___x_2077_ = lean_box(0);
return v___x_2077_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f___boxed(lean_object* v_info_2078_, lean_object* v_allowOpaque_2079_){
_start:
{
uint8_t v_allowOpaque_boxed_2080_; lean_object* v_res_2081_; 
v_allowOpaque_boxed_2080_ = lean_unbox(v_allowOpaque_2079_);
v_res_2081_ = l_Lean_ConstantInfo_value_x3f(v_info_2078_, v_allowOpaque_boxed_2080_);
return v_res_2081_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_hasValue(lean_object* v_info_2082_, uint8_t v_allowOpaque_2083_){
_start:
{
switch(lean_obj_tag(v_info_2082_))
{
case 1:
{
uint8_t v___x_2084_; 
v___x_2084_ = 1;
return v___x_2084_;
}
case 2:
{
return v_allowOpaque_2083_;
}
case 3:
{
return v_allowOpaque_2083_;
}
default: 
{
uint8_t v___x_2085_; 
v___x_2085_ = 0;
return v___x_2085_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hasValue___boxed(lean_object* v_info_2086_, lean_object* v_allowOpaque_2087_){
_start:
{
uint8_t v_allowOpaque_boxed_2088_; uint8_t v_res_2089_; lean_object* v_r_2090_; 
v_allowOpaque_boxed_2088_ = lean_unbox(v_allowOpaque_2087_);
v_res_2089_ = l_Lean_ConstantInfo_hasValue(v_info_2086_, v_allowOpaque_boxed_2088_);
lean_dec_ref(v_info_2086_);
v_r_2090_ = lean_box(v_res_2089_);
return v_r_2090_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(lean_object* v_msg_2091_){
_start:
{
lean_object* v___x_2092_; lean_object* v___x_2093_; 
v___x_2092_ = l_Lean_instInhabitedExpr;
v___x_2093_ = lean_panic_fn_borrowed(v___x_2092_, v_msg_2091_);
return v___x_2093_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__2(void){
_start:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; 
v___x_2096_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_2097_ = lean_unsigned_to_nat(62u);
v___x_2098_ = lean_unsigned_to_nat(612u);
v___x_2099_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2100_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2101_ = l_mkPanicMessageWithDecl(v___x_2100_, v___x_2099_, v___x_2098_, v___x_2097_, v___x_2096_);
return v___x_2101_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__3(void){
_start:
{
lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; 
v___x_2102_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_2103_ = lean_unsigned_to_nat(62u);
v___x_2104_ = lean_unsigned_to_nat(613u);
v___x_2105_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2106_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2107_ = l_mkPanicMessageWithDecl(v___x_2106_, v___x_2105_, v___x_2104_, v___x_2103_, v___x_2102_);
return v___x_2107_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21(lean_object* v_info_2110_, uint8_t v_allowOpaque_2111_){
_start:
{
switch(lean_obj_tag(v_info_2110_))
{
case 1:
{
lean_object* v_val_2112_; lean_object* v_value_2113_; 
v_val_2112_ = lean_ctor_get(v_info_2110_, 0);
v_value_2113_ = lean_ctor_get(v_val_2112_, 1);
lean_inc_ref(v_value_2113_);
return v_value_2113_;
}
case 2:
{
if (v_allowOpaque_2111_ == 0)
{
lean_object* v___x_2114_; lean_object* v___x_2115_; 
v___x_2114_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__2, &l_Lean_ConstantInfo_value_x21___closed__2_once, _init_l_Lean_ConstantInfo_value_x21___closed__2);
v___x_2115_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2114_);
return v___x_2115_;
}
else
{
lean_object* v_val_2116_; lean_object* v_value_2117_; 
v_val_2116_ = lean_ctor_get(v_info_2110_, 0);
v_value_2117_ = lean_ctor_get(v_val_2116_, 1);
lean_inc_ref(v_value_2117_);
return v_value_2117_;
}
}
case 3:
{
if (v_allowOpaque_2111_ == 0)
{
lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___x_2118_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__3, &l_Lean_ConstantInfo_value_x21___closed__3_once, _init_l_Lean_ConstantInfo_value_x21___closed__3);
v___x_2119_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2118_);
return v___x_2119_;
}
else
{
lean_object* v_val_2120_; lean_object* v_value_2121_; 
v_val_2120_ = lean_ctor_get(v_info_2110_, 0);
v_value_2121_ = lean_ctor_get(v_val_2120_, 1);
lean_inc_ref(v_value_2121_);
return v_value_2121_;
}
}
default: 
{
lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; uint8_t v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; 
v___x_2122_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2123_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2124_ = lean_unsigned_to_nat(614u);
v___x_2125_ = lean_unsigned_to_nat(31u);
v___x_2126_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__4));
v___x_2127_ = l_Lean_ConstantInfo_name(v_info_2110_);
v___x_2128_ = 1;
v___x_2129_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2127_, v___x_2128_);
v___x_2130_ = lean_string_append(v___x_2126_, v___x_2129_);
lean_dec_ref(v___x_2129_);
v___x_2131_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__5));
v___x_2132_ = lean_string_append(v___x_2130_, v___x_2131_);
v___x_2133_ = l_mkPanicMessageWithDecl(v___x_2122_, v___x_2123_, v___x_2124_, v___x_2125_, v___x_2132_);
lean_dec_ref(v___x_2132_);
v___x_2134_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2133_);
return v___x_2134_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21___boxed(lean_object* v_info_2135_, lean_object* v_allowOpaque_2136_){
_start:
{
uint8_t v_allowOpaque_boxed_2137_; lean_object* v_res_2138_; 
v_allowOpaque_boxed_2137_ = lean_unbox(v_allowOpaque_2136_);
v_res_2138_ = l_Lean_ConstantInfo_value_x21(v_info_2135_, v_allowOpaque_boxed_2137_);
lean_dec_ref(v_info_2135_);
return v_res_2138_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints(lean_object* v_x_2139_){
_start:
{
if (lean_obj_tag(v_x_2139_) == 1)
{
lean_object* v_val_2140_; lean_object* v_hints_2141_; 
v_val_2140_ = lean_ctor_get(v_x_2139_, 0);
v_hints_2141_ = lean_ctor_get(v_val_2140_, 2);
lean_inc(v_hints_2141_);
return v_hints_2141_;
}
else
{
lean_object* v___x_2142_; 
v___x_2142_ = lean_box(0);
return v___x_2142_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints___boxed(lean_object* v_x_2143_){
_start:
{
lean_object* v_res_2144_; 
v_res_2144_ = l_Lean_ConstantInfo_hints(v_x_2143_);
lean_dec_ref(v_x_2143_);
return v_res_2144_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isCtor(lean_object* v_x_2145_){
_start:
{
if (lean_obj_tag(v_x_2145_) == 5)
{
uint8_t v___x_2146_; 
v___x_2146_ = 1;
return v___x_2146_;
}
else
{
uint8_t v___x_2147_; 
v___x_2147_ = 0;
return v___x_2147_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isCtor___boxed(lean_object* v_x_2148_){
_start:
{
uint8_t v_res_2149_; lean_object* v_r_2150_; 
v_res_2149_ = l_Lean_ConstantInfo_isCtor(v_x_2148_);
lean_dec_ref(v_x_2148_);
v_r_2150_ = lean_box(v_res_2149_);
return v_r_2150_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isAxiom(lean_object* v_x_2151_){
_start:
{
if (lean_obj_tag(v_x_2151_) == 0)
{
uint8_t v___x_2152_; 
v___x_2152_ = 1;
return v___x_2152_;
}
else
{
uint8_t v___x_2153_; 
v___x_2153_ = 0;
return v___x_2153_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isAxiom___boxed(lean_object* v_x_2154_){
_start:
{
uint8_t v_res_2155_; lean_object* v_r_2156_; 
v_res_2155_ = l_Lean_ConstantInfo_isAxiom(v_x_2154_);
lean_dec_ref(v_x_2154_);
v_r_2156_ = lean_box(v_res_2155_);
return v_r_2156_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isInductive(lean_object* v_x_2157_){
_start:
{
if (lean_obj_tag(v_x_2157_) == 4)
{
uint8_t v___x_2158_; 
v___x_2158_ = 1;
return v___x_2158_;
}
else
{
uint8_t v___x_2159_; 
v___x_2159_ = 0;
return v___x_2159_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isInductive___boxed(lean_object* v_x_2160_){
_start:
{
uint8_t v_res_2161_; lean_object* v_r_2162_; 
v_res_2161_ = l_Lean_ConstantInfo_isInductive(v_x_2160_);
lean_dec_ref(v_x_2160_);
v_r_2162_ = lean_box(v_res_2161_);
return v_r_2162_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isDefinition(lean_object* v_x_2163_){
_start:
{
if (lean_obj_tag(v_x_2163_) == 1)
{
uint8_t v___x_2164_; 
v___x_2164_ = 1;
return v___x_2164_;
}
else
{
uint8_t v___x_2165_; 
v___x_2165_ = 0;
return v___x_2165_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isDefinition___boxed(lean_object* v_x_2166_){
_start:
{
uint8_t v_res_2167_; lean_object* v_r_2168_; 
v_res_2167_ = l_Lean_ConstantInfo_isDefinition(v_x_2166_);
lean_dec_ref(v_x_2166_);
v_r_2168_ = lean_box(v_res_2167_);
return v_r_2168_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isTheorem(lean_object* v_x_2169_){
_start:
{
if (lean_obj_tag(v_x_2169_) == 2)
{
uint8_t v___x_2170_; 
v___x_2170_ = 1;
return v___x_2170_;
}
else
{
uint8_t v___x_2171_; 
v___x_2171_ = 0;
return v___x_2171_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isTheorem___boxed(lean_object* v_x_2172_){
_start:
{
uint8_t v_res_2173_; lean_object* v_r_2174_; 
v_res_2173_ = l_Lean_ConstantInfo_isTheorem(v_x_2172_);
lean_dec_ref(v_x_2172_);
v_r_2174_ = lean_box(v_res_2173_);
return v_r_2174_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(lean_object* v_msg_2175_){
_start:
{
lean_object* v___x_2176_; lean_object* v___x_2177_; 
v___x_2176_ = l_Lean_instInhabitedInductiveVal_default;
v___x_2177_ = lean_panic_fn_borrowed(v___x_2176_, v_msg_2175_);
return v___x_2177_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2(void){
_start:
{
lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; 
v___x_2180_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__1));
v___x_2181_ = lean_unsigned_to_nat(9u);
v___x_2182_ = lean_unsigned_to_nat(642u);
v___x_2183_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__0));
v___x_2184_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2185_ = l_mkPanicMessageWithDecl(v___x_2184_, v___x_2183_, v___x_2182_, v___x_2181_, v___x_2180_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object* v_x_2186_){
_start:
{
if (lean_obj_tag(v_x_2186_) == 4)
{
lean_object* v_val_2187_; 
v_val_2187_ = lean_ctor_get(v_x_2186_, 0);
lean_inc_ref(v_val_2187_);
return v_val_2187_;
}
else
{
lean_object* v___x_2188_; lean_object* v___x_2189_; 
v___x_2188_ = lean_obj_once(&l_Lean_ConstantInfo_inductiveVal_x21___closed__2, &l_Lean_ConstantInfo_inductiveVal_x21___closed__2_once, _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2);
v___x_2189_ = l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(v___x_2188_);
return v___x_2189_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21___boxed(lean_object* v_x_2190_){
_start:
{
lean_object* v_res_2191_; 
v_res_2191_ = l_Lean_ConstantInfo_inductiveVal_x21(v_x_2190_);
lean_dec_ref(v_x_2190_);
return v_res_2191_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all(lean_object* v_x_2192_){
_start:
{
switch(lean_obj_tag(v_x_2192_))
{
case 4:
{
lean_object* v_val_2193_; lean_object* v_all_2194_; 
v_val_2193_ = lean_ctor_get(v_x_2192_, 0);
v_all_2194_ = lean_ctor_get(v_val_2193_, 3);
lean_inc(v_all_2194_);
return v_all_2194_;
}
case 1:
{
lean_object* v_val_2195_; lean_object* v_all_2196_; 
v_val_2195_ = lean_ctor_get(v_x_2192_, 0);
v_all_2196_ = lean_ctor_get(v_val_2195_, 3);
lean_inc(v_all_2196_);
return v_all_2196_;
}
case 2:
{
lean_object* v_val_2197_; lean_object* v_all_2198_; 
v_val_2197_ = lean_ctor_get(v_x_2192_, 0);
v_all_2198_ = lean_ctor_get(v_val_2197_, 2);
lean_inc(v_all_2198_);
return v_all_2198_;
}
case 3:
{
lean_object* v_val_2199_; lean_object* v_all_2200_; 
v_val_2199_ = lean_ctor_get(v_x_2192_, 0);
v_all_2200_ = lean_ctor_get(v_val_2199_, 2);
lean_inc(v_all_2200_);
return v_all_2200_;
}
default: 
{
lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; 
v___x_2201_ = l_Lean_ConstantInfo_name(v_x_2192_);
v___x_2202_ = lean_box(0);
v___x_2203_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2203_, 0, v___x_2201_);
lean_ctor_set(v___x_2203_, 1, v___x_2202_);
return v___x_2203_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all___boxed(lean_object* v_x_2204_){
_start:
{
lean_object* v_res_2205_; 
v_res_2205_ = l_Lean_ConstantInfo_all(v_x_2204_);
lean_dec_ref(v_x_2204_);
return v_res_2205_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecName(lean_object* v_declName_2206_){
_start:
{
lean_object* v___x_2207_; lean_object* v___x_2208_; 
v___x_2207_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0));
v___x_2208_ = l_Lean_Name_str___override(v_declName_2206_, v___x_2207_);
return v___x_2208_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal(lean_object* v_r_2209_){
_start:
{
lean_object* v_toConstantVal_2210_; lean_object* v_numIndices_2211_; lean_object* v_numMotives_2212_; lean_object* v_numMinors_2213_; lean_object* v_rules_2214_; lean_object* v___x_2215_; 
v_toConstantVal_2210_ = lean_ctor_get(v_r_2209_, 0);
v_numIndices_2211_ = lean_ctor_get(v_r_2209_, 3);
v_numMotives_2212_ = lean_ctor_get(v_r_2209_, 4);
v_numMinors_2213_ = lean_ctor_get(v_r_2209_, 5);
v_rules_2214_ = lean_ctor_get(v_r_2209_, 6);
lean_inc(v_rules_2214_);
lean_inc(v_numMinors_2213_);
lean_inc(v_numMotives_2212_);
lean_inc(v_numIndices_2211_);
lean_inc_ref(v_toConstantVal_2210_);
v___x_2215_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2215_, 0, v_toConstantVal_2210_);
lean_ctor_set(v___x_2215_, 1, v_numIndices_2211_);
lean_ctor_set(v___x_2215_, 2, v_numMotives_2212_);
lean_ctor_set(v___x_2215_, 3, v_numMinors_2213_);
lean_ctor_set(v___x_2215_, 4, v_rules_2214_);
return v___x_2215_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal___boxed(lean_object* v_r_2216_){
_start:
{
lean_object* v_res_2217_; 
v_res_2217_ = l_Lean_ModeledRecursor_ofRecursorVal(v_r_2216_);
lean_dec_ref(v_r_2216_);
return v_res_2217_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets(lean_object* v_x_2218_, lean_object* v_x_2219_){
_start:
{
if (lean_obj_tag(v_x_2218_) == 8)
{
lean_object* v_declName_2220_; lean_object* v_value_2221_; lean_object* v_body_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; 
v_declName_2220_ = lean_ctor_get(v_x_2218_, 0);
v_value_2221_ = lean_ctor_get(v_x_2218_, 2);
v_body_2222_ = lean_ctor_get(v_x_2218_, 3);
lean_inc_ref(v_value_2221_);
lean_inc(v_declName_2220_);
v___x_2223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2223_, 0, v_declName_2220_);
lean_ctor_set(v___x_2223_, 1, v_value_2221_);
v___x_2224_ = lean_array_push(v_x_2219_, v___x_2223_);
v_x_2218_ = v_body_2222_;
v_x_2219_ = v___x_2224_;
goto _start;
}
else
{
return v_x_2219_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets___boxed(lean_object* v_x_2226_, lean_object* v_x_2227_){
_start:
{
lean_object* v_res_2228_; 
v_res_2228_ = l___private_Lean_Declaration_0__Lean_modelLets(v_x_2226_, v_x_2227_);
lean_dec_ref(v_x_2226_);
return v_res_2228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged_go(lean_object* v_binds_2229_, lean_object* v_tag_2230_, lean_object* v_a_2231_, lean_object* v_a_2232_, lean_object* v_a_2233_){
_start:
{
lean_object* v_zero_2234_; uint8_t v_isZero_2235_; 
v_zero_2234_ = lean_unsigned_to_nat(0u);
v_isZero_2235_ = lean_nat_dec_eq(v_a_2231_, v_zero_2234_);
if (v_isZero_2235_ == 1)
{
lean_object* v___x_2236_; 
lean_dec(v_a_2231_);
v___x_2236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2236_, 0, v_a_2233_);
lean_ctor_set(v___x_2236_, 1, v_a_2232_);
return v___x_2236_;
}
else
{
lean_object* v___x_2237_; uint8_t v___x_2238_; 
v___x_2237_ = lean_array_get_size(v_binds_2229_);
v___x_2238_ = lean_nat_dec_lt(v_a_2232_, v___x_2237_);
if (v___x_2238_ == 0)
{
lean_object* v___x_2239_; 
lean_dec(v_a_2231_);
v___x_2239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2239_, 0, v_a_2233_);
lean_ctor_set(v___x_2239_, 1, v_a_2232_);
return v___x_2239_;
}
else
{
lean_object* v___x_2240_; lean_object* v_fst_2241_; lean_object* v_snd_2242_; lean_object* v___x_2244_; uint8_t v_isShared_2245_; uint8_t v_isSharedCheck_2255_; 
v___x_2240_ = lean_array_fget(v_binds_2229_, v_a_2232_);
v_fst_2241_ = lean_ctor_get(v___x_2240_, 0);
v_snd_2242_ = lean_ctor_get(v___x_2240_, 1);
v_isSharedCheck_2255_ = !lean_is_exclusive(v___x_2240_);
if (v_isSharedCheck_2255_ == 0)
{
v___x_2244_ = v___x_2240_;
v_isShared_2245_ = v_isSharedCheck_2255_;
goto v_resetjp_2243_;
}
else
{
lean_inc(v_snd_2242_);
lean_inc(v_fst_2241_);
lean_dec(v___x_2240_);
v___x_2244_ = lean_box(0);
v_isShared_2245_ = v_isSharedCheck_2255_;
goto v_resetjp_2243_;
}
v_resetjp_2243_:
{
uint8_t v___x_2246_; 
v___x_2246_ = lean_name_eq(v_fst_2241_, v_tag_2230_);
lean_dec(v_fst_2241_);
if (v___x_2246_ == 0)
{
lean_object* v___x_2248_; 
lean_dec(v_snd_2242_);
lean_dec(v_a_2231_);
if (v_isShared_2245_ == 0)
{
lean_ctor_set(v___x_2244_, 1, v_a_2232_);
lean_ctor_set(v___x_2244_, 0, v_a_2233_);
v___x_2248_ = v___x_2244_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v_a_2233_);
lean_ctor_set(v_reuseFailAlloc_2249_, 1, v_a_2232_);
v___x_2248_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
return v___x_2248_;
}
}
else
{
lean_object* v_one_2250_; lean_object* v_n_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
lean_del_object(v___x_2244_);
v_one_2250_ = lean_unsigned_to_nat(1u);
v_n_2251_ = lean_nat_sub(v_a_2231_, v_one_2250_);
lean_dec(v_a_2231_);
v___x_2252_ = lean_nat_add(v_a_2232_, v_one_2250_);
lean_dec(v_a_2232_);
v___x_2253_ = lean_array_push(v_a_2233_, v_snd_2242_);
v_a_2231_ = v_n_2251_;
v_a_2232_ = v___x_2252_;
v_a_2233_ = v___x_2253_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged_go___boxed(lean_object* v_binds_2256_, lean_object* v_tag_2257_, lean_object* v_a_2258_, lean_object* v_a_2259_, lean_object* v_a_2260_){
_start:
{
lean_object* v_res_2261_; 
v_res_2261_ = l___private_Lean_Declaration_0__Lean_modelTagged_go(v_binds_2256_, v_tag_2257_, v_a_2258_, v_a_2259_, v_a_2260_);
lean_dec(v_tag_2257_);
lean_dec_ref(v_binds_2256_);
return v_res_2261_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged(lean_object* v_binds_2264_, lean_object* v_tag_2265_, lean_object* v_i_2266_){
_start:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; 
v___x_2267_ = lean_array_get_size(v_binds_2264_);
v___x_2268_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_modelTagged___closed__0));
v___x_2269_ = l___private_Lean_Declaration_0__Lean_modelTagged_go(v_binds_2264_, v_tag_2265_, v___x_2267_, v_i_2266_, v___x_2268_);
return v___x_2269_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___boxed(lean_object* v_binds_2270_, lean_object* v_tag_2271_, lean_object* v_i_2272_){
_start:
{
lean_object* v_res_2273_; 
v_res_2273_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2270_, v_tag_2271_, v_i_2272_);
lean_dec(v_tag_2271_);
lean_dec_ref(v_binds_2270_);
return v_res_2273_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(lean_object* v_find_x3f_2277_, lean_object* v_binds_2278_, lean_object* v_i_2279_, lean_object* v_a_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_){
_start:
{
lean_object* v_zero_2287_; uint8_t v_isZero_2288_; 
v_zero_2287_ = lean_unsigned_to_nat(0u);
v_isZero_2288_ = lean_nat_dec_eq(v_a_2280_, v_zero_2287_);
if (v_isZero_2288_ == 1)
{
lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; 
lean_dec(v_a_2280_);
lean_dec_ref(v_find_x3f_2277_);
v___x_2289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2289_, 0, v_a_2282_);
lean_ctor_set(v___x_2289_, 1, v_i_2279_);
v___x_2290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2290_, 0, v_a_2281_);
lean_ctor_set(v___x_2290_, 1, v___x_2289_);
v___x_2291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2291_, 0, v___x_2290_);
return v___x_2291_;
}
else
{
lean_object* v___x_2292_; uint8_t v___x_2293_; 
v___x_2292_ = lean_array_get_size(v_binds_2278_);
v___x_2293_ = lean_nat_dec_lt(v_i_2279_, v___x_2292_);
if (v___x_2293_ == 0)
{
lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; 
lean_dec(v_a_2280_);
lean_dec_ref(v_find_x3f_2277_);
v___x_2294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2294_, 0, v_a_2282_);
lean_ctor_set(v___x_2294_, 1, v_i_2279_);
v___x_2295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2295_, 0, v_a_2281_);
lean_ctor_set(v___x_2295_, 1, v___x_2294_);
v___x_2296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2296_, 0, v___x_2295_);
return v___x_2296_;
}
else
{
lean_object* v___x_2297_; lean_object* v_fst_2298_; lean_object* v_snd_2299_; lean_object* v___x_2300_; 
v___x_2297_ = lean_array_fget_borrowed(v_binds_2278_, v_i_2279_);
v_fst_2298_ = lean_ctor_get(v___x_2297_, 0);
v_snd_2299_ = lean_ctor_get(v___x_2297_, 1);
lean_inc_ref(v_find_x3f_2277_);
lean_inc(v_fst_2298_);
v___x_2300_ = lean_apply_1(v_find_x3f_2277_, v_fst_2298_);
if (lean_obj_tag(v___x_2300_) == 1)
{
lean_object* v_val_2301_; 
v_val_2301_ = lean_ctor_get(v___x_2300_, 0);
lean_inc(v_val_2301_);
lean_dec_ref_known(v___x_2300_, 1);
if (lean_obj_tag(v_val_2301_) == 6)
{
lean_object* v_val_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v_fst_2307_; lean_object* v_snd_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2321_; 
v_val_2302_ = lean_ctor_get(v_val_2301_, 0);
lean_inc_ref(v_val_2302_);
lean_dec_ref_known(v_val_2301_, 1);
v___x_2303_ = ((lean_object*)(l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___closed__1));
v___x_2304_ = lean_unsigned_to_nat(1u);
v___x_2305_ = lean_nat_add(v_i_2279_, v___x_2304_);
lean_dec(v_i_2279_);
v___x_2306_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2278_, v___x_2303_, v___x_2305_);
v_fst_2307_ = lean_ctor_get(v___x_2306_, 0);
v_snd_2308_ = lean_ctor_get(v___x_2306_, 1);
v_isSharedCheck_2321_ = !lean_is_exclusive(v___x_2306_);
if (v_isSharedCheck_2321_ == 0)
{
v___x_2310_ = v___x_2306_;
v_isShared_2311_ = v_isSharedCheck_2321_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_snd_2308_);
lean_inc(v_fst_2307_);
lean_dec(v___x_2306_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2321_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
lean_object* v_n_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; lean_object* v___x_2317_; 
v_n_2312_ = lean_nat_sub(v_a_2280_, v___x_2304_);
lean_dec(v_a_2280_);
v___x_2313_ = l_Lean_ModeledRecursor_ofRecursorVal(v_val_2302_);
lean_dec_ref(v_val_2302_);
v___x_2314_ = lean_array_push(v_a_2281_, v___x_2313_);
v___x_2315_ = lean_array_to_list(v_fst_2307_);
lean_inc(v_snd_2299_);
if (v_isShared_2311_ == 0)
{
lean_ctor_set(v___x_2310_, 1, v___x_2315_);
lean_ctor_set(v___x_2310_, 0, v_snd_2299_);
v___x_2317_ = v___x_2310_;
goto v_reusejp_2316_;
}
else
{
lean_object* v_reuseFailAlloc_2320_; 
v_reuseFailAlloc_2320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2320_, 0, v_snd_2299_);
lean_ctor_set(v_reuseFailAlloc_2320_, 1, v___x_2315_);
v___x_2317_ = v_reuseFailAlloc_2320_;
goto v_reusejp_2316_;
}
v_reusejp_2316_:
{
lean_object* v___x_2318_; 
v___x_2318_ = lean_array_push(v_a_2282_, v___x_2317_);
v_i_2279_ = v_snd_2308_;
v_a_2280_ = v_n_2312_;
v_a_2281_ = v___x_2314_;
v_a_2282_ = v___x_2318_;
goto _start;
}
}
}
else
{
lean_dec(v_val_2301_);
lean_dec(v_a_2280_);
lean_dec_ref(v_find_x3f_2277_);
goto v___jp_2283_;
}
}
else
{
lean_dec(v___x_2300_);
lean_dec(v_a_2280_);
lean_dec_ref(v_find_x3f_2277_);
goto v___jp_2283_;
}
}
}
v___jp_2283_:
{
lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; 
v___x_2284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2284_, 0, v_a_2282_);
lean_ctor_set(v___x_2284_, 1, v_i_2279_);
v___x_2285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2285_, 0, v_a_2281_);
lean_ctor_set(v___x_2285_, 1, v___x_2284_);
v___x_2286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2286_, 0, v___x_2285_);
return v___x_2286_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs___boxed(lean_object* v_find_x3f_2322_, lean_object* v_binds_2323_, lean_object* v_i_2324_, lean_object* v_a_2325_, lean_object* v_a_2326_, lean_object* v_a_2327_){
_start:
{
lean_object* v_res_2328_; 
v_res_2328_ = l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(v_find_x3f_2322_, v_binds_2323_, v_i_2324_, v_a_2325_, v_a_2326_, v_a_2327_);
lean_dec_ref(v_binds_2323_);
return v_res_2328_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(lean_object* v_x_2329_, lean_object* v_x_2330_){
_start:
{
if (lean_obj_tag(v_x_2329_) == 0)
{
if (lean_obj_tag(v_x_2330_) == 0)
{
uint8_t v___x_2331_; 
v___x_2331_ = 1;
return v___x_2331_;
}
else
{
uint8_t v___x_2332_; 
v___x_2332_ = 0;
return v___x_2332_;
}
}
else
{
if (lean_obj_tag(v_x_2330_) == 0)
{
uint8_t v___x_2333_; 
v___x_2333_ = 0;
return v___x_2333_;
}
else
{
lean_object* v_val_2334_; lean_object* v_val_2335_; uint8_t v___x_2336_; 
v_val_2334_ = lean_ctor_get(v_x_2329_, 0);
v_val_2335_ = lean_ctor_get(v_x_2330_, 0);
v___x_2336_ = lean_name_eq(v_val_2334_, v_val_2335_);
return v___x_2336_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0___boxed(lean_object* v_x_2337_, lean_object* v_x_2338_){
_start:
{
uint8_t v_res_2339_; lean_object* v_r_2340_; 
v_res_2339_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v_x_2337_, v_x_2338_);
lean_dec(v_x_2338_);
lean_dec(v_x_2337_);
v_r_2340_ = lean_box(v_res_2339_);
return v_r_2340_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(lean_object* v_find_x3f_2343_, lean_object* v_as_2344_, size_t v_sz_2345_, size_t v_i_2346_, lean_object* v_b_2347_){
_start:
{
uint8_t v___x_2348_; 
v___x_2348_ = lean_usize_dec_lt(v_i_2346_, v_sz_2345_);
if (v___x_2348_ == 0)
{
lean_object* v___x_2349_; 
lean_dec_ref(v_find_x3f_2343_);
v___x_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2349_, 0, v_b_2347_);
return v___x_2349_;
}
else
{
lean_object* v_a_2350_; lean_object* v_fst_2351_; lean_object* v_snd_2352_; lean_object* v___x_2360_; 
v_a_2350_ = lean_array_uget_borrowed(v_as_2344_, v_i_2346_);
v_fst_2351_ = lean_ctor_get(v_a_2350_, 0);
v_snd_2352_ = lean_ctor_get(v_a_2350_, 1);
lean_inc_ref(v_find_x3f_2343_);
lean_inc(v_fst_2351_);
v___x_2360_ = lean_apply_1(v_find_x3f_2343_, v_fst_2351_);
if (lean_obj_tag(v___x_2360_) == 1)
{
lean_object* v_val_2361_; 
v_val_2361_ = lean_ctor_get(v___x_2360_, 0);
lean_inc(v_val_2361_);
lean_dec_ref_known(v___x_2360_, 1);
if (lean_obj_tag(v_val_2361_) == 0)
{
lean_object* v_val_2362_; lean_object* v_fst_2363_; lean_object* v_snd_2364_; lean_object* v___x_2366_; uint8_t v_isShared_2367_; uint8_t v_isSharedCheck_2377_; 
v_val_2362_ = lean_ctor_get(v_val_2361_, 0);
lean_inc_ref(v_val_2362_);
lean_dec_ref_known(v_val_2361_, 1);
v_fst_2363_ = lean_ctor_get(v_b_2347_, 0);
v_snd_2364_ = lean_ctor_get(v_b_2347_, 1);
v_isSharedCheck_2377_ = !lean_is_exclusive(v_b_2347_);
if (v_isSharedCheck_2377_ == 0)
{
v___x_2366_ = v_b_2347_;
v_isShared_2367_ = v_isSharedCheck_2377_;
goto v_resetjp_2365_;
}
else
{
lean_inc(v_snd_2364_);
lean_inc(v_fst_2363_);
lean_dec(v_b_2347_);
v___x_2366_ = lean_box(0);
v_isShared_2367_ = v_isSharedCheck_2377_;
goto v_resetjp_2365_;
}
v_resetjp_2365_:
{
lean_object* v_toConstantVal_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2372_; 
v_toConstantVal_2368_ = lean_ctor_get(v_val_2362_, 0);
lean_inc_ref(v_toConstantVal_2368_);
lean_dec_ref(v_val_2362_);
v___x_2369_ = lean_array_push(v_fst_2363_, v_toConstantVal_2368_);
lean_inc(v_snd_2352_);
v___x_2370_ = lean_array_push(v_snd_2364_, v_snd_2352_);
if (v_isShared_2367_ == 0)
{
lean_ctor_set(v___x_2366_, 1, v___x_2370_);
lean_ctor_set(v___x_2366_, 0, v___x_2369_);
v___x_2372_ = v___x_2366_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v___x_2369_);
lean_ctor_set(v_reuseFailAlloc_2376_, 1, v___x_2370_);
v___x_2372_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
size_t v___x_2373_; size_t v___x_2374_; 
v___x_2373_ = ((size_t)1ULL);
v___x_2374_ = lean_usize_add(v_i_2346_, v___x_2373_);
v_i_2346_ = v___x_2374_;
v_b_2347_ = v___x_2372_;
goto _start;
}
}
}
else
{
lean_dec(v_val_2361_);
lean_dec_ref(v_b_2347_);
lean_dec_ref(v_find_x3f_2343_);
goto v___jp_2353_;
}
}
else
{
lean_dec(v___x_2360_);
lean_dec_ref(v_b_2347_);
lean_dec_ref(v_find_x3f_2343_);
goto v___jp_2353_;
}
v___jp_2353_:
{
lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; 
v___x_2354_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__0));
lean_inc(v_fst_2351_);
v___x_2355_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2351_, v___x_2348_);
v___x_2356_ = lean_string_append(v___x_2354_, v___x_2355_);
lean_dec_ref(v___x_2355_);
v___x_2357_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__1));
v___x_2358_ = lean_string_append(v___x_2356_, v___x_2357_);
v___x_2359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2359_, 0, v___x_2358_);
return v___x_2359_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___boxed(lean_object* v_find_x3f_2378_, lean_object* v_as_2379_, lean_object* v_sz_2380_, lean_object* v_i_2381_, lean_object* v_b_2382_){
_start:
{
size_t v_sz_boxed_2383_; size_t v_i_boxed_2384_; lean_object* v_res_2385_; 
v_sz_boxed_2383_ = lean_unbox_usize(v_sz_2380_);
lean_dec(v_sz_2380_);
v_i_boxed_2384_ = lean_unbox_usize(v_i_2381_);
lean_dec(v_i_2381_);
v_res_2385_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(v_find_x3f_2378_, v_as_2379_, v_sz_boxed_2383_, v_i_boxed_2384_, v_b_2382_);
lean_dec_ref(v_as_2379_);
return v_res_2385_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; 
v___x_2387_ = l_Lean_instInhabitedExpr;
v___x_2388_ = lean_box(0);
v___x_2389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2389_, 0, v___x_2388_);
lean_ctor_set(v___x_2389_, 1, v___x_2387_);
return v___x_2389_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(uint8_t v___x_2392_, lean_object* v_find_x3f_2393_, lean_object* v_binds_2394_, lean_object* v_as_x27_2395_, lean_object* v_b_2396_){
_start:
{
if (lean_obj_tag(v_as_x27_2395_) == 0)
{
lean_object* v___x_2397_; 
lean_dec_ref(v_find_x3f_2393_);
v___x_2397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2397_, 0, v_b_2396_);
return v___x_2397_;
}
else
{
lean_object* v_head_2398_; lean_object* v_tail_2399_; lean_object* v___x_2407_; 
v_head_2398_ = lean_ctor_get(v_as_x27_2395_, 0);
v_tail_2399_ = lean_ctor_get(v_as_x27_2395_, 1);
lean_inc_ref(v_find_x3f_2393_);
lean_inc(v_head_2398_);
v___x_2407_ = lean_apply_1(v_find_x3f_2393_, v_head_2398_);
if (lean_obj_tag(v___x_2407_) == 1)
{
lean_object* v_val_2408_; lean_object* v___x_2410_; uint8_t v_isShared_2411_; uint8_t v_isSharedCheck_2473_; 
v_val_2408_ = lean_ctor_get(v___x_2407_, 0);
v_isSharedCheck_2473_ = !lean_is_exclusive(v___x_2407_);
if (v_isSharedCheck_2473_ == 0)
{
v___x_2410_ = v___x_2407_;
v_isShared_2411_ = v_isSharedCheck_2473_;
goto v_resetjp_2409_;
}
else
{
lean_inc(v_val_2408_);
lean_dec(v___x_2407_);
v___x_2410_ = lean_box(0);
v_isShared_2411_ = v_isSharedCheck_2473_;
goto v_resetjp_2409_;
}
v_resetjp_2409_:
{
if (lean_obj_tag(v_val_2408_) == 5)
{
lean_object* v_val_2412_; lean_object* v___x_2414_; uint8_t v_isShared_2415_; uint8_t v_isSharedCheck_2472_; 
v_val_2412_ = lean_ctor_get(v_val_2408_, 0);
v_isSharedCheck_2472_ = !lean_is_exclusive(v_val_2408_);
if (v_isSharedCheck_2472_ == 0)
{
v___x_2414_ = v_val_2408_;
v_isShared_2415_ = v_isSharedCheck_2472_;
goto v_resetjp_2413_;
}
else
{
lean_inc(v_val_2412_);
lean_dec(v_val_2408_);
v___x_2414_ = lean_box(0);
v_isShared_2415_ = v_isSharedCheck_2472_;
goto v_resetjp_2413_;
}
v_resetjp_2413_:
{
lean_object* v_fst_2416_; lean_object* v_snd_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2471_; 
v_fst_2416_ = lean_ctor_get(v_b_2396_, 0);
v_snd_2417_ = lean_ctor_get(v_b_2396_, 1);
v_isSharedCheck_2471_ = !lean_is_exclusive(v_b_2396_);
if (v_isSharedCheck_2471_ == 0)
{
v___x_2419_ = v_b_2396_;
v_isShared_2420_ = v_isSharedCheck_2471_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_snd_2417_);
lean_inc(v_fst_2416_);
lean_dec(v_b_2396_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2471_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___y_2424_; lean_object* v___x_2465_; uint8_t v___x_2466_; 
v___x_2421_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v___x_2422_ = lean_unsigned_to_nat(1u);
v___x_2465_ = lean_array_get_size(v_binds_2394_);
v___x_2466_ = lean_nat_dec_lt(v_fst_2416_, v___x_2465_);
if (v___x_2466_ == 0)
{
lean_object* v___x_2467_; 
v___x_2467_ = lean_box(0);
v___y_2424_ = v___x_2467_;
goto v___jp_2423_;
}
else
{
lean_object* v___x_2468_; lean_object* v_fst_2469_; lean_object* v___x_2470_; 
v___x_2468_ = lean_array_fget_borrowed(v_binds_2394_, v_fst_2416_);
v_fst_2469_ = lean_ctor_get(v___x_2468_, 0);
lean_inc(v_fst_2469_);
v___x_2470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2470_, 0, v_fst_2469_);
v___y_2424_ = v___x_2470_;
goto v___jp_2423_;
}
v___jp_2423_:
{
lean_object* v___x_2426_; 
lean_inc(v_head_2398_);
if (v_isShared_2411_ == 0)
{
lean_ctor_set(v___x_2410_, 0, v_head_2398_);
v___x_2426_ = v___x_2410_;
goto v_reusejp_2425_;
}
else
{
lean_object* v_reuseFailAlloc_2464_; 
v_reuseFailAlloc_2464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2464_, 0, v_head_2398_);
v___x_2426_ = v_reuseFailAlloc_2464_;
goto v_reusejp_2425_;
}
v_reusejp_2425_:
{
uint8_t v___x_2427_; 
v___x_2427_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2424_, v___x_2426_);
lean_dec_ref(v___x_2426_);
lean_dec(v___y_2424_);
if (v___x_2427_ == 0)
{
lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2434_; 
lean_del_object(v___x_2419_);
lean_dec(v_snd_2417_);
lean_dec(v_fst_2416_);
lean_dec_ref(v_val_2412_);
lean_dec_ref(v_find_x3f_2393_);
v___x_2428_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
lean_inc(v_head_2398_);
v___x_2429_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2398_, v___x_2392_);
v___x_2430_ = lean_string_append(v___x_2428_, v___x_2429_);
lean_dec_ref(v___x_2429_);
v___x_2431_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2432_ = lean_string_append(v___x_2430_, v___x_2431_);
if (v_isShared_2415_ == 0)
{
lean_ctor_set_tag(v___x_2414_, 0);
lean_ctor_set(v___x_2414_, 0, v___x_2432_);
v___x_2434_ = v___x_2414_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v___x_2432_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
else
{
lean_object* v_toConstantVal_2436_; lean_object* v_fst_2437_; lean_object* v_snd_2438_; lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2463_; 
lean_del_object(v___x_2414_);
v_toConstantVal_2436_ = lean_ctor_get(v_val_2412_, 0);
lean_inc_ref(v_toConstantVal_2436_);
lean_dec_ref(v_val_2412_);
v_fst_2437_ = lean_ctor_get(v_snd_2417_, 0);
v_snd_2438_ = lean_ctor_get(v_snd_2417_, 1);
v_isSharedCheck_2463_ = !lean_is_exclusive(v_snd_2417_);
if (v_isSharedCheck_2463_ == 0)
{
v___x_2440_ = v_snd_2417_;
v_isShared_2441_ = v_isSharedCheck_2463_;
goto v_resetjp_2439_;
}
else
{
lean_inc(v_snd_2438_);
lean_inc(v_fst_2437_);
lean_dec(v_snd_2417_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2463_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v_type_2442_; lean_object* v___x_2443_; lean_object* v_snd_2444_; lean_object* v___x_2446_; uint8_t v_isShared_2447_; uint8_t v_isSharedCheck_2461_; 
v_type_2442_ = lean_ctor_get(v_toConstantVal_2436_, 2);
lean_inc_ref(v_type_2442_);
lean_dec_ref(v_toConstantVal_2436_);
v___x_2443_ = lean_array_get(v___x_2421_, v_binds_2394_, v_fst_2416_);
v_snd_2444_ = lean_ctor_get(v___x_2443_, 1);
v_isSharedCheck_2461_ = !lean_is_exclusive(v___x_2443_);
if (v_isSharedCheck_2461_ == 0)
{
lean_object* v_unused_2462_; 
v_unused_2462_ = lean_ctor_get(v___x_2443_, 0);
lean_dec(v_unused_2462_);
v___x_2446_ = v___x_2443_;
v_isShared_2447_ = v_isSharedCheck_2461_;
goto v_resetjp_2445_;
}
else
{
lean_inc(v_snd_2444_);
lean_dec(v___x_2443_);
v___x_2446_ = lean_box(0);
v_isShared_2447_ = v_isSharedCheck_2461_;
goto v_resetjp_2445_;
}
v_resetjp_2445_:
{
lean_object* v___x_2449_; 
lean_inc(v_head_2398_);
if (v_isShared_2420_ == 0)
{
lean_ctor_set(v___x_2419_, 1, v_type_2442_);
lean_ctor_set(v___x_2419_, 0, v_head_2398_);
v___x_2449_ = v___x_2419_;
goto v_reusejp_2448_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v_head_2398_);
lean_ctor_set(v_reuseFailAlloc_2460_, 1, v_type_2442_);
v___x_2449_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2448_;
}
v_reusejp_2448_:
{
lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2454_; 
v___x_2450_ = lean_array_push(v_fst_2437_, v___x_2449_);
v___x_2451_ = lean_array_push(v_snd_2438_, v_snd_2444_);
v___x_2452_ = lean_nat_add(v_fst_2416_, v___x_2422_);
lean_dec(v_fst_2416_);
if (v_isShared_2447_ == 0)
{
lean_ctor_set(v___x_2446_, 1, v___x_2451_);
lean_ctor_set(v___x_2446_, 0, v___x_2450_);
v___x_2454_ = v___x_2446_;
goto v_reusejp_2453_;
}
else
{
lean_object* v_reuseFailAlloc_2459_; 
v_reuseFailAlloc_2459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2459_, 0, v___x_2450_);
lean_ctor_set(v_reuseFailAlloc_2459_, 1, v___x_2451_);
v___x_2454_ = v_reuseFailAlloc_2459_;
goto v_reusejp_2453_;
}
v_reusejp_2453_:
{
lean_object* v___x_2456_; 
if (v_isShared_2441_ == 0)
{
lean_ctor_set(v___x_2440_, 1, v___x_2454_);
lean_ctor_set(v___x_2440_, 0, v___x_2452_);
v___x_2456_ = v___x_2440_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2458_; 
v_reuseFailAlloc_2458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2458_, 0, v___x_2452_);
lean_ctor_set(v_reuseFailAlloc_2458_, 1, v___x_2454_);
v___x_2456_ = v_reuseFailAlloc_2458_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
v_as_x27_2395_ = v_tail_2399_;
v_b_2396_ = v___x_2456_;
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
lean_del_object(v___x_2410_);
lean_dec(v_val_2408_);
lean_dec_ref(v_b_2396_);
lean_dec_ref(v_find_x3f_2393_);
goto v___jp_2400_;
}
}
}
else
{
lean_dec(v___x_2407_);
lean_dec_ref(v_b_2396_);
lean_dec_ref(v_find_x3f_2393_);
goto v___jp_2400_;
}
v___jp_2400_:
{
lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; 
v___x_2401_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__0));
lean_inc(v_head_2398_);
v___x_2402_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2398_, v___x_2392_);
v___x_2403_ = lean_string_append(v___x_2401_, v___x_2402_);
lean_dec_ref(v___x_2402_);
v___x_2404_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2405_ = lean_string_append(v___x_2403_, v___x_2404_);
v___x_2406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2406_, 0, v___x_2405_);
return v___x_2406_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___boxed(lean_object* v___x_2474_, lean_object* v_find_x3f_2475_, lean_object* v_binds_2476_, lean_object* v_as_x27_2477_, lean_object* v_b_2478_){
_start:
{
uint8_t v___x_4634__boxed_2479_; lean_object* v_res_2480_; 
v___x_4634__boxed_2479_ = lean_unbox(v___x_2474_);
v_res_2480_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_4634__boxed_2479_, v_find_x3f_2475_, v_binds_2476_, v_as_x27_2477_, v_b_2478_);
lean_dec(v_as_x27_2477_);
lean_dec_ref(v_binds_2476_);
return v_res_2480_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(uint8_t v___x_2481_, lean_object* v_find_x3f_2482_, lean_object* v_binds_2483_, lean_object* v_as_2484_, lean_object* v_as_x27_2485_, lean_object* v_b_2486_){
_start:
{
if (lean_obj_tag(v_as_x27_2485_) == 0)
{
lean_object* v___x_2487_; 
lean_dec_ref(v_find_x3f_2482_);
v___x_2487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2487_, 0, v_b_2486_);
return v___x_2487_;
}
else
{
lean_object* v_head_2488_; lean_object* v_tail_2489_; lean_object* v___x_2497_; 
v_head_2488_ = lean_ctor_get(v_as_x27_2485_, 0);
v_tail_2489_ = lean_ctor_get(v_as_x27_2485_, 1);
lean_inc_ref(v_find_x3f_2482_);
lean_inc(v_head_2488_);
v___x_2497_ = lean_apply_1(v_find_x3f_2482_, v_head_2488_);
if (lean_obj_tag(v___x_2497_) == 1)
{
lean_object* v_val_2498_; lean_object* v___x_2500_; uint8_t v_isShared_2501_; uint8_t v_isSharedCheck_2563_; 
v_val_2498_ = lean_ctor_get(v___x_2497_, 0);
v_isSharedCheck_2563_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2563_ == 0)
{
v___x_2500_ = v___x_2497_;
v_isShared_2501_ = v_isSharedCheck_2563_;
goto v_resetjp_2499_;
}
else
{
lean_inc(v_val_2498_);
lean_dec(v___x_2497_);
v___x_2500_ = lean_box(0);
v_isShared_2501_ = v_isSharedCheck_2563_;
goto v_resetjp_2499_;
}
v_resetjp_2499_:
{
if (lean_obj_tag(v_val_2498_) == 5)
{
lean_object* v_val_2502_; lean_object* v___x_2504_; uint8_t v_isShared_2505_; uint8_t v_isSharedCheck_2562_; 
v_val_2502_ = lean_ctor_get(v_val_2498_, 0);
v_isSharedCheck_2562_ = !lean_is_exclusive(v_val_2498_);
if (v_isSharedCheck_2562_ == 0)
{
v___x_2504_ = v_val_2498_;
v_isShared_2505_ = v_isSharedCheck_2562_;
goto v_resetjp_2503_;
}
else
{
lean_inc(v_val_2502_);
lean_dec(v_val_2498_);
v___x_2504_ = lean_box(0);
v_isShared_2505_ = v_isSharedCheck_2562_;
goto v_resetjp_2503_;
}
v_resetjp_2503_:
{
lean_object* v_fst_2506_; lean_object* v_snd_2507_; lean_object* v___x_2509_; uint8_t v_isShared_2510_; uint8_t v_isSharedCheck_2561_; 
v_fst_2506_ = lean_ctor_get(v_b_2486_, 0);
v_snd_2507_ = lean_ctor_get(v_b_2486_, 1);
v_isSharedCheck_2561_ = !lean_is_exclusive(v_b_2486_);
if (v_isSharedCheck_2561_ == 0)
{
v___x_2509_ = v_b_2486_;
v_isShared_2510_ = v_isSharedCheck_2561_;
goto v_resetjp_2508_;
}
else
{
lean_inc(v_snd_2507_);
lean_inc(v_fst_2506_);
lean_dec(v_b_2486_);
v___x_2509_ = lean_box(0);
v_isShared_2510_ = v_isSharedCheck_2561_;
goto v_resetjp_2508_;
}
v_resetjp_2508_:
{
lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___y_2514_; lean_object* v___x_2555_; uint8_t v___x_2556_; 
v___x_2511_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v___x_2512_ = lean_unsigned_to_nat(1u);
v___x_2555_ = lean_array_get_size(v_binds_2483_);
v___x_2556_ = lean_nat_dec_lt(v_fst_2506_, v___x_2555_);
if (v___x_2556_ == 0)
{
lean_object* v___x_2557_; 
v___x_2557_ = lean_box(0);
v___y_2514_ = v___x_2557_;
goto v___jp_2513_;
}
else
{
lean_object* v___x_2558_; lean_object* v_fst_2559_; lean_object* v___x_2560_; 
v___x_2558_ = lean_array_fget_borrowed(v_binds_2483_, v_fst_2506_);
v_fst_2559_ = lean_ctor_get(v___x_2558_, 0);
lean_inc(v_fst_2559_);
v___x_2560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2560_, 0, v_fst_2559_);
v___y_2514_ = v___x_2560_;
goto v___jp_2513_;
}
v___jp_2513_:
{
lean_object* v___x_2516_; 
lean_inc(v_head_2488_);
if (v_isShared_2501_ == 0)
{
lean_ctor_set(v___x_2500_, 0, v_head_2488_);
v___x_2516_ = v___x_2500_;
goto v_reusejp_2515_;
}
else
{
lean_object* v_reuseFailAlloc_2554_; 
v_reuseFailAlloc_2554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2554_, 0, v_head_2488_);
v___x_2516_ = v_reuseFailAlloc_2554_;
goto v_reusejp_2515_;
}
v_reusejp_2515_:
{
uint8_t v___x_2517_; 
v___x_2517_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2514_, v___x_2516_);
lean_dec_ref(v___x_2516_);
lean_dec(v___y_2514_);
if (v___x_2517_ == 0)
{
lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2524_; 
lean_del_object(v___x_2509_);
lean_dec(v_snd_2507_);
lean_dec(v_fst_2506_);
lean_dec_ref(v_val_2502_);
lean_dec_ref(v_find_x3f_2482_);
v___x_2518_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
lean_inc(v_head_2488_);
v___x_2519_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2488_, v___x_2481_);
v___x_2520_ = lean_string_append(v___x_2518_, v___x_2519_);
lean_dec_ref(v___x_2519_);
v___x_2521_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2522_ = lean_string_append(v___x_2520_, v___x_2521_);
if (v_isShared_2505_ == 0)
{
lean_ctor_set_tag(v___x_2504_, 0);
lean_ctor_set(v___x_2504_, 0, v___x_2522_);
v___x_2524_ = v___x_2504_;
goto v_reusejp_2523_;
}
else
{
lean_object* v_reuseFailAlloc_2525_; 
v_reuseFailAlloc_2525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2525_, 0, v___x_2522_);
v___x_2524_ = v_reuseFailAlloc_2525_;
goto v_reusejp_2523_;
}
v_reusejp_2523_:
{
return v___x_2524_;
}
}
else
{
lean_object* v_toConstantVal_2526_; lean_object* v_fst_2527_; lean_object* v_snd_2528_; lean_object* v___x_2530_; uint8_t v_isShared_2531_; uint8_t v_isSharedCheck_2553_; 
lean_del_object(v___x_2504_);
v_toConstantVal_2526_ = lean_ctor_get(v_val_2502_, 0);
lean_inc_ref(v_toConstantVal_2526_);
lean_dec_ref(v_val_2502_);
v_fst_2527_ = lean_ctor_get(v_snd_2507_, 0);
v_snd_2528_ = lean_ctor_get(v_snd_2507_, 1);
v_isSharedCheck_2553_ = !lean_is_exclusive(v_snd_2507_);
if (v_isSharedCheck_2553_ == 0)
{
v___x_2530_ = v_snd_2507_;
v_isShared_2531_ = v_isSharedCheck_2553_;
goto v_resetjp_2529_;
}
else
{
lean_inc(v_snd_2528_);
lean_inc(v_fst_2527_);
lean_dec(v_snd_2507_);
v___x_2530_ = lean_box(0);
v_isShared_2531_ = v_isSharedCheck_2553_;
goto v_resetjp_2529_;
}
v_resetjp_2529_:
{
lean_object* v_type_2532_; lean_object* v___x_2533_; lean_object* v_snd_2534_; lean_object* v___x_2536_; uint8_t v_isShared_2537_; uint8_t v_isSharedCheck_2551_; 
v_type_2532_ = lean_ctor_get(v_toConstantVal_2526_, 2);
lean_inc_ref(v_type_2532_);
lean_dec_ref(v_toConstantVal_2526_);
v___x_2533_ = lean_array_get(v___x_2511_, v_binds_2483_, v_fst_2506_);
v_snd_2534_ = lean_ctor_get(v___x_2533_, 1);
v_isSharedCheck_2551_ = !lean_is_exclusive(v___x_2533_);
if (v_isSharedCheck_2551_ == 0)
{
lean_object* v_unused_2552_; 
v_unused_2552_ = lean_ctor_get(v___x_2533_, 0);
lean_dec(v_unused_2552_);
v___x_2536_ = v___x_2533_;
v_isShared_2537_ = v_isSharedCheck_2551_;
goto v_resetjp_2535_;
}
else
{
lean_inc(v_snd_2534_);
lean_dec(v___x_2533_);
v___x_2536_ = lean_box(0);
v_isShared_2537_ = v_isSharedCheck_2551_;
goto v_resetjp_2535_;
}
v_resetjp_2535_:
{
lean_object* v___x_2539_; 
lean_inc(v_head_2488_);
if (v_isShared_2510_ == 0)
{
lean_ctor_set(v___x_2509_, 1, v_type_2532_);
lean_ctor_set(v___x_2509_, 0, v_head_2488_);
v___x_2539_ = v___x_2509_;
goto v_reusejp_2538_;
}
else
{
lean_object* v_reuseFailAlloc_2550_; 
v_reuseFailAlloc_2550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2550_, 0, v_head_2488_);
lean_ctor_set(v_reuseFailAlloc_2550_, 1, v_type_2532_);
v___x_2539_ = v_reuseFailAlloc_2550_;
goto v_reusejp_2538_;
}
v_reusejp_2538_:
{
lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2544_; 
v___x_2540_ = lean_array_push(v_fst_2527_, v___x_2539_);
v___x_2541_ = lean_array_push(v_snd_2528_, v_snd_2534_);
v___x_2542_ = lean_nat_add(v_fst_2506_, v___x_2512_);
lean_dec(v_fst_2506_);
if (v_isShared_2537_ == 0)
{
lean_ctor_set(v___x_2536_, 1, v___x_2541_);
lean_ctor_set(v___x_2536_, 0, v___x_2540_);
v___x_2544_ = v___x_2536_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2549_; 
v_reuseFailAlloc_2549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2549_, 0, v___x_2540_);
lean_ctor_set(v_reuseFailAlloc_2549_, 1, v___x_2541_);
v___x_2544_ = v_reuseFailAlloc_2549_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
lean_object* v___x_2546_; 
if (v_isShared_2531_ == 0)
{
lean_ctor_set(v___x_2530_, 1, v___x_2544_);
lean_ctor_set(v___x_2530_, 0, v___x_2542_);
v___x_2546_ = v___x_2530_;
goto v_reusejp_2545_;
}
else
{
lean_object* v_reuseFailAlloc_2548_; 
v_reuseFailAlloc_2548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2548_, 0, v___x_2542_);
lean_ctor_set(v_reuseFailAlloc_2548_, 1, v___x_2544_);
v___x_2546_ = v_reuseFailAlloc_2548_;
goto v_reusejp_2545_;
}
v_reusejp_2545_:
{
lean_object* v___x_2547_; 
v___x_2547_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_2481_, v_find_x3f_2482_, v_binds_2483_, v_tail_2489_, v___x_2546_);
return v___x_2547_;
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
lean_del_object(v___x_2500_);
lean_dec(v_val_2498_);
lean_dec_ref(v_b_2486_);
lean_dec_ref(v_find_x3f_2482_);
goto v___jp_2490_;
}
}
}
else
{
lean_dec(v___x_2497_);
lean_dec_ref(v_b_2486_);
lean_dec_ref(v_find_x3f_2482_);
goto v___jp_2490_;
}
v___jp_2490_:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; 
v___x_2491_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__0));
lean_inc(v_head_2488_);
v___x_2492_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2488_, v___x_2481_);
v___x_2493_ = lean_string_append(v___x_2491_, v___x_2492_);
lean_dec_ref(v___x_2492_);
v___x_2494_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2495_ = lean_string_append(v___x_2493_, v___x_2494_);
v___x_2496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2495_);
return v___x_2496_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg___boxed(lean_object* v___x_2564_, lean_object* v_find_x3f_2565_, lean_object* v_binds_2566_, lean_object* v_as_2567_, lean_object* v_as_x27_2568_, lean_object* v_b_2569_){
_start:
{
uint8_t v___x_4788__boxed_2570_; lean_object* v_res_2571_; 
v___x_4788__boxed_2570_ = lean_unbox(v___x_2564_);
v_res_2571_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_4788__boxed_2570_, v_find_x3f_2565_, v_binds_2566_, v_as_2567_, v_as_x27_2568_, v_b_2569_);
lean_dec(v_as_x27_2568_);
lean_dec(v_as_2567_);
lean_dec_ref(v_binds_2566_);
return v_res_2571_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(lean_object* v_find_x3f_2586_, lean_object* v_binds_2587_, lean_object* v_as_x27_2588_, lean_object* v_b_2589_){
_start:
{
if (lean_obj_tag(v_as_x27_2588_) == 0)
{
lean_object* v___x_2590_; 
lean_dec_ref(v_find_x3f_2586_);
v___x_2590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2590_, 0, v_b_2589_);
return v___x_2590_;
}
else
{
lean_object* v_head_2591_; lean_object* v_tail_2592_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v___y_2596_; uint8_t v___y_2597_; lean_object* v___y_2598_; lean_object* v___y_2599_; lean_object* v___y_2600_; lean_object* v___y_2601_; lean_object* v___y_2602_; lean_object* v___x_2616_; 
v_head_2591_ = lean_ctor_get(v_as_x27_2588_, 0);
v_tail_2592_ = lean_ctor_get(v_as_x27_2588_, 1);
lean_inc_ref(v_find_x3f_2586_);
lean_inc(v_head_2591_);
v___x_2616_ = lean_apply_1(v_find_x3f_2586_, v_head_2591_);
if (lean_obj_tag(v___x_2616_) == 1)
{
lean_object* v_val_2617_; lean_object* v___x_2619_; uint8_t v_isShared_2620_; uint8_t v_isSharedCheck_2716_; 
v_val_2617_ = lean_ctor_get(v___x_2616_, 0);
v_isSharedCheck_2716_ = !lean_is_exclusive(v___x_2616_);
if (v_isSharedCheck_2716_ == 0)
{
v___x_2619_ = v___x_2616_;
v_isShared_2620_ = v_isSharedCheck_2716_;
goto v_resetjp_2618_;
}
else
{
lean_inc(v_val_2617_);
lean_dec(v___x_2616_);
v___x_2619_ = lean_box(0);
v_isShared_2620_ = v_isSharedCheck_2716_;
goto v_resetjp_2618_;
}
v_resetjp_2618_:
{
if (lean_obj_tag(v_val_2617_) == 4)
{
lean_object* v_val_2621_; lean_object* v___x_2623_; uint8_t v_isShared_2624_; uint8_t v_isSharedCheck_2715_; 
v_val_2621_ = lean_ctor_get(v_val_2617_, 0);
v_isSharedCheck_2715_ = !lean_is_exclusive(v_val_2617_);
if (v_isSharedCheck_2715_ == 0)
{
v___x_2623_ = v_val_2617_;
v_isShared_2624_ = v_isSharedCheck_2715_;
goto v_resetjp_2622_;
}
else
{
lean_inc(v_val_2621_);
lean_dec(v_val_2617_);
v___x_2623_ = lean_box(0);
v_isShared_2624_ = v_isSharedCheck_2715_;
goto v_resetjp_2622_;
}
v_resetjp_2622_:
{
lean_object* v_fst_2625_; lean_object* v_snd_2626_; lean_object* v___x_2628_; uint8_t v_isShared_2629_; uint8_t v_isSharedCheck_2714_; 
v_fst_2625_ = lean_ctor_get(v_b_2589_, 0);
v_snd_2626_ = lean_ctor_get(v_b_2589_, 1);
v_isSharedCheck_2714_ = !lean_is_exclusive(v_b_2589_);
if (v_isSharedCheck_2714_ == 0)
{
v___x_2628_ = v_b_2589_;
v_isShared_2629_ = v_isSharedCheck_2714_;
goto v_resetjp_2627_;
}
else
{
lean_inc(v_snd_2626_);
lean_inc(v_fst_2625_);
lean_dec(v_b_2589_);
v___x_2628_ = lean_box(0);
v_isShared_2629_ = v_isSharedCheck_2714_;
goto v_resetjp_2627_;
}
v_resetjp_2627_:
{
lean_object* v___x_2630_; lean_object* v_i_2631_; lean_object* v___y_2633_; lean_object* v___x_2708_; uint8_t v___x_2709_; 
v___x_2630_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v_i_2631_ = lean_unsigned_to_nat(0u);
v___x_2708_ = lean_array_get_size(v_binds_2587_);
v___x_2709_ = lean_nat_dec_lt(v_fst_2625_, v___x_2708_);
if (v___x_2709_ == 0)
{
lean_object* v___x_2710_; 
v___x_2710_ = lean_box(0);
v___y_2633_ = v___x_2710_;
goto v___jp_2632_;
}
else
{
lean_object* v___x_2711_; lean_object* v_fst_2712_; lean_object* v___x_2713_; 
v___x_2711_ = lean_array_fget_borrowed(v_binds_2587_, v_fst_2625_);
v_fst_2712_ = lean_ctor_get(v___x_2711_, 0);
lean_inc(v_fst_2712_);
v___x_2713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2713_, 0, v_fst_2712_);
v___y_2633_ = v___x_2713_;
goto v___jp_2632_;
}
v___jp_2632_:
{
lean_object* v___x_2635_; 
lean_inc(v_head_2591_);
if (v_isShared_2620_ == 0)
{
lean_ctor_set(v___x_2619_, 0, v_head_2591_);
v___x_2635_ = v___x_2619_;
goto v_reusejp_2634_;
}
else
{
lean_object* v_reuseFailAlloc_2707_; 
v_reuseFailAlloc_2707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2707_, 0, v_head_2591_);
v___x_2635_ = v_reuseFailAlloc_2707_;
goto v_reusejp_2634_;
}
v_reusejp_2634_:
{
uint8_t v___x_2636_; 
v___x_2636_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2633_, v___x_2635_);
lean_dec_ref(v___x_2635_);
lean_dec(v___y_2633_);
if (v___x_2636_ == 0)
{
lean_object* v___x_2637_; uint8_t v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2644_; 
lean_del_object(v___x_2628_);
lean_dec(v_snd_2626_);
lean_dec(v_fst_2625_);
lean_dec_ref(v_val_2621_);
lean_dec_ref(v_find_x3f_2586_);
v___x_2637_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2638_ = 1;
lean_inc(v_head_2591_);
v___x_2639_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2591_, v___x_2638_);
v___x_2640_ = lean_string_append(v___x_2637_, v___x_2639_);
lean_dec_ref(v___x_2639_);
v___x_2641_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2642_ = lean_string_append(v___x_2640_, v___x_2641_);
if (v_isShared_2624_ == 0)
{
lean_ctor_set_tag(v___x_2623_, 0);
lean_ctor_set(v___x_2623_, 0, v___x_2642_);
v___x_2644_ = v___x_2623_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2645_; 
v_reuseFailAlloc_2645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2645_, 0, v___x_2642_);
v___x_2644_ = v_reuseFailAlloc_2645_;
goto v_reusejp_2643_;
}
v_reusejp_2643_:
{
return v___x_2644_;
}
}
else
{
lean_object* v_toConstantVal_2646_; lean_object* v_ctors_2647_; uint8_t v_notStructure_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2653_; 
v_toConstantVal_2646_ = lean_ctor_get(v_val_2621_, 0);
lean_inc_ref(v_toConstantVal_2646_);
v_ctors_2647_ = lean_ctor_get(v_val_2621_, 4);
lean_inc(v_ctors_2647_);
v_notStructure_2648_ = lean_ctor_get_uint8(v_val_2621_, sizeof(void*)*6 + 3);
lean_dec_ref(v_val_2621_);
v___x_2649_ = lean_unsigned_to_nat(1u);
v___x_2650_ = lean_nat_add(v_fst_2625_, v___x_2649_);
v___x_2651_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2629_ == 0)
{
lean_ctor_set(v___x_2628_, 1, v___x_2651_);
lean_ctor_set(v___x_2628_, 0, v___x_2650_);
v___x_2653_ = v___x_2628_;
goto v_reusejp_2652_;
}
else
{
lean_object* v_reuseFailAlloc_2706_; 
v_reuseFailAlloc_2706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2706_, 0, v___x_2650_);
lean_ctor_set(v_reuseFailAlloc_2706_, 1, v___x_2651_);
v___x_2653_ = v_reuseFailAlloc_2706_;
goto v_reusejp_2652_;
}
v_reusejp_2652_:
{
lean_object* v___x_2654_; 
lean_inc_ref(v_find_x3f_2586_);
v___x_2654_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2636_, v_find_x3f_2586_, v_binds_2587_, v_ctors_2647_, v_ctors_2647_, v___x_2653_);
lean_dec(v_ctors_2647_);
if (lean_obj_tag(v___x_2654_) == 0)
{
lean_object* v_a_2655_; lean_object* v___x_2657_; uint8_t v_isShared_2658_; uint8_t v_isSharedCheck_2662_; 
lean_dec_ref(v_toConstantVal_2646_);
lean_dec(v_snd_2626_);
lean_dec(v_fst_2625_);
lean_del_object(v___x_2623_);
lean_dec_ref(v_find_x3f_2586_);
v_a_2655_ = lean_ctor_get(v___x_2654_, 0);
v_isSharedCheck_2662_ = !lean_is_exclusive(v___x_2654_);
if (v_isSharedCheck_2662_ == 0)
{
v___x_2657_ = v___x_2654_;
v_isShared_2658_ = v_isSharedCheck_2662_;
goto v_resetjp_2656_;
}
else
{
lean_inc(v_a_2655_);
lean_dec(v___x_2654_);
v___x_2657_ = lean_box(0);
v_isShared_2658_ = v_isSharedCheck_2662_;
goto v_resetjp_2656_;
}
v_resetjp_2656_:
{
lean_object* v___x_2660_; 
if (v_isShared_2658_ == 0)
{
v___x_2660_ = v___x_2657_;
goto v_reusejp_2659_;
}
else
{
lean_object* v_reuseFailAlloc_2661_; 
v_reuseFailAlloc_2661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2661_, 0, v_a_2655_);
v___x_2660_ = v_reuseFailAlloc_2661_;
goto v_reusejp_2659_;
}
v_reusejp_2659_:
{
return v___x_2660_;
}
}
}
else
{
lean_object* v_a_2663_; lean_object* v_fst_2664_; lean_object* v_snd_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v_fst_2668_; lean_object* v_snd_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v_fst_2672_; lean_object* v_snd_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v_fst_2676_; lean_object* v_snd_2677_; lean_object* v_fst_2678_; lean_object* v_snd_2679_; lean_object* v___x_2680_; lean_object* v_snd_2681_; lean_object* v_fst_2682_; lean_object* v_snd_2683_; lean_object* v_type_2684_; lean_object* v___x_2686_; uint8_t v_isShared_2687_; uint8_t v_isSharedCheck_2703_; 
v_a_2663_ = lean_ctor_get(v___x_2654_, 0);
lean_inc(v_a_2663_);
lean_dec_ref_known(v___x_2654_, 1);
v_fst_2664_ = lean_ctor_get(v_a_2663_, 0);
lean_inc(v_fst_2664_);
v_snd_2665_ = lean_ctor_get(v_a_2663_, 1);
lean_inc(v_snd_2665_);
lean_dec(v_a_2663_);
v___x_2666_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2667_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2587_, v___x_2666_, v_fst_2664_);
v_fst_2668_ = lean_ctor_get(v___x_2667_, 0);
lean_inc(v_fst_2668_);
v_snd_2669_ = lean_ctor_get(v___x_2667_, 1);
lean_inc(v_snd_2669_);
lean_dec_ref(v___x_2667_);
v___x_2670_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2671_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2587_, v___x_2670_, v_snd_2669_);
v_fst_2672_ = lean_ctor_get(v___x_2671_, 0);
lean_inc(v_fst_2672_);
v_snd_2673_ = lean_ctor_get(v___x_2671_, 1);
lean_inc(v_snd_2673_);
lean_dec_ref(v___x_2671_);
v___x_2674_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2675_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2587_, v___x_2674_, v_snd_2673_);
v_fst_2676_ = lean_ctor_get(v___x_2675_, 0);
lean_inc(v_fst_2676_);
v_snd_2677_ = lean_ctor_get(v___x_2675_, 1);
lean_inc(v_snd_2677_);
lean_dec_ref(v___x_2675_);
v_fst_2678_ = lean_ctor_get(v_snd_2626_, 0);
lean_inc(v_fst_2678_);
v_snd_2679_ = lean_ctor_get(v_snd_2626_, 1);
lean_inc(v_snd_2679_);
lean_dec(v_snd_2626_);
v___x_2680_ = lean_array_get_borrowed(v___x_2630_, v_binds_2587_, v_fst_2625_);
lean_dec(v_fst_2625_);
v_snd_2681_ = lean_ctor_get(v___x_2680_, 1);
v_fst_2682_ = lean_ctor_get(v_snd_2665_, 0);
lean_inc(v_fst_2682_);
v_snd_2683_ = lean_ctor_get(v_snd_2665_, 1);
lean_inc(v_snd_2683_);
lean_dec(v_snd_2665_);
v_type_2684_ = lean_ctor_get(v_toConstantVal_2646_, 2);
v_isSharedCheck_2703_ = !lean_is_exclusive(v_toConstantVal_2646_);
if (v_isSharedCheck_2703_ == 0)
{
lean_object* v_unused_2704_; lean_object* v_unused_2705_; 
v_unused_2704_ = lean_ctor_get(v_toConstantVal_2646_, 1);
lean_dec(v_unused_2704_);
v_unused_2705_ = lean_ctor_get(v_toConstantVal_2646_, 0);
lean_dec(v_unused_2705_);
v___x_2686_ = v_toConstantVal_2646_;
v_isShared_2687_ = v_isSharedCheck_2703_;
goto v_resetjp_2685_;
}
else
{
lean_inc(v_type_2684_);
lean_dec(v_toConstantVal_2646_);
v___x_2686_ = lean_box(0);
v_isShared_2687_ = v_isSharedCheck_2703_;
goto v_resetjp_2685_;
}
v_resetjp_2685_:
{
lean_object* v___x_2688_; lean_object* v___x_2690_; 
v___x_2688_ = lean_array_to_list(v_fst_2682_);
lean_inc(v_head_2591_);
if (v_isShared_2687_ == 0)
{
lean_ctor_set(v___x_2686_, 2, v___x_2688_);
lean_ctor_set(v___x_2686_, 1, v_type_2684_);
lean_ctor_set(v___x_2686_, 0, v_head_2591_);
v___x_2690_ = v___x_2686_;
goto v_reusejp_2689_;
}
else
{
lean_object* v_reuseFailAlloc_2702_; 
v_reuseFailAlloc_2702_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2702_, 0, v_head_2591_);
lean_ctor_set(v_reuseFailAlloc_2702_, 1, v_type_2684_);
lean_ctor_set(v_reuseFailAlloc_2702_, 2, v___x_2688_);
v___x_2690_ = v_reuseFailAlloc_2702_;
goto v_reusejp_2689_;
}
v_reusejp_2689_:
{
lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; uint8_t v___x_2696_; 
v___x_2691_ = lean_array_push(v_fst_2678_, v___x_2690_);
v___x_2692_ = lean_array_to_list(v_snd_2683_);
v___x_2693_ = lean_array_to_list(v_fst_2668_);
v___x_2694_ = lean_array_to_list(v_fst_2672_);
v___x_2695_ = lean_array_get_size(v_fst_2676_);
v___x_2696_ = lean_nat_dec_lt(v_i_2631_, v___x_2695_);
if (v___x_2696_ == 0)
{
lean_object* v___x_2697_; 
lean_dec(v_fst_2676_);
lean_del_object(v___x_2623_);
v___x_2697_ = lean_box(0);
lean_inc(v_snd_2681_);
v___y_2594_ = v___x_2694_;
v___y_2595_ = v___x_2692_;
v___y_2596_ = v_snd_2681_;
v___y_2597_ = v_notStructure_2648_;
v___y_2598_ = v_snd_2677_;
v___y_2599_ = v___x_2691_;
v___y_2600_ = v_snd_2679_;
v___y_2601_ = v___x_2693_;
v___y_2602_ = v___x_2697_;
goto v___jp_2593_;
}
else
{
lean_object* v___x_2698_; lean_object* v___x_2700_; 
v___x_2698_ = lean_array_fget(v_fst_2676_, v_i_2631_);
lean_dec(v_fst_2676_);
if (v_isShared_2624_ == 0)
{
lean_ctor_set_tag(v___x_2623_, 1);
lean_ctor_set(v___x_2623_, 0, v___x_2698_);
v___x_2700_ = v___x_2623_;
goto v_reusejp_2699_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v___x_2698_);
v___x_2700_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2699_;
}
v_reusejp_2699_:
{
lean_inc(v_snd_2681_);
v___y_2594_ = v___x_2694_;
v___y_2595_ = v___x_2692_;
v___y_2596_ = v_snd_2681_;
v___y_2597_ = v_notStructure_2648_;
v___y_2598_ = v_snd_2677_;
v___y_2599_ = v___x_2691_;
v___y_2600_ = v_snd_2679_;
v___y_2601_ = v___x_2693_;
v___y_2602_ = v___x_2700_;
goto v___jp_2593_;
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
lean_del_object(v___x_2619_);
lean_dec(v_val_2617_);
lean_dec_ref(v_b_2589_);
lean_dec_ref(v_find_x3f_2586_);
goto v___jp_2608_;
}
}
}
else
{
lean_dec(v___x_2616_);
lean_dec_ref(v_b_2589_);
lean_dec_ref(v_find_x3f_2586_);
goto v___jp_2608_;
}
v___jp_2593_:
{
lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; 
v___x_2603_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2603_, 0, v___y_2596_);
lean_ctor_set(v___x_2603_, 1, v___y_2595_);
lean_ctor_set(v___x_2603_, 2, v___y_2601_);
lean_ctor_set(v___x_2603_, 3, v___y_2594_);
lean_ctor_set(v___x_2603_, 4, v___y_2602_);
lean_ctor_set_uint8(v___x_2603_, sizeof(void*)*5, v___y_2597_);
v___x_2604_ = lean_array_push(v___y_2600_, v___x_2603_);
v___x_2605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2605_, 0, v___y_2599_);
lean_ctor_set(v___x_2605_, 1, v___x_2604_);
v___x_2606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2606_, 0, v___y_2598_);
lean_ctor_set(v___x_2606_, 1, v___x_2605_);
v_as_x27_2588_ = v_tail_2592_;
v_b_2589_ = v___x_2606_;
goto _start;
}
v___jp_2608_:
{
lean_object* v___x_2609_; uint8_t v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; 
v___x_2609_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__0));
v___x_2610_ = 1;
lean_inc(v_head_2591_);
v___x_2611_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2591_, v___x_2610_);
v___x_2612_ = lean_string_append(v___x_2609_, v___x_2611_);
lean_dec_ref(v___x_2611_);
v___x_2613_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2614_ = lean_string_append(v___x_2612_, v___x_2613_);
v___x_2615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2615_, 0, v___x_2614_);
return v___x_2615_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___boxed(lean_object* v_find_x3f_2717_, lean_object* v_binds_2718_, lean_object* v_as_x27_2719_, lean_object* v_b_2720_){
_start:
{
lean_object* v_res_2721_; 
v_res_2721_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2717_, v_binds_2718_, v_as_x27_2719_, v_b_2720_);
lean_dec(v_as_x27_2719_);
lean_dec_ref(v_binds_2718_);
return v_res_2721_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(lean_object* v_find_x3f_2722_, lean_object* v_binds_2723_, lean_object* v_as_2724_, lean_object* v_as_x27_2725_, lean_object* v_b_2726_){
_start:
{
if (lean_obj_tag(v_as_x27_2725_) == 0)
{
lean_object* v___x_2727_; 
lean_dec_ref(v_find_x3f_2722_);
v___x_2727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2727_, 0, v_b_2726_);
return v___x_2727_;
}
else
{
lean_object* v_head_2728_; lean_object* v_tail_2729_; lean_object* v___y_2731_; uint8_t v___y_2732_; lean_object* v___y_2733_; lean_object* v___y_2734_; lean_object* v___y_2735_; lean_object* v___y_2736_; lean_object* v___y_2737_; lean_object* v___y_2738_; lean_object* v___y_2739_; lean_object* v___x_2753_; 
v_head_2728_ = lean_ctor_get(v_as_x27_2725_, 0);
v_tail_2729_ = lean_ctor_get(v_as_x27_2725_, 1);
lean_inc_ref(v_find_x3f_2722_);
lean_inc(v_head_2728_);
v___x_2753_ = lean_apply_1(v_find_x3f_2722_, v_head_2728_);
if (lean_obj_tag(v___x_2753_) == 1)
{
lean_object* v_val_2754_; lean_object* v___x_2756_; uint8_t v_isShared_2757_; uint8_t v_isSharedCheck_2853_; 
v_val_2754_ = lean_ctor_get(v___x_2753_, 0);
v_isSharedCheck_2853_ = !lean_is_exclusive(v___x_2753_);
if (v_isSharedCheck_2853_ == 0)
{
v___x_2756_ = v___x_2753_;
v_isShared_2757_ = v_isSharedCheck_2853_;
goto v_resetjp_2755_;
}
else
{
lean_inc(v_val_2754_);
lean_dec(v___x_2753_);
v___x_2756_ = lean_box(0);
v_isShared_2757_ = v_isSharedCheck_2853_;
goto v_resetjp_2755_;
}
v_resetjp_2755_:
{
if (lean_obj_tag(v_val_2754_) == 4)
{
lean_object* v_val_2758_; lean_object* v___x_2760_; uint8_t v_isShared_2761_; uint8_t v_isSharedCheck_2852_; 
v_val_2758_ = lean_ctor_get(v_val_2754_, 0);
v_isSharedCheck_2852_ = !lean_is_exclusive(v_val_2754_);
if (v_isSharedCheck_2852_ == 0)
{
v___x_2760_ = v_val_2754_;
v_isShared_2761_ = v_isSharedCheck_2852_;
goto v_resetjp_2759_;
}
else
{
lean_inc(v_val_2758_);
lean_dec(v_val_2754_);
v___x_2760_ = lean_box(0);
v_isShared_2761_ = v_isSharedCheck_2852_;
goto v_resetjp_2759_;
}
v_resetjp_2759_:
{
lean_object* v_fst_2762_; lean_object* v_snd_2763_; lean_object* v___x_2765_; uint8_t v_isShared_2766_; uint8_t v_isSharedCheck_2851_; 
v_fst_2762_ = lean_ctor_get(v_b_2726_, 0);
v_snd_2763_ = lean_ctor_get(v_b_2726_, 1);
v_isSharedCheck_2851_ = !lean_is_exclusive(v_b_2726_);
if (v_isSharedCheck_2851_ == 0)
{
v___x_2765_ = v_b_2726_;
v_isShared_2766_ = v_isSharedCheck_2851_;
goto v_resetjp_2764_;
}
else
{
lean_inc(v_snd_2763_);
lean_inc(v_fst_2762_);
lean_dec(v_b_2726_);
v___x_2765_ = lean_box(0);
v_isShared_2766_ = v_isSharedCheck_2851_;
goto v_resetjp_2764_;
}
v_resetjp_2764_:
{
lean_object* v___x_2767_; lean_object* v_i_2768_; lean_object* v___y_2770_; lean_object* v___x_2845_; uint8_t v___x_2846_; 
v___x_2767_ = lean_obj_once(&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1, &l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1_once, _init_l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1);
v_i_2768_ = lean_unsigned_to_nat(0u);
v___x_2845_ = lean_array_get_size(v_binds_2723_);
v___x_2846_ = lean_nat_dec_lt(v_fst_2762_, v___x_2845_);
if (v___x_2846_ == 0)
{
lean_object* v___x_2847_; 
v___x_2847_ = lean_box(0);
v___y_2770_ = v___x_2847_;
goto v___jp_2769_;
}
else
{
lean_object* v___x_2848_; lean_object* v_fst_2849_; lean_object* v___x_2850_; 
v___x_2848_ = lean_array_fget_borrowed(v_binds_2723_, v_fst_2762_);
v_fst_2849_ = lean_ctor_get(v___x_2848_, 0);
lean_inc(v_fst_2849_);
v___x_2850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2850_, 0, v_fst_2849_);
v___y_2770_ = v___x_2850_;
goto v___jp_2769_;
}
v___jp_2769_:
{
lean_object* v___x_2772_; 
lean_inc(v_head_2728_);
if (v_isShared_2757_ == 0)
{
lean_ctor_set(v___x_2756_, 0, v_head_2728_);
v___x_2772_ = v___x_2756_;
goto v_reusejp_2771_;
}
else
{
lean_object* v_reuseFailAlloc_2844_; 
v_reuseFailAlloc_2844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2844_, 0, v_head_2728_);
v___x_2772_ = v_reuseFailAlloc_2844_;
goto v_reusejp_2771_;
}
v_reusejp_2771_:
{
uint8_t v___x_2773_; 
v___x_2773_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2770_, v___x_2772_);
lean_dec_ref(v___x_2772_);
lean_dec(v___y_2770_);
if (v___x_2773_ == 0)
{
lean_object* v___x_2774_; uint8_t v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2781_; 
lean_del_object(v___x_2765_);
lean_dec(v_snd_2763_);
lean_dec(v_fst_2762_);
lean_dec_ref(v_val_2758_);
lean_dec_ref(v_find_x3f_2722_);
v___x_2774_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2775_ = 1;
lean_inc(v_head_2728_);
v___x_2776_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2728_, v___x_2775_);
v___x_2777_ = lean_string_append(v___x_2774_, v___x_2776_);
lean_dec_ref(v___x_2776_);
v___x_2778_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__3));
v___x_2779_ = lean_string_append(v___x_2777_, v___x_2778_);
if (v_isShared_2761_ == 0)
{
lean_ctor_set_tag(v___x_2760_, 0);
lean_ctor_set(v___x_2760_, 0, v___x_2779_);
v___x_2781_ = v___x_2760_;
goto v_reusejp_2780_;
}
else
{
lean_object* v_reuseFailAlloc_2782_; 
v_reuseFailAlloc_2782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2782_, 0, v___x_2779_);
v___x_2781_ = v_reuseFailAlloc_2782_;
goto v_reusejp_2780_;
}
v_reusejp_2780_:
{
return v___x_2781_;
}
}
else
{
lean_object* v_toConstantVal_2783_; lean_object* v_ctors_2784_; uint8_t v_notStructure_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2790_; 
v_toConstantVal_2783_ = lean_ctor_get(v_val_2758_, 0);
lean_inc_ref(v_toConstantVal_2783_);
v_ctors_2784_ = lean_ctor_get(v_val_2758_, 4);
lean_inc(v_ctors_2784_);
v_notStructure_2785_ = lean_ctor_get_uint8(v_val_2758_, sizeof(void*)*6 + 3);
lean_dec_ref(v_val_2758_);
v___x_2786_ = lean_unsigned_to_nat(1u);
v___x_2787_ = lean_nat_add(v_fst_2762_, v___x_2786_);
v___x_2788_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2766_ == 0)
{
lean_ctor_set(v___x_2765_, 1, v___x_2788_);
lean_ctor_set(v___x_2765_, 0, v___x_2787_);
v___x_2790_ = v___x_2765_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2843_; 
v_reuseFailAlloc_2843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2843_, 0, v___x_2787_);
lean_ctor_set(v_reuseFailAlloc_2843_, 1, v___x_2788_);
v___x_2790_ = v_reuseFailAlloc_2843_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
lean_object* v___x_2791_; 
lean_inc_ref(v_find_x3f_2722_);
v___x_2791_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2773_, v_find_x3f_2722_, v_binds_2723_, v_ctors_2784_, v_ctors_2784_, v___x_2790_);
lean_dec(v_ctors_2784_);
if (lean_obj_tag(v___x_2791_) == 0)
{
lean_object* v_a_2792_; lean_object* v___x_2794_; uint8_t v_isShared_2795_; uint8_t v_isSharedCheck_2799_; 
lean_dec_ref(v_toConstantVal_2783_);
lean_dec(v_snd_2763_);
lean_dec(v_fst_2762_);
lean_del_object(v___x_2760_);
lean_dec_ref(v_find_x3f_2722_);
v_a_2792_ = lean_ctor_get(v___x_2791_, 0);
v_isSharedCheck_2799_ = !lean_is_exclusive(v___x_2791_);
if (v_isSharedCheck_2799_ == 0)
{
v___x_2794_ = v___x_2791_;
v_isShared_2795_ = v_isSharedCheck_2799_;
goto v_resetjp_2793_;
}
else
{
lean_inc(v_a_2792_);
lean_dec(v___x_2791_);
v___x_2794_ = lean_box(0);
v_isShared_2795_ = v_isSharedCheck_2799_;
goto v_resetjp_2793_;
}
v_resetjp_2793_:
{
lean_object* v___x_2797_; 
if (v_isShared_2795_ == 0)
{
v___x_2797_ = v___x_2794_;
goto v_reusejp_2796_;
}
else
{
lean_object* v_reuseFailAlloc_2798_; 
v_reuseFailAlloc_2798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2798_, 0, v_a_2792_);
v___x_2797_ = v_reuseFailAlloc_2798_;
goto v_reusejp_2796_;
}
v_reusejp_2796_:
{
return v___x_2797_;
}
}
}
else
{
lean_object* v_a_2800_; lean_object* v_fst_2801_; lean_object* v_snd_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v_fst_2805_; lean_object* v_snd_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v_fst_2809_; lean_object* v_snd_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v_fst_2813_; lean_object* v_snd_2814_; lean_object* v_fst_2815_; lean_object* v_snd_2816_; lean_object* v___x_2817_; lean_object* v_snd_2818_; lean_object* v_fst_2819_; lean_object* v_snd_2820_; lean_object* v_type_2821_; lean_object* v___x_2823_; uint8_t v_isShared_2824_; uint8_t v_isSharedCheck_2840_; 
v_a_2800_ = lean_ctor_get(v___x_2791_, 0);
lean_inc(v_a_2800_);
lean_dec_ref_known(v___x_2791_, 1);
v_fst_2801_ = lean_ctor_get(v_a_2800_, 0);
lean_inc(v_fst_2801_);
v_snd_2802_ = lean_ctor_get(v_a_2800_, 1);
lean_inc(v_snd_2802_);
lean_dec(v_a_2800_);
v___x_2803_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2804_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2723_, v___x_2803_, v_fst_2801_);
v_fst_2805_ = lean_ctor_get(v___x_2804_, 0);
lean_inc(v_fst_2805_);
v_snd_2806_ = lean_ctor_get(v___x_2804_, 1);
lean_inc(v_snd_2806_);
lean_dec_ref(v___x_2804_);
v___x_2807_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2808_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2723_, v___x_2807_, v_snd_2806_);
v_fst_2809_ = lean_ctor_get(v___x_2808_, 0);
lean_inc(v_fst_2809_);
v_snd_2810_ = lean_ctor_get(v___x_2808_, 1);
lean_inc(v_snd_2810_);
lean_dec_ref(v___x_2808_);
v___x_2811_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2812_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2723_, v___x_2811_, v_snd_2810_);
v_fst_2813_ = lean_ctor_get(v___x_2812_, 0);
lean_inc(v_fst_2813_);
v_snd_2814_ = lean_ctor_get(v___x_2812_, 1);
lean_inc(v_snd_2814_);
lean_dec_ref(v___x_2812_);
v_fst_2815_ = lean_ctor_get(v_snd_2763_, 0);
lean_inc(v_fst_2815_);
v_snd_2816_ = lean_ctor_get(v_snd_2763_, 1);
lean_inc(v_snd_2816_);
lean_dec(v_snd_2763_);
v___x_2817_ = lean_array_get_borrowed(v___x_2767_, v_binds_2723_, v_fst_2762_);
lean_dec(v_fst_2762_);
v_snd_2818_ = lean_ctor_get(v___x_2817_, 1);
v_fst_2819_ = lean_ctor_get(v_snd_2802_, 0);
lean_inc(v_fst_2819_);
v_snd_2820_ = lean_ctor_get(v_snd_2802_, 1);
lean_inc(v_snd_2820_);
lean_dec(v_snd_2802_);
v_type_2821_ = lean_ctor_get(v_toConstantVal_2783_, 2);
v_isSharedCheck_2840_ = !lean_is_exclusive(v_toConstantVal_2783_);
if (v_isSharedCheck_2840_ == 0)
{
lean_object* v_unused_2841_; lean_object* v_unused_2842_; 
v_unused_2841_ = lean_ctor_get(v_toConstantVal_2783_, 1);
lean_dec(v_unused_2841_);
v_unused_2842_ = lean_ctor_get(v_toConstantVal_2783_, 0);
lean_dec(v_unused_2842_);
v___x_2823_ = v_toConstantVal_2783_;
v_isShared_2824_ = v_isSharedCheck_2840_;
goto v_resetjp_2822_;
}
else
{
lean_inc(v_type_2821_);
lean_dec(v_toConstantVal_2783_);
v___x_2823_ = lean_box(0);
v_isShared_2824_ = v_isSharedCheck_2840_;
goto v_resetjp_2822_;
}
v_resetjp_2822_:
{
lean_object* v___x_2825_; lean_object* v___x_2827_; 
v___x_2825_ = lean_array_to_list(v_fst_2819_);
lean_inc(v_head_2728_);
if (v_isShared_2824_ == 0)
{
lean_ctor_set(v___x_2823_, 2, v___x_2825_);
lean_ctor_set(v___x_2823_, 1, v_type_2821_);
lean_ctor_set(v___x_2823_, 0, v_head_2728_);
v___x_2827_ = v___x_2823_;
goto v_reusejp_2826_;
}
else
{
lean_object* v_reuseFailAlloc_2839_; 
v_reuseFailAlloc_2839_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2839_, 0, v_head_2728_);
lean_ctor_set(v_reuseFailAlloc_2839_, 1, v_type_2821_);
lean_ctor_set(v_reuseFailAlloc_2839_, 2, v___x_2825_);
v___x_2827_ = v_reuseFailAlloc_2839_;
goto v_reusejp_2826_;
}
v_reusejp_2826_:
{
lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; uint8_t v___x_2833_; 
v___x_2828_ = lean_array_push(v_fst_2815_, v___x_2827_);
v___x_2829_ = lean_array_to_list(v_snd_2820_);
v___x_2830_ = lean_array_to_list(v_fst_2805_);
v___x_2831_ = lean_array_to_list(v_fst_2809_);
v___x_2832_ = lean_array_get_size(v_fst_2813_);
v___x_2833_ = lean_nat_dec_lt(v_i_2768_, v___x_2832_);
if (v___x_2833_ == 0)
{
lean_object* v___x_2834_; 
lean_dec(v_fst_2813_);
lean_del_object(v___x_2760_);
v___x_2834_ = lean_box(0);
lean_inc(v_snd_2818_);
v___y_2731_ = v_snd_2816_;
v___y_2732_ = v_notStructure_2785_;
v___y_2733_ = v_snd_2814_;
v___y_2734_ = v___x_2828_;
v___y_2735_ = v___x_2831_;
v___y_2736_ = v___x_2830_;
v___y_2737_ = v_snd_2818_;
v___y_2738_ = v___x_2829_;
v___y_2739_ = v___x_2834_;
goto v___jp_2730_;
}
else
{
lean_object* v___x_2835_; lean_object* v___x_2837_; 
v___x_2835_ = lean_array_fget(v_fst_2813_, v_i_2768_);
lean_dec(v_fst_2813_);
if (v_isShared_2761_ == 0)
{
lean_ctor_set_tag(v___x_2760_, 1);
lean_ctor_set(v___x_2760_, 0, v___x_2835_);
v___x_2837_ = v___x_2760_;
goto v_reusejp_2836_;
}
else
{
lean_object* v_reuseFailAlloc_2838_; 
v_reuseFailAlloc_2838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2838_, 0, v___x_2835_);
v___x_2837_ = v_reuseFailAlloc_2838_;
goto v_reusejp_2836_;
}
v_reusejp_2836_:
{
lean_inc(v_snd_2818_);
v___y_2731_ = v_snd_2816_;
v___y_2732_ = v_notStructure_2785_;
v___y_2733_ = v_snd_2814_;
v___y_2734_ = v___x_2828_;
v___y_2735_ = v___x_2831_;
v___y_2736_ = v___x_2830_;
v___y_2737_ = v_snd_2818_;
v___y_2738_ = v___x_2829_;
v___y_2739_ = v___x_2837_;
goto v___jp_2730_;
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
lean_del_object(v___x_2756_);
lean_dec(v_val_2754_);
lean_dec_ref(v_b_2726_);
lean_dec_ref(v_find_x3f_2722_);
goto v___jp_2745_;
}
}
}
else
{
lean_dec(v___x_2753_);
lean_dec_ref(v_b_2726_);
lean_dec_ref(v_find_x3f_2722_);
goto v___jp_2745_;
}
v___jp_2730_:
{
lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; 
v___x_2740_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_2740_, 0, v___y_2737_);
lean_ctor_set(v___x_2740_, 1, v___y_2738_);
lean_ctor_set(v___x_2740_, 2, v___y_2736_);
lean_ctor_set(v___x_2740_, 3, v___y_2735_);
lean_ctor_set(v___x_2740_, 4, v___y_2739_);
lean_ctor_set_uint8(v___x_2740_, sizeof(void*)*5, v___y_2732_);
v___x_2741_ = lean_array_push(v___y_2731_, v___x_2740_);
v___x_2742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2742_, 0, v___y_2734_);
lean_ctor_set(v___x_2742_, 1, v___x_2741_);
v___x_2743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2743_, 0, v___y_2733_);
lean_ctor_set(v___x_2743_, 1, v___x_2742_);
v___x_2744_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2722_, v_binds_2723_, v_tail_2729_, v___x_2743_);
return v___x_2744_;
}
v___jp_2745_:
{
lean_object* v___x_2746_; uint8_t v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; 
v___x_2746_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___closed__0));
v___x_2747_ = 1;
lean_inc(v_head_2728_);
v___x_2748_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2728_, v___x_2747_);
v___x_2749_ = lean_string_append(v___x_2746_, v___x_2748_);
lean_dec_ref(v___x_2748_);
v___x_2750_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2751_ = lean_string_append(v___x_2749_, v___x_2750_);
v___x_2752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2752_, 0, v___x_2751_);
return v___x_2752_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg___boxed(lean_object* v_find_x3f_2854_, lean_object* v_binds_2855_, lean_object* v_as_2856_, lean_object* v_as_x27_2857_, lean_object* v_b_2858_){
_start:
{
lean_object* v_res_2859_; 
v_res_2859_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2854_, v_binds_2855_, v_as_2856_, v_as_x27_2857_, v_b_2858_);
lean_dec(v_as_x27_2857_);
lean_dec(v_as_2856_);
lean_dec_ref(v_binds_2855_);
return v_res_2859_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f(lean_object* v_find_x3f_2869_, lean_object* v_info_2870_){
_start:
{
lean_object* v_toConstantVal_2873_; lean_object* v_numParams_2874_; lean_object* v_all_2875_; lean_object* v_numNested_2876_; uint8_t v_isReflexive_2877_; lean_object* v___x_2878_; 
v_toConstantVal_2873_ = lean_ctor_get(v_info_2870_, 0);
v_numParams_2874_ = lean_ctor_get(v_info_2870_, 1);
v_all_2875_ = lean_ctor_get(v_info_2870_, 3);
v_numNested_2876_ = lean_ctor_get(v_info_2870_, 5);
v_isReflexive_2877_ = lean_ctor_get_uint8(v_info_2870_, sizeof(void*)*6 + 2);
v___x_2878_ = l_List_head_x3f___redArg(v_all_2875_);
if (lean_obj_tag(v___x_2878_) == 1)
{
lean_object* v_val_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; 
v_val_2879_ = lean_ctor_get(v___x_2878_, 0);
lean_inc(v_val_2879_);
lean_dec_ref_known(v___x_2878_, 1);
v___x_2880_ = l_Lean_mkModeledInductiveModelName(v_val_2879_);
lean_inc_ref(v_find_x3f_2869_);
v___x_2881_ = lean_apply_1(v_find_x3f_2869_, v___x_2880_);
if (lean_obj_tag(v___x_2881_) == 1)
{
lean_object* v_val_2882_; lean_object* v___x_2884_; uint8_t v_isShared_2885_; uint8_t v_isSharedCheck_2947_; 
v_val_2882_ = lean_ctor_get(v___x_2881_, 0);
v_isSharedCheck_2947_ = !lean_is_exclusive(v___x_2881_);
if (v_isSharedCheck_2947_ == 0)
{
v___x_2884_ = v___x_2881_;
v_isShared_2885_ = v_isSharedCheck_2947_;
goto v_resetjp_2883_;
}
else
{
lean_inc(v_val_2882_);
lean_dec(v___x_2881_);
v___x_2884_ = lean_box(0);
v_isShared_2885_ = v_isSharedCheck_2947_;
goto v_resetjp_2883_;
}
v_resetjp_2883_:
{
if (lean_obj_tag(v_val_2882_) == 1)
{
lean_object* v_val_2886_; lean_object* v_value_2887_; lean_object* v___x_2888_; lean_object* v_binds_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; 
v_val_2886_ = lean_ctor_get(v_val_2882_, 0);
lean_inc_ref(v_val_2886_);
lean_dec_ref_known(v_val_2882_, 1);
v_value_2887_ = lean_ctor_get(v_val_2886_, 1);
lean_inc_ref(v_value_2887_);
lean_dec_ref(v_val_2886_);
v___x_2888_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1));
v_binds_2889_ = l___private_Lean_Declaration_0__Lean_modelLets(v_value_2887_, v___x_2888_);
lean_dec_ref(v_value_2887_);
v___x_2890_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__2));
v___x_2891_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__3));
lean_inc_ref(v_find_x3f_2869_);
v___x_2892_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2869_, v_binds_2889_, v_all_2875_, v_all_2875_, v___x_2891_);
if (lean_obj_tag(v___x_2892_) == 0)
{
lean_object* v_a_2893_; lean_object* v___x_2895_; uint8_t v_isShared_2896_; uint8_t v_isSharedCheck_2900_; 
lean_dec_ref(v_binds_2889_);
lean_del_object(v___x_2884_);
lean_dec_ref(v_find_x3f_2869_);
v_a_2893_ = lean_ctor_get(v___x_2892_, 0);
v_isSharedCheck_2900_ = !lean_is_exclusive(v___x_2892_);
if (v_isSharedCheck_2900_ == 0)
{
v___x_2895_ = v___x_2892_;
v_isShared_2896_ = v_isSharedCheck_2900_;
goto v_resetjp_2894_;
}
else
{
lean_inc(v_a_2893_);
lean_dec(v___x_2892_);
v___x_2895_ = lean_box(0);
v_isShared_2896_ = v_isSharedCheck_2900_;
goto v_resetjp_2894_;
}
v_resetjp_2894_:
{
lean_object* v___x_2898_; 
if (v_isShared_2896_ == 0)
{
v___x_2898_ = v___x_2895_;
goto v_reusejp_2897_;
}
else
{
lean_object* v_reuseFailAlloc_2899_; 
v_reuseFailAlloc_2899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2899_, 0, v_a_2893_);
v___x_2898_ = v_reuseFailAlloc_2899_;
goto v_reusejp_2897_;
}
v_reusejp_2897_:
{
return v___x_2898_;
}
}
}
else
{
lean_object* v_a_2901_; lean_object* v_fst_2902_; lean_object* v_snd_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v_a_2906_; lean_object* v_snd_2907_; lean_object* v_fst_2908_; lean_object* v_fst_2909_; lean_object* v_snd_2910_; lean_object* v___x_2911_; size_t v_sz_2912_; size_t v___x_2913_; lean_object* v___x_2914_; 
v_a_2901_ = lean_ctor_get(v___x_2892_, 0);
lean_inc(v_a_2901_);
lean_dec_ref_known(v___x_2892_, 1);
v_fst_2902_ = lean_ctor_get(v_a_2901_, 0);
lean_inc(v_fst_2902_);
v_snd_2903_ = lean_ctor_get(v_a_2901_, 1);
lean_inc(v_snd_2903_);
lean_dec(v_a_2901_);
v___x_2904_ = lean_array_get_size(v_binds_2889_);
lean_inc_ref(v_find_x3f_2869_);
v___x_2905_ = l___private_Lean_Declaration_0__Lean_ModeledInductiveDecl_ofConstants_x3f_recs(v_find_x3f_2869_, v_binds_2889_, v_fst_2902_, v___x_2904_, v___x_2888_, v___x_2888_);
v_a_2906_ = lean_ctor_get(v___x_2905_, 0);
lean_inc(v_a_2906_);
lean_dec_ref(v___x_2905_);
v_snd_2907_ = lean_ctor_get(v_a_2906_, 1);
lean_inc(v_snd_2907_);
v_fst_2908_ = lean_ctor_get(v_a_2906_, 0);
lean_inc(v_fst_2908_);
lean_dec(v_a_2906_);
v_fst_2909_ = lean_ctor_get(v_snd_2907_, 0);
lean_inc(v_fst_2909_);
v_snd_2910_ = lean_ctor_get(v_snd_2907_, 1);
lean_inc(v_snd_2910_);
lean_dec(v_snd_2907_);
v___x_2911_ = l_Array_extract___redArg(v_binds_2889_, v_snd_2910_, v___x_2904_);
lean_dec_ref(v_binds_2889_);
v_sz_2912_ = lean_array_size(v___x_2911_);
v___x_2913_ = ((size_t)0ULL);
v___x_2914_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(v_find_x3f_2869_, v___x_2911_, v_sz_2912_, v___x_2913_, v___x_2890_);
lean_dec_ref(v___x_2911_);
if (lean_obj_tag(v___x_2914_) == 0)
{
lean_object* v_a_2915_; lean_object* v___x_2917_; uint8_t v_isShared_2918_; uint8_t v_isSharedCheck_2922_; 
lean_dec(v_fst_2909_);
lean_dec(v_fst_2908_);
lean_dec(v_snd_2903_);
lean_del_object(v___x_2884_);
v_a_2915_ = lean_ctor_get(v___x_2914_, 0);
v_isSharedCheck_2922_ = !lean_is_exclusive(v___x_2914_);
if (v_isSharedCheck_2922_ == 0)
{
v___x_2917_ = v___x_2914_;
v_isShared_2918_ = v_isSharedCheck_2922_;
goto v_resetjp_2916_;
}
else
{
lean_inc(v_a_2915_);
lean_dec(v___x_2914_);
v___x_2917_ = lean_box(0);
v_isShared_2918_ = v_isSharedCheck_2922_;
goto v_resetjp_2916_;
}
v_resetjp_2916_:
{
lean_object* v___x_2920_; 
if (v_isShared_2918_ == 0)
{
v___x_2920_ = v___x_2917_;
goto v_reusejp_2919_;
}
else
{
lean_object* v_reuseFailAlloc_2921_; 
v_reuseFailAlloc_2921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2921_, 0, v_a_2915_);
v___x_2920_ = v_reuseFailAlloc_2921_;
goto v_reusejp_2919_;
}
v_reusejp_2919_:
{
return v___x_2920_;
}
}
}
else
{
lean_object* v_a_2923_; lean_object* v___x_2925_; uint8_t v_isShared_2926_; uint8_t v_isSharedCheck_2946_; 
v_a_2923_ = lean_ctor_get(v___x_2914_, 0);
v_isSharedCheck_2946_ = !lean_is_exclusive(v___x_2914_);
if (v_isSharedCheck_2946_ == 0)
{
v___x_2925_ = v___x_2914_;
v_isShared_2926_ = v_isSharedCheck_2946_;
goto v_resetjp_2924_;
}
else
{
lean_inc(v_a_2923_);
lean_dec(v___x_2914_);
v___x_2925_ = lean_box(0);
v_isShared_2926_ = v_isSharedCheck_2946_;
goto v_resetjp_2924_;
}
v_resetjp_2924_:
{
lean_object* v_fst_2927_; lean_object* v_snd_2928_; lean_object* v_fst_2929_; lean_object* v_snd_2930_; lean_object* v_levelParams_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; uint8_t v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2941_; 
v_fst_2927_ = lean_ctor_get(v_snd_2903_, 0);
lean_inc(v_fst_2927_);
v_snd_2928_ = lean_ctor_get(v_snd_2903_, 1);
lean_inc(v_snd_2928_);
lean_dec(v_snd_2903_);
v_fst_2929_ = lean_ctor_get(v_a_2923_, 0);
lean_inc(v_fst_2929_);
v_snd_2930_ = lean_ctor_get(v_a_2923_, 1);
lean_inc(v_snd_2930_);
lean_dec(v_a_2923_);
v_levelParams_2931_ = lean_ctor_get(v_toConstantVal_2873_, 1);
v___x_2932_ = lean_array_to_list(v_fst_2927_);
v___x_2933_ = lean_array_to_list(v_fst_2908_);
v___x_2934_ = lean_array_to_list(v_snd_2928_);
v___x_2935_ = lean_array_to_list(v_fst_2909_);
v___x_2936_ = lean_array_to_list(v_fst_2929_);
v___x_2937_ = lean_array_to_list(v_snd_2930_);
v___x_2938_ = 0;
lean_inc(v_numNested_2876_);
lean_inc(v_numParams_2874_);
lean_inc(v_levelParams_2931_);
v___x_2939_ = lean_alloc_ctor(0, 9, 2);
lean_ctor_set(v___x_2939_, 0, v_levelParams_2931_);
lean_ctor_set(v___x_2939_, 1, v_numParams_2874_);
lean_ctor_set(v___x_2939_, 2, v___x_2932_);
lean_ctor_set(v___x_2939_, 3, v___x_2933_);
lean_ctor_set(v___x_2939_, 4, v_numNested_2876_);
lean_ctor_set(v___x_2939_, 5, v___x_2934_);
lean_ctor_set(v___x_2939_, 6, v___x_2935_);
lean_ctor_set(v___x_2939_, 7, v___x_2936_);
lean_ctor_set(v___x_2939_, 8, v___x_2937_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*9, v_isReflexive_2877_);
lean_ctor_set_uint8(v___x_2939_, sizeof(void*)*9 + 1, v___x_2938_);
if (v_isShared_2885_ == 0)
{
lean_ctor_set(v___x_2884_, 0, v___x_2939_);
v___x_2941_ = v___x_2884_;
goto v_reusejp_2940_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v___x_2939_);
v___x_2941_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2940_;
}
v_reusejp_2940_:
{
lean_object* v___x_2943_; 
if (v_isShared_2926_ == 0)
{
lean_ctor_set(v___x_2925_, 0, v___x_2941_);
v___x_2943_ = v___x_2925_;
goto v_reusejp_2942_;
}
else
{
lean_object* v_reuseFailAlloc_2944_; 
v_reuseFailAlloc_2944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2944_, 0, v___x_2941_);
v___x_2943_ = v_reuseFailAlloc_2944_;
goto v_reusejp_2942_;
}
v_reusejp_2942_:
{
return v___x_2943_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_2884_);
lean_dec(v_val_2882_);
lean_dec_ref(v_find_x3f_2869_);
goto v___jp_2871_;
}
}
}
else
{
lean_dec(v___x_2881_);
lean_dec_ref(v_find_x3f_2869_);
goto v___jp_2871_;
}
}
else
{
lean_object* v___x_2948_; 
lean_dec(v___x_2878_);
lean_dec_ref(v_find_x3f_2869_);
v___x_2948_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_2948_;
}
v___jp_2871_:
{
lean_object* v___x_2872_; 
v___x_2872_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_2872_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___boxed(lean_object* v_find_x3f_2949_, lean_object* v_info_2950_){
_start:
{
lean_object* v_res_2951_; 
v_res_2951_ = l_Lean_ModeledInductiveDecl_ofConstants_x3f(v_find_x3f_2949_, v_info_2950_);
lean_dec_ref(v_info_2950_);
return v_res_2951_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(uint8_t v___x_2952_, lean_object* v_find_x3f_2953_, lean_object* v_binds_2954_, lean_object* v_as_2955_, lean_object* v_as_x27_2956_, lean_object* v_b_2957_, lean_object* v_a_2958_){
_start:
{
lean_object* v___x_2959_; 
v___x_2959_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2952_, v_find_x3f_2953_, v_binds_2954_, v_as_2955_, v_as_x27_2956_, v_b_2957_);
return v___x_2959_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___boxed(lean_object* v___x_2960_, lean_object* v_find_x3f_2961_, lean_object* v_binds_2962_, lean_object* v_as_2963_, lean_object* v_as_x27_2964_, lean_object* v_b_2965_, lean_object* v_a_2966_){
_start:
{
uint8_t v___x_5610__boxed_2967_; lean_object* v_res_2968_; 
v___x_5610__boxed_2967_ = lean_unbox(v___x_2960_);
v_res_2968_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(v___x_5610__boxed_2967_, v_find_x3f_2961_, v_binds_2962_, v_as_2963_, v_as_x27_2964_, v_b_2965_, v_a_2966_);
lean_dec(v_as_x27_2964_);
lean_dec(v_as_2963_);
lean_dec_ref(v_binds_2962_);
return v_res_2968_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(lean_object* v_find_x3f_2969_, lean_object* v_binds_2970_, lean_object* v_as_2971_, lean_object* v_as_x27_2972_, lean_object* v_b_2973_, lean_object* v_a_2974_){
_start:
{
lean_object* v___x_2975_; 
v___x_2975_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2969_, v_binds_2970_, v_as_2971_, v_as_x27_2972_, v_b_2973_);
return v___x_2975_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___boxed(lean_object* v_find_x3f_2976_, lean_object* v_binds_2977_, lean_object* v_as_2978_, lean_object* v_as_x27_2979_, lean_object* v_b_2980_, lean_object* v_a_2981_){
_start:
{
lean_object* v_res_2982_; 
v_res_2982_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(v_find_x3f_2976_, v_binds_2977_, v_as_2978_, v_as_x27_2979_, v_b_2980_, v_a_2981_);
lean_dec(v_as_x27_2979_);
lean_dec(v_as_2978_);
lean_dec_ref(v_binds_2977_);
return v_res_2982_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(uint8_t v___x_2983_, lean_object* v_find_x3f_2984_, lean_object* v_binds_2985_, lean_object* v_as_2986_, lean_object* v_as_x27_2987_, lean_object* v_b_2988_, lean_object* v_a_2989_){
_start:
{
lean_object* v___x_2990_; 
v___x_2990_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_2983_, v_find_x3f_2984_, v_binds_2985_, v_as_x27_2987_, v_b_2988_);
return v___x_2990_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___boxed(lean_object* v___x_2991_, lean_object* v_find_x3f_2992_, lean_object* v_binds_2993_, lean_object* v_as_2994_, lean_object* v_as_x27_2995_, lean_object* v_b_2996_, lean_object* v_a_2997_){
_start:
{
uint8_t v___x_5623__boxed_2998_; lean_object* v_res_2999_; 
v___x_5623__boxed_2998_ = lean_unbox(v___x_2991_);
v_res_2999_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(v___x_5623__boxed_2998_, v_find_x3f_2992_, v_binds_2993_, v_as_2994_, v_as_x27_2995_, v_b_2996_, v_a_2997_);
lean_dec(v_as_x27_2995_);
lean_dec(v_as_2994_);
lean_dec_ref(v_binds_2993_);
return v_res_2999_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(lean_object* v_find_x3f_3000_, lean_object* v_binds_3001_, lean_object* v_as_3002_, lean_object* v_as_x27_3003_, lean_object* v_b_3004_, lean_object* v_a_3005_){
_start:
{
lean_object* v___x_3006_; 
v___x_3006_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_3000_, v_binds_3001_, v_as_x27_3003_, v_b_3004_);
return v___x_3006_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___boxed(lean_object* v_find_x3f_3007_, lean_object* v_binds_3008_, lean_object* v_as_3009_, lean_object* v_as_x27_3010_, lean_object* v_b_3011_, lean_object* v_a_3012_){
_start:
{
lean_object* v_res_3013_; 
v_res_3013_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(v_find_x3f_3007_, v_binds_3008_, v_as_3009_, v_as_x27_3010_, v_b_3011_, v_a_3012_);
lean_dec(v_as_x27_3010_);
lean_dec(v_as_3009_);
lean_dec_ref(v_binds_3008_);
return v_res_3013_;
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
