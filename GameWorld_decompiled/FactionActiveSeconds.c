// Function: FactionActiveSeconds
// Signature: private double FactionActiveSeconds(Player p) { }
// Resolved:  0x0108C1B8 (via va)
// Source:    RVA 0x108C1B8, Offset 0x10881B8, VA 0x108C1B8

double Cordon.Domain.GameWorld$$FactionActiveSeconds(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x8
  double v5; // d8

  if ( p == nullptr
    || (State = this->fields.State) == nullptr
    || (factionAchievements = State->fields.factionAchievements) == nullptr )
  {
    sub_CB6D80(this);
  }
  v5 = 0.0;
  if ( p->fields.achievementPeriod == factionAchievements->fields.periodStart
    && System.String$$op_Equality(p->fields.achievementFaction, p->fields.faction, nullptr) )
  {
    return p->fields.achievementActiveSeconds;
  }
  return v5;
}

