// Function: ScienceAge
// Signature: private int ScienceAge(ScienceRecord r, long now) { }
// Resolved:  0x01080838 (via va)
// Source:    RVA 0x1080838, Offset 0x107C838, VA 0x1080838

int32_t Cordon.Domain.GameWorld$$ScienceAge(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ScienceRecord_o *r,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  if ( r == nullptr || (State = this->fields.State) == nullptr )
    sub_CB6D80(this);
  if ( r->fields.epoch == State->fields.scienceEpoch
    && now - r->fields.measuredUtc <= 7199
    && Cordon.Domain.GameWorld$$ScienceSiteCurrent(this, r, (const MethodInfo *)now) )
  {
    return now - r->fields.measuredUtc > 1799;
  }
  else
  {
    return 2;
  }
}

