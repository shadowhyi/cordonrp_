// Function: MarketCurrent
// Signature: private bool MarketCurrent(Player p, FactionServiceOrder order, QuestDef q) { }
// Resolved:  0x01070A4C (via va)
// Source:    RVA 0x1070A4C, Offset 0x106CA4C, VA 0x1070A4C

bool Cordon.Domain.GameWorld$$MarketCurrent(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        Cordon_Domain_FactionServiceOrder_o *order,
        Cordon_Domain_QuestDef_o *q,
        const MethodInfo *method)
{
  __int64 v9; // x0
  const MethodInfo *v10; // x2
  System_Func_long__o *merchantClock; // x8
  int64_t expiresUtc; // x22
  System_Func_long__o *v13; // x8
  int64_t v14; // x0
  const MethodInfo *v15; // x3
  const MethodInfo *v16; // x2
  const MethodInfo *v17; // x3

  if ( (byte_2077148 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_6588);
    byte_2077148 = 1;
  }
  if ( order == nullptr )
    return false;
  v9 = System.String$$op_Equality(order->fields.status, (System_String_o *)StringLiteral_6588, nullptr);
  if ( (v9 & 1) == 0 )
    return false;
  if ( p == nullptr )
    goto LABEL_19;
  v9 = System.String$$op_Equality(order->fields.worker, p->fields.id, nullptr);
  if ( (v9 & 1) == 0 )
    return false;
  if ( q == nullptr )
    goto LABEL_19;
  if ( !System.String$$op_Equality(order->fields.questId, q->fields.id, nullptr) )
    return false;
  if ( !System.String$$op_Equality(p->fields.faction, order->fields.provider, nullptr) )
    return false;
  v9 = Cordon.Domain.GameWorld$$MarketMember(this, p, v10);
  if ( (v9 & 1) == 0 )
    return false;
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
LABEL_19:
    sub_CB6D80(v9);
  expiresUtc = order->fields.expiresUtc;
  v9 = ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
         merchantClock->fields.method_code,
         merchantClock->fields.method);
  if ( expiresUtc <= v9 )
    return false;
  v13 = this->fields.merchantClock;
  if ( v13 == nullptr )
    goto LABEL_19;
  v14 = ((__int64 (__fastcall *)(intptr_t, intptr_t))v13->fields.invoke_impl)(
          v13->fields.method_code,
          v13->fields.method);
  if ( !Cordon.Domain.GameWorld$$OperationOrderCurrent(this, order, v14, v15)
    || !Cordon.Domain.GameWorld$$MarketPartners(this, order, v16) )
  {
    return false;
  }
  return !Cordon.Domain.GameWorld$$TradeBlacklistBlocked(this, p, order->fields.customer, v17);
}

