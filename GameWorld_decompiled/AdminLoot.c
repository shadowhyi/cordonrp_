// Function: AdminLoot
// Signature: public AdminLootRow[] AdminLoot() { }
// Resolved:  0x010ADECC (via va)
// Source:    RVA 0x10ADECC, Offset 0x10A9ECC, VA 0x10ADECC

Cordon_Domain_AdminLootRow_array *Cordon.Domain.GameWorld$$AdminLoot(
        Cordon_Domain_GameWorld_o *this,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v4; // x20
  System_Func_TSource__IEnumerable_TResult___o *v5; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v6; // x0

  v2 = this;
  if ( (byte_20773C7 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, LootTable>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.SelectMany<LootTable, AdminLootRow>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<AdminLootRow>());
    sub_CB6B1C(&System.Func<LootTable, IEnumerable<AdminLootRow>>_TypeInfo);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<AdminLoot>b__1615_0()`);
    byte_20773C7 = 1;
  }
  Catalog = v2->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Loot) == nullptr )
    sub_CB6D80(this);
  v4 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, LootTable>.get_Values());
  v5 = (System_Func_TSource__IEnumerable_TResult___o *)sub_CB6D70(System.Func<LootTable, IEnumerable<AdminLootRow>>_TypeInfo);
  System.Func<object, object>$$.ctor(v5, v2, `Method$Cordon.Domain.GameWorld.<AdminLoot>b__1615_0()`, 0);
  v6 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$SelectMany<object, object>(
                                                              (System_Collections_Generic_IEnumerable_TSource__o *)v4,
                                                              v5,
                                                              (const MethodInfo_1319238 *)Method$System.Linq.Enumerable.SelectMany<LootTable, AdminLootRow>());
  return (Cordon_Domain_AdminLootRow_array *)System.Linq.Enumerable$$ToArray<object>(
                                               v6,
                                               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<AdminLootRow>());
}

