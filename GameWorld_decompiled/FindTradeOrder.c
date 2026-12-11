// Function: FindTradeOrder
// Signature: private TradeStockOrder FindTradeOrder(string id) { }
// Resolved:  0x0107C394 (via va)
// Source:    RVA 0x107C394, Offset 0x1078394, VA 0x107C394

Cordon_Domain_TradeStockOrder_o *Cordon.Domain.GameWorld$$FindTradeOrder(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass851_0_o *v5; // x21
  __int64 v6; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  System_Collections_Generic_List_object__o *orders; // x19
  System_Predicate_T__o *v10; // x20

  if ( (byte_207718B & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.Find());
    sub_CB6B1C(&System.Predicate<TradeStockOrder>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass851_0.<FindTradeOrder>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass851_0_TypeInfo`);
    byte_207718B = 1;
  }
  v5 = (Cordon_Domain_GameWorld___c__DisplayClass851_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass851_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass851_0$$.ctor`(v5, nullptr);
  if ( v5 == nullptr
    || (v5->fields.id = id, sub_CB6AC8(&v5->fields, id), (State = this->fields.State) == nullptr)
    || (tradeCommerce = State->fields.tradeCommerce) == nullptr
    || (orders = (System_Collections_Generic_List_object__o *)tradeCommerce->fields.orders,
        v10 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<TradeStockOrder>_TypeInfo),
        v6 = System.Predicate<object>$$.ctor(
               v10,
               v5,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass851_0.<FindTradeOrder>b__0()`,
               0),
        orders == nullptr) )
  {
    sub_CB6D80(v6);
  }
  return (Cordon_Domain_TradeStockOrder_o *)System.Collections.Generic.List<object>$$Find(
                                              orders,
                                              v10,
                                              (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<TradeStockOrder>.Find());
}

