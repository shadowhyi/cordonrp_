// Function: RefreshEmissionFieldArtifacts
// Signature: private void RefreshEmissionFieldArtifacts() { }
// Resolved:  0x0103A000 (via va)
// Source:    RVA 0x103A000, Offset 0x1036000, VA 0x103A000

void Cordon.Domain.GameWorld$$RefreshEmissionFieldArtifacts(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  const MethodInfo *v4; // x2
  System_Collections_Generic_List_object__o *anomalies; // x0
  Cordon_Domain_WorldState_o *State; // x8
  _BOOL8 v7; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  Il2CppObject *current; // x25
  System_Collections_Generic_Dictionary_object__object__o *v10; // x0
  Cordon_Domain_AnomalyDef_o *v11; // x20
  const MethodInfo *v12; // x2
  _BOOL8 v13; // x0
  const MethodInfo *v14; // x1
  Cordon_Domain_WorldState_o *v15; // x8
  double v16; // d8
  double time; // d12
  long double v18; // q0
  float v19; // s9
  const MethodInfo *v20; // x1
  Cordon_Domain_WorldState_o *v21; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v22; // x20
  System_Func_TSource__bool__o *v23; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v24; // x0
  const MethodInfo *v25; // x1
  System_Collections_Generic_List_object__o *v26; // x20
  System_Func_TSource__bool__o *v27; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v28; // x0
  int size; // w8
  int i; // w21
  __int64 v31; // x26
  __int64 v32; // x1
  Cordon_Domain_WorldState_o *v33; // x8
  Cordon_Domain_Catalog_o *v34; // x9
  double v35; // d9
  long double v36; // q0
  float v37; // s8
  Cordon_Domain_WorldState_o *v38; // x22
  int32_t v39; // w21
  const MethodInfo *v40; // x1
  float v41; // s0
  const MethodInfo *v42; // x2
  System_Func_TSource__TKey__o *v43; // x21
  System_Collections_Generic_List_object__c *klass; // x8
  System_Collections_Generic_List_object__o *v45; // x20
  __int64 v46; // x9
  int32_t *p_offset; // x10
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x8
  __int64 v52; // x9
  int *v53; // x10
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x20
  __int64 v57; // x8
  __int64 v58; // x9
  int *v59; // x10
  __int64 v60; // x0
  __int64 v61; // x20
  const MethodInfo *v62; // x1
  _BOOL8 v63; // x0
  Cordon_Domain_Catalog_o *v64; // x8
  System_Collections_Generic_Dictionary_object__object__o *v65; // x0
  Il2CppObject *v66; // x21
  const MethodInfo *v67; // x1
  __int64 v68; // x0
  long double v69; // q0
  float v70; // s8
  float v71; // s9
  float v72; // s0
  const MethodInfo *v73; // x2
  int32_t v74; // w22
  const MethodInfo *v75; // x1
  bool HasWorldLegendary; // w0
  const MethodInfo *v77; // x4
  System_String_o *v78; // x22
  __int64 v79; // x0
  const MethodInfo *v80; // x2
  Cordon_Domain_WorldState_o *v81; // x8
  const MethodInfo *v82; // x4
  Cordon_Domain_WorldState_o *v83; // x8
  __int64 v84; // x20
  __int64 v85; // x8
  __int64 v86; // x9
  int *v87; // x10
  __int64 v88; // x0
  System_Collections_Generic_List_Enumerator_T__o v89; // [xsp+0h] [xbp-C0h] BYREF
  __int64 v90; // [xsp+18h] [xbp-A8h] BYREF
  System_Collections_Generic_List_Enumerator_T__o v91; // [xsp+20h] [xbp-A0h] BYREF

  if ( (byte_2077081 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Anomaly, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Anomaly>());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, float>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.TryRelocateNaturalField());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RefreshEmissionFieldArtifacts>b__482_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RefreshEmissionFieldArtifacts>b__482_1()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8465);
    sub_CB6B1C(&StringLiteral_1);
    sub_CB6B1C(&StringLiteral_8464);
    byte_2077081 = 1;
  }
  memset(&v91, 0, sizeof(v91));
  v90 = 0;
  if ( !Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v2) )
  {
    if ( System.String$$op_Inequality(this->fields.Layout, (System_String_o *)StringLiteral_8464, nullptr) )
    {
      anomalies = (System_Collections_Generic_List_object__o *)System.String$$op_Inequality(
                                                                 this->fields.Layout,
                                                                 (System_String_o *)StringLiteral_8465,
                                                                 nullptr);
      if ( ((unsigned __int8)anomalies & 1) != 0 )
      {
        State = this->fields.State;
        if ( State != nullptr )
        {
          anomalies = (System_Collections_Generic_List_object__o *)State->fields.anomalies;
          if ( anomalies != nullptr )
          {
            System.Collections.Generic.List<object>$$GetEnumerator(
              &v89,
              anomalies,
              (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
            v91 = v89;
            v89.fields._list = nullptr;
            *(_QWORD *)&v89.fields._index = &v91;
            while ( 1 )
            {
              v7 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                     &v91,
                     (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
              if ( !v7 )
                break;
              Catalog = this->fields.Catalog;
              if ( Catalog == nullptr )
                sub_CB6D80(v7);
              current = v91.fields._current;
              if ( v91.fields._current == nullptr )
                sub_CB6D80(v7);
              v10 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
              if ( v10 == nullptr )
                sub_CB6D80(0);
              v11 = (Cordon_Domain_AnomalyDef_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                    v10,
                                                    (Il2CppObject *)v91.fields._current[1].klass,
                                                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
              v13 = Cordon.Domain.GameWorld$$FieldArtifactSource(this, v11, v12);
              if ( v13 && LOBYTE(current[3].monitor) == 0 )
              {
                if ( v11 == nullptr )
                  sub_CB6D80(v13);
                if ( v11->fields.artifactChance >= 1.0 )
                {
                  v15 = this->fields.State;
                  if ( v15 == nullptr )
                    sub_CB6D80(v13);
                  v16 = *(double *)&current[2].monitor;
                  time = v15->fields.time;
                  *(float *)&v18 = Cordon.Domain.GameWorld$$Random(this, v14);
                  v19 = *(float *)&v18;
                  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                    j_il2cpp_runtime_class_init(v18);
                  *(double *)&current[2].monitor = System.Math$$Min_27420916(
                                                     v16,
                                                     time + 30.0 + (float)(v19 * 90.0),
                                                     nullptr);
                }
              }
            }
            System.Collections.Generic.List.Enumerator<object>$$Dispose(
              &v91,
              (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
            return;
          }
        }
LABEL_87:
        sub_CB6D80(anomalies);
      }
    }
    anomalies = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$AdaptiveOn(this, 5, v4);
    if ( ((unsigned __int8)anomalies & 1) != 0 )
    {
      Cordon.Domain.GameWorld$$UpdateArtifactPopulationTarget(this, v20);
      return;
    }
    v21 = this->fields.State;
    if ( v21 == nullptr )
      goto LABEL_87;
    v22 = (System_Collections_Generic_IEnumerable_TSource__o *)v21->fields.anomalies;
    v23 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v23,
      this,
      `Method$Cordon.Domain.GameWorld.<RefreshEmissionFieldArtifacts>b__482_0()`,
      0);
    v24 = System.Linq.Enumerable$$Where<object>(
            v22,
            v23,
            (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Anomaly>());
    anomalies = (System_Collections_Generic_List_object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                               v24,
                                                               (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Anomaly>());
    v26 = anomalies;
    if ( this->fields.PreviewNaturalFieldRelocation != nullptr )
    {
      v27 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
      System.Func<object, bool>$$.ctor(v27, this, Method$Cordon.Domain.GameWorld.TryRelocateNaturalField(), 0);
      v28 = System.Linq.Enumerable$$Where<object>(
              (System_Collections_Generic_IEnumerable_TSource__o *)v26,
              v27,
              (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Anomaly>());
      anomalies = (System_Collections_Generic_List_object__o *)System.Linq.Enumerable$$ToArray<object>(
                                                                 v28,
                                                                 (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Anomaly>());
      v26 = anomalies;
    }
    if ( v26 == nullptr )
      goto LABEL_87;
    size = v26->fields._size;
    if ( size >= 1 )
    {
      for ( i = 0; i < size; ++i )
      {
        if ( i >= (unsigned int)size )
          sub_CB6D88(anomalies);
        v31 = *((_QWORD *)&v26->fields._syncRoot + i);
        if ( v31 == 0 )
          goto LABEL_87;
        v32 = StringLiteral_1;
        *(_QWORD *)(v31 + 24) = StringLiteral_1;
        *(_WORD *)(v31 + 56) = 0;
        sub_CB6AC8(v31 + 24, v32);
        v33 = this->fields.State;
        if ( v33 == nullptr )
          goto LABEL_87;
        v34 = this->fields.Catalog;
        if ( v34 == nullptr )
          goto LABEL_87;
        anomalies = (System_Collections_Generic_List_object__o *)v34->fields.Anomalies;
        if ( anomalies == nullptr )
          goto LABEL_87;
        v35 = v33->fields.time;
        anomalies = (System_Collections_Generic_List_object__o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                                   (System_Collections_Generic_Dictionary_object__object__o *)anomalies,
                                                                   *(Il2CppObject **)(v31 + 16),
                                                                   (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
        if ( anomalies == nullptr )
          goto LABEL_87;
        v37 = *(float *)&anomalies[1].fields._size;
        if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v36);
        *(double *)(v31 + 40) = v35 + System.Math$$Max_27420736(60.0, v37, nullptr);
        size = v26->fields._size;
      }
    }
    v38 = this->fields.State;
    v39 = Cordon.Domain.GameWorld$$ArtifactSourceCount(this, v25);
    v41 = Cordon.Domain.GameWorld$$Random(this, v40);
    anomalies = (System_Collections_Generic_List_object__o *)Cordon.Domain.GameWorld$$AdaptiveArtifactTarget(
                                                               this,
                                                               v39,
                                                               v41,
                                                               v42);
    if ( v38 == nullptr )
      goto LABEL_87;
    v38->fields.artifactPopulationTarget = (int)anomalies;
    v43 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Anomaly, float>_TypeInfo);
    System.Func<object, float>$$.ctor(
      v43,
      this,
      `Method$Cordon.Domain.GameWorld.<RefreshEmissionFieldArtifacts>b__482_1()`,
      0);
    anomalies = (System_Collections_Generic_List_object__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                               (System_Collections_Generic_IEnumerable_TSource__o *)v26,
                                                               v43,
                                                               (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<Anomaly, float>());
    if ( anomalies == nullptr )
      goto LABEL_87;
    klass = anomalies->klass;
    v45 = anomalies;
    v46 = *(unsigned __int16 *)&anomalies->klass->_2.rank;
    if ( anomalies->klass->_2.rank != 0u || anomalies->klass->_2.minimumAlignment != 0u )
    {
      p_offset = &klass->_1.interfaceOffsets->offset;
      while ( *((System_Collections_Generic_IEnumerable_Anomaly__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo )
      {
        --v46;
        p_offset += 4;
        if ( v46 == 0 )
          goto LABEL_44;
      }
      v48 = (__int64)&klass->vtable + 16 * *p_offset;
    }
    else
    {
LABEL_44:
      v48 = sub_CEE33C(anomalies, System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo, 0);
    }
    v49 = (*(__int64 (__fastcall **)(System_Collections_Generic_List_object__o *, _QWORD))v48)(
            v45,
            *(_QWORD *)(v48 + 8));
    v90 = v49;
    v89.fields._list = nullptr;
    *(_QWORD *)&v89.fields._index = &v90;
    if ( v49 == 0 )
LABEL_77:
      sub_CB6D80(v49);
    v50 = v49;
    while ( 1 )
    {
      v51 = *(_QWORD *)v50;
      v52 = *(unsigned __int16 *)(*(_QWORD *)v50 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v50 + 302LL) != 0 )
      {
        v53 = (int *)(*(_QWORD *)(v51 + 176) + 8LL);
        while ( *((System_Collections_IEnumerator_c **)v53 - 1) != System.Collections.IEnumerator_TypeInfo )
        {
          --v52;
          v53 += 4;
          if ( v52 == 0 )
            goto LABEL_53;
        }
        v54 = v51 + 16LL * *v53 + 312;
      }
      else
      {
LABEL_53:
        v54 = sub_CEE33C(v50, System.Collections.IEnumerator_TypeInfo, 0);
      }
      v55 = (*(__int64 (__fastcall **)(__int64, _QWORD))v54)(v50, *(_QWORD *)(v54 + 8));
      if ( (v55 & 1) == 0 )
        break;
      v56 = v90;
      if ( v90 == 0 )
        sub_CB6D80(v55);
      v57 = *(_QWORD *)v90;
      v58 = *(unsigned __int16 *)(*(_QWORD *)v90 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v90 + 302LL) != 0 )
      {
        v59 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
        while ( *((System_Collections_Generic_IEnumerator_Anomaly__c **)v59 - 1) != System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo )
        {
          --v58;
          v59 += 4;
          if ( v58 == 0 )
            goto LABEL_61;
        }
        v60 = v57 + 16LL * *v59 + 312;
      }
      else
      {
LABEL_61:
        v60 = sub_CEE33C(v90, System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo, 0);
      }
      v61 = (*(__int64 (__fastcall **)(__int64, _QWORD))v60)(v56, *(_QWORD *)(v60 + 8));
      v63 = Cordon.Domain.GameWorld$$ArtifactBudgetAvailable(this, v62);
      if ( !v63 )
        break;
      v64 = this->fields.Catalog;
      if ( v64 == nullptr )
        sub_CB6D80(v63);
      if ( v61 == 0 )
        sub_CB6D80(v63);
      v65 = (System_Collections_Generic_Dictionary_object__object__o *)v64->fields.Anomalies;
      if ( v65 == nullptr )
        sub_CB6D80(0);
      v66 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
              v65,
              *(Il2CppObject **)(v61 + 16),
              (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
      *(float *)&v69 = Cordon.Domain.GameWorld$$Random(this, v67);
      if ( v66 == nullptr )
        sub_CB6D80(v68);
      v70 = *(float *)&v69;
      v71 = *((float *)&v66[4].klass + 1);
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v69);
      v72 = System.Math$$Min_27420968(1.0, v71, nullptr);
      if ( v70 < System.Math$$Max_27420736(0.0, v72, nullptr) )
      {
        v74 = Cordon.Domain.GameWorld$$ArtifactFamily(this, (System_String_o *)v66[2].klass, v73);
        HasWorldLegendary = Cordon.Domain.GameWorld$$HasWorldLegendary(this, v75);
        v78 = Cordon.Domain.GameWorld$$RollEmissionItem(
                this,
                v74,
                !HasWorldLegendary,
                (System_String_o *)v66[2].monitor,
                v77);
        v49 = System.String$$op_Equality(v78, (System_String_o *)StringLiteral_1, nullptr);
        if ( (v49 & 1) == 0 )
        {
          *(_QWORD *)(v61 + 24) = v78;
          sub_CB6AC8(v61 + 24, v78);
          *(_BYTE *)(v61 + 56) = 1;
          v81 = this->fields.State;
          if ( v81 == nullptr )
            sub_CB6D80(v79);
          *(double *)(v61 + 40) = v81->fields.time;
          Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 5, v80);
          v49 = Cordon.Domain.GameWorld$$TryPlaceArtifact(
                  this,
                  (Cordon_Domain_Anomaly_o *)v61,
                  (Cordon_Domain_AnomalyDef_o *)v66,
                  (System_String_o *)StringLiteral_1,
                  v82);
          if ( (v49 & 1) == 0 )
          {
            v83 = this->fields.State;
            if ( v83 == nullptr )
              sub_CB6D80(v49);
            *(double *)(v61 + 40) = v83->fields.time + 15.0;
          }
        }
      }
      v50 = v90;
      if ( v90 == 0 )
        goto LABEL_77;
    }
    v84 = v90;
    if ( v90 != 0 )
    {
      v85 = *(_QWORD *)v90;
      v86 = *(unsigned __int16 *)(*(_QWORD *)v90 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v90 + 302LL) != 0 )
      {
        v87 = (int *)(*(_QWORD *)(v85 + 176) + 8LL);
        while ( *((System_IDisposable_c **)v87 - 1) != System.IDisposable_TypeInfo )
        {
          --v86;
          v87 += 4;
          if ( v86 == 0 )
            goto LABEL_83;
        }
        v88 = v85 + 16LL * *v87 + 312;
      }
      else
      {
LABEL_83:
        v88 = sub_CEE33C(v90, System.IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v88)(v84, *(_QWORD *)(v88 + 8));
    }
  }
}

