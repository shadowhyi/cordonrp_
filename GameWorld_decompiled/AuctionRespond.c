// Function: AuctionRespond
// Signature: private Result AuctionRespond(Player p, string id, string option) { }
// Resolved:  0x00FDC53C (via va)
// Source:    RVA 0xFDC53C, Offset 0xFD853C, VA 0xFDC53C

Cordon_Domain_Result_o *Cordon.Domain.GameWorld$$AuctionRespond(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *id,
        System_String_o *option,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass735_0_o *v9; // x23
  __int64 CanTrade; // x0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_FinanceState_o *finance; // x8
  System_Collections_Generic_List_object__o *lots; // x22
  System_Predicate_T__o *v14; // x24
  Cordon_Domain_AuctionLot_o *v15; // x22
  const MethodInfo *v16; // x1
  System_Func_long__o *merchantClock; // x8
  int64_t expiresUtc; // x24
  const MethodInfo *v19; // x3
  const MethodInfo *v20; // x2
  Cordon_Domain_Player_o *Player; // x24
  const MethodInfo *v23; // x2
  const MethodInfo *v24; // x3
  Cordon_Domain_Bag_o *goods; // x8
  System_String_o *faction; // x21
  System_String_o *provider; // x25
  Il2CppObject *v28; // x0
  const MethodInfo *v29; // x4
  System_String_o *v30; // x1
  __int64 v31; // x1
  long double v32; // q0
  System_Func_long__o *v33; // x8
  __int64 v34; // x0
  System_String_o *v35; // x2
  System_String_o *v36; // x5
  System_String_o *v37; // x3
  System_String_o *v38; // x4
  const MethodInfo *v39; // x7
  __int64 *v40; // x8

  if ( (byte_2077132 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.List<AuctionLot>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Stack>.get_Item());
    sub_CB6B1C(&System.Predicate<AuctionLot>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass735_0.<AuctionRespond>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass735_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_12545);
    sub_CB6B1C(&StringLiteral_14190);
    sub_CB6B1C(&StringLiteral_6577);
    sub_CB6B1C(&StringLiteral_12549);
    sub_CB6B1C(&StringLiteral_6855);
    sub_CB6B1C(&StringLiteral_12550);
    sub_CB6B1C(&StringLiteral_6588);
    sub_CB6B1C(&StringLiteral_12548);
    sub_CB6B1C(&StringLiteral_6845);
    sub_CB6B1C(&StringLiteral_9366);
    sub_CB6B1C(&StringLiteral_9140);
    byte_2077132 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass735_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass735_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass735_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_29;
  v9->fields.id = id;
  sub_CB6AC8(&v9->fields, id);
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_29;
  finance = State->fields.finance;
  if ( finance == nullptr )
    goto LABEL_29;
  lots = (System_Collections_Generic_List_object__o *)finance->fields.lots;
  v14 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<AuctionLot>_TypeInfo);
  CanTrade = System.Predicate<object>$$.ctor(
               v14,
               v9,
               `Method$Cordon.Domain.GameWorld.<>c__DisplayClass735_0.<AuctionRespond>b__0()`,
               0);
  if ( lots == nullptr )
    goto LABEL_29;
  v15 = (Cordon_Domain_AuctionLot_o *)System.Collections.Generic.List<object>$$Find(
                                        lots,
                                        v14,
                                        (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<AuctionLot>.Find());
  if ( !Cordon.Domain.GameWorld$$get_TieredEcology(this, v16) )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_12548,
             nullptr);
  if ( v15 == nullptr )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_12548,
             nullptr);
  if ( this->fields._TesterMode_k__BackingField )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_12548,
             nullptr);
  CanTrade = System.String$$op_Inequality(v15->fields.status, (System_String_o *)StringLiteral_9140, nullptr);
  if ( (CanTrade & 1) != 0 )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_12548,
             nullptr);
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    goto LABEL_29;
  expiresUtc = v15->fields.expiresUtc;
  CanTrade = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
               merchantClock->fields.method_code,
               merchantClock->fields.method);
  if ( expiresUtc <= CanTrade )
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_12548,
             nullptr);
  if ( p == nullptr )
    goto LABEL_29;
  if ( System.String$$op_Equality(v15->fields.seller, p->fields.id, nullptr)
    || !Cordon.Domain.GameWorld$$FinanceManager(this, p, v15->fields.provider, v19)
    || System.String$$op_Inequality(option, (System_String_o *)StringLiteral_6577, nullptr)
    && System.String$$op_Inequality(option, (System_String_o *)StringLiteral_9366, nullptr) )
  {
    return Cordon.Domain.Result$$Fail(
             (System_String_o *)StringLiteral_6845,
             (System_String_o *)StringLiteral_12548,
             nullptr);
  }
  Player = Cordon.Domain.GameWorld$$FindPlayer(this, v15->fields.seller, v20);
  if ( System.String$$op_Equality(option, (System_String_o *)StringLiteral_9366, nullptr) )
    goto LABEL_27;
  CanTrade = Cordon.Domain.GameWorld$$AuctionCanTrade(this, Player, v15->fields.provider, v24);
  if ( (CanTrade & 1) == 0 )
    goto LABEL_27;
  if ( Player == nullptr || (goods = v15->fields.goods) == nullptr || (CanTrade = (__int64)goods->fields.items) == 0 )
LABEL_29:
    sub_CB6D80(CanTrade);
  faction = Player->fields.faction;
  provider = v15->fields.provider;
  v28 = System.Collections.Generic.List<object>$$get_Item(
          (System_Collections_Generic_List_object__o *)CanTrade,
          0,
          (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<Stack>.get_Item());
  if ( !Cordon.Domain.GameWorld$$ScienceCommerce_17209268(this, faction, provider, (Cordon_Domain_Stack_o *)v28, v29) )
  {
LABEL_27:
    Cordon.Domain.GameWorld$$AuctionReturn(this, v15, v23);
    v40 = &StringLiteral_12545;
    return Cordon.Domain.Result$$Good((System_String_o *)*v40, nullptr);
  }
  v30 = p->fields.id;
  v15->fields.agent = v30;
  sub_CB6AC8(&v15->fields.agent, v30);
  v31 = StringLiteral_6588;
  v15->fields.status = (System_String_o *)StringLiteral_6588;
  *(__n128 *)&v32 = sub_CB6AC8(&v15->fields.status, v31);
  v33 = this->fields.merchantClock;
  if ( v33 == nullptr )
    goto LABEL_29;
  v34 = ((__int64 (__fastcall *)(intptr_t, intptr_t, long double))v33->fields.invoke_impl)(
          v33->fields.method_code,
          v33->fields.method,
          v32);
  v35 = (System_String_o *)StringLiteral_6855;
  v36 = (System_String_o *)StringLiteral_6845;
  v37 = (System_String_o *)StringLiteral_12549;
  v38 = (System_String_o *)StringLiteral_14190;
  v15->fields.expiresUtc = v34 + 3600LL * v15->fields.duration;
  Cordon.Domain.GameWorld$$TradeNotify(this, Player, v35, v37, v38, v36, true, v39);
  v40 = &StringLiteral_12550;
  return Cordon.Domain.Result$$Good((System_String_o *)*v40, nullptr);
}

