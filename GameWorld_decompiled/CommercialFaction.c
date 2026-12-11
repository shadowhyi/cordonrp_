// Function: CommercialFaction
// Signature: private static bool CommercialFaction(string faction) { }
// Resolved:  0x0106BDE0 (via va)
// Source:    RVA 0x106BDE0, Offset 0x1067DE0, VA 0x106BDE0

bool Cordon.Domain.GameWorld$$CommercialFaction(System_String_o *faction, const MethodInfo *method)
{
  if ( (byte_20771EB & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10155);
    sub_CB6B1C(&StringLiteral_9566);
    byte_20771EB = 1;
  }
  return System.String$$op_Equality(faction, (System_String_o *)StringLiteral_10155, nullptr)
      || System.String$$op_Equality(faction, (System_String_o *)StringLiteral_9566, nullptr);
}

