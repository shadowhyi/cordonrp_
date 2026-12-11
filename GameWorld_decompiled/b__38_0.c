// Function: b__38_0
// Signature: private bool <ValidateDeathDropSettings>b__38_0(KeyValuePair<string, DeathDropOverride> x) { }
// Resolved:  0x010D0F40 (via va)
// Source:    RVA 0x10D0F40, Offset 0x10CCF40, VA 0x10D0F40

bool Cordon.Domain.GameWorld$$<ValidateDeathDropSettings>b__38_0(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_KeyValuePair_string__DeathDropOverride__o x,
        const MethodInfo *method)
{
  Cordon_Domain_DeathDropOverride_o *value; // x19
  Il2CppObject *key; // x20
  Cordon_Domain_GameWorld_o *v5; // x21
  Cordon_Domain_Catalog_o *Catalog; // x8
  _BOOL8 v7; // x0
  const MethodInfo *v8; // x3
  Cordon_Domain_ItemDef_o *v11; // [xsp+8h] [xbp-28h] BYREF

  value = x.fields.value;
  key = (Il2CppObject *)x.fields.key;
  v5 = this;
  if ( (byte_20774B2 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, DeathDropOverride>.get_Key());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, DeathDropOverride>.get_Value());
    byte_20774B2 = 1;
  }
  Catalog = v5->fields.Catalog;
  v11 = nullptr;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  v7 = System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         key,
         (Il2CppObject **)&v11,
         (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
  return !v7 || !Cordon.Domain.GameWorld$$DeathDropValid((Cordon_Domain_GameWorld_o *)v7, v11, value, v8);
}

