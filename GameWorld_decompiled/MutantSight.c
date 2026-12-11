// Function: MutantSight
// Signature: private float MutantSight(NpcDef d) { }
// Resolved:  0x01033B98 (via va)
// Source:    RVA 0x1033B98, Offset 0x102FB98, VA 0x1033B98

float Cordon.Domain.GameWorld$$MutantSight(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  Cordon_Domain_MutantProfileTuning_o *v6; // x0
  long double v7; // q0
  float sight; // s8
  float v10; // s9

  v4 = this;
  if ( (byte_2077408 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_2077408 = 1;
  }
  if ( d == nullptr )
    sub_CB6D80(this);
  if ( !System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
    return d->fields.sight;
  v6 = Cordon.Domain.GameWorld$$MutantOverride(v4, d->fields.mutantModel, v5);
  if ( v6 != nullptr )
    sight = v6->fields.sight;
  else
    sight = -1.0;
  v10 = d->fields.sight;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  if ( sight >= 0.0 )
    return sight;
  else
    return v10;
}

