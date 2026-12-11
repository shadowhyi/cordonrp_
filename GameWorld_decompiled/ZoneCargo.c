// Function: ZoneCargo
// Signature: private bool ZoneCargo(Container c) { }
// Resolved:  0x01060398 (via va)
// Source:    RVA 0x1060398, Offset 0x105C398, VA 0x1060398

bool Cordon.Domain.GameWorld$$ZoneCargo(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Container_o *c,
        const MethodInfo *method)
{
  System_String_o *source; // x0

  if ( (byte_20770DB & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_10670);
    byte_20770DB = 1;
  }
  if ( c == nullptr )
    return false;
  source = c->fields.source;
  if ( source == nullptr )
    sub_CB6D80(0);
  return System.String$$StartsWith_26007228(source, (System_String_o *)StringLiteral_10670, 4, nullptr);
}

