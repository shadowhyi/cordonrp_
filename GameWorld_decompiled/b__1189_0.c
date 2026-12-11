// Function: b__1189_0
// Signature: private bool <ProductionPartsReady>b__1189_0(string id) { }
// Resolved:  0x010D4144 (via va)
// Source:    RVA 0x10D4144, Offset 0x10D0144, VA 0x10D4144

bool Cordon.Domain.GameWorld$$<ProductionPartsReady>b__1189_0(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8

  v4 = this;
  if ( (byte_20774FA & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    byte_20774FA = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  return System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           (Il2CppObject *)id,
           (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
}

