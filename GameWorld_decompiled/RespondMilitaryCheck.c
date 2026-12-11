// Function: RespondMilitaryCheck
// Signature: private Result RespondMilitaryCheck(Player p, string id, bool accept) { }
// Resolved:  0x00FD7960 (via va)
// Source:    RVA 0xFD7960, Offset 0xFD3960, VA 0xFD7960

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RespondMilitaryCheck(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        bool accept,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1350_0_o *v9; // x23
  __int64 Factions; // x0
  Cordon_Domain_Player_o **p_p; // x21
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_List_object__o *checks; // x22
  System_Predicate_T__o *v15; // x24
  Il2CppObject *v16; // x22
  const MethodInfo *v17; // x1
  System_Func_long__o *merchantClock; // x8
  __int64 klass; // x23
  const MethodInfo *v20; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v22; // x3
  __int64 *v23; // x8
  __int64 v24; // x1
  long double v25; // q0
  System_Func_long__o *v26; // x8
  System_String_o *name; // x1
  Cordon_Domain_Catalog_o *Catalog; // x9
  Il2CppClass *v29; // x1
  long double v30; // q0
  Cordon_Domain_Player_o *v31; // x8
  System_String_o *faction; // x19
  int32_t factionRank; // w20
  System_String_o *v34; // x0
  __int64 *v35; // x8

  if ( (byte_20772FE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.Find());
    sub_CB6B1C(&System.Predicate<MilitaryCheck>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1350_0.<RespondMilitaryCheck>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1350_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13579);
    sub_CB6B1C(&StringLiteral_7536);
    sub_CB6B1C(&StringLiteral_6579);
    sub_CB6B1C(&StringLiteral_11754);
    sub_CB6B1C(&StringLiteral_12018);
    sub_CB6B1C(&StringLiteral_7235);
    byte_20772FE = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1350_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1350_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1350_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_28;
  v9->fields.id = id;
  sub_CB6AC8(&v9->fields, id);
  v9->fields.p = p;
  p_p = &v9->fields.p;
  sub_CB6AC8(&v9->fields.p, p);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_28;
  militaryService = State->fields.militaryService;
  if ( militaryService == nullptr )
    goto LABEL_28;
  checks = (System_Collections_Generic_List_object__o *)militaryService->fields.checks;
  v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MilitaryCheck>_TypeInfo);
  Factions = System.Predicate<object>$$.ctor(
               v15,
               v9,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1350_0.<RespondMilitaryCheck>b__0()`,
               0);
  if ( checks == nullptr )
    goto LABEL_28;
  v16 = System.Collections.Generic.List<object>$$Find(
          checks,
          v15,
          (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<MilitaryCheck>.Find());
  Factions = Cordon.Domain.GameWorld$$get_MilitaryEnabled(this, v17);
  if ( v16 == nullptr || (Factions & 1) == 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7235,
             (System_String_o *)StringLiteral_12018,
             nullptr);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_28;
  klass = (__int64)v16[5].klass;
  if ( klass <= ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                  merchantClock->fields.method_code,
                  merchantClock->fields.method) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7235,
             (System_String_o *)StringLiteral_12018,
             nullptr);
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, (System_String_o *)v16[1].monitor, v20);
  if ( !Cordon.Domain.GameWorld$$MilitaryVisitor(this, Player, *p_p, v22) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7235,
             (System_String_o *)StringLiteral_12018,
             nullptr);
  v23 = &StringLiteral_6579;
  if ( !accept )
    v23 = &StringLiteral_7536;
  v24 = *v23;
  v16[3].klass = (Il2CppClass *)*v23;
  *(__n128 *)&v25 = sub_CB6AC8(&v16[3], v24);
  v26 = this->fields.merchantClock;
  if ( v26 == nullptr )
LABEL_28:
    sub_CB6D80(Factions);
  Factions = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))v26->fields.invoke_impl)(
               v26->fields.method_code,
               v26->fields.method,
               v25);
  v16[5].klass = (Il2CppClass *)(Factions + 45);
  if ( accept )
  {
    if ( *p_p != nullptr )
    {
      name = (*p_p)->fields.name;
      v16[3].monitor = name;
      sub_CB6AC8(&v16[3].monitor, name);
      Catalog = this->fields.Catalog;
      if ( Catalog != nullptr && *p_p != nullptr )
      {
        Factions = (__int64)Catalog->fields.Factions;
        if ( Factions != 0 )
        {
          Factions = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                (System_Collections_Generic_Dictionary_object__object__o *)Factions,
                                (Il2CppObject *)(*p_p)->fields.faction,
                                (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
          if ( Factions != 0 )
          {
            v29 = *(Il2CppClass **)(Factions + 24);
            v16[4].klass = v29;
            *(__n128 *)&v30 = sub_CB6AC8(&v16[4], v29);
            v31 = *p_p;
            if ( *p_p != nullptr )
            {
              faction = v31->fields.faction;
              factionRank = v31->fields.factionRank;
              if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
                j_il2cpp_runtime_class_init(v30);
              v34 = Cordon.Domain.FactionRanks$$RankName(faction, factionRank, nullptr);
              v16[4].monitor = v34;
              sub_CB6AC8(&v16[4].monitor, v34);
              v35 = &StringLiteral_11754;
              return Cordon.Domain.Result$$Good((System_String_o *)*v35, nullptr);
            }
          }
        }
      }
    }
    goto LABEL_28;
  }
  v35 = &StringLiteral_13579;
  return Cordon.Domain.Result$$Good((System_String_o *)*v35, nullptr);
}

