// Function: AwardXp
// Signature: private void AwardXp(Player p, int amount, string reason) { }
// Resolved:  0x01026BAC (via va)
// Source:    RVA 0x1026BAC, Offset 0x1022BAC, VA 0x1026BAC

void Cordon.Domain.GameWorld$$AwardXp(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        int32_t amount,
        System_String_o *reason,
        const MethodInfo *method)
{
  long double v5; // q0
  Cordon_Domain_ProgressionState_o *progression; // x8
  int32_t xp; // w21
  int32_t v11; // w21
  System_String_o *v12; // x0
  const MethodInfo *v13; // x2
  System_String_o *v14; // x20
  long double v15; // q0
  long double v16; // q0
  Cordon_Domain_ProgressionState_o *v17; // x8
  int32_t v18; // w20
  System_String_o *v19; // x0
  long double v20; // q0
  Cordon_Domain_ProgressionState_o *v21; // x21
  System_String_o *v22; // x20
  System_String_o *v23; // x0
  const MethodInfo *v24; // x2
  System_String_o *v25; // x20
  long double v26; // q0
  int32_t v27; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v28; // [xsp+8h] [xbp-48h] BYREF

  if ( (byte_207732A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_1050);
    sub_CB6B1C(&StringLiteral_717);
    sub_CB6B1C(&StringLiteral_15462);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_177);
    byte_207732A = 1;
  }
  v28 = 0;
  v27 = 0;
  if ( p == nullptr )
    goto LABEL_20;
  progression = p->fields.progression;
  if ( progression == nullptr )
    goto LABEL_20;
  xp = progression->fields.xp;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v5);
  v11 = Cordon.Domain.SkillRules$$Level(xp, nullptr);
  HIDWORD(v28) = Cordon.Domain.SkillRules$$Award(p->fields.progression, amount, nullptr);
  if ( HIDWORD(v28) != 0 )
  {
    v12 = System.Int32$$ToString((int32_t)&v28 + 4, nullptr);
    v14 = System.String$$Concat_26013800(
            (System_String_o *)StringLiteral_1050,
            v12,
            (System_String_o *)StringLiteral_177,
            reason,
            nullptr);
    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v15);
    Cordon.Domain.GameWorld$$Log(p, v14, v13);
    v17 = p->fields.progression;
    if ( v17 != nullptr )
    {
      v18 = v17->fields.xp;
      if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v16);
      LODWORD(v28) = Cordon.Domain.SkillRules$$Level(v18, nullptr);
      if ( (int)v28 > v11 )
      {
        v19 = System.Int32$$ToString((int32_t)&v28, nullptr);
        v21 = p->fields.progression;
        v22 = v19;
        if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v20);
        v27 = Cordon.Domain.SkillRules$$Points(v21, nullptr);
        v23 = System.Int32$$ToString((int32_t)&v27, nullptr);
        v25 = System.String$$Concat_26013800(
                (System_String_o *)StringLiteral_15462,
                v22,
                (System_String_o *)StringLiteral_717,
                v23,
                nullptr);
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v26);
        Cordon.Domain.GameWorld$$Log(p, v25, v24);
      }
      return;
    }
LABEL_20:
    sub_CB6D80(this);
  }
}

