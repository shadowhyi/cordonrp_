// Function: AuctionBid
// Signature: private Result AuctionBid(Player p, Command c) { }
// Resolved:  0x00FDC910 (via va)
// Source:    RVA 0xFDC910, Offset 0xFD8910, VA 0xFDC910

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AuctionBid(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_Command_o *c,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass736_0_o *v7; // x23
  Cordon_Domain_GameWorld_o *CanTrade; // x0
  Cordon_Domain_GameWorld___c__DisplayClass736_0_Fields *p_fields; // x21
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_List_object__o *lots; // x22
  System_Predicate_T__o *v13; // x24
  Cordon_Domain_AuctionLot_o *v14; // x22
  const MethodInfo *v15; // x1
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x3
  const MethodInfo *v18; // x2
  Cordon_Domain_Bag_o *goods; // x8
  System_String_o *faction; // x23
  System_String_o *provider; // x24
  Il2CppObject *v22; // x0
  const MethodInfo *v23; // x4
  const MethodInfo *v24; // x1
  char v25; // w23
  const MethodInfo *v26; // x2
  int count; // w24
  __int64 *v28; // x8
  __int64 *v29; // x9
  System_String_o *v30; // x0
  System_String_o *v31; // x1
  int32_t buyout; // w8
  int v34; // w8
  Cordon_Domain_Bag_o *v35; // x8
  Cordon_Domain_Player_o *v36; // x24
  Cordon_Domain_Bag_o *v37; // x8
  Cordon_Domain_Stack_o *v38; // x25
  const MethodInfo *v39; // x5
  const MethodInfo *v40; // x4
  int32_t v41; // w24
  const MethodInfo *v42; // x2
  const MethodInfo *v43; // x4
  Cordon_Domain_Player_o *v44; // x26
  const MethodInfo *v45; // x4
  Cordon_Domain_GameWorld_o *v46; // x0
  const MethodInfo *v47; // x4
  int32_t total; // w3
  const MethodInfo *v49; // x7
  System_String_o *id; // x1
  Cordon_Domain_Command_o *v51; // x8
  System_String_o *text; // x0
  bool v53; // w0
  __int64 *v54; // x8
  __int64 v55; // x1
  const MethodInfo *v56; // x2
  __int64 *v57; // x8

  if ( (byte_2077133 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&System.Predicate<AuctionLot>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass736_0.<AuctionBid>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass736_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_9287);
    sub_CB6B1C(&StringLiteral_12966);
    sub_CB6B1C(&StringLiteral_9507);
    sub_CB6B1C(&StringLiteral_6857);
    sub_CB6B1C(&StringLiteral_12547);
    sub_CB6B1C(&StringLiteral_9209);
    sub_CB6B1C(&StringLiteral_15119);
    sub_CB6B1C(&StringLiteral_6959);
    sub_CB6B1C(&StringLiteral_7097);
    sub_CB6B1C(&StringLiteral_15118);
    sub_CB6B1C(&StringLiteral_7186);
    sub_CB6B1C(&StringLiteral_14611);
    sub_CB6B1C(&StringLiteral_15117);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_8832);
    sub_CB6B1C(&StringLiteral_2005);
    sub_CB6B1C(&StringLiteral_15116);
    byte_2077133 = 1;
  }
  v7 = (Cordon_Domain_GameWorld___c__DisplayClass736_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass736_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass736_0$$.ctor`(v7, nullptr);
  if ( v7 == nullptr )
    goto LABEL_62;
  v7->fields.c = c;
  p_fields = &v7->fields;
  sub_CB6AC8(&v7->fields, c);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_62;
  finance = State->fields.finance;
  if ( finance == nullptr )
    goto LABEL_62;
  lots = (System_Collections_Generic_List_object__o *)finance->fields.lots;
  v13 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<AuctionLot>_TypeInfo);
  CanTrade = (Cordon_Domain_GameWorld_o *)System.Predicate<object>$$.ctor(
                                            v13,
                                            v7,
                                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass736_0.<AuctionBid>b__0()`,
                                            0);
  if ( lots == nullptr )
    goto LABEL_62;
  v14 = (Cordon_Domain_AuctionLot_o *)System.Collections.Generic.List<object>$$Find(
                                        lots,
                                        v13,
                                        (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<AuctionLot>.Find());
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v15) )
    goto LABEL_27;
  if ( v14 == nullptr )
    goto LABEL_27;
  if ( this->fields._TesterMode_k__BackingField )
    goto LABEL_27;
  if ( !Cordon.Domain.GameWorld$$AuctionLive(this, v14, v16) )
    goto LABEL_27;
  CanTrade = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AuctionCanTrade(this, p, v14->fields.provider, v17);
  if ( ((unsigned __int8)CanTrade & 1) == 0 )
    goto LABEL_27;
  if ( p == nullptr )
    goto LABEL_62;
  if ( System.String$$op_Equality(p->fields.id, v14->fields.seller, nullptr) )
    goto LABEL_27;
  CanTrade = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(p->fields.id, v14->fields.agent, nullptr);
  if ( ((unsigned __int8)CanTrade & 1) != 0 )
    goto LABEL_27;
  if ( p_fields->c == nullptr )
    goto LABEL_62;
  CanTrade = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$PaymentSource(
                                            CanTrade,
                                            p_fields->c->fields.text,
                                            v18);
  if ( ((unsigned __int8)CanTrade & 1) == 0 )
  {
LABEL_27:
    v30 = (System_String_o *)StringLiteral_6845;
    v31 = (System_String_o *)StringLiteral_15117;
    return Cordon.Domain.Result$$Fail(v30, v31, nullptr);
  }
  goods = v14->fields.goods;
  if ( goods == nullptr )
    goto LABEL_62;
  CanTrade = (Cordon_Domain_GameWorld_o *)goods->fields.items;
  if ( CanTrade == nullptr )
    goto LABEL_62;
  faction = p->fields.faction;
  provider = v14->fields.provider;
  v22 = System.Collections.Generic.List<object>$$get_Item(
          (System_Collections_Generic_List_object__o *)CanTrade,
          0,
          (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  CanTrade = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ScienceCommerce_17209268(
                                            this,
                                            faction,
                                            provider,
                                            (Cordon_Domain_Stack_o *)v22,
                                            v23);
  if ( ((unsigned __int8)CanTrade & 1) == 0 )
    return Cordon.Domain.GameWorld$$ScienceCommerceDenied(CanTrade, v24);
  if ( p_fields->c == nullptr )
    goto LABEL_62;
  CanTrade = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                            p_fields->c->fields.option,
                                            (System_String_o *)StringLiteral_7097,
                                            nullptr);
  if ( p_fields->c == nullptr )
    goto LABEL_62;
  v25 = (char)CanTrade;
  CanTrade = (Cordon_Domain_GameWorld_o *)System.String$$op_Inequality(
                                            p_fields->c->fields.option,
                                            (System_String_o *)StringLiteral_6959,
                                            nullptr);
  if ( (v25 & 1 | (((unsigned __int8)CanTrade & 1) == 0)) == 0 )
  {
LABEL_25:
    v28 = &StringLiteral_9287;
    v29 = &StringLiteral_15116;
LABEL_26:
    v30 = (System_String_o *)*v28;
    v31 = (System_String_o *)*v29;
    return Cordon.Domain.Result$$Fail(v30, v31, nullptr);
  }
  if ( p_fields->c == nullptr )
    goto LABEL_62;
  count = p_fields->c->fields.count;
  if ( (unsigned int)(count - 1000001) < 0xFFF0BDC0 )
    goto LABEL_25;
  if ( (v25 & 1) != 0 )
  {
    buyout = v14->fields.buyout;
    if ( buyout == 0 || count != buyout )
      goto LABEL_25;
  }
  else
  {
    CanTrade = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$AuctionNext(CanTrade, v14, v26);
    if ( count < (int)CanTrade )
      goto LABEL_25;
    v34 = v14->fields.buyout;
    if ( v34 >= 1 )
    {
      if ( p_fields->c == nullptr )
        goto LABEL_62;
      if ( p_fields->c->fields.count >= v34 )
        goto LABEL_25;
    }
  }
  CanTrade = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(this, v14->fields.seller, v26);
  v35 = v14->fields.goods;
  if ( v35 == nullptr )
    goto LABEL_62;
  v36 = (Cordon_Domain_Player_o *)CanTrade;
  CanTrade = (Cordon_Domain_GameWorld_o *)v35->fields.items;
  if ( CanTrade == nullptr )
    goto LABEL_62;
  CanTrade = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)CanTrade,
                                            0,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  v37 = v14->fields.goods;
  if ( v37 == nullptr )
    goto LABEL_62;
  v38 = (Cordon_Domain_Stack_o *)CanTrade;
  CanTrade = (Cordon_Domain_GameWorld_o *)v37->fields.items;
  if ( CanTrade == nullptr )
    goto LABEL_62;
  CanTrade = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)CanTrade,
                                            0,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  if ( CanTrade == nullptr || p_fields->c == nullptr )
    goto LABEL_62;
  CanTrade = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SaleWithinMargin(
                                            this,
                                            v36,
                                            v38,
                                            CanTrade->fields.combatFrameCursor,
                                            p_fields->c->fields.count,
                                            v39);
  if ( ((unsigned __int8)CanTrade & 1) == 0 )
  {
    v28 = &StringLiteral_9209;
    v29 = &StringLiteral_2005;
    goto LABEL_26;
  }
  if ( p_fields->c == nullptr )
    goto LABEL_62;
  v41 = Cordon.Domain.GameWorld$$SanctionPrice(this, p, v14->fields.provider, p_fields->c->fields.count, v40);
  CanTrade = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FindPlayer(this, v14->fields.bidder, v42);
  if ( p_fields->c == nullptr )
    goto LABEL_62;
  v44 = (Cordon_Domain_Player_o *)CanTrade;
  CanTrade = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$CanPay(this, p, p_fields->c->fields.text, v41, v43);
  if ( ((unsigned __int8)CanTrade & 1) == 0 )
  {
    v28 = &StringLiteral_8832;
    v29 = &StringLiteral_12966;
    goto LABEL_26;
  }
  if ( p_fields->c == nullptr )
    goto LABEL_62;
  Cordon.Domain.GameWorld$$DebitPayment(CanTrade, p, p_fields->c->fields.text, v41, v45);
  if ( v44 != nullptr )
  {
    total = v14->fields.total;
    if ( total >= 1 )
    {
      Cordon.Domain.GameWorld$$RefundPayment(v46, v44, v14->fields.payment, total, v47);
      if ( v44 != p )
        Cordon.Domain.GameWorld$$TradeNotify(
          this,
          v44,
          (System_String_o *)StringLiteral_6857,
          (System_String_o *)StringLiteral_15118,
          (System_String_o *)StringLiteral_14611,
          (System_String_o *)StringLiteral_6845,
          false,
          v49);
    }
  }
  id = p->fields.id;
  v14->fields.bidder = id;
  sub_CB6AC8(&v14->fields.bidder, id);
  v51 = p_fields->c;
  if ( p_fields->c == nullptr )
LABEL_62:
    sub_CB6D80(CanTrade);
  text = v51->fields.text;
  v14->fields.bid = v51->fields.count;
  v14->fields.total = v41;
  v53 = System.String$$op_Equality(text, (System_String_o *)StringLiteral_9507, nullptr);
  v54 = &StringLiteral_7186;
  if ( v53 )
    v54 = &StringLiteral_9507;
  v55 = *v54;
  v14->fields.payment = (System_String_o *)*v54;
  sub_CB6AC8(&v14->fields.payment, v55);
  if ( (v25 & 1) != 0 )
  {
    Cordon.Domain.GameWorld$$AuctionSettle(this, v14, v56);
    v57 = &StringLiteral_12547;
  }
  else
  {
    v57 = &StringLiteral_15119;
  }
  return Cordon.Domain.Result$$Good((System_String_o *)*v57, nullptr);
}

