// Function: SampleGrowth
// Signature: private void SampleGrowth(long now) { }
// Resolved:  0x0103D20C (via va)
// Source:    RVA 0x103D20C, Offset 0x103920C, VA 0x103D20C

void Cordon.Domain.GameWorld$$SampleGrowth(Cordon_Domain_GameWorld_o *this, int64_t now, const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass254_0_o *v5; // x20
  __int64 players; // x0
  const MethodInfo *v7; // x1
  unsigned __int64 v8; // x8
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v10; // x0
  Il2CppObject *current; // x21
  void *monitor; // x25
  System_Predicate_T__o *_9__3; // x23
  System_Collections_Generic_List_object__o *v14; // x22
  Cordon_Domain_GameWorld_o *v15; // x0
  const MethodInfo *v16; // x3
  Cordon_Domain_GrowthDay_o *v17; // x22
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x8
  int64_t day; // x9
  System_Collections_Generic_Dictionary_object__object__o *growthActivity; // x0
  _BOOL8 v21; // x0
  long double v22; // q0
  Cordon_Domain_GrowthDay_o *v23; // x23
  System_Collections_Generic_List_object__o *v24; // x0
  System_Object_array *items; // x8
  _QWORD *v26; // x9
  __int64 size; // x10
  Il2CppClass **v28; // x8
  double activeSeconds; // d9
  void *v30; // d10
  __int64 v31; // x0
  double v32; // d0
  Il2CppObject *v33; // x8
  long double v34; // q0
  int64_t v35; // x0
  int32_t role; // w2
  const MethodInfo *v37; // x5
  Cordon_Domain_GameWorld_o *v38; // x0
  const MethodInfo *v39; // x3
  System_Collections_Generic_List_T__o *list; // x21
  Cordon_Domain_WorldState_o *v41; // x8
  System_Collections_Generic_IEnumerable_T__o *v42; // x21
  System_Collections_Generic_HashSet_T__o *v43; // x22
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *v44; // x21
  System_Func_TSource__bool__o *_9__4; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v46; // x0
  long double v47; // q0
  __int64 v48; // x8
  __int64 v49; // x21
  unsigned __int64 v50; // x22
  Cordon_Domain_WorldState_o *v51; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x21
  Cordon_Domain_GameWorld___c_c *v53; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__254_0; // x22
  Cordon_Domain_GameWorld___c_o *v56; // x23
  System_Func_Player__bool__o **p__9__254_0; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v58; // x21
  System_Func_TSource__TResult__o *v59; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v60; // x0
  System_Object_array *v61; // x0
  __int64 v62; // x21
  __int64 v63; // x1
  __int64 v64; // x1
  __int64 v65; // x1
  System_Func_TSource__TResult__o *v66; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v67; // x0
  System_Object_array *v68; // x0
  System_Collections_Generic_List_Enumerator_T__o v69; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v70; // [xsp+20h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+48h] [xbp-78h] BYREF

  if ( (byte_2077013 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.get_Keys());
    sub_CB6B1C(&Method$System.Linq.Enumerable.LastOrDefault<GrowthDay>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<Player, GrowthForecastView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<string, GrowthCohortView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<GrowthCohortView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<GrowthForecastView>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Player>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<string, GrowthCohortView>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, GrowthForecastView>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GrowthDay_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<Player>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<Player>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<GrowthDay>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<GrowthDay>.RemoveAll());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.PersonalEconomyRules_TypeInfo);
    sub_CB6B1C(&System.Predicate<GrowthDay>_TypeInfo);
    sub_CB6B1C(&`string[]_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<SampleGrowth>b__254_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass254_0.<SampleGrowth>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass254_0.<SampleGrowth>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass254_0.<SampleGrowth>b__3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass254_0.<SampleGrowth>b__4()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass254_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9410);
    sub_CB6B1C(&StringLiteral_9919);
    sub_CB6B1C(&StringLiteral_7305);
    byte_2077013 = 1;
  }
  memset(&v70, 0, sizeof(v70));
  value = nullptr;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass254_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass254_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass254_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_71;
  v5->fields.now = now;
  players = Cordon.Domain.GameWorld$$get_TieredEcology(this, v7);
  if ( (players & 1) == 0 )
    return;
  if ( this->fields._TesterMode_k__BackingField )
    return;
  v8 = v5->fields.now;
  if ( v8 - 1 > 0x3AFFF4417ELL )
    return;
  v5->fields.day = v8 / 0x15180;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_71;
  players = (__int64)State->fields.players;
  if ( players == 0 )
    goto LABEL_71;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v69,
    (System_Collections_Generic_List_object__o *)players,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
  v70 = v69;
  v69.fields._list = nullptr;
  *(_QWORD *)&v69.fields._index = &v70;
  while ( 1 )
  {
    v10 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v70,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    if ( !v10 )
      break;
    current = v70.fields._current;
    if ( v70.fields._current == nullptr )
      sub_CB6D80(v10);
    if ( LOBYTE(v70.fields._current[6].monitor) == 0 )
    {
      monitor = v70.fields._current[39].monitor;
      if ( monitor == nullptr )
        sub_CB6D80(v10);
      _9__3 = (System_Predicate_T__o *)v5->fields.__9__3;
      v14 = *((System_Collections_Generic_List_object__o **)monitor + 3);
      if ( _9__3 == nullptr )
      {
        _9__3 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<GrowthDay>_TypeInfo);
        System.Predicate<object>$$.ctor(
          _9__3,
          v5,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass254_0.<SampleGrowth>b__3()`,
          0);
        v5->fields.__9__3 = (System_Predicate_GrowthDay__o *)_9__3;
        sub_CB6AC8(&v5->fields.__9__3, _9__3);
      }
      if ( v14 == nullptr )
        sub_CB6D80(v10);
      System.Collections.Generic.List<object>$$RemoveAll(
        v14,
        _9__3,
        (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<GrowthDay>.RemoveAll());
      v15 = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$LastOrDefault<object>(
                                           *((System_Collections_Generic_IEnumerable_TSource__o **)monitor + 3),
                                           (const MethodInfo_13110F4 *)Method$System.Linq.Enumerable.LastOrDefault<GrowthDay>());
      v17 = (Cordon_Domain_GrowthDay_o *)v15;
      if ( v15 == nullptr )
        goto LABEL_22;
      flyingBolts = v15->fields.flyingBolts;
      day = v5->fields.day;
      if ( (__int64)flyingBolts <= day )
      {
        if ( flyingBolts == (System_Collections_Generic_List_GameWorld_ThrownBolt__o *)(day - 1)
          && v5->fields.now % 86400 <= 899 )
        {
          Cordon.Domain.GameWorld$$GrowthCash(
            v15,
            (Cordon_Domain_Player_o *)current,
            (Cordon_Domain_GrowthDay_o *)v15,
            v16);
        }
LABEL_22:
        growthActivity = (System_Collections_Generic_Dictionary_object__object__o *)this->fields.growthActivity;
        if ( growthActivity == nullptr )
          sub_CB6D80(0);
        v21 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                growthActivity,
                current,
                &value,
                (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.TryGetValue());
        if ( v21 )
        {
          if ( value == nullptr )
            sub_CB6D80(v21);
          *(_QWORD *)&v22 = value[1].monitor;
          if ( *(double *)&v22 > 0.0 )
          {
            if ( *((_QWORD *)monitor + 2) != 0 )
            {
              if ( v17 != nullptr )
                goto LABEL_30;
            }
            else
            {
              *((_QWORD *)monitor + 2) = v5->fields.day;
              if ( v17 != nullptr )
              {
LABEL_30:
                if ( v17->fields.day == v5->fields.day )
                  goto LABEL_39;
              }
            }
            v23 = (Cordon_Domain_GrowthDay_o *)sub_CB6D70(Cordon.Domain.GrowthDay_TypeInfo);
            Cordon.Domain.GrowthDay$$.ctor(v23, nullptr);
            if ( v23 == nullptr )
              sub_CB6D80(v21);
            v23->fields.day = v5->fields.day;
            if ( v23 != v17 )
            {
              v24 = *((System_Collections_Generic_List_object__o **)monitor + 3);
              if ( v24 == nullptr
                || (items = v24->fields._items,
                    v26 = Method$System.Collections.Generic.List<GrowthDay>.Add(),
                    ++v24->fields._version,
                    items == nullptr) )
              {
                sub_CB6D80(v24);
              }
              size = v24->fields._size;
              if ( (unsigned int)size >= LODWORD(items->max_length) )
              {
                System.Collections.Generic.List<object>$$AddWithResize(
                  v24,
                  (Il2CppObject *)v23,
                  *(const MethodInfo_1574508 **)(*(_QWORD *)(v26[4] + 192LL) + 112LL));
              }
              else
              {
                v28 = &items->obj.klass + size;
                v24->fields._size = size + 1;
                v28[4] = (Il2CppClass *)v23;
                *(__n128 *)&v22 = sub_CB6AC8(v28 + 4, v23);
              }
              v17 = v23;
            }
LABEL_39:
            if ( value == nullptr )
              sub_CB6D80(v21);
            activeSeconds = v17->fields.activeSeconds;
            v30 = value[1].monitor;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v22);
            v32 = System.Math$$Min_27420916(86400.0, activeSeconds + *(double *)&v30, nullptr);
            v33 = value;
            v17->fields.activeSeconds = v32;
            if ( v33 == nullptr )
              sub_CB6D80(v31);
            v33[1].monitor = nullptr;
            v17->fields.role = Cordon.Domain.GrowthForecastRules$$Role((Cordon_Domain_Player_o *)current, nullptr);
            if ( *(&Cordon.Domain.PersonalEconomyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v34);
            v35 = Cordon.Domain.PersonalEconomyRules$$Funds((Cordon_Domain_Player_o *)current, nullptr);
            role = v17->fields.role;
            v17->fields.funds = v35;
            Cordon.Domain.GameWorld$$GrowthGear(
              this,
              (Cordon_Domain_Player_o *)current,
              role,
              &v17->fields.gearParts,
              &v17->fields.referenceMissing,
              v37);
            Cordon.Domain.GameWorld$$GrowthCash(v38, (Cordon_Domain_Player_o *)current, v17, v39);
          }
        }
      }
    }
  }
  list = v69.fields._list;
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    *(System_Collections_Generic_List_Enumerator_T__o **)&v69.fields._index,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
  if ( list != nullptr )
    sub_CB6D78(list);
  v41 = this->fields.State;
  if ( v41 == nullptr )
    goto LABEL_71;
  v42 = (System_Collections_Generic_IEnumerable_T__o *)v41->fields.players;
  v43 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<Player>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor_21648032(
    v43,
    v42,
    (const MethodInfo_14A52A0 *)Method$System.Collections.Generic.HashSet<Player>..ctor());
  v5->fields.valid = (System_Collections_Generic_HashSet_Player__o *)v43;
  sub_CB6AC8(&v5->fields.valid, v43);
  players = (__int64)this->fields.growthActivity;
  if ( players == 0 )
    goto LABEL_71;
  v44 = System.Collections.Generic.Dictionary<object, object>$$get_Keys(
          (System_Collections_Generic_Dictionary_object__object__o *)players,
          (const MethodInfo_137D31C *)Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.get_Keys());
  _9__4 = (System_Func_TSource__bool__o *)v5->fields.__9__4;
  if ( _9__4 == nullptr )
  {
    _9__4 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__4,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass254_0.<SampleGrowth>b__4()`,
      0);
    v5->fields.__9__4 = (System_Func_Player__bool__o *)_9__4;
    sub_CB6AC8(&v5->fields.__9__4, _9__4);
  }
  v46 = System.Linq.Enumerable$$Where<object>(
          (System_Collections_Generic_IEnumerable_TSource__o *)v44,
          _9__4,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  players = (__int64)System.Linq.Enumerable$$ToArray<object>(
                       v46,
                       (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Player>());
  if ( players == 0 )
    goto LABEL_71;
  v48 = *(_QWORD *)(players + 24);
  v49 = players;
  if ( (int)v48 >= 1 )
  {
    v50 = 0;
    while ( v50 < (unsigned int)v48 )
    {
      players = (__int64)this->fields.growthActivity;
      if ( players == 0 )
        goto LABEL_71;
      players = System.Collections.Generic.Dictionary<object, object>$$Remove(
                  (System_Collections_Generic_Dictionary_object__object__o *)players,
                  *(Il2CppObject **)(v49 + 32 + 8 * v50),
                  (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<Player, GameWorld.GrowthActivity>.Remove());
      LODWORD(v48) = *(_DWORD *)(v49 + 24);
      if ( (__int64)++v50 >= (int)v48 )
        goto LABEL_57;
    }
LABEL_72:
    sub_CB6D88(players);
  }
LABEL_57:
  v51 = this->fields.State;
  if ( v51 == nullptr )
    goto LABEL_71;
  v52 = (System_Collections_Generic_IEnumerable_TSource__o *)v51->fields.players;
  v53 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v47 = j_il2cpp_runtime_class_init(v47);
    v53 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v53->static_fields;
  _9__254_0 = (System_Func_TSource__bool__o *)static_fields->__9__254_0;
  if ( _9__254_0 == nullptr )
  {
    if ( *(&v53->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v47);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v56 = static_fields->__9;
    _9__254_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(_9__254_0, v56, `Method$Cordon.Domain.GameWorld.<>c.<SampleGrowth>b__254_0()`, 0);
    p__9__254_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__254_0;
    *p__9__254_0 = (System_Func_Player__bool__o *)_9__254_0;
    sub_CB6AC8(p__9__254_0, _9__254_0);
  }
  v58 = System.Linq.Enumerable$$Where<object>(
          v52,
          _9__254_0,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Player>());
  v59 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<Player, GrowthForecastView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v59,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass254_0.<SampleGrowth>b__1()`,
    0);
  v60 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               v58,
                                                               v59,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<Player, GrowthForecastView>());
  v61 = System.Linq.Enumerable$$ToArray<object>(
          v60,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<GrowthForecastView>());
  v5->fields.rows = (Cordon_Domain_GrowthForecastView_array *)v61;
  sub_CB6AC8(&v5->fields.rows, v61);
  players = sub_CB6BC4(`string[]_TypeInfo`, 3);
  if ( players == 0 )
