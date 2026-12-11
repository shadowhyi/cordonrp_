// Function: get_Achievements
// Signature: private FactionAchievementState get_Achievements() { }
// Resolved:  0x0108C218 (via va)
// Source:    RVA 0x108C218, Offset 0x1088218, VA 0x108C218

Cordon_Domain_FactionAchievementState_o *Cordon.Domain.GameWorld$$get_Achievements(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8

  State = this->fields.State;
  if ( State == nullptr )
    sub_CB6D80(this);
  return State->fields.factionAchievements;
}

