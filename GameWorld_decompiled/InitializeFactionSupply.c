// Function: InitializeFactionSupply
// Signature: private void InitializeFactionSupply() { }
// Resolved:  0x01074F6C (via va)
// Source:    RVA 0x1074F6C, Offset 0x1070F6C, VA 0x1074F6C

void Cordon.Domain.GameWorld$$InitializeFactionSupply(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x20
  System_Collections_Generic_Dictionary_object__object__o **p_supply; // x20
  System_Collections_Generic_Dictionary_string__FactionSupplyState__o *supply; // t1
  System_Collections_Generic_Dictionary_object__object__o *v7; // x21
  Cordon_Domain_TradeCommerceState_o *v8; // x20
  System_Collections_Generic_Dictionary_TKey__TValue__o **p_supplyIntervalHours; // x20
  System_Collections_Generic_Dictionary_string__int__o *supplyIntervalHours; // t1
  System_Collections_Generic_Dictionary_TKey__TValue__o *v11; // x21
  Cordon_Domain_WorldState_o *v12; // x8
  Cordon_Domain_TradeCommerceState_o *v13; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v15; // x19
  long double v16; // q0
  Cordon_Domain_GameWorld___c_c *v17; // x8
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__bool__o *_9__788_0; // x20
  Cordon_Domain_GameWorld___c_o *v20; // x21
  System_Func_ItemDef__bool__o **p__9__788_0; // x0
  Cordon_Domain_GameWorld_c *klass; // x8
  Cordon_Domain_GameWorld_o *v23; // x19
  __int64 v24; // x9
  int32_t *p_offset; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 i; // x19
  __int64 v29; // x8
  __int64 v30; // x9
  int *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x19
  System_Collections_Generic_Dictionary_TKey__TValue__o *monitor; // x0
  _BOOL8 v41; // x0
  long double v42; // q0
  System_Collections_Generic_Dictionary_TKey__TValue__o *v43; // x20
  Il2CppObject *v44; // x21
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x9
  int *v48; // x10
  __int64 v49; // x0
  __int64 v50; // [xsp+10h] [xbp-60h]
  Il2CppObject *value; // [xsp+18h] [xbp-58h] BYREF

  v2 = this;
  if ( (byte_207715F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.Dictionary<string, FactionSupplyState>_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<ItemDef>());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&System.Func<ItemDef, bool>_TypeInfo);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<InitializeFactionSupply>b__788_0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9566);
    byte_207715F = 1;
  }
  State = v2->fields.State;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_68;
  tradeCommerce = State->fields.tradeCommerce;
  if ( tradeCommerce == nullptr )
    goto LABEL_68;
  supply = tradeCommerce->fields.supply;
  p_supply = (System_Collections_Generic_Dictionary_object__object__o **)&tradeCommerce->fields.supply;
  if ( supply == nullptr )
  {
    v7 = (System_Collections_Generic_Dictionary_object__object__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, FactionSupplyState>_TypeInfo);
    System.Collections.Generic.Dictionary<object, object>$$.ctor(
      v7,
      (const MethodInfo_137CCC4 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>..ctor());
    *p_supply = v7;
    sub_CB6AC8(p_supply, v7);
    State = v2->fields.State;
    if ( State == nullptr )
      goto LABEL_68;
  }
  v8 = State->fields.tradeCommerce;
  if ( v8 == nullptr )
    goto LABEL_68;
  supplyIntervalHours = v8->fields.supplyIntervalHours;
  p_supplyIntervalHours = (System_Collections_Generic_Dictionary_TKey__TValue__o **)&v8->fields.supplyIntervalHours;
  if ( supplyIntervalHours == nullptr )
  {
    v11 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)sub_CB6D70(System.Collections.Generic.Dictionary<string, int>_TypeInfo);
    System.Collections.Generic.Dictionary<object, int>$$.ctor(
      v11,
      (const MethodInfo_13749B4 *)Method$System.Collections.Generic.Dictionary<string, int>..ctor());
    *p_supplyIntervalHours = v11;
    sub_CB6AC8(p_supplyIntervalHours, v11);
  }
  this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$get_TieredEcology(v2, method);
  if ( ((unsigned __int8)this & 1) == 0 )
    return;
  v12 = v2->fields.State;
  if ( v12 == nullptr )
    goto LABEL_68;
  v13 = v12->fields.tradeCommerce;
  if ( v13 == nullptr )
    goto LABEL_68;
  this = (Cordon_Domain_GameWorld_o *)v13->fields.supply;
  if ( this == nullptr )
    goto LABEL_68;
  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                        (System_Collections_Generic_Dictionary_object__object__o *)this,
                                        (Il2CppObject *)StringLiteral_9566,
                                        &value,
                                        (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, FactionSupplyState>.TryGetValue());
  if ( ((unsigned __int8)this & 1) == 0 || value == nullptr || value[1].monitor == nullptr )
    return;
  Catalog = v2->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_68;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_68;
  v15 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Values());
  v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v16 = j_il2cpp_runtime_class_init(v16);
    v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v17->static_fields;
  _9__788_0 = (System_Func_TSource__bool__o *)static_fields->__9__788_0;
  if ( _9__788_0 == nullptr )
  {
    if ( *(&v17->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v16);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v20 = static_fields->__9;
    _9__788_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ItemDef, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__788_0,
      v20,
      `Method$Cordon.Domain.GameWorld.<>c.<InitializeFactionSupply>b__788_0()`,
      0);
    p__9__788_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__788_0;
    *p__9__788_0 = (System_Func_ItemDef__bool__o *)_9__788_0;
    sub_CB6AC8(p__9__788_0, _9__788_0);
  }
  this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Where<object>(
                                        (System_Collections_Generic_IEnumerable_TSource__o *)v15,
                                        _9__788_0,
                                        (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<ItemDef>());
  if ( this == nullptr )
LABEL_68:
    sub_CB6D80(this);
  klass = this->klass;
  v23 = this;
  v24 = *(unsigned __int16 *)&this->klass->_2.rank;
  if ( this->klass->_2.rank != 0u || this->klass->_2.minimumAlignment != 0u )
  {
    p_offset = &klass->_1.interfaceOffsets->offset;
    while ( *((System_Collections_Generic_IEnumerable_ItemDef__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo )
    {
      --v24;
      p_offset += 4;
      if ( v24 == 0 )
        goto LABEL_30;
    }
    v26 = (__int64)&klass->vtable + 16 * *p_offset;
  }
  else
  {
LABEL_30:
    v26 = sub_CEE33C(this, System.Collections.Generic.IEnumerable<ItemDef>_TypeInfo, 0);
  }
  v27 = (*(__int64 (__fastcall **)(Cordon_Domain_GameWorld_o *, _QWORD))v26)(v23, *(_QWORD *)(v26 + 8));
  v50 = v27;
  if ( v27 == 0 )
    sub_CB6D80(v27);
  for ( i = v27; ; i = v50 )
  {
    v29 = *(_QWORD *)i;
    v30 = *(unsigned __int16 *)(*(_QWORD *)i + 302LL);
    if ( *(_WORD *)(*(_QWORD *)i + 302LL) != 0 )
    {
      v31 = (int *)(*(_QWORD *)(v29 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v31 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v30;
        v31 += 4;
        if ( v30 == 0 )
          goto LABEL_38;
      }
      v32 = v29 + 16LL * *v31 + 312;
    }
    else
    {
LABEL_38:
      v32 = sub_CEE33C(i, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))v32)(i, *(_QWORD *)(v32 + 8));
    if ( (v33 & 1) == 0 )
      break;
    if ( v50 == 0 )
      sub_CB6D80(v33);
    v34 = *(_QWORD *)v50;
    v35 = *(unsigned __int16 *)(*(_QWORD *)v50 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v50 + 302LL) != 0 )
    {
      v36 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_ItemDef__c **)v36 - 1) != System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo )
      {
        --v35;
        v36 += 4;
        if ( v35 == 0 )
          goto LABEL_46;
      }
      v37 = v34 + 16LL * *v36 + 312;
    }
    else
    {
LABEL_46:
      v37 = sub_CEE33C(v50, System.Collections.Generic.IEnumerator<ItemDef>_TypeInfo, 0);
    }
    v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))v37)(v50, *(_QWORD *)(v37 + 8));
    if ( value == nullptr )
      sub_CB6D80(v38);
    v39 = v38;
    if ( v38 == 0 )
      sub_CB6D80(0);
    monitor = (System_Collections_Generic_Dictionary_TKey__TValue__o *)value[1].monitor;
    if ( monitor == nullptr )
      sub_CB6D80(0);
    v41 = System.Collections.Generic.Dictionary<object, int>$$ContainsKey(
            monitor,
            *(Il2CppObject **)(v39 + 16),
            (const MethodInfo_13753E0 *)Method$System.Collections.Generic.Dictionary<string, int>.ContainsKey());
    if ( !v41 )
    {
      if ( value == nullptr )
        sub_CB6D80(v41);
      v43 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)value[1].monitor;
      v44 = *(Il2CppObject **)(v39 + 16);
      if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v42);
      v45 = Cordon.Domain.FactionSupplyRules$$Limit(
              (System_String_o *)StringLiteral_9566,
              (Cordon_Domain_ItemDef_o *)v39,
              nullptr);
      if ( v43 == nullptr )
        sub_CB6D80(v45);
      System.Collections.Generic.Dictionary<object, int>$$set_Item(
        v43,
        v44,
        v45,
        (const MethodInfo_13751D8 *)Method$System.Collections.Generic.Dictionary<string, int>.set_Item());
    }
  }
  if ( v50 != 0 )
  {
    v46 = *(_QWORD *)v50;
    v47 = *(unsigned __int16 *)(*(_QWORD *)v50 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v50 + 302LL) != 0 )
    {
      v48 = (int *)(*(_QWORD *)(v46 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v48 - 1) != System.IDisposable_TypeInfo )
      {
        --v47;
        v48 += 4;
        if ( v47 == 0 )
          goto LABEL_64;
      }
      v49 = v46 + 16LL * *v48 + 312;
    }
    else
    {
LABEL_64:
      v49 = sub_CEE33C(v50, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v49)(v50, *(_QWORD *)(v49 + 8));
  }
}

