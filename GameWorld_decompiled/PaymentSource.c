// Function: PaymentSource
// Signature: private bool PaymentSource(string source) { }
// Resolved:  0x0106E934 (via va)
// Source:    RVA 0x106E934, Offset 0x106A934, VA 0x106E934

bool Cordon.Domain.GameWorld$$PaymentSource(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *source,
        const MethodInfo *method)
{
  if ( (byte_207719A & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9507);
    sub_CB6B1C(&StringLiteral_7186);
    sub_CB6B1C(&StringLiteral_1);
    byte_207719A = 1;
  }
  return System.String$$op_Equality(source, (System_String_o *)StringLiteral_1, nullptr)
      || System.String$$op_Equality(source, (System_String_o *)StringLiteral_7186, nullptr)
      || System.String$$op_Equality(source, (System_String_o *)StringLiteral_9507, nullptr);
}

