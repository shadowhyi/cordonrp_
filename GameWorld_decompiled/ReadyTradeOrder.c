// Function: ReadyTradeOrder
// Signature: private Result ReadyTradeOrder(Player p, string id) { }
// Resolved:  0x00FE4934 (via va)
// Source:    RVA 0xFE4934, Offset 0xFE0934, VA 0xFE4934

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$ReadyTradeOrder(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_TradeStockOrder_o *TradeOrder; // x21
  const MethodInfo *v8; // x2
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v10; // x3
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x2
  const MethodInfo *v13; // x3
  __int64 v14; // x1
  const MethodInfo *v15; // x2
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Player_o *v17; // x22
  System_String_o *v18; // x0
  const MethodInfo *v19; // x7
  const MethodInfo *v20; // x2
  Cordon_Domain_Player_o *v21; // x21
  System_String_o *v22; // x0
  const MethodInfo *v23; // x7

  if ( (byte_207718E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item());
    sub_CB6B1C(&StringLiteral_429);
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_11595);
    sub_CB6B1C(&StringLiteral_541);
    sub_CB6B1C(&StringLiteral_11949);
    sub_CB6B1C(&StringLiteral_11934);
    sub_CB6B1C(&StringLiteral_9068);
    sub_CB6B1C(&StringLiteral_11918);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_10403);
    sub_CB6B1C(&StringLiteral_9066);
    sub_CB6B1C(&StringLiteral_11921);
    byte_207718E = 1;
  }
  TradeOrder = Cordon.Domain.GameWorld$$FindTradeOrder(this, id, (const MethodInfo *)id);
  Player = (Cordon_Domain_Player_o *)Cordon.Domain.GameWorld$$TradeOrderActive(this, TradeOrder, v8);
  if ( ((unsigned __int8)Player & 1) != 0 )
  {
    if ( TradeOrder == nullptr )
      goto LABEL_17;
    if ( !System.String$$op_Inequality(TradeOrder->fields.status, (System_String_o *)StringLiteral_10403, nullptr)
      && Cordon.Domain.GameWorld$$TradeSeller(this, p, TradeOrder, v10)
      && Cordon.Domain.GameWorld$$WholesaleSeller(this, p, TradeOrder, v11)
      && Cordon.Domain.GameWorld$$TradeOrderBuyerValid(this, TradeOrder, v12)
      && Cordon.Domain.GameWorld$$TradeAtStock(this, p, TradeOrder->fields.sellerFaction, v13) )
    {
      v14 = StringLiteral_9324;
      TradeOrder->fields.status = (System_String_o *)StringLiteral_9324;
      sub_CB6AC8(&TradeOrder->fields.status, v14);
      Player = Cordon.Domain.GameWorld$$FindPlayer(this, TradeOrder->fields.buyer, v15);
      Catalog = this->fields.Catalog;
      if ( Catalog == nullptr
        || (v17 = Player, (Player = (Cordon_Domain_Player_o *)Catalog->fields.Factions) == nullptr)
        || (Player = (Cordon_Domain_Player_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                 (System_Collections_Generic_Dictionary_object__object__o *)Player,
                                                 (Il2CppObject *)TradeOrder->fields.sellerFaction,
                                                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, FactionDef>.get_Item())) == nullptr )
      {
LABEL_17:
        sub_CB6D80(Player);
      }
      v18 = System.String$$Concat(Player->fields.name, (System_String_o *)StringLiteral_541, nullptr);
      Cordon.Domain.GameWorld$$TradeNotify(
        this,
        v17,
        (System_String_o *)StringLiteral_9066,
        (System_String_o *)StringLiteral_11921,
        v18,
        (System_String_o *)StringLiteral_9068,
        true,
        v19);
      if ( TradeOrder->fields.courierAccepted )
      {
        v21 = Cordon.Domain.GameWorld$$FindPlayer(this, TradeOrder->fields.courier, v20);
        v22 = System.String$$Concat_26013608(
                (System_String_o *)StringLiteral_11918,
                id,
                (System_String_o *)StringLiteral_429,
                nullptr);
        Cordon.Domain.GameWorld$$TradeNotify(
          this,
          v21,
          (System_String_o *)StringLiteral_9066,
          (System_String_o *)StringLiteral_11595,
          v22,
          (System_String_o *)StringLiteral_9068,
          true,
          v23);
      }
      return Cordon.Domain.Result$$Good((System_String_o *)StringLiteral_11949, nullptr);
    }
  }
  return Cordon.Domain.Result$$Fail(
           (System_String_o *)StringLiteral_9062,
           (System_String_o *)StringLiteral_11934,
           nullptr);
}

