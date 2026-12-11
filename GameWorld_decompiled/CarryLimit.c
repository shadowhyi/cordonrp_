// Function: CarryLimit
// Signature: private float CarryLimit(Player p) { }
// Resolved:  0x00FBF5C4 (via va)
// Source:    RVA 0xFBF5C4, Offset 0xFBB5C4, VA 0xFBF5C4

float Cordon.Domain.GameWorld$$CarryLimit(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_ProgressionState_o *progression; // x21
  float v7; // s8
  const MethodInfo *v8; // x2
  float v9; // s0
  Cordon_Domain_WorldState_o *State; // x8
  float v11; // s9
  float v12; // s10
  const MethodInfo *v13; // x2
  float v14; // s11
  const MethodInfo *v15; // x2
  Cordon_Domain_ArtifactBeltEffects_o v17; // [xsp+8h] [xbp-58h] BYREF

  v5 = this;
  if ( (byte_20773A5 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.SkillRules_TypeInfo);
    byte_20773A5 = 1;
  }
  if ( p != nullptr )
  {
    progression = p->fields.progression;
    if ( *(&Cordon.Domain.SkillRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    v7 = Cordon.Domain.SkillRules$$CarryWeight(progression, nullptr);
    v9 = Cordon.Domain.GameWorld$$SpecCarry(v5, p, v8);
    State = v5->fields.State;
    if ( State != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)p->fields.consumableBuffs;
      if ( this != nullptr )
      {
        v11 = v9;
        v12 = Cordon.Domain.ConsumableBuffs$$Weight(
                (Cordon_Domain_ConsumableBuffs_o *)this,
                State->fields.time,
                nullptr);
        v14 = Cordon.Domain.GameWorld$$EquippedCarryBonus(v5, p, v13);
        Cordon.Domain.GameWorld$$BeltEffects(&v17, v5, p, v15);
        return (float)((float)((float)(v7 + v11) + v12) + v14) + v17.fields.carry;
      }
    }
  }
  sub_CB6D80(this);
}

