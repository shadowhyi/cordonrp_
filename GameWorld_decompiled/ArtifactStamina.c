// Function: ArtifactStamina
// Signature: private float ArtifactStamina(Player p) { }
// Resolved:  0x010202F4 (via va)
// Source:    RVA 0x10202F4, Offset 0x101C2F4, VA 0x10202F4

float Cordon.Domain.GameWorld$$ArtifactStamina(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  float result; // s0

  if ( p == nullptr || (State = this->fields.State) == nullptr )
    sub_CB6D80(this);
  result = 0.0;
  if ( p->fields.oasisUntil > State->fields.time )
  {
    result = -18.0;
    if ( !p->fields.oasisBacklash )
      return 18.0;
  }
  return result;
}

