// Function: ResolveQuestIssuer
// Signature: private GameWorld.QuestIssuer ResolveQuestIssuer(Player p, QuestDef q, bool completing = False) { }
// Resolved:  0x0109798C (via va)
// Source:    RVA 0x109798C, Offset 0x109398C, VA 0x109798C

Cordon_Domain_GameWorld_QuestIssuer_o *Cordon.Domain.GameWorld$$ResolveQuestIssuer(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_QuestDef_o *q,
        bool completing,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1234_0_o *v9; // x21
  __int64 Traders; // x0
  Cordon_Domain_QuestDef_o **p_q; // x24
  Cordon_Domain_Point_o **p_p; // x20
  long double v13; // q0
  Cordon_Domain_ArtifactContractRules_c *v14; // x0
  Cordon_Domain_QuestDef_o *v15; // x22
  const MethodInfo *v16; // x3
  long double v17; // q0
  Cordon_Domain_QuestDef_o *v19; // x22
  const MethodInfo *v20; // x1
  const MethodInfo *v21; // x3
  System_Collections_Generic_List_object__o *v22; // x22
  System_Predicate_T__o *v23; // x23
  Il2CppObject *v24; // x0
  Cordon_Domain_QuestProgress_o *v25; // x21
  const MethodInfo *v26; // x4
  Cordon_Domain_QuestDef_o *v27; // x8
  System_String_o *branch; // x1
  Cordon_Domain_Catalog_o *Catalog; // x9
  Il2CppObject *v30; // x22
  __int64 v31; // x24
  Il2CppClass *klass; // x1
  void *monitor; // x1
  Il2CppClass *v34; // x1
  Cordon_Domain_Player_o *v35; // x1
  const MethodInfo *v36; // x3
  _BOOL8 v37; // x0
  const MethodInfo *v38; // x2
  bool v39; // w8
  System_String_o **p_branch; // x22
  Cordon_Domain_GameWorld_o *v41; // x0
  const MethodInfo *v42; // x2
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x23
  System_Func_TSource__bool__o *v45; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v46; // x23
  System_Func_TSource__TKey__o *v47; // x24
  System_Linq_IOrderedEnumerable_TSource__o *v48; // x23
  System_Func_TSource__TKey__o *v49; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v50; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v51; // x29
  System_Func_TSource__bool__o *v52; // x24
  Il2CppObject *v53; // x0
  Il2CppObject *v54; // x25
  Il2CppClass *v55; // x1
  System_String_o *v56; // x19
  System_String_o *v57; // x0
  System_String_o *v58; // x0
  Il2CppClass *v59; // x1
  void *v60; // x8
  __int64 v61; // x1
  System_Collections_Generic_List_object__o *v62; // x25
  const MethodInfo *v63; // x2
  Cordon_Domain_FactionBase_o *v64; // x0
  const MethodInfo *v65; // x2
  Cordon_Domain_TraderDef_o *v66; // x0
  const MethodInfo *v67; // x3
  Cordon_Domain_TraderDef_o *v68; // x25
  __int64 v69; // x26
  System_String_o *id; // x1
  Cordon_Domain_Catalog_o *v71; // x8
  System_String_o *name; // x27
  System_String_o *v73; // x0
  System_String_o *faction; // x1
  Cordon_Domain_Player_o *v75; // x1
  const MethodInfo *v76; // x2
  const MethodInfo *v77; // x3
  const MethodInfo *v78; // x3
  bool v79; // w0
  Cordon_Domain_Player_o *v80; // x20
  System_String_o *v81; // x0
  const MethodInfo *v82; // x3
  Cordon_Domain_WorldState_o *v83; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x25
  System_Func_TSource__bool__o *_9__8; // x27
  Cordon_Domain_BaseFixtureView_o *v86; // x0
  Cordon_Domain_BaseFixtureView_o *v87; // x25
  Cordon_Domain_BaseFixtureView_c *v88; // x8
  __int64 v89; // x9
  int *p_offset; // x10
  __int64 v91; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1234_1_o *v92; // x27
  __int64 v93; // x0
  Cordon_Domain_BaseFixtureView_o *v94; // x25
  Cordon_Domain_BaseFixtureView_c *v95; // x8
  __int64 v96; // x9
  int *v97; // x10
  __int64 v98; // x0
  __int64 v99; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1234_1_Fields *p_fields; // x26
  __int64 v101; // x0
  const MethodInfo *v102; // x2
  Cordon_Domain_BaseFixtureView_o *v103; // x25
  System_Func_TSource__bool__o *v104; // x28
  const MethodInfo *v105; // x2
  Cordon_Domain_Catalog_o *v106; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *appearances; // x28
  System_Func_TSource__bool__o *v109; // x29
  __int64 v110; // x27
  __int64 v111; // x0
  System_String_o *v112; // x0
  __int64 v113; // x0
  Cordon_Domain_Catalog_o *v114; // x9
  System_Collections_Generic_Dictionary_object__object__o *Factions; // x0
  Il2CppObject *v116; // x0
  System_String_o *v117; // x0
  __int64 v118; // x0
  System_String_o *v119; // x1
  Cordon_Domain_Player_o *v120; // x1
  const MethodInfo *v121; // x2
  const MethodInfo *v122; // x3
  bool v123; // w0
  long double v124; // q0
  Cordon_Domain_Catalog_o *v125; // x8
  const MethodInfo *v126; // x5
  Il2CppObject *v127; // x2
  Cordon_Domain_Catalog_o *v128; // x8
  Cordon_Domain_GameWorld_QuestIssuer_o *v129; // x0
  Cordon_Domain_GameWorld___c_c *v130; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v131; // x19
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__1234_5; // x24
  Cordon_Domain_GameWorld___c_o *v134; // x25
  System_Func_GameWorld_QuestIssuer__bool__o **p__9__1234_5; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v136; // x19
  System_Func_TSource__TKey__o *v137; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v138; // x0
  System_Collections_Generic_IEnumerable_TSource__c *v139; // x8
  void *v140; // x19
  __int64 v141; // x1
  System_String_o *v142; // x0
  __int64 v143; // x1
  Cordon_Domain_Point_o v144; // x8
  System_String_o *v145; // x0
  Cordon_Domain_Catalog_o *v146; // x8
  const MethodInfo *v147; // x5
  Cordon_Domain_GameWorld_QuestIssuer_o *v148; // x0
  const MethodInfo *v149; // x5
  Cordon_Domain_Catalog_o *v150; // x8
  const MethodInfo *v151; // x2
  const MethodInfo *v152; // x3
  System_String_o *v153; // x0
  __int64 v154; // x25
  Il2CppClass *v155; // x1
  System_String_o *v156; // x0
  __int64 v157; // x1
  const MethodInfo *v158; // x2
  Cordon_Domain_Player_o *v159; // x1
  const MethodInfo *v160; // x3
  const MethodInfo *v161; // x1
  bool v162; // w0
  System_Collections_Generic_IEnumerable_TSource__o *v163; // [xsp+8h] [xbp-A8h]
  System_Collections_Generic_List_GameWorld_QuestIssuer__o **p_choices; // [xsp+10h] [xbp-A0h]
  _QWORD v165[2]; // [xsp+18h] [xbp-98h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-88h] BYREF
  Cordon_Domain_BaseFixtureView_o *v167; // [xsp+30h] [xbp-80h] BYREF
  Il2CppObject *v168; // [xsp+38h] [xbp-78h] BYREF
  Il2CppObject *v169; // [xsp+40h] [xbp-70h] BYREF
  Il2CppObject *v170; // [xsp+48h] [xbp-68h] BYREF

  if ( (byte_20772A4 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.ArtifactContractRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<AppearanceDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Player>()_33214576);
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<GameWorld.QuestIssuer>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<Player, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<GameWorld.QuestIssuer, bool>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Player, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<GameWorld.QuestIssuer, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionBase>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Cordon.Domain.FactionCareerRules_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<GameWorld.QuestIssuer, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AppearanceDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, float>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<GameWorld.QuestIssuer, float>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<FactionBase>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<QuestProgress>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<GameWorld.QuestIssuer>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<GameWorld.QuestIssuer>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<GameWorld.QuestIssuer>_TypeInfo);
    sub_CB6B1C(&System.Predicate<QuestProgress>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ResolveQuestIssuer>b__1234_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1234_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_1.<ResolveQuestIssuer>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_1.<ResolveQuestIssuer>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1234_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10038);
    sub_CB6B1C(&StringLiteral_11649);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_336);
    sub_CB6B1C(&StringLiteral_9565);
    sub_CB6B1C(&StringLiteral_8995);
    sub_CB6B1C(&StringLiteral_10618);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_9897);
    sub_CB6B1C(&StringLiteral_288);
    sub_CB6B1C(&StringLiteral_10123);
    sub_CB6B1C(&StringLiteral_322);
    sub_CB6B1C(&StringLiteral_10036);
    sub_CB6B1C(&StringLiteral_13056);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12984);
    byte_20772A4 = 1;
  }
  v169 = nullptr;
  v170 = nullptr;
  v167 = nullptr;
  v168 = nullptr;
  value = nullptr;
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1234_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1234_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1234_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_174;
  v9->fields.q = q;
  p_q = &v9->fields.q;
  sub_CB6AC8(&v9->fields, q);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  v9->fields.p = p;
  p_p = (Cordon_Domain_Point_o **)&v9->fields.p;
  *(__n128 *)&v13 = sub_CB6AC8(&v9->fields.p, p);
  v14 = Cordon.Domain.ArtifactContractRules_TypeInfo;
  v15 = v9->fields.q;
  v9->fields.completing = completing;
  if ( *(&v14->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v13);
  if ( Cordon.Domain.ArtifactContractRules$$Is(v15, nullptr) )
    return Cordon.Domain.GameWorld$$ArtifactContractIssuer(this, (Cordon_Domain_Player_o *)*p_p, *p_q, v16);
  v19 = *p_q;
  if ( *(&Cordon.Domain.FactionCareerRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v17);
  Traders = Cordon.Domain.FactionCareerRules$$Is(v19, nullptr);
  if ( (Traders & 1) != 0 )
  {
    if ( !v9->fields.completing )
      return Cordon.Domain.GameWorld$$CareerIssuer(this, (Cordon_Domain_Player_o *)*p_p, *p_q, v21);
    if ( *p_p != nullptr )
    {
      v22 = (System_Collections_Generic_List_object__o *)(*p_p)[100];
      v23 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<QuestProgress>_TypeInfo);
      Traders = System.Predicate<object>$$.ctor(
                  v23,
                  v9,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__7()`,
                  0);
      if ( v22 != nullptr )
      {
        v24 = System.Collections.Generic.List<object>$$Find(
                v22,
                v23,
                (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<QuestProgress>.Find());
        if ( v24 != nullptr )
        {
          v25 = (Cordon_Domain_QuestProgress_o *)v24;
          if ( System.String$$op_Inequality(
                 (System_String_o *)v24[4].klass,
                 (System_String_o *)StringLiteral_1,
                 nullptr) )
          {
            return Cordon.Domain.GameWorld$$MarketDeliveryIssuer(this, (Cordon_Domain_Player_o *)*p_p, *p_q, v25, v26);
          }
        }
        return Cordon.Domain.GameWorld$$CareerIssuer(this, (Cordon_Domain_Player_o *)*p_p, *p_q, v21);
      }
    }
LABEL_174:
    sub_CB6D80(Traders);
  }
  Traders = Cordon.Domain.GameWorld$$get_FactionQuestNetwork(this, v20);
  if ( (Traders & 1) == 0 )
  {
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_174;
    if ( *p_q == nullptr )
      goto LABEL_174;
    Traders = (__int64)Catalog->fields.Traders;
    if ( Traders == 0 )
      goto LABEL_174;
    v30 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)Traders,
            (Il2CppObject *)(*p_q)->fields.giver,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    v31 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v31, nullptr);
    if ( v30 == nullptr || v31 == 0 )
      goto LABEL_174;
    klass = v30[1].klass;
    *(_QWORD *)(v31 + 16) = klass;
    sub_CB6AC8(v31 + 16, klass);
    monitor = v30[1].monitor;
    *(_QWORD *)(v31 + 24) = monitor;
    sub_CB6AC8(v31 + 24, monitor);
    v34 = v30[2].klass;
    *(_QWORD *)(v31 + 32) = v34;
    sub_CB6AC8(v31 + 32, v34);
    *(_QWORD *)(v31 + 40) = v30[2].monitor;
    v35 = (Cordon_Domain_Player_o *)*p_p;
    *(_BYTE *)(v31 + 49) = 1;
    v37 = Cordon.Domain.GameWorld$$QuestGiverAvailable(this, v35, (Cordon_Domain_TraderDef_o *)v30, v36);
    if ( v37 )
    {
      if ( v9->fields.completing )
      {
        v39 = true;
      }
      else
      {
        v80 = (Cordon_Domain_Player_o *)*p_p;
        v81 = Cordon.Domain.GameWorld$$NpcTradeFaction(
                (Cordon_Domain_GameWorld_o *)v37,
                (Cordon_Domain_TraderDef_o *)v30,
                v38);
        v39 = !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, v80, v81, v82);
      }
    }
    else
    {
      v39 = false;
    }
    *(_BYTE *)(v31 + 48) = v39;
    return (Cordon_Domain_GameWorld_QuestIssuer_o *)v31;
  }
  if ( *p_q == nullptr )
    goto LABEL_174;
  Traders = System.String$$op_Equality((*p_q)->fields.branch, (System_String_o *)StringLiteral_1, nullptr);
  v27 = *p_q;
  if ( (Traders & 1) != 0 )
  {
    if ( v27 == nullptr )
      goto LABEL_174;
    branch = Cordon.Domain.QuestBranchRules$$Branch(v27->fields.id, nullptr);
  }
  else
  {
    if ( v27 == nullptr )
      goto LABEL_174;
    branch = v27->fields.branch;
  }
  v9->fields.branch = branch;
  p_branch = &v9->fields.branch;
  sub_CB6AC8(&v9->fields.branch, branch);
  Traders = Cordon.Domain.GameWorld$$IsMerchantHuman(v41, v9->fields.p, v42);
  if ( (Traders & 1) == 0 )
  {
    v31 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v31, nullptr);
    if ( v31 == 0 )
      goto LABEL_174;
    v61 = StringLiteral_12984;
    *(_QWORD *)(v31 + 24) = StringLiteral_12984;
    sub_CB6AC8(v31 + 24, v61);
    return (Cordon_Domain_GameWorld_QuestIssuer_o *)v31;
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_174;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v45 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v45,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__0()`,
    0);
  v46 = System.Linq.Enumerable$$Where<object>(
          players,
          v45,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v47 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v47,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__1()`,
    0);
  v48 = System.Linq.Enumerable$$OrderByDescending<object, bool>(
          v46,
          v47,
          (const MethodInfo_131318C *)Method$System.Linq.Enumerable.OrderByDescending<Player, bool>());
  v49 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, float>_TypeInfo);
  System.Func<object, float>$$.ctor(
    v49,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__2()`,
    0);
  v50 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, float>(
                                                               v48,
                                                               v49,
                                                               (const MethodInfo_131FBB8 *)Method$System.Linq.Enumerable.ThenBy<Player, float>());
  v51 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ToArray<object>(
                                                               v50,
                                                               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
  v52 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v52,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__3()`,
    0);
  v53 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
          v51,
          v52,
          (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<Player>()_33214576);
  if ( v53 != nullptr )
  {
    v54 = v53;
    v31 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v31, nullptr);
    if ( v31 == 0 )
      goto LABEL_174;
    v55 = v54[1].klass;
    *(_QWORD *)(v31 + 16) = v55;
    sub_CB6AC8(v31 + 16, v55);
    v56 = (System_String_o *)v54[1].monitor;
    v57 = Cordon.Domain.QuestBranchRules$$Name(*p_branch, nullptr);
    v58 = System.String$$Concat_26013608(v56, (System_String_o *)StringLiteral_288, v57, nullptr);
    *(_QWORD *)(v31 + 24) = v58;
    sub_CB6AC8(v31 + 24, v58);
    v59 = v54[2].klass;
    *(_QWORD *)(v31 + 32) = v59;
    sub_CB6AC8(v31 + 32, v59);
    v60 = v54[9].monitor;
    *(_WORD *)(v31 + 48) = 257;
    *(_QWORD *)(v31 + 40) = v60;
    *(_BYTE *)(v31 + 50) = 1;
    return (Cordon_Domain_GameWorld_QuestIssuer_o *)v31;
  }
  v62 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<GameWorld.QuestIssuer>_TypeInfo);
  System.Collections.Generic.List<object>$$.ctor(
    v62,
    (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<GameWorld.QuestIssuer>..ctor());
  v9->fields.choices = (System_Collections_Generic_List_GameWorld_QuestIssuer__o *)v62;
  sub_CB6AC8(&v9->fields.choices, v62);
  p_choices = &v9->fields.choices;
  Traders = System.String$$op_Equality(v9->fields.branch, (System_String_o *)StringLiteral_10036, nullptr);
  if ( (Traders & 1) != 0 )
  {
    if ( *p_p == nullptr )
      goto LABEL_174;
    v64 = Cordon.Domain.GameWorld$$BaseFor(this, *(System_String_o **)&(*p_p)[4], v63);
    v66 = Cordon.Domain.GameWorld$$BaseTechnician(this, v64, v65);
    if ( v66 != nullptr )
    {
      v68 = v66;
      if ( v9->fields.completing
        || !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(
              this,
              (Cordon_Domain_Player_o *)*p_p,
              v66->fields.faction,
              v67) )
      {
        v69 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
        Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v69, nullptr);
        if ( v69 == 0 )
          goto LABEL_174;
        id = v68->fields.id;
        *(_QWORD *)(v69 + 16) = id;
        sub_CB6AC8(v69 + 16, id);
        v71 = this->fields.Catalog;
        if ( v71 == nullptr )
          goto LABEL_174;
        Traders = (__int64)v71->fields.Factions;
        if ( Traders == 0 )
          goto LABEL_174;
        name = v68->fields.name;
        Traders = (__int64)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                             (System_Collections_Generic_Dictionary_object__object__o *)Traders,
                             (Il2CppObject *)v68->fields.faction,
                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
        if ( Traders == 0 )
          goto LABEL_174;
        v73 = System.String$$Concat_26013608(
                name,
                (System_String_o *)StringLiteral_288,
                *(System_String_o **)(Traders + 24),
                nullptr);
        *(_QWORD *)(v69 + 24) = v73;
        sub_CB6AC8(v69 + 24, v73);
        faction = v68->fields.faction;
        *(_QWORD *)(v69 + 32) = faction;
        sub_CB6AC8(v69 + 32, faction);
        *(Cordon_Domain_Point_o *)(v69 + 40) = v68->fields.position;
        v75 = (Cordon_Domain_Player_o *)*p_p;
        *(_BYTE *)(v69 + 49) = 1;
        v79 = Cordon.Domain.GameWorld$$QuestPeace(this, v75, v76)
           && Cordon.Domain.GameWorld$$BaseTechnicianAvailable(this, (Cordon_Domain_Player_o *)*p_p, v68, v77)
           && Cordon.Domain.GameWorld$$ServiceNear(this, (Cordon_Domain_Player_o *)*p_p, v68, v78);
        *(_BYTE *)(v69 + 48) = v79;
        `Cordon.Domain.GameWorld.<>c__DisplayClass1234_0$$<ResolveQuestIssuer>g__Add|4`(
          v9,
          (Cordon_Domain_GameWorld_QuestIssuer_o *)v69,
          nullptr);
      }
    }
    Traders = System.Linq.Enumerable$$Any<object>(
                v51,
                (const MethodInfo_12FFD3C *)Method$System.Linq.Enumerable.Any<Player>());
    if ( (Traders & 1) != 0 )
    {
      if ( *p_p == nullptr )
        goto LABEL_174;
      Traders = System.String$$op_Equality(
                  *(System_String_o **)&(*p_p)[4],
                  (System_String_o *)StringLiteral_8995,
                  nullptr);
      if ( (Traders & 1) == 0 )
      {
        if ( *p_p == nullptr )
          goto LABEL_174;
        Traders = System.String$$op_Equality(
                    *(System_String_o **)&(*p_p)[4],
                    (System_String_o *)StringLiteral_8628,
                    nullptr);
        if ( (Traders & 1) == 0 )
          goto LABEL_112;
      }
    }
    v128 = this->fields.Catalog;
    if ( v128 == nullptr )
      goto LABEL_174;
    Traders = (__int64)v128->fields.Traders;
    if ( Traders == 0 )
      goto LABEL_174;
    System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
      (System_Collections_Generic_Dictionary_object__object__o *)Traders,
      (Il2CppObject *)StringLiteral_10038,
      &v170,
      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    v127 = v170;
    goto LABEL_111;
  }
  Traders = System.String$$op_Equality(*p_branch, (System_String_o *)StringLiteral_9897, nullptr);
  if ( (Traders & 1) != 0 )
  {
    v83 = this->fields.State;
    if ( v83 == nullptr )
      goto LABEL_174;
    factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)v83->fields.factionBases;
    _9__8 = (System_Func_TSource__bool__o *)v9->fields.__9__8;
    if ( _9__8 == nullptr )
    {
      _9__8 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(
        _9__8,
        v9,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__8()`,
        0);
      v9->fields.__9__8 = (System_Func_FactionBase__bool__o *)_9__8;
      sub_CB6AC8(&v9->fields.__9__8, _9__8);
    }
    Traders = (__int64)System.Linq.Enumerable$$Where<object>(
                         factionBases,
                         _9__8,
                         (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionBase>());
    if ( Traders == 0 )
      goto LABEL_174;
    v86 = (Cordon_Domain_BaseFixtureView_o *)sub_BBEA2C(
                                               0,
                                               System.Collections.Generic.IEnumerable<FactionBase>_TypeInfo,
                                               Traders);
    v167 = v86;
    v165[0] = 0;
    v165[1] = &v167;
    v163 = v51;
    while ( 1 )
    {
      v87 = v167;
      if ( v167 == nullptr )
        sub_CB6D80(v86);
      v88 = v167->klass;
      v89 = *(unsigned __int16 *)&v167->klass->_2.rank;
      if ( v167->klass->_2.rank != 0u || v167->klass->_2.minimumAlignment != 0u )
      {
        p_offset = &v88->_1.interfaceOffsets->offset;
        while ( *((System_Collections_IEnumerator_c **)p_offset - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v89;
          p_offset += 4;
          if ( v89 == 0 )
            goto LABEL_67;
        }
        v91 = (__int64)&v88->vtable + 16 * *p_offset;
      }
      else
      {
LABEL_67:
        v91 = sub_CEE33C(v167, System.Collections.IEnumerator_TypeInfo, 0);
      }
      if ( ((*(__int64 (__fastcall **)(Cordon_Domain_BaseFixtureView_o *, _QWORD))v91)(v87, *(_QWORD *)(v91 + 8)) & 1) == 0 )
        break;
      v92 = (Cordon_Domain_GameWorld___c__DisplayClass1234_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1234_1_TypeInfo`);
      `Cordon.Domain.GameWorld.<>c__DisplayClass1234_1$$.ctor`(v92, nullptr);
      v94 = v167;
      if ( v167 == nullptr )
        sub_CB6D80(v93);
      v95 = v167->klass;
      v96 = *(unsigned __int16 *)&v167->klass->_2.rank;
      if ( v167->klass->_2.rank != 0u || v167->klass->_2.minimumAlignment != 0u )
      {
        v97 = &v95->_1.interfaceOffsets->offset;
        while ( *((System_Collections_Generic_IEnumerator_FactionBase__c **)v97 - 1) != System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo )
        {
          --v96;
          v97 += 4;
          if ( v96 == 0 )
            goto LABEL_75;
        }
        v98 = (__int64)&v95->vtable + 16 * *v97;
      }
      else
      {
LABEL_75:
        v98 = sub_CEE33C(v167, System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo, 0);
      }
      v99 = (*(__int64 (__fastcall **)(Cordon_Domain_BaseFixtureView_o *, _QWORD))v98)(v94, *(_QWORD *)(v98 + 8));
      if ( v92 == nullptr )
        sub_CB6D80(v99);
      v92->fields.b = (Cordon_Domain_FactionBase_o *)v99;
      p_fields = &v92->fields;
      sub_CB6AC8(&v92->fields, v99);
      if ( v92->fields.b == nullptr )
        sub_CB6D80(v101);
      v86 = Cordon.Domain.GameWorld$$TradeCounter(this, v92->fields.b->fields.faction, v102);
      v103 = v86;
      if ( v86 != nullptr )
      {
        v104 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v104,
          v92,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_1.<ResolveQuestIssuer>b__9()`,
          0);
        v86 = (Cordon_Domain_BaseFixtureView_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                   v51,
                                                   v104,
                                                   (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
        if ( ((unsigned __int8)v86 & 1) == 0 )
        {
          if ( p_fields->b == nullptr )
            sub_CB6D80(v86);
          v86 = (Cordon_Domain_BaseFixtureView_o *)Cordon.Domain.GameWorld$$TradeCounterNpcActive(
                                                     this,
                                                     p_fields->b->fields.faction,
                                                     v105);
          if ( ((unsigned __int8)v86 & 1) != 0 )
          {
            v106 = this->fields.Catalog;
            if ( v106 == nullptr )
              sub_CB6D80(v86);
            Content = v106->fields.Content;
            if ( Content == nullptr )
              sub_CB6D80(v86);
            appearances = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.appearances;
            v109 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AppearanceDef, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              v109,
              v92,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_1.<ResolveQuestIssuer>b__10()`,
              0);
            v86 = (Cordon_Domain_BaseFixtureView_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                       appearances,
                                                       v109,
                                                       (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<AppearanceDef>());
            v51 = v163;
            if ( ((unsigned __int8)v86 & 1) != 0 )
            {
              v110 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
              Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v110, nullptr);
              if ( p_fields->b == nullptr )
                sub_CB6D80(v111);
              v112 = System.String$$Concat((System_String_o *)StringLiteral_10123, p_fields->b->fields.id, nullptr);
              if ( v110 == 0 )
                sub_CB6D80(v112);
              *(_QWORD *)(v110 + 16) = v112;
              sub_CB6AC8(v110 + 16, v112);
              v114 = this->fields.Catalog;
              if ( v114 == nullptr )
                sub_CB6D80(v113);
              if ( p_fields->b == nullptr )
                sub_CB6D80(v113);
              Factions = (System_Collections_Generic_Dictionary_object__object__o *)v114->fields.Factions;
              if ( Factions == nullptr )
                sub_CB6D80(0);
              v116 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                       Factions,
                       (Il2CppObject *)p_fields->b->fields.faction,
                       (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
              if ( v116 == nullptr )
                sub_CB6D80(0);
              v117 = System.String$$Concat(
                       (System_String_o *)StringLiteral_11649,
                       (System_String_o *)v116[1].monitor,
                       nullptr);
              *(_QWORD *)(v110 + 24) = v117;
              sub_CB6AC8(v110 + 24, v117);
              if ( p_fields->b == nullptr )
                sub_CB6D80(v118);
              v119 = p_fields->b->fields.faction;
              *(_QWORD *)(v110 + 32) = v119;
              sub_CB6AC8(v110 + 32, v119);
              *(Cordon_Domain_Point_o *)(v110 + 40) = v103->fields.position;
              v120 = (Cordon_Domain_Player_o *)*p_p;
              *(_BYTE *)(v110 + 49) = 1;
              v123 = Cordon.Domain.GameWorld$$QuestPeace(this, v120, v121)
                  && Cordon.Domain.GameWorld$$TradeCounterNear(this, (Cordon_Domain_Player_o *)*p_p, v103, v122);
              *(_BYTE *)(v110 + 48) = v123;
              `Cordon.Domain.GameWorld.<>c__DisplayClass1234_0$$<ResolveQuestIssuer>g__Add|4`(
                v9,
                (Cordon_Domain_GameWorld_QuestIssuer_o *)v110,
                nullptr);
            }
          }
        }
      }
    }
    Traders = sub_BBE624(v165);
    v146 = this->fields.Catalog;
    if ( v146 == nullptr )
      goto LABEL_174;
    Traders = (__int64)v146->fields.Traders;
    if ( Traders == 0 )
      goto LABEL_174;
    System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
      (System_Collections_Generic_Dictionary_object__object__o *)Traders,
      (Il2CppObject *)StringLiteral_10618,
      &v169,
      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    v148 = Cordon.Domain.GameWorld$$StaticQuestIssuer(
             this,
             v9->fields.p,
             (Cordon_Domain_TraderDef_o *)v169,
             v9->fields.branch,
             v9->fields.completing,
             v147);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1234_0$$<ResolveQuestIssuer>g__Add|4`(v9, v148, nullptr);
    if ( v169 != nullptr && BYTE5(v169[3].monitor) != 0 )
    {
      if ( v51 == nullptr )
        goto LABEL_174;
      if ( v51[1].klass == nullptr )
      {
        if ( *p_choices == nullptr )
          goto LABEL_174;
        if ( (*p_choices)->fields._size == 0 )
        {
          Traders = Cordon.Domain.GameWorld$$QuestAudience(
                      this,
                      v9->fields.p,
                      (System_String_o *)StringLiteral_10155,
                      v9->fields.branch,
                      v9->fields.completing,
                      v149);
          if ( (Traders & 1) != 0 )
          {
            v150 = this->fields.Catalog;
            if ( v150 == nullptr )
              goto LABEL_174;
            Traders = (__int64)v150->fields.Traders;
            if ( Traders == 0 )
              goto LABEL_174;
            if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                   (System_Collections_Generic_Dictionary_object__object__o *)Traders,
                   (Il2CppObject *)StringLiteral_10038,
                   &v168,
                   (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue()) )
            {
              Traders = Cordon.Domain.GameWorld$$StaticServiceActive(this, (Cordon_Domain_TraderDef_o *)v168, v151);
              if ( (Traders & 1) != 0 )
              {
                if ( *p_p == nullptr || v168 == nullptr )
                  goto LABEL_174;
                v153 = Cordon.Domain.GameWorld$$Relation(
                         this,
                         *(System_String_o **)&(*p_p)[4],
                         (System_String_o *)v168[2].klass,
                         v152);
                v51 = v163;
                if ( System.String$$op_Inequality(v153, (System_String_o *)StringLiteral_10412, nullptr) )
                {
                  v154 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
                  Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v154, nullptr);
                  if ( v168 == nullptr )
                    goto LABEL_174;
                  if ( v154 == 0 )
                    goto LABEL_174;
                  v155 = v168[1].klass;
                  *(_QWORD *)(v154 + 16) = v155;
                  sub_CB6AC8(v154 + 16, v155);
                  if ( v168 == nullptr )
                    goto LABEL_174;
                  v156 = System.String$$Concat(
                           (System_String_o *)v168[1].monitor,
                           (System_String_o *)StringLiteral_336,
                           nullptr);
                  *(_QWORD *)(v154 + 24) = v156;
                  sub_CB6AC8(v154 + 24, v156);
                  v157 = StringLiteral_10155;
                  *(_QWORD *)(v154 + 32) = StringLiteral_10155;
                  sub_CB6AC8(v154 + 32, v157);
                  if ( v168 == nullptr )
                    goto LABEL_174;
                  *(_QWORD *)(v154 + 40) = v168[2].monitor;
                  v159 = (Cordon_Domain_Player_o *)*p_p;
                  *(_BYTE *)(v154 + 49) = 1;
                  if ( Cordon.Domain.GameWorld$$QuestPeace(this, v159, v158)
                    && ((Traders = Cordon.Domain.GameWorld$$ServiceNear(
                                     this,
                                     (Cordon_Domain_Player_o *)*p_p,
                                     (Cordon_Domain_TraderDef_o *)v168,
                                     v160))
                      & 1) != 0 )
                  {
                    if ( *p_p == nullptr || v168 == nullptr )
                      goto LABEL_174;
                    v162 = Cordon.Domain.GameWorld$$Sight(
                             this,
                             (*p_p)[19],
                             (Cordon_Domain_Point_o)v168[2].monitor,
                             v161);
                  }
                  else
                  {
                    v162 = false;
                  }
                  *(_BYTE *)(v154 + 48) = v162;
                  `Cordon.Domain.GameWorld.<>c__DisplayClass1234_0$$<ResolveQuestIssuer>g__Add|4`(
                    v9,
                    (Cordon_Domain_GameWorld_QuestIssuer_o *)v154,
                    nullptr);
                  v51 = v163;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_112;
  }
  Traders = System.Linq.Enumerable$$Any<object>(
              v51,
              (const MethodInfo_12FFD3C *)Method$System.Linq.Enumerable.Any<Player>());
  if ( (Traders & 1) == 0 )
  {
    v125 = this->fields.Catalog;
    if ( v125 == nullptr )
      goto LABEL_174;
    Traders = (__int64)v125->fields.Traders;
    if ( Traders == 0 )
      goto LABEL_174;
    System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
      (System_Collections_Generic_Dictionary_object__object__o *)Traders,
      (Il2CppObject *)StringLiteral_9565,
      &value,
      (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    v127 = value;
LABEL_111:
    v129 = Cordon.Domain.GameWorld$$StaticQuestIssuer(
             this,
             v9->fields.p,
             (Cordon_Domain_TraderDef_o *)v127,
             v9->fields.branch,
             v9->fields.completing,
             v126);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1234_0$$<ResolveQuestIssuer>g__Add|4`(v9, v129, nullptr);
  }
LABEL_112:
  v130 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v131 = (System_Collections_Generic_IEnumerable_TSource__o *)*p_choices;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v124 = j_il2cpp_runtime_class_init(v124);
    v130 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v130->static_fields;
  _9__1234_5 = (System_Func_TSource__TKey__o *)static_fields->__9__1234_5;
  if ( _9__1234_5 == nullptr )
  {
    if ( *(&v130->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v124);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v134 = static_fields->__9;
    _9__1234_5 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<GameWorld.QuestIssuer, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__1234_5,
      v134,
      `Method$Cordon.Domain.GameWorld.<>c.<ResolveQuestIssuer>b__1234_5()`,
      0);
    p__9__1234_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1234_5;
    *p__9__1234_5 = (System_Func_GameWorld_QuestIssuer__bool__o *)_9__1234_5;
    sub_CB6AC8(p__9__1234_5, _9__1234_5);
  }
  v136 = System.Linq.Enumerable$$OrderByDescending<object, bool>(
           v131,
           _9__1234_5,
           (const MethodInfo_131318C *)Method$System.Linq.Enumerable.OrderByDescending<GameWorld.QuestIssuer, bool>());
  v137 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<GameWorld.QuestIssuer, float>_TypeInfo);
  System.Func<object, float>$$.ctor(
    v137,
    v9,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1234_0.<ResolveQuestIssuer>b__6()`,
    0);
  v138 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, float>(
                                                                v136,
                                                                v137,
                                                                (const MethodInfo_131FBB8 *)Method$System.Linq.Enumerable.ThenBy<GameWorld.QuestIssuer, float>());
  Traders = (__int64)System.Linq.Enumerable$$FirstOrDefault<object>(
                       v138,
                       (const MethodInfo_130EFEC *)Method$System.Linq.Enumerable.FirstOrDefault<GameWorld.QuestIssuer>());
  v31 = Traders;
  if ( Traders != 0 && *(_BYTE *)(Traders + 48) != 0 )
    return (Cordon_Domain_GameWorld_QuestIssuer_o *)v31;
  if ( v51 == nullptr )
    goto LABEL_174;
  v139 = v51[1].klass;
  if ( v139 != nullptr )
  {
    if ( (_DWORD)v139 == 0 )
      sub_CB6D88(Traders);
    v140 = v51[1].monitor;
    v31 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v31, nullptr);
    if ( v140 == nullptr )
      goto LABEL_174;
    if ( v31 == 0 )
      goto LABEL_174;
    v141 = *((_QWORD *)v140 + 2);
    *(_QWORD *)(v31 + 16) = v141;
    sub_CB6AC8(v31 + 16, v141);
    v142 = System.String$$Concat(*((System_String_o **)v140 + 3), (System_String_o *)StringLiteral_322, nullptr);
    *(_QWORD *)(v31 + 24) = v142;
    sub_CB6AC8(v31 + 24, v142);
    v143 = *((_QWORD *)v140 + 4);
    *(_QWORD *)(v31 + 32) = v143;
    sub_CB6AC8(v31 + 32, v143);
    if ( *p_p == nullptr )
      goto LABEL_174;
    v144 = (*p_p)[19];
    *(_BYTE *)(v31 + 50) = 1;
  }
  else
  {
    if ( Traders != 0 )
      return (Cordon_Domain_GameWorld_QuestIssuer_o *)v31;
    v31 = sub_CB6D70(Cordon.Domain.GameWorld.QuestIssuer_TypeInfo);
    Cordon.Domain.GameWorld.QuestIssuer$$.ctor((Cordon_Domain_GameWorld_QuestIssuer_o *)v31, nullptr);
    v145 = Cordon.Domain.QuestBranchRules$$Name(*p_branch, nullptr);
    Traders = (__int64)System.String$$Concat((System_String_o *)StringLiteral_13056, v145, nullptr);
    if ( v31 == 0 )
      goto LABEL_174;
    *(_QWORD *)(v31 + 24) = Traders;
    sub_CB6AC8(v31 + 24, Traders);
    if ( *p_p == nullptr )
      goto LABEL_174;
    v144 = (*p_p)[19];
  }
  *(Cordon_Domain_Point_o *)(v31 + 40) = v144;
  return (Cordon_Domain_GameWorld_QuestIssuer_o *)v31;
}

