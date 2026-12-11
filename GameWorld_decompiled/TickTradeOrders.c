// Function: TickTradeOrders
// Signature: private void TickTradeOrders() { }
// Resolved:  0x0107D9CC (via va)
// Source:    RVA 0x107D9CC, Offset 0x10799CC, VA 0x107D9CC

void Cordon.Domain.GameWorld$$TickTradeOrders(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  double time; // d0
  const MethodInfo *v5; // x1
  Cordon_Domain_WorldState_o *v6; // x8
  Cordon_Domain_TradeCommerceState_o *tradeCommerce; // x8
  int combatFrames; // w8
  Cordon_Domain_GameWorld_o *v9; // x20
  unsigned int v10; // w23
  Cordon_Domain_TradeStockOrder_o *v11; // x21
  const MethodInfo *v12; // x2

  v2 = this;
  if ( (byte_2077196 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<TradeStockOrder>.ToArray());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_9440);
    byte_2077196 = 1;
  }
  State = v2->fields.State;
  if ( State == nullptr )
    goto LABEL_19;
  time = State->fields.time;
  if ( time >= v2->fields.nextTradeReturn )
  {
    v2->fields.nextTradeReturn = time + 2.0;
    Cordon.Domain.GameWorld$$PruneTradeListings(v2, method);
    Cordon.Domain.GameWorld$$TickTradeResearch(v2, v5);
    v6 = v2->fields.State;
    if ( v6 == nullptr )
      goto LABEL_19;
    tradeCommerce = v6->fields.tradeCommerce;
    if ( tradeCommerce == nullptr )
      goto LABEL_19;
    this = (Cordon_Domain_GameWorld_o *)tradeCommerce->fields.orders;
    if ( this == nullptr )
      goto LABEL_19;
    this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$ToArray(
                                          (System_Collections_Generic_List_object__o *)this,
                                          (const MethodInfo_1575BD4 *)Method$System.Collections.Generic.List<TradeStockOrder>.ToArray());
    if ( this == nullptr )
      goto LABEL_19;
    combatFrames = (int)this->fields.combatFrames;
    v9 = this;
    if ( combatFrames >= 1 )
    {
      v10 = 0;
      while ( 1 )
      {
        if ( v10 >= combatFrames )
          sub_CB6D88(this);
        v11 = *((Cordon_Domain_TradeStockOrder_o **)&v9->fields.combatFrameCursor + (int)v10);
        if ( v11 == nullptr )
          break;
        if ( System.String$$op_Equality(v11->fields.status, (System_String_o *)StringLiteral_9440, nullptr)
          || !Cordon.Domain.GameWorld$$TradeOrderActive(v2, v11, v12)
          || ((unsigned __int8)(this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TradeOrderBuyerValid(
                                                                      v2,
                                                                      v11,
                                                                      v12))
            & 1) == 0 )
        {
          Cordon.Domain.GameWorld$$ReturnTradeOrder(v2, v11, v12);
        }
        combatFrames = (int)v9->fields.combatFrames;
        if ( (int)++v10 >= combatFrames )
          return;
      }
LABEL_19:
      sub_CB6D80(this);
    }
  }
}

