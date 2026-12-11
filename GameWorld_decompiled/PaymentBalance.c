// Function: PaymentBalance
// Signature: private long PaymentBalance(Player p, string source) { }
// Resolved:  0x0107C2FC (via va)
// Source:    RVA 0x107C2FC, Offset 0x10782FC, VA 0x107C2FC

int64_t Cordon.Domain.GameWorld$$PaymentBalance(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *source,
        const MethodInfo *method)
{
  _BOOL8 v6; // x0
  const MethodInfo *v7; // x2
  _BOOL8 v9; // x0

  if ( (byte_207719B & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9507);
    byte_207719B = 1;
  }
  v6 = System.String$$op_Equality(source, (System_String_o *)StringLiteral_9507, nullptr);
  if ( v6 )
  {
    if ( p != nullptr
      && Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v6, p->fields.bankProvider, v7) )
    {
      return p->fields.bankBalance;
    }
    return 0;
  }
  v9 = Cordon.Domain.GameWorld$$PaymentSource((Cordon_Domain_GameWorld_o *)v6, source, v7);
  if ( !v9 )
    return 0;
  if ( p == nullptr )
    sub_CB6D80(v9);
  return p->fields.money;
}

