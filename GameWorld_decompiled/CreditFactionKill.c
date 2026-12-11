// Function: CreditFactionKill
// Signature: private bool CreditFactionKill(Player p, Player victim) { }
// Resolved:  0x0102FC90 (via va)
// Source:    RVA 0x102FC90, Offset 0x102BC90, VA 0x102FC90

bool Cordon.Domain.GameWorld$$CreditFactionKill(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Player_o *victim,
        const MethodInfo *method)
{
  _BOOL4 TesterMode_k__BackingField; // w8
  bool result; // w0
  __int64 dailyKills; // x0
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x1
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x22
  signed __int64 killDay; // x9
  unsigned __int64 v16; // x8
  Il2CppObject **p_fields; // x23
  const MethodInfo *v18; // x3
  Cordon_Domain_Player_Fields *v19; // x21
  System_String_o *id; // t1
  int32_t v21; // w0
  Cordon_Domain_Player_Fields *v22; // x9
  Cordon_Domain_Player_Fields *v23; // x10
  __int64 v24; // x21
  long double v25; // q0
  __int64 v26; // x20
  __int64 v27; // x21
  __int64 v28; // x9
  __int64 v29; // x10
  __int64 v30; // x8
  int32_t value; // [xsp+Ch] [xbp-34h] BYREF

  if ( (byte_207723C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.Contains());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.get_Count());
    sub_CB6B1C(&StringLiteral_10842);
    byte_207723C = 1;
  }
  TesterMode_k__BackingField = this->fields._TesterMode_k__BackingField;
  result = false;
  value = 0;
  if ( !TesterMode_k__BackingField )
  {
    dailyKills = Cordon.Domain.GameWorld$$Structured(nullptr, p, (const MethodInfo *)victim);
    if ( (dailyKills & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_52;
      if ( Cordon.Domain.GameWorld$$AchievementFaction(this, p->fields.faction, v10) )
      {
        Cordon.Domain.GameWorld$$TickFactionAchievements(this, v11);
        merchantClock = this->fields.merchantClock;
        if ( merchantClock == nullptr )
          goto LABEL_52;
        dailyKills = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                       merchantClock->fields.method_code,
                       merchantClock->fields.method);
        if ( dailyKills >= 1 )
        {
          State = this->fields.State;
          if ( State == nullptr )
            goto LABEL_52;
          factionAchievements = State->fields.factionAchievements;
          if ( factionAchievements == nullptr )
            goto LABEL_52;
          if ( dailyKills < factionAchievements->fields.periodStart )
            return false;
          killDay = factionAchievements->fields.killDay;
          v16 = dailyKills / 0x15180uLL;
          if ( (__int64)(dailyKills / 0x15180uLL) < killDay )
            return false;
          if ( (__int64)(dailyKills / 0x15180uLL) > killDay )
          {
            dailyKills = (__int64)factionAchievements->fields.dailyKills;
            factionAchievements->fields.killDay = v16;
            if ( dailyKills == 0 )
              goto LABEL_52;
            System.Collections.Generic.Dictionary<object, int>$$Clear(
              (System_Collections_Generic_Dictionary_TKey__TValue__o *)dailyKills,
              (const MethodInfo_1375374 *)Method$System.Collections.Generic.Dictionary<string, int>.Clear());
            dailyKills = (__int64)factionAchievements->fields.dailyPvpPairs;
            if ( dailyKills == 0 )
              goto LABEL_52;
            sub_BBF394(dailyKills, Method$System.Collections.Generic.List<string>.Clear());
          }
          dailyKills = (__int64)factionAchievements->fields.dailyKills;
          if ( dailyKills == 0 )
            goto LABEL_52;
          p_fields = (Il2CppObject **)&p->fields;
          if ( System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)dailyKills,
                 (Il2CppObject *)p->fields.id,
                 &value,
                 (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue())
            && value > 39 )
          {
            return false;
          }
          dailyKills = (__int64)factionAchievements->fields.dailyKills;
          if ( dailyKills == 0 )
LABEL_52:
            sub_CB6D80(dailyKills);
          if ( System.Collections.Generic.Dictionary<object, int>$$get_Count(
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)dailyKills,
                 (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count()) < 256 )
            goto LABEL_26;
          dailyKills = (__int64)factionAchievements->fields.dailyKills;
          if ( dailyKills == 0 )
            goto LABEL_52;
          if ( System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)dailyKills,
                 *p_fields,
                 (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey()) )
          {
LABEL_26:
            if ( victim == nullptr )
            {
LABEL_40:
              dailyKills = (__int64)factionAchievements->fields.dailyKills;
              if ( dailyKills != 0 )
              {
                System.Collections.Generic.Dictionary<object, int>$$set_Item(
                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)dailyKills,
                  *p_fields,
                  value + 1,
                  (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                dailyKills = (__int64)factionAchievements->fields.factions;
                if ( dailyKills != 0 )
                {
                  dailyKills = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                          (System_Collections_Generic_Dictionary_object__object__o *)dailyKills,
                                          (Il2CppObject *)p->fields.faction,
                                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.get_Item());
                  if ( dailyKills != 0 )
                  {
                    v26 = dailyKills;
                    v27 = *(_QWORD *)(dailyKills + 16);
                    if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v25);
                    v28 = *(_QWORD *)(v26 + 32);
                    this->fields.achievementCache = nullptr;
                    if ( v27 == 0x7FFFFFFFFFFFFFFFLL )
                      v29 = 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v29 = v27 + 1;
                    if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
                      v30 = 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v30 = v28 + 1;
                    *(_QWORD *)(v26 + 16) = v29;
                    *(_QWORD *)(v26 + 32) = v30;
                    sub_CB6AC8(&this->fields.achievementCache, 0);
                    this->fields.factionAchievementTick = -100;
                    return true;
                  }
                }
              }
              goto LABEL_52;
            }
            if ( victim != p && Cordon.Domain.GameWorld$$ReputationWar(this, p, victim, v18) )
            {
              id = victim->fields.id;
              v19 = &victim->fields;
              v21 = System.String$$CompareOrdinal((System_String_o *)*p_fields, id, nullptr);
              if ( v21 >= 0 )
                v22 = v19;
              else
                v22 = &p->fields;
              if ( v21 >= 0 )
                v23 = &p->fields;
              else
                v23 = v19;
              dailyKills = (__int64)System.String$$Concat_26013608(
                                      v22->id,
                                      (System_String_o *)StringLiteral_10842,
                                      v23->id,
                                      nullptr);
              if ( factionAchievements->fields.dailyPvpPairs == nullptr )
                goto LABEL_52;
              v24 = dailyKills;
              if ( !System.Collections.Generic.List<object>$$Contains(
                      (System_Collections_Generic_List_object__o *)factionAchievements->fields.dailyPvpPairs,
                      (Il2CppObject *)dailyKills,
                      (const MethodInfo_157475C *)Method$System.Collections.Generic.List<string>.Contains()) )
              {
                dailyKills = (__int64)factionAchievements->fields.dailyPvpPairs;
                if ( dailyKills == 0 )
                  goto LABEL_52;
                if ( *(int *)(dailyKills + 24) <= 4095 )
                {
                  sub_BBEE88(dailyKills, v24, Method$System.Collections.Generic.List<string>.Add());
                  goto LABEL_40;
                }
              }
            }
          }
        }
      }
    }
    return false;
  }
  return result;
}

