// Function: RaidRecovery
// Signature: private void RaidRecovery(Npc n, MutantProfile m, MutantMind mind) { }
// Resolved:  0x01036EA4 (via va)
// Source:    RVA 0x1036EA4, Offset 0x1032EA4, VA 0x1036EA4

void Cordon.Domain.GameWorld$$RaidRecovery(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Npc_o *n,
        Cordon_Domain_MutantProfile_o *m,
        Cordon_Domain_MutantMind_o *mind,
        const MethodInfo *method)
{
  Cordon_Domain_MutantProfileTuning_o *v9; // x0
  const MethodInfo *v10; // x2
  long double v11; // q0
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d8
  float cooldown; // s9
  float v15; // s0

  if ( (byte_20770A9 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7239);
    byte_20770A9 = 1;
  }
  v9 = (Cordon_Domain_MutantProfileTuning_o *)Cordon.Domain.GameWorld$$RaidEnraged(this, n, (const MethodInfo *)m);
  if ( ((unsigned __int8)v9 & 1) != 0 )
  {
    if ( m == nullptr )
      goto LABEL_14;
    if ( System.String$$op_Equality(m->fields.family, (System_String_o *)StringLiteral_7239, nullptr) )
    {
      v9 = Cordon.Domain.GameWorld$$MutantOverride(this, m->fields.id, v10);
      if ( v9 == nullptr || (*(float *)&v11 = v9->fields.cooldown, *(float *)&v11 < 0.0) )
      {
        State = this->fields.State;
        if ( State != nullptr )
        {
          time = State->fields.time;
          cooldown = m->fields.cooldown;
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v11);
          v15 = System.Math$$Max_27420736(0.35f, cooldown * 0.85f, nullptr);
          if ( mind != nullptr )
          {
            mind->fields.readyAt = time + v15;
            return;
          }
        }
LABEL_14:
        sub_CB6D80(v9);
      }
    }
  }
}

