// Function: ProductionMarkPrice
// Signature: private int ProductionMarkPrice(ProductionOrder o) { }
// Resolved:  0x01096EF4 (via va)
// Source:    RVA 0x1096EF4, Offset 0x1092EF4, VA 0x1096EF4

int32_t Cordon.Domain.GameWorld$$ProductionMarkPrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_ProductionOrder_o *o,
        const MethodInfo *method)
{
  long double v3; // q0
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *Items; // x20
  System_String_o *faction; // x19

  v5 = this;
  if ( (byte_2077291 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.ProductionRules_TypeInfo);
    byte_2077291 = 1;
  }
  Catalog = v5->fields.Catalog;
  if ( Catalog != nullptr && o != nullptr )
  {
    Items = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Items;
    faction = o->fields.faction;
    if ( *(&Cordon.Domain.ProductionRules_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v3);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.ProductionRules$$Patch(faction, nullptr);
    if ( Items != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                            Items,
                                            (Il2CppObject *)this,
                                            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
      if ( this != nullptr )
        return (int32_t)this->fields.PreviewLootBoundary;
    }
  }
  sub_CB6D80(this);
}

