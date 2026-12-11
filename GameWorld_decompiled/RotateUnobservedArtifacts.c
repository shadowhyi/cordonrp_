// Function: RotateUnobservedArtifacts
// Signature: private void RotateUnobservedArtifacts() { }
// Resolved:  0x010586D0 (via va)
// Source:    RVA 0x10586D0, Offset 0x10546D0, VA 0x10586D0

void Cordon.Domain.GameWorld$$RotateUnobservedArtifacts(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v2; // x2
  System_Func_AnomalyDef__Nullable_Point___o *PreviewNaturalFieldRelocation; // x8
  __int64 v5; // x0
  long double v6; // q0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x20
  Cordon_Domain_GameWorld___c_c *v9; // x0
  Cordon_Domain_GameWorld___c_StaticFields *static_fields; // x8
  System_Func_TSource__TKey__o *_9__493_2; // x21
  Cordon_Domain_GameWorld___c_o *v12; // x22
  System_Func_Anomaly__double__o **p__9__493_2; // x0
  System_Linq_IOrderedEnumerable_TSource__o *v14; // x0
  __n128 v15; // q0
  Cordon_Domain_GameWorld___c_c *v16; // x8
  System_Linq_IOrderedEnumerable_TSource__o *v17; // x20
  Cordon_Domain_GameWorld___c_StaticFields *v18; // x9
  System_Func_TSource__TKey__o *_9__493_3; // x21
  Cordon_Domain_GameWorld___c_o *v20; // x22
  System_Func_Anomaly__string__o **p__9__493_3; // x0
  System_StringComparer_c *v22; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v23; // x0
  __int64 v24; // x8
  __int64 v25; // x20
  int v26; // w21
  unsigned __int64 v27; // x22
  Cordon_Domain_WorldState_o *v28; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v29; // x20
  System_Func_TSource__bool__o *v30; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v31; // x20
  System_Func_TSource__TKey__o *v32; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v33; // x0
  __int64 v34; // x8
  __int64 v35; // x20
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x8
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x9
  int *v46; // x10
  __int64 v47; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v49; // x20
  System_Collections_Generic_Dictionary_object__object__o *v50; // x0
  Il2CppObject *v51; // x21
  Cordon_Domain_Anomaly_o *v52; // x22
  __int64 v53; // x0
  System_String_o *v54; // x1
  const MethodInfo *v55; // x4
  const MethodInfo *v56; // x1
  __int64 v57; // x8
  __int64 v58; // x9
  int *v59; // x10
  __int64 v60; // x0
  Cordon_Domain_WorldState_o *v61; // x8
  System_Collections_Generic_IEnumerable_TSource__o *emissionFinds; // x20
  System_Func_TSource__bool__o *v63; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v64; // x20
  System_Func_TSource__TKey__o *v65; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v66; // x0
  __int64 v67; // x8
  __int64 v68; // x20
  __int64 v69; // x9
  int *v70; // x10
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x20
  __int64 v74; // x8
  __int64 v75; // x9
  int *v76; // x10
  __int64 v77; // x0
  Cordon_Domain_GameWorld___c__DisplayClass493_0_o *v78; // x21
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x20
  __int64 v82; // x8
  __int64 v83; // x9
  int *v84; // x10
  __int64 v85; // x0
  __int64 v86; // x0
  Cordon_Domain_GameWorld___c__DisplayClass493_1_o *v87; // x22
  __int64 v88; // x0
  Cordon_Domain_GameWorld___c__DisplayClass493_0_o **p_CS___8__locals1; // x20
  __int64 v90; // x0
  Cordon_Domain_WorldState_o *v91; // x8
  System_Collections_Generic_List_object__o *nativeZones; // x21
  Cordon_Domain_GameWorld___c__DisplayClass493_0_o *v93; // x24
  System_Predicate_T__o *v94; // x23
  __int64 v95; // x0
  const MethodInfo *v96; // x2
  Cordon_Domain_WorldState_o *v97; // x8
  System_Collections_Generic_IEnumerable_TSource__o *v98; // x21
  System_Func_TSource__bool__o *_9__7; // x23
  System_Collections_Generic_IEnumerable_TSource__o *v100; // x21
  System_Func_TSource__TKey__o *v101; // x22
  System_Collections_Generic_IEnumerable_TSource__o *v102; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v103; // x0
  System_Collections_Generic_IEnumerable_TSource__o *v104; // x21
  System_Collections_Generic_IEnumerable_TSource__c *klass; // x8
  __int64 v106; // x9
  int32_t *p_offset; // x10
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x21
  __int64 v111; // x8
  __int64 v112; // x9
  int *v113; // x10
  __int64 v114; // x0
  __int64 v115; // x21
  __int64 v116; // x8
  __int64 v117; // x9
  int *v118; // x10
  __int64 v119; // x0
  Cordon_Domain_NativeZone_o *v120; // x0
  const MethodInfo *v121; // x4
  Cordon_Domain_EmissionFind_o *a; // x8
  Cordon_Domain_NativeZone_o *v123; // x21
  int v124; // w22
  Cordon_Domain_EmissionFind_o *v125; // x0
  System_String_o *id; // x1
  Cordon_Domain_Point_o *v127; // x8
  __int64 v128; // x21
  __int64 v129; // x8
  __int64 v130; // x9
  int *v131; // x10
  __int64 v132; // x0
  __int64 v133; // x19
  __int64 v134; // x8
  __int64 v135; // x9
  int *v136; // x10
  __int64 v137; // x0
  Cordon_Domain_Point_o position; // [xsp+28h] [xbp-88h] BYREF
  __int64 v139; // [xsp+30h] [xbp-80h]
  __int64 v140; // [xsp+38h] [xbp-78h]
  __int64 v141; // [xsp+48h] [xbp-68h]

  if ( (byte_207708A & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Anomaly_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Anomaly, double>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Anomaly, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<EmissionFind, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<EmissionFind>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ThenBy<Anomaly, string>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.ToArray<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<EmissionFind>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&System.Func<EmissionFind, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<EmissionFind, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, string>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, double>_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_4()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_5()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_8()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<EmissionFind>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<EmissionFind>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.Find());
    sub_CB6B1C(&System.Predicate<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.StringComparer_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RotateUnobservedArtifacts>b__493_2()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c.<RotateUnobservedArtifacts>b__493_3()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass493_0.<RotateUnobservedArtifacts>b__6()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass493_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass493_1.<RotateUnobservedArtifacts>b__7()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass493_1_TypeInfo`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_207708A = 1;
  }
  PreviewNaturalFieldRelocation = this->fields.PreviewNaturalFieldRelocation;
  v141 = 0;
  v139 = 0;
  v140 = 0;
  position = 0;
  if ( PreviewNaturalFieldRelocation != nullptr )
  {
    v5 = Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 3, v2);
    if ( (v5 & 1) == 0 )
    {
      State = this->fields.State;
      if ( State == nullptr )
        goto LABEL_175;
      anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.anomalies;
      v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        *(__n128 *)&v6 = j_il2cpp_runtime_class_init(v6);
        v9 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      static_fields = v9->static_fields;
      _9__493_2 = (System_Func_TSource__TKey__o *)static_fields->__9__493_2;
      if ( _9__493_2 == nullptr )
      {
        if ( *(&v9->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(v6);
          static_fields = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v12 = static_fields->__9;
        _9__493_2 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Anomaly, double>_TypeInfo);
        System.Func<object, double>$$.ctor(
          _9__493_2,
          v12,
          `Method$Cordon.Domain.GameWorld.<>c.<RotateUnobservedArtifacts>b__493_2()`,
          0);
        p__9__493_2 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__493_2;
        *p__9__493_2 = (System_Func_Anomaly__double__o *)_9__493_2;
        sub_CB6AC8(p__9__493_2, _9__493_2);
      }
      v14 = System.Linq.Enumerable$$OrderBy<object, double>(
              anomalies,
              _9__493_2,
              (const MethodInfo_13129E4 *)Method$System.Linq.Enumerable.OrderBy<Anomaly, double>());
      v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      v17 = v14;
      if ( *(&`Cordon.Domain.GameWorld.<>c_TypeInfo`->_2.cctor_finished + 1) == 0 )
      {
        v15 = j_il2cpp_runtime_class_init(*(long double *)&v15);
        v16 = `Cordon.Domain.GameWorld.<>c_TypeInfo`;
      }
      v18 = v16->static_fields;
      _9__493_3 = (System_Func_TSource__TKey__o *)v18->__9__493_3;
      if ( _9__493_3 == nullptr )
      {
        if ( *(&v16->_2.cctor_finished + 1) == 0 )
        {
          j_il2cpp_runtime_class_init(*(long double *)&v15);
          v18 = `Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields;
        }
        v20 = v18->__9;
        _9__493_3 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Anomaly, string>_TypeInfo);
        System.Func<object, object>$$.ctor(
          _9__493_3,
          v20,
          `Method$Cordon.Domain.GameWorld.<>c.<RotateUnobservedArtifacts>b__493_3()`,
          0);
        p__9__493_3 = &`Cordon.Domain.GameWorld.<>c_TypeInfo`->static_fields->__9__493_3;
        *p__9__493_3 = (System_Func_Anomaly__string__o *)_9__493_3;
        v15 = sub_CB6AC8(p__9__493_3, _9__493_3);
      }
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
        v15 = j_il2cpp_runtime_class_init(*(long double *)&v15);
      if ( byte_207662D == 0 )
      {
        sub_CB6B1C(&System.StringComparer_TypeInfo);
        byte_207662D = 1;
      }
      v22 = System.StringComparer_TypeInfo;
      if ( *(&System.StringComparer_TypeInfo->_2.cctor_finished + 1) == 0 )
      {
        j_il2cpp_runtime_class_init(*(long double *)&v15);
        v22 = System.StringComparer_TypeInfo;
      }
      v23 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$ThenBy<object, object>_20053544(
                                                                   v17,
                                                                   _9__493_3,
                                                                   (System_Collections_Generic_IComparer_TKey__o *)v22->static_fields->s_ordinal,
                                                                   (const MethodInfo_131FE28 *)Method$System.Linq.Enumerable.ThenBy<Anomaly, string>());
      v5 = (__int64)System.Linq.Enumerable$$ToArray<object>(
                      v23,
                      (const MethodInfo_1320638 *)Method$System.Linq.Enumerable.ToArray<Anomaly>());
      if ( v5 == 0 )
        goto LABEL_175;
      v24 = *(_QWORD *)(v5 + 24);
      v25 = v5;
      if ( (int)v24 >= 1 )
      {
        v26 = 0;
        v27 = 0;
        do
        {
          if ( v27 >= (unsigned int)v24 )
            sub_CB6D88(v5);
          v5 = Cordon.Domain.GameWorld$$TryRelocateNaturalField(
                 this,
                 *(Cordon_Domain_Anomaly_o **)(v25 + 32 + 8 * v27),
                 v2);
          if ( (v5 & 1) != 0 && ++v26 > 1 )
            break;
          LODWORD(v24) = *(_DWORD *)(v25 + 24);
          ++v27;
        }
        while ( (__int64)v27 < (int)v24 );
      }
    }
  }
  v5 = Cordon.Domain.GameWorld$$AdaptiveSpawnPaused(this, 5, v2);
  if ( (v5 & 1) != 0 )
    return;
  v28 = this->fields.State;
  if ( v28 == nullptr )
    goto LABEL_175;
  v29 = (System_Collections_Generic_IEnumerable_TSource__o *)v28->fields.anomalies;
  v30 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v30, this, `Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_0()`, 0);
  v31 = System.Linq.Enumerable$$Where<object>(
          v29,
          v30,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Anomaly>());
  v32 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Anomaly, float>_TypeInfo);
  System.Func<object, float>$$.ctor(
    v32,
    this,
    `Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_1()`,
    0);
  v33 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                               v31,
                                                               v32,
                                                               (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<Anomaly, float>());
  v5 = (__int64)System.Linq.Enumerable$$Take<object>(
                  v33,
                  3,
                  (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Anomaly>());
  if ( v5 == 0 )
    goto LABEL_175;
  v34 = *(_QWORD *)v5;
  v35 = v5;
  v36 = *(unsigned __int16 *)(*(_QWORD *)v5 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v5 + 302LL) != 0 )
  {
    v37 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Anomaly__c **)v37 - 1) != System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo )
    {
      --v36;
      v37 += 4;
      if ( v36 == 0 )
        goto LABEL_38;
    }
    v38 = v34 + 16LL * *v37 + 312;
  }
  else
  {
LABEL_38:
    v38 = sub_CEE33C(v5, System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo, 0);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))v38)(v35, *(_QWORD *)(v38 + 8));
  v141 = v5;
  if ( v5 == 0 )
