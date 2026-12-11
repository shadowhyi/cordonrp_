// Function: ValidateLootChances
// Signature: private void ValidateLootChances() { }
// Resolved:  0x0100A7CC (via va)
// Source:    RVA 0x100A7CC, Offset 0x10067CC, VA 0x100A7CC

void Cordon.Domain.GameWorld$$ValidateLootChances(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_WorldState_o *State; // x19
  System_Collections_Generic_List_object__o *v3; // x20
  System_Collections_Generic_List_LootChanceOverride__o *lootChances; // x8
  Cordon_Domain_Catalog_o *Catalog; // x9
  int32_t size; // w19
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v7; // x0
  long double v8; // q0
  Cordon_Domain_GameWorld___c_c *v9; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v10; // x20
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x9
  System_Func_TSource__int__o *_9__1617_0; // x21
  Cordon_Domain_GameWorld___c_o *v13; // x22
  System_Func_LootTable__int__o **p__9__1617_0; // x0
  System_Collections_Generic_HashSet_T__o *v15; // x20
  Cordon_Domain_WorldState_o *v16; // x8
  Cordon_Domain_GameWorld___c__DisplayClass1617_0_o *v17; // x22
  __int64 v18; // x0
  Il2CppObject *current; // x1
  Cordon_Domain_GameWorld___c__DisplayClass1617_0_Fields *p_fields; // x21
  __int64 v21; // x0
  Cordon_Domain_LootChanceOverride_o *x; // x8
  Cordon_Domain_Catalog_o *v23; // x9
  System_Collections_Generic_Dictionary_object__object__o *Loot; // x0
  _BOOL8 v25; // x0
  System_Collections_Generic_IEnumerable_TSource__o *monitor; // x23
  System_Func_TSource__bool__o *v27; // x24
  _BOOL8 v28; // x0
  Il2CppObject *v29; // x0
  __int64 v30; // x0
  System_InvalidOperationException_o *v31; // x19
  System_String_o *v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  System_InvalidOperationException_o *v35; // x19
  System_String_o *v36; // x0
  __int64 v37; // x0
  Cordon_Domain_GameWorld_o *v38; // [xsp+8h] [xbp-A8h]
  System_Collections_Generic_List_Enumerator_T__o v39; // [xsp+10h] [xbp-A0h] BYREF
  Il2CppObject *value; // [xsp+28h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v41; // [xsp+30h] [xbp-80h] BYREF

  v38 = this;
  if ( (byte_20773C9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, LootTable>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<LootEntry>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Sum<LootTable>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<LootChanceOverride>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<LootChanceOverride>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<LootChanceOverride>.get_Current());
    sub_CB6B1C(&System.Func<LootTable, int>_TypeInfo);
    sub_CB6B1C(&System.Func<LootEntry, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.HashSet<string>..ctor());
    sub_CB6B1C(&System.Collections.Generic.HashSet<string>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<LootChanceOverride>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<LootChanceOverride>..ctor());
    sub_CB6B1C(&Method$System.Collections.Generic.List<LootChanceOverride>.get_Count());
    sub_CB6B1C(&System.Collections.Generic.List<LootChanceOverride>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<ValidateLootChances>b__1617_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1617_0.<ValidateLootChances>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1617_0_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_10842);
    byte_20773C9 = 1;
  }
  memset(&v41, 0, sizeof(v41));
  State = v38->fields.State;
  value = nullptr;
  if ( State == nullptr )
    goto LABEL_39;
  if ( State->fields.lootChances == nullptr )
  {
    v3 = (System_Collections_Generic_List_object__o *)sub_CB6D70(System.Collections.Generic.List<LootChanceOverride>_TypeInfo);
    System.Collections.Generic.List<object>$$.ctor(
      v3,
      (const MethodInfo_1573CB0 *)Method$System.Collections.Generic.List<LootChanceOverride>..ctor());
    State->fields.lootChances = (System_Collections_Generic_List_LootChanceOverride__o *)v3;
    sub_CB6AC8(&State->fields.lootChances, v3);
    State = v38->fields.State;
    if ( State == nullptr )
      goto LABEL_39;
  }
  lootChances = State->fields.lootChances;
  if ( lootChances == nullptr )
    goto LABEL_39;
  Catalog = v38->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_39;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Loot;
  if ( this == nullptr )
    goto LABEL_39;
  size = lootChances->fields._size;
  v7 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, LootTable>.get_Values());
  v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  v10 = (System_Collections_Generic_IEnumerable_TSource__o *)v7;
  if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
  {
    *(__n128 *)&v8 = j_il2cpp_runtime_class_init(v8);
    v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
  }
  static_fields = v9->static_fields;
  _9__1617_0 = (System_Func_TSource__int__o *)static_fields->__9__1617_0;
  if ( _9__1617_0 == nullptr )
  {
    if ( *(&v9->_2.cctor_finished + 1) == 0 )
    {
      j_il2cpp_runtime_class_init(v8);
      static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
    }
    v13 = static_fields->__9;
    _9__1617_0 = (System_Func_TSource__int__o *)sub_CB6D70(System.Func<LootTable, int>_TypeInfo);
    System.Func<object, int>$$.ctor(
      _9__1617_0,
      v13,
      `Method$Cordon.Domain.GameWorld.<>c.<ValidateLootChances>b__1617_0()`,
      0);
    p__9__1617_0 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__1617_0;
    *p__9__1617_0 = (System_Func_LootTable__int__o *)_9__1617_0;
    sub_CB6AC8(p__9__1617_0, _9__1617_0);
  }
  if ( size > System.Linq.Enumerable$$Sum<object>(
                v10,
                _9__1617_0,
                (const MethodInfo_131EBD8 *)Method$System.Linq.Enumerable.Sum<LootTable>()) )
  {
    v34 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v35 = (System_InvalidOperationException_o *)sub_CB6D70(v34);
    v36 = (System_String_o *)sub_CB6B30(&StringLiteral_3504);
    System.InvalidOperationException$$.ctor_27416484(v35, v36, nullptr);
    v37 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateLootChances());
    sub_CB6C44(v35, v37);
  }
  v15 = (System_Collections_Generic_HashSet_T__o *)sub_CB6D70(System.Collections.Generic.HashSet<string>_TypeInfo);
  System.Collections.Generic.HashSet<object>$$.ctor(
    v15,
    (const MethodInfo_14A51FC *)Method$System.Collections.Generic.HashSet<string>..ctor());
  v16 = v38->fields.State;
  if ( v16 == nullptr || (this = (Cordon_Domain_GameWorld_o *)v16->fields.lootChances) == nullptr )
