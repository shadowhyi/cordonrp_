// Function: SpecAnomaly
// Signature: private float SpecAnomaly(Player p, string hit) { }
// Resolved:  0x00FB3500 (via va)
// Source:    RVA 0xFB3500, Offset 0xFAF500, VA 0xFB3500

float Cordon.Domain.GameWorld$$SpecAnomaly(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *hit,
        const MethodInfo *method)
{
  const MethodInfo *v7; // x3
  float v8; // s8
  _BOOL8 v9; // x0
  long double v10; // q0
  Cordon_Domain_ProgressionState_o *progression; // x21
  float v12; // s8
  const MethodInfo *v13; // x2
  bool v15; // w0
  const MethodInfo *v16; // x4
  __int64 *v17; // x8
  float v18; // s9
  long double v19; // q0
  float v20; // s9
  Cordon_Domain_ProgressionState_o *v21; // x19
  float v22; // s8
  long double v23; // q0
  float v24; // s9

  if ( (byte_20772E2 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_9566);
    sub_CB6B1C(&StringLiteral_10042);
    sub_CB6B1C(&StringLiteral_7256);
    sub_CB6B1C(&StringLiteral_9300);
    sub_CB6B1C(&StringLiteral_9868);
    sub_CB6B1C(&StringLiteral_7090);
    sub_CB6B1C(&StringLiteral_7237);
    byte_20772E2 = 1;
  }
  if ( System.String$$op_Equality(hit, (System_String_o *)StringLiteral_7090, nullptr)
    || System.String$$op_Equality(hit, (System_String_o *)StringLiteral_7237, nullptr)
    || (v8 = 0.0, System.String$$op_Equality(hit, (System_String_o *)StringLiteral_9868, nullptr)) )
  {
    if ( Cordon.Domain.GameWorld$$SpecIs(this, p, (System_String_o *)StringLiteral_7256, v7) )
      v8 = 0.1f;
    else
      v8 = 0.0;
  }
  v9 = System.String$$op_Equality(hit, (System_String_o *)StringLiteral_10042, nullptr);
  if ( v9 )
  {
    if ( p != nullptr )
    {
      progression = p->fields.progression;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v10);
      v12 = Cordon.Domain.SkillRules$$Anomaly(progression, nullptr);
      return v12 * Cordon.Domain.GameWorld$$SpecPsi(this, p, v13);
    }
LABEL_26:
    sub_CB6D80(v9);
  }
  v15 = System.String$$op_Equality(hit, (System_String_o *)StringLiteral_9300, nullptr);
  if ( v15 )
    v17 = &StringLiteral_9566;
  else
    v17 = &StringLiteral_7256;
  if ( v15 )
    v18 = 0.12f;
  else
    v18 = 0.08f;
  *(float *)&v19 = Cordon.Domain.GameWorld$$SpecRank(this, p, (System_String_o *)*v17, 0, v16);
  if ( p == nullptr )
    goto LABEL_26;
  v20 = *(float *)&v19 * v18;
  v21 = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v19);
  v22 = v8 + v20;
  *(float *)&v23 = Cordon.Domain.SkillRules$$Anomaly(v21, nullptr);
  v24 = *(float *)&v23;
  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v23);
  return Cordon.Domain.FactionSpecializationRules$$Reduction(v24, v22, 0.3f, nullptr);
}

