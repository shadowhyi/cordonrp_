// Function: RefundPayment
// Signature: private void RefundPayment(Player p, string source, int amount) { }
// Resolved:  0x0106EC00 (via va)
// Source:    RVA 0x106EC00, Offset 0x106AC00, VA 0x106EC00

void Cordon.Domain.GameWorld$$RefundPayment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *source,
        int32_t amount,
        const MethodInfo *method)
{
  _BOOL8 v8; // x0
  const MethodInfo *v9; // x3
  int64_t bankBalance; // x8
  __int64 v11; // x0

  if ( (byte_207719F & 1) == 0 )
  {
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.RefundPayment());
    sub_CB6B1C(&StringLiteral_9507);
    byte_207719F = 1;
  }
  v8 = System.String$$op_Equality(source, (System_String_o *)StringLiteral_9507, nullptr);
  if ( v8 )
  {
    if ( p == nullptr )
      sub_CB6D80(v8);
    bankBalance = p->fields.bankBalance;
    if ( (amount & 0x80000000) == 0 && (amount ^ 0x7FFFFFFFFFFFFFFFLL) < bankBalance
      || bankBalance < 0 && (__int64)(0x8000000000000000LL - bankBalance) > amount )
    {
      v11 = sub_CB6D90(v8);
      sub_CB6C44(v11, Method$Cordon.Domain.GameWorld.RefundPayment());
    }
    p->fields.bankBalance = bankBalance + amount;
  }
  else
  {
    Cordon.Domain.GameWorld$$CreditFinanceCash((Cordon_Domain_GameWorld_o *)v8, p, amount, v9);
  }
}

