// Function: b__1615_0
// Signature: private IEnumerable<AdminLootRow> <AdminLoot>b__1615_0(LootTable t) { }
// Resolved:  0x010D484C (via va)
// Source:    RVA 0x10D484C, Offset 0x10D084C, VA 0x10D484C

System_Collections_Generic_IEnumerable_AdminLootRow__o *Cordon.Domain.GameWorld$$<AdminLoot>b__1615_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_LootTable_o *t,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1615_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_LootTable_o *v7; // x8
  System_Collections_Generic_IEnumerable_TSource__o *entries; // x19
  System_Func_TSource__TResult__o *v9; // x20

  if ( (byte_2077504 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.Select<LootEntry, AdminLootRow>());
    sub_CB6B1C(&System.Func<LootEntry, AdminLootRow>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1615_0.<AdminLoot>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1615_0_TypeInfo`);
    byte_2077504 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1615_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1615_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1615_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.__4__this = this,
        sub_CB6AC8(&v5->fields.__4__this, this),
        v5->fields.t = t,
        sub_CB6AC8(&v5->fields, t),
        (v7 = v5->fields.t) == nullptr) )
  {
    sub_CB6D80(v6);
  }
  entries = (System_Collections_Generic_IEnumerable_TSource__o *)v7->fields.entries;
  v9 = (System_Func_TSource__TResult__o *)sub_CB6D70(System.Func<LootEntry, AdminLootRow>_TypeInfo);
  System.Func<object, object>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1615_0.<AdminLoot>b__1()`,
    0);
  return (System_Collections_Generic_IEnumerable_AdminLootRow__o *)System.Linq.Enumerable$$Select<object, object>(
                                                                     entries,
                                                                     v9,
                                                                     (const MethodInfo_13175F8 *)Method$System.Linq.Enumerable.Select<LootEntry, AdminLootRow>());
}

