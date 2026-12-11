// Function: InvalidateFactionAchievements
// Signature: private void InvalidateFactionAchievements() { }
// Resolved:  0x0108C360 (via va)
// Source:    RVA 0x108C360, Offset 0x1088360, VA 0x108C360

void Cordon.Domain.GameWorld$$InvalidateFactionAchievements(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  this->fields.achievementCache = nullptr;
  sub_CB6AC8(&this->fields.achievementCache, 0);
  this->fields.factionAchievementTick = -100;
}

