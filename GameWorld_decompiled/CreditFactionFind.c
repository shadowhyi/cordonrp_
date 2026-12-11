// Function: CreditFactionFind
// Signature: private void CreditFactionFind(Player p) { }
// Resolved:  0x01038760 (via va)
// Source:    RVA 0x1038760, Offset 0x1034760, VA 0x1038760

void Cordon.Domain.GameWorld$$CreditFactionFind(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  __int64 factions; // x0
  const MethodInfo *v6; // x2
  const MethodInfo *v7; // x1
  System_Func_long__o *merchantClock; // x8
  System_Func_long__o *v9; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x8
  long double v12; // q0
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x9
  __int64 v16; // x10
  __int64 v17; // x8

  v4 = this;
  if ( (byte_207723E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    byte_207723E = 1;
  }
  if ( !v4->fields._TesterMode_k__BackingField )
  {
    factions = Cordon.Domain.GameWorld$$Structured(this, p, method);
    if ( (factions & 1) != 0 )
    {
      if ( p == nullptr )
        goto LABEL_25;
      if ( !Cordon.Domain.GameWorld$$AchievementFaction(v4, p->fields.faction, v6) )
        return;
      Cordon.Domain.GameWorld$$TickFactionAchievements(v4, v7);
      merchantClock = v4->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_25;
      factions = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                   merchantClock->fields.method_code,
                   merchantClock->fields.method);
      if ( factions < 1 )
        return;
      v9 = v4->fields.merchantClock;
      if ( v9 == nullptr )
        goto LABEL_25;
      factions = ((__int64 (__fastcall *)(intptr_t, intptr_t))v9->fields.invoke_impl)(
                   v9->fields.method_code,
                   v9->fields.method);
      State = v4->fields.State;
      if ( State == nullptr )
        goto LABEL_25;
      factionAchievements = State->fields.factionAchievements;
      if ( factionAchievements == nullptr )
        goto LABEL_25;
      if ( factions < factionAchievements->fields.periodStart )
        return;
      factions = (__int64)factionAchievements->fields.factions;
      if ( factions == 0
        || (factions = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                  (System_Collections_Generic_Dictionary_object__object__o *)factions,
                                  (Il2CppObject *)p->fields.faction,
                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionAchievementScore>.get_Item())) == 0 )
      {
LABEL_25:
        sub_CB6D80(factions);
      }
      v13 = factions;
      v14 = *(_QWORD *)(factions + 24);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v12);
      v15 = *(_QWORD *)(v13 + 40);
      v4->fields.achievementCache = nullptr;
      if ( v14 == 0x7FFFFFFFFFFFFFFFLL )
        v16 = 0x7FFFFFFFFFFFFFFFLL;
      else
        v16 = v14 + 1;
      if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
        v17 = 0x7FFFFFFFFFFFFFFFLL;
      else
        v17 = v15 + 1;
      *(_QWORD *)(v13 + 24) = v16;
      *(_QWORD *)(v13 + 40) = v17;
      sub_CB6AC8(&v4->fields.achievementCache, 0);
      v4->fields.factionAchievementTick = -100;
    }
  }
}

