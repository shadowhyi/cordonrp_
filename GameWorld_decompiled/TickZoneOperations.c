// Function: TickZoneOperations
// Signature: private void TickZoneOperations() { }
// Resolved:  0x0102E8DC (via va)
// Source:    RVA 0x102E8DC, Offset 0x102A8DC, VA 0x102E8DC

void Cordon.Domain.GameWorld$$TickZoneOperations(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass659_0_o *v3; // x20
  __int64 v4; // x0
  const MethodInfo *v5; // x1
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_ZoneOperationState_o *zoneOperations; // x8
  System_Collections_Generic_List_ZoneOperation__o *active; // x8
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *v10; // x8
  Cordon_Domain_ZoneOperationState_o *v11; // x1
  Cordon_Domain_ZoneOperationState_o **p_m; // x21
  const MethodInfo *v13; // x2
  int64_t now; // x1
  Cordon_Domain_ZoneOperationState_o *v15; // x8
  const MethodInfo *v16; // x1
  const MethodInfo *v17; // x1
  Cordon_Domain_WorldState_o *v18; // x8
  Cordon_Domain_AdaptiveWorldState_o *adaptive; // x9
  System_Func_Player__bool__c **v20; // x26
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v22; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x27
  __int64 v25; // x22
  unsigned __int64 v26; // x29
  _OWORD *v27; // x28
  __int64 v28; // x24
  __int64 v29; // x23
  __int64 v30; // x0
  __int128 v31; // q0
  System_Func_TSource__bool__o *v32; // x25
  Cordon_Domain_WorldState_o *v33; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x25
  System_Func_Player__bool__c **v35; // x22
  System_Func_TSource__bool__o *v36; // x26
  System_Collections_Generic_IEnumerable_TSource__o *v37; // x25
  long double v38; // q0
  Cordon_Domain_GameWorld___c_c *v39; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TResult__o *_9__659_6; // x26
  Cordon_Domain_GameWorld___c_o *v42; // x27
  System_Func_Npc__ZoneOperationTarget__o **p__9__659_6; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v44; // x0
  const MethodInfo *v45; // x7
  const MethodInfo *v46; // x3
  const MethodInfo *v47; // x2
  long double v48; // q0
  Cordon_Domain_GameWorld___c_c *v49; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v50; // x8
  System_Func_TSource__bool__o *_9__659_2; // x22
  Cordon_Domain_GameWorld___c_o *v52; // x23
  System_Func_Player__bool__o **p__9__659_2; // x0
  Cordon_Domain_WorldState_o *v54; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x21
  System_Func_TSource__bool__o *v56; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v57; // x0
  long double v58; // q0
  Cordon_Domain_GameWorld___c_c *v59; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v60; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v61; // x9
  System_Func_TSource__TResult__o *_9__659_7; // x22
  Cordon_Domain_GameWorld___c_o *v63; // x23
  System_Func_NativeZone__ZoneOperationTarget__o **p__9__659_7; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v65; // x0
  System_Object_array *v66; // x0
  const MethodInfo *v67; // x7
  Cordon_Domain_ZoneOperation_o *v68; // x0
  const MethodInfo *v69; // x3
  Cordon_Domain_WorldState_o *v70; // x8
  Cordon_Domain_AdaptiveWorldState_o *v71; // x8
  Cordon_Domain_ResourceDemandLedger_o *resourceDemand; // x1
  Cordon_Domain_ResourceDemandLedger_o **p_ledger; // x21
  System_Collections_Generic_IEnumerable_TSource__o *stocks; // x22
  System_Func_TSource__bool__o *v75; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v76; // x22
  __n128 v77; // q0
  Cordon_Domain_GameWorld___c_c *v78; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v79; // x9
  System_Func_TSource__TKey__o *_9__659_9; // x23
  Cordon_Domain_GameWorld___c_o *v81; // x24
  System_Func_KeyValuePair_string__ResourceStock___string__o **p__9__659_9; // x0
  System_Collections_Generic_IComparer_TKey__o *v83; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v84; // x0
  Il2CppObject *key; // x0
  Il2CppObject *v86; // x22
  Cordon_Domain_ZoneOperation_o *v87; // x23
  __int64 v88; // x1
  int64_t v89; // x2
  const MethodInfo *v90; // x3
  System_Collections_Generic_IEnumerable_TSource__o *v91; // x21
  System_Func_TSource__bool__o *v92; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v93; // x21
  long double v94; // q0
  Cordon_Domain_GameWorld___c_c *v95; // x8
  Cordon_Domain_GameWorld___c_StaticFields *v96; // x9
  System_Func_TSource__TKey__o *_9__659_11; // x22
  Cordon_Domain_GameWorld___c_o *v98; // x23
  System_Func_KeyValuePair_string__ResourceStock___long__o **p__9__659_11; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v100; // x0
  __n128 v101; // q0
  Cordon_Domain_GameWorld___c_c *v102; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v103; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v104; // x9
  System_Func_TSource__TKey__o *_9__659_12; // x22
  Cordon_Domain_GameWorld___c_o *v106; // x23
  System_Func_KeyValuePair_string__ResourceStock___string__o **p__9__659_12; // x0
  System_Collections_Generic_IComparer_TKey__o *v108; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v109; // x0
  Il2CppObject *v110; // x23
  Il2CppObject *value; // x21
  Cordon_Domain_ZoneOperation_o *v112; // x22
  __int64 v113; // x1
  const MethodInfo *v114; // x3
  int64_t v115; // x2
  System_Collections_Generic_IEnumerable_TSource__o *v116; // [xsp+0h] [xbp-F0h]
  __int64 v117; // [xsp+8h] [xbp-E8h]
  System_ValueTuple_object__object__object__int__o v118; // [xsp+10h] [xbp-E0h] BYREF
  System_ValueTuple_object__object__object__int__o v119; // [xsp+30h] [xbp-C0h] BYREF
  System_ValueTuple_object__object__object__int__o v120; // [xsp+50h] [xbp-A0h] BYREF
  System_ValueTuple_object__object__object__int__o v121; // [xsp+70h] [xbp-80h] BYREF
  System_Collections_Generic_KeyValuePair_object__object__o v122; // 0:x0.16

  if ( (byte_2077100 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Player>()_33212912);
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<KeyValuePair<string, ResourceStock>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderByDescending<KeyValuePair<string, ResourceStock>, long>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<KeyValuePair<string, ResourceStock>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<NativeZone, ZoneOperationTarget>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Npc, ZoneOperationTarget>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<KeyValuePair<string, ResourceStock>, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<ZoneOperationTarget>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<KeyValuePair<string, ResourceStock>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Npc>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&System.Func<NativeZone, ZoneOperationTarget>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, ResourceStock>, long>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Npc, ZoneOperationTarget>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, ResourceStock>, string>_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, ResourceStock>, bool>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalOperationSite());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, ResourceStock>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, ResourceStock>.get_Value());
    sub_CB6B1C(&Method$System.Collections.Generic.List<ZoneOperation>.get_Count());
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_11()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_12()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_6()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_7()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_9()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_0.<TickZoneOperations>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_0.<TickZoneOperations>b__10()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_0.<TickZoneOperations>b__8()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass659_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_2.<TickZoneOperations>b__4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_2.<TickZoneOperations>b__5()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass659_2_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&`System.ValueTuple<string, string, string, int>[]_TypeInfo`);
    sub_CB6B1C(&Method$System.ValueTuple<string, string, string, int>..ctor());
    sub_CB6B1C(&Cordon.Domain.ZoneOperation_TypeInfo);
    sub_CB6B1C(&StringLiteral_7662);
    sub_CB6B1C(&StringLiteral_9227);
    sub_CB6B1C(&StringLiteral_8628);
    sub_CB6B1C(&StringLiteral_7153);
    sub_CB6B1C(&StringLiteral_7617);
    sub_CB6B1C(&StringLiteral_9897);
    sub_CB6B1C(&StringLiteral_9922);
    sub_CB6B1C(&StringLiteral_8209);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_7147);
    sub_CB6B1C(&StringLiteral_7165);
    sub_CB6B1C(&StringLiteral_7020);
    byte_2077100 = 1;
  }
  v3 = (Cordon_Domain_GameWorld___c__DisplayClass659_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass659_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass659_0$$.ctor`(v3, nullptr);
  if ( v3 == nullptr )
    goto LABEL_96;
  v3->fields.__4__this = this;
  sub_CB6AC8(&v3->fields, this);
  v4 = Cordon.Domain.GameWorld$$get_OperationsEnabled(this, v5);
  if ( (v4 & 1) == 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
      goto LABEL_96;
    zoneOperations = State->fields.zoneOperations;
    if ( zoneOperations == nullptr )
      goto LABEL_96;
    active = zoneOperations->fields.active;
    if ( active == nullptr )
      goto LABEL_96;
    if ( active->fields._size == 0 )
      return;
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_96;
  v4 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method);
  v10 = this->fields.State;
  v3->fields.now = v4;
  if ( v10 == nullptr )
    goto LABEL_96;
  v11 = v10->fields.zoneOperations;
  v3->fields.m = v11;
  p_m = &v3->fields.m;
  sub_CB6AC8(&v3->fields.m, v11);
  now = v3->fields.now;
  if ( (unsigned __int64)(now - 1) > 0x3AFFF2EFFELL )
    return;
  v15 = *p_m;
  if ( *p_m == nullptr )
    goto LABEL_96;
  if ( now < v15->fields.nextReviewUtc )
    return;
  v15->fields.nextReviewUtc = now + 300;
  Cordon.Domain.GameWorld$$ReviewOpenOperations(this, now, v13);
  if ( !Cordon.Domain.GameWorld$$get_OperationsGenerate(this, v16) )
    return;
  v4 = Cordon.Domain.GameWorld$$ActiveEmission(this, v17);
  if ( (v4 & 1) != 0 )
    return;
  v18 = this->fields.State;
  if ( v18 == nullptr )
    goto LABEL_96;
  adaptive = v18->fields.adaptive;
  if ( adaptive == nullptr )
    goto LABEL_96;
  if ( adaptive->fields.loadMeasured && adaptive->fields.loadPercent < 81 )
    return;
  v20 = &System.Func<Player, bool>_TypeInfo;
  players = (System_Collections_Generic_IEnumerable_TSource__o *)v18->fields.players;
  v22 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v22,
    v3,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_0.<TickZoneOperations>b__0()`,
    0);
  v23 = System.Linq.Enumerable$$Where<object>(
          players,
          v22,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v4 = (__int64)System.Linq.Enumerable$$ToArray<object>(
                  v23,
                  (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
  if ( v4 == 0 )
    goto LABEL_96;
  v24 = (System_Collections_Generic_IEnumerable_TSource__o *)v4;
  if ( *(int *)(v4 + 24) < 3 )
    return;
  if ( `Cordon.Domain.GameWorld.<>c__DisplayClass659_0$$<TickZoneOperations>g__Due|1`(
         v3,
         (System_String_o *)StringLiteral_8209,
         nullptr) )
  {
    v25 = sub_CB6BC4(`System.ValueTuple<string, string, string, int>[]_TypeInfo`, 2);
    memset(&v121, 0, sizeof(v121));
    System.ValueTuple<object, object, object, int>$$.ctor(
      &v121,
      (Il2CppObject *)StringLiteral_7617,
      (Il2CppObject *)StringLiteral_7153,
      (Il2CppObject *)StringLiteral_7662,
      4,
      (const MethodInfo_1773518 *)Method$System.ValueTuple<string, string, string, int>..ctor());
    if ( v25 == 0 )
      goto LABEL_96;
    v120 = v121;
    sub_BC13B0(v25, 0, &v120);
    memset(&v119, 0, sizeof(v119));
    System.ValueTuple<object, object, object, int>$$.ctor(
      &v119,
      (Il2CppObject *)StringLiteral_7020,
      (Il2CppObject *)StringLiteral_7165,
      (Il2CppObject *)StringLiteral_8628,
      2,
      (const MethodInfo_1773518 *)Method$System.ValueTuple<string, string, string, int>..ctor());
    v118 = v119;
    sub_BC13B0(v25, 1, &v118);
    if ( *(int *)(v25 + 24) >= 1 )
    {
      v26 = 0;
      v27 = (_OWORD *)(v25 + 32);
      v116 = v24;
      v117 = v25;
      while ( 1 )
      {
        v28 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass659_2_TypeInfo`);
        `Cordon.Domain.GameWorld.<>c__DisplayClass659_2$$.ctor`(
          (Cordon_Domain_GameWorld___c__DisplayClass659_2_o *)v28,
          nullptr);
        if ( v28 == 0 )
          goto LABEL_96;
        *(_QWORD *)(v28 + 48) = v3;
        v29 = v28 + 48;
        sub_CB6AC8(v28 + 48, v3);
        if ( v26 >= *(unsigned int *)(v25 + 24) )
          sub_CB6D88(v30);
        v31 = v27[1];
        *(_OWORD *)(v28 + 16) = *v27;
        *(_OWORD *)(v28 + 32) = v31;
        sub_CB6AC8(v28 + 16, 0);
        v32 = (System_Func_TSource__bool__o *)sub_CB6D70(*v20);
        System.Func<object, bool>$$.ctor(
          v32,
          v28,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_2.<TickZoneOperations>b__4()`,
          0);
        v4 = System.Linq.Enumerable$$Any<object>_19928772(
               v24,
               v32,
               (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
        if ( (v4 & 1) != 0 )
        {
          v33 = this->fields.State;
          if ( v33 == nullptr )
            goto LABEL_96;
          npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v33->fields.npcs;
          v35 = v20;
          v36 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v36,
            v28,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_2.<TickZoneOperations>b__5()`,
            0);
          v37 = System.Linq.Enumerable$$Where<object>(
                  npcs,
                  v36,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Npc>());
          v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v38 = j_il2cpp_runtime_class_init(v38);
            v39 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v39->static_fields;
          _9__659_6 = (System_Func_TSource__TResult__o *)static_fields->__9__659_6;
          if ( _9__659_6 == nullptr )
          {
            if ( *(&v39->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v38);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v42 = static_fields->__9;
            _9__659_6 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Npc, ZoneOperationTarget>_TypeInfo);
            System.Func<object, object>$$.ctor(
              _9__659_6,
              v42,
              `Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_6()`,
              0);
            p__9__659_6 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__659_6;
            *p__9__659_6 = (System_Func_Npc__ZoneOperationTarget__o *)_9__659_6;
            sub_CB6AC8(p__9__659_6, _9__659_6);
            v35 = &System.Func<Player, bool>_TypeInfo;
            v24 = v116;
          }
          v44 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                       v37,
                                                                       _9__659_6,
                                                                       (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Npc, ZoneOperationTarget>());
          v4 = (__int64)System.Linq.Enumerable$$ToArray<object>(
                          v44,
                          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ZoneOperationTarget>());
          if ( *(_QWORD *)v29 == 0 )
            goto LABEL_96;
          v4 = (__int64)Cordon.Domain.GameWorld$$Cluster(
                          (Cordon_Domain_GameWorld_o *)v4,
                          (System_String_o *)StringLiteral_8209,
                          *(System_String_o **)(v28 + 16),
                          *(System_String_o **)(v28 + 24),
                          (Cordon_Domain_ZoneOperationTarget_array *)v4,
                          *(_DWORD *)(v28 + 40),
                          *(_QWORD *)(*(_QWORD *)v29 + 32LL),
                          v45);
          v20 = v35;
          v25 = v117;
          if ( v4 != 0 )
            break;
        }
        ++v26;
        v27 += 2;
        if ( (__int64)v26 >= *(int *)(v25 + 24) )
          goto LABEL_42;
      }
      if ( *(_QWORD *)v29 == 0 )
        goto LABEL_96;
      Cordon.Domain.GameWorld$$OpenOperation(
        this,
        (Cordon_Domain_ZoneOperation_o *)v4,
        *(_QWORD *)(*(_QWORD *)v29 + 32LL),
        v46);
    }
  }
LABEL_42:
  if ( `Cordon.Domain.GameWorld.<>c__DisplayClass659_0$$<TickZoneOperations>g__Due|1`(
         v3,
         (System_String_o *)StringLiteral_9922,
         nullptr) )
  {
    v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      *(__n128 *)&v48 = j_il2cpp_runtime_class_init(v48);
      v49 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v50 = v49->static_fields;
    _9__659_2 = (System_Func_TSource__bool__o *)v50->__9__659_2;
    if ( _9__659_2 == nullptr )
    {
      if ( *(&v49->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(v48);
        v50 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v52 = v50->__9;
      _9__659_2 = (System_Func_TSource__bool__o *)sub_CB6D70(*v20);
      System.Func<object, bool>$$.ctor(
        _9__659_2,
        v52,
        `Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_2()`,
        0);
      p__9__659_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__659_2;
      *p__9__659_2 = (System_Func_Player__bool__o *)_9__659_2;
      sub_CB6AC8(p__9__659_2, _9__659_2);
    }
    v4 = System.Linq.Enumerable$$Any<object>_19928772(
           v24,
           _9__659_2,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Player>()_33212912);
    if ( (v4 & 1) != 0 )
    {
      v54 = this->fields.State;
      if ( v54 == nullptr )
        goto LABEL_96;
      nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)v54->fields.nativeZones;
      v56 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v56, this, Method$Cordon.Domain.GameWorld.NaturalOperationSite(), 0);
      v57 = System.Linq.Enumerable$$Where<object>(
              nativeZones,
              v56,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
      v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v60 = v57;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v58 = j_il2cpp_runtime_class_init(v58);
        v59 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v61 = v59->static_fields;
      _9__659_7 = (System_Func_TSource__TResult__o *)v61->__9__659_7;
      if ( _9__659_7 == nullptr )
      {
        if ( *(&v59->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v58);
          v61 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v63 = v61->__9;
        _9__659_7 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<NativeZone, ZoneOperationTarget>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__659_7,
          v63,
          `Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_7()`,
          0);
        p__9__659_7 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__659_7;
        *p__9__659_7 = (System_Func_NativeZone__ZoneOperationTarget__o *)_9__659_7;
        sub_CB6AC8(p__9__659_7, _9__659_7);
      }
      v65 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                   v60,
                                                                   _9__659_7,
                                                                   (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<NativeZone, ZoneOperationTarget>());
      v66 = System.Linq.Enumerable$$ToArray<object>(
              v65,
              (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<ZoneOperationTarget>());
      v68 = Cordon.Domain.GameWorld$$Cluster(
              (Cordon_Domain_GameWorld_o *)v66,
              (System_String_o *)StringLiteral_9922,
              (System_String_o *)StringLiteral_1,
              (System_String_o *)StringLiteral_7147,
              (Cordon_Domain_ZoneOperationTarget_array *)v66,
              3,
              v3->fields.now,
              v67);
      if ( v68 != nullptr )
        Cordon.Domain.GameWorld$$OpenOperation(this, v68, v3->fields.now, v69);
    }
  }
  v4 = Cordon.Domain.GameWorld$$FreshResourceCensus(this, v3->fields.now, v47);
  if ( (v4 & 1) == 0 )
    return;
  v70 = this->fields.State;
  if ( v70 == nullptr )
    goto LABEL_96;
  v71 = v70->fields.adaptive;
  if ( v71 == nullptr )
    goto LABEL_96;
  resourceDemand = v71->fields.resourceDemand;
  v3->fields.ledger = resourceDemand;
  p_ledger = &v3->fields.ledger;
  sub_CB6AC8(&v3->fields.ledger, resourceDemand);
  v4 = `Cordon.Domain.GameWorld.<>c__DisplayClass659_0$$<TickZoneOperations>g__Due|1`(
         v3,
         (System_String_o *)StringLiteral_9897,
         nullptr);
  if ( (v4 & 1) != 0 )
  {
    if ( *p_ledger == nullptr )
      goto LABEL_96;
    stocks = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_ledger)->fields.stocks;
    v75 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, ResourceStock>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, object>, bool>$$.ctor(
      v75,
      v3,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_0.<TickZoneOperations>b__8()`,
      0);
    v76 = System.Linq.Enumerable$$Where<KeyValuePair<object, object>>(
            stocks,
            v75,
            (const MethodInfo_1322BD4 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, ResourceStock>>());
    v78 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
    {
      v77 = j_il2cpp_runtime_class_init(*(long double *)&v77);
      v78 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
    }
    v79 = v78->static_fields;
    _9__659_9 = (System_Func_TSource__TKey__o *)v79->__9__659_9;
    if ( _9__659_9 == nullptr )
    {
      if ( *(&v78->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v77);
        v79 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
      }
      v81 = v79->__9;
      _9__659_9 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, ResourceStock>, string>_TypeInfo);
      System.Func<KeyValuePair<object, object>, object>$$.ctor(
        _9__659_9,
        v81,
        `Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_9()`,
        0);
      p__9__659_9 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__659_9;
      *p__9__659_9 = (System_Func_KeyValuePair_string__ResourceStock___string__o *)_9__659_9;
      v77 = sub_CB6AC8(p__9__659_9, _9__659_9);
    }
    if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      v77 = j_il2cpp_runtime_class_init(*(long double *)&v77);
    v83 = (System_Collections_Generic_IComparer_TKey__o *)sub_F48F90(0, *(long double *)&v77);
    v84 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<KeyValuePair<object, object>, object>(
                                                                 v76,
                                                                 _9__659_9,
                                                                 v83,
                                                                 (const MethodInfo_1312E54 *)Method$System.Linq.Enumerable.OrderBy<KeyValuePair<string, ResourceStock>, string>());
    key = System.Linq.Enumerable$$FirstOrDefault<KeyValuePair<object, object>>(
            v84,
            (const MethodInfo_130EBC0 *)Method$System.Linq.Enumerable.FirstOrDefault<KeyValuePair<string, ResourceStock>>()).fields.key;
    if ( key != nullptr )
    {
      v86 = key;
      v87 = (Cordon_Domain_ZoneOperation_o *)sub_CB6D70(Cordon.Domain.ZoneOperation_TypeInfo);
      Cordon.Domain.ZoneOperation$$.ctor(v87, nullptr);
      if ( v87 == nullptr )
        goto LABEL_96;
      v88 = StringLiteral_9897;
      v87->fields.kind = (System_String_o *)StringLiteral_9897;
      sub_CB6AC8(&v87->fields.kind, v88);
      v87->fields.subject = (System_String_o *)v86;
      sub_CB6AC8(&v87->fields.subject, v86);
      v89 = v3->fields.now;
      v87->fields.amount = 1;
      Cordon.Domain.GameWorld$$OpenOperation(this, v87, v89, v90);
    }
  }
  v4 = `Cordon.Domain.GameWorld.<>c__DisplayClass659_0$$<TickZoneOperations>g__Due|1`(
         v3,
         (System_String_o *)StringLiteral_9227,
         nullptr);
  if ( (v4 & 1) == 0 )
    return;
  if ( *p_ledger == nullptr )
LABEL_96:
    sub_CB6D80(v4);
  v91 = (System_Collections_Generic_IEnumerable_TSource__o *)(*p_ledger)->fields.stocks;
  v92 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, ResourceStock>, bool>_TypeInfo);
  System.Func<KeyValuePair<object, object>, bool>$$.ctor(
    v92,
    v3,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass659_0.<TickZoneOperations>b__10()`,
    0);
  v93 = System.Linq.Enumerable$$Where<KeyValuePair<object, object>>(
          v91,
          v92,
          (const MethodInfo_1322BD4 *)Method$System.Linq.Enumerable.Where<KeyValuePair<string, ResourceStock>>());
  v95 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v94 = j_il2cpp_runtime_class_init(v94);
    v95 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v96 = v95->static_fields;
  _9__659_11 = (System_Func_TSource__TKey__o *)v96->__9__659_11;
  if ( _9__659_11 == nullptr )
  {
    if ( *(&v95->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v94);
      v96 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v98 = v96->__9;
    _9__659_11 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, ResourceStock>, long>_TypeInfo);
    System.Func<KeyValuePair<object, object>, long>$$.ctor(
      _9__659_11,
      v98,
      `Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_11()`,
      0);
    p__9__659_11 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__659_11;
    *p__9__659_11 = (System_Func_KeyValuePair_string__ResourceStock___long__o *)_9__659_11;
    sub_CB6AC8(p__9__659_11, _9__659_11);
  }
  v100 = System.Linq.Enumerable$$OrderByDescending<KeyValuePair<object, object>, long>(
           v93,
           _9__659_11,
           (const MethodInfo_131303C *)Method$System.Linq.Enumerable.OrderByDescending<KeyValuePair<string, ResourceStock>, long>());
  v102 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v103 = v100;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    v101 = j_il2cpp_runtime_class_init(*(long double *)&v101);
    v102 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v104 = v102->static_fields;
  _9__659_12 = (System_Func_TSource__TKey__o *)v104->__9__659_12;
  if ( _9__659_12 == nullptr )
  {
    if ( *(&v102->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(*(long double *)&v101);
      v104 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v106 = v104->__9;
    _9__659_12 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<KeyValuePair<string, ResourceStock>, string>_TypeInfo);
    System.Func<KeyValuePair<object, object>, object>$$.ctor(
      _9__659_12,
      v106,
      `Method$Cordon.Domain.GameWorld.<>c.<TickZoneOperations>b__659_12()`,
      0);
    p__9__659_12 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__659_12;
    *p__9__659_12 = (System_Func_KeyValuePair_string__ResourceStock___string__o *)_9__659_12;
    v101 = sub_CB6AC8(p__9__659_12, _9__659_12);
  }
  if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
    v101 = j_il2cpp_runtime_class_init(*(long double *)&v101);
  v108 = (System_Collections_Generic_IComparer_TKey__o *)sub_F48F90(0, *(long double *)&v101);
  v109 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<KeyValuePair<object, object>, object>(
                                                                v103,
                                                                _9__659_12,
                                                                v108,
                                                                (const MethodInfo_131FD50 *)Method$System.Linq.Enumerable.ThenBy<KeyValuePair<string, ResourceStock>, string>());
  v122 = System.Linq.Enumerable$$FirstOrDefault<KeyValuePair<object, object>>(
           v109,
           (const MethodInfo_130EBC0 *)Method$System.Linq.Enumerable.FirstOrDefault<KeyValuePair<string, ResourceStock>>());
  if ( v122.fields.key != nullptr )
  {
    v110 = v122.fields.key;
    value = v122.fields.value;
    v112 = (Cordon_Domain_ZoneOperation_o *)sub_CB6D70(Cordon.Domain.ZoneOperation_TypeInfo);
    Cordon.Domain.ZoneOperation$$.ctor(v112, nullptr);
    if ( v112 != nullptr )
    {
      v113 = StringLiteral_9227;
      v112->fields.kind = (System_String_o *)StringLiteral_9227;
      sub_CB6AC8(&v112->fields.kind, v113);
      v112->fields.subject = (System_String_o *)v110;
      sub_CB6AC8(&v112->fields.subject, v110);
      if ( value != nullptr )
      {
        v115 = v3->fields.now;
        v112->fields.amount = (int64_t)value[5].klass;
        Cordon.Domain.GameWorld$$OpenOperation(this, v112, v115, v114);
        return;
      }
    }
    goto LABEL_96;
  }
}

