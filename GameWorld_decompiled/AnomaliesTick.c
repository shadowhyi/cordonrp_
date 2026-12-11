// Function: AnomaliesTick
// Signature: private void AnomaliesTick(float dt) { }
// Resolved:  0x01029420 (via va)
// Source:    RVA 0x1029420, Offset 0x1025420, VA 0x1029420

void Cordon.Domain.GameWorld$$AnomaliesTick(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v4; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v6; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Anomaly_o *current; // x21
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  Cordon_Domain_AnomalyDef_o *v10; // x20
  const MethodInfo *v11; // x3
  __int64 v12; // x0
  Cordon_Domain_WorldState_o *v13; // x8
  System_Collections_Generic_List_object__o *players; // x0
  __int128 v15; // q0
  const MethodInfo *v16; // x2
  Cordon_Domain_Player_o *v17; // x21
  _BOOL8 v18; // x0
  const MethodInfo *v19; // x2
  const MethodInfo *v20; // x6
  System_Collections_Generic_List_Enumerator_T__o v21; // [xsp+18h] [xbp-B8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v22; // [xsp+30h] [xbp-A0h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v23; // [xsp+50h] [xbp-80h] BYREF

  v4 = this;
  if ( (byte_2076FFF & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Player>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&Method$System.Collections.Generic.List<Player>.GetEnumerator());
    byte_2076FFF = 1;
  }
  State = v4->fields.State;
  memset(&v23, 0, sizeof(v23));
  memset(&v22, 0, sizeof(v22));
  if ( State == nullptr || (this = (Cordon_Domain_GameWorld_o *)State->fields.anomalies) == nullptr )
    sub_CB6D80(this);
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v21,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
  v23 = v21;
  while ( 1 )
  {
    v6 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v23,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    if ( !v6 )
      break;
    Catalog = v4->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v6);
    current = (Cordon_Domain_Anomaly_o *)v23.fields._current;
    if ( v23.fields._current == nullptr )
      sub_CB6D80(v6);
    Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
    if ( Anomalies == nullptr )
      sub_CB6D80(0);
    v10 = (Cordon_Domain_AnomalyDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                          Anomalies,
                                          (Il2CppObject *)v23.fields._current[1].klass,
                                          (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    Cordon.Domain.GameWorld$$TickArtifactSite(v4, current, v10, v11);
    v13 = v4->fields.State;
    if ( v13 == nullptr )
      sub_CB6D80(v12);
    if ( v13->fields.time >= current->fields.disabledUntil )
    {
      players = (System_Collections_Generic_List_object__o *)v13->fields.players;
      if ( players == nullptr )
        sub_CB6D80(0);
      System.Collections.Generic.List<object>$$GetEnumerator(
        &v21,
        players,
        (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Player>.GetEnumerator());
      v15 = *(_OWORD *)&v21.fields._list;
      v21.fields._list = nullptr;
      *(_QWORD *)&v21.fields._index = &v22;
      *(_OWORD *)&v22.fields._list = v15;
      v22.fields._current = v21.fields._current;
      while ( System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                &v22,
                (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Player>.MoveNext()) )
      {
        v17 = (Cordon_Domain_Player_o *)v22.fields._current;
        v18 = Cordon.Domain.GameWorld$$Present(v4, (Cordon_Domain_Player_o *)v22.fields._current, v16);
        if ( v18 )
        {
          if ( v17 == nullptr )
            sub_CB6D80(v18);
          if ( v10 == nullptr )
            sub_CB6D80(v18);
          if ( Cordon.Domain.Point$$Distance(v17->fields.position, v10->fields.position, nullptr) <= v10->fields.radius
            && Cordon.Domain.GameWorld$$AnomalyContact(
                 v4,
                 v17->fields.id,
                 v17->fields.position,
                 v10->fields.position,
                 v19) )
          {
            Cordon.Domain.GameWorld$$ApplyZoneDamage(
              v4,
              v17,
              v10->fields.damage * dt,
              v10->fields.kind,
              v10->fields.name,
              4,
              nullptr,
              v20);
          }
        }
      }
      System.Collections.Generic.List.Enumerator<object>$$Dispose(
        &v22,
        (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Player>.Dispose());
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v23,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
}

