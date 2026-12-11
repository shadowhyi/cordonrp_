// Function: b__1440_0
// Signature: private bool <InitializePublicReputation>b__1440_0(ReputationConflict c) { }
// Resolved:  0x010D4710 (via va)
// Source:    RVA 0x10D4710, Offset 0x10D0710, VA 0x10D4710

bool Cordon.Domain.GameWorld$$<InitializePublicReputation>b__1440_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ReputationConflict_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  if ( c == nullptr || (State = this->fields.State) == nullptr )
    sub_CB6D80(this);
  return c->fields.until <= State->fields.time;
}

