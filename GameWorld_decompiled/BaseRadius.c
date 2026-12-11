// Function: BaseRadius
// Signature: public static float BaseRadius(FactionBase b) { }
// Resolved:  0x0109D5D8 (via va)
// Source:    RVA 0x109D5D8, Offset 0x10995D8, VA 0x109D5D8

float Cordon.Domain.GameWorld$$BaseRadius(Cordon_Domain_FactionBase_o *b, const MethodInfo *method)
{
  bool v3; // w0
  float result; // s0

  if ( (byte_2077307 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8995);
    byte_2077307 = 1;
  }
  if ( b == nullptr )
    return 50.0;
  v3 = System.String$$op_Equality(b->fields.faction, (System_String_o *)StringLiteral_8995, nullptr);
  result = 15.0;
  if ( !v3 )
    return 50.0;
  return result;
}

