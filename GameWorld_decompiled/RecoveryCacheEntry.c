// Function: RecoveryCacheEntry
// Signature: private bool RecoveryCacheEntry(string table, string id) { }
// Resolved:  0x0105EA80 (via va)
// Source:    RVA 0x105EA80, Offset 0x105AA80, VA 0x105EA80

bool Cordon.Domain.GameWorld$$RecoveryCacheEntry(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *table,
        System_String_o *id,
        const MethodInfo *method)
{
  __int64 v7; // x20
  System_Collections_Generic_Dictionary_object__object__o *Items; // x0
  Il2CppObject **v9; // x23
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v11; // x8
  System_Collections_Generic_IEnumerable_TSource__o *monitor; // x19
  System_Func_TSource__bool__o *v13; // x21
  Il2CppObject *v16; // [xsp+0h] [xbp-40h] BYREF
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  if ( (byte_20770C9 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<LootEntry>());
    sub_CB6B1C(&System.Func<LootEntry, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass592_0.<RecoveryCacheEntry>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass592_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9570);
    byte_20770C9 = 1;
  }
  v16 = nullptr;
  value = nullptr;
  v7 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass592_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass592_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass592_0_o *)v7,
    nullptr);
  if ( v7 == 0 )
    goto LABEL_17;
  *(_QWORD *)(v7 + 16) = id;
  v9 = (Il2CppObject **)(v7 + 16);
  sub_CB6AC8(v7 + 16, id);
  *(_QWORD *)(v7 + 24) = this;
  sub_CB6AC8(v7 + 24, this);
  *(_QWORD *)(v7 + 32) = table;
  sub_CB6AC8(v7 + 32, table);
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_17;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
  if ( Items == nullptr )
    goto LABEL_17;
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          Items,
          *v9,
          &value,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
    return false;
  if ( !Cordon.Domain.EconomyRules$$Tradable((Cordon_Domain_ItemDef_o *)value, nullptr) )
    return false;
  Items = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.EconomyRules$$BasicSupply(
                                                                       (Cordon_Domain_ItemDef_o *)value,
                                                                       nullptr);
  if ( ((unsigned __int8)Items & 1) == 0 )
  {
    Items = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$op_Equality(
                                                                         (System_String_o *)*v9,
                                                                         (System_String_o *)StringLiteral_9570,
                                                                         nullptr);
    if ( ((unsigned __int8)Items & 1) == 0 )
      return false;
  }
  v11 = this->fields.Catalog;
  if ( v11 == nullptr
    || (Items = (System_Collections_Generic_Dictionary_object__object__o *)v11->fields.Loot) == nullptr )
  {
LABEL_17:
    sub_CB6D80(Items);
  }
  Items = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                       Items,
                                                                       *(Il2CppObject **)(v7 + 32),
                                                                       &v16,
                                                                       (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, LootTable>.TryGetValue());
  if ( ((unsigned __int8)Items & 1) == 0 )
    return false;
  if ( v16 == nullptr )
    goto LABEL_17;
  monitor = (System_Collections_Generic_IEnumerable_TSource__o *)v16[1].monitor;
  v13 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<LootEntry, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v13,
    v7,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass592_0.<RecoveryCacheEntry>b__0()`,
    0);
  return System.Linq.Enumerable$$Any<object>_19928772(
           monitor,
           v13,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<LootEntry>());
}

