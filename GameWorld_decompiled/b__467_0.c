// Function: b__467_0
// Signature: private bool <ArtifactSourceCount>b__467_0(Anomaly a) { }
// Resolved:  0x010D1F7C (via va)
// Source:    RVA 0x10D1F7C, Offset 0x10CDF7C, VA 0x10D1F7C

bool Cordon.Domain.GameWorld$$<ArtifactSourceCount>b__467_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x1
  const MethodInfo *v7; // x2

  v4 = this;
  if ( (byte_20774C9 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    byte_20774C9 = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog == nullptr || a == nullptr || (this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Anomalies) == nullptr )
    sub_CB6D80(this);
  v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
         (System_Collections_Generic_Dictionary_object__object__o *)this,
         (Il2CppObject *)a->fields.id,
         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
  return Cordon.Domain.GameWorld$$FieldArtifactSource(v4, (Cordon_Domain_AnomalyDef_o *)v6, v7);
}

