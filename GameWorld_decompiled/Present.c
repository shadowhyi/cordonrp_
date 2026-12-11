// Function: Present
// Signature: public bool Present(Player p) { }
// Resolved:  0x00FA9A90 (via va)
// Source:    RVA 0xFA9A90, Offset 0xFA5A90, VA 0xFA9A90

bool Cordon.Domain.GameWorld$$Present(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  if ( p == nullptr )
    goto LABEL_7;
  if ( !p->fields.starterSelectionPending && p->fields.health > 0.0 )
  {
    State = this->fields.State;
    if ( State != nullptr )
      return State->fields.time - p->fields.lastSeenAt <= 15.0;
LABEL_7:
    sub_CB6D80(this);
  }
  return false;
}

