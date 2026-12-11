// Function: b__486_3
// Signature: private bool <ValidateEmissionFinds>b__486_3(Anomaly a) { }
// Resolved:  0x010D2534 (via va)
// Source:    RVA 0x10D2534, Offset 0x10CE534, VA 0x10D2534

bool Cordon.Domain.GameWorld$$<ValidateEmissionFinds>b__486_3(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v7; // x2

  v4 = this;
  if ( (byte_20774CF & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.ContainsKey());
    byte_20774CF = 1;
  }
  if ( a != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty(a->fields.artifactItemId, nullptr);
    if ( ((unsigned __int8)this & 1) != 0 )
      return false;
    Catalog = v4->fields.Catalog;
    if ( Catalog != nullptr )
    {
      this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Anomalies;
      if ( this != nullptr )
        return !System.Collections.Generic.Dictionary<object, object>$$ContainsKey(
                  (System_Collections_Generic_Dictionary_object__object__o *)this,
                  (Il2CppObject *)a->fields.id,
                  (const MethodInfo_137D6EC *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.ContainsKey())
            || !Cordon.Domain.GameWorld$$ValidFieldArtifactItem(v4, a->fields.artifactItemId, v7);
    }
  }
  sub_CB6D80(this);
}

