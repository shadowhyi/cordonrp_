// Function: b__493_0
// Signature: private bool <RotateUnobservedArtifacts>b__493_0(Anomaly a) { }
// Resolved:  0x010D2744 (via va)
// Source:    RVA 0x10D2744, Offset 0x10CE744, VA 0x10D2744

bool Cordon.Domain.GameWorld$$<RotateUnobservedArtifacts>b__493_0(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v6; // x0
  const MethodInfo *v7; // x2
  const MethodInfo *v8; // x1
  Cordon_Domain_Catalog_o *v9; // x8
  Cordon_Domain_Catalog_o *v10; // x8
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x8
  float v12; // s8
  float v13; // s9
  const MethodInfo *v14; // x1
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4

  v4 = this;
  if ( (byte_20774D1 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    byte_20774D1 = 1;
  }
  if ( a == nullptr )
    goto LABEL_18;
  if ( a->fields.artifactAvailable && a->fields.artifactPlaced )
  {
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      goto LABEL_18;
    this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Anomalies;
    if ( this == nullptr )
      goto LABEL_18;
    v6 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
           (System_Collections_Generic_Dictionary_object__object__o *)this,
           (Il2CppObject *)a->fields.id,
           (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    if ( Cordon.Domain.GameWorld$$FieldArtifactSource(v4, (Cordon_Domain_AnomalyDef_o *)v6, v7) )
    {
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(
                                            v4,
                                            a->fields.artifactPosition,
                                            0.0,
                                            v8);
      if ( ((unsigned __int8)this & 1) != 0 )
      {
        v9 = v4->fields.Catalog;
        if ( v9 != nullptr )
        {
          this = (Cordon_Domain_GameWorld_o *)v9->fields.Anomalies;
          if ( this != nullptr )
          {
            this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                  (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                  (Il2CppObject *)a->fields.id,
                                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
            if ( this != nullptr )
            {
              v10 = v4->fields.Catalog;
              if ( v10 != nullptr )
              {
                Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)v10->fields.Anomalies;
                if ( Anomalies != nullptr )
                {
                  v12 = *(float *)&this->fields.psiImpacts;
                  v13 = *((float *)&this->fields.psiImpacts + 1);
                  this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                        Anomalies,
                                                        (Il2CppObject *)a->fields.id,
                                                        (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
                  if ( this != nullptr )
                  {
                    at.fields.x = v12;
                    at.fields.z = v13;
                    return Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(v4, at, *(float *)&this->fields.Catalog, v14);
                  }
                }
              }
            }
          }
        }
LABEL_18:
        sub_CB6D80(this);
      }
    }
  }
  return false;
}

