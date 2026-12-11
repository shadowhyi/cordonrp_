// Function: BaseNpcHealth
// Signature: private float BaseNpcHealth(NpcDef d) { }
// Resolved:  0x01047E04 (via va)
// Source:    RVA 0x1047E04, Offset 0x1043E04, VA 0x1047E04

float Cordon.Domain.GameWorld$$BaseNpcHealth(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NpcDef_o *d,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  const MethodInfo *v5; // x2
  Cordon_Domain_MutantProfileTuning_o *v6; // x0
  const MethodInfo *v7; // x2
  float health; // s9
  long double v10; // q0
  float v11; // s8

  v4 = this;
  if ( (byte_2077407 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8901);
    byte_2077407 = 1;
  }
  if ( d == nullptr )
    sub_CB6D80(this);
  if ( !System.String$$op_Equality(d->fields.faction, (System_String_o *)StringLiteral_8901, nullptr) )
    return d->fields.health;
  v6 = Cordon.Domain.GameWorld$$MutantOverride(v4, d->fields.mutantModel, v5);
  if ( v6 != nullptr )
    health = v6->fields.health;
  else
    health = -1.0;
  *(float *)&v10 = Cordon.Domain.GameWorld$$OriginalNpcHealth(v4, d, v7);
  v11 = *(float *)&v10;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  if ( health >= 0.0 )
    return health;
  else
    return v11;
}

