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
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
lean_dec_ref(v_x_888_);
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
lean_object* v_defns_892_; lean_object* v___x_893_; 
v_defns_892_ = lean_ctor_get(v_t_890_, 0);
lean_inc(v_defns_892_);
lean_dec_ref_known(v_t_890_, 1);
v___x_893_ = lean_apply_1(v_k_891_, v_defns_892_);
return v___x_893_;
}
case 5:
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
lean_dec_ref(v_t_890_);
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
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim___redArg(lean_object* v_t_946_, lean_object* v_mutualDefnDecl_947_){
_start:
{
lean_object* v___x_948_; 
v___x_948_ = l_Lean_Declaration_ctorElim___redArg(v_t_946_, v_mutualDefnDecl_947_);
return v___x_948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim(lean_object* v_motive_949_, lean_object* v_t_950_, lean_object* v_h_951_, lean_object* v_mutualDefnDecl_952_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = l_Lean_Declaration_ctorElim___redArg(v_t_950_, v_mutualDefnDecl_952_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim___redArg(lean_object* v_t_954_, lean_object* v_inductDecl_955_){
_start:
{
lean_object* v___x_956_; 
v___x_956_ = l_Lean_Declaration_ctorElim___redArg(v_t_954_, v_inductDecl_955_);
return v___x_956_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim(lean_object* v_motive_957_, lean_object* v_t_958_, lean_object* v_h_959_, lean_object* v_inductDecl_960_){
_start:
{
lean_object* v___x_961_; 
v___x_961_ = l_Lean_Declaration_ctorElim___redArg(v_t_958_, v_inductDecl_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim___redArg(lean_object* v_t_962_, lean_object* v_modeledInductDecl_963_){
_start:
{
lean_object* v___x_964_; 
v___x_964_ = l_Lean_Declaration_ctorElim___redArg(v_t_962_, v_modeledInductDecl_963_);
return v___x_964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_modeledInductDecl_elim(lean_object* v_motive_965_, lean_object* v_t_966_, lean_object* v_h_967_, lean_object* v_modeledInductDecl_968_){
_start:
{
lean_object* v___x_969_; 
v___x_969_ = l_Lean_Declaration_ctorElim___redArg(v_t_966_, v_modeledInductDecl_968_);
return v___x_969_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default___closed__0(void){
_start:
{
lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_970_ = l_Lean_instInhabitedAxiomVal_default;
v___x_971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_971_, 0, v___x_970_);
return v___x_971_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default(void){
_start:
{
lean_object* v___x_972_; 
v___x_972_ = lean_obj_once(&l_Lean_instInhabitedDeclaration_default___closed__0, &l_Lean_instInhabitedDeclaration_default___closed__0_once, _init_l_Lean_instInhabitedDeclaration_default___closed__0);
return v___x_972_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration(void){
_start:
{
lean_object* v___x_973_; 
v___x_973_ = l_Lean_instInhabitedDeclaration_default;
return v___x_973_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(lean_object* v_x_974_, lean_object* v_x_975_){
_start:
{
if (lean_obj_tag(v_x_974_) == 0)
{
if (lean_obj_tag(v_x_975_) == 0)
{
uint8_t v___x_976_; 
v___x_976_ = 1;
return v___x_976_;
}
else
{
uint8_t v___x_977_; 
v___x_977_ = 0;
return v___x_977_;
}
}
else
{
if (lean_obj_tag(v_x_975_) == 0)
{
uint8_t v___x_978_; 
v___x_978_ = 0;
return v___x_978_;
}
else
{
lean_object* v_head_979_; lean_object* v_tail_980_; lean_object* v_head_981_; lean_object* v_tail_982_; uint8_t v___x_983_; 
v_head_979_ = lean_ctor_get(v_x_974_, 0);
v_tail_980_ = lean_ctor_get(v_x_974_, 1);
v_head_981_ = lean_ctor_get(v_x_975_, 0);
v_tail_982_ = lean_ctor_get(v_x_975_, 1);
v___x_983_ = l_Lean_instBEqDefinitionVal_beq(v_head_979_, v_head_981_);
if (v___x_983_ == 0)
{
return v___x_983_;
}
else
{
v_x_974_ = v_tail_980_;
v_x_975_ = v_tail_982_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0___boxed(lean_object* v_x_985_, lean_object* v_x_986_){
_start:
{
uint8_t v_res_987_; lean_object* v_r_988_; 
v_res_987_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_x_985_, v_x_986_);
lean_dec(v_x_986_);
lean_dec(v_x_985_);
v_r_988_ = lean_box(v_res_987_);
return v_r_988_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDeclaration_beq(lean_object* v_x_989_, lean_object* v_x_990_){
_start:
{
switch(lean_obj_tag(v_x_989_))
{
case 0:
{
if (lean_obj_tag(v_x_990_) == 0)
{
lean_object* v_val_991_; lean_object* v_val_992_; uint8_t v___x_993_; 
v_val_991_ = lean_ctor_get(v_x_989_, 0);
v_val_992_ = lean_ctor_get(v_x_990_, 0);
v___x_993_ = l_Lean_instBEqAxiomVal_beq(v_val_991_, v_val_992_);
return v___x_993_;
}
else
{
uint8_t v___x_994_; 
v___x_994_ = 0;
return v___x_994_;
}
}
case 1:
{
if (lean_obj_tag(v_x_990_) == 1)
{
lean_object* v_val_995_; lean_object* v_val_996_; uint8_t v___x_997_; 
v_val_995_ = lean_ctor_get(v_x_989_, 0);
v_val_996_ = lean_ctor_get(v_x_990_, 0);
v___x_997_ = l_Lean_instBEqDefinitionVal_beq(v_val_995_, v_val_996_);
return v___x_997_;
}
else
{
uint8_t v___x_998_; 
v___x_998_ = 0;
return v___x_998_;
}
}
case 2:
{
if (lean_obj_tag(v_x_990_) == 2)
{
lean_object* v_val_999_; lean_object* v_val_1000_; uint8_t v___x_1001_; 
v_val_999_ = lean_ctor_get(v_x_989_, 0);
v_val_1000_ = lean_ctor_get(v_x_990_, 0);
v___x_1001_ = l_Lean_instBEqTheoremVal_beq(v_val_999_, v_val_1000_);
return v___x_1001_;
}
else
{
uint8_t v___x_1002_; 
v___x_1002_ = 0;
return v___x_1002_;
}
}
case 3:
{
if (lean_obj_tag(v_x_990_) == 3)
{
lean_object* v_val_1003_; lean_object* v_val_1004_; uint8_t v___x_1005_; 
v_val_1003_ = lean_ctor_get(v_x_989_, 0);
v_val_1004_ = lean_ctor_get(v_x_990_, 0);
v___x_1005_ = l_Lean_instBEqOpaqueVal_beq(v_val_1003_, v_val_1004_);
return v___x_1005_;
}
else
{
uint8_t v___x_1006_; 
v___x_1006_ = 0;
return v___x_1006_;
}
}
case 4:
{
if (lean_obj_tag(v_x_990_) == 4)
{
lean_object* v_defns_1007_; lean_object* v_defns_1008_; uint8_t v___x_1009_; 
v_defns_1007_ = lean_ctor_get(v_x_989_, 0);
v_defns_1008_ = lean_ctor_get(v_x_990_, 0);
v___x_1009_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_defns_1007_, v_defns_1008_);
return v___x_1009_;
}
else
{
uint8_t v___x_1010_; 
v___x_1010_ = 0;
return v___x_1010_;
}
}
case 5:
{
if (lean_obj_tag(v_x_990_) == 5)
{
lean_object* v_lparams_1011_; lean_object* v_nparams_1012_; lean_object* v_types_1013_; uint8_t v_isUnsafe_1014_; lean_object* v_lparams_1015_; lean_object* v_nparams_1016_; lean_object* v_types_1017_; uint8_t v_isUnsafe_1018_; uint8_t v___x_1019_; 
v_lparams_1011_ = lean_ctor_get(v_x_989_, 0);
v_nparams_1012_ = lean_ctor_get(v_x_989_, 1);
v_types_1013_ = lean_ctor_get(v_x_989_, 2);
v_isUnsafe_1014_ = lean_ctor_get_uint8(v_x_989_, sizeof(void*)*3);
v_lparams_1015_ = lean_ctor_get(v_x_990_, 0);
v_nparams_1016_ = lean_ctor_get(v_x_990_, 1);
v_types_1017_ = lean_ctor_get(v_x_990_, 2);
v_isUnsafe_1018_ = lean_ctor_get_uint8(v_x_990_, sizeof(void*)*3);
v___x_1019_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_lparams_1011_, v_lparams_1015_);
if (v___x_1019_ == 0)
{
return v___x_1019_;
}
else
{
uint8_t v___x_1020_; 
v___x_1020_ = lean_nat_dec_eq(v_nparams_1012_, v_nparams_1016_);
if (v___x_1020_ == 0)
{
return v___x_1020_;
}
else
{
uint8_t v___x_1021_; 
v___x_1021_ = l_List_beq___at___00Lean_instBEqModeledInductiveDecl_beq_spec__0(v_types_1013_, v_types_1017_);
if (v___x_1021_ == 0)
{
return v___x_1021_;
}
else
{
if (v_isUnsafe_1018_ == 0)
{
if (v_isUnsafe_1014_ == 0)
{
return v___x_1021_;
}
else
{
return v_isUnsafe_1018_;
}
}
else
{
return v_isUnsafe_1014_;
}
}
}
}
}
else
{
uint8_t v___x_1022_; 
v___x_1022_ = 0;
return v___x_1022_;
}
}
default: 
{
if (lean_obj_tag(v_x_990_) == 6)
{
lean_object* v_decl_1023_; lean_object* v_decl_1024_; uint8_t v___x_1025_; 
v_decl_1023_ = lean_ctor_get(v_x_989_, 0);
v_decl_1024_ = lean_ctor_get(v_x_990_, 0);
v___x_1025_ = l_Lean_instBEqModeledInductiveDecl_beq(v_decl_1023_, v_decl_1024_);
return v___x_1025_;
}
else
{
uint8_t v___x_1026_; 
v___x_1026_ = 0;
return v___x_1026_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDeclaration_beq___boxed(lean_object* v_x_1027_, lean_object* v_x_1028_){
_start:
{
uint8_t v_res_1029_; lean_object* v_r_1030_; 
v_res_1029_ = l_Lean_instBEqDeclaration_beq(v_x_1027_, v_x_1028_);
lean_dec_ref(v_x_1028_);
lean_dec_ref(v_x_1027_);
v_r_1030_ = lean_box(v_res_1029_);
return v_r_1030_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_decl(lean_object* v_lparams_1033_, lean_object* v_nparams_1034_, lean_object* v_types_1035_, uint8_t v_isUnsafe_1036_){
_start:
{
lean_object* v___x_1037_; 
v___x_1037_ = lean_alloc_ctor(5, 3, 1);
lean_ctor_set(v___x_1037_, 0, v_lparams_1033_);
lean_ctor_set(v___x_1037_, 1, v_nparams_1034_);
lean_ctor_set(v___x_1037_, 2, v_types_1035_);
lean_ctor_set_uint8(v___x_1037_, sizeof(void*)*3, v_isUnsafe_1036_);
return v___x_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveDeclEs___boxed(lean_object* v_lparams_1038_, lean_object* v_nparams_1039_, lean_object* v_types_1040_, lean_object* v_isUnsafe_1041_){
_start:
{
uint8_t v_isUnsafe_boxed_1042_; lean_object* v_res_1043_; 
v_isUnsafe_boxed_1042_ = lean_unbox(v_isUnsafe_1041_);
v_res_1043_ = lean_mk_inductive_decl(v_lparams_1038_, v_nparams_1039_, v_types_1040_, v_isUnsafe_boxed_1042_);
return v_res_1043_;
}
}
LEAN_EXPORT uint8_t lean_is_unsafe_inductive_decl(lean_object* v_x_1044_){
_start:
{
if (lean_obj_tag(v_x_1044_) == 5)
{
uint8_t v_isUnsafe_1045_; 
v_isUnsafe_1045_ = lean_ctor_get_uint8(v_x_1044_, sizeof(void*)*3);
lean_dec_ref_known(v_x_1044_, 3);
return v_isUnsafe_1045_;
}
else
{
uint8_t v___x_1046_; 
lean_dec_ref(v_x_1044_);
v___x_1046_ = 0;
return v___x_1046_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_isUnsafeInductiveDeclEx___boxed(lean_object* v_x_1047_){
_start:
{
uint8_t v_res_1048_; lean_object* v_r_1049_; 
v_res_1048_ = lean_is_unsafe_inductive_decl(v_x_1047_);
v_r_1049_ = lean_box(v_res_1048_);
return v_r_1049_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(lean_object* v_msg_1050_){
_start:
{
lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1051_ = l_Lean_instInhabitedDefinitionVal_default;
v___x_1052_ = lean_panic_fn_borrowed(v___x_1051_, v_msg_1050_);
return v___x_1052_;
}
}
static lean_object* _init_l_Lean_Declaration_definitionVal_x21___closed__3(void){
_start:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1056_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__2));
v___x_1057_ = lean_unsigned_to_nat(9u);
v___x_1058_ = lean_unsigned_to_nat(312u);
v___x_1059_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__1));
v___x_1060_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1061_ = l_mkPanicMessageWithDecl(v___x_1060_, v___x_1059_, v___x_1058_, v___x_1057_, v___x_1056_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21(lean_object* v_x_1062_){
_start:
{
if (lean_obj_tag(v_x_1062_) == 1)
{
lean_object* v_val_1063_; 
v_val_1063_ = lean_ctor_get(v_x_1062_, 0);
lean_inc_ref(v_val_1063_);
return v_val_1063_;
}
else
{
lean_object* v___x_1064_; lean_object* v___x_1065_; 
v___x_1064_ = lean_obj_once(&l_Lean_Declaration_definitionVal_x21___closed__3, &l_Lean_Declaration_definitionVal_x21___closed__3_once, _init_l_Lean_Declaration_definitionVal_x21___closed__3);
v___x_1065_ = l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(v___x_1064_);
return v___x_1065_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___boxed(lean_object* v_x_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l_Lean_Declaration_definitionVal_x21(v_x_1066_);
lean_dec_ref(v_x_1066_);
return v_res_1067_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(lean_object* v_a_1068_, lean_object* v_a_1069_){
_start:
{
if (lean_obj_tag(v_a_1068_) == 0)
{
lean_object* v___x_1070_; 
v___x_1070_ = l_List_reverse___redArg(v_a_1069_);
return v___x_1070_;
}
else
{
lean_object* v_head_1071_; lean_object* v_toConstantVal_1072_; lean_object* v_tail_1073_; lean_object* v___x_1075_; uint8_t v_isShared_1076_; uint8_t v_isSharedCheck_1082_; 
v_head_1071_ = lean_ctor_get(v_a_1068_, 0);
v_toConstantVal_1072_ = lean_ctor_get(v_head_1071_, 0);
lean_inc_ref(v_toConstantVal_1072_);
v_tail_1073_ = lean_ctor_get(v_a_1068_, 1);
v_isSharedCheck_1082_ = !lean_is_exclusive(v_a_1068_);
if (v_isSharedCheck_1082_ == 0)
{
lean_object* v_unused_1083_; 
v_unused_1083_ = lean_ctor_get(v_a_1068_, 0);
lean_dec(v_unused_1083_);
v___x_1075_ = v_a_1068_;
v_isShared_1076_ = v_isSharedCheck_1082_;
goto v_resetjp_1074_;
}
else
{
lean_inc(v_tail_1073_);
lean_dec(v_a_1068_);
v___x_1075_ = lean_box(0);
v_isShared_1076_ = v_isSharedCheck_1082_;
goto v_resetjp_1074_;
}
v_resetjp_1074_:
{
lean_object* v_name_1077_; lean_object* v___x_1079_; 
v_name_1077_ = lean_ctor_get(v_toConstantVal_1072_, 0);
lean_inc(v_name_1077_);
lean_dec_ref(v_toConstantVal_1072_);
if (v_isShared_1076_ == 0)
{
lean_ctor_set(v___x_1075_, 1, v_a_1069_);
lean_ctor_set(v___x_1075_, 0, v_name_1077_);
v___x_1079_ = v___x_1075_;
goto v_reusejp_1078_;
}
else
{
lean_object* v_reuseFailAlloc_1081_; 
v_reuseFailAlloc_1081_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1081_, 0, v_name_1077_);
lean_ctor_set(v_reuseFailAlloc_1081_, 1, v_a_1069_);
v___x_1079_ = v_reuseFailAlloc_1081_;
goto v_reusejp_1078_;
}
v_reusejp_1078_:
{
v_a_1068_ = v_tail_1073_;
v_a_1069_ = v___x_1079_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(lean_object* v_a_1084_, lean_object* v_a_1085_){
_start:
{
if (lean_obj_tag(v_a_1084_) == 0)
{
lean_object* v___x_1086_; 
v___x_1086_ = l_List_reverse___redArg(v_a_1085_);
return v___x_1086_;
}
else
{
lean_object* v_head_1087_; lean_object* v_tail_1088_; lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1097_; 
v_head_1087_ = lean_ctor_get(v_a_1084_, 0);
v_tail_1088_ = lean_ctor_get(v_a_1084_, 1);
v_isSharedCheck_1097_ = !lean_is_exclusive(v_a_1084_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1090_ = v_a_1084_;
v_isShared_1091_ = v_isSharedCheck_1097_;
goto v_resetjp_1089_;
}
else
{
lean_inc(v_tail_1088_);
lean_inc(v_head_1087_);
lean_dec(v_a_1084_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1097_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v_name_1092_; lean_object* v___x_1094_; 
v_name_1092_ = lean_ctor_get(v_head_1087_, 0);
lean_inc(v_name_1092_);
lean_dec(v_head_1087_);
if (v_isShared_1091_ == 0)
{
lean_ctor_set(v___x_1090_, 1, v_a_1085_);
lean_ctor_set(v___x_1090_, 0, v_name_1092_);
v___x_1094_ = v___x_1090_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v_name_1092_);
lean_ctor_set(v_reuseFailAlloc_1096_, 1, v_a_1085_);
v___x_1094_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
v_a_1084_ = v_tail_1088_;
v_a_1085_ = v___x_1094_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object* v_x_1098_){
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
v___x_1103_ = lean_box(0);
v___x_1104_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1102_, v___x_1103_);
return v___x_1104_;
}
case 6:
{
lean_object* v_decl_1105_; lean_object* v_types_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
v_decl_1105_ = lean_ctor_get(v_x_1098_, 0);
lean_inc_ref(v_decl_1105_);
lean_dec_ref_known(v_x_1098_, 1);
v_types_1106_ = lean_ctor_get(v_decl_1105_, 2);
lean_inc(v_types_1106_);
lean_dec_ref(v_decl_1105_);
v___x_1107_ = lean_box(0);
v___x_1108_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_1106_, v___x_1107_);
return v___x_1108_;
}
default: 
{
lean_object* v_val_1109_; lean_object* v_toConstantVal_1110_; lean_object* v_name_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
v_val_1109_ = lean_ctor_get(v_x_1098_, 0);
lean_inc_ref(v_val_1109_);
lean_dec_ref(v_x_1098_);
v_toConstantVal_1110_ = lean_ctor_get(v_val_1109_, 0);
lean_inc_ref(v_toConstantVal_1110_);
lean_dec_ref(v_val_1109_);
v_name_1111_ = lean_ctor_get(v_toConstantVal_1110_, 0);
lean_inc(v_name_1111_);
lean_dec_ref(v_toConstantVal_1110_);
v___x_1112_ = lean_box(0);
v___x_1113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1113_, 0, v_name_1111_);
lean_ctor_set(v___x_1113_, 1, v___x_1112_);
return v___x_1113_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(lean_object* v_a_1114_, lean_object* v_a_1115_){
_start:
{
if (lean_obj_tag(v_a_1114_) == 0)
{
lean_object* v___x_1116_; 
v___x_1116_ = l_List_reverse___redArg(v_a_1115_);
return v___x_1116_;
}
else
{
lean_object* v_head_1117_; lean_object* v_toConstantVal_1118_; lean_object* v_tail_1119_; lean_object* v___x_1121_; uint8_t v_isShared_1122_; uint8_t v_isSharedCheck_1128_; 
v_head_1117_ = lean_ctor_get(v_a_1114_, 0);
v_toConstantVal_1118_ = lean_ctor_get(v_head_1117_, 0);
lean_inc_ref(v_toConstantVal_1118_);
v_tail_1119_ = lean_ctor_get(v_a_1114_, 1);
v_isSharedCheck_1128_ = !lean_is_exclusive(v_a_1114_);
if (v_isSharedCheck_1128_ == 0)
{
lean_object* v_unused_1129_; 
v_unused_1129_ = lean_ctor_get(v_a_1114_, 0);
lean_dec(v_unused_1129_);
v___x_1121_ = v_a_1114_;
v_isShared_1122_ = v_isSharedCheck_1128_;
goto v_resetjp_1120_;
}
else
{
lean_inc(v_tail_1119_);
lean_dec(v_a_1114_);
v___x_1121_ = lean_box(0);
v_isShared_1122_ = v_isSharedCheck_1128_;
goto v_resetjp_1120_;
}
v_resetjp_1120_:
{
lean_object* v_name_1123_; lean_object* v___x_1125_; 
v_name_1123_ = lean_ctor_get(v_toConstantVal_1118_, 0);
lean_inc(v_name_1123_);
lean_dec_ref(v_toConstantVal_1118_);
if (v_isShared_1122_ == 0)
{
lean_ctor_set(v___x_1121_, 1, v_a_1115_);
lean_ctor_set(v___x_1121_, 0, v_name_1123_);
v___x_1125_ = v___x_1121_;
goto v_reusejp_1124_;
}
else
{
lean_object* v_reuseFailAlloc_1127_; 
v_reuseFailAlloc_1127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1127_, 0, v_name_1123_);
lean_ctor_set(v_reuseFailAlloc_1127_, 1, v_a_1115_);
v___x_1125_ = v_reuseFailAlloc_1127_;
goto v_reusejp_1124_;
}
v_reusejp_1124_:
{
v_a_1114_ = v_tail_1119_;
v_a_1115_ = v___x_1125_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object* v_a_1130_, lean_object* v_a_1131_){
_start:
{
if (lean_obj_tag(v_a_1130_) == 0)
{
lean_object* v___x_1132_; 
v___x_1132_ = l_List_reverse___redArg(v_a_1131_);
return v___x_1132_;
}
else
{
lean_object* v_head_1133_; lean_object* v_tail_1134_; lean_object* v___x_1136_; uint8_t v_isShared_1137_; uint8_t v_isSharedCheck_1143_; 
v_head_1133_ = lean_ctor_get(v_a_1130_, 0);
v_tail_1134_ = lean_ctor_get(v_a_1130_, 1);
v_isSharedCheck_1143_ = !lean_is_exclusive(v_a_1130_);
if (v_isSharedCheck_1143_ == 0)
{
v___x_1136_ = v_a_1130_;
v_isShared_1137_ = v_isSharedCheck_1143_;
goto v_resetjp_1135_;
}
else
{
lean_inc(v_tail_1134_);
lean_inc(v_head_1133_);
lean_dec(v_a_1130_);
v___x_1136_ = lean_box(0);
v_isShared_1137_ = v_isSharedCheck_1143_;
goto v_resetjp_1135_;
}
v_resetjp_1135_:
{
lean_object* v_name_1138_; lean_object* v___x_1140_; 
v_name_1138_ = lean_ctor_get(v_head_1133_, 0);
lean_inc(v_name_1138_);
lean_dec(v_head_1133_);
if (v_isShared_1137_ == 0)
{
lean_ctor_set(v___x_1136_, 1, v_a_1131_);
lean_ctor_set(v___x_1136_, 0, v_name_1138_);
v___x_1140_ = v___x_1136_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1142_; 
v_reuseFailAlloc_1142_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1142_, 0, v_name_1138_);
lean_ctor_set(v_reuseFailAlloc_1142_, 1, v_a_1131_);
v___x_1140_ = v_reuseFailAlloc_1142_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
v_a_1130_ = v_tail_1134_;
v_a_1131_ = v___x_1140_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object* v_a_1147_, lean_object* v_a_1148_){
_start:
{
if (lean_obj_tag(v_a_1147_) == 0)
{
lean_object* v___x_1149_; 
v___x_1149_ = lean_array_to_list(v_a_1148_);
return v___x_1149_;
}
else
{
lean_object* v_head_1150_; lean_object* v_tail_1151_; lean_object* v___x_1153_; uint8_t v_isShared_1154_; uint8_t v_isSharedCheck_1167_; 
v_head_1150_ = lean_ctor_get(v_a_1147_, 0);
v_tail_1151_ = lean_ctor_get(v_a_1147_, 1);
v_isSharedCheck_1167_ = !lean_is_exclusive(v_a_1147_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1153_ = v_a_1147_;
v_isShared_1154_ = v_isSharedCheck_1167_;
goto v_resetjp_1152_;
}
else
{
lean_inc(v_tail_1151_);
lean_inc(v_head_1150_);
lean_dec(v_a_1147_);
v___x_1153_ = lean_box(0);
v_isShared_1154_ = v_isSharedCheck_1167_;
goto v_resetjp_1152_;
}
v_resetjp_1152_:
{
lean_object* v_name_1155_; lean_object* v_ctors_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1162_; 
v_name_1155_ = lean_ctor_get(v_head_1150_, 0);
lean_inc(v_name_1155_);
v_ctors_1156_ = lean_ctor_get(v_head_1150_, 2);
lean_inc(v_ctors_1156_);
lean_dec(v_head_1150_);
v___x_1157_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1));
v___x_1158_ = l_Lean_Name_appendCore(v_name_1155_, v___x_1157_);
v___x_1159_ = lean_box(0);
v___x_1160_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1156_, v___x_1159_);
if (v_isShared_1154_ == 0)
{
lean_ctor_set(v___x_1153_, 1, v___x_1160_);
lean_ctor_set(v___x_1153_, 0, v___x_1158_);
v___x_1162_ = v___x_1153_;
goto v_reusejp_1161_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v___x_1158_);
lean_ctor_set(v_reuseFailAlloc_1166_, 1, v___x_1160_);
v___x_1162_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1161_;
}
v_reusejp_1161_:
{
lean_object* v___x_1163_; lean_object* v___x_1164_; 
v___x_1163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1163_, 0, v_name_1155_);
lean_ctor_set(v___x_1163_, 1, v___x_1162_);
v___x_1164_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1148_, v___x_1163_);
v_a_1147_ = v_tail_1151_;
v_a_1148_ = v___x_1164_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__5(lean_object* v_a_1168_, lean_object* v_a_1169_){
_start:
{
if (lean_obj_tag(v_a_1168_) == 0)
{
lean_object* v___x_1170_; 
v___x_1170_ = l_List_reverse___redArg(v_a_1169_);
return v___x_1170_;
}
else
{
lean_object* v_head_1171_; lean_object* v_tail_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1182_; 
v_head_1171_ = lean_ctor_get(v_a_1168_, 0);
v_tail_1172_ = lean_ctor_get(v_a_1168_, 1);
v_isSharedCheck_1182_ = !lean_is_exclusive(v_a_1168_);
if (v_isSharedCheck_1182_ == 0)
{
v___x_1174_ = v_a_1168_;
v_isShared_1175_ = v_isSharedCheck_1182_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_tail_1172_);
lean_inc(v_head_1171_);
lean_dec(v_a_1168_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1182_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
lean_object* v_name_1176_; lean_object* v___x_1177_; lean_object* v___x_1179_; 
v_name_1176_ = lean_ctor_get(v_head_1171_, 0);
lean_inc(v_name_1176_);
lean_dec(v_head_1171_);
v___x_1177_ = l_Lean_mkModeledInductiveModelName(v_name_1176_);
if (v_isShared_1175_ == 0)
{
lean_ctor_set(v___x_1174_, 1, v_a_1169_);
lean_ctor_set(v___x_1174_, 0, v___x_1177_);
v___x_1179_ = v___x_1174_;
goto v_reusejp_1178_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v___x_1177_);
lean_ctor_set(v_reuseFailAlloc_1181_, 1, v_a_1169_);
v___x_1179_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1178_;
}
v_reusejp_1178_:
{
v_a_1168_ = v_tail_1172_;
v_a_1169_ = v___x_1179_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(lean_object* v_a_1183_, lean_object* v_a_1184_){
_start:
{
if (lean_obj_tag(v_a_1183_) == 0)
{
lean_object* v___x_1185_; 
v___x_1185_ = lean_array_to_list(v_a_1184_);
return v___x_1185_;
}
else
{
lean_object* v_head_1186_; lean_object* v_tail_1187_; lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1200_; 
v_head_1186_ = lean_ctor_get(v_a_1183_, 0);
v_tail_1187_ = lean_ctor_get(v_a_1183_, 1);
v_isSharedCheck_1200_ = !lean_is_exclusive(v_a_1183_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_1189_ = v_a_1183_;
v_isShared_1190_ = v_isSharedCheck_1200_;
goto v_resetjp_1188_;
}
else
{
lean_inc(v_tail_1187_);
lean_inc(v_head_1186_);
lean_dec(v_a_1183_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1200_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
lean_object* v_name_1191_; lean_object* v_ctors_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1196_; 
v_name_1191_ = lean_ctor_get(v_head_1186_, 0);
lean_inc(v_name_1191_);
v_ctors_1192_ = lean_ctor_get(v_head_1186_, 2);
lean_inc(v_ctors_1192_);
lean_dec(v_head_1186_);
v___x_1193_ = lean_box(0);
v___x_1194_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_1192_, v___x_1193_);
if (v_isShared_1190_ == 0)
{
lean_ctor_set(v___x_1189_, 1, v___x_1194_);
lean_ctor_set(v___x_1189_, 0, v_name_1191_);
v___x_1196_ = v___x_1189_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1199_; 
v_reuseFailAlloc_1199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1199_, 0, v_name_1191_);
lean_ctor_set(v_reuseFailAlloc_1199_, 1, v___x_1194_);
v___x_1196_ = v_reuseFailAlloc_1199_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
lean_object* v___x_1197_; 
v___x_1197_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1184_, v___x_1196_);
v_a_1183_ = v_tail_1187_;
v_a_1184_ = v___x_1197_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__4(lean_object* v_a_1201_, lean_object* v_a_1202_){
_start:
{
if (lean_obj_tag(v_a_1201_) == 0)
{
lean_object* v___x_1203_; 
v___x_1203_ = l_List_reverse___redArg(v_a_1202_);
return v___x_1203_;
}
else
{
lean_object* v_head_1204_; lean_object* v_tail_1205_; lean_object* v___x_1207_; uint8_t v_isShared_1208_; uint8_t v_isSharedCheck_1214_; 
v_head_1204_ = lean_ctor_get(v_a_1201_, 0);
v_tail_1205_ = lean_ctor_get(v_a_1201_, 1);
v_isSharedCheck_1214_ = !lean_is_exclusive(v_a_1201_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1207_ = v_a_1201_;
v_isShared_1208_ = v_isSharedCheck_1214_;
goto v_resetjp_1206_;
}
else
{
lean_inc(v_tail_1205_);
lean_inc(v_head_1204_);
lean_dec(v_a_1201_);
v___x_1207_ = lean_box(0);
v_isShared_1208_ = v_isSharedCheck_1214_;
goto v_resetjp_1206_;
}
v_resetjp_1206_:
{
lean_object* v_name_1209_; lean_object* v___x_1211_; 
v_name_1209_ = lean_ctor_get(v_head_1204_, 0);
lean_inc(v_name_1209_);
lean_dec(v_head_1204_);
if (v_isShared_1208_ == 0)
{
lean_ctor_set(v___x_1207_, 1, v_a_1202_);
lean_ctor_set(v___x_1207_, 0, v_name_1209_);
v___x_1211_ = v___x_1207_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v_name_1209_);
lean_ctor_set(v_reuseFailAlloc_1213_, 1, v_a_1202_);
v___x_1211_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
v_a_1201_ = v_tail_1205_;
v_a_1202_ = v___x_1211_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getNames(lean_object* v_x_1217_){
_start:
{
switch(lean_obj_tag(v_x_1217_))
{
case 4:
{
lean_object* v_defns_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; 
v_defns_1218_ = lean_ctor_get(v_x_1217_, 0);
lean_inc(v_defns_1218_);
lean_dec_ref_known(v_x_1217_, 1);
v___x_1219_ = lean_box(0);
v___x_1220_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1218_, v___x_1219_);
return v___x_1220_;
}
case 5:
{
lean_object* v_types_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; 
v_types_1221_ = lean_ctor_get(v_x_1217_, 2);
lean_inc(v_types_1221_);
lean_dec_ref_known(v_x_1217_, 3);
v___x_1222_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__0));
v___x_1223_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(v_types_1221_, v___x_1222_);
return v___x_1223_;
}
case 6:
{
lean_object* v_decl_1224_; lean_object* v_types_1225_; lean_object* v_recursors_1226_; lean_object* v_facts_1227_; uint8_t v_isUnsafe_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___y_1237_; 
v_decl_1224_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_decl_1224_);
lean_dec_ref_known(v_x_1217_, 1);
v_types_1225_ = lean_ctor_get(v_decl_1224_, 2);
lean_inc_n(v_types_1225_, 2);
v_recursors_1226_ = lean_ctor_get(v_decl_1224_, 3);
lean_inc(v_recursors_1226_);
v_facts_1227_ = lean_ctor_get(v_decl_1224_, 7);
lean_inc_n(v_facts_1227_, 2);
v_isUnsafe_1228_ = lean_ctor_get_uint8(v_decl_1224_, sizeof(void*)*9);
lean_dec_ref(v_decl_1224_);
v___x_1229_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__0));
v___x_1230_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__2(v_types_1225_, v___x_1229_);
v___x_1231_ = lean_box(0);
v___x_1232_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__3(v_recursors_1226_, v___x_1231_);
v___x_1233_ = l_List_appendTR___redArg(v___x_1230_, v___x_1232_);
v___x_1234_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__4(v_facts_1227_, v___x_1231_);
v___x_1235_ = l_List_appendTR___redArg(v___x_1233_, v___x_1234_);
if (v_isUnsafe_1228_ == 0)
{
lean_object* v___x_1241_; 
v___x_1241_ = l_List_head_x3f___redArg(v_types_1225_);
lean_dec(v_types_1225_);
if (lean_obj_tag(v___x_1241_) == 0)
{
v___y_1237_ = v___x_1231_;
goto v___jp_1236_;
}
else
{
lean_object* v_val_1242_; lean_object* v_name_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; 
v_val_1242_ = lean_ctor_get(v___x_1241_, 0);
lean_inc(v_val_1242_);
lean_dec_ref_known(v___x_1241_, 1);
v_name_1243_ = lean_ctor_get(v_val_1242_, 0);
lean_inc(v_name_1243_);
lean_dec(v_val_1242_);
v___x_1244_ = l_Lean_mkModeledInductiveModelName(v_name_1243_);
v___x_1245_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1245_, 0, v___x_1244_);
lean_ctor_set(v___x_1245_, 1, v___x_1231_);
v___y_1237_ = v___x_1245_;
goto v___jp_1236_;
}
}
else
{
lean_object* v___x_1246_; 
lean_dec(v_facts_1227_);
lean_dec(v_types_1225_);
v___x_1246_ = l_List_appendTR___redArg(v___x_1235_, v___x_1231_);
return v___x_1246_;
}
v___jp_1236_:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; 
v___x_1238_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__5(v_facts_1227_, v___x_1231_);
v___x_1239_ = l_List_appendTR___redArg(v___y_1237_, v___x_1238_);
v___x_1240_ = l_List_appendTR___redArg(v___x_1235_, v___x_1239_);
return v___x_1240_;
}
}
default: 
{
lean_object* v_val_1247_; lean_object* v_toConstantVal_1248_; lean_object* v_name_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; 
v_val_1247_ = lean_ctor_get(v_x_1217_, 0);
lean_inc_ref(v_val_1247_);
lean_dec_ref(v_x_1217_);
v_toConstantVal_1248_ = lean_ctor_get(v_val_1247_, 0);
lean_inc_ref(v_toConstantVal_1248_);
lean_dec_ref(v_val_1247_);
v_name_1249_ = lean_ctor_get(v_toConstantVal_1248_, 0);
lean_inc(v_name_1249_);
lean_dec_ref(v_toConstantVal_1248_);
v___x_1250_ = lean_box(0);
v___x_1251_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1251_, 0, v_name_1249_);
lean_ctor_set(v___x_1251_, 1, v___x_1250_);
return v___x_1251_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__0(lean_object* v_f_1252_, lean_object* v_value_1253_, lean_object* v_a_1254_){
_start:
{
lean_object* v___x_1255_; 
v___x_1255_ = lean_apply_2(v_f_1252_, v_a_1254_, v_value_1253_);
return v___x_1255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__3(lean_object* v_f_1256_, lean_object* v_value_1257_, lean_object* v_a_1258_){
_start:
{
lean_object* v___x_1259_; 
v___x_1259_ = lean_apply_2(v_f_1256_, v_a_1258_, v_value_1257_);
return v___x_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__1(lean_object* v_f_1260_, lean_object* v_toBind_1261_, lean_object* v_a_1262_, lean_object* v_v_1263_){
_start:
{
lean_object* v_toConstantVal_1264_; lean_object* v_value_1265_; lean_object* v_type_1266_; lean_object* v___f_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; 
v_toConstantVal_1264_ = lean_ctor_get(v_v_1263_, 0);
lean_inc_ref(v_toConstantVal_1264_);
v_value_1265_ = lean_ctor_get(v_v_1263_, 1);
lean_inc_ref(v_value_1265_);
lean_dec_ref(v_v_1263_);
v_type_1266_ = lean_ctor_get(v_toConstantVal_1264_, 2);
lean_inc_ref(v_type_1266_);
lean_dec_ref(v_toConstantVal_1264_);
lean_inc(v_f_1260_);
v___f_1267_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__3), 3, 2);
lean_closure_set(v___f_1267_, 0, v_f_1260_);
lean_closure_set(v___f_1267_, 1, v_value_1265_);
v___x_1268_ = lean_apply_2(v_f_1260_, v_a_1262_, v_type_1266_);
v___x_1269_ = lean_apply_4(v_toBind_1261_, lean_box(0), lean_box(0), v___x_1268_, v___f_1267_);
return v___x_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__2(lean_object* v_f_1270_, lean_object* v_a_1271_, lean_object* v_ctor_1272_){
_start:
{
lean_object* v_type_1273_; lean_object* v___x_1274_; 
v_type_1273_ = lean_ctor_get(v_ctor_1272_, 1);
lean_inc_ref(v_type_1273_);
lean_dec_ref(v_ctor_1272_);
v___x_1274_ = lean_apply_2(v_f_1270_, v_a_1271_, v_type_1273_);
return v___x_1274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__4(lean_object* v_inst_1275_, lean_object* v___f_1276_, lean_object* v_ctors_1277_, lean_object* v_a_1278_){
_start:
{
lean_object* v___x_1279_; 
v___x_1279_ = l_List_foldlM___redArg(v_inst_1275_, v___f_1276_, v_a_1278_, v_ctors_1277_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__5(lean_object* v_inst_1280_, lean_object* v___f_1281_, lean_object* v_f_1282_, lean_object* v_toBind_1283_, lean_object* v_a_1284_, lean_object* v_inductType_1285_){
_start:
{
lean_object* v_type_1286_; lean_object* v_ctors_1287_; lean_object* v___f_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v_type_1286_ = lean_ctor_get(v_inductType_1285_, 1);
lean_inc_ref(v_type_1286_);
v_ctors_1287_ = lean_ctor_get(v_inductType_1285_, 2);
lean_inc(v_ctors_1287_);
lean_dec_ref(v_inductType_1285_);
v___f_1288_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__4), 4, 3);
lean_closure_set(v___f_1288_, 0, v_inst_1280_);
lean_closure_set(v___f_1288_, 1, v___f_1281_);
lean_closure_set(v___f_1288_, 2, v_ctors_1287_);
v___x_1289_ = lean_apply_2(v_f_1282_, v_a_1284_, v_type_1286_);
v___x_1290_ = lean_apply_4(v_toBind_1283_, lean_box(0), lean_box(0), v___x_1289_, v___f_1288_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__6(lean_object* v_toPure_1291_, lean_object* v_____s_1292_){
_start:
{
lean_object* v___x_1293_; 
v___x_1293_ = lean_apply_2(v_toPure_1291_, lean_box(0), v_____s_1292_);
return v___x_1293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__7(lean_object* v_toPure_1294_, lean_object* v_____x_1295_){
_start:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; 
v___x_1296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1296_, 0, v_____x_1295_);
v___x_1297_ = lean_apply_2(v_toPure_1294_, lean_box(0), v___x_1296_);
return v___x_1297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__8(lean_object* v_f_1298_, lean_object* v_toBind_1299_, lean_object* v___f_1300_, lean_object* v_a_1301_, lean_object* v_x_1302_, lean_object* v___y_1303_){
_start:
{
lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___x_1304_ = lean_apply_2(v_f_1298_, v___y_1303_, v_a_1301_);
v___x_1305_ = lean_apply_4(v_toBind_1299_, lean_box(0), lean_box(0), v___x_1304_, v___f_1300_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__10(lean_object* v_f_1306_, lean_object* v_toBind_1307_, lean_object* v___f_1308_, lean_object* v_a_1309_, lean_object* v_x_1310_, lean_object* v___y_1311_){
_start:
{
lean_object* v_type_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v_type_1312_ = lean_ctor_get(v_a_1309_, 2);
lean_inc_ref(v_type_1312_);
lean_dec_ref(v_a_1309_);
v___x_1313_ = lean_apply_2(v_f_1306_, v___y_1311_, v_type_1312_);
v___x_1314_ = lean_apply_4(v_toBind_1307_, lean_box(0), lean_box(0), v___x_1313_, v___f_1308_);
return v___x_1314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__12(lean_object* v_toPure_1315_, lean_object* v_____s_1316_){
_start:
{
lean_object* v___x_1317_; lean_object* v___x_1318_; 
v___x_1317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1317_, 0, v_____s_1316_);
v___x_1318_ = lean_apply_2(v_toPure_1315_, lean_box(0), v___x_1317_);
return v___x_1318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9(lean_object* v_inst_1319_, lean_object* v___f_1320_, lean_object* v_rules_1321_, lean_object* v_toBind_1322_, lean_object* v___f_1323_, lean_object* v_____x_1324_){
_start:
{
lean_object* v___x_1325_; lean_object* v___x_1326_; 
v___x_1325_ = l_List_forIn_x27_loop___redArg(v_inst_1319_, v___f_1320_, v_rules_1321_, v_____x_1324_);
v___x_1326_ = lean_apply_4(v_toBind_1322_, lean_box(0), lean_box(0), v___x_1325_, v___f_1323_);
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__9___boxed(lean_object* v_inst_1327_, lean_object* v___f_1328_, lean_object* v_rules_1329_, lean_object* v_toBind_1330_, lean_object* v___f_1331_, lean_object* v_____x_1332_){
_start:
{
lean_object* v_res_1333_; 
v_res_1333_ = l_Lean_Declaration_foldExprM___redArg___lam__9(v_inst_1327_, v___f_1328_, v_rules_1329_, v_toBind_1330_, v___f_1331_, v_____x_1332_);
lean_dec(v_rules_1329_);
return v_res_1333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__11(lean_object* v_inst_1334_, lean_object* v___f_1335_, lean_object* v_toBind_1336_, lean_object* v___f_1337_, lean_object* v_f_1338_, lean_object* v_a_1339_, lean_object* v_x_1340_, lean_object* v___y_1341_){
_start:
{
lean_object* v_value_1342_; lean_object* v_rules_1343_; lean_object* v___f_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; 
v_value_1342_ = lean_ctor_get(v_a_1339_, 0);
lean_inc_ref(v_value_1342_);
v_rules_1343_ = lean_ctor_get(v_a_1339_, 1);
lean_inc(v_rules_1343_);
lean_dec_ref(v_a_1339_);
lean_inc(v_toBind_1336_);
v___f_1344_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__9___boxed), 6, 5);
lean_closure_set(v___f_1344_, 0, v_inst_1334_);
lean_closure_set(v___f_1344_, 1, v___f_1335_);
lean_closure_set(v___f_1344_, 2, v_rules_1343_);
lean_closure_set(v___f_1344_, 3, v_toBind_1336_);
lean_closure_set(v___f_1344_, 4, v___f_1337_);
v___x_1345_ = lean_apply_2(v_f_1338_, v___y_1341_, v_value_1342_);
v___x_1346_ = lean_apply_4(v_toBind_1336_, lean_box(0), lean_box(0), v___x_1345_, v___f_1344_);
return v___x_1346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16(lean_object* v_ctors_1347_, lean_object* v_projs_1348_, lean_object* v_projEqs_1349_, lean_object* v_inst_1350_, lean_object* v___f_1351_, lean_object* v_toBind_1352_, lean_object* v___f_1353_, lean_object* v_eta_x3f_1354_, lean_object* v_____x_1355_){
_start:
{
lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___y_1359_; 
v___x_1356_ = l_List_appendTR___redArg(v_ctors_1347_, v_projs_1348_);
v___x_1357_ = l_List_appendTR___redArg(v___x_1356_, v_projEqs_1349_);
if (lean_obj_tag(v_eta_x3f_1354_) == 0)
{
lean_object* v___x_1363_; 
v___x_1363_ = lean_box(0);
v___y_1359_ = v___x_1363_;
goto v___jp_1358_;
}
else
{
lean_object* v_val_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; 
v_val_1364_ = lean_ctor_get(v_eta_x3f_1354_, 0);
v___x_1365_ = lean_box(0);
lean_inc(v_val_1364_);
v___x_1366_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1366_, 0, v_val_1364_);
lean_ctor_set(v___x_1366_, 1, v___x_1365_);
v___y_1359_ = v___x_1366_;
goto v___jp_1358_;
}
v___jp_1358_:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
v___x_1360_ = l_List_appendTR___redArg(v___x_1357_, v___y_1359_);
v___x_1361_ = l_List_forIn_x27_loop___redArg(v_inst_1350_, v___f_1351_, v___x_1360_, v_____x_1355_);
lean_dec(v___x_1360_);
v___x_1362_ = lean_apply_4(v_toBind_1352_, lean_box(0), lean_box(0), v___x_1361_, v___f_1353_);
return v___x_1362_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__16___boxed(lean_object* v_ctors_1367_, lean_object* v_projs_1368_, lean_object* v_projEqs_1369_, lean_object* v_inst_1370_, lean_object* v___f_1371_, lean_object* v_toBind_1372_, lean_object* v___f_1373_, lean_object* v_eta_x3f_1374_, lean_object* v_____x_1375_){
_start:
{
lean_object* v_res_1376_; 
v_res_1376_ = l_Lean_Declaration_foldExprM___redArg___lam__16(v_ctors_1367_, v_projs_1368_, v_projEqs_1369_, v_inst_1370_, v___f_1371_, v_toBind_1372_, v___f_1373_, v_eta_x3f_1374_, v_____x_1375_);
lean_dec(v_eta_x3f_1374_);
return v_res_1376_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__13(lean_object* v_inst_1377_, lean_object* v___f_1378_, lean_object* v_toBind_1379_, lean_object* v___f_1380_, lean_object* v_f_1381_, lean_object* v_a_1382_, lean_object* v_x_1383_, lean_object* v___y_1384_){
_start:
{
lean_object* v_type_1385_; lean_object* v_ctors_1386_; lean_object* v_projs_1387_; lean_object* v_projEqs_1388_; lean_object* v_eta_x3f_1389_; lean_object* v___f_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; 
v_type_1385_ = lean_ctor_get(v_a_1382_, 0);
lean_inc_ref(v_type_1385_);
v_ctors_1386_ = lean_ctor_get(v_a_1382_, 1);
lean_inc(v_ctors_1386_);
v_projs_1387_ = lean_ctor_get(v_a_1382_, 2);
lean_inc(v_projs_1387_);
v_projEqs_1388_ = lean_ctor_get(v_a_1382_, 3);
lean_inc(v_projEqs_1388_);
v_eta_x3f_1389_ = lean_ctor_get(v_a_1382_, 4);
lean_inc(v_eta_x3f_1389_);
lean_dec_ref(v_a_1382_);
lean_inc(v_toBind_1379_);
v___f_1390_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__16___boxed), 9, 8);
lean_closure_set(v___f_1390_, 0, v_ctors_1386_);
lean_closure_set(v___f_1390_, 1, v_projs_1387_);
lean_closure_set(v___f_1390_, 2, v_projEqs_1388_);
lean_closure_set(v___f_1390_, 3, v_inst_1377_);
lean_closure_set(v___f_1390_, 4, v___f_1378_);
lean_closure_set(v___f_1390_, 5, v_toBind_1379_);
lean_closure_set(v___f_1390_, 6, v___f_1380_);
lean_closure_set(v___f_1390_, 7, v_eta_x3f_1389_);
v___x_1391_ = lean_apply_2(v_f_1381_, v___y_1384_, v_type_1385_);
v___x_1392_ = lean_apply_4(v_toBind_1379_, lean_box(0), lean_box(0), v___x_1391_, v___f_1390_);
return v___x_1392_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__15(lean_object* v_f_1393_, lean_object* v_toBind_1394_, lean_object* v___f_1395_, lean_object* v_a_1396_, lean_object* v_x_1397_, lean_object* v___y_1398_){
_start:
{
lean_object* v_rhs_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; 
v_rhs_1399_ = lean_ctor_get(v_a_1396_, 2);
lean_inc_ref(v_rhs_1399_);
lean_dec_ref(v_a_1396_);
v___x_1400_ = lean_apply_2(v_f_1393_, v___y_1398_, v_rhs_1399_);
v___x_1401_ = lean_apply_4(v_toBind_1394_, lean_box(0), lean_box(0), v___x_1400_, v___f_1395_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17(lean_object* v_inst_1402_, lean_object* v___f_1403_, lean_object* v_rules_1404_, lean_object* v_toBind_1405_, lean_object* v___f_1406_, lean_object* v_____x_1407_){
_start:
{
lean_object* v___x_1408_; lean_object* v___x_1409_; 
v___x_1408_ = l_List_forIn_x27_loop___redArg(v_inst_1402_, v___f_1403_, v_rules_1404_, v_____x_1407_);
v___x_1409_ = lean_apply_4(v_toBind_1405_, lean_box(0), lean_box(0), v___x_1408_, v___f_1406_);
return v___x_1409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__17___boxed(lean_object* v_inst_1410_, lean_object* v___f_1411_, lean_object* v_rules_1412_, lean_object* v_toBind_1413_, lean_object* v___f_1414_, lean_object* v_____x_1415_){
_start:
{
lean_object* v_res_1416_; 
v_res_1416_ = l_Lean_Declaration_foldExprM___redArg___lam__17(v_inst_1410_, v___f_1411_, v_rules_1412_, v_toBind_1413_, v___f_1414_, v_____x_1415_);
lean_dec(v_rules_1412_);
return v_res_1416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__14(lean_object* v_inst_1417_, lean_object* v___f_1418_, lean_object* v_toBind_1419_, lean_object* v___f_1420_, lean_object* v_f_1421_, lean_object* v_a_1422_, lean_object* v_x_1423_, lean_object* v___y_1424_){
_start:
{
lean_object* v_toConstantVal_1425_; lean_object* v_rules_1426_; lean_object* v_type_1427_; lean_object* v___f_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; 
v_toConstantVal_1425_ = lean_ctor_get(v_a_1422_, 0);
lean_inc_ref(v_toConstantVal_1425_);
v_rules_1426_ = lean_ctor_get(v_a_1422_, 4);
lean_inc(v_rules_1426_);
lean_dec_ref(v_a_1422_);
v_type_1427_ = lean_ctor_get(v_toConstantVal_1425_, 2);
lean_inc_ref(v_type_1427_);
lean_dec_ref(v_toConstantVal_1425_);
lean_inc(v_toBind_1419_);
v___f_1428_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__17___boxed), 6, 5);
lean_closure_set(v___f_1428_, 0, v_inst_1417_);
lean_closure_set(v___f_1428_, 1, v___f_1418_);
lean_closure_set(v___f_1428_, 2, v_rules_1426_);
lean_closure_set(v___f_1428_, 3, v_toBind_1419_);
lean_closure_set(v___f_1428_, 4, v___f_1420_);
v___x_1429_ = lean_apply_2(v_f_1421_, v___y_1424_, v_type_1427_);
v___x_1430_ = lean_apply_4(v_toBind_1419_, lean_box(0), lean_box(0), v___x_1429_, v___f_1428_);
return v___x_1430_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__19(lean_object* v_f_1431_, lean_object* v_toBind_1432_, lean_object* v___f_1433_, lean_object* v_a_1434_, lean_object* v_x_1435_, lean_object* v___y_1436_){
_start:
{
lean_object* v_type_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; 
v_type_1437_ = lean_ctor_get(v_a_1434_, 1);
lean_inc_ref(v_type_1437_);
lean_dec_ref(v_a_1434_);
v___x_1438_ = lean_apply_2(v_f_1431_, v___y_1436_, v_type_1437_);
v___x_1439_ = lean_apply_4(v_toBind_1432_, lean_box(0), lean_box(0), v___x_1438_, v___f_1433_);
return v___x_1439_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20(lean_object* v_inst_1440_, lean_object* v___f_1441_, lean_object* v_ctors_1442_, lean_object* v_toBind_1443_, lean_object* v___f_1444_, lean_object* v_____x_1445_){
_start:
{
lean_object* v___x_1446_; lean_object* v___x_1447_; 
v___x_1446_ = l_List_forIn_x27_loop___redArg(v_inst_1440_, v___f_1441_, v_ctors_1442_, v_____x_1445_);
v___x_1447_ = lean_apply_4(v_toBind_1443_, lean_box(0), lean_box(0), v___x_1446_, v___f_1444_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__20___boxed(lean_object* v_inst_1448_, lean_object* v___f_1449_, lean_object* v_ctors_1450_, lean_object* v_toBind_1451_, lean_object* v___f_1452_, lean_object* v_____x_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = l_Lean_Declaration_foldExprM___redArg___lam__20(v_inst_1448_, v___f_1449_, v_ctors_1450_, v_toBind_1451_, v___f_1452_, v_____x_1453_);
lean_dec(v_ctors_1450_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__18(lean_object* v_inst_1455_, lean_object* v___f_1456_, lean_object* v_toBind_1457_, lean_object* v___f_1458_, lean_object* v_f_1459_, lean_object* v_a_1460_, lean_object* v_x_1461_, lean_object* v___y_1462_){
_start:
{
lean_object* v_type_1463_; lean_object* v_ctors_1464_; lean_object* v___f_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; 
v_type_1463_ = lean_ctor_get(v_a_1460_, 1);
lean_inc_ref(v_type_1463_);
v_ctors_1464_ = lean_ctor_get(v_a_1460_, 2);
lean_inc(v_ctors_1464_);
lean_dec_ref(v_a_1460_);
lean_inc(v_toBind_1457_);
v___f_1465_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__20___boxed), 6, 5);
lean_closure_set(v___f_1465_, 0, v_inst_1455_);
lean_closure_set(v___f_1465_, 1, v___f_1456_);
lean_closure_set(v___f_1465_, 2, v_ctors_1464_);
lean_closure_set(v___f_1465_, 3, v_toBind_1457_);
lean_closure_set(v___f_1465_, 4, v___f_1458_);
v___x_1466_ = lean_apply_2(v_f_1459_, v___y_1462_, v_type_1463_);
v___x_1467_ = lean_apply_4(v_toBind_1457_, lean_box(0), lean_box(0), v___x_1466_, v___f_1465_);
return v___x_1467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21(lean_object* v_inst_1468_, lean_object* v___f_1469_, lean_object* v_factModels_1470_, lean_object* v_toBind_1471_, lean_object* v___f_1472_, lean_object* v_____s_1473_){
_start:
{
lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1474_ = l_List_forIn_x27_loop___redArg(v_inst_1468_, v___f_1469_, v_factModels_1470_, v_____s_1473_);
v___x_1475_ = lean_apply_4(v_toBind_1471_, lean_box(0), lean_box(0), v___x_1474_, v___f_1472_);
return v___x_1475_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__21___boxed(lean_object* v_inst_1476_, lean_object* v___f_1477_, lean_object* v_factModels_1478_, lean_object* v_toBind_1479_, lean_object* v___f_1480_, lean_object* v_____s_1481_){
_start:
{
lean_object* v_res_1482_; 
v_res_1482_ = l_Lean_Declaration_foldExprM___redArg___lam__21(v_inst_1476_, v___f_1477_, v_factModels_1478_, v_toBind_1479_, v___f_1480_, v_____s_1481_);
lean_dec(v_factModels_1478_);
return v_res_1482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22(lean_object* v_inst_1483_, lean_object* v___f_1484_, lean_object* v_facts_1485_, lean_object* v_toBind_1486_, lean_object* v___f_1487_, lean_object* v_____s_1488_){
_start:
{
lean_object* v___x_1489_; lean_object* v___x_1490_; 
v___x_1489_ = l_List_forIn_x27_loop___redArg(v_inst_1483_, v___f_1484_, v_facts_1485_, v_____s_1488_);
v___x_1490_ = lean_apply_4(v_toBind_1486_, lean_box(0), lean_box(0), v___x_1489_, v___f_1487_);
return v___x_1490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__22___boxed(lean_object* v_inst_1491_, lean_object* v___f_1492_, lean_object* v_facts_1493_, lean_object* v_toBind_1494_, lean_object* v___f_1495_, lean_object* v_____s_1496_){
_start:
{
lean_object* v_res_1497_; 
v_res_1497_ = l_Lean_Declaration_foldExprM___redArg___lam__22(v_inst_1491_, v___f_1492_, v_facts_1493_, v_toBind_1494_, v___f_1495_, v_____s_1496_);
lean_dec(v_facts_1493_);
return v_res_1497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23(lean_object* v_inst_1498_, lean_object* v___f_1499_, lean_object* v_recursorModels_1500_, lean_object* v_toBind_1501_, lean_object* v___f_1502_, lean_object* v_____s_1503_){
_start:
{
lean_object* v___x_1504_; lean_object* v___x_1505_; 
v___x_1504_ = l_List_forIn_x27_loop___redArg(v_inst_1498_, v___f_1499_, v_recursorModels_1500_, v_____s_1503_);
v___x_1505_ = lean_apply_4(v_toBind_1501_, lean_box(0), lean_box(0), v___x_1504_, v___f_1502_);
return v___x_1505_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__23___boxed(lean_object* v_inst_1506_, lean_object* v___f_1507_, lean_object* v_recursorModels_1508_, lean_object* v_toBind_1509_, lean_object* v___f_1510_, lean_object* v_____s_1511_){
_start:
{
lean_object* v_res_1512_; 
v_res_1512_ = l_Lean_Declaration_foldExprM___redArg___lam__23(v_inst_1506_, v___f_1507_, v_recursorModels_1508_, v_toBind_1509_, v___f_1510_, v_____s_1511_);
lean_dec(v_recursorModels_1508_);
return v_res_1512_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__24(lean_object* v_inst_1513_, lean_object* v___f_1514_, lean_object* v_typeModels_1515_, lean_object* v_toBind_1516_, lean_object* v___f_1517_, lean_object* v_____s_1518_){
_start:
{
lean_object* v___x_1519_; lean_object* v___x_1520_; 
v___x_1519_ = l_List_forIn_x27_loop___redArg(v_inst_1513_, v___f_1514_, v_typeModels_1515_, v_____s_1518_);
v___x_1520_ = lean_apply_4(v_toBind_1516_, lean_box(0), lean_box(0), v___x_1519_, v___f_1517_);
return v___x_1520_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__24___boxed(lean_object* v_inst_1521_, lean_object* v___f_1522_, lean_object* v_typeModels_1523_, lean_object* v_toBind_1524_, lean_object* v___f_1525_, lean_object* v_____s_1526_){
_start:
{
lean_object* v_res_1527_; 
v_res_1527_ = l_Lean_Declaration_foldExprM___redArg___lam__24(v_inst_1521_, v___f_1522_, v_typeModels_1523_, v_toBind_1524_, v___f_1525_, v_____s_1526_);
lean_dec(v_typeModels_1523_);
return v_res_1527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25(lean_object* v_inst_1528_, lean_object* v___f_1529_, lean_object* v_recursors_1530_, lean_object* v_toBind_1531_, lean_object* v___f_1532_, lean_object* v_____s_1533_){
_start:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; 
v___x_1534_ = l_List_forIn_x27_loop___redArg(v_inst_1528_, v___f_1529_, v_recursors_1530_, v_____s_1533_);
v___x_1535_ = lean_apply_4(v_toBind_1531_, lean_box(0), lean_box(0), v___x_1534_, v___f_1532_);
return v___x_1535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__25___boxed(lean_object* v_inst_1536_, lean_object* v___f_1537_, lean_object* v_recursors_1538_, lean_object* v_toBind_1539_, lean_object* v___f_1540_, lean_object* v_____s_1541_){
_start:
{
lean_object* v_res_1542_; 
v_res_1542_ = l_Lean_Declaration_foldExprM___redArg___lam__25(v_inst_1536_, v___f_1537_, v_recursors_1538_, v_toBind_1539_, v___f_1540_, v_____s_1541_);
lean_dec(v_recursors_1538_);
return v_res_1542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg(lean_object* v_inst_1543_, lean_object* v_d_1544_, lean_object* v_f_1545_, lean_object* v_a_1546_){
_start:
{
switch(lean_obj_tag(v_d_1544_))
{
case 0:
{
lean_object* v_val_1547_; lean_object* v_toConstantVal_1548_; lean_object* v_type_1549_; lean_object* v___x_1550_; 
lean_dec_ref(v_inst_1543_);
v_val_1547_ = lean_ctor_get(v_d_1544_, 0);
lean_inc_ref(v_val_1547_);
lean_dec_ref_known(v_d_1544_, 1);
v_toConstantVal_1548_ = lean_ctor_get(v_val_1547_, 0);
lean_inc_ref(v_toConstantVal_1548_);
lean_dec_ref(v_val_1547_);
v_type_1549_ = lean_ctor_get(v_toConstantVal_1548_, 2);
lean_inc_ref(v_type_1549_);
lean_dec_ref(v_toConstantVal_1548_);
v___x_1550_ = lean_apply_2(v_f_1545_, v_a_1546_, v_type_1549_);
return v___x_1550_;
}
case 4:
{
lean_object* v_toBind_1551_; lean_object* v_defns_1552_; lean_object* v___f_1553_; lean_object* v___x_1554_; 
v_toBind_1551_ = lean_ctor_get(v_inst_1543_, 1);
v_defns_1552_ = lean_ctor_get(v_d_1544_, 0);
lean_inc(v_defns_1552_);
lean_dec_ref_known(v_d_1544_, 1);
lean_inc(v_toBind_1551_);
v___f_1553_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__1), 4, 2);
lean_closure_set(v___f_1553_, 0, v_f_1545_);
lean_closure_set(v___f_1553_, 1, v_toBind_1551_);
v___x_1554_ = l_List_foldlM___redArg(v_inst_1543_, v___f_1553_, v_a_1546_, v_defns_1552_);
return v___x_1554_;
}
case 5:
{
lean_object* v_toBind_1555_; lean_object* v_types_1556_; lean_object* v___f_1557_; lean_object* v___f_1558_; lean_object* v___x_1559_; 
v_toBind_1555_ = lean_ctor_get(v_inst_1543_, 1);
v_types_1556_ = lean_ctor_get(v_d_1544_, 2);
lean_inc(v_types_1556_);
lean_dec_ref_known(v_d_1544_, 3);
lean_inc(v_f_1545_);
v___f_1557_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1557_, 0, v_f_1545_);
lean_inc(v_toBind_1555_);
lean_inc_ref(v_inst_1543_);
v___f_1558_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__5), 6, 4);
lean_closure_set(v___f_1558_, 0, v_inst_1543_);
lean_closure_set(v___f_1558_, 1, v___f_1557_);
lean_closure_set(v___f_1558_, 2, v_f_1545_);
lean_closure_set(v___f_1558_, 3, v_toBind_1555_);
v___x_1559_ = l_List_foldlM___redArg(v_inst_1543_, v___f_1558_, v_a_1546_, v_types_1556_);
return v___x_1559_;
}
case 6:
{
lean_object* v_toApplicative_1560_; lean_object* v_decl_1561_; lean_object* v_toBind_1562_; lean_object* v_toPure_1563_; lean_object* v_types_1564_; lean_object* v_recursors_1565_; lean_object* v_typeModels_1566_; lean_object* v_recursorModels_1567_; lean_object* v_facts_1568_; lean_object* v_factModels_1569_; lean_object* v___f_1570_; lean_object* v___f_1571_; lean_object* v___f_1572_; lean_object* v___f_1573_; lean_object* v___f_1574_; lean_object* v___f_1575_; lean_object* v___f_1576_; lean_object* v___f_1577_; lean_object* v___f_1578_; lean_object* v___f_1579_; lean_object* v___f_1580_; lean_object* v___f_1581_; lean_object* v___f_1582_; lean_object* v___f_1583_; lean_object* v___f_1584_; lean_object* v___f_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; 
v_toApplicative_1560_ = lean_ctor_get(v_inst_1543_, 0);
v_decl_1561_ = lean_ctor_get(v_d_1544_, 0);
lean_inc_ref(v_decl_1561_);
lean_dec_ref_known(v_d_1544_, 1);
v_toBind_1562_ = lean_ctor_get(v_inst_1543_, 1);
lean_inc_n(v_toBind_1562_, 14);
v_toPure_1563_ = lean_ctor_get(v_toApplicative_1560_, 1);
v_types_1564_ = lean_ctor_get(v_decl_1561_, 2);
lean_inc(v_types_1564_);
v_recursors_1565_ = lean_ctor_get(v_decl_1561_, 3);
lean_inc(v_recursors_1565_);
v_typeModels_1566_ = lean_ctor_get(v_decl_1561_, 5);
lean_inc(v_typeModels_1566_);
v_recursorModels_1567_ = lean_ctor_get(v_decl_1561_, 6);
lean_inc(v_recursorModels_1567_);
v_facts_1568_ = lean_ctor_get(v_decl_1561_, 7);
lean_inc(v_facts_1568_);
v_factModels_1569_ = lean_ctor_get(v_decl_1561_, 8);
lean_inc(v_factModels_1569_);
lean_dec_ref(v_decl_1561_);
lean_inc_n(v_toPure_1563_, 3);
v___f_1570_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__6), 2, 1);
lean_closure_set(v___f_1570_, 0, v_toPure_1563_);
v___f_1571_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__7), 2, 1);
lean_closure_set(v___f_1571_, 0, v_toPure_1563_);
lean_inc_ref_n(v___f_1571_, 3);
lean_inc_n(v_f_1545_, 7);
v___f_1572_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__8), 6, 3);
lean_closure_set(v___f_1572_, 0, v_f_1545_);
lean_closure_set(v___f_1572_, 1, v_toBind_1562_);
lean_closure_set(v___f_1572_, 2, v___f_1571_);
v___f_1573_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__10), 6, 3);
lean_closure_set(v___f_1573_, 0, v_f_1545_);
lean_closure_set(v___f_1573_, 1, v_toBind_1562_);
lean_closure_set(v___f_1573_, 2, v___f_1571_);
v___f_1574_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__12), 2, 1);
lean_closure_set(v___f_1574_, 0, v_toPure_1563_);
lean_inc_ref_n(v___f_1574_, 3);
lean_inc_ref_n(v___f_1572_, 2);
lean_inc_ref_n(v_inst_1543_, 9);
v___f_1575_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__11), 8, 5);
lean_closure_set(v___f_1575_, 0, v_inst_1543_);
lean_closure_set(v___f_1575_, 1, v___f_1572_);
lean_closure_set(v___f_1575_, 2, v_toBind_1562_);
lean_closure_set(v___f_1575_, 3, v___f_1574_);
lean_closure_set(v___f_1575_, 4, v_f_1545_);
v___f_1576_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__13), 8, 5);
lean_closure_set(v___f_1576_, 0, v_inst_1543_);
lean_closure_set(v___f_1576_, 1, v___f_1572_);
lean_closure_set(v___f_1576_, 2, v_toBind_1562_);
lean_closure_set(v___f_1576_, 3, v___f_1574_);
lean_closure_set(v___f_1576_, 4, v_f_1545_);
v___f_1577_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__15), 6, 3);
lean_closure_set(v___f_1577_, 0, v_f_1545_);
lean_closure_set(v___f_1577_, 1, v_toBind_1562_);
lean_closure_set(v___f_1577_, 2, v___f_1571_);
v___f_1578_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__14), 8, 5);
lean_closure_set(v___f_1578_, 0, v_inst_1543_);
lean_closure_set(v___f_1578_, 1, v___f_1577_);
lean_closure_set(v___f_1578_, 2, v_toBind_1562_);
lean_closure_set(v___f_1578_, 3, v___f_1574_);
lean_closure_set(v___f_1578_, 4, v_f_1545_);
v___f_1579_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__19), 6, 3);
lean_closure_set(v___f_1579_, 0, v_f_1545_);
lean_closure_set(v___f_1579_, 1, v_toBind_1562_);
lean_closure_set(v___f_1579_, 2, v___f_1571_);
v___f_1580_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__18), 8, 5);
lean_closure_set(v___f_1580_, 0, v_inst_1543_);
lean_closure_set(v___f_1580_, 1, v___f_1579_);
lean_closure_set(v___f_1580_, 2, v_toBind_1562_);
lean_closure_set(v___f_1580_, 3, v___f_1574_);
lean_closure_set(v___f_1580_, 4, v_f_1545_);
v___f_1581_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__21___boxed), 6, 5);
lean_closure_set(v___f_1581_, 0, v_inst_1543_);
lean_closure_set(v___f_1581_, 1, v___f_1572_);
lean_closure_set(v___f_1581_, 2, v_factModels_1569_);
lean_closure_set(v___f_1581_, 3, v_toBind_1562_);
lean_closure_set(v___f_1581_, 4, v___f_1570_);
v___f_1582_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__22___boxed), 6, 5);
lean_closure_set(v___f_1582_, 0, v_inst_1543_);
lean_closure_set(v___f_1582_, 1, v___f_1573_);
lean_closure_set(v___f_1582_, 2, v_facts_1568_);
lean_closure_set(v___f_1582_, 3, v_toBind_1562_);
lean_closure_set(v___f_1582_, 4, v___f_1581_);
v___f_1583_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__23___boxed), 6, 5);
lean_closure_set(v___f_1583_, 0, v_inst_1543_);
lean_closure_set(v___f_1583_, 1, v___f_1575_);
lean_closure_set(v___f_1583_, 2, v_recursorModels_1567_);
lean_closure_set(v___f_1583_, 3, v_toBind_1562_);
lean_closure_set(v___f_1583_, 4, v___f_1582_);
v___f_1584_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__24___boxed), 6, 5);
lean_closure_set(v___f_1584_, 0, v_inst_1543_);
lean_closure_set(v___f_1584_, 1, v___f_1576_);
lean_closure_set(v___f_1584_, 2, v_typeModels_1566_);
lean_closure_set(v___f_1584_, 3, v_toBind_1562_);
lean_closure_set(v___f_1584_, 4, v___f_1583_);
v___f_1585_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__25___boxed), 6, 5);
lean_closure_set(v___f_1585_, 0, v_inst_1543_);
lean_closure_set(v___f_1585_, 1, v___f_1578_);
lean_closure_set(v___f_1585_, 2, v_recursors_1565_);
lean_closure_set(v___f_1585_, 3, v_toBind_1562_);
lean_closure_set(v___f_1585_, 4, v___f_1584_);
v___x_1586_ = l_List_forIn_x27_loop___redArg(v_inst_1543_, v___f_1580_, v_types_1564_, v_a_1546_);
lean_dec(v_types_1564_);
v___x_1587_ = lean_apply_4(v_toBind_1562_, lean_box(0), lean_box(0), v___x_1586_, v___f_1585_);
return v___x_1587_;
}
default: 
{
lean_object* v_val_1588_; lean_object* v_toConstantVal_1589_; lean_object* v_toBind_1590_; lean_object* v_value_1591_; lean_object* v_type_1592_; lean_object* v___f_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; 
v_val_1588_ = lean_ctor_get(v_d_1544_, 0);
lean_inc_ref(v_val_1588_);
lean_dec_ref(v_d_1544_);
v_toConstantVal_1589_ = lean_ctor_get(v_val_1588_, 0);
lean_inc_ref(v_toConstantVal_1589_);
v_toBind_1590_ = lean_ctor_get(v_inst_1543_, 1);
lean_inc(v_toBind_1590_);
lean_dec_ref(v_inst_1543_);
v_value_1591_ = lean_ctor_get(v_val_1588_, 1);
lean_inc_ref(v_value_1591_);
lean_dec_ref(v_val_1588_);
v_type_1592_ = lean_ctor_get(v_toConstantVal_1589_, 2);
lean_inc_ref(v_type_1592_);
lean_dec_ref(v_toConstantVal_1589_);
lean_inc(v_f_1545_);
v___f_1593_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1593_, 0, v_f_1545_);
lean_closure_set(v___f_1593_, 1, v_value_1591_);
v___x_1594_ = lean_apply_2(v_f_1545_, v_a_1546_, v_type_1592_);
v___x_1595_ = lean_apply_4(v_toBind_1590_, lean_box(0), lean_box(0), v___x_1594_, v___f_1593_);
return v___x_1595_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM(lean_object* v_00_u03b1_1596_, lean_object* v_m_1597_, lean_object* v_inst_1598_, lean_object* v_d_1599_, lean_object* v_f_1600_, lean_object* v_a_1601_){
_start:
{
lean_object* v___x_1602_; 
v___x_1602_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1598_, v_d_1599_, v_f_1600_, v_a_1601_);
return v___x_1602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg___lam__0(lean_object* v_f_1603_, lean_object* v_x_1604_, lean_object* v_a_1605_){
_start:
{
lean_object* v___x_1606_; 
v___x_1606_ = lean_apply_1(v_f_1603_, v_a_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg(lean_object* v_inst_1607_, lean_object* v_d_1608_, lean_object* v_f_1609_){
_start:
{
lean_object* v___f_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; 
v___f_1610_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1610_, 0, v_f_1609_);
v___x_1611_ = lean_box(0);
v___x_1612_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1607_, v_d_1608_, v___f_1610_, v___x_1611_);
return v___x_1612_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM(lean_object* v_m_1613_, lean_object* v_inst_1614_, lean_object* v_d_1615_, lean_object* v_f_1616_){
_start:
{
lean_object* v___f_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; 
v___f_1617_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1617_, 0, v_f_1616_);
v___x_1618_ = lean_box(0);
v___x_1619_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1614_, v_d_1615_, v___f_1617_, v___x_1618_);
return v___x_1619_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default___closed__0(void){
_start:
{
uint8_t v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; 
v___x_1620_ = 0;
v___x_1621_ = lean_box(0);
v___x_1622_ = lean_unsigned_to_nat(0u);
v___x_1623_ = l_Lean_instInhabitedConstantVal_default;
v___x_1624_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v___x_1624_, 0, v___x_1623_);
lean_ctor_set(v___x_1624_, 1, v___x_1622_);
lean_ctor_set(v___x_1624_, 2, v___x_1622_);
lean_ctor_set(v___x_1624_, 3, v___x_1621_);
lean_ctor_set(v___x_1624_, 4, v___x_1621_);
lean_ctor_set(v___x_1624_, 5, v___x_1622_);
lean_ctor_set_uint8(v___x_1624_, sizeof(void*)*6, v___x_1620_);
lean_ctor_set_uint8(v___x_1624_, sizeof(void*)*6 + 1, v___x_1620_);
lean_ctor_set_uint8(v___x_1624_, sizeof(void*)*6 + 2, v___x_1620_);
lean_ctor_set_uint8(v___x_1624_, sizeof(void*)*6 + 3, v___x_1620_);
lean_ctor_set_uint8(v___x_1624_, sizeof(void*)*6 + 4, v___x_1620_);
lean_ctor_set_uint8(v___x_1624_, sizeof(void*)*6 + 5, v___x_1620_);
lean_ctor_set_uint8(v___x_1624_, sizeof(void*)*6 + 6, v___x_1620_);
return v___x_1624_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default(void){
_start:
{
lean_object* v___x_1625_; 
v___x_1625_ = lean_obj_once(&l_Lean_instInhabitedInductiveVal_default___closed__0, &l_Lean_instInhabitedInductiveVal_default___closed__0_once, _init_l_Lean_instInhabitedInductiveVal_default___closed__0);
return v___x_1625_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal(void){
_start:
{
lean_object* v___x_1626_; 
v___x_1626_ = l_Lean_instInhabitedInductiveVal_default;
return v___x_1626_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveVal_beq(lean_object* v_x_1627_, lean_object* v_x_1628_){
_start:
{
lean_object* v_toConstantVal_1629_; lean_object* v_numParams_1630_; lean_object* v_numIndices_1631_; lean_object* v_all_1632_; lean_object* v_ctors_1633_; lean_object* v_numNested_1634_; uint8_t v_isRec_1635_; uint8_t v_isUnsafe_1636_; uint8_t v_isImpredicative_1637_; uint8_t v_isK_1638_; uint8_t v_hasProjections_1639_; uint8_t v_hasEta_1640_; uint8_t v_hasLargeElim_1641_; lean_object* v_toConstantVal_1642_; lean_object* v_numParams_1643_; lean_object* v_numIndices_1644_; lean_object* v_all_1645_; lean_object* v_ctors_1646_; lean_object* v_numNested_1647_; uint8_t v_isRec_1648_; uint8_t v_isUnsafe_1649_; uint8_t v_isImpredicative_1650_; uint8_t v_isK_1651_; uint8_t v_hasProjections_1652_; uint8_t v_hasEta_1653_; uint8_t v_hasLargeElim_1654_; uint8_t v___y_1656_; uint8_t v___y_1658_; uint8_t v___y_1660_; uint8_t v___y_1662_; uint8_t v___y_1664_; uint8_t v___y_1666_; uint8_t v___x_1667_; 
v_toConstantVal_1629_ = lean_ctor_get(v_x_1627_, 0);
v_numParams_1630_ = lean_ctor_get(v_x_1627_, 1);
v_numIndices_1631_ = lean_ctor_get(v_x_1627_, 2);
v_all_1632_ = lean_ctor_get(v_x_1627_, 3);
v_ctors_1633_ = lean_ctor_get(v_x_1627_, 4);
v_numNested_1634_ = lean_ctor_get(v_x_1627_, 5);
v_isRec_1635_ = lean_ctor_get_uint8(v_x_1627_, sizeof(void*)*6);
v_isUnsafe_1636_ = lean_ctor_get_uint8(v_x_1627_, sizeof(void*)*6 + 1);
v_isImpredicative_1637_ = lean_ctor_get_uint8(v_x_1627_, sizeof(void*)*6 + 2);
v_isK_1638_ = lean_ctor_get_uint8(v_x_1627_, sizeof(void*)*6 + 3);
v_hasProjections_1639_ = lean_ctor_get_uint8(v_x_1627_, sizeof(void*)*6 + 4);
v_hasEta_1640_ = lean_ctor_get_uint8(v_x_1627_, sizeof(void*)*6 + 5);
v_hasLargeElim_1641_ = lean_ctor_get_uint8(v_x_1627_, sizeof(void*)*6 + 6);
v_toConstantVal_1642_ = lean_ctor_get(v_x_1628_, 0);
v_numParams_1643_ = lean_ctor_get(v_x_1628_, 1);
v_numIndices_1644_ = lean_ctor_get(v_x_1628_, 2);
v_all_1645_ = lean_ctor_get(v_x_1628_, 3);
v_ctors_1646_ = lean_ctor_get(v_x_1628_, 4);
v_numNested_1647_ = lean_ctor_get(v_x_1628_, 5);
v_isRec_1648_ = lean_ctor_get_uint8(v_x_1628_, sizeof(void*)*6);
v_isUnsafe_1649_ = lean_ctor_get_uint8(v_x_1628_, sizeof(void*)*6 + 1);
v_isImpredicative_1650_ = lean_ctor_get_uint8(v_x_1628_, sizeof(void*)*6 + 2);
v_isK_1651_ = lean_ctor_get_uint8(v_x_1628_, sizeof(void*)*6 + 3);
v_hasProjections_1652_ = lean_ctor_get_uint8(v_x_1628_, sizeof(void*)*6 + 4);
v_hasEta_1653_ = lean_ctor_get_uint8(v_x_1628_, sizeof(void*)*6 + 5);
v_hasLargeElim_1654_ = lean_ctor_get_uint8(v_x_1628_, sizeof(void*)*6 + 6);
v___x_1667_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1629_, v_toConstantVal_1642_);
if (v___x_1667_ == 0)
{
return v___x_1667_;
}
else
{
uint8_t v___x_1668_; 
v___x_1668_ = lean_nat_dec_eq(v_numParams_1630_, v_numParams_1643_);
if (v___x_1668_ == 0)
{
return v___x_1668_;
}
else
{
uint8_t v___x_1669_; 
v___x_1669_ = lean_nat_dec_eq(v_numIndices_1631_, v_numIndices_1644_);
if (v___x_1669_ == 0)
{
return v___x_1669_;
}
else
{
uint8_t v___x_1670_; 
v___x_1670_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1632_, v_all_1645_);
if (v___x_1670_ == 0)
{
return v___x_1670_;
}
else
{
uint8_t v___x_1671_; 
v___x_1671_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_ctors_1633_, v_ctors_1646_);
if (v___x_1671_ == 0)
{
return v___x_1671_;
}
else
{
uint8_t v___x_1672_; 
v___x_1672_ = lean_nat_dec_eq(v_numNested_1634_, v_numNested_1647_);
if (v___x_1672_ == 0)
{
return v___x_1672_;
}
else
{
if (v_isRec_1648_ == 0)
{
if (v_isRec_1635_ == 0)
{
v___y_1666_ = v___x_1672_;
goto v___jp_1665_;
}
else
{
return v_isRec_1648_;
}
}
else
{
if (v_isRec_1635_ == 0)
{
return v_isRec_1635_;
}
else
{
v___y_1666_ = v_isRec_1635_;
goto v___jp_1665_;
}
}
}
}
}
}
}
}
v___jp_1655_:
{
if (v_hasLargeElim_1654_ == 0)
{
if (v_hasLargeElim_1641_ == 0)
{
return v___y_1656_;
}
else
{
return v_hasLargeElim_1654_;
}
}
else
{
return v_hasLargeElim_1641_;
}
}
v___jp_1657_:
{
if (v_hasEta_1653_ == 0)
{
if (v_hasEta_1640_ == 0)
{
v___y_1656_ = v___y_1658_;
goto v___jp_1655_;
}
else
{
return v_hasEta_1653_;
}
}
else
{
if (v_hasEta_1640_ == 0)
{
return v_hasEta_1640_;
}
else
{
v___y_1656_ = v_hasEta_1640_;
goto v___jp_1655_;
}
}
}
v___jp_1659_:
{
if (v_hasProjections_1652_ == 0)
{
if (v_hasProjections_1639_ == 0)
{
v___y_1658_ = v___y_1660_;
goto v___jp_1657_;
}
else
{
return v_hasProjections_1652_;
}
}
else
{
if (v_hasProjections_1639_ == 0)
{
return v_hasProjections_1639_;
}
else
{
v___y_1658_ = v_hasProjections_1639_;
goto v___jp_1657_;
}
}
}
v___jp_1661_:
{
if (v_isK_1651_ == 0)
{
if (v_isK_1638_ == 0)
{
v___y_1660_ = v___y_1662_;
goto v___jp_1659_;
}
else
{
return v_isK_1651_;
}
}
else
{
if (v_isK_1638_ == 0)
{
return v_isK_1638_;
}
else
{
v___y_1660_ = v_isK_1638_;
goto v___jp_1659_;
}
}
}
v___jp_1663_:
{
if (v_isImpredicative_1650_ == 0)
{
if (v_isImpredicative_1637_ == 0)
{
v___y_1662_ = v___y_1664_;
goto v___jp_1661_;
}
else
{
return v_isImpredicative_1650_;
}
}
else
{
if (v_isImpredicative_1637_ == 0)
{
return v_isImpredicative_1637_;
}
else
{
v___y_1662_ = v_isImpredicative_1637_;
goto v___jp_1661_;
}
}
}
v___jp_1665_:
{
if (v_isUnsafe_1649_ == 0)
{
if (v_isUnsafe_1636_ == 0)
{
v___y_1664_ = v___y_1666_;
goto v___jp_1663_;
}
else
{
return v_isUnsafe_1649_;
}
}
else
{
if (v_isUnsafe_1636_ == 0)
{
return v_isUnsafe_1636_;
}
else
{
v___y_1664_ = v_isUnsafe_1636_;
goto v___jp_1663_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveVal_beq___boxed(lean_object* v_x_1673_, lean_object* v_x_1674_){
_start:
{
uint8_t v_res_1675_; lean_object* v_r_1676_; 
v_res_1675_ = l_Lean_instBEqInductiveVal_beq(v_x_1673_, v_x_1674_);
lean_dec_ref(v_x_1674_);
lean_dec_ref(v_x_1673_);
v_r_1676_ = lean_box(v_res_1675_);
return v_r_1676_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object* v_name_1679_, lean_object* v_levelParams_1680_, lean_object* v_type_1681_, lean_object* v_numParams_1682_, lean_object* v_numIndices_1683_, lean_object* v_all_1684_, lean_object* v_ctors_1685_, lean_object* v_numNested_1686_, uint8_t v_isRec_1687_, uint8_t v_isUnsafe_1688_, uint8_t v_isImpredicative_1689_, uint8_t v_isK_1690_, uint8_t v_hasProjections_1691_, uint8_t v_hasEta_1692_, uint8_t v_hasLargeElim_1693_){
_start:
{
lean_object* v___x_1694_; lean_object* v___x_1695_; 
v___x_1694_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1694_, 0, v_name_1679_);
lean_ctor_set(v___x_1694_, 1, v_levelParams_1680_);
lean_ctor_set(v___x_1694_, 2, v_type_1681_);
v___x_1695_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v___x_1695_, 0, v___x_1694_);
lean_ctor_set(v___x_1695_, 1, v_numParams_1682_);
lean_ctor_set(v___x_1695_, 2, v_numIndices_1683_);
lean_ctor_set(v___x_1695_, 3, v_all_1684_);
lean_ctor_set(v___x_1695_, 4, v_ctors_1685_);
lean_ctor_set(v___x_1695_, 5, v_numNested_1686_);
lean_ctor_set_uint8(v___x_1695_, sizeof(void*)*6, v_isRec_1687_);
lean_ctor_set_uint8(v___x_1695_, sizeof(void*)*6 + 1, v_isUnsafe_1688_);
lean_ctor_set_uint8(v___x_1695_, sizeof(void*)*6 + 2, v_isImpredicative_1689_);
lean_ctor_set_uint8(v___x_1695_, sizeof(void*)*6 + 3, v_isK_1690_);
lean_ctor_set_uint8(v___x_1695_, sizeof(void*)*6 + 4, v_hasProjections_1691_);
lean_ctor_set_uint8(v___x_1695_, sizeof(void*)*6 + 5, v_hasEta_1692_);
lean_ctor_set_uint8(v___x_1695_, sizeof(void*)*6 + 6, v_hasLargeElim_1693_);
return v___x_1695_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object* v_name_1696_, lean_object* v_levelParams_1697_, lean_object* v_type_1698_, lean_object* v_numParams_1699_, lean_object* v_numIndices_1700_, lean_object* v_all_1701_, lean_object* v_ctors_1702_, lean_object* v_numNested_1703_, lean_object* v_isRec_1704_, lean_object* v_isUnsafe_1705_, lean_object* v_isImpredicative_1706_, lean_object* v_isK_1707_, lean_object* v_hasProjections_1708_, lean_object* v_hasEta_1709_, lean_object* v_hasLargeElim_1710_){
_start:
{
uint8_t v_isRec_boxed_1711_; uint8_t v_isUnsafe_boxed_1712_; uint8_t v_isImpredicative_boxed_1713_; uint8_t v_isK_boxed_1714_; uint8_t v_hasProjections_boxed_1715_; uint8_t v_hasEta_boxed_1716_; uint8_t v_hasLargeElim_boxed_1717_; lean_object* v_res_1718_; 
v_isRec_boxed_1711_ = lean_unbox(v_isRec_1704_);
v_isUnsafe_boxed_1712_ = lean_unbox(v_isUnsafe_1705_);
v_isImpredicative_boxed_1713_ = lean_unbox(v_isImpredicative_1706_);
v_isK_boxed_1714_ = lean_unbox(v_isK_1707_);
v_hasProjections_boxed_1715_ = lean_unbox(v_hasProjections_1708_);
v_hasEta_boxed_1716_ = lean_unbox(v_hasEta_1709_);
v_hasLargeElim_boxed_1717_ = lean_unbox(v_hasLargeElim_1710_);
v_res_1718_ = lean_mk_inductive_val(v_name_1696_, v_levelParams_1697_, v_type_1698_, v_numParams_1699_, v_numIndices_1700_, v_all_1701_, v_ctors_1702_, v_numNested_1703_, v_isRec_boxed_1711_, v_isUnsafe_boxed_1712_, v_isImpredicative_boxed_1713_, v_isK_boxed_1714_, v_hasProjections_boxed_1715_, v_hasEta_boxed_1716_, v_hasLargeElim_boxed_1717_);
return v_res_1718_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object* v_v_1719_){
_start:
{
uint8_t v_isRec_1720_; 
v_isRec_1720_ = lean_ctor_get_uint8(v_v_1719_, sizeof(void*)*6);
lean_dec_ref(v_v_1719_);
return v_isRec_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object* v_v_1721_){
_start:
{
uint8_t v_res_1722_; lean_object* v_r_1723_; 
v_res_1722_ = lean_inductive_val_is_rec(v_v_1721_);
v_r_1723_ = lean_box(v_res_1722_);
return v_r_1723_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object* v_v_1724_){
_start:
{
uint8_t v_isUnsafe_1725_; 
v_isUnsafe_1725_ = lean_ctor_get_uint8(v_v_1724_, sizeof(void*)*6 + 1);
lean_dec_ref(v_v_1724_);
return v_isUnsafe_1725_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object* v_v_1726_){
_start:
{
uint8_t v_res_1727_; lean_object* v_r_1728_; 
v_res_1727_ = lean_inductive_val_is_unsafe(v_v_1726_);
v_r_1728_ = lean_box(v_res_1727_);
return v_r_1728_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_impredicative(lean_object* v_v_1729_){
_start:
{
uint8_t v_isImpredicative_1730_; 
v_isImpredicative_1730_ = lean_ctor_get_uint8(v_v_1729_, sizeof(void*)*6 + 2);
lean_dec_ref(v_v_1729_);
return v_isImpredicative_1730_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isImpredicativeEx___boxed(lean_object* v_v_1731_){
_start:
{
uint8_t v_res_1732_; lean_object* v_r_1733_; 
v_res_1732_ = lean_inductive_val_is_impredicative(v_v_1731_);
v_r_1733_ = lean_box(v_res_1732_);
return v_r_1733_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_k(lean_object* v_v_1734_){
_start:
{
uint8_t v_isK_1735_; 
v_isK_1735_ = lean_ctor_get_uint8(v_v_1734_, sizeof(void*)*6 + 3);
lean_dec_ref(v_v_1734_);
return v_isK_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isKEx___boxed(lean_object* v_v_1736_){
_start:
{
uint8_t v_res_1737_; lean_object* v_r_1738_; 
v_res_1737_ = lean_inductive_val_is_k(v_v_1736_);
v_r_1738_ = lean_box(v_res_1737_);
return v_r_1738_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_projections(lean_object* v_v_1739_){
_start:
{
uint8_t v_hasProjections_1740_; 
v_hasProjections_1740_ = lean_ctor_get_uint8(v_v_1739_, sizeof(void*)*6 + 4);
lean_dec_ref(v_v_1739_);
return v_hasProjections_1740_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasProjectionsEx___boxed(lean_object* v_v_1741_){
_start:
{
uint8_t v_res_1742_; lean_object* v_r_1743_; 
v_res_1742_ = lean_inductive_val_has_projections(v_v_1741_);
v_r_1743_ = lean_box(v_res_1742_);
return v_r_1743_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_eta(lean_object* v_v_1744_){
_start:
{
uint8_t v_hasEta_1745_; 
v_hasEta_1745_ = lean_ctor_get_uint8(v_v_1744_, sizeof(void*)*6 + 5);
lean_dec_ref(v_v_1744_);
return v_hasEta_1745_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasEtaEx___boxed(lean_object* v_v_1746_){
_start:
{
uint8_t v_res_1747_; lean_object* v_r_1748_; 
v_res_1747_ = lean_inductive_val_has_eta(v_v_1746_);
v_r_1748_ = lean_box(v_res_1747_);
return v_r_1748_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_large_elim(lean_object* v_v_1749_){
_start:
{
uint8_t v_hasLargeElim_1750_; 
v_hasLargeElim_1750_ = lean_ctor_get_uint8(v_v_1749_, sizeof(void*)*6 + 6);
lean_dec_ref(v_v_1749_);
return v_hasLargeElim_1750_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasLargeElimEx___boxed(lean_object* v_v_1751_){
_start:
{
uint8_t v_res_1752_; lean_object* v_r_1753_; 
v_res_1752_ = lean_inductive_val_has_large_elim(v_v_1751_);
v_r_1753_ = lean_box(v_res_1752_);
return v_r_1753_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors(lean_object* v_v_1754_){
_start:
{
lean_object* v_ctors_1755_; lean_object* v___x_1756_; 
v_ctors_1755_ = lean_ctor_get(v_v_1754_, 4);
v___x_1756_ = l_List_lengthTR___redArg(v_ctors_1755_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors___boxed(lean_object* v_v_1757_){
_start:
{
lean_object* v_res_1758_; 
v_res_1758_ = l_Lean_InductiveVal_numCtors(v_v_1757_);
lean_dec_ref(v_v_1757_);
return v_res_1758_;
}
}
LEAN_EXPORT uint8_t l_Lean_InductiveVal_isNested(lean_object* v_v_1759_){
_start:
{
lean_object* v_numNested_1760_; lean_object* v___x_1761_; uint8_t v___x_1762_; 
v_numNested_1760_ = lean_ctor_get(v_v_1759_, 5);
v___x_1761_ = lean_unsigned_to_nat(0u);
v___x_1762_ = lean_nat_dec_lt(v___x_1761_, v_numNested_1760_);
return v___x_1762_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isNested___boxed(lean_object* v_v_1763_){
_start:
{
uint8_t v_res_1764_; lean_object* v_r_1765_; 
v_res_1764_ = l_Lean_InductiveVal_isNested(v_v_1763_);
lean_dec_ref(v_v_1763_);
v_r_1765_ = lean_box(v_res_1764_);
return v_r_1765_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object* v_v_1766_){
_start:
{
lean_object* v_all_1767_; lean_object* v_numNested_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; 
v_all_1767_ = lean_ctor_get(v_v_1766_, 3);
v_numNested_1768_ = lean_ctor_get(v_v_1766_, 5);
v___x_1769_ = l_List_lengthTR___redArg(v_all_1767_);
v___x_1770_ = lean_nat_add(v___x_1769_, v_numNested_1768_);
lean_dec(v___x_1769_);
return v___x_1770_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers___boxed(lean_object* v_v_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l_Lean_InductiveVal_numTypeFormers(v_v_1771_);
lean_dec_ref(v_v_1771_);
return v_res_1772_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
v___x_1773_ = 0;
v___x_1774_ = lean_unsigned_to_nat(0u);
v___x_1775_ = lean_box(0);
v___x_1776_ = l_Lean_instInhabitedConstantVal_default;
v___x_1777_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1777_, 0, v___x_1776_);
lean_ctor_set(v___x_1777_, 1, v___x_1775_);
lean_ctor_set(v___x_1777_, 2, v___x_1774_);
lean_ctor_set(v___x_1777_, 3, v___x_1774_);
lean_ctor_set(v___x_1777_, 4, v___x_1774_);
lean_ctor_set_uint8(v___x_1777_, sizeof(void*)*5, v___x_1773_);
return v___x_1777_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default(void){
_start:
{
lean_object* v___x_1778_; 
v___x_1778_ = lean_obj_once(&l_Lean_instInhabitedConstructorVal_default___closed__0, &l_Lean_instInhabitedConstructorVal_default___closed__0_once, _init_l_Lean_instInhabitedConstructorVal_default___closed__0);
return v___x_1778_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal(void){
_start:
{
lean_object* v___x_1779_; 
v___x_1779_ = l_Lean_instInhabitedConstructorVal_default;
return v___x_1779_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstructorVal_beq(lean_object* v_x_1780_, lean_object* v_x_1781_){
_start:
{
lean_object* v_toConstantVal_1782_; lean_object* v_induct_1783_; lean_object* v_cidx_1784_; lean_object* v_numParams_1785_; lean_object* v_numFields_1786_; uint8_t v_isUnsafe_1787_; lean_object* v_toConstantVal_1788_; lean_object* v_induct_1789_; lean_object* v_cidx_1790_; lean_object* v_numParams_1791_; lean_object* v_numFields_1792_; uint8_t v_isUnsafe_1793_; uint8_t v___x_1794_; 
v_toConstantVal_1782_ = lean_ctor_get(v_x_1780_, 0);
v_induct_1783_ = lean_ctor_get(v_x_1780_, 1);
v_cidx_1784_ = lean_ctor_get(v_x_1780_, 2);
v_numParams_1785_ = lean_ctor_get(v_x_1780_, 3);
v_numFields_1786_ = lean_ctor_get(v_x_1780_, 4);
v_isUnsafe_1787_ = lean_ctor_get_uint8(v_x_1780_, sizeof(void*)*5);
v_toConstantVal_1788_ = lean_ctor_get(v_x_1781_, 0);
v_induct_1789_ = lean_ctor_get(v_x_1781_, 1);
v_cidx_1790_ = lean_ctor_get(v_x_1781_, 2);
v_numParams_1791_ = lean_ctor_get(v_x_1781_, 3);
v_numFields_1792_ = lean_ctor_get(v_x_1781_, 4);
v_isUnsafe_1793_ = lean_ctor_get_uint8(v_x_1781_, sizeof(void*)*5);
v___x_1794_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1782_, v_toConstantVal_1788_);
if (v___x_1794_ == 0)
{
return v___x_1794_;
}
else
{
uint8_t v___x_1795_; 
v___x_1795_ = lean_name_eq(v_induct_1783_, v_induct_1789_);
if (v___x_1795_ == 0)
{
return v___x_1795_;
}
else
{
uint8_t v___x_1796_; 
v___x_1796_ = lean_nat_dec_eq(v_cidx_1784_, v_cidx_1790_);
if (v___x_1796_ == 0)
{
return v___x_1796_;
}
else
{
uint8_t v___x_1797_; 
v___x_1797_ = lean_nat_dec_eq(v_numParams_1785_, v_numParams_1791_);
if (v___x_1797_ == 0)
{
return v___x_1797_;
}
else
{
uint8_t v___x_1798_; 
v___x_1798_ = lean_nat_dec_eq(v_numFields_1786_, v_numFields_1792_);
if (v___x_1798_ == 0)
{
return v___x_1798_;
}
else
{
if (v_isUnsafe_1793_ == 0)
{
if (v_isUnsafe_1787_ == 0)
{
return v___x_1798_;
}
else
{
return v_isUnsafe_1793_;
}
}
else
{
return v_isUnsafe_1787_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstructorVal_beq___boxed(lean_object* v_x_1799_, lean_object* v_x_1800_){
_start:
{
uint8_t v_res_1801_; lean_object* v_r_1802_; 
v_res_1801_ = l_Lean_instBEqConstructorVal_beq(v_x_1799_, v_x_1800_);
lean_dec_ref(v_x_1800_);
lean_dec_ref(v_x_1799_);
v_r_1802_ = lean_box(v_res_1801_);
return v_r_1802_;
}
}
LEAN_EXPORT lean_object* lean_mk_constructor_val(lean_object* v_name_1805_, lean_object* v_levelParams_1806_, lean_object* v_type_1807_, lean_object* v_induct_1808_, lean_object* v_cidx_1809_, lean_object* v_numParams_1810_, lean_object* v_numFields_1811_, uint8_t v_isUnsafe_1812_){
_start:
{
lean_object* v___x_1813_; lean_object* v___x_1814_; 
v___x_1813_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1813_, 0, v_name_1805_);
lean_ctor_set(v___x_1813_, 1, v_levelParams_1806_);
lean_ctor_set(v___x_1813_, 2, v_type_1807_);
v___x_1814_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1814_, 0, v___x_1813_);
lean_ctor_set(v___x_1814_, 1, v_induct_1808_);
lean_ctor_set(v___x_1814_, 2, v_cidx_1809_);
lean_ctor_set(v___x_1814_, 3, v_numParams_1810_);
lean_ctor_set(v___x_1814_, 4, v_numFields_1811_);
lean_ctor_set_uint8(v___x_1814_, sizeof(void*)*5, v_isUnsafe_1812_);
return v___x_1814_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___boxed(lean_object* v_name_1815_, lean_object* v_levelParams_1816_, lean_object* v_type_1817_, lean_object* v_induct_1818_, lean_object* v_cidx_1819_, lean_object* v_numParams_1820_, lean_object* v_numFields_1821_, lean_object* v_isUnsafe_1822_){
_start:
{
uint8_t v_isUnsafe_boxed_1823_; lean_object* v_res_1824_; 
v_isUnsafe_boxed_1823_ = lean_unbox(v_isUnsafe_1822_);
v_res_1824_ = lean_mk_constructor_val(v_name_1815_, v_levelParams_1816_, v_type_1817_, v_induct_1818_, v_cidx_1819_, v_numParams_1820_, v_numFields_1821_, v_isUnsafe_boxed_1823_);
return v_res_1824_;
}
}
LEAN_EXPORT uint8_t lean_constructor_val_is_unsafe(lean_object* v_v_1825_){
_start:
{
uint8_t v_isUnsafe_1826_; 
v_isUnsafe_1826_ = lean_ctor_get_uint8(v_v_1825_, sizeof(void*)*5);
lean_dec_ref(v_v_1825_);
return v_isUnsafe_1826_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstructorVal_isUnsafeEx___boxed(lean_object* v_v_1827_){
_start:
{
uint8_t v_res_1828_; lean_object* v_r_1829_; 
v_res_1828_ = lean_constructor_val_is_unsafe(v_v_1827_);
v_r_1829_ = lean_box(v_res_1828_);
return v_r_1829_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; 
v___x_1830_ = 0;
v___x_1831_ = lean_unsigned_to_nat(0u);
v___x_1832_ = lean_box(0);
v___x_1833_ = l_Lean_instInhabitedConstantVal_default;
v___x_1834_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1834_, 0, v___x_1833_);
lean_ctor_set(v___x_1834_, 1, v___x_1832_);
lean_ctor_set(v___x_1834_, 2, v___x_1831_);
lean_ctor_set(v___x_1834_, 3, v___x_1831_);
lean_ctor_set(v___x_1834_, 4, v___x_1831_);
lean_ctor_set(v___x_1834_, 5, v___x_1831_);
lean_ctor_set(v___x_1834_, 6, v___x_1832_);
lean_ctor_set_uint8(v___x_1834_, sizeof(void*)*7, v___x_1830_);
lean_ctor_set_uint8(v___x_1834_, sizeof(void*)*7 + 1, v___x_1830_);
return v___x_1834_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default(void){
_start:
{
lean_object* v___x_1835_; 
v___x_1835_ = lean_obj_once(&l_Lean_instInhabitedRecursorVal_default___closed__0, &l_Lean_instInhabitedRecursorVal_default___closed__0_once, _init_l_Lean_instInhabitedRecursorVal_default___closed__0);
return v___x_1835_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal(void){
_start:
{
lean_object* v___x_1836_; 
v___x_1836_ = l_Lean_instInhabitedRecursorVal_default;
return v___x_1836_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorVal_beq(lean_object* v_x_1837_, lean_object* v_x_1838_){
_start:
{
lean_object* v_toConstantVal_1839_; lean_object* v_all_1840_; lean_object* v_numParams_1841_; lean_object* v_numIndices_1842_; lean_object* v_numMotives_1843_; lean_object* v_numMinors_1844_; lean_object* v_rules_1845_; uint8_t v_k_1846_; uint8_t v_isUnsafe_1847_; lean_object* v_toConstantVal_1848_; lean_object* v_all_1849_; lean_object* v_numParams_1850_; lean_object* v_numIndices_1851_; lean_object* v_numMotives_1852_; lean_object* v_numMinors_1853_; lean_object* v_rules_1854_; uint8_t v_k_1855_; uint8_t v_isUnsafe_1856_; uint8_t v___y_1858_; uint8_t v___x_1859_; 
v_toConstantVal_1839_ = lean_ctor_get(v_x_1837_, 0);
v_all_1840_ = lean_ctor_get(v_x_1837_, 1);
v_numParams_1841_ = lean_ctor_get(v_x_1837_, 2);
v_numIndices_1842_ = lean_ctor_get(v_x_1837_, 3);
v_numMotives_1843_ = lean_ctor_get(v_x_1837_, 4);
v_numMinors_1844_ = lean_ctor_get(v_x_1837_, 5);
v_rules_1845_ = lean_ctor_get(v_x_1837_, 6);
v_k_1846_ = lean_ctor_get_uint8(v_x_1837_, sizeof(void*)*7);
v_isUnsafe_1847_ = lean_ctor_get_uint8(v_x_1837_, sizeof(void*)*7 + 1);
v_toConstantVal_1848_ = lean_ctor_get(v_x_1838_, 0);
v_all_1849_ = lean_ctor_get(v_x_1838_, 1);
v_numParams_1850_ = lean_ctor_get(v_x_1838_, 2);
v_numIndices_1851_ = lean_ctor_get(v_x_1838_, 3);
v_numMotives_1852_ = lean_ctor_get(v_x_1838_, 4);
v_numMinors_1853_ = lean_ctor_get(v_x_1838_, 5);
v_rules_1854_ = lean_ctor_get(v_x_1838_, 6);
v_k_1855_ = lean_ctor_get_uint8(v_x_1838_, sizeof(void*)*7);
v_isUnsafe_1856_ = lean_ctor_get_uint8(v_x_1838_, sizeof(void*)*7 + 1);
v___x_1859_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1839_, v_toConstantVal_1848_);
if (v___x_1859_ == 0)
{
return v___x_1859_;
}
else
{
uint8_t v___x_1860_; 
v___x_1860_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1840_, v_all_1849_);
if (v___x_1860_ == 0)
{
return v___x_1860_;
}
else
{
uint8_t v___x_1861_; 
v___x_1861_ = lean_nat_dec_eq(v_numParams_1841_, v_numParams_1850_);
if (v___x_1861_ == 0)
{
return v___x_1861_;
}
else
{
uint8_t v___x_1862_; 
v___x_1862_ = lean_nat_dec_eq(v_numIndices_1842_, v_numIndices_1851_);
if (v___x_1862_ == 0)
{
return v___x_1862_;
}
else
{
uint8_t v___x_1863_; 
v___x_1863_ = lean_nat_dec_eq(v_numMotives_1843_, v_numMotives_1852_);
if (v___x_1863_ == 0)
{
return v___x_1863_;
}
else
{
uint8_t v___x_1864_; 
v___x_1864_ = lean_nat_dec_eq(v_numMinors_1844_, v_numMinors_1853_);
if (v___x_1864_ == 0)
{
return v___x_1864_;
}
else
{
uint8_t v___x_1865_; 
v___x_1865_ = l_List_beq___at___00Lean_instBEqModeledRecursor_beq_spec__0(v_rules_1845_, v_rules_1854_);
if (v___x_1865_ == 0)
{
return v___x_1865_;
}
else
{
if (v_k_1855_ == 0)
{
if (v_k_1846_ == 0)
{
v___y_1858_ = v___x_1865_;
goto v___jp_1857_;
}
else
{
return v_k_1855_;
}
}
else
{
if (v_k_1846_ == 0)
{
return v_k_1846_;
}
else
{
v___y_1858_ = v_k_1846_;
goto v___jp_1857_;
}
}
}
}
}
}
}
}
}
v___jp_1857_:
{
if (v_isUnsafe_1856_ == 0)
{
if (v_isUnsafe_1847_ == 0)
{
return v___y_1858_;
}
else
{
return v_isUnsafe_1856_;
}
}
else
{
return v_isUnsafe_1847_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorVal_beq___boxed(lean_object* v_x_1866_, lean_object* v_x_1867_){
_start:
{
uint8_t v_res_1868_; lean_object* v_r_1869_; 
v_res_1868_ = l_Lean_instBEqRecursorVal_beq(v_x_1866_, v_x_1867_);
lean_dec_ref(v_x_1867_);
lean_dec_ref(v_x_1866_);
v_r_1869_ = lean_box(v_res_1868_);
return v_r_1869_;
}
}
LEAN_EXPORT lean_object* lean_mk_recursor_val(lean_object* v_name_1872_, lean_object* v_levelParams_1873_, lean_object* v_type_1874_, lean_object* v_all_1875_, lean_object* v_numParams_1876_, lean_object* v_numIndices_1877_, lean_object* v_numMotives_1878_, lean_object* v_numMinors_1879_, lean_object* v_rules_1880_, uint8_t v_k_1881_, uint8_t v_isUnsafe_1882_){
_start:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; 
v___x_1883_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1883_, 0, v_name_1872_);
lean_ctor_set(v___x_1883_, 1, v_levelParams_1873_);
lean_ctor_set(v___x_1883_, 2, v_type_1874_);
v___x_1884_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1884_, 0, v___x_1883_);
lean_ctor_set(v___x_1884_, 1, v_all_1875_);
lean_ctor_set(v___x_1884_, 2, v_numParams_1876_);
lean_ctor_set(v___x_1884_, 3, v_numIndices_1877_);
lean_ctor_set(v___x_1884_, 4, v_numMotives_1878_);
lean_ctor_set(v___x_1884_, 5, v_numMinors_1879_);
lean_ctor_set(v___x_1884_, 6, v_rules_1880_);
lean_ctor_set_uint8(v___x_1884_, sizeof(void*)*7, v_k_1881_);
lean_ctor_set_uint8(v___x_1884_, sizeof(void*)*7 + 1, v_isUnsafe_1882_);
return v___x_1884_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecursorValEx___boxed(lean_object* v_name_1885_, lean_object* v_levelParams_1886_, lean_object* v_type_1887_, lean_object* v_all_1888_, lean_object* v_numParams_1889_, lean_object* v_numIndices_1890_, lean_object* v_numMotives_1891_, lean_object* v_numMinors_1892_, lean_object* v_rules_1893_, lean_object* v_k_1894_, lean_object* v_isUnsafe_1895_){
_start:
{
uint8_t v_k_boxed_1896_; uint8_t v_isUnsafe_boxed_1897_; lean_object* v_res_1898_; 
v_k_boxed_1896_ = lean_unbox(v_k_1894_);
v_isUnsafe_boxed_1897_ = lean_unbox(v_isUnsafe_1895_);
v_res_1898_ = lean_mk_recursor_val(v_name_1885_, v_levelParams_1886_, v_type_1887_, v_all_1888_, v_numParams_1889_, v_numIndices_1890_, v_numMotives_1891_, v_numMinors_1892_, v_rules_1893_, v_k_boxed_1896_, v_isUnsafe_boxed_1897_);
return v_res_1898_;
}
}
LEAN_EXPORT uint8_t lean_recursor_k(lean_object* v_v_1899_){
_start:
{
uint8_t v_k_1900_; 
v_k_1900_ = lean_ctor_get_uint8(v_v_1899_, sizeof(void*)*7);
lean_dec_ref(v_v_1899_);
return v_k_1900_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_kEx___boxed(lean_object* v_v_1901_){
_start:
{
uint8_t v_res_1902_; lean_object* v_r_1903_; 
v_res_1902_ = lean_recursor_k(v_v_1901_);
v_r_1903_ = lean_box(v_res_1902_);
return v_r_1903_;
}
}
LEAN_EXPORT uint8_t lean_recursor_is_unsafe(lean_object* v_v_1904_){
_start:
{
uint8_t v_isUnsafe_1905_; 
v_isUnsafe_1905_ = lean_ctor_get_uint8(v_v_1904_, sizeof(void*)*7 + 1);
lean_dec_ref(v_v_1904_);
return v_isUnsafe_1905_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_isUnsafeEx___boxed(lean_object* v_v_1906_){
_start:
{
uint8_t v_res_1907_; lean_object* v_r_1908_; 
v_res_1907_ = lean_recursor_is_unsafe(v_v_1906_);
v_r_1908_ = lean_box(v_res_1907_);
return v_r_1908_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx(lean_object* v_v_1909_){
_start:
{
lean_object* v_numParams_1910_; lean_object* v_numIndices_1911_; lean_object* v_numMotives_1912_; lean_object* v_numMinors_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; 
v_numParams_1910_ = lean_ctor_get(v_v_1909_, 2);
v_numIndices_1911_ = lean_ctor_get(v_v_1909_, 3);
v_numMotives_1912_ = lean_ctor_get(v_v_1909_, 4);
v_numMinors_1913_ = lean_ctor_get(v_v_1909_, 5);
v___x_1914_ = lean_nat_add(v_numParams_1910_, v_numMotives_1912_);
v___x_1915_ = lean_nat_add(v___x_1914_, v_numMinors_1913_);
lean_dec(v___x_1914_);
v___x_1916_ = lean_nat_add(v___x_1915_, v_numIndices_1911_);
lean_dec(v___x_1915_);
return v___x_1916_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx___boxed(lean_object* v_v_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_Lean_RecursorVal_getMajorIdx(v_v_1917_);
lean_dec_ref(v_v_1917_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx(lean_object* v_v_1919_){
_start:
{
lean_object* v_numParams_1920_; lean_object* v_numMotives_1921_; lean_object* v_numMinors_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; 
v_numParams_1920_ = lean_ctor_get(v_v_1919_, 2);
v_numMotives_1921_ = lean_ctor_get(v_v_1919_, 4);
v_numMinors_1922_ = lean_ctor_get(v_v_1919_, 5);
v___x_1923_ = lean_nat_add(v_numParams_1920_, v_numMotives_1921_);
v___x_1924_ = lean_nat_add(v___x_1923_, v_numMinors_1922_);
lean_dec(v___x_1923_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx___boxed(lean_object* v_v_1925_){
_start:
{
lean_object* v_res_1926_; 
v_res_1926_ = l_Lean_RecursorVal_getFirstIndexIdx(v_v_1925_);
lean_dec_ref(v_v_1925_);
return v_res_1926_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx(lean_object* v_v_1927_){
_start:
{
lean_object* v_numParams_1928_; lean_object* v_numMotives_1929_; lean_object* v___x_1930_; 
v_numParams_1928_ = lean_ctor_get(v_v_1927_, 2);
v_numMotives_1929_ = lean_ctor_get(v_v_1927_, 4);
v___x_1930_ = lean_nat_add(v_numParams_1928_, v_numMotives_1929_);
return v___x_1930_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx___boxed(lean_object* v_v_1931_){
_start:
{
lean_object* v_res_1932_; 
v_res_1932_ = l_Lean_RecursorVal_getFirstMinorIdx(v_v_1931_);
lean_dec_ref(v_v_1931_);
return v_res_1932_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(lean_object* v_x_1933_, lean_object* v_x_1934_){
_start:
{
lean_object* v_zero_1935_; uint8_t v_isZero_1936_; 
v_zero_1935_ = lean_unsigned_to_nat(0u);
v_isZero_1936_ = lean_nat_dec_eq(v_x_1933_, v_zero_1935_);
if (v_isZero_1936_ == 1)
{
lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; 
lean_dec(v_x_1933_);
v___x_1937_ = l_Lean_Expr_bindingDomain_x21(v_x_1934_);
lean_dec_ref(v_x_1934_);
v___x_1938_ = l_Lean_Expr_getAppFn(v___x_1937_);
lean_dec_ref(v___x_1937_);
v___x_1939_ = l_Lean_Expr_constName_x21(v___x_1938_);
lean_dec_ref(v___x_1938_);
return v___x_1939_;
}
else
{
lean_object* v_one_1940_; lean_object* v_n_1941_; lean_object* v___x_1942_; 
v_one_1940_ = lean_unsigned_to_nat(1u);
v_n_1941_ = lean_nat_sub(v_x_1933_, v_one_1940_);
lean_dec(v_x_1933_);
v___x_1942_ = l_Lean_Expr_bindingBody_x21(v_x_1934_);
lean_dec_ref(v_x_1934_);
v_x_1933_ = v_n_1941_;
v_x_1934_ = v___x_1942_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorInduct(lean_object* v_v_1944_){
_start:
{
lean_object* v_toConstantVal_1945_; lean_object* v_type_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; 
v_toConstantVal_1945_ = lean_ctor_get(v_v_1944_, 0);
v_type_1946_ = lean_ctor_get(v_toConstantVal_1945_, 2);
lean_inc_ref(v_type_1946_);
v___x_1947_ = l_Lean_RecursorVal_getMajorIdx(v_v_1944_);
lean_dec_ref(v_v_1944_);
v___x_1948_ = l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(v___x_1947_, v_type_1946_);
return v___x_1948_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl(lean_object* v_x_1949_){
_start:
{
lean_object* v___x_1950_; 
v___x_1950_ = lean_obj_tag_nat(v_x_1949_);
return v___x_1950_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl___boxed(lean_object* v_x_1951_){
_start:
{
lean_object* v_res_1952_; 
v_res_1952_ = l_Lean_ConstantInfo_ctorIdx___impl(v_x_1951_);
lean_dec_ref(v_x_1951_);
return v_res_1952_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___redArg(lean_object* v_t_1953_, lean_object* v_k_1954_){
_start:
{
lean_object* v_val_1955_; lean_object* v___x_1956_; 
v_val_1955_ = lean_ctor_get(v_t_1953_, 0);
lean_inc_ref(v_val_1955_);
lean_dec_ref(v_t_1953_);
v___x_1956_ = lean_apply_1(v_k_1954_, v_val_1955_);
return v___x_1956_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim(lean_object* v_motive_1957_, lean_object* v_ctorIdx_1958_, lean_object* v_t_1959_, lean_object* v_h_1960_, lean_object* v_k_1961_){
_start:
{
lean_object* v___x_1962_; 
v___x_1962_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1959_, v_k_1961_);
return v___x_1962_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___boxed(lean_object* v_motive_1963_, lean_object* v_ctorIdx_1964_, lean_object* v_t_1965_, lean_object* v_h_1966_, lean_object* v_k_1967_){
_start:
{
lean_object* v_res_1968_; 
v_res_1968_ = l_Lean_ConstantInfo_ctorElim(v_motive_1963_, v_ctorIdx_1964_, v_t_1965_, v_h_1966_, v_k_1967_);
lean_dec(v_ctorIdx_1964_);
return v_res_1968_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim___redArg(lean_object* v_t_1969_, lean_object* v_axiomInfo_1970_){
_start:
{
lean_object* v___x_1971_; 
v___x_1971_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1969_, v_axiomInfo_1970_);
return v___x_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim(lean_object* v_motive_1972_, lean_object* v_t_1973_, lean_object* v_h_1974_, lean_object* v_axiomInfo_1975_){
_start:
{
lean_object* v___x_1976_; 
v___x_1976_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1973_, v_axiomInfo_1975_);
return v___x_1976_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim___redArg(lean_object* v_t_1977_, lean_object* v_defnInfo_1978_){
_start:
{
lean_object* v___x_1979_; 
v___x_1979_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1977_, v_defnInfo_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim(lean_object* v_motive_1980_, lean_object* v_t_1981_, lean_object* v_h_1982_, lean_object* v_defnInfo_1983_){
_start:
{
lean_object* v___x_1984_; 
v___x_1984_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1981_, v_defnInfo_1983_);
return v___x_1984_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim___redArg(lean_object* v_t_1985_, lean_object* v_thmInfo_1986_){
_start:
{
lean_object* v___x_1987_; 
v___x_1987_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1985_, v_thmInfo_1986_);
return v___x_1987_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim(lean_object* v_motive_1988_, lean_object* v_t_1989_, lean_object* v_h_1990_, lean_object* v_thmInfo_1991_){
_start:
{
lean_object* v___x_1992_; 
v___x_1992_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1989_, v_thmInfo_1991_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim___redArg(lean_object* v_t_1993_, lean_object* v_opaqueInfo_1994_){
_start:
{
lean_object* v___x_1995_; 
v___x_1995_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1993_, v_opaqueInfo_1994_);
return v___x_1995_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim(lean_object* v_motive_1996_, lean_object* v_t_1997_, lean_object* v_h_1998_, lean_object* v_opaqueInfo_1999_){
_start:
{
lean_object* v___x_2000_; 
v___x_2000_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1997_, v_opaqueInfo_1999_);
return v___x_2000_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim___redArg(lean_object* v_t_2001_, lean_object* v_inductInfo_2002_){
_start:
{
lean_object* v___x_2003_; 
v___x_2003_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2001_, v_inductInfo_2002_);
return v___x_2003_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim(lean_object* v_motive_2004_, lean_object* v_t_2005_, lean_object* v_h_2006_, lean_object* v_inductInfo_2007_){
_start:
{
lean_object* v___x_2008_; 
v___x_2008_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2005_, v_inductInfo_2007_);
return v___x_2008_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim___redArg(lean_object* v_t_2009_, lean_object* v_ctorInfo_2010_){
_start:
{
lean_object* v___x_2011_; 
v___x_2011_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2009_, v_ctorInfo_2010_);
return v___x_2011_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim(lean_object* v_motive_2012_, lean_object* v_t_2013_, lean_object* v_h_2014_, lean_object* v_ctorInfo_2015_){
_start:
{
lean_object* v___x_2016_; 
v___x_2016_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2013_, v_ctorInfo_2015_);
return v___x_2016_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim___redArg(lean_object* v_t_2017_, lean_object* v_recInfo_2018_){
_start:
{
lean_object* v___x_2019_; 
v___x_2019_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2017_, v_recInfo_2018_);
return v___x_2019_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim(lean_object* v_motive_2020_, lean_object* v_t_2021_, lean_object* v_h_2022_, lean_object* v_recInfo_2023_){
_start:
{
lean_object* v___x_2024_; 
v___x_2024_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_2021_, v_recInfo_2023_);
return v___x_2024_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default___closed__0(void){
_start:
{
lean_object* v___x_2025_; lean_object* v___x_2026_; 
v___x_2025_ = l_Lean_instInhabitedAxiomVal_default;
v___x_2026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2026_, 0, v___x_2025_);
return v___x_2026_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default(void){
_start:
{
lean_object* v___x_2027_; 
v___x_2027_ = lean_obj_once(&l_Lean_instInhabitedConstantInfo_default___closed__0, &l_Lean_instInhabitedConstantInfo_default___closed__0_once, _init_l_Lean_instInhabitedConstantInfo_default___closed__0);
return v___x_2027_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo(void){
_start:
{
lean_object* v___x_2028_; 
v___x_2028_ = l_Lean_instInhabitedConstantInfo_default;
return v___x_2028_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstantInfo_beq(lean_object* v_x_2029_, lean_object* v_x_2030_){
_start:
{
switch(lean_obj_tag(v_x_2029_))
{
case 0:
{
if (lean_obj_tag(v_x_2030_) == 0)
{
lean_object* v_val_2031_; lean_object* v_val_2032_; uint8_t v___x_2033_; 
v_val_2031_ = lean_ctor_get(v_x_2029_, 0);
v_val_2032_ = lean_ctor_get(v_x_2030_, 0);
v___x_2033_ = l_Lean_instBEqAxiomVal_beq(v_val_2031_, v_val_2032_);
return v___x_2033_;
}
else
{
uint8_t v___x_2034_; 
v___x_2034_ = 0;
return v___x_2034_;
}
}
case 1:
{
if (lean_obj_tag(v_x_2030_) == 1)
{
lean_object* v_val_2035_; lean_object* v_val_2036_; uint8_t v___x_2037_; 
v_val_2035_ = lean_ctor_get(v_x_2029_, 0);
v_val_2036_ = lean_ctor_get(v_x_2030_, 0);
v___x_2037_ = l_Lean_instBEqDefinitionVal_beq(v_val_2035_, v_val_2036_);
return v___x_2037_;
}
else
{
uint8_t v___x_2038_; 
v___x_2038_ = 0;
return v___x_2038_;
}
}
case 2:
{
if (lean_obj_tag(v_x_2030_) == 2)
{
lean_object* v_val_2039_; lean_object* v_val_2040_; uint8_t v___x_2041_; 
v_val_2039_ = lean_ctor_get(v_x_2029_, 0);
v_val_2040_ = lean_ctor_get(v_x_2030_, 0);
v___x_2041_ = l_Lean_instBEqTheoremVal_beq(v_val_2039_, v_val_2040_);
return v___x_2041_;
}
else
{
uint8_t v___x_2042_; 
v___x_2042_ = 0;
return v___x_2042_;
}
}
case 3:
{
if (lean_obj_tag(v_x_2030_) == 3)
{
lean_object* v_val_2043_; lean_object* v_val_2044_; uint8_t v___x_2045_; 
v_val_2043_ = lean_ctor_get(v_x_2029_, 0);
v_val_2044_ = lean_ctor_get(v_x_2030_, 0);
v___x_2045_ = l_Lean_instBEqOpaqueVal_beq(v_val_2043_, v_val_2044_);
return v___x_2045_;
}
else
{
uint8_t v___x_2046_; 
v___x_2046_ = 0;
return v___x_2046_;
}
}
case 4:
{
if (lean_obj_tag(v_x_2030_) == 4)
{
lean_object* v_val_2047_; lean_object* v_val_2048_; uint8_t v___x_2049_; 
v_val_2047_ = lean_ctor_get(v_x_2029_, 0);
v_val_2048_ = lean_ctor_get(v_x_2030_, 0);
v___x_2049_ = l_Lean_instBEqInductiveVal_beq(v_val_2047_, v_val_2048_);
return v___x_2049_;
}
else
{
uint8_t v___x_2050_; 
v___x_2050_ = 0;
return v___x_2050_;
}
}
case 5:
{
if (lean_obj_tag(v_x_2030_) == 5)
{
lean_object* v_val_2051_; lean_object* v_val_2052_; uint8_t v___x_2053_; 
v_val_2051_ = lean_ctor_get(v_x_2029_, 0);
v_val_2052_ = lean_ctor_get(v_x_2030_, 0);
v___x_2053_ = l_Lean_instBEqConstructorVal_beq(v_val_2051_, v_val_2052_);
return v___x_2053_;
}
else
{
uint8_t v___x_2054_; 
v___x_2054_ = 0;
return v___x_2054_;
}
}
default: 
{
if (lean_obj_tag(v_x_2030_) == 6)
{
lean_object* v_val_2055_; lean_object* v_val_2056_; uint8_t v___x_2057_; 
v_val_2055_ = lean_ctor_get(v_x_2029_, 0);
v_val_2056_ = lean_ctor_get(v_x_2030_, 0);
v___x_2057_ = l_Lean_instBEqRecursorVal_beq(v_val_2055_, v_val_2056_);
return v___x_2057_;
}
else
{
uint8_t v___x_2058_; 
v___x_2058_ = 0;
return v___x_2058_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstantInfo_beq___boxed(lean_object* v_x_2059_, lean_object* v_x_2060_){
_start:
{
uint8_t v_res_2061_; lean_object* v_r_2062_; 
v_res_2061_ = l_Lean_instBEqConstantInfo_beq(v_x_2059_, v_x_2060_);
lean_dec_ref(v_x_2060_);
lean_dec_ref(v_x_2059_);
v_r_2062_ = lean_box(v_res_2061_);
return v_r_2062_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal(lean_object* v_x_2065_){
_start:
{
lean_object* v_val_2066_; lean_object* v_toConstantVal_2067_; 
v_val_2066_ = lean_ctor_get(v_x_2065_, 0);
v_toConstantVal_2067_ = lean_ctor_get(v_val_2066_, 0);
lean_inc_ref(v_toConstantVal_2067_);
return v_toConstantVal_2067_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal___boxed(lean_object* v_x_2068_){
_start:
{
lean_object* v_res_2069_; 
v_res_2069_ = l_Lean_ConstantInfo_toConstantVal(v_x_2068_);
lean_dec_ref(v_x_2068_);
return v_res_2069_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object* v_x_2070_){
_start:
{
switch(lean_obj_tag(v_x_2070_))
{
case 0:
{
lean_object* v_val_2071_; uint8_t v_isUnsafe_2072_; 
v_val_2071_ = lean_ctor_get(v_x_2070_, 0);
v_isUnsafe_2072_ = lean_ctor_get_uint8(v_val_2071_, sizeof(void*)*1);
return v_isUnsafe_2072_;
}
case 1:
{
lean_object* v_val_2073_; uint8_t v_safety_2074_; uint8_t v___x_2075_; uint8_t v___x_2076_; 
v_val_2073_ = lean_ctor_get(v_x_2070_, 0);
v_safety_2074_ = lean_ctor_get_uint8(v_val_2073_, sizeof(void*)*4);
v___x_2075_ = 0;
v___x_2076_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_2074_, v___x_2075_);
return v___x_2076_;
}
case 2:
{
uint8_t v___x_2077_; 
v___x_2077_ = 0;
return v___x_2077_;
}
case 3:
{
lean_object* v_val_2078_; uint8_t v_isUnsafe_2079_; 
v_val_2078_ = lean_ctor_get(v_x_2070_, 0);
v_isUnsafe_2079_ = lean_ctor_get_uint8(v_val_2078_, sizeof(void*)*3);
return v_isUnsafe_2079_;
}
case 4:
{
lean_object* v_val_2080_; uint8_t v_isUnsafe_2081_; 
v_val_2080_ = lean_ctor_get(v_x_2070_, 0);
v_isUnsafe_2081_ = lean_ctor_get_uint8(v_val_2080_, sizeof(void*)*6 + 1);
return v_isUnsafe_2081_;
}
case 5:
{
lean_object* v_val_2082_; uint8_t v_isUnsafe_2083_; 
v_val_2082_ = lean_ctor_get(v_x_2070_, 0);
v_isUnsafe_2083_ = lean_ctor_get_uint8(v_val_2082_, sizeof(void*)*5);
return v_isUnsafe_2083_;
}
default: 
{
lean_object* v_val_2084_; uint8_t v_isUnsafe_2085_; 
v_val_2084_ = lean_ctor_get(v_x_2070_, 0);
v_isUnsafe_2085_ = lean_ctor_get_uint8(v_val_2084_, sizeof(void*)*7 + 1);
return v_isUnsafe_2085_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isUnsafe___boxed(lean_object* v_x_2086_){
_start:
{
uint8_t v_res_2087_; lean_object* v_r_2088_; 
v_res_2087_ = l_Lean_ConstantInfo_isUnsafe(v_x_2086_);
lean_dec_ref(v_x_2086_);
v_r_2088_ = lean_box(v_res_2087_);
return v_r_2088_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isPartial(lean_object* v_x_2089_){
_start:
{
if (lean_obj_tag(v_x_2089_) == 1)
{
lean_object* v_val_2090_; uint8_t v_safety_2091_; uint8_t v___x_2092_; uint8_t v___x_2093_; 
v_val_2090_ = lean_ctor_get(v_x_2089_, 0);
v_safety_2091_ = lean_ctor_get_uint8(v_val_2090_, sizeof(void*)*4);
v___x_2092_ = 2;
v___x_2093_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_2091_, v___x_2092_);
return v___x_2093_;
}
else
{
uint8_t v___x_2094_; 
v___x_2094_ = 0;
return v___x_2094_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isPartial___boxed(lean_object* v_x_2095_){
_start:
{
uint8_t v_res_2096_; lean_object* v_r_2097_; 
v_res_2096_ = l_Lean_ConstantInfo_isPartial(v_x_2095_);
lean_dec_ref(v_x_2095_);
v_r_2097_ = lean_box(v_res_2096_);
return v_r_2097_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name(lean_object* v_d_2098_){
_start:
{
lean_object* v___x_2099_; lean_object* v_name_2100_; 
v___x_2099_ = l_Lean_ConstantInfo_toConstantVal(v_d_2098_);
v_name_2100_ = lean_ctor_get(v___x_2099_, 0);
lean_inc(v_name_2100_);
lean_dec_ref(v___x_2099_);
return v_name_2100_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name___boxed(lean_object* v_d_2101_){
_start:
{
lean_object* v_res_2102_; 
v_res_2102_ = l_Lean_ConstantInfo_name(v_d_2101_);
lean_dec_ref(v_d_2101_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams(lean_object* v_d_2103_){
_start:
{
lean_object* v___x_2104_; lean_object* v_levelParams_2105_; 
v___x_2104_ = l_Lean_ConstantInfo_toConstantVal(v_d_2103_);
v_levelParams_2105_ = lean_ctor_get(v___x_2104_, 1);
lean_inc(v_levelParams_2105_);
lean_dec_ref(v___x_2104_);
return v_levelParams_2105_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams___boxed(lean_object* v_d_2106_){
_start:
{
lean_object* v_res_2107_; 
v_res_2107_ = l_Lean_ConstantInfo_levelParams(v_d_2106_);
lean_dec_ref(v_d_2106_);
return v_res_2107_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams(lean_object* v_d_2108_){
_start:
{
lean_object* v___x_2109_; lean_object* v___x_2110_; 
v___x_2109_ = l_Lean_ConstantInfo_levelParams(v_d_2108_);
v___x_2110_ = l_List_lengthTR___redArg(v___x_2109_);
lean_dec(v___x_2109_);
return v___x_2110_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams___boxed(lean_object* v_d_2111_){
_start:
{
lean_object* v_res_2112_; 
v_res_2112_ = l_Lean_ConstantInfo_numLevelParams(v_d_2111_);
lean_dec_ref(v_d_2111_);
return v_res_2112_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type(lean_object* v_d_2113_){
_start:
{
lean_object* v___x_2114_; lean_object* v_type_2115_; 
v___x_2114_ = l_Lean_ConstantInfo_toConstantVal(v_d_2113_);
v_type_2115_ = lean_ctor_get(v___x_2114_, 2);
lean_inc_ref(v_type_2115_);
lean_dec_ref(v___x_2114_);
return v_type_2115_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type___boxed(lean_object* v_d_2116_){
_start:
{
lean_object* v_res_2117_; 
v_res_2117_ = l_Lean_ConstantInfo_type(v_d_2116_);
lean_dec_ref(v_d_2116_);
return v_res_2117_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f(lean_object* v_info_2118_, uint8_t v_allowOpaque_2119_){
_start:
{
switch(lean_obj_tag(v_info_2118_))
{
case 1:
{
lean_object* v_val_2120_; lean_object* v___x_2122_; uint8_t v_isShared_2123_; uint8_t v_isSharedCheck_2128_; 
v_val_2120_ = lean_ctor_get(v_info_2118_, 0);
v_isSharedCheck_2128_ = !lean_is_exclusive(v_info_2118_);
if (v_isSharedCheck_2128_ == 0)
{
v___x_2122_ = v_info_2118_;
v_isShared_2123_ = v_isSharedCheck_2128_;
goto v_resetjp_2121_;
}
else
{
lean_inc(v_val_2120_);
lean_dec(v_info_2118_);
v___x_2122_ = lean_box(0);
v_isShared_2123_ = v_isSharedCheck_2128_;
goto v_resetjp_2121_;
}
v_resetjp_2121_:
{
lean_object* v_value_2124_; lean_object* v___x_2126_; 
v_value_2124_ = lean_ctor_get(v_val_2120_, 1);
lean_inc_ref(v_value_2124_);
lean_dec_ref(v_val_2120_);
if (v_isShared_2123_ == 0)
{
lean_ctor_set(v___x_2122_, 0, v_value_2124_);
v___x_2126_ = v___x_2122_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v_value_2124_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
case 2:
{
lean_object* v_val_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2138_; 
v_val_2129_ = lean_ctor_get(v_info_2118_, 0);
v_isSharedCheck_2138_ = !lean_is_exclusive(v_info_2118_);
if (v_isSharedCheck_2138_ == 0)
{
v___x_2131_ = v_info_2118_;
v_isShared_2132_ = v_isSharedCheck_2138_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_val_2129_);
lean_dec(v_info_2118_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2138_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
if (v_allowOpaque_2119_ == 0)
{
lean_object* v___x_2133_; 
lean_del_object(v___x_2131_);
lean_dec_ref(v_val_2129_);
v___x_2133_ = lean_box(0);
return v___x_2133_;
}
else
{
lean_object* v_value_2134_; lean_object* v___x_2136_; 
v_value_2134_ = lean_ctor_get(v_val_2129_, 1);
lean_inc_ref(v_value_2134_);
lean_dec_ref(v_val_2129_);
if (v_isShared_2132_ == 0)
{
lean_ctor_set_tag(v___x_2131_, 1);
lean_ctor_set(v___x_2131_, 0, v_value_2134_);
v___x_2136_ = v___x_2131_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2137_; 
v_reuseFailAlloc_2137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2137_, 0, v_value_2134_);
v___x_2136_ = v_reuseFailAlloc_2137_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
return v___x_2136_;
}
}
}
}
case 3:
{
lean_object* v_val_2139_; lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2148_; 
v_val_2139_ = lean_ctor_get(v_info_2118_, 0);
v_isSharedCheck_2148_ = !lean_is_exclusive(v_info_2118_);
if (v_isSharedCheck_2148_ == 0)
{
v___x_2141_ = v_info_2118_;
v_isShared_2142_ = v_isSharedCheck_2148_;
goto v_resetjp_2140_;
}
else
{
lean_inc(v_val_2139_);
lean_dec(v_info_2118_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2148_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
if (v_allowOpaque_2119_ == 0)
{
lean_object* v___x_2143_; 
lean_del_object(v___x_2141_);
lean_dec_ref(v_val_2139_);
v___x_2143_ = lean_box(0);
return v___x_2143_;
}
else
{
lean_object* v_value_2144_; lean_object* v___x_2146_; 
v_value_2144_ = lean_ctor_get(v_val_2139_, 1);
lean_inc_ref(v_value_2144_);
lean_dec_ref(v_val_2139_);
if (v_isShared_2142_ == 0)
{
lean_ctor_set_tag(v___x_2141_, 1);
lean_ctor_set(v___x_2141_, 0, v_value_2144_);
v___x_2146_ = v___x_2141_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v_value_2144_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
}
default: 
{
lean_object* v___x_2149_; 
lean_dec_ref(v_info_2118_);
v___x_2149_ = lean_box(0);
return v___x_2149_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f___boxed(lean_object* v_info_2150_, lean_object* v_allowOpaque_2151_){
_start:
{
uint8_t v_allowOpaque_boxed_2152_; lean_object* v_res_2153_; 
v_allowOpaque_boxed_2152_ = lean_unbox(v_allowOpaque_2151_);
v_res_2153_ = l_Lean_ConstantInfo_value_x3f(v_info_2150_, v_allowOpaque_boxed_2152_);
return v_res_2153_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_hasValue(lean_object* v_info_2154_, uint8_t v_allowOpaque_2155_){
_start:
{
switch(lean_obj_tag(v_info_2154_))
{
case 1:
{
uint8_t v___x_2156_; 
v___x_2156_ = 1;
return v___x_2156_;
}
case 2:
{
return v_allowOpaque_2155_;
}
case 3:
{
return v_allowOpaque_2155_;
}
default: 
{
uint8_t v___x_2157_; 
v___x_2157_ = 0;
return v___x_2157_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hasValue___boxed(lean_object* v_info_2158_, lean_object* v_allowOpaque_2159_){
_start:
{
uint8_t v_allowOpaque_boxed_2160_; uint8_t v_res_2161_; lean_object* v_r_2162_; 
v_allowOpaque_boxed_2160_ = lean_unbox(v_allowOpaque_2159_);
v_res_2161_ = l_Lean_ConstantInfo_hasValue(v_info_2158_, v_allowOpaque_boxed_2160_);
lean_dec_ref(v_info_2158_);
v_r_2162_ = lean_box(v_res_2161_);
return v_r_2162_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(lean_object* v_msg_2163_){
_start:
{
lean_object* v___x_2164_; lean_object* v___x_2165_; 
v___x_2164_ = l_Lean_instInhabitedExpr;
v___x_2165_ = lean_panic_fn_borrowed(v___x_2164_, v_msg_2163_);
return v___x_2165_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__2(void){
_start:
{
lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; 
v___x_2168_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_2169_ = lean_unsigned_to_nat(62u);
v___x_2170_ = lean_unsigned_to_nat(604u);
v___x_2171_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2172_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2173_ = l_mkPanicMessageWithDecl(v___x_2172_, v___x_2171_, v___x_2170_, v___x_2169_, v___x_2168_);
return v___x_2173_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__3(void){
_start:
{
lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; 
v___x_2174_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_2175_ = lean_unsigned_to_nat(62u);
v___x_2176_ = lean_unsigned_to_nat(605u);
v___x_2177_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2178_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2179_ = l_mkPanicMessageWithDecl(v___x_2178_, v___x_2177_, v___x_2176_, v___x_2175_, v___x_2174_);
return v___x_2179_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21(lean_object* v_info_2182_, uint8_t v_allowOpaque_2183_){
_start:
{
switch(lean_obj_tag(v_info_2182_))
{
case 1:
{
lean_object* v_val_2184_; lean_object* v_value_2185_; 
v_val_2184_ = lean_ctor_get(v_info_2182_, 0);
v_value_2185_ = lean_ctor_get(v_val_2184_, 1);
lean_inc_ref(v_value_2185_);
return v_value_2185_;
}
case 2:
{
if (v_allowOpaque_2183_ == 0)
{
lean_object* v___x_2186_; lean_object* v___x_2187_; 
v___x_2186_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__2, &l_Lean_ConstantInfo_value_x21___closed__2_once, _init_l_Lean_ConstantInfo_value_x21___closed__2);
v___x_2187_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2186_);
return v___x_2187_;
}
else
{
lean_object* v_val_2188_; lean_object* v_value_2189_; 
v_val_2188_ = lean_ctor_get(v_info_2182_, 0);
v_value_2189_ = lean_ctor_get(v_val_2188_, 1);
lean_inc_ref(v_value_2189_);
return v_value_2189_;
}
}
case 3:
{
if (v_allowOpaque_2183_ == 0)
{
lean_object* v___x_2190_; lean_object* v___x_2191_; 
v___x_2190_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__3, &l_Lean_ConstantInfo_value_x21___closed__3_once, _init_l_Lean_ConstantInfo_value_x21___closed__3);
v___x_2191_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2190_);
return v___x_2191_;
}
else
{
lean_object* v_val_2192_; lean_object* v_value_2193_; 
v_val_2192_ = lean_ctor_get(v_info_2182_, 0);
v_value_2193_ = lean_ctor_get(v_val_2192_, 1);
lean_inc_ref(v_value_2193_);
return v_value_2193_;
}
}
default: 
{
lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; uint8_t v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; 
v___x_2194_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2195_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_2196_ = lean_unsigned_to_nat(606u);
v___x_2197_ = lean_unsigned_to_nat(31u);
v___x_2198_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__4));
v___x_2199_ = l_Lean_ConstantInfo_name(v_info_2182_);
v___x_2200_ = 1;
v___x_2201_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2199_, v___x_2200_);
v___x_2202_ = lean_string_append(v___x_2198_, v___x_2201_);
lean_dec_ref(v___x_2201_);
v___x_2203_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__5));
v___x_2204_ = lean_string_append(v___x_2202_, v___x_2203_);
v___x_2205_ = l_mkPanicMessageWithDecl(v___x_2194_, v___x_2195_, v___x_2196_, v___x_2197_, v___x_2204_);
lean_dec_ref(v___x_2204_);
v___x_2206_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_2205_);
return v___x_2206_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21___boxed(lean_object* v_info_2207_, lean_object* v_allowOpaque_2208_){
_start:
{
uint8_t v_allowOpaque_boxed_2209_; lean_object* v_res_2210_; 
v_allowOpaque_boxed_2209_ = lean_unbox(v_allowOpaque_2208_);
v_res_2210_ = l_Lean_ConstantInfo_value_x21(v_info_2207_, v_allowOpaque_boxed_2209_);
lean_dec_ref(v_info_2207_);
return v_res_2210_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints(lean_object* v_x_2211_){
_start:
{
if (lean_obj_tag(v_x_2211_) == 1)
{
lean_object* v_val_2212_; lean_object* v_hints_2213_; 
v_val_2212_ = lean_ctor_get(v_x_2211_, 0);
v_hints_2213_ = lean_ctor_get(v_val_2212_, 2);
lean_inc(v_hints_2213_);
return v_hints_2213_;
}
else
{
lean_object* v___x_2214_; 
v___x_2214_ = lean_box(0);
return v___x_2214_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints___boxed(lean_object* v_x_2215_){
_start:
{
lean_object* v_res_2216_; 
v_res_2216_ = l_Lean_ConstantInfo_hints(v_x_2215_);
lean_dec_ref(v_x_2215_);
return v_res_2216_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isCtor(lean_object* v_x_2217_){
_start:
{
if (lean_obj_tag(v_x_2217_) == 5)
{
uint8_t v___x_2218_; 
v___x_2218_ = 1;
return v___x_2218_;
}
else
{
uint8_t v___x_2219_; 
v___x_2219_ = 0;
return v___x_2219_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isCtor___boxed(lean_object* v_x_2220_){
_start:
{
uint8_t v_res_2221_; lean_object* v_r_2222_; 
v_res_2221_ = l_Lean_ConstantInfo_isCtor(v_x_2220_);
lean_dec_ref(v_x_2220_);
v_r_2222_ = lean_box(v_res_2221_);
return v_r_2222_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isAxiom(lean_object* v_x_2223_){
_start:
{
if (lean_obj_tag(v_x_2223_) == 0)
{
uint8_t v___x_2224_; 
v___x_2224_ = 1;
return v___x_2224_;
}
else
{
uint8_t v___x_2225_; 
v___x_2225_ = 0;
return v___x_2225_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isAxiom___boxed(lean_object* v_x_2226_){
_start:
{
uint8_t v_res_2227_; lean_object* v_r_2228_; 
v_res_2227_ = l_Lean_ConstantInfo_isAxiom(v_x_2226_);
lean_dec_ref(v_x_2226_);
v_r_2228_ = lean_box(v_res_2227_);
return v_r_2228_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isInductive(lean_object* v_x_2229_){
_start:
{
if (lean_obj_tag(v_x_2229_) == 4)
{
uint8_t v___x_2230_; 
v___x_2230_ = 1;
return v___x_2230_;
}
else
{
uint8_t v___x_2231_; 
v___x_2231_ = 0;
return v___x_2231_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isInductive___boxed(lean_object* v_x_2232_){
_start:
{
uint8_t v_res_2233_; lean_object* v_r_2234_; 
v_res_2233_ = l_Lean_ConstantInfo_isInductive(v_x_2232_);
lean_dec_ref(v_x_2232_);
v_r_2234_ = lean_box(v_res_2233_);
return v_r_2234_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isDefinition(lean_object* v_x_2235_){
_start:
{
if (lean_obj_tag(v_x_2235_) == 1)
{
uint8_t v___x_2236_; 
v___x_2236_ = 1;
return v___x_2236_;
}
else
{
uint8_t v___x_2237_; 
v___x_2237_ = 0;
return v___x_2237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isDefinition___boxed(lean_object* v_x_2238_){
_start:
{
uint8_t v_res_2239_; lean_object* v_r_2240_; 
v_res_2239_ = l_Lean_ConstantInfo_isDefinition(v_x_2238_);
lean_dec_ref(v_x_2238_);
v_r_2240_ = lean_box(v_res_2239_);
return v_r_2240_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isTheorem(lean_object* v_x_2241_){
_start:
{
if (lean_obj_tag(v_x_2241_) == 2)
{
uint8_t v___x_2242_; 
v___x_2242_ = 1;
return v___x_2242_;
}
else
{
uint8_t v___x_2243_; 
v___x_2243_ = 0;
return v___x_2243_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isTheorem___boxed(lean_object* v_x_2244_){
_start:
{
uint8_t v_res_2245_; lean_object* v_r_2246_; 
v_res_2245_ = l_Lean_ConstantInfo_isTheorem(v_x_2244_);
lean_dec_ref(v_x_2244_);
v_r_2246_ = lean_box(v_res_2245_);
return v_r_2246_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(lean_object* v_msg_2247_){
_start:
{
lean_object* v___x_2248_; lean_object* v___x_2249_; 
v___x_2248_ = l_Lean_instInhabitedInductiveVal_default;
v___x_2249_ = lean_panic_fn_borrowed(v___x_2248_, v_msg_2247_);
return v___x_2249_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2(void){
_start:
{
lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2252_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__1));
v___x_2253_ = lean_unsigned_to_nat(9u);
v___x_2254_ = lean_unsigned_to_nat(634u);
v___x_2255_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__0));
v___x_2256_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2257_ = l_mkPanicMessageWithDecl(v___x_2256_, v___x_2255_, v___x_2254_, v___x_2253_, v___x_2252_);
return v___x_2257_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object* v_x_2258_){
_start:
{
if (lean_obj_tag(v_x_2258_) == 4)
{
lean_object* v_val_2259_; 
v_val_2259_ = lean_ctor_get(v_x_2258_, 0);
lean_inc_ref(v_val_2259_);
return v_val_2259_;
}
else
{
lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2260_ = lean_obj_once(&l_Lean_ConstantInfo_inductiveVal_x21___closed__2, &l_Lean_ConstantInfo_inductiveVal_x21___closed__2_once, _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2);
v___x_2261_ = l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(v___x_2260_);
return v___x_2261_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21___boxed(lean_object* v_x_2262_){
_start:
{
lean_object* v_res_2263_; 
v_res_2263_ = l_Lean_ConstantInfo_inductiveVal_x21(v_x_2262_);
lean_dec_ref(v_x_2262_);
return v_res_2263_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all(lean_object* v_x_2264_){
_start:
{
switch(lean_obj_tag(v_x_2264_))
{
case 4:
{
lean_object* v_val_2265_; lean_object* v_all_2266_; 
v_val_2265_ = lean_ctor_get(v_x_2264_, 0);
v_all_2266_ = lean_ctor_get(v_val_2265_, 3);
lean_inc(v_all_2266_);
return v_all_2266_;
}
case 1:
{
lean_object* v_val_2267_; lean_object* v_all_2268_; 
v_val_2267_ = lean_ctor_get(v_x_2264_, 0);
v_all_2268_ = lean_ctor_get(v_val_2267_, 3);
lean_inc(v_all_2268_);
return v_all_2268_;
}
case 2:
{
lean_object* v_val_2269_; lean_object* v_all_2270_; 
v_val_2269_ = lean_ctor_get(v_x_2264_, 0);
v_all_2270_ = lean_ctor_get(v_val_2269_, 2);
lean_inc(v_all_2270_);
return v_all_2270_;
}
case 3:
{
lean_object* v_val_2271_; lean_object* v_all_2272_; 
v_val_2271_ = lean_ctor_get(v_x_2264_, 0);
v_all_2272_ = lean_ctor_get(v_val_2271_, 2);
lean_inc(v_all_2272_);
return v_all_2272_;
}
default: 
{
lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; 
v___x_2273_ = l_Lean_ConstantInfo_name(v_x_2264_);
v___x_2274_ = lean_box(0);
v___x_2275_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2275_, 0, v___x_2273_);
lean_ctor_set(v___x_2275_, 1, v___x_2274_);
return v___x_2275_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all___boxed(lean_object* v_x_2276_){
_start:
{
lean_object* v_res_2277_; 
v_res_2277_ = l_Lean_ConstantInfo_all(v_x_2276_);
lean_dec_ref(v_x_2276_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecName(lean_object* v_declName_2278_){
_start:
{
lean_object* v___x_2279_; lean_object* v___x_2280_; 
v___x_2279_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0));
v___x_2280_ = l_Lean_Name_str___override(v_declName_2278_, v___x_2279_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal(lean_object* v_r_2281_){
_start:
{
lean_object* v_toConstantVal_2282_; lean_object* v_numIndices_2283_; lean_object* v_numMotives_2284_; lean_object* v_numMinors_2285_; lean_object* v_rules_2286_; lean_object* v___x_2287_; 
v_toConstantVal_2282_ = lean_ctor_get(v_r_2281_, 0);
v_numIndices_2283_ = lean_ctor_get(v_r_2281_, 3);
v_numMotives_2284_ = lean_ctor_get(v_r_2281_, 4);
v_numMinors_2285_ = lean_ctor_get(v_r_2281_, 5);
v_rules_2286_ = lean_ctor_get(v_r_2281_, 6);
lean_inc(v_rules_2286_);
lean_inc(v_numMinors_2285_);
lean_inc(v_numMotives_2284_);
lean_inc(v_numIndices_2283_);
lean_inc_ref(v_toConstantVal_2282_);
v___x_2287_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2287_, 0, v_toConstantVal_2282_);
lean_ctor_set(v___x_2287_, 1, v_numIndices_2283_);
lean_ctor_set(v___x_2287_, 2, v_numMotives_2284_);
lean_ctor_set(v___x_2287_, 3, v_numMinors_2285_);
lean_ctor_set(v___x_2287_, 4, v_rules_2286_);
return v___x_2287_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledRecursor_ofRecursorVal___boxed(lean_object* v_r_2288_){
_start:
{
lean_object* v_res_2289_; 
v_res_2289_ = l_Lean_ModeledRecursor_ofRecursorVal(v_r_2288_);
lean_dec_ref(v_r_2288_);
return v_res_2289_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets(lean_object* v_x_2290_, lean_object* v_x_2291_){
_start:
{
if (lean_obj_tag(v_x_2290_) == 8)
{
lean_object* v_declName_2292_; lean_object* v_value_2293_; lean_object* v_body_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; 
v_declName_2292_ = lean_ctor_get(v_x_2290_, 0);
v_value_2293_ = lean_ctor_get(v_x_2290_, 2);
v_body_2294_ = lean_ctor_get(v_x_2290_, 3);
lean_inc_ref(v_value_2293_);
lean_inc(v_declName_2292_);
v___x_2295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2295_, 0, v_declName_2292_);
lean_ctor_set(v___x_2295_, 1, v_value_2293_);
v___x_2296_ = lean_array_push(v_x_2291_, v___x_2295_);
v_x_2290_ = v_body_2294_;
v_x_2291_ = v___x_2296_;
goto _start;
}
else
{
return v_x_2291_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelLets___boxed(lean_object* v_x_2298_, lean_object* v_x_2299_){
_start:
{
lean_object* v_res_2300_; 
v_res_2300_ = l___private_Lean_Declaration_0__Lean_modelLets(v_x_2298_, v_x_2299_);
lean_dec_ref(v_x_2298_);
return v_res_2300_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Declaration_0__Lean_modelTagged___lam__0(lean_object* v_tag_2301_, lean_object* v_x_2302_){
_start:
{
lean_object* v_fst_2303_; uint8_t v___x_2304_; 
v_fst_2303_ = lean_ctor_get(v_x_2302_, 0);
v___x_2304_ = lean_name_eq(v_fst_2303_, v_tag_2301_);
return v___x_2304_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___lam__0___boxed(lean_object* v_tag_2305_, lean_object* v_x_2306_){
_start:
{
uint8_t v_res_2307_; lean_object* v_r_2308_; 
v_res_2307_ = l___private_Lean_Declaration_0__Lean_modelTagged___lam__0(v_tag_2305_, v_x_2306_);
lean_dec_ref(v_x_2306_);
lean_dec(v_tag_2305_);
v_r_2308_ = lean_box(v_res_2307_);
return v_r_2308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0(size_t v_sz_2309_, size_t v_i_2310_, lean_object* v_bs_2311_){
_start:
{
uint8_t v___x_2312_; 
v___x_2312_ = lean_usize_dec_lt(v_i_2310_, v_sz_2309_);
if (v___x_2312_ == 0)
{
return v_bs_2311_;
}
else
{
lean_object* v_v_2313_; lean_object* v_snd_2314_; lean_object* v___x_2315_; lean_object* v_bs_x27_2316_; size_t v___x_2317_; size_t v___x_2318_; lean_object* v___x_2319_; 
v_v_2313_ = lean_array_uget_borrowed(v_bs_2311_, v_i_2310_);
v_snd_2314_ = lean_ctor_get(v_v_2313_, 1);
lean_inc(v_snd_2314_);
v___x_2315_ = lean_unsigned_to_nat(0u);
v_bs_x27_2316_ = lean_array_uset(v_bs_2311_, v_i_2310_, v___x_2315_);
v___x_2317_ = ((size_t)1ULL);
v___x_2318_ = lean_usize_add(v_i_2310_, v___x_2317_);
v___x_2319_ = lean_array_uset(v_bs_x27_2316_, v_i_2310_, v_snd_2314_);
v_i_2310_ = v___x_2318_;
v_bs_2311_ = v___x_2319_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0___boxed(lean_object* v_sz_2321_, lean_object* v_i_2322_, lean_object* v_bs_2323_){
_start:
{
size_t v_sz_boxed_2324_; size_t v_i_boxed_2325_; lean_object* v_res_2326_; 
v_sz_boxed_2324_ = lean_unbox_usize(v_sz_2321_);
lean_dec(v_sz_2321_);
v_i_boxed_2325_ = lean_unbox_usize(v_i_2322_);
lean_dec(v_i_2322_);
v_res_2326_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0(v_sz_boxed_2324_, v_i_boxed_2325_, v_bs_2323_);
return v_res_2326_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged(lean_object* v_binds_2327_, lean_object* v_tag_2328_, lean_object* v_i_2329_){
_start:
{
lean_object* v___f_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v_vs_2333_; size_t v_sz_2334_; size_t v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; 
v___f_2330_ = lean_alloc_closure((void*)(l___private_Lean_Declaration_0__Lean_modelTagged___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2330_, 0, v_tag_2328_);
v___x_2331_ = lean_array_get_size(v_binds_2327_);
lean_inc(v_i_2329_);
v___x_2332_ = l_Array_extract___redArg(v_binds_2327_, v_i_2329_, v___x_2331_);
v_vs_2333_ = l_Array_takeWhile___redArg(v___f_2330_, v___x_2332_);
lean_dec_ref(v___x_2332_);
v_sz_2334_ = lean_array_size(v_vs_2333_);
v___x_2335_ = ((size_t)0ULL);
lean_inc_ref(v_vs_2333_);
v___x_2336_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Declaration_0__Lean_modelTagged_spec__0(v_sz_2334_, v___x_2335_, v_vs_2333_);
v___x_2337_ = lean_array_get_size(v_vs_2333_);
lean_dec_ref(v_vs_2333_);
v___x_2338_ = lean_nat_add(v_i_2329_, v___x_2337_);
lean_dec(v_i_2329_);
v___x_2339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2339_, 0, v___x_2336_);
lean_ctor_set(v___x_2339_, 1, v___x_2338_);
return v___x_2339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_modelTagged___boxed(lean_object* v_binds_2340_, lean_object* v_tag_2341_, lean_object* v_i_2342_){
_start:
{
lean_object* v_res_2343_; 
v_res_2343_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2340_, v_tag_2341_, v_i_2342_);
lean_dec_ref(v_binds_2340_);
return v_res_2343_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(lean_object* v_x_2344_, lean_object* v_x_2345_){
_start:
{
if (lean_obj_tag(v_x_2344_) == 0)
{
if (lean_obj_tag(v_x_2345_) == 0)
{
uint8_t v___x_2346_; 
v___x_2346_ = 1;
return v___x_2346_;
}
else
{
uint8_t v___x_2347_; 
v___x_2347_ = 0;
return v___x_2347_;
}
}
else
{
if (lean_obj_tag(v_x_2345_) == 0)
{
uint8_t v___x_2348_; 
v___x_2348_ = 0;
return v___x_2348_;
}
else
{
lean_object* v_val_2349_; lean_object* v_val_2350_; uint8_t v___x_2351_; 
v_val_2349_ = lean_ctor_get(v_x_2344_, 0);
v_val_2350_ = lean_ctor_get(v_x_2345_, 0);
v___x_2351_ = lean_name_eq(v_val_2349_, v_val_2350_);
return v___x_2351_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0___boxed(lean_object* v_x_2352_, lean_object* v_x_2353_){
_start:
{
uint8_t v_res_2354_; lean_object* v_r_2355_; 
v_res_2354_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v_x_2352_, v_x_2353_);
lean_dec(v_x_2353_);
lean_dec(v_x_2352_);
v_r_2355_ = lean_box(v_res_2354_);
return v_r_2355_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(lean_object* v_fst_2356_, lean_object* v_snd_2357_, lean_object* v_fst_2358_, lean_object* v_x_2359_){
_start:
{
lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; 
v___x_2360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2360_, 0, v_fst_2356_);
lean_ctor_set(v___x_2360_, 1, v_snd_2357_);
v___x_2361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2361_, 0, v_fst_2358_);
lean_ctor_set(v___x_2361_, 1, v___x_2360_);
v___x_2362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2362_, 0, v___x_2361_);
v___x_2363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2363_, 0, v___x_2362_);
return v___x_2363_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0___boxed(lean_object* v_fst_2364_, lean_object* v_snd_2365_, lean_object* v_fst_2366_, lean_object* v_x_2367_){
_start:
{
lean_object* v_res_2368_; 
v_res_2368_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(v_fst_2364_, v_snd_2365_, v_fst_2366_, v_x_2367_);
lean_dec(v_x_2367_);
return v_res_2368_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; 
v___x_2369_ = l_Lean_instInhabitedExpr;
v___x_2370_ = lean_box(0);
v___x_2371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2371_, 0, v___x_2370_);
lean_ctor_set(v___x_2371_, 1, v___x_2369_);
return v___x_2371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(lean_object* v_binds_2375_, lean_object* v_find_x3f_2376_, lean_object* v_a_2377_){
_start:
{
lean_object* v___y_2379_; lean_object* v_snd_2399_; lean_object* v_fst_2400_; lean_object* v___x_2402_; uint8_t v_isShared_2403_; uint8_t v_isSharedCheck_2454_; 
v_snd_2399_ = lean_ctor_get(v_a_2377_, 1);
v_fst_2400_ = lean_ctor_get(v_a_2377_, 0);
v_isSharedCheck_2454_ = !lean_is_exclusive(v_a_2377_);
if (v_isSharedCheck_2454_ == 0)
{
v___x_2402_ = v_a_2377_;
v_isShared_2403_ = v_isSharedCheck_2454_;
goto v_resetjp_2401_;
}
else
{
lean_inc(v_snd_2399_);
lean_inc(v_fst_2400_);
lean_dec(v_a_2377_);
v___x_2402_ = lean_box(0);
v_isShared_2403_ = v_isSharedCheck_2454_;
goto v_resetjp_2401_;
}
v___jp_2378_:
{
if (lean_obj_tag(v___y_2379_) == 0)
{
lean_object* v_a_2380_; lean_object* v___x_2382_; uint8_t v_isShared_2383_; uint8_t v_isSharedCheck_2387_; 
lean_dec_ref(v_find_x3f_2376_);
v_a_2380_ = lean_ctor_get(v___y_2379_, 0);
v_isSharedCheck_2387_ = !lean_is_exclusive(v___y_2379_);
if (v_isSharedCheck_2387_ == 0)
{
v___x_2382_ = v___y_2379_;
v_isShared_2383_ = v_isSharedCheck_2387_;
goto v_resetjp_2381_;
}
else
{
lean_inc(v_a_2380_);
lean_dec(v___y_2379_);
v___x_2382_ = lean_box(0);
v_isShared_2383_ = v_isSharedCheck_2387_;
goto v_resetjp_2381_;
}
v_resetjp_2381_:
{
lean_object* v___x_2385_; 
if (v_isShared_2383_ == 0)
{
v___x_2385_ = v___x_2382_;
goto v_reusejp_2384_;
}
else
{
lean_object* v_reuseFailAlloc_2386_; 
v_reuseFailAlloc_2386_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2386_, 0, v_a_2380_);
v___x_2385_ = v_reuseFailAlloc_2386_;
goto v_reusejp_2384_;
}
v_reusejp_2384_:
{
return v___x_2385_;
}
}
}
else
{
lean_object* v_a_2388_; lean_object* v___x_2390_; uint8_t v_isShared_2391_; uint8_t v_isSharedCheck_2398_; 
v_a_2388_ = lean_ctor_get(v___y_2379_, 0);
v_isSharedCheck_2398_ = !lean_is_exclusive(v___y_2379_);
if (v_isSharedCheck_2398_ == 0)
{
v___x_2390_ = v___y_2379_;
v_isShared_2391_ = v_isSharedCheck_2398_;
goto v_resetjp_2389_;
}
else
{
lean_inc(v_a_2388_);
lean_dec(v___y_2379_);
v___x_2390_ = lean_box(0);
v_isShared_2391_ = v_isSharedCheck_2398_;
goto v_resetjp_2389_;
}
v_resetjp_2389_:
{
if (lean_obj_tag(v_a_2388_) == 0)
{
lean_object* v_a_2392_; lean_object* v___x_2394_; 
lean_dec_ref(v_find_x3f_2376_);
v_a_2392_ = lean_ctor_get(v_a_2388_, 0);
lean_inc(v_a_2392_);
lean_dec_ref_known(v_a_2388_, 1);
if (v_isShared_2391_ == 0)
{
lean_ctor_set(v___x_2390_, 0, v_a_2392_);
v___x_2394_ = v___x_2390_;
goto v_reusejp_2393_;
}
else
{
lean_object* v_reuseFailAlloc_2395_; 
v_reuseFailAlloc_2395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2395_, 0, v_a_2392_);
v___x_2394_ = v_reuseFailAlloc_2395_;
goto v_reusejp_2393_;
}
v_reusejp_2393_:
{
return v___x_2394_;
}
}
else
{
lean_object* v_a_2396_; 
lean_del_object(v___x_2390_);
v_a_2396_ = lean_ctor_get(v_a_2388_, 0);
lean_inc(v_a_2396_);
lean_dec_ref_known(v_a_2388_, 1);
v_a_2377_ = v_a_2396_;
goto _start;
}
}
}
}
v_resetjp_2401_:
{
lean_object* v_fst_2404_; lean_object* v_snd_2405_; lean_object* v___x_2407_; uint8_t v_isShared_2408_; uint8_t v_isSharedCheck_2453_; 
v_fst_2404_ = lean_ctor_get(v_snd_2399_, 0);
v_snd_2405_ = lean_ctor_get(v_snd_2399_, 1);
v_isSharedCheck_2453_ = !lean_is_exclusive(v_snd_2399_);
if (v_isSharedCheck_2453_ == 0)
{
v___x_2407_ = v_snd_2399_;
v_isShared_2408_ = v_isSharedCheck_2453_;
goto v_resetjp_2406_;
}
else
{
lean_inc(v_snd_2405_);
lean_inc(v_fst_2404_);
lean_dec(v_snd_2399_);
v___x_2407_ = lean_box(0);
v_isShared_2408_ = v_isSharedCheck_2453_;
goto v_resetjp_2406_;
}
v_resetjp_2406_:
{
lean_object* v___x_2409_; uint8_t v___x_2410_; 
v___x_2409_ = lean_array_get_size(v_binds_2375_);
v___x_2410_ = lean_nat_dec_lt(v_fst_2400_, v___x_2409_);
if (v___x_2410_ == 0)
{
lean_object* v___x_2412_; 
lean_dec_ref(v_find_x3f_2376_);
if (v_isShared_2408_ == 0)
{
v___x_2412_ = v___x_2407_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v_fst_2404_);
lean_ctor_set(v_reuseFailAlloc_2417_, 1, v_snd_2405_);
v___x_2412_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
lean_object* v___x_2414_; 
if (v_isShared_2403_ == 0)
{
lean_ctor_set(v___x_2402_, 1, v___x_2412_);
v___x_2414_ = v___x_2402_;
goto v_reusejp_2413_;
}
else
{
lean_object* v_reuseFailAlloc_2416_; 
v_reuseFailAlloc_2416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2416_, 0, v_fst_2400_);
lean_ctor_set(v_reuseFailAlloc_2416_, 1, v___x_2412_);
v___x_2414_ = v_reuseFailAlloc_2416_;
goto v_reusejp_2413_;
}
v_reusejp_2413_:
{
lean_object* v___x_2415_; 
v___x_2415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2415_, 0, v___x_2414_);
return v___x_2415_;
}
}
}
else
{
lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v_fst_2420_; lean_object* v_snd_2421_; lean_object* v___x_2423_; uint8_t v_isShared_2424_; uint8_t v_isSharedCheck_2452_; 
lean_del_object(v___x_2407_);
lean_del_object(v___x_2402_);
v___x_2418_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v___x_2419_ = lean_array_get(v___x_2418_, v_binds_2375_, v_fst_2400_);
v_fst_2420_ = lean_ctor_get(v___x_2419_, 0);
v_snd_2421_ = lean_ctor_get(v___x_2419_, 1);
v_isSharedCheck_2452_ = !lean_is_exclusive(v___x_2419_);
if (v_isSharedCheck_2452_ == 0)
{
v___x_2423_ = v___x_2419_;
v_isShared_2424_ = v_isSharedCheck_2452_;
goto v_resetjp_2422_;
}
else
{
lean_inc(v_snd_2421_);
lean_inc(v_fst_2420_);
lean_dec(v___x_2419_);
v___x_2423_ = lean_box(0);
v_isShared_2424_ = v_isSharedCheck_2452_;
goto v_resetjp_2422_;
}
v_resetjp_2422_:
{
lean_object* v___x_2425_; 
lean_inc_ref(v_find_x3f_2376_);
v___x_2425_ = lean_apply_1(v_find_x3f_2376_, v_fst_2420_);
if (lean_obj_tag(v___x_2425_) == 1)
{
lean_object* v_val_2426_; 
v_val_2426_ = lean_ctor_get(v___x_2425_, 0);
lean_inc(v_val_2426_);
if (lean_obj_tag(v_val_2426_) == 6)
{
lean_object* v_val_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v_fst_2432_; lean_object* v_snd_2433_; lean_object* v___x_2435_; uint8_t v_isShared_2436_; uint8_t v_isSharedCheck_2449_; 
lean_dec_ref_known(v___x_2425_, 1);
v_val_2427_ = lean_ctor_get(v_val_2426_, 0);
lean_inc_ref(v_val_2427_);
lean_dec_ref_known(v_val_2426_, 1);
v___x_2428_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__2));
v___x_2429_ = lean_unsigned_to_nat(1u);
v___x_2430_ = lean_nat_add(v_fst_2400_, v___x_2429_);
lean_dec(v_fst_2400_);
v___x_2431_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2375_, v___x_2428_, v___x_2430_);
v_fst_2432_ = lean_ctor_get(v___x_2431_, 0);
v_snd_2433_ = lean_ctor_get(v___x_2431_, 1);
v_isSharedCheck_2449_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2449_ == 0)
{
v___x_2435_ = v___x_2431_;
v_isShared_2436_ = v_isSharedCheck_2449_;
goto v_resetjp_2434_;
}
else
{
lean_inc(v_snd_2433_);
lean_inc(v_fst_2432_);
lean_dec(v___x_2431_);
v___x_2435_ = lean_box(0);
v_isShared_2436_ = v_isSharedCheck_2449_;
goto v_resetjp_2434_;
}
v_resetjp_2434_:
{
lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2443_; 
v___x_2437_ = l_Lean_ModeledRecursor_ofRecursorVal(v_val_2427_);
lean_dec_ref(v_val_2427_);
v___x_2438_ = lean_array_push(v_fst_2404_, v___x_2437_);
v___x_2439_ = lean_array_to_list(v_fst_2432_);
v___x_2440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2440_, 0, v_snd_2421_);
lean_ctor_set(v___x_2440_, 1, v___x_2439_);
v___x_2441_ = lean_array_push(v_snd_2405_, v___x_2440_);
if (v_isShared_2436_ == 0)
{
lean_ctor_set(v___x_2435_, 1, v___x_2441_);
lean_ctor_set(v___x_2435_, 0, v___x_2438_);
v___x_2443_ = v___x_2435_;
goto v_reusejp_2442_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v___x_2438_);
lean_ctor_set(v_reuseFailAlloc_2448_, 1, v___x_2441_);
v___x_2443_ = v_reuseFailAlloc_2448_;
goto v_reusejp_2442_;
}
v_reusejp_2442_:
{
lean_object* v___x_2445_; 
if (v_isShared_2424_ == 0)
{
lean_ctor_set(v___x_2423_, 1, v___x_2443_);
lean_ctor_set(v___x_2423_, 0, v_snd_2433_);
v___x_2445_ = v___x_2423_;
goto v_reusejp_2444_;
}
else
{
lean_object* v_reuseFailAlloc_2447_; 
v_reuseFailAlloc_2447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2447_, 0, v_snd_2433_);
lean_ctor_set(v_reuseFailAlloc_2447_, 1, v___x_2443_);
v___x_2445_ = v_reuseFailAlloc_2447_;
goto v_reusejp_2444_;
}
v_reusejp_2444_:
{
v_a_2377_ = v___x_2445_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_2450_; 
lean_dec(v_val_2426_);
lean_del_object(v___x_2423_);
lean_dec(v_snd_2421_);
v___x_2450_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(v_fst_2404_, v_snd_2405_, v_fst_2400_, v___x_2425_);
lean_dec_ref_known(v___x_2425_, 1);
v___y_2379_ = v___x_2450_;
goto v___jp_2378_;
}
}
else
{
lean_object* v___x_2451_; 
lean_del_object(v___x_2423_);
lean_dec(v_snd_2421_);
v___x_2451_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___lam__0(v_fst_2404_, v_snd_2405_, v_fst_2400_, v___x_2425_);
lean_dec(v___x_2425_);
v___y_2379_ = v___x_2451_;
goto v___jp_2378_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___boxed(lean_object* v_binds_2455_, lean_object* v_find_x3f_2456_, lean_object* v_a_2457_){
_start:
{
lean_object* v_res_2458_; 
v_res_2458_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(v_binds_2455_, v_find_x3f_2456_, v_a_2457_);
lean_dec_ref(v_binds_2455_);
return v_res_2458_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4(lean_object* v_find_x3f_2462_, lean_object* v_as_2463_, size_t v_sz_2464_, size_t v_i_2465_, lean_object* v_b_2466_){
_start:
{
uint8_t v___x_2467_; 
v___x_2467_ = lean_usize_dec_lt(v_i_2465_, v_sz_2464_);
if (v___x_2467_ == 0)
{
lean_object* v___x_2468_; 
lean_dec_ref(v_find_x3f_2462_);
v___x_2468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2468_, 0, v_b_2466_);
return v___x_2468_;
}
else
{
lean_object* v_a_2469_; lean_object* v_fst_2470_; lean_object* v_snd_2471_; lean_object* v___x_2472_; 
v_a_2469_ = lean_array_uget_borrowed(v_as_2463_, v_i_2465_);
v_fst_2470_ = lean_ctor_get(v_a_2469_, 0);
v_snd_2471_ = lean_ctor_get(v_a_2469_, 1);
lean_inc_ref(v_find_x3f_2462_);
lean_inc(v_fst_2470_);
v___x_2472_ = lean_apply_1(v_find_x3f_2462_, v_fst_2470_);
if (lean_obj_tag(v___x_2472_) == 1)
{
lean_object* v_val_2473_; lean_object* v___x_2475_; uint8_t v_isShared_2476_; uint8_t v_isSharedCheck_2501_; 
v_val_2473_ = lean_ctor_get(v___x_2472_, 0);
v_isSharedCheck_2501_ = !lean_is_exclusive(v___x_2472_);
if (v_isSharedCheck_2501_ == 0)
{
v___x_2475_ = v___x_2472_;
v_isShared_2476_ = v_isSharedCheck_2501_;
goto v_resetjp_2474_;
}
else
{
lean_inc(v_val_2473_);
lean_dec(v___x_2472_);
v___x_2475_ = lean_box(0);
v_isShared_2476_ = v_isSharedCheck_2501_;
goto v_resetjp_2474_;
}
v_resetjp_2474_:
{
if (lean_obj_tag(v_val_2473_) == 0)
{
lean_object* v_val_2477_; lean_object* v_fst_2478_; lean_object* v_snd_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2492_; 
lean_del_object(v___x_2475_);
v_val_2477_ = lean_ctor_get(v_val_2473_, 0);
lean_inc_ref(v_val_2477_);
lean_dec_ref_known(v_val_2473_, 1);
v_fst_2478_ = lean_ctor_get(v_b_2466_, 0);
v_snd_2479_ = lean_ctor_get(v_b_2466_, 1);
v_isSharedCheck_2492_ = !lean_is_exclusive(v_b_2466_);
if (v_isSharedCheck_2492_ == 0)
{
v___x_2481_ = v_b_2466_;
v_isShared_2482_ = v_isSharedCheck_2492_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_snd_2479_);
lean_inc(v_fst_2478_);
lean_dec(v_b_2466_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2492_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
lean_object* v_toConstantVal_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; lean_object* v___x_2487_; 
v_toConstantVal_2483_ = lean_ctor_get(v_val_2477_, 0);
lean_inc_ref(v_toConstantVal_2483_);
lean_dec_ref(v_val_2477_);
v___x_2484_ = lean_array_push(v_fst_2478_, v_toConstantVal_2483_);
lean_inc(v_snd_2471_);
v___x_2485_ = lean_array_push(v_snd_2479_, v_snd_2471_);
if (v_isShared_2482_ == 0)
{
lean_ctor_set(v___x_2481_, 1, v___x_2485_);
lean_ctor_set(v___x_2481_, 0, v___x_2484_);
v___x_2487_ = v___x_2481_;
goto v_reusejp_2486_;
}
else
{
lean_object* v_reuseFailAlloc_2491_; 
v_reuseFailAlloc_2491_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2491_, 0, v___x_2484_);
lean_ctor_set(v_reuseFailAlloc_2491_, 1, v___x_2485_);
v___x_2487_ = v_reuseFailAlloc_2491_;
goto v_reusejp_2486_;
}
v_reusejp_2486_:
{
size_t v___x_2488_; size_t v___x_2489_; 
v___x_2488_ = ((size_t)1ULL);
v___x_2489_ = lean_usize_add(v_i_2465_, v___x_2488_);
v_i_2465_ = v___x_2489_;
v_b_2466_ = v___x_2487_;
goto _start;
}
}
}
else
{
lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2499_; 
lean_dec(v_val_2473_);
lean_dec_ref(v_b_2466_);
lean_dec_ref(v_find_x3f_2462_);
v___x_2493_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
lean_inc(v_fst_2470_);
v___x_2494_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2470_, v___x_2467_);
v___x_2495_ = lean_string_append(v___x_2493_, v___x_2494_);
lean_dec_ref(v___x_2494_);
v___x_2496_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__1));
v___x_2497_ = lean_string_append(v___x_2495_, v___x_2496_);
if (v_isShared_2476_ == 0)
{
lean_ctor_set_tag(v___x_2475_, 0);
lean_ctor_set(v___x_2475_, 0, v___x_2497_);
v___x_2499_ = v___x_2475_;
goto v_reusejp_2498_;
}
else
{
lean_object* v_reuseFailAlloc_2500_; 
v_reuseFailAlloc_2500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2500_, 0, v___x_2497_);
v___x_2499_ = v_reuseFailAlloc_2500_;
goto v_reusejp_2498_;
}
v_reusejp_2498_:
{
return v___x_2499_;
}
}
}
}
else
{
lean_object* v___x_2502_; lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; 
lean_dec(v___x_2472_);
lean_dec_ref(v_b_2466_);
lean_dec_ref(v_find_x3f_2462_);
v___x_2502_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
lean_inc(v_fst_2470_);
v___x_2503_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2470_, v___x_2467_);
v___x_2504_ = lean_string_append(v___x_2502_, v___x_2503_);
lean_dec_ref(v___x_2503_);
v___x_2505_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__2));
v___x_2506_ = lean_string_append(v___x_2504_, v___x_2505_);
v___x_2507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2507_, 0, v___x_2506_);
return v___x_2507_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___boxed(lean_object* v_find_x3f_2508_, lean_object* v_as_2509_, lean_object* v_sz_2510_, lean_object* v_i_2511_, lean_object* v_b_2512_){
_start:
{
size_t v_sz_boxed_2513_; size_t v_i_boxed_2514_; lean_object* v_res_2515_; 
v_sz_boxed_2513_ = lean_unbox_usize(v_sz_2510_);
lean_dec(v_sz_2510_);
v_i_boxed_2514_ = lean_unbox_usize(v_i_2511_);
lean_dec(v_i_2511_);
v_res_2515_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4(v_find_x3f_2508_, v_as_2509_, v_sz_boxed_2513_, v_i_boxed_2514_, v_b_2512_);
lean_dec_ref(v_as_2509_);
return v_res_2515_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(uint8_t v___x_2519_, lean_object* v_find_x3f_2520_, lean_object* v_binds_2521_, lean_object* v_as_x27_2522_, lean_object* v_b_2523_){
_start:
{
if (lean_obj_tag(v_as_x27_2522_) == 0)
{
lean_object* v___x_2524_; 
lean_dec_ref(v_find_x3f_2520_);
v___x_2524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2524_, 0, v_b_2523_);
return v___x_2524_;
}
else
{
lean_object* v_head_2525_; lean_object* v_tail_2526_; lean_object* v___x_2534_; 
v_head_2525_ = lean_ctor_get(v_as_x27_2522_, 0);
v_tail_2526_ = lean_ctor_get(v_as_x27_2522_, 1);
lean_inc_ref(v_find_x3f_2520_);
lean_inc(v_head_2525_);
v___x_2534_ = lean_apply_1(v_find_x3f_2520_, v_head_2525_);
if (lean_obj_tag(v___x_2534_) == 1)
{
lean_object* v_val_2535_; lean_object* v___x_2537_; uint8_t v_isShared_2538_; uint8_t v_isSharedCheck_2600_; 
v_val_2535_ = lean_ctor_get(v___x_2534_, 0);
v_isSharedCheck_2600_ = !lean_is_exclusive(v___x_2534_);
if (v_isSharedCheck_2600_ == 0)
{
v___x_2537_ = v___x_2534_;
v_isShared_2538_ = v_isSharedCheck_2600_;
goto v_resetjp_2536_;
}
else
{
lean_inc(v_val_2535_);
lean_dec(v___x_2534_);
v___x_2537_ = lean_box(0);
v_isShared_2538_ = v_isSharedCheck_2600_;
goto v_resetjp_2536_;
}
v_resetjp_2536_:
{
if (lean_obj_tag(v_val_2535_) == 5)
{
lean_object* v_val_2539_; lean_object* v___x_2541_; uint8_t v_isShared_2542_; uint8_t v_isSharedCheck_2599_; 
v_val_2539_ = lean_ctor_get(v_val_2535_, 0);
v_isSharedCheck_2599_ = !lean_is_exclusive(v_val_2535_);
if (v_isSharedCheck_2599_ == 0)
{
v___x_2541_ = v_val_2535_;
v_isShared_2542_ = v_isSharedCheck_2599_;
goto v_resetjp_2540_;
}
else
{
lean_inc(v_val_2539_);
lean_dec(v_val_2535_);
v___x_2541_ = lean_box(0);
v_isShared_2542_ = v_isSharedCheck_2599_;
goto v_resetjp_2540_;
}
v_resetjp_2540_:
{
lean_object* v_fst_2543_; lean_object* v_snd_2544_; lean_object* v___x_2546_; uint8_t v_isShared_2547_; uint8_t v_isSharedCheck_2598_; 
v_fst_2543_ = lean_ctor_get(v_b_2523_, 0);
v_snd_2544_ = lean_ctor_get(v_b_2523_, 1);
v_isSharedCheck_2598_ = !lean_is_exclusive(v_b_2523_);
if (v_isSharedCheck_2598_ == 0)
{
v___x_2546_ = v_b_2523_;
v_isShared_2547_ = v_isSharedCheck_2598_;
goto v_resetjp_2545_;
}
else
{
lean_inc(v_snd_2544_);
lean_inc(v_fst_2543_);
lean_dec(v_b_2523_);
v___x_2546_ = lean_box(0);
v_isShared_2547_ = v_isSharedCheck_2598_;
goto v_resetjp_2545_;
}
v_resetjp_2545_:
{
lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___y_2551_; lean_object* v___x_2592_; uint8_t v___x_2593_; 
v___x_2548_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v___x_2549_ = lean_unsigned_to_nat(1u);
v___x_2592_ = lean_array_get_size(v_binds_2521_);
v___x_2593_ = lean_nat_dec_lt(v_fst_2543_, v___x_2592_);
if (v___x_2593_ == 0)
{
lean_object* v___x_2594_; 
v___x_2594_ = lean_box(0);
v___y_2551_ = v___x_2594_;
goto v___jp_2550_;
}
else
{
lean_object* v___x_2595_; lean_object* v_fst_2596_; lean_object* v___x_2597_; 
v___x_2595_ = lean_array_fget_borrowed(v_binds_2521_, v_fst_2543_);
v_fst_2596_ = lean_ctor_get(v___x_2595_, 0);
lean_inc(v_fst_2596_);
v___x_2597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2597_, 0, v_fst_2596_);
v___y_2551_ = v___x_2597_;
goto v___jp_2550_;
}
v___jp_2550_:
{
lean_object* v___x_2553_; 
lean_inc(v_head_2525_);
if (v_isShared_2538_ == 0)
{
lean_ctor_set(v___x_2537_, 0, v_head_2525_);
v___x_2553_ = v___x_2537_;
goto v_reusejp_2552_;
}
else
{
lean_object* v_reuseFailAlloc_2591_; 
v_reuseFailAlloc_2591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2591_, 0, v_head_2525_);
v___x_2553_ = v_reuseFailAlloc_2591_;
goto v_reusejp_2552_;
}
v_reusejp_2552_:
{
uint8_t v___x_2554_; 
v___x_2554_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2551_, v___x_2553_);
lean_dec_ref(v___x_2553_);
lean_dec(v___y_2551_);
if (v___x_2554_ == 0)
{
lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2561_; 
lean_del_object(v___x_2546_);
lean_dec(v_snd_2544_);
lean_dec(v_fst_2543_);
lean_dec_ref(v_val_2539_);
lean_dec_ref(v_find_x3f_2520_);
v___x_2555_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1));
lean_inc(v_head_2525_);
v___x_2556_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2525_, v___x_2519_);
v___x_2557_ = lean_string_append(v___x_2555_, v___x_2556_);
lean_dec_ref(v___x_2556_);
v___x_2558_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2559_ = lean_string_append(v___x_2557_, v___x_2558_);
if (v_isShared_2542_ == 0)
{
lean_ctor_set_tag(v___x_2541_, 0);
lean_ctor_set(v___x_2541_, 0, v___x_2559_);
v___x_2561_ = v___x_2541_;
goto v_reusejp_2560_;
}
else
{
lean_object* v_reuseFailAlloc_2562_; 
v_reuseFailAlloc_2562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2562_, 0, v___x_2559_);
v___x_2561_ = v_reuseFailAlloc_2562_;
goto v_reusejp_2560_;
}
v_reusejp_2560_:
{
return v___x_2561_;
}
}
else
{
lean_object* v_toConstantVal_2563_; lean_object* v_fst_2564_; lean_object* v_snd_2565_; lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2590_; 
lean_del_object(v___x_2541_);
v_toConstantVal_2563_ = lean_ctor_get(v_val_2539_, 0);
lean_inc_ref(v_toConstantVal_2563_);
lean_dec_ref(v_val_2539_);
v_fst_2564_ = lean_ctor_get(v_snd_2544_, 0);
v_snd_2565_ = lean_ctor_get(v_snd_2544_, 1);
v_isSharedCheck_2590_ = !lean_is_exclusive(v_snd_2544_);
if (v_isSharedCheck_2590_ == 0)
{
v___x_2567_ = v_snd_2544_;
v_isShared_2568_ = v_isSharedCheck_2590_;
goto v_resetjp_2566_;
}
else
{
lean_inc(v_snd_2565_);
lean_inc(v_fst_2564_);
lean_dec(v_snd_2544_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2590_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
lean_object* v_type_2569_; lean_object* v___x_2570_; lean_object* v_snd_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2588_; 
v_type_2569_ = lean_ctor_get(v_toConstantVal_2563_, 2);
lean_inc_ref(v_type_2569_);
lean_dec_ref(v_toConstantVal_2563_);
v___x_2570_ = lean_array_get(v___x_2548_, v_binds_2521_, v_fst_2543_);
v_snd_2571_ = lean_ctor_get(v___x_2570_, 1);
v_isSharedCheck_2588_ = !lean_is_exclusive(v___x_2570_);
if (v_isSharedCheck_2588_ == 0)
{
lean_object* v_unused_2589_; 
v_unused_2589_ = lean_ctor_get(v___x_2570_, 0);
lean_dec(v_unused_2589_);
v___x_2573_ = v___x_2570_;
v_isShared_2574_ = v_isSharedCheck_2588_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_snd_2571_);
lean_dec(v___x_2570_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2588_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___x_2576_; 
lean_inc(v_head_2525_);
if (v_isShared_2547_ == 0)
{
lean_ctor_set(v___x_2546_, 1, v_type_2569_);
lean_ctor_set(v___x_2546_, 0, v_head_2525_);
v___x_2576_ = v___x_2546_;
goto v_reusejp_2575_;
}
else
{
lean_object* v_reuseFailAlloc_2587_; 
v_reuseFailAlloc_2587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2587_, 0, v_head_2525_);
lean_ctor_set(v_reuseFailAlloc_2587_, 1, v_type_2569_);
v___x_2576_ = v_reuseFailAlloc_2587_;
goto v_reusejp_2575_;
}
v_reusejp_2575_:
{
lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2581_; 
v___x_2577_ = lean_array_push(v_fst_2564_, v___x_2576_);
v___x_2578_ = lean_array_push(v_snd_2565_, v_snd_2571_);
v___x_2579_ = lean_nat_add(v_fst_2543_, v___x_2549_);
lean_dec(v_fst_2543_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 1, v___x_2578_);
lean_ctor_set(v___x_2573_, 0, v___x_2577_);
v___x_2581_ = v___x_2573_;
goto v_reusejp_2580_;
}
else
{
lean_object* v_reuseFailAlloc_2586_; 
v_reuseFailAlloc_2586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2586_, 0, v___x_2577_);
lean_ctor_set(v_reuseFailAlloc_2586_, 1, v___x_2578_);
v___x_2581_ = v_reuseFailAlloc_2586_;
goto v_reusejp_2580_;
}
v_reusejp_2580_:
{
lean_object* v___x_2583_; 
if (v_isShared_2568_ == 0)
{
lean_ctor_set(v___x_2567_, 1, v___x_2581_);
lean_ctor_set(v___x_2567_, 0, v___x_2579_);
v___x_2583_ = v___x_2567_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2585_; 
v_reuseFailAlloc_2585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2585_, 0, v___x_2579_);
lean_ctor_set(v_reuseFailAlloc_2585_, 1, v___x_2581_);
v___x_2583_ = v_reuseFailAlloc_2585_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
v_as_x27_2522_ = v_tail_2526_;
v_b_2523_ = v___x_2583_;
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
lean_del_object(v___x_2537_);
lean_dec(v_val_2535_);
lean_dec_ref(v_b_2523_);
lean_dec_ref(v_find_x3f_2520_);
goto v___jp_2527_;
}
}
}
else
{
lean_dec(v___x_2534_);
lean_dec_ref(v_b_2523_);
lean_dec_ref(v_find_x3f_2520_);
goto v___jp_2527_;
}
v___jp_2527_:
{
lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; 
v___x_2528_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
lean_inc(v_head_2525_);
v___x_2529_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2525_, v___x_2519_);
v___x_2530_ = lean_string_append(v___x_2528_, v___x_2529_);
lean_dec_ref(v___x_2529_);
v___x_2531_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2532_ = lean_string_append(v___x_2530_, v___x_2531_);
v___x_2533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2533_, 0, v___x_2532_);
return v___x_2533_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___boxed(lean_object* v___x_2601_, lean_object* v_find_x3f_2602_, lean_object* v_binds_2603_, lean_object* v_as_x27_2604_, lean_object* v_b_2605_){
_start:
{
uint8_t v___x_6066__boxed_2606_; lean_object* v_res_2607_; 
v___x_6066__boxed_2606_ = lean_unbox(v___x_2601_);
v_res_2607_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_6066__boxed_2606_, v_find_x3f_2602_, v_binds_2603_, v_as_x27_2604_, v_b_2605_);
lean_dec(v_as_x27_2604_);
lean_dec_ref(v_binds_2603_);
return v_res_2607_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(uint8_t v___x_2608_, lean_object* v_find_x3f_2609_, lean_object* v_binds_2610_, lean_object* v_as_2611_, lean_object* v_as_x27_2612_, lean_object* v_b_2613_){
_start:
{
if (lean_obj_tag(v_as_x27_2612_) == 0)
{
lean_object* v___x_2614_; 
lean_dec_ref(v_find_x3f_2609_);
v___x_2614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2614_, 0, v_b_2613_);
return v___x_2614_;
}
else
{
lean_object* v_head_2615_; lean_object* v_tail_2616_; lean_object* v___x_2624_; 
v_head_2615_ = lean_ctor_get(v_as_x27_2612_, 0);
v_tail_2616_ = lean_ctor_get(v_as_x27_2612_, 1);
lean_inc_ref(v_find_x3f_2609_);
lean_inc(v_head_2615_);
v___x_2624_ = lean_apply_1(v_find_x3f_2609_, v_head_2615_);
if (lean_obj_tag(v___x_2624_) == 1)
{
lean_object* v_val_2625_; lean_object* v___x_2627_; uint8_t v_isShared_2628_; uint8_t v_isSharedCheck_2690_; 
v_val_2625_ = lean_ctor_get(v___x_2624_, 0);
v_isSharedCheck_2690_ = !lean_is_exclusive(v___x_2624_);
if (v_isSharedCheck_2690_ == 0)
{
v___x_2627_ = v___x_2624_;
v_isShared_2628_ = v_isSharedCheck_2690_;
goto v_resetjp_2626_;
}
else
{
lean_inc(v_val_2625_);
lean_dec(v___x_2624_);
v___x_2627_ = lean_box(0);
v_isShared_2628_ = v_isSharedCheck_2690_;
goto v_resetjp_2626_;
}
v_resetjp_2626_:
{
if (lean_obj_tag(v_val_2625_) == 5)
{
lean_object* v_val_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2689_; 
v_val_2629_ = lean_ctor_get(v_val_2625_, 0);
v_isSharedCheck_2689_ = !lean_is_exclusive(v_val_2625_);
if (v_isSharedCheck_2689_ == 0)
{
v___x_2631_ = v_val_2625_;
v_isShared_2632_ = v_isSharedCheck_2689_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_val_2629_);
lean_dec(v_val_2625_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2689_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v_fst_2633_; lean_object* v_snd_2634_; lean_object* v___x_2636_; uint8_t v_isShared_2637_; uint8_t v_isSharedCheck_2688_; 
v_fst_2633_ = lean_ctor_get(v_b_2613_, 0);
v_snd_2634_ = lean_ctor_get(v_b_2613_, 1);
v_isSharedCheck_2688_ = !lean_is_exclusive(v_b_2613_);
if (v_isSharedCheck_2688_ == 0)
{
v___x_2636_ = v_b_2613_;
v_isShared_2637_ = v_isSharedCheck_2688_;
goto v_resetjp_2635_;
}
else
{
lean_inc(v_snd_2634_);
lean_inc(v_fst_2633_);
lean_dec(v_b_2613_);
v___x_2636_ = lean_box(0);
v_isShared_2637_ = v_isSharedCheck_2688_;
goto v_resetjp_2635_;
}
v_resetjp_2635_:
{
lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___y_2641_; lean_object* v___x_2682_; uint8_t v___x_2683_; 
v___x_2638_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v___x_2639_ = lean_unsigned_to_nat(1u);
v___x_2682_ = lean_array_get_size(v_binds_2610_);
v___x_2683_ = lean_nat_dec_lt(v_fst_2633_, v___x_2682_);
if (v___x_2683_ == 0)
{
lean_object* v___x_2684_; 
v___x_2684_ = lean_box(0);
v___y_2641_ = v___x_2684_;
goto v___jp_2640_;
}
else
{
lean_object* v___x_2685_; lean_object* v_fst_2686_; lean_object* v___x_2687_; 
v___x_2685_ = lean_array_fget_borrowed(v_binds_2610_, v_fst_2633_);
v_fst_2686_ = lean_ctor_get(v___x_2685_, 0);
lean_inc(v_fst_2686_);
v___x_2687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2687_, 0, v_fst_2686_);
v___y_2641_ = v___x_2687_;
goto v___jp_2640_;
}
v___jp_2640_:
{
lean_object* v___x_2643_; 
lean_inc(v_head_2615_);
if (v_isShared_2628_ == 0)
{
lean_ctor_set(v___x_2627_, 0, v_head_2615_);
v___x_2643_ = v___x_2627_;
goto v_reusejp_2642_;
}
else
{
lean_object* v_reuseFailAlloc_2681_; 
v_reuseFailAlloc_2681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2681_, 0, v_head_2615_);
v___x_2643_ = v_reuseFailAlloc_2681_;
goto v_reusejp_2642_;
}
v_reusejp_2642_:
{
uint8_t v___x_2644_; 
v___x_2644_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2641_, v___x_2643_);
lean_dec_ref(v___x_2643_);
lean_dec(v___y_2641_);
if (v___x_2644_ == 0)
{
lean_object* v___x_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2651_; 
lean_del_object(v___x_2636_);
lean_dec(v_snd_2634_);
lean_dec(v_fst_2633_);
lean_dec_ref(v_val_2629_);
lean_dec_ref(v_find_x3f_2609_);
v___x_2645_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1));
lean_inc(v_head_2615_);
v___x_2646_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2615_, v___x_2608_);
v___x_2647_ = lean_string_append(v___x_2645_, v___x_2646_);
lean_dec_ref(v___x_2646_);
v___x_2648_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2649_ = lean_string_append(v___x_2647_, v___x_2648_);
if (v_isShared_2632_ == 0)
{
lean_ctor_set_tag(v___x_2631_, 0);
lean_ctor_set(v___x_2631_, 0, v___x_2649_);
v___x_2651_ = v___x_2631_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2652_; 
v_reuseFailAlloc_2652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2652_, 0, v___x_2649_);
v___x_2651_ = v_reuseFailAlloc_2652_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
return v___x_2651_;
}
}
else
{
lean_object* v_toConstantVal_2653_; lean_object* v_fst_2654_; lean_object* v_snd_2655_; lean_object* v___x_2657_; uint8_t v_isShared_2658_; uint8_t v_isSharedCheck_2680_; 
lean_del_object(v___x_2631_);
v_toConstantVal_2653_ = lean_ctor_get(v_val_2629_, 0);
lean_inc_ref(v_toConstantVal_2653_);
lean_dec_ref(v_val_2629_);
v_fst_2654_ = lean_ctor_get(v_snd_2634_, 0);
v_snd_2655_ = lean_ctor_get(v_snd_2634_, 1);
v_isSharedCheck_2680_ = !lean_is_exclusive(v_snd_2634_);
if (v_isSharedCheck_2680_ == 0)
{
v___x_2657_ = v_snd_2634_;
v_isShared_2658_ = v_isSharedCheck_2680_;
goto v_resetjp_2656_;
}
else
{
lean_inc(v_snd_2655_);
lean_inc(v_fst_2654_);
lean_dec(v_snd_2634_);
v___x_2657_ = lean_box(0);
v_isShared_2658_ = v_isSharedCheck_2680_;
goto v_resetjp_2656_;
}
v_resetjp_2656_:
{
lean_object* v_type_2659_; lean_object* v___x_2660_; lean_object* v_snd_2661_; lean_object* v___x_2663_; uint8_t v_isShared_2664_; uint8_t v_isSharedCheck_2678_; 
v_type_2659_ = lean_ctor_get(v_toConstantVal_2653_, 2);
lean_inc_ref(v_type_2659_);
lean_dec_ref(v_toConstantVal_2653_);
v___x_2660_ = lean_array_get(v___x_2638_, v_binds_2610_, v_fst_2633_);
v_snd_2661_ = lean_ctor_get(v___x_2660_, 1);
v_isSharedCheck_2678_ = !lean_is_exclusive(v___x_2660_);
if (v_isSharedCheck_2678_ == 0)
{
lean_object* v_unused_2679_; 
v_unused_2679_ = lean_ctor_get(v___x_2660_, 0);
lean_dec(v_unused_2679_);
v___x_2663_ = v___x_2660_;
v_isShared_2664_ = v_isSharedCheck_2678_;
goto v_resetjp_2662_;
}
else
{
lean_inc(v_snd_2661_);
lean_dec(v___x_2660_);
v___x_2663_ = lean_box(0);
v_isShared_2664_ = v_isSharedCheck_2678_;
goto v_resetjp_2662_;
}
v_resetjp_2662_:
{
lean_object* v___x_2666_; 
lean_inc(v_head_2615_);
if (v_isShared_2637_ == 0)
{
lean_ctor_set(v___x_2636_, 1, v_type_2659_);
lean_ctor_set(v___x_2636_, 0, v_head_2615_);
v___x_2666_ = v___x_2636_;
goto v_reusejp_2665_;
}
else
{
lean_object* v_reuseFailAlloc_2677_; 
v_reuseFailAlloc_2677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2677_, 0, v_head_2615_);
lean_ctor_set(v_reuseFailAlloc_2677_, 1, v_type_2659_);
v___x_2666_ = v_reuseFailAlloc_2677_;
goto v_reusejp_2665_;
}
v_reusejp_2665_:
{
lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2671_; 
v___x_2667_ = lean_array_push(v_fst_2654_, v___x_2666_);
v___x_2668_ = lean_array_push(v_snd_2655_, v_snd_2661_);
v___x_2669_ = lean_nat_add(v_fst_2633_, v___x_2639_);
lean_dec(v_fst_2633_);
if (v_isShared_2664_ == 0)
{
lean_ctor_set(v___x_2663_, 1, v___x_2668_);
lean_ctor_set(v___x_2663_, 0, v___x_2667_);
v___x_2671_ = v___x_2663_;
goto v_reusejp_2670_;
}
else
{
lean_object* v_reuseFailAlloc_2676_; 
v_reuseFailAlloc_2676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2676_, 0, v___x_2667_);
lean_ctor_set(v_reuseFailAlloc_2676_, 1, v___x_2668_);
v___x_2671_ = v_reuseFailAlloc_2676_;
goto v_reusejp_2670_;
}
v_reusejp_2670_:
{
lean_object* v___x_2673_; 
if (v_isShared_2658_ == 0)
{
lean_ctor_set(v___x_2657_, 1, v___x_2671_);
lean_ctor_set(v___x_2657_, 0, v___x_2669_);
v___x_2673_ = v___x_2657_;
goto v_reusejp_2672_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v___x_2669_);
lean_ctor_set(v_reuseFailAlloc_2675_, 1, v___x_2671_);
v___x_2673_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2672_;
}
v_reusejp_2672_:
{
lean_object* v___x_2674_; 
v___x_2674_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_2608_, v_find_x3f_2609_, v_binds_2610_, v_tail_2616_, v___x_2673_);
return v___x_2674_;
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
lean_del_object(v___x_2627_);
lean_dec(v_val_2625_);
lean_dec_ref(v_b_2613_);
lean_dec_ref(v_find_x3f_2609_);
goto v___jp_2617_;
}
}
}
else
{
lean_dec(v___x_2624_);
lean_dec_ref(v_b_2613_);
lean_dec_ref(v_find_x3f_2609_);
goto v___jp_2617_;
}
v___jp_2617_:
{
lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; 
v___x_2618_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
lean_inc(v_head_2615_);
v___x_2619_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2615_, v___x_2608_);
v___x_2620_ = lean_string_append(v___x_2618_, v___x_2619_);
lean_dec_ref(v___x_2619_);
v___x_2621_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__0));
v___x_2622_ = lean_string_append(v___x_2620_, v___x_2621_);
v___x_2623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2623_, 0, v___x_2622_);
return v___x_2623_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg___boxed(lean_object* v___x_2691_, lean_object* v_find_x3f_2692_, lean_object* v_binds_2693_, lean_object* v_as_2694_, lean_object* v_as_x27_2695_, lean_object* v_b_2696_){
_start:
{
uint8_t v___x_6217__boxed_2697_; lean_object* v_res_2698_; 
v___x_6217__boxed_2697_ = lean_unbox(v___x_2691_);
v_res_2698_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_6217__boxed_2697_, v_find_x3f_2692_, v_binds_2693_, v_as_2694_, v_as_x27_2695_, v_b_2696_);
lean_dec(v_as_x27_2695_);
lean_dec(v_as_2694_);
lean_dec_ref(v_binds_2693_);
return v_res_2698_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(lean_object* v_find_x3f_2713_, lean_object* v_binds_2714_, lean_object* v_as_x27_2715_, lean_object* v_b_2716_){
_start:
{
if (lean_obj_tag(v_as_x27_2715_) == 0)
{
lean_object* v___x_2717_; 
lean_dec_ref(v_find_x3f_2713_);
v___x_2717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2717_, 0, v_b_2716_);
return v___x_2717_;
}
else
{
lean_object* v_head_2718_; lean_object* v_tail_2719_; lean_object* v___y_2721_; lean_object* v___y_2722_; lean_object* v___y_2723_; lean_object* v___y_2724_; lean_object* v___y_2725_; lean_object* v___y_2726_; lean_object* v___y_2727_; lean_object* v___y_2728_; lean_object* v___x_2742_; 
v_head_2718_ = lean_ctor_get(v_as_x27_2715_, 0);
v_tail_2719_ = lean_ctor_get(v_as_x27_2715_, 1);
lean_inc_ref(v_find_x3f_2713_);
lean_inc(v_head_2718_);
v___x_2742_ = lean_apply_1(v_find_x3f_2713_, v_head_2718_);
if (lean_obj_tag(v___x_2742_) == 1)
{
lean_object* v_val_2743_; lean_object* v___x_2745_; uint8_t v_isShared_2746_; uint8_t v_isSharedCheck_2838_; 
v_val_2743_ = lean_ctor_get(v___x_2742_, 0);
v_isSharedCheck_2838_ = !lean_is_exclusive(v___x_2742_);
if (v_isSharedCheck_2838_ == 0)
{
v___x_2745_ = v___x_2742_;
v_isShared_2746_ = v_isSharedCheck_2838_;
goto v_resetjp_2744_;
}
else
{
lean_inc(v_val_2743_);
lean_dec(v___x_2742_);
v___x_2745_ = lean_box(0);
v_isShared_2746_ = v_isSharedCheck_2838_;
goto v_resetjp_2744_;
}
v_resetjp_2744_:
{
if (lean_obj_tag(v_val_2743_) == 4)
{
lean_object* v_val_2747_; lean_object* v___x_2749_; uint8_t v_isShared_2750_; uint8_t v_isSharedCheck_2837_; 
v_val_2747_ = lean_ctor_get(v_val_2743_, 0);
v_isSharedCheck_2837_ = !lean_is_exclusive(v_val_2743_);
if (v_isSharedCheck_2837_ == 0)
{
v___x_2749_ = v_val_2743_;
v_isShared_2750_ = v_isSharedCheck_2837_;
goto v_resetjp_2748_;
}
else
{
lean_inc(v_val_2747_);
lean_dec(v_val_2743_);
v___x_2749_ = lean_box(0);
v_isShared_2750_ = v_isSharedCheck_2837_;
goto v_resetjp_2748_;
}
v_resetjp_2748_:
{
lean_object* v_fst_2751_; lean_object* v_snd_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2836_; 
v_fst_2751_ = lean_ctor_get(v_b_2716_, 0);
v_snd_2752_ = lean_ctor_get(v_b_2716_, 1);
v_isSharedCheck_2836_ = !lean_is_exclusive(v_b_2716_);
if (v_isSharedCheck_2836_ == 0)
{
v___x_2754_ = v_b_2716_;
v_isShared_2755_ = v_isSharedCheck_2836_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_snd_2752_);
lean_inc(v_fst_2751_);
lean_dec(v_b_2716_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2836_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v___x_2756_; lean_object* v_i_2757_; lean_object* v___y_2759_; lean_object* v___x_2830_; uint8_t v___x_2831_; 
v___x_2756_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v_i_2757_ = lean_unsigned_to_nat(0u);
v___x_2830_ = lean_array_get_size(v_binds_2714_);
v___x_2831_ = lean_nat_dec_lt(v_fst_2751_, v___x_2830_);
if (v___x_2831_ == 0)
{
lean_object* v___x_2832_; 
v___x_2832_ = lean_box(0);
v___y_2759_ = v___x_2832_;
goto v___jp_2758_;
}
else
{
lean_object* v___x_2833_; lean_object* v_fst_2834_; lean_object* v___x_2835_; 
v___x_2833_ = lean_array_fget_borrowed(v_binds_2714_, v_fst_2751_);
v_fst_2834_ = lean_ctor_get(v___x_2833_, 0);
lean_inc(v_fst_2834_);
v___x_2835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2835_, 0, v_fst_2834_);
v___y_2759_ = v___x_2835_;
goto v___jp_2758_;
}
v___jp_2758_:
{
lean_object* v___x_2761_; 
lean_inc(v_head_2718_);
if (v_isShared_2746_ == 0)
{
lean_ctor_set(v___x_2745_, 0, v_head_2718_);
v___x_2761_ = v___x_2745_;
goto v_reusejp_2760_;
}
else
{
lean_object* v_reuseFailAlloc_2829_; 
v_reuseFailAlloc_2829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2829_, 0, v_head_2718_);
v___x_2761_ = v_reuseFailAlloc_2829_;
goto v_reusejp_2760_;
}
v_reusejp_2760_:
{
uint8_t v___x_2762_; 
v___x_2762_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2759_, v___x_2761_);
lean_dec_ref(v___x_2761_);
lean_dec(v___y_2759_);
if (v___x_2762_ == 0)
{
lean_object* v___x_2763_; uint8_t v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2770_; 
lean_del_object(v___x_2754_);
lean_dec(v_snd_2752_);
lean_dec(v_fst_2751_);
lean_dec_ref(v_val_2747_);
lean_dec_ref(v_find_x3f_2713_);
v___x_2763_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1));
v___x_2764_ = 1;
lean_inc(v_head_2718_);
v___x_2765_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2718_, v___x_2764_);
v___x_2766_ = lean_string_append(v___x_2763_, v___x_2765_);
lean_dec_ref(v___x_2765_);
v___x_2767_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2768_ = lean_string_append(v___x_2766_, v___x_2767_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set_tag(v___x_2749_, 0);
lean_ctor_set(v___x_2749_, 0, v___x_2768_);
v___x_2770_ = v___x_2749_;
goto v_reusejp_2769_;
}
else
{
lean_object* v_reuseFailAlloc_2771_; 
v_reuseFailAlloc_2771_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2771_, 0, v___x_2768_);
v___x_2770_ = v_reuseFailAlloc_2771_;
goto v_reusejp_2769_;
}
v_reusejp_2769_:
{
return v___x_2770_;
}
}
else
{
lean_object* v_toConstantVal_2772_; lean_object* v_ctors_2773_; uint8_t v_isImpredicative_2774_; uint8_t v_isK_2775_; uint8_t v_hasProjections_2776_; uint8_t v_hasEta_2777_; uint8_t v_hasLargeElim_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2783_; 
v_toConstantVal_2772_ = lean_ctor_get(v_val_2747_, 0);
lean_inc_ref(v_toConstantVal_2772_);
v_ctors_2773_ = lean_ctor_get(v_val_2747_, 4);
lean_inc(v_ctors_2773_);
v_isImpredicative_2774_ = lean_ctor_get_uint8(v_val_2747_, sizeof(void*)*6 + 2);
v_isK_2775_ = lean_ctor_get_uint8(v_val_2747_, sizeof(void*)*6 + 3);
v_hasProjections_2776_ = lean_ctor_get_uint8(v_val_2747_, sizeof(void*)*6 + 4);
v_hasEta_2777_ = lean_ctor_get_uint8(v_val_2747_, sizeof(void*)*6 + 5);
v_hasLargeElim_2778_ = lean_ctor_get_uint8(v_val_2747_, sizeof(void*)*6 + 6);
lean_dec_ref(v_val_2747_);
v___x_2779_ = lean_unsigned_to_nat(1u);
v___x_2780_ = lean_nat_add(v_fst_2751_, v___x_2779_);
v___x_2781_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2755_ == 0)
{
lean_ctor_set(v___x_2754_, 1, v___x_2781_);
lean_ctor_set(v___x_2754_, 0, v___x_2780_);
v___x_2783_ = v___x_2754_;
goto v_reusejp_2782_;
}
else
{
lean_object* v_reuseFailAlloc_2828_; 
v_reuseFailAlloc_2828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2828_, 0, v___x_2780_);
lean_ctor_set(v_reuseFailAlloc_2828_, 1, v___x_2781_);
v___x_2783_ = v_reuseFailAlloc_2828_;
goto v_reusejp_2782_;
}
v_reusejp_2782_:
{
lean_object* v___x_2784_; 
lean_inc_ref(v_find_x3f_2713_);
v___x_2784_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2762_, v_find_x3f_2713_, v_binds_2714_, v_ctors_2773_, v_ctors_2773_, v___x_2783_);
lean_dec(v_ctors_2773_);
if (lean_obj_tag(v___x_2784_) == 0)
{
lean_object* v_a_2785_; lean_object* v___x_2787_; uint8_t v_isShared_2788_; uint8_t v_isSharedCheck_2792_; 
lean_dec_ref(v_toConstantVal_2772_);
lean_dec(v_snd_2752_);
lean_dec(v_fst_2751_);
lean_del_object(v___x_2749_);
lean_dec_ref(v_find_x3f_2713_);
v_a_2785_ = lean_ctor_get(v___x_2784_, 0);
v_isSharedCheck_2792_ = !lean_is_exclusive(v___x_2784_);
if (v_isSharedCheck_2792_ == 0)
{
v___x_2787_ = v___x_2784_;
v_isShared_2788_ = v_isSharedCheck_2792_;
goto v_resetjp_2786_;
}
else
{
lean_inc(v_a_2785_);
lean_dec(v___x_2784_);
v___x_2787_ = lean_box(0);
v_isShared_2788_ = v_isSharedCheck_2792_;
goto v_resetjp_2786_;
}
v_resetjp_2786_:
{
lean_object* v___x_2790_; 
if (v_isShared_2788_ == 0)
{
v___x_2790_ = v___x_2787_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v_a_2785_);
v___x_2790_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
return v___x_2790_;
}
}
}
else
{
lean_object* v_a_2793_; lean_object* v_fst_2794_; lean_object* v_snd_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v_fst_2798_; lean_object* v_snd_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; lean_object* v_fst_2802_; lean_object* v_snd_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v_fst_2806_; lean_object* v_snd_2807_; lean_object* v_fst_2808_; lean_object* v_snd_2809_; lean_object* v___x_2810_; lean_object* v_snd_2811_; lean_object* v_fst_2812_; lean_object* v_snd_2813_; lean_object* v_type_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; uint8_t v___x_2822_; 
v_a_2793_ = lean_ctor_get(v___x_2784_, 0);
lean_inc(v_a_2793_);
lean_dec_ref_known(v___x_2784_, 1);
v_fst_2794_ = lean_ctor_get(v_a_2793_, 0);
lean_inc(v_fst_2794_);
v_snd_2795_ = lean_ctor_get(v_a_2793_, 1);
lean_inc(v_snd_2795_);
lean_dec(v_a_2793_);
v___x_2796_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2797_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2714_, v___x_2796_, v_fst_2794_);
v_fst_2798_ = lean_ctor_get(v___x_2797_, 0);
lean_inc(v_fst_2798_);
v_snd_2799_ = lean_ctor_get(v___x_2797_, 1);
lean_inc(v_snd_2799_);
lean_dec_ref(v___x_2797_);
v___x_2800_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2801_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2714_, v___x_2800_, v_snd_2799_);
v_fst_2802_ = lean_ctor_get(v___x_2801_, 0);
lean_inc(v_fst_2802_);
v_snd_2803_ = lean_ctor_get(v___x_2801_, 1);
lean_inc(v_snd_2803_);
lean_dec_ref(v___x_2801_);
v___x_2804_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2805_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2714_, v___x_2804_, v_snd_2803_);
v_fst_2806_ = lean_ctor_get(v___x_2805_, 0);
lean_inc(v_fst_2806_);
v_snd_2807_ = lean_ctor_get(v___x_2805_, 1);
lean_inc(v_snd_2807_);
lean_dec_ref(v___x_2805_);
v_fst_2808_ = lean_ctor_get(v_snd_2752_, 0);
lean_inc(v_fst_2808_);
v_snd_2809_ = lean_ctor_get(v_snd_2752_, 1);
lean_inc(v_snd_2809_);
lean_dec(v_snd_2752_);
v___x_2810_ = lean_array_get_borrowed(v___x_2756_, v_binds_2714_, v_fst_2751_);
lean_dec(v_fst_2751_);
v_snd_2811_ = lean_ctor_get(v___x_2810_, 1);
v_fst_2812_ = lean_ctor_get(v_snd_2795_, 0);
lean_inc(v_fst_2812_);
v_snd_2813_ = lean_ctor_get(v_snd_2795_, 1);
lean_inc(v_snd_2813_);
lean_dec(v_snd_2795_);
v_type_2814_ = lean_ctor_get(v_toConstantVal_2772_, 2);
lean_inc_ref(v_type_2814_);
lean_dec_ref(v_toConstantVal_2772_);
v___x_2815_ = lean_array_to_list(v_fst_2812_);
lean_inc(v_head_2718_);
v___x_2816_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2816_, 0, v_head_2718_);
lean_ctor_set(v___x_2816_, 1, v_type_2814_);
lean_ctor_set(v___x_2816_, 2, v___x_2815_);
lean_ctor_set_uint8(v___x_2816_, sizeof(void*)*3, v_isImpredicative_2774_);
lean_ctor_set_uint8(v___x_2816_, sizeof(void*)*3 + 1, v_isK_2775_);
lean_ctor_set_uint8(v___x_2816_, sizeof(void*)*3 + 2, v_hasProjections_2776_);
lean_ctor_set_uint8(v___x_2816_, sizeof(void*)*3 + 3, v_hasEta_2777_);
lean_ctor_set_uint8(v___x_2816_, sizeof(void*)*3 + 4, v_hasLargeElim_2778_);
v___x_2817_ = lean_array_push(v_fst_2808_, v___x_2816_);
v___x_2818_ = lean_array_to_list(v_snd_2813_);
v___x_2819_ = lean_array_to_list(v_fst_2798_);
v___x_2820_ = lean_array_to_list(v_fst_2802_);
v___x_2821_ = lean_array_get_size(v_fst_2806_);
v___x_2822_ = lean_nat_dec_lt(v_i_2757_, v___x_2821_);
if (v___x_2822_ == 0)
{
lean_object* v___x_2823_; 
lean_dec(v_fst_2806_);
lean_del_object(v___x_2749_);
v___x_2823_ = lean_box(0);
lean_inc(v_snd_2811_);
v___y_2721_ = v_snd_2807_;
v___y_2722_ = v___x_2818_;
v___y_2723_ = v___x_2820_;
v___y_2724_ = v___x_2819_;
v___y_2725_ = v_snd_2809_;
v___y_2726_ = v_snd_2811_;
v___y_2727_ = v___x_2817_;
v___y_2728_ = v___x_2823_;
goto v___jp_2720_;
}
else
{
lean_object* v___x_2824_; lean_object* v___x_2826_; 
v___x_2824_ = lean_array_fget(v_fst_2806_, v_i_2757_);
lean_dec(v_fst_2806_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set_tag(v___x_2749_, 1);
lean_ctor_set(v___x_2749_, 0, v___x_2824_);
v___x_2826_ = v___x_2749_;
goto v_reusejp_2825_;
}
else
{
lean_object* v_reuseFailAlloc_2827_; 
v_reuseFailAlloc_2827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2827_, 0, v___x_2824_);
v___x_2826_ = v_reuseFailAlloc_2827_;
goto v_reusejp_2825_;
}
v_reusejp_2825_:
{
lean_inc(v_snd_2811_);
v___y_2721_ = v_snd_2807_;
v___y_2722_ = v___x_2818_;
v___y_2723_ = v___x_2820_;
v___y_2724_ = v___x_2819_;
v___y_2725_ = v_snd_2809_;
v___y_2726_ = v_snd_2811_;
v___y_2727_ = v___x_2817_;
v___y_2728_ = v___x_2826_;
goto v___jp_2720_;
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
lean_del_object(v___x_2745_);
lean_dec(v_val_2743_);
lean_dec_ref(v_b_2716_);
lean_dec_ref(v_find_x3f_2713_);
goto v___jp_2734_;
}
}
}
else
{
lean_dec(v___x_2742_);
lean_dec_ref(v_b_2716_);
lean_dec_ref(v_find_x3f_2713_);
goto v___jp_2734_;
}
v___jp_2720_:
{
lean_object* v___x_2729_; lean_object* v___x_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; 
v___x_2729_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2729_, 0, v___y_2726_);
lean_ctor_set(v___x_2729_, 1, v___y_2722_);
lean_ctor_set(v___x_2729_, 2, v___y_2724_);
lean_ctor_set(v___x_2729_, 3, v___y_2723_);
lean_ctor_set(v___x_2729_, 4, v___y_2728_);
v___x_2730_ = lean_array_push(v___y_2725_, v___x_2729_);
v___x_2731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2731_, 0, v___y_2727_);
lean_ctor_set(v___x_2731_, 1, v___x_2730_);
v___x_2732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2732_, 0, v___y_2721_);
lean_ctor_set(v___x_2732_, 1, v___x_2731_);
v_as_x27_2715_ = v_tail_2719_;
v_b_2716_ = v___x_2732_;
goto _start;
}
v___jp_2734_:
{
lean_object* v___x_2735_; uint8_t v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; 
v___x_2735_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
v___x_2736_ = 1;
lean_inc(v_head_2718_);
v___x_2737_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2718_, v___x_2736_);
v___x_2738_ = lean_string_append(v___x_2735_, v___x_2737_);
lean_dec_ref(v___x_2737_);
v___x_2739_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2740_ = lean_string_append(v___x_2738_, v___x_2739_);
v___x_2741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2741_, 0, v___x_2740_);
return v___x_2741_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___boxed(lean_object* v_find_x3f_2839_, lean_object* v_binds_2840_, lean_object* v_as_x27_2841_, lean_object* v_b_2842_){
_start:
{
lean_object* v_res_2843_; 
v_res_2843_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2839_, v_binds_2840_, v_as_x27_2841_, v_b_2842_);
lean_dec(v_as_x27_2841_);
lean_dec_ref(v_binds_2840_);
return v_res_2843_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(lean_object* v_find_x3f_2844_, lean_object* v_binds_2845_, lean_object* v_as_2846_, lean_object* v_as_x27_2847_, lean_object* v_b_2848_){
_start:
{
if (lean_obj_tag(v_as_x27_2847_) == 0)
{
lean_object* v___x_2849_; 
lean_dec_ref(v_find_x3f_2844_);
v___x_2849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2849_, 0, v_b_2848_);
return v___x_2849_;
}
else
{
lean_object* v_head_2850_; lean_object* v_tail_2851_; lean_object* v___y_2853_; lean_object* v___y_2854_; lean_object* v___y_2855_; lean_object* v___y_2856_; lean_object* v___y_2857_; lean_object* v___y_2858_; lean_object* v___y_2859_; lean_object* v___y_2860_; lean_object* v___x_2874_; 
v_head_2850_ = lean_ctor_get(v_as_x27_2847_, 0);
v_tail_2851_ = lean_ctor_get(v_as_x27_2847_, 1);
lean_inc_ref(v_find_x3f_2844_);
lean_inc(v_head_2850_);
v___x_2874_ = lean_apply_1(v_find_x3f_2844_, v_head_2850_);
if (lean_obj_tag(v___x_2874_) == 1)
{
lean_object* v_val_2875_; lean_object* v___x_2877_; uint8_t v_isShared_2878_; uint8_t v_isSharedCheck_2970_; 
v_val_2875_ = lean_ctor_get(v___x_2874_, 0);
v_isSharedCheck_2970_ = !lean_is_exclusive(v___x_2874_);
if (v_isSharedCheck_2970_ == 0)
{
v___x_2877_ = v___x_2874_;
v_isShared_2878_ = v_isSharedCheck_2970_;
goto v_resetjp_2876_;
}
else
{
lean_inc(v_val_2875_);
lean_dec(v___x_2874_);
v___x_2877_ = lean_box(0);
v_isShared_2878_ = v_isSharedCheck_2970_;
goto v_resetjp_2876_;
}
v_resetjp_2876_:
{
if (lean_obj_tag(v_val_2875_) == 4)
{
lean_object* v_val_2879_; lean_object* v___x_2881_; uint8_t v_isShared_2882_; uint8_t v_isSharedCheck_2969_; 
v_val_2879_ = lean_ctor_get(v_val_2875_, 0);
v_isSharedCheck_2969_ = !lean_is_exclusive(v_val_2875_);
if (v_isSharedCheck_2969_ == 0)
{
v___x_2881_ = v_val_2875_;
v_isShared_2882_ = v_isSharedCheck_2969_;
goto v_resetjp_2880_;
}
else
{
lean_inc(v_val_2879_);
lean_dec(v_val_2875_);
v___x_2881_ = lean_box(0);
v_isShared_2882_ = v_isSharedCheck_2969_;
goto v_resetjp_2880_;
}
v_resetjp_2880_:
{
lean_object* v_fst_2883_; lean_object* v_snd_2884_; lean_object* v___x_2886_; uint8_t v_isShared_2887_; uint8_t v_isSharedCheck_2968_; 
v_fst_2883_ = lean_ctor_get(v_b_2848_, 0);
v_snd_2884_ = lean_ctor_get(v_b_2848_, 1);
v_isSharedCheck_2968_ = !lean_is_exclusive(v_b_2848_);
if (v_isSharedCheck_2968_ == 0)
{
v___x_2886_ = v_b_2848_;
v_isShared_2887_ = v_isSharedCheck_2968_;
goto v_resetjp_2885_;
}
else
{
lean_inc(v_snd_2884_);
lean_inc(v_fst_2883_);
lean_dec(v_b_2848_);
v___x_2886_ = lean_box(0);
v_isShared_2887_ = v_isSharedCheck_2968_;
goto v_resetjp_2885_;
}
v_resetjp_2885_:
{
lean_object* v___x_2888_; lean_object* v_i_2889_; lean_object* v___y_2891_; lean_object* v___x_2962_; uint8_t v___x_2963_; 
v___x_2888_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg___closed__0);
v_i_2889_ = lean_unsigned_to_nat(0u);
v___x_2962_ = lean_array_get_size(v_binds_2845_);
v___x_2963_ = lean_nat_dec_lt(v_fst_2883_, v___x_2962_);
if (v___x_2963_ == 0)
{
lean_object* v___x_2964_; 
v___x_2964_ = lean_box(0);
v___y_2891_ = v___x_2964_;
goto v___jp_2890_;
}
else
{
lean_object* v___x_2965_; lean_object* v_fst_2966_; lean_object* v___x_2967_; 
v___x_2965_ = lean_array_fget_borrowed(v_binds_2845_, v_fst_2883_);
v_fst_2966_ = lean_ctor_get(v___x_2965_, 0);
lean_inc(v_fst_2966_);
v___x_2967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2967_, 0, v_fst_2966_);
v___y_2891_ = v___x_2967_;
goto v___jp_2890_;
}
v___jp_2890_:
{
lean_object* v___x_2893_; 
lean_inc(v_head_2850_);
if (v_isShared_2878_ == 0)
{
lean_ctor_set(v___x_2877_, 0, v_head_2850_);
v___x_2893_ = v___x_2877_;
goto v_reusejp_2892_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v_head_2850_);
v___x_2893_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2892_;
}
v_reusejp_2892_:
{
uint8_t v___x_2894_; 
v___x_2894_ = l_instBEqOption_beq___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__0(v___y_2891_, v___x_2893_);
lean_dec_ref(v___x_2893_);
lean_dec(v___y_2891_);
if (v___x_2894_ == 0)
{
lean_object* v___x_2895_; uint8_t v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; lean_object* v___x_2902_; 
lean_del_object(v___x_2886_);
lean_dec(v_snd_2884_);
lean_dec(v_fst_2883_);
lean_dec_ref(v_val_2879_);
lean_dec_ref(v_find_x3f_2844_);
v___x_2895_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__1));
v___x_2896_ = 1;
lean_inc(v_head_2850_);
v___x_2897_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2850_, v___x_2896_);
v___x_2898_ = lean_string_append(v___x_2895_, v___x_2897_);
lean_dec_ref(v___x_2897_);
v___x_2899_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg___closed__2));
v___x_2900_ = lean_string_append(v___x_2898_, v___x_2899_);
if (v_isShared_2882_ == 0)
{
lean_ctor_set_tag(v___x_2881_, 0);
lean_ctor_set(v___x_2881_, 0, v___x_2900_);
v___x_2902_ = v___x_2881_;
goto v_reusejp_2901_;
}
else
{
lean_object* v_reuseFailAlloc_2903_; 
v_reuseFailAlloc_2903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2903_, 0, v___x_2900_);
v___x_2902_ = v_reuseFailAlloc_2903_;
goto v_reusejp_2901_;
}
v_reusejp_2901_:
{
return v___x_2902_;
}
}
else
{
lean_object* v_toConstantVal_2904_; lean_object* v_ctors_2905_; uint8_t v_isImpredicative_2906_; uint8_t v_isK_2907_; uint8_t v_hasProjections_2908_; uint8_t v_hasEta_2909_; uint8_t v_hasLargeElim_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___x_2915_; 
v_toConstantVal_2904_ = lean_ctor_get(v_val_2879_, 0);
lean_inc_ref(v_toConstantVal_2904_);
v_ctors_2905_ = lean_ctor_get(v_val_2879_, 4);
lean_inc(v_ctors_2905_);
v_isImpredicative_2906_ = lean_ctor_get_uint8(v_val_2879_, sizeof(void*)*6 + 2);
v_isK_2907_ = lean_ctor_get_uint8(v_val_2879_, sizeof(void*)*6 + 3);
v_hasProjections_2908_ = lean_ctor_get_uint8(v_val_2879_, sizeof(void*)*6 + 4);
v_hasEta_2909_ = lean_ctor_get_uint8(v_val_2879_, sizeof(void*)*6 + 5);
v_hasLargeElim_2910_ = lean_ctor_get_uint8(v_val_2879_, sizeof(void*)*6 + 6);
lean_dec_ref(v_val_2879_);
v___x_2911_ = lean_unsigned_to_nat(1u);
v___x_2912_ = lean_nat_add(v_fst_2883_, v___x_2911_);
v___x_2913_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__2));
if (v_isShared_2887_ == 0)
{
lean_ctor_set(v___x_2886_, 1, v___x_2913_);
lean_ctor_set(v___x_2886_, 0, v___x_2912_);
v___x_2915_ = v___x_2886_;
goto v_reusejp_2914_;
}
else
{
lean_object* v_reuseFailAlloc_2960_; 
v_reuseFailAlloc_2960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2960_, 0, v___x_2912_);
lean_ctor_set(v_reuseFailAlloc_2960_, 1, v___x_2913_);
v___x_2915_ = v_reuseFailAlloc_2960_;
goto v_reusejp_2914_;
}
v_reusejp_2914_:
{
lean_object* v___x_2916_; 
lean_inc_ref(v_find_x3f_2844_);
v___x_2916_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_2894_, v_find_x3f_2844_, v_binds_2845_, v_ctors_2905_, v_ctors_2905_, v___x_2915_);
lean_dec(v_ctors_2905_);
if (lean_obj_tag(v___x_2916_) == 0)
{
lean_object* v_a_2917_; lean_object* v___x_2919_; uint8_t v_isShared_2920_; uint8_t v_isSharedCheck_2924_; 
lean_dec_ref(v_toConstantVal_2904_);
lean_dec(v_snd_2884_);
lean_dec(v_fst_2883_);
lean_del_object(v___x_2881_);
lean_dec_ref(v_find_x3f_2844_);
v_a_2917_ = lean_ctor_get(v___x_2916_, 0);
v_isSharedCheck_2924_ = !lean_is_exclusive(v___x_2916_);
if (v_isSharedCheck_2924_ == 0)
{
v___x_2919_ = v___x_2916_;
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
else
{
lean_inc(v_a_2917_);
lean_dec(v___x_2916_);
v___x_2919_ = lean_box(0);
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
v_resetjp_2918_:
{
lean_object* v___x_2922_; 
if (v_isShared_2920_ == 0)
{
v___x_2922_ = v___x_2919_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v_a_2917_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
return v___x_2922_;
}
}
}
else
{
lean_object* v_a_2925_; lean_object* v_fst_2926_; lean_object* v_snd_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v_fst_2930_; lean_object* v_snd_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v_fst_2934_; lean_object* v_snd_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v_fst_2938_; lean_object* v_snd_2939_; lean_object* v_fst_2940_; lean_object* v_snd_2941_; lean_object* v___x_2942_; lean_object* v_snd_2943_; lean_object* v_fst_2944_; lean_object* v_snd_2945_; lean_object* v_type_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; uint8_t v___x_2954_; 
v_a_2925_ = lean_ctor_get(v___x_2916_, 0);
lean_inc(v_a_2925_);
lean_dec_ref_known(v___x_2916_, 1);
v_fst_2926_ = lean_ctor_get(v_a_2925_, 0);
lean_inc(v_fst_2926_);
v_snd_2927_ = lean_ctor_get(v_a_2925_, 1);
lean_inc(v_snd_2927_);
lean_dec(v_a_2925_);
v___x_2928_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__4));
v___x_2929_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2845_, v___x_2928_, v_fst_2926_);
v_fst_2930_ = lean_ctor_get(v___x_2929_, 0);
lean_inc(v_fst_2930_);
v_snd_2931_ = lean_ctor_get(v___x_2929_, 1);
lean_inc(v_snd_2931_);
lean_dec_ref(v___x_2929_);
v___x_2932_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__6));
v___x_2933_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2845_, v___x_2932_, v_snd_2931_);
v_fst_2934_ = lean_ctor_get(v___x_2933_, 0);
lean_inc(v_fst_2934_);
v_snd_2935_ = lean_ctor_get(v___x_2933_, 1);
lean_inc(v_snd_2935_);
lean_dec_ref(v___x_2933_);
v___x_2936_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__8));
v___x_2937_ = l___private_Lean_Declaration_0__Lean_modelTagged(v_binds_2845_, v___x_2936_, v_snd_2935_);
v_fst_2938_ = lean_ctor_get(v___x_2937_, 0);
lean_inc(v_fst_2938_);
v_snd_2939_ = lean_ctor_get(v___x_2937_, 1);
lean_inc(v_snd_2939_);
lean_dec_ref(v___x_2937_);
v_fst_2940_ = lean_ctor_get(v_snd_2884_, 0);
lean_inc(v_fst_2940_);
v_snd_2941_ = lean_ctor_get(v_snd_2884_, 1);
lean_inc(v_snd_2941_);
lean_dec(v_snd_2884_);
v___x_2942_ = lean_array_get_borrowed(v___x_2888_, v_binds_2845_, v_fst_2883_);
lean_dec(v_fst_2883_);
v_snd_2943_ = lean_ctor_get(v___x_2942_, 1);
v_fst_2944_ = lean_ctor_get(v_snd_2927_, 0);
lean_inc(v_fst_2944_);
v_snd_2945_ = lean_ctor_get(v_snd_2927_, 1);
lean_inc(v_snd_2945_);
lean_dec(v_snd_2927_);
v_type_2946_ = lean_ctor_get(v_toConstantVal_2904_, 2);
lean_inc_ref(v_type_2946_);
lean_dec_ref(v_toConstantVal_2904_);
v___x_2947_ = lean_array_to_list(v_fst_2944_);
lean_inc(v_head_2850_);
v___x_2948_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2948_, 0, v_head_2850_);
lean_ctor_set(v___x_2948_, 1, v_type_2946_);
lean_ctor_set(v___x_2948_, 2, v___x_2947_);
lean_ctor_set_uint8(v___x_2948_, sizeof(void*)*3, v_isImpredicative_2906_);
lean_ctor_set_uint8(v___x_2948_, sizeof(void*)*3 + 1, v_isK_2907_);
lean_ctor_set_uint8(v___x_2948_, sizeof(void*)*3 + 2, v_hasProjections_2908_);
lean_ctor_set_uint8(v___x_2948_, sizeof(void*)*3 + 3, v_hasEta_2909_);
lean_ctor_set_uint8(v___x_2948_, sizeof(void*)*3 + 4, v_hasLargeElim_2910_);
v___x_2949_ = lean_array_push(v_fst_2940_, v___x_2948_);
v___x_2950_ = lean_array_to_list(v_snd_2945_);
v___x_2951_ = lean_array_to_list(v_fst_2930_);
v___x_2952_ = lean_array_to_list(v_fst_2934_);
v___x_2953_ = lean_array_get_size(v_fst_2938_);
v___x_2954_ = lean_nat_dec_lt(v_i_2889_, v___x_2953_);
if (v___x_2954_ == 0)
{
lean_object* v___x_2955_; 
lean_dec(v_fst_2938_);
lean_del_object(v___x_2881_);
v___x_2955_ = lean_box(0);
lean_inc(v_snd_2943_);
v___y_2853_ = v_snd_2941_;
v___y_2854_ = v___x_2949_;
v___y_2855_ = v___x_2951_;
v___y_2856_ = v_snd_2943_;
v___y_2857_ = v_snd_2939_;
v___y_2858_ = v___x_2952_;
v___y_2859_ = v___x_2950_;
v___y_2860_ = v___x_2955_;
goto v___jp_2852_;
}
else
{
lean_object* v___x_2956_; lean_object* v___x_2958_; 
v___x_2956_ = lean_array_fget(v_fst_2938_, v_i_2889_);
lean_dec(v_fst_2938_);
if (v_isShared_2882_ == 0)
{
lean_ctor_set_tag(v___x_2881_, 1);
lean_ctor_set(v___x_2881_, 0, v___x_2956_);
v___x_2958_ = v___x_2881_;
goto v_reusejp_2957_;
}
else
{
lean_object* v_reuseFailAlloc_2959_; 
v_reuseFailAlloc_2959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2959_, 0, v___x_2956_);
v___x_2958_ = v_reuseFailAlloc_2959_;
goto v_reusejp_2957_;
}
v_reusejp_2957_:
{
lean_inc(v_snd_2943_);
v___y_2853_ = v_snd_2941_;
v___y_2854_ = v___x_2949_;
v___y_2855_ = v___x_2951_;
v___y_2856_ = v_snd_2943_;
v___y_2857_ = v_snd_2939_;
v___y_2858_ = v___x_2952_;
v___y_2859_ = v___x_2950_;
v___y_2860_ = v___x_2958_;
goto v___jp_2852_;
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
lean_del_object(v___x_2877_);
lean_dec(v_val_2875_);
lean_dec_ref(v_b_2848_);
lean_dec_ref(v_find_x3f_2844_);
goto v___jp_2866_;
}
}
}
else
{
lean_dec(v___x_2874_);
lean_dec_ref(v_b_2848_);
lean_dec_ref(v_find_x3f_2844_);
goto v___jp_2866_;
}
v___jp_2852_:
{
lean_object* v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; 
v___x_2861_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2861_, 0, v___y_2856_);
lean_ctor_set(v___x_2861_, 1, v___y_2859_);
lean_ctor_set(v___x_2861_, 2, v___y_2855_);
lean_ctor_set(v___x_2861_, 3, v___y_2858_);
lean_ctor_set(v___x_2861_, 4, v___y_2860_);
v___x_2862_ = lean_array_push(v___y_2853_, v___x_2861_);
v___x_2863_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2863_, 0, v___y_2854_);
lean_ctor_set(v___x_2863_, 1, v___x_2862_);
v___x_2864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2864_, 0, v___y_2857_);
lean_ctor_set(v___x_2864_, 1, v___x_2863_);
v___x_2865_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_2844_, v_binds_2845_, v_tail_2851_, v___x_2864_);
return v___x_2865_;
}
v___jp_2866_:
{
lean_object* v___x_2867_; uint8_t v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; 
v___x_2867_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4___closed__0));
v___x_2868_ = 1;
lean_inc(v_head_2850_);
v___x_2869_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2850_, v___x_2868_);
v___x_2870_ = lean_string_append(v___x_2867_, v___x_2869_);
lean_dec_ref(v___x_2869_);
v___x_2871_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg___closed__0));
v___x_2872_ = lean_string_append(v___x_2870_, v___x_2871_);
v___x_2873_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2873_, 0, v___x_2872_);
return v___x_2873_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg___boxed(lean_object* v_find_x3f_2971_, lean_object* v_binds_2972_, lean_object* v_as_2973_, lean_object* v_as_x27_2974_, lean_object* v_b_2975_){
_start:
{
lean_object* v_res_2976_; 
v_res_2976_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2971_, v_binds_2972_, v_as_2973_, v_as_x27_2974_, v_b_2975_);
lean_dec(v_as_x27_2974_);
lean_dec(v_as_2973_);
lean_dec_ref(v_binds_2972_);
return v_res_2976_;
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f(lean_object* v_find_x3f_2986_, lean_object* v_info_2987_){
_start:
{
lean_object* v_toConstantVal_2990_; lean_object* v_numParams_2991_; lean_object* v_all_2992_; lean_object* v_numNested_2993_; lean_object* v___x_2994_; 
v_toConstantVal_2990_ = lean_ctor_get(v_info_2987_, 0);
v_numParams_2991_ = lean_ctor_get(v_info_2987_, 1);
v_all_2992_ = lean_ctor_get(v_info_2987_, 3);
v_numNested_2993_ = lean_ctor_get(v_info_2987_, 5);
v___x_2994_ = l_List_head_x3f___redArg(v_all_2992_);
if (lean_obj_tag(v___x_2994_) == 1)
{
lean_object* v_val_2995_; lean_object* v___x_2996_; lean_object* v___x_2997_; 
v_val_2995_ = lean_ctor_get(v___x_2994_, 0);
lean_inc(v_val_2995_);
lean_dec_ref_known(v___x_2994_, 1);
v___x_2996_ = l_Lean_mkModeledInductiveModelName(v_val_2995_);
lean_inc_ref(v_find_x3f_2986_);
v___x_2997_ = lean_apply_1(v_find_x3f_2986_, v___x_2996_);
if (lean_obj_tag(v___x_2997_) == 1)
{
lean_object* v_val_2998_; lean_object* v___x_3000_; uint8_t v_isShared_3001_; uint8_t v_isSharedCheck_3078_; 
v_val_2998_ = lean_ctor_get(v___x_2997_, 0);
v_isSharedCheck_3078_ = !lean_is_exclusive(v___x_2997_);
if (v_isSharedCheck_3078_ == 0)
{
v___x_3000_ = v___x_2997_;
v_isShared_3001_ = v_isSharedCheck_3078_;
goto v_resetjp_2999_;
}
else
{
lean_inc(v_val_2998_);
lean_dec(v___x_2997_);
v___x_3000_ = lean_box(0);
v_isShared_3001_ = v_isSharedCheck_3078_;
goto v_resetjp_2999_;
}
v_resetjp_2999_:
{
if (lean_obj_tag(v_val_2998_) == 1)
{
lean_object* v_val_3002_; lean_object* v_value_3003_; lean_object* v___x_3004_; lean_object* v_binds_3005_; lean_object* v___x_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; 
v_val_3002_ = lean_ctor_get(v_val_2998_, 0);
lean_inc_ref(v_val_3002_);
lean_dec_ref_known(v_val_2998_, 1);
v_value_3003_ = lean_ctor_get(v_val_3002_, 1);
lean_inc_ref(v_value_3003_);
lean_dec_ref(v_val_3002_);
v___x_3004_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__1));
v_binds_3005_ = l___private_Lean_Declaration_0__Lean_modelLets(v_value_3003_, v___x_3004_);
lean_dec_ref(v_value_3003_);
v___x_3006_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__2));
v___x_3007_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__3));
lean_inc_ref(v_find_x3f_2986_);
v___x_3008_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_2986_, v_binds_3005_, v_all_2992_, v_all_2992_, v___x_3007_);
if (lean_obj_tag(v___x_3008_) == 0)
{
lean_object* v_a_3009_; lean_object* v___x_3011_; uint8_t v_isShared_3012_; uint8_t v_isSharedCheck_3016_; 
lean_dec_ref(v_binds_3005_);
lean_del_object(v___x_3000_);
lean_dec_ref(v_find_x3f_2986_);
v_a_3009_ = lean_ctor_get(v___x_3008_, 0);
v_isSharedCheck_3016_ = !lean_is_exclusive(v___x_3008_);
if (v_isSharedCheck_3016_ == 0)
{
v___x_3011_ = v___x_3008_;
v_isShared_3012_ = v_isSharedCheck_3016_;
goto v_resetjp_3010_;
}
else
{
lean_inc(v_a_3009_);
lean_dec(v___x_3008_);
v___x_3011_ = lean_box(0);
v_isShared_3012_ = v_isSharedCheck_3016_;
goto v_resetjp_3010_;
}
v_resetjp_3010_:
{
lean_object* v___x_3014_; 
if (v_isShared_3012_ == 0)
{
v___x_3014_ = v___x_3011_;
goto v_reusejp_3013_;
}
else
{
lean_object* v_reuseFailAlloc_3015_; 
v_reuseFailAlloc_3015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3015_, 0, v_a_3009_);
v___x_3014_ = v_reuseFailAlloc_3015_;
goto v_reusejp_3013_;
}
v_reusejp_3013_:
{
return v___x_3014_;
}
}
}
else
{
lean_object* v_a_3017_; lean_object* v_fst_3018_; lean_object* v_snd_3019_; lean_object* v___x_3021_; uint8_t v_isShared_3022_; uint8_t v_isSharedCheck_3077_; 
v_a_3017_ = lean_ctor_get(v___x_3008_, 0);
lean_inc(v_a_3017_);
lean_dec_ref_known(v___x_3008_, 1);
v_fst_3018_ = lean_ctor_get(v_a_3017_, 0);
v_snd_3019_ = lean_ctor_get(v_a_3017_, 1);
v_isSharedCheck_3077_ = !lean_is_exclusive(v_a_3017_);
if (v_isSharedCheck_3077_ == 0)
{
v___x_3021_ = v_a_3017_;
v_isShared_3022_ = v_isSharedCheck_3077_;
goto v_resetjp_3020_;
}
else
{
lean_inc(v_snd_3019_);
lean_inc(v_fst_3018_);
lean_dec(v_a_3017_);
v___x_3021_ = lean_box(0);
v_isShared_3022_ = v_isSharedCheck_3077_;
goto v_resetjp_3020_;
}
v_resetjp_3020_:
{
lean_object* v___x_3024_; 
if (v_isShared_3022_ == 0)
{
lean_ctor_set(v___x_3021_, 1, v___x_3006_);
v___x_3024_ = v___x_3021_;
goto v_reusejp_3023_;
}
else
{
lean_object* v_reuseFailAlloc_3076_; 
v_reuseFailAlloc_3076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3076_, 0, v_fst_3018_);
lean_ctor_set(v_reuseFailAlloc_3076_, 1, v___x_3006_);
v___x_3024_ = v_reuseFailAlloc_3076_;
goto v_reusejp_3023_;
}
v_reusejp_3023_:
{
lean_object* v___x_3025_; 
lean_inc_ref(v_find_x3f_2986_);
v___x_3025_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(v_binds_3005_, v_find_x3f_2986_, v___x_3024_);
if (lean_obj_tag(v___x_3025_) == 0)
{
lean_object* v_a_3026_; lean_object* v___x_3028_; uint8_t v_isShared_3029_; uint8_t v_isSharedCheck_3033_; 
lean_dec(v_snd_3019_);
lean_dec_ref(v_binds_3005_);
lean_del_object(v___x_3000_);
lean_dec_ref(v_find_x3f_2986_);
v_a_3026_ = lean_ctor_get(v___x_3025_, 0);
v_isSharedCheck_3033_ = !lean_is_exclusive(v___x_3025_);
if (v_isSharedCheck_3033_ == 0)
{
v___x_3028_ = v___x_3025_;
v_isShared_3029_ = v_isSharedCheck_3033_;
goto v_resetjp_3027_;
}
else
{
lean_inc(v_a_3026_);
lean_dec(v___x_3025_);
v___x_3028_ = lean_box(0);
v_isShared_3029_ = v_isSharedCheck_3033_;
goto v_resetjp_3027_;
}
v_resetjp_3027_:
{
lean_object* v___x_3031_; 
if (v_isShared_3029_ == 0)
{
v___x_3031_ = v___x_3028_;
goto v_reusejp_3030_;
}
else
{
lean_object* v_reuseFailAlloc_3032_; 
v_reuseFailAlloc_3032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3032_, 0, v_a_3026_);
v___x_3031_ = v_reuseFailAlloc_3032_;
goto v_reusejp_3030_;
}
v_reusejp_3030_:
{
return v___x_3031_;
}
}
}
else
{
lean_object* v_a_3034_; lean_object* v_fst_3035_; lean_object* v_snd_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; size_t v_sz_3039_; size_t v___x_3040_; lean_object* v___x_3041_; 
v_a_3034_ = lean_ctor_get(v___x_3025_, 0);
lean_inc(v_a_3034_);
lean_dec_ref_known(v___x_3025_, 1);
v_fst_3035_ = lean_ctor_get(v_a_3034_, 0);
lean_inc(v_fst_3035_);
v_snd_3036_ = lean_ctor_get(v_a_3034_, 1);
lean_inc(v_snd_3036_);
lean_dec(v_a_3034_);
v___x_3037_ = lean_array_get_size(v_binds_3005_);
v___x_3038_ = l_Array_extract___redArg(v_binds_3005_, v_fst_3035_, v___x_3037_);
lean_dec_ref(v_binds_3005_);
v_sz_3039_ = lean_array_size(v___x_3038_);
v___x_3040_ = ((size_t)0ULL);
v___x_3041_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__4(v_find_x3f_2986_, v___x_3038_, v_sz_3039_, v___x_3040_, v___x_3006_);
lean_dec_ref(v___x_3038_);
if (lean_obj_tag(v___x_3041_) == 0)
{
lean_object* v_a_3042_; lean_object* v___x_3044_; uint8_t v_isShared_3045_; uint8_t v_isSharedCheck_3049_; 
lean_dec(v_snd_3036_);
lean_dec(v_snd_3019_);
lean_del_object(v___x_3000_);
v_a_3042_ = lean_ctor_get(v___x_3041_, 0);
v_isSharedCheck_3049_ = !lean_is_exclusive(v___x_3041_);
if (v_isSharedCheck_3049_ == 0)
{
v___x_3044_ = v___x_3041_;
v_isShared_3045_ = v_isSharedCheck_3049_;
goto v_resetjp_3043_;
}
else
{
lean_inc(v_a_3042_);
lean_dec(v___x_3041_);
v___x_3044_ = lean_box(0);
v_isShared_3045_ = v_isSharedCheck_3049_;
goto v_resetjp_3043_;
}
v_resetjp_3043_:
{
lean_object* v___x_3047_; 
if (v_isShared_3045_ == 0)
{
v___x_3047_ = v___x_3044_;
goto v_reusejp_3046_;
}
else
{
lean_object* v_reuseFailAlloc_3048_; 
v_reuseFailAlloc_3048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3048_, 0, v_a_3042_);
v___x_3047_ = v_reuseFailAlloc_3048_;
goto v_reusejp_3046_;
}
v_reusejp_3046_:
{
return v___x_3047_;
}
}
}
else
{
lean_object* v_a_3050_; lean_object* v___x_3052_; uint8_t v_isShared_3053_; uint8_t v_isSharedCheck_3075_; 
v_a_3050_ = lean_ctor_get(v___x_3041_, 0);
v_isSharedCheck_3075_ = !lean_is_exclusive(v___x_3041_);
if (v_isSharedCheck_3075_ == 0)
{
v___x_3052_ = v___x_3041_;
v_isShared_3053_ = v_isSharedCheck_3075_;
goto v_resetjp_3051_;
}
else
{
lean_inc(v_a_3050_);
lean_dec(v___x_3041_);
v___x_3052_ = lean_box(0);
v_isShared_3053_ = v_isSharedCheck_3075_;
goto v_resetjp_3051_;
}
v_resetjp_3051_:
{
lean_object* v_fst_3054_; lean_object* v_snd_3055_; lean_object* v_fst_3056_; lean_object* v_snd_3057_; lean_object* v_fst_3058_; lean_object* v_snd_3059_; lean_object* v_levelParams_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; uint8_t v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3070_; 
v_fst_3054_ = lean_ctor_get(v_snd_3019_, 0);
lean_inc(v_fst_3054_);
v_snd_3055_ = lean_ctor_get(v_snd_3019_, 1);
lean_inc(v_snd_3055_);
lean_dec(v_snd_3019_);
v_fst_3056_ = lean_ctor_get(v_snd_3036_, 0);
lean_inc(v_fst_3056_);
v_snd_3057_ = lean_ctor_get(v_snd_3036_, 1);
lean_inc(v_snd_3057_);
lean_dec(v_snd_3036_);
v_fst_3058_ = lean_ctor_get(v_a_3050_, 0);
lean_inc(v_fst_3058_);
v_snd_3059_ = lean_ctor_get(v_a_3050_, 1);
lean_inc(v_snd_3059_);
lean_dec(v_a_3050_);
v_levelParams_3060_ = lean_ctor_get(v_toConstantVal_2990_, 1);
v___x_3061_ = lean_array_to_list(v_fst_3054_);
v___x_3062_ = lean_array_to_list(v_fst_3056_);
v___x_3063_ = lean_array_to_list(v_snd_3055_);
v___x_3064_ = lean_array_to_list(v_snd_3057_);
v___x_3065_ = lean_array_to_list(v_fst_3058_);
v___x_3066_ = lean_array_to_list(v_snd_3059_);
v___x_3067_ = 0;
lean_inc(v_numNested_2993_);
lean_inc(v_numParams_2991_);
lean_inc(v_levelParams_3060_);
v___x_3068_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_3068_, 0, v_levelParams_3060_);
lean_ctor_set(v___x_3068_, 1, v_numParams_2991_);
lean_ctor_set(v___x_3068_, 2, v___x_3061_);
lean_ctor_set(v___x_3068_, 3, v___x_3062_);
lean_ctor_set(v___x_3068_, 4, v_numNested_2993_);
lean_ctor_set(v___x_3068_, 5, v___x_3063_);
lean_ctor_set(v___x_3068_, 6, v___x_3064_);
lean_ctor_set(v___x_3068_, 7, v___x_3065_);
lean_ctor_set(v___x_3068_, 8, v___x_3066_);
lean_ctor_set_uint8(v___x_3068_, sizeof(void*)*9, v___x_3067_);
if (v_isShared_3001_ == 0)
{
lean_ctor_set(v___x_3000_, 0, v___x_3068_);
v___x_3070_ = v___x_3000_;
goto v_reusejp_3069_;
}
else
{
lean_object* v_reuseFailAlloc_3074_; 
v_reuseFailAlloc_3074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3074_, 0, v___x_3068_);
v___x_3070_ = v_reuseFailAlloc_3074_;
goto v_reusejp_3069_;
}
v_reusejp_3069_:
{
lean_object* v___x_3072_; 
if (v_isShared_3053_ == 0)
{
lean_ctor_set(v___x_3052_, 0, v___x_3070_);
v___x_3072_ = v___x_3052_;
goto v_reusejp_3071_;
}
else
{
lean_object* v_reuseFailAlloc_3073_; 
v_reuseFailAlloc_3073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3073_, 0, v___x_3070_);
v___x_3072_ = v_reuseFailAlloc_3073_;
goto v_reusejp_3071_;
}
v_reusejp_3071_:
{
return v___x_3072_;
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
lean_del_object(v___x_3000_);
lean_dec(v_val_2998_);
lean_dec_ref(v_find_x3f_2986_);
goto v___jp_2988_;
}
}
}
else
{
lean_dec(v___x_2997_);
lean_dec_ref(v_find_x3f_2986_);
goto v___jp_2988_;
}
}
else
{
lean_object* v___x_3079_; 
lean_dec(v___x_2994_);
lean_dec_ref(v_find_x3f_2986_);
v___x_3079_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_3079_;
}
v___jp_2988_:
{
lean_object* v___x_2989_; 
v___x_2989_ = ((lean_object*)(l_Lean_ModeledInductiveDecl_ofConstants_x3f___closed__0));
return v___x_2989_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ModeledInductiveDecl_ofConstants_x3f___boxed(lean_object* v_find_x3f_3080_, lean_object* v_info_3081_){
_start:
{
lean_object* v_res_3082_; 
v_res_3082_ = l_Lean_ModeledInductiveDecl_ofConstants_x3f(v_find_x3f_3080_, v_info_3081_);
lean_dec_ref(v_info_3081_);
return v_res_3082_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(uint8_t v___x_3083_, lean_object* v_find_x3f_3084_, lean_object* v_binds_3085_, lean_object* v_as_3086_, lean_object* v_as_x27_3087_, lean_object* v_b_3088_, lean_object* v_a_3089_){
_start:
{
lean_object* v___x_3090_; 
v___x_3090_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___redArg(v___x_3083_, v_find_x3f_3084_, v_binds_3085_, v_as_3086_, v_as_x27_3087_, v_b_3088_);
return v___x_3090_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1___boxed(lean_object* v___x_3091_, lean_object* v_find_x3f_3092_, lean_object* v_binds_3093_, lean_object* v_as_3094_, lean_object* v_as_x27_3095_, lean_object* v_b_3096_, lean_object* v_a_3097_){
_start:
{
uint8_t v___x_7024__boxed_3098_; lean_object* v_res_3099_; 
v___x_7024__boxed_3098_ = lean_unbox(v___x_3091_);
v_res_3099_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1(v___x_7024__boxed_3098_, v_find_x3f_3092_, v_binds_3093_, v_as_3094_, v_as_x27_3095_, v_b_3096_, v_a_3097_);
lean_dec(v_as_x27_3095_);
lean_dec(v_as_3094_);
lean_dec_ref(v_binds_3093_);
return v_res_3099_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(lean_object* v_find_x3f_3100_, lean_object* v_binds_3101_, lean_object* v_as_3102_, lean_object* v_as_x27_3103_, lean_object* v_b_3104_, lean_object* v_a_3105_){
_start:
{
lean_object* v___x_3106_; 
v___x_3106_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___redArg(v_find_x3f_3100_, v_binds_3101_, v_as_3102_, v_as_x27_3103_, v_b_3104_);
return v___x_3106_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2___boxed(lean_object* v_find_x3f_3107_, lean_object* v_binds_3108_, lean_object* v_as_3109_, lean_object* v_as_x27_3110_, lean_object* v_b_3111_, lean_object* v_a_3112_){
_start:
{
lean_object* v_res_3113_; 
v_res_3113_ = l_List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2(v_find_x3f_3107_, v_binds_3108_, v_as_3109_, v_as_x27_3110_, v_b_3111_, v_a_3112_);
lean_dec(v_as_x27_3110_);
lean_dec(v_as_3109_);
lean_dec_ref(v_binds_3108_);
return v_res_3113_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(lean_object* v_binds_3114_, lean_object* v_find_x3f_3115_, lean_object* v_inst_3116_, lean_object* v_a_3117_){
_start:
{
lean_object* v___x_3118_; 
v___x_3118_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___redArg(v_binds_3114_, v_find_x3f_3115_, v_a_3117_);
return v___x_3118_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3___boxed(lean_object* v_binds_3119_, lean_object* v_find_x3f_3120_, lean_object* v_inst_3121_, lean_object* v_a_3122_){
_start:
{
lean_object* v_res_3123_; 
v_res_3123_ = l___private_Init_While_0__repeatM_erased___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__3(v_binds_3119_, v_find_x3f_3120_, v_inst_3121_, v_a_3122_);
lean_dec_ref(v_binds_3119_);
return v_res_3123_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(uint8_t v___x_3124_, lean_object* v_find_x3f_3125_, lean_object* v_binds_3126_, lean_object* v_as_3127_, lean_object* v_as_x27_3128_, lean_object* v_b_3129_, lean_object* v_a_3130_){
_start:
{
lean_object* v___x_3131_; 
v___x_3131_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___redArg(v___x_3124_, v_find_x3f_3125_, v_binds_3126_, v_as_x27_3128_, v_b_3129_);
return v___x_3131_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1___boxed(lean_object* v___x_3132_, lean_object* v_find_x3f_3133_, lean_object* v_binds_3134_, lean_object* v_as_3135_, lean_object* v_as_x27_3136_, lean_object* v_b_3137_, lean_object* v_a_3138_){
_start:
{
uint8_t v___x_7042__boxed_3139_; lean_object* v_res_3140_; 
v___x_7042__boxed_3139_ = lean_unbox(v___x_3132_);
v_res_3140_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__1_spec__1(v___x_7042__boxed_3139_, v_find_x3f_3133_, v_binds_3134_, v_as_3135_, v_as_x27_3136_, v_b_3137_, v_a_3138_);
lean_dec(v_as_x27_3136_);
lean_dec(v_as_3135_);
lean_dec_ref(v_binds_3134_);
return v_res_3140_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(lean_object* v_find_x3f_3141_, lean_object* v_binds_3142_, lean_object* v_as_3143_, lean_object* v_as_x27_3144_, lean_object* v_b_3145_, lean_object* v_a_3146_){
_start:
{
lean_object* v___x_3147_; 
v___x_3147_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___redArg(v_find_x3f_3141_, v_binds_3142_, v_as_x27_3144_, v_b_3145_);
return v___x_3147_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3___boxed(lean_object* v_find_x3f_3148_, lean_object* v_binds_3149_, lean_object* v_as_3150_, lean_object* v_as_x27_3151_, lean_object* v_b_3152_, lean_object* v_a_3153_){
_start:
{
lean_object* v_res_3154_; 
v_res_3154_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00Lean_ModeledInductiveDecl_ofConstants_x3f_spec__2_spec__3(v_find_x3f_3148_, v_binds_3149_, v_as_3150_, v_as_x27_3151_, v_b_3152_, v_a_3153_);
lean_dec(v_as_x27_3151_);
lean_dec(v_as_3150_);
lean_dec_ref(v_binds_3149_);
return v_res_3154_;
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
