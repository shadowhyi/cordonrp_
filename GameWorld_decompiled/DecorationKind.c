// Function: DecorationKind
// Signature: public static bool DecorationKind(string kind) { }
// Resolved:  0x010C7E38 (via va)
// Source:    RVA 0x10C7E38, Offset 0x10C3E38, VA 0x10C7E38

bool Cordon.Domain.GameWorld$$DecorationKind(System_String_o *kind, const MethodInfo *method)
{
  if ( (byte_207743D & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10413);
    sub_CB6B1C(&StringLiteral_7923);
    sub_CB6B1C(&StringLiteral_7124);
    sub_CB6B1C(&StringLiteral_10149);
    sub_CB6B1C(&StringLiteral_10039);
    byte_207743D = 1;
  }
  return System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7124, nullptr)
      || System.String$$op_Equality(kind, (System_String_o *)StringLiteral_7923, nullptr)
      || System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10413, nullptr)
      || System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10149, nullptr)
      || System.String$$op_Equality(kind, (System_String_o *)StringLiteral_10039, nullptr);
}

