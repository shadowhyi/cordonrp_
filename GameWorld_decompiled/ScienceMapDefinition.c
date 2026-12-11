// Function: ScienceMapDefinition
// Signature: private static bool ScienceMapDefinition(ItemDef d) { }
// Resolved:  0x01068DFC (via va)
// Source:    RVA 0x1068DFC, Offset 0x1064DFC, VA 0x1068DFC

bool Cordon.Domain.GameWorld$$ScienceMapDefinition(Cordon_Domain_ItemDef_o *d, const MethodInfo *method)
{
  _BOOL8 v3; // x0

  if ( (byte_207711D & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7591);
    byte_207711D = 1;
  }
  v3 = Cordon.Domain.EconomyRules$$Tradable(d, nullptr);
  if ( !v3 )
    return false;
  if ( d == nullptr )
    sub_CB6D80(v3);
  return System.String$$op_Equality(d->fields.id, (System_String_o *)StringLiteral_7591, nullptr);
}

