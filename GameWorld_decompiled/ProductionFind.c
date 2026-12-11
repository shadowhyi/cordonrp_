// Function: ProductionFind
// Signature: private ProductionOrder ProductionFind(string id) { }
// Resolved:  0x010946E0 (via va)
// Source:    RVA 0x10946E0, Offset 0x10906E0, VA 0x10946E0

Cordon_Domain_ProductionOrder_o *Cordon.Domain.GameWorld$$ProductionFind(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1193_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *productionOrders; // x19
  System_Func_TSource__bool__o *v9; // x20

  if ( (byte_2077280 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Linq.Enumerable.FirstOrDefault<ProductionOrder>());
    sub_CB6B1C(&System.Func<ProductionOrder, bool>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1193_0.<ProductionFind>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1193_0_TypeInfo`);
    byte_2077280 = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass1193_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1193_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1193_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr || (v5->fields.id = id, sub_CB6AC8(&v5->fields, id), (State = this->fields.State) == nullptr) )
    sub_CB6D80(v6);
  productionOrders = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.productionOrders;
  v9 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<ProductionOrder, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v9,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1193_0.<ProductionFind>b__0()`,
    0);
  return (Cordon_Domain_ProductionOrder_o *)System.Linq.Enumerable$$FirstOrDefault<object>_19986764(
                                              productionOrders,
                                              v9,
                                              (const MethodInfo_130F94C *)Method$System.Linq.Enumerable.FirstOrDefault<ProductionOrder>());
}

