// Function: ChangeLootChance
// Signature: private Result ChangeLootChance(AdminCommand c) { }
// Resolved:  0x010ADFB8 (via va)
// Source:    RVA 0x10ADFB8, Offset 0x10A9FB8, VA 0x10ADFB8

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ChangeLootChance(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AdminCommand_o *c,
        const MethodInfo *method)
{
  __int64 v5; // x21
  System_Collections_Generic_Dictionary_string__LootTable__o *Loot; // x0
  __int64 v7; // x19
  Cordon_Domain_Catalog_o *Catalog; // x9
  Il2CppObject *v9; // x1
  __int64 v10; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v11; // x22
  System_Func_TSource__bool__o *v12; // x23
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_List_object__o *lootChances; // x22
  System_Predicate_T__o *v15; // x23
  Cordon_Domain_WorldState_o *v16; // x8
  System_Collections_Generic_List_object__o *v17; // x22
  Cordon_Domain_LootChanceOverride_o *v18; // x20
  __int64 v19; // x8
  System_String_o *v20; // x1
  System_String_o *v21; // x1
  System_Object_array *items; // x8
  _QWORD *v23; // x9
  __int64 size; // x10
  Il2CppClass **v25; // x0
  __int64 *v26; // x8
  System_String_o *v28; // x0
  System_String_o *v29; // x0

  if ( (byte_20773C8 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<LootEntry>());
    sub_CB6B1C(&System.Func<LootEntry, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<LootChanceOverride>.Add());
    sub_CB6B1C(&Method$System.Collections.Generic.List<LootChanceOverride>.RemoveAll());
    sub_CB6B1C(&Cordon.Domain.LootChanceOverride_TypeInfo);
    sub_CB6B1C(&System.Predicate<LootChanceOverride>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1616_0.<ChangeLootChance>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1616_0.<ChangeLootChance>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1616_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_15633);
    sub_CB6B1C(&StringLiteral_15632);
    sub_CB6B1C(&StringLiteral_8632);
    sub_CB6B1C(&StringLiteral_800);
    sub_CB6B1C(&StringLiteral_9416);
    sub_CB6B1C(&StringLiteral_11302);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_12222);
    byte_20773C8 = 1;
  }
  v5 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1616_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1616_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass1616_0_o *)v5,
    nullptr);
  if ( v5 == 0 )
    goto LABEL_40;
  *(_QWORD *)(v5 + 16) = c;
  v7 = v5 + 16;
  sub_CB6AC8(v5 + 16, c);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_40;
  if ( *(_QWORD *)v7 == 0 )
    goto LABEL_40;
  Loot = Catalog->fields.Loot;
  if ( Loot == nullptr )
    goto LABEL_40;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 32LL) != 0 )
    v9 = *(Il2CppObject **)(*(_QWORD *)v7 + 32LL);
  else
    v9 = (Il2CppObject *)StringLiteral_1;
  Loot = (System_Collections_Generic_Dictionary_string__LootTable__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                         (System_Collections_Generic_Dictionary_object__object__o *)Loot,
                                                                         v9,
                                                                         (Il2CppObject **)(v5 + 24),
                                                                         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
  if ( ((unsigned __int8)Loot & 1) != 0 )
  {
    v10 = *(_QWORD *)(v5 + 24);
    if ( v10 == 0 )
      goto LABEL_40;
    v11 = *(System_Collections_Generic_IEnumerable_TSource__o **)(v10 + 24);
    v12 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<LootEntry, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v12,
      v5,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1616_0.<ChangeLootChance>b__0()`,
      0);
    Loot = (System_Collections_Generic_Dictionary_string__LootTable__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                           v11,
                                                                           v12,
                                                                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<LootEntry>());
    if ( ((unsigned __int8)Loot & 1) != 0 )
    {
      if ( *(_QWORD *)v7 == 0 )
        goto LABEL_40;
      Loot = (System_Collections_Generic_Dictionary_string__LootTable__o *)System.String$$op_Inequality(
                                                                             *(System_String_o **)(*(_QWORD *)v7 + 48LL),
                                                                             (System_String_o *)StringLiteral_9416,
                                                                             nullptr);
      if ( ((unsigned __int8)Loot & 1) != 0 )
      {
        if ( *(_QWORD *)v7 == 0 )
          goto LABEL_40;
        if ( *(_DWORD *)(*(_QWORD *)v7 + 64LL) >= 0x65u )
        {
          v26 = &StringLiteral_15633;
          return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_8632, (System_String_o *)*v26, nullptr);
        }
      }
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_40;
      lootChances = (System_Collections_Generic_List_object__o *)State->fields.lootChances;
      v15 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<LootChanceOverride>_TypeInfo);
      Loot = (System_Collections_Generic_Dictionary_string__LootTable__o *)System.Predicate<object>$$.ctor(
                                                                             v15,
                                                                             v5,
                                                                             `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1616_0.<ChangeLootChance>b__1()`,
                                                                             0);
      if ( lootChances == nullptr )
        goto LABEL_40;
      Loot = (System_Collections_Generic_Dictionary_string__LootTable__o *)System.Collections.Generic.List<object>$$RemoveAll(
                                                                             lootChances,
                                                                             v15,
                                                                             (const MethodInfo_15756E0 *)Method$System.Collections.Generic.List<LootChanceOverride>.RemoveAll());
      if ( *(_QWORD *)v7 == 0 )
        goto LABEL_40;
      Loot = (System_Collections_Generic_Dictionary_string__LootTable__o *)System.String$$op_Inequality(
                                                                             *(System_String_o **)(*(_QWORD *)v7 + 48LL),
                                                                             (System_String_o *)StringLiteral_9416,
                                                                             nullptr);
      if ( ((unsigned __int8)Loot & 1) != 0 )
      {
        v16 = this->fields.State;
        if ( v16 == nullptr )
          goto LABEL_40;
        v17 = (System_Collections_Generic_List_object__o *)v16->fields.lootChances;
        v18 = (Cordon_Domain_LootChanceOverride_o *)sub_CB6D70(Cordon.Domain.LootChanceOverride_TypeInfo);
        Cordon.Domain.LootChanceOverride$$.ctor(v18, nullptr);
        v19 = *(_QWORD *)(v5 + 24);
        if ( v19 == 0 )
          goto LABEL_40;
        if ( v18 == nullptr )
          goto LABEL_40;
        v20 = *(System_String_o **)(v19 + 16);
        v18->fields.table = v20;
        sub_CB6AC8(&v18->fields, v20);
        if ( *(_QWORD *)v7 == 0 )
          goto LABEL_40;
        v21 = *(System_String_o **)(*(_QWORD *)v7 + 40LL);
        v18->fields.item = v21;
        sub_CB6AC8(&v18->fields.item, v21);
        if ( *(_QWORD *)v7 == 0 )
          goto LABEL_40;
        v18->fields.percent = *(_DWORD *)(*(_QWORD *)v7 + 64LL);
        if ( v17 == nullptr )
          goto LABEL_40;
        items = v17->fields._items;
        v23 = Method$System.Collections.Generic.List<LootChanceOverride>.Add();
        ++v17->fields._version;
        if ( items == nullptr )
          goto LABEL_40;
        size = v17->fields._size;
        if ( (unsigned int)size >= LODWORD(items->max_length) )
        {
          System.Collections.Generic.List<object>$$AddWithResize(
            v17,
            (Il2CppObject *)v18,
            *(const MethodInfo_1574508 **)(*(_QWORD *)(v23[4] + 192LL) + 112LL));
        }
        else
        {
          v25 = &items->obj.klass + size;
          v17->fields._size = size + 1;
          v25[4] = (Il2CppClass *)v18;
          sub_CB6AC8(v25 + 4, v18);
        }
      }
      if ( *(_QWORD *)v7 == 0 )
        goto LABEL_40;
      Loot = (System_Collections_Generic_Dictionary_string__LootTable__o *)System.String$$op_Equality(
                                                                             *(System_String_o **)(*(_QWORD *)v7 + 48LL),
                                                                             (System_String_o *)StringLiteral_9416,
                                                                             nullptr);
      if ( ((unsigned __int8)Loot & 1) == 0 )
      {
        if ( *(_QWORD *)v7 != 0 )
        {
          v29 = System.Int32$$ToString((unsigned int)*(_QWORD *)v7 + 64, nullptr);
          v28 = System.String$$Concat_26013608(
                  (System_String_o *)StringLiteral_15632,
                  v29,
                  (System_String_o *)StringLiteral_800,
                  nullptr);
          return Cordon.Domain.Result$$Good(v28, nullptr);
        }
LABEL_40:
        sub_CB6D80(Loot);
      }
      v28 = (System_String_o *)StringLiteral_11302;
      return Cordon.Domain.Result$$Good(v28, nullptr);
    }
  }
  v26 = &StringLiteral_12222;
  return Cordon.Domain.Result$$Fail((System_String_o *)StringLiteral_8632, (System_String_o *)*v26, nullptr);
}

