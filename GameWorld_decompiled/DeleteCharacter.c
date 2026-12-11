// Function: DeleteCharacter
// Signature: public Result DeleteCharacter(string id) { }
// Resolved:  0x010B53A4 (via va)
// Source:    RVA 0x10B53A4, Offset 0x10B13A4, VA 0x10B53A4

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$DeleteCharacter(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1667_0_o *v5; // x21
  __int64 baseAllowances; // x0
  Il2CppObject **p_fields; // x20
  const MethodInfo *v8; // x2
  Cordon_Domain_Player_o *Player; // x0
  Cordon_Domain_Player_o **p_p; // x22
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  System_Collections_Generic_IEnumerable_TSource__o *jobs; // x23
  System_Func_TSource__bool__o *v14; // x24
  __int64 *v15; // x8
  __int64 *v16; // x9
  Cordon_Domain_WorldState_o *v17; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_IEnumerable_TSource__o *orders; // x23
  System_Func_TSource__bool__o *v20; // x24
  Cordon_Domain_WorldState_o *v21; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_IEnumerable_TSource__o *lots; // x23
  System_Func_TSource__bool__o *v24; // x24
  Cordon_Domain_WorldState_o *v25; // x8
  System_Collections_Generic_IEnumerable_TSource__o *workshopOrders; // x23
  System_Func_TSource__bool__o *v27; // x24
  Cordon_Domain_WorldState_o *v28; // x8
  System_Collections_Generic_IEnumerable_TSource__o *productionOrders; // x23
  System_Func_TSource__bool__o *v30; // x24
  Cordon_Domain_WorldState_o *v31; // x8
  Cordon_Domain_MilitaryServiceState_o *militaryService; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x23
  System_Func_TSource__bool__o *v34; // x24
  const MethodInfo *v35; // x2
  Cordon_Domain_WorldState_o *v37; // x8
  System_Collections_Generic_IEnumerable_TSource__o *leaders; // x23
  System_Func_TSource__bool__o *_9__22; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v40; // x23
  long double v41; // q0
  Cordon_Domain_GameWorld___c_c *v42; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__1667_23; // x24
  Cordon_Domain_GameWorld___c_o *v45; // x25
  System_Func_KeyValuePair_string__string___string__o **p__9__1667_23; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v47; // x0
  __int64 v48; // x8
  __int64 v49; // x23
  unsigned __int64 v50; // x24
  Cordon_Domain_WorldState_o *v51; // x8
  Cordon_Domain_WorldState_o *v52; // x8
  System_Collections_Generic_IEnumerable_TSource__o *factionBases; // x23
  System_Func_TSource__bool__o *_9__24; // x25
  __int64 v55; // x0
  __int64 v56; // x24
  __int64 v57; // x8
  __int64 v58; // x9
  int *v59; // x10
  __int64 v60; // x0
  Cordon_Domain_GameWorld___c__DisplayClass1667_1_o *v61; // x25
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x24
  __int64 v65; // x8
  __int64 v66; // x9
  int *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  Cordon_Domain_WorldState_o *v71; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x26
  Cordon_Domain_FactionBase_o *b; // x24
  System_Func_TSource__bool__o *v74; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v75; // x25
  long double v76; // q0
  Cordon_Domain_GameWorld___c_c *v77; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v78; // x8
  System_Func_TSource__TKey__o *_9__1667_26; // x26
  Cordon_Domain_GameWorld___c_o *v80; // x27
  Cordon_Domain_GameWorld___c_StaticFields *v81; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v82; // x25
  __n128 v83; // q0
  Cordon_Domain_GameWorld___c_c *v84; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v85; // x8
  System_Func_TSource__TKey__o *_9__1667_27; // x26
  Cordon_Domain_GameWorld___c_o *v87; // x27
  Cordon_Domain_GameWorld___c_StaticFields *v88; // x8
  System_StringComparer_c *v89; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v90; // x0
  Il2CppObject *v91; // x0
  Il2CppClass *klass; // x8
  __int64 v93; // x1
  Cordon_Domain_WorldState_o *v94; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v95; // x23
  System_Func_TSource__bool__o *_9__28; // x25
  __int64 v97; // x0
  __int64 v98; // x23
  __int64 v99; // x8
  __int64 v100; // x9
  int *v101; // x10
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x23
  __int64 v105; // x8
  __int64 v106; // x9
  int *v107; // x10
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x24
  __int64 v111; // x1
  const MethodInfo *v112; // x2
  Cordon_Domain_WorldState_o *v113; // x8
  System_Collections_Generic_IEnumerable_TSource__o *noviceSquads; // x23
  System_Func_TSource__bool__o *_9__29; // x25
  __int64 v116; // x0
  __int64 v117; // x23
  __int64 v118; // x8
  __int64 v119; // x9
  int *v120; // x10
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x23
  __int64 v124; // x8
  __int64 v125; // x9
  int *v126; // x10
  __int64 v127; // x0
  __int64 v128; // x0
  __int64 v129; // x8
  __int64 v130; // x1
  Cordon_Domain_WorldState_o *v131; // x8
  Cordon_Domain_MerchantEconomy_o *v132; // x8
  System_Collections_Generic_List_object__o *sales; // x23
  System_Predicate_T__o *v134; // x24
  Cordon_Domain_WorldState_o *v135; // x8
  Cordon_Domain_TradeCommerceState_o *v136; // x8
  System_Collections_Generic_List_object__o *research; // x23
  System_Predicate_T__o *v138; // x24
  Cordon_Domain_WorldState_o *v139; // x8
  Cordon_Domain_SelectionState_o *selection; // x8
  System_Collections_Generic_List_object__o *v141; // x23
  System_Predicate_T__o *v142; // x24
  Cordon_Domain_WorldState_o *v143; // x8
  System_Collections_Generic_List_object__o *recruitment; // x23
  System_Predicate_T__o *v145; // x24
  Cordon_Domain_WorldState_o *v146; // x8
  System_Collections_Generic_List_object__o *factionRequisitions; // x23
  System_Predicate_T__o *v148; // x24
  Cordon_Domain_WorldState_o *v149; // x8
  Cordon_Domain_MilitaryServiceState_o *v150; // x8
  System_Collections_Generic_List_object__o *checks; // x23
  System_Predicate_T__o *v152; // x24
  Cordon_Domain_WorldState_o *v153; // x8
  System_Collections_Generic_List_object__o *reputationConflicts; // x23
  System_Predicate_T__o *v155; // x24
  Cordon_Domain_WorldState_o *v156; // x8
  System_Collections_Generic_List_object__o *chat; // x23
  System_Predicate_T__o *v158; // x24
  Cordon_Domain_WorldState_o *v159; // x8
  System_Collections_Generic_List_object__o *corpses; // x23
  System_Predicate_T__o *v161; // x24
  Cordon_Domain_WorldState_o *v162; // x8
  System_Collections_Generic_List_object__o *pausedItems; // x23
  System_Predicate_T__o *v164; // x24
  Cordon_Domain_WorldState_o *v165; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x23
  System_Func_TSource__bool__o *v167; // x24
  System_Collections_Generic_IEnumerable_TSource__o *v168; // x0
  long double v169; // q0
  Cordon_Domain_GameWorld___c_c *v170; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v171; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v172; // x9
  System_Func_TSource__TResult__o *_9__1667_17; // x24
  Cordon_Domain_GameWorld___c_o *v174; // x25
  System_Func_Container__string__o **p__9__1667_17; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v176; // x0
  System_Object_array *v177; // x0
  Cordon_Domain_WorldState_o *v178; // x8
  System_Collections_Generic_List_object__o *v179; // x23
  System_Predicate_T__o *v180; // x24
  Cordon_Domain_WorldState_o *v181; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v182; // x23
  System_Func_TSource__bool__o *_9__30; // x25
  __int64 v184; // x0
  __int64 v185; // x23
  __int64 v186; // x8
  __int64 v187; // x9
  int *v188; // x10
  __int64 v189; // x0
  __int64 v190; // x0
  __int64 v191; // x23
  __int64 v192; // x8
  __int64 v193; // x9
  int *v194; // x10
  __int64 v195; // x0
  __int64 v196; // x0
  __int64 v197; // x24
  __int64 v198; // x1
  Cordon_Domain_WorldState_o *v199; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x23
  System_Predicate_T__o *v201; // x24
  Cordon_Domain_WorldState_o *v202; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v203; // x23
  System_Func_TSource__bool__o *_9__31; // x25
  __int64 v205; // x0
  __int64 v206; // x23
  __int64 v207; // x8
  __int64 v208; // x9
  int *v209; // x10
  __int64 v210; // x0
  __int64 v211; // x0
  __int64 v212; // x23
  __int64 v213; // x8
  __int64 v214; // x9
  int *v215; // x10
  __int64 v216; // x0
  __int64 v217; // x0
  __int64 v218; // x1
  Cordon_Domain_WorldState_o *v219; // x8
  _BOOL8 v220; // x0
  System_Predicate_T__o *_9__32; // x24
  System_Collections_Generic_List_object__o *monitor; // x23
  Cordon_Domain_WorldState_o *v223; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x23
  System_Func_TSource__bool__o *_9__33; // x25
  __int64 v226; // x0
  __int64 v227; // x23
  __int64 v228; // x8
  __int64 v229; // x9
  int *v230; // x10
  __int64 v231; // x0
  __int64 v232; // x0
  __int64 v233; // x23
  __int64 v234; // x8
  __int64 v235; // x9
  int *v236; // x10
  __int64 v237; // x0
  __int64 v238; // x0
  __int64 v239; // x23
  __int64 v240; // x1
  __int64 v241; // x1
  Cordon_Domain_WorldState_o *v242; // x8
  Cordon_Domain_FactionAchievementState_o *factionAchievements; // x8
  Cordon_Domain_WorldState_o *v244; // x8
  Cordon_Domain_FactionAchievementState_o *v245; // x8
  System_Collections_Generic_List_object__o *dailyPvpPairs; // x23
  System_Predicate_T__o *v247; // x24
  Cordon_Domain_WorldState_o *v248; // x8
  Cordon_Domain_WorldState_o *v249; // x8
  const MethodInfo *v250; // x1
  const MethodInfo *v251; // x1
  System_Collections_Generic_List_Enumerator_T__o v252; // [xsp+0h] [xbp-C0h] BYREF
  __int64 v253; // [xsp+18h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v254; // [xsp+20h] [xbp-A0h] BYREF
  __int64 v255; // [xsp+38h] [xbp-88h] BYREF
  __int64 v256; // [xsp+40h] [xbp-80h] BYREF
  __int64 v257; // [xsp+48h] [xbp-78h] BYREF
  __int64 v258; // [xsp+50h] [xbp-70h] BYREF
  __int64 v259; // [xsp+58h] [xbp-68h] BYREF

  if ( (byte_20773F1 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, string>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<AuctionLot>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MerchantJob>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<MilitaryOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<ProductionOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<TradeStockOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorkshopOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<Player, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Container, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<KeyValuePair<string, string>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<BaseAllowance>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<FactionBase>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, string>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NoviceSquad>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorldEvent>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorldEvent>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorldEvent>.get_Current());
    sub_CB6B1C(&System.Func<BaseAllowance, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ProductionOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, string>, string>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, string>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<TradeStockOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AuctionLot, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<MilitaryOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<FactionBase, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, string>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, int>_TypeInfo);
    sub_CB6B1C(&System.Func<WorkshopOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NoviceSquad, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, string>_TypeInfo);
    sub_CB6B1C(&System.Func<MerchantJob, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<FactionBase>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Npc>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<NoviceSquad>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<BaseAllowance>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<NoviceSquad>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Player>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<BaseAllowance>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Npc>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorldEvent>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SelectionOrder>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<CorpseRecord>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeResearchOrder>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MerchantSale>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ChatMessage>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<FactionRecruitment>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<PausedItem>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<string>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<MilitaryCheck>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WarehouseRequisition>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ReputationConflict>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.Remove());
    sub_CB6B1C(&System.Predicate<MerchantSale>_TypeInfo);
    sub_CB6B1C(&System.Predicate<Container>_TypeInfo);
    sub_CB6B1C(&System.Predicate<ChatMessage>_TypeInfo);
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Predicate<WarehouseRequisition>_TypeInfo);
    sub_CB6B1C(&System.Predicate<SelectionOrder>_TypeInfo);
    sub_CB6B1C(&System.Predicate<TradeResearchOrder>_TypeInfo);
    sub_CB6B1C(&System.Predicate<ReputationConflict>_TypeInfo);
    sub_CB6B1C(&System.Predicate<MilitaryCheck>_TypeInfo);
    sub_CB6B1C(&System.Predicate<FactionRecruitment>_TypeInfo);
    sub_CB6B1C(&System.Predicate<CorpseRecord>_TypeInfo);
    sub_CB6B1C(&System.Predicate<string>_TypeInfo);
    sub_CB6B1C(&System.Predicate<PausedItem>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<DeleteCharacter>b__1667_17()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<DeleteCharacter>b__1667_23()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<DeleteCharacter>b__1667_26()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<DeleteCharacter>b__1667_27()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__13()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__14()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__15()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__16()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__18()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__19()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__20()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__22()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__24()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__28()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__29()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__30()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__31()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__32()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__33()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1667_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_1.<DeleteCharacter>b__25()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1667_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_14966);
    sub_CB6B1C(&StringLiteral_14976);
    sub_CB6B1C(&StringLiteral_14968);
    sub_CB6B1C(&StringLiteral_10912);
    sub_CB6B1C(&StringLiteral_9026);
    sub_CB6B1C(&StringLiteral_9125);
    sub_CB6B1C(&StringLiteral_14967);
    sub_CB6B1C(&StringLiteral_14964);
    sub_CB6B1C(&StringLiteral_13923);
    sub_CB6B1C(&StringLiteral_9167);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_14975);
    byte_20773F1 = 1;
  }
  v258 = 0;
  v259 = 0;
  v256 = 0;
  v257 = 0;
  v255 = 0;
  memset(&v254, 0, sizeof(v254));
  v253 = 0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1667_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1667_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1667_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_284;
  v5->fields.id = id;
  p_fields = (Il2CppObject **)&v5->fields;
  sub_CB6AC8(&v5->fields, id);
  v5->fields.__4__this = this;
  sub_CB6AC8(&v5->fields.__4__this, this);
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, v5->fields.id, v8);
  v5->fields.p = Player;
  p_p = &v5->fields.p;
  sub_CB6AC8(&v5->fields.p, Player);
  if ( v5->fields.p == nullptr )
  {
    v15 = &StringLiteral_9167;
    v16 = &StringLiteral_13923;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_284;
  merchantEconomy = State->fields.merchantEconomy;
  if ( merchantEconomy == nullptr )
    goto LABEL_284;
  jobs = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.jobs;
  v14 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MerchantJob, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v14,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__0()`,
    0);
  baseAllowances = System.Linq.Enumerable$$Any<object>_19928772(
                     jobs,
                     v14,
                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MerchantJob>());
  if ( (baseAllowances & 1) != 0 )
  {
    v15 = &StringLiteral_9026;
    v16 = &StringLiteral_14967;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v17 = this->fields.State;
  if ( v17 == nullptr )
    goto LABEL_284;
  tradeCommerce = v17->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_284;
  orders = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.orders;
  v20 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<TradeStockOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v20,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__1()`,
    0);
  baseAllowances = System.Linq.Enumerable$$Any<object>_19928772(
                     orders,
                     v20,
                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<TradeStockOrder>());
  if ( (baseAllowances & 1) != 0 )
  {
    v15 = &StringLiteral_9026;
    v16 = &StringLiteral_14968;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v21 = this->fields.State;
  if ( v21 == nullptr )
    goto LABEL_284;
  finance = v21->fields.finance;
  if ( finance == nullptr )
    goto LABEL_284;
  lots = (System_Collections_Generic_IEnumerable_TSource__o *)finance->fields.lots;
  v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AuctionLot, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v24,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__2()`,
    0);
  baseAllowances = System.Linq.Enumerable$$Any<object>_19928772(
                     lots,
                     v24,
                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<AuctionLot>());
  if ( (baseAllowances & 1) != 0 )
  {
    v15 = &StringLiteral_9026;
    v16 = &StringLiteral_14964;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v25 = this->fields.State;
  if ( v25 == nullptr )
    goto LABEL_284;
  workshopOrders = (System_Collections_Generic_IEnumerable_TSource__o *)v25->fields.workshopOrders;
  v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorkshopOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v27,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__3()`,
    0);
  baseAllowances = System.Linq.Enumerable$$Any<object>_19928772(
                     workshopOrders,
                     v27,
                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorkshopOrder>());
  if ( (baseAllowances & 1) != 0 )
  {
    v15 = &StringLiteral_9026;
    v16 = &StringLiteral_14975;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v28 = this->fields.State;
  if ( v28 == nullptr )
    goto LABEL_284;
  productionOrders = (System_Collections_Generic_IEnumerable_TSource__o *)v28->fields.productionOrders;
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v30,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__4()`,
    0);
  baseAllowances = System.Linq.Enumerable$$Any<object>_19928772(
                     productionOrders,
                     v30,
                     (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<ProductionOrder>());
  if ( (baseAllowances & 1) != 0 )
  {
    v15 = &StringLiteral_9026;
    v16 = &StringLiteral_14976;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  v31 = this->fields.State;
  if ( v31 == nullptr )
    goto LABEL_284;
  militaryService = v31->fields.militaryService;
  if ( militaryService == nullptr )
    goto LABEL_284;
  v33 = (System_Collections_Generic_IEnumerable_TSource__o *)militaryService->fields.orders;
  v34 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<MilitaryOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v34,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__5()`,
    0);
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         v33,
         v34,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<MilitaryOrder>()) )
  {
    v15 = &StringLiteral_9026;
    v16 = &StringLiteral_14966;
    return Cordon.Domain.Result$$Fail((System_String_o *)*v15, (System_String_o *)*v16, nullptr);
  }
  Cordon.Domain.GameWorld$$CancelWorkerServices(this, *p_p, v35);
  v37 = this->fields.State;
  if ( v37 == nullptr )
    goto LABEL_284;
  leaders = (System_Collections_Generic_IEnumerable_TSource__o *)v37->fields.leaders;
  _9__22 = (System_Func_TSource__bool__o *)v5->fields.__9__22;
  if ( _9__22 == nullptr )
  {
    _9__22 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, string>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, object>, bool>$$.ctor(
      _9__22,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__22()`,
      0);
    v5->fields.__9__22 = (System_Func_KeyValuePair_string__string___bool__o *)_9__22;
    sub_CB6AC8(&v5->fields.__9__22, _9__22);
  }
  v40 = System.Linq.Enumerable$$Where<KeyValuePair<object, object>>(
          leaders,
          _9__22,
          (const MethodInfo_1322BD4 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, string>>());
  v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v41 = j_il2cpp_runtime_class_init(v41);
    v42 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v42->static_fields;
  _9__1667_23 = (System_Func_TSource__TResult__o *)static_fields->__9__1667_23;
  if ( _9__1667_23 == nullptr )
  {
    if ( *(&v42->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v41);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v45 = static_fields->__9;
    _9__1667_23 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<KeyValuePair<string, string>, string>_TypeInfo);
    System.Func<KeyValuePair<object, object>, object>$$.ctor(
      _9__1667_23,
      v45,
      `Method$Cordon.Domain.GameWorld.<>c.<DeleteCharacter>b__1667_23()`,
      0);
    p__9__1667_23 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1667_23;
    *p__9__1667_23 = (System_Func_KeyValuePair_string__string___string__o *)_9__1667_23;
    sub_CB6AC8(p__9__1667_23, _9__1667_23);
  }
  v47 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<KeyValuePair<object, object>, object>(
                                                               v40,
                                                               _9__1667_23,
                                                               (const MethodInfo_1314094 *)Method$System.Linq.Enumerable.Select<KeyValuePair<string, string>, string>());
  baseAllowances = (__int64)System.Linq.Enumerable$$ToArray<object>(
                              v47,
                              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
  if ( baseAllowances == 0 )
LABEL_284:
    sub_CB6D80(baseAllowances);
  v48 = *(_QWORD *)(baseAllowances + 24);
  v49 = baseAllowances;
  if ( (int)v48 >= 1 )
  {
    v50 = 0;
    do
    {
      if ( v50 >= (unsigned int)v48 )
        sub_CB6D88(baseAllowances);
      v51 = this->fields.State;
      if ( v51 == nullptr )
        goto LABEL_284;
      baseAllowances = (__int64)v51->fields.leaders;
      if ( baseAllowances == 0 )
        goto LABEL_284;
      baseAllowances = System.Collections.Generic.Dictionary<object, object>$$Remove(
                         (System_Collections_Generic_Dictionary_object__object__o *)baseAllowances,
                         *(Il2CppObject **)(v49 + 32 + 8 * v50),
                         (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, string>.Remove());
      LODWORD(v48) = *(_DWORD *)(v49 + 24);
    }
    while ( (__int64)++v50 < (int)v48 );
  }
  v52 = this->fields.State;
  if ( v52 == nullptr )
    goto LABEL_284;
  factionBases = (System_Collections_Generic_IEnumerable_TSource__o *)v52->fields.factionBases;
  _9__24 = (System_Func_TSource__bool__o *)v5->fields.__9__24;
  if ( _9__24 == nullptr )
  {
    _9__24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<FactionBase, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__24,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__24()`,
      0);
    v5->fields.__9__24 = (System_Func_FactionBase__bool__o *)_9__24;
    sub_CB6AC8(&v5->fields.__9__24, _9__24);
  }
  baseAllowances = (__int64)System.Linq.Enumerable$$Where<object>(
                              factionBases,
                              _9__24,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<FactionBase>());
  if ( baseAllowances == 0 )
    goto LABEL_284;
  v55 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<FactionBase>_TypeInfo, baseAllowances);
  v259 = v55;
  v252.fields._list = nullptr;
  *(_QWORD *)&v252.fields._index = &v259;
  while ( 1 )
  {
    v56 = v259;
    if ( v259 == 0 )
      sub_CB6D80(v55);
    v57 = *(_QWORD *)v259;
    v58 = *(unsigned __int16 *)(*(_QWORD *)v259 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v259 + 302LL) != 0 )
    {
      v59 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v59 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v58;
        v59 += 4;
        if ( v58 == 0 )
          goto LABEL_55;
      }
      v60 = v57 + 16LL * *v59 + 312;
    }
    else
    {
LABEL_55:
      v60 = sub_CEE33C(v259, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v60)(v56, *(_QWORD *)(v60 + 8)) & 1) == 0 )
      break;
    v61 = (Cordon_Domain_GameWorld___c__DisplayClass1667_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1667_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1667_1$$.ctor`(v61, nullptr);
    if ( v61 == nullptr )
      sub_CB6D80(v62);
    v61->fields.CS___8__locals1 = v5;
    sub_CB6AC8(&v61->fields.CS___8__locals1, v5);
    v64 = v259;
    if ( v259 == 0 )
      sub_CB6D80(v63);
    v65 = *(_QWORD *)v259;
    v66 = *(unsigned __int16 *)(*(_QWORD *)v259 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v259 + 302LL) != 0 )
    {
      v67 = (int *)(*(_QWORD *)(v65 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_FactionBase__c **)v67 - 1) != System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo )
      {
        --v66;
        v67 += 4;
        if ( v66 == 0 )
          goto LABEL_64;
      }
      v68 = v65 + 16LL * *v67 + 312;
    }
    else
    {
LABEL_64:
      v68 = sub_CEE33C(v259, System.Collections.Generic.IEnumerator<FactionBase>_TypeInfo, 0);
    }
    v69 = (*(__int64 (__fastcall **)(__int64, _QWORD))v68)(v64, *(_QWORD *)(v68 + 8));
    v61->fields.b = (Cordon_Domain_FactionBase_o *)v69;
    sub_CB6AC8(&v61->fields, v69);
    v71 = this->fields.State;
    if ( v71 == nullptr )
      sub_CB6D80(v70);
    players = (System_Collections_Generic_IEnumerable_TSource__o *)v71->fields.players;
    b = v61->fields.b;
    v74 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v74,
      v61,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_1.<DeleteCharacter>b__25()`,
      0);
    v75 = System.Linq.Enumerable$$Where<object>(
            players,
            v74,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
    v77 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v76 = j_il2cpp_runtime_class_init(v76);
      v77 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v78 = v77->static_fields;
    _9__1667_26 = (System_Func_TSource__TKey__o *)v78->__9__1667_26;
    if ( _9__1667_26 == nullptr )
    {
      if ( *(&v77->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v76);
        v78 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v80 = v78->__9;
      _9__1667_26 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, int>_TypeInfo);
      System.Func<object, int>$$.ctor(
        _9__1667_26,
        v80,
        `Method$Cordon.Domain.GameWorld.<>c.<DeleteCharacter>b__1667_26()`,
        0);
      v81 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v81->__9__1667_26 = (System_Func_Player__int__o *)_9__1667_26;
      sub_CB6AC8(&v81->__9__1667_26, _9__1667_26);
    }
    v82 = System.Linq.Enumerable$$OrderByDescending<object, int>(
            v75,
            _9__1667_26,
            (const MethodInfo_13131FC *)Method$System.Linq.Enumerable.OrderByDescending<Player, int>());
    v84 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      v83 = j_il2cpp_runtime_class_init(*(long double *)&v83);
      v84 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v85 = v84->static_fields;
    _9__1667_27 = (System_Func_TSource__TKey__o *)v85->__9__1667_27;
    if ( _9__1667_27 == nullptr )
    {
      if ( *(&v84->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v83);
        v85 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v87 = v85->__9;
      _9__1667_27 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Player, string>_TypeInfo);
      System.Func<object, object>$$.ctor(
        _9__1667_27,
        v87,
        `Method$Cordon.Domain.GameWorld.<>c.<DeleteCharacter>b__1667_27()`,
        0);
      v88 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      v88->__9__1667_27 = (System_Func_Player__string__o *)_9__1667_27;
      v83 = sub_CB6AC8(&v88->__9__1667_27, _9__1667_27);
    }
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      v83 = j_il2cpp_runtime_class_init(*(long double *)&v83);
    if ( byte_207662D == 0 )
    {
      sub_CB6B1C(&System.StringComparer_TypeInfo);
      byte_207662D = 1;
    }
    v89 = System.StringComparer_TypeInfo;
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v83);
      v89 = System.StringComparer_TypeInfo;
    }
    v90 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                 v82,
                                                                 _9__1667_27,
                                                                 (System_Collections_Generic_IComparer_TKey__o *)v89->static_fields->s_ordinal,
                                                                 (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Player, string>()_33218808);
    v91 = System.Linq.Enumerable$$FirstOrDefault<object>(
            v90,
            (const MethodInfo_130EFEC *)Method$System.Linq.Enumerable.FirstOrDefault<Player>());
    if ( v91 != nullptr )
    {
      klass = v91[1].klass;
      if ( b == nullptr )
        goto LABEL_97;
    }
    else
    {
      klass = nullptr;
      if ( b == nullptr )
LABEL_97:
        sub_CB6D80(v91);
    }
    if ( klass != nullptr )
      v93 = (__int64)klass;
    else
      v93 = StringLiteral_1;
    b->fields.founder = (System_String_o *)v93;
    sub_CB6AC8(&b->fields.founder, v93);
  }
  baseAllowances = sub_BBE624(&v252);
  v94 = this->fields.State;
  if ( v94 == nullptr )
    goto LABEL_284;
  baseAllowances = (__int64)v94->fields.baseAllowances;
  if ( baseAllowances == 0 )
    goto LABEL_284;
  v95 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
          (System_Collections_Generic_Dictionary_object__object__o *)baseAllowances,
          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, BaseAllowance>.get_Values());
  _9__28 = (System_Func_TSource__bool__o *)v5->fields.__9__28;
  if ( _9__28 == nullptr )
  {
    _9__28 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<BaseAllowance, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__28,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__28()`,
      0);
    v5->fields.__9__28 = (System_Func_BaseAllowance__bool__o *)_9__28;
    sub_CB6AC8(&v5->fields.__9__28, _9__28);
  }
  baseAllowances = (__int64)System.Linq.Enumerable$$Where<object>(
                              (System_Collections_Generic_IEnumerable_TSource__o *)v95,
                              _9__28,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<BaseAllowance>());
  if ( baseAllowances == 0 )
    goto LABEL_284;
  v97 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<BaseAllowance>_TypeInfo, baseAllowances);
  v258 = v97;
  v252.fields._list = nullptr;
  *(_QWORD *)&v252.fields._index = &v258;
  if ( v97 == 0 )
LABEL_122:
    sub_CB6D80(v97);
  v98 = v97;
  while ( 1 )
  {
    v99 = *(_QWORD *)v98;
    v100 = *(unsigned __int16 *)(*(_QWORD *)v98 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v98 + 302LL) != 0 )
    {
      v101 = (int *)(*(_QWORD *)(v99 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v101 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v100;
        v101 += 4;
        if ( v100 == 0 )
          goto LABEL_110;
      }
      v102 = v99 + 16LL * *v101 + 312;
    }
    else
    {
LABEL_110:
      v102 = sub_CEE33C(v98, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v103 = (*(__int64 (__fastcall **)(__int64, _QWORD))v102)(v98, *(_QWORD *)(v102 + 8));
    if ( (v103 & 1) == 0 )
      break;
    v104 = v258;
    if ( v258 == 0 )
      sub_CB6D80(v103);
    v105 = *(_QWORD *)v258;
    v106 = *(unsigned __int16 *)(*(_QWORD *)v258 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v258 + 302LL) != 0 )
    {
      v107 = (int *)(*(_QWORD *)(v105 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_BaseAllowance__c **)v107 - 1) != System.Collections.Generic.IEnumerator<BaseAllowance>_TypeInfo )
      {
        --v106;
        v107 += 4;
        if ( v106 == 0 )
          goto LABEL_118;
      }
      v108 = v105 + 16LL * *v107 + 312;
    }
    else
    {
LABEL_118:
      v108 = sub_CEE33C(v258, System.Collections.Generic.IEnumerator<BaseAllowance>_TypeInfo, 0);
    }
    v109 = (*(__int64 (__fastcall **)(__int64, _QWORD))v108)(v104, *(_QWORD *)(v108 + 8));
    v110 = v109;
    if ( v109 == 0 )
      sub_CB6D80(0);
    v111 = StringLiteral_1;
    *(_QWORD *)(v109 + 16) = StringLiteral_1;
    sub_CB6AC8(v109 + 16, v111);
    v98 = v258;
    *(_QWORD *)(v110 + 24) = 0;
    if ( v98 == 0 )
      goto LABEL_122;
  }
  sub_BBE624(&v252);
  Cordon.Domain.GameWorld$$LeaveNoviceSquad(this, *p_p, v112);
  v113 = this->fields.State;
  if ( v113 == nullptr )
    goto LABEL_284;
  noviceSquads = (System_Collections_Generic_IEnumerable_TSource__o *)v113->fields.noviceSquads;
  _9__29 = (System_Func_TSource__bool__o *)v5->fields.__9__29;
  if ( _9__29 == nullptr )
  {
    _9__29 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NoviceSquad, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__29,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__29()`,
      0);
    v5->fields.__9__29 = (System_Func_NoviceSquad__bool__o *)_9__29;
    sub_CB6AC8(&v5->fields.__9__29, _9__29);
  }
  baseAllowances = (__int64)System.Linq.Enumerable$$Where<object>(
                              noviceSquads,
                              _9__29,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NoviceSquad>());
  if ( baseAllowances == 0 )
    goto LABEL_284;
  v116 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<NoviceSquad>_TypeInfo, baseAllowances);
  v257 = v116;
  v252.fields._list = nullptr;
  *(_QWORD *)&v252.fields._index = &v257;
  while ( 1 )
  {
    v117 = v257;
    if ( v257 == 0 )
      sub_CB6D80(v116);
    v118 = *(_QWORD *)v257;
    v119 = *(unsigned __int16 *)(*(_QWORD *)v257 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v257 + 302LL) != 0 )
    {
      v120 = (int *)(*(_QWORD *)(v118 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v120 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v119;
        v120 += 4;
        if ( v119 == 0 )
          goto LABEL_135;
      }
      v121 = v118 + 16LL * *v120 + 312;
    }
    else
    {
LABEL_135:
      v121 = sub_CEE33C(v257, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v122 = (*(__int64 (__fastcall **)(__int64, _QWORD))v121)(v117, *(_QWORD *)(v121 + 8));
    if ( (v122 & 1) == 0 )
      break;
    v123 = v257;
    if ( v257 == 0 )
      sub_CB6D80(v122);
    v124 = *(_QWORD *)v257;
    v125 = *(unsigned __int16 *)(*(_QWORD *)v257 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v257 + 302LL) != 0 )
    {
      v126 = (int *)(*(_QWORD *)(v124 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_NoviceSquad__c **)v126 - 1) != System.Collections.Generic.IEnumerator<NoviceSquad>_TypeInfo )
      {
        --v125;
        v126 += 4;
        if ( v125 == 0 )
          goto LABEL_143;
      }
      v127 = v124 + 16LL * *v126 + 312;
    }
    else
    {
LABEL_143:
      v127 = sub_CEE33C(v257, System.Collections.Generic.IEnumerator<NoviceSquad>_TypeInfo, 0);
    }
    v128 = (*(__int64 (__fastcall **)(__int64, _QWORD))v127)(v123, *(_QWORD *)(v127 + 8));
    if ( v128 == 0 )
      sub_CB6D80(0);
    v129 = *(_QWORD *)(v128 + 40);
    if ( v129 == 0 )
      sub_CB6D80(v128);
    v130 = *(_QWORD *)(v128 + 24);
    *(_QWORD *)(v129 + 32) = v130;
    sub_CB6AC8(v129 + 32, v130);
  }
  baseAllowances = sub_BBE624(&v252);
  v131 = this->fields.State;
  if ( v131 == nullptr )
    goto LABEL_284;
  v132 = v131->fields.merchantEconomy;
  if ( v132 == nullptr )
    goto LABEL_284;
  sales = (System_Collections_Generic_List_object__o *)v132->fields.sales;
  v134 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MerchantSale>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v134,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__6()`,
                     0);
  if ( sales == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     sales,
                     v134,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<MerchantSale>.RemoveAll());
  v135 = this->fields.State;
  if ( v135 == nullptr )
    goto LABEL_284;
  v136 = v135->fields.tradeCommerce;
  if ( v136 == nullptr )
    goto LABEL_284;
  research = (System_Collections_Generic_List_object__o *)v136->fields.research;
  v138 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<TradeResearchOrder>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v138,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__7()`,
                     0);
  if ( research == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     research,
                     v138,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<TradeResearchOrder>.RemoveAll());
  v139 = this->fields.State;
  if ( v139 == nullptr )
    goto LABEL_284;
  selection = v139->fields.selection;
  if ( selection == nullptr )
    goto LABEL_284;
  v141 = (System_Collections_Generic_List_object__o *)selection->fields.orders;
  v142 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<SelectionOrder>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v142,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__8()`,
                     0);
  if ( v141 == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     v141,
                     v142,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<SelectionOrder>.RemoveAll());
  v143 = this->fields.State;
  if ( v143 == nullptr )
    goto LABEL_284;
  recruitment = (System_Collections_Generic_List_object__o *)v143->fields.recruitment;
  v145 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<FactionRecruitment>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v145,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__9()`,
                     0);
  if ( recruitment == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     recruitment,
                     v145,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<FactionRecruitment>.RemoveAll());
  v146 = this->fields.State;
  if ( v146 == nullptr )
    goto LABEL_284;
  factionRequisitions = (System_Collections_Generic_List_object__o *)v146->fields.factionRequisitions;
  v148 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<WarehouseRequisition>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v148,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__10()`,
                     0);
  if ( factionRequisitions == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     factionRequisitions,
                     v148,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<WarehouseRequisition>.RemoveAll());
  v149 = this->fields.State;
  if ( v149 == nullptr )
    goto LABEL_284;
  v150 = v149->fields.militaryService;
  if ( v150 == nullptr )
    goto LABEL_284;
  checks = (System_Collections_Generic_List_object__o *)v150->fields.checks;
  v152 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<MilitaryCheck>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v152,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__11()`,
                     0);
  if ( checks == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     checks,
                     v152,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<MilitaryCheck>.RemoveAll());
  v153 = this->fields.State;
  if ( v153 == nullptr )
    goto LABEL_284;
  reputationConflicts = (System_Collections_Generic_List_object__o *)v153->fields.reputationConflicts;
  v155 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ReputationConflict>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v155,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__12()`,
                     0);
  if ( reputationConflicts == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     reputationConflicts,
                     v155,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<ReputationConflict>.RemoveAll());
  v156 = this->fields.State;
  if ( v156 == nullptr )
    goto LABEL_284;
  chat = (System_Collections_Generic_List_object__o *)v156->fields.chat;
  v158 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<ChatMessage>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v158,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__13()`,
                     0);
  if ( chat == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     chat,
                     v158,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<ChatMessage>.RemoveAll());
  v159 = this->fields.State;
  if ( v159 == nullptr )
    goto LABEL_284;
  corpses = (System_Collections_Generic_List_object__o *)v159->fields.corpses;
  v161 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<CorpseRecord>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v161,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__14()`,
                     0);
  if ( corpses == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     corpses,
                     v161,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<CorpseRecord>.RemoveAll());
  v162 = this->fields.State;
  if ( v162 == nullptr )
    goto LABEL_284;
  pausedItems = (System_Collections_Generic_List_object__o *)v162->fields.pausedItems;
  v164 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<PausedItem>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v164,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__15()`,
                     0);
  if ( pausedItems == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     pausedItems,
                     v164,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<PausedItem>.RemoveAll());
  v165 = this->fields.State;
  if ( v165 == nullptr )
    goto LABEL_284;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)v165->fields.containers;
  v167 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v167,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__16()`,
    0);
  v168 = System.Linq.Enumerable$$Where<object>(
           containers,
           v167,
           (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
  v170 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v171 = v168;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v169 = j_il2cpp_runtime_class_init(v169);
    v170 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v172 = v170->static_fields;
  _9__1667_17 = (System_Func_TSource__TResult__o *)v172->__9__1667_17;
  if ( _9__1667_17 == nullptr )
  {
    if ( *(&v170->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v169);
      v172 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v174 = v172->__9;
    _9__1667_17 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Container, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__1667_17,
      v174,
      `Method$Cordon.Domain.GameWorld.<>c.<DeleteCharacter>b__1667_17()`,
      0);
    p__9__1667_17 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1667_17;
    *p__9__1667_17 = (System_Func_Container__string__o *)_9__1667_17;
    sub_CB6AC8(p__9__1667_17, _9__1667_17);
  }
  v176 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                v171,
                                                                _9__1667_17,
                                                                (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Container, string>());
  v177 = System.Linq.Enumerable$$ToArray<object>(
           v176,
           (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
  v5->fields.personal = (System_String_array *)v177;
  sub_CB6AC8(&v5->fields.personal, v177);
  v178 = this->fields.State;
  if ( v178 == nullptr )
    goto LABEL_284;
  v179 = (System_Collections_Generic_List_object__o *)v178->fields.containers;
  v180 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<Container>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v180,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__18()`,
                     0);
  if ( v179 == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     v179,
                     v180,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<Container>.RemoveAll());
  v181 = this->fields.State;
  if ( v181 == nullptr )
    goto LABEL_284;
  v182 = (System_Collections_Generic_IEnumerable_TSource__o *)v181->fields.players;
  _9__30 = (System_Func_TSource__bool__o *)v5->fields.__9__30;
  if ( _9__30 == nullptr )
  {
    _9__30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__30,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__30()`,
      0);
    v5->fields.__9__30 = (System_Func_Player__bool__o *)_9__30;
    sub_CB6AC8(&v5->fields.__9__30, _9__30);
  }
  baseAllowances = (__int64)System.Linq.Enumerable$$Where<object>(
                              v182,
                              _9__30,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  if ( baseAllowances == 0 )
    goto LABEL_284;
  v184 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Player>_TypeInfo, baseAllowances);
  v256 = v184;
  v252.fields._list = nullptr;
  *(_QWORD *)&v252.fields._index = &v256;
  if ( v184 == 0 )
LABEL_207:
    sub_CB6D80(v184);
  v185 = v184;
  while ( 1 )
  {
    v186 = *(_QWORD *)v185;
    v187 = *(unsigned __int16 *)(*(_QWORD *)v185 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v185 + 302LL) != 0 )
    {
      v188 = (int *)(*(_QWORD *)(v186 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v188 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v187;
        v188 += 4;
        if ( v187 == 0 )
          goto LABEL_195;
      }
      v189 = v186 + 16LL * *v188 + 312;
    }
    else
    {
LABEL_195:
      v189 = sub_CEE33C(v185, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v190 = (*(__int64 (__fastcall **)(__int64, _QWORD))v189)(v185, *(_QWORD *)(v189 + 8));
    if ( (v190 & 1) == 0 )
      break;
    v191 = v256;
    if ( v256 == 0 )
      sub_CB6D80(v190);
    v192 = *(_QWORD *)v256;
    v193 = *(unsigned __int16 *)(*(_QWORD *)v256 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v256 + 302LL) != 0 )
    {
      v194 = (int *)(*(_QWORD *)(v192 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Player__c **)v194 - 1) != System.Collections.Generic.IEnumerator<Player>_TypeInfo )
      {
        --v193;
        v194 += 4;
        if ( v193 == 0 )
          goto LABEL_203;
      }
      v195 = v192 + 16LL * *v194 + 312;
    }
    else
    {
LABEL_203:
      v195 = sub_CEE33C(v256, System.Collections.Generic.IEnumerator<Player>_TypeInfo, 0);
    }
    v196 = (*(__int64 (__fastcall **)(__int64, _QWORD))v195)(v191, *(_QWORD *)(v195 + 8));
    v197 = v196;
    if ( v196 == 0 )
      sub_CB6D80(0);
    v198 = StringLiteral_1;
    *(_QWORD *)(v196 + 552) = StringLiteral_1;
    sub_CB6AC8(v196 + 552, v198);
    v185 = v256;
    *(_QWORD *)(v197 + 560) = 0;
    if ( v185 == 0 )
      goto LABEL_207;
  }
  baseAllowances = sub_BBE624(&v252);
  v199 = this->fields.State;
  if ( v199 == nullptr )
    goto LABEL_284;
  nativeZones = (System_Collections_Generic_List_object__o *)v199->fields.nativeZones;
  v201 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v201,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__19()`,
                     0);
  if ( nativeZones == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     nativeZones,
                     v201,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<NativeZone>.RemoveAll());
  v202 = this->fields.State;
  if ( v202 == nullptr )
    goto LABEL_284;
  v203 = (System_Collections_Generic_IEnumerable_TSource__o *)v202->fields.nativeZones;
  _9__31 = (System_Func_TSource__bool__o *)v5->fields.__9__31;
  if ( _9__31 == nullptr )
  {
    _9__31 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__31,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__31()`,
      0);
    v5->fields.__9__31 = (System_Func_NativeZone__bool__o *)_9__31;
    sub_CB6AC8(&v5->fields.__9__31, _9__31);
  }
  baseAllowances = (__int64)System.Linq.Enumerable$$Where<object>(
                              v203,
                              _9__31,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
  if ( baseAllowances == 0 )
    goto LABEL_284;
  v205 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo, baseAllowances);
  v255 = v205;
  v252.fields._list = nullptr;
  *(_QWORD *)&v252.fields._index = &v255;
  while ( 1 )
  {
    v206 = v255;
    if ( v255 == 0 )
      sub_CB6D80(v205);
    v207 = *(_QWORD *)v255;
    v208 = *(unsigned __int16 *)(*(_QWORD *)v255 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v255 + 302LL) != 0 )
    {
      v209 = (int *)(*(_QWORD *)(v207 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v209 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v208;
        v209 += 4;
        if ( v208 == 0 )
          goto LABEL_222;
      }
      v210 = v207 + 16LL * *v209 + 312;
    }
    else
    {
LABEL_222:
      v210 = sub_CEE33C(v255, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v211 = (*(__int64 (__fastcall **)(__int64, _QWORD))v210)(v206, *(_QWORD *)(v210 + 8));
    if ( (v211 & 1) == 0 )
      break;
    v212 = v255;
    if ( v255 == 0 )
      sub_CB6D80(v211);
    v213 = *(_QWORD *)v255;
    v214 = *(unsigned __int16 *)(*(_QWORD *)v255 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v255 + 302LL) != 0 )
    {
      v215 = (int *)(*(_QWORD *)(v213 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_NativeZone__c **)v215 - 1) != System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo )
      {
        --v214;
        v215 += 4;
        if ( v214 == 0 )
          goto LABEL_230;
      }
      v216 = v213 + 16LL * *v215 + 312;
    }
    else
    {
LABEL_230:
      v216 = sub_CEE33C(v255, System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo, 0);
    }
    v217 = (*(__int64 (__fastcall **)(__int64, _QWORD))v216)(v212, *(_QWORD *)(v216 + 8));
    if ( v217 == 0 )
      sub_CB6D80(0);
    v218 = StringLiteral_1;
    *(_QWORD *)(v217 + 32) = StringLiteral_1;
    sub_CB6AC8(v217 + 32, v218);
  }
  baseAllowances = sub_BBE624(&v252);
  v219 = this->fields.State;
  if ( v219 == nullptr )
    goto LABEL_284;
  baseAllowances = (__int64)v219->fields.events;
  if ( baseAllowances == 0 )
    goto LABEL_284;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v252,
    (System_Collections_Generic_List_object__o *)baseAllowances,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<WorldEvent>.GetEnumerator());
  v254 = v252;
  v252.fields._list = nullptr;
  *(_QWORD *)&v252.fields._index = &v254;
  while ( 1 )
  {
    v220 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
             &v254,
             (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<WorldEvent>.MoveNext());
    if ( !v220 )
      break;
    if ( v254.fields._current == nullptr )
      sub_CB6D80(v220);
    _9__32 = (System_Predicate_T__o *)v5->fields.__9__32;
    monitor = (System_Collections_Generic_List_object__o *)v254.fields._current[4].monitor;
    if ( _9__32 == nullptr )
    {
      _9__32 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<string>_TypeInfo);
      System.Predicate<object>$$.ctor(
        _9__32,
        v5,
        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__32()`,
        0);
      v5->fields.__9__32 = (System_Predicate_string__o *)_9__32;
      sub_CB6AC8(&v5->fields.__9__32, _9__32);
    }
    if ( monitor == nullptr )
      sub_CB6D80(v220);
    System.Collections.Generic.List<object>$$RemoveAll(
      monitor,
      _9__32,
      (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<string>.RemoveAll());
  }
  baseAllowances = sub_BC10E0(&v252);
  v223 = this->fields.State;
  if ( v223 == nullptr )
    goto LABEL_284;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v223->fields.npcs;
  _9__33 = (System_Func_TSource__bool__o *)v5->fields.__9__33;
  if ( _9__33 == nullptr )
  {
    _9__33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__33,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__33()`,
      0);
    v5->fields.__9__33 = (System_Func_Npc__bool__o *)_9__33;
    sub_CB6AC8(&v5->fields.__9__33, _9__33);
  }
  baseAllowances = (__int64)System.Linq.Enumerable$$Where<object>(
                              npcs,
                              _9__33,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Npc>());
  if ( baseAllowances == 0 )
    goto LABEL_284;
  v226 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<Npc>_TypeInfo, baseAllowances);
  v253 = v226;
  v252.fields._list = nullptr;
  *(_QWORD *)&v252.fields._index = &v253;
  while ( 1 )
  {
    v227 = v253;
    if ( v253 == 0 )
      sub_CB6D80(v226);
    v228 = *(_QWORD *)v253;
    v229 = *(unsigned __int16 *)(*(_QWORD *)v253 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v253 + 302LL) != 0 )
    {
      v230 = (int *)(*(_QWORD *)(v228 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v230 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v229;
        v230 += 4;
        if ( v229 == 0 )
          goto LABEL_258;
      }
      v231 = v228 + 16LL * *v230 + 312;
    }
    else
    {
LABEL_258:
      v231 = sub_CEE33C(v253, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v232 = (*(__int64 (__fastcall **)(__int64, _QWORD))v231)(v227, *(_QWORD *)(v231 + 8));
    if ( (v232 & 1) == 0 )
      break;
    v233 = v253;
    if ( v253 == 0 )
      sub_CB6D80(v232);
    v234 = *(_QWORD *)v253;
    v235 = *(unsigned __int16 *)(*(_QWORD *)v253 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v253 + 302LL) != 0 )
    {
      v236 = (int *)(*(_QWORD *)(v234 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Npc__c **)v236 - 1) != System.Collections.Generic.IEnumerator<Npc>_TypeInfo )
      {
        --v235;
        v236 += 4;
        if ( v235 == 0 )
          goto LABEL_266;
      }
      v237 = v234 + 16LL * *v236 + 312;
    }
    else
    {
LABEL_266:
      v237 = sub_CEE33C(v253, System.Collections.Generic.IEnumerator<Npc>_TypeInfo, 0);
    }
    v238 = (*(__int64 (__fastcall **)(__int64, _QWORD))v237)(v233, *(_QWORD *)(v237 + 8));
    v239 = v238;
    if ( v238 == 0 )
      sub_CB6D80(0);
    v240 = StringLiteral_1;
    *(_QWORD *)(v238 + 40) = StringLiteral_1;
    sub_CB6AC8(v238 + 40, v240);
    v241 = StringLiteral_9125;
    *(_QWORD *)(v239 + 32) = StringLiteral_9125;
    sub_CB6AC8(v239 + 32, v241);
  }
  baseAllowances = sub_BBE624(&v252);
  v242 = this->fields.State;
  if ( v242 == nullptr )
    goto LABEL_284;
  factionAchievements = v242->fields.factionAchievements;
  if ( factionAchievements == nullptr )
    goto LABEL_284;
  baseAllowances = (__int64)factionAchievements->fields.dailyKills;
  if ( baseAllowances == 0 )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.Dictionary<object, int>$$Remove(
                     (System_Collections_Generic_Dictionary_TKey__TValue__o *)baseAllowances,
                     *p_fields,
                     (const MethodInfo_13766D4 *)Method$System.Collections.Generic.Dictionary<string, int>.Remove());
  v244 = this->fields.State;
  if ( v244 == nullptr )
    goto LABEL_284;
  v245 = v244->fields.factionAchievements;
  if ( v245 == nullptr )
    goto LABEL_284;
  dailyPvpPairs = (System_Collections_Generic_List_object__o *)v245->fields.dailyPvpPairs;
  v247 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<string>_TypeInfo);
  baseAllowances = System.Predicate<object>$$.ctor(
                     v247,
                     v5,
                     `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1667_0.<DeleteCharacter>b__20()`,
                     0);
  if ( dailyPvpPairs == nullptr )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$RemoveAll(
                     dailyPvpPairs,
                     v247,
                     (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<string>.RemoveAll());
  v248 = this->fields.State;
  if ( v248 == nullptr )
    goto LABEL_284;
  baseAllowances = (__int64)v248->fields.players;
  if ( baseAllowances == 0 )
    goto LABEL_284;
  baseAllowances = System.Collections.Generic.List<object>$$Remove(
                     (System_Collections_Generic_List_object__o *)baseAllowances,
                     (Il2CppObject *)*p_p,
                     (const MethodInfo_15755A4 *)Method$System.Collections.Generic.List<Player>.Remove());
  v249 = this->fields.State;
  if ( v249 == nullptr )
    goto LABEL_284;
  baseAllowances = (__int64)v249->fields.surfacePoses;
  if ( baseAllowances == 0 )
    goto LABEL_284;
  System.Collections.Generic.Dictionary<object, object>$$Remove(
    (System_Collections_Generic_Dictionary_object__object__o *)baseAllowances,
    *p_fields,
    (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
  Cordon.Domain.GameWorld$$PruneRecruitment(this, v250);
  Cordon.Domain.GameWorld$$ValidateState(this, v251);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_10912, nullptr);
}

