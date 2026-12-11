// Function: get_SelectionEnabled
// Signature: private bool get_SelectionEnabled() { }
// Resolved:  0x010AA478 (via va)
// Source:    RVA 0x10AA478, Offset 0x10A6478, VA 0x10AA478

bool Cordon.Domain.GameWorld$$get_SelectionEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8

  if ( (byte_207738F & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&StringLiteral_9559);
    byte_207738F = 1;
  }
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$get_FacilitiesEnabled(
                                                                        this,
                                                                        method);
  if ( ((unsigned __int8)Items & 1) == 0 )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr || (Items = Catalog->fields.Items) == nullptr )
    sub_CB6D80(Items);
  return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)Items,
           (Il2CppObject *)StringLiteral_9559,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
}

