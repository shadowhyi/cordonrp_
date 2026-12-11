// Function: CanTrackFactionActivity
// Signature: private bool CanTrackFactionActivity(Player p) { }
// Resolved:  0x0108C230 (via va)
// Source:    RVA 0x108C230, Offset 0x1088230, VA 0x108C230

bool Cordon.Domain.GameWorld$$CanTrackFactionActivity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v3; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x8
  __int64 periodStart; // x8
  int64_t achievementUtc; // x9

  if ( this->fields._TesterMode_k__BackingField )
    return false;
  if ( p != nullptr )
  {
    if ( p->fields.health <= 0.0 )
      return false;
    v3 = this;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$Structured(this, p, method);
    if ( ((unsigned __int8)this & 1) == 0 )
      return false;
    State = v3->fields.State;
    if ( State != nullptr )
    {
      factionAchievements = State->fields.factionAchievements;
      if ( factionAchievements != nullptr )
      {
        periodStart = factionAchievements->fields.periodStart;
        if ( periodStart < 1 )
          return false;
        achievementUtc = v3->fields.achievementUtc;
        if ( achievementUtc < periodStart )
          return false;
        return achievementUtc < periodStart + 604800;
      }
    }
  }
  sub_CB6D80(this);
}

