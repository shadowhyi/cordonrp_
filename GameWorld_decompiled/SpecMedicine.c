// Function: SpecMedicine
// Signature: private float SpecMedicine(Player p, ItemDef d) { }
// Resolved:  0x010A06F0 (via va)
// Source:    RVA 0x10A06F0, Offset 0x109C6F0, VA 0x10A06F0

float Cordon.Domain.GameWorld$$SpecMedicine(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ItemDef_o *d,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x20
  Cordon_Domain_ProgressionState_o *progression; // x22
  const MethodInfo *v9; // x1
  float v10; // s8
  const MethodInfo *v11; // x2
  const MethodInfo *v12; // x1
  const MethodInfo *v13; // x4
  float v14; // s9
  bool v15; // w0
  const MethodInfo *v16; // x4
  float v17; // s0
  float v19; // s0
  float v20; // s9
  bool v21; // w0
  const MethodInfo *v22; // x4
  float v23; // s0

  v7 = this;
  if ( (byte_20772E6 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_9390);
    sub_CB6B1C(&StringLiteral_6906);
    sub_CB6B1C(&StringLiteral_8781);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8724);
    byte_20772E6 = 1;
  }
  if ( p == nullptr )
    goto LABEL_19;
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v10 = Cordon.Domain.SkillRules$$Medicine(progression, nullptr);
  if ( v7->fields.FactionSpecializationsEnabled )
  {
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v7, v9);
    if ( ((unsigned __int8)this & 1) != 0 )
    {
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$InsideFactionBase(v7, p, v11);
      if ( ((unsigned __int8)this & 1) == 0 )
      {
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Safe(v7, p->fields.position, v12);
        if ( ((unsigned __int8)this & 1) == 0 )
        {
          v19 = Cordon.Domain.GameWorld$$SpecRank(v7, p, (System_String_o *)StringLiteral_8628, 2, v13);
          if ( d != nullptr )
          {
            v20 = v19;
            v21 = System.String$$op_Equality(d->fields.id, (System_String_o *)StringLiteral_6906, nullptr);
            v23 = 0.0;
            if ( v21 )
              v23 = Cordon.Domain.GameWorld$$SpecRank(v7, p, (System_String_o *)StringLiteral_9390, 2, v22) * 0.15f;
            v14 = (float)((float)(v20 * 0.1f) + v23) + 1.0;
            goto LABEL_11;
          }
LABEL_19:
          sub_CB6D80(this);
        }
      }
    }
  }
  v14 = 1.0;
  if ( d == nullptr )
    goto LABEL_19;
LABEL_11:
  this = (Cordon_Domain_GameWorld_o *)d->fields.id;
  if ( this == nullptr )
    goto LABEL_19;
  v15 = System.String$$StartsWith_26007228((System_String_o *)this, (System_String_o *)StringLiteral_8724, 4, nullptr);
  v17 = 0.0;
  if ( v15 )
    v17 = Cordon.Domain.GameWorld$$SpecRank(v7, p, (System_String_o *)StringLiteral_8781, 4, v16) * 0.1f;
  return v10 * (float)(v14 + v17);
}

