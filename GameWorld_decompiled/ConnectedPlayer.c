// Function: ConnectedPlayer
// Signature: public bool ConnectedPlayer(Player p) { }
// Resolved:  0x010C4844 (via va)
// Source:    RVA 0x10C4844, Offset 0x10C0844, VA 0x10C4844

bool Cordon.Domain.GameWorld$$ConnectedPlayer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  if ( p == nullptr )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return State->fields.time - p->fields.lastSeenAt <= 15.0;
}

