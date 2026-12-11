// Function: WorkshopLabel
// Signature: private string WorkshopLabel(string itemId, string branch) { }
// Resolved:  0x0109069C (via va)
// Source:    RVA 0x109069C, Offset 0x108C69C, VA 0x109069C

System_String_o *Cordon.Domain.GameWorld$$WorkshopLabel(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *itemId,
        System_String_o *branch,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v8; // x0

  v6 = this;
  if ( (byte_207737D & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_207737D = 1;
  }
  Catalog = v6->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  v8 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)itemId,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  return Cordon.Domain.ArmorUpgradeRules$$Label((Cordon_Domain_ItemDef_o *)v8, branch, nullptr);
}

