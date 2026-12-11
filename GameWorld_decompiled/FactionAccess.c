// Function: FactionAccess
// Signature: private FactionAccessView FactionAccess(Player p, bool compact = False) { }
// Resolved:  0x0109DEC4 (via va)
// Source:    RVA 0x109DEC4, Offset 0x1099EC4, VA 0x109DEC4

Cordon_Domain_FactionAccessView_o *Cordon.Domain.GameWorld$$FactionAccess(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool compact,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1281_0_o *v7; // x20
  Cordon_Domain_ReputationView_o *v8; // x0
  Cordon_Domain_Player_o **p_p; // x22
  const MethodInfo *v10; // x2
  System_Func_long__o *merchantClock; // x8
  __int64 v12; // x0
  Cordon_Domain_FactionAccessView_c *v13; // x8
  Cordon_Domain_FactionAccessView_o *v14; // x21
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  Cordon_Domain_ScienceView_o *v17; // x0
  const MethodInfo *v18; // x2
  Cordon_Domain_SelectionView_o *v19; // x23
  Cordon_Domain_Player_o *v20; // x1
  const MethodInfo *v21; // x2
  _BOOL8 CanAccessFactionWarehouse; // x0
  Cordon_Domain_Player_o *v23; // x1
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x2
  _BOOL8 v26; // x0
  Cordon_Domain_Player_o *v27; // x1
  bool v28; // w0
  bool leader; // w8
  Cordon_Domain_Player_o *v30; // x1
  const MethodInfo *v31; // x2
  int32_t v32; // w0
  Cordon_Domain_Player_o *v33; // x1
  const MethodInfo *v34; // x2
  int64_t v35; // x0
  Cordon_Domain_Player_o *v36; // x1
  const MethodInfo *v37; // x2
  Cordon_Domain_BanditStashView_o *v38; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *recruitment; // x23
  System_Func_TSource__bool__o *v41; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v42; // x23
  System_Func_TSource__TResult__o *v43; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x0
  System_Object_array *v45; // x0
  const MethodInfo *v46; // x1
  Cordon_Domain_WorldState_o *v47; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x19
  System_Func_TSource__bool__o *v49; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x19
  System_Func_TSource__TResult__o *v51; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x0
  System_Object_array *v53; // x0

  if ( (byte_20772C7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<FactionRecruitment, FactionRecruitView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, RecruitCandidate>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionRecruitView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<RecruitCandidate>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionRecruitment>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Cordon.Domain.FactionAccessView_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, RecruitCandidate>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionRecruitment, FactionRecruitView>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionRecruitment, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.SelectionView_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1281_0.<FactionAccess>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1281_0.<FactionAccess>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1281_0.<FactionAccess>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1281_0.<FactionAccess>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1281_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_8628);
    byte_20772C7 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1281_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1281_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1281_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_20;
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields, this);
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields.p, p);
  v8 = (Cordon_Domain_ReputationView_o *)Cordon.Domain.GameWorld$$FactionManagement(this, v7->fields.p, v10);
  merchantClock = this->fields.merchantClock;
  v7->fields.leader = (unsigned __int8)v8 & 1;
  if ( merchantClock == nullptr )
    goto LABEL_20;
  v12 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
          merchantClock->fields.method_code,
          merchantClock->fields.method);
  v13 = Cordon.Domain.FactionAccessView_TypeInfo;
  v7->fields.now = v12;
  v14 = (Cordon_Domain_FactionAccessView_o *)sub_CB6D70(v13);
  Cordon.Domain.FactionAccessView$$.ctor(v14, nullptr);
  v8 = Cordon.Domain.GameWorld$$ReputationSnapshot(this, v7->fields.p, v15);
  if ( v14 == nullptr )
    goto LABEL_20;
  v14->fields.reputation = v8;
  sub_CB6AC8(&v14->fields.reputation, v8);
  v17 = Cordon.Domain.GameWorld$$ScienceSnapshot(this, *p_p, v16);
  v14->fields.science = v17;
  sub_CB6AC8(&v14->fields.science, v17);
  if ( compact )
  {
    v19 = (Cordon_Domain_SelectionView_o *)sub_CB6D70(Cordon.Domain.SelectionView_TypeInfo);
    Cordon.Domain.SelectionView$$.ctor(v19, nullptr);
  }
  else
  {
    v19 = Cordon.Domain.GameWorld$$SelectionSnapshot(this, *p_p, v18);
  }
  v14->fields.selection = v19;
  sub_CB6AC8(&v14->fields.selection, v19);
  v20 = v7->fields.p;
  v14->fields.leadership = v7->fields.leader;
  CanAccessFactionWarehouse = Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(this, v20, v21);
  v23 = v7->fields.p;
  v14->fields.warehouse = CanAccessFactionWarehouse;
  v26 = Cordon.Domain.GameWorld$$Merchant((Cordon_Domain_GameWorld_o *)CanAccessFactionWarehouse, v23, v24)
     || (__int64)Cordon.Domain.GameWorld$$CanFactionTrade(this, *p_p, v25);
  v27 = v7->fields.p;
  v14->fields.trade = v26;
  v28 = Cordon.Domain.GameWorld$$FactionTechnician((Cordon_Domain_GameWorld_o *)v26, v27, v25);
  leader = v7->fields.leader;
  v30 = v7->fields.p;
  v14->fields.technician = v28;
  v14->fields.manageAppearance = leader;
  v14->fields.diplomacy = leader;
  v32 = Cordon.Domain.GameWorld$$WantedLevel(this, v30, v31);
  v33 = v7->fields.p;
  v14->fields.wantedLevel = v32;
  v35 = Cordon.Domain.GameWorld$$WantedUntil(this, v33, v34);
  v36 = v7->fields.p;
  v14->fields.wantedUntilUtc = v35;
  v38 = Cordon.Domain.GameWorld$$BanditStashSnapshot(this, v36, v37);
  v14->fields.banditStash = v38;
  sub_CB6AC8(&v14->fields.banditStash, v38);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_20;
  recruitment = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.recruitment;
  v41 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionRecruitment, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v41,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1281_0.<FactionAccess>b__0()`,
    0);
  v42 = System.Linq.Enumerable$$Where<object>(
          recruitment,
          v41,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionRecruitment>());
  v43 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<FactionRecruitment, FactionRecruitView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v43,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1281_0.<FactionAccess>b__1()`,
    0);
  v44 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v42,
                                                               v43,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<FactionRecruitment, FactionRecruitView>());
  v45 = System.Linq.Enumerable$$ToArray<object>(
          v44,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionRecruitView>());
  v14->fields.requests = (Cordon_Domain_FactionRecruitView_array *)v45;
  sub_CB6AC8(&v14->fields.requests, v45);
  if ( v7->fields.leader )
  {
    v8 = (Cordon_Domain_ReputationView_o *)Cordon.Domain.GameWorld$$get_TieredEcology(this, v46);
    if ( ((unsigned __int8)v8 & 1) != 0 )
      goto LABEL_17;
    if ( *p_p == nullptr )
      goto LABEL_20;
    v8 = (Cordon_Domain_ReputationView_o *)System.String$$op_Inequality(
                                             (*p_p)->fields.faction,
                                             (System_String_o *)StringLiteral_8628,
                                             nullptr);
    if ( ((unsigned __int8)v8 & 1) != 0 )
    {
LABEL_17:
      v47 = this->fields.State;
      if ( v47 != nullptr )
      {
        players = (System_Collections_Generic_IEnumerable_TSource__o *)v47->fields.players;
        v49 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v49,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1281_0.<FactionAccess>b__2()`,
          0);
        v50 = System.Linq.Enumerable$$Where<object>(
                players,
                v49,
                (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
        v51 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, RecruitCandidate>_TypeInfo);
        System.Func<object, object>$$.ctor(
          v51,
          v7,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1281_0.<FactionAccess>b__3()`,
          0);
        v52 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                     v50,
                                                                     v51,
                                                                     (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, RecruitCandidate>());
        v53 = System.Linq.Enumerable$$ToArray<object>(
                v52,
                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<RecruitCandidate>());
        v14->fields.candidates = (Cordon_Domain_RecruitCandidate_array *)v53;
        sub_CB6AC8(&v14->fields.candidates, v53);
        return v14;
      }
LABEL_20:
      sub_CB6D80(v8);
    }
  }
  return v14;
}

