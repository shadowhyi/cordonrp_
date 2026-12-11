// Function: ScienceCommerce
// Signature: private bool ScienceCommerce(string a, string b, Stack s) { }
// Resolved:  0x010697B4 (via va)
// Source:    RVA 0x10697B4, Offset 0x10657B4, VA 0x10697B4

bool Cordon.Domain.GameWorld$$ScienceCommerce_17209268(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *a,
        System_String_o *b,
        Cordon_Domain_Stack_o *s,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v8; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v10; // x1
  Il2CppObject *v11; // x22
  Il2CppObject *value; // [xsp+8h] [xbp-38h] BYREF

  v8 = this;
  if ( (byte_20771E2 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    byte_20771E2 = 1;
  }
  value = nullptr;
  if ( s == nullptr )
    return false;
  Catalog = v8->fields.Catalog;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)s->fields.itemId,
         &value,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
  {
    v11 = value;
    return !Cordon.Domain.GameWorld$$get_TieredEcology(v8, v10)
        || Cordon.Domain.ScienceCommerceRules$$Between(a, b, (Cordon_Domain_ItemDef_o *)v11, nullptr);
  }
  else
  {
    return false;
  }
}

