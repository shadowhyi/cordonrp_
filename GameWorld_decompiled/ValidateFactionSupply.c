// Function: ValidateFactionSupply
// Signature: private void ValidateFactionSupply() { }
// Resolved:  0x01078A54 (via va)
// Source:    RVA 0x1078A54, Offset 0x1074A54, VA 0x1078A54

void Cordon.Domain.GameWorld$$ValidateFactionSupply(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_IEnumerable_TSource__o *supplyIntervalHours; // x20
  System_Func_TSource__bool__o *v6; // x21
  Cordon_Domain_WorldState_o *v7; // x8
  Cordon_Domain_TradeCommerceState_o *v8; // x8
  Cordon_Domain_GameWorld___c__DisplayClass797_0_o *v9; // x20
  __int64 v10; // x0
  const MethodInfo *v11; // x2
  long double v12; // q0
  System_String_o *key; // x21
  Cordon_Domain_FactionSupplyState_o *value; // x8
  System_Collections_Generic_IEnumerable_TSource__o *stock; // x21
  System_Func_TSource__bool__o *v16; // x22
  __int64 v17; // x0
  System_InvalidOperationException_o *v18; // x19
  System_String_o *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  System_InvalidOperationException_o *v22; // x19
  void *v23; // x0
  __int64 v24; // x0
  System_String_o *v25; // x0
  __int64 v26; // x0
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v27; // [xsp+8h] [xbp-B8h] BYREF
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o v28; // [xsp+30h] [xbp-90h] BYREF

  v2 = this;
  if ( (byte_2077167 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.GetEnumerator());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSupplyState>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSupplyState>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSupplyState>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<ValidateFactionSupply>b__797_0()`);
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionSupplyState>.get_Key());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, FactionSupplyState>.get_Value());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass797_0.<ValidateFactionSupply>b__1()`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass797_0_TypeInfo`);
    byte_2077167 = 1;
  }
  State = v2->fields.State;
  memset(&v28, 0, sizeof(v28));
  if ( State == nullptr || (tradeCommerce = State->fields.tradeCommerce) == nullptr )
LABEL_25:
    sub_CB6D80(this);
  if ( tradeCommerce->fields.supply == nullptr )
  {
    v24 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v22 = (System_InvalidOperationException_o *)sub_CB6D70(v24);
    v23 = &StringLiteral_4073;
LABEL_28:
    v25 = (System_String_o *)sub_CB6B30(v23);
    System.InvalidOperationException$$.ctor_27416484(v22, v25, nullptr);
    v26 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionSupply());
    sub_CB6C44(v22, v26);
  }
  supplyIntervalHours = (System_Collections_Generic_IEnumerable_TSource__o *)tradeCommerce->fields.supplyIntervalHours;
  if ( supplyIntervalHours == nullptr
    || (v6 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo),
        System.Func<KeyValuePair<object, int>, bool>$$.ctor(
          v6,
          v2,
          `Method$Cordon.Domain.GameWorld.<ValidateFactionSupply>b__797_0()`,
          0),
        ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
                                                                 supplyIntervalHours,
                                                                 v6,
                                                                 (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>()))
       & 1) != 0) )
  {
    v21 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v22 = (System_InvalidOperationException_o *)sub_CB6D70(v21);
    v23 = &StringLiteral_3625;
    goto LABEL_28;
  }
  v7 = v2->fields.State;
  if ( v7 == nullptr )
    goto LABEL_25;
  v8 = v7->fields.tradeCommerce;
  if ( v8 == nullptr )
    goto LABEL_25;
  this = (Cordon_Domain_GameWorld_o *)v8->fields.supply;
  if ( this == nullptr )
    goto LABEL_25;
  System.Collections.Generic.Dictionary<object, object>$$GetEnumerator(
    &v27,
    (System_Collections_Generic_Dictionary_object__object__o *)this,
    (const MethodInfo_137D92C *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.GetEnumerator());
  v28 = v27;
  v27.fields._dictionary = nullptr;
  *(_QWORD *)&v27.fields._version = &v28;
  while ( System.Collections.Generic.Dictionary.Enumerator<object, object>$$MoveNext(
            &v28,
            (const MethodInfo_1409B38 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSupplyState>.MoveNext()) )
  {
    v9 = (Cordon_Domain_GameWorld___c__DisplayClass797_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass797_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass797_0$$.ctor`(v9, nullptr);
    if ( v9 == nullptr )
      sub_CB6D80(v10);
    v9->fields.__4__this = v2;
    sub_CB6AC8(&v9->fields.__4__this, v2);
    v9->fields.x = (System_Collections_Generic_KeyValuePair_string__FactionSupplyState__o)v28.fields._current;
    sub_CB6AC8(&v9->fields, 0);
    if ( Cordon.Domain.GameWorld$$TradeFaction(v2, v9->fields.x.fields.key, v11) )
    {
      key = v9->fields.x.fields.key;
      if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v12);
      if ( Cordon.Domain.FactionSupplyRules$$Supported(key, nullptr) )
      {
        value = v9->fields.x.fields.value;
        if ( value != nullptr && value->fields.nextUtc >= 1 )
        {
          stock = (System_Collections_Generic_IEnumerable_TSource__o *)value->fields.stock;
          if ( stock != nullptr )
          {
            v16 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<KeyValuePair<string, int>, bool>_TypeInfo);
            System.Func<KeyValuePair<object, int>, bool>$$.ctor(
              v16,
              v9,
              `Method$Cordon.Domain.GameWorld.<>c__DisplayClass797_0.<ValidateFactionSupply>b__1()`,
              0);
            if ( !System.Linq.Enumerable$$Any<KeyValuePair<object, int>>(
                    stock,
                    v16,
                    (const MethodInfo_130019C *)Method$System.Linq.Enumerable.Any<KeyValuePair<string, int>>()) )
              continue;
          }
        }
      }
    }
    v17 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v18 = (System_InvalidOperationException_o *)sub_CB6D70(v17);
    v19 = (System_String_o *)sub_CB6B30(&StringLiteral_3463);
    System.InvalidOperationException$$.ctor_27416484(v18, v19, nullptr);
    v20 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateFactionSupply());
    sub_CB6C44(v18, v20);
  }
  System.Collections.Generic.Dictionary.Enumerator<object, object>$$Dispose(
    &v28,
    (const MethodInfo_1409C58 *)Method$System.Collections.Generic.Dictionary.Enumerator<string, FactionSupplyState>.Dispose());
}

