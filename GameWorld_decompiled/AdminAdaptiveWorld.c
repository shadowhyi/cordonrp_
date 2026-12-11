// Function: AdminAdaptiveWorld
// Signature: public AdminAdaptiveWorldView AdminAdaptiveWorld() { }
// Resolved:  0x0104EF4C (via va)
// Source:    RVA 0x104EF4C, Offset 0x104AF4C, VA 0x104EF4C

Cordon_Domain_AdminAdaptiveWorldView_o *Cordon.Domain.GameWorld$$AdminAdaptiveWorld(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass370_0_o *v3; // x20
  int64_t v4; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x1
  Cordon_Domain_GameWorld___c__DisplayClass370_0_Fields *p_fields; // x29
  long double v8; // q0
  System_Func_long__o *merchantClock; // x8
  int64_t v10; // x21
  const MethodInfo *v11; // x2
  Cordon_Domain_AdaptiveDay_array *v12; // x0
  long double v13; // q0
  Cordon_Domain_GameWorld___c_c *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v15; // x23
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__int__o *_9__370_0; // x24
  Cordon_Domain_GameWorld___c_o *v18; // x25
  System_Func_AdaptiveDay__int__o **p__9__370_0; // x0
  int32_t v20; // w0
  long double v21; // q0
  Cordon_Domain_GameWorld___c_c *v22; // x8
  int v23; // w27
  Cordon_Domain_GameWorld___c_StaticFields *v24; // x9
  System_Func_TSource__int__o *_9__370_1; // x24
  Cordon_Domain_GameWorld___c_o *v26; // x25
  System_Func_AdaptiveDay__int__o **p__9__370_1; // x0
  int32_t v28; // w0
  long double v29; // q0
  Cordon_Domain_GameWorld___c_c *v30; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v31; // x9
  System_Func_TSource__int__o *_9__370_2; // x24
  Cordon_Domain_GameWorld___c_o *v33; // x25
  System_Func_AdaptiveDay__int__o **p__9__370_2; // x0
  int32_t v35; // w0
  long double v36; // q0
  Cordon_Domain_GameWorld___c_c *v37; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v38; // x9
  System_Func_TSource__long__o *_9__370_3; // x24
  Cordon_Domain_GameWorld___c_o *v40; // x28
  System_Func_AdaptiveDay__long__o **p__9__370_3; // x0
  int64_t v42; // x28
  __int64 v43; // x24
  const MethodInfo *v44; // x1
  bool v45; // w8
  Cordon_Domain_AdaptiveWorldState_o *a; // x9
  System_String_o *mode; // x1
  const MethodInfo *v48; // x2
  Cordon_Domain_AdminHarvestQuotaView_array *v49; // x0
  const MethodInfo *v50; // x2
  Cordon_Domain_AdminHuntSector_array *v51; // x0
  const MethodInfo *v52; // x2
  Cordon_Domain_AdminPersonalFarmView_array *v53; // x0
  const MethodInfo *v54; // x2
  Cordon_Domain_GrowthForecastView_array *v55; // x0
  const MethodInfo *v56; // x1
  Cordon_Domain_GrowthCohortView_array *v57; // x0
  const MethodInfo *v58; // x1
  Cordon_Domain_AdminAdaptivePriceRow_array *v59; // x0
  Cordon_Domain_AdaptiveWorldState_o *v60; // x8
  long double v61; // q0
  __int64 v62; // d1
  Cordon_Domain_GameWorld___c_c *v63; // x0
  int v64; // w9
  Cordon_Domain_GameWorld___c_StaticFields *v65; // x8
  System_Func_TSource__bool__o *_9__370_4; // x29
  Cordon_Domain_GameWorld___c_o *v67; // x25
  System_Func_AdaptiveDay__bool__o **p__9__370_4; // x0
  double v69; // d8
  long double v70; // q0
  Cordon_Domain_GameWorld___c_c *v71; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v72; // x8
  System_Func_TSource__long__o *_9__370_5; // x28
  Cordon_Domain_GameWorld___c_o *v74; // x25
  System_Func_AdaptiveDay__long__o **p__9__370_5; // x0
  int64_t v76; // x0
  long double v77; // q0
  Cordon_Domain_GameWorld___c_c *v78; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v79; // x9
  System_Func_TSource__long__o *_9__370_6; // x28
  Cordon_Domain_GameWorld___c_o *v81; // x25
  System_Func_AdaptiveDay__long__o **p__9__370_6; // x0
  int64_t v83; // x0
  long double v84; // q0
  Cordon_Domain_GameWorld___c_c *v85; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v86; // x9
  System_Func_TSource__long__o *_9__370_7; // x28
  Cordon_Domain_GameWorld___c_o *v88; // x25
  System_Func_AdaptiveDay__long__o **p__9__370_7; // x0
  int64_t v90; // x0
  long double v91; // q0
  Cordon_Domain_GameWorld___c_c *v92; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v93; // x9
  System_Func_TSource__long__o *_9__370_8; // x28
  Cordon_Domain_GameWorld___c_o *v95; // x25
  System_Func_AdaptiveDay__long__o **p__9__370_8; // x0
  int64_t v97; // x0
  long double v98; // q0
  Cordon_Domain_GameWorld___c_c *v99; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v100; // x9
  System_Func_TSource__long__o *_9__370_9; // x28
  Cordon_Domain_GameWorld___c_o *v102; // x25
  System_Func_AdaptiveDay__long__o **p__9__370_9; // x0
  int64_t v104; // x0
  long double v105; // q0
  Cordon_Domain_GameWorld___c_c *v106; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v107; // x9
  System_Func_TSource__long__o *_9__370_10; // x28
  Cordon_Domain_GameWorld___c_o *v109; // x25
  System_Func_AdaptiveDay__long__o **p__9__370_10; // x0
  const MethodInfo *v111; // x2
  Cordon_Domain_AdaptiveWorldState_o *v112; // x8
  double personalFunds; // d0
  int64_t factionTreasury; // x8
  long double v115; // q0
  Cordon_Domain_AdaptiveWorldState_o *v116; // x8
  double v117; // d9
  int32_t loadPercent; // w9
  bool loadMeasured; // w10
  __int128 v120; // q1
  __int64 v121; // d2
  Cordon_Domain_GameWorld___c_c *v122; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v123; // x8
  System_Func_TSource__double__o *_9__370_11; // x27
  Cordon_Domain_GameWorld___c_o *v125; // x25
  System_Func_AdaptiveDay__double__o **p__9__370_11; // x0
  Cordon_Domain_GameWorld___c_c *v127; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v128; // x8
  System_Func_TSource__double__o *_9__370_12; // x27
  Cordon_Domain_GameWorld___c_o *v130; // x25
  System_Func_AdaptiveDay__double__o **p__9__370_12; // x0
  Cordon_Domain_GameWorld___c_c *v132; // x0
  double v133; // d0
  Cordon_Domain_GameWorld___c_StaticFields *v134; // x8
  System_Func_TSource__double__o *_9__370_13; // x26
  Cordon_Domain_GameWorld___c_o *v136; // x25
  System_Func_AdaptiveDay__double__o **p__9__370_13; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v138; // x23
  System_Func_TSource__TResult__o *v139; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v140; // x0
  System_Object_array *v141; // x0
  const MethodInfo *v142; // x2
  Cordon_Domain_WorldState_o *v143; // x8
  int32_t v144; // w8
  const MethodInfo *v145; // x2
  Cordon_Domain_AdminNpcMarketView_array *v146; // x0
  const MethodInfo *v147; // x1
  Cordon_Domain_AdminAdaptiveSeasonView_o *v148; // x0
  const MethodInfo *v149; // x2
  Cordon_Domain_AdminAdaptiveDetailView_o *v150; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v151; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v152; // x0
  long double v153; // q0
  Cordon_Domain_GameWorld___c_c *v154; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v155; // x19
  Cordon_Domain_GameWorld___c_StaticFields *v156; // x9
  System_Func_TSource__TResult__o *_9__370_15; // x20
  Cordon_Domain_GameWorld___c_o *v158; // x21
  System_Func_AdaptiveChange__AdaptiveChange__o **p__9__370_15; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v160; // x0
  System_Object_array *v161; // x0
  int v163; // [xsp+4h] [xbp-8Ch]
  int v164; // [xsp+14h] [xbp-7Ch]
  Cordon_Domain_GameWorld___c__DisplayClass370_0_Fields *v165; // [xsp+18h] [xbp-78h]

  if ( (byte_2077057 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdminAdaptiveWorldView_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.AsEnumerable<AdaptiveChange>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<AdaptiveDay>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Reverse<AdaptiveChange>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<AdaptiveChange, AdaptiveChange>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<int, AdaptiveModuleView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217960);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<AdaptiveDay>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdaptiveChange>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdaptiveModuleView>());
    sub_CB6B1C(&System.Func<int, AdaptiveModuleView>_TypeInfo);
    sub_CB6B1C(&System.Func<AdaptiveDay, int>_TypeInfo);
    sub_CB6B1C(&System.Func<AdaptiveDay, double>_TypeInfo);
    sub_CB6B1C(&System.Func<AdaptiveDay, long>_TypeInfo);
    sub_CB6B1C(&System.Func<AdaptiveChange, AdaptiveChange>_TypeInfo);
    sub_CB6B1C(&System.Func<AdaptiveDay, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_13()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_15()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_8()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass370_0.<AdminAdaptiveWorld>b__14()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass370_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077057 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass370_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass370_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass370_0$$.ctor`(v3, nullptr);
  if ( v3 != nullptr )
  {
    v3->fields.__4__this = this;
    sub_CB6AC8(&v3->fields.__4__this, this);
    State = this->fields.State;
    if ( State != nullptr )
    {
      adaptive = State->fields.adaptive;
      v3->fields.a = adaptive;
      p_fields = &v3->fields;
      *(__n128 *)&v8 = sub_CB6AC8(&v3->fields, adaptive);
      merchantClock = this->fields.merchantClock;
      if ( merchantClock != nullptr )
      {
        v10 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))merchantClock->fields.invoke_impl)(
                merchantClock->fields.method_code,
                merchantClock->fields.method,
                v8);
        v12 = Cordon.Domain.GameWorld$$RecentAdaptiveDays(this, v10, v11);
        v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v15 = (System_Collections_Generic_IEnumerable_TSource__o *)v12;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v13 = j_il2cpp_runtime_class_init(v13);
          v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        static_fields = v14->static_fields;
        _9__370_0 = (System_Func_TSource__int__o *)static_fields->__9__370_0;
        if ( _9__370_0 == nullptr )
        {
          if ( *(&v14->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v13);
            static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v18 = static_fields->__9;
          _9__370_0 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<AdaptiveDay, int>_TypeInfo);
          System.Func<object, int>$$.ctor(
            _9__370_0,
            v18,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_0()`,
            0);
          p__9__370_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_0;
          *p__9__370_0 = (System_Func_AdaptiveDay__int__o *)_9__370_0;
          sub_CB6AC8(p__9__370_0, _9__370_0);
        }
        v20 = System.Linq.Enumerable$$Sum<object>(
                v15,
                _9__370_0,
                (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217960);
        v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v23 = v20;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
          v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v24 = v22->static_fields;
        _9__370_1 = (System_Func_TSource__int__o *)v24->__9__370_1;
        if ( _9__370_1 == nullptr )
        {
          if ( *(&v22->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v21);
            v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v26 = v24->__9;
          _9__370_1 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<AdaptiveDay, int>_TypeInfo);
          System.Func<object, int>$$.ctor(
            _9__370_1,
            v26,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_1()`,
            0);
          p__9__370_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_1;
          *p__9__370_1 = (System_Func_AdaptiveDay__int__o *)_9__370_1;
          sub_CB6AC8(p__9__370_1, _9__370_1);
        }
        v28 = System.Linq.Enumerable$$Sum<object>(
                v15,
                _9__370_1,
                (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217960);
        v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v163 = v28;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v29 = j_il2cpp_runtime_class_init(v29);
          v30 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v31 = v30->static_fields;
        _9__370_2 = (System_Func_TSource__int__o *)v31->__9__370_2;
        if ( _9__370_2 == nullptr )
        {
          if ( *(&v30->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v29);
            v31 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v33 = v31->__9;
          _9__370_2 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<AdaptiveDay, int>_TypeInfo);
          System.Func<object, int>$$.ctor(
            _9__370_2,
            v33,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_2()`,
            0);
          p__9__370_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_2;
          *p__9__370_2 = (System_Func_AdaptiveDay__int__o *)_9__370_2;
          sub_CB6AC8(p__9__370_2, _9__370_2);
        }
        v35 = System.Linq.Enumerable$$Sum<object>(
                v15,
                _9__370_2,
                (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217960);
        v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        v164 = v35;
        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
        {
          *(__n128 *)&v36 = j_il2cpp_runtime_class_init(v36);
          v37 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
        }
        v38 = v37->static_fields;
        _9__370_3 = (System_Func_TSource__long__o *)v38->__9__370_3;
        if ( _9__370_3 == nullptr )
        {
          if ( *(&v37->_2.cctor_finished + 1) == 0 )
          {
            j_il2cpp_runtime_class_init(v36);
            v38 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
          }
          v40 = v38->__9;
          _9__370_3 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
          System.Func<object, long>$$.ctor(
            _9__370_3,
            v40,
            `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_3()`,
            0);
          p__9__370_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_3;
          *p__9__370_3 = (System_Func_AdaptiveDay__long__o *)_9__370_3;
          sub_CB6AC8(p__9__370_3, _9__370_3);
        }
        v42 = System.Linq.Enumerable$$Sum<object>_20048928(
                v15,
                _9__370_3,
                (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
        v43 = sub_CB6D70(Cordon.Domain.AdminAdaptiveWorldView_TypeInfo);
        Cordon.Domain.AdminAdaptiveWorldView$$.ctor((Cordon_Domain_AdminAdaptiveWorldView_o *)v43, nullptr);
        v4 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v44);
        v45 = (v4 & 1) != 0 && !this->fields._TesterMode_k__BackingField;
        if ( v43 != 0 )
        {
          a = p_fields->a;
          *(_BYTE *)(v43 + 16) = v45;
          if ( a != nullptr )
          {
            mode = a->fields.mode;
            *(_QWORD *)(v43 + 24) = mode;
            sub_CB6AC8(v43 + 24, mode);
            if ( p_fields->a != nullptr )
            {
              *(_DWORD *)(v43 + 160) = p_fields->a->fields.pressure;
              v49 = Cordon.Domain.GameWorld$$AdminFarmQuotas(this, v10, v48);
              *(_QWORD *)(v43 + 168) = v49;
              sub_CB6AC8(v43 + 168, v49);
              v51 = Cordon.Domain.GameWorld$$AdminHuntSectors(this, v10, v50);
              *(_QWORD *)(v43 + 184) = v51;
              sub_CB6AC8(v43 + 184, v51);
              v53 = Cordon.Domain.GameWorld$$AdminPersonalFarm(this, v10, v52);
              *(_QWORD *)(v43 + 192) = v53;
              sub_CB6AC8(v43 + 192, v53);
              v55 = Cordon.Domain.GameWorld$$AdminGrowth(this, v10, v54);
              *(_QWORD *)(v43 + 208) = v55;
              sub_CB6AC8(v43 + 208, v55);
              v57 = Cordon.Domain.GameWorld$$GrowthAggregate(this, v56);
              *(_QWORD *)(v43 + 216) = v57;
              sub_CB6AC8(v43 + 216, v57);
              v59 = Cordon.Domain.GameWorld$$AdminFarmPrices(this, v58);
              *(_QWORD *)(v43 + 176) = v59;
              sub_CB6AC8(v43 + 176, v59);
              v60 = p_fields->a;
              v165 = &v3->fields;
              *(_QWORD *)(v43 + 32) = v10;
              if ( v60 != nullptr )
              {
                v61 = *(long double *)&v60->fields.nextEcologyUtc;
                v62 = *(_QWORD *)&v60->fields.registered;
                v63 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                *(_DWORD *)(v43 + 128) = v23;
                *(long double *)(v43 + 40) = v61;
                *(_QWORD *)(v43 + 136) = v62;
                v64 = *(&v63->_2.cctor_finished + 1);
                *(_QWORD *)(v43 + 56) = v60->fields.nextEconomyUtc;
                if ( v64 == 0 )
                {
                  *(__n128 *)&v61 = j_il2cpp_runtime_class_init(v61);
                  v63 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v65 = v63->static_fields;
                _9__370_4 = (System_Func_TSource__bool__o *)v65->__9__370_4;
                if ( _9__370_4 == nullptr )
                {
                  if ( *(&v63->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v61);
                    v65 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v67 = v65->__9;
                  _9__370_4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AdaptiveDay, bool>_TypeInfo);
                  System.Func<object, bool>$$.ctor(
                    _9__370_4,
                    v67,
                    `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_4()`,
                    0);
                  p__9__370_4 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_4;
                  *p__9__370_4 = (System_Func_AdaptiveDay__bool__o *)_9__370_4;
                  sub_CB6AC8(p__9__370_4, _9__370_4);
                }
                v69 = (double)v23;
                *(_DWORD *)(v43 + 132) = System.Linq.Enumerable$$Count<object>_19972364(
                                           v15,
                                           _9__370_4,
                                           (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<AdaptiveDay>());
                *(_QWORD *)(v43 + 64) = v42;
                if ( v23 < 1 )
                  *(_QWORD *)&v70 = 0;
                else
                  *(double *)&v70 = (double)v42 / v69;
                v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                *(_QWORD *)(v43 + 224) = *(_QWORD *)&v70;
                if ( *(&v71->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v70 = j_il2cpp_runtime_class_init(v70);
                  v71 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v72 = v71->static_fields;
                _9__370_5 = (System_Func_TSource__long__o *)v72->__9__370_5;
                if ( _9__370_5 == nullptr )
                {
                  if ( *(&v71->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v70);
                    v72 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v74 = v72->__9;
                  _9__370_5 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                  System.Func<object, long>$$.ctor(
                    _9__370_5,
                    v74,
                    `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_5()`,
                    0);
                  p__9__370_5 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_5;
                  *p__9__370_5 = (System_Func_AdaptiveDay__long__o *)_9__370_5;
                  sub_CB6AC8(p__9__370_5, _9__370_5);
                }
                v76 = System.Linq.Enumerable$$Sum<object>_20048928(
                        v15,
                        _9__370_5,
                        (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                v78 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                *(_QWORD *)(v43 + 72) = v76;
                if ( *(&v78->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v77 = j_il2cpp_runtime_class_init(v77);
                  v78 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v79 = v78->static_fields;
                _9__370_6 = (System_Func_TSource__long__o *)v79->__9__370_6;
                if ( _9__370_6 == nullptr )
                {
                  if ( *(&v78->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v77);
                    v79 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v81 = v79->__9;
                  _9__370_6 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                  System.Func<object, long>$$.ctor(
                    _9__370_6,
                    v81,
                    `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_6()`,
                    0);
                  p__9__370_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_6;
                  *p__9__370_6 = (System_Func_AdaptiveDay__long__o *)_9__370_6;
                  sub_CB6AC8(p__9__370_6, _9__370_6);
                }
                v83 = System.Linq.Enumerable$$Sum<object>_20048928(
                        v15,
                        _9__370_6,
                        (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                v85 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                *(_QWORD *)(v43 + 80) = v83;
                if ( *(&v85->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v84 = j_il2cpp_runtime_class_init(v84);
                  v85 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v86 = v85->static_fields;
                _9__370_7 = (System_Func_TSource__long__o *)v86->__9__370_7;
                if ( _9__370_7 == nullptr )
                {
                  if ( *(&v85->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v84);
                    v86 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v88 = v86->__9;
                  _9__370_7 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                  System.Func<object, long>$$.ctor(
                    _9__370_7,
                    v88,
                    `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_7()`,
                    0);
                  p__9__370_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_7;
                  *p__9__370_7 = (System_Func_AdaptiveDay__long__o *)_9__370_7;
                  sub_CB6AC8(p__9__370_7, _9__370_7);
                }
                v90 = System.Linq.Enumerable$$Sum<object>_20048928(
                        v15,
                        _9__370_7,
                        (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                v92 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                *(_QWORD *)(v43 + 88) = v90;
                if ( *(&v92->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v91 = j_il2cpp_runtime_class_init(v91);
                  v92 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v93 = v92->static_fields;
                _9__370_8 = (System_Func_TSource__long__o *)v93->__9__370_8;
                if ( _9__370_8 == nullptr )
                {
                  if ( *(&v92->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v91);
                    v93 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v95 = v93->__9;
                  _9__370_8 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                  System.Func<object, long>$$.ctor(
                    _9__370_8,
                    v95,
                    `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_8()`,
                    0);
                  p__9__370_8 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_8;
                  *p__9__370_8 = (System_Func_AdaptiveDay__long__o *)_9__370_8;
                  sub_CB6AC8(p__9__370_8, _9__370_8);
                }
                v97 = System.Linq.Enumerable$$Sum<object>_20048928(
                        v15,
                        _9__370_8,
                        (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                v99 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                *(_QWORD *)(v43 + 96) = v97;
                if ( *(&v99->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v98 = j_il2cpp_runtime_class_init(v98);
                  v99 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v100 = v99->static_fields;
                _9__370_9 = (System_Func_TSource__long__o *)v100->__9__370_9;
                if ( _9__370_9 == nullptr )
                {
                  if ( *(&v99->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v98);
                    v100 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v102 = v100->__9;
                  _9__370_9 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                  System.Func<object, long>$$.ctor(
                    _9__370_9,
                    v102,
                    `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_9()`,
                    0);
                  p__9__370_9 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_9;
                  *p__9__370_9 = (System_Func_AdaptiveDay__long__o *)_9__370_9;
                  sub_CB6AC8(p__9__370_9, _9__370_9);
                }
                v104 = System.Linq.Enumerable$$Sum<object>_20048928(
                         v15,
                         _9__370_9,
                         (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                v106 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                *(_QWORD *)(v43 + 104) = v104;
                if ( *(&v106->_2.cctor_finished + 1) == 0 )
                {
                  *(__n128 *)&v105 = j_il2cpp_runtime_class_init(v105);
                  v106 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                }
                v107 = v106->static_fields;
                _9__370_10 = (System_Func_TSource__long__o *)v107->__9__370_10;
                if ( _9__370_10 == nullptr )
                {
                  if ( *(&v106->_2.cctor_finished + 1) == 0 )
                  {
                    j_il2cpp_runtime_class_init(v105);
                    v107 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                  }
                  v109 = v107->__9;
                  _9__370_10 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<AdaptiveDay, long>_TypeInfo);
                  System.Func<object, long>$$.ctor(
                    _9__370_10,
                    v109,
                    `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_10()`,
                    0);
                  p__9__370_10 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_10;
                  *p__9__370_10 = (System_Func_AdaptiveDay__long__o *)_9__370_10;
                  sub_CB6AC8(p__9__370_10, _9__370_10);
                }
                v4 = System.Linq.Enumerable$$Sum<object>_20048928(
                       v15,
                       _9__370_10,
                       (const MethodInfo_131EC20 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>()_33217968);
                v112 = v165->a;
                *(_QWORD *)(v43 + 112) = v4;
                if ( v112 != nullptr )
                {
                  personalFunds = v112->fields.personalFunds;
                  factionTreasury = v112->fields.factionTreasury;
                  *(double *)(v43 + 248) = personalFunds;
                  *(_QWORD *)(v43 + 120) = factionTreasury;
                  v4 = Cordon.Domain.GameWorld$$RecentAdaptiveEconomyEvidence(this, v10, v111);
                  v116 = v165->a;
                  *(_BYTE *)(v43 + 17) = v4 & 1;
                  if ( v116 != nullptr )
                  {
                    v117 = 0.0;
                    loadPercent = v116->fields.loadPercent;
                    loadMeasured = v116->fields.loadMeasured;
                    *(double *)(v43 + 256) = v116->fields.personalFundsChange;
                    *(_QWORD *)&v115 = 0;
                    *(_DWORD *)(v43 + 144) = loadPercent;
                    v120 = *(_OWORD *)&v116->fields.tickMeanMs;
                    v121 = *(_QWORD *)&v116->fields.mainlandQuotaPercent;
                    *(_BYTE *)(v43 + 18) = loadMeasured;
                    *(_OWORD *)(v43 + 232) = v120;
                    *(_QWORD *)(v43 + 148) = v121;
                    if ( v23 >= 1 )
                    {
                      v122 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                      {
                        *(__n128 *)&v115 = j_il2cpp_runtime_class_init(v115);
                        v122 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      }
                      v123 = v122->static_fields;
                      _9__370_11 = (System_Func_TSource__double__o *)v123->__9__370_11;
                      if ( _9__370_11 == nullptr )
                      {
                        if ( *(&v122->_2.cctor_finished + 1) == 0 )
                        {
                          j_il2cpp_runtime_class_init(v115);
                          v123 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                        }
                        v125 = v123->__9;
                        _9__370_11 = (System_Func_TSource__double__o *)sub_CB6D70(System.Func<AdaptiveDay, double>_TypeInfo);
                        System.Func<object, double>$$.ctor(
                          _9__370_11,
                          v125,
                          `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_11()`,
                          0);
                        p__9__370_11 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_11;
                        *p__9__370_11 = (System_Func_AdaptiveDay__double__o *)_9__370_11;
                        sub_CB6AC8(p__9__370_11, _9__370_11);
                      }
                      *(double *)&v115 = System.Linq.Enumerable$$Sum<object>_20048784(
                                           v15,
                                           _9__370_11,
                                           (const MethodInfo_131EB90 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>())
                                       / v69;
                    }
                    *(_QWORD *)(v43 + 264) = *(_QWORD *)&v115;
                    if ( v163 >= 1 )
                    {
                      v127 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                      {
                        *(__n128 *)&v115 = j_il2cpp_runtime_class_init(v115);
                        v127 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      }
                      v128 = v127->static_fields;
                      _9__370_12 = (System_Func_TSource__double__o *)v128->__9__370_12;
                      if ( _9__370_12 == nullptr )
                      {
                        if ( *(&v127->_2.cctor_finished + 1) == 0 )
                        {
                          j_il2cpp_runtime_class_init(v115);
                          v128 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                        }
                        v130 = v128->__9;
                        _9__370_12 = (System_Func_TSource__double__o *)sub_CB6D70(System.Func<AdaptiveDay, double>_TypeInfo);
                        System.Func<object, double>$$.ctor(
                          _9__370_12,
                          v130,
                          `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_12()`,
                          0);
                        p__9__370_12 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_12;
                        *p__9__370_12 = (System_Func_AdaptiveDay__double__o *)_9__370_12;
                        sub_CB6AC8(p__9__370_12, _9__370_12);
                      }
                      *(double *)&v115 = System.Linq.Enumerable$$Sum<object>_20048784(
                                           v15,
                                           _9__370_12,
                                           (const MethodInfo_131EB90 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>());
                      v117 = *(double *)&v115 / (double)v163;
                    }
                    *(double *)(v43 + 272) = v117;
                    if ( v164 < 1 )
                    {
                      v133 = 0.0;
                    }
                    else
                    {
                      v132 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                      {
                        *(__n128 *)&v115 = j_il2cpp_runtime_class_init(v115);
                        v132 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                      }
                      v134 = v132->static_fields;
                      _9__370_13 = (System_Func_TSource__double__o *)v134->__9__370_13;
                      if ( _9__370_13 == nullptr )
                      {
                        if ( *(&v132->_2.cctor_finished + 1) == 0 )
                        {
                          j_il2cpp_runtime_class_init(v115);
                          v134 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                        }
                        v136 = v134->__9;
                        _9__370_13 = (System_Func_TSource__double__o *)sub_CB6D70(System.Func<AdaptiveDay, double>_TypeInfo);
                        System.Func<object, double>$$.ctor(
                          _9__370_13,
                          v136,
                          `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_13()`,
                          0);
                        p__9__370_13 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_13;
                        *p__9__370_13 = (System_Func_AdaptiveDay__double__o *)_9__370_13;
                        sub_CB6AC8(p__9__370_13, _9__370_13);
                      }
                      v133 = System.Linq.Enumerable$$Sum<object>_20048784(
                               v15,
                               _9__370_13,
                               (const MethodInfo_131EB90 *)Method$System.Linq.Enumerable.Sum<AdaptiveDay>())
                           / (double)v164;
                    }
                    *(double *)(v43 + 280) = v133;
                    v138 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Range(
                                                                                  0,
                                                                                  8,
                                                                                  nullptr);
                    v139 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<int, AdaptiveModuleView>_TypeInfo);
                    System.Func<int, object>$$.ctor(
                      v139,
                      v3,
                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass370_0.<AdminAdaptiveWorld>b__14()`,
                      0);
                    v140 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<int, object>(
                                                                                  v138,
                                                                                  v139,
                                                                                  (const MethodInfo_1315690 *)Method$System.Linq.Enumerable.Select<int, AdaptiveModuleView>());
                    v141 = System.Linq.Enumerable$$ToArray<object>(
                             v140,
                             (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdaptiveModuleView>());
                    *(_QWORD *)(v43 + 288) = v141;
                    sub_CB6AC8(v43 + 288, v141);
                    v143 = this->fields.State;
                    if ( v143 != nullptr )
                    {
                      v144 = v143->fields.wantedBudgetDay == v10 / 86400 ? v143->fields.wantedBudgetPaid : 0;
                      *(_DWORD *)(v43 + 308) = v144;
                      *(_DWORD *)(v43 + 312) = Cordon.Domain.GameWorld$$AdaptiveFactor(this, 0, v142);
                      v146 = Cordon.Domain.GameWorld$$AdminNpcMarkets(this, v10, v145);
                      *(_QWORD *)(v43 + 296) = v146;
                      sub_CB6AC8(v43 + 296, v146);
                      v148 = Cordon.Domain.GameWorld$$AdminAdaptiveSeason(this, v147);
                      *(_QWORD *)(v43 + 328) = v148;
                      sub_CB6AC8(v43 + 328, v148);
                      v150 = Cordon.Domain.GameWorld$$AdminAdaptiveDetail(this, v10, v149);
                      *(_QWORD *)(v43 + 336) = v150;
                      sub_CB6AC8(v43 + 336, v150);
                      if ( v165->a != nullptr )
                      {
                        v151 = System.Linq.Enumerable$$AsEnumerable<object>(
                                 (System_Collections_Generic_IEnumerable_TSource__o *)v165->a->fields.history,
                                 (const MethodInfo_13023EC *)Method$System.Linq.Enumerable.AsEnumerable<AdaptiveChange>());
                        v152 = System.Linq.Enumerable$$Reverse<object>(
                                 v151,
                                 (const MethodInfo_1313898 *)Method$System.Linq.Enumerable.Reverse<AdaptiveChange>());
                        v154 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                        v155 = v152;
                        if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                        {
                          *(__n128 *)&v153 = j_il2cpp_runtime_class_init(v153);
                          v154 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                        }
                        v156 = v154->static_fields;
                        _9__370_15 = (System_Func_TSource__TResult__o *)v156->__9__370_15;
                        if ( _9__370_15 == nullptr )
                        {
                          if ( *(&v154->_2.cctor_finished + 1) == 0 )
                          {
                            j_il2cpp_runtime_class_init(v153);
                            v156 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                          }
                          v158 = v156->__9;
                          _9__370_15 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<AdaptiveChange, AdaptiveChange>_TypeInfo);
                          System.Func<object, object>$$.ctor(
                            _9__370_15,
                            v158,
                            `Method$Cordon.Domain.GameWorld.<>c.<AdminAdaptiveWorld>b__370_15()`,
                            0);
                          p__9__370_15 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__370_15;
                          *p__9__370_15 = (System_Func_AdaptiveChange__AdaptiveChange__o *)_9__370_15;
                          sub_CB6AC8(p__9__370_15, _9__370_15);
                        }
                        v160 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                                      v155,
                                                                                      _9__370_15,
                                                                                      (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<AdaptiveChange, AdaptiveChange>());
                        v161 = System.Linq.Enumerable$$ToArray<object>(
                                 v160,
                                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdaptiveChange>());
                        *(_QWORD *)(v43 + 320) = v161;
                        sub_CB6AC8(v43 + 320, v161);
                        return (Cordon_Domain_AdminAdaptiveWorldView_o *)v43;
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
  sub_CB6D80(v4);
}

