// Function: OriginalMutantRespawn
// Signature: private float OriginalMutantRespawn(NpcDef d) { }
// Resolved:  0x010C0F0C (via va)
// Source:    RVA 0x10C0F0C, Offset 0x10BCF0C, VA 0x10C0F0C

float Cordon.Domain.GameWorld$$OriginalMutantRespawn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  float respawnSeconds; // s8
  float v7; // s8
  const MethodInfo *v8; // x1
  int32_t v9; // w0

  v5 = this;
  if ( (byte_207740B & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_207740B = 1;
  }
  if ( d == nullptr )
    sub_CB6D80(this);
  respawnSeconds = d->fields.respawnSeconds;
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  v7 = System.Math$$Max_27420736(90.0, respawnSeconds, nullptr);
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(v5, v8)
    || !System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
  {
    return v7;
  }
  v9 = Cordon.Domain.MutantSpawnRules$$Tier(d->fields.mutantModel, nullptr);
  return Cordon.Domain.MutantSpawnRules$$RespawnDelay(v9, v7, nullptr);
}

