// Function: b__482_0
// Signature: private bool <RefreshEmissionFieldArtifacts>b__482_0(Anomaly a) { }
// Resolved:  0x010D2220 (via va)
// Source:    RVA 0x10D2220, Offset 0x10CE220, VA 0x10D2220

bool Cordon.Domain.GameWorld$$<RefreshEmissionFieldArtifacts>b__482_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x0
  const MethodInfo *v7; // x2
  Cordon_Domain_Catalog_o *v8; // x8
  Il2CppObject *v9; // x0
  const MethodInfo *v10; // x3

  v4 = this;
  if ( (byte_20774CC & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    byte_20774CC = 1;
  }
  Catalog = v4->fields.Catalog;
  if ( Catalog != nullptr && a != nullptr )
  {
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Anomalies;
    if ( this != nullptr )
    {
      v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
             (System_Collections_Generic_Dictionary_object__object__o *)this,
             (Il2CppObject *)a->fields.id,
             (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$FieldArtifactSource(
                                            v4,
                                            (Cordon_Domain_AnomalyDef_o *)v6,
                                            v7);
      if ( ((unsigned __int8)this & 1) == 0 )
        return false;
      v8 = v4->fields.Catalog;
      if ( v8 != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)v8->fields.Anomalies;
        if ( this != nullptr )
        {
          v9 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                 (System_Collections_Generic_Dictionary_object__object__o *)this,
                 (Il2CppObject *)a->fields.id,
                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
          return !Cordon.Domain.GameWorld$$FieldArtifactObserved(v4, a, (Cordon_Domain_AnomalyDef_o *)v9, v10);
        }
      }
    }
  }
  sub_CB6D80(this);
}

