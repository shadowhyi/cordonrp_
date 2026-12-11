// Function: NpcTravelSpeed
// Signature: private float NpcTravelSpeed(NpcDef d) { }
// Resolved:  0x01035D48 (via va)
// Source:    RVA 0x1035D48, Offset 0x1031D48, VA 0x1035D48

float Cordon.Domain.GameWorld$$NpcTravelSpeed(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  Cordon_Domain_MutantProfileTuning_o *v6; // x0
  long double v7; // q0
  float speed; // s8
  float v10; // s9

  v4 = this;
  if ( (byte_2077409 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_2077409 = 1;
  }
  if ( d == nullptr )
    sub_CB6D80(this);
  if ( !System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
    return d->fields.speed;
  v6 = Cordon.Domain.GameWorld$$MutantOverride(v4, d->fields.mutantModel, v5);
  if ( v6 != nullptr )
    speed = v6->fields.speed;
  else
    speed = -1.0;
  v10 = d->fields.speed;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  if ( speed >= 0.0 )
    return speed;
  else
    return v10;
}

