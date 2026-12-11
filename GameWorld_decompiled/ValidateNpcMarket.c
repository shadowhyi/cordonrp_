// Function: ValidateNpcMarket
// Signature: private void ValidateNpcMarket(TraderStock s) { }
// Resolved:  0x01068154 (via va)
// Source:    RVA 0x1068154, Offset 0x1064154, VA 0x1068154

void Cordon.Domain.GameWorld$$ValidateNpcMarket(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TraderStock_o *s,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_NpcMarketState_o *market; // x22
  int minimum; // w8
  int maximum; // w9
  int32_t target; // w10
  unsigned __int64 replenished; // x21
  int minimumRefillMinutes; // w8
  int maximumRefillMinutes; // w9
  int32_t targetRefillMinutes; // w10
  unsigned __int64 paid; // x21
  unsigned __int64 received; // x19
  System_String_o *reason; // x8
  System_Collections_Generic_Dictionary_TKey__TValue__o *shortage; // x0
  long double v17; // q0
  System_Collections_Generic_IEnumerable_TSource__o *v18; // x19
  Cordon_Domain_GameWorld___c_c *v19; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__688_1; // x20
  Cordon_Domain_GameWorld___c_o *v22; // x21
  System_Func_KeyValuePair_string__int___bool__o **p__9__688_1; // x0
  long double v24; // q0
  System_Collections_Generic_List_NpcMarketCycle__o *history; // x19
  Cordon_Domain_GameWorld___c_c *v26; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v27; // x8
  System_Func_TSource__bool__o *_9__688_2; // x20
  Cordon_Domain_GameWorld___c_o *v29; // x21
  System_Func_NpcMarketCycle__bool__o **p__9__688_2; // x0
  __int64 v31; // x0
  System_InvalidOperationException_o *v32; // x19
  System_String_o *v33; // x0
  __int64 v34; // x0

  if ( (byte_2077115 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.get_Count());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<NpcMarketCycle>());
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NpcMarketCycle, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NpcMarketCycle>.get_Count());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateNpcMarket>b__688_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateNpcMarket>b__688_2()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    byte_2077115 = 1;
  }
  if ( s == nullptr )
    sub_CB6D80(this);
  market = s->fields.market;
  if ( market == nullptr )
    goto LABEL_52;
  if ( market->fields.sciencePolicyVersion > 1u )
    goto LABEL_52;
  minimum = market->fields.minimum;
  if ( minimum < 1000 )
    goto LABEL_52;
  maximum = market->fields.maximum;
  if ( maximum < minimum )
    goto LABEL_52;
  if ( maximum > 40000 )
    goto LABEL_52;
  if ( (unsigned int)(market->fields.limit - 40001) < 0xFFFF67A7 )
    goto LABEL_52;
  target = market->fields.target;
  if ( target < minimum || target > maximum || market->fields.evaluatedDeadline < 0 || market->fields.nextRefillUtc < 0 )
    goto LABEL_52;
  replenished = market->fields.replenished;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
  if ( replenished >= 0xE8D4A51001LL )
    goto LABEL_52;
  minimumRefillMinutes = market->fields.minimumRefillMinutes;
  if ( minimumRefillMinutes < 15 )
    goto LABEL_52;
  maximumRefillMinutes = market->fields.maximumRefillMinutes;
  if ( maximumRefillMinutes > 180 )
    goto LABEL_52;
  if ( minimumRefillMinutes > maximumRefillMinutes )
    goto LABEL_52;
  targetRefillMinutes = market->fields.targetRefillMinutes;
  if ( targetRefillMinutes < minimumRefillMinutes
    || targetRefillMinutes > maximumRefillMinutes
    || (unsigned int)(market->fields.refillMinutes - 181) < 0xFFFFFF5A
    || (unsigned int)(market->fields.scheduledRefillMinutes - 181) < 0xFFFFFF5A
    || market->fields.buyCount < 0
    || market->fields.sellCount < 0 )
  {
    goto LABEL_52;
  }
  paid = market->fields.paid;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    *(__n128 *)&v3 = j_il2cpp_runtime_class_init(v3);
  if ( paid >= 0xE8D4A51001LL )
    goto LABEL_52;
  received = market->fields.received;
  if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v3);
  if ( received >= 0xE8D4A51001LL )
    goto LABEL_52;
  reason = market->fields.reason;
  if ( reason == nullptr )
    goto LABEL_52;
  if ( reason->fields._stringLength > 280 )
    goto LABEL_52;
  shortage = (System_Collections_Generic_Dictionary_TKey__TValue__o *)market->fields.shortage;
  if ( shortage == nullptr
    || System.Collections.Generic.Dictionary<object, int>$$get_Count(
         shortage,
         (const MethodInfo_1375000 *)Method$System.Collections.Generic.Dictionary<string, int>.get_Count()) > 512 )
  {
    goto LABEL_52;
  }
  v18 = (System_Collections_Generic_IEnumerable_TSource__o *)market->fields.shortage;
  v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v17 = j_il2cpp_runtime_class_init(v17);
    v19 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v19->static_fields;
  _9__688_1 = (System_Func_TSource__bool__o *)static_fields->__9__688_1;
  if ( _9__688_1 == nullptr )
  {
    if ( *(&v19->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v17);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v22 = static_fields->__9;
    _9__688_1 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    System.Func<KeyValuePair<object, int>, bool>$$.ctor(
      _9__688_1,
      v22,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateNpcMarket>b__688_1()`,
      0);
    p__9__688_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__688_1;
    *p__9__688_1 = (System_Func_KeyValuePair_string__int___bool__o *)_9__688_1;
    sub_CB6AC8(p__9__688_1, _9__688_1);
  }
  if ( System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
         v18,
         _9__688_1,
         (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>()) )
  {
    goto LABEL_52;
  }
  history = market->fields.history;
  if ( history == nullptr || history->fields._size > 28 )
    goto LABEL_52;
  v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v24 = j_il2cpp_runtime_class_init(v24);
    v26 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v27 = v26->static_fields;
  _9__688_2 = (System_Func_TSource__bool__o *)v27->__9__688_2;
  if ( _9__688_2 == nullptr )
  {
    if ( *(&v26->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v24);
      v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v29 = v27->__9;
    _9__688_2 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NpcMarketCycle, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__688_2,
      v29,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateNpcMarket>b__688_2()`,
      0);
    p__9__688_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__688_2;
    *p__9__688_2 = (System_Func_NpcMarketCycle__bool__o *)_9__688_2;
    sub_CB6AC8(p__9__688_2, _9__688_2);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)history,
         _9__688_2,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NpcMarketCycle>()) )
  {
LABEL_52:
    v31 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v32 = (System_InvalidOperationException_o *)sub_CB6D70(v31);
    v33 = (System_String_o *)sub_CB6B30(&StringLiteral_3490);
    System.InvalidOperationException$$.ctor_27416484(v32, v33, nullptr);
    v34 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateNpcMarket());
    sub_CB6C44(v32, v34);
  }
}

