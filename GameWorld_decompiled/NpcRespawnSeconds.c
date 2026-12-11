// Function: NpcRespawnSeconds
// Signature: private float NpcRespawnSeconds(NpcDef d) { }
// Resolved:  0x010311B4 (via va)
// Source:    RVA 0x10311B4, Offset 0x102D1B4, VA 0x10311B4

float Cordon.Domain.GameWorld$$NpcRespawnSeconds(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  const MethodInfo *v5; // x2
  int32_t v7; // w21
  const MethodInfo *v8; // x1
  const MethodInfo *v9; // x2
  Cordon_Domain_GameWorld_CombatFrame_array **p_combatFrames; // x8
  float v11; // s8
  Cordon_Domain_MutantProfileTuning_o *v12; // x0
  const MethodInfo *v13; // x2
  long double v14; // q0
  float respawnSeconds; // s9
  float v16; // s8
  const MethodInfo *v17; // x2
  long double v18; // q0
  float v19; // s9
  float v20; // s1

  v4 = this;
  if ( (byte_207740C & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_207740C = 1;
  }
  if ( d == nullptr )
    goto LABEL_26;
  if ( System.String$$op_Inequality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
    return Cordon.Domain.GameWorld$$OriginalMutantRespawn(v4, d, v5);
  v7 = Cordon.Domain.MutantSpawnRules$$Tier(d->fields.mutantModel, nullptr);
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(v4, v8);
  if ( v7 == 2 )
  {
    if ( this != nullptr )
    {
      p_combatFrames = &this->fields.combatFrames;
      goto LABEL_14;
    }
LABEL_26:
    sub_CB6D80(this);
  }
  if ( v7 != 3 )
  {
    if ( this != nullptr )
    {
      p_combatFrames = (Cordon_Domain_GameWorld_CombatFrame_array **)((char *)&this->fields.flyingBolts + 4);
      goto LABEL_14;
    }
    goto LABEL_26;
  }
  if ( this == nullptr )
    goto LABEL_26;
  p_combatFrames = (Cordon_Domain_GameWorld_CombatFrame_array **)((char *)&this->fields.combatFrames + 4);
LABEL_14:
  v11 = *(float *)p_combatFrames;
  v12 = Cordon.Domain.GameWorld$$MutantOverride(v4, d->fields.mutantModel, v9);
  if ( v12 != nullptr )
    respawnSeconds = v12->fields.respawnSeconds;
  else
    respawnSeconds = -1.0;
  if ( v11 <= 0.0 )
  {
    *(float *)&v14 = Cordon.Domain.GameWorld$$OriginalMutantRespawn(v4, d, v13);
    v11 = *(float *)&v14;
  }
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  if ( respawnSeconds < 0.0 )
    respawnSeconds = v11;
  v16 = Cordon.Domain.GameWorld$$NpcCorpseSeconds(v4, d, v13);
  *(float *)&v18 = Cordon.Domain.GameWorld$$FarmDelay(v4, respawnSeconds, 4, v17);
  v19 = *(float *)&v18;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v18);
  v20 = System.Math$$Min_27420968(172800.0, v19, nullptr);
  return System.Math$$Max_27420736(v16, v20, nullptr);
}

