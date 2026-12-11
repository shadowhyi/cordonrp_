// Function: ProductionUnit
// Signature: private int ProductionUnit(string item, int rate) { }
// Resolved:  0x01093A0C (via va)
// Source:    RVA 0x1093A0C, Offset 0x108FA0C, VA 0x1093A0C

int32_t Cordon.Domain.GameWorld$$ProductionUnit(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *item,
        int32_t rate,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8

  v6 = this;
  if ( (byte_2077273 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_2077273 = 1;
  }
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                              (System_Collections_Generic_Dictionary_object__object__o *)this,
                                              (Il2CppObject *)item,
                                              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item())) == nullptr )
  {
    sub_CB6D80(this);
  }
  return SLODWORD(this->fields.PreviewLootBoundary) * (__int64)rate / 100;
}

