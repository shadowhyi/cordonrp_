// Function: NativeArtifactRadius
// Signature: private float NativeArtifactRadius(NativeZone z) { }
// Resolved:  0x00FAA8F0 (via va)
// Source:    RVA 0xFAA8F0, Offset 0xFA68F0, VA 0xFAA8F0

float Cordon.Domain.GameWorld$$NativeArtifactRadius(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_NativeZone_o *z,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x2
  const MethodInfo *v7; // x3

  v4 = this;
  if ( (byte_2077387 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
    byte_2077387 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr
    || z == nullptr
    || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.NativeAnomalies) == nullptr )
  {
    sub_CB6D80(this);
  }
  v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)z->fields.profile,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
  return Cordon.Domain.GameWorld$$NativeHazardRange(v4, z, (Cordon_Domain_NativeAnomalyDef_o *)v6, v7);
}

