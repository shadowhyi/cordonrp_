// Function: FactionRoster
// Signature: private FactionRosterView FactionRoster(Player p, bool compact = False) { }
// Resolved:  0x0109A750 (via va)
// Source:    RVA 0x109A750, Offset 0x1096750, VA 0x109A750

Cordon_Domain_FactionRosterView_o *Cordon.Domain.GameWorld$$FactionRoster(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        bool compact,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1267_0_o *v7; // x22
  __int64 treasuries; // x0
  Cordon_Domain_Player_o **p_p; // x20
  Cordon_Domain_FactionRosterView_o *v10; // x24
  System_String_o *faction; // x1
  const MethodInfo *v12; // x2
  Cordon_Domain_FactionStructureDef_o *v13; // x0
  long double v14; // q0
  Cordon_Domain_Player_o *v15; // x8
  int32_t factionRank; // w21
  Cordon_Domain_FactionRanks_c *v17; // x0
  System_String_o *v18; // x25
  System_String_o *v19; // x0
  System_String_o *factionPost; // x1
  System_String_o *v21; // x0
  Cordon_Domain_FactionRosterView_o **p_v; // x21
  Cordon_Domain_GameWorld_o *v23; // x0
  const MethodInfo *v24; // x2
  const MethodInfo *v25; // x2
  const MethodInfo *v26; // x3
  Cordon_Domain_FactionRosterView_o *v27; // x24
  Cordon_Domain_WorldState_o *State; // x9
  Cordon_Domain_FactionRosterView_o *v29; // x24
  Cordon_Domain_FactionRosterView_o *v30; // x24
  Cordon_Domain_FactionRosterView_o *v31; // x24
  Cordon_Domain_FactionRosterView_o *v32; // x24
  Cordon_Domain_FactionRosterView_o *v33; // x24
  Cordon_Domain_FactionRosterView_o *v34; // x24
  const MethodInfo *v35; // x2
  const MethodInfo *v36; // x2
  long double v37; // q0
  bool v38; // w8
  Cordon_Domain_Player_o *v39; // x8
  Cordon_Domain_FactionRosterView_o *v40; // x26
  System_String_o *v41; // x24
  System_String_o *v42; // x25
  const MethodInfo *v43; // x2
  int32_t v44; // w8
  Cordon_Domain_FactionRosterView_o *v45; // x24
  const MethodInfo *v46; // x2
  Cordon_Domain_FactionRosterView_o *v47; // x24
  const MethodInfo *v48; // x2
  Cordon_Domain_FactionRosterView_o *v49; // x24
  const MethodInfo *v50; // x2
  Cordon_Domain_FactionRosterView_o *v51; // x24
  const MethodInfo *v52; // x2
  Cordon_Domain_FactionRosterView_o *v53; // x24
  const MethodInfo *v54; // x2
  Cordon_Domain_FactionRosterView_o *v55; // x24
  const MethodInfo *v56; // x2
  Cordon_Domain_FactionRosterView_o *v57; // x24
  const MethodInfo *v58; // x2
  Cordon_Domain_FactionRosterView_o *v59; // x24
  Cordon_Domain_WorldState_o *v60; // x8
  Cordon_Domain_FactionRosterView_o *v61; // x27
  System_Collections_Generic_IEnumerable_TSource__o *players; // x24
  System_Func_TSource__bool__o *v63; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v64; // x24
  long double v65; // q0
  Cordon_Domain_GameWorld___c_c *v66; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__1267_1; // x25
  Cordon_Domain_GameWorld___c_o *v69; // x26
  System_Func_Player__int__o **p__9__1267_1; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v71; // x0
  long double v72; // q0
  Cordon_Domain_GameWorld___c_c *v73; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v74; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v75; // x9
  System_Func_TSource__TKey__o *_9__1267_2; // x25
  Cordon_Domain_GameWorld___c_o *v77; // x26
  System_Func_Player__string__o **p__9__1267_2; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v79; // x24
  System_Func_TSource__TResult__o *v80; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v81; // x0
  const MethodInfo *v82; // x2
  const MethodInfo *v83; // x2
  Cordon_Domain_FactionRosterView_o *v84; // x25
  __int64 v85; // x24
  Cordon_Domain_FactionRosterView_o *v86; // x8
  Cordon_Domain_FactionRosterView_o *v87; // x26
  int64_t v88; // x27
  System_Func_long__o *merchantClock; // x8
  __int64 v90; // x25
  long double v91; // q0
  const MethodInfo *v92; // x3
  Cordon_Domain_FactionRosterView_o *v93; // x25
  const MethodInfo *v94; // x2
  const MethodInfo *v95; // x2
  Cordon_Domain_FactionRosterView_o *v96; // x23
  Cordon_Domain_FactionRosterView_o *v97; // x23
  const MethodInfo *v98; // x2
  Cordon_Domain_FactionRosterView_o *v99; // x23
  Cordon_Domain_FactionRosterView_o *v100; // x23
  const MethodInfo *v101; // x2
  const MethodInfo *v102; // x2
  __int64 v103; // x1
  Cordon_Domain_FactionRosterView_o *v104; // x23
  Cordon_Domain_FactionRosterView_o *v105; // x23
  const MethodInfo *v106; // x2
  Cordon_Domain_FactionRosterView_o *v107; // x23
  const MethodInfo *v108; // x2
  const MethodInfo *v109; // x2
  Cordon_Domain_FactionRosterView_o *v110; // x23
  Cordon_Domain_FactionRosterView_o *v111; // x8
  __int64 v112; // x9
  float v113; // s0
  Cordon_Domain_FactionRosterView_o *v114; // x23
  System_Func_Point__float__o *PreviewGroundHeight; // x9
  float v116; // s0
  __int64 v117; // x8
  float v118; // s0
  Cordon_Domain_FactionRosterView_o *v119; // x23
  const MethodInfo *v120; // x2
  bool inBase; // w8
  Cordon_Domain_FactionRosterView_o *v122; // x23
  const MethodInfo *v123; // x2
  Cordon_Domain_FactionRosterView_o *v124; // x23
  const MethodInfo *v125; // x2
  Cordon_Domain_FactionRosterView_o *v126; // x23
  Cordon_Domain_WorldState_o *v127; // x9
  Cordon_Domain_Bag_o *v128; // x23
  const MethodInfo *v129; // x4
  const MethodInfo *v130; // x3
  Cordon_Domain_FactionRosterView_o *v131; // x26
  long double v132; // q0
  Cordon_Domain_FactionRosterView_o *v133; // x8
  bool *p_warehouseOpen; // x8
  System_Collections_Generic_IEnumerable_TSource__o *items; // x24
  System_Func_TSource__bool__o *v136; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v137; // x24
  System_Func_TSource__TResult__o *v138; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v139; // x0
  Cordon_Domain_ItemView_array *v140; // x1
  _QWORD *v141; // x22
  __int64 v142; // x8
  __int64 v143; // x0
  const MethodInfo *v144; // x2
  Cordon_Domain_FactionRosterView_o *v145; // x24
  bool v146; // w0
  Cordon_Domain_FactionRosterView_o *v147; // x22
  Cordon_Domain_FactionRosterView_o *v148; // x22
  const MethodInfo *v149; // x2
  long double v150; // q0
  Cordon_Domain_WorldState_o *v151; // x9
  Il2CppObject *v152; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v153; // x0
  System_String_array *v154; // x1
  _QWORD *v155; // x22
  __int64 v156; // x8
  __int64 v157; // x0
  const MethodInfo *v158; // x2
  __int64 v160; // [xsp+8h] [xbp-58h] BYREF
  Cordon_Domain_Point_o v161; // 0:kr00_8.8

  if ( (byte_20772BB & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Array.Empty<ItemView>());
    sub_CB6B1C(&Method$System.Array.Empty<string>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, List<string>>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<Player, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, FactionRosterMember>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Stack, ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.TakeLast<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Player, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<FactionRosterMember>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ItemView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Stack>());
    sub_CB6B1C(&Cordon.Domain.FactionRanks_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionRosterView_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, ItemView>_TypeInfo);
    sub_CB6B1C(&System.Func<Stack, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, FactionRosterMember>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, int>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<float>.GetValueOrDefault());
    sub_CB6B1C(&Method$System.Nullable<float>..ctor());
    sub_CB6B1C(&Method$System.Nullable<float>.get_HasValue());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FactionRoster>b__1267_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<FactionRoster>b__1267_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1267_0.<FactionRoster>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1267_0.<FactionRoster>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1267_0.<FactionRoster>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1267_0.<FactionRoster>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1267_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10424);
    sub_CB6B1C(&StringLiteral_9570);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_12427);
    sub_CB6B1C(&StringLiteral_7075);
    byte_20772BB = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass1267_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1267_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1267_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_169;
  v7->fields.p = p;
  p_p = &v7->fields.p;
  sub_CB6AC8(&v7->fields, p);
  v7->fields.__4__this = this;
  sub_CB6AC8(&v7->fields.__4__this, this);
  v10 = (Cordon_Domain_FactionRosterView_o *)sub_CB6D70(Cordon.Domain.FactionRosterView_TypeInfo);
  Cordon.Domain.FactionRosterView$$.ctor(v10, nullptr);
  if ( v7->fields.p == nullptr )
    goto LABEL_169;
  if ( v10 == nullptr )
    goto LABEL_169;
  faction = v7->fields.p->fields.faction;
  v10->fields.faction = faction;
  sub_CB6AC8(&v10->fields.faction, faction);
  if ( *p_p == nullptr )
    goto LABEL_169;
  v13 = Cordon.Domain.GameWorld$$LiveStructure(this, (*p_p)->fields.faction, v12);
  v10->fields.structure = v13;
  *(__n128 *)&v14 = sub_CB6AC8(&v10->fields.structure, v13);
  v15 = *p_p;
  if ( *p_p == nullptr )
    goto LABEL_169;
  factionRank = v15->fields.factionRank;
  v17 = Cordon.Domain.FactionRanks_TypeInfo;
  v10->fields.rank = factionRank;
  v18 = v15->fields.faction;
  if ( *(&v17->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v14);
  v19 = Cordon.Domain.FactionRanks$$RankName(v18, factionRank, nullptr);
  v10->fields.rankName = v19;
  sub_CB6AC8(&v10->fields.rankName, v19);
  if ( *p_p == nullptr )
    goto LABEL_169;
  factionPost = (*p_p)->fields.factionPost;
  v10->fields.post = factionPost;
  sub_CB6AC8(&v10->fields.post, factionPost);
  if ( *p_p == nullptr )
    goto LABEL_169;
  v21 = Cordon.Domain.FactionRanks$$PostName((*p_p)->fields.faction, (*p_p)->fields.factionPost, nullptr);
  v10->fields.postName = v21;
  sub_CB6AC8(&v10->fields.postName, v21);
  v7->fields.v = v10;
  p_v = &v7->fields.v;
  sub_CB6AC8(&v7->fields.v, v10);
  treasuries = Cordon.Domain.GameWorld$$Novice(v23, v7->fields.p, v24);
  if ( (treasuries & 1) == 0 )
  {
    v27 = *p_v;
    if ( *p_v == nullptr )
      goto LABEL_169;
    if ( v27->fields.structure == nullptr )
      return v27;
    if ( *p_p == nullptr )
      goto LABEL_169;
    treasuries = Cordon.Domain.GameWorld$$Expansion(this, (*p_p)->fields.faction, v25);
    v27->fields.expansion = treasuries;
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_169;
    if ( *p_p == nullptr )
      goto LABEL_169;
    treasuries = (__int64)State->fields.treasuries;
    if ( treasuries == 0 )
      goto LABEL_169;
    v29 = *p_v;
    treasuries = System.Collections.Generic.Dictionary<object, int>$$get_Item(
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)treasuries,
                   (Il2CppObject *)(*p_p)->fields.faction,
                   (const MethodInfo_137516C *)Method$System.Collections.Generic.Dictionary<string, int>.get_Item());
    if ( v29 == nullptr )
      goto LABEL_169;
    v29->fields.treasury = treasuries;
    v30 = *p_v;
    if ( *p_v == nullptr )
      goto LABEL_169;
    treasuries = Cordon.Domain.FactionDevelopment$$Cash(v30->fields.expansion + 1, nullptr);
    v30->fields.expandCash = treasuries;
    v31 = *p_v;
    if ( *p_v == nullptr )
      goto LABEL_169;
    treasuries = Cordon.Domain.FactionDevelopment$$Scrap(v31->fields.expansion + 1, nullptr);
    v31->fields.expandScrap = treasuries;
    v32 = *p_v;
    if ( *p_v == nullptr )
      goto LABEL_169;
    treasuries = Cordon.Domain.FactionDevelopment$$Food(v32->fields.expansion + 1, nullptr);
    v32->fields.expandFood = treasuries;
    if ( *p_v == nullptr )
      goto LABEL_169;
    v33 = *p_v;
    v33->fields.expandWater = Cordon.Domain.FactionDevelopment$$Water(v33->fields.expansion + 1, nullptr);
    v34 = *p_v;
    treasuries = Cordon.Domain.GameWorld$$FactionManagement(this, *p_p, v35);
    if ( (treasuries & 1) == 0 )
      goto LABEL_31;
    treasuries = Cordon.Domain.GameWorld$$FactionService(this, *p_p, v36);
    if ( (treasuries & 1) == 0 )
      goto LABEL_31;
    if ( *p_p == nullptr )
      goto LABEL_169;
    *(float *)&v37 = (*p_p)->fields.health;
    if ( *(float *)&v37 > 0.0 )
    {
      if ( *p_v == nullptr )
        goto LABEL_169;
      v38 = (*p_v)->fields.expansion < 4;
    }
    else
    {
LABEL_31:
      v38 = false;
    }
    if ( v34 == nullptr )
      goto LABEL_169;
    v34->fields.canExpand = v38;
    v39 = *p_p;
    if ( *p_p == nullptr )
      goto LABEL_169;
    v40 = *p_v;
    v41 = v39->fields.faction;
    v42 = v39->fields.factionPost;
    if ( *(&Cordon.Domain.FactionRanks_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v37);
    treasuries = (__int64)Cordon.Domain.FactionRanks$$Post(v41, v42, nullptr);
    if ( treasuries != 0 )
    {
      v44 = *(_DWORD *)(treasuries + 36);
      if ( v40 == nullptr )
        goto LABEL_169;
    }
    else
    {
      v44 = 0;
      if ( v40 == nullptr )
        goto LABEL_169;
    }
    v40->fields.squad = v44;
    v45 = *p_v;
    treasuries = Cordon.Domain.GameWorld$$FactionService(this, *p_p, v43);
    if ( v45 == nullptr )
      goto LABEL_169;
    v45->fields.canDonate = treasuries & 1;
    v47 = *p_v;
    treasuries = Cordon.Domain.GameWorld$$FactionManagement(this, *p_p, v46);
    if ( v47 == nullptr )
      goto LABEL_169;
    v47->fields.canManage = treasuries & 1;
    v49 = *p_v;
    treasuries = Cordon.Domain.GameWorld$$CanWithdrawFaction(this, *p_p, v48);
    if ( v49 == nullptr )
      goto LABEL_169;
    v49->fields.canWithdraw = treasuries & 1;
    v51 = *p_v;
    treasuries = Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(this, *p_p, v50);
    if ( v51 == nullptr )
      goto LABEL_169;
    v51->fields.canAccessWarehouse = treasuries & 1;
    v53 = *p_v;
    treasuries = Cordon.Domain.GameWorld$$Leader(this, *p_p, v52);
    if ( v53 == nullptr )
      goto LABEL_169;
    v53->fields.canGrantWarehouse = treasuries & 1;
    v55 = *p_v;
    treasuries = Cordon.Domain.GameWorld$$CanFactionSupply(this, *p_p, v54);
    if ( v55 == nullptr )
      goto LABEL_169;
    v55->fields.canSupply = treasuries & 1;
    v57 = *p_v;
    treasuries = Cordon.Domain.GameWorld$$CanFactionTrade(this, *p_p, v56);
    if ( v57 == nullptr )
      goto LABEL_169;
    v57->fields.canTrade = treasuries & 1;
    v59 = *p_v;
    if ( *p_v == nullptr )
      goto LABEL_169;
    v59->fields.canClaim = false;
    treasuries = Cordon.Domain.GameWorld$$LeadershipDeadline(this, *p_p, v58);
    v59->fields.leaderAvailableUtc = treasuries;
    v60 = this->fields.State;
    if ( v60 == nullptr )
      goto LABEL_169;
    v61 = *p_v;
    players = (System_Collections_Generic_IEnumerable_TSource__o *)v60->fields.players;
    v63 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v63,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1267_0.<FactionRoster>b__0()`,
      0);
    v64 = System.Linq.Enumerable$$Where<object>(
            players,
            v63,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
    v66 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v65 = j_il2cpp_runtime_class_init(v65);
      v66 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    static_fields = v66->static_fields;
    _9__1267_1 = (System_Func_TSource__TKey__o *)static_fields->__9__1267_1;
    if ( _9__1267_1 == nullptr )
    {
      if ( *(&v66->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v65);
        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v69 = static_fields->__9;
      _9__1267_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, int>_TypeInfo);
      System.Func<object, int>$$.ctor(
        _9__1267_1,
        v69,
        `Method$Cordon.Domain.GameWorld.<>c.<FactionRoster>b__1267_1()`,
        0);
      p__9__1267_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1267_1;
      *p__9__1267_1 = (System_Func_Player__int__o *)_9__1267_1;
      sub_CB6AC8(p__9__1267_1, _9__1267_1);
    }
    v71 = System.Linq.Enumerable$$OrderByDescending<object, int>(
            v64,
            _9__1267_1,
            (const MethodInfo_13131FC *)Method$System.Linq.Enumerable.OrderByDescending<Player, int>());
    v73 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    v74 = v71;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v72 = j_il2cpp_runtime_class_init(v72);
      v73 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v75 = v73->static_fields;
    _9__1267_2 = (System_Func_TSource__TKey__o *)v75->__9__1267_2;
    if ( _9__1267_2 == nullptr )
    {
      if ( *(&v73->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v72);
        v75 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v77 = v75->__9;
      _9__1267_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1267_2,
        v77,
        `Method$Cordon.Domain.GameWorld.<>c.<FactionRoster>b__1267_2()`,
        0);
      p__9__1267_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1267_2;
      *p__9__1267_2 = (System_Func_Player__string__o *)_9__1267_2;
      sub_CB6AC8(p__9__1267_2, _9__1267_2);
    }
    v79 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>(
                                                                 v74,
                                                                 _9__1267_2,
                                                                 (const MethodInfo_131FAEC *)Method$System.Linq.Enumerable.ThenBy<Player, string>());
    v80 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, FactionRosterMember>_TypeInfo);
    System.Func<object, object>$$.ctor(
      v80,
      v7,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1267_0.<FactionRoster>b__3()`,
      0);
    v81 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                 v79,
                                                                 v80,
                                                                 (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, FactionRosterMember>());
    treasuries = (__int64)System.Linq.Enumerable$$ToArray<object>(
                            v81,
                            (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<FactionRosterMember>());
    if ( v61 == nullptr )
      goto LABEL_169;
    v61->fields.members = (Cordon_Domain_FactionRosterMember_array *)treasuries;
    sub_CB6AC8(&v61->fields.members, treasuries);
    if ( *p_p == nullptr )
      goto LABEL_169;
    treasuries = (__int64)Cordon.Domain.GameWorld$$BaseFor(this, (*p_p)->fields.faction, v82);
    v84 = *p_v;
    if ( *p_v == nullptr )
      goto LABEL_169;
    v85 = treasuries;
    v84->fields.hasBase = treasuries != 0;
    treasuries = Cordon.Domain.GameWorld$$InsideFactionBase(this, *p_p, v83);
    v84->fields.inBase = treasuries & 1;
    v86 = *p_v;
    if ( v85 != 0 )
    {
      if ( v86 == nullptr )
        goto LABEL_169;
      v86->fields.basePosition = *(Cordon_Domain_Point_o *)(v85 + 40);
      v87 = *p_v;
      if ( *(_BYTE *)(v85 + 64) == 0 )
      {
        v88 = *(_QWORD *)(v85 + 56);
LABEL_71:
        if ( v87 == nullptr )
          goto LABEL_169;
        v87->fields.baseNextPlacementUtc = v88;
        merchantClock = this->fields.merchantClock;
        if ( merchantClock == nullptr )
          goto LABEL_169;
        v90 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method);
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v91);
        v87->fields.baseCooldownRemaining = System.Math$$Max_27420724(0, v88 - v90, nullptr);
        Cordon.Domain.GameWorld$$BaseBenefitsView(this, *p_p, *p_v, v92);
        v93 = *p_v;
        treasuries = (__int64)Cordon.Domain.GameWorld$$SpecializationView(this, *p_p, v94);
        if ( v93 == nullptr )
          goto LABEL_169;
        v93->fields.specialization = (Cordon_Domain_FactionSpecializationView_o *)treasuries;
        sub_CB6AC8(&v93->fields.specialization, treasuries);
        if ( !compact )
        {
          v96 = *p_v;
          treasuries = (__int64)Cordon.Domain.GameWorld$$FacilityView(this, *p_p, v95);
          if ( v96 == nullptr )
            goto LABEL_169;
          v96->fields.facility = (Cordon_Domain_FactionFacilityView_o *)treasuries;
          sub_CB6AC8(&v96->fields.facility, treasuries);
          v97 = *p_v;
          treasuries = (__int64)Cordon.Domain.GameWorld$$IntelSnapshot(this, *p_p, v98);
          if ( v97 == nullptr )
            goto LABEL_169;
          v97->fields.intelligence = (Cordon_Domain_IntelMarketView_o *)treasuries;
          sub_CB6AC8(&v97->fields.intelligence, treasuries);
        }
        v99 = *p_v;
        treasuries = (__int64)Cordon.Domain.GameWorld$$MilitaryView(this, *p_p, v95);
        if ( v99 == nullptr )
          goto LABEL_169;
        v99->fields.military = (Cordon_Domain_MilitaryServiceView_o *)treasuries;
        sub_CB6AC8(&v99->fields.military, treasuries);
        v100 = *p_v;
        treasuries = Cordon.Domain.GameWorld$$FactionManagement(this, *p_p, v101);
        if ( (treasuries & 1) != 0 )
        {
          treasuries = (__int64)Cordon.Domain.GameWorld$$BasePlacementError(this, *p_p, v102);
          v103 = treasuries;
        }
        else
        {
          v103 = StringLiteral_12427;
        }
        if ( v100 == nullptr )
          goto LABEL_169;
        v100->fields.basePlacementError = (System_String_o *)v103;
        sub_CB6AC8(&v100->fields.basePlacementError, v103);
        if ( *p_v == nullptr )
          goto LABEL_169;
        v104 = *p_v;
        v104->fields.canPlaceBase = System.String$$op_Equality(
                                      v104->fields.basePlacementError,
                                      (System_String_o *)StringLiteral_1,
                                      nullptr);
        v105 = *p_v;
        treasuries = (__int64)Cordon.Domain.GameWorld$$WarehouseId(this, *p_p, v106);
        if ( v105 == nullptr )
          goto LABEL_169;
        v105->fields.warehouseId = (System_String_o *)treasuries;
        sub_CB6AC8(&v105->fields.warehouseId, treasuries);
        v107 = *p_v;
        v161 = Cordon.Domain.GameWorld$$WarehousePoint(this, *p_p, v108);
        if ( v107 == nullptr )
          goto LABEL_169;
        v107->fields.warehousePosition = v161;
        v110 = *p_v;
        v111 = *p_v;
        if ( v85 != 0 )
        {
          v112 = *(_QWORD *)(v85 + 88);
          v111 = *p_v;
          if ( v112 != 0 )
          {
            v113 = *(float *)(v112 + 24);
            v160 = 0;
            System.Nullable<float>$$.ctor(
              (System_Nullable_float__o)&v160,
              v113,
              (const MethodInfo_15E7D10 *)Method$System.Nullable<float>..ctor());
            if ( (_BYTE)v160 != 0 )
            {
              if ( v110 == nullptr )
                goto LABEL_169;
              v110->fields.warehouseFloorHeight = *((float *)&v160 + 1);
              v114 = *p_v;
              goto LABEL_100;
            }
            v111 = *p_v;
          }
        }
        if ( v111 == nullptr )
          goto LABEL_169;
        PreviewGroundHeight = this->fields.PreviewGroundHeight;
        if ( PreviewGroundHeight != nullptr )
        {
          treasuries = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                         PreviewGroundHeight->fields.method_code,
                         PreviewGroundHeight->fields.method,
                         v111->fields.warehousePosition.fields.x,
                         v111->fields.warehousePosition.fields.z);
          if ( v110 == nullptr )
            goto LABEL_169;
        }
        else
        {
          v116 = 0.0;
          if ( v110 == nullptr )
            goto LABEL_169;
        }
        v110->fields.warehouseFloorHeight = v116;
        v114 = *p_v;
        if ( v85 == 0 )
        {
          LODWORD(v117) = 0;
          if ( v114 == nullptr )
            goto LABEL_169;
LABEL_105:
          LODWORD(v114->fields.warehouseYaw) = v117;
          v119 = *p_v;
          treasuries = Cordon.Domain.GameWorld$$CanMoveFactionWarehouse(this, *p_p, v109);
          inBase = false;
          if ( v85 != 0 && (treasuries & 1) != 0 )
          {
            if ( *p_v == nullptr )
              goto LABEL_169;
            inBase = (*p_v)->fields.inBase;
            if ( inBase )
              inBase = this->fields.PreviewBaseDecoration != nullptr;
          }
          if ( v119 != nullptr )
          {
            v119->fields.canMoveWarehouse = inBase;
            v122 = *p_v;
            treasuries = Cordon.Domain.GameWorld$$CanAccessFactionWarehouse(this, *p_p, v120)
                      && (__int64)Cordon.Domain.GameWorld$$FactionService(this, *p_p, v123);
            if ( v122 != nullptr )
            {
              v122->fields.warehouseServiceAvailable = treasuries & 1;
              v124 = *p_v;
              treasuries = System.String$$op_Equality(
                             this->fields.Layout,
                             (System_String_o *)StringLiteral_8464,
                             nullptr);
              if ( (treasuries & 1) != 0 )
              {
                treasuries = Cordon.Domain.GameWorld$$NearWarehouse(this, *p_p, v125);
              }
              else
              {
                if ( *p_v == nullptr )
                  goto LABEL_169;
                treasuries = (*p_v)->fields.warehouseServiceAvailable;
              }
              if ( v124 != nullptr )
              {
                v124->fields.warehouseAvailable = treasuries & 1;
                v126 = *p_v;
                treasuries = Cordon.Domain.GameWorld$$WarehouseOpened(this, *p_p, v125);
                if ( v126 != nullptr )
                {
                  v126->fields.warehouseOpen = treasuries & 1;
                  v127 = this->fields.State;
                  if ( v127 != nullptr && *p_p != nullptr )
                  {
                    treasuries = (__int64)v127->fields.factionWarehouses;
                    if ( treasuries != 0 )
                    {
                      v128 = (Cordon_Domain_Bag_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                      (System_Collections_Generic_Dictionary_object__object__o *)treasuries,
                                                      (Il2CppObject *)(*p_p)->fields.faction,
                                                      (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, Bag>.get_Item());
                      Cordon.Domain.GameWorld$$WarehouseDevelopmentView(this, *p_p, *p_v, v128, v129);
                      Cordon.Domain.GameWorld$$WarehouseLogisticsView(this, *p_p, *p_v, v130);
                      v131 = *p_v;
                      treasuries = System.String$$op_Equality(
                                     this->fields.Layout,
                                     (System_String_o *)StringLiteral_8464,
                                     nullptr);
                      v133 = *p_v;
                      if ( (treasuries & 1) != 0 )
                      {
                        if ( v133 == nullptr )
                          goto LABEL_169;
                        p_warehouseOpen = &v133->fields.warehouseOpen;
                      }
                      else
                      {
                        if ( v133 == nullptr )
                          goto LABEL_169;
                        p_warehouseOpen = &v133->fields.warehouseAvailable;
                      }
                      if ( *p_warehouseOpen )
                      {
                        if ( v128 == nullptr )
                          goto LABEL_169;
                        items = (System_Collections_Generic_IEnumerable_TSource__o *)v128->fields.items;
                        v136 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Stack, bool>_TypeInfo);
                        System.Func<object, bool>$$.ctor(
                          v136,
                          v7,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1267_0.<FactionRoster>b__4()`,
                          0);
                        v137 = System.Linq.Enumerable$$Where<object>(
                                 items,
                                 v136,
                                 (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Stack>());
                        v138 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Stack, ItemView>_TypeInfo);
                        System.Func<object, object>$$.ctor(
                          v138,
                          v7,
                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1267_0.<FactionRoster>b__5()`,
                          0);
                        v139 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                                      v137,
                                                                                      v138,
                                                                                      (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Stack, ItemView>());
                        treasuries = (__int64)System.Linq.Enumerable$$ToArray<object>(
                                                v139,
                                                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ItemView>());
                        v140 = (Cordon_Domain_ItemView_array *)treasuries;
                        if ( v131 == nullptr )
                          goto LABEL_169;
                      }
                      else
                      {
                        v141 = Method$System.Array.Empty<ItemView>();
                        v142 = *((_QWORD *)Method$System.Array.Empty<ItemView>() + 7);
                        if ( v142 == 0 )
                        {
                          sub_CEE064(Method$System.Array.Empty<ItemView>());
                          v142 = v141[7];
                        }
                        v143 = *(_QWORD *)(v142 + 16);
                        if ( (*(_WORD *)(v143 + 309) & 1) == 0 )
                          v143 = sub_CEE008(v132);
                        if ( *(_DWORD *)(v143 + 228) == 0 )
                          *(__n128 *)&v132 = j_il2cpp_runtime_class_init(v132);
                        treasuries = *(_QWORD *)(v141[7] + 16LL);
                        if ( (*(_WORD *)(treasuries + 309) & 1) == 0 )
                          treasuries = sub_CEE008(v132);
                        v140 = **(Cordon_Domain_ItemView_array ***)(treasuries + 184);
                        if ( v131 == nullptr )
                          goto LABEL_169;
                      }
                      v131->fields.warehouse = v140;
                      sub_CB6AC8(&v131->fields.warehouse, v140);
                      v145 = *p_v;
                      if ( *p_v == nullptr )
                        goto LABEL_169;
                      if ( v145->fields.warehouseServiceAvailable )
                      {
                        v146 = Cordon.Domain.GameWorld$$FactionManagement(this, *p_p, v144);
                        v145 = *p_v;
                        if ( v146 )
                        {
                          treasuries = Cordon.Domain.Inventory$$Count(
                                         v128,
                                         (System_String_o *)StringLiteral_9570,
                                         nullptr);
                          if ( v145 == nullptr )
                            goto LABEL_169;
                          v145->fields.warehouseScrap = treasuries;
                          v147 = *p_v;
                          treasuries = Cordon.Domain.Inventory$$Count(
                                         v128,
                                         (System_String_o *)StringLiteral_7075,
                                         nullptr);
                          if ( v147 == nullptr )
                            goto LABEL_169;
                          v147->fields.warehouseFood = treasuries;
                          v148 = *p_v;
                          treasuries = Cordon.Domain.Inventory$$Count(
                                         v128,
                                         (System_String_o *)StringLiteral_10424,
                                         nullptr);
                          if ( v148 == nullptr )
                            goto LABEL_169;
                          v148->fields.warehouseWater = treasuries;
                          v145 = *p_v;
                        }
                      }
                      treasuries = Cordon.Domain.GameWorld$$FactionManagement(this, *p_p, v144);
                      if ( (treasuries & 1) != 0
                        || ((treasuries = Cordon.Domain.GameWorld$$CanWithdrawFaction(this, *p_p, v149)) & 1) != 0 )
                      {
                        v151 = this->fields.State;
                        if ( v151 == nullptr )
                          goto LABEL_169;
                        if ( *p_p == nullptr )
                          goto LABEL_169;
                        treasuries = (__int64)v151->fields.factionHistory;
                        if ( treasuries == 0 )
                          goto LABEL_169;
                        v152 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                 (System_Collections_Generic_Dictionary_object__object__o *)treasuries,
                                 (Il2CppObject *)(*p_p)->fields.faction,
                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, List<string>>.get_Item());
                        v153 = System.Linq.Enumerable$$TakeLast<object>(
                                 (System_Collections_Generic_IEnumerable_TSource__o *)v152,
                                 20,
                                 (const MethodInfo_131F2BC *)Method$System.Linq.Enumerable.TakeLast<string>());
                        treasuries = (__int64)System.Linq.Enumerable$$ToArray<object>(
                                                v153,
                                                (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
                        v154 = (System_String_array *)treasuries;
                        if ( v145 == nullptr )
                          goto LABEL_169;
                      }
                      else
                      {
                        v155 = Method$System.Array.Empty<string>();
                        v156 = *((_QWORD *)Method$System.Array.Empty<string>() + 7);
                        if ( v156 == 0 )
                        {
                          sub_CEE064(Method$System.Array.Empty<string>());
                          v156 = v155[7];
                        }
                        v157 = *(_QWORD *)(v156 + 16);
                        if ( (*(_WORD *)(v157 + 309) & 1) == 0 )
                          v157 = sub_CEE008(v150);
                        if ( *(_DWORD *)(v157 + 228) == 0 )
                          *(__n128 *)&v150 = j_il2cpp_runtime_class_init(v150);
                        treasuries = *(_QWORD *)(v155[7] + 16LL);
                        if ( (*(_WORD *)(treasuries + 309) & 1) == 0 )
                          treasuries = sub_CEE008(v150);
                        v154 = **(System_String_array ***)(treasuries + 184);
                        if ( v145 == nullptr )
                          goto LABEL_169;
                      }
                      v145->fields.history = v154;
                      sub_CB6AC8(&v145->fields.history, v154);
                      treasuries = Cordon.Domain.GameWorld$$CanWithdrawFaction(this, *p_p, v158);
                      v27 = *p_v;
                      if ( (treasuries & 1) != 0 )
                        return v27;
                      if ( v27 != nullptr )
                      {
                        v27->fields.treasury = 0;
                        return v27;
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_169:
          sub_CB6D80(treasuries);
        }
LABEL_100:
        v117 = *(_QWORD *)(v85 + 88);
        if ( v117 != 0 )
        {
          v118 = *(float *)(v117 + 28);
          v160 = 0;
          System.Nullable<float>$$.ctor(
            (System_Nullable_float__o)&v160,
            v118,
            (const MethodInfo_15E7D10 *)Method$System.Nullable<float>..ctor());
          LODWORD(v117) = HIDWORD(v160);
        }
        if ( v114 == nullptr )
          goto LABEL_169;
        goto LABEL_105;
      }
    }
    else
    {
      if ( v86 == nullptr )
        goto LABEL_169;
      v86->fields.basePosition = 0;
      v87 = *p_v;
    }
    v88 = 0;
    goto LABEL_71;
  }
  v27 = *p_v;
  Cordon.Domain.GameWorld$$NoviceRoster(this, *p_p, *p_v, v26);
  return v27;
}

