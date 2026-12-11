// Function: get_ProductionEnabled
// Signature: private bool get_ProductionEnabled() { }
// Resolved:  0x01009EE8 (via va)
// Source:    RVA 0x1009EE8, Offset 0x1005EE8, VA 0x1009EE8

bool Cordon.Domain.GameWorld$$get_ProductionEnabled(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8

  if ( (byte_207726C & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&StringLiteral_8464);
    sub_CB6B1C(&StringLiteral_9224);
    byte_207726C = 1;
  }
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)System.String$$op_Equality(
                                                                        this->fields.Layout,
                                                                        (System_String_o *)StringLiteral_8464,
                                                                        nullptr);
  if ( ((unsigned __int8)Items & 1) == 0 )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr || (Items = Catalog->fields.Items) == nullptr )
    sub_CB6D80(Items);
  return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)Items,
           (Il2CppObject *)StringLiteral_9224,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
}

