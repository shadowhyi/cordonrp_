// Function: SampleResourceDemand
// Signature: private void SampleResourceDemand(long now) { }
// Resolved:  0x0104D0BC (via va)
// Source:    RVA 0x104D0BC, Offset 0x10490BC, VA 0x104D0BC

void Cordon.Domain.GameWorld$$SampleResourceDemand(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  System_Collections_Generic_List_object__o *players; // x0
  long double v6; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x21
  int64_t lastCensusUtc; // x10
  Cordon_Domain_ResourceDay_o *v11; // x0
  long double v12; // q0
  Cordon_Domain_ResourceDay_o *v13; // x25
  System_Collections_Generic_IEqualityComparer_TKey__o *v14; // x23
  System_Collections_Generic_Dictionary_object__object__o *v15; // x24
  System_Collections_Generic_HashSet_T__o *v16; // x23
  long double v17; // q0
  System_Collections_Generic_IEqualityComparer_T__o *v18; // x23
  System_Collections_Generic_HashSet_T__o *v19; // x24
  Cordon_Domain_WorldState_o *v20; // x8
  _BOOL8 v21; // x0
  const MethodInfo *v22; // x5
  Il2CppObject *current; // x21
  const MethodInfo *v24; // x5
  Cordon_Domain_WorldState_o *v25; // x8
  Il2CppObject *key; // x24
  Il2CppObject *v27; // x23
  const MethodInfo *v28; // x5
  System_String_o *v29; // x3
  Cordon_Domain_WorldState_o *v30; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  const MethodInfo *v32; // x5
  Cordon_Domain_WorldState_o *v33; // x8
  _BOOL8 v34; // x0
  const MethodInfo *v35; // x5
  Cordon_Domain_WorldState_o *v36; // x8
  Cordon_Domain_TradeCommerceState_o *v37; // x8
  _BOOL8 v38; // x0
  const MethodInfo *v39; // x5
  Cordon_Domain_WorldState_o *v40; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  _BOOL8 v42; // x0
  const MethodInfo *v43; // x5
  Cordon_Domain_WorldState_o *v44; // x8
  _BOOL8 v45; // x0
  const MethodInfo *v46; // x5
  Cordon_Domain_WorldState_o *v47; // x8
  _BOOL8 v48; // x0
  const MethodInfo *v49; // x5
  Cordon_Domain_ProductionOrder_o *v50; // x24
  const MethodInfo *v51; // x5
  const MethodInfo *v52; // x5
  System_Collections_Generic_List_object__o *donations; // x0
  __int128 v54; // q0
  _BOOL8 v55; // x0
  const MethodInfo *v56; // x5
  long double v57; // q0
  System_String_o *faction; // x23
  System_String_o *recipe; // x25
  System_Collections_Generic_Dictionary_string__int__o *v60; // x0
  _BOOL8 v61; // x0
  const MethodInfo *v62; // x3
  Il2CppObject *v63; // x23
  int v64; // w22
  int32_t v65; // w25
  long double v66; // q0
  int32_t v67; // w0
  const MethodInfo *v68; // x6
  Cordon_Domain_WorldState_o *v69; // x8
  _BOOL8 v70; // x0
  const MethodInfo *v71; // x6
  Cordon_Domain_WorldState_o *v72; // x8
  _BOOL8 v73; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v75; // x23
  System_Collections_Generic_Dictionary_object__object__o *Traders; // x0
  const MethodInfo *v77; // x2
  const MethodInfo *v78; // x2
  System_Collections_Generic_Dictionary_TKey__TValue__o *monitor; // x0
  __int128 v80; // q0
  const MethodInfo *v81; // x6
  Cordon_Domain_WorldState_o *v82; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x8
  const MethodInfo *v84; // x6
  Cordon_Domain_WorldState_o *v85; // x8
  Cordon_Domain_TradeCommerceState_o *v86; // x8
  _BOOL8 v87; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v88; // x0
  __int128 v89; // q0
  const MethodInfo *v90; // x6
  Cordon_Domain_WorldState_o *v91; // x8
  _BOOL8 v92; // x0
  const MethodInfo *v93; // x6
  Cordon_Domain_WorldState_o *v94; // x8
  _BOOL8 v95; // x0
  const MethodInfo *v96; // x6
  Cordon_Domain_WorldState_o *v97; // x8
  _BOOL8 v98; // x0
  Il2CppObject *v99; // x23
  Cordon_Domain_Catalog_o *v100; // x8
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  Il2CppObject *v102; // x0
  const MethodInfo *v103; // x3
  System_String_o *v104; // x0
  const MethodInfo *v105; // x6
  Cordon_Domain_Catalog_o *v106; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v107; // x23
  long double v108; // q0
  Cordon_Domain_GameWorld___c_c *v109; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__975_4; // x24
  Cordon_Domain_GameWorld___c_o *v112; // x25
  System_Func_ItemDef__bool__o **p__9__975_4; // x0
  Cordon_Domain_ResourceStock_o *v114; // x0
  __int64 v115; // x0
  __int64 v116; // x0
  const MethodInfo *v117; // x3
  Cordon_Domain_WorldState_o *v118; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v119; // x23
  System_Func_TSource__bool__o *v120; // x24
  Il2CppObject *v121; // x23
  Cordon_Domain_Catalog_o *v122; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject *v124; // x0
  long double v125; // q0
  System_Collections_Generic_Dictionary_TKey__TValue__o *emptyRetail; // x0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v127; // x0
  System_Collections_Generic_Dictionary_string__ResourceStock__o *rows; // x1
  Cordon_Domain_ResourceDay_o *v129; // [xsp+8h] [xbp-2E8h]
  Cordon_Domain_ResourceDemandLedger_o *v130; // [xsp+10h] [xbp-2E0h]
  int64_t v131; // [xsp+18h] [xbp-2D8h]
  _QWORD v132[2]; // [xsp+20h] [xbp-2D0h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v133; // [xsp+30h] [xbp-2C0h] BYREF
  int32_t v134; // [xsp+5Ch] [xbp-294h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v135; // [xsp+60h] [xbp-290h] BYREF
  Cordon_Domain_ResourceStock_o *v136; // [xsp+88h] [xbp-268h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v137; // [xsp+90h] [xbp-260h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v138; // [xsp+B0h] [xbp-240h] BYREF
  System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o v139; // [xsp+D0h] [xbp-220h] BYREF
  Il2CppObject *value; // [xsp+E8h] [xbp-208h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v141; // [xsp+F0h] [xbp-200h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v142; // [xsp+110h] [xbp-1E0h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v143; // [xsp+130h] [xbp-1C0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v144; // [xsp+160h] [xbp-190h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v145; // [xsp+180h] [xbp-170h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v146; // [xsp+1A0h] [xbp-150h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v147; // [xsp+1C0h] [xbp-130h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v148; // [xsp+1E0h] [xbp-110h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v149; // [xsp+200h] [xbp-F0h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v150; // [xsp+220h] [xbp-D0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v151; // [xsp+250h] [xbp-A0h] BYREF
  Cordon_Domain_GameWorld___c__DisplayClass975_0_o v152; // [xsp+270h] [xbp-80h] BYREF

  if ( (byte_20771DF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, Bag>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceStock>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceStock>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, ResourceStock>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Player>()_33213848);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, ResourceStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionSupplyState>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<AuctionLot>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<AuctionLot>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, ResourceStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionSupplyState>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<AuctionLot>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, ResourceStock>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Container>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionSupplyState>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<EmissionFind>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor()_33184968);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<Bag>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<Bag>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.JunkMarketRules_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, ResourceStock>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, Bag>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, Bag>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, ResourceStock>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<WorkshopOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionDonation>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Container>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ProductionOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SpecialSupplyOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.ResourceDemandRules_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SampleResourceDemand>b__975_4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.ValueCollection<string, FactionSupplyState>.GetEnumerator());
    sub_CB6B1C(&StringLiteral_7289);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_1);
    byte_20771DF = 1;
  }
  memset(&v151, 0, sizeof(v151));
  memset(&v143, 0, sizeof(v143));
  memset(&v150, 0, sizeof(v150));
  memset(&v152.fields.rows, 0, 24);
  memset(&v149, 0, sizeof(v149));
  memset(&v148, 0, sizeof(v148));
  memset(&v147, 0, sizeof(v147));
  memset(&v146, 0, sizeof(v146));
  memset(&v145, 0, sizeof(v145));
  memset(&v144, 0, sizeof(v144));
  memset(&v142, 0, sizeof(v142));
  memset(&v141, 0, sizeof(v141));
  value = nullptr;
  memset(&v139, 0, sizeof(v139));
  memset(&v138, 0, sizeof(v138));
  memset(&v137, 0, sizeof(v137));
  v136 = nullptr;
  memset(&v135, 0, sizeof(v135));
  v134 = 0;
  v152.fields.__4__this = this;
  *(__n128 *)&v6 = sub_CB6AC8(&v152, this);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_200;
  adaptive = State->fields.adaptive;
  if ( adaptive == nullptr )
    goto LABEL_200;
  if ( now < 1 )
    return;
  resourceDemand = adaptive->fields.resourceDemand;
  if ( resourceDemand == nullptr )
    goto LABEL_200;
  lastCensusUtc = resourceDemand->fields.lastCensusUtc;
  if ( now >= lastCensusUtc
    && (lastCensusUtc < 1 || now - lastCensusUtc >= 300)
    && (!adaptive->fields.loadMeasured || adaptive->fields.loadPercent >= 81) )
  {
    if ( *(&Cordon.Domain.ResourceDemandRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v6);
    v11 = Cordon.Domain.ResourceDemandRules$$DayAt(resourceDemand, now, nullptr);
    if ( v11 != nullptr )
    {
      v13 = v11;
      if ( v11->fields.censusSamples <= 287 )
      {
        if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
          *(__n128 *)&v12 = j_il2cpp_runtime_class_init(v12);
        v14 = (System_Collections_Generic_IEqualityComparer_TKey__o *)sub_F48F90(0, v12);
        v15 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, ResourceStock>_TypeInfo);
        System.Collections.Generic.Dictionary<object, object>$$.ctor_20434160(
          v15,
          v14,
          (const MethodInfo_137CCF0 *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>..ctor());
        v152.fields.rows = (System_Collections_Generic_Dictionary_string__ResourceStock__o *)v15;
        sub_CB6AC8(&v152.fields.rows, v15);
        v16 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<Bag>_TypeInfo);
        System.Collections.Generic.HashSet<object>$$.ctor(
          v16,
          (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<Bag>..ctor());
        v152.fields.visited = (System_Collections_Generic_HashSet_Bag__o *)v16;
        *(__n128 *)&v17 = sub_CB6AC8(&v152.fields.visited, v16);
        v18 = (System_Collections_Generic_IEqualityComparer_T__o *)sub_F48F90(0, v17);
        v19 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
        System.Collections.Generic.HashSet<object>$$.ctor_21647936(
          v19,
          v18,
          (const MethodInfo_14A5240 *)Method$System.Collections.Generic.HashSet<string>..ctor()_33184968);
        v152.fields.ids = (System_Collections_Generic_HashSet_string__o *)v19;
        sub_CB6AC8(&v152.fields.ids, v19);
        v20 = this->fields.State;
        if ( v20 != nullptr )
        {
          players = (System_Collections_Generic_List_object__o *)v20->fields.players;
          v130 = resourceDemand;
          v131 = now;
          if ( players != nullptr )
          {
            System.Collections.Generic.List<object>$$GetEnumerator(
              (System_Collections_Generic_List_Enumerator_T__o *)&v133,
              players,
              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
            v151 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
            v133.fields._dictionary = nullptr;
            *(_QWORD *)&v133.fields._version = &v151;
            v129 = v13;
            while ( 1 )
            {
              v21 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                      &v151,
                      (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
              if ( !v21 )
                break;
              current = v151.fields._current;
              if ( v151.fields._current == nullptr )
                sub_CB6D80(v21);
              `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                this,
                (Cordon_Domain_Bag_o *)v151.fields._current[48].klass,
                0,
                (System_String_o *)StringLiteral_1,
                &v152,
                v22);
              `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                this,
                (Cordon_Domain_Bag_o *)current[48].monitor,
                1,
                (System_String_o *)StringLiteral_1,
                &v152,
                v24);
            }
            players = (System_Collections_Generic_List_object__o *)sub_BC0E40(&v133);
            v25 = this->fields.State;
            if ( v25 != nullptr )
            {
              players = (System_Collections_Generic_List_object__o *)v25->fields.factionWarehouses;
              if ( players != nullptr )
              {
                System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
                  &v133,
                  (System_Collections_Generic_Dictionary_object__object__o *)players,
                  (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, Bag>.GetEnumerator());
                v150 = v133;
                v133.fields._dictionary = nullptr;
                *(_QWORD *)&v133.fields._version = &v150;
                while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
                          &v150,
                          (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.MoveNext()) )
                {
                  key = v150.fields._current.fields.key;
                  v27 = v150.fields._current.fields.value;
                  if ( System.String$$op_Equality(
                         (System_String_o *)v150.fields._current.fields.key,
                         (System_String_o *)StringLiteral_10155,
                         nullptr) )
                  {
                    v29 = (System_String_o *)key;
                  }
                  else
                  {
                    v29 = (System_String_o *)StringLiteral_1;
                  }
                  `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                    this,
                    (Cordon_Domain_Bag_o *)v27,
                    1,
                    v29,
                    &v152,
                    v28);
                }
                players = (System_Collections_Generic_List_object__o *)sub_BC0F30(&v133);
                v30 = this->fields.State;
                if ( v30 != nullptr )
                {
                  tradeCommerce = v30->fields.tradeCommerce;
                  if ( tradeCommerce != nullptr )
                  {
                    players = (System_Collections_Generic_List_object__o *)tradeCommerce->fields.warehouses;
                    if ( players != nullptr )
                    {
                      System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
                        &v133,
                        (System_Collections_Generic_Dictionary_object__object__o *)players,
                        (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, Bag>.GetEnumerator());
                      v150 = v133;
                      v133.fields._dictionary = nullptr;
                      *(_QWORD *)&v133.fields._version = &v150;
                      while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
                                &v150,
                                (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, Bag>.MoveNext()) )
                        `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                          this,
                          (Cordon_Domain_Bag_o *)v150.fields._current.fields.value,
                          1,
                          (System_String_o *)v150.fields._current.fields.key,
                          &v152,
                          v32);
                      players = (System_Collections_Generic_List_object__o *)sub_BC0F30(&v133);
                      v33 = this->fields.State;
                      if ( v33 != nullptr )
                      {
                        players = (System_Collections_Generic_List_object__o *)v33->fields.containers;
                        if ( players != nullptr )
                        {
                          System.Collections.Generic.List<object>$$GetEnumerator(
                            (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                            players,
                            (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Container>.GetEnumerator());
                          v149 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                          v133.fields._dictionary = nullptr;
                          *(_QWORD *)&v133.fields._version = &v149;
                          while ( 1 )
                          {
                            v34 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                    &v149,
                                    (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Container>.MoveNext());
                            if ( !v34 )
                              break;
                            if ( v149.fields._current == nullptr )
                              sub_CB6D80(v34);
                            `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                              this,
                              (Cordon_Domain_Bag_o *)v149.fields._current[3].klass,
                              3,
                              (System_String_o *)StringLiteral_1,
                              &v152,
                              v35);
                          }
                          players = (System_Collections_Generic_List_object__o *)sub_BC0EA0(&v133);
                          v36 = this->fields.State;
                          if ( v36 != nullptr )
                          {
                            v37 = v36->fields.tradeCommerce;
                            if ( v37 != nullptr )
                            {
                              players = (System_Collections_Generic_List_object__o *)v37->fields.orders;
                              if ( players != nullptr )
                              {
                                System.Collections.Generic.List<object>$$GetEnumerator(
                                  (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                  players,
                                  (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TradeStockOrder>.GetEnumerator());
                                v148 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                v133.fields._dictionary = nullptr;
                                *(_QWORD *)&v133.fields._version = &v148;
                                while ( 1 )
                                {
                                  v38 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                          &v148,
                                          (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TradeStockOrder>.MoveNext());
                                  if ( !v38 )
                                    break;
                                  if ( v148.fields._current == nullptr )
                                    sub_CB6D80(v38);
                                  `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                                    this,
                                    (Cordon_Domain_Bag_o *)v148.fields._current[5].monitor,
                                    2,
                                    (System_String_o *)StringLiteral_1,
                                    &v152,
                                    v39);
                                }
                                players = (System_Collections_Generic_List_object__o *)sub_BC1530(&v133);
                                v40 = this->fields.State;
                                if ( v40 != nullptr )
                                {
                                  finance = v40->fields.finance;
                                  if ( finance != nullptr )
                                  {
                                    players = (System_Collections_Generic_List_object__o *)finance->fields.lots;
                                    if ( players != nullptr )
                                    {
                                      System.Collections.Generic.List<object>$$GetEnumerator(
                                        (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                        players,
                                        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<AuctionLot>.GetEnumerator());
                                      v147 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                      v133.fields._dictionary = nullptr;
                                      *(_QWORD *)&v133.fields._version = &v147;
                                      while ( 1 )
                                      {
                                        v42 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                &v147,
                                                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<AuctionLot>.MoveNext());
                                        if ( !v42 )
                                          break;
                                        if ( v147.fields._current == nullptr )
                                          sub_CB6D80(v42);
                                        `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                                          this,
                                          (Cordon_Domain_Bag_o *)v147.fields._current[7].klass,
                                          2,
                                          (System_String_o *)StringLiteral_1,
                                          &v152,
                                          v43);
                                      }
                                      players = (System_Collections_Generic_List_object__o *)sub_BC1440(&v133);
                                      v44 = this->fields.State;
                                      if ( v44 != nullptr )
                                      {
                                        players = (System_Collections_Generic_List_object__o *)v44->fields.workshopOrders;
                                        if ( players != nullptr )
                                        {
                                          System.Collections.Generic.List<object>$$GetEnumerator(
                                            (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                            players,
                                            (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<WorkshopOrder>.GetEnumerator());
                                          v146 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                          v133.fields._dictionary = nullptr;
                                          *(_QWORD *)&v133.fields._version = &v146;
                                          while ( 1 )
                                          {
                                            v45 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                    &v146,
                                                    (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<WorkshopOrder>.MoveNext());
                                            if ( !v45 )
                                              break;
                                            if ( v146.fields._current == nullptr )
                                              sub_CB6D80(v45);
                                            `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                                              this,
                                              (Cordon_Domain_Bag_o *)v146.fields._current[8].klass,
                                              2,
                                              (System_String_o *)StringLiteral_1,
                                              &v152,
                                              v46);
                                          }
                                          players = (System_Collections_Generic_List_object__o *)sub_BC1620(&v133);
                                          v47 = this->fields.State;
                                          if ( v47 != nullptr )
                                          {
                                            players = (System_Collections_Generic_List_object__o *)v47->fields.productionOrders;
                                            if ( players != nullptr )
                                            {
                                              System.Collections.Generic.List<object>$$GetEnumerator(
                                                (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                                players,
                                                (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ProductionOrder>.GetEnumerator());
                                              v145 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                              v132[0] = 0;
                                              v132[1] = &v145;
                                              while ( 1 )
                                              {
                                                v48 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                        &v145,
                                                        (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ProductionOrder>.MoveNext());
                                                if ( !v48 )
                                                  break;
                                                v50 = (Cordon_Domain_ProductionOrder_o *)v145.fields._current;
                                                if ( v145.fields._current == nullptr )
                                                  sub_CB6D80(v48);
                                                `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                                                  this,
                                                  (Cordon_Domain_Bag_o *)v145.fields._current[7].monitor,
                                                  2,
                                                  (System_String_o *)StringLiteral_1,
                                                  &v152,
                                                  v49);
                                                `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                                                  this,
                                                  v50->fields.materials,
                                                  2,
                                                  (System_String_o *)StringLiteral_1,
                                                  &v152,
                                                  v51);
                                                `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                                                  this,
                                                  v50->fields.warehouseMaterials,
                                                  2,
                                                  (System_String_o *)StringLiteral_1,
                                                  &v152,
                                                  v52);
                                                donations = (System_Collections_Generic_List_object__o *)v50->fields.donations;
                                                if ( donations == nullptr )
                                                  sub_CB6D80(0);
                                                System.Collections.Generic.List<object>$$GetEnumerator(
                                                  (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                                  donations,
                                                  (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<ProductionDonation>.GetEnumerator());
                                                v54 = *(_OWORD *)&v133.fields._dictionary;
                                                v133.fields._dictionary = nullptr;
                                                *(_QWORD *)&v133.fields._version = &v144;
                                                *(_OWORD *)&v144.fields._list = v54;
                                                for ( v144.fields._current = v133.fields._current.fields.key;
                                                      ;
                                                      `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__BagStock|975_3`(
                                                        this,
                                                        (Cordon_Domain_Bag_o *)v144.fields._current[1].monitor,
                                                        2,
                                                        (System_String_o *)StringLiteral_1,
                                                        &v152,
                                                        v56) )
                                                {
                                                  v55 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                          &v144,
                                                          (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<ProductionDonation>.MoveNext());
                                                  if ( !v55 )
                                                    break;
                                                  if ( v144.fields._current == nullptr )
                                                    sub_CB6D80(v55);
                                                }
                                                sub_BC1650(&v133);
                                                if ( System.String$$op_Equality(
                                                       v50->fields.status,
                                                       (System_String_o *)StringLiteral_7289,
                                                       nullptr) )
                                                {
                                                  faction = v50->fields.faction;
                                                  recipe = v50->fields.recipe;
                                                  if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                                                    j_il2cpp_runtime_class_init(v57);
                                                  v60 = Cordon.Domain.ProductionRules$$Materials(
                                                          faction,
                                                          recipe,
                                                          nullptr);
                                                  if ( v60 == nullptr )
                                                    sub_CB6D80(0);
                                                  System.Collections.Generic.Dictionary<object, int>$$GetEnumerator(
                                                    &v133,
                                                    (System_Collections_Generic_Dictionary_TKey__TValue__o *)v60,
                                                    (const MethodInfo_13755E8 *)Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
                                                  v143 = v133;
                                                  v133.fields._dictionary = nullptr;
                                                  *(_QWORD *)&v133.fields._version = &v143;
                                                  while ( 1 )
                                                  {
                                                    v61 = System.Collections.Generic.Dictionary.Enumerator<object, int>$$MoveNext(
                                                            &v143,
                                                            (const MethodInfo_1407EF8 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext());
                                                    if ( !v61 )
                                                      break;
                                                    v63 = v143.fields._current.fields.key;
                                                    v64 = (int)v143.fields._current.fields.value;
                                                    v65 = Cordon.Domain.GameWorld$$ProductionCount(
                                                            (Cordon_Domain_GameWorld_o *)v61,
                                                            v50,
                                                            (System_String_o *)v143.fields._current.fields.key,
                                                            v62);
                                                    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                                                      j_il2cpp_runtime_class_init(v66);
                                                    v67 = System.Math$$Max_27420712(0, v64 - v65, nullptr);
                                                    `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                                                      this,
                                                      (System_String_o *)v63,
                                                      v67,
                                                      7,
                                                      false,
                                                      &v152,
                                                      v68);
                                                  }
                                                  sub_BBF010(&v133);
                                                }
                                              }
                                              players = (System_Collections_Generic_List_object__o *)sub_BC1680(v132);
                                              v69 = this->fields.State;
                                              if ( v69 != nullptr )
                                              {
                                                players = (System_Collections_Generic_List_object__o *)v69->fields.specialSupplyOrders;
                                                if ( players != nullptr )
                                                {
                                                  System.Collections.Generic.List<object>$$GetEnumerator(
                                                    (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                                    players,
                                                    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<SpecialSupplyOrder>.GetEnumerator());
                                                  v142 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                                  v133.fields._dictionary = nullptr;
                                                  *(_QWORD *)&v133.fields._version = &v142;
                                                  while ( 1 )
                                                  {
                                                    v70 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                            &v142,
                                                            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.MoveNext());
                                                    if ( !v70 )
                                                      break;
                                                    if ( v142.fields._current == nullptr )
                                                      sub_CB6D80(v70);
                                                    `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                                                      this,
                                                      (System_String_o *)v142.fields._current[2].klass,
                                                      1,
                                                      2,
                                                      false,
                                                      &v152,
                                                      v71);
                                                  }
                                                  players = (System_Collections_Generic_List_object__o *)sub_BC16B0(&v133);
                                                  v72 = this->fields.State;
                                                  if ( v72 != nullptr )
                                                  {
                                                    players = (System_Collections_Generic_List_object__o *)v72->fields.traders;
                                                    if ( players != nullptr )
                                                    {
                                                      System.Collections.Generic.List<object>$$GetEnumerator(
                                                        (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                                        players,
                                                        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
                                                      v141 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                                      v132[0] = 0;
                                                      v132[1] = &v141;
                                                      while ( 1 )
                                                      {
                                                        v73 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                                &v141,
                                                                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
                                                        if ( !v73 )
                                                          break;
                                                        Catalog = this->fields.Catalog;
                                                        if ( Catalog == nullptr )
                                                          sub_CB6D80(v73);
                                                        v75 = v141.fields._current;
                                                        if ( v141.fields._current == nullptr )
                                                          sub_CB6D80(v73);
                                                        Traders = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Traders;
                                                        if ( Traders == nullptr )
                                                          sub_CB6D80(0);
                                                        if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                               Traders,
                                                               (Il2CppObject *)v141.fields._current[1].klass,
                                                               &value,
                                                               (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.TryGetValue())
                                                          && Cordon.Domain.GameWorld$$StaticServiceActive(
                                                               this,
                                                               (Cordon_Domain_TraderDef_o *)value,
                                                               v77)
                                                          && !Cordon.Domain.GameWorld$$TestVendor(
                                                                this,
                                                                (Cordon_Domain_TraderDef_o *)value,
                                                                v78) )
                                                        {
                                                          monitor = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v75[1].monitor;
                                                          if ( monitor == nullptr )
                                                            sub_CB6D80(0);
                                                          System.Collections.Generic.Dictionary<object, int>$$GetEnumerator(
                                                            &v133,
                                                            monitor,
                                                            (const MethodInfo_13755E8 *)Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
                                                          v80 = *(_OWORD *)&v133.fields._dictionary;
                                                          v133.fields._dictionary = nullptr;
                                                          *(_QWORD *)&v133.fields._version = &v143;
                                                          *(_QWORD *)&v143.fields._getEnumeratorRetType = *(_QWORD *)&v133.fields._getEnumeratorRetType;
                                                          *(_OWORD *)&v143.fields._dictionary = v80;
                                                          v143.fields._current = v133.fields._current;
                                                          while ( System.Collections.Generic.Dictionary.Enumerator<object, int>$$MoveNext(
                                                                    &v143,
                                                                    (const MethodInfo_1407EF8 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext()) )
                                                            `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                                                              this,
                                                              (System_String_o *)v143.fields._current.fields.key,
                                                              SLODWORD(v143.fields._current.fields.value),
                                                              4,
                                                              false,
                                                              &v152,
                                                              v81);
                                                          sub_BBF010(&v133);
                                                        }
                                                      }
                                                      players = (System_Collections_Generic_List_object__o *)sub_BC0F00(v132);
                                                      v82 = this->fields.State;
                                                      if ( v82 != nullptr )
                                                      {
                                                        merchantEconomy = v82->fields.merchantEconomy;
                                                        if ( merchantEconomy != nullptr )
                                                        {
                                                          players = (System_Collections_Generic_List_object__o *)merchantEconomy->fields.stock;
                                                          if ( players != nullptr )
                                                          {
                                                            System.Collections.Generic.Dictionary<object, int>$$GetEnumerator(
                                                              &v133,
                                                              (System_Collections_Generic_Dictionary_TKey__TValue__o *)players,
                                                              (const MethodInfo_13755E8 *)Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
                                                            v143 = v133;
                                                            v133.fields._dictionary = nullptr;
                                                            *(_QWORD *)&v133.fields._version = &v143;
                                                            while ( System.Collections.Generic.Dictionary.Enumerator<object, int>$$MoveNext(
                                                                      &v143,
                                                                      (const MethodInfo_1407EF8 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext()) )
                                                              `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                                                                this,
                                                                (System_String_o *)v143.fields._current.fields.key,
                                                                SLODWORD(v143.fields._current.fields.value),
                                                                5,
                                                                false,
                                                                &v152,
                                                                v84);
                                                            players = (System_Collections_Generic_List_object__o *)sub_BBF010(&v133);
                                                            v85 = this->fields.State;
                                                            if ( v85 != nullptr )
                                                            {
                                                              v86 = v85->fields.tradeCommerce;
                                                              if ( v86 != nullptr )
                                                              {
                                                                players = (System_Collections_Generic_List_object__o *)v86->fields.supply;
                                                                if ( players != nullptr )
                                                                {
                                                                  players = (System_Collections_Generic_List_object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Values((System_Collections_Generic_Dictionary_object__object__o *)players, (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.get_Values());
                                                                  if ( players != nullptr )
                                                                  {
                                                                    System.Collections.Generic.Dictionary.ValueCollection<object, object>$$GetEnumerator(
                                                                      (System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)&v133,
                                                                      (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)players,
                                                                      (const MethodInfo_17416F8 *)Method$System.Collections.Generic.Dictionary.ValueCollection<string, FactionSupplyState>.GetEnumerator());
                                                                    v139 = *(System_Collections_Generic_Dictionary_ValueCollection_Enumerator_TKey__TValue__o *)&v133.fields._dictionary;
                                                                    v132[0] = 0;
                                                                    v132[1] = &v139;
                                                                    while ( 1 )
                                                                    {
                                                                      v87 = System.Collections.Generic.Dictionary.ValueCollection.Enumerator<object, object>$$MoveNext(
                                                                              &v139,
                                                                              (const MethodInfo_140A10C *)Method$System.Collections.Generic.Dictionary.ValueCollection.Enumerator<string, FactionSupplyState>.MoveNext());
                                                                      if ( !v87 )
                                                                        break;
                                                                      if ( v139.fields._currentValue == nullptr )
                                                                        sub_CB6D80(v87);
                                                                      v88 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v139.fields._currentValue[1].monitor;
                                                                      if ( v88 == nullptr )
                                                                        sub_CB6D80(0);
                                                                      System.Collections.Generic.Dictionary<object, int>$$GetEnumerator(
                                                                        &v133,
                                                                        v88,
                                                                        (const MethodInfo_13755E8 *)Method$System.Collections.Generic.Dictionary<string, int>.GetEnumerator());
                                                                      v89 = *(_OWORD *)&v133.fields._dictionary;
                                                                      v133.fields._dictionary = nullptr;
                                                                      *(_QWORD *)&v133.fields._version = &v143;
                                                                      *(_QWORD *)&v143.fields._getEnumeratorRetType = *(_QWORD *)&v133.fields._getEnumeratorRetType;
                                                                      *(_OWORD *)&v143.fields._dictionary = v89;
                                                                      v143.fields._current = v133.fields._current;
                                                                      while ( System.Collections.Generic.Dictionary.Enumerator<object, int>$$MoveNext(
                                                                                &v143,
                                                                                (const MethodInfo_1407EF8 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, int>.MoveNext()) )
                                                                        `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                                                                          this,
                                                                          (System_String_o *)v143.fields._current.fields.key,
                                                                          SLODWORD(v143.fields._current.fields.value),
                                                                          5,
                                                                          false,
                                                                          &v152,
                                                                          v90);
                                                                      sub_BBF010(&v133);
                                                                    }
                                                                    players = (System_Collections_Generic_List_object__o *)sub_BC16E0(v132);
                                                                    v91 = this->fields.State;
                                                                    if ( v91 != nullptr )
                                                                    {
                                                                      players = (System_Collections_Generic_List_object__o *)v91->fields.emissionFinds;
                                                                      if ( players != nullptr )
                                                                      {
                                                                        System.Collections.Generic.List<object>$$GetEnumerator(
                                                                          (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                                                          players,
                                                                          (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<EmissionFind>.GetEnumerator());
                                                                        v138 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                                                        v133.fields._dictionary = nullptr;
                                                                        *(_QWORD *)&v133.fields._version = &v138;
                                                                        while ( 1 )
                                                                        {
                                                                          v92 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                                                  &v138,
                                                                                  (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<EmissionFind>.MoveNext());
                                                                          if ( !v92 )
                                                                            break;
                                                                          if ( v138.fields._current == nullptr )
                                                                            sub_CB6D80(v92);
                                                                          `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                                                                            this,
                                                                            (System_String_o *)v138.fields._current[2].klass,
                                                                            1,
                                                                            6,
                                                                            false,
                                                                            &v152,
                                                                            v93);
                                                                        }
                                                                        players = (System_Collections_Generic_List_object__o *)sub_BC1710(&v133);
                                                                        v94 = this->fields.State;
                                                                        if ( v94 != nullptr )
                                                                        {
                                                                          players = (System_Collections_Generic_List_object__o *)v94->fields.junkFinds;
                                                                          if ( players != nullptr )
                                                                          {
                                                                            System.Collections.Generic.List<object>$$GetEnumerator(
                                                                              (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                                                              players,
                                                                              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<EmissionFind>.GetEnumerator());
                                                                            v138 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                                                            v133.fields._dictionary = nullptr;
                                                                            *(_QWORD *)&v133.fields._version = &v138;
                                                                            while ( 1 )
                                                                            {
                                                                              v95 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                                                      &v138,
                                                                                      (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<EmissionFind>.MoveNext());
                                                                              if ( !v95 )
                                                                                break;
                                                                              if ( v138.fields._current == nullptr )
                                                                                sub_CB6D80(v95);
                                                                              `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                                                                                this,
                                                                                (System_String_o *)v138.fields._current[2].klass,
                                                                                1,
                                                                                6,
                                                                                false,
                                                                                &v152,
                                                                                v96);
                                                                            }
                                                                            players = (System_Collections_Generic_List_object__o *)sub_BC1710(&v133);
                                                                            v97 = this->fields.State;
                                                                            if ( v97 != nullptr )
                                                                            {
                                                                              players = (System_Collections_Generic_List_object__o *)v97->fields.anomalies;
                                                                              if ( players != nullptr )
                                                                              {
                                                                                System.Collections.Generic.List<object>$$GetEnumerator(
                                                                                  (System_Collections_Generic_List_Enumerator_T__o *)&v133,
                                                                                  players,
                                                                                  (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
                                                                                v137 = *(System_Collections_Generic_List_Enumerator_T__o *)&v133.fields._dictionary;
                                                                                v133.fields._dictionary = nullptr;
                                                                                *(_QWORD *)&v133.fields._version = &v137;
                                                                                while ( 1 )
                                                                                {
                                                                                  v98 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                                                                                          &v137,
                                                                                          (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
                                                                                  if ( !v98 )
                                                                                    break;
                                                                                  v99 = v137.fields._current;
                                                                                  if ( v137.fields._current == nullptr )
                                                                                    sub_CB6D80(v98);
                                                                                  if ( LOBYTE(v137.fields._current[3].monitor) != 0
                                                                                    && BYTE1(v137.fields._current[3].monitor) != 0 )
                                                                                  {
                                                                                    v100 = this->fields.Catalog;
                                                                                    if ( v100 == nullptr )
                                                                                      sub_CB6D80(v98);
                                                                                    Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)v100->fields.Anomalies;
                                                                                    if ( Anomalies == nullptr )
                                                                                      sub_CB6D80(0);
                                                                                    v102 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                                             Anomalies,
                                                                                             (Il2CppObject *)v137.fields._current[1].klass,
                                                                                             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
                                                                                    v104 = Cordon.Domain.GameWorld$$ArtifactItem(
                                                                                             (Cordon_Domain_GameWorld_o *)v102,
                                                                                             (Cordon_Domain_Anomaly_o *)v99,
                                                                                             (Cordon_Domain_AnomalyDef_o *)v102,
                                                                                             v103);
                                                                                    `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Count|975_2`(
                                                                                      this,
                                                                                      v104,
                                                                                      1,
                                                                                      6,
                                                                                      false,
                                                                                      &v152,
                                                                                      v105);
                                                                                  }
                                                                                }
                                                                                players = (System_Collections_Generic_List_object__o *)sub_BC0DE0(&v133);
                                                                                v106 = this->fields.Catalog;
                                                                                if ( v106 != nullptr )
                                                                                {
                                                                                  players = (System_Collections_Generic_List_object__o *)v106->fields.Items;
                                                                                  if ( players != nullptr )
                                                                                  {
                                                                                    v107 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                                                                             (System_Collections_Generic_Dictionary_object__object__o *)players,
                                                                                             (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
                                                                                    v109 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                                                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished
                                                                                         + 1) == 0 )
                                                                                    {
                                                                                      *(__n128 *)&v108 = j_il2cpp_runtime_class_init(v108);
                                                                                      v109 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                                                    }
                                                                                    static_fields = v109->static_fields;
                                                                                    _9__975_4 = (System_Func_TSource__bool__o *)static_fields->__9__975_4;
                                                                                    if ( _9__975_4 == nullptr )
                                                                                    {
                                                                                      if ( *(&v109->_2.cctor_finished + 1) == 0 )
                                                                                      {
                                                                                        j_il2cpp_runtime_class_init(v108);
                                                                                        static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                                                                      }
                                                                                      v112 = static_fields->__9;
                                                                                      _9__975_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
                                                                                      System.Func<object, bool>$$.ctor(
                                                                                        _9__975_4,
                                                                                        v112,
                                                                                        `Method$Cordon.Domain.GameWorld.<>c.<SampleResourceDemand>b__975_4()`,
                                                                                        0);
                                                                                      p__9__975_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__975_4;
                                                                                      *p__9__975_4 = (System_Func_ItemDef__bool__o *)_9__975_4;
                                                                                      sub_CB6AC8(p__9__975_4, _9__975_4);
                                                                                    }
                                                                                    players = (System_Collections_Generic_List_object__o *)System.Linq.Enumerable$$Where<object>((System_Collections_Generic_IEnumerable_TSource__o *)v107, _9__975_4, (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
                                                                                    if ( players != nullptr )
                                                                                    {
                                                                                      v114 = (Cordon_Domain_ResourceStock_o *)sub_BBEA2C(0, System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo, players);
                                                                                      v136 = v114;
                                                                                      v133.fields._dictionary = nullptr;
                                                                                      *(_QWORD *)&v133.fields._version = &v136;
                                                                                      while ( 1 )
                                                                                      {
                                                                                        if ( v136 == nullptr )
                                                                                          sub_CB6D80(v114);
                                                                                        v115 = sub_BBEA2C(
                                                                                                 0,
                                                                                                 System.Collections.IEnumerator_TypeInfo,
                                                                                                 v136);
                                                                                        if ( (v115 & 1) == 0 )
                                                                                          break;
                                                                                        if ( v136 == nullptr )
                                                                                          sub_CB6D80(v115);
                                                                                        v116 = sub_BBEA2C(
                                                                                                 0,
                                                                                                 System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo,
                                                                                                 v136);
                                                                                        if ( v116 == 0 )
                                                                                          sub_CB6D80(0);
                                                                                        v114 = `Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Row|975_0`(
                                                                                                 this,
                                                                                                 *(System_String_o **)(v116 + 16),
                                                                                                 &v152,
                                                                                                 v117);
                                                                                      }
                                                                                      players = (System_Collections_Generic_List_object__o *)sub_BBE624(&v133);
                                                                                      ++v129->fields.censusSamples;
                                                                                      v118 = this->fields.State;
                                                                                      if ( v118 != nullptr )
                                                                                      {
                                                                                        v119 = (System_Collections_Generic_IEnumerable_TSource__o *)v118->fields.players;
                                                                                        v120 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
                                                                                        System.Func<object, bool>$$.ctor(
                                                                                          v120,
                                                                                          this,
                                                                                          Method$Cordon.Domain.GameWorld.Present(),
                                                                                          0);
                                                                                        if ( System.Linq.Enumerable$$Count<object>_19972364(
                                                                                               v119,
                                                                                               v120,
                                                                                               (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Player>()_33213848) < 3 )
                                                                                        {
LABEL_207:
                                                                                          rows = v152.fields.rows;
                                                                                          v130->fields.stocks = v152.fields.rows;
                                                                                          sub_CB6AC8(
                                                                                            &v130->fields.stocks,
                                                                                            rows);
                                                                                          v130->fields.lastCensusUtc = v131;
                                                                                          return;
                                                                                        }
                                                                                        players = (System_Collections_Generic_List_object__o *)v152.fields.rows;
                                                                                        ++v129->fields.broadSamples;
                                                                                        if ( players != nullptr )
                                                                                        {
                                                                                          System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
                                                                                            &v133,
                                                                                            (System_Collections_Generic_Dictionary_object__object__o *)players,
                                                                                            (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>.GetEnumerator());
                                                                                          v135 = v133;
                                                                                          v133.fields._dictionary = nullptr;
                                                                                          *(_QWORD *)&v133.fields._version = &v135;
                                                                                          while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
                                                                                                    &v135,
                                                                                                    (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, ResourceStock>.MoveNext()) )
                                                                                          {
                                                                                            if ( v135.fields._current.fields.value == nullptr )
                                                                                              sub_CB6D80(0);
                                                                                            v121 = v135.fields._current.fields.key;
                                                                                            if ( Cordon.Domain.ResourceStock$$get_Retail(
                                                                                                   (Cordon_Domain_ResourceStock_o *)v135.fields._current.fields.value,
                                                                                                   nullptr) == 0 )
                                                                                            {
                                                                                              v122 = this->fields.Catalog;
                                                                                              if ( v122 == nullptr )
                                                                                                sub_CB6D80(0);
                                                                                              Items = (System_Collections_Generic_Dictionary_object__object__o *)v122->fields.Items;
                                                                                              if ( Items == nullptr )
                                                                                                sub_CB6D80(0);
                                                                                              v124 = System.Collections.Generic.Dictionary<object, object>$$get_Item(Items, v121, (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
                                                                                              if ( Cordon.Domain.EconomyRules$$BasicSupply(
                                                                                                     (Cordon_Domain_ItemDef_o *)v124,
                                                                                                     nullptr) )
                                                                                              {
                                                                                                if ( *(&Cordon.Domain.JunkMarketRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                                                                                                  j_il2cpp_runtime_class_init(v125);
                                                                                                if ( !Cordon.Domain.JunkMarketRules$$IsJunk((System_String_o *)v121, nullptr) )
                                                                                                {
                                                                                                  emptyRetail = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v129->fields.emptyRetail;
                                                                                                  if ( emptyRetail == nullptr )
                                                                                                    sub_CB6D80(0);
                                                                                                  System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                                                                                                    emptyRetail,
                                                                                                    v121,
                                                                                                    &v134,
                                                                                                    (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
                                                                                                  v127 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)v129->fields.emptyRetail;
                                                                                                  if ( v127 == nullptr )
                                                                                                    sub_CB6D80(0);
                                                                                                  System.Collections.Generic.Dictionary<object, int>$$set_Item(
                                                                                                    v127,
                                                                                                    v121,
                                                                                                    v134 + 1,
                                                                                                    (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                          sub_BC1740(&v133);
                                                                                          goto LABEL_207;
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_200:
        sub_CB6D80(players);
      }
    }
  }
}

