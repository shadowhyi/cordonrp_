// Function: AssignTradeOrderCourier
// Signature: private Result AssignTradeOrderCourier(Player p, Command c) { }
// Resolved:  0x00FE4BF0 (via va)
// Source:    RVA 0xFE4BF0, Offset 0xFE0BF0, VA 0xFE4BF0

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AssignTradeOrderCourier(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x19
  Cordon_Domain_TradeStockOrder_o *TradeOrder; // x21
  const MethodInfo *v8; // x2
  const MethodInfo *v9; // x2
  const MethodInfo *v10; // x2
  __int64 *v11; // x8
  __int64 *v12; // x9
  const MethodInfo *v14; // x2
  __int64 v15; // x1
  System_String_o **p_courier; // x21
  __int64 *v17; // x8
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v19; // x3
  Cordon_Domain_Player_o *v20; // x22
  const MethodInfo *v21; // x2
  const MethodInfo *v22; // x3
  System_String_o *v23; // x0
  System_Func_Player__bool__o *ContactPresence; // x8
  System_String_o *id; // x1
  System_String_o **v26; // x21
  System_String_o *name; // x0
  System_String_o *v28; // x2
  System_String_o *v29; // x0
  const MethodInfo *v30; // x7

  v6 = this;
  if ( (byte_207718F & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10412);
    sub_CB6B1C(&StringLiteral_7387);
    sub_CB6B1C(&StringLiteral_508);
    sub_CB6B1C(&StringLiteral_13450);
    sub_CB6B1C(&StringLiteral_12752);
    sub_CB6B1C(&StringLiteral_9068);
    sub_CB6B1C(&StringLiteral_11924);
    sub_CB6B1C(&StringLiteral_6868);
    sub_CB6B1C(&StringLiteral_1223);
    sub_CB6B1C(&StringLiteral_9062);
    sub_CB6B1C(&StringLiteral_11412);
    sub_CB6B1C(&StringLiteral_12460);
    sub_CB6B1C(&StringLiteral_14174);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_207718F = 1;
  }
  if ( c != nullptr )
  {
    TradeOrder = Cordon.Domain.GameWorld$$FindTradeOrder(v6, c->fields.target, (const MethodInfo *)c);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TradeOrderActive(v6, TradeOrder, v8);
    if ( ((unsigned __int8)this & 1) == 0 )
    {
LABEL_11:
      v11 = &StringLiteral_9062;
      v12 = &StringLiteral_12752;
      return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
    }
    if ( TradeOrder != nullptr && p != nullptr )
    {
      if ( System.String$$op_Inequality(TradeOrder->fields.buyer, p->fields.id, nullptr)
        || !Cordon.Domain.GameWorld$$TradeOrderBuyerValid(v6, TradeOrder, v9) )
      {
        goto LABEL_11;
      }
      if ( Cordon.Domain.GameWorld$$WholesaleOrder(v6, TradeOrder, v10) )
      {
        v11 = &StringLiteral_6868;
        v12 = &StringLiteral_13450;
        return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
      }
      if ( System.String$$op_Equality(c->fields.item, (System_String_o *)StringLiteral_1, nullptr) )
      {
        v15 = StringLiteral_1;
        TradeOrder->fields.courier = (System_String_o *)StringLiteral_1;
        p_courier = &TradeOrder->fields.courier;
        sub_CB6AC8(p_courier, v15);
        v17 = &StringLiteral_11924;
        *((_BYTE *)p_courier + 18) = 0;
      }
      else
      {
        Player = Cordon.Domain.GameWorld$$FindPlayer(v6, c->fields.item, v14);
        if ( Player == nullptr
          || (v20 = Player, !Cordon.Domain.GameWorld$$TradePartner(v6, p, Player, v19))
          || !Cordon.Domain.GameWorld$$Present(v6, v20, v21)
          || (v23 = Cordon.Domain.GameWorld$$Relation(v6, v20->fields.faction, TradeOrder->fields.sellerFaction, v22),
              System.String$$op_Equality(v23, (System_String_o *)StringLiteral_10412, nullptr))
          || (ContactPresence = v6->fields.ContactPresence) != nullptr
          && (((__int64 (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
                ContactPresence->fields.method_code,
                v20,
                ContactPresence->fields.method)
            & 1) == 0 )
        {
          v11 = &StringLiteral_7387;
          v12 = &StringLiteral_11412;
          return Cordon.Domain.Result$$Fail((System_String_o *)*v11, (System_String_o *)*v12, nullptr);
        }
        id = v20->fields.id;
        TradeOrder->fields.courier = id;
        v26 = &TradeOrder->fields.courier;
        sub_CB6AC8(v26, id);
        name = p->fields.name;
        v28 = *(v26 - 4);
        *((_BYTE *)v26 + 18) = 0;
        v29 = System.String$$Concat_26013800(
                name,
                (System_String_o *)StringLiteral_508,
                v28,
                (System_String_o *)StringLiteral_1223,
                nullptr);
        Cordon.Domain.GameWorld$$TradeNotify(
          v6,
          v20,
          (System_String_o *)StringLiteral_7387,
          (System_String_o *)StringLiteral_14174,
          v29,
          (System_String_o *)StringLiteral_9068,
          false,
          v30);
        v17 = &StringLiteral_12460;
      }
      return Cordon.Domain.Result$$Good((System_String_o *)*v17, nullptr);
    }
  }
  sub_CB6D80(this);
}

