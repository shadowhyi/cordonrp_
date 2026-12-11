// Function: DebitPayment
// Signature: private void DebitPayment(Player p, string source, int amount) { }
// Resolved:  0x0106EB74 (via va)
// Source:    RVA 0x106EB74, Offset 0x106AB74, VA 0x106EB74

void Cordon.Domain.GameWorld$$DebitPayment(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *source,
        int32_t amount,
        const MethodInfo *method)
{
  _BOOL8 v8; // x0

  if ( (byte_207719D & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9507);
    byte_207719D = 1;
  }
  v8 = System.String$$op_Equality(source, (System_String_o *)StringLiteral_9507, nullptr);
  if ( v8 )
  {
    if ( p != nullptr )
    {
      p->fields.bankBalance -= amount;
      return;
    }
LABEL_8:
    sub_CB6D80(v8);
  }
  if ( p == nullptr )
    goto LABEL_8;
  p->fields.money -= amount;
}

