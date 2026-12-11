// Function: b__591_1
// Signature: private bool <RecoverCommonArtifact>b__591_1(Anomaly a) { }
// Resolved:  0x010D2D14 (via va)
// Source:    RVA 0x10D2D14, Offset 0x10CED14, VA 0x10D2D14

bool Cordon.Domain.GameWorld$$<RecoverCommonArtifact>b__591_1(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *v8; // x1
  const MethodInfo *v9; // x2

  v4 = this;
  if ( (byte_20774D8 & 1) == 0 )
  {
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    byte_20774D8 = 1;
  }
  if ( a != nullptr )
  {
    if ( a->fields.artifactAvailable )
      return false;
    State = v4->fields.State;
    if ( State != nullptr )
    {
      if ( a->fields.artifactAt > State->fields.time )
        return false;
      Catalog = v4->fields.Catalog;
      if ( Catalog != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)Catalog->fields.Anomalies;
        if ( this != nullptr )
        {
          v8 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                 (System_Collections_Generic_Dictionary_object__object__o *)this,
                 (Il2CppObject *)a->fields.id,
                 (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
          return Cordon.Domain.GameWorld$$FieldArtifactSource(v4, (Cordon_Domain_AnomalyDef_o *)v8, v9);
        }
      }
    }
  }
  sub_CB6D80(this);
}

