// Function: b__478_1
// Signature: private bool <HasWorldLegendary>b__478_1(Anomaly a) { }
// Resolved:  0x010D2084 (via va)
// Source:    RVA 0x10D2084, Offset 0x10CE084, VA 0x10D2084

bool Cordon.Domain.GameWorld$$<HasWorldLegendary>b__478_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x0
  const MethodInfo *v7; // x3
  System_String_o *v8; // x0
  const MethodInfo *v9; // x2

  v4 = this;
  if ( (byte_20774CA & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    byte_20774CA = 1;
  }
  if ( a == nullptr )
    goto LABEL_9;
  if ( a->fields.artifactAvailable )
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
        v8 = Cordon.Domain.GameWorld$$ArtifactItem(
               (Cordon_Domain_GameWorld_o *)v6,
               a,
               (Cordon_Domain_AnomalyDef_o *)v6,
               v7);
        return Cordon.Domain.GameWorld$$FieldArtifactTier(v4, v8, v9) == 4;
      }
    }
LABEL_9:
    sub_CB6D80(this);
  }
  return false;
}