LABEL_39:
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v39,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<LootChanceOverride>.GetEnumerator());
  v41 = v39;
  v39.fields._list = nullptr;
  *(_QWORD *)&v39.fields._index = &v41;
  while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
            &v41,
            (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<LootChanceOverride>.MoveNext()) )
  {
    v17 = (Cordon_Domain_GameWorld___c__DisplayClass1617_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1617_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1617_0$$.ctor`(v17, nullptr);
    if ( v17 == nullptr )
      sub_CB6D80(v18);
    current = v41.fields._current;
    v17->fields.x = (Cordon_Domain_LootChanceOverride_o *)v41.fields._current;
    p_fields = &v17->fields;
    sub_CB6AC8(&v17->fields, current);
    x = v17->fields.x;
    if ( x != nullptr && x->fields.percent <= 0x64u )
    {
      v23 = v38->fields.Catalog;
      if ( v23 == nullptr )
        sub_CB6D80(v21);
      Loot = (System_Collections_Generic_Dictionary_object__object__o *)v23->fields.Loot;
      if ( Loot == nullptr )
        sub_CB6D80(0);
      v25 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
              Loot,
              (Il2CppObject *)x->fields.table,
              &value,
              (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
      if ( v25 )
      {
        if ( value == nullptr )
          sub_CB6D80(v25);
        monitor = (System_Collections_Generic_IEnumerable_TSource__o *)value[1].monitor;
        v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<LootEntry, bool>_TypeInfo);
        System.Func<object, bool>$$.ctor(
          v27,
          v17,
          `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1617_0.<ValidateLootChances>b__1()`,
          0);
        v28 = System.Linq.Enumerable$$Any<object>_19928772(
                monitor,
                v27,
                (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<LootEntry>());
        if ( v28 )
        {
          if ( p_fields->x == nullptr )
            sub_CB6D80(v28);
          v29 = (Il2CppObject *)System.String$$Concat_26013608(
                                  p_fields->x->fields.table,
                                  (System_String_o *)StringLiteral_10842,
                                  p_fields->x->fields.item,
                                  nullptr);
          if ( v15 == nullptr )
            sub_CB6D80(v29);
          if ( System.Collections.Generic.HashSet<object>$$Add(
                 v15,
                 v29,
                 (const MethodInfo_14A6308 *)Method$System.Collections.Generic.HashSet<string>.Add()) )
          {
            continue;
          }
        }
      }
    }
    v30 = sub_CB6B30(&System.InvalidOperationException_TypeInfo);
    v31 = (System_InvalidOperationException_o *)sub_CB6D70(v30);
    v32 = (System_String_o *)sub_CB6B30(&StringLiteral_3503);
    System.InvalidOperationException$$.ctor_27416484(v31, v32, nullptr);
    v33 = sub_CB6B30(&Method$Cordon.Domain.GameWorld.ValidateLootChances());
    sub_CB6C44(v31, v33);
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v41,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<LootChanceOverride>.Dispose());
}

