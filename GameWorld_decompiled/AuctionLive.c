// Function: AuctionLive
// Signature: private bool AuctionLive(AuctionLot l) { }
// Resolved:  0x0106E524 (via va)
// Source:    RVA 0x106E524, Offset 0x106A524, VA 0x106E524

bool Cordon.Domain.GameWorld$$AuctionLive(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_AuctionLot_o *l,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  System_Func_long__o *merchantClock; // x8
  int64_t expiresUtc; // x19

  v4 = this;
  if ( (byte_2077130 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6588);
    byte_2077130 = 1;
  }
  if ( l == nullptr )
    goto LABEL_8;
  this = (Cordon_Domain_GameWorld_o *)System.String$$op_Equality(
                                        l->fields.status,
                                        (System_String_o *)StringLiteral_6588,
                                        nullptr);
  if ( ((unsigned __int8)this & 1) != 0 )
  {
    merchantClock = v4->fields.merchantClock;
    if ( merchantClock != nullptr )
    {
      expiresUtc = l->fields.expiresUtc;
      return expiresUtc > ((__int64 (__fastcall *)(intptr_t, intptr_t))merchantClock->fields.invoke_impl)(
                            merchantClock->fields.method_code,
                            merchantClock->fields.method);
    }
LABEL_8:
    sub_CB6D80(this);
  }
  return false;
}

