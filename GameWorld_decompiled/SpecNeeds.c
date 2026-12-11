// Function: SpecNeeds
// Signature: private float SpecNeeds(Player p, bool water) { }
// Resolved:  0x0102550C (via va)
// Source:    RVA 0x102550C, Offset 0x102150C, VA 0x102550C

float Cordon.Domain.GameWorld$$SpecNeeds(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool water,
        const MethodInfo *method)
{
  long double v4; // q0
  Cordon_Domain_GameWorld_o *v7; // x21
  Cordon_Domain_ProgressionState_o *progression; // x22
  float v9; // s8
  const MethodInfo *v10; // x3
  bool v11; // w22
  const MethodInfo *v12; // x4
  const MethodInfo *v13; // x4
  float v14; // s0
  __int64 *v15; // x8
  float v16; // s9
  long double v17; // q0
  float v18; // s10
  float v19; // s0
  float v20; // s2

  v7 = this;
  if ( (byte_20772DD & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.FactionSpecializationRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    sub_CB6B1C(&StringLiteral_8835);
    sub_CB6B1C(&StringLiteral_9390);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_7973);
    byte_20772DD = 1;
  }
  if ( p == nullptr )
    sub_CB6D80(this);
  progression = p->fields.progression;
  if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v4);
  v9 = Cordon.Domain.SkillRules$$Needs(progression, nullptr);
  v11 = Cordon.Domain.GameWorld$$SpecIs(v7, p, (System_String_o *)StringLiteral_9390, v10);
  v14 = Cordon.Domain.GameWorld$$SpecRank(v7, p, (System_String_o *)StringLiteral_9390, 0, v12);
  if ( water )
    v15 = &StringLiteral_7973;
  else
    v15 = &StringLiteral_8835;
  v16 = v14;
  *(float *)&v17 = Cordon.Domain.GameWorld$$SpecRank(v7, p, (System_String_o *)*v15, 2, v13);
  v18 = *(float *)&v17;
  if ( *(&Cordon.Domain.FactionSpecializationRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  v19 = 0.0;
  v20 = 0.12f;
  if ( !water )
    v20 = 0.1f;
  if ( v11 )
    v19 = 0.1f;
  return Cordon.Domain.FactionSpecializationRules$$Reduction(
           v9,
           (float)(v19 + (float)(v16 * 0.08f)) + (float)(v18 * v20),
           0.3f,
           nullptr);
}

