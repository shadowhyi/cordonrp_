// Function: ValidateSpecialSupply
// Signature: private void ValidateSpecialSupply(HashSet<string> ids) { }
// Resolved:  0x01084CD0 (via va)
// Source:    RVA 0x1084CD0, Offset 0x1080CD0, VA 0x1084CD0

void Cordon.Domain.GameWorld$$ValidateSpecialSupply(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_HashSet_string__o *ids,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_SpecialSupplyOrder__o *specialSupplyOrders; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  int32_t size; // w22
  long double v9; // q0
  Cordon_Domain_GameWorld___c_c *v10; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__bool__o *_9__987_0; // x22
  Cordon_Domain_GameWorld___c_o *v13; // x23
  System_Func_SpecialSupplyOrder__bool__o **p__9__987_0; // x0
  long double v15; // q0
  Cordon_Domain_GameWorld___c_c *v16; // x0
  Cordon_Domain_GameWorld___c_StaticFields *v17; // x8
  System_Func_TSource__TResult__o *_9__987_1; // x22
  Cordon_Domain_GameWorld___c_o *v19; // x23
  System_Func_SpecialSupplyOrder__string__o **p__9__987_1; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v21; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x0
  _BOOL8 v23; // x0
  Il2CppObject *current; // x26
  _BOOL8 IsNullOrEmpty; // x0
  const MethodInfo *v26; // x2
  _BOOL8 v27; // x0
  Cordon_Domain_Catalog_o *v28; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  _BOOL8 v30; // x0
  long double v31; // q0
  Il2CppClass *klass; // x21
  _BOOL8 v33; // x0
  const MethodInfo *v34; // x2
  long double v35; // q0
  const MethodInfo *v36; // x1
  System_String_o *monitor; // x21
  Il2CppObject *v38; // x22
  int32_t v39; // w21
  const MethodInfo *v40; // x2
  long double v41; // q0
  int32_t v42; // w0
  int monitor_high; // w21
  int v44; // w22
  __int64 v45; // x0
  System_InvalidOperationException_o *v46; // x19
  System_String_o *v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  System_InvalidOperationException_o *v50; // x19
  System_String_o *v51; // x0
  __int64 v52; // x0
  System_Collections_Generic_List_Enumerator_T__o v53; // [xsp+0h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+18h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v55; // [xsp+20h] [xbp-80h] BYREF

  v4 = this;
  if ( (byte_20771E7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Count());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<SpecialSupplyOrder>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Count<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Distinct<string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<SpecialSupplyOrder, string>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.get_Current());
    sub_CB6B1C(&Cordon.Domain.FactionSupplyRules_TypeInfo);
    sub_CB6B1C(&System.Func<SpecialSupplyOrder, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<SpecialSupplyOrder, string>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SpecialSupplyOrder>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<SpecialSupplyOrder>.get_Count());
    sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSpecialSupply>b__987_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateSpecialSupply>b__987_1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10155);
    byte_20771E7 = 1;
  }
  State = v4->fields.State;
  memset(&v55, 0, sizeof(v55));
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_61;
  specialSupplyOrders = State->fields.specialSupplyOrders;
  if ( specialSupplyOrders == nullptr )
    goto LABEL_60;
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Factions) == nullptr )
LABEL_61:
    sub_CB6D80(this);
  size = specialSupplyOrders->fields._size;
  if ( size > System.Collections.Generic.Dictionary<object, object>$$get_Count(
                (System_Collections_Generic_Dictionary_object__object__o *)this,
                (const MethodInfo_137D30C *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Count()) )
    goto LABEL_60;
  v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v9 = j_il2cpp_runtime_class_init(v9);
    v10 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v10->static_fields;
  _9__987_0 = (System_Func_TSource__bool__o *)static_fields->__9__987_0;
  if ( _9__987_0 == nullptr )
  {
    if ( *(&v10->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v9);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__987_0 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<SpecialSupplyOrder, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      _9__987_0,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSpecialSupply>b__987_0()`,
      0);
    p__9__987_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__987_0;
    *p__9__987_0 = (System_Func_SpecialSupplyOrder__bool__o *)_9__987_0;
    sub_CB6AC8(p__9__987_0, _9__987_0);
  }
  if ( System.Linq.Enumerable$$Any<object>_19928772(
         (System_Collections_Generic_IEnumerable_TSource__o *)specialSupplyOrders,
         _9__987_0,
         (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<SpecialSupplyOrder>()) )
  {
    goto LABEL_60;
  }
  v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v15 = j_il2cpp_runtime_class_init(v15);
    v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  v17 = v16->static_fields;
  _9__987_1 = (System_Func_TSource__TResult__o *)v17->__9__987_1;
  if ( _9__987_1 == nullptr )
  {
    if ( *(&v16->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v15);
      v17 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v19 = v17->__9;
    _9__987_1 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<SpecialSupplyOrder, string>_TypeInfo);
    System.Func<object, object>$$.ctor(
      _9__987_1,
      v19,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateSpecialSupply>b__987_1()`,
      0);
    p__9__987_1 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__987_1;
    *p__9__987_1 = (System_Func_SpecialSupplyOrder__string__o *)_9__987_1;
    sub_CB6AC8(p__9__987_1, _9__987_1);
  }
  v21 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$Select<object, object>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)specialSupplyOrders,
                                                               _9__987_1,
                                                               (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<SpecialSupplyOrder, string>());
  v22 = System.Linq.Enumerable$$Distinct<object>(
          v21,
          (const MethodInfo_130CD14 *)Method$System.Linq.Enumerable.Distinct<string>());
  if ( System.Linq.Enumerable$$Count<object>(
         v22,
         (const MethodInfo_130B064 *)Method$System.Linq.Enumerable.Count<string>()) != specialSupplyOrders->fields._size )
  {
LABEL_60:
    v49 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v50 = (System_InvalidOperationException_o *)sub_CB6D70(v49);
    v51 = (System_String_o *)sub_CB6B30(&StringLiteral_3620);
    System.InvalidOperationException$$.ctor_27416484(v50, v51, nullptr);
    v52 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateSpecialSupply());
    sub_CB6C44(v50, v52);
  }
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v53,
    (System_Collections_Generic_List_object__o *)specialSupplyOrders,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<SpecialSupplyOrder>.GetEnumerator());
  v55 = v53;
  v53.fields._list = nullptr;
  *(_QWORD *)&v53.fields._index = &v55;
  while ( 1 )
  {
    v23 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v55,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.MoveNext());
    if ( !v23 )
      break;
    current = v55.fields._current;
    if ( v55.fields._current == nullptr )
      sub_CB6D80(v23);
    IsNullOrEmpty = System.String$$IsNullOrEmpty((System_String_o *)v55.fields._current[1].klass, nullptr);
    if ( IsNullOrEmpty )
      goto LABEL_52;
    if ( ids == nullptr )
      sub_CB6D80(IsNullOrEmpty);
    if ( !System.Collections.Generic.HashSet<object>$$Add(
            (System_Collections_Generic_HashSet_T__o *)ids,
            (Il2CppObject *)current[1].klass,
            (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
      goto LABEL_52;
    v27 = Cordon.Domain.GameWorld$$TradeFaction(v4, (System_String_o *)current[1].monitor, v26);
    if ( !v27 )
      goto LABEL_52;
    v28 = v4->fields.Catalog;
    if ( v28 == nullptr )
      sub_CB6D80(v27);
    Items = (System_Collections_Generic_Dictionary_object__object__o *)v28->fields.Items;
    if ( Items == nullptr )
      sub_CB6D80(0);
    if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
            Items,
            (Il2CppObject *)current[2].klass,
            &value,
            (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
      goto LABEL_52;
    v30 = Cordon.Domain.EconomyRules$$Tradable((Cordon_Domain_ItemDef_o *)value, nullptr);
    if ( !v30 )
      goto LABEL_52;
    if ( value == nullptr )
      sub_CB6D80(v30);
    klass = value[1].klass;
    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v31);
    if ( Cordon.Domain.ProductionRules$$Exclusive((System_String_o *)klass, nullptr) )
    {
LABEL_52:
      v45 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
      v46 = (System_InvalidOperationException_o *)sub_CB6D70(v45);
      v47 = (System_String_o *)sub_CB6B30(&StringLiteral_3542);
      System.InvalidOperationException$$.ctor_27416484(v46, v47, nullptr);
      v48 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateSpecialSupply());
      sub_CB6C44(v46, v48);
    }
    v33 = System.String$$op_Equality(
            (System_String_o *)current[1].monitor,
            (System_String_o *)StringLiteral_10155,
            nullptr);
    if ( v33 )
    {
      if ( value == nullptr )
        sub_CB6D80(v33);
      if ( !Cordon.Domain.GameWorld$$ValidSupply(v4, (System_String_o *)value[1].klass, v34) )
        goto LABEL_52;
    }
    else
    {
      monitor = (System_String_o *)current[1].monitor;
      v38 = value;
      if ( *(&Cordon.Domain.FactionSupplyRules_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v35);
      if ( Cordon.Domain.FactionSupplyRules$$Limit(monitor, (Cordon_Domain_ItemDef_o *)v38, nullptr) < 1 )
        goto LABEL_52;
    }
    v39 = (int32_t)current[2].monitor;
    if ( Cordon.Domain.GameWorld$$get_TieredEcology(v4, v36) )
      v42 = 40000;
    else
      v42 = Cordon.Domain.GameWorld$$TradeLimit(v4, (System_String_o *)current[1].monitor, v40);
    if ( v39 > v42 )
    {
      monitor_high = HIDWORD(current[2].monitor);
      v44 = (int)current[2].monitor;
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v41);
      if ( monitor_high == (unsigned int)((10LL * v44 + 99) / 100) && (__int64)current[3].klass > 0 )
        continue;
    }
    goto LABEL_52;
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v55,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<SpecialSupplyOrder>.Dispose());
}

