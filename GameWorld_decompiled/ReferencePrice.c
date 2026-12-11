// Function: ReferencePrice
// Signature: public int ReferencePrice(Stack s) { }
// Resolved:  0x0106A504 (via va)
// Source:    RVA 0x106A504, Offset 0x1066504, VA 0x106A504

int32_t Cordon.Domain.GameWorld$$ReferencePrice(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x2
  const MethodInfo *v7; // x3

  v4 = this;
  if ( (byte_2077142 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
    byte_2077142 = 1;
  }
  if ( s == nullptr )
    return 0;
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)s->fields.itemId,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.get_Item());
  return Cordon.Domain.GameWorld$$StackReferencePrice(v4, s, (Cordon_Domain_ItemDef_o *)v6, v7);
}

