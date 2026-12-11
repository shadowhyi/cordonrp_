// Function: TradeCanIssue
// Signature: private bool TradeCanIssue(Player p, TradeStockOrder o) { }
// Resolved:  0x0107C90C (via va)
// Source:    RVA 0x107C90C, Offset 0x107890C, VA 0x107C90C

bool Cordon.Domain.GameWorld$$TradeCanIssue(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_TradeStockOrder_o *o,
        const MethodInfo *method)
{
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  const MethodInfo *v9; // x3
  const MethodInfo *v10; // x2
  const MethodInfo *v11; // x3
  const MethodInfo *v12; // x3
  const MethodInfo *v13; // x3
  const MethodInfo *v14; // x2
  Cordon_Domain_Player_o *v15; // x0
  const MethodInfo *v16; // x3
  Cordon_Domain_Player_o *v17; // x22
  const MethodInfo *v18; // x2
  const MethodInfo *v19; // x3
  Cordon_Domain_Player_o *Player; // x0
  const MethodInfo *v21; // x3
  const MethodInfo *v22; // x3
  const MethodInfo *v23; // x2
  float v24; // s8
  const MethodInfo *v25; // x2
  long double v26; // q0
  System_Func_Player__bool__o *ContactPresence; // x8
  int v29; // [xsp+Ch] [xbp-34h]

  if ( (byte_2077192 & 1) == 0 )
  {
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_9324);
    byte_2077192 = 1;
  }
  v7 = Cordon.Domain.GameWorld$$TradeOrderActive(this, o, (const MethodInfo *)o);
  if ( !v7 )
    goto LABEL_24;
  if ( o != nullptr )
  {
    if ( System.String$$op_Inequality(o->fields.status, (System_String_o *)StringLiteral_9324, nullptr)
      || !Cordon.Domain.GameWorld$$TradeSeller(this, p, o, v8)
      || !Cordon.Domain.GameWorld$$WholesaleSeller(this, p, o, v9)
      || !Cordon.Domain.GameWorld$$TradeOrderBuyerValid(this, o, v10)
      || !Cordon.Domain.GameWorld$$TradeAtStock(this, p, o->fields.sellerFaction, v11)
      || !Cordon.Domain.GameWorld$$CanCreditTradeRevenue(
            this,
            o->fields.sellerFaction,
            o->fields.price - o->fields.surcharge,
            v12)
      || !Cordon.Domain.GameWorld$$CanCreditSanction(this, o->fields.sellerFaction, o->fields.surcharge, v13) )
    {
      goto LABEL_24;
    }
    v15 = Cordon.Domain.GameWorld$$TradeRecipient(this, o, v14);
    if ( v15 == nullptr )
      return (char)v15;
    if ( (v17 = v15, !Cordon.Domain.GameWorld$$TradePartner(this, p, v15, v16))
      || !System.String$$op_Equality(v17->fields.id, o->fields.buyer, nullptr)
      && (Player = Cordon.Domain.GameWorld$$FindPlayer(this, o->fields.buyer, v18),
          !Cordon.Domain.GameWorld$$TradePartner(this, Player, v17, v21))
      || !Cordon.Domain.GameWorld$$TradeAtStock(this, v17, o->fields.sellerFaction, v19)
      || !(v7 = Cordon.Domain.GameWorld$$MerchantNear(this, p, v17, 5.0, v22)) )
    {
LABEL_24:
      LOBYTE(v15) = 0;
      return (char)v15;
    }
    if ( p != nullptr )
    {
      v24 = Cordon.Domain.GameWorld$$PreviewElevation(this, p->fields.position, p->fields.id, v23);
      *(float *)&v26 = Cordon.Domain.GameWorld$$PreviewElevation(this, v17->fields.position, v17->fields.id, v25);
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        v29 = LODWORD(v26);
        j_il2cpp_runtime_class_init(v26);
        LODWORD(v26) = v29;
      }
      if ( vabds_f32(v24, *(float *)&v26) >= 0.6f )
        goto LABEL_24;
      ContactPresence = this->fields.ContactPresence;
      LOBYTE(v15) = ContactPresence == nullptr
                 || ((bool (__fastcall *)(intptr_t, Cordon_Domain_Player_o *, intptr_t))ContactPresence->fields.invoke_impl)(
                      ContactPresence->fields.method_code,
                      v17,
                      ContactPresence->fields.method);
      return (char)v15;
    }
  }
  sub_CB6D80(v7);
}

