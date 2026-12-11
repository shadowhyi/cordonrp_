// Function: ProtectedTradeWithdrawal
// Signature: private bool ProtectedTradeWithdrawal(string faction, Stack s) { }
// Resolved:  0x0107B540 (via va)
// Source:    RVA 0x107B540, Offset 0x1077540, VA 0x107B540

bool Cordon.Domain.GameWorld$$ProtectedTradeWithdrawal(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *faction,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x20
  const MethodInfo *v8; // x3

  v6 = this;
  if ( (byte_2077186 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_2077186 = 1;
  }
  if ( s == nullptr )
    sub_CB6D80(this);
  if ( s->fields.tradeFunded )
    return true;
  if ( System.String$$op_Inequality(faction, (System_String_o *)StringLiteral_10155, nullptr) )
    return Cordon.Domain.GameWorld$$TradeUnitPrice(v6, s, (System_String_o *)StringLiteral_1, v8) > 0;
  return false;
}

