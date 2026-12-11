// Function: TesterRespawn
// Signature: private Result TesterRespawn(Player p, Command c) { }
// Resolved:  0x00FB77D0 (via va)
// Source:    RVA 0xFB77D0, Offset 0xFB37D0, VA 0xFB77D0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$TesterRespawn(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x1
  long double v10; // q0
  const MethodInfo *v11; // x2
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d1
  System_String_o *v14; // x1
  System_String_o *v16; // x0
  System_String_o *v17; // x1

  v6 = this;
  if ( (byte_2076FCC & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&StringLiteral_7606);
    sub_CB6B1C(&StringLiteral_14047);
    sub_CB6B1C(&StringLiteral_7326);
    sub_CB6B1C(&StringLiteral_13910);
    sub_CB6B1C(&StringLiteral_15231);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_15230);
    byte_2076FCC = 1;
  }
  if ( v6->fields._TesterMode_k__BackingField )
  {
    if ( c == nullptr )
      goto LABEL_15;
    if ( !System.String$$op_Inequality(c->fields.option, (System_String_o *)StringLiteral_7326, nullptr)
      && System.String$$IsNullOrEmpty(c->fields.target, nullptr) )
    {
      Cordon.Domain.GameWorld$$ClearArtifactEffects(v6, p, v7);
      Cordon.Domain.GameWorld$$ClearConsumableEffects(v6, p, v8);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v10);
      Cordon.Domain.GameWorld$$StopAdminMovement(p, v9);
      if ( p != nullptr )
      {
        State = v6->fields.State;
        p->fields.health = 0.0;
        if ( State != nullptr )
        {
          time = State->fields.time;
          p->fields.jumpRemaining = 0.0;
          p->fields.weaponBloom = 0.0;
          p->fields.running = 0;
          p->fields.crouched = 0;
          p->fields.aiming = 0;
          p->fields.detectorOn = 0;
          p->fields.weaponHolstered = false;
          v14 = (System_String_o *)StringLiteral_15230;
          p->fields.deadUntil = time + 3.0;
          Cordon.Domain.GameWorld$$Log(p, v14, v11);
          return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_13910, nullptr);
        }
      }
LABEL_15:
      sub_CB6D80(this);
    }
    v16 = (System_String_o *)StringLiteral_7326;
    v17 = (System_String_o *)StringLiteral_14047;
  }
  else
  {
    v16 = (System_String_o *)StringLiteral_7606;
    v17 = (System_String_o *)StringLiteral_15231;
  }
  return Cordon.Domain.Result$$Fail(v16, v17, nullptr);
}

