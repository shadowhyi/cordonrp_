// Function: b__587_0
// Signature: private bool <ActualArtifactCount>b__587_0(Anomaly a) { }
// Resolved:  0x010D2BCC (via va)
// Source:    RVA 0x10D2BCC, Offset 0x10CEBCC, VA 0x10D2BCC

bool Cordon.Domain.GameWorld$$<ActualArtifactCount>b__587_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x1
  const MethodInfo *v7; // x2

  v4 = this;
  if ( (byte_20774D6 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    byte_20774D6 = 1;
  }
  if ( a == nullptr )
    goto LABEL_10;
  if ( a->fields.artifactAvailable && a->fields.artifactPlaced )
  {
    Catalog = v4->fields.Catalog;
    if ( Catalog != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Anomalies;
      if ( this != nullptr )
      {
        v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
               (System_Collections_Generic_Dictionary_object__object__o *)this,
               (Il2CppObject *)a->fields.id,
               (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
        return Cordon.Domain.GameWorld$$FieldArtifactSource(v4, (Cordon_Domain_AnomalyDef_o *)v6, v7);
      }
    }
LABEL_10:
    sub_CB6D80(this);
  }
  return false;
}

