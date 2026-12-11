// Function: RepairRadiationArtifactSites
// Signature: public void RepairRadiationArtifactSites() { }
// Resolved:  0x00FC472C (via va)
// Source:    RVA 0xFC472C, Offset 0xFC072C, VA 0xFC472C

void Cordon.Domain.GameWorld$$RepairRadiationArtifactSites(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v2; // x19
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v4; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Anomaly_o *current; // x20
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  Cordon_Domain_AnomalyDef_o *v8; // x21
  const MethodInfo *v9; // x2
  _BOOL8 v10; // x0
  const MethodInfo *v11; // x1
  const MethodInfo *v12; // x2
  _BOOL8 v13; // x0
  const MethodInfo *v14; // x4
  const MethodInfo *v15; // x1
  _BOOL8 v16; // x0
  Cordon_Domain_WorldState_o *v17; // x8
  __int64 v18; // x1
  System_String_o **p_artifactItemId; // x20
  Cordon_Domain_WorldState_o *v20; // x8
  System_Collections_Generic_List_EmissionFind__o *emissionFinds; // x8
  int32_t size; // w20
  Cordon_Domain_GameWorld___c__DisplayClass1541_0_c **v23; // x27
  const MethodInfo_1574238 **v24; // x29
  Cordon_Domain_GameWorld___c__DisplayClass1541_0_o *v25; // x23
  Cordon_Domain_WorldState_o *v26; // x8
  Cordon_Domain_Point_o **p_fields; // x21
  Cordon_Domain_WorldState_o *v28; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x22
  System_Predicate_T__o *v30; // x24
  Il2CppObject *v31; // x0
  const MethodInfo *v32; // x2
  Il2CppObject *v33; // x22
  const MethodInfo *v34; // x1
  const MethodInfo *v35; // x1
  const MethodInfo *v36; // x2
  Cordon_Domain_GameWorld___c__DisplayClass1541_1_o *v37; // x25
  Cordon_Domain_GameWorld___c__DisplayClass1541_0_o **p_CS___8__locals1; // x24
  __int64 v39; // x23
  Il2CppClass *klass; // x1
  const MethodInfo_1574238 **v41; // x28
  void *monitor; // x1
  Cordon_Domain_EmissionFind_o *a; // x8
  System_String_o *itemId; // x1
  Cordon_Domain_GameWorld___c__DisplayClass1541_0_c **v45; // x29
  const MethodInfo *v46; // x2
  Cordon_Domain_Anomaly_o *v47; // x27
  System_String_o *v48; // x1
  Cordon_Domain_GameWorld___c__DisplayClass1541_1_Fields *v49; // x26
  const MethodInfo *v50; // x4
  Cordon_Domain_WorldState_o *v51; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v52; // x22
  System_Func_TSource__bool__o *v53; // x23
  Cordon_Domain_WorldState_o *v54; // x8
  Cordon_Domain_WorldState_o *v55; // x9
  Cordon_Domain_EmissionFind_o *v56; // x8
  Cordon_Domain_EmissionFind_o *v57; // x9
  System_Collections_Generic_List_Enumerator_T__o v58; // [xsp+8h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v59; // [xsp+20h] [xbp-90h] BYREF

  v2 = this;
  if ( (byte_207738B & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.AnomalyDef_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.Anomaly_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<EmissionFind>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Find());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.get_Item());
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1541_0.<RepairRadiationArtifactSites>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1541_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1541_1.<RepairRadiationArtifactSites>b__1()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1541_1_TypeInfo`);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_1);
    byte_207738B = 1;
  }
  State = v2->fields.State;
  memset(&v59, 0, sizeof(v59));
  if ( State == nullptr )
    goto LABEL_65;
  this = (Cordon_Domain_GameWorld_o *)State->fields.anomalies;
  if ( this == nullptr )
    goto LABEL_65;
  System.Collections.Generic.List<object>$$GetEnumerator(
    &v58,
    (System_Collections_Generic_List_object__o *)this,
    (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
  v59 = v58;
  v58.fields._list = nullptr;
  *(_QWORD *)&v58.fields._index = &v59;
  while ( 1 )
  {
    v4 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
           &v59,
           (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    if ( !v4 )
      break;
    Catalog = v2->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v4);
    current = (Cordon_Domain_Anomaly_o *)v59.fields._current;
    if ( v59.fields._current == nullptr )
      sub_CB6D80(v4);
    Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
    if ( Anomalies == nullptr )
      sub_CB6D80(0);
    v8 = (Cordon_Domain_AnomalyDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                         Anomalies,
                                         (Il2CppObject *)v59.fields._current[1].klass,
                                         (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    v10 = Cordon.Domain.GameWorld$$FieldArtifactSource(v2, v8, v9);
    if ( v10 )
    {
      if ( current->fields.artifactAvailable && current->fields.artifactPlaced )
      {
        v13 = Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(v2, current->fields.artifactPosition, v11);
        if ( v13 )
          goto LABEL_17;
        if ( v8 == nullptr )
          sub_CB6D80(v13);
        if ( Cordon.Domain.Point$$Distance(current->fields.artifactPosition, v8->fields.position, nullptr) > v8->fields.radius
          || !Cordon.Domain.GameWorld$$SpawnInside(v2, current->fields.artifactPosition, 0.5, v15) )
        {
LABEL_17:
          v16 = Cordon.Domain.GameWorld$$TryPlaceArtifact(v2, current, v8, (System_String_o *)StringLiteral_1, v14);
          if ( !v16 )
          {
            v17 = v2->fields.State;
            if ( v17 == nullptr )
              sub_CB6D80(v16);
            current->fields.artifactAt = v17->fields.time + 15.0;
          }
        }
      }
    }
    else
    {
      if ( v8 == nullptr )
        sub_CB6D80(v10);
      if ( Cordon.Domain.GameWorld$$RadiationProfile(v2, v8->fields.kind, v12) )
      {
        v18 = StringLiteral_1;
        current->fields.artifactItemId = (System_String_o *)StringLiteral_1;
        p_artifactItemId = &current->fields.artifactItemId;
        *((_WORD *)p_artifactItemId + 16) = 0;
        sub_CB6AC8(p_artifactItemId, v18);
      }
    }
  }
  System.Collections.Generic.List.Enumerator<object>$$Dispose(
    &v59,
    (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
  v20 = v2->fields.State;
  if ( v20 == nullptr || (emissionFinds = v20->fields.emissionFinds) == nullptr )
LABEL_65:
    sub_CB6D80(this);
  size = emissionFinds->fields._size;
  if ( size - 1 >= 0 )
  {
    v23 = &`Cordon.Domain.GameWorld.<>c__DisplayClass1541_0_TypeInfo`;
    v24 = (const MethodInfo_1574238 **)&Method$System.Collections.Generic.List<EmissionFind>.get_Item();
    while ( 1 )
    {
      v25 = (Cordon_Domain_GameWorld___c__DisplayClass1541_0_o *)sub_CB6D70(*v23);
      `Cordon.Domain.GameWorld.<>c__DisplayClass1541_0$$.ctor`(v25, nullptr);
      v26 = v2->fields.State;
      if ( v26 == nullptr )
        goto LABEL_65;
      this = (Cordon_Domain_GameWorld_o *)v26->fields.emissionFinds;
      if ( this == nullptr )
        goto LABEL_65;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)this,
                                            --size,
                                            *v24);
      if ( v25 == nullptr )
        goto LABEL_65;
      v25->fields.a = (Cordon_Domain_EmissionFind_o *)this;
      p_fields = (Cordon_Domain_Point_o **)&v25->fields;
      sub_CB6AC8(&v25->fields, this);
      v28 = v2->fields.State;
      if ( v28 == nullptr )
        goto LABEL_65;
      nativeZones = (System_Collections_Generic_List_object__o *)v28->fields.nativeZones;
      v30 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
      this = (Cordon_Domain_GameWorld_o *)System.Predicate<object>$$.ctor(
                                            v30,
                                            v25,
                                            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1541_0.<RepairRadiationArtifactSites>b__0()`,
                                            0);
      if ( nativeZones == nullptr )
        goto LABEL_65;
      v31 = System.Collections.Generic.List<object>$$Find(
              nativeZones,
              v30,
              (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NativeZone>.Find());
      v33 = v31;
      if ( v31 != nullptr )
      {
        this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$RadiationProfile(
                                              v2,
                                              (System_String_o *)v31[1].monitor,
                                              v32);
        if ( ((unsigned __int8)this & 1) != 0 )
          goto LABEL_51;
      }
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$InsideNativeArtifactSource(
                                            v2,
                                            (Cordon_Domain_EmissionFind_o *)*p_fields,
                                            v32);
      if ( ((unsigned __int8)this & 1) == 0 )
        break;
      if ( *p_fields == nullptr )
        goto LABEL_65;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(v2, (*p_fields)[5], v34);
      if ( ((unsigned __int8)this & 1) != 0 )
        break;
      if ( *p_fields == nullptr )
        goto LABEL_65;
      this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$SpawnInside(v2, (*p_fields)[5], 0.5, v35);
      if ( ((unsigned __int8)this & 1) == 0 )
        break;
LABEL_57:
      if ( size <= 0 )
        return;
    }
    if ( v33 == nullptr )
      goto LABEL_51;
    if ( LOBYTE(v33[6].klass) != 0 )
      goto LABEL_51;
    this = (Cordon_Domain_GameWorld_o *)System.String$$IsNullOrEmpty((System_String_o *)v33[2].klass, nullptr);
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_51;
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$ArtifactFamily(
                                          v2,
                                          (System_String_o *)v33[1].monitor,
                                          v36);
    if ( ((unsigned int)this & 0x80000000) != 0 )
      goto LABEL_51;
    v37 = (Cordon_Domain_GameWorld___c__DisplayClass1541_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1541_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1541_1$$.ctor`(v37, nullptr);
    if ( v37 == nullptr )
      goto LABEL_65;
    v37->fields.CS___8__locals1 = v25;
    p_CS___8__locals1 = &v37->fields.CS___8__locals1;
    sub_CB6AC8(&v37->fields.CS___8__locals1, v25);
    v39 = sub_CB6D70(Cordon.Domain.AnomalyDef_TypeInfo);
    Cordon.Domain.AnomalyDef$$.ctor((Cordon_Domain_AnomalyDef_o *)v39, nullptr);
    if ( v39 == 0 )
      goto LABEL_65;
    klass = v33[1].klass;
    v41 = v24;
    *(_QWORD *)(v39 + 16) = klass;
    sub_CB6AC8(v39 + 16, klass);
    monitor = v33[1].monitor;
    *(_QWORD *)(v39 + 32) = monitor;
    sub_CB6AC8(v39 + 32, monitor);
    if ( *p_CS___8__locals1 == nullptr )
      goto LABEL_65;
    a = (*p_CS___8__locals1)->fields.a;
    if ( a == nullptr )
      goto LABEL_65;
    itemId = a->fields.itemId;
    v45 = v23;
    *(_QWORD *)(v39 + 40) = itemId;
    sub_CB6AC8(v39 + 40, itemId);
    *(_QWORD *)(v39 + 48) = v33[3].klass;
    *(float *)(v39 + 56) = Cordon.Domain.GameWorld$$NativeArtifactRadius(v2, (Cordon_Domain_NativeZone_o *)v33, v46);
    v47 = (Cordon_Domain_Anomaly_o *)sub_CB6D70(Cordon.Domain.Anomaly_TypeInfo);
    Cordon.Domain.Anomaly$$.ctor(v47, nullptr);
    if ( v47 == nullptr )
      goto LABEL_65;
    v48 = (System_String_o *)v33[1].klass;
    v47->fields.id = v48;
    sub_CB6AC8(&v47->fields, v48);
    v37->fields.probe = v47;
    v49 = &v37->fields;
    sub_CB6AC8(&v37->fields, v47);
    this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld$$TryPlaceArtifact(
                                          v2,
                                          v37->fields.probe,
                                          (Cordon_Domain_AnomalyDef_o *)v39,
                                          (System_String_o *)v33[1].klass,
                                          v50);
    v23 = v45;
    v24 = v41;
    if ( ((unsigned __int8)this & 1) == 0 )
      goto LABEL_51;
    v51 = v2->fields.State;
    if ( v51 == nullptr )
      goto LABEL_65;
    v52 = (System_Collections_Generic_IEnumerable_TSource__o *)v51->fields.emissionFinds;
    v53 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v53,
      v37,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1541_1.<RepairRadiationArtifactSites>b__1()`,
      0);
    this = (Cordon_Domain_GameWorld_o *)System.Linq.Enumerable$$Any<object>_19928772(
                                          v52,
                                          v53,
                                          (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<EmissionFind>());
    if ( ((unsigned __int8)this & 1) == 0 )
    {
      if ( *p_CS___8__locals1 == nullptr )
        goto LABEL_65;
      if ( v49->probe == nullptr )
        goto LABEL_65;
      v57 = (*p_CS___8__locals1)->fields.a;
      if ( v57 == nullptr )
        goto LABEL_65;
      v57->fields.position = v49->probe->fields.artifactPosition;
      v55 = v2->fields.State;
      if ( v55 == nullptr )
        goto LABEL_65;
      if ( *p_CS___8__locals1 == nullptr )
        goto LABEL_65;
      v56 = (*p_CS___8__locals1)->fields.a;
      if ( v56 == nullptr )
        goto LABEL_65;
    }
    else
    {
LABEL_51:
      v54 = v2->fields.State;
      if ( v54 == nullptr )
        goto LABEL_65;
      this = (Cordon_Domain_GameWorld_o *)v54->fields.emissionFinds;
      if ( this == nullptr )
        goto LABEL_65;
      System.Collections.Generic.List<object>$$RemoveAt(
        (System_Collections_Generic_List_object__o *)this,
        size,
        (const MethodInfo_157584C *)Method$System.Collections.Generic.List<EmissionFind>.RemoveAt());
      v55 = v2->fields.State;
      if ( v55 == nullptr )
        goto LABEL_65;
      v56 = (Cordon_Domain_EmissionFind_o *)*p_fields;
      if ( *p_fields == nullptr )
        goto LABEL_65;
    }
    this = (Cordon_Domain_GameWorld_o *)v55->fields.surfacePoses;
    if ( this == nullptr )
      goto LABEL_65;
    System.Collections.Generic.Dictionary<object, object>$$Remove(
      (System_Collections_Generic_Dictionary_object__object__o *)this,
      (Il2CppObject *)v56->fields.id,
      (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    goto LABEL_57;
  }
}

