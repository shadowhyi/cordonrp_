// Function: RefreshFactionSupply
// Signature: private FactionSupplyState RefreshFactionSupply(string faction) { }
// Resolved:  0x0107552C (via va)
// Source:    RVA 0x107552C, Offset 0x107152C, VA 0x107552C

Cordon_Domain_FactionSupplyState_o *Cordon.Domain.GameWorld$$RefreshFactionSupply(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass790_0_o *v5; // x21
  __int64 supply; // x0
  System_String_o **p_faction; // x20
  const MethodInfo *v8; // x1
  long double v9; // q0
  System_String_o *v10; // x22
  const MethodInfo *v11; // x2
  bool v12; // w8
  Cordon_Domain_FactionSupplyState_o *result; // x0
  System_Func_long__o *merchantClock; // x8
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  __int64 v17; // x22
  Cordon_Domain_FactionSupplyState_o *v18; // x23
  Cordon_Domain_WorldState_o *v19; // x8
  Cordon_Domain_TradeCommerceState_o *v20; // x8
  Il2CppObject *v21; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v23; // x24
  System_Func_TSource__bool__o *v24; // x25
  System_Collections_Generic_IEnumerable_TSource__o *v25; // x24
  long double v26; // q0
  Cordon_Domain_GameWorld___c_c *v27; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__TKey__o *_9__790_1; // x25
  Cordon_Domain_GameWorld___c_o *v30; // x26
  System_Func_ItemDef__string__o **p__9__790_1; // x0
  System_Func_TSource__TElement__o *v32; // x26
  System_Collections_Generic_Dictionary_TKey__TElement__o *v33; // x0
  Il2CppObject *v34; // x23
  const MethodInfo *v35; // x2
  Cordon_Domain_Catalog_o *v36; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v37; // x22
  System_Func_TSource__bool__o *_9__3; // x24
  __int64 v39; // x0
  __int64 v40; // x21
  __int64 v41; // x8
  __int64 v42; // x9
  int *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x8
  __int64 v48; // x9
  int *v49; // x10
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x21
  System_Collections_Generic_Dictionary_TKey__TValue__o *monitor; // x0
  long double v54; // q0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v55; // x22
  Il2CppObject *v56; // x23
  System_String_o *v57; // x24
  __int64 v58; // x0
  _QWORD v59[2]; // [xsp+8h] [xbp-88h] BYREF
  __int64 v60; // [xsp+18h] [xbp-78h] BYREF
  Il2CppObject *v61; // [xsp+20h] [xbp-70h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-68h] BYREF

  if ( (byte_2077160 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.set_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToDictionary<ItemDef, string, int>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.FactionSupplyState_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, string>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, int>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RefreshFactionSupply>b__790_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass790_0.<RefreshFactionSupply>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass790_0.<RefreshFactionSupply>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass790_0.<RefreshFactionSupply>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass790_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077160 = 1;
  }
  v61 = nullptr;
  value = nullptr;
  v60 = 0;
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass790_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass790_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass790_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr )
    goto LABEL_78;
  v5->fields.faction = faction;
  p_faction = &v5->fields.faction;
  sub_CB6AC8(&v5->fields, faction);
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v8) )
    return nullptr;
  v10 = *p_faction;
  if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v9);
  v12 = Cordon.Domain.FactionSupplyRules$$Supported(v10, nullptr);
  result = nullptr;
  if ( v12 )
  {
    supply = Cordon.Domain.GameWorld$$TradeFaction(this, *p_faction, v11);
    if ( (supply & 1) != 0 )
    {
      merchantClock = this->fields.merchantClock;
      if ( merchantClock == nullptr )
        goto LABEL_78;
      supply = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                 merchantClock->fields.method_code,
                 merchantClock->fields.method);
      if ( supply >= 1 )
      {
        State = this->fields.State;
        if ( State == nullptr )
          goto LABEL_78;
        tradeCommerce = State->fields.tradeCommerce;
        if ( tradeCommerce == nullptr )
          goto LABEL_78;
        v17 = supply;
        supply = (__int64)tradeCommerce->fields.supply;
        if ( supply == 0 )
          goto LABEL_78;
        supply = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                   (System_Collections_Generic_Dictionary_object__object__o *)supply,
                   (Il2CppObject *)*p_faction,
                   &value,
                   (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
        if ( (supply & 1) == 0 )
        {
          v18 = (Cordon_Domain_FactionSupplyState_o *)sub_CB6D70(Cordon.Domain.FactionSupplyState_TypeInfo);
          Cordon.Domain.FactionSupplyState$$.ctor(v18, nullptr);
          v19 = this->fields.State;
          value = (Il2CppObject *)v18;
          if ( v19 == nullptr )
            goto LABEL_78;
          v20 = v19->fields.tradeCommerce;
          if ( v20 == nullptr )
            goto LABEL_78;
          supply = (__int64)v20->fields.supply;
          if ( supply == 0 )
            goto LABEL_78;
          System.Collections.Generic.Dictionary<object, object>$$set_Item(
            (System_Collections_Generic_Dictionary_object__object__o *)supply,
            (Il2CppObject *)*p_faction,
            (Il2CppObject *)v18,
            (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.set_Item());
        }
        v21 = value;
        if ( value == nullptr )
          goto LABEL_78;
        if ( v17 >= (__int64)value[1].klass )
        {
          Catalog = this->fields.Catalog;
          if ( Catalog == nullptr )
            goto LABEL_78;
          supply = (__int64)Catalog->fields.Items;
          if ( supply == 0 )
            goto LABEL_78;
          v23 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                  (System_Collections_Generic_Dictionary_object__object__o *)supply,
                  (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
          v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            v24,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass790_0.<RefreshFactionSupply>b__0()`,
            0);
          v25 = System.Linq.Enumerable$$Where<object>(
                  (System_Collections_Generic_IEnumerable_TSource__o *)v23,
                  v24,
                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
          v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
          {
            *(__n128 *)&v26 = j_il2cpp_runtime_class_init(v26);
            v27 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
          }
          static_fields = v27->static_fields;
          _9__790_1 = (System_Func_TSource__TKey__o *)static_fields->__9__790_1;
          if ( _9__790_1 == nullptr )
          {
            if ( *(&v27->_2.cctor_finished + 1) == 0 )
            {
              j_il2cpp_runtime_class_init(v26);
              static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
            }
            v30 = static_fields->__9;
            _9__790_1 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<ItemDef, string>_TypeInfo);
            System.Func<object, object>$$.ctor(
              _9__790_1,
              v30,
              `Method$Cordon.Domain.GameWorld.<>c.<RefreshFactionSupply>b__790_1()`,
              0);
            p__9__790_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__790_1;
            *p__9__790_1 = (System_Func_ItemDef__string__o *)_9__790_1;
            sub_CB6AC8(p__9__790_1, _9__790_1);
          }
          v32 = (System_Func_TSource__TElement__o *)sub_CB6D70(System.Func<ItemDef, int>_TypeInfo);
          System.Func<object, int>$$.ctor(
            v32,
            v5,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass790_0.<RefreshFactionSupply>b__2()`,
            0);
          v33 = System.Linq.Enumerable$$ToDictionary<object, object, int>(
                  v25,
                  _9__790_1,
                  v32,
                  (const MethodInfo_1320B04 *)Method$System.Linq.Enumerable.ToDictionary<ItemDef, string, int>());
          v21[1].monitor = v33;
          sub_CB6AC8(&v21[1].monitor, v33);
          v34 = value;
          supply = Cordon.Domain.GameWorld$$SupplyIntervalHours(this, v5->fields.faction, v35);
          if ( v34 == nullptr )
            goto LABEL_78;
          v34[1].klass = (Il2CppClass *)(v17 + 3600LL * (int)supply);
        }
        if ( !System.String$$op_Inequality(*p_faction, (System_String_o *)StringLiteral_9566, nullptr) )
          return (Cordon_Domain_FactionSupplyState_o *)value;
        supply = (__int64)this->fields.checkedAmmoSupply;
        if ( supply != 0 )
        {
          supply = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                     (System_Collections_Generic_Dictionary_object__object__o *)supply,
                     (Il2CppObject *)*p_faction,
                     &v61,
                     (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
          if ( (supply & 1) != 0 && v61 == value )
            return (Cordon_Domain_FactionSupplyState_o *)value;
          v36 = this->fields.Catalog;
          if ( v36 != nullptr )
          {
            supply = (__int64)v36->fields.Items;
            if ( supply != 0 )
            {
              v37 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                      (System_Collections_Generic_Dictionary_object__object__o *)supply,
                      (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
              _9__3 = (System_Func_TSource__bool__o *)v5->fields.__9__3;
              if ( _9__3 == nullptr )
              {
                _9__3 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  _9__3,
                  v5,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass790_0.<RefreshFactionSupply>b__3()`,
                  0);
                v5->fields.__9__3 = (System_Func_ItemDef__bool__o *)_9__3;
                sub_CB6AC8(&v5->fields.__9__3, _9__3);
              }
              supply = (__int64)System.Linq.Enumerable$$Where<object>(
                                  (System_Collections_Generic_IEnumerable_TSource__o *)v37,
                                  _9__3,
                                  (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
              if ( supply != 0 )
              {
                v39 = sub_BBEA2C(0, System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo, supply);
                v60 = v39;
                v59[0] = 0;
                v59[1] = &v60;
                if ( v39 == 0 )
LABEL_66:
                  sub_CB6D80(v39);
                v40 = v39;
                while ( 1 )
                {
                  v41 = *(_QWORD *)v40;
                  v42 = *(unsigned __int16 *)(*(_QWORD *)v40 + 302LL);
                  if ( *(_WORD *)(*(_QWORD *)v40 + 302LL) != 0 )
                  {
                    v43 = (int *)(*(_QWORD *)(v41 + 176) + 8LL);
                    while ( *((System_Collections_IEnumerator_c **)v43 - 1) != System.Collections.IEnumerator_TypeInfo )
                    {
                      --v42;
                      v43 += 4;
                      if ( v42 == 0 )
                        goto LABEL_46;
                    }
                    v44 = v41 + 16LL * *v43 + 312;
                  }
                  else
                  {
LABEL_46:
                    v44 = sub_CEE33C(v40, System.Collections.IEnumerator_TypeInfo, 0);
                  }
                  v45 = (*(__int64 (__fastcall **)(__int64, _QWORD))v44)(v40, *(_QWORD *)(v44 + 8));
                  if ( (v45 & 1) == 0 )
                    break;
                  v46 = v60;
                  if ( v60 == 0 )
                    sub_CB6D80(v45);
                  v47 = *(_QWORD *)v60;
                  v48 = *(unsigned __int16 *)(*(_QWORD *)v60 + 302LL);
                  if ( *(_WORD *)(*(_QWORD *)v60 + 302LL) != 0 )
                  {
                    v49 = (int *)(*(_QWORD *)(v47 + 176) + 8LL);
                    while ( *((System_Collections_Generic_IEnumerator_ItemDef__c **)v49 - 1) != System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo )
                    {
                      --v48;
                      v49 += 4;
                      if ( v48 == 0 )
                        goto LABEL_54;
                    }
                    v50 = v47 + 16LL * *v49 + 312;
                  }
                  else
                  {
LABEL_54:
                    v50 = sub_CEE33C(v60, System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo, 0);
                  }
                  v51 = (*(__int64 (__fastcall **)(__int64, _QWORD))v50)(v46, *(_QWORD *)(v50 + 8));
                  if ( value == nullptr )
                    sub_CB6D80(v51);
                  v52 = v51;
                  if ( v51 == 0 )
                    sub_CB6D80(0);
                  monitor = (System_Collections_Generic_Dictionary_TKey__TValue__o *)value[1].monitor;
                  if ( monitor == nullptr )
                    sub_CB6D80(0);
                  v39 = System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
                          monitor,
                          *(Il2CppObject **)(v52 + 16),
                          (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
                  if ( (v39 & 1) == 0 )
                  {
                    if ( value == nullptr )
                      sub_CB6D80(v39);
                    v55 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)value[1].monitor;
                    v56 = *(Il2CppObject **)(v52 + 16);
                    v57 = *p_faction;
                    if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
                      j_il2cpp_runtime_class_init(v54);
                    v58 = Cordon.Domain.FactionSupplyRules$$Limit(v57, (Cordon_Domain_ItemDef_o *)v52, nullptr);
                    if ( v55 == nullptr )
                      sub_CB6D80(v58);
                    System.Collections.Generic.Dictionary<object, int>$$set_Item(
                      v55,
                      v56,
                      v58,
                      (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
                  }
                  v40 = v60;
                  if ( v60 == 0 )
                    goto LABEL_66;
                }
                sub_BBE624(v59);
                supply = (__int64)this->fields.checkedAmmoSupply;
                if ( supply != 0 )
                {
                  System.Collections.Generic.Dictionary<object, object>$$set_Item(
                    (System_Collections_Generic_Dictionary_object__object__o *)supply,
                    (Il2CppObject *)*p_faction,
                    value,
                    (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.set_Item());
                  return (Cordon_Domain_FactionSupplyState_o *)value;
                }
              }
            }
          }
        }
LABEL_78:
        sub_CB6D80(supply);
      }
    }
    return nullptr;
  }
  return result;
}

