// Function: MilitaryCheckpointDuty
// Signature: private bool MilitaryCheckpointDuty(Player p) { }
// Resolved:  0x010A15AC (via va)
// Source:    RVA 0x10A15AC, Offset 0x109D5AC, VA 0x10A15AC

bool Cordon.Domain.GameWorld$$MilitaryCheckpointDuty(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_FactionBase_o *id; // x0
  const MethodInfo *v6; // x2
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  Cordon_Domain_WorldState_o *v9; // x8
  Cordon_Domain_MilitaryServiceState_o *v10; // x8
  const MethodInfo *v11; // x3
  Cordon_Domain_WorldState_o *v12; // x8
  Cordon_Domain_MilitaryServiceState_o *v13; // x8

  v4 = this;
  if ( (byte_20772FA & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_8781);
    byte_20772FA = 1;
  }
  id = (Cordon_Domain_FactionBase_o *)Cordon.Domain.GameWorld$$MilitaryMember(this, p, method);
  if ( ((unsigned __int8)id & 1) != 0 )
  {
    State = v4->fields.State;
    if ( State == nullptr )
      goto LABEL_16;
    militaryService = State->fields.militaryService;
    if ( militaryService == nullptr )
      goto LABEL_16;
    if ( militaryService->fields.checkpoint != nullptr )
    {
      id = Cordon.Domain.GameWorld$$BaseFor(v4, (System_String_o *)StringLiteral_8781, v6);
      if ( id != nullptr )
        id = (Cordon_Domain_FactionBase_o *)id->fields.id;
      v9 = v4->fields.State;
      if ( v9 == nullptr )
        goto LABEL_16;
      v10 = v9->fields.militaryService;
      if ( v10 == nullptr )
        goto LABEL_16;
      id = (Cordon_Domain_FactionBase_o *)System.String$$op_Equality(
                                            (System_String_o *)id,
                                            v10->fields.checkpointBase,
                                            nullptr);
      if ( ((unsigned __int8)id & 1) != 0 )
      {
        v12 = v4->fields.State;
        if ( v12 != nullptr )
        {
          v13 = v12->fields.militaryService;
          if ( v13 != nullptr )
            return Cordon.Domain.GameWorld$$MilitaryNearSite(v4, p, v13->fields.checkpoint, 5.0, v11);
        }
LABEL_16:
        sub_CB6D80(id);
      }
    }
  }
  return false;
}

