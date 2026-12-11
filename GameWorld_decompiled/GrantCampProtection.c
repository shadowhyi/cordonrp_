// Function: GrantCampProtection
// Signature: private void GrantCampProtection(Player p) { }
// Resolved:  0x00FB0D94 (via va)
// Source:    RVA 0xFB0D94, Offset 0xFACD94, VA 0xFB0D94

void Cordon.Domain.GameWorld$$GrantCampProtection(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_FactionBase_o *v5; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_BaseDecorationView_o *campfire; // x8
  float *p_position; // x9
  bool v9; // zf
  float *p_z; // x8
  Cordon_Domain_WorldState_o *v11; // x8
  System_String_o *v12; // x0
  const MethodInfo *v13; // x2
  System_String_o *v14; // x20
  long double v15; // q0
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_2076FAB & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_584);
    sub_CB6B1C(&StringLiteral_12056);
    byte_2076FAB = 1;
  }
  v5 = Cordon.Domain.GameWorld$$RespawnBase(this, p, method);
  if ( p == nullptr )
    goto LABEL_19;
  if ( p->fields.health <= 0.0 )
    return;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  if ( State->fields.campProtectionSeconds != 0 && v5 != nullptr )
  {
    campfire = v5->fields.campfire;
    p_position = (float *)&campfire->fields.position;
    v9 = campfire == nullptr;
    if ( campfire != nullptr )
      p_z = &campfire->fields.position.fields.z;
    else
      p_z = &v5->fields.position.fields.z;
    if ( v9 )
      p_position = (float *)&v5->fields.position;
    b.fields.x = *p_position;
    b.fields.z = *p_z;
    if ( Cordon.Domain.Point$$Distance(p->fields.position, b, nullptr) <= 3.0 )
    {
      v11 = this->fields.State;
      if ( v11 != nullptr )
      {
        p->fields.campProtectionUntil = v11->fields.preciseClock + (double)v11->fields.campProtectionSeconds;
        v12 = System.Int32$$ToString((int)v11 + 344, nullptr);
        v14 = System.String$$Concat_26013608(
                (System_String_o *)StringLiteral_12056,
                v12,
                (System_String_o *)StringLiteral_584,
                nullptr);
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v15);
        Cordon.Domain.GameWorld$$Log(p, v14, v13);
        return;
      }
LABEL_19:
      sub_CB6D80(v5);
    }
  }
}

