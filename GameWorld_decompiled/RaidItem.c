// Function: RaidItem
// Signature: private void RaidItem(Bag bag, string id, int count) { }
// Resolved:  0x0105BDEC (via va)
// Source:    RVA 0x105BDEC, Offset 0x1057DEC, VA 0x105BDEC

void Cordon.Domain.GameWorld$$RaidItem(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Bag_o *bag,
        System_String_o *id,
        int32_t count,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Catalog_o *v10; // x23
  System_Func_string__o *v11; // x24
  const MethodInfo *v12; // x6

  v8 = this;
  if ( (byte_20770AD & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&System.Func<string>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NextId());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_20770AD = 1;
  }
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)id,
         (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey()) )
  {
    v10 = v8->fields.Catalog;
    v11 = (System_Func_string__o *)sub_CB6D70(System.Func<string>_TypeInfo);
    System.Func<object>$$.ctor(v11, v8, Method$Cordon.Domain.GameWorld.NextId(), 0);
    if ( Cordon.Domain.Inventory$$Add(bag, v10, id, count, v11, 1.0, 0, (System_String_o *)StringLiteral_1, 0, nullptr) )
      Cordon.Domain.GameWorld$$ResourceEvent(v8, id, 9, count, 0, nullptr, v12);
  }
}