LABEL_65:
    sub_CB6D80(v5);
  v39 = v5;
  while ( 1 )
  {
    v40 = *(_QWORD *)v39;
    v41 = *(unsigned __int16 *)(*(_QWORD *)v39 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v39 + 302LL) != 0 )
    {
      v42 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v42 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v41;
        v42 += 4;
        if ( v41 == 0 )
          goto LABEL_46;
      }
      v43 = v40 + 16LL * *v42 + 312;
    }
    else
    {
LABEL_46:
      v43 = sub_CEE33C(v39, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v39, *(_QWORD *)(v43 + 8));
    if ( (v5 & 1) == 0 )
      break;
    if ( v141 == 0 )
      sub_CB6D80(v5);
    v44 = *(_QWORD *)v141;
    v45 = *(unsigned __int16 *)(*(_QWORD *)v141 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v141 + 302LL) != 0 )
    {
      v46 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Anomaly__c **)v46 - 1) != System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo )
      {
        --v45;
        v46 += 4;
        if ( v45 == 0 )
          goto LABEL_54;
      }
      v47 = v44 + 16LL * *v46 + 312;
    }
    else
    {
LABEL_54:
      v47 = sub_CEE33C(v141, System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo, 0);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))v47)(v141, *(_QWORD *)(v47 + 8));
    if ( this->fields.PreviewNaturalFieldRelocation != nullptr )
      break;
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v5);
    v49 = v5;
    if ( v5 == 0 )
      sub_CB6D80(0);
    v50 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
    if ( v50 == nullptr )
      sub_CB6D80(0);
    v51 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
            v50,
            *(Il2CppObject **)(v49 + 16),
            (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    v52 = (Cordon_Domain_Anomaly_o *)sub_CB6D70(Cordon.Domain.Anomaly_TypeInfo);
    Cordon.Domain.Anomaly$$.ctor(v52, nullptr);
    if ( v52 == nullptr )
      sub_CB6D80(v53);
    v54 = *(System_String_o **)(v49 + 16);
    v52->fields.id = v54;
    sub_CB6AC8(&v52->fields, v54);
    v5 = Cordon.Domain.GameWorld$$TryPlaceArtifact(
           this,
           v52,
           (Cordon_Domain_AnomalyDef_o *)v51,
           (System_String_o *)StringLiteral_1,
           v55);
    if ( (v5 & 1) != 0
      && Cordon.Domain.Point$$Distance(v52->fields.artifactPosition, *(Cordon_Domain_Point_o *)(v49 + 60), nullptr) >= 0.6f )
    {
      v5 = Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(this, v52->fields.artifactPosition, 0.0, v56);
      if ( (v5 & 1) != 0 )
      {
        *(Cordon_Domain_Point_o *)(v49 + 60) = v52->fields.artifactPosition;
        break;
      }
    }
    v39 = v141;
    if ( v141 == 0 )
      goto LABEL_65;
  }
  if ( v141 != 0 )
  {
    v57 = *(_QWORD *)v141;
    v58 = *(unsigned __int16 *)(*(_QWORD *)v141 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v141 + 302LL) != 0 )
    {
      v59 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v59 - 1) != System.IDisposable_TypeInfo )
      {
        --v58;
        v59 += 4;
        if ( v58 == 0 )
          goto LABEL_71;
      }
      v60 = v57 + 16LL * *v59 + 312;
    }
    else
    {
LABEL_71:
      v60 = sub_CEE33C(v141, System.IDisposable_TypeInfo, 0);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))v60)(v141, *(_QWORD *)(v60 + 8));
  }
  v61 = this->fields.State;
  if ( v61 == nullptr )
    goto LABEL_175;
  emissionFinds = (System_Collections_Generic_IEnumerable_TSource__o *)v61->fields.emissionFinds;
  v63 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<EmissionFind, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v63, this, `Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_4()`, 0);
  v64 = System.Linq.Enumerable$$Where<object>(
          emissionFinds,
          v63,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<EmissionFind>());
  v65 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<EmissionFind, float>_TypeInfo);
  System.Func<object, float>$$.ctor(
    v65,
    this,
    `Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_5()`,
    0);
  v66 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                               v64,
                                                               v65,
                                                               (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<EmissionFind, float>());
  v5 = (__int64)System.Linq.Enumerable$$Take<object>(
                  v66,
                  3,
                  (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<EmissionFind>());
  if ( v5 == 0 )
LABEL_175:
    sub_CB6D80(v5);
  v67 = *(_QWORD *)v5;
  v68 = v5;
  v69 = *(unsigned __int16 *)(*(_QWORD *)v5 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v5 + 302LL) != 0 )
  {
    v70 = (int *)(*(_QWORD *)(v67 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_EmissionFind__c **)v70 - 1) != System.Collections.Generic.IEnumerable<EmissionFind>_TypeInfo )
    {
      --v69;
      v70 += 4;
      if ( v69 == 0 )
        goto LABEL_80;
    }
    v71 = v67 + 16LL * *v70 + 312;
  }
  else
  {
LABEL_80:
    v71 = sub_CEE33C(v5, System.Collections.Generic.IEnumerable<EmissionFind>_TypeInfo, 0);
  }
  v72 = (*(__int64 (__fastcall **)(__int64, _QWORD))v71)(v68, *(_QWORD *)(v71 + 8));
  v140 = v72;
  if ( v72 == 0 )
