// Function: TryPlaceArtifact
// Signature: private bool TryPlaceArtifact(Anomaly a, AnomalyDef d, string ignoreNative = "") { }
// Resolved:  0x01056B88 (via va)
// Source:    RVA 0x1056B88, Offset 0x1052B88, VA 0x1056B88

bool Cordon.Domain.GameWorld$$TryPlaceArtifact(
        Cordon_Domain_GameWorld_o *this,
        Cordon_Domain_Anomaly_o *a,
        Cordon_Domain_AnomalyDef_o *d,
        System_String_o *ignoreNative,
        const MethodInfo *method)
{
  Cordon_Domain_GameWorld___c__DisplayClass1538_0_o *v9; // x21
  __int64 Anomalies; // x0
  const MethodInfo *v11; // x2
  Cordon_Domain_AnomalyDef_o *v12; // x1
  bool v13; // w8
  bool result; // w0
  const MethodInfo *v15; // x1
  Cordon_Domain_WorldState_o *State; // x8
  System_Collections_Generic_IEnumerable_TSource__o *nativeZones; // x22
  System_Func_TSource__bool__o *v18; // x23
  float v19; // s0
  int v20; // w27
  double v21; // d13
  Cordon_Domain_GameWorld___c__DisplayClass1538_1_o *v22; // x22
  Cordon_Domain_GameWorld___c__DisplayClass1538_0_o **p_CS___8__locals1; // x23
  long double v24; // q0
  Cordon_Domain_AnomalyDef_o *v25; // x8
  float radius; // s12
  double v27; // d10
  double v28; // d15
  float v29; // s0
  float v30; // s0
  float *v31; // x8
  float v32; // s15
  float v33; // s10
  float v34; // s12
  float v35; // s2
  float v36; // s3
  Cordon_Domain_GameWorld___c__DisplayClass1538_0_o *CS___8__locals1; // x8
  Cordon_Domain_AnomalyDef_o *v38; // x8
  float v39; // s2
  float z; // s3
  Cordon_Domain_GameWorld___c__DisplayClass1538_0_o *v41; // x8
  Cordon_Domain_Point_o *v42; // x8
  const MethodInfo *v43; // x1
  float v44; // s0
  Cordon_Domain_AnomalyDef_o *v45; // x8
  const MethodInfo *v46; // x1
  const MethodInfo *v47; // x1
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  long double v49; // q0
  unsigned int v50; // s10
  System_Func_Point__float__o *v51; // x8
  long double v52; // q0
  unsigned int v53; // s10
  const MethodInfo *v54; // x1
  const MethodInfo *v55; // x1
  const MethodInfo *v56; // x1
  const MethodInfo *v57; // x1
  const MethodInfo *v58; // x1
  const MethodInfo *v59; // x1
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_WorldState_o *v61; // x8
  const MethodInfo *v62; // x1
  const MethodInfo *v63; // x1
  System_Func_Point__Point__bool__o *PreviewMovement; // x8
  System_Func_Point__Point__bool__o *v65; // x8
  System_Func_Point__Point__bool__o *v66; // x8
  Cordon_Domain_Point_o site; // x8
  System_Func_TSource__bool__o *v68; // [xsp+0h] [xbp-D0h]
  System_Func_TSource__bool__o *v69; // [xsp+0h] [xbp-D0h]
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *v70; // [xsp+8h] [xbp-C8h]
  System_Collections_Generic_IEnumerable_TSource__o *v71; // [xsp+8h] [xbp-C8h]
  double cosx; // [xsp+10h] [xbp-C0h] BYREF
  double sinx; // [xsp+18h] [xbp-B8h] BYREF
  MethodInfo methoda; // [xsp+20h] [xbp-B0h] BYREF
  Cordon_Domain_Point_o v75; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v76; // 0:s0.4,4:s1.4

  if ( (byte_2077389 & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<AnomalyDef>());
    sub_CB6B1C(&Method$System.Linq.Enumerable.Any<NativeZone>());
    sub_CB6B1C(&System.Func<NativeZone, bool>_TypeInfo);
    sub_CB6B1C(&System.Func<AnomalyDef, bool>_TypeInfo);
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1538_0.<TryPlaceArtifact>b__0()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1538_0_TypeInfo`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1538_1.<TryPlaceArtifact>b__1()`);
    sub_CB6B1C(&`Method$Cordon.Domain.GameWorld.<>c__DisplayClass1538_1.<TryPlaceArtifact>b__2()`);
    sub_CB6B1C(&`Cordon.Domain.GameWorld.<>c__DisplayClass1538_1_TypeInfo`);
    sub_CB6B1C(&StringLiteral_1);
    byte_2077389 = 1;
  }
  v9 = (Cordon_Domain_GameWorld___c__DisplayClass1538_0_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1538_0_TypeInfo`);
  `Cordon.Domain.GameWorld.<>c__DisplayClass1538_0$$.ctor`(v9, nullptr);
  if ( v9 == nullptr )
    goto LABEL_59;
  v9->fields.ignoreNative = ignoreNative;
  sub_CB6AC8(&v9->fields, ignoreNative);
  v9->fields.__4__this = this;
  sub_CB6AC8(&v9->fields.__4__this, this);
  v9->fields.d = d;
  sub_CB6AC8(&v9->fields.d, d);
  if ( a == nullptr )
    goto LABEL_59;
  v12 = v9->fields.d;
  a->fields.artifactPlaced = false;
  v13 = Cordon.Domain.GameWorld$$FieldArtifactSource(this, v12, v11);
  result = false;
  if ( !v13 )
    return result;
  Anomalies = System.String$$op_Inequality(v9->fields.ignoreNative, (System_String_o *)StringLiteral_1, nullptr);
  if ( (Anomalies & 1) != 0 )
  {
    State = this->fields.State;
    if ( State == nullptr )
LABEL_59:
      sub_CB6D80(Anomalies);
    nativeZones = (System_Collections_Generic_IEnumerable_TSource__o *)State->fields.nativeZones;
    v18 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
    System.Func<object, bool>$$.ctor(
      v18,
      v9,
      `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1538_0.<TryPlaceArtifact>b__0()`,
      0);
    if ( System.Linq.Enumerable$$Any<object>_19928772(
           nativeZones,
           v18,
           (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NativeZone>()) )
    {
      return false;
    }
  }
  v19 = Cordon.Domain.GameWorld$$Random(this, v15);
  v20 = 0;
  v21 = v19 * 3.141592653589793 + v19 * 3.141592653589793;
  while ( 1 )
  {
    v22 = (Cordon_Domain_GameWorld___c__DisplayClass1538_1_o *)sub_CB6D70(`Cordon.Domain.GameWorld.<>c__DisplayClass1538_1_TypeInfo`);
    `Cordon.Domain.GameWorld.<>c__DisplayClass1538_1$$.ctor`(v22, nullptr);
    if ( v22 == nullptr )
      goto LABEL_59;
    v22->fields.CS___8__locals1 = v9;
    p_CS___8__locals1 = &v22->fields.CS___8__locals1;
    *(__n128 *)&v24 = sub_CB6AC8(&v22->fields.CS___8__locals1, v9);
    if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
      j_il2cpp_runtime_class_init(v24);
    sincos(v21 + ((double)v20 * 3.141592653589793 + (double)v20 * 3.141592653589793) * 0.03125, &sinx, &cosx);
    if ( *p_CS___8__locals1 == nullptr )
      goto LABEL_59;
    v25 = (*p_CS___8__locals1)->fields.d;
    if ( v25 == nullptr )
      goto LABEL_59;
    radius = v25->fields.radius;
    v28 = cosx;
    v27 = sinx;
    v29 = System.Math$$Min_27420968(0.8f, radius * 0.25, nullptr);
    v30 = System.Math$$Max_27420736(0.001f, radius - v29, nullptr);
    if ( *p_CS___8__locals1 == nullptr )
      goto LABEL_59;
    v31 = (float *)(*p_CS___8__locals1)->fields.d;
    if ( v31 == nullptr )
      goto LABEL_59;
    v32 = v28;
    v33 = v27;
    v34 = v31[14];
    methoda.virtualMethodPointer = nullptr;
    v35 = v30 * v33;
    v36 = v31[13];
    v75.fields.x = (float)(v30 * v32) + v31[12];
    v75.fields.z = v35 + v36;
    Cordon.Domain.Point$$.ctor(v75, v35, v36, (const MethodInfo *)&methoda.virtualMethodPointer);
    CS___8__locals1 = v22->fields.CS___8__locals1;
    v22->fields.site = (Cordon_Domain_Point_o)methoda.virtualMethodPointer;
    if ( CS___8__locals1 == nullptr )
      goto LABEL_59;
    v38 = CS___8__locals1->fields.d;
    if ( v38 == nullptr )
      goto LABEL_59;
    methoda.methodPointer = nullptr;
    v39 = (float)(v34 + 0.65f) * v33;
    z = v38->fields.position.fields.z;
    v76.fields.x = (float)((float)(v34 + 0.65f) * v32) + v38->fields.position.fields.x;
    v76.fields.z = v39 + z;
    Cordon.Domain.Point$$.ctor(v76, v39, z, &methoda);
    v41 = v22->fields.CS___8__locals1;
    v22->fields.approach = (Cordon_Domain_Point_o)methoda.methodPointer;
    if ( v41 == nullptr )
      goto LABEL_59;
    v42 = (Cordon_Domain_Point_o *)v41->fields.d;
    if ( v42 == nullptr )
      goto LABEL_59;
    v44 = Cordon.Domain.Point$$Distance(v22->fields.site, v42[6], nullptr);
    if ( *p_CS___8__locals1 == nullptr )
      goto LABEL_59;
    v45 = (*p_CS___8__locals1)->fields.d;
    if ( v45 == nullptr )
      goto LABEL_59;
    if ( v44 <= v45->fields.radius
      && !Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(this, v22->fields.site, v43)
      && !Cordon.Domain.GameWorld$$ArtifactRadiationExcluded(this, v22->fields.approach, v46) )
    {
      PreviewGroundHeight = this->fields.PreviewGroundHeight;
      if ( PreviewGroundHeight == nullptr )
        goto LABEL_34;
      *(float *)&v49 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                         PreviewGroundHeight->fields.method_code,
                         PreviewGroundHeight->fields.method,
                         v22->fields.site.fields.x,
                         v22->fields.site.fields.z);
      Anomalies = (__int64)Cordon.Domain.GameWorld_TypeInfo;
      v50 = LODWORD(v49);
      if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v49);
      if ( (unsigned __int8)(v50 >> 23) != 255 )
      {
        v51 = this->fields.PreviewGroundHeight;
        if ( v51 == nullptr )
          goto LABEL_59;
        *(float *)&v52 = ((float (__fastcall *)(intptr_t, intptr_t, float, float))v51->fields.invoke_impl)(
                           v51->fields.method_code,
                           v51->fields.method,
                           v22->fields.approach.fields.x,
                           v22->fields.approach.fields.z);
        v53 = LODWORD(v52);
        if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
          j_il2cpp_runtime_class_init(v52);
        if ( (unsigned __int8)(v53 >> 23) != 255 )
        {
LABEL_34:
          if ( Cordon.Domain.GameWorld$$SpawnInside(this, v22->fields.site, 0.5, v47)
            && Cordon.Domain.GameWorld$$SpawnInside(this, v22->fields.approach, 0.5, v54)
            && Cordon.Domain.GameWorld$$ArenaPoint(this, v22->fields.site, v55)
            && Cordon.Domain.GameWorld$$ArenaPoint(this, v22->fields.approach, v56)
            && !Cordon.Domain.GameWorld$$Safe(this, v22->fields.site, v57)
            && !Cordon.Domain.GameWorld$$Safe(this, v22->fields.approach, v58) )
          {
            Anomalies = Cordon.Domain.GameWorld$$Sight(this, v22->fields.approach, v22->fields.site, v59);
            if ( (Anomalies & 1) != 0 )
            {
              Catalog = this->fields.Catalog;
              if ( Catalog == nullptr )
                goto LABEL_59;
              Anomalies = (__int64)Catalog->fields.Anomalies;
              if ( Anomalies == 0 )
                goto LABEL_59;
              v70 = System.Collections.Generic.Dictionary<object, object>$$get_Values(
                      (System_Collections_Generic_Dictionary_object__object__o *)Anomalies,
                      (const MethodInfo_137D390 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Values());
              v68 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<AnomalyDef, bool>_TypeInfo);
              System.Func<object, bool>$$.ctor(
                v68,
                v22,
                `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1538_1.<TryPlaceArtifact>b__1()`,
                0);
              Anomalies = System.Linq.Enumerable$$Any<object>_19928772(
                            (System_Collections_Generic_IEnumerable_TSource__o *)v70,
                            v68,
                            (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<AnomalyDef>());
              if ( (Anomalies & 1) == 0 )
              {
                v61 = this->fields.State;
                if ( v61 == nullptr )
                  goto LABEL_59;
                v71 = (System_Collections_Generic_IEnumerable_TSource__o *)v61->fields.nativeZones;
                v69 = (System_Func_TSource__bool__o *)sub_CB6D70(System.Func<NativeZone, bool>_TypeInfo);
                System.Func<object, bool>$$.ctor(
                  v69,
                  v22,
                  `Method$Cordon.Domain.GameWorld.<>c__DisplayClass1538_1.<TryPlaceArtifact>b__2()`,
                  0);
                Anomalies = System.Linq.Enumerable$$Any<object>_19928772(
                              v71,
                              v69,
                              (const MethodInfo_13016C4 *)Method$System.Linq.Enumerable.Any<NativeZone>());
                if ( (Anomalies & 1) == 0 )
                {
                  if ( *p_CS___8__locals1 == nullptr )
                    goto LABEL_59;
                  if ( !System.String$$op_Inequality(
                          (*p_CS___8__locals1)->fields.ignoreNative,
                          (System_String_o *)StringLiteral_1,
                          nullptr)
                    || !Cordon.Domain.GameWorld$$SpawnProtected(this, v22->fields.site, 1.0, v62)
                    && !Cordon.Domain.GameWorld$$SpawnProtected(this, v22->fields.approach, 1.0, v63) )
                  {
                    PreviewMovement = this->fields.PreviewMovement;
                    if ( PreviewMovement == nullptr )
                      break;
                    Anomalies = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float, float))PreviewMovement->fields.invoke_impl)(
                                  PreviewMovement->fields.method_code,
                                  PreviewMovement->fields.method,
                                  v22->fields.approach.fields.x,
                                  v22->fields.approach.fields.z,
                                  v22->fields.approach.fields.x,
                                  v22->fields.approach.fields.z);
                    if ( (Anomalies & 1) != 0 )
                    {
                      v65 = this->fields.PreviewMovement;
                      if ( v65 == nullptr )
                        goto LABEL_59;
                      Anomalies = ((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float, float))v65->fields.invoke_impl)(
                                    v65->fields.method_code,
                                    v65->fields.method,
                                    v22->fields.site.fields.x,
                                    v22->fields.site.fields.z,
                                    v22->fields.site.fields.x,
                                    v22->fields.site.fields.z);
                      if ( (Anomalies & 1) != 0 )
                      {
                        v66 = this->fields.PreviewMovement;
                        if ( v66 == nullptr )
                          goto LABEL_59;
                        if ( (((__int64 (__fastcall *)(intptr_t, intptr_t, float, float, float, float))v66->fields.invoke_impl)(
                                v66->fields.method_code,
                                v66->fields.method,
                                v22->fields.approach.fields.x,
                                v22->fields.approach.fields.z,
                                v22->fields.site.fields.x,
                                v22->fields.site.fields.z)
                            & 1) != 0 )
                          break;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( ++v20 == 32 )
      return false;
  }
  site = v22->fields.site;
  a->fields.artifactPlaced = true;
  a->fields.artifactPosition = site;
  return true;
}

