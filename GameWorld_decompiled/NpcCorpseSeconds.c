// Function: NpcCorpseSeconds
// Signature: private float NpcCorpseSeconds(NpcDef d) { }
// Resolved:  0x010310E4 (via va)
// Source:    RVA 0x10310E4, Offset 0x102D0E4, VA 0x10310E4

float Cordon.Domain.GameWorld$$NpcCorpseSeconds(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  const MethodInfo *v5; // x2
  Cordon_Domain_MutantProfileTuning_o *v6; // x0
  const MethodInfo *v7; // x1
  float v8; // s8
  long double v10; // q0
  float v11; // s9

  v4 = this;
  if ( (byte_207740A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_207740A = 1;
  }
  if ( d != nullptr )
  {
    if ( !System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
      return 90.0;
    v6 = Cordon.Domain.GameWorld$$MutantOverride(v4, d->fields.mutantModel, v5);
    v8 = v6 != nullptr ? v6->fields.corpseSeconds : -1.0;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_MutantGlobal(v4, v7);
    if ( this != nullptr )
    {
      v11 = *(float *)&this->fields.flyingBolts;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v10);
      if ( v8 >= 0.0 )
        return v8;
      else
        return v11;
    }
  }
  sub_CB6D80(this);
}

