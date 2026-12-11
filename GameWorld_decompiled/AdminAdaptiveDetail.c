// Function: AdminAdaptiveDetail
// Signature: private AdminAdaptiveDetailView AdminAdaptiveDetail(long now) { }
// Resolved:  0x01042B34 (via va)
// Source:    RVA 0x1042B34, Offset 0x103EB34, VA 0x1042B34

Cordon_Domain_AdminAdaptiveDetailView_o *Cordon.Domain.GameWorld$$AdminAdaptiveDetail(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass313_0_o *v5; // x20
  int64_t balances; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x25
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x21
  System_Func_TSource__bool__o *v10; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x0
  System_Object_array *v12; // x23
  const MethodInfo *v13; // x2
  int32_t v14; // w26
  const MethodInfo *v15; // x2
  const MethodInfo *v16; // x2
  int32_t v17; // w0
  long double v18; // q0
  Cordon_Domain_GameWorld___c_c *v19; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__313_1; // x21
  System_Object_array *v22; // x28
  Cordon_Domain_GameWorld___c_o *v23; // x23
  System_Func_Container__bool__o **p__9__313_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x0
  System_Object_array *v26; // x22
  __int64 v27; // x21
  const MethodInfo *v28; // x1
  System_Decimal_o *v29; // x8
  System_Decimal_o *v30; // x26
  long double v31; // q0
  const MethodInfo *v32; // x1
  const MethodInfo *v33; // x27
  const MethodInfo *v34; // x1
  int32_t v35; // w1
  const MethodInfo *v36; // x1
  System_Decimal_o *v37; // x8
  System_Decimal_o *v38; // x26
  long double v39; // q0
  System_Decimal_o *v40; // x1
  System_Decimal_o *v41; // x27
  Cordon_Domain_WorldState_o *v42; // x8
  System_Decimal_StaticFields *v43; // x9
  System_Decimal_o *v44; // x28
  System_Decimal_o *ulomidLE; // x29
  System_Decimal_o *v46; // x22
  System_Decimal_o *v47; // x1
  System_Decimal_o *v48; // x23
  System_Decimal_o *v49; // x8
  System_Decimal_o *v50; // x0
  System_Decimal_o *v51; // x8
  System_Decimal_o *v52; // x0
  System_Decimal_o *v53; // x8
  System_Decimal_o *v54; // x26
  long double v55; // q0
  __int64 v56; // x1
  __int64 v57; // x27
  long double v58; // q0
  System_Decimal_o *v59; // x0
  const MethodInfo *v60; // x1
  const MethodInfo *v61; // x1
  int v62; // w8
  const MethodInfo *v63; // x1
  Cordon_Domain_WorldState_o *v64; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x8
  System_Collections_Generic_IEnumerable_TSource__o *days; // x22
  System_Func_TSource__bool__o *v67; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v68; // x0
  long double v69; // q0
  Cordon_Domain_GameWorld___c_c *v70; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v71; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v72; // x9
  System_Func_TSource__long__o *_9__313_3; // x27
  Cordon_Domain_GameWorld___c_o *v74; // x22
  System_Func_AdaptiveDay__long__o **p__9__313_3; // x0
  Cordon_Domain_WorldState_o *v76; // x8
  Cordon_Domain_AdaptiveWorldState_o *v77; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v78; // x22
  System_Func_TSource__bool__o *v79; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v80; // x0
  long double v81; // q0
  Cordon_Domain_GameWorld___c_c *v82; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v83; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v84; // x9
  System_Func_TSource__long__o *_9__313_5; // x27
  Cordon_Domain_GameWorld___c_o *v86; // x22
  System_Func_AdaptiveDay__long__o **p__9__313_5; // x0
  Cordon_Domain_WorldState_o *v88; // x8
  Cordon_Domain_AdaptiveWorldState_o *v89; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v90; // x22
  System_Func_TSource__bool__o *v91; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v92; // x0
  long double v93; // q0
  Cordon_Domain_GameWorld___c_c *v94; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v95; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v96; // x9
  System_Func_TSource__long__o *_9__313_7; // x27
  Cordon_Domain_GameWorld___c_o *v98; // x22
  System_Func_AdaptiveDay__long__o **p__9__313_7; // x0
  Cordon_Domain_WorldState_o *v100; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  int32_t v102; // w8
  Cordon_Domain_WorldState_o *v103; // x8
  Cordon_Domain_AdaptiveWorldState_o *v104; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v105; // x22
  System_Func_TSource__bool__o *v106; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v107; // x0
  long double v108; // q0
  Cordon_Domain_GameWorld___c_c *v109; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v110; // x26
  Cordon_Domain_GameWorld___c_StaticFields *v111; // x9
  System_Func_TSource__long__o *_9__313_9; // x27
  Cordon_Domain_GameWorld___c_o *v113; // x22
  System_Func_AdaptiveDay__long__o **p__9__313_9; // x0
  long double v115; // q0
  Cordon_Domain_WorldState_o *v116; // x8
  Cordon_Domain_AdaptiveWorldRules_c *v117; // x0
  int32_t v118; // w0
  System_Func_KeyValuePair_string__int___bool__c *v119; // x8
  System_Collections_Generic_IEnumerable_TSource__o *stock; // x22
  System_Func_TSource__bool__o *v121; // x23
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v122; // x0
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v123; // x0
  long double v124; // q0
  Cordon_Domain_WorldState_o *v125; // x8
  Cordon_Domain_GameWorld___c_c *v126; // x0
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x25
  Cordon_Domain_GameWorld___c_StaticFields *v128; // x8
  System_Func_TSource__bool__o *_9__313_11; // x26
  Cordon_Domain_GameWorld___c_o *v130; // x22
  System_Func_NativeZone__bool__o **p__9__313_11; // x0
  const MethodInfo *v132; // x1
  Cordon_Domain_WorldState_o *v133; // x8
  System_Collections_Generic_List_Anomaly__o *anomalies; // x8
  const MethodInfo *v135; // x1
  const MethodInfo *v136; // x1
  Cordon_Domain_ResourceAvailabilityView_o *v137; // x0
  const MethodInfo *v138; // x2
  Cordon_Domain_FactionCareerSummary_array *v139; // x0
  const MethodInfo *v140; // x1
  Cordon_Domain_FactionServiceMarketSummary_o *v141; // x0
  const MethodInfo *v142; // x2
  Cordon_Domain_ResourceDemandView_o *v143; // x0
  const MethodInfo *v144; // x1
  Cordon_Domain_FactionFacilityView_array *v145; // x0
  const MethodInfo *v146; // x1
  Cordon_Domain_IntelMarketSummary_o *v147; // x0
  const MethodInfo *v148; // x1
  Cordon_Domain_ZoneOperationSummary_o *v149; // x0
  const MethodInfo *v150; // x1
  Il2CppObject *v151; // x0
  const MethodInfo *v152; // x1
  Il2CppObject *v153; // x0
  const MethodInfo *v154; // x1
  System_Func_TSource__bool__o *v155; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v156; // x22
  System_Func_TSource__TResult__o *v157; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v158; // x0
  System_Int32_array *v159; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v160; // x22
  System_Func_TSource__TResult__o *v161; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v162; // x0
  System_Int32_array *v163; // x0
  const MethodInfo *v164; // x1
  int v165; // w8
  const MethodInfo *v166; // x1
  const MethodInfo *v167; // x1
  long double v168; // q0
  int32_t v169; // w24
  long double v170; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v171; // x28
  Cordon_Domain_WorldState_o *v172; // x8
  Cordon_Domain_GameWorld___c_c *v173; // x0
  System_Collections_Generic_IEnumerable_TSource__o *events; // x24
  Cordon_Domain_GameWorld___c_StaticFields *v175; // x8
  System_Func_TSource__bool__o *_9__313_12; // x25
  Cordon_Domain_GameWorld___c_o *v177; // x22
  System_Func_WorldEvent__bool__o **p__9__313_12; // x0
  Cordon_Domain_WorldState_o *v179; // x8
  Cordon_Domain_WorldState_o *v180; // x8
  Cordon_Domain_WorldState_o *v181; // x8
  Cordon_Domain_WorldState_o *v182; // x8
  long double v183; // q0
  Cordon_Domain_GameWorld___c_c *v184; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v185; // x8
  System_Func_TSource__double__o *_9__313_13; // x24
  Cordon_Domain_GameWorld___c_o *v187; // x22
  System_Func_Container__double__o **p__9__313_13; // x0
  double v189; // d0
  Cordon_Domain_WorldState_o *v190; // x8
  int zoneEventMinMinutes; // w22
  Cordon_Domain_WorldState_o *v192; // x8
  const MethodInfo *v193; // x2
  Cordon_Domain_AdaptiveDay_array *v194; // x0
  long double v195; // q0
  Cordon_Domain_GameWorld___c_c *v196; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v197; // x22
  Cordon_Domain_GameWorld___c_StaticFields *v198; // x9
  System_Func_TSource__TKey__o *_9__313_14; // x23
  Cordon_Domain_GameWorld___c_o *v200; // x24
  System_Func_AdaptiveDay__long__o **p__9__313_14; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v202; // x22
  System_Func_TSource__TResult__o *v203; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v204; // x0
  System_Object_array *v205; // x0
  Cordon_Domain_WorldState_o *v206; // x8
  Cordon_Domain_AdaptiveWorldState_o *v207; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v208; // x22
  System_Func_TSource__bool__o *v209; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v210; // x20
  long double v211; // q0
  Cordon_Domain_GameWorld___c_c *v212; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v213; // x9
  System_Func_TSource__TKey__o *_9__313_16; // x22
  Cordon_Domain_GameWorld___c_o *v215; // x23
  System_Func_AdaptiveDay__long__o **p__9__313_16; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v217; // x20
  System_Func_TSource__TResult__o *v218; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v219; // x0
  System_Object_array *v220; // x0
  int32_t percent; // [xsp+4h] [xbp-DCh]
  System_Object_array *v223; // [xsp+8h] [xbp-D8h]
  System_Collections_Generic_IEnumerable_TSource__o *v224; // [xsp+10h] [xbp-D0h]
  int32_t factor; // [xsp+1Ch] [xbp-C4h]
  long double v226; // [xsp+20h] [xbp-C0h]
  int32_t value; // [xsp+3Ch] [xbp-A4h] BYREF
  System_Decimal_o d2; // [xsp+40h] [xbp-A0h] BYREF
  __int64 v229; // [xsp+58h] [xbp-88h]
  System_Decimal_o d1; // [xsp+60h] [xbp-80h] BYREF
  __int64 v231; // [xsp+78h] [xbp-68h]

  v231 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (byte_207703A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.AdminAdaptiveDetailView_TypeInfo);
    sub_CB6B1C(&System.Decimal_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Container>()_33213688);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<WorldEvent>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Min<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<AdaptiveDay, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<AdaptiveDay, AdminAdaptiveDayView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<int, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminAdaptiveDayView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<AdaptiveDay>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&System.Func<Container, double>_TypeInfo);
    sub_CB6B1C(&System.Func<int, int>_TypeInfo);
    sub_CB6B1C(&System.Func<AdaptiveDay, AdminAdaptiveDayView>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AdaptiveDay, long>_TypeInfo);
    sub_CB6B1C(&System.Func<AdaptiveDay, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.AdaptiveDayView());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.AdaptiveWorldCache());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.LiveMutantCount());
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalMutantTarget());
    sub_CB6B1C(&Method$Cordon.Domain.JunkMarketRules.UsefulCache());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_13()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_14()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_16()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__15()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass313_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9566);
    byte_207703A = 1;
  }
  value = 0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass313_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass313_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass313_0$$.ctor`(v5, nullptr);
  if ( v5 != nullptr )
  {
    v5->fields.__4__this = this;
    sub_CB6AC8(&v5->fields, this);
    v5->fields.now = now;
    State = this->fields.State;
    if ( State != nullptr )
    {
      merchantEconomy = State->fields.merchantEconomy;
      containers = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.containers;
      v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v10, this, Method$Cordon.Domain.GameWorld.AdaptiveWorldCache(), 0);
      v11 = System.Linq.Enumerable$$Where<object>(
              containers,
              v10,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
      v12 = System.Linq.Enumerable$$ToArray<object>(
              v11,
              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Container>());
      v14 = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 0, v13);
      factor = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 1, v15);
      v17 = Cordon.Domain.GameWorld$$AdaptiveEcologyFactor(this, 7, v16);
      v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      percent = v17;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v18 = j_il2cpp_runtime_class_init(v18);
        v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v19->static_fields;
      _9__313_1 = (System_Func_TSource__bool__o *)static_fields->__9__313_1;
      if ( _9__313_1 == nullptr )
      {
        v22 = v12;
        if ( *(&v19->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v18);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v23 = static_fields->__9;
        _9__313_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          _9__313_1,
          v23,
          `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_1()`,
          0);
        p__9__313_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_1;
        *p__9__313_1 = (System_Func_Container__bool__o *)_9__313_1;
        sub_CB6AC8(p__9__313_1, _9__313_1);
        v12 = v22;
      }
      v25 = System.Linq.Enumerable$$Where<object>(
              (System_Collections_Generic_IEnumerable_TSource__o *)v12,
              _9__313_1,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
      v26 = System.Linq.Enumerable$$ToArray<object>(
              v25,
              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Container>());
      v27 = sub_CB6D70(Cordon.Domain.AdminAdaptiveDetailView_TypeInfo);
      Cordon.Domain.AdminAdaptiveDetailView$$.ctor((Cordon_Domain_AdminAdaptiveDetailView_o *)v27, nullptr);
      if ( v27 != 0 )
      {
        *(_DWORD *)(v27 + 16) = 30 * (100 - v14) / 20 + 100;
        *(_DWORD *)(v27 + 20) = v14;
        v29 = (System_Decimal_o *)this->fields.State;
        if ( v29 != nullptr )
        {
          *(_QWORD *)(v27 + 24) = v29[14].fields.ulomidLE;
          v30 = Cordon.Domain.GameWorld$$AdaptiveExportRate(v29, this, v28);
          v33 = v32;
          if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v31);
          *(double *)(v27 + 32) = System.Decimal$$op_Explicit_27783864(v30, v33);
          if ( Cordon.Domain.GameWorld$$get_TieredEcology(this, v34) )
          {
            v35 = 130;
            d1.fields.flags = 0;
            d1.fields.hi = 0;
            d1.fields.lo = 0;
            d1.fields.mid = 0;
          }
          else
          {
            d1.fields.flags = 0;
            d1.fields.hi = 0;
            d1.fields.lo = 0;
            d1.fields.mid = 0;
            v35 = 200;
          }
          System.Decimal$$.ctor(&d1, v35, nullptr);
          v226 = *(long double *)&d1.fields.flags;
          v38 = Cordon.Domain.GameWorld$$AdaptiveExportRate(v37, this, v36);
          balances = (int64_t)System.Decimal_TypeInfo;
          v41 = v40;
          if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v39);
          v42 = this->fields.State;
          v223 = v26;
          v224 = (System_Collections_Generic_IEnumerable_TSource__o *)v12;
          if ( v42 != nullptr )
          {
            v43 = System.Decimal_TypeInfo->static_fields;
            ulomidLE = (System_Decimal_o *)v43->Zero.fields.ulomidLE;
            v44 = *(System_Decimal_o **)&v43->One.fields.flags;
            v46 = System.Decimal$$op_Implicit_27783260(
                    (System_Decimal_o *)v42,
                    v42->fields.niiExportPremiumPercent,
                    nullptr);
            v48 = v47;
            d2.fields.flags = 0;
            d2.fields.hi = 0;
            d2.fields.lo = 0;
            d2.fields.mid = 0;
            System.Decimal$$.ctor(&d2, 100, nullptr);
            v50 = System.Decimal$$op_Division(v49, v46, v48, *(const MethodInfo **)&d2.fields.flags);
            v52 = System.Decimal$$op_Addition(v51, ulomidLE, v44, (const MethodInfo *)v50);
            v54 = System.Decimal$$op_Multiply(v53, v38, v41, (const MethodInfo *)v52);
            v57 = v56;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v55);
            v58 = v226;
            d2.fields.ulomidLE = (uint64_t)v54;
            v229 = v57;
            *(long double *)&d1.fields.flags = v226;
            if ( byte_207750F == 0 )
            {
              sub_CB6B1C(&System.Decimal_TypeInfo);
              byte_207750F = 1;
            }
            if ( *(&System.Decimal_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v58);
            v59 = System.Decimal$$Min(&d1, (System_Decimal_o *)&d2.fields.ulomidLE, nullptr);
            *(double *)(v27 + 40) = System.Decimal$$op_Explicit_27783864(
                                      *(System_Decimal_o **)&v59->fields.flags,
                                      *(const MethodInfo **)&v59->fields.lo);
            if ( merchantEconomy != nullptr )
            {
              *(_DWORD *)(v27 + 48) = merchantEconomy->fields.credit;
              v62 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v60) ? 0 : 40000;
              *(_DWORD *)(v27 + 52) = v62;
              *(_BYTE *)(v27 + 76) = Cordon.Domain.GameWorld$$get_TieredEcology(this, v61);
              balances = Cordon.Domain.GameWorld$$get_CirculationEconomyActive(this, v63);
              *(_BYTE *)(v27 + 77) = balances & 1;
              v64 = this->fields.State;
              if ( v64 != nullptr )
              {
                adaptive = v64->fields.adaptive;
                if ( adaptive != nullptr )
                {
                  days = (System_Collections_Generic_IEnumerable_TSource__o *)adaptive->fields.days;
                  v67 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AdaptiveDay, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    v67,
                    v5,
                    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__2()`,
                    0);
                  v68 = System.Linq.Enumerable$$Where<object>(
                          days,
                          v67,
                          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AdaptiveDay>());
                  v70 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  v71 = v68;
                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                  {
                    *(__n128 *)&v69 = j_il2cpp_runtime_class_init(v69);
                    v70 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                  }
                  v72 = v70->static_fields;
                  _9__313_3 = (System_Func_TSource__long__o *)v72->__9__313_3;
                  if ( _9__313_3 == nullptr )
                  {
                    if ( *(&v70->_2.cctor_finished + 1) == 0 )
                    {
                      j_il2cpp_runtime_class_init(v69);
                      v72 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                    }
                    v74 = v72->__9;
                    _9__313_3 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                    System.Func<object, long>$$.ctor(
                      _9__313_3,
                      v74,
                      `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_3()`,
                      0);
                    p__9__313_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_3;
                    *p__9__313_3 = (System_Func_AdaptiveDay__long__o *)_9__313_3;
                    sub_CB6AC8(p__9__313_3, _9__313_3);
                  }
                  balances = System.Linq.Enumerable$$Sum<object>_20048928(
                               v71,
                               _9__313_3,
                               (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                  *(_QWORD *)(v27 + 80) = balances;
                  v76 = this->fields.State;
                  if ( v76 != nullptr )
                  {
                    v77 = v76->fields.adaptive;
                    if ( v77 != nullptr )
                    {
                      v78 = (System_Collections_Generic_IEnumerable_TSource__o *)v77->fields.days;
                      v79 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AdaptiveDay, bool>_TypeInfo);
                      System.Func<object, bool>$$.ctor(
                        v79,
                        v5,
                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__4()`,
                        0);
                      v80 = System.Linq.Enumerable$$Where<object>(
                              v78,
                              v79,
                              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AdaptiveDay>());
                      v82 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      v83 = v80;
                      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                      {
                        *(__n128 *)&v81 = j_il2cpp_runtime_class_init(v81);
                        v82 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      }
                      v84 = v82->static_fields;
                      _9__313_5 = (System_Func_TSource__long__o *)v84->__9__313_5;
                      if ( _9__313_5 == nullptr )
                      {
                        if ( *(&v82->_2.cctor_finished + 1) == 0 )
                        {
                          j_il2cpp_runtime_class_init(v81);
                          v84 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                        }
                        v86 = v84->__9;
                        _9__313_5 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                        System.Func<object, long>$$.ctor(
                          _9__313_5,
                          v86,
                          `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_5()`,
                          0);
                        p__9__313_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_5;
                        *p__9__313_5 = (System_Func_AdaptiveDay__long__o *)_9__313_5;
                        sub_CB6AC8(p__9__313_5, _9__313_5);
                      }
                      balances = System.Linq.Enumerable$$Sum<object>_20048928(
                                   v83,
                                   _9__313_5,
                                   (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                      *(_QWORD *)(v27 + 88) = balances;
                      v88 = this->fields.State;
                      if ( v88 != nullptr )
                      {
                        v89 = v88->fields.adaptive;
                        if ( v89 != nullptr )
                        {
                          v90 = (System_Collections_Generic_IEnumerable_TSource__o *)v89->fields.days;
                          v91 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AdaptiveDay, bool>_TypeInfo);
                          System.Func<object, bool>$$.ctor(
                            v91,
                            v5,
                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__6()`,
                            0);
                          v92 = System.Linq.Enumerable$$Where<object>(
                                  v90,
                                  v91,
                                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AdaptiveDay>());
                          v94 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                          v95 = v92;
                          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                          {
                            *(__n128 *)&v93 = j_il2cpp_runtime_class_init(v93);
                            v94 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                          }
                          v96 = v94->static_fields;
                          _9__313_7 = (System_Func_TSource__long__o *)v96->__9__313_7;
                          if ( _9__313_7 == nullptr )
                          {
                            if ( *(&v94->_2.cctor_finished + 1) == 0 )
                            {
                              j_il2cpp_runtime_class_init(v93);
                              v96 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                            }
                            v98 = v96->__9;
                            _9__313_7 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                            System.Func<object, long>$$.ctor(
                              _9__313_7,
                              v98,
                              `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_7()`,
                              0);
                            p__9__313_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_7;
                            *p__9__313_7 = (System_Func_AdaptiveDay__long__o *)_9__313_7;
                            sub_CB6AC8(p__9__313_7, _9__313_7);
                          }
                          balances = System.Linq.Enumerable$$Sum<object>_20048928(
                                       v95,
                                       _9__313_7,
                                       (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                          *(_QWORD *)(v27 + 96) = balances;
                          v100 = this->fields.State;
                          if ( v100 != nullptr )
                          {
                            tradeCommerce = v100->fields.tradeCommerce;
                            if ( tradeCommerce != nullptr )
                            {
                              balances = (int64_t)tradeCommerce->fields.balances;
                              if ( balances != 0 )
                              {
                                balances = System.Collections.Generic.Dictionary<object, int>$$TryGetValue(
                                             (System_Collections_Generic_Dictionary_TKey__TValue__o *)balances,
                                             (Il2CppObject *)StringLiteral_9566,
                                             &value,
                                             (const MethodInfo_13769E8 *)Method$System.Collections.Generic.Dictionary<string, int>.TryGetValue());
                                v102 = value;
                                if ( (balances & 1) == 0 )
                                  v102 = 0;
                                *(_DWORD *)(v27 + 56) = v102;
                                v103 = this->fields.State;
                                if ( v103 != nullptr )
                                {
                                  v104 = v103->fields.adaptive;
                                  if ( v104 != nullptr )
                                  {
                                    v105 = (System_Collections_Generic_IEnumerable_TSource__o *)v104->fields.days;
                                    v106 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AdaptiveDay, bool>_TypeInfo);
                                    System.Func<object, bool>$$.ctor(
                                      v106,
                                      v5,
                                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__8()`,
                                      0);
                                    v107 = System.Linq.Enumerable$$Where<object>(
                                             v105,
                                             v106,
                                             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AdaptiveDay>());
                                    v109 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                    v110 = v107;
                                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                                    {
                                      *(__n128 *)&v108 = j_il2cpp_runtime_class_init(v108);
                                      v109 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                    }
                                    v111 = v109->static_fields;
                                    _9__313_9 = (System_Func_TSource__long__o *)v111->__9__313_9;
                                    if ( _9__313_9 == nullptr )
                                    {
                                      if ( *(&v109->_2.cctor_finished + 1) == 0 )
                                      {
                                        j_il2cpp_runtime_class_init(v108);
                                        v111 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                      }
                                      v113 = v111->__9;
                                      _9__313_9 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                                      System.Func<object, long>$$.ctor(
                                        _9__313_9,
                                        v113,
                                        `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_9()`,
                                        0);
                                      p__9__313_9 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_9;
                                      *p__9__313_9 = (System_Func_AdaptiveDay__long__o *)_9__313_9;
                                      sub_CB6AC8(p__9__313_9, _9__313_9);
                                    }
                                    balances = System.Linq.Enumerable$$Sum<object>_20048928(
                                                 v110,
                                                 _9__313_9,
                                                 (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                                    *(_QWORD *)(v27 + 104) = balances;
                                    *(_DWORD *)(v27 + 60) = merchantEconomy->fields.exportCash;
                                    *(_DWORD *)(v27 + 64) = merchantEconomy->fields.niiExportCash;
                                    v116 = this->fields.State;
                                    if ( v116 != nullptr )
                                    {
                                      *(_QWORD *)&v115 = *(_QWORD *)&v116->fields.mainlandBuyerBudget;
                                      *(_QWORD *)(v27 + 68) = *(_QWORD *)&v115;
                                      *(_QWORD *)(v27 + 112) = merchantEconomy->fields.nextDeliveryUtc;
                                      *(_QWORD *)(v27 + 120) = merchantEconomy->fields.nextExportUtc;
                                      *(_QWORD *)(v27 + 128) = merchantEconomy->fields.nextNiiExportUtc;
                                      v117 = Cordon.Domain.AdaptiveWorldRules_TypeInfo;
                                      *(_QWORD *)(v27 + 136) = v116->fields.nextEmissionUtc;
                                      if ( *(&v117->_2.cctor_finished + 1) == 0 )
                                        j_il2cpp_runtime_class_init(v115);
                                      *(_DWORD *)(v27 + 144) = Cordon.Domain.AdaptiveWorldRules$$ShipmentPercent(
                                                                 0.0,
                                                                 factor,
                                                                 nullptr);
                                      *(_DWORD *)(v27 + 148) = Cordon.Domain.AdaptiveWorldRules$$ShipmentPercent(
                                                                 1.0,
                                                                 factor,
                                                                 nullptr);
                                      balances = (int64_t)merchantEconomy->fields.stock;
                                      if ( balances != 0 )
                                      {
                                        v118 = System.Collections.Generic.Dictionary<object, int>$$get_Count(
                                                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)balances,
                                                 (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
                                        v119 = System.Func<KeyValuePair<string, int>, bool>_TypeInfo;
                                        *(_DWORD *)(v27 + 152) = v118;
                                        stock = (System_Collections_Generic_IEnumerable_TSource__o *)merchantEconomy->fields.stock;
                                        v121 = (System_Func_TSource__bool__o *)sub_CB6D70(v119);
                                        System.Func<KeyValuePair<object, int>, bool>$$.ctor(
                                          v121,
                                          v5,
                                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__10()`,
                                          0);
                                        *(_DWORD *)(v27 + 156) = System.Linq.Enumerable$$Count<KeyValuePair<object, int>>(
                                                                   stock,
                                                                   v121,
                                                                   (const MethodInfo_130B794 *)Method$System.Linq.Enumerable.Count<KeyValuePair<string, int>>());
                                        balances = (int64_t)merchantEconomy->fields.exportDemand;
                                        if ( balances != 0 )
                                        {
                                          v122 = System.Collections.Generic.Dictionary<object, int>$$get_Values(
                                                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)balances,
                                                   (const MethodInfo_1375084 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
                                          *(_DWORD *)(v27 + 160) = System.Linq.Enumerable$$Sum(
                                                                     (System_Collections_Generic_IEnumerable_int__o *)v122,
                                                                     nullptr);
                                          balances = (int64_t)merchantEconomy->fields.niiExportDemand;
                                          if ( balances != 0 )
                                          {
                                            v123 = System.Collections.Generic.Dictionary<object, int>$$get_Values(
                                                     (System_Collections_Generic_Dictionary_TKey__TValue__o *)balances,
                                                     (const MethodInfo_1375084 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
                                            balances = System.Linq.Enumerable$$Sum(
                                                         (System_Collections_Generic_IEnumerable_int__o *)v123,
                                                         nullptr);
                                            *(_DWORD *)(v27 + 164) = balances;
                                            v125 = this->fields.State;
                                            if ( v125 != nullptr )
                                            {
                                              v126 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                              nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v125->fields.nativeZones;
                                              if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                                              {
                                                *(__n128 *)&v124 = j_il2cpp_runtime_class_init(v124);
                                                v126 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                              }
                                              v128 = v126->static_fields;
                                              _9__313_11 = (System_Func_TSource__bool__o *)v128->__9__313_11;
                                              if ( _9__313_11 == nullptr )
                                              {
                                                if ( *(&v126->_2.cctor_finished + 1) == 0 )
                                                {
                                                  j_il2cpp_runtime_class_init(v124);
                                                  v128 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                                }
                                                v130 = v128->__9;
                                                _9__313_11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
                                                System.Func<object, bool>$$.ctor(
                                                  _9__313_11,
                                                  v130,
                                                  `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_11()`,
                                                  0);
                                                p__9__313_11 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_11;
                                                *p__9__313_11 = (System_Func_NativeZone__bool__o *)_9__313_11;
                                                sub_CB6AC8(p__9__313_11, _9__313_11);
                                              }
                                              balances = System.Linq.Enumerable$$Count<object>_19972364(
                                                           nativeZones,
                                                           _9__313_11,
                                                           (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<NativeZone>());
                                              *(_DWORD *)(v27 + 168) = balances;
                                              v133 = this->fields.State;
                                              if ( v133 != nullptr )
                                              {
                                                anomalies = v133->fields.anomalies;
                                                if ( anomalies != nullptr )
                                                {
                                                  *(_DWORD *)(v27 + 172) = anomalies->fields._size;
                                                  *(_DWORD *)(v27 + 176) = Cordon.Domain.GameWorld$$ActualArtifactCount(
                                                                             this,
                                                                             v132);
                                                  *(_DWORD *)(v27 + 180) = Cordon.Domain.GameWorld$$EffectiveArtifactTarget(
                                                                             this,
                                                                             v135);
                                                  v137 = Cordon.Domain.GameWorld$$ResourceAvailability(this, v136);
                                                  *(_QWORD *)(v27 + 200) = v137;
                                                  sub_CB6AC8(v27 + 200, v137);
                                                  v139 = Cordon.Domain.GameWorld$$CareerAggregate(this, false, v138);
                                                  *(_QWORD *)(v27 + 208) = v139;
                                                  sub_CB6AC8(v27 + 208, v139);
                                                  v141 = Cordon.Domain.GameWorld$$ServiceMarketSummary(this, v140);
                                                  *(_QWORD *)(v27 + 216) = v141;
                                                  sub_CB6AC8(v27 + 216, v141);
                                                  v143 = Cordon.Domain.GameWorld$$ResourceDemand(
                                                           this,
                                                           v5->fields.now,
                                                           v142);
                                                  *(_QWORD *)(v27 + 224) = v143;
                                                  sub_CB6AC8(v27 + 224, v143);
                                                  v145 = Cordon.Domain.GameWorld$$InfrastructureSummary(this, v144);
                                                  *(_QWORD *)(v27 + 232) = v145;
                                                  sub_CB6AC8(v27 + 232, v145);
                                                  v147 = Cordon.Domain.GameWorld$$IntelSummary(this, v146);
                                                  *(_QWORD *)(v27 + 240) = v147;
                                                  sub_CB6AC8(v27 + 240, v147);
                                                  v149 = Cordon.Domain.GameWorld$$OperationsSummary(this, v148);
                                                  *(_QWORD *)(v27 + 248) = v149;
                                                  sub_CB6AC8(v27 + 248, v149);
                                                  v151 = Cordon.Domain.GameWorld$$RaidSummary(this, v150);
                                                  *(_QWORD *)(v27 + 256) = v151;
                                                  sub_CB6AC8(v27 + 256, v151);
                                                  v153 = Cordon.Domain.GameWorld$$SelectionSummary(this, v152);
                                                  *(_QWORD *)(v27 + 264) = v153;
                                                  sub_CB6AC8(v27 + 264, v153);
                                                  balances = Cordon.Domain.GameWorld$$ArtifactSourceCount(this, v154);
                                                  *(_DWORD *)(v27 + 184) = balances;
                                                  if ( v224 != nullptr )
                                                  {
                                                    *(_DWORD *)(v27 + 188) = v224[1].klass;
                                                    v155 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
                                                    System.Func<object, bool>$$.ctor(
                                                      v155,
                                                      0,
                                                      Method$Cordon.Domain.JunkMarketRules.UsefulCache(),
                                                      0);
                                                    *(_DWORD *)(v27 + 192) = System.Linq.Enumerable$$Count<object>_19972364(
                                                                               v224,
                                                                               v155,
                                                                               (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Container>()_33213688);
                                                    v156 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(1, 3, nullptr);
                                                    v157 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, int>_TypeInfo);
                                                    System.Func<int, int>$$.ctor(
                                                      v157,
                                                      this,
                                                      Method$Cordon.Domain.GameWorld.LiveMutantCount(),
                                                      0);
                                                    v158 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, int>(v156, v157, (const MethodInfo_1315048 *)Method$System.Linq.Enumerable.Select<int, int>());
                                                    v159 = System.Linq.Enumerable$$ToArray<int>(
                                                             v158,
                                                             (const MethodInfo_1320528 *)Method$System.Linq.Enumerable.ToArray<int>());
                                                    *(_QWORD *)(v27 + 272) = v159;
                                                    sub_CB6AC8(v27 + 272, v159);
                                                    v160 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(1, 3, nullptr);
                                                    v161 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, int>_TypeInfo);
                                                    System.Func<int, int>$$.ctor(
                                                      v161,
                                                      this,
                                                      Method$Cordon.Domain.GameWorld.NaturalMutantTarget(),
                                                      0);
                                                    v162 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, int>(v160, v161, (const MethodInfo_1315048 *)Method$System.Linq.Enumerable.Select<int, int>());
                                                    v163 = System.Linq.Enumerable$$ToArray<int>(
                                                             v162,
                                                             (const MethodInfo_1320528 *)Method$System.Linq.Enumerable.ToArray<int>());
                                                    *(_QWORD *)(v27 + 280) = v163;
                                                    sub_CB6AC8(v27 + 280, v163);
                                                    v165 = this->fields.EnforceNaturalMutantFloor ? 40 : 0;
                                                    *(_DWORD *)(v27 + 288) = v165;
                                                    *(_DWORD *)(v27 + 292) = Cordon.Domain.GameWorld$$get_NaturalMutantAliveTotal(
                                                                               this,
                                                                               v164);
                                                    *(_DWORD *)(v27 + 296) = Cordon.Domain.GameWorld$$get_NaturalMutantTargetTotal(
                                                                               this,
                                                                               v166);
                                                    if ( this->fields.EnforceNaturalMutantFloor )
                                                    {
                                                      v169 = Cordon.Domain.GameWorld$$get_NaturalMutantAliveTotal(
                                                               this,
                                                               v167);
                                                      v171 = (System_Collections_Generic_IEnumerable_TSource__o *)v223;
                                                      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                                                        j_il2cpp_runtime_class_init(v170);
                                                      balances = System.Math$$Max_27420712(0, 40 - v169, nullptr);
                                                    }
                                                    else
                                                    {
                                                      balances = 0;
                                                      v171 = (System_Collections_Generic_IEnumerable_TSource__o *)v223;
                                                    }
                                                    *(_DWORD *)(v27 + 300) = balances;
                                                    v172 = this->fields.State;
                                                    if ( v172 != nullptr )
                                                    {
                                                      v173 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                      *(_BYTE *)(v27 + 304) = v172->fields.zoneEventsEnabled;
                                                      *(_DWORD *)(v27 + 308) = v172->fields.zoneEventMinMinutes;
                                                      *(_DWORD *)(v27 + 312) = v172->fields.zoneEventMaxMinutes;
                                                      events = (System_Collections_Generic_IEnumerable_TSource__o *)v172->fields.events;
                                                      if ( *(&v173->_2.cctor_finished + 1) == 0 )
                                                      {
                                                        *(__n128 *)&v168 = j_il2cpp_runtime_class_init(v168);
                                                        v173 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                      }
                                                      v175 = v173->static_fields;
                                                      _9__313_12 = (System_Func_TSource__bool__o *)v175->__9__313_12;
                                                      if ( _9__313_12 == nullptr )
                                                      {
                                                        if ( *(&v173->_2.cctor_finished + 1) == 0 )
                                                        {
                                                          j_il2cpp_runtime_class_init(v168);
                                                          v175 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                                        }
                                                        v177 = v175->__9;
                                                        _9__313_12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
                                                        System.Func<object, bool>$$.ctor(
                                                          _9__313_12,
                                                          v177,
                                                          `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_12()`,
                                                          0);
                                                        p__9__313_12 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_12;
                                                        *p__9__313_12 = (System_Func_WorldEvent__bool__o *)_9__313_12;
                                                        sub_CB6AC8(p__9__313_12, _9__313_12);
                                                      }
                                                      balances = System.Linq.Enumerable$$Count<object>_19972364(
                                                                   events,
                                                                   _9__313_12,
                                                                   (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<WorldEvent>());
                                                      *(_DWORD *)(v27 + 316) = balances;
                                                      v179 = this->fields.State;
                                                      if ( v179 != nullptr )
                                                      {
                                                        *(double *)(v27 + 320) = `Cordon.Domain.GameWorld.<>c__DisplayClass313_0$$<AdminAdaptiveDetail>g__Remaining|0`(
                                                                                   v5,
                                                                                   v179->fields.nextRaidAt,
                                                                                   nullptr);
                                                        v180 = this->fields.State;
                                                        if ( v180 != nullptr )
                                                        {
                                                          *(double *)(v27 + 328) = `Cordon.Domain.GameWorld.<>c__DisplayClass313_0$$<AdminAdaptiveDetail>g__Remaining|0`(
                                                                                     v5,
                                                                                     v180->fields.nextEcologyAt,
                                                                                     nullptr);
                                                          v181 = this->fields.State;
                                                          if ( v181 != nullptr )
                                                          {
                                                            *(double *)(v27 + 336) = `Cordon.Domain.GameWorld.<>c__DisplayClass313_0$$<AdminAdaptiveDetail>g__Remaining|0`(
                                                                                       v5,
                                                                                       v181->fields.nextMutantRotationAt,
                                                                                       nullptr);
                                                            v182 = this->fields.State;
                                                            if ( v182 != nullptr )
                                                            {
                                                              *(double *)&v183 = `Cordon.Domain.GameWorld.<>c__DisplayClass313_0$$<AdminAdaptiveDetail>g__Remaining|0`(
                                                                                   v5,
                                                                                   v182->fields.nextArtifactRotationAt,
                                                                                   nullptr);
                                                              *(_QWORD *)(v27 + 344) = *(_QWORD *)&v183;
                                                              if ( v171 != nullptr )
                                                              {
                                                                if ( v171[1].klass != nullptr )
                                                                {
                                                                  v184 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                                  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished
                                                                       + 1) == 0 )
                                                                  {
                                                                    *(__n128 *)&v183 = j_il2cpp_runtime_class_init(v183);
                                                                    v184 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                                  }
                                                                  v185 = v184->static_fields;
                                                                  _9__313_13 = (System_Func_TSource__double__o *)v185->__9__313_13;
                                                                  if ( _9__313_13 == nullptr )
                                                                  {
                                                                    if ( *(&v184->_2.cctor_finished + 1) == 0 )
                                                                    {
                                                                      j_il2cpp_runtime_class_init(v183);
                                                                      v185 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                                                    }
                                                                    v187 = v185->__9;
                                                                    _9__313_13 = (System_Func_TSource__double__o *)sub_CB6D70(System.Func<Container, double>_TypeInfo);
                                                                    System.Func<object, double>$$.ctor(
                                                                      _9__313_13,
                                                                      v187,
                                                                      `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_13()`,
                                                                      0);
                                                                    p__9__313_13 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_13;
                                                                    *p__9__313_13 = (System_Func_Container__double__o *)_9__313_13;
                                                                    sub_CB6AC8(p__9__313_13, _9__313_13);
                                                                  }
                                                                  v189 = System.Linq.Enumerable$$Min<object>_19997940(
                                                                           v171,
                                                                           _9__313_13,
                                                                           (const MethodInfo_13124F4 *)Method$System.Linq.Enumerable.Min<Container>());
                                                                  *(double *)&v183 = `Cordon.Domain.GameWorld.<>c__DisplayClass313_0$$<AdminAdaptiveDetail>g__Remaining|0`(
                                                                                       v5,
                                                                                       v189,
                                                                                       nullptr);
                                                                }
                                                                else
                                                                {
                                                                  *(_QWORD *)&v183 = -1.0;
                                                                }
                                                                *(_QWORD *)(v27 + 352) = *(_QWORD *)&v183;
                                                                v190 = this->fields.State;
                                                                if ( v190 != nullptr )
                                                                {
                                                                  zoneEventMinMinutes = v190->fields.zoneEventMinMinutes;
                                                                  if ( *(&Cordon.Domain.AdaptiveWorldRules_TypeInfo->_2.cctor_finished
                                                                       + 1) == 0 )
                                                                    j_il2cpp_runtime_class_init(v183);
                                                                  *(double *)(v27 + 360) = Cordon.Domain.AdaptiveWorldRules$$Delay(
                                                                                             (float)zoneEventMinMinutes,
                                                                                             percent,
                                                                                             nullptr);
                                                                  v192 = this->fields.State;
                                                                  if ( v192 != nullptr )
                                                                  {
                                                                    *(double *)(v27 + 368) = Cordon.Domain.AdaptiveWorldRules$$Delay(
                                                                                               (float)v192->fields.zoneEventMaxMinutes,
                                                                                               percent,
                                                                                               nullptr);
                                                                    v194 = Cordon.Domain.GameWorld$$RecentAdaptiveDays(
                                                                             this,
                                                                             v5->fields.now,
                                                                             v193);
                                                                    v196 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                                    v197 = (System_Collections_Generic_IEnumerable_TSource__o *)v194;
                                                                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished
                                                                         + 1) == 0 )
                                                                    {
                                                                      *(__n128 *)&v195 = j_il2cpp_runtime_class_init(v195);
                                                                      v196 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                                    }
                                                                    v198 = v196->static_fields;
                                                                    _9__313_14 = (System_Func_TSource__TKey__o *)v198->__9__313_14;
                                                                    if ( _9__313_14 == nullptr )
                                                                    {
                                                                      if ( *(&v196->_2.cctor_finished + 1) == 0 )
                                                                      {
                                                                        j_il2cpp_runtime_class_init(v195);
                                                                        v198 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                                                      }
                                                                      v200 = v198->__9;
                                                                      _9__313_14 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                                                                      System.Func<object, long>$$.ctor(
                                                                        _9__313_14,
                                                                        v200,
                                                                        `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_14()`,
                                                                        0);
                                                                      p__9__313_14 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_14;
                                                                      *p__9__313_14 = (System_Func_AdaptiveDay__long__o *)_9__313_14;
                                                                      sub_CB6AC8(p__9__313_14, _9__313_14);
                                                                    }
                                                                    v202 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, long>(v197, _9__313_14, (const MethodInfo_1312AC4 *)Method$System.Linq.Enumerable.OrderBy<AdaptiveDay, long>());
                                                                    v203 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<AdaptiveDay, AdminAdaptiveDayView>_TypeInfo);
                                                                    System.Func<object, object>$$.ctor(
                                                                      v203,
                                                                      this,
                                                                      Method$Cordon.Domain.GameWorld.AdaptiveDayView(),
                                                                      0);
                                                                    v204 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(v202, v203, (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<AdaptiveDay, AdminAdaptiveDayView>());
                                                                    v205 = System.Linq.Enumerable$$ToArray<object>(
                                                                             v204,
                                                                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminAdaptiveDayView>());
                                                                    *(_QWORD *)(v27 + 376) = v205;
                                                                    sub_CB6AC8(v27 + 376, v205);
                                                                    v206 = this->fields.State;
                                                                    if ( v206 != nullptr )
                                                                    {
                                                                      v207 = v206->fields.adaptive;
                                                                      if ( v207 != nullptr )
                                                                      {
                                                                        v208 = (System_Collections_Generic_IEnumerable_TSource__o *)v207->fields.days;
                                                                        v209 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AdaptiveDay, bool>_TypeInfo);
                                                                        System.Func<object, bool>$$.ctor(
                                                                          v209,
                                                                          v5,
                                                                          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass313_0.<AdminAdaptiveDetail>b__15()`,
                                                                          0);
                                                                        v210 = System.Linq.Enumerable$$Where<object>(
                                                                                 v208,
                                                                                 v209,
                                                                                 (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<AdaptiveDay>());
                                                                        v212 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                                        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished
                                                                             + 1) == 0 )
                                                                        {
                                                                          *(__n128 *)&v211 = j_il2cpp_runtime_class_init(v211);
                                                                          v212 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                                        }
                                                                        v213 = v212->static_fields;
                                                                        _9__313_16 = (System_Func_TSource__TKey__o *)v213->__9__313_16;
                                                                        if ( _9__313_16 == nullptr )
                                                                        {
                                                                          if ( *(&v212->_2.cctor_finished + 1) == 0 )
                                                                          {
                                                                            j_il2cpp_runtime_class_init(v211);
                                                                            v213 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                                                          }
                                                                          v215 = v213->__9;
                                                                          _9__313_16 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                                                                          System.Func<object, long>$$.ctor(
                                                                            _9__313_16,
                                                                            v215,
                                                                            `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveDetail>b__313_16()`,
                                                                            0);
                                                                          p__9__313_16 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__313_16;
                                                                          *p__9__313_16 = (System_Func_AdaptiveDay__long__o *)_9__313_16;
                                                                          sub_CB6AC8(p__9__313_16, _9__313_16);
                                                                        }
                                                                        v217 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, long>(v210, _9__313_16, (const MethodInfo_1312AC4 *)Method$System.Linq.Enumerable.OrderBy<AdaptiveDay, long>());
                                                                        v218 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<AdaptiveDay, AdminAdaptiveDayView>_TypeInfo);
                                                                        System.Func<object, object>$$.ctor(
                                                                          v218,
                                                                          this,
                                                                          Method$Cordon.Domain.GameWorld.AdaptiveDayView(),
                                                                          0);
                                                                        v219 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(v217, v218, (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<AdaptiveDay, AdminAdaptiveDayView>());
                                                                        v220 = System.Linq.Enumerable$$ToArray<object>(
                                                                                 v219,
                                                                                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminAdaptiveDayView>());
                                                                        *(_QWORD *)(v27 + 384) = v220;
                                                                        sub_CB6AC8(v27 + 384, v220);
                                                                        return (Cordon_Domain_AdminAdaptiveDetailView_o *)v27;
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
  sub_CB6D80(balances);
}

