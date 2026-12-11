// Function: BankProvider
// Signature: private bool BankProvider(string f) { }
// Resolved:  0x0106E6F8 (via va)
// Source:    RVA 0x106E6F8, Offset 0x106A6F8, VA 0x106E6F8

bool Cordon.Domain.GameWorld$$BankProvider(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  if ( (byte_2077199 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077199 = 1;
  }
  return System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr)
      || System.String$$op_Equality(f, (System_String_o *)StringLiteral_9566, nullptr);
}

