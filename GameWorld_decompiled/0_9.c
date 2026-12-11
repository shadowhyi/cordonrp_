// Function: _0
// Signature: private ResourceStock <SampleResourceDemand>g__Row|975_0(string id, ref GameWorld.<>c__DisplayClass975_0 ) { }
// Resolved:  0x010859DC (via va)
// Source:    RVA 0x10859DC, Offset 0x10819DC, VA 0x10859DC

Cordon_Domain_ResourceStock_o *`Cordon.Domain.GameWorld$$<SampleResourceDemand>g__Row|975_0`(
        Cordon_Domain_GameWorld_o *this,
        System_String_o *id,
        Cordon_Domain_GameWorld___c__DisplayClass975_0_o *a3,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v6; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  System_Collections_Generic_Dictionary_object__object__o *rows; // x20
  Cordon_Domain_ResourceStock_o *v9; // x21
  Il2CppObject *value; // [xsp+8h] [xbp-28h] BYREF

  v6 = this;
  if ( (byte_20774EF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ResourceStock>.set_Item());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Cordon.Domain.ResourceStock_TypeInfo);
    byte_20774EF = 1;
  }
  Catalog = v6->fields.Catalog;
  value = nullptr;
  if ( Catalog == nullptr )
    goto LABEL_12;
  this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items;
  if ( this == nullptr )
    goto LABEL_12;
  if ( System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)id,
         (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.ContainsKey()) )
  {
    this = (Cordon_Domain_GameWorld_o *)a3->fields.rows;
    if ( this != nullptr )
    {
      if ( System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
             (System_Collections_Generic_Dictionary_object__object__o *)this,
             (Il2CppObject *)id,
             &value,
             (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>.TryGetValue()) )
      {
        return (Cordon_Domain_ResourceStock_o *)value;
      }
      rows = (System_Collections_Generic_Dictionary_object__object__o *)a3->fields.rows;
      v9 = (Cordon_Domain_ResourceStock_o *)sub_CB6D70(Cordon.Domain.ResourceStock_TypeInfo);
      Cordon.Domain.ResourceStock$$.ctor(v9, nullptr);
      value = (Il2CppObject *)v9;
      if ( rows != nullptr )
      {
        System.Collections.Generic.Dictionary<object, object>$$set_Item(
          rows,
          (Il2CppObject *)id,
          (Il2CppObject *)v9,
          (const MethodInfo_137D4E4 *)Method$System.Collections.Generic.Dictionary<string, ResourceStock>.set_Item());
        return (Cordon_Domain_ResourceStock_o *)value;
      }
    }
LABEL_12:
    sub_CB6D80(this);
  }
  return nullptr;
}

