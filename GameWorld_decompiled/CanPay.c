// Function: CanPay
// Signature: private bool CanPay(Player p, string source, int amount) { }
// Resolved:  0x0106EAB8 (via va)
// Source:    RVA 0x106EAB8, Offset 0x106AAB8, VA 0x106EAB8

bool Cordon.Domain.GameWorld$$CanPay(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Player_o *p,
        System_String_o *source,
        int32_t amount,
        const MethodInfo *method)
{
  bool result; // w0
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x3
  _BOOL8 v13; // x0
  const MethodInfo *v14; // x2

  if ( (byte_207719C & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9507);
    byte_207719C = 1;
  }
  result = false;
  if ( p != nullptr && (amount & 0x80000000) == 0 )
    return Cordon.Domain.GameWorld$$PaymentSource(nullptr, source, (const MethodInfo *)source)
        && ((v10 = System.String$$op_Inequality(source, (System_String_o *)StringLiteral_9507, nullptr))
         || (v13 = Cordon.Domain.GameWorld$$get_TieredEcology(this, v11))
         && !this->fields._TesterMode_k__BackingField
         && (v10 = Cordon.Domain.GameWorld$$BankProvider((Cordon_Domain_GameWorld_o *)v13, p->fields.bankProvider, v14)))
        && Cordon.Domain.GameWorld$$PaymentBalance((Cordon_Domain_GameWorld_o *)v10, p, source, v12) >= (unsigned int)amount;
  return result;
}

