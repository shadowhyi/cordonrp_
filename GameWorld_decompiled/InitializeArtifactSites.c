// Function: InitializeArtifactSites
// Signature: private void InitializeArtifactSites(bool reset = False) { }
// Resolved:  0x00FC4470 (via va)
// Source:    RVA 0xFC4470, Offset 0xFC0470, VA 0xFC4470

void Cordon.Domain.GameWorld$$InitializeArtifactSites(
        Cordon_Domain_GameWorld_o *this,
        bool reset,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x20
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v6; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Anomaly_o *current; // x21
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  Cordon_Domain_AnomalyDef_o *v10; // x22
  const MethodInfo *v11; // x2
  _BOOL8 v12; // x0
  const MethodInfo *v13; // x1
  const MethodInfo *v14; // x2
  const MethodInfo *v15; // x4
  _BOOL4 artifactAvailable; // w8
  __int64 v17; // x1
  System_String_o **p_artifactItemId; // x21
  _BOOL8 v19; // x0
  const MethodInfo *v20; // x1
  _BOOL4 v21; // w8
  Cordon_Domain_WorldState_o *v22; // x8
  System_Collections_Generic_List_Enumerator_T__o v23; // [xsp+8h] [xbp-88h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v24; // [xsp+20h] [xbp-70h] BYREF

  v4 = this;
  if ( (byte_207738A & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_207738A = 1;
  }
  State = v4->fields.State;
  memset(&v24, 0, sizeof(v24));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.anomalies) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v23,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
  v24 = v23;
  v23.fields._list = nullptr;
  *(_QWORD *)&v23.fields._index = &v24;
  while ( 1 )
  {
    v6 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v24,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    if ( !v6 )
      break;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v6);
    current = (Cordon_Domain_Anomaly_o *)v24.fields._current;
    if ( v24.fields._current == nullptr )
      sub_CB6D80(v6);
    Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
    if ( Anomalies == nullptr )
      sub_CB6D80(0);
    v10 = (Cordon_Domain_AnomalyDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                          Anomalies,
                                          (Il2CppObject *)v24.fields._current[1].klass,
                                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    v12 = Cordon.Domain.GameWorld$$FieldArtifactSource(v4, v10, v11);
    if ( v12 )
    {
      if ( reset )
      {
        artifactAvailable = current->fields.artifactAvailable;
        current->fields.artifactPlaced = false;
        if ( artifactAvailable )
          goto LABEL_25;
      }
      else
      {
        v19 = Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(v4, current->fields.artifactPosition, v13);
        if ( v19 )
          goto LABEL_24;
        v19 = Cordon.Domain.GameWorld$$SpawnInside(v4, current->fields.artifactPosition, 0.5, v20);
        if ( !v19 )
          goto LABEL_24;
        if ( v10 == nullptr )
          sub_CB6D80(v19);
        if ( Cordon.Domain.Point$$Distance(current->fields.artifactPosition, v10->fields.position, nullptr) > v10->fields.radius
          || !current->fields.artifactPlaced )
        {
LABEL_24:
          v21 = current->fields.artifactAvailable;
          current->fields.artifactPlaced = false;
          if ( v21 )
          {
            v22 = v4->fields.State;
            if ( v22 == nullptr )
              sub_CB6D80(v19);
            if ( v22->fields.time >= current->fields.artifactAt )
LABEL_25:
              Cordon.Domain.GameWorld$$TryPlaceArtifact(v4, current, v10, (System_String_o *)StringLiteral_1, v15);
          }
        }
      }
    }
    else
    {
      if ( v10 == nullptr )
        sub_CB6D80(v12);
      if ( Cordon.Domain.GameWorld$$RadiationProfile(v4, v10->fields.kind, v14) )
      {
        v17 = StringLiteral_1;
        current->fields.artifactItemId = (System_String_o *)StringLiteral_1;
        p_artifactItemId = &current->fields.artifactItemId;
        *((_WORD *)p_artifactItemId + 16) = 0;
        sub_CB6AC8(p_artifactItemId, v17);
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v24,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
}

