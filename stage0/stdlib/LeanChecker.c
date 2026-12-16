// Lean compiler output
// Module: LeanChecker
// Imports: public import Init public meta import Init public import Lean.Replay public import Lean.Meta.ModeledInductive public import LeanExport.Parse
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
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_get_stdout();
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_stream_of_handle(lean_object*);
lean_object* l_LeanExport_parseStream(lean_object*);
lean_object* l_Lean_mkEmptyEnvironment(uint32_t);
lean_object* lean_elab_environment_to_kernel_env(lean_object*);
lean_object* l_Lean_Meta_ModeledInductive_addInductiveToKernelEnv___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_ModeledInductive_supportConstants;
lean_object* l_Lean_Kernel_Environment_replay(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00println_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00println_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00println_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00println_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_println(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_println___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00checkExport_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00checkExport_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00checkExport_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00checkExport_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00checkExport_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00checkExport_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00checkExport_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00checkExport_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00checkExport_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00checkExport_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00checkExport_spec__0___boxed(lean_object*);
static const lean_string_object l_checkExport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Exactly one export file expected but got: "};
static const lean_object* l_checkExport___closed__0 = (const lean_object*)&l_checkExport___closed__0_value;
static const lean_string_object l_checkExport___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Lean default kernel rejects the solution: "};
static const lean_object* l_checkExport___closed__1 = (const lean_object*)&l_checkExport___closed__1_value;
static const lean_closure_object l_checkExport___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_ModeledInductive_addInductiveToKernelEnv___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_checkExport___closed__2 = (const lean_object*)&l_checkExport___closed__2_value;
static lean_once_cell_t l_checkExport___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_checkExport___closed__3;
static lean_once_cell_t l_checkExport___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_checkExport___closed__4;
static const lean_string_object l_checkExport___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Lean default kernel accepts the solution"};
static const lean_object* l_checkExport___closed__5 = (const lean_object*)&l_checkExport___closed__5_value;
LEAN_EXPORT lean_object* l_checkExport___boxed__const__1;
LEAN_EXPORT lean_object* l_checkExport___boxed__const__2;
LEAN_EXPORT lean_object* l_checkExport(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_checkExport___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_partition_loop___at___00main_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_List_partition_loop___at___00main_spec__0___closed__0 = (const lean_object*)&l_List_partition_loop___at___00main_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_partition_loop___at___00main_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00main_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00main_spec__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_main___closed__0 = (const lean_object*)&l_main___closed__0_value;
static const lean_string_object l_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--from-export"};
static const lean_object* l_main___closed__1 = (const lean_object*)&l_main___closed__1_value;
static const lean_string_object l_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "usage: leanchecker [--silent] --from-export FILE"};
static const lean_object* l_main___closed__2 = (const lean_object*)&l_main___closed__2_value;
static const lean_ctor_object l_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_main___closed__2_value)}};
static const lean_object* l_main___closed__3 = (const lean_object*)&l_main___closed__3_value;
static const lean_string_object l_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--silent"};
static const lean_object* l_main___closed__4 = (const lean_object*)&l_main___closed__4_value;
LEAN_EXPORT lean_object* _lean_main(lean_object*);
LEAN_EXPORT lean_object* l_main___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00println_spec__0_spec__0(lean_object* v_s_1_){
_start:
{
lean_object* v___x_3_; lean_object* v_putStr_4_; lean_object* v___x_5_; 
v___x_3_ = lean_get_stdout();
v_putStr_4_ = lean_ctor_get(v___x_3_, 4);
lean_inc_ref(v_putStr_4_);
lean_dec_ref(v___x_3_);
v___x_5_ = lean_apply_2(v_putStr_4_, v_s_1_, lean_box(0));
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00println_spec__0_spec__0___boxed(lean_object* v_s_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_IO_print___at___00IO_println___at___00println_spec__0_spec__0(v_s_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00println_spec__0(lean_object* v_s_9_){
_start:
{
uint32_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = 10;
v___x_12_ = lean_string_push(v_s_9_, v___x_11_);
v___x_13_ = l_IO_print___at___00IO_println___at___00println_spec__0_spec__0(v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00println_spec__0___boxed(lean_object* v_s_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l_IO_println___at___00println_spec__0(v_s_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* l_println(lean_object* v_msg_17_, uint8_t v_silent_18_){
_start:
{
if (v_silent_18_ == 0)
{
lean_object* v___x_20_; 
v___x_20_ = l_IO_println___at___00println_spec__0(v_msg_17_);
return v___x_20_;
}
else
{
lean_object* v___x_21_; lean_object* v___x_22_; 
lean_dec_ref(v_msg_17_);
v___x_21_ = lean_box(0);
v___x_22_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_22_, 0, v___x_21_);
return v___x_22_;
}
}
}
LEAN_EXPORT lean_object* l_println___boxed(lean_object* v_msg_23_, lean_object* v_silent_24_, lean_object* v_a_25_){
_start:
{
uint8_t v_silent_boxed_26_; lean_object* v_res_27_; 
v_silent_boxed_26_ = lean_unbox(v_silent_24_);
v_res_27_ = l_println(v_msg_23_, v_silent_boxed_26_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0(lean_object* v_x_29_, lean_object* v_x_30_){
_start:
{
if (lean_obj_tag(v_x_30_) == 0)
{
return v_x_29_;
}
else
{
lean_object* v_head_31_; lean_object* v_tail_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v_head_31_ = lean_ctor_get(v_x_30_, 0);
v_tail_32_ = lean_ctor_get(v_x_30_, 1);
v___x_33_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0___closed__0));
v___x_34_ = lean_string_append(v_x_29_, v___x_33_);
v___x_35_ = lean_string_append(v___x_34_, v_head_31_);
v_x_29_ = v___x_35_;
v_x_30_ = v_tail_32_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0___boxed(lean_object* v_x_37_, lean_object* v_x_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0(v_x_37_, v_x_38_);
lean_dec(v_x_38_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00checkExport_spec__0(lean_object* v_x_43_){
_start:
{
if (lean_obj_tag(v_x_43_) == 0)
{
lean_object* v___x_44_; 
v___x_44_ = ((lean_object*)(l_List_toString___at___00checkExport_spec__0___closed__0));
return v___x_44_;
}
else
{
lean_object* v_tail_45_; 
v_tail_45_ = lean_ctor_get(v_x_43_, 1);
if (lean_obj_tag(v_tail_45_) == 0)
{
lean_object* v_head_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v_head_46_ = lean_ctor_get(v_x_43_, 0);
v___x_47_ = ((lean_object*)(l_List_toString___at___00checkExport_spec__0___closed__1));
v___x_48_ = lean_string_append(v___x_47_, v_head_46_);
v___x_49_ = ((lean_object*)(l_List_toString___at___00checkExport_spec__0___closed__2));
v___x_50_ = lean_string_append(v___x_48_, v___x_49_);
return v___x_50_;
}
else
{
lean_object* v_head_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; uint32_t v___x_55_; lean_object* v___x_56_; 
v_head_51_ = lean_ctor_get(v_x_43_, 0);
v___x_52_ = ((lean_object*)(l_List_toString___at___00checkExport_spec__0___closed__1));
v___x_53_ = lean_string_append(v___x_52_, v_head_51_);
v___x_54_ = l_List_foldl___at___00List_toString___at___00checkExport_spec__0_spec__0(v___x_53_, v_tail_45_);
v___x_55_ = 93;
v___x_56_ = lean_string_push(v___x_54_, v___x_55_);
return v___x_56_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00checkExport_spec__0___boxed(lean_object* v_x_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_List_toString___at___00checkExport_spec__0(v_x_57_);
lean_dec(v_x_57_);
return v_res_58_;
}
}
static lean_object* _init_l_checkExport___closed__3(void){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_62_ = ((lean_object*)(l_checkExport___closed__2));
v___x_63_ = l_Lean_Meta_ModeledInductive_supportConstants;
v___x_64_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v___x_62_);
return v___x_64_;
}
}
static lean_object* _init_l_checkExport___closed__4(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_obj_once(&l_checkExport___closed__3, &l_checkExport___closed__3_once, _init_l_checkExport___closed__3);
v___x_66_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
return v___x_66_;
}
}
static lean_object* _init_l_checkExport___boxed__const__1(void){
_start:
{
uint32_t v___x_68_; lean_object* v___x_69_; 
v___x_68_ = 1;
v___x_69_ = lean_box_uint32(v___x_68_);
return v___x_69_;
}
}
static lean_object* _init_l_checkExport___boxed__const__2(void){
_start:
{
uint32_t v___x_70_; lean_object* v___x_71_; 
v___x_70_ = 0;
v___x_71_ = lean_box_uint32(v___x_70_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_checkExport(lean_object* v_args_72_, uint8_t v_silent_73_){
_start:
{
lean_object* v_a_82_; 
if (lean_obj_tag(v_args_72_) == 1)
{
lean_object* v_tail_104_; 
v_tail_104_ = lean_ctor_get(v_args_72_, 1);
if (lean_obj_tag(v_tail_104_) == 0)
{
lean_object* v_head_105_; uint8_t v___x_106_; lean_object* v___x_107_; 
v_head_105_ = lean_ctor_get(v_args_72_, 0);
v___x_106_ = 0;
v___x_107_ = lean_io_prim_handle_mk(v_head_105_, v___x_106_);
if (lean_obj_tag(v___x_107_) == 0)
{
lean_object* v_a_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v_a_108_ = lean_ctor_get(v___x_107_, 0);
lean_inc(v_a_108_);
lean_dec_ref_known(v___x_107_, 1);
v___x_109_ = lean_stream_of_handle(v_a_108_);
v___x_110_ = l_LeanExport_parseStream(v___x_109_);
if (lean_obj_tag(v___x_110_) == 0)
{
lean_object* v_a_111_; uint32_t v___x_112_; lean_object* v___x_113_; 
v_a_111_ = lean_ctor_get(v___x_110_, 0);
lean_inc(v_a_111_);
lean_dec_ref_known(v___x_110_, 1);
v___x_112_ = 0;
v___x_113_ = l_Lean_mkEmptyEnvironment(v___x_112_);
if (lean_obj_tag(v___x_113_) == 0)
{
lean_object* v_a_114_; lean_object* v_constMap_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
v_a_114_ = lean_ctor_get(v___x_113_, 0);
lean_inc(v_a_114_);
lean_dec_ref_known(v___x_113_, 1);
v_constMap_115_ = lean_ctor_get(v_a_111_, 0);
lean_inc_ref(v_constMap_115_);
lean_dec(v_a_111_);
v___x_116_ = lean_elab_environment_to_kernel_env(v_a_114_);
lean_dec(v_a_114_);
v___x_117_ = lean_obj_once(&l_checkExport___closed__4, &l_checkExport___closed__4_once, _init_l_checkExport___closed__4);
v___x_118_ = l_Lean_Kernel_Environment_replay(v_constMap_115_, v___x_116_, v___x_117_);
if (lean_obj_tag(v___x_118_) == 0)
{
lean_object* v___x_119_; lean_object* v___x_120_; 
lean_dec_ref_known(v___x_118_, 1);
v___x_119_ = ((lean_object*)(l_checkExport___closed__5));
v___x_120_ = l_println(v___x_119_, v_silent_73_);
if (lean_obj_tag(v___x_120_) == 0)
{
lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_128_; 
v_isSharedCheck_128_ = !lean_is_exclusive(v___x_120_);
if (v_isSharedCheck_128_ == 0)
{
lean_object* v_unused_129_; 
v_unused_129_ = lean_ctor_get(v___x_120_, 0);
lean_dec(v_unused_129_);
v___x_122_ = v___x_120_;
v_isShared_123_ = v_isSharedCheck_128_;
goto v_resetjp_121_;
}
else
{
lean_dec(v___x_120_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_128_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_126_; 
v___x_124_ = l_checkExport___boxed__const__2;
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 0, v___x_124_);
v___x_126_ = v___x_122_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v___x_124_);
v___x_126_ = v_reuseFailAlloc_127_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
return v___x_126_;
}
}
}
else
{
lean_object* v_a_130_; 
v_a_130_ = lean_ctor_get(v___x_120_, 0);
lean_inc(v_a_130_);
lean_dec_ref_known(v___x_120_, 1);
v_a_82_ = v_a_130_;
goto v___jp_81_;
}
}
else
{
lean_object* v_a_131_; 
v_a_131_ = lean_ctor_get(v___x_118_, 0);
lean_inc(v_a_131_);
lean_dec_ref_known(v___x_118_, 1);
v_a_82_ = v_a_131_;
goto v___jp_81_;
}
}
else
{
lean_object* v_a_132_; lean_object* v___x_134_; uint8_t v_isShared_135_; uint8_t v_isSharedCheck_139_; 
lean_dec(v_a_111_);
v_a_132_ = lean_ctor_get(v___x_113_, 0);
v_isSharedCheck_139_ = !lean_is_exclusive(v___x_113_);
if (v_isSharedCheck_139_ == 0)
{
v___x_134_ = v___x_113_;
v_isShared_135_ = v_isSharedCheck_139_;
goto v_resetjp_133_;
}
else
{
lean_inc(v_a_132_);
lean_dec(v___x_113_);
v___x_134_ = lean_box(0);
v_isShared_135_ = v_isSharedCheck_139_;
goto v_resetjp_133_;
}
v_resetjp_133_:
{
lean_object* v___x_137_; 
if (v_isShared_135_ == 0)
{
v___x_137_ = v___x_134_;
goto v_reusejp_136_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v_a_132_);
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
else
{
lean_object* v_a_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_147_; 
v_a_140_ = lean_ctor_get(v___x_110_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v___x_110_);
if (v_isSharedCheck_147_ == 0)
{
v___x_142_ = v___x_110_;
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_a_140_);
lean_dec(v___x_110_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_145_; 
if (v_isShared_143_ == 0)
{
v___x_145_ = v___x_142_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v_a_140_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
}
else
{
lean_object* v_a_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_155_; 
v_a_148_ = lean_ctor_get(v___x_107_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v___x_107_);
if (v_isSharedCheck_155_ == 0)
{
v___x_150_ = v___x_107_;
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_a_148_);
lean_dec(v___x_107_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_153_; 
if (v_isShared_151_ == 0)
{
v___x_153_ = v___x_150_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_a_148_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
else
{
goto v___jp_75_;
}
}
else
{
goto v___jp_75_;
}
v___jp_75_:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_76_ = ((lean_object*)(l_checkExport___closed__0));
v___x_77_ = l_List_toString___at___00checkExport_spec__0(v_args_72_);
v___x_78_ = lean_string_append(v___x_76_, v___x_77_);
lean_dec_ref(v___x_77_);
v___x_79_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
v___x_80_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_80_, 0, v___x_79_);
return v___x_80_;
}
v___jp_81_:
{
lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_83_ = ((lean_object*)(l_checkExport___closed__1));
v___x_84_ = lean_io_error_to_string(v_a_82_);
v___x_85_ = lean_string_append(v___x_83_, v___x_84_);
lean_dec_ref(v___x_84_);
v___x_86_ = l_println(v___x_85_, v_silent_73_);
if (lean_obj_tag(v___x_86_) == 0)
{
lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_94_; 
v_isSharedCheck_94_ = !lean_is_exclusive(v___x_86_);
if (v_isSharedCheck_94_ == 0)
{
lean_object* v_unused_95_; 
v_unused_95_ = lean_ctor_get(v___x_86_, 0);
lean_dec(v_unused_95_);
v___x_88_ = v___x_86_;
v_isShared_89_ = v_isSharedCheck_94_;
goto v_resetjp_87_;
}
else
{
lean_dec(v___x_86_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_94_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v___x_90_; lean_object* v___x_92_; 
v___x_90_ = l_checkExport___boxed__const__1;
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 0, v___x_90_);
v___x_92_ = v___x_88_;
goto v_reusejp_91_;
}
else
{
lean_object* v_reuseFailAlloc_93_; 
v_reuseFailAlloc_93_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_93_, 0, v___x_90_);
v___x_92_ = v_reuseFailAlloc_93_;
goto v_reusejp_91_;
}
v_reusejp_91_:
{
return v___x_92_;
}
}
}
else
{
lean_object* v_a_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_103_; 
v_a_96_ = lean_ctor_get(v___x_86_, 0);
v_isSharedCheck_103_ = !lean_is_exclusive(v___x_86_);
if (v_isSharedCheck_103_ == 0)
{
v___x_98_ = v___x_86_;
v_isShared_99_ = v_isSharedCheck_103_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_a_96_);
lean_dec(v___x_86_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_103_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v___x_101_; 
if (v_isShared_99_ == 0)
{
v___x_101_ = v___x_98_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v_a_96_);
v___x_101_ = v_reuseFailAlloc_102_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
return v___x_101_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_checkExport___boxed(lean_object* v_args_156_, lean_object* v_silent_157_, lean_object* v_a_158_){
_start:
{
uint8_t v_silent_boxed_159_; lean_object* v_res_160_; 
v_silent_boxed_159_ = lean_unbox(v_silent_157_);
v_res_160_ = l_checkExport(v_args_156_, v_silent_boxed_159_);
lean_dec(v_args_156_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_List_partition_loop___at___00main_spec__0(lean_object* v_a_162_, lean_object* v_a_163_){
_start:
{
if (lean_obj_tag(v_a_162_) == 0)
{
lean_object* v_fst_164_; lean_object* v_snd_165_; lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_174_; 
v_fst_164_ = lean_ctor_get(v_a_163_, 0);
v_snd_165_ = lean_ctor_get(v_a_163_, 1);
v_isSharedCheck_174_ = !lean_is_exclusive(v_a_163_);
if (v_isSharedCheck_174_ == 0)
{
v___x_167_ = v_a_163_;
v_isShared_168_ = v_isSharedCheck_174_;
goto v_resetjp_166_;
}
else
{
lean_inc(v_snd_165_);
lean_inc(v_fst_164_);
lean_dec(v_a_163_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_174_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_172_; 
v___x_169_ = l_List_reverse___redArg(v_fst_164_);
v___x_170_ = l_List_reverse___redArg(v_snd_165_);
if (v_isShared_168_ == 0)
{
lean_ctor_set(v___x_167_, 1, v___x_170_);
lean_ctor_set(v___x_167_, 0, v___x_169_);
v___x_172_ = v___x_167_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v___x_169_);
lean_ctor_set(v_reuseFailAlloc_173_, 1, v___x_170_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
else
{
lean_object* v_head_175_; lean_object* v_tail_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_203_; 
v_head_175_ = lean_ctor_get(v_a_162_, 0);
v_tail_176_ = lean_ctor_get(v_a_162_, 1);
v_isSharedCheck_203_ = !lean_is_exclusive(v_a_162_);
if (v_isSharedCheck_203_ == 0)
{
v___x_178_ = v_a_162_;
v_isShared_179_ = v_isSharedCheck_203_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_tail_176_);
lean_inc(v_head_175_);
lean_dec(v_a_162_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_203_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v_fst_180_; lean_object* v_snd_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_202_; 
v_fst_180_ = lean_ctor_get(v_a_163_, 0);
v_snd_181_ = lean_ctor_get(v_a_163_, 1);
v_isSharedCheck_202_ = !lean_is_exclusive(v_a_163_);
if (v_isSharedCheck_202_ == 0)
{
v___x_183_ = v_a_163_;
v_isShared_184_ = v_isSharedCheck_202_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_snd_181_);
lean_inc(v_fst_180_);
lean_dec(v_a_163_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_202_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_193_; lean_object* v___x_194_; uint8_t v___x_195_; 
v___x_193_ = lean_string_utf8_byte_size(v_head_175_);
v___x_194_ = lean_unsigned_to_nat(1u);
v___x_195_ = lean_nat_dec_le(v___x_194_, v___x_193_);
if (v___x_195_ == 0)
{
goto v___jp_185_;
}
else
{
lean_object* v___x_196_; lean_object* v___x_197_; uint8_t v___x_198_; 
v___x_196_ = ((lean_object*)(l_List_partition_loop___at___00main_spec__0___closed__0));
v___x_197_ = lean_unsigned_to_nat(0u);
v___x_198_ = lean_string_memcmp(v_head_175_, v___x_196_, v___x_197_, v___x_197_, v___x_194_);
if (v___x_198_ == 0)
{
goto v___jp_185_;
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; 
lean_del_object(v___x_183_);
lean_del_object(v___x_178_);
v___x_199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_199_, 0, v_head_175_);
lean_ctor_set(v___x_199_, 1, v_fst_180_);
v___x_200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_200_, 0, v___x_199_);
lean_ctor_set(v___x_200_, 1, v_snd_181_);
v_a_162_ = v_tail_176_;
v_a_163_ = v___x_200_;
goto _start;
}
}
v___jp_185_:
{
lean_object* v___x_187_; 
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 1, v_snd_181_);
v___x_187_ = v___x_178_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_head_175_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v_snd_181_);
v___x_187_ = v_reuseFailAlloc_192_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
lean_object* v___x_189_; 
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 1, v___x_187_);
v___x_189_ = v___x_183_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v_fst_180_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v___x_187_);
v___x_189_ = v_reuseFailAlloc_191_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
v_a_162_ = v_tail_176_;
v_a_163_ = v___x_189_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00main_spec__1(lean_object* v_a_204_, lean_object* v_x_205_){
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
lean_object* v_head_207_; lean_object* v_tail_208_; uint8_t v___x_209_; 
v_head_207_ = lean_ctor_get(v_x_205_, 0);
v_tail_208_ = lean_ctor_get(v_x_205_, 1);
v___x_209_ = lean_string_dec_eq(v_a_204_, v_head_207_);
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
LEAN_EXPORT lean_object* l_List_elem___at___00main_spec__1___boxed(lean_object* v_a_211_, lean_object* v_x_212_){
_start:
{
uint8_t v_res_213_; lean_object* v_r_214_; 
v_res_213_ = l_List_elem___at___00main_spec__1(v_a_211_, v_x_212_);
lean_dec(v_x_212_);
lean_dec_ref(v_a_211_);
v_r_214_ = lean_box(v_res_213_);
return v_r_214_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_222_){
_start:
{
lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v_fst_226_; lean_object* v_snd_227_; lean_object* v___x_228_; uint8_t v___x_229_; 
v___x_224_ = ((lean_object*)(l_main___closed__0));
v___x_225_ = l_List_partition_loop___at___00main_spec__0(v_args_222_, v___x_224_);
v_fst_226_ = lean_ctor_get(v___x_225_, 0);
lean_inc(v_fst_226_);
v_snd_227_ = lean_ctor_get(v___x_225_, 1);
lean_inc(v_snd_227_);
lean_dec_ref(v___x_225_);
v___x_228_ = ((lean_object*)(l_main___closed__1));
v___x_229_ = l_List_elem___at___00main_spec__1(v___x_228_, v_fst_226_);
if (v___x_229_ == 0)
{
lean_object* v___x_230_; lean_object* v___x_231_; 
lean_dec(v_snd_227_);
lean_dec(v_fst_226_);
v___x_230_ = ((lean_object*)(l_main___closed__3));
v___x_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
return v___x_231_;
}
else
{
lean_object* v___x_232_; uint8_t v___x_233_; lean_object* v___x_234_; 
v___x_232_ = ((lean_object*)(l_main___closed__4));
v___x_233_ = l_List_elem___at___00main_spec__1(v___x_232_, v_fst_226_);
lean_dec(v_fst_226_);
v___x_234_ = l_checkExport(v_snd_227_, v___x_233_);
lean_dec(v_snd_227_);
return v___x_234_;
}
}
}
LEAN_EXPORT lean_object* l_main___boxed(lean_object* v_args_235_, lean_object* v_a_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = _lean_main(v_args_235_);
return v_res_237_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Lean_Replay(uint8_t builtin);
lean_object* initialize_Lean_Meta_ModeledInductive(uint8_t builtin);
lean_object* initialize_LeanExport_Parse(uint8_t builtin);
void lean_initialize();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanChecker(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Replay(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_ModeledInductive(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_checkExport___boxed__const__1 = _init_l_checkExport___boxed__const__1();
lean_mark_persistent(l_checkExport___boxed__const__1);
l_checkExport___boxed__const__2 = _init_l_checkExport___boxed__const__2();
lean_mark_persistent(l_checkExport___boxed__const__2);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    lean_object* in = lean_box(0);
    int i = argc;
    while (i > 1) {
      lean_object* n;
      i--;
      n = lean_alloc_ctor(1,2,0); lean_ctor_set(n, 0, lean_mk_string(argv[i])); lean_ctor_set(n, 1, in);
      in = n;
    }
    return _lean_main(in);
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = initialize_LeanChecker(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = lean_unbox_uint32(lean_io_result_get_value(res));
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
