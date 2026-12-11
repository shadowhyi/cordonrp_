// Function: b__1862_0
// Signature: private bool <InitializeFactionBases>b__1862_0(CorpseRecord c) { }
// Resolved:  0x010D5140 (via va)
// Source:    RVA 0x10D5140, Offset 0x10D1140, VA 0x10D5140

bool Cordon.Domain.GameWorld$$<InitializeFactionBases>b__1862_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_CorpseRecord_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  if ( c == nullptr )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return c->fields.expiresAt <= State->fields.time;
}

