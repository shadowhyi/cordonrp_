// Function: TrackFactionActivity
// Signature: private void TrackFactionActivity(Player p, float dt, bool moved) { }
// Resolved:  0x010247B8 (via va)
// Source:    RVA 0x10247B8, Offset 0x10207B8, VA 0x10247B8

// local variable allocation has failed, the output may be wrong!
void Cordon.Domain.GameWorld$$TrackFactionActivity(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        float dt,
        bool moved,
        const MethodInfo *method)
{
  const MethodInfo *v9; // x2
  System_Collections_Generic_Dictionary_string__double__o *achievementActionUntil; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x9
  Cordon_Domain_FactionAchievementState_o *v13; // x8
  System_String_o *faction; // x1
  Cordon_Domain_WorldState_o *v15; // x8
  long double v16; // q0
  Cordon_Domain_WorldState_o *v17; // x8
  double achievementActiveSeconds; // d9
  double value; // [xsp+18h] [xbp-28h] BYREF

  if ( (byte_2077236 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    byte_2077236 = 1;
  }
  value = 0.0;
  if ( Cordon.Domain.GameWorld$$CanTrackFactionActivity(this, p, (const MethodInfo *)moved) )
  {
    achievementActionUntil = (System_Collections_Generic_Dictionary_string__double__o *)Cordon.Domain.GameWorld$$Present(
                                                                                          this,
                                                                                          p,
                                                                                          v9);
    if ( dt <= 0.25 && dt > 0.0 && ((unsigned __int8)achievementActionUntil & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_28;
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_28;
      factionAchievements = State->fields.factionAchievements;
      if ( factionAchievements == nullptr )
        goto LABEL_28;
      if ( p->fields.achievementPeriod == factionAchievements->fields.periodStart )
      {
        achievementActionUntil = (System_Collections_Generic_Dictionary_string__double__o *)System.String$$op_Inequality(
                                                                                              p->fields.achievementFaction,
                                                                                              p->fields.faction,
                                                                                              nullptr);
        if ( ((unsigned __int8)achievementActionUntil & 1) == 0 )
        {
          if ( p->fields.achievementActiveSeconds >= 7200.0 )
            return;
LABEL_15:
          if ( moved )
          {
            v15 = this->fields.State;
            if ( v15 == nullptr )
              goto LABEL_28;
            achievementActionUntil = this->fields.achievementActionUntil;
            if ( achievementActionUntil == nullptr )
              goto LABEL_28;
            System.Collections.Generic.Dictionary<object, double>$$set_Item(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)achievementActionUntil,
              (Il2CppObject *)p->fields.id,
              v15->fields.time + 60.0,
              (const MethodInfo_1372700 *)Method$System.Collections.Generic.Dictionary<string, double>.set_Item());
          }
          achievementActionUntil = this->fields.achievementActionUntil;
          if ( achievementActionUntil != nullptr )
          {
            achievementActionUntil = (System_Collections_Generic_Dictionary_string__double__o *)System.Collections.Generic.Dictionary<object, double>$$TryGetValue(
                                                                                                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)achievementActionUntil,
                                                                                                  (Il2CppObject *)p->fields.id,
                                                                                                  &value,
                                                                                                  (const MethodInfo_1373F18 *)Method$System.Collections.Generic.Dictionary<string, double>.TryGetValue());
            if ( ((unsigned __int8)achievementActionUntil & 1) == 0 )
              return;
            v17 = this->fields.State;
            if ( v17 != nullptr )
            {
              *(double *)&v16 = value;
              if ( value >= v17->fields.time )
              {
                achievementActiveSeconds = p->fields.achievementActiveSeconds;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v16);
                p->fields.achievementActiveSeconds = System.Math$$Min_27420916(
                                                       7200.0,
                                                       achievementActiveSeconds + dt,
                                                       nullptr);
              }
              return;
            }
          }
LABEL_28:
          sub_CB6D80(achievementActionUntil);
        }
        State = this->fields.State;
        if ( State == nullptr )
          goto LABEL_28;
      }
      v13 = State->fields.factionAchievements;
      if ( v13 == nullptr )
        goto LABEL_28;
      faction = p->fields.faction;
      p->fields.achievementPeriod = v13->fields.periodStart;
      p->fields.achievementFaction = faction;
      sub_CB6AC8(&p->fields.achievementFaction, faction);
      p->fields.achievementActiveSeconds = 0.0;
      goto LABEL_15;
    }
  }
}

