// Function: AcceptTradeOrderCourier
// Signature: private Result AcceptTradeOrderCourier(Player p, string id) { }
// Resolved:  0x00FE4ED0 (via va)
// Source:    RVA 0xFE4ED0, Offset 0xFE0ED0, VA 0xFE4ED0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AcceptTradeOrderCourier(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_TradeStockOrder_o *TradeOrder; // x0
  const MethodInfo *v8; // x2
  Cordon_Domain_TradeStockOrder_o *v9; // x23
  Cordon_Domain_Player_o *Player; // x22
  const MethodInfo *v11; // x2
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x2
  const MethodInfo *v14; // x3
  const MethodInfo *v15; // x3
  System_String_o *v16; // x0
  System_String_o *name; // x0
  System_String_o *v18; // x0
  const MethodInfo *v19; // x7

  if ( (byte_2077190 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_557);
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_7387);
    sub_CB6B1C(&StringLiteral_14175);
    sub_CB6B1C(&StringLiteral_9068);
    sub_CB6B1C(&StringLiteral_12458);
    sub_CB6B1C(&StringLiteral_14177);
    sub_CB6B1C(&StringLiteral_1186);
    byte_2077190 = 1;
  }
  TradeOrder = Cordon.Domain.GameWorld$$FindTradeOrder(this, id, (const MethodInfo *)id);
  if ( TradeOrder == nullptr )
  {
    v12 = Cordon.Domain.GameWorld$$TradeOrderActive(this, nullptr, v8);
    if ( !v12 )
      return Cordon.Domain.Result$$Fail(
               (System_String_o *)StringLiteral_7387,
               (System_String_o *)StringLiteral_14175,
               nullptr);
    goto LABEL_13;
  }
  v9 = TradeOrder;
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, TradeOrder->fields.buyer, v8);
  v12 = Cordon.Domain.GameWorld$$TradeOrderActive(this, v9, v11);
  if ( !v12 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_7387,
             (System_String_o *)StringLiteral_14175,
             nullptr);
  if ( p == nullptr )
LABEL_13:
    sub_CB6D80(v12);
  if ( !System.String$$op_Inequality(v9->fields.courier, p->fields.id, nullptr)
    && Cordon.Domain.GameWorld$$TradeOrderBuyerValid(this, v9, v13)
    && Cordon.Domain.GameWorld$$TradePartner(this, Player, p, v14) )
  {
    v16 = Cordon.Domain.GameWorld$$Relation(this, p->fields.faction, v9->fields.sellerFaction, v15);
    if ( !System.String$$op_Equality(v16, (System_String_o *)StringLiteral_10412, nullptr) )
    {
      name = p->fields.name;
      v9->fields.courierAccepted = true;
      v18 = System.String$$Concat_26013800(
              name,
              (System_String_o *)StringLiteral_557,
              id,
              (System_String_o *)StringLiteral_1186,
              nullptr);
      Cordon.Domain.GameWorld$$TradeNotify(
        this,
        Player,
        (System_String_o *)StringLiteral_7387,
        (System_String_o *)StringLiteral_12458,
        v18,
        (System_String_o *)StringLiteral_9068,
        true,
        v19);
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_14177, nullptr);
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_7387,
           (System_String_o *)StringLiteral_14175,
           nullptr);
}

