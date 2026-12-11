// Function: TryRelocateNaturalField
// Signature: public bool TryRelocateNaturalField(Anomaly a) { }
// Resolved:  0x01057314 (via va)
// Source:    RVA 0x1057314, Offset 0x1053314, VA 0x1057314

bool Cordon.Domain.GameWorld$$TryRelocateNaturalField(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        const MethodInfo *method)
{
  __int64 v5; // x21
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  const MethodInfo *v7; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  const MethodInfo *v9; // x1
  Cordon_Domain_Point_o *v10; // x8
  const MethodInfo *v11; // x1
  System_Func_AnomalyDef__Nullable_Point___o *PreviewNaturalFieldRelocation; // x8
  const MethodInfo_15E7498 *v13; // x2
  int v14; // w1
  __int64 v15; // x8
  float v16; // s8
  float v17; // s9
  const MethodInfo_15E7498 *v18; // x2
  __int64 v19; // x8
  const MethodInfo_15E7498 *v20; // x2
  __int64 v21; // x8
  Cordon_Domain_Catalog_o *v22; // x8
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v23; // x23
  System_Func_TSource__bool__o *v24; // x24
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x23
  System_Func_TSource__bool__o *v27; // x24
  Cordon_Domain_WorldState_o *v28; // x8
  System_Collections_Generic_IEnumerable_TSource__o *containers; // x23
  System_Func_TSource__bool__o *v30; // x24
  Cordon_Domain_WorldState_o *v31; // x8
  System_Collections_Generic_IEnumerable_TSource__o *npcs; // x23
  System_Func_TSource__bool__o *v33; // x24
  const MethodInfo_15E7498 *v34; // x2
  __int64 v36; // x27
  __int64 v37; // x23
  Cordon_Domain_Point_o artifactPosition; // x24
  bool artifactPlaced; // w26
  const MethodInfo *v40; // x2
  const MethodInfo *v41; // x4
  Cordon_Domain_Point_o *v42; // x8
  Cordon_Domain_Point_o v43; // x8
  Cordon_Domain_WorldState_o *v44; // x8
  System_String_o *id; // x1
  System_Collections_Generic_Dictionary_object__object__o *surfacePoses; // x20
  System_String_o *v47; // x0
  __int64 v48; // x8
  const MethodInfo *v49; // x1
  const MethodInfo *v50; // x1
  System_Nullable_Point__o v51; // 0:x0.12
  System_Nullable_Point__o v52; // 0:x0.12
  System_Nullable_Point__o v53; // 0:x0.12
  System_Nullable_Point__o v54; // 0:x0.12
  Cordon_Domain_Point_o v55; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o at; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v57; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o b; // 0:s2.4,4:s3.4

  if ( (byte_20770A3 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<AnomalyDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Container>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<Npc>());
    sub_CB6B1C(&System.Func<Npc, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Container, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AnomalyDef, bool>_TypeInfo);
    sub_CB6B1C(&Method$System.Nullable<Point>.get_HasValue());
    sub_CB6B1C(&Method$System.Nullable<Point>.get_Value());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass537_0.<TryRelocateNaturalField>b__0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass537_0.<TryRelocateNaturalField>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass537_0.<TryRelocateNaturalField>b__2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass537_0.<TryRelocateNaturalField>b__3()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass537_0_TypeInfo`);
    sub_CB6B1C(&StringLiteral_6800);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770A3 = 1;
  }
  v5 = sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass537_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass537_0$$.ctor`(
    (Cordon_Domain_GameWorld___c__DisplayClass537_0_o *)v5,
    nullptr);
  if ( v5 == 0 )
    goto LABEL_43;
  *(_QWORD *)(v5 + 40) = this;
  sub_CB6AC8(v5 + 40, this);
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$get_TieredEcology(
                                                                           this,
                                                                           v7);
  if ( ((unsigned __int8)Anomalies & 1) == 0 || this->fields.PreviewNaturalFieldRelocation == nullptr )
    return false;
  Catalog = this->fields.Catalog;
  if ( Catalog == nullptr )
    goto LABEL_43;
  if ( a == nullptr )
    goto LABEL_43;
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
  if ( Anomalies == nullptr )
    goto LABEL_43;
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Collections.Generic.Dictionary<object, object>$$TryGetValue(
                                                                           Anomalies,
                                                                           (Il2CppObject *)a->fields.id,
                                                                           (Il2CppObject **)(v5 + 16),
                                                                           (const MethodInfo_137ED28 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.TryGetValue());
  if ( ((unsigned __int8)Anomalies & 1) == 0 )
    return false;
  v10 = *(Cordon_Domain_Point_o **)(v5 + 16);
  if ( v10 == nullptr )
    goto LABEL_43;
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(
                                                                           this,
                                                                           v10[6],
                                                                           v10[7].fields.x,
                                                                           v9);
  if ( ((unsigned __int8)Anomalies & 1) == 0 )
    return false;
  if ( a->fields.artifactAvailable && a->fields.artifactPlaced )
  {
    Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(
                                                                             this,
                                                                             a->fields.artifactPosition,
                                                                             0.0,
                                                                             v11);
    if ( ((unsigned __int8)Anomalies & 1) == 0 )
      return false;
  }
  PreviewNaturalFieldRelocation = this->fields.PreviewNaturalFieldRelocation;
  if ( PreviewNaturalFieldRelocation == nullptr )
    goto LABEL_43;
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)((__int64 (__fastcall *)(intptr_t, _QWORD, intptr_t))PreviewNaturalFieldRelocation->fields.invoke_impl)(
                                                                           PreviewNaturalFieldRelocation->fields.method_code,
                                                                           *(_QWORD *)(v5 + 16),
                                                                           PreviewNaturalFieldRelocation->fields.method);
  *(_QWORD *)(v5 + 24) = Anomalies;
  *(_DWORD *)(v5 + 32) = v14;
  if ( (_BYTE)Anomalies == 0 )
    return false;
  v15 = *(_QWORD *)(v5 + 16);
  if ( v15 == 0 )
    goto LABEL_43;
  *(_QWORD *)&v51.fields.hasValue = v5 + 24;
  v16 = *(float *)(v15 + 48);
  v17 = *(float *)(v15 + 52);
  LODWORD(v51.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  b = System.Nullable<Point>$$get_Value(v51, v13);
  v55.fields.x = v16;
  v55.fields.z = v17;
  if ( Cordon.Domain.Point$$Distance(v55, b, nullptr) < 70.0 )
    return false;
  LODWORD(v52.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  *(_QWORD *)&v52.fields.hasValue = v5 + 24;
  at = System.Nullable<Point>$$get_Value(v52, v18);
  v19 = *(_QWORD *)(v5 + 16);
  if ( v19 == 0 )
    goto LABEL_43;
  if ( !Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(this, at, *(float *)(v19 + 56), v49) )
    return false;
  LODWORD(v53.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  *(_QWORD *)&v53.fields.hasValue = v5 + 24;
  v57 = System.Nullable<Point>$$get_Value(v53, v20);
  v21 = *(_QWORD *)(v5 + 16);
  if ( v21 == 0 )
    goto LABEL_43;
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$CanSpawnAnomaly(
                                                                           this,
                                                                           v57,
                                                                           *(float *)(v21 + 56),
                                                                           v50);
  if ( ((unsigned __int8)Anomalies & 1) == 0 )
    return false;
  v22 = this->fields.Catalog;
  if ( v22 == nullptr )
    goto LABEL_43;
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)v22->fields.Anomalies;
  if ( Anomalies == nullptr )
    goto LABEL_43;
  v23 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
          Anomalies,
          (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
  v24 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AnomalyDef, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v24,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass537_0.<TryRelocateNaturalField>b__0()`,
    0);
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                           (System_Collections_Generic_IEnumerable_TSource__o *)v23,
                                                                           v24,
                                                                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<AnomalyDef>());
  if ( ((unsigned __int8)Anomalies & 1) != 0 )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_43;
  nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
  v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v27,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass537_0.<TryRelocateNaturalField>b__1()`,
    0);
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                           nativeZones,
                                                                           v27,
                                                                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NativeZone>());
  if ( ((unsigned __int8)Anomalies & 1) != 0 )
    return false;
  v28 = this->fields.State;
  if ( v28 == nullptr )
    goto LABEL_43;
  containers = (System_Collections_Generic_IEnumerable_TSource__o *)v28->fields.containers;
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Container, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v30,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass537_0.<TryRelocateNaturalField>b__2()`,
    0);
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                           containers,
                                                                           v30,
                                                                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Container>());
  if ( ((unsigned __int8)Anomalies & 1) != 0 )
    return false;
  v31 = this->fields.State;
  if ( v31 == nullptr )
    goto LABEL_43;
  npcs = (System_Collections_Generic_IEnumerable_TSource__o *)v31->fields.npcs;
  v33 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Npc, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(
    v33,
    v5,
    `Method$Cordon.Domain.GameWorld.<>c__DisplayClass537_0.<TryRelocateNaturalField>b__3()`,
    0);
  Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.Linq.Enumerable$$Any<object>_19928772(
                                                                           npcs,
                                                                           v33,
                                                                           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<Npc>());
  if ( ((unsigned __int8)Anomalies & 1) != 0 )
    return false;
  v36 = *(_QWORD *)(v5 + 16);
  if ( v36 == 0 )
LABEL_43:
    sub_CB6D80(Anomalies);
  LODWORD(v54.fields.value.fields.z) = Method$System.Nullable<Point>.get_Value();
  v37 = *(_QWORD *)(v36 + 48);
  *(_QWORD *)&v54.fields.hasValue = v5 + 24;
  artifactPosition = a->fields.artifactPosition;
  artifactPlaced = a->fields.artifactPlaced;
  *(Cordon_Domain_Point_o *)(v36 + 48) = System.Nullable<Point>$$get_Value(v54, v34);
  if ( !a->fields.artifactAvailable
    || ((unsigned __int8)(Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$FieldArtifactSource(
                                                                                                   this,
                                                                                                   *(Cordon_Domain_AnomalyDef_o **)(v5 + 16),
                                                                                                   v40))
      & 1) == 0
    || ((unsigned __int8)(Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)Cordon.Domain.GameWorld$$TryPlaceArtifact(
                                                                                                   this,
                                                                                                   a,
                                                                                                   *(Cordon_Domain_AnomalyDef_o **)(v5 + 16),
                                                                                                   (System_String_o *)StringLiteral_1,
                                                                                                   v41))
      & 1) != 0 )
  {
    v42 = *(Cordon_Domain_Point_o **)(v5 + 16);
    if ( v42 != nullptr )
    {
      v43 = v42[6];
      a->fields.hasEcologyPosition = true;
      a->fields.ecologyPosition = v43;
      v44 = this->fields.State;
      if ( v44 != nullptr )
      {
        id = a->fields.id;
        surfacePoses = (System_Collections_Generic_Dictionary_object__object__o *)v44->fields.surfacePoses;
        a->fields.lastEcologyMove = v44->fields.time;
        v47 = (System_String_o *)StringLiteral_6800;
        a->fields.disabledUntil = 0.0;
        Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)System.String$$Concat(v47, id, nullptr);
        if ( surfacePoses != nullptr )
        {
          System.Collections.Generic.Dictionary<object, object>$$Remove(
            surfacePoses,
            (Il2CppObject *)Anomalies,
            (const MethodInfo_137EA14 *)Method$System.Collections.Generic.Dictionary<string, SurfacePose>.Remove());
          return true;
        }
      }
    }
    goto LABEL_43;
  }
  v48 = *(_QWORD *)(v5 + 16);
  if ( v48 == 0 )
    goto LABEL_43;
  *(_QWORD *)(v48 + 48) = v37;
  a->fields.artifactPosition = artifactPosition;
  a->fields.artifactPlaced = artifactPlaced;
  return false;
}

