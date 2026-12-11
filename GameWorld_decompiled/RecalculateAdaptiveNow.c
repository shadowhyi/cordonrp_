// Function: RecalculateAdaptiveNow
// Signature: private Result RecalculateAdaptiveNow(long now) { }
// Resolved:  0x01051740 (via va)
// Source:    RVA 0x1051740, Offset 0x104D740, VA 0x1051740

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$RecalculateAdaptiveNow(
        Cordon_Domain_GameWorld_o *this,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  int64x2_t *adaptive; // x24
  int64_t v7; // x10
  System_Collections_Generic_IEnumerable_TSource__o *players; // x21
  System_Func_TSource__bool__o *v10; // x22
  long double v11; // q0
  Cordon_Domain_WorldState_o *v12; // x8
  System_Collections_Generic_List_Player__o *v13; // x21
  Cordon_Domain_GameWorld___c_c *v14; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__double__o *_9__689_0; // x22
  Cordon_Domain_GameWorld___c_o *v17; // x23
  System_Func_Player__double__o **p__9__689_0; // x0
  Cordon_Domain_WorldState_o *v19; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v20; // x0
  long double v21; // q0
  Cordon_Domain_GameWorld___c_c *v22; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x21
  Cordon_Domain_GameWorld___c_StaticFields *v24; // x9
  System_Func_TSource__long__o *_9__689_1; // x22
  Cordon_Domain_GameWorld___c_o *v26; // x23
  System_Func_int__long__o **p__9__689_1; // x0
  const MethodInfo *v28; // x1
  System_Int32_array *v29; // x21
  __int64 v30; // x1
  const MethodInfo *v31; // x2
  unsigned __int64 v32; // x23
  __int64 v33; // x26
  unsigned __int64 v34; // x27
  unsigned __int64 v35; // x28
  unsigned __int64 v36; // x8
  __int64 v37; // x1
  const MethodInfo *v38; // x2
  const MethodInfo *v39; // x2
  __int64 v40; // x1
  unsigned __int64 v41; // x11
  unsigned __int64 v42; // x9
  __int64 v43; // x10
  unsigned __int64 v44; // x8
  unsigned __int64 v45; // x11
  unsigned __int64 v46; // x13
  int v47; // w13
  Cordon_Domain_WorldState_o *v48; // x8
  _BOOL8 v49; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_TraderStock_o *current; // x22
  System_Collections_Generic_Dictionary_object__object__o *Traders; // x0
  Il2CppObject *v53; // x0
  const MethodInfo *v54; // x3
  const MethodInfo *v55; // x5
  Cordon_Domain_TraderDef_o *v56; // x23
  Cordon_Domain_WorldState_o *v57; // x8
  Cordon_Domain_AdaptiveSeasonState_o *adaptiveSeason; // x8
  int64_t startedUtc; // x8
  _BOOL8 v60; // x0
  const MethodInfo *v61; // x4
  Cordon_Domain_NpcMarketState_o *market; // x8
  const MethodInfo *v63; // x4
  const MethodInfo *v64; // x7
  System_Collections_Generic_List_Enumerator_T__o v65; // [xsp+8h] [xbp-98h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v66; // [xsp+20h] [xbp-80h] BYREF

  v4 = this;
  if ( (byte_2077116 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<Player>()_33213848);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<int>()_33218056);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<Player>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<TraderStock>.get_Current());
    sub_CB6B1C(&System.Func<Player, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<int, long>_TypeInfo);
    sub_CB6B1C(&System.Func<Player, double>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.Present());
    sub_CB6B1C(&Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RecalculateAdaptiveNow>b__689_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RecalculateAdaptiveNow>b__689_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_13912);
    sub_CB6B1C(&StringLiteral_14847);
    sub_CB6B1C(&StringLiteral_10086);
    sub_CB6B1C(&StringLiteral_12944);
    sub_CB6B1C(&StringLiteral_10900);
    sub_CB6B1C(&StringLiteral_6613);
    sub_CB6B1C(&StringLiteral_9027);
    sub_CB6B1C(&StringLiteral_14673);
    sub_CB6B1C(&StringLiteral_6869);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6679);
    byte_2077116 = 1;
  }
  State = v4->fields.State;
  memset(&v66, 0, sizeof(v66));
  if ( State == nullptr )
    goto LABEL_64;
  adaptive = (int64x2_t *)State->fields.adaptive;
  if ( adaptive == nullptr )
    goto LABEL_64;
  v7 = adaptive[9].n128_i64[0];
  if ( now < v7 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_10086,
             (System_String_o *)StringLiteral_14847,
             nullptr);
  if ( v7 == 0 || now - v7 >= 60 )
  {
    Cordon.Domain.GameWorld$$SampleAdaptiveWorld(v4, now, method);
    adaptive[9].n128_u64[0] = now;
    State = v4->fields.State;
    if ( State == nullptr )
      goto LABEL_64;
  }
  players = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.players;
  v10 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Player, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v10, v4, Method$Cordon.Domain.GameWorld.Present(), 0);
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Count<object>_19972364(
                                        players,
                                        v10,
                                        (const MethodInfo_130C10C *)Method$System.Linq.Enumerable.Count<Player>()_33213848);
  adaptive[13].n128_u32[2] = (unsigned int)this;
  v12 = v4->fields.State;
  if ( v12 == nullptr )
    goto LABEL_64;
  v13 = v12->fields.players;
  if ( v13 == nullptr )
    goto LABEL_64;
  v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  adaptive[13].n128_u32[1] = v13->fields._size;
  if ( *(&v14->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v11 = j_il2cpp_runtime_class_init(v11);
    v14 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v14->static_fields;
  _9__689_0 = (System_Func_TSource__double__o *)static_fields->__9__689_0;
  if ( _9__689_0 == nullptr )
  {
    if ( *(&v14->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v11);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v17 = static_fields->__9;
    _9__689_0 = (System_Func_TSource__double__o *)sub_CB6D70(System.Func<Player, double>_TypeInfo);
    System.Func<object, double>$$.ctor(
      _9__689_0,
      v17,
      `Method$Cordon.Domain.GameWorld.<>c.<RecalculateAdaptiveNow>b__689_0()`,
      0);
    p__9__689_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__689_0;
    *p__9__689_0 = (System_Func_Player__double__o *)_9__689_0;
    sub_CB6AC8(p__9__689_0, _9__689_0);
  }
  adaptive[15].n128_f64[0] = System.Linq.Enumerable$$Sum<object>_20048784(
                               (System_Collections_Generic_IEnumerable_TSource__o *)v13,
                               _9__689_0,
                               (const MethodInfo_131EB90 *)Method$System.Linq.Enumerable.Sum<Player>());
  v19 = v4->fields.State;
  if ( v19 == nullptr )
    goto LABEL_64;
  this = (Cordon_Domain_GameWorld_o *)v19->fields.treasuries;
  if ( this == nullptr )
    goto LABEL_64;
  v20 = System.Collections.Generic.Dictionary<object, int>$$get_Values(
          (System_Collections_Generic_Dictionary_TKey__TValue__o *)this,
          (const MethodInfo_1375084 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Values());
  v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v23 = (System_Collections_Generic_IEnumerable_TSource__o *)v20;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v21 = j_il2cpp_runtime_class_init(v21);
    v22 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v24 = v22->static_fields;
  _9__689_1 = (System_Func_TSource__long__o *)v24->__9__689_1;
  if ( _9__689_1 == nullptr )
  {
    if ( *(&v22->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v21);
      v24 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v26 = v24->__9;
    _9__689_1 = (System_Func_TSource__long__o *)sub_CB6D70(System.Func<int, long>_TypeInfo);
    System.Func<int, long>$$.ctor(
      _9__689_1,
      v26,
      `Method$Cordon.Domain.GameWorld.<>c.<RecalculateAdaptiveNow>b__689_1()`,
      0);
    p__9__689_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__689_1;
    *p__9__689_1 = (System_Func_int__long__o *)_9__689_1;
    sub_CB6AC8(p__9__689_1, _9__689_1);
  }
  adaptive[16].n128_u64[0] = System.Linq.Enumerable$$Sum<int>_20048640(
                               v23,
                               _9__689_1,
                               (const MethodInfo_131EB00 *)Method$System.Linq.Enumerable.Sum<int>()_33218056);
  v29 = Cordon.Domain.GameWorld$$AdaptiveAppliedValues(v4, v28);
  v30 = StringLiteral_9027;
  adaptive[1].n128_u64[0] = StringLiteral_9027;
  sub_CB6AC8(&adaptive[1], v30);
  v32 = 0;
  v33 = 32;
  do
  {
    v34 = adaptive[6].n128_u64[1];
    v35 = adaptive[7].n128_u64[0];
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$RawAdaptiveFactor(v4, v32, v31);
    if ( v35 == 0 )
      goto LABEL_64;
    if ( v32 >= *(unsigned int *)(v35 + 24) )
      goto LABEL_63;
    *(_DWORD *)(v35 + 4 * v32 + 32) = (_DWORD)this;
    if ( v34 == 0 )
      goto LABEL_64;
    if ( v32 >= *(unsigned int *)(v34 + 24) )
      goto LABEL_63;
    *(_DWORD *)(v34 + 4 * v32 + 32) = (_DWORD)this;
    v36 = adaptive[8].n128_u64[1];
    if ( v36 == 0 )
      goto LABEL_64;
    if ( v32 >= *(unsigned int *)(v36 + 24) )
LABEL_63:
      sub_CB6D88(this);
    v37 = StringLiteral_12944;
    *(_QWORD *)(v36 + v33) = StringLiteral_12944;
    sub_CB6AC8(v36 + v33, v37);
    ++v32;
    v33 += 8;
  }
  while ( v32 != 8 );
  adaptive[11].n128_u64[1] = 0;
  Cordon.Domain.GameWorld$$EvaluateAdaptiveEconomy(v4, now, v31);
  Cordon.Domain.GameWorld$$EvaluateAdaptiveSupply(v4, now, v38);
  Cordon.Domain.GameWorld$$EvaluateAdaptiveEcology(v4, now, v39);
  v40 = StringLiteral_6869;
  adaptive[1].n128_u64[0] = StringLiteral_6869;
  sub_CB6AC8(&adaptive[1], v40);
  v41 = adaptive[6].n128_u64[0];
  if ( v41 == 0 )
    goto LABEL_64;
  v42 = adaptive[6].n128_u64[1];
  v43 = *(unsigned int *)(v41 + 24);
  v44 = 0;
  v45 = v41 + 32;
  do
  {
    if ( v43 == v44 )
      goto LABEL_63;
    if ( *(_BYTE *)(v45 + v44) != 0 )
    {
      v46 = adaptive[7].n128_u64[0];
      if ( v46 == 0 )
        goto LABEL_64;
      if ( v44 >= *(unsigned int *)(v46 + 24) )
        goto LABEL_63;
      v47 = *(_DWORD *)(v46 + 4 * v44 + 32);
      if ( v42 == 0 )
        goto LABEL_64;
    }
    else
    {
      v47 = 100;
      if ( v42 == 0 )
        goto LABEL_64;
    }
    if ( v44 >= *(unsigned int *)(v42 + 24) )
      goto LABEL_63;
    *(_DWORD *)(v42 + 32 + 4 * v44++) = v47;
  }
  while ( v44 != 8 );
  adaptive[11].n128_u64[0] = now + 86400;
  adaptive[10] = vaddq_s64(vdupq_n_s64(now), (int64x2_t)xmmword_504CC0);
  v48 = v4->fields.State;
  if ( v48 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v48->fields.traders) == nullptr )
LABEL_64:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v65,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<TraderStock>.GetEnumerator());
  v66 = v65;
  v65.fields._list = nullptr;
  *(_QWORD *)&v65.fields._index = &v66;
  while ( 1 )
  {
    v49 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v66,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.MoveNext());
    if ( !v49 )
      break;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v49);
    current = (Cordon_Domain_TraderStock_o *)v66.fields._current;
    if ( v66.fields._current == nullptr )
      sub_CB6D80(v49);
    Traders = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Traders;
    if ( Traders == nullptr )
      sub_CB6D80(0);
    v53 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            Traders,
            (Il2CppObject *)v66.fields._current[1].klass,
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, TraderDef>.get_Item());
    v56 = (Cordon_Domain_TraderDef_o *)v53;
    if ( current->fields.nextBudgetUtc > now )
    {
      v57 = v4->fields.State;
      if ( v57 == nullptr )
        sub_CB6D80(v53);
      adaptiveSeason = v57->fields.adaptiveSeason;
      if ( adaptiveSeason == nullptr )
        sub_CB6D80(v53);
      startedUtc = adaptiveSeason->fields.startedUtc;
      if ( startedUtc == 0 || now - startedUtc >= 21600 )
        Cordon.Domain.GameWorld$$EvaluateNpcMarket(v4, current, (Cordon_Domain_TraderDef_o *)v53, now, true, v55);
    }
    v60 = Cordon.Domain.GameWorld$$NpcMarketAuto(v4, current, v56, v54);
    if ( v60 )
    {
      market = current->fields.market;
      if ( market == nullptr )
        sub_CB6D80(v60);
      if ( market->fields.nextRefillUtc == 0 )
        Cordon.Domain.GameWorld$$TickNpcMarketRefill(v4, current, v56, now, v61);
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v66,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<TraderStock>.Dispose());
  Cordon.Domain.GameWorld$$JournalAdaptiveAppliedChanges(v4, now, v29, (System_String_o *)StringLiteral_14673, v63);
  Cordon.Domain.GameWorld$$AdaptiveJournal(
    v4,
    now,
    (System_String_o *)StringLiteral_6679,
    (System_String_o *)StringLiteral_6613,
    100,
    100,
    (System_String_o *)StringLiteral_13912,
    v64);
  return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_10900, nullptr);
}

