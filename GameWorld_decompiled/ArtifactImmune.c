// Function: ArtifactImmune
// Signature: public bool ArtifactImmune(Player p) { }
// Resolved:  0x00FB34C0 (via va)
// Source:    RVA 0xFB34C0, Offset 0xFAF4C0, VA 0xFB34C0

bool Cordon.Domain.GameWorld$$ArtifactImmune(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  if ( p == nullptr || (State = this->fields.State) == nullptr )
    sub_CB6D80(this);
  return p->fields.isolatorUntil > State->fields.time && !p->fields.isolatorBacklash;
}

