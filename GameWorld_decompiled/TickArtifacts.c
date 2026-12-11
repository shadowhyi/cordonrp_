// Function: TickArtifacts
// Signature: private void TickArtifacts(Player p, float dt) { }
// Resolved:  0x01020E18 (via va)
// Source:    RVA 0x1020E18, Offset 0x101CE18, VA 0x1020E18

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$TickArtifacts(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float dt,
        const MethodInfo *method)
{
  float v4; // s8
  Cordon_Domain_GameWorld_o *v6; // x20
  Cordon_Domain_WorldState_o *State; // x8
  float health; // s9
  const MethodInfo *v9; // [xsp+28h] [xbp-38h]
  System_Nullable_Point__o sourcePosition; // 0:x4.12

  v4 = dt;
  v6 = this;
  if ( (byte_2076FEA & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_14736);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2076FEA = 1;
  }
  if ( p == nullptr || (State = v6->fields.State) == nullptr )
    sub_CB6D80(this);
  *(double *)&dt = p->fields.oasisUntil;
  if ( *(double *)&dt > State->fields.time )
  {
    if ( p->fields.oasisBacklash )
    {
      *(_QWORD *)&sourcePosition.fields.hasValue = 0;
      sourcePosition.fields.value.fields.z = 0.0;
      Cordon.Domain.GameWorld$$DamagePlayer(
        v6,
        p,
        v4 + v4,
        (System_String_o *)StringLiteral_14736,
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
        v9);
    }
    else
    {
      health = p->fields.health;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(*(long double *)&dt);
      p->fields.health = System.Math$$Min_27420968(100.0, (float)(v4 + v4) + health, nullptr);
    }
  }
}

