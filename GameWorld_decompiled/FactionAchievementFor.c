// Function: FactionAchievementFor
// Signature: private FactionAchievementView FactionAchievementFor(string faction) { }
// Resolved:  0x0108D2E0 (via va)
// Source:    RVA 0x108D2E0, Offset 0x10892E0, VA 0x108D2E0

Cordon_Domain_FactionAchievementView_o *Cordon.Domain.GameWorld$$FactionAchievementFor(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_object__object__o *achievementCache; // x0
  Cordon_Domain_WorldState_o *State; // x8
  int64_t tick; // x8
  int64_t factionAchievementTick; // x9
  bool v9; // cc
  __int64 v10; // x8
  System_Collections_Generic_Dictionary_string__FactionAchievementView__o *v11; // x0
  Cordon_Domain_WorldState_o *v12; // x8
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  if ( (byte_207723A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.TryGetValue());
    byte_207723A = 1;
  }
  achievementCache = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.achievementCache;
  value = nullptr;
  if ( achievementCache != nullptr )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_12;
    tick = State->fields.tick;
    factionAchievementTick = this->fields.factionAchievementTick;
    v9 = tick < factionAchievementTick;
    v10 = tick - factionAchievementTick;
    if ( !v9 && v10 < 20 )
      goto LABEL_9;
  }
  v11 = Cordon.Domain.GameWorld$$BuildFactionAchievements(this, (const MethodInfo *)faction);
  this->fields.achievementCache = v11;
  sub_CB6AC8(&this->fields.achievementCache, v11);
  v12 = this->fields.State;
  if ( v12 == nullptr
    || (achievementCache = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.achievementCache,
        this->fields.factionAchievementTick = v12->fields.tick,
        achievementCache == nullptr) )
  {
LABEL_12:
    sub_CB6D80(achievementCache);
  }
LABEL_9:
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         achievementCache,
         (Il2CppObject *)faction,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementView>.TryGetValue()) )
  {
    return (Cordon_Domain_FactionAchievementView_o *)value;
  }
  else
  {
    return nullptr;
  }
}

