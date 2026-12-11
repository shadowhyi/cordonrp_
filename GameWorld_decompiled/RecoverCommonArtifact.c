// Function: RecoverCommonArtifact
// Signature: private bool RecoverCommonArtifact() { }
// Resolved:  0x0105DF50 (via va)
// Source:    RVA 0x105DF50, Offset 0x1059F50, VA 0x105DF50

bool Cordon.Domain.GameWorld$$RecoverCommonArtifact(Cordon_Domain_GameWorld_o *this, const MethodInfo *method)
{
  const MethodInfo *v3; // x1
  int32_t v4; // w20
  const MethodInfo *v5; // x1
  int32_t v6; // w21
  long double v7; // q0
  __int64 v8; // x0
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x20
  System_Func_TSource__bool__o *v11; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v12; // x20
  System_Func_TSource__TKey__o *v13; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v14; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  const MethodInfo *v32; // x2
  Cordon_Domain_NativeZone_o *v33; // x20
  int32_t v34; // w1
  const MethodInfo *v35; // x2
  System_String_o *v36; // x23
  const MethodInfo *v37; // x4
  bool v38; // w24
  int v39; // w22
  Cordon_Domain_WorldState_o *v40; // x8
  System_Collections_Generic_List_object__o *emissionFinds; // x21
  __int64 v42; // x22
  const MethodInfo *v43; // x1
  System_String_o *Id; // x1
  System_String_o *v45; // x0
  System_String_o *v46; // x1
  __int64 v47; // x0
  Cordon_Domain_WorldState_o *v48; // x8
  System_Object_array *items; // x8
  _QWORD *v50; // x9
  __int64 size; // x10
  Il2CppClass **v52; // x0
  const MethodInfo *v53; // x2
  __int64 v54; // x21
  __int64 v55; // x8
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  Cordon_Domain_WorldState_o *v59; // x8
  System_Collections_Generic_IEnumerable_TSource__o *anomalies; // x20
  System_Func_TSource__bool__o *v61; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v62; // x20
  System_Func_TSource__TKey__o *v63; // x21
  System_Collections_Generic_IEnumerable_TSource__o *v64; // x0
  __int64 v65; // x8
  __int64 v66; // x20
  __int64 v67; // x9
  int *v68; // x10
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 i; // x20
  __int64 v72; // x8
  __int64 v73; // x9
  int *v74; // x10
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x8
  __int64 v78; // x9
  int *v79; // x10
  __int64 v80; // x0
  __int64 v81; // x0
  Cordon_Domain_Catalog_o *Catalog; // x8
  __int64 v83; // x20
  System_Collections_Generic_Dictionary_object__object__o *v84; // x0
  Cordon_Domain_Point_o *v85; // x0
  const MethodInfo *v86; // x1
  Cordon_Domain_AnomalyDef_o *v87; // x21
  const MethodInfo *v88; // x2
  int32_t v89; // w1
  const MethodInfo *v90; // x2
  System_String_o *v91; // x22
  const MethodInfo *v92; // x2
  Cordon_Domain_Anomaly_o *v93; // x23
  __int64 v94; // x0
  System_String_o *v95; // x1
  const MethodInfo *v96; // x4
  const MethodInfo *v97; // x1
  char v98; // w21
  __int64 v99; // x8
  __int64 v100; // x9
  int *v101; // x10
  __int64 v102; // x0
  Cordon_Domain_Point_o artifactPosition; // x8
  __int64 v105; // x0
  const MethodInfo *v106; // x2
  Cordon_Domain_WorldState_o *v107; // x8
  __int64 v108; // [xsp+18h] [xbp-78h]
  Cordon_Domain_Point_o position; // [xsp+20h] [xbp-70h] BYREF
  __int64 v110; // [xsp+28h] [xbp-68h]

  if ( (byte_20770C8 & 1) == 0 )
  {
    sub_CB6B1C(&Cordon.Domain.Anomaly_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Cordon.Domain.EmissionFind_TypeInfo);
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<Anomaly, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Take<NativeZone>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<Anomaly>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Where<NativeZone>());
    sub_CB6B1C(&System.Func<Anomaly, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<NativeZone, float>_TypeInfo);
    sub_CB6B1C(&System.Func<Anomaly, float>_TypeInfo);
    sub_CB6B1C(&Method$Cordon.Domain.GameWorld.NaturalArtifactSource());
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RecoverCommonArtifact>b__591_0()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RecoverCommonArtifact>b__591_1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<RecoverCommonArtifact>b__591_2()`);
    sub_CB6B1C(&System.IDisposable_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo);
    sub_CB6B1C(&System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo);
    sub_CB6B1C(&System.Collections.IEnumerator_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<EmissionFind>.Add());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_7732);
    sub_CB6B1C(&StringLiteral_1);
    byte_20770C8 = 1;
  }
  position = 0;
  v110 = 0;
  if ( Cordon.Domain.GameWorld$$WorldArtifactCount(this, method) > 34 )
    return false;
  v4 = Cordon.Domain.GameWorld$$ActualArtifactCount(this, v3);
  v6 = Cordon.Domain.GameWorld$$ArtifactSourceCount(this, v5);
  if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
    j_il2cpp_runtime_class_init(v7);
  v8 = System.Math$$Min_27420944(12, v6, nullptr);
  if ( v4 >= (int)v8 )
    return false;
  State = this->fields.State;
  if ( State == nullptr )
    goto LABEL_114;
  nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
  v11 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v11, this, Method$Cordon.Domain.GameWorld.NaturalArtifactSource(), 0);
  v12 = System.Linq.Enumerable$$Where<object>(
          nativeZones,
          v11,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<NativeZone>());
  v13 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<NativeZone, float>_TypeInfo);
  System.Func<object, float>$$.ctor(v13, this, `Method$Cordon.Domain.GameWorld.<RecoverCommonArtifact>b__591_0()`, 0);
  v14 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                               v12,
                                                               v13,
                                                               (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<NativeZone, float>());
  v8 = (__int64)System.Linq.Enumerable$$Take<object>(
                  v14,
                  4,
                  (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<NativeZone>());
  if ( v8 == 0 )
LABEL_114:
    sub_CB6D80(v8);
  v15 = *(_QWORD *)v8;
  v16 = v8;
  v17 = *(unsigned __int16 *)(*(_QWORD *)v8 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v8 + 302LL) != 0 )
  {
    v18 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_NativeZone__c **)v18 - 1) != System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_13;
    }
    v19 = v15 + 16LL * *v18 + 312;
  }
  else
  {
LABEL_13:
    v19 = sub_CEE33C(v8, System.Collections.Generic.IEnumerable<NativeZone>_TypeInfo, 0);
  }
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))v19)(v16, *(_QWORD *)(v19 + 8));
  v110 = v20;
  if ( v20 == 0 )
LABEL_35:
    sub_CB6D80(v20);
  v21 = v20;
  while ( 1 )
  {
    v22 = *(_QWORD *)v21;
    v23 = *(unsigned __int16 *)(*(_QWORD *)v21 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v21 + 302LL) != 0 )
    {
      v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v24 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_21;
      }
      v25 = v22 + 16LL * *v24 + 312;
    }
    else
    {
LABEL_21:
      v25 = sub_CEE33C(v21, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v21, *(_QWORD *)(v25 + 8));
    if ( (v8 & 1) == 0 )
    {
      v38 = false;
      v39 = 7;
      goto LABEL_46;
    }
    v26 = v110;
    if ( v110 == 0 )
      sub_CB6D80(v8);
    v27 = *(_QWORD *)v110;
    v28 = *(unsigned __int16 *)(*(_QWORD *)v110 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v110 + 302LL) != 0 )
    {
      v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_NativeZone__c **)v29 - 1) != System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo )
      {
        --v28;
        v29 += 4;
        if ( v28 == 0 )
          goto LABEL_29;
      }
      v30 = v27 + 16LL * *v29 + 312;
    }
    else
    {
LABEL_29:
      v30 = sub_CEE33C(v110, System.Collections.Generic.IEnumerator<NativeZone>_TypeInfo, 0);
    }
    v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
    v33 = (Cordon_Domain_NativeZone_o *)v31;
    if ( v31 == 0 )
      sub_CB6D80(0);
    v34 = Cordon.Domain.GameWorld$$ArtifactFamily(this, *(System_String_o **)(v31 + 24), v32);
    v36 = Cordon.Domain.GameWorld$$RecoveryArtifact(this, v34, v35);
    v20 = System.String$$op_Equality(v36, (System_String_o *)StringLiteral_1, nullptr);
    if ( (v20 & 1) == 0 )
    {
      v20 = Cordon.Domain.GameWorld$$TryNaturalArtifactSite(this, v33, v36, &position, v37);
      if ( (v20 & 1) != 0 )
        break;
    }
    v21 = v110;
    if ( v110 == 0 )
      goto LABEL_35;
  }
  v40 = this->fields.State;
  if ( v40 == nullptr )
    sub_CB6D80(v20);
  emissionFinds = (System_Collections_Generic_List_object__o *)v40->fields.emissionFinds;
  v42 = sub_CB6D70(Cordon.Domain.EmissionFind_TypeInfo);
  Cordon.Domain.EmissionFind$$.ctor((Cordon_Domain_EmissionFind_o *)v42, nullptr);
  Id = Cordon.Domain.GameWorld$$NextId(this, v43);
  v45 = System.String$$Concat((System_String_o *)StringLiteral_7732, Id, nullptr);
  if ( v42 == 0 )
    sub_CB6D80(v45);
  *(_QWORD *)(v42 + 16) = v45;
  sub_CB6AC8(v42 + 16, v45);
  v46 = v33->fields.id;
  *(_QWORD *)(v42 + 24) = v46;
  sub_CB6AC8(v42 + 24, v46);
  *(_QWORD *)(v42 + 32) = v36;
  sub_CB6AC8(v42 + 32, v36);
  *(Cordon_Domain_Point_o *)(v42 + 40) = position;
  v48 = this->fields.State;
  if ( v48 == nullptr )
    sub_CB6D80(v47);
  *(double *)(v42 + 48) = v48->fields.time;
  if ( emissionFinds == nullptr
    || (items = emissionFinds->fields._items,
        v50 = Method$System.Collections.Generic.List<EmissionFind>.Add(),
        ++emissionFinds->fields._version,
        items == nullptr) )
  {
    sub_CB6D80(v47);
  }
  size = emissionFinds->fields._size;
  if ( (unsigned int)size >= LODWORD(items->max_length) )
  {
    System.Collections.Generic.List<object>$$AddWithResize(
      emissionFinds,
      (Il2CppObject *)v42,
      *(const MethodInfo_1574508 **)(*(_QWORD *)(v50[4] + 192LL) + 112LL));
  }
  else
  {
    v52 = &items->obj.klass + size;
    emissionFinds->fields._size = size + 1;
    v52[4] = (Il2CppClass *)v42;
    sub_CB6AC8(v52 + 4, v42);
  }
  Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 5, v53);
  v38 = true;
  v39 = 6;
LABEL_46:
  v54 = v110;
  if ( v110 != 0 )
  {
    v55 = *(_QWORD *)v110;
    v56 = *(unsigned __int16 *)(*(_QWORD *)v110 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v110 + 302LL) != 0 )
    {
      v57 = (int *)(*(_QWORD *)(v55 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v57 - 1) != System.IDisposable_TypeInfo )
      {
        --v56;
        v57 += 4;
        if ( v56 == 0 )
          goto LABEL_51;
      }
      v58 = v55 + 16LL * *v57 + 312;
    }
    else
    {
LABEL_51:
      v58 = sub_CEE33C(v110, System.IDisposable_TypeInfo, 0);
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))v58)(v54, *(_QWORD *)(v58 + 8));
  }
  if ( v39 != 7 )
    return v38;
  if ( this->fields.PreviewNaturalFieldRelocation == nullptr )
    return false;
  v59 = this->fields.State;
  if ( v59 == nullptr )
    goto LABEL_114;
  anomalies = (System_Collections_Generic_IEnumerable_TSource__o *)v59->fields.anomalies;
  v61 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<Anomaly, bool>_TypeInfo);
  System.Func<object, bool>$$.ctor(v61, this, `Method$Cordon.Domain.GameWorld.<RecoverCommonArtifact>b__591_1()`, 0);
  v62 = System.Linq.Enumerable$$Where<object>(
          anomalies,
          v61,
          (const MethodInfo_13231DC *)Method$System.Linq.Enumerable.Where<Anomaly>());
  v63 = (System_Func_TSource__TKey__o *)sub_CB6D70(System.Func<Anomaly, float>_TypeInfo);
  System.Func<object, float>$$.ctor(v63, this, `Method$Cordon.Domain.GameWorld.<RecoverCommonArtifact>b__591_2()`, 0);
  v64 = (System_Collections_Generic_IEnumerable_TSource__o *)System.Linq.Enumerable$$OrderBy<object, float>(
                                                               v62,
                                                               v63,
                                                               (const MethodInfo_1312BA4 *)Method$System.Linq.Enumerable.OrderBy<Anomaly, float>());
  v8 = (__int64)System.Linq.Enumerable$$Take<object>(
                  v64,
                  2,
                  (const MethodInfo_131EEE8 *)Method$System.Linq.Enumerable.Take<Anomaly>());
  if ( v8 == 0 )
    goto LABEL_114;
  v65 = *(_QWORD *)v8;
  v66 = v8;
  v67 = *(unsigned __int16 *)(*(_QWORD *)v8 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v8 + 302LL) != 0 )
  {
    v68 = (int *)(*(_QWORD *)(v65 + 176) + 8LL);
    while ( *((System_Collections_Generic_IEnumerable_Anomaly__c **)v68 - 1) != System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo )
    {
      --v67;
      v68 += 4;
      if ( v67 == 0 )
        goto LABEL_62;
    }
    v69 = v65 + 16LL * *v68 + 312;
  }
  else
  {
LABEL_62:
    v69 = sub_CEE33C(v8, System.Collections.Generic.IEnumerable<Anomaly>_TypeInfo, 0);
  }
  v70 = (*(__int64 (__fastcall **)(__int64, _QWORD))v69)(v66, *(_QWORD *)(v69 + 8));
  v108 = v70;
  if ( v70 == 0 )
    sub_CB6D80(0);
  for ( i = v70; ; i = v108 )
  {
    v72 = *(_QWORD *)i;
    v73 = *(unsigned __int16 *)(*(_QWORD *)i + 302LL);
    if ( *(_WORD *)(*(_QWORD *)i + 302LL) != 0 )
    {
      v74 = (int *)(*(_QWORD *)(v72 + 176) + 8LL);
      while ( *((System_Collections_IEnumerator_c **)v74 - 1) != System.Collections.IEnumerator_TypeInfo )
      {
        --v73;
        v74 += 4;
        if ( v73 == 0 )
          goto LABEL_70;
      }
      v75 = v72 + 16LL * *v74 + 312;
    }
    else
    {
LABEL_70:
      v75 = sub_CEE33C(i, System.Collections.IEnumerator_TypeInfo, 0);
    }
    v76 = (*(__int64 (__fastcall **)(__int64, _QWORD))v75)(i, *(_QWORD *)(v75 + 8));
    if ( (v76 & 1) == 0 )
    {
      v98 = 0;
      goto LABEL_94;
    }
    if ( v108 == 0 )
      sub_CB6D80(v76);
    v77 = *(_QWORD *)v108;
    v78 = *(unsigned __int16 *)(*(_QWORD *)v108 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v108 + 302LL) != 0 )
    {
      v79 = (int *)(*(_QWORD *)(v77 + 176) + 8LL);
      while ( *((System_Collections_Generic_IEnumerator_Anomaly__c **)v79 - 1) != System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo )
      {
        --v78;
        v79 += 4;
        if ( v78 == 0 )
          goto LABEL_78;
      }
      v80 = v77 + 16LL * *v79 + 312;
    }
    else
    {
LABEL_78:
      v80 = sub_CEE33C(v108, System.Collections.Generic.IEnumerator<Anomaly>_TypeInfo, 0);
    }
    v81 = (*(__int64 (__fastcall **)(__int64, _QWORD))v80)(v108, *(_QWORD *)(v80 + 8));
    Catalog = this->fields.Catalog;
    if ( Catalog == nullptr )
      sub_CB6D80(v81);
    v83 = v81;
    if ( v81 == 0 )
      sub_CB6D80(0);
    v84 = (System_Collections_Generic_Dictionary_object__object__o *)Catalog->fields.Anomalies;
    if ( v84 == nullptr )
      sub_CB6D80(0);
    v85 = (Cordon_Domain_Point_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                     v84,
                                     *(Il2CppObject **)(v83 + 16),
                                     (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    v87 = (Cordon_Domain_AnomalyDef_o *)v85;
    if ( v85 == nullptr )
      sub_CB6D80(0);
    if ( v85[8].fields.z > 0.0 && Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(this, v85[6], v85[7].fields.x, v86) )
    {
      v89 = Cordon.Domain.GameWorld$$ArtifactFamily(this, v87->fields.kind, v88);
      v91 = Cordon.Domain.GameWorld$$RecoveryArtifact(this, v89, v90);
      if ( !System.String$$op_Equality(v91, (System_String_o *)StringLiteral_1, nullptr)
        && Cordon.Domain.GameWorld$$TryRelocateNaturalField(this, (Cordon_Domain_Anomaly_o *)v83, v92) )
      {
        v93 = (Cordon_Domain_Anomaly_o *)sub_CB6D70(Cordon.Domain.Anomaly_TypeInfo);
        Cordon.Domain.Anomaly$$.ctor(v93, nullptr);
        if ( v93 == nullptr )
          sub_CB6D80(v94);
        v95 = *(System_String_o **)(v83 + 16);
        v93->fields.id = v95;
        sub_CB6AC8(&v93->fields, v95);
        if ( Cordon.Domain.GameWorld$$TryPlaceArtifact(this, v93, v87, (System_String_o *)StringLiteral_1, v96)
          && Cordon.Domain.GameWorld$$ArtifactSiteUnobserved(this, v93->fields.artifactPosition, 0.0, v97) )
        {
          break;
        }
      }
    }
  }
  *(_WORD *)(v83 + 56) = 257;
  artifactPosition = v93->fields.artifactPosition;
  *(_QWORD *)(v83 + 24) = v91;
  *(Cordon_Domain_Point_o *)(v83 + 60) = artifactPosition;
  sub_CB6AC8(v83 + 24, v91);
  v107 = this->fields.State;
  if ( v107 == nullptr )
    sub_CB6D80(v105);
  *(double *)(v83 + 40) = v107->fields.time;
  Cordon.Domain.GameWorld$$CreditFarmSpawn(this, 5, v106);
  v98 = 1;
  v38 = true;
LABEL_94:
  if ( v108 != 0 )
  {
    v99 = *(_QWORD *)v108;
    v100 = *(unsigned __int16 *)(*(_QWORD *)v108 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v108 + 302LL) != 0 )
    {
      v101 = (int *)(*(_QWORD *)(v99 + 176) + 8LL);
      while ( *((System_IDisposable_c **)v101 - 1) != System.IDisposable_TypeInfo )
      {
        --v100;
        v101 += 4;
        if ( v100 == 0 )
          goto LABEL_99;
      }
      v102 = v99 + 16LL * *v101 + 312;
    }
    else
    {
LABEL_99:
      v102 = sub_CEE33C(v108, System.IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v102)(v108, *(_QWORD *)(v102 + 8));
  }
  if ( (v98 & 1) == 0 )
    return false;
  return v38;
}

