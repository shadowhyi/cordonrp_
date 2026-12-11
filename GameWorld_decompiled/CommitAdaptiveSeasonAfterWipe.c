// Function: CommitAdaptiveSeasonAfterWipe
// Signature: public Result CommitAdaptiveSeasonAfterWipe(long generation) { }
// Resolved:  0x01048BC8 (via va)
// Source:    RVA 0x1048BC8, Offset 0x1044BC8, VA 0x1048BC8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CommitAdaptiveSeasonAfterWipe(
        Cordon_Domain_GameWorld_o *this,
        int64_t generation,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_AdaptiveSeasonState_o *adaptiveSeason; // x29
  int64_t appliedGeneration; // x8
  __int64 *v9; // x8
  __int64 *v10; // x9
  int64_t committedGeneration; // x9
  System_Func_long__o *merchantClock; // x8
  unsigned __int64 v13; // x21
  Cordon_Domain_WorldState_o *v14; // x8
  System_Collections_Generic_IEnumerable_TSource__o *players; // x22
  System_Func_TSource__bool__o *v16; // x23
  long double v17; // q0
  Cordon_Domain_WorldState_o *v18; // x8
  System_Collections_Generic_IEnumerable_TSource__o *events; // x22
  Cordon_Domain_GameWorld___c_c *v20; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__333_1; // x23
  Cordon_Domain_GameWorld___c_o *v23; // x24
  System_Func_WorldEvent__bool__o **p__9__333_1; // x0
  Cordon_Domain_WorldState_o *v25; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x26
  __int64 v27; // x22
  __int64 v28; // x1
  Il2CppObject *v29; // x23
  __int64 v30; // x0
  Il2CppClass *v31; // x1
  __int64 v32; // x0
  Il2CppObject *v33; // x23
  __int64 v34; // x0
  Il2CppClass *v35; // x1
  __int64 v36; // x0
  Il2CppObject *v37; // x23
  __int64 v38; // x0
  Il2CppClass *v39; // x1
  __int64 v40; // x0
  Il2CppObject *v41; // x23
  __int64 v42; // x0
  Il2CppClass *v43; // x1
  __int64 v44; // x0
  Il2CppObject *v45; // x23
  __int64 v46; // x0
  Il2CppClass *v47; // x1
  __int64 v48; // x0
  Il2CppObject *v49; // x23
  __int64 v50; // x0
  Il2CppClass *v51; // x1
  __int64 v52; // x0
  Il2CppObject *v53; // x23
  __int64 v54; // x0
  Il2CppClass *v55; // x1
  __int64 v56; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v57; // x0
  System_Object_array *v58; // x0
  Cordon_Domain_WorldState_o *v59; // x8
  System_Collections_Generic_List_Player__o *v60; // x9
  int32_t size; // w9
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v62; // x0
  long double v63; // q0
  Cordon_Domain_GameWorld___c_c *v64; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v65; // x23
  Cordon_Domain_GameWorld___c_StaticFields *v66; // x9
  System_Func_TSource__long__o *_9__333_3; // x24
  Cordon_Domain_GameWorld___c_o *v68; // x25
  System_Func_int__long__o **p__9__333_3; // x0
  int64_t v70; // x0
  const MethodInfo *v71; // x2
  const MethodInfo *v72; // x1
  Cordon_Domain_WorldState_o *v73; // x8
  Cordon_Domain_MerchantEconomy_o *merchantEconomy; // x22
  const MethodInfo *v75; // x1
  int v76; // w8
  System_Collections_Generic_Dictionary_string__int__o *v77; // x0
  System_Collections_Generic_Dictionary_string__int__o **p_stock; // x22
  const MethodInfo *v79; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v81; // x22
  System_Func_TSource__bool__o *v82; // x23
  __int64 v83; // x0
  __int64 v84; // x22
  __int64 v85; // x8
  __int64 v86; // x9
  int *v87; // x10
  __int64 v88; // x0
  Cordon_Domain_GameWorld___c__DisplayClass333_0_o *v89; // x22
  __int64 v90; // x0
  __int64 v91; // x23
  __int64 v92; // x8
  __int64 v93; // x9
  int *v94; // x10
  __int64 v95; // x0
  __int64 v96; // x0
  System_String_o **p_f; // x26
  __int64 v98; // x0
  Cordon_Domain_WorldState_o *v99; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_Dictionary_object__object__o *supply; // x23
  System_String_o *v102; // x24
  Cordon_Domain_FactionSupplyState_o *v103; // x25
  const MethodInfo *v104; // x2
  __int64 v105; // x0
  Cordon_Domain_Catalog_o *v106; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v108; // x26
  System_Func_TSource__bool__o *v109; // x27
  System_Collections_Generic_IEnumerable_TSource__o *v110; // x26
  long double v111; // q0
  Cordon_Domain_GameWorld___c_c *v112; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v113; // x8
  System_Func_TSource__TKey__o *_9__333_6; // x27
  Cordon_Domain_GameWorld___c_o *v115; // x28
  Cordon_Domain_GameWorld___c_StaticFields *v116; // x8
  System_Func_TSource__TElement__o *v117; // x28
  System_Collections_Generic_Dictionary_TKey__TElement__o *v118; // x0
  __int64 v119; // x0
  const MethodInfo *v120; // x2
  const MethodInfo *v121; // x2
  const MethodInfo *v122; // x1
  Cordon_Domain_WorldState_o *v123; // x8
  const MethodInfo *v124; // x1
  const MethodInfo *v125; // x1
  Cordon_Domain_WorldState_o *v126; // x21
  double time; // d8
  const MethodInfo *v128; // x1
  Cordon_Domain_WorldState_o *v129; // x21
  double v130; // d8
  const MethodInfo *v131; // x1
  Cordon_Domain_WorldState_o *v132; // x21
  double v133; // d8
  float v134; // s0
  const MethodInfo *v135; // x2
  const MethodInfo *v136; // x1
  Cordon_Domain_WorldState_o *v137; // x21
  double v138; // d8
  float v139; // s0
  const MethodInfo *v140; // x2
  const MethodInfo *v141; // x1
  Cordon_Domain_WorldState_o *v142; // x21
  double v143; // d8
  int zoneEventMinMinutes; // w22
  const MethodInfo *v145; // x2
  float v146; // s0
  Cordon_Domain_WorldState_o *v147; // x8
  Cordon_Domain_WorldState_o *v148; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x22
  System_Func_TSource__bool__o *v150; // x23
  Il2CppObject *v151; // x0
  Il2CppObject *v152; // x22
  Il2CppClass *klass; // x8
  __int64 v154; // x9
  int *p_offset; // x10
  __int64 v156; // x0
  Cordon_Domain_GameWorld___c__DisplayClass333_1_o *v157; // x22
  __int64 v158; // x0
  Il2CppObject *v159; // x23
  Il2CppClass *v160; // x8
  __int64 v161; // x9
  int *v162; // x10
  __int64 v163; // x0
  __int64 v164; // x0
  __int64 v165; // x0
  Cordon_Domain_Catalog_o *v166; // x8
  Cordon_Domain_Content_o *Content; // x8
  System_Collections_Generic_IEnumerable_TSource__o *caches; // x24
  System_Func_TSource__bool__o *v169; // x25
  const MethodInfo *v170; // x2
  Cordon_Domain_WorldState_o *v171; // x8
  Cordon_Domain_Container_o *box; // x22
  double v173; // d8
  float v174; // s0
  System_String_o *v175; // x2
  System_String_o *v176; // x6
  const MethodInfo *v177; // x7
  Cordon_Domain_MerchantEconomy_o *v178; // [xsp+8h] [xbp-98h]
  int64_t now; // [xsp+10h] [xbp-90h]
  _QWORD v180[2]; // [xsp+18h] [xbp-88h] BYREF
  Il2CppObject *v181; // [xsp+28h] [xbp-78h] BYREF
  __int64 v182; // [xsp+38h] [xbp-68h] BYREF

  v4 = this;
  if ( (byte_2077045 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AdaptiveWorldState_TypeInfo);
    sub_CB6B1C(&`bool[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<WorldEvent>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<CacheDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Repeat<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<int>()_33218056);
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<ItemDef, string, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<string>());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyState_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<string, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<WorldEvent, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<int, long>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, int>_TypeInfo);
    sub_CB6B1C(&System.Func<CacheDef, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<CommitAdaptiveSeasonAfterWipe>b__333_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<CommitAdaptiveSeasonAfterWipe>b__333_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<CommitAdaptiveSeasonAfterWipe>b__333_8()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<string>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Container>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`int[]_TypeInfo`);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CommitAdaptiveSeasonAfterWipe>b__333_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CommitAdaptiveSeasonAfterWipe>b__333_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<CommitAdaptiveSeasonAfterWipe>b__333_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass333_0.<CommitAdaptiveSeasonAfterWipe>b__5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass333_0.<CommitAdaptiveSeasonAfterWipe>b__7()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass333_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass333_1.<CommitAdaptiveSeasonAfterWipe>b__9()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass333_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_12832);
    sub_CB6B1C(&StringLiteral_14970);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_12911);
    sub_CB6B1C(&StringLiteral_11012);
    sub_CB6B1C(&StringLiteral_8563);
    sub_CB6B1C(&StringLiteral_12796);
    sub_CB6B1C(&StringLiteral_10459);
    sub_CB6B1C(&StringLiteral_13176);
    sub_CB6B1C(&StringLiteral_13153);
    sub_CB6B1C(&StringLiteral_12903);
    sub_CB6B1C(&StringLiteral_11011);
    sub_CB6B1C(&StringLiteral_14963);
    sub_CB6B1C(&StringLiteral_6869);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9586);
    byte_2077045 = 1;
  }
  State = v4->fields.State;
  v182 = 0;
  v181 = nullptr;
  if ( State != nullptr )
  {
    if ( generation < 1 || (adaptiveSeason = State->fields.adaptiveSeason) == nullptr )
    {
      v9 = &StringLiteral_9586;
      v10 = &StringLiteral_12903;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v9, (System_String_o *)*v10, nullptr);
    }
    appliedGeneration = adaptiveSeason->fields.appliedGeneration;
    if ( appliedGeneration == generation && adaptiveSeason->fields.committedGeneration == generation )
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11012, nullptr);
    if ( appliedGeneration == 0x7FFFFFFFFFFFFFFFLL
      || appliedGeneration + 1 != generation
      || (committedGeneration = adaptiveSeason->fields.committedGeneration) != appliedGeneration
      && committedGeneration != generation )
    {
      v9 = &StringLiteral_9586;
      v10 = &StringLiteral_12796;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v9, (System_String_o *)*v10, nullptr);
    }
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v4, (const MethodInfo *)generation);
    if ( ((unsigned __int8)this & 1) == 0 || v4->fields._TesterMode_k__BackingField )
    {
      v9 = &StringLiteral_8563;
      v10 = &StringLiteral_13176;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v9, (System_String_o *)*v10, nullptr);
    }
    merchantClock = v4->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                                            merchantClock->fields.method_code,
                                            merchantClock->fields.method);
      if ( (unsigned __int64)this - 0x7FFFFFFFFFF6C580LL < 0x8000000000093A81LL
        || (v13 = (unsigned __int64)this, (__int64)this < adaptiveSeason->fields.startedUtc) )
      {
        v9 = &StringLiteral_10086;
        v10 = &StringLiteral_12911;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v9, (System_String_o *)*v10, nullptr);
      }
      v14 = v4->fields.State;
      if ( v14 != nullptr )
      {
        players = (System_Collections_Generic_IEnumerable_TSource__o *)v14->fields.players;
        v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v16,
          v4,
          `Method$Cordon.Domain.GameWorld.<CommitAdaptiveSeasonAfterWipe>b__333_0()`,
          0);
        this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                              players,
                                              v16,
                                              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
        if ( ((unsigned __int8)this & 1) != 0 )
        {
          v9 = &StringLiteral_10459;
          v10 = &StringLiteral_14970;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v9, (System_String_o *)*v10, nullptr);
        }
        v18 = v4->fields.State;
        if ( v18 != nullptr )
        {
          events = (System_Collections_Generic_IEnumerable_TSource__o *)v18->fields.events;
          v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
            v20 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v20->static_fields;
          _9__333_1 = (System_Func_TSource__bool__o *)static_fields->__9__333_1;
          if ( _9__333_1 == nullptr )
          {
            if ( *(&v20->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v17);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v23 = static_fields->__9;
            _9__333_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<WorldEvent, bool>_TypeInfo);
            System.Func<object, bool>$$.ctor(
              _9__333_1,
              v23,
              `Method$Cordon.Domain.GameWorld.<>c.<CommitAdaptiveSeasonAfterWipe>b__333_1()`,
              0);
            p__9__333_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__333_1;
            *p__9__333_1 = (System_Func_WorldEvent__bool__o *)_9__333_1;
            sub_CB6AC8(p__9__333_1, _9__333_1);
          }
          this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                events,
                                                _9__333_1,
                                                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<WorldEvent>());
          if ( ((unsigned __int8)this & 1) != 0 )
          {
            v9 = &StringLiteral_10459;
            v10 = &StringLiteral_14963;
            return Cordon.Domain.Result$$Fail((System_String_o *)*v9, (System_String_o *)*v10, nullptr);
          }
          v25 = v4->fields.State;
          if ( v25 != nullptr )
          {
            adaptive = v25->fields.adaptive;
            v27 = sub_CB6D70(Cordon.Domain.AdaptiveWorldState_TypeInfo);
            Cordon.Domain.AdaptiveWorldState$$.ctor((Cordon_Domain_AdaptiveWorldState_o *)v27, nullptr);
            if ( v27 != 0 )
            {
              v28 = StringLiteral_6869;
              *(_QWORD *)(v27 + 16) = StringLiteral_6869;
              *(_DWORD *)(v27 + 36) = 0;
              sub_CB6AC8(v27 + 16, v28);
              if ( adaptive != nullptr )
              {
                now = v13;
                *(_DWORD *)(v27 + 32) = adaptive->fields.pressure;
                this = (Cordon_Domain_GameWorld_o *)adaptive->fields.farmHourCaps;
                if ( this != nullptr )
                {
                  v29 = System.Array$$Clone((System_Array_o *)this, nullptr);
                  v30 = sub_BC12E4(v29, `int[]_TypeInfo`);
                  v31 = `int[]_TypeInfo`;
                  *(_QWORD *)(v27 + 40) = v30;
                  v32 = sub_BC12E4(v29, v31);
                  sub_CB6AC8(v27 + 40, v32);
                  this = (Cordon_Domain_GameWorld_o *)adaptive->fields.farmDayCaps;
                  if ( this != nullptr )
                  {
                    v33 = System.Array$$Clone((System_Array_o *)this, nullptr);
                    v34 = sub_BC12E4(v33, `int[]_TypeInfo`);
                    v35 = `int[]_TypeInfo`;
                    *(_QWORD *)(v27 + 48) = v34;
                    v36 = sub_BC12E4(v33, v35);
                    sub_CB6AC8(v27 + 48, v36);
                    this = (Cordon_Domain_GameWorld_o *)adaptive->fields.cooldownMin;
                    if ( this != nullptr )
                    {
                      v37 = System.Array$$Clone((System_Array_o *)this, nullptr);
                      v38 = sub_BC12E4(v37, `int[]_TypeInfo`);
                      v39 = `int[]_TypeInfo`;
                      *(_QWORD *)(v27 + 56) = v38;
                      v40 = sub_BC12E4(v37, v39);
                      sub_CB6AC8(v27 + 56, v40);
                      this = (Cordon_Domain_GameWorld_o *)adaptive->fields.cooldownMax;
                      if ( this != nullptr )
                      {
                        v41 = System.Array$$Clone((System_Array_o *)this, nullptr);
                        v42 = sub_BC12E4(v41, `int[]_TypeInfo`);
                        v43 = `int[]_TypeInfo`;
                        *(_QWORD *)(v27 + 64) = v42;
                        v44 = sub_BC12E4(v41, v43);
                        sub_CB6AC8(v27 + 64, v44);
                        this = (Cordon_Domain_GameWorld_o *)adaptive->fields.enabled;
                        if ( this != nullptr )
                        {
                          v45 = System.Array$$Clone((System_Array_o *)this, nullptr);
                          v46 = sub_BC12E4(v45, `bool[]_TypeInfo`);
                          v47 = `bool[]_TypeInfo`;
                          *(_QWORD *)(v27 + 96) = v46;
                          v48 = sub_BC12E4(v45, v47);
                          sub_CB6AC8(v27 + 96, v48);
                          this = (Cordon_Domain_GameWorld_o *)adaptive->fields.minimum;
                          if ( this != nullptr )
                          {
                            v49 = System.Array$$Clone((System_Array_o *)this, nullptr);
                            v50 = sub_BC12E4(v49, `int[]_TypeInfo`);
                            v51 = `int[]_TypeInfo`;
                            *(_QWORD *)(v27 + 120) = v50;
                            v52 = sub_BC12E4(v49, v51);
                            sub_CB6AC8(v27 + 120, v52);
                            this = (Cordon_Domain_GameWorld_o *)adaptive->fields.maximum;
                            if ( this != nullptr )
                            {
                              v53 = System.Array$$Clone((System_Array_o *)this, nullptr);
                              v54 = sub_BC12E4(v53, `int[]_TypeInfo`);
                              v55 = `int[]_TypeInfo`;
                              *(_QWORD *)(v27 + 128) = v54;
                              v56 = sub_BC12E4(v53, v55);
                              sub_CB6AC8(v27 + 128, v56);
                              v57 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Repeat<object>(
                                                                                           (Il2CppObject *)StringLiteral_13153,
                                                                                           8,
                                                                                           (const MethodInfo_1313480 *)Method$System.Linq.Enumerable.Repeat<string>());
                              v58 = System.Linq.Enumerable$$ToArray<object>(
                                      v57,
                                      (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<string>());
                              *(_QWORD *)(v27 + 136) = v58;
                              sub_CB6AC8(v27 + 136, v58);
                              v59 = v4->fields.State;
                              if ( v59 != nullptr )
                              {
                                v60 = v59->fields.players;
                                if ( v60 != nullptr )
                                {
                                  size = v60->fields._size;
                                  *(_QWORD *)(v27 + 240) = 0;
                                  *(_DWORD *)(v27 + 212) = size;
                                  this = (Cordon_Domain_GameWorld_o *)v59->fields.treasuries;
                                  if ( this != nullptr )
                                  {
                                    v62 = System.Collections.Generic.Dictionary<object, int>$$get_Values(
                                            (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
                                            (const MethodInfo_1375084 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
                                    v64 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                    v65 = (System_Collections_Generic_IEnumerable_TSource__o *)v62;
                                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                                    {
                                      *(__n128 *)&v63 = j_il2cpp_runtime_class_init(v63);
                                      v64 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                    }
                                    v66 = v64->static_fields;
                                    _9__333_3 = (System_Func_TSource__long__o *)v66->__9__333_3;
                                    if ( _9__333_3 == nullptr )
                                    {
                                      if ( *(&v64->_2.cctor_finished + 1) == 0 )
                                      {
                                        j_il2cpp_runtime_class_init(v63);
                                        v66 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                      }
                                      v68 = v66->__9;
                                      _9__333_3 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<int, long>_TypeInfo);
                                      System.Func<int, long>$$.ctor(
                                        _9__333_3,
                                        v68,
                                        `Method$Cordon.Domain.GameWorld.<>c.<CommitAdaptiveSeasonAfterWipe>b__333_3()`,
                                        0);
                                      p__9__333_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__333_3;
                                      *p__9__333_3 = (System_Func_int__long__o *)_9__333_3;
                                      sub_CB6AC8(p__9__333_3, _9__333_3);
                                    }
                                    v70 = System.Linq.Enumerable$$Sum<int>_20048640(
                                            v65,
                                            _9__333_3,
                                            (const MethodInfo_131EB00 *)Method$System.Linq.Enumerable.Sum<int>()_33218056);
                                    *(_QWORD *)(v27 + 144) = v13;
                                    *(_QWORD *)(v27 + 256) = v70;
                                    *(_QWORD *)(v27 + 176) = v13 + 86400;
                                    *(int64x2_t *)(v27 + 160) = vaddq_s64(vdupq_n_s64(v13), (int64x2_t)xmmword_504CC0);
                                    *(_DWORD *)(v27 + 200) = adaptive->fields.loadPercent;
                                    *(_BYTE *)(v27 + 265) = adaptive->fields.loadMeasured;
                                    *(_OWORD *)(v27 + 224) = *(_OWORD *)&adaptive->fields.tickMeanMs;
                                    this = (Cordon_Domain_GameWorld_o *)v4->fields.State;
                                    if ( this != nullptr )
                                    {
                                      this->fields.PreviewActorMovement = (System_Func_string__Point__Point__int__bool__Point__o *)v27;
                                      sub_CB6AC8(&this->fields.PreviewActorMovement, v27);
                                      this = (Cordon_Domain_GameWorld_o *)v4->fields._adaptiveLoadMonitor;
                                      if ( this != nullptr )
                                      {
                                        Cordon.Domain.Ecology.AdaptiveLoadMonitor$$Reset(
                                          (Cordon_Domain_Ecology_AdaptiveLoadMonitor_o *)this,
                                          nullptr);
                                        v4->fields.adaptiveNextCheck = 0.0;
                                        Cordon.Domain.GameWorld$$ResetSeasonNpcMarkets(v4, v13, v71);
                                        v73 = v4->fields.State;
                                        if ( v73 != nullptr )
                                        {
                                          merchantEconomy = v73->fields.merchantEconomy;
                                          if ( merchantEconomy != nullptr )
                                          {
                                            merchantEconomy->fields.cycle = 1;
                                            v76 = Cordon.Domain.GameWorld$$get_TieredEcology(v4, v72) ? 0 : 40000;
                                            merchantEconomy->fields.credit = v76;
                                            v77 = Cordon.Domain.GameWorld$$MerchantShipment(v4, v75);
                                            v178 = merchantEconomy;
                                            merchantEconomy->fields.stock = v77;
                                            p_stock = &merchantEconomy->fields.stock;
                                            sub_CB6AC8(p_stock, v77);
                                            this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SupplyIntervalHours(
                                                                                  v4,
                                                                                  (System_String_o *)StringLiteral_10155,
                                                                                  v79);
                                            *(p_stock - 15) = (System_Collections_Generic_Dictionary_string__int__o *)(v13 + 3600LL * (int)this);
                                            *(p_stock - 14) = (System_Collections_Generic_Dictionary_string__int__o *)(v13 + 3600);
                                            Catalog = v4->fields.Catalog;
                                            if ( Catalog != nullptr )
                                            {
                                              this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Factions;
                                              if ( this != nullptr )
                                              {
                                                v81 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
                                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                        (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Keys());
                                                v82 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<string, bool>_TypeInfo);
                                                System.Func<object, bool>$$.ctor(
                                                  v82,
                                                  v4,
                                                  `Method$Cordon.Domain.GameWorld.<CommitAdaptiveSeasonAfterWipe>b__333_4()`,
                                                  0);
                                                this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                                                                      (System_Collections_Generic_IEnumerable_TSource__o *)v81,
                                                                                      v82,
                                                                                      (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<string>());
                                                if ( this != nullptr )
                                                {
                                                  v83 = sub_BBEA2C(
                                                          0,
                                                          System.Collections.Generic.IEnumerable<string>_TypeInfo,
                                                          this);
                                                  v182 = v83;
                                                  v180[0] = 0;
                                                  v180[1] = &v182;
                                                  while ( 1 )
                                                  {
                                                    v84 = v182;
                                                    if ( v182 == 0 )
                                                      sub_CB6D80(v83);
                                                    v85 = *(_QWORD *)v182;
                                                    v86 = *(unsigned __int16 *)(*(_QWORD *)v182 + 302LL);
                                                    if ( *(_WORD *)(*(_QWORD *)v182 + 302LL) != 0 )
                                                    {
                                                      v87 = (int *)(*(_QWORD *)(v85 + 176) + 8LL);
                                                      while ( *((System_Collections_IEnumerator_c **)v87 - 1) != System.Collections.IEnumerator_TypeInfo )
                                                      {
                                                        --v86;
                                                        v87 += 4;
                                                        if ( v86 == 0 )
                                                          goto LABEL_70;
                                                      }
                                                      v88 = v85 + 16LL * *v87 + 312;
                                                    }
                                                    else
                                                    {
LABEL_70:
                                                      v88 = sub_CEE33C(v182, System.Collections.IEnumerator_TypeInfo, 0);
                                                    }
                                                    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v88)(
                                                            v84,
                                                            *(_QWORD *)(v88 + 8))
                                                        & 1) == 0 )
                                                      break;
                                                    v89 = (Cordon_Domain_GameWorld___c__DisplayClass333_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass333_0_TypeInfo`);
                                                    `Cordon.Domain.GameWorld.<>c__DisplayClass333_0$$.ctor`(
                                                      v89,
                                                      nullptr);
                                                    v91 = v182;
                                                    if ( v182 == 0 )
                                                      sub_CB6D80(v90);
                                                    v92 = *(_QWORD *)v182;
                                                    v93 = *(unsigned __int16 *)(*(_QWORD *)v182 + 302LL);
                                                    if ( *(_WORD *)(*(_QWORD *)v182 + 302LL) != 0 )
                                                    {
                                                      v94 = (int *)(*(_QWORD *)(v92 + 176) + 8LL);
                                                      while ( *((System_Collections_Generic_IEnumerator_string__c **)v94
                                                              - 1) != System.Collections.Generic.IEnumerator<string>_TypeInfo )
                                                      {
                                                        --v93;
                                                        v94 += 4;
                                                        if ( v93 == 0 )
                                                          goto LABEL_78;
                                                      }
                                                      v95 = v92 + 16LL * *v94 + 312;
                                                    }
                                                    else
                                                    {
LABEL_78:
                                                      v95 = sub_CEE33C(
                                                              v182,
                                                              System.Collections.Generic.IEnumerator<string>_TypeInfo,
                                                              0);
                                                    }
                                                    v96 = (*(__int64 (__fastcall **)(__int64, _QWORD))v95)(
                                                            v91,
                                                            *(_QWORD *)(v95 + 8));
                                                    if ( v89 == nullptr )
                                                      sub_CB6D80(v96);
                                                    v89->fields.f = (System_String_o *)v96;
                                                    p_f = &v89->fields.f;
                                                    sub_CB6AC8(&v89->fields, v96);
                                                    v99 = v4->fields.State;
                                                    if ( v99 == nullptr
                                                      || (tradeCommerce = v99->fields.tradeCommerce) == nullptr )
                                                    {
                                                      sub_CB6D80(v98);
                                                    }
                                                    supply = (System_Collections_Generic_Dictionary_object__object__o *)tradeCommerce->fields.supply;
                                                    v102 = *p_f;
                                                    v103 = (Cordon_Domain_FactionSupplyState_o *)sub_CB6D70(Cordon.Domain.FactionSupplyState_TypeInfo);
                                                    Cordon.Domain.FactionSupplyState$$.ctor(v103, nullptr);
                                                    v105 = Cordon.Domain.GameWorld$$SupplyIntervalHours(v4, *p_f, v104);
                                                    if ( v103 == nullptr )
                                                      sub_CB6D80(v105);
                                                    v103->fields.nextUtc = v13 + 3600LL * (int)v105;
                                                    v106 = v4->fields.Catalog;
                                                    if ( v106 == nullptr )
                                                      sub_CB6D80(v105);
                                                    Items = (System_Collections_Generic_Dictionary_object__object__o *)v106->fields.Items;
                                                    if ( Items == nullptr )
                                                      sub_CB6D80(0);
                                                    v108 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                                                             Items,
                                                             (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
                                                    v109 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
                                                    System.Func<object, bool>$$.ctor(
                                                      v109,
                                                      v89,
                                                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass333_0.<CommitAdaptiveSeasonAfterWipe>b__5()`,
                                                      0);
                                                    v110 = System.Linq.Enumerable$$Where<object>(
                                                             (System_Collections_Generic_IEnumerable_TSource__o *)v108,
                                                             v109,
                                                             (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
                                                    v112 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
                                                    {
                                                      *(__n128 *)&v111 = j_il2cpp_runtime_class_init(v111);
                                                      v112 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
                                                    }
                                                    v113 = v112->static_fields;
                                                    _9__333_6 = (System_Func_TSource__TKey__o *)v113->__9__333_6;
                                                    if ( _9__333_6 == nullptr )
                                                    {
                                                      if ( *(&v112->_2.cctor_finished + 1) == 0 )
                                                      {
                                                        j_il2cpp_runtime_class_init(v111);
                                                        v113 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                                      }
                                                      v115 = v113->__9;
                                                      _9__333_6 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
                                                      System.Func<object, object>$$.ctor(
                                                        _9__333_6,
                                                        v115,
                                                        `Method$Cordon.Domain.GameWorld.<>c.<CommitAdaptiveSeasonAfterWipe>b__333_6()`,
                                                        0);
                                                      v116 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
                                                      v116->__9__333_6 = (System_Func_ItemDef__string__o *)_9__333_6;
                                                      sub_CB6AC8(&v116->__9__333_6, _9__333_6);
                                                    }
                                                    v117 = (System_Func_TSource__TElement__o *)sub_CB6D70(System.Func<ItemDef, int>_TypeInfo);
                                                    System.Func<object, int>$$.ctor(
                                                      v117,
                                                      v89,
                                                      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass333_0.<CommitAdaptiveSeasonAfterWipe>b__7()`,
                                                      0);
                                                    v118 = System.Linq.Enumerable$$ToDictionary<object, object, int>(
                                                             v110,
                                                             _9__333_6,
                                                             v117,
                                                             (const MethodInfo_1320B04 *)Method$System.Linq.Enumerable.ToDictionary<ItemDef, string, int>());
                                                    v103->fields.stock = (System_Collections_Generic_Dictionary_string__int__o *)v118;
                                                    sub_CB6AC8(&v103->fields.stock, v118);
                                                    if ( supply == nullptr )
                                                      sub_CB6D80(v119);
                                                    System.Collections.Generic.Dictionary<object, object>$$set_Item(
                                                      supply,
                                                      (Il2CppObject *)v102,
                                                      (Il2CppObject *)v103,
                                                      (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.set_Item());
                                                  }
                                                  sub_BBE624(v180);
                                                  v178->fields.niiExportCycle = 0;
                                                  v178->fields.exportCycle = 0;
                                                  v178->fields.nextNiiExportUtc = 0;
                                                  v178->fields.nextExportUtc = 0;
                                                  Cordon.Domain.GameWorld$$RefreshArtifactExport(v4, v13, v120);
                                                  Cordon.Domain.GameWorld$$RefreshNiiExport(v4, v13, v121);
                                                  v123 = v4->fields.State;
                                                  if ( v123 != nullptr )
                                                  {
                                                    v123->fields.wantedBudgetPaid = 0;
                                                    v123->fields.wantedBudgetDay = v13 / 0x15180;
                                                    Cordon.Domain.GameWorld$$RefreshNaturalMutantPopulation(v4, v122);
                                                    Cordon.Domain.GameWorld$$UpdateArtifactPopulationTarget(v4, v124);
                                                    v126 = v4->fields.State;
                                                    if ( v126 != nullptr )
                                                    {
                                                      time = v126->fields.time;
                                                      v126->fields.nextEcologyAt = time
                                                                                 + 2700.0
                                                                                 + (float)(Cordon.Domain.GameWorld$$Random(
                                                                                             v4,
                                                                                             v125)
                                                                                         * 2700.0);
                                                      v129 = v4->fields.State;
                                                      if ( v129 != nullptr )
                                                      {
                                                        v130 = v129->fields.time;
                                                        v129->fields.nextMutantRotationAt = v130
                                                                                          + Cordon.Domain.GameWorld$$MutantRotationDelay(
                                                                                              v4,
                                                                                              v128);
                                                        v132 = v4->fields.State;
                                                        if ( v132 != nullptr )
                                                        {
                                                          v133 = v132->fields.time;
                                                          v134 = Cordon.Domain.GameWorld$$Random(v4, v131);
                                                          v132->fields.nextArtifactRotationAt = v133
                                                                                              + Cordon.Domain.GameWorld$$FarmDelay(
                                                                                                  v4,
                                                                                                  (float)(v134 * 900.0)
                                                                                                + 1500.0,
                                                                                                  5,
                                                                                                  v135);
                                                          v137 = v4->fields.State;
                                                          if ( v137 != nullptr )
                                                          {
                                                            v138 = v137->fields.time;
                                                            v139 = Cordon.Domain.GameWorld$$Random(v4, v136);
                                                            v137->fields.nextNaturalFindAt = v138
                                                                                           + Cordon.Domain.GameWorld$$FarmDelay(
                                                                                               v4,
                                                                                               (float)(v139 * 1800.0)
                                                                                             + 3600.0,
                                                                                               5,
                                                                                               v140);
                                                            v142 = v4->fields.State;
                                                            if ( v142 != nullptr )
                                                            {
                                                              v143 = v142->fields.time;
                                                              zoneEventMinMinutes = v142->fields.zoneEventMinMinutes;
                                                              v142->fields.nextFieldMigrationAt = v143 + 60.0;
                                                              v146 = Cordon.Domain.GameWorld$$Random(v4, v141);
                                                              v147 = v4->fields.State;
                                                              if ( v147 != nullptr )
                                                              {
                                                                v142->fields.nextRaidAt = v143
                                                                                        + (float)((float)((float)(v146 * (float)(v147->fields.zoneEventMaxMinutes - v147->fields.zoneEventMinMinutes)) + (float)zoneEventMinMinutes)
                                                                                                * 60.0);
                                                                Cordon.Domain.GameWorld$$ScheduleNextEmission(
                                                                  v4,
                                                                  now,
                                                                  v145);
                                                                v148 = v4->fields.State;
                                                                if ( v148 != nullptr )
                                                                {
                                                                  containers = (System_Collections_Generic_IEnumerable_TSource__o *)v148->fields.containers;
                                                                  v150 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
                                                                  System.Func<object, bool>$$.ctor(
                                                                    v150,
                                                                    v4,
                                                                    `Method$Cordon.Domain.GameWorld.<CommitAdaptiveSeasonAfterWipe>b__333_8()`,
                                                                    0);
                                                                  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(containers, v150, (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Container>());
                                                                  if ( this != nullptr )
                                                                  {
                                                                    v151 = (Il2CppObject *)sub_BBEA2C(
                                                                                             0,
                                                                                             System.Collections.Generic.IEnumerable<Container>_TypeInfo,
                                                                                             this);
                                                                    v181 = v151;
                                                                    v180[0] = 0;
                                                                    v180[1] = &v181;
                                                                    if ( v151 == nullptr )
LABEL_135:
                                                                      sub_CB6D80(v151);
                                                                    v152 = v151;
                                                                    while ( 1 )
                                                                    {
                                                                      klass = v152->klass;
                                                                      v154 = *(unsigned __int16 *)&v152->klass->_2.rank;
                                                                      if ( v152->klass->_2.rank != 0u
                                                                        || v152->klass->_2.minimumAlignment != 0u )
                                                                      {
                                                                        p_offset = &klass->_1.interfaceOffsets->offset;
                                                                        while ( *((System_Collections_IEnumerator_c **)p_offset
                                                                                - 1) != System.Collections.IEnumerator_TypeInfo )
                                                                        {
                                                                          --v154;
                                                                          p_offset += 4;
                                                                          if ( v154 == 0 )
                                                                            goto LABEL_117;
                                                                        }
                                                                        v156 = (__int64)&klass->vtable[*p_offset];
                                                                      }
                                                                      else
                                                                      {
LABEL_117:
                                                                        v156 = sub_CEE33C(
                                                                                 v152,
                                                                                 System.Collections.IEnumerator_TypeInfo,
                                                                                 0);
                                                                      }
                                                                      if ( ((*(__int64 (__fastcall **)(Il2CppObject *, _QWORD))v156)(
                                                                              v152,
                                                                              *(_QWORD *)(v156 + 8))
                                                                          & 1) == 0 )
                                                                        break;
                                                                      v157 = (Cordon_Domain_GameWorld___c__DisplayClass333_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass333_1_TypeInfo`);
                                                                      `Cordon.Domain.GameWorld.<>c__DisplayClass333_1$$.ctor`(
                                                                        v157,
                                                                        nullptr);
                                                                      v159 = v181;
                                                                      if ( v181 == nullptr )
                                                                        sub_CB6D80(v158);
                                                                      v160 = v181->klass;
                                                                      v161 = *(unsigned __int16 *)&v181->klass->_2.rank;
                                                                      if ( v181->klass->_2.rank != 0u
                                                                        || v181->klass->_2.minimumAlignment != 0u )
                                                                      {
                                                                        v162 = &v160->_1.interfaceOffsets->offset;
                                                                        while ( *((System_Collections_Generic_IEnumerator_Container__c **)v162
                                                                                - 1) != System.Collections.Generic.IEnumerator<Container>_TypeInfo )
                                                                        {
                                                                          --v161;
                                                                          v162 += 4;
                                                                          if ( v161 == 0 )
                                                                            goto LABEL_125;
                                                                        }
                                                                        v163 = (__int64)&v160->vtable[*v162];
                                                                      }
                                                                      else
                                                                      {
LABEL_125:
                                                                        v163 = sub_CEE33C(
                                                                                 v181,
                                                                                 System.Collections.Generic.IEnumerator<Container>_TypeInfo,
                                                                                 0);
                                                                      }
                                                                      v164 = (*(__int64 (__fastcall **)(Il2CppObject *, _QWORD))v163)(
                                                                               v159,
                                                                               *(_QWORD *)(v163 + 8));
                                                                      if ( v157 == nullptr )
                                                                        sub_CB6D80(v164);
                                                                      v157->fields.box = (Cordon_Domain_Container_o *)v164;
                                                                      sub_CB6AC8(&v157->fields, v164);
                                                                      v166 = v4->fields.Catalog;
                                                                      if ( v166 == nullptr )
                                                                        sub_CB6D80(v165);
                                                                      Content = v166->fields.Content;
                                                                      if ( Content == nullptr )
                                                                        sub_CB6D80(v165);
                                                                      caches = (System_Collections_Generic_IEnumerable_TSource__o *)Content->fields.caches;
                                                                      v169 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<CacheDef, bool>_TypeInfo);
                                                                      System.Func<object, bool>$$.ctor(
                                                                        v169,
                                                                        v157,
                                                                        `Method$Cordon.Domain.GameWorld.<>c__DisplayClass333_1.<CommitAdaptiveSeasonAfterWipe>b__9()`,
                                                                        0);
                                                                      v151 = System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                                                               caches,
                                                                               v169,
                                                                               (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<CacheDef>());
                                                                      if ( v151 != nullptr )
                                                                      {
                                                                        v171 = v4->fields.State;
                                                                        if ( v171 == nullptr )
                                                                          sub_CB6D80(v151);
                                                                        box = v157->fields.box;
                                                                        v173 = v171->fields.time;
                                                                        v174 = Cordon.Domain.GameWorld$$CacheRespawnDelay(
                                                                                 v4,
                                                                                 (Cordon_Domain_CacheDef_o *)v151,
                                                                                 v170);
                                                                        if ( box == nullptr )
                                                                          sub_CB6D80(v151);
                                                                        box->fields.refillAt = v173 + v174;
                                                                      }
                                                                      v152 = v181;
                                                                      if ( v181 == nullptr )
                                                                        goto LABEL_135;
                                                                    }
                                                                    sub_BBE624(v180);
                                                                    adaptiveSeason->fields.committedGeneration = generation;
                                                                    adaptiveSeason->fields.appliedGeneration = generation;
                                                                    v175 = (System_String_o *)StringLiteral_9586;
                                                                    v176 = (System_String_o *)StringLiteral_12832;
                                                                    adaptiveSeason->fields.startedUtc = now;
                                                                    Cordon.Domain.GameWorld$$AdaptiveJournal(
                                                                      v4,
                                                                      now,
                                                                      v175,
                                                                      v175,
                                                                      100,
                                                                      100,
                                                                      v176,
                                                                      v177);
                                                                    return Cordon.Domain.Result$$Good(
                                                                             (System_String_o *)StringLiteral_11011,
                                                                             nullptr);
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
  sub_CB6D80(this);
}

