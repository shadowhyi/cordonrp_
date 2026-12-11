// Function: SupplyPrice
// Signature: private int SupplyPrice(string id) { }
// Resolved:  0x01081D2C (via va)
// Source:    RVA 0x1081D2C, Offset 0x107DD2C, VA 0x1081D2C

int32_t Cordon.Domain.GameWorld$$SupplyPrice(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  System_Collections_Generic_Dictionary_string__ItemDef__o *Items; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v7; // x2
  const MethodInfo *v8; // x3
  Il2CppObject *v10; // x0
  Cordon_Domain_Catalog_o *v11; // x8
  int32_t v12; // w21
  Il2CppObject *v13; // x2
  const MethodInfo *v14; // x3

  if ( (byte_20771C2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    sub_CB6B1C(&StringLiteral_10155);
    byte_20771C2 = 1;
  }
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                        this,
                                                                        (const MethodInfo *)id);
  Catalog = this->fields.Catalog;
  if ( ((unsigned __int8)Items & 1) != 0 )
  {
    if ( Catalog != nullptr )
    {
      Items = Catalog->fields.Items;
      if ( Items != nullptr )
      {
        v7 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
               (System_Collections_Generic_Dictionary_object__object__o *)Items,
               (Il2CppObject *)id,
               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
        return Cordon.Domain.GameWorld$$CommercialProcurementPrice(
                 this,
                 (System_String_o *)StringLiteral_10155,
                 (Cordon_Domain_ItemDef_o *)v7,
                 v8);
      }
    }
LABEL_12:
    sub_CB6D80(Items);
  }
  if ( Catalog == nullptr )
    goto LABEL_12;
  Items = Catalog->fields.Items;
  if ( Items == nullptr )
    goto LABEL_12;
  v10 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)Items,
          (Il2CppObject *)id,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  Items = (System_Collections_Generic_Dictionary_string__ItemDef__o *)Cordon.Domain.EconomyRules$$Wholesale(
                                                                        (Cordon_Domain_ItemDef_o *)v10,
                                                                        nullptr);
  v11 = this->fields.Catalog;
  if ( v11 == nullptr )
    goto LABEL_12;
  v12 = (int)Items;
  Items = v11->fields.Items;
  if ( Items == nullptr )
    goto LABEL_12;
  v13 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
          (System_Collections_Generic_Dictionary_object__object__o *)Items,
          (Il2CppObject *)id,
          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  return Cordon.Domain.GameWorld$$AdaptiveProcurementPrice(this, v12, (Cordon_Domain_ItemDef_o *)v13, v14);
}

