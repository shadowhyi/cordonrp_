// Function: MutantAttackDamage
// Signature: private float MutantAttackDamage(MutantProfile m, bool special, int severity = -1) { }
// Resolved:  0x0105BB18 (via va)
// Source:    RVA 0x105BB18, Offset 0x1057B18, VA 0x105BB18

// local variable allocation has failed, the output may be wrong!
float Cordon.Domain.GameWorld$$MutantAttackDamage(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_MutantProfile_o *m,
        bool special,
        int32_t severity,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x20
  Cordon_Domain_MutantProfileTuning_o *v9; // x0
  const MethodInfo *v10; // x1
  float specialDamage; // s9
  bool v12; // w0
  bool v13; // w1
  long double v14; // q0
  float v15; // s8
  const MethodInfo *v16; // x1
  int32_t v17; // w21
  long double v18; // q0
  int v19; // w8
  int v20; // w8
  float v21; // s1

  v8 = this;
  if ( (byte_2077405 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077405 = 1;
  }
  if ( m == nullptr )
    sub_CB6D80(this);
  v9 = Cordon.Domain.GameWorld$$MutantOverride(v8, m->fields.id, (const MethodInfo *)special);
  if ( v9 != nullptr )
  {
    if ( special )
      specialDamage = v9->fields.specialDamage;
    else
      specialDamage = v9->fields.damage;
  }
  else
  {
    specialDamage = -1.0;
  }
  v12 = Cordon.Domain.GameWorld$$get_TieredEcology(v8, v10);
  v13 = special;
  if ( v12 )
    *(float *)&v14 = Cordon.Domain.EliteMutantRules$$Damage(m, v13, nullptr);
  else
    *(float *)&v14 = Cordon.Domain.MutantBrain$$Damage(m, v13, nullptr);
  v15 = *(float *)&v14;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  v17 = Cordon.Domain.MutantSpawnRules$$Tier(m->fields.id, nullptr);
  if ( severity < 0 )
    severity = Cordon.Domain.GameWorld$$get_MutantThreatSeverity(v8, v16);
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v18);
  if ( v17 == 2 )
    v19 = 20;
  else
    v19 = 15;
  if ( v17 == 3 )
    v19 = 25;
  v20 = severity * v19;
  if ( specialDamage >= 0.0 )
    v15 = specialDamage;
  v21 = System.Math$$Min_27420968(100.0, (float)(v15 * (float)(v20 / 20 + 100)) / 100.0, nullptr);
  return System.Math$$Max_27420736(v15, v21, nullptr);
}

