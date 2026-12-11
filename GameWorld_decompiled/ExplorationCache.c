// Function: ExplorationCache
// Signature: public static bool ExplorationCache(CacheDef definition) { }
// Resolved:  0x010552F8 (via va)
// Source:    RVA 0x10552F8, Offset 0x10512F8, VA 0x10552F8

bool Cordon.Domain.GameWorld$$ExplorationCache(Cordon_Domain_CacheDef_o *definition, const MethodInfo *method)
{
  System_String_o *id; // x0

  if ( (byte_207706D & 1) == 0 )
  {
    sub_CB6B1C(&StringLiteral_7116);
    byte_207706D = 1;
  }
  if ( definition == nullptr )
    return false;
  id = definition->fields.id;
  if ( id == nullptr )
    sub_CB6D80(0);
  return System.String$$StartsWith_26007228(id, (System_String_o *)StringLiteral_7116, 4, nullptr);
}

