// Function: IsPersonalStash
// Signature: private static bool IsPersonalStash(Container c) { }
// Resolved:  0x0100F500 (via va)
// Source:    RVA 0x100F500, Offset 0x100B500, VA 0x100F500

bool Cordon.Domain.GameWorld$$IsPersonalStash(Cordon_Domain_Container_o *c, const MethodInfo *method)
{
  System_String_o *source; // x0

  if ( (byte_207749A & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_9142);
    byte_207749A = 1;
  }
  if ( c == nullptr )
    return false;
  source = c->fields.source;
  if ( source == nullptr )
    sub_CB6D80(0);
  return System.String$$StartsWith_26007228(source, (System_String_o *)StringLiteral_9142, 4, nullptr);
}

