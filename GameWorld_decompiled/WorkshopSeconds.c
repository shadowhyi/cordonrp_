// Function: WorkshopSeconds
// Signature: private int WorkshopSeconds(Player tech, ItemDef d, Stack item, string branch, int next) { }
// Resolved:  0x0108FC8C (via va)
// Source:    RVA 0x108FC8C, Offset 0x108BC8C, VA 0x108FC8C

int32_t Cordon.Domain.GameWorld$$WorkshopSeconds(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *tech,
        Cordon_Domain_ItemDef_o *d,
        Cordon_Domain_Stack_o *item,
        System_String_o *branch,
        int32_t next,
        const MethodInfo *method)
{
  _BOOL8 v12; // x0
  long double v13; // q0
  float condition; // s8
  float v15; // s0
  int v16; // w9
  bool v17; // zf
  unsigned int v18; // w8
  int v19; // w22
  long double v20; // q0
  Cordon_Domain_ProgressionState_o *progression; // x21
  int32_t v22; // w21
  const MethodInfo *v23; // x4
  long double v24; // q0
  float v25; // s8
  float v26; // s0
  unsigned int v27; // w9
  int32_t v28; // w1

  if ( (byte_207725A & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8745);
    sub_CB6B1C(&StringLiteral_9372);
    sub_CB6B1C(&StringLiteral_6742);
    sub_CB6B1C(&StringLiteral_9392);
    byte_207725A = 1;
  }
  v12 = System.String$$op_Equality(branch, (System_String_o *)StringLiteral_9392, nullptr);
  if ( v12 )
  {
    if ( item == nullptr )
      goto LABEL_27;
    condition = item->fields.condition;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v13);
    v15 = (float)(1.0 - condition) * 60.0;
    v16 = -2147483618;
    v17 = ceilf(v15) == INFINITY;
    v18 = vcvtps_s32_f32(v15) + 30;
  }
  else
  {
    if ( next == 2 )
      v18 = 120;
    else
      v18 = 240;
    v17 = next == 1;
    v16 = 60;
  }
  if ( v17 )
    v19 = v16;
  else
    v19 = v18;
  v12 = System.String$$op_Equality(branch, (System_String_o *)StringLiteral_9372, nullptr);
  if ( v12 || (v12 = System.String$$op_Equality(branch, (System_String_o *)StringLiteral_6742, nullptr)) )
    v19 += 30;
  if ( tech == nullptr )
LABEL_27:
    sub_CB6D80(v12);
  progression = tech->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v20);
  v22 = Cordon.Domain.SkillRules$$Rank(progression, 10, nullptr);
  *(float *)&v24 = Cordon.Domain.GameWorld$$SpecRank(this, tech, (System_String_o *)StringLiteral_8745, 1, v23);
  v25 = *(float *)&v24;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v24);
  v26 = (float)((float)((float)((float)v22 * -0.02f) + 1.0) * (float)v19) * (float)((float)(v25 * -0.1f) + 1.0);
  v27 = vcvtps_s32_f32(v26);
  if ( ceilf(v26) == INFINITY )
    v28 = 0x80000000;
  else
    v28 = v27;
  return System.Math$$Max_27420712(25, v28, nullptr);
}