LABEL_71:
    sub_CB6D80(players);
  v62 = players;
  if ( *(_DWORD *)(players + 24) == 0 )
    goto LABEL_72;
  v63 = StringLiteral_7305;
  *(_QWORD *)(players + 32) = StringLiteral_7305;
  sub_CB6AC8(players + 32, v63);
  if ( (*(_DWORD *)(v62 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_72;
  v64 = StringLiteral_9410;
  *(_QWORD *)(v62 + 40) = StringLiteral_9410;
  sub_CB6AC8(v62 + 40, v64);
  if ( *(_DWORD *)(v62 + 24) <= 2u )
    goto LABEL_72;
  v65 = StringLiteral_9919;
  *(_QWORD *)(v62 + 48) = StringLiteral_9919;
  sub_CB6AC8(v62 + 48, v65);
  v66 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<string, GrowthCohortView>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v66,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass254_0.<SampleGrowth>b__2()`,
    0);
  v67 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)v62,
                                                               v66,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<string, GrowthCohortView>());
  v68 = System.Linq.Enumerable$$ToArray<object>(
          v67,
          (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<GrowthCohortView>());
  this->fields.growthCohorts = (Cordon_Domain_GrowthCohortView_array *)v68;
  sub_CB6AC8(&this->fields.growthCohorts, v68);
}

