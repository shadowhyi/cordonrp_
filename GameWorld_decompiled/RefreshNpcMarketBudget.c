// Function: RefreshNpcMarketBudget
// Signature: private void RefreshNpcMarketBudget(TraderStock s, TraderDef t, long now) { }
// Resolved:  0x01067C78 (via va)
// Source:    RVA 0x1067C78, Offset 0x1063C78, VA 0x1067C78

void Cordon.Domain.GameWorld$$RefreshNpcMarketBudget(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        Cordon_Domain_TraderDef_o *t,
        int64_t now,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass684_0_o *v9; // x22
  __int64 shortage; // x0
  const MethodInfo *v11; // x2
  Cordon_Domain_NpcMarketState_o *market; // x25
  const MethodInfo *v13; // x3
  const MethodInfo *v14; // x5
  System_Collections_Generic_List_object__o *history; // x23
  __int64 v16; // x24
  int32_t limit; // w9
  int32_t buybackCash; // w10
  __int64 v19; // d1
  int32_t refillMinutes; // w9
  System_Object_array *items; // x8
  _QWORD *v22; // x9
  __int64 size; // x10
  Il2CppClass **v24; // x0
  System_Collections_Generic_List_object__o *v25; // x23
  System_Predicate_T__o *v26; // x24
  int v27; // w8
  long double v28; // q0
  int32_t target; // w24
  int32_t minimum; // w22
  int32_t maximum; // w23
  int32_t v32; // w0
  int32_t v33; // w0
  const MethodInfo *v34; // x3
  long double v35; // q0
  int32_t targetRefillMinutes; // w22
  int32_t minimumRefillMinutes; // w20
  int32_t maximumRefillMinutes; // w21
  int32_t v39; // w0
  int32_t v40; // w0
  int32_t v41; // w8
  int32_t v42; // w1
  int32_t v43; // w8

  if ( (byte_2077111 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.Clear());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NpcMarketCycle>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NpcMarketCycle>.RemoveAll());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NpcMarketCycle>.RemoveRange());
    sub_CB6B1C(&Method$System.Collections.Generic.List<NpcMarketCycle>.get_Count());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.NpcMarketCycle_TypeInfo);
    sub_CB6B1C(&System.Predicate<NpcMarketCycle>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass684_0.<RefreshNpcMarketBudget>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass684_0_TypeInfo`);
    byte_2077111 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass684_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass684_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass684_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_31;
  v9->fields.now = now;
  if ( s == nullptr )
    goto LABEL_31;
  market = s->fields.market;
  if ( Cordon.Domain.GameWorld$$NpcMarketEligible(this, t, v11) )
  {
    Cordon.Domain.GameWorld$$EvaluateNpcMarket(this, s, t, v9->fields.now, false, v14);
    if ( market == nullptr )
      goto LABEL_31;
    history = (System_Collections_Generic_List_object__o *)market->fields.history;
    v16 = sub_CB6D70(Cordon.Domain.NpcMarketCycle_TypeInfo);
    Cordon.Domain.NpcMarketCycle$$.ctor((Cordon_Domain_NpcMarketCycle_o *)v16, nullptr);
    if ( v16 == 0 )
      goto LABEL_31;
    limit = market->fields.limit;
    buybackCash = s->fields.buybackCash;
    shortage = (__int64)market->fields.shortage;
    *(_QWORD *)(v16 + 16) = v9->fields.now;
    *(_DWORD *)(v16 + 48) = limit;
    *(_DWORD *)(v16 + 52) = buybackCash;
    v19 = *(_QWORD *)&market->fields.buyCount;
    *(_OWORD *)(v16 + 24) = *(_OWORD *)&market->fields.paid;
    *(_QWORD *)(v16 + 56) = v19;
    if ( shortage == 0 )
      goto LABEL_31;
    shortage = System.Collections.Generic.Dictionary<object, int>$$get_Count(
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)shortage,
                 (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    refillMinutes = market->fields.refillMinutes;
    *(_QWORD *)(v16 + 40) = market->fields.replenished;
    *(_DWORD *)(v16 + 64) = shortage;
    *(_DWORD *)(v16 + 68) = refillMinutes;
    if ( history == nullptr )
      goto LABEL_31;
    items = history->fields._items;
    v22 = Method$System.Collections.Generic.List<NpcMarketCycle>.Add();
    ++history->fields._version;
    if ( items == nullptr )
      goto LABEL_31;
    size = history->fields._size;
    if ( (unsigned int)size >= LODWORD(items->max_length) )
    {
      System.Collections.Generic.List<object>$$AddWithResize(
        history,
        (Il2CppObject *)v16,
        *(const MethodInfo_1574508 **)(*(_QWORD *)(v22[4] + 192LL) + 112LL));
    }
    else
    {
      v24 = &items->obj.klass + size;
      history->fields._size = size + 1;
      v24[4] = (Il2CppClass *)v16;
      sub_CB6AC8(v24 + 4, v16);
    }
    v25 = (System_Collections_Generic_List_object__o *)market->fields.history;
    v26 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NpcMarketCycle>_TypeInfo);
    shortage = System.Predicate<object>$$.ctor(
                 v26,
                 v9,
                 `Method$Cordon.Domain.GameWorld.<>c__DisplayClass684_0.<RefreshNpcMarketBudget>b__0()`,
                 0);
    if ( v25 == nullptr )
      goto LABEL_31;
    System.Collections.Generic.List<object>$$RemoveAll(
      v25,
      v26,
      (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<NpcMarketCycle>.RemoveAll());
    shortage = (__int64)market->fields.history;
    if ( shortage == 0 )
      goto LABEL_31;
    v27 = *(_DWORD *)(shortage + 24);
    if ( v27 >= 29 )
      System.Collections.Generic.List<object>$$RemoveRange(
        (System_Collections_Generic_List_object__o *)shortage,
        0,
        v27 - 28,
        (const MethodInfo_15758E4 *)Method$System.Collections.Generic.List<NpcMarketCycle>.RemoveRange());
  }
  shortage = Cordon.Domain.GameWorld$$NpcMarketAuto(this, s, t, v13);
  if ( (shortage & 1) != 0 )
  {
    if ( market == nullptr )
      goto LABEL_31;
    target = market->fields.target;
    minimum = market->fields.minimum;
    maximum = market->fields.maximum;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v28);
    v32 = System.Math$$Min_27420944(maximum, target, nullptr);
    v33 = System.Math$$Max_27420712(minimum, v32, nullptr);
  }
  else
  {
    if ( market == nullptr )
      goto LABEL_31;
    v33 = market->fields.minimum;
  }
  market->fields.limit = v33;
  market->fields.target = v33;
  shortage = (__int64)market->fields.shortage;
  market->fields.replenished = 0;
  market->fields.buyCount = 0;
  market->fields.sellCount = 0;
  market->fields.paid = 0;
  market->fields.received = 0;
  if ( shortage == 0 )
LABEL_31:
    sub_CB6D80(shortage);
  System.Collections.Generic.Dictionary<object, int>$$Clear(
    (System_Collections_Generic_Dictionary_TKey__TValue__o *)shortage,
    (const MethodInfo_1375374 *)Method$System.Collections.Generic.Dictionary<string, int>.Clear());
  if ( Cordon.Domain.GameWorld$$NpcMarketAuto(this, s, t, v34) )
  {
    targetRefillMinutes = market->fields.targetRefillMinutes;
    minimumRefillMinutes = market->fields.minimumRefillMinutes;
    maximumRefillMinutes = market->fields.maximumRefillMinutes;
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v35);
    v39 = System.Math$$Min_27420944(maximumRefillMinutes, targetRefillMinutes, nullptr);
    v40 = System.Math$$Max_27420712(minimumRefillMinutes, v39, nullptr);
    v41 = s->fields.buybackCash;
    v42 = market->fields.limit;
    market->fields.refillMinutes = v40;
    s->fields.buybackCash = System.Math$$Min_27420944(v41, v42, nullptr);
  }
  else
  {
    v43 = market->fields.limit;
    market->fields.nextRefillUtc = 0;
    s->fields.buybackCash = v43;
  }
}

