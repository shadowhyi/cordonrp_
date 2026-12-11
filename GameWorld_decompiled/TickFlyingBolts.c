// Function: TickFlyingBolts
// Signature: private void TickFlyingBolts(float dt) { }
// Resolved:  0x00FA9D18 (via va)
// Source:    RVA 0xFA9D18, Offset 0xFA5D18, VA 0xFA9D18

void Cordon.Domain.GameWorld$$TickFlyingBolts(Cordon_Domain_GameWorld_o *this, float dt, const MethodInfo *method)
{
  Cordon_Domain_GameWorld_o *v3; // x19
  System_Collections_Generic_List_GameWorld_ThrownBolt__o *flyingBolts; // x8
  int32_t v5; // w11
  long double v6; // q0
  Cordon_Domain_GameWorld_o *v7; // x21
  float v8; // s8
  long double v9; // q0
  float v10; // s11
  float v11; // s12
  float v12; // s0
  float v13; // w9
  float v14; // s3
  float v15; // s10
  float v16; // s8
  float v17; // s9
  float v18; // s3
  float v19; // s4
  float v20; // s5
  float v21; // s10
  float v22; // s8
  float v23; // s9
  float v24; // s3
  float v25; // s4
  float v26; // s5
  float y; // s3
  float x; // s13
  System_Func_ShotVector__ShotVector__float__float__o *PreviewShotDistance; // x20
  float v32; // s8
  const Il2CppType *return_type; // krA8_8
  long double v34; // q0
  float v35; // s8
  float v36; // s12
  Cordon_Domain_Catalog_o *Catalog; // x8
  Cordon_Domain_Content_o *Content; // x8
  Cordon_Domain_ObstacleDef_array *obstacles; // x20
  il2cpp_array_size_t max_length; // x8
  unsigned __int64 v41; // x22
  float v42; // s8
  float v43; // s9
  Cordon_Domain_Point_o *v44; // x26
  float v45; // s10
  long double v46; // q0
  float v47; // s8
  float v49; // s13
  const Il2CppType *v50; // krB0_8
  float v51; // s3
  System_Func_Point__float__o *PreviewGroundHeight; // x8
  float v56; // s13
  const MethodInfo *v57; // x1
  long double v58; // q0
  Cordon_Domain_WorldState_o *State; // x8
  Cordon_Domain_NativeZone_o *v60; // x23
  float v61; // s10
  _BOOL8 v62; // x0
  Cordon_Domain_NativeZone_o *v63; // x22
  const MethodInfo *v64; // x2
  const MethodInfo *v65; // x2
  float v66; // s8
  float z; // s9
  float v68; // s2
  const MethodInfo *v69; // x2
  float v70; // s0
  Cordon_Domain_WorldState_o *v71; // x8
  const Il2CppRGCTXData *v72; // x26
  _BOOL8 v73; // x0
  Cordon_Domain_Catalog_o *v74; // x8
  const Il2CppRGCTXData *rgctx_data; // x20
  System_Collections_Generic_Dictionary_object__object__o *Anomalies; // x0
  Il2CppObject *v77; // x0
  const MethodInfo *v78; // x2
  Cordon_Domain_Point_o *v79; // x22
  _BOOL8 v80; // x0
  const MethodInfo *v81; // x2
  Cordon_Domain_WorldState_o *v82; // x8
  float v83; // s0
  __int64 v84; // x1
  Cordon_Domain_WorldState_o *v85; // x8
  Cordon_Domain_Catalog_o *v86; // x9
  double time; // d9
  long double v88; // q0
  float v89; // s8
  int v90; // w8
  Cordon_Domain_WorldState_o *v91; // x8
  double v92; // d0
  int32_t klass; // w11
  float v94; // s1
  _BOOL4 v95; // w9
  int v96; // w8
  long double v97; // q0
  int index; // [xsp+28h] [xbp-158h]
  float v100; // [xsp+3Ch] [xbp-144h]
  float v101; // [xsp+40h] [xbp-140h]
  MethodInfo methoda; // [xsp+48h] [xbp-138h] BYREF
  InvokerMethod invoker_method; // [xsp+A0h] [xbp-E0h]
  MethodInfo v104; // [xsp+B0h] [xbp-D0h] BYREF
  Cordon_Domain_ShotVector_o v105; // 0:kr14_12.12
  Cordon_Domain_ShotVector_o v106; // 0:kr34_12.12
  Cordon_Domain_ShotVector_o v107; // 0:kr54_12.12
  Cordon_Domain_ShotVector_o v108; // 0:kr60_12.12
  Cordon_Domain_ShotVector_o v109; // 0:kr74_12.12
  Cordon_Domain_ShotVector_o v110; // 0:kr94_12.12
  Cordon_Domain_Point_o center; // 0:s0.4,4:s1.4
  Cordon_Domain_Point_o v112; // 0:s0.4,4:s1.4
  Cordon_Domain_ShotVector_o a; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v114; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v115; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v116; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v117; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v118; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o o; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v120; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o v121; // 0:s0.4,4:s1.4,8:s2.4
  Cordon_Domain_ShotVector_o b; // 0:s3.4,4:s4.4,8:s5.4
  Cordon_Domain_ShotVector_o v123; // 0:s3.4,4:s4.4,8:s5.4
  Cordon_Domain_ShotVector_o v124; // 0:s3.4,4:s4.4,8:s5.4

  v3 = this;
  if ( (byte_2076F9E & 1) == 0 )
  {
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<NativeZone>.get_Current());
    sub_CB6B1C(&Method$System.Collections.Generic.List.Enumerator<Anomaly>.get_Current());
    sub_CB6B1C(&Cordon.Domain.GameWorld_TypeInfo);
    sub_CB6B1C(&Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
    sub_CB6B1C(&Method$System.Collections.Generic.List<GameWorld.ThrownBolt>.RemoveAt());
    sub_CB6B1C(&Method$System.Collections.Generic.List<GameWorld.ThrownBolt>.get_Count());
    sub_CB6B1C(&Method$System.Collections.Generic.List<GameWorld.ThrownBolt>.get_Item());
    sub_CB6B1C(&System.Math_TypeInfo);
    sub_CB6B1C(&StringLiteral_8232);
    this = (Cordon_Domain_GameWorld_o *)sub_CB6B1C(&StringLiteral_6875);
    byte_2076F9E = 1;
  }
  flyingBolts = v3->fields.flyingBolts;
  memset(&v104.name, 0, 24);
  memset(&v104, 0, 20);
  methoda.token = 0u;
  methoda.flags = 0u;
  methoda.iflags = 0u;
  *(_QWORD *)&methoda.slot = 0;
  invoker_method = nullptr;
  memset(&methoda.return_type, 0, 24);
  if ( flyingBolts == nullptr )
    goto LABEL_99;
  v5 = flyingBolts->fields._size - 1;
  if ( v5 >= 0 )
  {
    while ( 1 )
    {
      this = (Cordon_Domain_GameWorld_o *)v3->fields.flyingBolts;
      if ( this == nullptr )
        break;
      index = v5;
      this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.List<object>$$get_Item(
                                            (System_Collections_Generic_List_object__o *)this,
                                            v5,
                                            (const MethodInfo_1574238 *)Method$System.Collections.Generic.List<GameWorld.ThrownBolt>.get_Item());
      if ( this == nullptr )
        break;
      v7 = this;
      v8 = *(float *)&this->fields.psiImpacts;
      if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
        j_il2cpp_runtime_class_init(v6);
      *(float *)&v9 = System.Math$$Min_27420968(dt, 3.0 - v8, nullptr);
      if ( *(float *)&v9 > 0.0001f )
      {
        v10 = *(float *)&v9;
        do
        {
          if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v9);
          v11 = System.Math$$Min_27420968(v10, 0.05f, nullptr);
          a.fields.z = *((float *)&v7->fields.combatRecordedTick + 1);
          v12 = *(float *)&v7->fields.psiImpacts;
          v13 = *(float *)&v7->fields.combatFrameCursor;
          *(Il2CppClass **)((char *)&v104.klass + 4) = (Il2CppClass *)v7->fields.combatFrames;
          v14 = v11 + v12;
          *((float *)&v104.return_type + 1) = v13;
          a.fields.x = *((float *)&v7->fields.combatFrameCursor + 1);
          a.fields.y = *(float *)&v7->fields.combatRecordedTick;
          v15 = v13;
          v16 = *((float *)&v104.klass + 1);
          v17 = *(float *)&v104.return_type;
          *(float *)&v7->fields.psiImpacts = v14;
          b = Cordon.Domain.ShotVector$$op_Multiply(a, v11, nullptr);
          v114.fields.x = v16;
          v114.fields.y = v17;
          v114.fields.z = v15;
          v105 = Cordon.Domain.ShotVector$$op_Addition(v114, b, nullptr);
          v115.fields.z = 0.0;
          v101 = v11;
          LODWORD(methoda.virtualMethodPointer) = 0;
          methoda.methodPointer = nullptr;
          v115.fields.y = (float)(v11 * (float)(v11 * -9.81f)) * 0.5;
          v115.fields.x = 0.0;
          Cordon.Domain.ShotVector$$.ctor(v115, v18, v19, v20, &methoda);
          *(Cordon_Domain_ShotVector_o *)&v104.name = Cordon.Domain.ShotVector$$op_Addition(
                                                        v105,
                                                        *(Cordon_Domain_ShotVector_o *)&methoda.methodPointer,
                                                        nullptr);
          v116.fields.x = 0.0;
          v116.fields.y = v11 * -9.81f;
          v116.fields.z = 0.0;
          v21 = *((float *)&v7->fields.combatRecordedTick + 1);
          v22 = *((float *)&v7->fields.combatFrameCursor + 1);
          v23 = *(float *)&v7->fields.combatRecordedTick;
          LODWORD(methoda.klass) = 0;
          methoda.name = nullptr;
          Cordon.Domain.ShotVector$$.ctor(v116, v24, v25, v26, (const MethodInfo *)&methoda.name);
          v117.fields.x = v22;
          v117.fields.y = v23;
          v117.fields.z = v21;
          v106 = Cordon.Domain.ShotVector$$op_Addition(v117, *(Cordon_Domain_ShotVector_o *)&methoda.name, nullptr);
          v123.fields.x = *((float *)&v104.klass + 1);
          HIDWORD(v7->fields.combatRecordedTick) = LODWORD(v106.fields.z);
          *(_QWORD *)&v123.fields.y = v104.return_type;
          *(&v7->fields.combatFrameCursor + 1) = LODWORD(v106.fields.x);
          *(float *)&v7->fields.combatRecordedTick = v106.fields.y;
          *(Cordon_Domain_ShotVector_o *)&v104.virtualMethodPointer = Cordon.Domain.ShotVector$$op_Subtraction(
                                                                        *(Cordon_Domain_ShotVector_o *)&v104.name,
                                                                        v123,
                                                                        nullptr);
          v118.fields.x = Cordon.Domain.ShotVector$$get_Length(
                            *(Cordon_Domain_ShotVector_o *)&v104.virtualMethodPointer,
                            (const MethodInfo *)&v104.virtualMethodPointer);
          x = v118.fields.x;
          PreviewShotDistance = v3->fields.PreviewShotDistance;
          if ( PreviewShotDistance != nullptr && v118.fields.x > 0.0001f )
          {
            v32 = *((float *)&v104.klass + 1);
            return_type = v104.return_type;
            v107 = Cordon.Domain.ShotVector$$get_Normalized(v118, (const MethodInfo *)&v104.virtualMethodPointer);
            *(float *)&v34 = ((float (__fastcall *)(intptr_t, intptr_t, float, float, float, float, float, float, float))PreviewShotDistance->fields.invoke_impl)(
                               PreviewShotDistance->fields.method_code,
                               PreviewShotDistance->fields.method,
                               v32,
                               *(float *)&return_type,
                               *((float *)&return_type + 1),
                               v107.fields.x,
                               v107.fields.y,
                               v107.fields.z,
                               x);
            v35 = *(float *)&v34;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v34);
            v118.fields.x = System.Math$$Min_27420968(x, v35, nullptr);
            v36 = v118.fields.x;
          }
          else
          {
            v36 = v118.fields.x;
          }
          Catalog = v3->fields.Catalog;
          if ( Catalog == nullptr )
            goto LABEL_99;
          Content = Catalog->fields.Content;
          if ( Content == nullptr )
            goto LABEL_99;
          obstacles = Content->fields.obstacles;
          if ( obstacles == nullptr )
            goto LABEL_99;
          max_length = obstacles->max_length;
          if ( (int)max_length >= 1 )
          {
            v41 = 0;
            do
            {
              if ( v41 >= (unsigned int)max_length )
                sub_CB6D88(this);
              if ( x > 0.0001f )
              {
                v42 = *((float *)&v104.klass + 1);
                v43 = *(float *)&v104.return_type;
                v44 = (Cordon_Domain_Point_o *)obstacles->m_Items[v41];
                v45 = *((float *)&v104.return_type + 1);
                v108 = Cordon.Domain.ShotVector$$get_Normalized(v118, (const MethodInfo *)&v104.virtualMethodPointer);
                if ( v44 == nullptr )
                  goto LABEL_99;
                o.fields.x = v42;
                o.fields.y = v43;
                o.fields.z = v45;
                *(float *)&v46 = Cordon.Domain.CombatMath$$Cylinder(o, v108, v44[2], v44[3].fields.x, 4.0, nullptr);
                v47 = *(float *)&v46;
                if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
                  j_il2cpp_runtime_class_init(v46);
                v118.fields.x = System.Math$$Min_27420968(v36, v47, nullptr);
                v36 = v118.fields.x;
              }
              LODWORD(max_length) = obstacles->max_length;
              ++v41;
            }
            while ( (__int64)v41 < (int)max_length );
          }
          v118.fields.x = x + -0.001f;
          v100 = x + -0.001f;
          if ( v36 >= (float)(x + -0.001f) )
          {
            v112.fields.x = *(float *)&v104.name;
            v112.fields.z = *(float *)&v104.klass;
          }
          else
          {
            v49 = *((float *)&v104.klass + 1);
            v50 = v104.return_type;
            v109 = Cordon.Domain.ShotVector$$get_Normalized(v118, (const MethodInfo *)&v104.virtualMethodPointer);
            *(float *)&v97 = v109.fields.x;
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v97);
            v51 = System.Math$$Max_27420736(0.0, v36 + -0.01f, nullptr);
            v124 = Cordon.Domain.ShotVector$$op_Multiply(v109, v51, nullptr);
            v120.fields.x = v49;
            *(_QWORD *)&v120.fields.y = v50;
            v110 = Cordon.Domain.ShotVector$$op_Addition(v120, v124, nullptr);
            v112.fields.x = v110.fields.x;
            v118.fields.z = v110.fields.z;
            y = v110.fields.y;
            v112.fields.z = v110.fields.z;
            *(Cordon_Domain_ShotVector_o *)&v104.name = v110;
          }
          Cordon.Domain.Point$$.ctor(v112, v118.fields.z, y, &v104);
          PreviewGroundHeight = v3->fields.PreviewGroundHeight;
          if ( PreviewGroundHeight != nullptr )
          {
            v121.fields.x = ((float (__fastcall *)(intptr_t, intptr_t, float, float))PreviewGroundHeight->fields.invoke_impl)(
                              PreviewGroundHeight->fields.method_code,
                              PreviewGroundHeight->fields.method,
                              *(float *)&v104.methodPointer,
                              *((float *)&v104.methodPointer + 1));
            v56 = v121.fields.x;
          }
          else
          {
            v56 = 0.0;
          }
          if ( !Cordon.Domain.ShotVector$$get_Finite(v121, (const MethodInfo *)&v104.name)
            || !Cordon.Domain.GameWorld$$SpawnInside(v3, (Cordon_Domain_Point_o)v104.methodPointer, 0.1f, v57) )
          {
            goto LABEL_11;
          }
          this = (Cordon_Domain_GameWorld_o *)Cordon.Domain.GameWorld_TypeInfo;
          if ( *(&Cordon.Domain.GameWorld_TypeInfo->_2.cctor_finished + 1) == 0 )
            j_il2cpp_runtime_class_init(v58);
          if ( (unsigned __int8)(LODWORD(v56) >> 23) == 255 )
            goto LABEL_11;
          State = v3->fields.State;
          if ( State == nullptr )
            goto LABEL_99;
          this = (Cordon_Domain_GameWorld_o *)State->fields.nativeZones;
          if ( this == nullptr )
            goto LABEL_99;
          v10 = v10 - v101;
          System.Collections.Generic.List<object>$$GetEnumerator(
            (System_Collections_Generic_List_Enumerator_T__o *)&methoda,
            (System_Collections_Generic_List_object__o *)this,
            (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<NativeZone>.GetEnumerator());
          v60 = nullptr;
          invoker_method = methoda.invoker_method;
          v61 = INFINITY;
          *(_OWORD *)&methoda.token = *(_OWORD *)&methoda.methodPointer;
          methoda.methodPointer = nullptr;
          methoda.virtualMethodPointer = (Il2CppMethodPointer)&methoda.token;
          while ( 1 )
          {
            v62 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.token,
                    (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.MoveNext());
            if ( !v62 )
              break;
            v63 = (Cordon_Domain_NativeZone_o *)invoker_method;
            if ( invoker_method == nullptr )
              sub_CB6D80(v62);
            if ( *((_BYTE *)invoker_method + 96) == 0
              && !System.String$$op_Inequality(
                    *((System_String_o **)invoker_method + 5),
                    (System_String_o *)StringLiteral_8232,
                    nullptr)
              && !Cordon.Domain.GameWorld$$RadiationProfile(v3, v63->fields.profile, v64) )
            {
              v66 = v63->fields.position.fields.x;
              z = v63->fields.position.fields.z;
              v68 = Cordon.Domain.GameWorld$$NativeArtifactRadius(v3, v63, v65);
              center.fields.x = v66;
              center.fields.z = z;
              v70 = `Cordon.Domain.GameWorld$$<TickFlyingBolts>g__Contact|4_0`(
                      v3,
                      center,
                      v68,
                      (Cordon_Domain_GameWorld___c__DisplayClass4_0_o *)&v104.name,
                      v69);
              if ( v70 < v61 )
              {
                v61 = v70;
                v60 = v63;
              }
            }
          }
          System.Collections.Generic.List.Enumerator<object>$$Dispose(
            (System_Collections_Generic_List_Enumerator_T__o *)&methoda.token,
            (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<NativeZone>.Dispose());
          v71 = v3->fields.State;
          if ( v71 == nullptr )
            goto LABEL_99;
          this = (Cordon_Domain_GameWorld_o *)v71->fields.anomalies;
          if ( this == nullptr )
            goto LABEL_99;
          System.Collections.Generic.List<object>$$GetEnumerator(
            (System_Collections_Generic_List_Enumerator_T__o *)&methoda,
            (System_Collections_Generic_List_object__o *)this,
            (const MethodInfo_1574C60 *)Method$System.Collections.Generic.List<Anomaly>.GetEnumerator());
          v72 = nullptr;
          methoda.rgctx_data = (const Il2CppRGCTXData *)methoda.invoker_method;
          *(_OWORD *)&methoda.return_type = *(_OWORD *)&methoda.methodPointer;
          methoda.methodPointer = nullptr;
          methoda.virtualMethodPointer = (Il2CppMethodPointer)&methoda.return_type;
          while ( 1 )
          {
            v73 = System.Collections.Generic.List.Enumerator<object>$$MoveNext(
                    (System_Collections_Generic_List_Enumerator_T__o *)&methoda.return_type,
                    (const MethodInfo_13EC89C *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.MoveNext());
            if ( !v73 )
              break;
            v74 = v3->fields.Catalog;
            if ( v74 == nullptr )
              sub_CB6D80(v73);
            rgctx_data = methoda.rgctx_data;
            if ( methoda.rgctx_data == nullptr )
              sub_CB6D80(v73);
            Anomalies = (System_Collections_Generic_Dictionary_object__object__o *)v74->fields.Anomalies;
            if ( Anomalies == nullptr )
              sub_CB6D80(0);
            v77 = System.Collections.Generic.Dictionary<object, object>$$get_Item(
                    Anomalies,
                    (Il2CppObject *)methoda.rgctx_data[2].rgctxDataDummy,
                    (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, AnomalyDef>.get_Item());
            v79 = (Cordon_Domain_Point_o *)v77;
            if ( v77 == nullptr )
              sub_CB6D80(0);
            v80 = Cordon.Domain.GameWorld$$RadiationProfile(v3, (System_String_o *)v77[2].klass, v78);
            if ( !v80 )
            {
              v82 = v3->fields.State;
              if ( v82 == nullptr )
                sub_CB6D80(v80);
              if ( v82->fields.time >= *(double *)&rgctx_data[4].rgctxDataDummy )
              {
                v83 = `Cordon.Domain.GameWorld$$<TickFlyingBolts>g__Contact|4_0`(
                        v3,
                        v79[6],
                        v79[7].fields.x,
                        (Cordon_Domain_GameWorld___c__DisplayClass4_0_o *)&v104.name,
                        v81);
                if ( v83 < v61 )
                {
                  v61 = v83;
                  v60 = nullptr;
                  v72 = rgctx_data;
                }
              }
            }
          }
          System.Collections.Generic.List.Enumerator<object>$$Dispose(
            (System_Collections_Generic_List_Enumerator_T__o *)&methoda.return_type,
            (const MethodInfo_13EC898 *)Method$System.Collections.Generic.List.Enumerator<Anomaly>.Dispose());
          if ( v60 != nullptr )
          {
            v84 = StringLiteral_6875;
            v60->fields.phase = (System_String_o *)StringLiteral_6875;
            sub_CB6AC8(&v60->fields.phase, v84);
            v85 = v3->fields.State;
            if ( v85 == nullptr )
              goto LABEL_99;
            v86 = v3->fields.Catalog;
            if ( v86 == nullptr )
              goto LABEL_99;
            this = (Cordon_Domain_GameWorld_o *)v86->fields.NativeAnomalies;
            if ( this == nullptr )
              goto LABEL_99;
            time = v85->fields.time;
            this = (Cordon_Domain_GameWorld_o *)System.Collections.Generic.Dictionary<object, object>$$get_Item(
                                                  (System_Collections_Generic_Dictionary_object__object__o *)this,
                                                  (Il2CppObject *)v60->fields.profile,
                                                  (const MethodInfo_137D478 *)Method$System.Collections.Generic.Dictionary<string, NativeAnomalyDef>.get_Item());
            if ( this == nullptr )
              goto LABEL_99;
            v89 = *((float *)&this->fields.combatRecordedTick + 1);
            if ( *(&System.Math_TypeInfo->_2.cctor_finished + 1) == 0 )
              j_il2cpp_runtime_class_init(v88);
            *(float *)&v9 = System.Math$$Max_27420736(0.0, v89, nullptr);
            v90 = 1;
            *(double *)&v9 = time + *(float *)&v9;
            v60->fields.phaseUntil = *(double *)&v9;
          }
          else if ( v72 != nullptr )
          {
            v91 = v3->fields.State;
            if ( v91 == nullptr )
              goto LABEL_99;
            v92 = v91->fields.time;
            v90 = 1;
            *(double *)&v9 = v92 + 8.0;
            v72[4].rgctxDataDummy = *(void **)&v9;
          }
          else
          {
            v90 = 0;
          }
          klass = (int32_t)v104.klass;
          *(float *)&v9 = v56 + 0.03f;
          v94 = *((float *)&v104.name + 1);
          v7->fields.combatFrames = (Cordon_Domain_GameWorld_CombatFrame_array *)v104.name;
          v7->fields.combatFrameCursor = klass;
          v95 = v36 < v100;
          if ( v94 <= (float)(v56 + 0.03f) )
            v95 = true;
          v96 = v90 | v95;
        }
        while ( v10 > 0.0001f && v96 == 0 );
        if ( (v96 & 1) != 0 )
          goto LABEL_11;
      }
      if ( *(float *)&v7->fields.psiImpacts >= 3.0 )
      {
LABEL_11:
        this = (Cordon_Domain_GameWorld_o *)v3->fields.flyingBolts;
        if ( this == nullptr )
          break;
        System.Collections.Generic.List<object>$$RemoveAt(
          (System_Collections_Generic_List_object__o *)this,
          index,
          (const MethodInfo_157584C *)Method$System.Collections.Generic.List<GameWorld.ThrownBolt>.RemoveAt());
      }
      v5 = index - 1;
      if ( index <= 0 )
        return;
    }
LABEL_99:
    sub_CB6D80(this);
  }
}

