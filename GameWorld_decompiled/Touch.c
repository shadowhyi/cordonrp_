// Function: Touch
// Signature: public void Touch(string id) { }
// Resolved:  0x00FCB7A0 (via va)
// Source:    RVA 0xFCB7A0, Offset 0xFC77A0, VA 0xFCB7A0

void Cordon.Domain.GameWorld$$Touch(Cordon_Domain_GameWorld_o *this, System_String_o *id, const MethodInfo *method)
{
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v5; // x1
  Cordon_Domain_Player_o *v6; // x20
  __int64 v7; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_WorldState_o *State; // x8

  Player = Cordon.Domain.GameWorld$$FindPlayer(this, id, method);
  if ( Player != nullptr )
  {
    v6 = Player;
    if ( !Player->fields.starterSelectionPending )
    {
      Cordon.Domain.GameWorld$$TickFactionAchievements(this, v5);
      State = this->fields.State;
      if ( State == nullptr )
        sub_CB6D80(v7);
      v6->fields.lastSeenAt = State->fields.time;
      Cordon.Domain.GameWorld$$StampFactionActivity(this, v6, v8);
    }
  }
}

