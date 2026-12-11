// Function: b__726_1
// Signature: private bool <ValidateArtifactExport>b__726_1(KeyValuePair<string, int> x) { }
// Resolved:  0x010D3138 (via va)
// Source:    RVA 0x10D3138, Offset 0x10CF138, VA 0x10D3138

bool Cordon.Domain.GameWorld$$<ValidateArtifactExport>b__726_1(
        Cordon_Domain_GameWorld_o *this,
        System_Collections_Generic_KeyValuePair_string__int__o x,
        const MethodInfo *method)
{
  int32_t value; // w19
  Il2CppObject *key; // x21
  Cordon_Domain_GameWorld_o *v5; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x2
  bool v9; // w8
  bool result; // w0
  Cordon_Domain_ItemDef_o *v11; // [xsp+8h] [xbp-28h] BYREF

  value = x.fields.value;
  key = (Il2CppObject *)x.fields.key;
  v5 = this;
  if ( (byte_20774DE & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Key());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.KeyValuePair<string, int>.get_Value());
    byte_20774DE = 1;
  }
  Catalog = v5->fields.Catalog;
  v11 = nullptr;
  if ( Catalog == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Items) == nullptr )
    sub_CB6D80(this);
  if ( !System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
          (System_Collections_Generic_Dictionary_object__object__o *)this,
          key,
          (Il2CppObject **)&v11,
          (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, ItemDef>.TryGetValue()) )
    return true;
  v9 = Cordon.Domain.GameWorld$$NiiExportable(v5, v11, v7);
  result = true;
  if ( v9 && (value & 0x80000000) == 0 )
    return Cordon.Domain.GameWorld$$ArtifactDemandCap(v5, v11, v8) < value;
  return result;
}

