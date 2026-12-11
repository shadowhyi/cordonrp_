// Function: IsFlash
// Signature: private static bool IsFlash(Stack s) { }
// Resolved:  0x00FB64B4 (via va)
// Source:    RVA 0xFB64B4, Offset 0xFB24B4, VA 0xFB64B4

bool Cordon.Domain.GameWorld$$IsFlash(Cordon_Domain_Stack_o *s, const MethodInfo *method)
{
  if ( (byte_2076FC7 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7591);
    sub_CB6B1C(&StringLiteral_7590);
    byte_2076FC7 = 1;
  }
  return s != nullptr
      && (System.String$$op_Equality(s->fields.itemId, (System_String_o *)StringLiteral_7590, nullptr)
       || System.String$$op_Equality(s->fields.itemId, (System_String_o *)StringLiteral_7591, nullptr))
      && System.String$$IsNullOrEmpty(s->fields.contractId, nullptr);
}

