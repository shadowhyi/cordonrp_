// Function: TickArtifactBelt
// Signature: private void TickArtifactBelt(Player p, ArtifactBeltEffects e, float dt) { }
// Resolved:  0x010256A0 (via va)
// Source:    RVA 0x10256A0, Offset 0x10216A0, VA 0x10256A0

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$TickArtifactBelt(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_ArtifactBeltEffects_o *e,
        float dt,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  float health; // s9
  long double v10; // q0
  float v11; // s10
  float radiation; // s9
  float v13; // s10
  Cordon_Domain_GameWorld_c *v14; // x0
  const MethodInfo *v15; // x0
  const MethodInfo *v16; // x0
  const MethodInfo *v17; // [xsp+28h] [xbp-48h]
  System_Nullable_Point__o sourcePosition; // 0:x4.12

  v8 = this;
  if ( (byte_2077381 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_10962);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077381 = 1;
  }
  health = e->fields.health;
  if ( e->fields.health >= 0.0 )
  {
    if ( p == nullptr )
      goto LABEL_13;
    v11 = p->fields.health;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(*(long double *)&dt);
    *(float *)&v10 = System.Math$$Min_27420968(100.0, (float)(health * dt) + v11, nullptr);
    p->fields.health = *(float *)&v10;
  }
  else
  {
    *(_QWORD *)&sourcePosition.fields.hasValue = 0;
    sourcePosition.fields.value.fields.z = 0.0;
    Cordon.Domain.GameWorld$$DamagePlayer(
      v8,
      p,
      -(float)(health * dt),
      (System_String_o *)StringLiteral_10962,
      false,
      0.0,
      sourcePosition,
      false,
      false,
      true,
      8,
      (System_String_o *)StringLiteral_1,
      (System_String_o *)StringLiteral_1,
      0.0,
      nullptr,
      v17);
    if ( p == nullptr )
LABEL_13:
      sub_CB6D80(this);
  }
  radiation = p->fields.radiation;
  v13 = e->fields.radiation;
  v14 = Cordon.Domain.GameWorld_TypeInfo;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v10);
  p->fields.radiation = Cordon.Domain.GameWorld$$Clamp(
                          radiation + (float)(v13 * dt),
                          0.0,
                          100.0,
                          (const MethodInfo *)v14);
  p->fields.bleeding = Cordon.Domain.GameWorld$$Clamp(
                         p->fields.bleeding - (float)(e->fields.bleeding * dt),
                         0.0,
                         5.0,
                         v15);
  p->fields.hunger = Cordon.Domain.GameWorld$$Clamp(p->fields.hunger + (float)(e->fields.hunger * dt), 0.0, 100.0, v16);
}

