// Function: Biological
// Signature: public static bool Biological(ItemDef d) { }
// Resolved:  0x01068CD4 (via va)
// Source:    RVA 0x1068CD4, Offset 0x1064CD4, VA 0x1068CD4

bool Cordon.Domain.GameWorld$$Biological(Cordon_Domain_ItemDef_o *d, const MethodInfo *method)
{
  System_String_o *id; // x0

  if ( (byte_207711B & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_8885);
    byte_207711B = 1;
  }
  if ( d == nullptr )
    return false;
  id = d->fields.id;
  if ( id == nullptr )
    sub_CB6D80(0);
  return System.String$$StartsWith_26007228(id, (System_String_o *)StringLiteral_8885, 4, nullptr);
}