LABEL_161:
    sub_CB6D80(v72);
  v73 = v72;
  while ( 1 )
  {
    v74 = *(_QWORD *)v73;
    v75 = *(unsigned __int16 *)(*(_QWORD *)v73 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v73 + 302LL) != 0 )
    {
      v76 = (int *)(*(_QWORD *)(v74 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v76 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v75;
        v76 += 4;
        if ( v75 == 0 )
          goto LABEL_88;
      }
      v77 = v74 + 16LL * *v76 + 312;
    }
    else
    {
LABEL_88:
      v77 = sub_CEE33C(v73, System.Collections.IEnumerator_TypeInfo, 0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v77)(v73, *(_QWORD *)(v77 + 8)) & 1) == 0 )
      break;
    v78 = (Cordon_Domain_GameWorld___c__DisplayClass493_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass493_0_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass493_0$$.ctor`(v78, nullptr);
    if ( v78 == nullptr )
      sub_CB6D80(v79);
    v78->fields.__4__this = this;
    sub_CB6AC8(&v78->fields.__4__this, this);
    v81 = v140;
    if ( v140 == 0 )
      sub_CB6D80(v80);
    v82 = *(_QWORD *)v140;
    v83 = *(unsigned __int16 *)(*(_QWORD *)v140 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v140 + 302LL) != 0 )
    {
      v84 = (int *)(*(_QWORD *)(v82 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_EmissionFind__c **)v84 - 1) != System.Collections.Generic.IEnumerator<EmissionFind>_TypeInfo )
      {
        --v83;
        v84 += 4;
        if ( v83 == 0 )
          goto LABEL_97;
      }
      v85 = v82 + 16LL * *v84 + 312;
    }
    else
    {
LABEL_97:
      v85 = sub_CEE33C(v140, System.Collections.Generic.IEnumerator<EmissionFind>_TypeInfo, 0);
    }
    v86 = (*(__int64 (__fastcall **)(__int64, _QWORD))v85)(v81, *(_QWORD *)(v85 + 8));
    v78->fields.a = (Cordon_Domain_EmissionFind_o *)v86;
    sub_CB6AC8(&v78->fields, v86);
    v87 = (Cordon_Domain_GameWorld___c__DisplayClass493_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass493_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass493_1$$.ctor`(v87, nullptr);
    if ( v87 == nullptr )
      sub_CB6D80(v88);
    v87->fields.CS___8__locals1 = v78;
    p_CS___8__locals1 = &v87->fields.CS___8__locals1;
    sub_CB6AC8(&v87->fields.CS___8__locals1, v78);
    v91 = this->fields.State;
    if ( v91 == nullptr )
      sub_CB6D80(v90);
    nativeZones = (System_Collections_Generic_List_object__o *)v91->fields.nativeZones;
    v93 = *p_CS___8__locals1;
    v94 = (System_Predicate_T__o *)sub_CB6D70(System.Predicate<NativeZone>_TypeInfo);
    v95 = System.Predicate<object>$$.ctor(
            v94,
            v93,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass493_0.<RotateUnobservedArtifacts>b__6()`,
            0);
    if ( nativeZones == nullptr )
      sub_CB6D80(v95);
    v72 = (__int64)System.Collections.Generic.List<object>$$Find(
                     nativeZones,
                     v94,
                     (const MethodInfo_1574A1C *)Method$System.Collections.Generic.List<NativeZone>.Find());
    if ( v72 != 0 )
    {
      v72 = Cordon.Domain.GameWorld$$ArtifactFamily(this, *(System_String_o **)(v72 + 24), v96);
      v87->fields.family = v72;
      if ( (v72 & 0x80000000) == 0 )
      {
        v97 = this->fields.State;
        if ( v97 == nullptr )
          sub_CB6D80(v72);
        v98 = (System_Collections_Generic_IEnumerable_TSource__o *)v97->fields.nativeZones;
        _9__7 = (System_Func_TSource__bool__o *)v87->fields.__9__7;
        if ( _9__7 == nullptr )
        {
          _9__7 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
          System.Func<object, bool>$$.ctor(
            _9__7,
            v87,
            `Method$Cordon.Domain.GameWorld.<>c__DisplayClass493_1.<RotateUnobservedArtifacts>b__7()`,
            0);
          v87->fields.__9__7 = (System_Func_NativeZone__bool__o *)_9__7;
          sub_CB6AC8(&v87->fields.__9__7, _9__7);
        }
        v100 = System.Linq.Enumerable$$Where<object>(
                 v98,
                 _9__7,
                 (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
        v101 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NativeZone, float>_TypeInfo);
        System.Func<object, float>$$.ctor(
          v101,
          this,
          `Method$Cordon.Domain.GameWorld.<RotateUnobservedArtifacts>b__493_8()`,
          0);
        v102 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                                      v100,
                                                                      v101,
                                                                      (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
        v103 = System.Linq.Enumerable$$Take<object>(
                 v102,
                 6,
                 (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<NativeZone>());
        v104 = v103;
        if ( v103 == nullptr )
          sub_CB6D80(0);
        klass = v103->klass;
        v106 = *(unsigned __int16 *)&v103->klass->_2.rank;
        if ( v103->klass->_2.rank != 0u || v103->klass->_2.minimumAlignment != 0u )
        {
          p_offset = &klass->_1.interfaceOffsets->offset;
          while ( *((System_Collections_Generic_IEnumerable_NativeZone__c **)p_offset - 1) != System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo )
          {
            --v106;
            p_offset += 4;
            if ( v106 == 0 )
              goto LABEL_112;
          }
          v108 = (__int64)&klass->vtable[*p_offset];
        }
        else
        {
LABEL_112:
          v108 = sub_CEE33C(v103, System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo, 0);
        }
        v109 = (*(__int64 (__fastcall **)(System_Collections_Generic_IEnumerable_TSource__o *, _QWORD))v108)(
                 v104,
                 *(_QWORD *)(v108 + 8));
        v110 = v109;
        v139 = v109;
        if ( v109 == 0 )
LABEL_133:
          sub_CB6D80(v109);
        while ( 1 )
        {
          v111 = *(_QWORD *)v110;
          v112 = *(unsigned __int16 *)(*(_QWORD *)v110 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v110 + 302LL) != 0 )
          {
            v113 = (int *)(*(_QWORD *)(v111 + 176) + 8LL);
            while ( *((System_Collections_IEnumerator_c **)v113 - 1) != System.Collections.IEnumerator_TypeInfo )
            {
              --v112;
              v113 += 4;
              if ( v112 == 0 )
                goto LABEL_119;
            }
            v114 = v111 + 16LL * *v113 + 312;
          }
          else
          {
LABEL_119:
            v114 = sub_CEE33C(v110, System.Collections.IEnumerator_TypeInfo, 0);
          }
          v72 = (*(__int64 (__fastcall **)(__int64, _QWORD))v114)(v110, *(_QWORD *)(v114 + 8));
          if ( (v72 & 1) == 0 )
          {
            v124 = 13;
            goto LABEL_141;
          }
          v115 = v139;
          if ( v139 == 0 )
            sub_CB6D80(v72);
          v116 = *(_QWORD *)v139;
          v117 = *(unsigned __int16 *)(*(_QWORD *)v139 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v139 + 302LL) != 0 )
          {
            v118 = (int *)(*(_QWORD *)(v116 + 176) + 8LL);
            while ( *((System_Collections_Generic_IEnumerator_NativeZone__c **)v118 - 1) != System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo )
            {
              --v117;
              v118 += 4;
              if ( v117 == 0 )
                goto LABEL_127;
            }
            v119 = v116 + 16LL * *v118 + 312;
          }
          else
          {
LABEL_127:
            v119 = sub_CEE33C(v139, System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo, 0);
          }
          v120 = (Cordon_Domain_NativeZone_o *)(*(__int64 (__fastcall **)(__int64, _QWORD))v119)(
                                                 v115,
                                                 *(_QWORD *)(v119 + 8));
          if ( *p_CS___8__locals1 == nullptr )
            sub_CB6D80(v120);
          a = (*p_CS___8__locals1)->fields.a;
          if ( a == nullptr )
            sub_CB6D80(v120);
          v123 = v120;
          v109 = Cordon.Domain.GameWorld$$TryNaturalArtifactSite(this, v120, a->fields.itemId, &position, v121);
          if ( (v109 & 1) != 0 )
            break;
          v110 = v139;
          if ( v139 == 0 )
            goto LABEL_133;
        }
        if ( *p_CS___8__locals1 == nullptr )
          sub_CB6D80(v109);
        if ( v123 == nullptr )
          sub_CB6D80(v109);
        v125 = (*p_CS___8__locals1)->fields.a;
        if ( v125 == nullptr )
          sub_CB6D80(0);
        id = v123->fields.id;
        v125->fields.sourceId = id;
        sub_CB6AC8(&v125->fields.sourceId, id);
        if ( *p_CS___8__locals1 == nullptr )
          sub_CB6D80(v72);
        v127 = (Cordon_Domain_Point_o *)(*p_CS___8__locals1)->fields.a;
        if ( v127 == nullptr )
          sub_CB6D80(v72);
        v124 = 18;
        v127[5] = position;
LABEL_141:
        v128 = v139;
        if ( v139 != 0 )
        {
          v129 = *(_QWORD *)v139;
          v130 = *(unsigned __int16 *)(*(_QWORD *)v139 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v139 + 302LL) != 0 )
          {
            v131 = (int *)(*(_QWORD *)(v129 + 176) + 8LL);
            while ( *((System_IDisposable_c **)v131 - 1) != System.IDisposable_TypeInfo )
            {
              --v130;
              v131 += 4;
              if ( v130 == 0 )
                goto LABEL_146;
            }
            v132 = v129 + 16LL * *v131 + 312;
          }
          else
          {
LABEL_146:
            v132 = sub_CEE33C(v139, System.IDisposable_TypeInfo, 0);
          }
          v72 = (*(__int64 (__fastcall **)(__int64, _QWORD))v132)(v128, *(_QWORD *)(v132 + 8));
        }
        if ( v124 != 13 )
          break;
      }
    }
    v73 = v140;
    if ( v140 == 0 )
      goto LABEL_161;
  }
  v133 = v140;
  if ( v140 != 0 )
  {
    v134 = *(_QWORD *)v140;
    v135 = *(unsigned __int16 *)(*(_QWORD *)v140 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v140 + 302LL) != 0 )
    {
      v136 = (int *)(*(_QWORD *)(v134 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v136 - 1) != System.IDisposable_TypeInfo )
      {
        --v135;
        v136 += 4;
        if ( v135 == 0 )
          goto LABEL_181;
      }
      v137 = v134 + 16LL * *v136 + 312;
    }
    else
    {
LABEL_181:
      v137 = sub_CEE33C(v140, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v137)(v133, *(_QWORD *)(v137 + 8));
  }
}

