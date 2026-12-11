// Function: BlacklistFaction
// Signature: private bool BlacklistFaction(string f) { }
// Resolved:  0x01089554 (via va)
// Source:    RVA 0x1089554, Offset 0x1085554, VA 0x1089554

bool Cordon.Domain.GameWorld$$BlacklistFaction(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *f,
        const MethodInfo *method)
{
  if ( (byte_2077214 & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    byte_2077214 = 1;
  }
  return System.String$$op_Equality(f, (System_String_o *)StringLiteral_10155, nullptr)
      || System.String$$op_Equality(f, (System_String_o *)StringLiteral_9566, nullptr);
}

