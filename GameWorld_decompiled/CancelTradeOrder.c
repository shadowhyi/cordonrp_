// Function: CancelTradeOrder
// Signature: private Result CancelTradeOrder(Player p, string id) { }
// Resolved:  0x00FE66BC (via va)
// Source:    RVA 0xFE66BC, Offset 0xFE26BC, VA 0xFE66BC

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$CancelTradeOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_TradeStockOrder_o *TradeOrder; // x0
  Cordon_Domain_TradeStockOrder_o *v8; // x21
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x3
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  bool v13; // w0
  System_String_o **v14; // x8

  if ( (byte_2077195 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.Contains());
    sub_CB6B1C(&StringLiteral_11270);
    sub_CB6B1C(&StringLiteral_11941);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_11930);
    byte_2077195 = 1;
  }
  TradeOrder = Cordon.Domain.GameWorld$$FindTradeOrder(this, id, (const MethodInfo *)id);
  if ( TradeOrder != nullptr )
  {
    if ( p == nullptr )
      goto LABEL_14;
    v8 = TradeOrder;
    if ( !System.String$$op_Inequality(TradeOrder->fields.buyer, p->fields.id, nullptr)
      || Cordon.Domain.GameWorld$$TradeSeller(this, p, v8, v10) )
    {
      Cordon.Domain.GameWorld$$ReturnTradeOrder(this, v8, v9);
      State = this->fields.State;
      if ( State == nullptr
        || (tradeCommerce = State->fields.tradeCommerce) == nullptr
        || (TradeOrder = (Cordon_Domain_TradeStockOrder_o *)tradeCommerce->fields.orders) == nullptr )
      {
LABEL_14:
        sub_CB6D80(TradeOrder);
      }
      v13 = System.Collections.Generic.List<object>$$Contains(
              (System_Collections_Generic_List_object__o *)TradeOrder,
              (Il2CppObject *)v8,
              (const MethodInfo_157475C *)Method$System.Collections.Generic.List<TradeStockOrder>.Contains());
      v14 = (System_String_o **)&StringLiteral_11270;
      if ( !v13 )
        v14 = (System_String_o **)&StringLiteral_11941;
      return Cordon.Domain.Result$$Good(*v14, nullptr);
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_6868,
           (System_String_o *)StringLiteral_11930,
           nullptr);
}

