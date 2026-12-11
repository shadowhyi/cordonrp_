// Function: TradeOrderActive
// Signature: private bool TradeOrderActive(TradeStockOrder o) { }
// Resolved:  0x0107C488 (via va)
// Source:    RVA 0x107C488, Offset 0x1078488, VA 0x107C488

bool Cordon.Domain.GameWorld$$TradeOrderActive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_TradeStockOrder_o *o,
        const MethodInfo *method)
{
  _BOOL8 v5; // x0
  System_Func_long__o *merchantClock; // x8
  int64_t expiresUtc; // x19

  if ( (byte_207718C & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9324);
    sub_CB6B1C(&StringLiteral_10403);
    byte_207718C = 1;
  }
  if ( o == nullptr )
    return false;
  v5 = System.String$$op_Equality(o->fields.status, (System_String_o *)StringLiteral_10403, nullptr);
  if ( !v5 )
  {
    v5 = System.String$$op_Equality(o->fields.status, (System_String_o *)StringLiteral_9324, nullptr);
    if ( !v5 )
      return false;
  }
  merchantClock = this->fields.merchantClock;
  if ( merchantClock == nullptr )
    sub_CB6D80(v5);
  expiresUtc = o->fields.expiresUtc;
  return expiresUtc > ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                        merchantClock->fields.method_code,
                        merchantClock->fields.method);
}

